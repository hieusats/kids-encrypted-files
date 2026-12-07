// Original obfuscated symbol: _1680._2047 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, HID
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

public class _2047
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public Random _00A0;

		internal int _00A0(double P_0)
		{
			return this._00A0.Next();
		}
	}

	private static string m__00A0 = "Left";

	private static string m__1680 = "up";

	private static bool[] m__00A0 = new bool[10] { true, true, true, false, false, false, false, false, false, false };

	private static string[] m__00A0 = new string[7]
	{
		"left",
		"left",
		"right",
		"right",
		"right",
		"right",
		"right"
	};

	private static string[] m__1680 = new string[12]
	{
		"up",
		"up",
		"up",
		"up",
		"up",
		"up",
		"up",
		"up",
		"up",
		"up",
		"down",
		"down"
	};

	private static string[] _2000 = new string[7]
	{
		"left",
		"left",
		"left",
		"left",
		"left",
		"right",
		"right"
	};

	private static string[] _2001 = new string[10]
	{
		"smartswipe",
		"smartswipe",
		"smartswipe",
		"smartswipeshort",
		"smartswipeshort",
		"smartswipeshort",
		"smartswipeshort",
		"smartswipeshort",
		"smartswipeshort",
		"smartswipeshort"
	};

	[CompilerGenerated]
	private readonly global::_2006._2048 m__00A0;

	[CompilerGenerated]
	private readonly _202A m__00A0;

	public global::_2006._2048 _MyDevice
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
	}

	public _202A _MyiOSFunc
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
	}

	public _2047(_202A P_0, global::_2006._2048 P_1)
	{
		this.m__00A0 = P_1;
		this.m__00A0 = P_0;
		base._002Ector();
	}

	public List<double> _00A0(int P_0, int P_1)
	{
		List<double> list = new List<double>();
		Random random = new Random();
		try
		{
			double num = 0.0;
			double num2 = Convert.ToDouble(P_0);
			double num3 = Convert.ToDouble(P_1);
			for (int i = 0; i < P_1; i++)
			{
				num += (num2 - _204A._00A0(4.0, num2 / 2.0)) / num3;
				double num4 = num / 4.0;
				if (num4 > 0.0)
				{
					list.Add(num4);
					continue;
				}
				list.Add(num);
				break;
			}
			return list.OrderBy((double num5) => random.Next()).ToList();
		}
		catch (Exception)
		{
		}
		return new List<double>();
	}

	public async Task _1680(int P_0, int P_1)
	{
		if (_MyDevice == null)
		{
			return;
		}
		Socket socket = await _202A._00A0(_MyDevice.Address);
		if (socket == null || !socket.Connected)
		{
			return;
		}
		_202A obj = new _202A();
		if (P_0 <= 0 || P_1 <= 0)
		{
			return;
		}
		List<double> list = _00A0(P_1, P_0);
		new CancellationTokenSource().CancelAfter(TimeSpan.FromSeconds(P_1));
		for (int i = 0; i < P_0; i++)
		{
			try
			{
				Random random = new Random();
				string obj2 = _2001[random.Next(_2001.Length)];
				string value = _2047.m__00A0[random.Next(_2047.m__00A0.Length)];
				string value2 = _2047.m__1680[random.Next(_2047.m__1680.Length)];
				if (obj2 == "smartswipeshort")
				{
					double value3 = _204A._00A0(0.4, 0.6);
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(",");
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral(",");
					defaultInterpolatedStringHandler.AppendFormatted(value3);
					string text = defaultInterpolatedStringHandler.ToStringAndClear();
					await obj._00A0(_MyDevice, text, true);
				}
				else
				{
					double value4 = _204A._00A0(6.0, 9.0);
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(",");
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral(",");
					defaultInterpolatedStringHandler.AppendFormatted(value4);
					string text2 = defaultInterpolatedStringHandler.ToStringAndClear();
					await obj._00A0(_MyDevice, text2, false);
				}
				_ = list[i];
				await Task.Delay(TimeSpan.FromSeconds(list[i]));
			}
			catch (Exception)
			{
			}
		}
	}
}
