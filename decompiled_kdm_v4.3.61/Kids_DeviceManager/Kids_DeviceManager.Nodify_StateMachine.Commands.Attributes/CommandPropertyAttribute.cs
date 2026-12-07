using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;

[AttributeUsage(AttributeTargets.Property)]
public class CommandPropertyAttribute(string displayName, CommandPropertyType type = CommandPropertyType.Text) : Attribute()
{
	public string DisplayName { get; set; } = displayName;

	public CommandPropertyType Type { get; set; } = type;

	public string? Description { get; set; }

	public object? DefaultValue { get; set; }

	public bool IsRequired { get; set; } = true;

	public int Order { get; set; }

	public string[]? Options { get; set; }

	public string? VisibleIf { get; set; }

	public int MinValue { get; set; } = int.MinValue;

	public int MaxValue { get; set; } = int.MaxValue;

	public double MinDouble { get; set; } = double.MinValue;

	public double MaxDouble { get; set; } = double.MaxValue;
}
