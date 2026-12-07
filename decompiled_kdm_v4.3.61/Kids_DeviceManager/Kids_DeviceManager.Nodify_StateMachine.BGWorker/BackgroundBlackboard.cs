using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using Kids_DeviceManager.Nodify_StateMachine.Runner.CommandResults;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundBlackboard
{
	private readonly ConcurrentDictionary<string, object?> _runtimeValues = new ConcurrentDictionary<string, object>();

	private readonly IDeviceCommandResultProvider? _deviceProvider;

	public IReadOnlyDictionary<string, object?> RuntimeValues => _runtimeValues;

	public BackgroundBlackboard(IDeviceCommandResultProvider? deviceProvider = null)
	{
		_deviceProvider = deviceProvider;
	}

	public void Set(string key, object? value)
	{
		if (!string.IsNullOrWhiteSpace(key))
		{
			_runtimeValues[key] = value;
		}
	}

	public bool Remove(string key)
	{
		object value;
		return _runtimeValues.TryRemove(key, out value);
	}

	public bool Contains(string key)
	{
		if (_runtimeValues.ContainsKey(key))
		{
			return true;
		}
		if (_deviceProvider == null)
		{
			return false;
		}
		return !string.IsNullOrEmpty(_deviceProvider.GetCommandResult(key));
	}

	public void ClearRuntime()
	{
		_runtimeValues.Clear();
	}

	public object? Get(string key)
	{
		if (string.IsNullOrWhiteSpace(key))
		{
			return null;
		}
		if (_runtimeValues.TryGetValue(key, out object value))
		{
			return value;
		}
		if (_deviceProvider != null)
		{
			return _deviceProvider.GetCommandResult(key);
		}
		return null;
	}

	public T? Get<T>(string key)
	{
		object obj = Get(key);
		if (obj == null)
		{
			return default(T);
		}
		try
		{
			if (obj is T result)
			{
				return result;
			}
			return (T)Convert.ChangeType(obj, typeof(T));
		}
		catch
		{
			return default(T);
		}
	}

	public bool GetBool(string key)
	{
		object obj = Get(key);
		if (obj == null)
		{
			return false;
		}
		if (obj is bool)
		{
			return (bool)obj;
		}
		bool.TryParse(obj.ToString(), out var result);
		return result;
	}

	public int GetInt(string key)
	{
		object obj = Get(key);
		if (obj == null)
		{
			return 0;
		}
		if (obj is int)
		{
			return (int)obj;
		}
		int.TryParse(obj.ToString(), out var result);
		return result;
	}

	public double GetDouble(string key)
	{
		object obj = Get(key);
		if (obj == null)
		{
			return 0.0;
		}
		if (obj is double)
		{
			return (double)obj;
		}
		double.TryParse(obj.ToString(), out var result);
		return result;
	}

	public string GetString(string key)
	{
		return Get(key)?.ToString() ?? string.Empty;
	}

	public void CopyTo(BackgroundBlackboard target)
	{
		foreach (KeyValuePair<string, object> runtimeValue in _runtimeValues)
		{
			target.Set(runtimeValue.Key, runtimeValue.Value);
		}
	}
}
