using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundLoopExecutor
{
	private readonly BackgroundScriptExecutionContext _context = context ?? throw new ArgumentNullException("context");

	private readonly BackgroundNode _loopNode = loopNode ?? throw new ArgumentNullException("loopNode");

	public BackgroundLoopExecutor(BackgroundScriptExecutionContext context, BackgroundNode loopNode, LoopPanelViewModel? loopPanel = null)
	{
	}

	public async Task<bool> ExecuteAsync()
	{
		_context.ThrowIfCancellationRequested();
		if (_context.Device != null)
		{
			try
			{
				await _context.Device._00A0(_context.CancellationToken);
			}
			catch
			{
			}
		}
		_context.ThrowIfCancellationRequested();
		if (_loopNode.NodeType != BackgroundNodeType.Loop)
		{
			_context.LogMessage("[Loop] Node is not a Loop type!");
			return false;
		}
		BackgroundNode entryNode = _loopNode.EntryNode;
		if (entryNode == null)
		{
			_context.LogMessage("[Loop] No Entry node found!");
			return false;
		}
		BackgroundNode exitNode = _loopNode.ExitNode;
		int currentIteration = 0;
		DateTime startTime = DateTime.Now;
		_context.DeviceProgress?.Report("[BGLoop] Starting...");
		try
		{
			Random random = new Random();
			int iterationsRandom = ((_loopNode.LoopType == LoopType.For) ? _loopNode.MinIterations : _loopNode.TimeoutSeconds);
			if (_loopNode.LoopType == LoopType.For)
			{
				if (_loopNode.MaxIterations > _loopNode.MinIterations)
				{
					iterationsRandom = random.Next(_loopNode.MinIterations, _loopNode.MaxIterations);
				}
			}
			else if (_loopNode.LoopType == LoopType.While && _loopNode.MaxTimeoutSeconds > _loopNode.TimeoutSeconds)
			{
				iterationsRandom = random.Next(_loopNode.TimeoutSeconds, _loopNode.MaxTimeoutSeconds);
			}
			_context.BGBlackboard.Set("__break_condition_result", false);
			_context.BGBlackboard.Set("__switch_matched_index", -1);
			_context.BGBlackboard.Set("__switch_matched_target", string.Empty);
			_context.BGBlackboard.Set("__random_picked_index", -1);
			while (true)
			{
				_context.ThrowIfCancellationRequested();
				if (_context.Device != null)
				{
					try
					{
						await _context.Device._00A0(_context.CancellationToken);
					}
					catch
					{
					}
				}
				_context.ThrowIfCancellationRequested();
				if (_context.BGBlackboard.Get<bool>("__break_condition_result"))
				{
					_context.LogMessage($"[Loop] Break flag detected at iteration {currentIteration}");
					_context.BGBlackboard.Set("__loop_broken", false);
					_context.BGBlackboard.Set("__loop_iterations", currentIteration);
					return true;
				}
				if ((DateTime.Now - startTime).TotalSeconds > (double)iterationsRandom)
				{
					_context.LogMessage($"[Loop] Timeout after {iterationsRandom}s!");
					_context.DeviceProgress?.Report("[BGLoop] Timeout !");
					return true;
				}
				if (_loopNode.LoopType == LoopType.For && currentIteration >= iterationsRandom)
				{
					break;
				}
				_context.DeviceProgress?.Report($"[BGLoop] Iteration {currentIteration + 1}/{iterationsRandom}");
				bool flag = await ExecuteSubgraphAsync(entryNode, exitNode, startTime, _loopNode.LoopType, iterationsRandom);
				_context.BGBlackboard.Set("__condition_result", flag);
				if (!flag)
				{
					_context.LogMessage("[Loop] Subgraph execution failed!");
					_context.DeviceProgress?.Report("[BGLoop] Failed");
				}
				currentIteration++;
			}
			_context.LogMessage($"[Loop] Completed {iterationsRandom} iterations!");
			_context.DeviceProgress?.Report("[BGLoop] Completed.");
			return true;
		}
		catch (Exception ex)
		{
			_context.LogMessage("[Loop] Error: " + ex.Message);
			_context.DeviceProgress?.Report("[BGLoop] Error: " + ex.Message);
			return false;
		}
		finally
		{
			_context.DeviceProgress?.Report("[BGLoop] Idle");
		}
	}

	private async Task<bool> ExecuteSubgraphAsync(BackgroundNode entryNode, BackgroundNode? exitNode, DateTime startTime, LoopType loopMode, int iterationsRandom)
	{
		_context.ThrowIfCancellationRequested();
		if (_context.Device != null)
		{
			try
			{
				await _context.Device._00A0(_context.CancellationToken);
			}
			catch
			{
			}
		}
		_context.ThrowIfCancellationRequested();
		BackgroundNode currentNode = entryNode;
		int currentIteration = 0;
		while (currentNode != null && currentNode != exitNode)
		{
			_context.ThrowIfCancellationRequested();
			if (_context.Device != null)
			{
				try
				{
					await _context.Device._00A0(_context.CancellationToken);
				}
				catch
				{
				}
			}
			_context.ThrowIfCancellationRequested();
			if (_context.BGBlackboard.Get<bool>("__break_condition_result"))
			{
				_context.LogMessage($"[Loop] Break flag detected at iteration {currentIteration}");
				_context.BGBlackboard.Set("__loop_broken", false);
				_context.BGBlackboard.Set("__loop_iterations", currentIteration);
				return true;
			}
			if (loopMode == LoopType.While && (DateTime.Now - startTime).TotalSeconds > (double)iterationsRandom)
			{
				_context.LogMessage($"[Loop] Timeout after {iterationsRandom}s!");
				_context.DeviceProgress?.Report("[BGLoop] '" + currentNode.Name + "' While timeout.");
				return true;
			}
			bool conditionResult = true;
			if (currentNode.NodeType == BackgroundNodeType.Condition)
			{
				conditionResult = await EvaluateConditionAsync(currentNode);
				_context.DeviceProgress?.Report($"[BGSystem] '{currentNode.Name}': {conditionResult}");
			}
			else
			{
				bool flag = await ExecuteNodeAsync(currentNode);
				if (!flag)
				{
					_context.DeviceProgress?.Report($"[BGCmd] '{currentNode.Name}': {flag}");
				}
			}
			BackgroundTransition backgroundTransition;
			if (currentNode.NodeType == BackgroundNodeType.Condition)
			{
				if (currentNode.SystemCommand is SWITCH_CASE_CMD)
				{
					int num = _context.BGBlackboard.Get<int>("__switch_matched_index");
					_context.LogMessage($"[Loop/SubGraph] Switch matched index = {num}");
					backgroundTransition = currentNode.GetSwitchTransition(num);
					if (backgroundTransition == null)
					{
						backgroundTransition = currentNode.DefaultTransition;
						_context.LogMessage("[Loop/SubGraph] Switch no match → Default");
					}
				}
				else if (currentNode.SystemCommand is RANDOM_OUTPUT_CMD)
				{
					int num2 = _context.BGBlackboard.Get<int>("__random_picked_index");
					_context.LogMessage($"[Loop/SubGraph] Random picked index = {num2}");
					backgroundTransition = currentNode.GetSwitchTransition(num2);
					if (backgroundTransition == null)
					{
						backgroundTransition = currentNode.DefaultTransition;
						_context.LogMessage("[Loop/SubGraph] Random no match → Default");
					}
				}
				else
				{
					backgroundTransition = (conditionResult ? currentNode.TrueTransition : currentNode.FalseTransition);
				}
			}
			else
			{
				backgroundTransition = currentNode.DefaultTransition;
			}
			if (backgroundTransition == null)
			{
				break;
			}
			currentNode = backgroundTransition.Target;
			currentIteration++;
		}
		if (currentNode == exitNode && exitNode != null)
		{
			_context.DeviceProgress?.Report("[BGSystem] '" + exitNode.Name + "'");
			if (exitNode.NodeType != BackgroundNodeType.Condition)
			{
				await ExecuteNodeAsync(exitNode);
			}
			else
			{
				await EvaluateConditionAsync(exitNode);
			}
		}
		return true;
	}

	private async Task<bool> ExecuteNodeAsync(BackgroundNode node)
	{
		_context.ThrowIfCancellationRequested();
		if (_context.Device != null)
		{
			try
			{
				await _context.Device._00A0(_context.CancellationToken);
			}
			catch
			{
			}
		}
		_context.ThrowIfCancellationRequested();
		_context.LogMessage("[Node] Executing: " + node.Name);
		try
		{
			switch (node.NodeType)
			{
			case BackgroundNodeType.State:
				if (node.ScriptCommand != null)
				{
					_2048 device = _context.Device;
					if (device == null)
					{
						return false;
					}
					await node.ScriptCommand.ExecuteAsync(device, _context);
				}
				return true;
			case BackgroundNodeType.Condition:
				_ = node.SystemCommand;
				return true;
			case BackgroundNodeType.Loop:
				return true;
			default:
				return true;
			}
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception ex2)
		{
			_context.LogMessage("[Node] Error: " + ex2.Message);
			return false;
		}
	}

	private async Task<bool> EvaluateConditionAsync(BackgroundNode conditionNode)
	{
		if (conditionNode.NodeType != BackgroundNodeType.Condition)
		{
			return true;
		}
		if (conditionNode.SystemCommand != null)
		{
			if (conditionNode.SystemCommand is SWITCH_CASE_CMD)
			{
				_context.BGBlackboard.Set("__switch_matched_index", -1);
				_context.BGBlackboard.Set("__switch_matched_target", string.Empty);
			}
			if (conditionNode.SystemCommand is RANDOM_OUTPUT_CMD)
			{
				_context.BGBlackboard.Set("__random_picked_index", -1);
			}
			bool flag = await conditionNode.SystemCommand.EvaluateAsync(_context);
			_context.BGBlackboard.Set("__condition_result", flag);
			return flag;
		}
		return true;
	}
}
