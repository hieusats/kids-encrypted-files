// Original obfuscated symbol: _1680._202E (Obfuscar string literals restored inline)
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

internal static class _202E
{
	public static async Task<string> _00A0(global::_2006._2048 P_0, string P_1, TimeSpan P_2, int P_3 = 100, CancellationToken P_4 = default(CancellationToken), Action<int>? onTick = null)
	{
		int num = (int)P_2.TotalMilliseconds;
		int num2 = num;
		using CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(P_2);
		using CancellationTokenSource cancellationTokenSource2 = CancellationTokenSource.CreateLinkedTokenSource(P_4);
		_ = 2;
		try
		{
			while (!cancellationTokenSource.IsCancellationRequested && !cancellationTokenSource2.IsCancellationRequested)
			{
				if (!(await P_0._2002()))
				{
					return "Device disconnected.";
				}
				await P_0._00A0(P_4);
				string text = P_0._CommandResults._00A0("EXCEPTIONS") ?? string.Empty;
				if (!string.IsNullOrEmpty(text))
				{
					return text;
				}
				string text2 = P_0._CommandResults._00A0(P_1) ?? string.Empty;
				if (!string.IsNullOrEmpty(text2))
				{
					return text2;
				}
				if (onTick != null && num2 % 1000 == 0)
				{
					int obj = num2 / 1000;
					onTick(obj);
				}
				await Task.Delay(P_3, cancellationTokenSource2.Token);
				num2 -= P_3;
				if (num2 <= 0)
				{
					break;
				}
			}
		}
		catch (OperationCanceledException)
		{
			return "timeout.";
		}
		catch (Exception)
		{
			return "device got something error.";
		}
		return string.Empty;
	}

	public static async Task<string> _00A0(global::_2006._2048 P_0, string P_1, string P_2, TimeSpan P_3, int P_4 = 100, CancellationToken P_5 = default(CancellationToken), Action<int>? onTick = null, Action<string>? onNoticeUpdate = null)
	{
		int num = (int)P_3.TotalMilliseconds;
		int num2 = num;
		using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_5);
		string text = string.Empty;
		try
		{
			while (num2 > 0 && !cancellationTokenSource.IsCancellationRequested)
			{
				if (!(await P_0._2002()))
				{
					return "Device disconnected.";
				}
				await P_0._00A0(P_5);
				string text2 = P_0._CommandResults._00A0(P_2) ?? string.Empty;
				if (!string.IsNullOrEmpty(text2) && text2 != text)
				{
					onNoticeUpdate?.Invoke(text2);
					text = text2;
				}
				string text3 = P_0._CommandResults._00A0("EXCEPTIONS") ?? string.Empty;
				if (!string.IsNullOrEmpty(text3))
				{
					return text3;
				}
				string text4 = P_0._CommandResults._00A0(P_1) ?? string.Empty;
				if (!string.IsNullOrEmpty(text4))
				{
					return text4;
				}
				if (onTick != null && num2 % 1000 == 0)
				{
					onTick(num2 / 1000);
				}
				await Task.Delay(P_4, cancellationTokenSource.Token);
				num2 -= P_4;
			}
		}
		catch (OperationCanceledException)
		{
			return "timeout";
		}
		catch (Exception)
		{
			return "device error";
		}
		return "timeout";
	}

	public static async Task<string> _00A0(global::_2006._2048 P_0, string P_1, TimeSpan P_2, int P_3 = 100, CancellationToken P_4 = default(CancellationToken), Action<int>? onTick = null, Action<CancellationToken>? onTickAction = null)
	{
		int num = (int)P_2.TotalMilliseconds;
		int num2 = num;
		using CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(P_2);
		using CancellationTokenSource cancellationTokenSource2 = CancellationTokenSource.CreateLinkedTokenSource(P_4, cancellationTokenSource.Token);
		_ = 2;
		try
		{
			while (!cancellationTokenSource2.IsCancellationRequested)
			{
				if (!(await P_0._2002()))
				{
					return "Device disconnected.";
				}
				await P_0._00A0(P_4);
				string text = P_0._CommandResults._00A0("EXCEPTIONS") ?? string.Empty;
				if (!string.IsNullOrEmpty(text))
				{
					return text;
				}
				string text2 = P_0._CommandResults._00A0(P_1) ?? string.Empty;
				if (!string.IsNullOrEmpty(text2))
				{
					return text2;
				}
				if (onTick != null && num2 % 1000 == 0)
				{
					int obj = num2 / 1000;
					onTick(obj);
					try
					{
						onTickAction?.Invoke(cancellationTokenSource2.Token);
					}
					catch (Exception)
					{
					}
				}
				await Task.Delay(P_3, cancellationTokenSource2.Token);
				num2 -= P_3;
				if (num2 <= 0)
				{
					break;
				}
			}
		}
		catch (OperationCanceledException)
		{
			return "timeout";
		}
		catch (Exception)
		{
			return "device got something error.";
		}
		return string.Empty;
	}

	public static System.Drawing.Point _00A0(string P_0, Rectangle P_1, System.Drawing.Point P_2)
	{
		if (string.IsNullOrEmpty(P_0) || P_1.IsEmpty || P_2.IsEmpty)
		{
			return new System.Drawing.Point(0, 0);
		}
		double num = P_1.Width;
		double num2 = P_1.Height;
		if (P_0 != null)
		{
			int length = P_0.Length;
			if (length != 9)
			{
				if (length == 10)
				{
					switch (P_0[9])
					{
					case '1':
						break;
					case '4':
						goto IL_01ad;
					case '8':
						goto IL_01f2;
					case '6':
						goto IL_0217;
					case '2':
						goto IL_024c;
					case '5':
						goto IL_0291;
					case '3':
						goto IL_02c6;
					default:
						goto IL_03a5;
					}
					if (P_0 == "iPhone10,1")
					{
						goto IL_0321;
					}
					if (P_0 == "iPhone12,1")
					{
						goto IL_0363;
					}
					if (P_0 == "iPhone13,1")
					{
						goto IL_0379;
					}
				}
			}
			else
			{
				switch (P_0[8])
				{
				case '1':
					break;
				case '2':
					goto IL_00f9;
				case '4':
					goto IL_013e;
				case '3':
					goto IL_0163;
				default:
					goto IL_03a5;
				}
				if (P_0 == "iPhone6,1")
				{
					goto IL_0308;
				}
				if (P_0 == "iPhone8,1" || P_0 == "iPhone9,1")
				{
					goto IL_0321;
				}
				if (P_0 == "iPhone7,1")
				{
					goto IL_0337;
				}
			}
		}
		goto IL_03a5;
		IL_02c6:
		if (P_0 == "iPhone10,3")
		{
			goto IL_034d;
		}
		if (P_0 == "iPhone12,3")
		{
			goto IL_0363;
		}
		if (P_0 == "iPhone13,3")
		{
			goto IL_0379;
		}
		if (P_0 == "iPhone14,3")
		{
			goto IL_038f;
		}
		goto IL_03a5;
		IL_0217:
		if (P_0 == "iPhone14,6")
		{
			goto IL_0321;
		}
		if (P_0 == "iPhone10,6")
		{
			goto IL_034d;
		}
		if (P_0 == "iPhone11,6")
		{
			goto IL_0363;
		}
		goto IL_03a5;
		IL_01ad:
		if (P_0 == "iPhone10,4")
		{
			goto IL_0321;
		}
		if (P_0 == "iPhone11,4")
		{
			goto IL_0363;
		}
		if (P_0 == "iPhone14,4")
		{
			goto IL_0379;
		}
		if (P_0 == "iPhone13,4")
		{
			goto IL_038f;
		}
		goto IL_03a5;
		IL_024c:
		if (P_0 == "iPhone10,2")
		{
			goto IL_0337;
		}
		if (P_0 == "iPhone11,2")
		{
			goto IL_034d;
		}
		if (P_0 == "iPhone13,2" || P_0 == "iPhone14,2")
		{
			goto IL_0379;
		}
		goto IL_03a5;
		IL_0291:
		if (P_0 == "iPhone10,5")
		{
			goto IL_0337;
		}
		if (P_0 == "iPhone12,5")
		{
			goto IL_0363;
		}
		if (P_0 == "iPhone14,5")
		{
			goto IL_0379;
		}
		goto IL_03a5;
		IL_0363:
		double num3 = 414.0;
		double num4 = 896.0;
		goto IL_03b6;
		IL_01f2:
		if (P_0 == "iPhone12,8")
		{
			goto IL_0321;
		}
		if (P_0 == "iPhone11,8")
		{
			goto IL_034d;
		}
		goto IL_03a5;
		IL_0321:
		num3 = 375.0;
		num4 = 667.0;
		goto IL_03b6;
		IL_0379:
		num3 = 390.0;
		num4 = 844.0;
		goto IL_03b6;
		IL_00f9:
		if (P_0 == "iPhone6,2")
		{
			goto IL_0308;
		}
		if (P_0 == "iPhone7,2")
		{
			goto IL_0321;
		}
		if (P_0 == "iPhone8,2" || P_0 == "iPhone9,2")
		{
			goto IL_0337;
		}
		goto IL_03a5;
		IL_03b6:
		double a = (double)P_2.X / num * num3;
		return new System.Drawing.Point(y: (int)Math.Round((double)P_2.Y / num2 * num4) + 11, x: (int)Math.Round(a) + 7);
		IL_03a5:
		throw new ArgumentException("Unsupported device type: " + P_0);
		IL_0337:
		num3 = 414.0;
		num4 = 736.0;
		goto IL_03b6;
		IL_0163:
		if (P_0 == "iPhone9,3")
		{
			goto IL_0321;
		}
		goto IL_03a5;
		IL_013e:
		if (P_0 == "iPhone8,4")
		{
			goto IL_0308;
		}
		if (P_0 == "iPhone9,4")
		{
			goto IL_0337;
		}
		goto IL_03a5;
		IL_0308:
		num3 = 320.0;
		num4 = 568.0;
		goto IL_03b6;
		IL_034d:
		num3 = 375.0;
		num4 = 812.0;
		goto IL_03b6;
		IL_038f:
		num3 = 428.0;
		num4 = 926.0;
		goto IL_03b6;
	}
}
