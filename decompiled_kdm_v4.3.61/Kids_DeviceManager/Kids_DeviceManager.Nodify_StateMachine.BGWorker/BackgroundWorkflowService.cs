using System;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundWorkflowService(BackgroundRunnerManager runnerManager)
{
	private readonly BackgroundRunnerManager _runnerManager = runnerManager;

	public bool IsRunning(string deviceID)
	{
		return runnerManager.Contains(deviceID);
	}

	public bool IsRunning(_2048 device)
	{
		if (device == null)
		{
			return false;
		}
		return IsRunning(device.DeviceID);
	}

	public BackgroundWorkflow? GetWorkflow(string deviceID)
	{
		return runnerManager.GetWorkflow(deviceID);
	}

	public BackgroundRunner? GetRunner(string deviceID)
	{
		return runnerManager.GetRunner(deviceID);
	}

	public BackgroundRunner? GetDeviceRunner(_2048 device)
	{
		if (device == null)
		{
			return null;
		}
		return GetRunner(device.DeviceID);
	}

	public async Task WaitAsync(string deviceID)
	{
		BackgroundWorkflow workflow = GetWorkflow(deviceID);
		if (workflow != null)
		{
			while (workflow.Runner.IsRunning)
			{
				await Task.Delay(100);
			}
		}
	}

	public Task WaitAsync(_2048 device)
	{
		if (device == null)
		{
			return Task.CompletedTask;
		}
		return WaitAsync(device.DeviceID);
	}

	public async Task<BackgroundWorkflow> RunAsync(_2048 device, string graphFile, bool waitForCompletion = false, IProgress<string> deviceGrogress = null, CancellationToken mainToken = default(CancellationToken))
	{
		ArgumentNullException.ThrowIfNull(device, "device");
		if (runnerManager.Contains(device.DeviceID))
		{
			throw new InvalidOperationException("Workflow already running.");
		}
		BackgroundGraph backgroundGraph = BackgroundGraphLoader.LoadFromFile(graphFile);
		CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(mainToken);
		BackgroundScriptExecutionContext backgroundScriptExecutionContext = new BackgroundScriptExecutionContext(device, deviceGrogress, mainToken);
		foreach (BackgroundNode node in backgroundGraph.Nodes)
		{
			cancellationTokenSource.Token.ThrowIfCancellationRequested();
			if (node.NodeType != BackgroundNodeType.Loop)
			{
				continue;
			}
			LoopPanelViewModel loopPanelViewModel = new LoopPanelViewModel(Guid.Parse(node.Id.ToString()))
			{
				Name = node.Name,
				Type = node.LoopType,
				MaxIterations = node.MaxIterations,
				TimeoutSeconds = node.TimeoutSeconds,
				RuntimeStatus = "Idle",
				IsRunning = false,
				ExecutionState = NodeExecutionState.Idle
			};
			foreach (BackgroundNode subNode in node.SubNodes)
			{
				cancellationTokenSource.Token.ThrowIfCancellationRequested();
				StateNodeViewModel stateNodeViewModel = null;
				if (subNode.NodeType == BackgroundNodeType.State)
				{
					stateNodeViewModel = new StateViewModel(Guid.Parse(subNode.Id.ToString()))
					{
						Name = subNode.Name,
						ScriptCommand = subNode.ScriptCommand
					};
				}
				else if (subNode.NodeType == BackgroundNodeType.Condition)
				{
					stateNodeViewModel = new ConditionStateViewModel(Guid.Parse(subNode.Id.ToString()))
					{
						Name = subNode.Name,
						SystemCommand = subNode.SystemCommand
					};
				}
				else if (subNode.NodeType == BackgroundNodeType.Loop)
				{
					stateNodeViewModel = new LoopPanelViewModel(Guid.Parse(subNode.Id.ToString()))
					{
						Name = subNode.Name,
						Type = subNode.LoopType,
						MaxIterations = subNode.MaxIterations,
						TimeoutSeconds = subNode.TimeoutSeconds,
						RuntimeStatus = "Idle",
						IsRunning = false
					};
				}
				if (stateNodeViewModel != null)
				{
					loopPanelViewModel.SubStates.Add(stateNodeViewModel);
				}
			}
			foreach (BackgroundTransition subTran in node.SubTransitions)
			{
				cancellationTokenSource.Token.ThrowIfCancellationRequested();
				StateNodeViewModel stateNodeViewModel2 = loopPanelViewModel.SubStates.FirstOrDefault((StateNodeViewModel s) => s.Id.ToString() == subTran.Source.Id.ToString());
				StateNodeViewModel stateNodeViewModel3 = loopPanelViewModel.SubStates.FirstOrDefault((StateNodeViewModel s) => s.Id.ToString() == subTran.Target.Id.ToString());
				if (stateNodeViewModel2 != null && stateNodeViewModel3 != null)
				{
					TransitionViewModel item = new TransitionViewModel
					{
						Source = stateNodeViewModel2,
						Target = stateNodeViewModel3,
						SourcePort = subTran.SourcePort
					};
					loopPanelViewModel.SubTransitions.Add(item);
				}
			}
			loopPanelViewModel.AutoDetectEntryExit();
			backgroundScriptExecutionContext.BGBlackboard.Set("__loop_panel_" + node.Id, loopPanelViewModel);
			backgroundScriptExecutionContext.BGBlackboard.Set("__loop_panel_map", loopPanelViewModel);
		}
		BackgroundRunner runner = new BackgroundRunner(backgroundGraph, backgroundScriptExecutionContext, mainToken);
		BackgroundWorkflow workflow = new BackgroundWorkflow
		{
			WorkflowID = Guid.NewGuid().ToString(),
			DeviceID = device.DeviceID,
			Device = device,
			Graph = backgroundGraph,
			Context = backgroundScriptExecutionContext,
			Runner = runner,
			CancellationSource = cancellationTokenSource
		};
		if (!runnerManager.Register(workflow))
		{
			throw new Exception("Register workflow failed.");
		}
		runner.Start();
		if (waitForCompletion)
		{
			await runner.WaitForCompletionAsync();
			runnerManager.Remove(workflow.DeviceID);
			workflow.CancellationSource.Dispose();
		}
		else
		{
			Task.Run(async delegate
			{
				try
				{
					await runner.WaitForCompletionAsync();
				}
				finally
				{
					runnerManager.Remove(workflow.DeviceID);
					workflow.CancellationSource.Dispose();
				}
			}, mainToken);
			await Task.CompletedTask;
		}
		return workflow;
	}

	public async Task<bool> AbortAsync(string deviceID)
	{
		return await runnerManager.AbortAsync(deviceID);
	}

	public async Task<bool> AbortAsync(_2048 device)
	{
		if (device == null)
		{
			return false;
		}
		return await AbortAsync(device.DeviceID);
	}

	public async Task AbortAllAsync()
	{
		await runnerManager.AbortAllAsync();
	}

	public void CleanupCompleted()
	{
		runnerManager.CleanupCompleted();
	}
}
