using System;
using System.CodeDom.Compiler;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2;

internal static class AirPlayPublisherLoggers
{
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, ushort, Exception?> __AirTunesPublishedCallback = LoggerMessage.Define<ushort>(LogLevel.Information, new EventId(655326636, "AirTunesPublished"), "AirTunes Service [{port}] Published on mDns", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, ushort, Exception?> __AirPlayPublishedCallback = LoggerMessage.Define<ushort>(LogLevel.Information, new EventId(1522988713, "AirPlayPublished"), "AirPlay Service [{port}] Published on mDns", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[LoggerMessage(LogLevel.Information, "AirTunes Service [{port}] Published on mDns")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void AirTunesPublished(this ILogger logger, ushort port)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__AirTunesPublishedCallback(logger, port, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "AirPlay Service [{port}] Published on mDns")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void AirPlayPublished(this ILogger logger, ushort port)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__AirPlayPublishedCallback(logger, port, null);
		}
	}
}
