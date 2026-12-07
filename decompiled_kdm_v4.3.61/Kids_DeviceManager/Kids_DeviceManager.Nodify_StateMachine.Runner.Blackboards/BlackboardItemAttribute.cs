using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

[AttributeUsage(AttributeTargets.Class, AllowMultiple = false, Inherited = false)]
public sealed class BlackboardItemAttribute : Attribute
{
	public string DisplayName { get; set; }

	public string? Description { get; set; }

	public BlackboardItemAttribute(string displayName)
	{
		DisplayName = displayName;
	}
}
