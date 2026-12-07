using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

[AttributeUsage(AttributeTargets.Property, AllowMultiple = false, Inherited = true)]
public sealed class BlackboardPropertyAttribute : Attribute
{
	public string? Name { get; }

	public BlackboardKeyType Type { get; }

	public BlackboardKeyUsage Usage { get; set; }

	public bool CanChangeType { get; set; }

	public BlackboardPropertyAttribute(string? name, BlackboardKeyType type = BlackboardKeyType.Object)
	{
		Name = name;
		Type = type;
	}

	public BlackboardPropertyAttribute(BlackboardKeyType type = BlackboardKeyType.Object)
		: this(null, type)
	{
	}
}
