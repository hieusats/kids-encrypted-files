using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;

[AttributeUsage(AttributeTargets.Class)]
public class CommandTitleAttribute(string title) : Attribute()
{
	public string Title { get; } = title;
}
