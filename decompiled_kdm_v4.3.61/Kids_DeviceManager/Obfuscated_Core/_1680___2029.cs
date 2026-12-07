// Original obfuscated symbol: _1680._2029 (Obfuscar string literals restored inline)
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

namespace _1680;

public static class _2029
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<(Task task, CancellationTokenSource cts), bool> _00A0;

		public static Func<(Task task, CancellationTokenSource cts), Task> _00A0;

		public static Func<KeyValuePair<string, (Task task, CancellationTokenSource cts)>, string> _00A0;

		internal bool _00A0((Task task, CancellationTokenSource cts) x)
		{
			if (x.task != null)
			{
				return !x.task.IsCompleted;
			}
			return false;
		}

		internal Task _1680((Task task, CancellationTokenSource cts) x)
		{
			return x.task;
		}

		internal string _00A0(KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp)
		{
			return kvp.Key;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public string _00A0;

		internal bool _00A0(KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp)
		{
			if (kvp.Key.StartsWith(this._00A0, StringComparison.OrdinalIgnoreCase) && kvp.Value.task != null)
			{
				return !kvp.Value.task.IsCompleted;
			}
			return false;
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public string _00A0;

		internal bool _00A0(KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp)
		{
			if (kvp.Key.StartsWith(this._00A0, StringComparison.OrdinalIgnoreCase) && kvp.Value.task != null)
			{
				return !kvp.Value.task.IsCompleted;
			}
			return false;
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public string _00A0;

		internal bool _00A0(KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp)
		{
			return kvp.Key.Contains(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public string _00A0;

		internal bool _00A0(KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp)
		{
			return kvp.Key.Contains(this._00A0);
		}
	}

	private static readonly Dictionary<string, (Task task, CancellationTokenSource cts)> m__00A0 = new Dictionary<string, (Task, CancellationTokenSource)>();

	private static readonly object m__00A0 = new object();

	public static async Task _00A0(string P_0, Func<CancellationToken, Task> P_1, int P_2 = 0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return;
		}
		lock (_2029.m__00A0)
		{
			if (_2029.m__00A0.TryGetValue(P_0, out (Task, CancellationTokenSource) value))
			{
				try
				{
					value.Item2?.Cancel();
				}
				catch
				{
				}
			}
		}
		CancellationTokenSource cancellationTokenSource = new CancellationTokenSource();
		if (P_2 > 0)
		{
			cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(P_2));
		}
		lock (_2029.m__00A0)
		{
			_2029.m__00A0[P_0] = (null, cancellationTokenSource);
		}
		Task task = P_1(cancellationTokenSource.Token);
		lock (_2029.m__00A0)
		{
			_2029.m__00A0[P_0] = (task, cancellationTokenSource);
		}
		try
		{
			await task;
		}
		catch (OperationCanceledException)
		{
		}
		catch (Exception)
		{
		}
		lock (_2029.m__00A0)
		{
			if (_2029.m__00A0.TryGetValue(P_0, out (Task, CancellationTokenSource) value2) && value2.Item1 == task)
			{
				_2029.m__00A0.Remove(P_0);
				cancellationTokenSource.Dispose();
			}
		}
	}

	public static void _00A0(string P_0)
	{
		if (_2029.m__00A0.TryGetValue(P_0, out (Task, CancellationTokenSource) value))
		{
			try
			{
				value.Item2.Cancel();
			}
			catch
			{
			}
		}
	}

	public static async Task _00A0(string P_0, int P_1 = 3000)
	{
		if (!_2029.m__00A0.TryGetValue(P_0, out (Task, CancellationTokenSource) value))
		{
			return;
		}
		try
		{
			value.Item2.Cancel();
		}
		catch
		{
		}
		try
		{
			if (value.Item1 != null)
			{
				await value.Item1.WaitAsync(TimeSpan.FromMilliseconds(P_1));
			}
		}
		catch (TimeoutException)
		{
		}
		catch (OperationCanceledException)
		{
		}
		catch
		{
		}
	}

	public static void _00A0()
	{
		foreach (KeyValuePair<string, (Task, CancellationTokenSource)> item in _2029.m__00A0.ToList())
		{
			try
			{
				var (task, cancellationTokenSource) = item.Value;
				cancellationTokenSource?.Cancel();
				cancellationTokenSource?.Dispose();
				if (task != null && !task.IsCompleted)
				{
					try
					{
						task.Wait(TimeSpan.FromSeconds(5.0));
					}
					catch (AggregateException)
					{
					}
				}
				((IDisposable)task)?.Dispose();
			}
			catch (Exception)
			{
			}
		}
	}

	public static async Task _00A0(TimeSpan P_0)
	{
		List<Task> list = new List<Task>();
		list.AddRange(from x in _2029.m__00A0.Values
			where x.task != null && !x.task.IsCompleted
			select x.task);
		if (list.Count > 0)
		{
			Task task = Task.Delay(P_0);
			await Task.WhenAny(Task.WhenAll(list), task);
		}
		_00A0();
	}

	public static async Task _1680(string P_0, int P_1 = 5)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return;
		}
		List<KeyValuePair<string, (Task task, CancellationTokenSource cts)>> list;
		lock (_2029.m__00A0)
		{
			list = _2029.m__00A0.Where<KeyValuePair<string, (Task, CancellationTokenSource)>>((KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp) => kvp.Key.Contains(P_0)).ToList();
		}
		if (list.Count == 0)
		{
			return;
		}
		foreach (KeyValuePair<string, (Task, CancellationTokenSource)> item in list)
		{
			try
			{
				var (task, cancellationTokenSource) = item.Value;
				cancellationTokenSource?.Cancel();
				if (task != null && !task.IsCompleted)
				{
					try
					{
						await task.WaitAsync(TimeSpan.FromSeconds(P_1));
					}
					catch (TimeoutException)
					{
					}
					catch (OperationCanceledException)
					{
					}
				}
				cancellationTokenSource?.Dispose();
				((IDisposable)task)?.Dispose();
			}
			catch (Exception)
			{
			}
		}
		lock (_2029.m__00A0)
		{
			foreach (KeyValuePair<string, (Task, CancellationTokenSource)> item2 in list)
			{
				_2029.m__00A0.Remove(item2.Key);
			}
		}
	}

	public static void _2000(string P_0, int P_1 = 5)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return;
		}
		List<KeyValuePair<string, (Task, CancellationTokenSource)>> list;
		lock (_2029.m__00A0)
		{
			list = _2029.m__00A0.Where<KeyValuePair<string, (Task, CancellationTokenSource)>>((KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp) => kvp.Key.Contains(P_0)).ToList();
		}
		if (list.Count == 0)
		{
			return;
		}
		foreach (KeyValuePair<string, (Task, CancellationTokenSource)> item in list)
		{
			try
			{
				var (task, cancellationTokenSource) = item.Value;
				cancellationTokenSource?.Cancel();
				if (task != null && !task.IsCompleted)
				{
					try
					{
						task.Wait(TimeSpan.FromSeconds(P_1));
					}
					catch (AggregateException)
					{
					}
				}
				cancellationTokenSource?.Dispose();
				((IDisposable)task)?.Dispose();
			}
			catch (Exception)
			{
			}
		}
		lock (_2029.m__00A0)
		{
			foreach (KeyValuePair<string, (Task, CancellationTokenSource)> item2 in list)
			{
				_2029.m__00A0.Remove(item2.Key);
			}
		}
	}

	public static bool _1680(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return false;
		}
		lock (_2029.m__00A0)
		{
			(Task, CancellationTokenSource) value;
			return _2029.m__00A0.TryGetValue(P_0, out value) && value.Item1 != null && !value.Item1.IsCompleted;
		}
	}

	public static bool _2000(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return false;
		}
		lock (_2029.m__00A0)
		{
			return _2029.m__00A0.Any<KeyValuePair<string, (Task, CancellationTokenSource)>>((KeyValuePair<string, (Task task, CancellationTokenSource cts)> kvp) => kvp.Key.StartsWith(P_0, StringComparison.OrdinalIgnoreCase) && kvp.Value.task != null && !kvp.Value.task.IsCompleted);
		}
	}

	public static List<string> _2001(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return new List<string>();
		}
		lock (_2029.m__00A0)
		{
			return (from kvp in _2029.m__00A0
				where kvp.Key.StartsWith(P_0, StringComparison.OrdinalIgnoreCase) && kvp.Value.task != null && !kvp.Value.task.IsCompleted
				select kvp.Key).ToList();
		}
	}
}
