using System;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundRunner
{
	private readonly BackgroundGraph _graph = graph ?? throw new ArgumentNullException("graph");

	private readonly BackgroundScriptExecutionContext _context = context ?? throw new ArgumentNullException("context");

	private readonly BackgroundCommandExecutor _commandExecutor = new BackgroundCommandExecutor(context);

	private readonly BackgroundSystemFunctionExecutor _systemExecutor = new BackgroundSystemFunctionExecutor(context);

	private readonly CancellationToken _token;

	private Task? _runnerTask;

	private volatile bool _isRunning;

	private volatile bool _isPaused;

	private readonly object _lock;

	public bool IsRunning => _isRunning;

	public bool IsPaused => _isPaused;

	public BackgroundNode? CurrentNode { get; private set; }

	public event Action<BackgroundNode?>? NodeChanged;

	public event Action<bool>? RunningStateChanged;

	public BackgroundRunner(BackgroundGraph graph, BackgroundScriptExecutionContext context, CancellationToken token)
	{
		_token = token;
		_lock = new object();
		base._002Ector();
	}

	public void Start()
	{
		lock (_lock)
		{
			if (!_isRunning)
			{
				_isRunning = true;
				_isPaused = false;
				_runnerTask = Task.Run((Func<Task?>)MainLoop, _token);
				this.RunningStateChanged?.Invoke(obj: true);
			}
		}
	}

	public void Pause()
	{
		lock (_lock)
		{
			if (_isRunning)
			{
				_isPaused = true;
			}
		}
	}

	public void Resume()
	{
		lock (_lock)
		{
			if (_isRunning)
			{
				_isPaused = false;
			}
		}
	}

	public async Task StopAsync()
	{
		Task task = null;
		lock (_lock)
		{
			if (!_isRunning)
			{
				return;
			}
			_isRunning = false;
			task = _runnerTask;
		}
		if (task != null)
		{
			try
			{
				await task;
			}
			catch (OperationCanceledException)
			{
			}
			catch (AggregateException ex2) when (ex2.InnerExceptions.All((Exception x) => x is OperationCanceledException))
			{
			}
		}
		lock (_lock)
		{
			_runnerTask = null;
		}
	}

	public void Stop()
	{
		StopAsync().GetAwaiter().GetResult();
	}

	private async Task MainLoop()
	{
		_ = 1;
		try
		{
			CurrentNode = _graph.EntryNode;
			this.NodeChanged?.Invoke(CurrentNode);
			_context.BGBlackboard.Set("__switch_matched_index", -1);
			_context.BGBlackboard.Set("__switch_matched_target", string.Empty);
			while (_isRunning && !_token.IsCancellationRequested && CurrentNode != null)
			{
				if (_isPaused)
				{
					await Task.Delay(100, _token);
					continue;
				}
				await ExecuteNode(CurrentNode);
				_token.ThrowIfCancellationRequested();
				CurrentNode = ChooseTransition(CurrentNode);
				this.NodeChanged?.Invoke(CurrentNode);
			}
		}
		catch (OperationCanceledException)
		{
		}
		catch (Exception value)
		{
			_context.DeviceProgress?.Report($"[BGRunner] {value}");
		}
		finally
		{
			Finish();
		}
	}

	private async Task ExecuteNode(BackgroundNode node)
	{
		if (node == null)
		{
			return;
		}
		if (_context.Device != null)
		{
			try
			{
				await _context.Device._00A0(_token);
			}
			catch
			{
			}
		}
		_context.DeviceProgress?.Report("[BGRunner] Execute Node: " + node.Name);
		switch (node.NodeType)
		{
		case BackgroundNodeType.State:
			await ExecuteCommand(node);
			break;
		case BackgroundNodeType.Condition:
			await ExecuteSystemFunction(node);
			break;
		case BackgroundNodeType.Loop:
		{
			LoopPanelViewModel loopPanel = _context.BGBlackboard.Get<LoopPanelViewModel>("__loop_panel");
			await new BackgroundLoopExecutor(_context, node, loopPanel).ExecuteAsync();
			_context.BGBlackboard.Set("__break_condition_result", false);
			break;
		}
		default:
			throw new NotSupportedException(node.NodeType.ToString());
		}
	}

	private BackgroundNode? ChooseTransition(BackgroundNode currentNode)
	{
		if (currentNode == null)
		{
			return null;
		}
		if (currentNode.Outputs.Count == 0)
		{
			return null;
		}
		if (currentNode.NodeType == BackgroundNodeType.State)
		{
			return currentNode.Outputs[0].Target;
		}
		if (currentNode.SystemCommand != null)
		{
			if (currentNode.SystemCommand is SWITCH_CASE_CMD)
			{
				int num = _context.BGBlackboard.Get<int>("__switch_matched_index");
				_context.LogMessage($"[BGRunner] Switch matched index = {num}");
				if (num >= 0 && num <= 9)
				{
					TransitionSourcePort switchPort = (TransitionSourcePort)(3 + num);
					BackgroundTransition backgroundTransition = currentNode.Outputs.FirstOrDefault((BackgroundTransition t) => t.SourcePort == switchPort);
					if (backgroundTransition != null)
					{
						_context.LogMessage($"[BGRunner] Switch → {switchPort} → {backgroundTransition.Target.Name}");
						return backgroundTransition.Target;
					}
				}
				BackgroundTransition defaultTransition = currentNode.DefaultTransition;
				if (defaultTransition != null)
				{
					_context.LogMessage("[BGRunner] Switch no match → Default → " + defaultTransition.Target.Name);
					return defaultTransition.Target;
				}
				_context.LogMessage("[BGRunner] Switch no match, no Default → end");
				return null;
			}
			if (currentNode.SystemCommand is RANDOM_OUTPUT_CMD)
			{
				int num2 = _context.BGBlackboard.Get<int>("__random_picked_index");
				_context.LogMessage($"[BGRunner] Random picked index = {num2}");
				BackgroundTransition switchTransition = currentNode.GetSwitchTransition(num2);
				if (switchTransition != null)
				{
					_context.LogMessage($"[BGRunner] Random[{num2}] → {switchTransition.Target.Name}");
					return switchTransition.Target;
				}
				_context.LogMessage($"[BGRunner] Random[{num2}] has no transition");
				BackgroundTransition defaultTransition2 = currentNode.DefaultTransition;
				if (defaultTransition2 != null)
				{
					_context.LogMessage("[BGRunner] Random no match → Default");
					return defaultTransition2.Target;
				}
				return null;
			}
			bool flag = _context.BGBlackboard.Get<bool>("__condition_result");
			foreach (BackgroundTransition output in currentNode.Outputs)
			{
				switch (output.SourcePort)
				{
				case TransitionSourcePort.True:
					if (flag)
					{
						return output.Target;
					}
					break;
				case TransitionSourcePort.False:
					if (!flag)
					{
						return output.Target;
					}
					break;
				case TransitionSourcePort.Default:
					return output.Target;
				}
			}
		}
		return null;
	}

	public async Task WaitForCompletionAsync()
	{
		if (_runnerTask != null)
		{
			await _runnerTask;
		}
	}

	private void Finish()
	{
		_isRunning = false;
		_isPaused = false;
		CurrentNode = null;
		this.NodeChanged?.Invoke(null);
		this.RunningStateChanged?.Invoke(obj: false);
		if (_context.Device != null)
		{
			_context.Device.LastAppLaunch = string.Empty;
		}
		_context.DeviceProgress?.Report("[BGRunner] Finished");
	}

	private async Task ExecuteCommand(BackgroundNode node)
	{
		if (node.ScriptCommand != null)
		{
			await _commandExecutor.ExecuteAsync(node.ScriptCommand);
		}
	}

	private async Task ExecuteSystemFunction(BackgroundNode node)
	{
		if (node.SystemCommand == null)
		{
			return;
		}
		try
		{
			await _systemExecutor.ExecuteAsync(node.SystemCommand);
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception ex2)
		{
			_context.LogMessage(ex2.ToString());
		}
	}
}
