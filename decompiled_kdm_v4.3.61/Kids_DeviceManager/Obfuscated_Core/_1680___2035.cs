// Original obfuscated symbol: _1680._2035 (Obfuscar string literals restored inline)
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

public class _2035
{
	public enum _00A0
	{
		_00A0,
		_1680
	}

	[CompilerGenerated]
	private global::_00A0._204A? m__00A0;

	[CompilerGenerated]
	private global::_2006._2048? m__00A0;

	private readonly Dictionary<int, string> m__00A0 = new Dictionary<int, string>
	{
		{
			1,
			"https://api.ipify.org"
		},
		{
			2,
			"https://www.google.com"
		},
		{
			3,
			"https://cloudflare.com"
		},
		{
			4,
			"https://ipinfo.io/json"
		},
		{
			5,
			"https://ip-api.com/json"
		}
	};

	public global::_00A0._204A? _MainInterface
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = _204A2;
		}
	}

	public global::_2006._2048? CurrentDevice
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = _20482;
		}
	}

	public static List<string> _00A0()
	{
		int num = 8;
		List<string> list = new List<string>(num);
		CollectionsMarshal.SetCount(list, num);
		Span<string> span = CollectionsMarshal.AsSpan(list);
		int num2 = 0;
		span[num2] = "https://checkip.amazonaws.com";
		num2++;
		span[num2] = "https://api.ipify.org";
		num2++;
		span[num2] = "https://api64.ipify.org";
		num2++;
		span[num2] = "https://icanhazip.com";
		num2++;
		span[num2] = "https://ipinfo.io/ip";
		num2++;
		span[num2] = "https://ifconfig.me/ip";
		num2++;
		span[num2] = "http://ipecho.net/plain";
		num2++;
		span[num2] = "http://whatismyip.akamai.com";
		return list;
	}

	public async Task<string> _00A0(int P_0, DeviceProxy P_1, _00A0 P_2, CancellationToken P_3 = default(CancellationToken))
	{
		if (!this.m__00A0.TryGetValue(P_0, out string value) || string.IsNullOrEmpty(value))
		{
			return string.Empty;
		}
		try
		{
			HttpResponseMessage obj = await _2033._00A0(P_1, P_2).GetAsync(value, P_3);
			obj.EnsureSuccessStatusCode();
			return await obj.Content.ReadAsStringAsync(P_3);
		}
		catch (Exception)
		{
			return string.Empty;
		}
	}

	public async Task<(string Pingms, bool IsProxyDead, string IPAddress, string Country, string City, string Org, string Timezone, string Location)> _00A0(DeviceProxy P_0, bool P_1, CancellationToken P_2 = default(CancellationToken))
	{
		bool item = false;
		"0 ms";
		_ = string.Empty;
		string text = string.Empty;
		string item2 = string.Empty;
		string item3 = string.Empty;
		string item4 = string.Empty;
		string item5 = string.Empty;
		_00A0 obj = (P_0._Sock5 ? _2035._00A0._1680 : _2035._00A0._00A0);
		using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_2);
		cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(20.0));
		CancellationToken token = cancellationTokenSource.Token;
		string text2 = await _00A0(1, P_0, obj, token);
		if (string.IsNullOrWhiteSpace(text2))
		{
			return (Pingms: "0 ms", IsProxyDead: true, IPAddress: string.Empty, Country: string.Empty, City: string.Empty, Org: string.Empty, Timezone: string.Empty, Location: string.Empty);
		}
		text2 = text2.Trim();
		Stopwatch stopwatch = Stopwatch.StartNew();
		string value = await _00A0(2, P_0, obj, token);
		stopwatch.Stop();
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 1);
		defaultInterpolatedStringHandler.AppendFormatted(stopwatch.ElapsedMilliseconds);
		defaultInterpolatedStringHandler.AppendLiteral(" ms");
		string item6 = defaultInterpolatedStringHandler.ToStringAndClear();
		if (string.IsNullOrWhiteSpace(value))
		{
			item = true;
		}
		if (P_1)
		{
			bool flag = false;
			string value2 = await _00A0(4, P_0, obj, token);
			if (!string.IsNullOrWhiteSpace(value2))
			{
				try
				{
					IPDataJson.IpInfo ipInfo = JsonConvert.DeserializeObject<IPDataJson.IpInfo>(value2);
					if (ipInfo != null)
					{
						text2 = ((!string.IsNullOrEmpty(ipInfo.Ip)) ? ipInfo.Ip : text2);
						text = ipInfo.CountryCode ?? string.Empty;
						item2 = ipInfo.City + ", " + ipInfo.Postal;
						item3 = ipInfo.Org ?? string.Empty;
						item4 = ipInfo.Timezone ?? string.Empty;
						item5 = ipInfo.Loc ?? string.Empty;
						flag = true;
					}
				}
				catch (Exception)
				{
				}
			}
			if (!flag || string.IsNullOrWhiteSpace(text))
			{
				string value3 = await _00A0(5, P_0, obj, token);
				if (!string.IsNullOrWhiteSpace(value3))
				{
					try
					{
						IPDataJson.Ip_Api ip_Api = JsonConvert.DeserializeObject<IPDataJson.Ip_Api>(value3);
						if (ip_Api != null)
						{
							text2 = ((!string.IsNullOrEmpty(ip_Api.query)) ? ip_Api.query : text2);
							text = ip_Api.countryCode ?? string.Empty;
							item2 = ip_Api.regionName ?? string.Empty;
							item3 = ip_Api.org ?? string.Empty;
							item4 = ip_Api.timezone ?? string.Empty;
							item5 = ip_Api.lat + "," + ip_Api.lon;
						}
					}
					catch (Exception)
					{
					}
				}
			}
		}
		return (Pingms: item6, IsProxyDead: item, IPAddress: text2, Country: text, City: item2, Org: item3, Timezone: item4, Location: item5);
	}

	public async Task<IPDataJson.IpInfo> _00A0(DeviceProxy P_0, CancellationToken P_1 = default(CancellationToken))
	{
		IPDataJson.IpInfo ipInfo = new IPDataJson.IpInfo();
		if (P_0 == null)
		{
			return ipInfo;
		}
		if (!_204A._2001(P_0.IP))
		{
			DeviceProxy deviceProxy = P_0;
			deviceProxy.IP = await _204A._2004(P_0.IP);
			if (string.IsNullOrEmpty(P_0.IP))
			{
				return ipInfo;
			}
		}
		_00A0 obj = (P_0._Sock5 ? _2035._00A0._1680 : _2035._00A0._00A0);
		try
		{
			(bool, string, string) tuple = await _1680(P_0, P_1);
			bool item = tuple.Item1;
			string item2 = tuple.Item2;
			string item3 = tuple.Item3;
			IPDataJson.IpInfo ipInfo2 = await _00A0(P_0, obj, P_1);
			ipInfo = ((ipInfo2 == null || string.IsNullOrEmpty(ipInfo2.Ip)) ? (await _1680(P_0, obj, P_1)) : ipInfo2);
			if (ipInfo == null || string.IsNullOrEmpty(ipInfo.Ip))
			{
				return null;
			}
			ipInfo.isAlive = !item;
			ipInfo.Pingms = item2;
			ipInfo.Proxy = P_0.IP;
			ipInfo.Port = P_0.Port;
			ipInfo.Ip = item3;
			ipInfo.isSock = P_0._Sock5;
			if (!string.IsNullOrEmpty(ipInfo.Loc) && (string.IsNullOrEmpty(ipInfo.Lat) || string.IsNullOrEmpty(ipInfo.Lon)))
			{
				string[] array = ipInfo.Loc.Split(',');
				if (array.Length == 2)
				{
					ipInfo.Lat = array[0].Trim();
					ipInfo.Lon = array[1].Trim();
				}
			}
		}
		catch (Exception)
		{
		}
		return ipInfo;
	}

	private async Task<IPDataJson.IpInfo?> _00A0(DeviceProxy P_0, _00A0 P_1, CancellationToken P_2 = default(CancellationToken))
	{
		try
		{
			string value = await _00A0(4, P_0, P_1, P_2);
			if (string.IsNullOrEmpty(value))
			{
				return null;
			}
			return JsonConvert.DeserializeObject<IPDataJson.IpInfo>(value);
		}
		catch (Exception)
		{
			return null;
		}
	}

	private async Task<IPDataJson.IpInfo>? _1680(DeviceProxy P_0, _00A0 P_1, CancellationToken P_2 = default(CancellationToken))
	{
		try
		{
			string value = await _00A0(5, P_0, P_1, P_2);
			if (string.IsNullOrEmpty(value))
			{
				return null;
			}
			IPDataJson.Ip_Api ip_Api = JsonConvert.DeserializeObject<IPDataJson.Ip_Api>(value);
			return (ip_Api == null) ? null : new IPDataJson.IpInfo
			{
				Ip = ip_Api.query,
				Country = ip_Api.country,
				CountryCode = ip_Api.countryCode,
				Region = ip_Api.regionName,
				Org = ip_Api.isp,
				Timezone = ip_Api.timezone,
				Loc = ip_Api.lat + "," + ip_Api.lon,
				isAlive = true
			};
		}
		catch (Exception)
		{
			return new IPDataJson.IpInfo();
		}
	}

	public async Task<(bool IsProxyDead, string Pingms, string IPAddress)> _1680(DeviceProxy P_0, CancellationToken P_1 = default(CancellationToken))
	{
		string item = "N/A";
		_ = string.Empty;
		_00A0 obj = (P_0._Sock5 ? _2035._00A0._1680 : _2035._00A0._00A0);
		using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_1);
		cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(5.0));
		string text = await _00A0(1, P_0, obj, cancellationTokenSource.Token);
		if (string.IsNullOrWhiteSpace(text))
		{
			return (IsProxyDead: true, Pingms: "N/A", IPAddress: string.Empty);
		}
		Stopwatch stopwatch = Stopwatch.StartNew();
		string value = await _00A0(2, P_0, obj, cancellationTokenSource.Token);
		stopwatch.Stop();
		bool num = string.IsNullOrWhiteSpace(value);
		if (!num)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 1);
			defaultInterpolatedStringHandler.AppendFormatted(stopwatch.ElapsedMilliseconds);
			defaultInterpolatedStringHandler.AppendLiteral(" ms");
			item = defaultInterpolatedStringHandler.ToStringAndClear();
		}
		return (IsProxyDead: num, Pingms: item, IPAddress: text.Trim());
	}
}
