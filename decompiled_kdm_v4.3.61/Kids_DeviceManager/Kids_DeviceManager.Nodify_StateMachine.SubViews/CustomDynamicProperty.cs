using System;
using System.Reflection;
using Kids_DeviceManager.Nodify_StateMachine.Converters;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine.SubViews;

public class CustomDynamicProperty : ObservableObject
{
	private string _propertyName = string.Empty;

	private string _value = string.Empty;

	private Type _propertyType = typeof(string);

	private object? _commandInstance;

	private PropertyInfo? _propertyInfo;

	public string PropertyName
	{
		get
		{
			return _propertyName;
		}
		set
		{
			SetProperty(ref _propertyName, value, "PropertyName");
		}
	}

	public string Value
	{
		get
		{
			return _value;
		}
		set
		{
			if (SetProperty(ref _value, value, "Value"))
			{
				UpdateCommandInstance();
			}
		}
	}

	public Type PropertyType
	{
		get
		{
			return _propertyType;
		}
		set
		{
			SetProperty(ref _propertyType, value, "PropertyType");
		}
	}

	public CustomDynamicProperty()
	{
	}

	public CustomDynamicProperty(object commandInstance, PropertyInfo propertyInfo)
	{
		_commandInstance = commandInstance;
		_propertyInfo = propertyInfo;
		PropertyName = propertyInfo.Name;
		PropertyType = propertyInfo.PropertyType;
		Value = propertyInfo.GetValue(commandInstance)?.ToString() ?? "";
	}

	private void UpdateCommandInstance()
	{
		if (_commandInstance == null || _propertyInfo == null || !_propertyInfo.CanWrite)
		{
			return;
		}
		try
		{
			object value = KidsHelpers.ConvertValue(Value, PropertyType);
			_propertyInfo.SetValue(_commandInstance, value);
		}
		catch (Exception)
		{
		}
	}

	public object? GetTypedValue()
	{
		if (string.IsNullOrEmpty(Value))
		{
			return GetDefaultValue();
		}
		try
		{
			if (PropertyType == typeof(int))
			{
				return int.Parse(Value);
			}
			if (PropertyType == typeof(double))
			{
				return double.Parse(Value);
			}
			if (PropertyType == typeof(bool))
			{
				return bool.Parse(Value);
			}
			if (PropertyType == typeof(string))
			{
				return Value;
			}
			if (PropertyType.IsEnum)
			{
				return Enum.Parse(PropertyType, Value);
			}
			return Convert.ChangeType(Value, PropertyType);
		}
		catch
		{
			return GetDefaultValue();
		}
	}

	private object? GetDefaultValue()
	{
		if (PropertyType == typeof(int))
		{
			return 0;
		}
		if (PropertyType == typeof(double))
		{
			return 0.0;
		}
		if (PropertyType == typeof(bool))
		{
			return false;
		}
		if (PropertyType == typeof(string))
		{
			return string.Empty;
		}
		if (PropertyType.IsEnum)
		{
			return Enum.GetValues(PropertyType).GetValue(0);
		}
		return null;
	}
}
