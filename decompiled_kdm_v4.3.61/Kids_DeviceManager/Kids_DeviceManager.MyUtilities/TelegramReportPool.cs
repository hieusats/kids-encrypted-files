using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Linq;
using System.Net.Http;
using System.Text.Json.Serialization;
using System.Threading;
using System.Threading.Tasks;
using _00A0;

namespace Kids_DeviceManager.MyUtilities;

public static class TelegramReportPool
{
	public class TelegramMessage
	{
		public string ChatID { get; set; } = "";

		public string ChatToken { get; set; } = "";

		public string Text { get; set; } = "";

		public string ParseMode { get; set; } = "None";

		public bool SaveToLog { get; set; }

		public string LogDirectory { get; set; } = "";
	}

	public class TelegramPoolStats
	{
		public long Sent { get; set; }

		public long Failed { get; set; }

		public long RateLimited { get; set; }

		public int Pending { get; set; }

		public int BotCount { get; set; }
	}

	public class TelegramAccountData
	{
		[JsonPropertyName("email")]
		public string Email { get; set; } = "";

		[JsonPropertyName("username")]
		public string Username { get; set; } = "";

		[JsonPropertyName("password")]
		public string Password { get; set; } = "";

		[JsonPropertyName("recoverymail")]
		public string RecoveryMail { get; set; } = "";

		[JsonPropertyName("twoFA")]
		public string TwoFA { get; set; } = "";

		[JsonPropertyName("cookies")]
		public string Cookies { get; set; } = "";

		[JsonPropertyName("notes")]
		public string Notes { get; set; } = "";

		[JsonPropertyName("details")]
		public string Details { get; set; } = "";

		[JsonPropertyName("status")]
		public string Status { get; set; } = "";

		[JsonPropertyName("successAt")]
		public string SuccessAt { get; set; } = "";

		[JsonPropertyName("shouldBackupRRS")]
		public bool ShouldBackupRRS { get; set; }
	}

	private static readonly ConcurrentDictionary<string, _2057> _botPools = new ConcurrentDictionary<string, _2057>();

	internal static readonly ConcurrentDictionary<string, SemaphoreSlim> FileLocks = new ConcurrentDictionary<string, SemaphoreSlim>();

	internal static readonly HttpClient HttpClient = new HttpClient
	{
		Timeout = TimeSpan.FromSeconds(15.0)
	};

	private static CancellationTokenSource? _cts;

	private static readonly object _lifecycleLock = new object();

	private static bool _isRunning;

	public static void Start()
	{
		lock (_lifecycleLock)
		{
			if (!_isRunning)
			{
				_cts = new CancellationTokenSource();
				_isRunning = true;
			}
		}
	}

	public static async Task StopAsync()
	{
		CancellationTokenSource cancellationTokenSource = null;
		lock (_lifecycleLock)
		{
			if (!_isRunning)
			{
				return;
			}
			cancellationTokenSource = _cts;
			_isRunning = false;
		}
		cancellationTokenSource?.Cancel();
		List<_2057> list = _botPools.Values.ToList();
		foreach (_2057 item in list)
		{
			try
			{
				await item._1680();
			}
			catch (Exception)
			{
			}
		}
		_botPools.Clear();
	}

	public static void Enqueue(TelegramMessage message)
	{
		if (message != null && !string.IsNullOrEmpty(message.ChatToken) && !string.IsNullOrEmpty(message.ChatID))
		{
			_botPools.GetOrAdd(message.ChatToken, (string token) => new _2057(token))._00A0(message);
		}
	}

	public static TelegramPoolStats GetStats()
	{
		long num = 0L;
		long num2 = 0L;
		long num3 = 0L;
		int num4 = 0;
		foreach (_2057 value in _botPools.Values)
		{
			(long, long, long, int) tuple = value._00A0();
			num += tuple.Item1;
			num2 += tuple.Item2;
			num3 += tuple.Item3;
			num4 += tuple.Item4;
		}
		return new TelegramPoolStats
		{
			Sent = num,
			Failed = num2,
			RateLimited = num3,
			Pending = num4,
			BotCount = _botPools.Count
		};
	}

	public static TelegramPoolStats? GetBotStats(string chatToken)
	{
		if (_botPools.TryGetValue(chatToken, out _2057 value))
		{
			(long, long, long, int) tuple = value._00A0();
			return new TelegramPoolStats
			{
				Sent = tuple.Item1,
				Failed = tuple.Item2,
				RateLimited = tuple.Item3,
				Pending = tuple.Item4,
				BotCount = 1
			};
		}
		return null;
	}
}
