// Original obfuscated symbol: _1680._204A (Obfuscar string literals restored inline)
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

namespace _1680;

public class _204A
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<NetworkInterface, bool> _00A0;

		public static Func<NetworkInterface, IEnumerable<UnicastIPAddressInformation>> _00A0;

		public static Func<UnicastIPAddressInformation, bool> _00A0;

		public static Func<UnicastIPAddressInformation, IPAddress> _00A0;

		public static Func<string, bool> _00A0;

		public static Func<string, bool> _1680;

		public static Func<string, bool> _2000;

		public static Func<string, bool> _2001;

		public static Func<byte, string> _00A0;

		public static Func<string, Version> _00A0;

		internal bool _00A0(NetworkInterface P_0)
		{
			if (P_0.NetworkInterfaceType != NetworkInterfaceType.Ethernet)
			{
				return P_0.NetworkInterfaceType == NetworkInterfaceType.Wireless80211;
			}
			return true;
		}

		internal IEnumerable<UnicastIPAddressInformation> _1680(NetworkInterface P_0)
		{
			return P_0.GetIPProperties().UnicastAddresses;
		}

		internal bool _00A0(UnicastIPAddressInformation P_0)
		{
			if (P_0.Address.AddressFamily == AddressFamily.InterNetwork)
			{
				return !IPAddress.IsLoopback(P_0.Address);
			}
			return false;
		}

		internal IPAddress _1680(UnicastIPAddressInformation P_0)
		{
			return P_0.Address;
		}

		internal bool _00A0(string P_0)
		{
			return int.Parse(P_0) <= 255;
		}

		internal bool _1680(string P_0)
		{
			if (!P_0.EndsWith(".plist", StringComparison.OrdinalIgnoreCase))
			{
				return P_0.EndsWith(".json", StringComparison.OrdinalIgnoreCase);
			}
			return true;
		}

		internal bool _2000(string P_0)
		{
			return P_0.EndsWith(".plist", StringComparison.OrdinalIgnoreCase);
		}

		internal bool _2001(string P_0)
		{
			return P_0.EndsWith(".json", StringComparison.OrdinalIgnoreCase);
		}

		internal string _00A0(byte P_0)
		{
			byte b = P_0;
			return b.ToString("X2");
		}

		internal Version _2002(string P_0)
		{
			if (!Version.TryParse(P_0, out Version result))
			{
				return new Version(0, 0);
			}
			return result;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public Random _00A0;

		internal char _00A0(string P_0)
		{
			return P_0[this._00A0.Next(P_0.Length)];
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public Random _00A0;

		internal char _00A0(string P_0)
		{
			return P_0[this._00A0.Next(P_0.Length)];
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public Random _00A0;

		internal char _00A0(string P_0)
		{
			return P_0[this._00A0.Next(P_0.Length)];
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public Random _00A0;

		internal char _00A0(string P_0)
		{
			return P_0[this._00A0.Next(P_0.Length)];
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public string _00A0;

		public string _1680;

		public CancellationToken _00A0;

		public Channel<string> _00A0;

		public Func<Task<List<BackupData>>?> _00A0;

		internal async Task? _00A0()
		{
			try
			{
				List<string> list = new List<string>();
				if (string.IsNullOrEmpty(this._00A0))
				{
					list = Directory.EnumerateFiles(this._1680, "*.*", SearchOption.AllDirectories).Where(_204A._00A0._00A0._1680).ToList();
				}
				else if (this._00A0.Equals("iOS"))
				{
					list = Directory.EnumerateFiles(this._1680, "*.*", SearchOption.AllDirectories).Where(_204A._00A0._00A0._2000).ToList();
				}
				else if (this._00A0.Equals("Android"))
				{
					list = Directory.EnumerateFiles(this._1680, "*.*", SearchOption.AllDirectories).Where(_204A._00A0._00A0._2001).ToList();
				}
				foreach (string item in list)
				{
					if (this._00A0.IsCancellationRequested)
					{
						break;
					}
					await this._00A0.Writer.WriteAsync(item, this._00A0);
				}
			}
			finally
			{
				this._00A0.Writer.Complete();
			}
		}

		internal async Task<List<BackupData>>? _1680()
		{
			List<BackupData> list = new List<BackupData>();
			await foreach (string item in this._00A0.Reader.ReadAllAsync(this._00A0))
			{
				try
				{
					BackupData backupData = null;
					if (item.EndsWith(".json", StringComparison.OrdinalIgnoreCase))
					{
						backupData = _2006(item);
					}
					else if (item.EndsWith(".plist", StringComparison.OrdinalIgnoreCase))
					{
						backupData = _2007(item);
					}
					if (backupData != null)
					{
						list.Add(backupData);
					}
				}
				catch (Exception)
				{
				}
			}
			return list;
		}
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public string _00A0;

		public Func<string, bool> _00A0;

		internal bool _00A0(BackupData P_0)
		{
			if (string.IsNullOrEmpty(P_0.appID))
			{
				return false;
			}
			return P_0.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries).Any((string text) => text.Trim().Equals(this._00A0, StringComparison.OrdinalIgnoreCase));
		}

		internal bool _00A0(string P_0)
		{
			return P_0.Trim().Equals(this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _2005
	{
		public string _00A0;

		internal bool _00A0(string P_0)
		{
			return Path.GetFileName(P_0).Contains(this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	public static string _00A0(int P_0, string P_1)
	{
		if (P_0 <= 0)
		{
			return "";
		}
		string text = ((P_1 == "Numeric") ? "0123456789" : ((P_1 == "Alphabetic") ? "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ" : ((P_1 == "Alphanumeric") ? "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ" : ((!(P_1 == "Lowercase")) ? "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ" : "0123456789abcdefghijklmnopqrstuvwxyz"))));
		string text2 = text;
		char[] array = new char[P_0];
		for (int i = 0; i < P_0; i++)
		{
			array[i] = text2[Random.Shared.Next(text2.Length)];
		}
		return new string(array);
	}

	public static int _00A0()
	{
		TcpListener tcpListener = new TcpListener(IPAddress.Any, 0);
		tcpListener.Start();
		int port = ((IPEndPoint)tcpListener.LocalEndpoint).Port;
		tcpListener.Stop();
		return port;
	}

	public static int _00A0(long P_0, int P_1 = 30, int P_2 = 320)
	{
		return Math.Clamp((int)((double)(P_0 / 1048576) * 0.5), P_1, P_2);
	}

	public static string _00A0(string P_0, string P_1)
	{
		if (!Directory.Exists(P_0))
		{
			return null;
		}
		return Directory.GetFiles(P_0, "*.*", SearchOption.AllDirectories).FirstOrDefault((string path) => Path.GetFileName(path).Contains(P_1, StringComparison.OrdinalIgnoreCase));
	}

	public static void _1680()
	{
		try
		{
			string text = "KidsAuto-Port-Range";
			if (!_00A0(text))
			{
				string text2 = "advfirewall firewall add rule name=\"" + text + "-TCP\" dir=in action=allow protocol=TCP localport=5000-9999 enable=yes profile=any";
				string text3 = "advfirewall firewall add rule name=\"" + text + "-UDP\" dir=in action=allow protocol=UDP localport=5000-9999 enable=yes profile=any";
				_1680(text2);
				_1680(text3);
			}
		}
		catch (Exception)
		{
		}
	}

	public static void _2000()
	{
		try
		{
			string fileName = Process.GetCurrentProcess().MainModule.FileName;
			string fileNameWithoutExtension = Path.GetFileNameWithoutExtension(fileName);
			if (!_00A0(fileNameWithoutExtension))
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(91, 2);
				defaultInterpolatedStringHandler.AppendLiteral("advfirewall firewall add rule name=\"");
				defaultInterpolatedStringHandler.AppendFormatted(fileNameWithoutExtension);
				defaultInterpolatedStringHandler.AppendLiteral("\" dir=in action=allow program=\"");
				defaultInterpolatedStringHandler.AppendFormatted(fileName);
				defaultInterpolatedStringHandler.AppendLiteral("\" enable=yes profile=any");
				_1680(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
		catch (Exception)
		{
		}
	}

	public static void _00A0(int P_0 = 8080)
	{
		try
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
			defaultInterpolatedStringHandler.AppendLiteral("KidsAuto_Screenshot_Port_");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			if (!_00A0(text))
			{
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(104, 2);
				defaultInterpolatedStringHandler.AppendLiteral("advfirewall firewall add rule name=\"");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("\" ");
				defaultInterpolatedStringHandler.AppendLiteral("dir=in action=allow protocol=TCP localport=");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" enable=yes profile=any");
				_1680(defaultInterpolatedStringHandler.ToStringAndClear());
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(109, 2);
				defaultInterpolatedStringHandler.AppendLiteral("advfirewall firewall add rule name=\"");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("_out\" ");
				defaultInterpolatedStringHandler.AppendLiteral("dir=out action=allow protocol=TCP localport=");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" enable=yes profile=any");
				_1680(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
		catch (Exception)
		{
		}
	}

	private static bool _00A0(string P_0)
	{
		string arguments = "advfirewall firewall show rule name=\"" + P_0 + "\"";
		using Process process = Process.Start(new ProcessStartInfo("netsh", arguments)
		{
			Verb = "runas",
			CreateNoWindow = true,
			WindowStyle = ProcessWindowStyle.Hidden,
			RedirectStandardOutput = true,
			UseShellExecute = false
		});
		string text = process.StandardOutput.ReadToEnd();
		process.WaitForExit();
		return !string.IsNullOrEmpty(text) && text.Contains(P_0);
	}

	private static void _1680(string P_0)
	{
		Process.Start(new ProcessStartInfo("netsh", P_0)
		{
			Verb = "runas",
			CreateNoWindow = true,
			WindowStyle = ProcessWindowStyle.Hidden
		})?.WaitForExit();
	}

	public static bool _1680(int P_0, string P_1)
	{
		try
		{
			using Process process = Process.Start(new ProcessStartInfo
			{
				FileName = "netsh",
				Arguments = "advfirewall firewall show rule name=\"" + P_1 + "\"",
				CreateNoWindow = true,
				RedirectStandardOutput = true,
				UseShellExecute = false
			});
			string text = process.StandardOutput.ReadToEnd();
			process.WaitForExit();
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
			if (text.Contains(P_1))
			{
				ProcessStartInfo obj = new ProcessStartInfo
				{
					FileName = "netsh"
				};
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(52, 2);
				defaultInterpolatedStringHandler.AppendLiteral("advfirewall firewall set rule name=\"");
				defaultInterpolatedStringHandler.AppendFormatted(P_1);
				defaultInterpolatedStringHandler.AppendLiteral("\" new localport=");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				obj.Arguments = defaultInterpolatedStringHandler.ToStringAndClear();
				obj.Verb = "runas";
				obj.CreateNoWindow = true;
				obj.UseShellExecute = true;
				using Process process2 = Process.Start(obj);
				process2.WaitForExit();
				return process2.ExitCode == 0;
			}
			ProcessStartInfo obj2 = new ProcessStartInfo
			{
				FileName = "netsh"
			};
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(81, 2);
			defaultInterpolatedStringHandler.AppendLiteral("advfirewall firewall add rule name=\"");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral("\" dir=in action=allow protocol=TCP localport=");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			obj2.Arguments = defaultInterpolatedStringHandler.ToStringAndClear();
			obj2.Verb = "runas";
			obj2.CreateNoWindow = true;
			obj2.UseShellExecute = true;
			using Process process3 = Process.Start(obj2);
			process3.WaitForExit();
			return process3.ExitCode == 0;
		}
		catch
		{
			return false;
		}
	}

	public static int _00A0(int P_0, int P_1)
	{
		return new Random().Next(P_0, P_1);
	}

	public static double _00A0(double P_0, double P_1)
	{
		return new Random().NextDouble() * (P_1 - P_0) + P_0;
	}

	public static double _00A0(DateTime P_0)
	{
		DateTime dateTime = new DateTime(1970, 1, 1, 0, 0, 0, 0, DateTimeKind.Utc);
		return Math.Floor((P_0.ToUniversalTime() - dateTime).TotalSeconds);
	}

	[SupportedOSPlatform("windows")]
	public static DialogResult _00A0(string P_0, string P_1 = "", MessageBoxButtons P_2 = MessageBoxButtons.OK)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return DialogResult.Cancel;
		}
		string caption = ((!string.IsNullOrEmpty(P_1)) ? P_1 : System.Windows.Forms.Application.CompanyName);
		return System.Windows.Forms.MessageBox.Show(P_0, caption, P_2);
	}

	public static string? _2001()
	{
		string text = string.Empty;
		NetworkInterface[] allNetworkInterfaces = NetworkInterface.GetAllNetworkInterfaces();
		foreach (NetworkInterface networkInterface in allNetworkInterfaces)
		{
			if (networkInterface.OperationalStatus != OperationalStatus.Up || networkInterface.NetworkInterfaceType == NetworkInterfaceType.Loopback)
			{
				continue;
			}
			foreach (GatewayIPAddressInformation gatewayAddress in networkInterface.GetIPProperties().GatewayAddresses)
			{
				if (gatewayAddress.Address.AddressFamily == AddressFamily.InterNetwork)
				{
					text = gatewayAddress.Address.ToString();
					break;
				}
			}
			if (text != null)
			{
				break;
			}
		}
		return text;
	}

	public static string _2000(string P_0)
	{
		string pattern = "\\b\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\.\\d{1,3}\\b";
		Match match = Regex.Match(P_0, pattern);
		if (match.Success)
		{
			return match.Value;
		}
		return "No IP Address found";
	}

	public static IPAddress? _2002()
	{
		return (from P_0 in NetworkInterface.GetAllNetworkInterfaces()?.Where((NetworkInterface P_0) => P_0.NetworkInterfaceType == NetworkInterfaceType.Ethernet || P_0.NetworkInterfaceType == NetworkInterfaceType.Wireless80211).SelectMany((NetworkInterface P_0) => P_0.GetIPProperties().UnicastAddresses)
			where P_0.Address.AddressFamily == AddressFamily.InterNetwork && !IPAddress.IsLoopback(P_0.Address)
			select P_0.Address).FirstOrDefault();
	}

	public static string _2003()
	{
		try
		{
			IPAddress[] addressList = Dns.GetHostEntry(Dns.GetHostName()).AddressList;
			foreach (IPAddress iPAddress in addressList)
			{
				if (iPAddress.AddressFamily == AddressFamily.InterNetwork)
				{
					string text = iPAddress.ToString();
					if (!text.Contains("169.253"))
					{
						return text;
					}
				}
			}
		}
		catch
		{
		}
		return string.Empty;
	}

	public static bool _2001(string P_0)
	{
		IPAddress address;
		return IPAddress.TryParse(P_0, out address);
	}

	public static bool _2002(string P_0)
	{
		if (!string.IsNullOrEmpty(P_0) && _2001(P_0))
		{
			if (new Regex("^(\\d{1,3}\\.){3}\\d{1,3}$").IsMatch(P_0))
			{
				return P_0.Split('.').All((string s) => int.Parse(s) <= 255);
			}
			return false;
		}
		return false;
	}

	public static bool _2003(string P_0)
	{
		if (!string.IsNullOrEmpty(P_0) && _2001(P_0) && IPAddress.TryParse(P_0, out IPAddress address))
		{
			if (address.AddressFamily == AddressFamily.InterNetworkV6)
			{
				return true;
			}
			if (address.AddressFamily == AddressFamily.InterNetwork)
			{
				return true;
			}
		}
		return false;
	}

	public static async Task<string?> _2004(string P_0)
	{
		try
		{
			IPAddress[] array = await Dns.GetHostAddressesAsync(P_0);
			foreach (IPAddress iPAddress in array)
			{
				if (iPAddress.AddressFamily == AddressFamily.InterNetwork)
				{
					return iPAddress.ToString();
				}
			}
			return null;
		}
		catch (Exception)
		{
			return null;
		}
	}

	public static AppDetail _1680(string P_0, string P_1 = null)
	{
		AppDetail appDetail = new AppDetail();
		try
		{
			P_0 = P_0.Replace("itms-appss", "https");
			P_0 = P_0.Replace("itms-apps", "https");
			Match match = new Regex("/id([0-9]+)").Match(P_0);
			if (match.Success)
			{
				string value = match.Groups[1].Value;
				string input = new StreamReader(((HttpWebRequest)WebRequest.Create("https://itunes.apple.com/" + ((P_1 != null) ? P_1 : "") + "/lookup?id=" + value)).GetResponse().GetResponseStream()).ReadToEnd();
				Match match2 = new Regex("\"bundleId\":\"(.*?)\"").Match(input);
				Match match3 = new Regex("\"trackCensoredName\":\"(.*?)\"").Match(input);
				if (match2.Success && match3.Success)
				{
					appDetail.AppID = match2.Groups[1].Value;
					appDetail.AppName = match3.Groups[1].Value;
				}
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("getBundleIdentityByURL exception: " + ex.Message);
		}
		return appDetail;
	}

	public static string _00A0(string P_0, string P_1, string P_2)
	{
		if (!_2032._00A0(P_1))
		{
			return P_0;
		}
		if (P_1 != "")
		{
			string[] array = P_1.Split(new string[1] { "." }, StringSplitOptions.None);
			string newValue = array[0] + "." + array[1];
			string newValue2 = array[0] + "." + array[1] + "." + array[2];
			P_0 = P_0.Replace("{ip_2}", newValue);
			P_0 = P_0.Replace("{ip_3}", newValue2);
		}
		P_0 = P_0.Replace("{id}", P_2.Split(new string[1] { "." }, StringSplitOptions.None)[3]);
		MatchCollection matchCollection = new Regex("{number_(.*?)}").Matches(P_0);
		int num = 0;
		foreach (object item in matchCollection)
		{
			Match match = (Match)item;
			string value = match.Groups[1].Value;
			new Random();
			int count = Convert.ToInt32(value);
			Random random = new Random();
			string text = new string((from text5 in Enumerable.Repeat("123456789", count)
				select text5[random.Next(text5.Length)]).ToArray());
			P_0 = P_0.Remove(match.Index - num, match.Length);
			P_0 = P_0.Insert(match.Index - num, text);
			num += match.Length - text.Length;
			Thread.Sleep(10);
		}
		MatchCollection matchCollection2 = new Regex("{randomnum\\((.*?)\\)}").Matches(P_0);
		num = 0;
		foreach (Match item2 in matchCollection2)
		{
			string[] array2 = item2.Groups[1].Value.Replace(" ", string.Empty).Split(new string[1] { "," }, StringSplitOptions.None);
			if (array2.Count() == 2)
			{
				int count2 = new Random().Next(Convert.ToInt32(array2[0]), Convert.ToInt32(array2[1]) + 1);
				Random random2 = new Random();
				string text2 = new string((from text5 in Enumerable.Repeat("123456789", count2)
					select text5[random2.Next(text5.Length)]).ToArray());
				P_0 = P_0.Remove(item2.Index - num, item2.Length);
				P_0 = P_0.Insert(item2.Index - num, text2);
				num += item2.Length - text2.Length;
				Thread.Sleep(10);
			}
		}
		MatchCollection matchCollection3 = new Regex("{string_(.*?)}").Matches(P_0);
		num = 0;
		foreach (object item3 in matchCollection3)
		{
			Match match3 = (Match)item3;
			string value2 = match3.Groups[1].Value;
			new Random();
			int count3 = Convert.ToInt32(value2);
			Random random3 = new Random();
			string text3 = new string((from text5 in Enumerable.Repeat("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz", count3)
				select text5[random3.Next(text5.Length)]).ToArray());
			P_0 = P_0.Remove(match3.Index - num, match3.Length);
			P_0 = P_0.Insert(match3.Index - num, text3);
			num += match3.Length - text3.Length;
			Thread.Sleep(10);
		}
		MatchCollection matchCollection4 = new Regex("{randomtext\\((.*?)\\)}").Matches(P_0);
		num = 0;
		foreach (Match item4 in matchCollection4)
		{
			string[] array3 = item4.Groups[1].Value.Replace(" ", string.Empty).Split(new string[1] { "," }, StringSplitOptions.None);
			if (array3.Count() == 2)
			{
				int count4 = new Random().Next(Convert.ToInt32(array3[0]), Convert.ToInt32(array3[1]) + 1);
				Random random4 = new Random();
				string text4 = new string((from text5 in Enumerable.Repeat("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz", count4)
					select text5[random4.Next(text5.Length)]).ToArray());
				P_0 = P_0.Remove(item4.Index - num, item4.Length);
				P_0 = P_0.Insert(item4.Index - num, text4);
				num += item4.Length - text4.Length;
				Thread.Sleep(10);
			}
		}
		return P_0;
	}

	public static List<List<T>> _00A0<T>(List<T> P_0, int P_1 = 1)
	{
		P_1 = ((P_0.Count < P_1) ? P_0.Count : P_1);
		List<List<T>> list = new List<List<T>>();
		for (int i = 0; i < P_1; i++)
		{
			list.Add(new List<T>());
		}
		int num = 0;
		foreach (T item in P_0)
		{
			list[num].Add(item);
			num = ++num % P_1;
		}
		return list;
	}

	public static int[] _00A0(Rectangle P_0, float P_1 = 0.49f)
	{
		int num = (int)Math.Floor((float)(P_0.X + P_0.Width / 2) * P_1);
		int num2 = (int)Math.Floor((float)(P_0.Y + P_0.Height / 2) * P_1);
		return new int[2] { num, num2 };
	}

	public static ListViewItem _00A0(BackupData P_0, List<string> P_1 = null)
	{
		string[] array = new string[8]
		{
			string.Empty,
			string.Empty,
			string.Empty,
			string.Empty,
			string.Empty,
			string.Empty,
			string.Empty,
			string.Empty
		};
		DateTime timecreate = P_0.timecreate;
		DateTime timemod = P_0.timemod;
		string filename = P_0.filename;
		if (string.IsNullOrEmpty(filename) || string.IsNullOrEmpty(P_0.appID))
		{
			return null;
		}
		array[1] = timecreate.ToString("dd/MM/yyyy HH:mm:ss");
		array[2] = timemod.ToString("dd/MM/yyyy HH:mm:ss");
		array[3] = P_0.runtime.ToString();
		array[4] = P_0.appID;
		array[5] = P_0.comment;
		array[6] = P_0.country;
		array[7] = filename;
		ListViewItem listViewItem = new ListViewItem(array)
		{
			Tag = P_0
		};
		if (P_1 != null)
		{
			listViewItem.Checked = P_1.Contains(filename);
		}
		return listViewItem;
	}

	public static BackupData _2005(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		BackupData backupData = new BackupData();
		try
		{
			string[] array = P_0.Split(new string[1] { "=" }, StringSplitOptions.None);
			if (array.Length > 1)
			{
				string filename = array[0];
				backupData.filename = filename;
				string[] array2 = array[0].Split(new string[1] { "_" }, StringSplitOptions.None);
				backupData.timecreate = new DateTime(Convert.ToInt32(array2[0]), Convert.ToInt32(array2[1]), Convert.ToInt32(array2[2]), Convert.ToInt32(array2[3]), Convert.ToInt32(array2[4]), Convert.ToInt32(array2[5]));
				backupData.appID = array[1];
				backupData.comment = "";
				if (array.Length > 4)
				{
					string[] array3 = array[2].Split(new string[1] { "[]" }, StringSplitOptions.None);
					backupData.country = "";
					try
					{
						backupData.comment = array3[0];
						backupData.country = array3[1];
					}
					catch (Exception)
					{
					}
					if (array[3] == "")
					{
						backupData.timemod = backupData.timecreate;
					}
					else
					{
						IFormatProvider provider = new CultureInfo("vi-VN", useUserOverride: false);
						backupData.timemod = DateTime.Parse(array[3].Replace("CH", "PM").Replace("SA", "AM"), provider);
					}
					if (array[4] == "")
					{
						backupData.runtime = 0;
					}
					else
					{
						backupData.runtime = Convert.ToInt32(array[4]);
					}
				}
			}
		}
		catch (Exception)
		{
		}
		return backupData;
	}

	public static BackupData _2000(string P_0, string P_1)
	{
		if (string.IsNullOrEmpty(P_1))
		{
			return null;
		}
		BackupData backupData = null;
		try
		{
			string path = P_1.Replace(".wbk", ".json");
			string path2 = Path.Combine(P_0, path);
			if (!File.Exists(path2))
			{
				try
				{
					string fileName = Path.GetFileName(path2);
					FileInfo fileInfo = new FileInfo(P_1);
					backupData = new BackupData
					{
						folderpath = P_0,
						filename = fileName,
						timecreate = fileInfo.CreationTime,
						filesize = Math.Round((double)fileInfo.Length / 1048576.0).ToString()
					};
				}
				catch (Exception)
				{
				}
			}
			else
			{
				backupData = JsonConvert.DeserializeObject<BackupData>(File.ReadAllText(Path.Combine(P_0, path)));
				backupData.folderpath = P_0;
			}
		}
		catch (Exception)
		{
		}
		return backupData;
	}

	public static BackupData? _2006(string P_0)
	{
		if (string.IsNullOrEmpty(P_0) || !File.Exists(P_0))
		{
			return null;
		}
		try
		{
			string text = Path.ChangeExtension(P_0, ".wbk");
			if (!File.Exists(text))
			{
				return null;
			}
			string fileName = Path.GetFileName(P_0);
			string directoryName = Path.GetDirectoryName(P_0);
			BackupData backupData = new BackupData();
			backupData = JsonConvert.DeserializeObject<BackupData>(File.ReadAllText(P_0));
			if (backupData != null)
			{
				backupData.folderpath = directoryName;
			}
			else
			{
				FileInfo fileInfo = new FileInfo(text);
				backupData = new BackupData
				{
					folderpath = directoryName,
					filename = fileName,
					timecreate = fileInfo.CreationTime,
					filesize = Math.Round((double)fileInfo.Length / 1048576.0).ToString()
				};
			}
			if (backupData != null)
			{
				backupData.iOSType = false;
			}
			return backupData;
		}
		catch (Exception)
		{
		}
		return null;
	}

	public static BackupData? _2007(string P_0)
	{
		if (string.IsNullOrEmpty(P_0) || !File.Exists(P_0))
		{
			return null;
		}
		try
		{
			string text = Path.ChangeExtension(P_0, ".tar.gz");
			if (!File.Exists(text))
			{
				text = Path.ChangeExtension(P_0, ".tgz");
			}
			if (!File.Exists(text))
			{
				return null;
			}
			BackupData backupData = global::_00A0._206F._2000(P_0);
			if (backupData == null)
			{
				return null;
			}
			string folderpath = Path.GetDirectoryName(P_0) ?? string.Empty;
			FileInfo fileInfo = new FileInfo(text);
			backupData.iOSType = true;
			backupData.folderpath = folderpath;
			backupData.filename = Path.GetFileName(P_0);
			backupData.filesize = Math.Round((double)fileInfo.Length / 1048576.0).ToString();
			return backupData;
		}
		catch (Exception)
		{
		}
		return null;
	}

	public static async Task<List<BackupData>> _00A0(string P_0, string P_1 = null, CancellationToken P_2 = default(CancellationToken))
	{
		Channel<string> channel = Channel.CreateUnbounded<string>();
		Task task = Task.Run(async delegate
		{
			try
			{
				List<string> list3 = new List<string>();
				if (string.IsNullOrEmpty(P_1))
				{
					list3 = Directory.EnumerateFiles(P_0, "*.*", SearchOption.AllDirectories).Where(_204A._00A0._00A0._1680).ToList();
				}
				else if (P_1.Equals("iOS"))
				{
					list3 = Directory.EnumerateFiles(P_0, "*.*", SearchOption.AllDirectories).Where(_204A._00A0._00A0._2000).ToList();
				}
				else if (P_1.Equals("Android"))
				{
					list3 = Directory.EnumerateFiles(P_0, "*.*", SearchOption.AllDirectories).Where(_204A._00A0._00A0._2001).ToList();
				}
				foreach (string item2 in list3)
				{
					if (P_2.IsCancellationRequested)
					{
						break;
					}
					await channel.Writer.WriteAsync(item2, P_2);
				}
			}
			finally
			{
				channel.Writer.Complete();
			}
		}, P_2);
		List<Task<List<BackupData>>> list = new List<Task<List<BackupData>>>();
		int processorCount = Environment.ProcessorCount;
		for (int num = 0; num < processorCount; num++)
		{
			Task<List<BackupData>> item = Task.Run(async delegate
			{
				List<BackupData> list3 = new List<BackupData>();
				await foreach (string item3 in channel.Reader.ReadAllAsync(P_2))
				{
					try
					{
						BackupData backupData = null;
						if (item3.EndsWith(".json", StringComparison.OrdinalIgnoreCase))
						{
							backupData = _2006(item3);
						}
						else if (item3.EndsWith(".plist", StringComparison.OrdinalIgnoreCase))
						{
							backupData = _2007(item3);
						}
						if (backupData != null)
						{
							list3.Add(backupData);
						}
					}
					catch (Exception)
					{
					}
				}
				return list3;
			}, P_2);
			list.Add(item);
		}
		await task;
		List<BackupData>[] obj = await Task.WhenAll(list);
		List<BackupData> list2 = new List<BackupData>();
		List<BackupData>[] array = obj;
		foreach (List<BackupData> collection in array)
		{
			list2.AddRange(collection);
		}
		return list2;
	}

	public static void _00A0(string P_0, string P_1, bool P_2)
	{
		if (File.Exists(P_1))
		{
			File.Delete(P_1);
		}
		if (P_2)
		{
			File.Move(P_0, P_1);
		}
		else
		{
			File.Copy(P_0, P_1);
		}
	}

	public static string _2004()
	{
		string text = "";
		NetworkInterface[] allNetworkInterfaces = NetworkInterface.GetAllNetworkInterfaces();
		foreach (NetworkInterface networkInterface in allNetworkInterfaces)
		{
			if (networkInterface.NetworkInterfaceType == NetworkInterfaceType.Ethernet)
			{
				byte[] addressBytes = networkInterface.GetPhysicalAddress().GetAddressBytes();
				text = string.Join(":", addressBytes.Select(delegate(byte P_0)
				{
					byte b = P_0;
					return b.ToString("X2");
				}).ToArray());
			}
		}
		if (text != "")
		{
			return text;
		}
		return null;
	}

	public static (List<string> listiOSModels, List<string> listiOSVersion) _2008(string P_0)
	{
		try
		{
			_2057 _20572 = JsonConvert.DeserializeObject<_2057>(P_0);
			if (_20572 == null || _20572?.Info == null)
			{
				return (listiOSModels: new List<string>(), listiOSVersion: new List<string>());
			}
			List<string> item = new List<string>();
			new List<string>();
			List<string> item2 = new List<string>();
			new List<string>();
			if (_20572.Info.iOSModels.TryGetValue("iphone", out List<string> value))
			{
				item = value;
			}
			_20572.Info.iOSModels.TryGetValue("ipad", out List<string> _);
			if (_20572.Info.iOSVersions.TryGetValue("iphone", out List<string> value3))
			{
				item2 = _00A0(value3);
			}
			if (_20572.Info.iOSVersions.TryGetValue("ipad", out List<string> value4))
			{
				_00A0(value4);
			}
			return (listiOSModels: item, listiOSVersion: item2);
		}
		catch (Exception)
		{
			return (listiOSModels: new List<string>(), listiOSVersion: new List<string>());
		}
	}

	public static async Task _2001(string P_0, string P_1)
	{
		try
		{
			string directoryName = Path.GetDirectoryName(P_0);
			if (!string.IsNullOrEmpty(directoryName) && !Directory.Exists(directoryName))
			{
				Directory.CreateDirectory(directoryName);
			}
			await File.WriteAllTextAsync(P_0, P_1);
		}
		catch (Exception)
		{
			throw;
		}
	}

	public static string? _2009(string P_0)
	{
		if (!File.Exists(P_0))
		{
			return null;
		}
		try
		{
			using JsonDocument jsonDocument = JsonDocument.Parse(File.ReadAllText(P_0));
			if (jsonDocument.RootElement.TryGetProperty("name", out var value))
			{
				return value.GetString();
			}
		}
		catch
		{
		}
		return null;
	}

	public static Task<List<DeviceProxy>?> _00A0(string P_0, int P_1 = 1, string P_2 = "ManualProxy", bool P_3 = true)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		List<DeviceProxy> list = new List<DeviceProxy>();
		try
		{
			if (P_0.Contains('\n') || P_0.Contains('\r'))
			{
				string[] array = P_0.Split(new char[2] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries);
				for (int i = 0; i < array.Length; i++)
				{
					string[] array2 = array[i].Split(':');
					if (array2.Length >= 2)
					{
						DeviceProxy deviceProxy = new DeviceProxy
						{
							ProxyCode = P_1,
							ProxyType = P_2,
							IP = array2[0],
							Port = array2[1],
							_Sock5 = P_3
						};
						if (array2.Length == 4)
						{
							deviceProxy.UserID = array2[2];
							deviceProxy.UserPass = array2[3];
						}
						list.Add(deviceProxy);
					}
				}
			}
			else
			{
				string[] array3 = P_0.Split(':');
				if (array3.Length >= 2)
				{
					DeviceProxy deviceProxy2 = new DeviceProxy
					{
						ProxyCode = P_1,
						ProxyType = P_2,
						IP = array3[0],
						Port = array3[1],
						_Sock5 = P_3
					};
					if (array3.Length == 4)
					{
						deviceProxy2.UserID = array3[2];
						deviceProxy2.UserPass = array3[3];
					}
					list.Add(deviceProxy2);
				}
			}
		}
		catch
		{
		}
		return Task.FromResult(list);
	}

	public static List<BackupData> _00A0(List<BackupData> P_0, string P_1)
	{
		if (string.IsNullOrEmpty(P_1) || P_1.Equals("All", StringComparison.OrdinalIgnoreCase))
		{
			return P_0;
		}
		return P_0.Where((BackupData backupData) => !string.IsNullOrEmpty(backupData.appID) && backupData.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries).Any((string text) => text.Trim().Equals(P_1, StringComparison.OrdinalIgnoreCase))).ToList();
	}

	[CompilerGenerated]
	internal static List<string> _00A0(List<string> P_0)
	{
		Version result;
		return (from input in P_0.Distinct()
			orderby (!Version.TryParse(input, out result)) ? new Version(0, 0) : result descending
			select input).ToList();
	}
}
