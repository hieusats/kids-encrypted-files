// Original obfuscated symbol: _1680._2010 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, Proxy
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

public class _2010
{
	[CompilerGenerated]
	private string m__00A0;

	[CompilerGenerated]
	private int m__00A0;

	[CompilerGenerated]
	private string m__1680;

	[CompilerGenerated]
	private int m__1680;

	[CompilerGenerated]
	private string m__2000;

	[CompilerGenerated]
	private string _2001;

	[CompilerGenerated]
	private bool m__00A0;

	private TcpListener? m__00A0;

	private CancellationTokenSource? m__00A0;

	[CompilerGenerated]
	private readonly HashSet<string> m__00A0 = new HashSet<string>(StringComparer.OrdinalIgnoreCase);

	public string LocalIp
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = text;
		}
	}

	public int LocalPort
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = num;
		}
	}

	public string UpstreamHost
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		private set
		{
			this.m__1680 = text;
		}
	}

	public int UpstreamPort
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		private set
		{
			this.m__1680 = num;
		}
	}

	public string UpstreamUser
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2000 = text;
		}
	}

	public string UpstreamPass
	{
		[CompilerGenerated]
		get
		{
			return this._2001;
		}
		[CompilerGenerated]
		private set
		{
			this._2001 = text;
		}
	}

	public bool IsSocks5
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = flag;
		}
	}

	public HashSet<string> BypassDomains
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
	}

	public _2010(DeviceProxy P_0, IEnumerable<string>? bypassList = null)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.UserID) || string.IsNullOrEmpty(P_0.UserPass))
		{
			return;
		}
		LocalIp = P_0.ForwardHost;
		LocalPort = P_0.ForwardPort;
		IsSocks5 = P_0._Sock5;
		UpstreamHost = P_0.IP;
		UpstreamPort = Convert.ToInt32(P_0.Port);
		UpstreamUser = P_0.UserID;
		UpstreamPass = P_0.UserPass;
		BypassDomains.Add("localhost");
		BypassDomains.Add("127.0.0.1");
		BypassDomains.Add("*.local");
		if (bypassList == null)
		{
			return;
		}
		foreach (string bypass in bypassList)
		{
			string text = bypass.Trim().ToLowerInvariant();
			if (!string.IsNullOrEmpty(text))
			{
				BypassDomains.Add(text);
			}
		}
	}

	public void _00A0()
	{
		this.m__00A0 = new CancellationTokenSource();
		this.m__00A0 = new TcpListener(IPAddress.Parse(LocalIp), LocalPort);
		this.m__00A0.Start(200);
		Task.Run(() => _00A0(this.m__00A0.Token));
	}

	public void _1680()
	{
		this.m__00A0?.Cancel();
		this.m__00A0?.Stop();
	}

	public void _00A0(IEnumerable<string> P_0)
	{
		BypassDomains.Clear();
		foreach (string item in P_0)
		{
			string text = item.Trim().ToLowerInvariant();
			if (!string.IsNullOrEmpty(text))
			{
				BypassDomains.Add(text);
			}
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 1);
		defaultInterpolatedStringHandler.AppendLiteral("[Bridge] Updated bypass domains: ");
		defaultInterpolatedStringHandler.AppendFormatted(BypassDomains.Count);
		Console.WriteLine(defaultInterpolatedStringHandler.ToStringAndClear());
	}

	private async Task _00A0(CancellationToken P_0)
	{
		while (!P_0.IsCancellationRequested)
		{
			try
			{
				TcpClient tcpClient = await this.m__00A0.AcceptTcpClientAsync(P_0);
				tcpClient.Client.SetSocketOption(SocketOptionLevel.Socket, SocketOptionName.KeepAlive, optionValue: true);
				_00A0(tcpClient, P_0);
			}
			catch (ObjectDisposedException)
			{
				break;
			}
			catch (Exception)
			{
			}
		}
	}

	private async Task _00A0(TcpClient P_0, CancellationToken P_1)
	{
		using (P_0)
		{
			using NetworkStream networkStream = P_0.GetStream();
			_ = 2;
			try
			{
				byte[] array = new byte[1];
				if (await networkStream.ReadAsync(array, 0, 1, P_1) <= 0)
				{
					return;
				}
				byte b = array[0];
				if (b != 5)
				{
					await _00A0(networkStream, b, P_1);
				}
				else
				{
					await _00A0(networkStream, P_1);
				}
			}
			catch (Exception)
			{
			}
		}
	}

	private static bool _00A0(IPAddress P_0)
	{
		if (P_0.AddressFamily == AddressFamily.InterNetwork)
		{
			byte[] addressBytes = P_0.GetAddressBytes();
			if (addressBytes[0] == 10)
			{
				return true;
			}
			if (addressBytes[0] == 172 && addressBytes[1] >= 16 && addressBytes[1] <= 31)
			{
				return true;
			}
			if (addressBytes[0] == 192 && addressBytes[1] == 168)
			{
				return true;
			}
			if (addressBytes[0] == 169 && addressBytes[1] == 254)
			{
				return true;
			}
			if (addressBytes[0] == 127)
			{
				return true;
			}
		}
		return false;
	}

	private bool _00A0(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return false;
		}
		string text = P_0.Trim().ToLowerInvariant();
		if (IPAddress.TryParse(text, out IPAddress address) && _00A0(address))
		{
			return true;
		}
		if (text == "localhost" || text == "127.0.0.1" || text == "::1")
		{
			return true;
		}
		if (BypassDomains.Count == 0)
		{
			return false;
		}
		foreach (string bypassDomain in BypassDomains)
		{
			if (text == bypassDomain || text.EndsWith("." + bypassDomain))
			{
				return true;
			}
		}
		return false;
	}

	private async Task _00A0(NetworkStream P_0, CancellationToken P_1)
	{
		byte[] array = new byte[1];
		await P_0.ReadExactlyAsync(array, P_1);
		byte[] array2 = new byte[array[0]];
		await P_0.ReadExactlyAsync(array2, P_1);
		await P_0.WriteAsync(new byte[2] { 5, 0 }, P_1);
		byte[] array3 = new byte[4];
		await P_0.ReadExactlyAsync(array3, P_1);
		"";
		string text;
		int num;
		if (array3[3] == 1)
		{
			byte[] array4 = new byte[6];
			await P_0.ReadExactlyAsync(array4, P_1);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 4);
			defaultInterpolatedStringHandler.AppendFormatted(array4[0]);
			defaultInterpolatedStringHandler.AppendLiteral(".");
			defaultInterpolatedStringHandler.AppendFormatted(array4[1]);
			defaultInterpolatedStringHandler.AppendLiteral(".");
			defaultInterpolatedStringHandler.AppendFormatted(array4[2]);
			defaultInterpolatedStringHandler.AppendLiteral(".");
			defaultInterpolatedStringHandler.AppendFormatted(array4[3]);
			text = defaultInterpolatedStringHandler.ToStringAndClear();
			num = BinaryPrimitives.ReadUInt16BigEndian(array4.AsSpan(4, 2));
		}
		else
		{
			if (array3[3] != 3)
			{
				return;
			}
			byte[] array4 = new byte[1];
			await P_0.ReadExactlyAsync(array4, P_1);
			byte[] array5 = new byte[array4[0] + 2];
			await P_0.ReadExactlyAsync(array5, P_1);
			text = Encoding.UTF8.GetString(array5, 0, array4[0]);
			num = BinaryPrimitives.ReadUInt16BigEndian(array5.AsSpan(array4[0], 2));
		}
		bool flag = _00A0(text);
		using TcpClient tcpClient = new TcpClient();
		if (!flag)
		{
			await tcpClient.ConnectAsync(UpstreamHost, UpstreamPort, P_1);
		}
		else
		{
			await tcpClient.ConnectAsync(text, num, P_1);
		}
		NetworkStream stream = tcpClient.GetStream();
		if (!flag && !((!IsSocks5) ? (await _1680(stream, text, num, P_1)) : (await _00A0(stream, text, num, P_1))))
		{
			return;
		}
		byte[] array6 = new byte[10] { 5, 0, 0, 1, 0, 0, 0, 0, 0, 0 };
		await P_0.WriteAsync(array6, P_1);
		try
		{
			await Task.WhenAny(P_0.CopyToAsync(stream, P_1), stream.CopyToAsync(P_0, P_1));
		}
		catch (IOException)
		{
		}
	}

	private async Task _00A0(NetworkStream P_0, byte P_1, CancellationToken P_2)
	{
		byte[] array = new byte[8192];
		array[0] = P_1;
		int num = 1;
		int num2 = -1;
		while (num < array.Length)
		{
			int num3 = await P_0.ReadAsync(array, num, array.Length - num, P_2);
			if (num3 == 0)
			{
				break;
			}
			num += num3;
			num2 = _00A0(array, num);
			if (num2 != -1)
			{
				break;
			}
		}
		if (num2 == -1)
		{
			return;
		}
		int num4 = num2 + 4;
		string text = Encoding.UTF8.GetString(array, 0, num4);
		int num5 = num - num4;
		byte[] array2 = Array.Empty<byte>();
		if (num5 > 0)
		{
			array2 = new byte[num5];
			Array.Copy(array, num4, array2, 0, num5);
		}
		string[] array3 = text.Split(new string[1] { "\r\n" }, StringSplitOptions.RemoveEmptyEntries);
		if (array3.Length == 0)
		{
			return;
		}
		string text2 = array3[0];
		var (text3, num6) = _00A0(text2, array3);
		if (string.IsNullOrEmpty(text3))
		{
			return;
		}
		bool flag = _00A0(text3);
		using TcpClient tcpClient = new TcpClient();
		if (!flag)
		{
			await tcpClient.ConnectAsync(UpstreamHost, UpstreamPort, P_2);
		}
		else
		{
			await tcpClient.ConnectAsync(text3, num6, P_2);
		}
		NetworkStream stream = tcpClient.GetStream();
		if (flag)
		{
			if (text2.StartsWith("CONNECT", StringComparison.OrdinalIgnoreCase))
			{
				byte[] bytes = Encoding.UTF8.GetBytes("HTTP/1.1 200 Connection Established\r\n\r\n");
				await P_0.WriteAsync(bytes, P_2);
			}
			else
			{
				string text4 = text2;
				string[] array4 = text2.Split(' ');
				if (array4.Length >= 2 && array4[1].StartsWith("http://", StringComparison.OrdinalIgnoreCase))
				{
					try
					{
						Uri uri = new Uri(array4[1]);
						array4[1] = uri.PathAndQuery;
						text4 = string.Join(" ", array4);
					}
					catch
					{
					}
				}
				string s = text4 + "\r\n" + string.Join("\r\n", array3.Skip(1)) + "\r\n\r\n";
				await stream.WriteAsync(Encoding.UTF8.GetBytes(s), P_2);
				if (array2.Length != 0)
				{
					await stream.WriteAsync(array2, P_2);
				}
			}
		}
		else if (IsSocks5)
		{
			if (!(await _00A0(stream, text3, num6, P_2)))
			{
				return;
			}
			if (text2.StartsWith("CONNECT", StringComparison.OrdinalIgnoreCase))
			{
				byte[] bytes2 = Encoding.UTF8.GetBytes("HTTP/1.1 200 Connection Established\r\n\r\n");
				await P_0.WriteAsync(bytes2, P_2);
			}
			else
			{
				string text5 = text2;
				string[] array5 = text2.Split(' ');
				if (array5.Length >= 2 && array5[1].StartsWith("http://", StringComparison.OrdinalIgnoreCase))
				{
					try
					{
						Uri uri2 = new Uri(array5[1]);
						array5[1] = uri2.PathAndQuery;
						text5 = string.Join(" ", array5);
					}
					catch
					{
					}
				}
				string s2 = text5 + "\r\n" + string.Join("\r\n", array3.Skip(1)) + "\r\n\r\n";
				await stream.WriteAsync(Encoding.UTF8.GetBytes(s2), P_2);
				if (array2.Length != 0)
				{
					await stream.WriteAsync(array2, P_2);
				}
			}
		}
		else
		{
			string text6 = Convert.ToBase64String(Encoding.UTF8.GetBytes(UpstreamUser + ":" + UpstreamPass));
			string text7 = "Proxy-Authorization: Basic " + text6 + "\r\n";
			string s3 = _00A0(text, text7);
			await stream.WriteAsync(Encoding.UTF8.GetBytes(s3), P_2);
			if (array2.Length != 0)
			{
				await stream.WriteAsync(array2, P_2);
			}
		}
		try
		{
			await Task.WhenAny(P_0.CopyToAsync(stream, P_2), stream.CopyToAsync(P_0, P_2));
		}
		catch (IOException)
		{
		}
	}

	private async Task<bool> _00A0(NetworkStream P_0, string P_1, int P_2, CancellationToken P_3)
	{
		_ = 9;
		try
		{
			await P_0.WriteAsync(new byte[4] { 5, 2, 0, 2 }, P_3);
			byte[] array = new byte[2];
			await P_0.ReadExactlyAsync(array, P_3);
			if (array[0] != 5)
			{
				return false;
			}
			if (array[1] == 2)
			{
				byte[] bytes = Encoding.UTF8.GetBytes(UpstreamUser);
				byte[] bytes2 = Encoding.UTF8.GetBytes(UpstreamPass);
				byte[] array2 = new byte[3 + bytes.Length + bytes2.Length];
				array2[0] = 1;
				array2[1] = (byte)bytes.Length;
				Array.Copy(bytes, 0, array2, 2, bytes.Length);
				array2[2 + bytes.Length] = (byte)bytes2.Length;
				Array.Copy(bytes2, 0, array2, 3 + bytes.Length, bytes2.Length);
				await P_0.WriteAsync(array2, P_3);
				byte[] array3 = new byte[2];
				await P_0.ReadExactlyAsync(array3, P_3);
				if (array3[1] != 0)
				{
					return false;
				}
			}
			else if (array[1] != 0)
			{
				return false;
			}
			byte[] array4;
			if (IPAddress.TryParse(P_1, out IPAddress address) && address.AddressFamily == AddressFamily.InterNetwork)
			{
				byte[] addressBytes = address.GetAddressBytes();
				array4 = new byte[10] { 5, 1, 0, 1, 0, 0, 0, 0, 0, 0 };
				Array.Copy(addressBytes, 0, array4, 4, 4);
				BinaryPrimitives.WriteUInt16BigEndian(array4.AsSpan(8, 2), (ushort)P_2);
			}
			else
			{
				byte[] bytes3 = Encoding.UTF8.GetBytes(P_1);
				array4 = new byte[7 + bytes3.Length];
				array4[0] = 5;
				array4[1] = 1;
				array4[2] = 0;
				array4[3] = 3;
				array4[4] = (byte)bytes3.Length;
				Array.Copy(bytes3, 0, array4, 5, bytes3.Length);
				BinaryPrimitives.WriteUInt16BigEndian(array4.AsSpan(5 + bytes3.Length, 2), (ushort)P_2);
			}
			await P_0.WriteAsync(array4, P_3);
			byte[] array5 = new byte[4];
			await P_0.ReadExactlyAsync(array5, P_3);
			if (array5[1] != 0)
			{
				return false;
			}
			if (array5[3] == 1)
			{
				await P_0.ReadExactlyAsync(new byte[6], P_3);
			}
			else if (array5[3] == 3)
			{
				byte[] array3 = new byte[1];
				await P_0.ReadExactlyAsync(array3, P_3);
				await P_0.ReadExactlyAsync(new byte[array3[0] + 2], P_3);
			}
			else if (array5[3] == 4)
			{
				await P_0.ReadExactlyAsync(new byte[18], P_3);
			}
			return true;
		}
		catch
		{
			return false;
		}
	}

	private async Task<bool> _1680(NetworkStream P_0, string P_1, int P_2, CancellationToken P_3)
	{
		string value = Convert.ToBase64String(Encoding.UTF8.GetBytes(UpstreamUser + ":" + UpstreamPass));
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(60, 5);
		defaultInterpolatedStringHandler.AppendLiteral("CONNECT ");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral(" HTTP/1.1\r\n");
		defaultInterpolatedStringHandler.AppendLiteral("Host: ");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n");
		defaultInterpolatedStringHandler.AppendLiteral("Proxy-Authorization: Basic ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n\r\n");
		string s = defaultInterpolatedStringHandler.ToStringAndClear();
		await P_0.WriteAsync(Encoding.UTF8.GetBytes(s), P_3);
		byte[] array = new byte[4096];
		int num = 0;
		while (num < array.Length)
		{
			int num2 = await P_0.ReadAsync(array, num, array.Length - num, P_3);
			if (num2 == 0)
			{
				break;
			}
			num += num2;
			if (_00A0(array, num) != -1)
			{
				break;
			}
		}
		return Encoding.UTF8.GetString(array, 0, num).Contains("200");
	}

	private static int _00A0(byte[] P_0, int P_1)
	{
		for (int i = 0; i < P_1 - 3; i++)
		{
			if (P_0[i] == 13 && P_0[i + 1] == 10 && P_0[i + 2] == 13 && P_0[i + 3] == 10)
			{
				return i;
			}
		}
		return -1;
	}

	private static (string Host, int Port) _00A0(string P_0, string[] P_1)
	{
		string[] array = P_0.Split(' ');
		if (array.Length < 2)
		{
			return (Host: string.Empty, Port: 80);
		}
		string text = array[1];
		if (P_0.StartsWith("CONNECT", StringComparison.OrdinalIgnoreCase))
		{
			string[] array2 = text.Split(':');
			return (Host: array2[0], Port: (array2.Length > 1) ? int.Parse(array2[1]) : 443);
		}
		if (text.StartsWith("http://", StringComparison.OrdinalIgnoreCase))
		{
			Uri uri = new Uri(text);
			return (Host: uri.Host, Port: uri.Port);
		}
		foreach (string text2 in P_1)
		{
			if (text2.StartsWith("Host:", StringComparison.OrdinalIgnoreCase))
			{
				string text3 = text2;
				int length = "Host:".Length;
				string[] array3 = text3.Substring(length, text3.Length - length).Trim().Split(':');
				return (Host: array3[0], Port: (array3.Length > 1) ? int.Parse(array3[1]) : 80);
			}
		}
		return (Host: string.Empty, Port: 80);
	}

	private static string _00A0(string P_0, string P_1)
	{
		int num = P_0.IndexOf("\r\n");
		if (num == -1)
		{
			return P_0;
		}
		string text = P_0.Substring(0, num + 2);
		int num2 = num + 2;
		return text + P_1 + P_0.Substring(num2, P_0.Length - num2);
	}

	[CompilerGenerated]
	private Task? _2000()
	{
		return _00A0(this.m__00A0.Token);
	}
}
