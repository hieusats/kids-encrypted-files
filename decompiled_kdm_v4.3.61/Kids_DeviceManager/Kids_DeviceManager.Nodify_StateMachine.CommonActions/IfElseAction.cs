using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.CommonActions;

[BlackboardItem("If / Else")]
public class IfElseAction : IBlackboardAction
{
	[BlackboardProperty("Condition Command", BlackboardKeyType.Object)]
	public CommonScriptCmd? ConditionCommand { get; set; }

	[BlackboardProperty("Expected Result", BlackboardKeyType.Boolean)]
	public string ExpectedResult { get; set; } = "true";

	[BlackboardProperty("Result", BlackboardKeyType.Boolean)]
	public bool Result { get; private set; }

	public async Task Execute(Blackboard blackboard)
	{
		if (ConditionCommand == null)
		{
			Result = false;
			return;
		}
		BackgroundScriptExecutionContext context = blackboard.GetContext();
		if (context == null)
		{
			return;
		}
		_2048 device = context.Device;
		if (device == null)
		{
			return;
		}
		try
		{
			Result = await ConditionCommand.ExecuteAsync(device, context, context.CancellationToken) == ExpectedResult;
			blackboard.SetValue("__condition_result", Result);
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception)
		{
		}
	}
}
