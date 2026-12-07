// Original obfuscated symbol: _00A0._2048 (Obfuscar string literals restored inline)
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

public class _2048
{
	public async Task<string> _00A0(string P_0, int P_1)
	{
		if (!string.IsNullOrEmpty(P_0))
		{
			try
			{
				HttpResponseMessage obj = await new HttpClient
				{
					Timeout = TimeSpan.FromSeconds(P_1)
				}.PostAsync(P_0, null);
				obj.EnsureSuccessStatusCode();
				return await obj.Content.ReadAsStringAsync();
			}
			catch (HttpRequestException ex)
			{
				return "Error making POST request: " + ex.Message;
			}
		}
		return null;
	}

	public async Task<string> _1680(string P_0, int P_1)
	{
		if (!string.IsNullOrEmpty(P_0))
		{
			try
			{
				using HttpClient httpClient = new HttpClient();
				httpClient.Timeout = TimeSpan.FromSeconds(P_1);
				return await (await httpClient.GetAsync(P_0)).Content.ReadAsStringAsync();
			}
			catch (HttpRequestException ex)
			{
				return "Error making POST request: " + ex.Message;
			}
		}
		return null;
	}

	public async Task<string> _00A0(string P_0, string P_1, int P_2)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return "Error: URL API không được để trống.";
		}
		try
		{
			using HttpClient httpClient = new HttpClient();
			httpClient.Timeout = TimeSpan.FromSeconds(P_2);
			HttpContent content = new StringContent(P_1, Encoding.UTF8, "application/json");
			HttpResponseMessage obj = await httpClient.PostAsync(P_0, content);
			obj.EnsureSuccessStatusCode();
			return await obj.Content.ReadAsStringAsync();
		}
		catch (HttpRequestException ex)
		{
			return "Lỗi khi thực hiện POST request: " + ex.Message;
		}
		catch (TaskCanceledException)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(35, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Lỗi timeout: Hết thời gian chờ (");
			defaultInterpolatedStringHandler.AppendFormatted(P_2);
			defaultInterpolatedStringHandler.AppendLiteral("s).");
			return defaultInterpolatedStringHandler.ToStringAndClear();
		}
		catch (Exception ex3)
		{
			return "Lỗi không xác định: " + ex3.Message;
		}
	}
}
