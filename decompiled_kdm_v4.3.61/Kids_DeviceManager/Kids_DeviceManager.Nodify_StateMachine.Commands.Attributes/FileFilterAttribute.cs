using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;

[AttributeUsage(AttributeTargets.Property)]
public class FileFilterAttribute(string filter) : Attribute()
{
	public string Filter { get; } = filter;
}
