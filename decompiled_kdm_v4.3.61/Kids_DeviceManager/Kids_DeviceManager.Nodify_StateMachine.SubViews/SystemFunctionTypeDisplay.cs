using System;

namespace Kids_DeviceManager.Nodify_StateMachine.SubViews;

public class SystemFunctionTypeDisplay
{
	public Type FunctionType { get; set; }

	public string DisplayName { get; set; }

	public SystemFunctionTypeDisplay(Type functionType, string displayName)
	{
		FunctionType = functionType;
		DisplayName = displayName;
	}
}
