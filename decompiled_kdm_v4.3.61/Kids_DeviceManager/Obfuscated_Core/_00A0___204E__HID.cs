// Original obfuscated symbol: _00A0._204E (Obfuscar string literals restored inline)
// Inferred roles: HID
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

public class _204E
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<string, ConcurrentQueue<TaskCompletionSource<byte[]>>> _00A0;

		public static Func<ConcurrentQueue<TaskCompletionSource<byte[]>>, int> _00A0;

		internal ConcurrentQueue<TaskCompletionSource<byte[]>> _00A0(string P_0)
		{
			return new ConcurrentQueue<TaskCompletionSource<byte[]>>();
		}

		internal int _00A0(ConcurrentQueue<TaskCompletionSource<byte[]>> P_0)
		{
			return P_0.Count;
		}

		internal _204E _00A0()
		{
			return new _204E();
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public HttpListenerContext _00A0;

		public _204E _00A0;

		internal Task? _00A0()
		{
			return this._00A0._00A0(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public ConcurrentQueue<TaskCompletionSource<byte[]>> _00A0;

		public TaskCompletionSource<byte[]> _00A0;

		public string _00A0;

		internal void _00A0(Task P_0)
		{
			if (this._00A0.TryDequeue(out TaskCompletionSource<byte[]> result) && result == this._00A0)
			{
				result.TrySetException(new TimeoutException("Screenshot timeout for " + this._00A0));
			}
		}
	}

	private static readonly Lazy<_204E> m__00A0 = new Lazy<_204E>(() => new _204E());

	private readonly ConcurrentDictionary<string, ConcurrentQueue<TaskCompletionSource<byte[]>>> m__00A0 = new ConcurrentDictionary<string, ConcurrentQueue<TaskCompletionSource<byte[]>>>();

	private readonly ConcurrentDictionary<string, DateTime> m__00A0 = new ConcurrentDictionary<string, DateTime>();

	private HttpListener? m__00A0;

	private bool m__00A0;

	private int m__00A0 = 8080;

	public static _204E Instance => _204E.m__00A0.Value;

	public int PendingCount => this.m__00A0.Values.Sum((ConcurrentQueue<TaskCompletionSource<byte[]>> P_0) => P_0.Count);

	private _204E()
	{
	}

	public void _00A0(int P_0 = 8080)
	{
		if (this.m__00A0)
		{
			return;
		}
		try
		{
			this.m__00A0 = P_0;
			this.m__00A0 = new HttpListener();
			HttpListenerPrefixCollection prefixes = this.m__00A0.Prefixes;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(21, 1);
			defaultInterpolatedStringHandler.AppendLiteral("http://*:");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			defaultInterpolatedStringHandler.AppendLiteral("/screenshot/");
			prefixes.Add(defaultInterpolatedStringHandler.ToStringAndClear());
			this.m__00A0.Start();
			this.m__00A0 = true;
			global::_1680._204A._00A0(P_0);
			Task.Run((Func<Task?>)_00A0);
		}
		catch (Exception)
		{
		}
	}

	private async Task _00A0()
	{
		while (this.m__00A0 && this.m__00A0 != null && this.m__00A0.IsListening)
		{
			try
			{
				HttpListenerContext httpListenerContext = await this.m__00A0.GetContextAsync();
				Task.Run(() => _00A0(httpListenerContext));
			}
			catch (HttpListenerException ex) when (ex.ErrorCode == 995)
			{
				break;
			}
			catch (Exception)
			{
			}
		}
	}

	private async Task _00A0(HttpListenerContext P_0)
	{
		HttpListenerRequest request = P_0.Request;
		HttpListenerResponse response = P_0.Response;
		try
		{
			string text = request.Headers["X-Device-IP"];
			if (string.IsNullOrEmpty(text))
			{
				text = request.QueryString["device"];
			}
			if (string.IsNullOrEmpty(text))
			{
				text = request.RemoteEndPoint?.Address?.ToString() ?? "unknown";
			}
			_ = request.Headers["X-Device-Name"];
			try
			{
				byte[] array;
				using (MemoryStream memoryStream = new MemoryStream())
				{
					await request.InputStream.CopyToAsync(memoryStream);
					array = memoryStream.ToArray();
				}
				if (array.Length == 0)
				{
					response.StatusCode = 400;
					await _00A0(response, "Empty data");
					return;
				}
				_00A0(text, array);
			}
			catch (IOException)
			{
			}
			response.StatusCode = 200;
			await _00A0(response, "OK");
		}
		catch (Exception ex2)
		{
			response.StatusCode = 500;
			await _00A0(response, "Error: " + ex2.Message);
		}
		finally
		{
			response.Close();
		}
	}

	private static async Task _00A0(HttpListenerResponse P_0, string P_1)
	{
		byte[] bytes = Encoding.UTF8.GetBytes(P_1);
		await P_0.OutputStream.WriteAsync(bytes, 0, bytes.Length);
		await P_0.OutputStream.FlushAsync();
	}

	public void _1680()
	{
		if (this.m__00A0)
		{
			this.m__00A0 = false;
			this.m__00A0?.Stop();
			this.m__00A0?.Close();
			this.m__00A0 = null;
		}
	}

	public Task<byte[]> _00A0(string P_0, int P_1 = 10000)
	{
		TaskCompletionSource<byte[]> taskCompletionSource = new TaskCompletionSource<byte[]>(TaskCreationOptions.RunContinuationsAsynchronously);
		ConcurrentQueue<TaskCompletionSource<byte[]>> orAdd = this.m__00A0.GetOrAdd(P_0, (string text) => new ConcurrentQueue<TaskCompletionSource<byte[]>>());
		orAdd.Enqueue(taskCompletionSource);
		Task.Delay(P_1).ContinueWith(delegate
		{
			if (orAdd.TryDequeue(out TaskCompletionSource<byte[]> result) && result == taskCompletionSource)
			{
				result.TrySetException(new TimeoutException("Screenshot timeout for " + P_0));
			}
		});
		return taskCompletionSource.Task;
	}

	public void _00A0(string P_0, byte[] P_1)
	{
		if (this.m__00A0.TryGetValue(P_0, out ConcurrentQueue<TaskCompletionSource<byte[]>> value) && value.TryDequeue(out var result))
		{
			result.TrySetResult(P_1);
		}
	}

	public void _00A0(string P_0, string P_1)
	{
		if (this.m__00A0.TryGetValue(P_0, out ConcurrentQueue<TaskCompletionSource<byte[]>> value) && value.TryDequeue(out var result))
		{
			result.TrySetException(new Exception("Screenshot failed: " + P_1));
			this.m__00A0.TryRemove(P_0, out var _);
		}
	}

	public void _00A0(string P_0)
	{
		if (this.m__00A0.TryGetValue(P_0, out ConcurrentQueue<TaskCompletionSource<byte[]>> value))
		{
			TaskCompletionSource<byte[]> result;
			while (value.TryDequeue(out result))
			{
				result.TrySetCanceled();
			}
			this.m__00A0.TryRemove(P_0, out var _);
		}
	}

	public bool _1680(string P_0)
	{
		if (this.m__00A0.TryGetValue(P_0, out ConcurrentQueue<TaskCompletionSource<byte[]>> value))
		{
			return !value.IsEmpty;
		}
		return false;
	}

	public async Task<byte[]?> _00A0(global::_2006._2048 P_0, CancellationToken P_1 = default(CancellationToken))
	{
		if (P_0 == null)
		{
			throw new ArgumentNullException("device");
		}
		if (string.IsNullOrEmpty(P_0.Address))
		{
			throw new ArgumentException("Device address is empty");
		}
		try
		{
			string address = P_0.Address;
			Task<byte[]> task = _00A0(address, 15000);
			P_0._CommandResults._00A0("SCREEN_SHOT_PATH", string.Empty);
			await new global::_1680._202A()._2004(P_0);
			P_1.ThrowIfCancellationRequested();
			return await task.ConfigureAwait(continueOnCapturedContext: false);
		}
		catch (TimeoutException)
		{
			return null;
		}
		catch (Exception)
		{
			return null;
		}
	}

	public async Task<string?> _00A0(global::_2006._2048 P_0, string P_1, string? customFileName = null, CancellationToken P_3 = default(CancellationToken))
	{
		if (P_0 == null)
		{
			throw new ArgumentNullException("device");
		}
		if (string.IsNullOrEmpty(P_1))
		{
			throw new ArgumentException("Save directory is empty");
		}
		try
		{
			Directory.CreateDirectory(P_1);
			byte[] array = await _00A0(P_0, P_3);
			if (array == null || array.Length == 0)
			{
				return null;
			}
			string value = P_0.Address.Replace(".", "_");
			string text = customFileName;
			if (text == null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(12, 2);
				defaultInterpolatedStringHandler.AppendLiteral("screenshot_");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral("_");
				defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyy-MM-dd_HH-mm-ss");
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			string text2 = text;
			string text3 = Path.Combine(P_1, text2 + ".png");
			await File.WriteAllBytesAsync(text3, array, P_3);
			return text3;
		}
		catch (Exception)
		{
			return null;
		}
	}

	public void _2000(string P_0)
	{
		if (this.m__00A0.TryGetValue(P_0, out ConcurrentQueue<TaskCompletionSource<byte[]>> value))
		{
			TaskCompletionSource<byte[]> result;
			while (value.TryDequeue(out result))
			{
				result.TrySetCanceled();
			}
			this.m__00A0.TryRemove(P_0, out ConcurrentQueue<TaskCompletionSource<byte[]>> _);
		}
		this.m__00A0.TryRemove(P_0, out var _);
	}

	public void _2000()
	{
		foreach (string item in this.m__00A0.Keys.ToList())
		{
			_2000(item);
		}
	}

	public long _2001()
	{
		return this.m__00A0.Count * 10 * 1024 * 1024;
	}
}
