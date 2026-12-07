// Original obfuscated symbol: _1680._2013 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, SSH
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

public class _2013
{
	public delegate bool _00A0(nint P_0, nint P_1);

	private struct _1680
	{
		public byte[] _00A0;

		public byte _00A0;

		public byte[] _1680;

		public byte _1680;

		public byte[] _2000;

		public byte[] _2001;

		public byte _2000;

		public byte[] _2002;

		public byte[] _2003;
	}

	public struct _2000
	{
		public int _00A0;

		public int _1680;

		public int _2000;

		public int _2001;
	}

	[Serializable]
	[CompilerGenerated]
	private sealed class _2001
	{
		public static readonly _2001 _00A0 = new _2001();

		public static EventHandler<Renci.SshNet.Common.ExceptionEventArgs> _00A0;

		public static Func<string, bool> _00A0;

		public static Func<string, bool> _1680;

		internal void _00A0(object P_0, Renci.SshNet.Common.ExceptionEventArgs P_1)
		{
		}

		internal bool _00A0(string P_0)
		{
			return P_0.StartsWith("Bitvise SSH Client");
		}

		internal bool _1680(string P_0)
		{
			return P_0.StartsWith("Bitvise SSH Client");
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public Func<string, bool> _00A0;

		public nint _00A0;

		internal bool _00A0(nint P_0, nint P_1)
		{
			StringBuilder stringBuilder = new StringBuilder(200);
			_2013._00A0(P_0, stringBuilder, 200);
			if (this._00A0(stringBuilder.ToString()))
			{
				this._00A0 = P_0;
				return false;
			}
			return true;
		}
	}

	[CompilerGenerated]
	private sealed class _2003<_00A0> where _00A0 : notnull
	{
		public Func<_00A0> _00A0;

		public TaskCompletionSource<_00A0> _00A0;

		internal void _00A0()
		{
			try
			{
				_00A0 result = this._00A0();
				this._00A0.SetResult(result);
			}
			catch (Exception exception)
			{
				this._00A0.SetException(exception);
			}
		}
	}

	private static string m__00A0 = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "SSH");

	public const int _00A0 = 513;

	public const int _1680 = 514;

	[DllImport("User32.dll", EntryPoint = "SetForegroundWindow")]
	private static extern bool _00A0(nint P_0);

	[DllImport("user32.dll", CharSet = CharSet.Auto, EntryPoint = "SendMessageA")]
	private static extern int _00A0(nint P_0, int P_1, int P_2, uint P_3);

	[DllImport("user32.dll", EntryPoint = "FindWindow")]
	private static extern nint _00A0(string P_0, string P_1);

	[DllImport("user32.dll", CharSet = CharSet.Auto, EntryPoint = "FindWindowEx")]
	private static extern nint _00A0(nint P_0, nint P_1, string P_2, string P_3);

	[DllImport("user32.dll", EntryPoint = "SendMessage")]
	public static extern int _00A0(nint P_0, int P_1, int P_2, StringBuilder P_3);

	[DllImport("user32.dll", CharSet = CharSet.Auto, EntryPoint = "SendMessage")]
	public static extern int _00A0(nint P_0, int P_1, nint P_2, nint P_3);

	[DllImport("user32.dll", EntryPoint = "SendMessage")]
	public static extern nint _00A0(nint P_0, uint P_1, int P_2, int P_3);

	[DllImport("user32.dll", CharSet = CharSet.Auto, EntryPoint = "GetDlgItem")]
	public static extern nint _00A0(int P_0, int P_1);

	[DllImport("user32.dll", CharSet = CharSet.Auto, EntryPoint = "GetWindowText")]
	public static extern int _00A0(nint P_0, nint P_1, int P_2);

	[DllImport("user32.dll", CharSet = CharSet.Auto, EntryPoint = "GetWindowLong")]
	public static extern nint _00A0(nint P_0, int P_1);

	[DllImport("user32", EntryPoint = "EnumThreadWindows", SetLastError = true)]
	[return: MarshalAs(UnmanagedType.Bool)]
	private static extern bool _00A0(int P_0, _00A0 P_1, nint P_2);

	[DllImport("user32", EntryPoint = "EnumChildWindows", SetLastError = true)]
	[return: MarshalAs(UnmanagedType.Bool)]
	private static extern bool _00A0(nint P_0, _00A0 P_1, nint P_2);

	[DllImport("user32", CharSet = CharSet.Auto, EntryPoint = "GetWindowText", SetLastError = true)]
	private static extern int _00A0(nint P_0, StringBuilder P_1, int P_2);

	[DllImport("user32.dll", EntryPoint = "GetClientRect")]
	public static extern bool _00A0(nint P_0, out _2000 P_1);

	public static string _1680(nint P_0)
	{
		StringBuilder stringBuilder = new StringBuilder(255);
		_00A0(P_0, 13, stringBuilder.Capacity, stringBuilder);
		return stringBuilder.ToString();
	}

	public static void _2000(nint P_0)
	{
		_00A0(P_0, 513, IntPtr.Zero, IntPtr.Zero);
		_00A0(P_0, 514, IntPtr.Zero, IntPtr.Zero);
	}

	public static nint _00A0(nint P_0, string P_1, int P_2)
	{
		if (P_0 == IntPtr.Zero)
		{
			return IntPtr.Zero;
		}
		nint num = IntPtr.Zero;
		_ = IntPtr.Zero;
		int num2 = -1;
		while (num2 != P_2)
		{
			nint num3 = _00A0(P_0, num, P_1, null);
			num2 = (int)_00A0(num3, -12);
			num = num3;
			if (num3 == IntPtr.Zero)
			{
				return IntPtr.Zero;
			}
		}
		return num;
	}

	public static nint _00A0(string P_0, string P_1, string P_2, int P_3)
	{
		nint num = _00A0(P_1, P_0);
		if (num == IntPtr.Zero)
		{
			return IntPtr.Zero;
		}
		nint num2 = IntPtr.Zero;
		_ = IntPtr.Zero;
		int num3 = -1;
		while (num3 != P_3)
		{
			nint num4 = _00A0(num, num2, P_2, null);
			num3 = (int)_00A0(num4, -12);
			num2 = num4;
			if (num4 == IntPtr.Zero)
			{
				return IntPtr.Zero;
			}
		}
		return num2;
	}

	public static nint _00A0(Process P_0, Func<string, bool> P_1)
	{
		nint num = IntPtr.Zero;
		try
		{
			foreach (ProcessThread thread in P_0.Threads)
			{
				num = _00A0(thread.Id, P_1);
				if (num != IntPtr.Zero)
				{
					break;
				}
			}
		}
		catch (Exception)
		{
			return IntPtr.Zero;
		}
		return num;
	}

	private static nint _00A0(int P_0, Func<string, bool> P_1)
	{
		nint result = IntPtr.Zero;
		_00A0(P_0, delegate(nint num, nint num2)
		{
			StringBuilder stringBuilder = new StringBuilder(200);
			_00A0(num, stringBuilder, 200);
			if (P_1(stringBuilder.ToString()))
			{
				result = num;
				return false;
			}
			return true;
		}, IntPtr.Zero);
		return result;
	}

	public static void _00A0()
	{
		Process[] processesByName = Process.GetProcessesByName("BvSsh");
		for (int i = 0; i < processesByName.Length; i++)
		{
			processesByName[i].Kill();
		}
	}

	public static void _00A0(int P_0)
	{
		Process[] processesByName = Process.GetProcessesByName("BvSsh");
		foreach (Process process in processesByName)
		{
			string mainWindowTitle = process.MainWindowTitle;
			if (mainWindowTitle != "")
			{
				process.Kill();
				continue;
			}
			Match match = new Regex("_(.*?).bscp").Match(mainWindowTitle);
			if (match.Success)
			{
				if (match.Groups[1].Value == P_0.ToString())
				{
					process.Kill();
				}
			}
			else if (mainWindowTitle.Contains("-"))
			{
				try
				{
					process.Kill();
				}
				catch (Exception)
				{
				}
			}
		}
	}

	private static void _00A0(string P_0, string P_1, string P_2)
	{
		_1680 obj = default(_1680);
		FileStream fileStream = File.Open(Path.Combine(_2013.m__00A0, "default.bscp"), FileMode.Open);
		BinaryReader binaryReader = new BinaryReader(fileStream);
		long length = fileStream.Length;
		obj._00A0 = binaryReader.ReadBytes(21);
		obj._00A0 = binaryReader.ReadByte();
		obj._1680 = binaryReader.ReadBytes((int)length - 189);
		obj._1680 = binaryReader.ReadByte();
		obj._2000 = binaryReader.ReadBytes(obj._1680);
		obj._2001 = binaryReader.ReadBytes(3);
		obj._2000 = binaryReader.ReadByte();
		obj._2002 = binaryReader.ReadBytes(obj._2000);
		obj._2003 = binaryReader.ReadBytes(149);
		obj._2000 = Encoding.UTF8.GetBytes(P_0);
		obj._00A0 = (byte)(obj._00A0 + (P_0.Length + P_1.Length - obj._1680 - obj._2000));
		obj._1680 = (byte)P_0.Length;
		obj._2002 = Encoding.UTF8.GetBytes(P_1);
		obj._2000 = (byte)P_1.Length;
		fileStream.Close();
		string path = Path.Combine(_2013.m__00A0, "BitviseProfile");
		if (!Directory.Exists(path))
		{
			Directory.CreateDirectory(path);
		}
		using Stream stream = new FileStream(P_2, FileMode.Create, FileAccess.Write, FileShare.ReadWrite);
		using (BinaryWriter binaryWriter = new BinaryWriter(stream, Encoding.Default))
		{
			binaryWriter.Write(obj._00A0);
			binaryWriter.Write(obj._00A0);
			binaryWriter.Write(obj._1680);
			binaryWriter.Write(obj._1680);
			binaryWriter.Write(obj._2000);
			binaryWriter.Write(obj._2001);
			binaryWriter.Write(obj._2000);
			binaryWriter.Write(obj._2002);
			binaryWriter.Write(obj._2003);
		}
		stream.Close();
	}

	public static async Task<bool> _00A0(string P_0, string P_1, string P_2, string P_3, string P_4)
	{
		try
		{
			SshClient sshClient = new SshClient(P_0, P_1, P_2);
			sshClient.KeepAliveInterval = new TimeSpan(0, 0, 30);
			sshClient.ConnectionInfo.Timeout = new TimeSpan(0, 0, 30);
			sshClient.Connect();
			ForwardedPortDynamic forwardedPortDynamic = new ForwardedPortDynamic(P_3, Convert.ToUInt32(P_4));
			sshClient.AddForwardedPort(forwardedPortDynamic);
			forwardedPortDynamic.Exception += delegate
			{
			};
			forwardedPortDynamic.Start();
		}
		catch (Exception ex)
		{
			if (ex.Message == "Only one usage of each socket address (protocol/network address/port) is normally permitted")
			{
				throw ex;
			}
			return false;
		}
		await Task.Delay(-1);
		return true;
	}

	public static int _1680()
	{
		TcpListener tcpListener = new TcpListener(IPAddress.Loopback, 0);
		tcpListener.Start();
		int port = ((IPEndPoint)tcpListener.LocalEndpoint).Port;
		tcpListener.Stop();
		return port;
	}

	public static async Task<bool> _1680(string P_0, string P_1, string P_2, int P_3)
	{
		try
		{
			using SshClient sshClient = new SshClient(P_0, 22, P_1, P_2);
			sshClient.ConnectionInfo.Timeout = TimeSpan.FromSeconds(P_3);
			sshClient.Connect();
			if (!sshClient.IsConnected)
			{
				return false;
			}
			int num = _1680();
			ForwardedPortLocal forwardedPortLocal = new ForwardedPortLocal("127.0.0.1", (uint)num, "ip-api.com", 80u);
			sshClient.AddForwardedPort(forwardedPortLocal);
			forwardedPortLocal.Start();
			HttpClientHandler httpClientHandler = new HttpClientHandler();
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(17, 1);
			defaultInterpolatedStringHandler.AppendLiteral("http://127.0.0.1:");
			defaultInterpolatedStringHandler.AppendFormatted(num);
			httpClientHandler.Proxy = new WebProxy(defaultInterpolatedStringHandler.ToStringAndClear());
			using HttpClient httpClient = new HttpClient(httpClientHandler);
			httpClient.Timeout = TimeSpan.FromSeconds(P_3);
			return (await httpClient.GetStringAsync("http://ip-api.com/json")).Contains("\"status\":\"success\"");
		}
		catch
		{
			return false;
		}
	}

	public static bool _00A0(string P_0, string P_1, string P_2, string P_3, string P_4, ref Process P_5)
	{
		_2000();
		string? directoryName = Path.GetDirectoryName(Assembly.GetExecutingAssembly().GetName().CodeBase);
		string text = Path.Combine(directoryName, "BitviseProfile");
		if (!Directory.Exists(text))
		{
			Directory.CreateDirectory(text);
		}
		_ = new Uri(directoryName).LocalPath;
		string text2 = Path.Combine(text, "_" + P_4 + ".bscp");
		_00A0(P_3, P_4, text2);
		string arguments = " -profile=\"" + text2 + "\" -host=" + P_0 + " -port=22 -user=" + P_1 + " -password=" + P_2 + " -openTerm=n -openSFTP=n -openRDP=n -loginOnStartup -menu=small -hide=popups,trayPopups";
		string fileName = Path.Combine(_2013.m__00A0, "Bitvise SSH Client", "BvSsh.exe");
		Process process = (P_5 = Process.Start(fileName, arguments));
		while ((DateTime.Now - process.StartTime).TotalSeconds < 1.0)
		{
			Thread.Sleep(100);
		}
		nint num = _00A0(process, (string text3) => text3.StartsWith("Bitvise SSH Client"));
		DateTime now = DateTime.Now;
		while (num == IntPtr.Zero)
		{
			num = _00A0(process, (string text3) => text3.StartsWith("Bitvise SSH Client"));
			Thread.Sleep(100);
			if ((DateTime.Now - now).TotalSeconds > 15.0)
			{
				return false;
			}
		}
		if (!_2001(num))
		{
			try
			{
				process.Kill();
			}
			catch (Exception)
			{
			}
			return false;
		}
		P_5 = process;
		return true;
	}

	public static bool _2001(nint P_0)
	{
		nint num = _00A0(P_0, "Button", 1);
		if (num == IntPtr.Zero)
		{
			num = _00A0(P_0, "Button", 1393);
		}
		DateTime now = DateTime.Now;
		do
		{
			nint num2 = _00A0("Host Key Verification", "#32770", "Button", 102);
			if (num2 != IntPtr.Zero)
			{
				_2000(num2);
			}
			Thread.Sleep(100);
			if (_1680(num).Contains("out"))
			{
				return true;
			}
		}
		while ((DateTime.Now - now).Seconds <= 20);
		return false;
	}

	public static void _2000()
	{
		nint num = _00A0(_00A0(_00A0("Shell_TrayWnd", null), IntPtr.Zero, "TrayNotifyWnd", null), IntPtr.Zero, "SysPager", null);
		nint num2 = _00A0(num, IntPtr.Zero, "ToolbarWindow32", "Notification Area");
		if (num2 == IntPtr.Zero)
		{
			num2 = _00A0(num, IntPtr.Zero, "ToolbarWindow32", "User Promoted Notification Area");
			_2002(_00A0(_00A0("NotifyIconOverflowWindow", null), IntPtr.Zero, "ToolbarWindow32", "Overflow Notification Area"));
		}
		_2002(num2);
	}

	private static void _2002(nint P_0)
	{
		_2000 obj = default(_2000);
		_00A0(P_0, out obj);
		for (int i = 0; i < obj._2000; i += 5)
		{
			for (int j = 0; j < obj._2001; j += 5)
			{
				_00A0(P_0, 512u, 0, (j << 16) + i);
			}
		}
	}

	public static Task<T> _00A0<T>(Func<T> P_0)
	{
		TaskCompletionSource<T> taskCompletionSource = new TaskCompletionSource<T>();
		Thread thread = new Thread((ThreadStart)delegate
		{
			try
			{
				T result = P_0();
				taskCompletionSource.SetResult(result);
			}
			catch (Exception exception)
			{
				taskCompletionSource.SetException(exception);
			}
		});
		thread.SetApartmentState(ApartmentState.STA);
		thread.IsBackground = true;
		thread.Start();
		return taskCompletionSource.Task;
	}
}
