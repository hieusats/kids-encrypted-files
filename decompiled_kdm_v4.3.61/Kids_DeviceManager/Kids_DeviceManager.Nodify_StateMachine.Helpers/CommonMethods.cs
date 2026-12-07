using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Helpers;

public class CommonMethods
{
	public static object? ConvertValue(string value, Type targetType)
	{
		if (string.IsNullOrEmpty(value))
		{
			return GetDefaultValue(targetType);
		}
		try
		{
			if (targetType == typeof(int))
			{
				return int.Parse(value);
			}
			if (targetType == typeof(double))
			{
				return double.Parse(value);
			}
			if (targetType == typeof(bool))
			{
				return bool.Parse(value);
			}
			if (targetType == typeof(string))
			{
				return value;
			}
			if (targetType.IsEnum)
			{
				return Enum.Parse(targetType, value);
			}
			return Convert.ChangeType(value, targetType);
		}
		catch
		{
			return GetDefaultValue(targetType);
		}
	}

	public static object? GetDefaultValue(Type targetType)
	{
		if (targetType == typeof(int))
		{
			return 0;
		}
		if (targetType == typeof(double))
		{
			return 0.0;
		}
		if (targetType == typeof(bool))
		{
			return false;
		}
		if (targetType == typeof(string))
		{
			return string.Empty;
		}
		if (targetType.IsEnum)
		{
			return Enum.GetValues(targetType).GetValue(0);
		}
		return null;
	}
}
