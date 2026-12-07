using System;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Helpers;

public static class BlackboardExtensions
{
	public static bool IsValid(this BlackboardKey key)
	{
		return key != BlackboardKey.Invalid;
	}

	public static bool IsValid(this BlackboardProperty action)
	{
		return action != BlackboardProperty.Invalid;
	}

	public static T? GetValue<T>(this Blackboard blackboard, string key) where T : struct
	{
		BlackboardKeyType type = ConvertTypeToBlackboardKeyType(typeof(T));
		BlackboardKey key2 = new BlackboardKey(key, type);
		return blackboard.GetValue<T>(key2);
	}

	public static T? GetObject<T>(this Blackboard blackboard, string key) where T : class
	{
		BlackboardKeyType type = ConvertTypeToBlackboardKeyType(typeof(T));
		BlackboardKey key2 = new BlackboardKey(key, type);
		return blackboard.GetObject<T>(key2);
	}

	public static object? GetValue(this Blackboard blackboard, string key)
	{
		BlackboardKey key2 = new BlackboardKey(key, BlackboardKeyType.Object);
		return blackboard.GetObject(key2);
	}

	public static void Set<T>(this Blackboard blackboard, string key, T value)
	{
		BlackboardKeyType type = ConvertTypeToBlackboardKeyType(typeof(T));
		BlackboardKey key2 = new BlackboardKey(key, type);
		blackboard.Set(key2, value);
	}

	public static void SetValue<T>(this Blackboard blackboard, string key, T? value)
	{
		BlackboardKeyType type = ConvertTypeToBlackboardKeyType(typeof(T));
		BlackboardKey key2 = new BlackboardKey(key, type);
		blackboard.Set(key2, value);
	}

	public static bool HasKey(this Blackboard blackboard, string key)
	{
		BlackboardKey key2 = new BlackboardKey(key, BlackboardKeyType.Object);
		return blackboard.HasKey(key2);
	}

	private static BlackboardKeyType ConvertTypeToBlackboardKeyType(Type type)
	{
		if (type == typeof(int) || type == typeof(int?))
		{
			return BlackboardKeyType.Integer;
		}
		if (type == typeof(double) || type == typeof(double?))
		{
			return BlackboardKeyType.Double;
		}
		if (type == typeof(bool) || type == typeof(bool?))
		{
			return BlackboardKeyType.Boolean;
		}
		if (type == typeof(string))
		{
			return BlackboardKeyType.String;
		}
		return BlackboardKeyType.Object;
	}
}
