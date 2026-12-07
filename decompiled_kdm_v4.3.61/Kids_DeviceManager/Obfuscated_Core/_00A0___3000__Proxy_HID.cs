// Original obfuscated symbol: _00A0._3000 (Obfuscar string literals restored inline)
// Inferred roles: Proxy, HID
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

public class _3000
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public int _00A0;

		public string _00A0;

		public bool _00A0;

		internal List<DeviceProxy> _00A0()
		{
			return _3000._00A0(this._00A0, this._00A0, this._00A0);
		}
	}

	public static List<DeviceProxy> _00A0(string P_0, int P_1 = 1, string P_2 = "ManualProxy", bool P_3 = true)
	{
		List<DeviceProxy> list = new List<DeviceProxy>();
		if (string.IsNullOrEmpty(P_0))
		{
			return list;
		}
		string[] array = P_0.Split(new char[2] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries);
		for (int i = 0; i < array.Length; i++)
		{
			DeviceProxy deviceProxy = _2000(array[i].Trim(), P_1, P_2, P_3);
			if (deviceProxy != null)
			{
				list.Add(deviceProxy);
			}
		}
		return list;
	}

	public static DeviceProxy? _1680(string P_0, int P_1, string P_2, bool P_3)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		try
		{
			DeviceProxy deviceProxy = new DeviceProxy
			{
				ProxyCode = P_1,
				ProxyType = P_2,
				_Sock5 = P_3
			};
			_ = P_0.Split(':')?.LongLength;
			if (P_0.Contains('@'))
			{
				string[] array = P_0.Split('@');
				if (array.Length == 2)
				{
					string[] array2 = array[0].Split(':');
					if (array2.Length == 2)
					{
						deviceProxy.UserID = array2[0];
						deviceProxy.UserPass = array2[1];
					}
					string[] array3 = array[1].Split(':');
					if (array3.Length == 2)
					{
						deviceProxy.IP = array3[0];
						deviceProxy.Port = array3[1];
						return deviceProxy;
					}
				}
			}
			string[] array4 = P_0.Split(':');
			if (array4.Length == 4)
			{
				deviceProxy.IP = array4[0];
				deviceProxy.Port = array4[1];
				deviceProxy.UserID = array4[2];
				deviceProxy.UserPass = array4[3];
				return deviceProxy;
			}
			if (array4.Length == 2)
			{
				deviceProxy.IP = array4[0];
				deviceProxy.Port = array4[1];
				return deviceProxy;
			}
			if (P_0.Contains('@'))
			{
				string[] array5 = P_0.Split('@');
				if (array5.Length == 2)
				{
					string[] array6 = array5[0].Split(':');
					if (array6.Length == 2)
					{
						deviceProxy.IP = array6[0];
						deviceProxy.Port = array6[1];
					}
					string[] array7 = array5[1].Split(':');
					if (array7.Length == 2)
					{
						deviceProxy.UserID = array7[0];
						deviceProxy.UserPass = array7[1];
					}
					return deviceProxy;
				}
			}
			return null;
		}
		catch
		{
			return null;
		}
	}

	public static DeviceProxy? _2000(string P_0, int P_1, string P_2, bool P_3)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		try
		{
			DeviceProxy deviceProxy = new DeviceProxy
			{
				ProxyCode = P_1,
				ProxyType = P_2,
				_Sock5 = P_3
			};
			string text = P_0;
			if (text.StartsWith("socks5://"))
			{
				P_3 = true;
				P_0 = text.Replace("socks5://", "");
			}
			else if (text.StartsWith("https://"))
			{
				P_3 = false;
				P_0 = text.Replace("https://", "");
			}
			else if (text.StartsWith("http://"))
			{
				P_3 = false;
				P_0 = text.Replace("http://", "");
			}
			if (P_0.Contains('@'))
			{
				int num = P_0.IndexOf('@');
				string text2 = P_0.Substring(0, num);
				string text3 = P_0.Substring(num + 1);
				bool flag = _00A0(text2);
				bool flag2 = _00A0(text3);
				if (flag && !flag2)
				{
					string[] array = text2.Split(':');
					if (array.Length == 2)
					{
						deviceProxy.IP = array[0];
						deviceProxy.Port = array[1];
					}
					string[] array2 = text3.Split(':');
					if (array2.Length == 2)
					{
						deviceProxy.UserID = array2[0];
						deviceProxy.UserPass = array2[1];
					}
					return deviceProxy;
				}
				if (!flag && flag2)
				{
					string[] array3 = text2.Split(':');
					if (array3.Length == 2)
					{
						deviceProxy.UserID = array3[0];
						deviceProxy.UserPass = array3[1];
					}
					string[] array4 = text3.Split(':');
					if (array4.Length == 2)
					{
						deviceProxy.IP = array4[0];
						deviceProxy.Port = array4[1];
					}
					return deviceProxy;
				}
				string[] array5 = P_0.Split(':');
				if (array5.Length >= 4)
				{
					deviceProxy.IP = array5[0];
					deviceProxy.Port = array5[1];
					deviceProxy.UserID = array5[2];
					deviceProxy.UserPass = string.Join(":", array5.Skip(3));
					return deviceProxy;
				}
			}
			string[] array6 = P_0.Split(':');
			if (array6.Length == 4)
			{
				deviceProxy.IP = array6[0];
				deviceProxy.Port = array6[1];
				deviceProxy.UserID = array6[2];
				deviceProxy.UserPass = array6[3];
				return deviceProxy;
			}
			if (array6.Length == 2)
			{
				deviceProxy.IP = array6[0];
				deviceProxy.Port = array6[1];
				return deviceProxy;
			}
			return null;
		}
		catch
		{
			return null;
		}
	}

	private static bool _00A0(string P_0)
	{
		string[] array = P_0.Split(':');
		if (array.Length != 2)
		{
			return false;
		}
		if (!int.TryParse(array[1], out var _))
		{
			return false;
		}
		string text = array[0];
		if (string.IsNullOrEmpty(text))
		{
			return false;
		}
		if (IPAddress.TryParse(text, out IPAddress _))
		{
			return true;
		}
		if (text.Contains('.'))
		{
			return !text.Contains('@');
		}
		return false;
	}

	public static List<DeviceProxy> _00A0(int P_0 = 1, string P_1 = "ManualProxy", bool P_2 = true)
	{
		string text = System.Windows.Forms.Clipboard.GetText();
		if (string.IsNullOrEmpty(text))
		{
			return new List<DeviceProxy>();
		}
		return _00A0(text, P_0, P_1, P_2);
	}

	public static async Task<List<DeviceProxy>> _1680(int P_0 = 1, string P_1 = "ManualProxy", bool P_2 = true)
	{
		return await Task.Run(() => _00A0(P_0, P_1, P_2));
	}
}
