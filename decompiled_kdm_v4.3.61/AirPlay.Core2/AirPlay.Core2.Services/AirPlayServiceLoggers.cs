using System;
using System.CodeDom.Compiler;
using System.Net;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2.Services;

internal static class AirPlayServiceLoggers
{
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, EndPoint?, Exception?> __HttpClientAccpetedCallback = LoggerMessage.Define<EndPoint>(LogLevel.Information, new EventId(1357783209, "HttpClientAccpeted"), "Client from [{endPoint}] accepted, creating HttpConnection..", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[LoggerMessage(LogLevel.Information, "Client from [{endPoint}] accepted, creating HttpConnection..")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void HttpClientAccpeted(this ILogger logger, EndPoint? endPoint)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__HttpClientAccpetedCallback(logger, endPoint, null);
		}
	}
}
