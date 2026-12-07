using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.CommonActions;

public sealed class CommandAction : IBlackboardAction
{
	private readonly CommonScriptCmd? _command;

	public CommandAction(CommonScriptCmd? command)
	{
		_command = command;
	}

	public async Task Execute(Blackboard blackboard)
	{
		if (_command == null)
		{
			StatusService.Instance.Error("[WorkFlow] Starting...");
			return;
		}
		BackgroundScriptExecutionContext backgroundScriptExecutionContext = blackboard.GetObject<BackgroundScriptExecutionContext>("__context");
		if (backgroundScriptExecutionContext == null)
		{
			StatusService.Instance.Error("[WorkFlow] Starting...");
			return;
		}
		Progress<string> progress = new Progress<string>(delegate(string msg)
		{
			StatusService.Instance.Report("[" + _command.CmdTitle + "] " + msg);
		});
		try
		{
			await _command.ExecuteAsync(backgroundScriptExecutionContext.Device, backgroundScriptExecutionContext, backgroundScriptExecutionContext.CancellationToken, progress);
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception value)
		{
			StatusService.Instance.Error($"[WorkFlow] Ex: {value}");
		}
	}
}
