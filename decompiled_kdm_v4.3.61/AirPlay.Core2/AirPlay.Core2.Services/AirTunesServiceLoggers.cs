using System;
using System.CodeDom.Compiler;
using System.Collections;
using System.Collections.Generic;
using System.ComponentModel;
using System.Net;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2.Services;

internal static class AirTunesServiceLoggers
{
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	[EditorBrowsable(EditorBrowsableState.Never)]
	private readonly struct __DevicePairedStruct : IReadOnlyList<KeyValuePair<string, object?>>, IEnumerable<KeyValuePair<string, object?>>, IEnumerable, IReadOnlyCollection<KeyValuePair<string, object?>>
	{
		private readonly string _name;

		private readonly string? _model;

		public static readonly Func<__DevicePairedStruct, Exception?, string> Format = (__DevicePairedStruct state, Exception? ex) => state.ToString();

		public int Count => 3;

		public KeyValuePair<string, object?> this[int index] => index switch
		{
			0 => new KeyValuePair<string, object>("name", _name), 
			1 => new KeyValuePair<string, object>("model", _model), 
			2 => new KeyValuePair<string, object>("{OriginalFormat}", "Device [\"{model}\": \"{name}\"] Session Paired"), 
			_ => throw new IndexOutOfRangeException("index"), 
		};

		public __DevicePairedStruct(string name, string? model)
		{
			_name = name;
			_model = model;
		}

		public override string ToString()
		{
			string model = _model;
			string name = _name;
			return $"Device [\"{model}\": \"{name}\"] Session Paired";
		}

		public IEnumerator<KeyValuePair<string, object?>> GetEnumerator()
		{
			for (int i = 0; i < 3; i++)
			{
				yield return this[i];
			}
		}

		IEnumerator IEnumerable.GetEnumerator()
		{
			return GetEnumerator();
		}
	}

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	[EditorBrowsable(EditorBrowsableState.Never)]
	private readonly struct __DeviceDisconnectedStruct : IReadOnlyList<KeyValuePair<string, object?>>, IEnumerable<KeyValuePair<string, object?>>, IEnumerable, IReadOnlyCollection<KeyValuePair<string, object?>>
	{
		private readonly string _name;

		private readonly string? _model;

		public static readonly Func<__DeviceDisconnectedStruct, Exception?, string> Format = (__DeviceDisconnectedStruct state, Exception? ex) => state.ToString();

		public int Count => 3;

		public KeyValuePair<string, object?> this[int index] => index switch
		{
			0 => new KeyValuePair<string, object>("name", _name), 
			1 => new KeyValuePair<string, object>("model", _model), 
			2 => new KeyValuePair<string, object>("{OriginalFormat}", "Device [\"{model}\": \"{name}\"] Session Disconnected"), 
			_ => throw new IndexOutOfRangeException("index"), 
		};

		public __DeviceDisconnectedStruct(string name, string? model)
		{
			_name = name;
			_model = model;
		}

		public override string ToString()
		{
			string model = _model;
			string name = _name;
			return $"Device [\"{model}\": \"{name}\"] Session Disconnected";
		}

		public IEnumerator<KeyValuePair<string, object?>> GetEnumerator()
		{
			for (int i = 0; i < 3; i++)
			{
				yield return this[i];
			}
		}

		IEnumerator IEnumerable.GetEnumerator()
		{
			return GetEnumerator();
		}
	}

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, EndPoint?, Exception?> __RtspClientAccpetedCallback = LoggerMessage.Define<EndPoint>(LogLevel.Information, new EventId(2088337200, "RtspClientAccpeted"), "Client from [{endPoint}] accepted, creating RtspConnection..", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[LoggerMessage(LogLevel.Information, "Client from [{endPoint}] accepted, creating RtspConnection..")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void RtspClientAccpeted(this ILogger logger, EndPoint? endPoint)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__RtspClientAccpetedCallback(logger, endPoint, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "Device [\"{model}\": \"{name}\"] Session Paired")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void DevicePaired(this ILogger logger, string name, string? model)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			logger.Log(LogLevel.Information, new EventId(1939373870, "DevicePaired"), new __DevicePairedStruct(name, model), null, __DevicePairedStruct.Format);
		}
	}

	[LoggerMessage(LogLevel.Information, "Device [\"{model}\": \"{name}\"] Session Disconnected")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void DeviceDisconnected(this ILogger logger, string name, string? model)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			logger.Log(LogLevel.Information, new EventId(2094275536, "DeviceDisconnected"), new __DeviceDisconnectedStruct(name, model), null, __DeviceDisconnectedStruct.Format);
		}
	}
}
