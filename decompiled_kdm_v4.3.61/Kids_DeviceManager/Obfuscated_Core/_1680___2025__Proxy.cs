// Original obfuscated symbol: _1680._2025 (Obfuscar string literals restored inline)
// Inferred roles: Proxy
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

public class _2025
{
	private readonly HttpClient m__00A0;

	public _2025()
	{
		this.m__00A0 = new HttpClient();
	}

	public async Task<global::_00A0._2007> _00A0(string P_0, string P_1, long P_2)
	{
		MultipartFormDataContent multipartFormDataContent = new MultipartFormDataContent { 
		{
			new StringContent(P_0),
			"access_key"
		} };
		string content = _00A0($"{P_0}{P_1}{P_2}");
		multipartFormDataContent.Add(new StringContent(content), "sign");
		multipartFormDataContent.Add(new StringContent(P_2.ToString()), "timestamp");
		HttpResponseMessage obj = await this.m__00A0.PostAsync("https://api.pyproxy.com/g/open/get_access_token", multipartFormDataContent);
		obj.EnsureSuccessStatusCode();
		return JsonConvert.DeserializeObject<global::_00A0._2007>(await obj.Content.ReadAsStringAsync());
	}

	private static string _00A0(string P_0)
	{
		using SHA256 sHA = SHA256.Create();
		byte[] array = sHA.ComputeHash(Encoding.UTF8.GetBytes(P_0));
		StringBuilder stringBuilder = new StringBuilder();
		byte[] array2 = array;
		foreach (byte b in array2)
		{
			stringBuilder.Append(b.ToString("x2"));
		}
		return stringBuilder.ToString();
	}

	public async Task<global::_00A0._2009> _00A0(string P_0, string P_1, string P_2)
	{
		MultipartFormDataContent multipartFormDataContent = new MultipartFormDataContent();
		multipartFormDataContent.Add(new StringContent(P_1), "white_type");
		multipartFormDataContent.Add(new StringContent(P_2), "ip");
		this.m__00A0.DefaultRequestHeaders.Authorization = new AuthenticationHeaderValue("Bearer", P_0);
		HttpResponseMessage obj = await this.m__00A0.PostAsync("https://api.pyproxy.com/g/open/add_ip_white", multipartFormDataContent);
		obj.EnsureSuccessStatusCode();
		return JsonConvert.DeserializeObject<global::_00A0._2009>(await obj.Content.ReadAsStringAsync());
	}

	public async Task<global::_00A0._200A> _00A0(string P_0, string P_1 = "sg", bool P_2 = false, int P_3 = 1)
	{
		_ = P_2;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(80, 3);
		defaultInterpolatedStringHandler.AppendLiteral("https://acq.iemoapi.com/getProxyIp?regions=");
		defaultInterpolatedStringHandler.AppendFormatted(P_1.ToLower());
		defaultInterpolatedStringHandler.AppendLiteral("&lb=4&return_type=json&protocol=");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral("&num=");
		defaultInterpolatedStringHandler.AppendFormatted(P_3);
		string requestUri = defaultInterpolatedStringHandler.ToStringAndClear();
		this.m__00A0.DefaultRequestHeaders.Authorization = new AuthenticationHeaderValue("Bearer", P_0);
		HttpResponseMessage obj = await this.m__00A0.PostAsync(requestUri, null);
		obj.EnsureSuccessStatusCode();
		return JsonConvert.DeserializeObject<global::_00A0._200A>(await obj.Content.ReadAsStringAsync());
	}

	public static async Task<string> _00A0(string P_0, string? content = null, int P_2 = 5)
	{
		if (!string.IsNullOrEmpty(P_0))
		{
			try
			{
				HttpClient httpClient = new HttpClient
				{
					Timeout = TimeSpan.FromSeconds(P_2)
				};
				StringContent content2 = null;
				if (!string.IsNullOrEmpty(content))
				{
					httpClient.DefaultRequestHeaders.Accept.Add(new MediaTypeWithQualityHeaderValue("application/json"));
					content2 = new StringContent(content, Encoding.UTF8, "application/json");
				}
				HttpResponseMessage obj = await httpClient.PostAsync(P_0, content2);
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

	public static async Task<string> _00A0(string P_0, int P_1)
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
}
