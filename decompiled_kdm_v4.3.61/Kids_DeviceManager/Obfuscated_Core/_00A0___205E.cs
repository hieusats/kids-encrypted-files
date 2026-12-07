// Original obfuscated symbol: _00A0._205E (Obfuscar string literals restored inline)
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

public sealed class _205E
{
	private sealed class _00A0
	{
		[CompilerGenerated]
		private string m__00A0 = "";

		[CompilerGenerated]
		private DateTime m__00A0;

		[CompilerGenerated]
		private DateTime _1680;

		public string ApiKey
		{
			[CompilerGenerated]
			get
			{
				return this.m__00A0;
			}
			[CompilerGenerated]
			set
			{
				this.m__00A0 = text;
			}
		}

		public DateTime CachedAt
		{
			[CompilerGenerated]
			get
			{
				return this.m__00A0;
			}
			[CompilerGenerated]
			set
			{
				this.m__00A0 = dateTime;
			}
		}

		public DateTime ExpiresAt
		{
			[CompilerGenerated]
			get
			{
				return _1680;
			}
			[CompilerGenerated]
			set
			{
				_1680 = dateTime;
			}
		}

		public bool _00A0()
		{
			if (!string.IsNullOrEmpty(ApiKey))
			{
				return DateTime.UtcNow < ExpiresAt;
			}
			return false;
		}
	}

	[Serializable]
	[CompilerGenerated]
	private sealed class _1680
	{
		public static readonly _1680 _00A0 = new _1680();

		internal _205E _00A0()
		{
			return new _205E();
		}
	}

	private static readonly Lazy<_205E> m__00A0 = new Lazy<_205E>(() => new _205E());

	private static readonly HttpClient m__00A0 = new HttpClient
	{
		Timeout = TimeSpan.FromSeconds(30.0)
	};

	private static readonly JsonSerializerOptions m__00A0 = new JsonSerializerOptions
	{
		PropertyNameCaseInsensitive = true,
		NumberHandling = JsonNumberHandling.AllowReadingFromString,
		Converters = { (System.Text.Json.Serialization.JsonConverter)new FlexibleLongConverter() }
	};

	private readonly ConcurrentDictionary<string, _00A0> m__00A0 = new ConcurrentDictionary<string, _00A0>();

	private readonly SemaphoreSlim m__00A0 = new SemaphoreSlim(1, 1);

	public static _205E Instance => _205E.m__00A0.Value;

	private _205E()
	{
	}

	public async Task<string?> _00A0(string P_0, string P_1, string P_2, int P_3, CancellationToken P_4)
	{
		string key = P_0.TrimEnd('/') + "|" + P_1;
		if (this.m__00A0.TryGetValue(key, out _00A0 value) && value._00A0())
		{
			return value.ApiKey;
		}
		await this.m__00A0.WaitAsync(P_4);
		try
		{
			if (this.m__00A0.TryGetValue(key, out value) && value._00A0())
			{
				return value.ApiKey;
			}
			string text = await _1680(P_0, P_1, P_2, P_3, P_4);
			if (!string.IsNullOrEmpty(text))
			{
				this.m__00A0[key] = new _00A0
				{
					ApiKey = text,
					CachedAt = DateTime.UtcNow,
					ExpiresAt = DateTime.UtcNow.AddHours(12.0)
				};
				_ = text[..Math.Min(8, text.Length)];
			}
			return text;
		}
		finally
		{
			this.m__00A0.Release();
		}
	}

	public void _00A0(string P_0, string P_1)
	{
		string key = P_0.TrimEnd('/') + "|" + P_1;
		this.m__00A0.TryRemove(key, out _00A0 _);
	}

	public void _00A0()
	{
		this.m__00A0.Clear();
	}

	private async Task<string?> _1680(string P_0, string P_1, string P_2, int P_3, CancellationToken P_4)
	{
		string requestUri = P_0.TrimEnd('/') + "/api/auth/login";
		try
		{
			StringContent content = new StringContent(System.Text.Json.JsonSerializer.Serialize(new _206A
			{
				Username = P_1,
				Password = P_2
			}), Encoding.UTF8, "application/json");
			using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_4);
			cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(P_3));
			HttpResponseMessage httpResponseMessage = await _205E.m__00A0.PostAsync(requestUri, content, cancellationTokenSource.Token);
			string json = await httpResponseMessage.Content.ReadAsStringAsync(cancellationTokenSource.Token);
			if (!httpResponseMessage.IsSuccessStatusCode)
			{
				return null;
			}
			return System.Text.Json.JsonSerializer.Deserialize<_2061>(json, _205E.m__00A0)?.ApiKey;
		}
		catch (Exception)
		{
			return null;
		}
	}

	public async Task<_2060> _00A0(string P_0, string P_1, string P_2, int P_3, int P_4, int P_5, CancellationToken P_6)
	{
		_2060 obj = await _1680(P_0, P_1, P_2, P_3, P_4, P_5, P_6);
		if (obj.Status == _205F._1680)
		{
			_00A0(P_0, P_1);
			obj = await _1680(P_0, P_1, P_2, P_3, P_4, P_5, P_6);
		}
		return obj;
	}

	private async Task<_2060> _1680(string P_0, string P_1, string P_2, int P_3, int P_4, int P_5, CancellationToken P_6)
	{
		string text = await _00A0(P_0, P_1, P_2, P_5, P_6);
		if (string.IsNullOrEmpty(text))
		{
			return new _2060
			{
				Status = _205F._1680,
				ErrorMessage = "Cannot get API key"
			};
		}
		string requestUri = P_0.TrimEnd('/') + "/api/buy";
		try
		{
			StringContent content = new StringContent(System.Text.Json.JsonSerializer.Serialize(new _206B
			{
				ApiKey = text,
				ProductId = P_3,
				Quantity = P_4
			}), Encoding.UTF8, "application/json");
			using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_6);
			cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(P_5));
			HttpResponseMessage httpResponseMessage = await _205E.m__00A0.PostAsync(requestUri, content, cancellationTokenSource.Token);
			string text2 = await httpResponseMessage.Content.ReadAsStringAsync(cancellationTokenSource.Token);
			if (httpResponseMessage.StatusCode == HttpStatusCode.Unauthorized)
			{
				return new _2060
				{
					Status = _205F._1680,
					ErrorMessage = "401 Unauthorized"
				};
			}
			if (!httpResponseMessage.IsSuccessStatusCode)
			{
				_2060 obj = new _2060
				{
					Status = _205F._2001
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 2);
				defaultInterpolatedStringHandler.AppendLiteral("HTTP ");
				defaultInterpolatedStringHandler.AppendFormatted((int)httpResponseMessage.StatusCode);
				defaultInterpolatedStringHandler.AppendLiteral(": ");
				defaultInterpolatedStringHandler.AppendFormatted(text2);
				obj.ErrorMessage = defaultInterpolatedStringHandler.ToStringAndClear();
				return obj;
			}
			try
			{
				_2062 obj2 = System.Text.Json.JsonSerializer.Deserialize<_2062>(text2, _205E.m__00A0);
				if (obj2 == null)
				{
					return new _2060
					{
						Status = _205F._2000,
						ErrorMessage = "Deserialize returned null. Raw: " + _00A0(text2, 200)
					};
				}
				return new _2060
				{
					Status = _205F._00A0,
					Data = obj2
				};
			}
			catch (System.Text.Json.JsonException ex)
			{
				_2060 obj3 = new _2060
				{
					Status = _205F._2000
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 2);
				defaultInterpolatedStringHandler.AppendLiteral("JSON parse error: ");
				defaultInterpolatedStringHandler.AppendFormatted(ex.Message);
				defaultInterpolatedStringHandler.AppendLiteral(". ");
				defaultInterpolatedStringHandler.AppendLiteral("Raw: ");
				defaultInterpolatedStringHandler.AppendFormatted(_00A0(text2, 200));
				obj3.ErrorMessage = defaultInterpolatedStringHandler.ToStringAndClear();
				return obj3;
			}
			catch (Exception ex2)
			{
				_2060 obj4 = new _2060
				{
					Status = _205F._2000
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(20, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Parse error: ");
				defaultInterpolatedStringHandler.AppendFormatted(ex2.Message);
				defaultInterpolatedStringHandler.AppendLiteral(". ");
				defaultInterpolatedStringHandler.AppendLiteral("Raw: ");
				defaultInterpolatedStringHandler.AppendFormatted(_00A0(text2, 200));
				obj4.ErrorMessage = defaultInterpolatedStringHandler.ToStringAndClear();
				return obj4;
			}
		}
		catch (TaskCanceledException)
		{
			return new _2060
			{
				Status = _205F._2002,
				ErrorMessage = "Request timeout"
			};
		}
		catch (HttpRequestException ex4)
		{
			return new _2060
			{
				Status = _205F._2002,
				ErrorMessage = "HTTP request error: " + ex4.Message
			};
		}
		catch (Exception ex5)
		{
			return new _2060
			{
				Status = _205F._2003,
				ErrorMessage = ex5.Message
			};
		}
	}

	private static string _00A0(string P_0, int P_1)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return "";
		}
		if (P_0.Length > P_1)
		{
			return P_0.Substring(0, P_1) + "...";
		}
		return P_0;
	}

	public async Task<_2063?> _00A0(string P_0, string P_1, string P_2, string P_3, string P_4, int P_5, CancellationToken P_6)
	{
		_2063 obj = await _1680(P_0, P_1, P_2, P_3, P_4, P_5, P_6);
		if (obj == null || obj.NeedsAuth)
		{
			_00A0(P_0, P_1);
			obj = await _1680(P_0, P_1, P_2, P_3, P_4, P_5, P_6);
		}
		return obj;
	}

	private async Task<_2063?> _1680(string P_0, string P_1, string P_2, string P_3, string P_4, int P_5, CancellationToken P_6)
	{
		string text = await _00A0(P_0, P_1, P_2, P_5, P_6);
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		string requestUri = P_0.TrimEnd('/') + "/api/read_email";
		try
		{
			StringContent content = new StringContent(System.Text.Json.JsonSerializer.Serialize(new _206C
			{
				ApiKey = text,
				Email = P_3,
				Keyword = P_4
			}), Encoding.UTF8, "application/json");
			using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_6);
			cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(P_5));
			HttpResponseMessage httpResponseMessage = await _205E.m__00A0.PostAsync(requestUri, content, cancellationTokenSource.Token);
			string json = await httpResponseMessage.Content.ReadAsStringAsync(cancellationTokenSource.Token);
			if (httpResponseMessage.StatusCode == HttpStatusCode.Unauthorized)
			{
				return new _2063
				{
					NeedsAuth = true
				};
			}
			if (!httpResponseMessage.IsSuccessStatusCode)
			{
				return null;
			}
			return System.Text.Json.JsonSerializer.Deserialize<_2063>(json, _205E.m__00A0);
		}
		catch (Exception)
		{
			return null;
		}
	}

	public async Task<string?> _00A0(string P_0, string P_1, string P_2, string P_3, int P_4, CancellationToken P_5)
	{
		string text = await _00A0(P_0, P_1, P_2, P_4, P_5);
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		string requestUri = P_0.TrimEnd('/') + "/api/refund";
		try
		{
			StringContent content = new StringContent(System.Text.Json.JsonSerializer.Serialize(new _206D
			{
				ApiKey = text,
				Email = P_3
			}), Encoding.UTF8, "application/json");
			using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_5);
			cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(P_4));
			return await (await _205E.m__00A0.PostAsync(requestUri, content, cancellationTokenSource.Token)).Content.ReadAsStringAsync(cancellationTokenSource.Token);
		}
		catch (Exception)
		{
			return null;
		}
	}
}
