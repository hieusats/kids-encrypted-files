using System;
using System.Collections.Generic;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class BlackboardKeyViewModel : ObservableObject
{
	private readonly Dictionary<bool, object?> _values = new Dictionary<bool, object>();

	private string _name = "New key";

	private BlackboardKeyType _type;

	private object? _value = BoxValue.False;

	private bool _valueIsKey;

	private bool _canChangeType = true;

	public string? PropertyName { get; set; }

	public string Name
	{
		get
		{
			return _name;
		}
		set
		{
			if (!string.IsNullOrWhiteSpace(value))
			{
				SetProperty(ref _name, value, "Name");
			}
		}
	}

	public BlackboardKeyType Type
	{
		get
		{
			return _type;
		}
		set
		{
			if (SetProperty(ref _type, value, "Type"))
			{
				Value = GetDefaultValue(_type);
			}
		}
	}

	public object? Value
	{
		get
		{
			return _value;
		}
		set
		{
			SetProperty(ref _value, GetRealValue(value), "Value").Then((Action)delegate
			{
				_values[ValueIsKey] = Value;
			});
		}
	}

	public bool ValueIsKey
	{
		get
		{
			return _valueIsKey;
		}
		set
		{
			if (SetProperty(ref _valueIsKey, value, "ValueIsKey") && _values.TryGetValue(_valueIsKey, out object value2))
			{
				Value = value2;
			}
		}
	}

	public bool CanChangeType
	{
		get
		{
			return _canChangeType;
		}
		set
		{
			SetProperty(ref _canChangeType, value, "CanChangeType");
		}
	}

	private object? GetRealValue(object? value)
	{
		if (value is string text)
		{
			switch (Type)
			{
			case BlackboardKeyType.Boolean:
			{
				bool.TryParse(text, out var result3);
				value = result3;
				break;
			}
			case BlackboardKeyType.Integer:
			{
				int.TryParse(text, out var result2);
				value = result2;
				break;
			}
			case BlackboardKeyType.Double:
			{
				double.TryParse(text, out var result);
				value = result;
				break;
			}
			case BlackboardKeyType.String:
			case BlackboardKeyType.Object:
				value = text;
				break;
			}
		}
		return value;
	}

	public static object? GetDefaultValue(BlackboardKeyType type)
	{
		return type switch
		{
			BlackboardKeyType.Boolean => BoxValue.False, 
			BlackboardKeyType.Integer => BoxValue.Int0, 
			BlackboardKeyType.Double => BoxValue.Double0, 
			BlackboardKeyType.String => null, 
			BlackboardKeyType.Object => null, 
			_ => null, 
		};
	}
}
