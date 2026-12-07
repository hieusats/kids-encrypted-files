namespace Kids_DeviceManager.Nodify_StateMachine.Runner.CommandResults;

public interface IDeviceCommandResultProvider
{
	string? GetCommandResult(string commandKey);
}
