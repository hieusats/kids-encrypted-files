// Original obfuscated symbol: _1680._2011 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702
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

public static class _2011
{
	private static readonly ConcurrentDictionary<int, _2010> m__00A0 = new ConcurrentDictionary<int, _2010>();

	private static readonly object m__00A0 = new object();

	public static int ActiveBridgeCount => _2011.m__00A0.Count;

	public static _2010? _00A0(string P_0, DeviceProxy P_1, List<string> P_2, int P_3 = 30000, int P_4 = 40000)
	{
		lock (_2011.m__00A0)
		{
			int num = _00A0(P_0, P_3, P_4);
			if (num == -1)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(63, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[PROXY ERROR] Không tìm thấy cổng TCP nào trống trong khoảng ");
				defaultInterpolatedStringHandler.AppendFormatted(P_3);
				defaultInterpolatedStringHandler.AppendLiteral("-");
				defaultInterpolatedStringHandler.AppendFormatted(P_4);
				defaultInterpolatedStringHandler.AppendLiteral("!");
				throw new Exception(defaultInterpolatedStringHandler.ToStringAndClear());
			}
			try
			{
				P_1.ForwardHost = P_0;
				P_1.ForwardPort = num;
				_2010 _20102 = new _2010(P_1, P_2);
				_20102._00A0();
				_2011.m__00A0.TryAdd(num, _20102);
				return _20102;
			}
			catch (Exception)
			{
				P_1.ForwardHost = string.Empty;
				P_1.ForwardPort = 0;
				return null;
			}
		}
	}

	private static int _00A0(string P_0, int P_1, int P_2)
	{
		IPAddress localaddr = IPAddress.Parse(P_0);
		for (int i = P_1; i <= P_2; i++)
		{
			if (_2011.m__00A0.ContainsKey(i))
			{
				continue;
			}
			TcpListener tcpListener = null;
			try
			{
				tcpListener = new TcpListener(localaddr, i);
				tcpListener.Start();
				return i;
			}
			catch (SocketException)
			{
			}
			finally
			{
				tcpListener?.Stop();
			}
		}
		return -1;
	}

	public static List<_2010> _00A0()
	{
		return _2011.m__00A0.Values.ToList();
	}

	public static void _00A0(IEnumerable<string> P_0)
	{
		foreach (_2010 item in _00A0())
		{
			item._00A0(P_0);
		}
	}

	public static void _00A0(int P_0)
	{
		if (_2011.m__00A0.TryRemove(P_0, out _2010 value))
		{
			value._1680();
		}
	}

	public static void _1680()
	{
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(57, 1);
		defaultInterpolatedStringHandler.AppendLiteral("[SHUTDOWN] Đang giải phóng tất cả Proxy Bridge (");
		defaultInterpolatedStringHandler.AppendFormatted(_2011.m__00A0.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" cổng)...");
		Console.WriteLine(defaultInterpolatedStringHandler.ToStringAndClear());
		foreach (int key in _2011.m__00A0.Keys)
		{
			if (_2011.m__00A0.TryRemove(key, out _2010 value))
			{
				try
				{
					value._1680();
				}
				catch
				{
				}
			}
		}
		_2011.m__00A0.Clear();
		Console.WriteLine("[SHUTDOWN] Đã dọn dẹp sạch sẽ toàn bộ cổng mạng.");
	}
}
