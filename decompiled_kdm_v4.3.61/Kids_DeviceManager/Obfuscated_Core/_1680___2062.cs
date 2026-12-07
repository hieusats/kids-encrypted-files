// Original obfuscated symbol: _1680._2062 (Obfuscar string literals restored inline)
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

public static class _2062
{
	public static IPDataJson.IpInfo _00A0(IPDataJson.Ip_Api P_0, string P_1 = null, string P_2 = null, bool P_3 = false, bool P_4 = false, string P_5 = null, string P_6 = null)
	{
		if (P_0 == null)
		{
			return null;
		}
		IPDataJson.IpInfo ipInfo = new IPDataJson.IpInfo
		{
			Proxy = P_1,
			Port = (P_2 ?? string.Empty),
			isSock = P_3,
			isAlive = P_4,
			Pingms = P_5,
			Hostname = P_6,
			Ip = P_0.query,
			City = P_0.city,
			Region = P_0.regionName,
			Country = P_0.country,
			CountryCode = P_0.countryCode,
			Timezone = P_0.timezone,
			Org = (P_0.org ?? P_0.isp),
			Postal = P_0.zip
		};
		if (!string.IsNullOrEmpty(P_0.lat) && !string.IsNullOrEmpty(P_0.lon))
		{
			ipInfo.Loc = P_0.lat + "," + P_0.lon;
			ipInfo.Lat = P_0.lat;
			ipInfo.Lon = P_0.lon;
		}
		if (!string.IsNullOrEmpty(P_0.As) && !string.IsNullOrEmpty(ipInfo.Org))
		{
			ipInfo.Org = P_0.As + " - " + ipInfo.Org;
		}
		else if (!string.IsNullOrEmpty(P_0.As))
		{
			ipInfo.Org = P_0.As;
		}
		return ipInfo;
	}

	public static IPDataJson.IpInfo _00A0(string P_0, string P_1 = null, string P_2 = null, bool P_3 = false, bool P_4 = false, string P_5 = null, string P_6 = null)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		try
		{
			return _00A0(JsonConvert.DeserializeObject<IPDataJson.Ip_Api>(P_0), P_1, P_2, P_3, P_4, P_5, P_6);
		}
		catch (Newtonsoft.Json.JsonException)
		{
			return null;
		}
	}

	public static async Task<IPDataJson.IpInfo> _00A0(string P_0, string P_1 = null, string P_2 = null, bool P_3 = false, HttpClient P_4 = null)
	{
		try
		{
			using HttpClient httpClient = P_4 ?? new HttpClient();
			httpClient.Timeout = TimeSpan.FromSeconds(10.0);
			IPDataJson.Ip_Api ip_Api = JsonConvert.DeserializeObject<IPDataJson.Ip_Api>(await httpClient.GetStringAsync(P_0));
			if (ip_Api == null || string.IsNullOrEmpty(ip_Api.query))
			{
				return null;
			}
			return _00A0(ip_Api, P_1, P_2, P_3);
		}
		catch (Exception)
		{
			return null;
		}
	}

	public static List<IPDataJson.IpInfo> _00A0(List<IPDataJson.Ip_Api> P_0, Dictionary<string, (string proxy, string port, bool isSock)> proxyInfo = null)
	{
		List<IPDataJson.IpInfo> list = new List<IPDataJson.IpInfo>();
		foreach (IPDataJson.Ip_Api item in P_0)
		{
			if (item != null)
			{
				string text = null;
				string text2 = null;
				bool flag = false;
				if (proxyInfo != null && !string.IsNullOrEmpty(item.query) && proxyInfo.ContainsKey(item.query))
				{
					(text, text2, flag) = proxyInfo[item.query];
				}
				IPDataJson.IpInfo ipInfo = _00A0(item, text, text2, flag, item.isAlive, item.Pingms);
				if (ipInfo != null)
				{
					list.Add(ipInfo);
				}
			}
		}
		return list;
	}

	public static IPDataJson.Ip_Api _00A0(IPDataJson.IpInfo P_0, bool P_1 = false, string P_2 = null)
	{
		if (P_0 == null)
		{
			return null;
		}
		IPDataJson.Ip_Api ip_Api = new IPDataJson.Ip_Api
		{
			isAlive = P_1,
			Pingms = P_2,
			query = P_0.Ip,
			country = P_0.Country,
			countryCode = P_0.CountryCode,
			city = P_0.City,
			timezone = P_0.Timezone,
			zip = P_0.Postal
		};
		if (!string.IsNullOrEmpty(P_0.CountryCode))
		{
			ip_Api.regionName = P_0.CountryCode;
		}
		if (!string.IsNullOrEmpty(P_0.Loc))
		{
			string[] array = P_0.Loc.Split(',');
			if (array.Length == 2)
			{
				ip_Api.lat = array[0].Trim();
				ip_Api.lon = array[1].Trim();
			}
		}
		else if (!string.IsNullOrEmpty(P_0.Lat) && !string.IsNullOrEmpty(P_0.Lon))
		{
			ip_Api.lat = P_0.Lat;
			ip_Api.lon = P_0.Lon;
		}
		if (!string.IsNullOrEmpty(P_0.Org))
		{
			string[] array2 = P_0.Org.Split(new string[2]
			{
				" - ",
				", "
			}, StringSplitOptions.RemoveEmptyEntries);
			if (array2.Length > 1 && array2[0].StartsWith("AS"))
			{
				ip_Api.As = array2[0];
				ip_Api.org = string.Join(" - ", array2.Skip(1));
				ip_Api.isp = ip_Api.org;
			}
			else
			{
				ip_Api.org = P_0.Org;
				ip_Api.isp = P_0.Org;
				ip_Api.As = string.Empty;
			}
		}
		return ip_Api;
	}
}
