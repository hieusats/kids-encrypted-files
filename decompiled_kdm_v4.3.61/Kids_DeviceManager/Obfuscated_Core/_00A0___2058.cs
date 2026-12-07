// Original obfuscated symbol: _00A0._2058 (Obfuscar string literals restored inline)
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

namespace _00A0;

public static class _2058
{
	public static DateTime? _00A0(string? P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return null;
		}
		try
		{
			string[] array = P_0.Split('-', '~')[0].Trim().Split('.');
			if (array.Length < 3)
			{
				return null;
			}
			if (!int.TryParse(array[0], out var result))
			{
				return null;
			}
			if (!int.TryParse(array[1], out var result2))
			{
				return null;
			}
			if (!int.TryParse(array[2], out var result3))
			{
				return null;
			}
			return new DateTime(2000 + result, result2, result3);
		}
		catch
		{
			return null;
		}
	}

	public static int _00A0(string? P_0, string? P_1)
	{
		DateTime? dateTime = _00A0(P_0);
		DateTime? dateTime2 = _00A0(P_1);
		if (!dateTime.HasValue && !dateTime2.HasValue)
		{
			return 0;
		}
		if (!dateTime.HasValue)
		{
			return -1;
		}
		if (!dateTime2.HasValue)
		{
			return 1;
		}
		return dateTime.Value.CompareTo(dateTime2.Value);
	}

	public static bool _1680(string? P_0, string? P_1)
	{
		return _00A0(P_0, P_1) > 0;
	}

	public static bool _2000(string? P_0, string? P_1)
	{
		return _00A0(P_0, P_1) < 0;
	}

	public static bool _2001(string? P_0, string? P_1)
	{
		return _00A0(P_0, P_1) == 0;
	}
}
