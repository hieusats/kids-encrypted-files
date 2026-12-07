// Original obfuscated symbol: _1680._2002 (Obfuscar string literals restored inline)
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

public class _2002
{
	private const string m__00A0 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ234567";

	public static string _00A0(string P_0, int P_1 = 6, int P_2 = 30)
	{
		byte[] key = _00A0(P_0.Replace(" ", "").ToUpperInvariant());
		byte[] bytes = BitConverter.GetBytes(DateTimeOffset.UtcNow.ToUnixTimeSeconds() / P_2);
		if (BitConverter.IsLittleEndian)
		{
			Array.Reverse(bytes);
		}
		using HMACSHA1 hMACSHA = new HMACSHA1(key);
		byte[] array = hMACSHA.ComputeHash(bytes);
		int num = array[^1] & 0xF;
		int num2 = (((array[num] & 0x7F) << 24) | ((array[num + 1] & 0xFF) << 16) | ((array[num + 2] & 0xFF) << 8) | (array[num + 3] & 0xFF)) % (int)Math.Pow(10.0, P_1);
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 1);
		defaultInterpolatedStringHandler.AppendLiteral("D");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		return num2.ToString(defaultInterpolatedStringHandler.ToStringAndClear());
	}

	private static byte[] _00A0(string P_0)
	{
		P_0 = P_0.TrimEnd('=');
		byte[] array = new byte[P_0.Length * 5 / 8];
		int num = 0;
		int num2 = 0;
		int num3 = 0;
		string text = P_0;
		foreach (char value in text)
		{
			int num4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZ234567".IndexOf(value);
			if (num4 != -1)
			{
				num = (num << 5) | num4;
				num2 += 5;
				if (num2 >= 8)
				{
					array[num3++] = (byte)((num >> num2 - 8) & 0xFF);
					num2 -= 8;
				}
			}
		}
		return array;
	}
}
