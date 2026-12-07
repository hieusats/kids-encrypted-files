using System;
using System.Collections.Generic;
using Kids_DeviceManager.Nodify_StateMachine.Runner.CommandResults;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

public class Blackboard
{
	private readonly Dictionary<BlackboardKey, object?> _objects = new Dictionary<BlackboardKey, object>();

	private readonly IDeviceCommandResultProvider? _DeviceProvider;

	public object? this[BlackboardKey key]
	{
		get
		{
			return GetObject(key);
		}
		set
		{
			Set(key, value);
		}
	}

	public virtual IReadOnlyCollection<BlackboardKey> Keys => _objects.Keys;

	public Blackboard(IDeviceCommandResultProvider deviceProvider = null)
	{
		_DeviceProvider = deviceProvider;
		base._002Ector();
	}

	private string? GetProviderResult(BlackboardKey key)
	{
		try
		{
			if (_DeviceProvider == null || key == null)
			{
				return string.Empty;
			}
			string commandKey = key.ToString();
			return _DeviceProvider.GetCommandResult(commandKey);
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}

	public virtual T? GetValue<T>(BlackboardKey key) where T : struct
	{
		if (_objects.TryGetValue(key, out object value) && value is T)
		{
			return (T)value;
		}
		string providerResult = GetProviderResult(key);
		if (providerResult != null && typeof(T).IsAssignableFrom(typeof(string)))
		{
			return (T)(ValueType)providerResult;
		}
		return null;
	}

	public virtual T? GetObject<T>(BlackboardKey key) where T : class
	{
		if (_objects.TryGetValue(key, out object value))
		{
			return value as T;
		}
		string providerResult = GetProviderResult(key);
		if (providerResult != null && typeof(T) == typeof(string))
		{
			return providerResult as T;
		}
		return null;
	}

	public virtual object? GetObject(BlackboardKey key)
	{
		if (_objects.TryGetValue(key, out object value))
		{
			return value;
		}
		return GetProviderResult(key);
	}

	public virtual void Set(BlackboardKey key, object? value)
	{
		_objects[key] = value;
	}

	public virtual bool HasKey(BlackboardKey key)
	{
		if (_objects.ContainsKey(key))
		{
			return true;
		}
		return !string.IsNullOrEmpty(GetProviderResult(key));
	}

	public virtual void Remove(BlackboardKey key)
	{
		_objects.Remove(key);
	}

	public virtual void Clear()
	{
		_objects.Clear();
	}

	public void CopyTo(Blackboard newBlackboard)
	{
		foreach (KeyValuePair<BlackboardKey, object> @object in _objects)
		{
			newBlackboard.Set(@object.Key, @object.Value);
		}
	}

	public T? GetValue<T>(BlackboardProperty value) where T : struct
	{
		if (!value.IsValue)
		{
			return GetValue<T>(value.Key);
		}
		return value.GetValue<T>();
	}

	public T? GetObject<T>(BlackboardProperty value) where T : class
	{
		if (!value.IsValue)
		{
			return GetObject<T>(value.Key);
		}
		return value.GetObject<T>();
	}

	public object? GetObject(BlackboardProperty value)
	{
		if (!value.IsValue)
		{
			return GetObject(value.Key);
		}
		return value.Value;
	}
}
