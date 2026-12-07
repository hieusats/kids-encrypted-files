// Original obfuscated symbol: _00A0._2059 (Obfuscar string literals restored inline)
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

public static class _2059
{
	private class _00A0
	{
		[CompilerGenerated]
		private string _00A0 = "";

		[CompilerGenerated]
		private string _1680 = "";

		[CompilerGenerated]
		private DateTime _00A0;

		public string FilePath
		{
			[CompilerGenerated]
			get
			{
				return this._00A0;
			}
			[CompilerGenerated]
			set
			{
				this._00A0 = text;
			}
		}

		public string Line
		{
			[CompilerGenerated]
			get
			{
				return _1680;
			}
			[CompilerGenerated]
			set
			{
				_1680 = text;
			}
		}

		public DateTime EnqueuedAt
		{
			[CompilerGenerated]
			get
			{
				return _00A0;
			}
			[CompilerGenerated]
			set
			{
				_00A0 = dateTime;
			}
		}
	}

	[Serializable]
	[CompilerGenerated]
	private sealed class _1680
	{
		public static readonly _1680 _00A0 = new _1680();

		public static Func<Task?> _00A0;

		public static Func<string, SemaphoreSlim> _00A0;

		internal Task? _00A0()
		{
			return _2059._00A0(_2059.m__00A0.Token);
		}

		internal SemaphoreSlim _00A0(string P_0)
		{
			return new SemaphoreSlim(1, 1);
		}
	}

	private static readonly ConcurrentQueue<_00A0> m__00A0 = new ConcurrentQueue<_00A0>();

	private static readonly SemaphoreSlim m__00A0 = new SemaphoreSlim(0);

	private static readonly ConcurrentDictionary<string, SemaphoreSlim> m__00A0 = new ConcurrentDictionary<string, SemaphoreSlim>();

	private static CancellationTokenSource? m__00A0;

	private static Task? m__00A0;

	private static readonly object m__00A0 = new object();

	private static bool m__00A0;

	public static int PendingCount => _2059.m__00A0.Count;

	public static void _00A0()
	{
		lock (_2059.m__00A0)
		{
			if (!_2059.m__00A0)
			{
				_2059.m__00A0 = new CancellationTokenSource();
				_2059.m__00A0 = Task.Run(() => _00A0(_2059.m__00A0.Token));
				_2059.m__00A0 = true;
			}
		}
	}

	public static async Task _1680()
	{
		Task task = null;
		lock (_2059.m__00A0)
		{
			if (!_2059.m__00A0)
			{
				return;
			}
			_2059.m__00A0?.Cancel();
			task = _2059.m__00A0;
			_2059.m__00A0 = false;
		}
		if (task != null)
		{
			try
			{
				await task;
			}
			catch (OperationCanceledException)
			{
			}
		}
	}

	public static void _00A0(string P_0, string P_1)
	{
		if (!string.IsNullOrEmpty(P_0))
		{
			_2059.m__00A0.Enqueue(new _00A0
			{
				FilePath = P_0,
				Line = P_1,
				EnqueuedAt = DateTime.UtcNow
			});
			_2059.m__00A0.Release();
		}
	}

	public static void _00A0(string P_0, IEnumerable<string> P_1)
	{
		if (string.IsNullOrEmpty(P_0) || P_1 == null)
		{
			return;
		}
		int num = 0;
		foreach (string item in P_1)
		{
			if (!string.IsNullOrEmpty(item))
			{
				_2059.m__00A0.Enqueue(new _00A0
				{
					FilePath = P_0,
					Line = item,
					EnqueuedAt = DateTime.UtcNow
				});
				num++;
			}
		}
		if (num > 0)
		{
			_2059.m__00A0.Release(num);
		}
	}

	private static async Task _00A0(CancellationToken P_0)
	{
		while (!P_0.IsCancellationRequested)
		{
			try
			{
				await _2059.m__00A0.WaitAsync(P_0);
			}
			catch (OperationCanceledException)
			{
				break;
			}
			_00A0 result;
			while (_2059.m__00A0.TryDequeue(out result))
			{
				try
				{
					await _00A0(result);
				}
				catch (Exception)
				{
				}
			}
		}
		_00A0 result2;
		while (_2059.m__00A0.TryDequeue(out result2))
		{
			try
			{
				await _00A0(result2);
			}
			catch (Exception)
			{
			}
		}
	}

	private static async Task _00A0(_00A0 P_0)
	{
		SemaphoreSlim orAdd = _2059.m__00A0.GetOrAdd(P_0.FilePath, (string text) => new SemaphoreSlim(1, 1));
		await orAdd.WaitAsync();
		try
		{
			string directoryName = Path.GetDirectoryName(P_0.FilePath);
			if (!string.IsNullOrEmpty(directoryName) && !Directory.Exists(directoryName))
			{
				Directory.CreateDirectory(directoryName);
			}
			await File.AppendAllTextAsync(P_0.FilePath, P_0.Line + Environment.NewLine);
		}
		finally
		{
			orAdd.Release();
		}
	}
}
