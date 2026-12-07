using System;
using System.Collections;
using System.Collections.Generic;
using System.ComponentModel;
using System.Diagnostics.CodeAnalysis;
using System.Runtime.InteropServices;

namespace AirPlay.Core2.Models.Messages.Rtsp;

public class RtspHeadersCollection : IEnumerable<RtspHeader>, IEnumerable
{
	private readonly Dictionary<string, RtspHeader> _headers;

	public string[] this[string key]
	{
		get
		{
			return _headers[key].Values;
		}
		set
		{
			if (_headers.ContainsKey(key))
			{
				_headers[key] = new RtspHeader(key, value);
			}
			else
			{
				_headers.Add(key, new RtspHeader(key, value));
			}
		}
	}

	public ICollection<string> Keys => _headers.Keys;

	public ICollection<string[]> Values
	{
		get
		{
			Dictionary<string, RtspHeader>.ValueCollection values = _headers.Values;
			int count = values.Count;
			List<string[]> list = new List<string[]>(count);
			CollectionsMarshal.SetCount(list, count);
			Span<string[]> span = CollectionsMarshal.AsSpan(list);
			int num = 0;
			foreach (RtspHeader item in values)
			{
				span[num] = item;
				num++;
			}
			return list;
		}
	}

	public int Count => _headers.Count;

	public bool IsReadOnly => false;

	public RtspHeadersCollection()
	{
		_headers = new Dictionary<string, RtspHeader>(StringComparer.OrdinalIgnoreCase);
	}

	public IEnumerable<T> GetValues<T>(string key)
	{
		TypeConverter typeConverter = TypeDescriptor.GetConverter(typeof(T));
		string[] values = _headers[key].Values;
		string[] array = values;
		foreach (string text in array)
		{
			object obj = typeConverter.ConvertFromString(text);
			if (obj is T)
			{
				yield return (T)obj;
			}
		}
	}

	public void Add(string key, string value)
	{
		_headers.Add(key, new RtspHeader(key, new _003C_003Ez__ReadOnlySingleElementList<string>(value)));
	}

	public void Add(RtspHeader value)
	{
		_headers.Add(value.Name, value);
	}

	public bool ContainsKey(string key)
	{
		return _headers.ContainsKey(key);
	}

	public void Clear()
	{
		_headers.Clear();
	}

	public IEnumerator<RtspHeader> GetEnumerator()
	{
		return _headers.Values.GetEnumerator();
	}

	IEnumerator IEnumerable.GetEnumerator()
	{
		return GetEnumerator();
	}

	public bool TryGetValue(string key, [NotNullWhen(true)] out RtspHeader? value)
	{
		return _headers.TryGetValue(key, out value);
	}
}
