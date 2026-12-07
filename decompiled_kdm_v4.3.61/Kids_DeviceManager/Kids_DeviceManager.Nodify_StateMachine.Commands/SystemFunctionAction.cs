using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class SystemFunctionAction(SystemFunctionCmd? systemFunction) : IBlackboardAction
{
	private readonly SystemFunctionCmd? _systemFunction = systemFunction;

	public async Task Execute(Blackboard blackboard)
	{
		if (systemFunction == null)
		{
			blackboard.SetValue("__condition_result", value: false);
			return;
		}
		BackgroundScriptExecutionContext context = blackboard.GetContext();
		if (context == null)
		{
			if (systemFunction is LOOP_CMD lOOP_CMD)
			{
				LoopPanelViewModel loopPanelViewModel = blackboard.GetObject<LoopPanelViewModel>("__loop_panel");
				if (loopPanelViewModel != null)
				{
					loopPanelViewModel.RuntimeStatus = "Running...";
					loopPanelViewModel.Type = lOOP_CMD.Mode;
					loopPanelViewModel.MaxIterations = lOOP_CMD.Iterations;
					loopPanelViewModel.TimeoutSeconds = lOOP_CMD.TimeoutSeconds;
					loopPanelViewModel.IsRunning = true;
					loopPanelViewModel.ExecutionState = NodeExecutionState.Running;
				}
				blackboard.SetValue("__condition_result", value: true);
				return;
			}
			foreach (BlackboardKey key in blackboard.Keys)
			{
				_ = key;
			}
			blackboard.SetValue("__condition_result", value: false);
			return;
		}
		try
		{
			if (systemFunction is LOOP_CMD)
			{
				blackboard.SetValue("__condition_result", value: true);
				return;
			}
			systemFunction.GetInnerCommand();
			blackboard.SetValue("__condition_result", await systemFunction.EvaluateAsync(context));
		}
		catch (Exception)
		{
			blackboard.SetValue("__condition_result", value: false);
		}
	}
}
