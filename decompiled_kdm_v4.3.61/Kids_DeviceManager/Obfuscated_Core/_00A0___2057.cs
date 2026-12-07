// Original obfuscated symbol: _00A0._2057 (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 0

using System;
using System.Buffers;
using System.Buffers.Binary;
using System.CodeDom.Compiler;
using System.Collections;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.ComponentModel;
using System.Configuration;
using System.Data.Common;
using System.Diagnostics;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Imaging;
using System.Drawing.Text;
using System.Globalization;
using System.IO;
using System.IO.Compression;
using System.Linq;
using System.Net;
using System.Net.Http;
using System.Net.Http.Headers;
using System.Net.Http.Json;
using System.Net.NetworkInformation;
using System.Net.Sockets;
using System.Reflection;
using System.Resources;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Runtime.Serialization.Json;
using System.Runtime.Versioning;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;
using System.Text.Json.Serialization;
using System.Text.RegularExpressions;
using System.Threading;
using System.Threading.Channels;
using System.Threading.Tasks;
using System.Threading.Tasks.Dataflow;
using System.Windows;
using System.Windows.Forms;
using System.Windows.Forms.Integration;
using System.Windows.Media;
using System.Windows.Threading;
using System.Xml;
using System.Xml.Linq;
using AdvancedSharpAdbClient;
using AdvancedSharpAdbClient.DeviceCommands;
using AdvancedSharpAdbClient.Exceptions;
using AdvancedSharpAdbClient.Models;
using AdvancedSharpAdbClient.Receivers;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models;
using AirPlay.Core2.Models.Configs;
using AirPlay.Core2.Models.Messages.Audio;
using AirPlay.Core2.Models.Messages.Mirror;
using AirPlay.Core2.Services;
using Dapper;
using Emgu.CV;
using Emgu.CV.CvEnum;
using Emgu.CV.Structure;
using FFmpeg.AutoGen;
using Kids_DeviceManager;
using Kids_DeviceManager.Data;
using Kids_DeviceManager.Functions;
using Kids_DeviceManager.Models;
using Kids_DeviceManager.MyUtilities;
using Kids_DeviceManager.Nodify_StateMachine;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;
using Kids_DeviceManager.Nodify_StateMachine.Controls;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.CommandResults;
using Kids_DeviceManager.Nodify_StateMachine.ScreenMirror;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Kids_DeviceManager.Services;
using Kids_DeviceManager.Services.SQL;
using Microsoft.CSharp.RuntimeBinder;

namespace _00A0;

internal sealed class _2057
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<string, SemaphoreSlim> _00A0;

		internal SemaphoreSlim _00A0(string P_0)
		{
			return new SemaphoreSlim(1, 1);
		}
	}

	private readonly string m__00A0;

	private readonly ConcurrentQueue<TelegramReportPool.TelegramMessage> m__00A0 = new ConcurrentQueue<TelegramReportPool.TelegramMessage>();

	private readonly SemaphoreSlim m__00A0 = new SemaphoreSlim(0);

	private const int m__00A0 = 10;

	private readonly SemaphoreSlim m__1680 = new SemaphoreSlim(10, 10);

	private readonly System.Threading.Timer m__00A0;

	private readonly CancellationTokenSource m__00A0 = new CancellationTokenSource();

	private readonly Task m__00A0;

	private readonly object m__00A0 = new object();

	private bool m__00A0;

	private long m__00A0;

	private long m__1680;

	private long m__2000;

	private readonly SemaphoreSlim m__2000 = new SemaphoreSlim(1, 1);

	private int m__1680 = 10;

	private readonly object m__1680 = new object();

	public _2057(string P_0)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = new System.Threading.Timer(delegate
		{
			lock (this.m__1680)
			{
				this.m__1680 = 10;
			}
		}, null, TimeSpan.FromSeconds(1.0), TimeSpan.FromSeconds(1.0));
		this.m__00A0 = true;
		this.m__00A0 = Task.Run(() => _1680(this.m__00A0.Token));
	}

	private async Task _00A0(CancellationToken P_0)
	{
		while (!P_0.IsCancellationRequested)
		{
			lock (this.m__1680)
			{
				if (this.m__1680 > 0)
				{
					this.m__1680--;
					return;
				}
			}
			await Task.Delay(50, P_0);
		}
		P_0.ThrowIfCancellationRequested();
	}

	public void _00A0(TelegramReportPool.TelegramMessage P_0)
	{
		if (P_0 != null)
		{
			this.m__00A0.Enqueue(P_0);
			this.m__00A0.Release();
		}
	}

	public (long Sent, long Failed, long RateLimited, int Pending) _00A0()
	{
		return (Sent: Interlocked.Read(in this.m__00A0), Failed: Interlocked.Read(in this.m__1680), RateLimited: Interlocked.Read(in this.m__2000), Pending: this.m__00A0.Count);
	}

	public async Task _1680()
	{
		lock (this.m__00A0)
		{
			if (!this.m__00A0)
			{
				return;
			}
			this.m__00A0 = false;
		}
		this.m__00A0.Cancel();
		try
		{
			await this.m__00A0;
		}
		catch (OperationCanceledException)
		{
		}
		this.m__00A0?.Dispose();
		this.m__00A0.Dispose();
	}

	private async Task _1680(CancellationToken P_0)
	{
		while (!P_0.IsCancellationRequested && this.m__00A0)
		{
			try
			{
				await this.m__00A0.WaitAsync(P_0);
			}
			catch (OperationCanceledException)
			{
				break;
			}
			TelegramReportPool.TelegramMessage result;
			while (this.m__00A0.TryDequeue(out result))
			{
				try
				{
					await _00A0(P_0);
					await _00A0(result, P_0);
				}
				catch (OperationCanceledException)
				{
					this.m__00A0.Enqueue(result);
					break;
				}
				catch (Exception)
				{
					Interlocked.Increment(ref this.m__1680);
				}
			}
		}
		TelegramReportPool.TelegramMessage result2;
		while (this.m__00A0.TryDequeue(out result2))
		{
			try
			{
				await _00A0(result2, CancellationToken.None);
			}
			catch (Exception)
			{
				Interlocked.Increment(ref this.m__1680);
			}
		}
	}

	private async Task _00A0(TelegramReportPool.TelegramMessage P_0, CancellationToken P_1)
	{
		string requestUri = "https://api.telegram.org/bot" + this.m__00A0 + "/sendMessage";
		Dictionary<string, object> value = new Dictionary<string, object>
		{
			["chat_id"] = P_0.ChatID,
			["text"] = P_0.Text,
			["parse_mode"] = P_0.ParseMode
		};
		string content = System.Text.Json.JsonSerializer.Serialize(value, new JsonSerializerOptions
		{
			DefaultIgnoreCondition = JsonIgnoreCondition.WhenWritingNull
		});
		int num = 0;
		int num2 = 3;
		bool flag = false;
		while (num < num2)
		{
			num++;
			try
			{
				StringContent content2 = new StringContent(content, Encoding.UTF8, "application/json");
				HttpResponseMessage httpResponseMessage = await TelegramReportPool.HttpClient.PostAsync(requestUri, content2, P_1);
				if (httpResponseMessage.IsSuccessStatusCode)
				{
					Interlocked.Increment(ref this.m__00A0);
					flag = true;
					break;
				}
				if (httpResponseMessage.StatusCode == HttpStatusCode.TooManyRequests)
				{
					Interlocked.Increment(ref this.m__2000);
					await Task.Delay(TimeSpan.FromSeconds(_00A0(await httpResponseMessage.Content.ReadAsStringAsync(P_1))), P_1);
					continue;
				}
				await httpResponseMessage.Content.ReadAsStringAsync(P_1);
				if (num < num2)
				{
					await Task.Delay(TimeSpan.FromSeconds(2.0), P_1);
				}
			}
			catch (TaskCanceledException) when (!P_1.IsCancellationRequested)
			{
				if (num < num2)
				{
					await Task.Delay(TimeSpan.FromSeconds(2.0), P_1);
				}
			}
			catch (OperationCanceledException)
			{
				throw;
			}
			catch (Exception ex3)
			{
				_ = ex3;
				if (num < num2)
				{
					await Task.Delay(TimeSpan.FromSeconds(2.0), P_1);
				}
			}
		}
		if (P_0.SaveToLog)
		{
			await _00A0(P_0, flag);
		}
		if (!flag)
		{
			Interlocked.Increment(ref this.m__1680);
		}
	}

	private async Task _00A0(TelegramReportPool.TelegramMessage P_0, bool P_1)
	{
		if (string.IsNullOrEmpty(P_0.LogDirectory))
		{
			return;
		}
		try
		{
			Directory.CreateDirectory(P_0.LogDirectory);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 1);
			defaultInterpolatedStringHandler.AppendLiteral("telegram_");
			defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyy-MM-dd");
			defaultInterpolatedStringHandler.AppendLiteral(".log");
			string path = defaultInterpolatedStringHandler.ToStringAndClear();
			string text = Path.Combine(P_0.LogDirectory, path);
			string value = (P_1 ? "SENT" : "FAILED");
			string value2 = P_0.Text.Replace("\r\n", "\\n").Replace("\n", "\\n").Replace("\r", "");
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 4);
			defaultInterpolatedStringHandler.AppendLiteral("[");
			defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyy-MM-dd HH:mm:ss");
			defaultInterpolatedStringHandler.AppendLiteral("] ");
			defaultInterpolatedStringHandler.AppendLiteral("[");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral("] ");
			defaultInterpolatedStringHandler.AppendLiteral("ChatID=");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.ChatID);
			defaultInterpolatedStringHandler.AppendLiteral(" | ");
			defaultInterpolatedStringHandler.AppendFormatted(value2);
			string text2 = defaultInterpolatedStringHandler.ToStringAndClear();
			SemaphoreSlim orAdd = TelegramReportPool.FileLocks.GetOrAdd(text, (string text3) => new SemaphoreSlim(1, 1));
			await orAdd.WaitAsync();
			try
			{
				await File.AppendAllTextAsync(text, text2 + Environment.NewLine);
			}
			finally
			{
				orAdd.Release();
			}
		}
		catch (Exception)
		{
		}
	}

	private static int _00A0(string P_0)
	{
		try
		{
			using JsonDocument jsonDocument = JsonDocument.Parse(P_0);
			if (jsonDocument.RootElement.TryGetProperty("parameters", out var value) && value.TryGetProperty("retry_after", out var value2))
			{
				return value2.GetInt32();
			}
		}
		catch
		{
		}
		return 5;
	}

	private static string _1680(string P_0)
	{
		if (string.IsNullOrEmpty(P_0) || P_0.Length < 8)
		{
			return "***";
		}
		return P_0.Substring(0, 4) + "***" + P_0.Substring(P_0.Length - 4);
	}

	[CompilerGenerated]
	private void _00A0(object? P_0)
	{
		lock (this.m__1680)
		{
			this.m__1680 = 10;
		}
	}

	[CompilerGenerated]
	private Task? _2000()
	{
		return _1680(this.m__00A0.Token);
	}
}
