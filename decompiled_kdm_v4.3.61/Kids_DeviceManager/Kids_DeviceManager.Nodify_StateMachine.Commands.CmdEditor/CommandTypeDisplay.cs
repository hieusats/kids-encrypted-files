using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.CmdEditor;

public class CommandTypeDisplay
{
	public Type CommandType { get; set; }

	public string DisplayName { get; set; }

	public CommandTypeDisplay(Type commandType, string displayName)
	{
		CommandType = commandType;
		DisplayName = displayName;
	}
}
