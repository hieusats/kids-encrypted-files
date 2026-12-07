using System;
using System.CodeDom.Compiler;
using System.Net;
using AirPlay.Core2.Models.Messages.Rtsp;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2.Connections;

internal static class RtspConnectionLoggers
{
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, EndPoint?, Exception?> __RunningMessageLoopWorkerCallback = LoggerMessage.Define<EndPoint>(LogLevel.Information, new EventId(1138773491, "RunningMessageLoopWorker"), "Running message loop worker for client [{endPoint}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, EndPoint?, Exception?> __EndMessageLoopWorkerCallback = LoggerMessage.Define<EndPoint>(LogLevel.Information, new EventId(1746587619, "EndMessageLoopWorker"), "End message loop worker and close client [{endPoint}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, EndPoint?, Exception?> __ConnectionIdleCallback = LoggerMessage.Define<EndPoint>(LogLevel.Warning, new EventId(195451921, "ConnectionIdle"), "The connection [{endPoint}] is idle ", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, RtspRequestMessage.RequestType, string, Exception?> __RtspRequestMessageReceivedCallback = LoggerMessage.Define<string, RtspRequestMessage.RequestType, string>(LogLevel.Information, new EventId(204399315, "RtspRequestMessageReceived"), "RtspRequestMessage from [{activeRemote}] Received: [{requestType}] \"{requestPath}\"", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, RtspRequestMessage.RequestType, string, Exception?> __SendResponseMessageErrorCallback = LoggerMessage.Define<string, RtspRequestMessage.RequestType, string>(LogLevel.Warning, new EventId(1502259683, "SendResponseMessageError"), "Failed to send responseMessage to RtspRequestMessage from [{activeRemote}] Received: [{requestType}] \"{requestPath}\"", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, byte, Exception?> __UnknownFlagInPairVerifyCallback = LoggerMessage.Define<byte>(LogLevel.Error, new EventId(571304457, "UnknownFlagInPairVerify"), "Unknown flag in PairVerify process: [\"flag\": (byte){flag}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, Exception?> __PairVerifyFailedCallback = LoggerMessage.Define<string>(LogLevel.Error, new EventId(1233920525, "PairVerifyFailed"), "Pair Verify Failed for [{activeRemote}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, Exception?> __PairVerifiedCallback = LoggerMessage.Define<string>(LogLevel.Information, new EventId(804430679, "PairVerified"), "Pair Verified for [{activeRemote}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, byte, Exception?> __UnsupportedFairPlayVersionCallback = LoggerMessage.Define<byte>(LogLevel.Error, new EventId(1138681084, "UnsupportedFairPlayVersion"), "Unsupported fairplay version: [\"body[4]\": (byte){value}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	private static readonly Action<ILogger, string, Exception?> __FairPlaySetUpCallback = LoggerMessage.Define<string>(LogLevel.Information, new EventId(1928342390, "FairPlaySetUp"), "FairPlay is setup for [{activeRemote}]", new LogDefineOptions
	{
		SkipEnabledCheck = true
	});

	[LoggerMessage(LogLevel.Information, "Running message loop worker for client [{endPoint}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void RunningMessageLoopWorker(this ILogger logger, EndPoint? endPoint)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__RunningMessageLoopWorkerCallback(logger, endPoint, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "End message loop worker and close client [{endPoint}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void EndMessageLoopWorker(this ILogger logger, EndPoint? endPoint)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__EndMessageLoopWorkerCallback(logger, endPoint, null);
		}
	}

	[LoggerMessage(LogLevel.Warning, "The connection [{endPoint}] is idle ")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void ConnectionIdle(this ILogger logger, EndPoint? endPoint)
	{
		if (logger.IsEnabled(LogLevel.Warning))
		{
			__ConnectionIdleCallback(logger, endPoint, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "RtspRequestMessage from [{activeRemote}] Received: [{requestType}] \"{requestPath}\"")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void RtspRequestMessageReceived(this ILogger logger, string activeRemote, RtspRequestMessage.RequestType requestType, string requestPath)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__RtspRequestMessageReceivedCallback(logger, activeRemote, requestType, requestPath, null);
		}
	}

	[LoggerMessage(LogLevel.Warning, "Failed to send responseMessage to RtspRequestMessage from [{activeRemote}] Received: [{requestType}] \"{requestPath}\"")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void SendResponseMessageError(this ILogger logger, string activeRemote, RtspRequestMessage.RequestType requestType, string requestPath)
	{
		if (logger.IsEnabled(LogLevel.Warning))
		{
			__SendResponseMessageErrorCallback(logger, activeRemote, requestType, requestPath, null);
		}
	}

	[LoggerMessage(LogLevel.Error, "Unknown flag in PairVerify process: [\"flag\": (byte){flag}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void UnknownFlagInPairVerify(this ILogger logger, byte flag)
	{
		if (logger.IsEnabled(LogLevel.Error))
		{
			__UnknownFlagInPairVerifyCallback(logger, flag, null);
		}
	}

	[LoggerMessage(LogLevel.Error, "Pair Verify Failed for [{activeRemote}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void PairVerifyFailed(this ILogger logger, string activeRemote)
	{
		if (logger.IsEnabled(LogLevel.Error))
		{
			__PairVerifyFailedCallback(logger, activeRemote, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "Pair Verified for [{activeRemote}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void PairVerified(this ILogger logger, string activeRemote)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__PairVerifiedCallback(logger, activeRemote, null);
		}
	}

	[LoggerMessage(LogLevel.Error, "Unsupported fairplay version: [\"body[4]\": (byte){value}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void UnsupportedFairPlayVersion(this ILogger logger, byte value)
	{
		if (logger.IsEnabled(LogLevel.Error))
		{
			__UnsupportedFairPlayVersionCallback(logger, value, null);
		}
	}

	[LoggerMessage(LogLevel.Information, "FairPlay is setup for [{activeRemote}]")]
	[GeneratedCode("Microsoft.Extensions.Logging.Generators", "9.0.12.41916")]
	public static void FairPlaySetUp(this ILogger logger, string activeRemote)
	{
		if (logger.IsEnabled(LogLevel.Information))
		{
			__FairPlaySetUpCallback(logger, activeRemote, null);
		}
	}
}
