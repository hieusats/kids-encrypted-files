using System;
using System.CodeDom.Compiler;
using System.Net;
using System.Net.Http;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2.Connections;

internal static class ModifiedHttpConnectionLoggers
{
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, IPEndPoint, HttpMethod, Uri?, Exception?> __HttpRequestMessageReceivedCallback = LoggerMessage.Define<IPEndPoint, HttpMethod, Uri>(LogLevel.Information, new EventId(980524590, "HttpRequestMessageReceived"), "HttpRequestMessage from [{iPEndPoint}] Received: [{method}] \"{requestPath}\"", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, IPEndPoint, HttpMethod, Uri?, Exception?> __SendResponseMessageErrorCallback = LoggerMessage.Define<IPEndPoint, HttpMethod, Uri>(LogLevel.Warning, new EventId(1502259683, "SendResponseMessageError"), "Failed to send responseMessage to HttpRequestMessage from [{iPEndPoint}] Received: [{requestType}] \"{requestPath}\"", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[LoggerMessage(LogLevel.Information, "HttpRequestMessage from [{iPEndPoint}] Received: [{method}] \"{requestPath}\"")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void HttpRequestMessageReceived(this ILogger logger, IPEndPoint iPEndPoint, HttpMethod method, Uri? requestPath)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__HttpRequestMessageReceivedCallback(logger, iPEndPoint, method, requestPath, null);
		}
	}

	[LoggerMessage(LogLevel.Warning, "Failed to send responseMessage to HttpRequestMessage from [{iPEndPoint}] Received: [{requestType}] \"{requestPath}\"")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void SendResponseMessageError(this ILogger logger, IPEndPoint iPEndPoint, HttpMethod requestType, Uri? requestPath)
	{
		if (logger.IsEnabled(LogLevel.Warning))
		{
			__SendResponseMessageErrorCallback(logger, iPEndPoint, requestType, requestPath, null);
		}
	}
}
