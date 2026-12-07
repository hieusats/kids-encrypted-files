// Original obfuscated symbol: _1680._202F (Obfuscar string literals restored inline)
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

public class _202F
{
	public async Task<string> _00A0(string P_0, string P_1)
	{
		HttpClient httpClient = new HttpClient();
		HttpRequestMessage request = new HttpRequestMessage
		{
			Method = HttpMethod.Post,
			RequestUri = new Uri("http://" + P_0 + ":22999/api/add_wip"),
			Headers = { 
			{
				"Authorization",
				"TOKEN"
			} },
			Content = new StringContent(JsonConvert.SerializeObject(new _00A0<string>(P_1 ?? "")), Encoding.UTF8, "application/json")
		};
		return await (await httpClient.SendAsync(request)).Content.ReadAsStringAsync();
	}

	public async Task<string> _1680(string P_0, string P_1)
	{
		HttpClient httpClient = new HttpClient();
		HttpRequestMessage request = new HttpRequestMessage
		{
			Method = HttpMethod.Post,
			RequestUri = new Uri("http://" + P_0 + ":22999/api/add_whitelist_ip"),
			Content = new StringContent(JsonConvert.SerializeObject(new _00A0<string>(P_1 ?? "")), Encoding.UTF8, "application/json")
		};
		return await (await httpClient.SendAsync(request)).Content.ReadAsStringAsync();
	}

	public async Task<bool> _00A0(DeviceProxy P_0, string P_1)
	{
		if (string.IsNullOrEmpty(P_0.IP) || string.IsNullOrEmpty(P_0.Port))
		{
			return false;
		}
		string requestUri = "http://lumtest.com/myip";
		string iP = P_0.IP;
		int socks5Port = Convert.ToInt32(P_0.Port);
		try
		{
			new HttpResponseMessage();
			if (P_1 == "getip")
			{
				HttpToSocks5Proxy proxy = new HttpToSocks5Proxy(iP, socks5Port)
				{
					ResolveHostnamesLocally = true
				};
				HttpClient httpClient = new HttpClient(new HttpClientHandler
				{
					Proxy = proxy
				}, disposeHandler: true);
				try
				{
					if ((await httpClient.SendAsync(new HttpRequestMessage(HttpMethod.Get, requestUri))).Content != null)
					{
						return true;
					}
				}
				catch (Exception)
				{
				}
			}
			if (P_1 == "changeip")
			{
				HttpRequestMessage request = new HttpRequestMessage(HttpMethod.Post, "http://" + iP + ":22999/api/refresh_sessions/" + socks5Port);
				try
				{
					if ((await new HttpClient().SendAsync(request)).StatusCode == HttpStatusCode.OK)
					{
						return true;
					}
				}
				catch (Exception)
				{
				}
			}
		}
		catch (Exception)
		{
		}
		return false;
	}
}
