// Original obfuscated symbol: _1680._2024 (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 1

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

public class _2024
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<AppDetail, string> _00A0;

		public static Func<AppDetail, string> _1680;

		public static Func<string, AppDetail> _00A0;

		internal string _00A0(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal string _1680(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal AppDetail _00A0(string P_0)
		{
			string appID = P_0.Trim();
			return new AppDetail
			{
				AppID = appID,
				AppName = ""
			};
		}
	}

	private readonly string m__00A0 = "dd/MM/yyyy HH:mm:ss";

	[CompilerGenerated]
	private global::_00A0._204A m__00A0;

	[CompilerGenerated]
	private global::_2006._2048 m__00A0;

	private global::_00A0._2006 m__00A0 = new global::_00A0._2006();

	/* [OMITTED BY SCOPE FILTER: sensitive field/line] */

	public required global::_00A0._204A _MainInterface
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

	public global::_2006._2048 curDevice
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

	public async void _00A0(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		string address = P_0.Address;
		try
		{
			RegionStruct regionStruct = await _MainInterface._2014(P_0);
			if (regionStruct == null)
			{
				_MainInterface._00A0(P_0, "Device have no region info, pls set proxy.!", default(System.Drawing.Color));
				return;
			}
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLat);
			defaultInterpolatedStringHandler.AppendLiteral(",");
			defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLong);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			string kTimeZone = regionStruct.kTimeZone;
			if (!string.IsNullOrEmpty(text) && !string.IsNullOrEmpty(text.Split(',')[0]) && !string.IsNullOrEmpty(text.Split(',')[1]))
			{
				this.m__00A0._1680(address, "com.google.android.apps.maps");
				this.m__00A0._00A0(address, true, "pm clear com.google.android.apps.maps");
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(72, 2);
				defaultInterpolatedStringHandler.AppendLiteral("echo '");
				defaultInterpolatedStringHandler.AppendFormatted(text.Split(',')[0]);
				defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lat ");
				defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
				defaultInterpolatedStringHandler.AppendFormatted(text.Split(',')[1]);
				defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lon");
				string text2 = defaultInterpolatedStringHandler.ToStringAndClear();
				this.m__00A0._00A0(address, true, text2, true);
				P_0.Messageinfo = "New GPS: " + text;
			}
			if (!string.IsNullOrEmpty(kTimeZone))
			{
				this.m__00A0._00A0(address, true, "setprop persist.sys.local.timezone '" + kTimeZone + "'", true);
				global::_00A0._2006 obj = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(67, 2);
				defaultInterpolatedStringHandler.AppendLiteral("setprop persist.sys.timezone '");
				defaultInterpolatedStringHandler.AppendFormatted(kTimeZone);
				defaultInterpolatedStringHandler.AppendLiteral("' && settings put global time_zone '");
				defaultInterpolatedStringHandler.AppendFormatted(kTimeZone);
				defaultInterpolatedStringHandler.AppendLiteral("'");
				obj._00A0(address, true, defaultInterpolatedStringHandler.ToStringAndClear(), true);
				P_0.Messageinfo = P_0.Messageinfo + " " + kTimeZone;
			}
		}
		catch (Exception)
		{
		}
	}

	private static string _00A0(_2052._2000 P_0)
	{
		if (P_0 == null)
		{
			return string.Empty;
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(937, 22);
		defaultInterpolatedStringHandler.AppendLiteral("echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.Ssid));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/Ssid ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.Bssid));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/Bssid ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.MacAddress));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/MacAddress ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.SimOperator));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/SimOperator ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.SimOperatorName));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/SimOperatorName ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.Mcc));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/Mcc ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.Mnc));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/Mnc ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.CountryCode));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/CountryCode ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.IMEI));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/IMEI ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.SimSerial));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/SimSerial ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.SubscriberId));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/SubscriberId ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.PhoneNumber));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/PhoneNumber ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.androidID));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/androidID ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.AndroidSeri));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/AndroidSeri ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.GLVendor));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/GLVendor ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.GLRenderer));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/GLRenderer ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.wifiMac));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/wifiMac ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.wifiName));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/wifiName ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.BSSID));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/BSSID ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.UserAgent));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/UserAgent ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.lat));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lat ");
		defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
		defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_0.lon));
		defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lon");
		return defaultInterpolatedStringHandler.ToStringAndClear();
	}

	private static string _1680(_2052._2000 P_0)
	{
		string text = P_0.SimOperatorName;
		if (P_0.SimOperatorName.Contains(" "))
		{
			text = P_0.SimOperatorName.Replace(" ", "\\ ");
		}
		List<string> values = new List<string>
		{
			"setprop gsm.version.baseband \"" + P_0.BaseBand + "\"",
			"setprop gsm.sim.operator.iso-country \"" + P_0.CountryCode.ToLower() + "\"",
			"setprop gsm.operator.iso-country \"" + P_0.CountryCode.ToLower() + "\"",
			"setprop gsm.sim.operator.alpha \"" + text + "\"",
			"setprop gsm.operator.alpha \"" + text + "\"",
			"setprop gsm.sim.operator.numeric \"" + P_0.SimOperator + "\"",
			"setprop gsm.operator.numeric \"" + P_0.SimOperator + "\""
		};
		return string.Join("; ", values);
	}

	public async Task<string> _00A0(string P_0, string P_1, CancellationToken P_2)
	{
		_ = 1;
		try
		{
			int num = 0;
			while (num < 3)
			{
				P_2.ThrowIfCancellationRequested();
				string text = await this.m__00A0._1680(P_0, "shell curl -s " + P_1, 9000);
				if (!string.IsNullOrEmpty(text))
				{
					string text2 = _204A._2000(text);
					if (!string.IsNullOrEmpty(text2))
					{
						return text2;
					}
				}
				num++;
				await Task.Delay(3000, P_2);
			}
		}
		catch (OperationCanceledException)
		{
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return false;
		}
		try
		{
			string address = P_0.Address;
			string text = P_0.ProxyIPAddress ?? string.Empty;
			if (string.IsNullOrEmpty(text))
			{
				List<string> list = _2035._00A0();
				Random random = new Random(Guid.NewGuid().GetHashCode());
				string text2 = list[random.Next(list.Count)];
				text = await _00A0(address, text2, P_1);
			}
			IPDataJson.IpInfo ipInfo = await _MainInterface._2003(text);
			if (ipInfo == null)
			{
				_MainInterface._00A0(P_0, "Device have no region info, pls set proxy.!", default(System.Drawing.Color));
				return false;
			}
			P_0.Info = new _2052._2000();
			string brand = P_0.RequestOption.Brand;
			string value = ((ipInfo.CountryCode != null) ? ipInfo.CountryCode : P_0.RequestOption.Country);
			string sDK = P_0.RequestOption.SDK;
			string value2 = P_0.RequestOption.Network;
			int num = ((ipInfo.Org != null) ? ipInfo.Org.IndexOf(' ') : 0);
			if (num >= 0 && ipInfo.Org != null)
			{
				value2 = ipInfo.Org.Substring(num + 1);
			}
			double num2 = 0.0;
			double num3 = 0.0;
			if (ipInfo.Loc != null)
			{
				try
				{
					string[] array = ipInfo.Loc.Split(',');
					double num4 = (double)_204A._00A0(-10000, 10000) / 100000.0;
					double num5 = (double)_204A._00A0(-10000, 10000) / 100000.0;
					num2 = double.Parse(array[0]) + num4;
					num3 = double.Parse(array[1]) + num5;
					ipInfo.Lat = num2.ToString();
					ipInfo.Lon = num3.ToString();
				}
				catch (Exception)
				{
				}
			}
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(38, 4);
			defaultInterpolatedStringHandler.AppendLiteral("/change?brand=");
			defaultInterpolatedStringHandler.AppendFormatted(brand);
			defaultInterpolatedStringHandler.AppendLiteral("&country=");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral("&sdk=");
			defaultInterpolatedStringHandler.AppendFormatted(sDK);
			defaultInterpolatedStringHandler.AppendLiteral("&operator=");
			defaultInterpolatedStringHandler.AppendFormatted(value2);
			string text3 = defaultInterpolatedStringHandler.ToStringAndClear();
			string text4 = _2024._1680 + text3;
			try
			{
				string text5 = await _2025._00A0(text4, 9);
				if (string.IsNullOrEmpty(text5))
				{
					_MainInterface.DG_UI_Manager._00A0(address, "Không GET được info mới.!");
					return false;
				}
				JObject jObject = JObject.Parse(text5);
				while (!jObject.ContainsKey("props"))
				{
					Thread.Sleep(1000);
				}
				if (jObject != null && jObject["fullInfo"] != null)
				{
					jObject["fullInfo"]["lat"] = num2;
					jObject["fullInfo"]["lon"] = num3;
					P_0.Info = JsonConvert.DeserializeObject<_2052._2000>(jObject["fullInfo"].ToString());
					P_0.CmdInfo = _00A0(P_0.Info);
					JObject jObject2 = jObject;
					jObject2["props"] = jObject2["props"]?.ToString() + "\nro.debuggable=0";
					defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(36, 1);
					defaultInterpolatedStringHandler.AppendLiteral("echo '");
					defaultInterpolatedStringHandler.AppendFormatted(jObject["props"]);
					defaultInterpolatedStringHandler.AppendLiteral("' >> /data/local/tmp/win_props");
					P_0.CmdProps = defaultInterpolatedStringHandler.ToStringAndClear();
					P_0.CmdGsm = _1680(P_0.Info);
					return true;
				}
				_MainInterface.DG_UI_Manager._00A0(address, "Không GET được info mới.!");
				return false;
			}
			catch (Exception)
			{
			}
		}
		catch (Exception)
		{
		}
		return false;
	}

	public async Task _1680(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		try
		{
			new List<AppDetail>();
			string address = P_0.Address;
			if (string.IsNullOrEmpty(address))
			{
				return;
			}
			string[] array = await this.m__00A0._2000(address);
			if (array.Length != 0)
			{
				int num = 1;
				List<AppDetail> list = new List<AppDetail>();
				string[] array2 = array;
				foreach (string text in array2)
				{
					AppDetail item = new AppDetail
					{
						AppName = num.ToString(),
						AppID = text.Replace("package:", "").Replace("\r", "").Trim()
					};
					list.Add(item);
					num++;
				}
				List<AppDetail> source = list.OrderBy((AppDetail appDetail) => appDetail.AppID).ToList();
				await _MainInterface._00A0(P_0, source.OrderBy((AppDetail appDetail) => appDetail.AppID).ToList());
				await _MainInterface._00A0(P_0);
			}
		}
		catch (Exception)
		{
		}
	}

	public async Task _00A0(string P_0, CancellationToken P_1 = default(CancellationToken))
	{
		await this.m__00A0._00A0(P_0, true, "mount -o rw,remount /", false, P_1);
		await this.m__00A0._00A0(P_0, true, "mount -o rw,remount /system", false, P_1);
		await Task.Delay(TimeSpan.FromSeconds(1.0), P_1);
	}

	public async Task _1680(string P_0, CancellationToken P_1 = default(CancellationToken))
	{
		await this.m__00A0._00A0(P_0, true, "rm -rf /system/vendor/Utils /system/system/vendor/Utils /system/etc/Utils /system/system/etc/Utils", false, P_1);
		await this.m__00A0._00A0(P_0, true, "mkdir /system/vendor/Utils", false, P_1);
		await Task.Delay(TimeSpan.FromSeconds(1.0), P_1);
	}

	public async Task _2000(string P_0, CancellationToken P_1 = default(CancellationToken))
	{
		string text = "rm -rf /data/system/graphicsstats/* /data/system/dropbox/* /data/system/netstats/* /data/system/procstats/* /data/system/usagestats/* /data/system/syncmanager-log/* /data/system/0/* /data/system_ce/0/* /data/system_de/0/* /data/user_de/0/com.android.vending/* /data/user_de/0/com.google.android.gms/* /data/user_de/0/com.google.android.gsf/* /data/user_de/0/com.google.android.gsf.login /data/user_de/0/com.android.chrome/* /sdcard/Android/data/com.google.android.gms/* /sdcard/Android/data/com.android.vending/* /sdcard/Android/data/com.google.android.gsf/* /sdcard/Android/data/com.google.android.gsf.login /sdcard/Android/data/com.android.chrome/* /data/data/com.android.vending/* /data/data/com.google.android.gms/* /data/data/com.google.android.gsf/* /data/data/com.google.android.gsf.login /data/data/com.android.chrome/* /data/misc/profiles/cur/0/com.android.vending/* /data/misc/profiles/cur/0/com.google.android.gms/* /data/misc/profiles/cur/0/com.google.android.gsf/*";
		await this.m__00A0._00A0(P_0, true, text, false, P_1);
	}

	public async Task _1680(string P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		await this.m__00A0._00A0(P_0, true, "rm -rf " + P_1, false, P_2);
	}

	public async Task _00A0(string P_0, string P_1)
	{
		await this.m__00A0._00A0(P_0, true, P_1, true);
	}

	public void _1680(string P_0, string P_1)
	{
		try
		{
			if (!string.IsNullOrEmpty(P_1))
			{
				this.m__00A0._00A0(P_0, true, "setprop persist.sys.local.timezone '" + P_1 + "'", true);
				this.m__00A0._00A0(P_0, true, "setprop persist.sys.timezone '" + P_1 + "' && settings put global time_zone " + P_1, true);
			}
		}
		catch (Exception)
		{
		}
	}

	public async Task _2000(string P_0, string P_1)
	{
		await this.m__00A0._00A0(P_0, true, "rm -rf /data/local/tmp/win_props /data/adb/modules/wingisk/system.prop");
		await Task.Delay(TimeSpan.FromSeconds(1.0));
		await this.m__00A0._00A0(P_0, true, P_1, true);
	}

	public async Task<string> _2001(string P_0, CancellationToken P_1 = default(CancellationToken))
	{
		return await this.m__00A0._00A0(P_0, true, "resetprop -v -p --file /data/local/tmp/win_props", false, P_1);
	}

	public async Task _2001(string P_0, string P_1)
	{
		await this.m__00A0._00A0(P_0, true, P_1);
	}

	public async Task<bool> _00A0(string P_0, List<AppDetail> P_1, CancellationToken P_2 = default(CancellationToken), IProgress<string> P_3 = null)
	{
		if (string.IsNullOrEmpty(P_0) || P_1 == null)
		{
			return false;
		}
		foreach (AppDetail item in P_1)
		{
			if (string.IsNullOrEmpty(item.AppID))
			{
				continue;
			}
			P_3?.Report("Wiping..." + item.AppID);
			for (int i = 0; i < 2; i++)
			{
				string text = await this.m__00A0._00A0(P_0, true, "pm clear " + item.AppID, true, P_2);
				DateTime now = DateTime.Now;
				while (!text.Contains("success", StringComparison.CurrentCultureIgnoreCase))
				{
					await Task.Delay(TimeSpan.FromSeconds(1.0), P_2);
					if ((DateTime.Now - now).TotalSeconds > 15.0)
					{
						break;
					}
				}
				if (text.Contains("success", StringComparison.CurrentCultureIgnoreCase))
				{
					break;
				}
				await this.m__00A0._00A0(P_0, P_2);
			}
			await Task.Delay(TimeSpan.FromSeconds(1.5), P_2);
		}
		return true;
	}

	public string[] _00A0(BackupData P_0)
	{
		string[] array = new string[8]
		{
			"",
			null,
			null,
			null,
			null,
			null,
			null,
			null
		};
		DateTime timecreate = P_0.timecreate;
		DateTime timemod = P_0.timemod;
		try
		{
			string text = P_0.comment.Split("[]")[0];
			string text2 = P_0.comment.Split("[]")[1];
			array[1] = timecreate.ToString(this.m__00A0);
			array[2] = timemod.ToString(this.m__00A0);
			array[3] = P_0.runtime.ToString();
			array[4] = P_0.appID;
			array[5] = text;
			array[6] = text2;
			array[7] = P_0.filename;
		}
		catch (Exception)
		{
			array[1] = timecreate.ToString(this.m__00A0);
			array[2] = timemod.ToString(this.m__00A0);
			array[3] = P_0.runtime.ToString();
			array[4] = P_0.appID;
			array[5] = P_0.comment;
			array[6] = P_0.country;
			array[7] = P_0.filename;
		}
		return array;
	}

	public async Task<bool> _00A0(string P_0, string P_1, string P_2, BackupData P_3, CancellationToken P_4, IProgress<string> P_5 = null)
	{
		if (string.IsNullOrEmpty(P_0) || P_4.IsCancellationRequested)
		{
			return false;
		}
		P_5?.Report("System Re-Mouting...");
		await _00A0(P_0);
		string text = string.Empty;
		string text2 = P_1;
		if (string.IsNullOrEmpty(P_1))
		{
			text2 = DateTime.Now.ToString("dd_MM_yy_HH_mm_ss_fff");
		}
		string appID = P_3.appID;
		if (!string.IsNullOrEmpty(appID))
		{
			if (appID.Contains(','))
			{
				string[] array = appID.Split(new string[1] { "," }, StringSplitOptions.None);
				int num = 0;
				string[] array2 = array;
				foreach (string text3 in array2)
				{
					if (!text3.Contains("com.google.android"))
					{
						num++;
						string text4 = text;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(102, 5);
						defaultInterpolatedStringHandler.AppendLiteral("/data/data/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /data/user_de/0/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /sdcard/Android/data/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/cur/0/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/ref/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						text = text4 + defaultInterpolatedStringHandler.ToStringAndClear();
						if (num < array.Length)
						{
							text += " ";
						}
					}
				}
			}
			else
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(102, 5);
				defaultInterpolatedStringHandler.AppendLiteral("/data/data/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /data/user_de/0/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /sdcard/Android/data/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/cur/0/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/ref/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
		}
		else
		{
			string text5 = await this.m__00A0._00A0(P_0, "grep -w account /data/data/com.android.vending/shared_prefs/finsky.xml", false, 30000);
			if (!text5.Contains("@gmail.com"))
			{
				P_5?.Report("No account to backup!");
				return false;
			}
			_ = text5.Substring(text5.IndexOf("account\">") + 20).Split('@')[0];
		}
		text += " /system/vendor/Utils /data/local/tmp/win_props /data/system_de/0/accounts_de.db /data/system_ce/0/accounts_ce.db";
		text += " /data/data/com.android.vending/ /data/data/com.google.android.gms/ /data/data/com.google.android.gsf/";
		text += " /data/user_de/0/com.android.vending/ /data/user_de/0/com.google.android.gms/ /data/user_de/0/com.google.android.gsf/ /data/user_de/0/com.google.android.gsf.login";
		text += " /data/misc/profiles/cur/0/com.android.vending /data/misc/profiles/cur/0/com.google.android.gms /data/misc/profiles/cur/0/com.google.android.gsf";
		text += " /data/system/ /sdcard/Android/data/com.android.vending /sdcard/Android/data/com.google.android.gms";
		P_5?.Report("Ziping file... " + text2 + ".wbk");
		await this.m__00A0._00A0(P_0, true, "tar -czvf /sdcard/" + text2 + ".wbk " + text);
		P_5?.Report("Uploading file... " + text2 + ".wbk");
		if (await this.m__00A0._2002(P_0, "/sdcard/" + text2 + ".wbk", P_2))
		{
			await this.m__00A0._00A0(P_0, true, "rm -rf /sdcard/" + text2 + ".wbk");
			try
			{
				string path = Path.Combine(P_2, text2 + ".json");
				string contents = JsonConvert.SerializeObject(P_3);
				File.WriteAllText(path, contents);
				return true;
			}
			catch (Exception ex)
			{
				P_5?.Report("SaveDB: " + ex.Message);
			}
		}
		return false;
	}

	public async Task<bool> _00A0(string P_0, string P_1, BackupData P_2, CancellationToken P_3, IProgress<string> P_4 = null)
	{
		if (P_2 == null || string.IsNullOrEmpty(P_0) || P_3.IsCancellationRequested)
		{
			return false;
		}
		P_4?.Report("System Re-Mouting...");
		await _00A0(P_0);
		string text = string.Empty;
		DateTime now = DateTime.Now;
		string text2 = P_2.filename;
		if (string.IsNullOrEmpty(text2))
		{
			text2 = now.ToString("dd_MM_yy_HH_mm_ss_fff");
		}
		string appID = P_2.appID;
		if (!string.IsNullOrEmpty(appID))
		{
			if (appID.Contains(","))
			{
				string[] array = appID.Split(new string[1] { "," }, StringSplitOptions.None);
				int num = 0;
				string[] array2 = array;
				foreach (string text3 in array2)
				{
					if (!text3.Contains("com.google.android"))
					{
						num++;
						string text4 = text;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(102, 5);
						defaultInterpolatedStringHandler.AppendLiteral("/data/data/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /data/user_de/0/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /sdcard/Android/data/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/cur/0/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/ref/");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						text = text4 + defaultInterpolatedStringHandler.ToStringAndClear();
						if (num < array.Count())
						{
							text += " ";
						}
					}
				}
			}
			else
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(102, 5);
				defaultInterpolatedStringHandler.AppendLiteral("/data/data/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /data/user_de/0/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /sdcard/Android/data/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/cur/0/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				defaultInterpolatedStringHandler.AppendLiteral(" /data/misc/profiles/ref/");
				defaultInterpolatedStringHandler.AppendFormatted(appID);
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
		}
		else
		{
			string text5 = await this.m__00A0._00A0(P_0, "grep -w account /data/data/com.android.vending/shared_prefs/finsky.xml", false, 30000);
			if (!text5.Contains("@gmail.com"))
			{
				P_4?.Report("No account to backup!");
				return false;
			}
			_ = text5.Substring(text5.IndexOf("account\">") + 20).Split('@')[0];
		}
		text += " /system/vendor/Utils /data/local/tmp/win_props /data/system_de/0/accounts_de.db /data/system_ce/0/accounts_ce.db";
		text += " /data/data/com.android.vending/ /data/data/com.google.android.gms/ /data/data/com.google.android.gsf/";
		text += " /data/user_de/0/com.android.vending/ /data/user_de/0/com.google.android.gms/ /data/user_de/0/com.google.android.gsf/ /data/user_de/0/com.google.android.gsf.login";
		text += " /data/misc/profiles/cur/0/com.android.vending /data/misc/profiles/cur/0/com.google.android.gms /data/misc/profiles/cur/0/com.google.android.gsf";
		text += " /data/system/ /sdcard/Android/data/com.android.vending /sdcard/Android/data/com.google.android.gms";
		string path = Path.Combine(P_1, text2);
		string path2 = Path.Combine(P_1, Path.GetFileNameWithoutExtension(path) + ".wbk");
		string fileName = Path.GetFileName(path2);
		if (!Directory.Exists(P_1))
		{
			Directory.CreateDirectory(P_1);
		}
		P_4?.Report("Ziping file... " + fileName);
		await this.m__00A0._00A0(P_0, true, "tar -czvf /sdcard/" + fileName + " " + text);
		P_4?.Report("Uploading file... " + text2 + ".wbk");
		bool flag = await this.m__00A0._2002(P_0, "/sdcard/" + fileName, P_1);
		if (flag)
		{
			await this.m__00A0._00A0(P_0, true, "rm -rf /sdcard/" + fileName);
			try
			{
				string contents = JsonConvert.SerializeObject(P_2);
				File.WriteAllText(path, contents);
				return true;
			}
			catch (Exception ex)
			{
				P_4?.Report("SaveDB: " + ex.Message);
			}
		}
		return flag;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, BackupData P_1, CancellationToken P_2, IProgress<string> P_3 = null)
	{
		string address = P_0.Address;
		if (string.IsNullOrEmpty(address))
		{
			P_3?.Report("Device serial " + address + " is invalid.");
			return false;
		}
		if (string.IsNullOrEmpty(P_1.appID))
		{
			P_3?.Report("Restore fail. No App selected.");
			return false;
		}
		string appID = P_1.appID;
		string text = P_1.filename.Replace(".json", "");
		this.m__00A0._00A0(address, Path.Combine(P_1.folderpath, text + ".wbk"), "/sdcard/" + text + ".wbk", P_2);
		if (!(await this.m__00A0._1680(address, "/sdcard/" + text + ".wbk", P_2)))
		{
			P_3?.Report("Restore failed. Can't PUSH " + text + ".wbk");
			return false;
		}
		await _00A0(address, P_2);
		await _1680(address, P_2);
		await _2000(address, P_2);
		List<AppDetail> list = new List<AppDetail>();
		string text2 = string.Empty;
		if (appID.Contains(','))
		{
			string[] array = appID.Split(',', StringSplitOptions.RemoveEmptyEntries);
			list = array.Select(delegate(string text6)
			{
				string appID2 = text6.Trim();
				return new AppDetail
				{
					AppID = appID2,
					AppName = ""
				};
			}).ToList();
			int num = 0;
			foreach (AppDetail item in list)
			{
				if (P_2.IsCancellationRequested)
				{
					break;
				}
				if (!item.AppID.Contains("com.google.android"))
				{
					num++;
					string text3 = text2;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(112, 5);
					defaultInterpolatedStringHandler.AppendLiteral("/data/data/");
					defaultInterpolatedStringHandler.AppendFormatted(item);
					defaultInterpolatedStringHandler.AppendLiteral("/* /data/user_de/0/");
					defaultInterpolatedStringHandler.AppendFormatted(item);
					defaultInterpolatedStringHandler.AppendLiteral("/* /sdcard/Android/data/");
					defaultInterpolatedStringHandler.AppendFormatted(item);
					defaultInterpolatedStringHandler.AppendLiteral("/* /data/misc/profiles/cur/0/");
					defaultInterpolatedStringHandler.AppendFormatted(item);
					defaultInterpolatedStringHandler.AppendLiteral("/* /data/misc/profiles/ref/");
					defaultInterpolatedStringHandler.AppendFormatted(item);
					defaultInterpolatedStringHandler.AppendLiteral("/*");
					text2 = text3 + defaultInterpolatedStringHandler.ToStringAndClear();
					if (num < array.Length)
					{
						text2 += " ";
					}
				}
			}
		}
		else
		{
			list.Add(new AppDetail
			{
				AppID = appID,
				AppName = ""
			});
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(112, 5);
			defaultInterpolatedStringHandler.AppendLiteral("/data/data/");
			defaultInterpolatedStringHandler.AppendFormatted(appID);
			defaultInterpolatedStringHandler.AppendLiteral("/* /data/user_de/0/");
			defaultInterpolatedStringHandler.AppendFormatted(appID);
			defaultInterpolatedStringHandler.AppendLiteral("/* /sdcard/Android/data/");
			defaultInterpolatedStringHandler.AppendFormatted(appID);
			defaultInterpolatedStringHandler.AppendLiteral("/* /data/misc/profiles/cur/0/");
			defaultInterpolatedStringHandler.AppendFormatted(appID);
			defaultInterpolatedStringHandler.AppendLiteral("/* /data/misc/profiles/ref/");
			defaultInterpolatedStringHandler.AppendFormatted(appID);
			defaultInterpolatedStringHandler.AppendLiteral("/*");
			text2 = defaultInterpolatedStringHandler.ToStringAndClear();
		}
		if (list.Count > 0)
		{
			await _00A0(address, list, P_2);
		}
		await _1680(address, text2, P_2);
		await Task.Delay(TimeSpan.FromSeconds(3.0), P_2);
		await this.m__00A0._00A0(address, true, "tar -xf /sdcard/" + text + ".wbk", false, P_2);
		await Task.Delay(TimeSpan.FromSeconds(5.0), P_2);
		string path = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "APKFile");
		foreach (AppDetail item2 in list)
		{
			if (P_2.IsCancellationRequested)
			{
				break;
			}
			if (!item2.AppID.Contains("com.google.android"))
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
				if (P_3 != null)
				{
					defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(12, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Installing: ");
					defaultInterpolatedStringHandler.AppendFormatted(item2);
					P_3.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				global::_00A0._2006 obj = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(4, 1);
				defaultInterpolatedStringHandler.AppendFormatted(item2);
				defaultInterpolatedStringHandler.AppendLiteral(".apk");
				obj._00A0(address, Path.Combine(path, defaultInterpolatedStringHandler.ToStringAndClear()), P_2);
				global::_00A0._2006 obj2 = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
				defaultInterpolatedStringHandler.AppendLiteral("chmod -R 0777 /data/data/");
				defaultInterpolatedStringHandler.AppendFormatted(item2);
				await obj2._00A0(address, true, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_00A0._2006 obj3 = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 1);
				defaultInterpolatedStringHandler.AppendLiteral("chmod -R 0777 /data/user_de/0/");
				defaultInterpolatedStringHandler.AppendFormatted(item2);
				defaultInterpolatedStringHandler.AppendLiteral("/");
				await obj3._00A0(address, true, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_00A0._2006 obj4 = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(36, 1);
				defaultInterpolatedStringHandler.AppendLiteral("chmod -R 0777 /sdcard/Android/data/");
				defaultInterpolatedStringHandler.AppendFormatted(item2);
				defaultInterpolatedStringHandler.AppendLiteral("/");
				await obj4._00A0(address, true, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_00A0._2006 obj5 = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 1);
				defaultInterpolatedStringHandler.AppendLiteral("chmod -R 0777 /data/misc/profiles/cur/0/");
				defaultInterpolatedStringHandler.AppendFormatted(item2);
				defaultInterpolatedStringHandler.AppendLiteral("/");
				await obj5._00A0(address, true, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_00A0._2006 obj6 = this.m__00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(39, 1);
				defaultInterpolatedStringHandler.AppendLiteral("chmod -R 0777 /data/misc/profiles/ref/");
				defaultInterpolatedStringHandler.AppendFormatted(item2);
				defaultInterpolatedStringHandler.AppendLiteral("/");
				await obj6._00A0(address, true, defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
		if (P_2.IsCancellationRequested)
		{
			P_3?.Report("Process was Abort!");
			return false;
		}
		await this.m__00A0._00A0(address, true, "rm -rf /sdcard/" + text + ".wbk");
		if (!(await this.m__00A0._1680(address, "/data/local/tmp/win_props", P_2)))
		{
			P_3?.Report("Restore fail. No props info");
			return false;
		}
		string text4 = P_0.ProxyIPAddress ?? string.Empty;
		if (string.IsNullOrEmpty(text4))
		{
			List<string> list2 = _2035._00A0();
			Random random = new Random(Guid.NewGuid().GetHashCode());
			string text5 = list2[random.Next(list2.Count)];
			text4 = await _00A0(address, text5, P_2);
		}
		IPDataJson.IpInfo ipInfo = await _MainInterface._2003(text4);
		if (ipInfo != null && !string.IsNullOrEmpty(ipInfo.Loc) && !string.IsNullOrEmpty(ipInfo.Timezone))
		{
			_00A0(P_0);
			await Task.Delay(1000, P_2);
		}
		await _2001(address, P_2);
		await Task.Delay(3000, P_2);
		P_3?.Report("Fast Rebooting...");
		await this.m__00A0._00A0(address, P_2);
		await Task.Delay(1000, P_2);
		this.m__00A0._2008(address, "com.google.android.gms");
		P_3?.Report("[ SUCCESS ] Restored " + P_1.comment.Replace("[]", "_") + " " + P_0.Messageinfo);
		return true;
	}
}
