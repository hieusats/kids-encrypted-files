using System;
using System.CodeDom.Compiler;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2.Models;

internal static class DeviceSessionLoggers
{
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, string, Exception?> __ControllerCreatedCallback = LoggerMessage.Define<string, string>(LogLevel.Information, new EventId(1551499183, "ControllerCreated"), "[{controllerTypeName}] controller created for device [{deviceSessionName}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, string, Exception?> __ControllerClosedCallback = LoggerMessage.Define<string, string>(LogLevel.Information, new EventId(1400567857, "ControllerClosed"), "[{controllerTypeName}] controller closed for device [{deviceSessionName}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, Exception?> __DacpServiceFoundCallback = LoggerMessage.Define<string>(LogLevel.Information, new EventId(1043042080, "DacpServiceFound"), "Dacp service found for device [{deviceSessionName}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[LoggerMessage(LogLevel.Information, "[{controllerTypeName}] controller created for device [{deviceSessionName}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void ControllerCreated(this ILogger logger, string controllerTypeName, string deviceSessionName)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__ControllerCreatedCallback(logger, controllerTypeName, deviceSessionName, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "[{controllerTypeName}] controller closed for device [{deviceSessionName}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void ControllerClosed(this ILogger logger, string controllerTypeName, string deviceSessionName)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__ControllerClosedCallback(logger, controllerTypeName, deviceSessionName, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "Dacp service found for device [{deviceSessionName}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void DacpServiceFound(this ILogger logger, string deviceSessionName)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__DacpServiceFoundCallback(logger, deviceSessionName, null);
		}
	}
}
