using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

[AttributeUsage(AttributeTargets.Class)]
public class SystemFunctionTitleAttribute : Attribute
{
	public string Title { get; }

	public string Description { get; set; } = string.Empty;

	public SystemFunctionTitleAttribute(string title)
	{
		Title = title;
	}
}
