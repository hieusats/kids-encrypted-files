// Original obfuscated symbol: _00A0._205A (Obfuscar string literals restored inline)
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

public static class _205A
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<string, bool> _00A0;

		internal bool _00A0(string P_0)
		{
			return _205A.m__00A0.Contains(Path.GetExtension(P_0));
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public byte[] _00A0;

		internal byte[] _00A0(string P_0, byte[] P_1)
		{
			return this._00A0;
		}
	}

	private static readonly object m__00A0 = new object();

	private static ConcurrentDictionary<string, byte[]> m__00A0 = new ConcurrentDictionary<string, byte[]>();

	private static readonly HashSet<string> m__00A0 = new HashSet<string>(StringComparer.OrdinalIgnoreCase)
	{
		".png",
		".jpg",
		".jpeg",
		".bmp",
		".gif",
		".webp"
	};

	public static byte[] _00A0(string P_0)
	{
		if (!File.Exists(P_0))
		{
			throw new FileNotFoundException("Không tìm thấy file ảnh tại: " + P_0);
		}
		using FileStream fileStream = new FileStream(P_0, FileMode.Open, FileAccess.Read, FileShare.ReadWrite);
		byte[] array = new byte[fileStream.Length];
		fileStream.ReadExactly(array, 0, array.Length);
		return array;
	}

	public static void _00A0(string P_0, IEnumerable<string> P_1)
	{
		ConcurrentDictionary<string, byte[]> concurrentDictionary = new ConcurrentDictionary<string, byte[]>();
		foreach (string item in P_1)
		{
			if (!string.IsNullOrEmpty(item))
			{
				string text = Path.Combine(P_0, item);
				try
				{
					byte[] value = _00A0(text);
					string fileName = Path.GetFileName(text);
					concurrentDictionary.TryAdd(fileName, value);
				}
				catch (Exception ex)
				{
					Console.WriteLine("[LỖI NẠP ẢNH] Đường dẫn " + item + " lỗi: " + ex.Message);
				}
			}
		}
		lock (_205A.m__00A0)
		{
			_205A.m__00A0.Clear();
			_205A.m__00A0 = concurrentDictionary;
		}
	}

	public static int _00A0(string P_0, bool P_1 = true)
	{
		if (!Directory.Exists(P_0))
		{
			throw new DirectoryNotFoundException("Không tìm thấy thư mục: " + P_0);
		}
		ConcurrentDictionary<string, byte[]> concurrentDictionary = new ConcurrentDictionary<string, byte[]>();
		SearchOption searchOption = (P_1 ? SearchOption.AllDirectories : SearchOption.TopDirectoryOnly);
		List<string> list = (from path in Directory.GetFiles(P_0, "*.*", searchOption)
			where _205A.m__00A0.Contains(Path.GetExtension(path))
			select path).ToList();
		int num = 0;
		foreach (string item in list)
		{
			try
			{
				byte[] array = _00A0(item);
				string fileName = Path.GetFileName(item);
				concurrentDictionary.AddOrUpdate(fileName, array, (string text, byte[] array2) => array);
				num++;
			}
			catch (Exception ex)
			{
				Console.WriteLine("[LỖI LOAD ẢNH] " + item + ": " + ex.Message);
			}
		}
		lock (_205A.m__00A0)
		{
			_205A.m__00A0.Clear();
			_205A.m__00A0 = concurrentDictionary;
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 3);
		defaultInterpolatedStringHandler.AppendLiteral("[CACHE] Đã load ");
		defaultInterpolatedStringHandler.AppendFormatted(num);
		defaultInterpolatedStringHandler.AppendLiteral("/");
		defaultInterpolatedStringHandler.AppendFormatted(list.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" ảnh từ ");
		defaultInterpolatedStringHandler.AppendFormatted(P_0);
		Console.WriteLine(defaultInterpolatedStringHandler.ToStringAndClear());
		return num;
	}

	public static byte[] _1680(string P_0)
	{
		if (_205A.m__00A0.TryGetValue(P_0, out byte[] value))
		{
			return value;
		}
		return null;
	}
}
