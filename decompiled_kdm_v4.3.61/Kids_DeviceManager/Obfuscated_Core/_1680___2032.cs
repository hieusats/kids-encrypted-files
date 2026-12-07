// Original obfuscated symbol: _1680._2032 (Obfuscar string literals restored inline)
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

public class _2032
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public byte _00A0;

		internal bool _00A0(string P_0)
		{
			return byte.TryParse(P_0, out this._00A0);
		}
	}

	public static bool _00A0(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return false;
		}
		string[] array = P_0.Split('.');
		if (array.Length != 4)
		{
			P_0.Contains(":");
			return false;
		}
		byte result;
		return array.All((string s) => byte.TryParse(s, out result));
	}

	public static bool _1680(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return false;
		}
		string[] array = P_0.Split('.');
		if (array.Length != 4)
		{
			return false;
		}
		string[] array2 = array;
		foreach (string text in array2)
		{
			if (!int.TryParse(text, out var result))
			{
				return false;
			}
			if (result < 0 || result > 255)
			{
				return false;
			}
			if (text.Length > 1 && text[0] == '0')
			{
				return false;
			}
		}
		return true;
	}

	public static bool _2000(string P_0)
	{
		bool result = true;
		string[] array = P_0.Split(new string[1] { "." }, StringSplitOptions.None);
		for (int i = 0; i < array.Length; i++)
		{
			if (array[i] == "")
			{
				result = false;
				break;
			}
		}
		return result;
	}

	public static string _00A0()
	{
		int num = _204A._00A0(0, 100);
		if (num < 50)
		{
			int num2 = _204A._00A0(0, 100);
			int num3;
			if (num2 < 50)
			{
				num3 = _204A._00A0(0, 255);
				return "192.168.0." + num3;
			}
			if (num2 < 60)
			{
				num3 = _204A._00A0(0, 255);
				return "192.168.1." + num3;
			}
			if (num2 < 80)
			{
				num3 = _204A._00A0(0, 255);
				return "192.168.2." + num3;
			}
			string text = _204A._00A0(0, 255).ToString();
			num3 = _204A._00A0(0, 255);
			return "192.168." + text + "." + num3;
		}
		if (num < 80)
		{
			int num4 = _204A._00A0(0, 100);
			int num3;
			if (num4 < 60)
			{
				num3 = _204A._00A0(0, 255);
				return "10.0.0." + num3;
			}
			if (num4 < 80)
			{
				num3 = _204A._00A0(0, 255);
				return "10.0.1." + num3;
			}
			string text2 = _204A._00A0(0, 255).ToString();
			num3 = _204A._00A0(0, 255);
			return "10.0." + text2 + "." + num3;
		}
		return _204A._00A0(0, 255) + "." + _204A._00A0(0, 255) + "." + _204A._00A0(0, 255) + "." + _204A._00A0(0, 255);
	}

	public static string _1680()
	{
		string result = string.Empty;
		IPAddress[] hostAddresses = Dns.GetHostAddresses(Dns.GetHostName());
		foreach (IPAddress iPAddress in hostAddresses)
		{
			if (iPAddress.AddressFamily == AddressFamily.InterNetwork)
			{
				result = iPAddress.ToString();
				break;
			}
		}
		return result;
	}

	public static bool _00A0(string P_0, int P_1)
	{
		Ping ping = new Ping();
		try
		{
			PingReply pingReply = ping.Send(P_0, P_1);
			if (pingReply == null)
			{
				return false;
			}
			return pingReply.Status == IPStatus.Success;
		}
		catch (PingException)
		{
			return false;
		}
	}

	public static IPDataJson.Ip_Api _2001(string P_0)
	{
		try
		{
			string s = new WebClient().DownloadString("http://ip-api.com/json/" + P_0);
			DataContractJsonSerializer dataContractJsonSerializer = new DataContractJsonSerializer(typeof(IPDataJson.Ip_Api));
			MemoryStream stream = new MemoryStream(Encoding.UTF8.GetBytes(s));
			return (IPDataJson.Ip_Api)dataContractJsonSerializer.ReadObject(stream);
		}
		catch (Exception)
		{
			return null;
		}
	}
}
