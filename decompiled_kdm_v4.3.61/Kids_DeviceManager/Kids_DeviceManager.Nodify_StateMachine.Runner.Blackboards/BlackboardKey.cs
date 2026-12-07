using System;
using System.Diagnostics;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

[DebuggerDisplay("{Name}: {Type}")]
public readonly struct BlackboardKey : IEquatable<BlackboardKey>
{
	public readonly string Name;

	public readonly BlackboardKeyType Type;

	public static BlackboardKey Invalid { get; }

	public BlackboardKey(string name, BlackboardKeyType type)
	{
		Name = name ?? throw new ArgumentException("name");
		Type = type;
	}

	public BlackboardKey(string name)
		: this(name, BlackboardKeyType.Object)
	{
	}

	public static implicit operator BlackboardKey(string name)
	{
		return new BlackboardKey(name);
	}

	public static implicit operator string(BlackboardKey key)
	{
		return key.Name;
	}

	public override bool Equals(object? obj)
	{
		if (obj is BlackboardKey blackboardKey)
		{
			return blackboardKey.Equals(this);
		}
		return false;
	}

	public override int GetHashCode()
	{
		return Name?.GetHashCode() ?? (-1);
	}

	public bool Equals(BlackboardKey other)
	{
		return other.Name == Name;
	}

	public static bool operator ==(BlackboardKey left, BlackboardKey right)
	{
		return left.Equals(right);
	}

	public static bool operator !=(BlackboardKey left, BlackboardKey right)
	{
		return !(left == right);
	}
}
