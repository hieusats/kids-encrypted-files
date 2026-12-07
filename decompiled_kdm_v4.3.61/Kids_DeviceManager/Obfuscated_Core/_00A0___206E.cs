// Original obfuscated symbol: _00A0._206E (Obfuscar string literals restored inline)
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

public static class _206E
{
	public static class _00A0
	{
		public class _00A0
		{
			[CompilerGenerated]
			private string m__00A0 = string.Empty;

			[CompilerGenerated]
			private string _1680 = string.Empty;

			[CompilerGenerated]
			private string _2000 = string.Empty;

			[CompilerGenerated]
			private int m__00A0 = 30;

			public string RawFilePath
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

			public string SuccessFilePath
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

			public string ErrorFilePath
			{
				[CompilerGenerated]
				get
				{
					return _2000;
				}
				[CompilerGenerated]
				set
				{
					_2000 = text;
				}
			}

			public int TimeoutMinutes
			{
				[CompilerGenerated]
				get
				{
					return m__00A0;
				}
				[CompilerGenerated]
				set
				{
					m__00A0 = num;
				}
			}

			public _00A0(string P_0, string P_1, string P_2, int P_3 = 30)
			{
				RawFilePath = P_0;
				SuccessFilePath = P_1;
				ErrorFilePath = P_2;
				TimeoutMinutes = P_3;
			}
		}

		private static readonly ConcurrentDictionary<string, _00A0> m__00A0 = new ConcurrentDictionary<string, _00A0>();

		public static int Count => _206E._00A0.m__00A0.Count;

		public static bool _00A0(string P_0, string P_1, string P_2, int P_3 = 30)
		{
			string fullPath = Path.GetFullPath(P_0);
			return _206E._00A0.m__00A0.TryAdd(fullPath, new _00A0(fullPath, P_1, P_2, P_3));
		}

		public static bool _00A0(string P_0, out _00A0? info)
		{
			string fullPath = Path.GetFullPath(P_0);
			return _206E._00A0.m__00A0.TryGetValue(fullPath, out info);
		}

		public static bool _1680(string P_0, out _00A0? info)
		{
			string fullPath = Path.GetFullPath(P_0);
			return _206E._00A0.m__00A0.TryRemove(fullPath, out info);
		}

		public static bool _00A0(string P_0)
		{
			string fullPath = Path.GetFullPath(P_0);
			return _206E._00A0.m__00A0.ContainsKey(fullPath);
		}

		public static List<string> _00A0()
		{
			return _206E._00A0.m__00A0.Keys.ToList();
		}

		public static List<_00A0> _1680()
		{
			return _206E._00A0.m__00A0.Values.ToList();
		}

		public static void _2000()
		{
			_206E._00A0.m__00A0.Clear();
		}
	}

	private sealed class _1680 : IDisposable
	{
		public readonly ConcurrentQueue<string> _00A0 = new ConcurrentQueue<string>();

		public readonly ConcurrentDictionary<string, DateTime> _00A0 = new ConcurrentDictionary<string, DateTime>();

		public readonly ConcurrentQueue<string> _1680 = new ConcurrentQueue<string>();

		public readonly CancellationTokenSource _00A0 = new CancellationTokenSource();

		public string _00A0 = "";

		public string _1680 = "";

		public string _2000 = "";

		public TimeSpan _00A0 = TimeSpan.FromMinutes(30.0);

		private readonly Random m__00A0 = new Random();

		private readonly object m__00A0 = new object();

		public int _00A0(int P_0)
		{
			lock (this.m__00A0)
			{
				return this.m__00A0.Next(P_0);
			}
		}

		public void Dispose()
		{
			this._00A0?.Cancel();
			this._00A0?.Dispose();
		}
	}

	[Serializable]
	[CompilerGenerated]
	private sealed class _2000
	{
		public static readonly _2000 _00A0 = new _2000();

		public static Func<KeyValuePair<string, DateTime>, string> _00A0;

		public static Func<string, bool> _00A0;

		internal string _00A0(KeyValuePair<string, DateTime> P_0)
		{
			return P_0.Key;
		}

		internal bool _00A0(string P_0)
		{
			return !string.IsNullOrWhiteSpace(P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public DateTime _00A0;

		public _1680 _00A0;

		internal bool _00A0(KeyValuePair<string, DateTime> P_0)
		{
			return this._00A0 - P_0.Value > this._00A0._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public string _00A0;

		internal bool _00A0(string P_0)
		{
			if (string.IsNullOrWhiteSpace(P_0))
			{
				return false;
			}
			return string.Equals(_2002(P_0), this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public string _00A0;

		internal async void _00A0(object P_0, FileSystemEventArgs P_1)
		{
			await Task.Delay(500);
			await _2000(this._00A0);
		}

		internal async void _1680(object P_0, FileSystemEventArgs P_1)
		{
			await Task.Delay(500);
			await _2000(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public HashSet<string> _00A0;

		internal bool _00A0(string P_0)
		{
			return !this._00A0.Contains(P_0.Trim());
		}
	}

	private static readonly ConcurrentDictionary<string, FileSystemWatcher> m__00A0 = new ConcurrentDictionary<string, FileSystemWatcher>();

	private static readonly object m__00A0 = new object();

	private static readonly ConcurrentDictionary<string, _1680> m__00A0 = new ConcurrentDictionary<string, _1680>();

	private static readonly object m__1680 = new object();

	public static int PoolCount => _206E.m__00A0.Count;

	private static void _00A0(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		string path = Path.GetDirectoryName(fullPath) ?? string.Empty;
		string fileName = Path.GetFileName(fullPath);
		if (_206E.m__00A0.ContainsKey(fullPath))
		{
			return;
		}
		lock (_206E.m__00A0)
		{
			if (!_206E.m__00A0.ContainsKey(fullPath))
			{
				FileSystemWatcher fileSystemWatcher = new FileSystemWatcher
				{
					Path = path,
					Filter = fileName,
					NotifyFilter = (NotifyFilters.Size | NotifyFilters.LastWrite | NotifyFilters.CreationTime),
					EnableRaisingEvents = true
				};
				fileSystemWatcher.Changed += async delegate
				{
					await Task.Delay(500);
					await _2000(fullPath);
				};
				fileSystemWatcher.Created += async delegate
				{
					await Task.Delay(500);
					await _2000(fullPath);
				};
				_206E.m__00A0.TryAdd(fullPath, fileSystemWatcher);
			}
		}
	}

	private static void _1680(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (_206E.m__00A0.TryRemove(fullPath, out FileSystemWatcher value))
		{
			value.EnableRaisingEvents = false;
			value.Dispose();
		}
	}

	private static async Task _2000(string P_0)
	{
		try
		{
			if (File.Exists(P_0) && _2001(P_0))
			{
				await _2012(P_0);
			}
		}
		catch (Exception)
		{
		}
	}

	private static bool _2001(string P_0)
	{
		try
		{
			if (!File.Exists(P_0))
			{
				return false;
			}
			if (new FileInfo(P_0).Length == 0L)
			{
				return false;
			}
			if (string.IsNullOrWhiteSpace(File.ReadLines(P_0).FirstOrDefault()))
			{
				return false;
			}
			int num = 0;
			foreach (string item in File.ReadLines(P_0))
			{
				if (!string.IsNullOrWhiteSpace(item) && !string.IsNullOrEmpty(_2002(item)))
				{
					num++;
					if (num >= 1)
					{
						return true;
					}
				}
			}
			return false;
		}
		catch
		{
			return false;
		}
	}

	public static async Task _00A0(string P_0, int P_1 = 30)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (_206E.m__00A0.ContainsKey(fullPath))
		{
			return;
		}
		lock (_206E.m__1680)
		{
			if (_206E.m__00A0.ContainsKey(fullPath))
			{
				return;
			}
			string? path = Path.GetDirectoryName(fullPath) ?? string.Empty;
			string fileNameWithoutExtension = Path.GetFileNameWithoutExtension(P_0);
			string extension = Path.GetExtension(P_0);
			string text = Path.Combine(path, fileNameWithoutExtension + "_success" + extension);
			string text2 = Path.Combine(path, fileNameWithoutExtension + "_error" + extension);
			if (!File.Exists(text))
			{
				try
				{
					File.WriteAllText(text, string.Empty);
				}
				catch
				{
				}
			}
			if (!File.Exists(text2))
			{
				try
				{
					File.WriteAllText(text2, string.Empty);
				}
				catch
				{
				}
			}
			_206E._00A0._00A0(fullPath, text, text2, P_1);
			_1680 obj3 = new _1680
			{
				_00A0 = fullPath,
				_1680 = text,
				_2000 = text2,
				_00A0 = TimeSpan.FromMinutes(P_1)
			};
			HashSet<string> hashSet = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
			if (File.Exists(text))
			{
				foreach (string item in File.ReadLines(text))
				{
					if (!string.IsNullOrWhiteSpace(item))
					{
						hashSet.Add(item.Trim());
					}
				}
			}
			if (File.Exists(text2))
			{
				foreach (string item2 in File.ReadLines(text2))
				{
					if (!string.IsNullOrWhiteSpace(item2))
					{
						hashSet.Add(item2.Trim());
					}
				}
			}
			if (File.Exists(P_0))
			{
				string[] array = File.ReadAllLines(P_0);
				List<string> list = new List<string>();
				string[] array2 = array;
				foreach (string text3 in array2)
				{
					if (!string.IsNullOrWhiteSpace(text3))
					{
						string text4 = _2002(text3);
						if (string.IsNullOrEmpty(text4))
						{
							list.Add(text3);
						}
						else if (!hashSet.Contains(text4))
						{
							obj3._00A0.Enqueue(text3);
							list.Add(text3);
						}
					}
				}
				if (list.Count < array.Length)
				{
					File.WriteAllLines(P_0, list);
				}
			}
			if (_206E.m__00A0.TryAdd(fullPath, obj3))
			{
				_00A0(fullPath);
				_00A0(obj3);
				_1680(obj3);
			}
		}
	}

	private static string _2002(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return string.Empty;
		}
		if (P_0.Contains('|'))
		{
			return P_0.Split('|')[0].Trim();
		}
		if (P_0.Contains('\t'))
		{
			return P_0.Split('\t')[0].Trim();
		}
		return P_0.Trim();
	}

	public static _00A0._00A0? _2003(string P_0)
	{
		if (_206E._00A0._00A0(P_0, out _00A0._00A0 info))
		{
			return info;
		}
		return null;
	}

	public static string? _2004(string P_0)
	{
		return _2003(P_0)?.SuccessFilePath;
	}

	public static string? _2005(string P_0)
	{
		return _2003(P_0)?.ErrorFilePath;
	}

	public static string? _00A0(string P_0, bool P_1 = true)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return null;
		}
		if (!P_1)
		{
			if (value._00A0.TryPeek(out string result))
			{
				return result;
			}
			return null;
		}
		if (value._00A0.TryDequeue(out string result2))
		{
			value._00A0.TryAdd(result2, DateTime.UtcNow);
			return result2;
		}
		return null;
	}

	public static string? _1680(string P_0, bool P_1 = true)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return null;
		}
		if (value._00A0.IsEmpty)
		{
			return null;
		}
		List<string> list = value._00A0.ToList();
		if (list.Count == 0)
		{
			return null;
		}
		int num = value._00A0(list.Count);
		string text = list[num];
		if (P_1)
		{
			ConcurrentQueue<string> concurrentQueue = new ConcurrentQueue<string>();
			for (int i = 0; i < list.Count; i++)
			{
				if (i != num)
				{
					concurrentQueue.Enqueue(list[i]);
				}
			}
			foreach (string item in concurrentQueue)
			{
				value._00A0.Enqueue(item);
			}
			value._00A0.TryAdd(text, DateTime.UtcNow);
		}
		return text;
	}

	public static string? _2006(string P_0)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return null;
		}
		if (!value._00A0.TryPeek(out string result))
		{
			return null;
		}
		return result;
	}

	public static string? _2007(string P_0)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return null;
		}
		if (value._00A0.IsEmpty)
		{
			return null;
		}
		List<string> list = value._00A0.ToList();
		if (list.Count == 0)
		{
			return null;
		}
		int index = value._00A0(list.Count);
		return list[index];
	}

	public static bool _00A0(string P_0, string P_1)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return false;
		}
		if (value._00A0.TryRemove(P_1, out var _))
		{
			value._00A0.Enqueue(P_1);
			return true;
		}
		return false;
	}

	public static int _2008(string P_0)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return 0;
		}
		int num = 0;
		DateTime utcNow = DateTime.UtcNow;
		foreach (string item in (from keyValuePair in value._00A0
			where utcNow - keyValuePair.Value > value._00A0
			select keyValuePair.Key).ToList())
		{
			if (value._00A0.TryRemove(item, out var _))
			{
				value._00A0.Enqueue(item);
				num++;
			}
		}
		_ = 0;
		return num;
	}

	public static void _1680(string P_0, string P_1)
	{
		if (!string.IsNullOrWhiteSpace(P_1))
		{
			string fullPath = Path.GetFullPath(P_0);
			if (_206E.m__00A0.TryGetValue(fullPath, out _1680 value))
			{
				P_1 = P_1.Trim();
				_00A0(value, P_1);
				value._1680.Enqueue(P_1);
				_2001(P_0, P_1);
			}
		}
	}

	public static void _2000(string P_0, string P_1)
	{
		if (string.IsNullOrWhiteSpace(P_1))
		{
			return;
		}
		string fullPath = Path.GetFullPath(P_0);
		if (!_206E.m__00A0.TryGetValue(fullPath, out _1680 value))
		{
			return;
		}
		P_1 = P_1.Trim();
		_00A0(value, P_1);
		if (!string.IsNullOrEmpty(value._2000))
		{
			try
			{
				File.AppendAllText(value._2000, P_1 + Environment.NewLine);
			}
			catch
			{
			}
		}
		_2001(P_0, P_1);
	}

	private static void _2001(string P_0, string P_1)
	{
		try
		{
			if (File.Exists(P_0))
			{
				string text = _2002(P_1);
				if (string.IsNullOrEmpty(text))
				{
					text = P_1.Trim();
				}
				List<string> list = File.ReadAllLines(P_0).ToList();
				if (list.RemoveAll((string text2) => !string.IsNullOrWhiteSpace(text2) && string.Equals(_2002(text2), text, StringComparison.OrdinalIgnoreCase)) > 0)
				{
					File.WriteAllLines(P_0, list);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	public static int _2009(string P_0)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return 0;
		}
		return value._00A0.Count;
	}

	public static int _200A(string P_0)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return 0;
		}
		return value._00A0.Count;
	}

	public static int _200B(string P_0)
	{
		if (!_206E.m__00A0.TryGetValue(Path.GetFullPath(P_0), out _1680 value))
		{
			return 0;
		}
		return value._00A0.Count + value._00A0.Count + value._1680.Count;
	}

	public static bool _2010(string P_0)
	{
		return _206E.m__00A0.ContainsKey(Path.GetFullPath(P_0));
	}

	private static async Task _00A0(_1680 P_0)
	{
		if (string.IsNullOrEmpty(P_0._1680))
		{
			return;
		}
		while (!P_0._00A0.IsCancellationRequested)
		{
			try
			{
				await Task.Delay(TimeSpan.FromSeconds(10.0), P_0._00A0.Token);
				List<string> list = new List<string>();
				string result;
				while (P_0._1680.TryDequeue(out result))
				{
					if (!string.IsNullOrWhiteSpace(result))
					{
						list.Add(result);
					}
				}
				if (list.Count > 0)
				{
					await File.AppendAllLinesAsync(P_0._1680, list, P_0._00A0.Token);
				}
			}
			catch (TaskCanceledException)
			{
				break;
			}
			catch
			{
			}
		}
	}

	private static async Task _1680(_1680 P_0)
	{
		while (!P_0._00A0.IsCancellationRequested)
		{
			try
			{
				await Task.Delay(TimeSpan.FromMinutes(2.0), P_0._00A0.Token);
				_2008(P_0._00A0);
			}
			catch (TaskCanceledException)
			{
				break;
			}
			catch
			{
			}
		}
	}

	public static async Task _2011(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (!_206E.m__00A0.TryGetValue(fullPath, out _1680 value))
		{
			return;
		}
		List<string> list = new List<string>();
		string result;
		while (value._1680.TryDequeue(out result))
		{
			if (!string.IsNullOrWhiteSpace(result))
			{
				list.Add(result);
			}
		}
		if (list.Count > 0 && !string.IsNullOrEmpty(value._1680))
		{
			await File.AppendAllLinesAsync(value._1680, list);
		}
		_2000(value);
	}

	private static void _2000(_1680 P_0)
	{
		try
		{
			if (!File.Exists(P_0._00A0))
			{
				return;
			}
			HashSet<string> hashSet = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
			if (File.Exists(P_0._1680))
			{
				foreach (string item in File.ReadLines(P_0._1680))
				{
					if (!string.IsNullOrWhiteSpace(item))
					{
						hashSet.Add(item.Trim());
					}
				}
			}
			if (File.Exists(P_0._2000))
			{
				foreach (string item2 in File.ReadLines(P_0._2000))
				{
					if (!string.IsNullOrWhiteSpace(item2))
					{
						hashSet.Add(item2.Trim());
					}
				}
			}
			string[] array = File.ReadAllLines(P_0._00A0);
			List<string> list = new List<string>();
			string[] array2 = array;
			foreach (string text in array2)
			{
				if (!string.IsNullOrWhiteSpace(text))
				{
					string text2 = _2002(text);
					if (string.IsNullOrEmpty(text2))
					{
						list.Add(text);
					}
					else if (!hashSet.Contains(text2))
					{
						list.Add(text);
					}
				}
			}
			string result;
			while (P_0._00A0.TryDequeue(out result))
			{
			}
			foreach (string item3 in list)
			{
				if (!string.IsNullOrWhiteSpace(item3))
				{
					P_0._00A0.Enqueue(item3);
				}
			}
			File.WriteAllLines(P_0._00A0, list);
		}
		catch (Exception)
		{
		}
	}

	public static async Task _2012(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (!_206E.m__00A0.TryGetValue(fullPath, out _1680 value) || !_206E._00A0._00A0(fullPath, out _00A0._00A0 info))
		{
			return;
		}
		HashSet<string> hashSet = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
		string[] array;
		if (File.Exists(info.SuccessFilePath))
		{
			array = await File.ReadAllLinesAsync(info.SuccessFilePath);
			foreach (string text in array)
			{
				if (!string.IsNullOrWhiteSpace(text))
				{
					hashSet.Add(text.Trim());
				}
			}
		}
		if (File.Exists(info.ErrorFilePath))
		{
			array = await File.ReadAllLinesAsync(info.ErrorFilePath);
			foreach (string text2 in array)
			{
				if (!string.IsNullOrWhiteSpace(text2))
				{
					hashSet.Add(text2.Trim());
				}
			}
		}
		string result;
		while (value._00A0.TryDequeue(out result))
		{
		}
		value._00A0.Clear();
		if (!File.Exists(P_0))
		{
			return;
		}
		string[] array2 = await File.ReadAllLinesAsync(P_0);
		List<string> list = new List<string>();
		array = array2;
		foreach (string text3 in array)
		{
			string text4 = text3.Trim();
			if (!string.IsNullOrWhiteSpace(text4) && !hashSet.Contains(text4))
			{
				value._00A0.Enqueue(text4);
				list.Add(text3);
			}
		}
		if (list.Count < array2.Length)
		{
			await File.WriteAllLinesAsync(P_0, list);
		}
	}

	private static bool _00A0(_1680 P_0, string P_1)
	{
		if (string.IsNullOrWhiteSpace(P_1))
		{
			return false;
		}
		string text = _2002(P_1);
		if (string.IsNullOrEmpty(text))
		{
			text = P_1.Trim();
		}
		bool flag = false;
		List<string> list = P_0._00A0.ToList();
		ConcurrentQueue<string> concurrentQueue = new ConcurrentQueue<string>();
		foreach (string item in list)
		{
			if (!string.IsNullOrWhiteSpace(item))
			{
				if (!string.Equals(_2002(item), text, StringComparison.OrdinalIgnoreCase))
				{
					concurrentQueue.Enqueue(item);
				}
				else
				{
					flag = true;
				}
			}
		}
		if (flag)
		{
			string result;
			while (P_0._00A0.TryDequeue(out result))
			{
			}
			foreach (string item2 in concurrentQueue)
			{
				P_0._00A0.Enqueue(item2);
			}
		}
		P_0._00A0.TryRemove(text, out var value);
		P_0._00A0.TryRemove(P_1.Trim(), out value);
		return flag;
	}

	public static void _2013(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (!_206E.m__00A0.TryGetValue(fullPath, out _1680 _) || !_206E._00A0._00A0(fullPath, out _00A0._00A0 info))
		{
			return;
		}
		try
		{
			if (!File.Exists(P_0))
			{
				return;
			}
			HashSet<string> hashSet = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
			if (File.Exists(info.SuccessFilePath))
			{
				foreach (string item in File.ReadLines(info.SuccessFilePath))
				{
					if (!string.IsNullOrWhiteSpace(item))
					{
						hashSet.Add(item.Trim());
					}
				}
			}
			if (File.Exists(info.ErrorFilePath))
			{
				foreach (string item2 in File.ReadLines(info.ErrorFilePath))
				{
					if (!string.IsNullOrWhiteSpace(item2))
					{
						hashSet.Add(item2.Trim());
					}
				}
			}
			string[] array = File.ReadAllLines(P_0);
			List<string> list = (from text in array
				where !string.IsNullOrWhiteSpace(text)
				where !hashSet.Contains(text.Trim())
				select text).ToList();
			if (list.Count < array.Length)
			{
				File.WriteAllLines(P_0, list);
			}
		}
		catch (Exception)
		{
		}
	}

	public static async Task _2014(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (!_206E.m__00A0.TryRemove(fullPath, out _1680 value))
		{
			return;
		}
		value._00A0.Cancel();
		await _2011(P_0);
		List<string> list = new List<string>();
		string result;
		while (value._1680.TryDequeue(out result))
		{
			if (!string.IsNullOrWhiteSpace(result))
			{
				list.Add(result);
			}
		}
		if (list.Count > 0 && !string.IsNullOrEmpty(value._1680))
		{
			await File.AppendAllLinesAsync(value._1680, list);
		}
		_206E._00A0._1680(fullPath, out _00A0._00A0 _);
		value.Dispose();
		_1680(fullPath);
	}

	public static async Task _00A0()
	{
		List<string> list = _206E.m__00A0.Keys.ToList();
		foreach (string item in list)
		{
			await _2011(item);
		}
		foreach (string item2 in list)
		{
			await _2014(item2);
		}
	}
}
