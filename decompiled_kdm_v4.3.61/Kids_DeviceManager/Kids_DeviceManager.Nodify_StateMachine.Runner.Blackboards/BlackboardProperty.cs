using System;
using System.Diagnostics;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

[DebuggerDisplay("{IsKey ? Key : Value}")]
public struct BlackboardProperty : IEquatable<BlackboardProperty>
{
	public static BlackboardProperty Invalid { get; }

	public BlackboardKey Key { get; }

	public object? Value { get; }

	public bool IsKey => Key.IsValid();

	public bool IsValue => !IsKey;

	public BlackboardProperty(BlackboardKey key)
	{
		Key = key;
		Value = null;
	}

	public BlackboardProperty(object? value)
	{
		Key = BlackboardKey.Invalid;
		Value = value;
	}

	public static implicit operator BlackboardKey(BlackboardProperty action)
	{
		return action.Key;
	}

	public override bool Equals(object? obj)
	{
		if (obj is BlackboardProperty blackboardProperty)
		{
			return blackboardProperty.Equals(this);
		}
		return false;
	}

	public override int GetHashCode()
	{
		if (!IsKey)
		{
			return Value?.GetHashCode() ?? (-1);
		}
		return Key.GetHashCode();
	}

	public bool Equals(BlackboardProperty other)
	{
		if (IsKey == other.IsKey && IsValue == other.IsValue && Key == other.Key)
		{
			return Value == other.Value;
		}
		return false;
	}

	public static bool operator ==(BlackboardProperty left, BlackboardProperty right)
	{
		return left.Equals(right);
	}

	public static bool operator !=(BlackboardProperty left, BlackboardProperty right)
	{
		return !(left == right);
	}

	public T? GetValue<T>() where T : struct
	{
		return (Value is T val) ? val : default(T);
	}

	public T? GetObject<T>() where T : class
	{
		return Value as T;
	}
}
