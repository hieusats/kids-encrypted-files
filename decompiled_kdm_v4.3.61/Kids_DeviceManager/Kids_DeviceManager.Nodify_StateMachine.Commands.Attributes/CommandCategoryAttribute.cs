using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;

[AttributeUsage(AttributeTargets.Class)]
public sealed class CommandCategoryAttribute : Attribute
{
	public CommandCategory Category { get; }

	public CommandCategoryAttribute(CommandCategory category)
	{
		Category = category;
	}
}
