// Original obfuscated symbol: _1680._1680 (Obfuscar string literals restored inline)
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

public static class _1680
{
	private static readonly string[] m__00A0 = new string[25]
	{
		"yyyy-MM-dd HH:mm:ss",
		"yyyy/MM/dd HH:mm:ss",
		"dd/MM/yyyy HH:mm:ss",
		"dd-MM-yyyy HH:mm:ss",
		"MM/dd/yyyy HH:mm:ss",
		"MM-dd-yyyy HH:mm:ss",
		"yyyyMMddHHmmss",
		"yyyyMMdd_HHmmss",
		"yyyy_MM_dd_HH_mm_ss",
		"yyyy-MM-dd HH:mm",
		"dd/MM/yyyy HH:mm",
		"dd-MM-yyyy HH:mm",
		"MM/dd/yyyy HH:mm",
		"yyyy-MM-dd",
		"yyyy/MM/dd",
		"dd/MM/yyyy",
		"dd-MM-yyyy",
		"MM/dd/yyyy",
		"MM-dd-yyyy",
		"yyyyMMdd",
		"yyyy-MM-ddTHH:mm:ss",
		"yyyy-MM-ddTHH:mm:ss.fff",
		"yyyy-MM-ddTHH:mm:ss.fffffff",
		"yyyy-MM-ddTHH:mm:ssK",
		"yyyy-MM-ddTHH:mm:ss.fffK"
	};

	public static DateTime _00A0(string P_0, DateTime? P_1 = null)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return P_1 ?? DateTime.MinValue;
		}
		string text = P_0.Trim();
		if (DateTime.TryParseExact(text, global::_1680._1680.m__00A0, CultureInfo.InvariantCulture, DateTimeStyles.None, out var result))
		{
			return result;
		}
		if (DateTime.TryParse(text, CultureInfo.InvariantCulture, DateTimeStyles.None, out result))
		{
			return result;
		}
		if (DateTime.TryParse(text, CultureInfo.CurrentCulture, DateTimeStyles.None, out result))
		{
			return result;
		}
		string[] array = new string[6]
		{
			"vi-VN",
			"en-US",
			"en-GB",
			"fr-FR",
			"de-DE",
			"ja-JP"
		};
		foreach (string name in array)
		{
			try
			{
				CultureInfo provider = new CultureInfo(name);
				if (DateTime.TryParse(text, provider, DateTimeStyles.None, out result))
				{
					return result;
				}
			}
			catch
			{
			}
		}
		if (long.TryParse(text, out var result2))
		{
			try
			{
				if (text.Length == 13)
				{
					return DateTimeOffset.FromUnixTimeMilliseconds(result2).LocalDateTime;
				}
				if (text.Length == 10)
				{
					return DateTimeOffset.FromUnixTimeSeconds(result2).LocalDateTime;
				}
			}
			catch
			{
			}
		}
		return P_1 ?? DateTime.MinValue;
	}

	public static DateTime? _00A0(string P_0)
	{
		DateTime dateTime = _00A0(P_0, (DateTime?)DateTime.MinValue);
		if (!(dateTime == DateTime.MinValue))
		{
			return dateTime;
		}
		return null;
	}

	public static DateTime _00A0(string P_0, DateTime P_1)
	{
		return _00A0(P_0, (DateTime?)P_1);
	}

	public static string _00A0(DateTime P_0)
	{
		return P_0.ToString("yyyy-MM-dd HH:mm:ss", CultureInfo.InvariantCulture);
	}

	public static string _1680(DateTime P_0)
	{
		return P_0.ToString("dd/MM/yyyy HH:mm:ss", CultureInfo.InvariantCulture);
	}
}
