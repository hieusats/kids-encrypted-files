// Original obfuscated symbol: _1680._2003 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, Proxy, RRS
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

public class _2003
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<AppDetail, string> _00A0;

		public static Func<AppDetail, string> _1680;

		public static Func<AppDetail, string> _2000;

		public static Func<AppDetail, string> _2001;

		public static Func<AppDetail, string> _2002;

		public static Func<AppDetail, string> _2003;

		public static Func<BackupData, string> _00A0;

		internal string _00A0(AppDetail P_0)
		{
			return P_0.AppName;
		}

		internal string _1680(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal string _2000(AppDetail P_0)
		{
			return P_0.AppName;
		}

		internal string _2001(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal string _2002(AppDetail P_0)
		{
			return P_0.AppName;
		}

		internal string _2003(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal string _00A0(BackupData P_0)
		{
			return P_0.filename;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public global::_1680._2003 _00A0;

		public global::_2006._2048 _00A0;

		public global::_2006._2048 _1680;

		public string _00A0;

		public CancellationToken _00A0;

		public string _1680;

		internal void _00A0(string P_0)
		{
			this._00A0._MainInterfaceUpdate.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}

		internal async Task? _00A0()
		{
			string text = string.Empty;
			while (string.IsNullOrEmpty(text))
			{
				text = await this._00A0.m__00A0._1680(this._1680.Address, "shell curl -s " + this._00A0, 5000);
				try
				{
					if (this._00A0.IsCancellationRequested)
					{
						break;
					}
					await Task.Delay(TimeSpan.FromSeconds(3.0));
					continue;
				}
				catch (Exception)
				{
					continue;
				}
			}
			if (!string.IsNullOrEmpty(text))
			{
				_1680 = _204A._2000(text);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public _202F _00A0;

		public DeviceProxy _00A0;

		public CancellationToken _00A0;

		public int _00A0;

		public DateTime _00A0;

		internal async Task? _00A0()
		{
			bool flag = await this._00A0._00A0(this._00A0, "changeip");
			while (!flag && !this._00A0.IsCancellationRequested)
			{
				this._00A0++;
				flag = await this._00A0._00A0(this._00A0, "changeip");
				if ((DateTime.Now - this._00A0).TotalSeconds > 3.0)
				{
					break;
				}
				await Task.Delay(1000);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public global::_1680._2003 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.m__00A0._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public global::_1680._2003 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.m__00A0._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public global::_1680._2003 _00A0;

		public string _00A0;

		public string _1680;

		internal async Task _00A0(CancellationToken P_0)
		{
			await this._00A0.m__00A0._00A0(this._00A0, true, _1680, true, P_0);
			await this._00A0.m__00A0._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private global::_00A0._204A m__00A0;

	private global::_1680._2005 m__00A0;

	private _202A m__00A0;

	private _2024 m__00A0;

	[CompilerGenerated]
	private global::_2006._2048? m__00A0;

	private readonly _206D m__00A0 = _206D.SocketInstance;

	private readonly global::_00A0._2006 m__00A0 = new global::_00A0._2006();

	public List<string> _00A0 = new List<string>();

	public required global::_00A0._204A _MainInterfaceUpdate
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

	public global::_2006._2048? CurDevice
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

	public static async Task<string> _00A0()
	{
		using (HttpClient httpClient = new HttpClient())
		{
			try
			{
				string text = await httpClient.GetStringAsync("http://api.ipify.org");
				if (_204A._2003(text))
				{
					return text;
				}
			}
			catch (HttpRequestException)
			{
			}
		}
		return string.Empty;
	}

	public async Task _00A0(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		try
		{
			string address = P_0.Address;
			string text = P_0.Model ?? string.Empty;
			if (!string.IsNullOrEmpty(address))
			{
				_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Processing Disable Proxy...");
				if (text.Contains("iPhone"))
				{
					if (this.m__00A0._00A0.TryGetValue(address, out Socket value) && value != null)
					{
						this.m__00A0._204F(value, "{HOME}");
						this.m__00A0._2004(value);
					}
				}
				else
				{
					this.m__00A0._2000(address, "KEYCODE_HOME", 1);
					await this.m__00A0._00A0(address);
				}
			}
			await _MainInterfaceUpdate._00A0(P_0, null, "");
			_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Proxy Disabled!");
		}
		catch (Exception)
		{
		}
	}

	public async Task<string> _00A0(global::_2006._2048 P_0, DeviceProxy P_1, string P_2, CancellationToken P_3, IProgress<string>? progress = null)
	{
		string text = string.Empty;
		if (P_0 == null || P_1 == null)
		{
			return text;
		}
		try
		{
			_202A obj = new _202A();
			if (_MainInterfaceUpdate != null)
			{
				obj = _MainInterfaceUpdate._iOSFunctions;
			}
			progress?.Report("[Proxy] Enable...");
			if (await obj._00A0(P_0, P_1, P_3))
			{
				progress?.Report("[Proxy] Getting IP...");
				text = await obj._2000(P_0, P_2, P_3, null);
				progress?.Report("[Proxy] IP Result: " + text);
			}
			else
			{
				progress?.Report("[Proxy] Cannot enable Proxy.");
			}
		}
		catch (Exception)
		{
		}
		return text;
	}

	private static bool _00A0(global::_2006._2048 P_0, DeviceProxy P_1)
	{
		if (P_0 == null)
		{
			return false;
		}
		DeviceProxy deviceProxy = P_0._DeviceProxy;
		if (deviceProxy == null)
		{
			return false;
		}
		if (deviceProxy.Enabled && deviceProxy.IP == P_1.IP && deviceProxy.Port == P_1.Port)
		{
			return true;
		}
		return false;
	}

	public async Task<bool> _00A0(DeviceProxy P_0, int P_1 = 30000, IProgress<string>? progress = null)
	{
		string text = _204A._2002().ToString() ?? string.Empty;
		if (string.IsNullOrEmpty(text) || text.StartsWith("169.254."))
		{
			progress?.Report("[PROXY] Invalid Local Address: " + text);
			return false;
		}
		if (P_0.IsValid() && !string.IsNullOrEmpty(P_0.UserID) && !string.IsNullOrEmpty(P_0.UserPass))
		{
			if (P_0.ForwardPort == 0)
			{
				List<string> list = new List<string>();
				if (_MainInterfaceUpdate == null)
				{
					_MainInterfaceUpdate = global::_2000._2024.MainInstance;
					if (_MainInterfaceUpdate != null)
					{
						list = _MainInterfaceUpdate._200A();
					}
				}
				global::_1680._2010 _20102 = global::_1680._2011._00A0(text, P_0, list, P_1);
				if (_20102 == null)
				{
					return false;
				}
				P_0.ForwardHost = text;
				P_0.ForwardPort = _20102.LocalPort;
			}
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[PROXY] Connecting to Bridge: ");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(P_0.ForwardPort);
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
			return true;
		}
		if (P_0.IsValid())
		{
			P_0.ForwardHost = string.Empty;
			P_0.ForwardPort = 0;
			progress?.Report("[PROXY] Connect directly: " + P_0.IP + ":" + P_0.Port);
			return true;
		}
		return false;
	}

	public async Task<bool> _1680(global::_2006._2048 P_0, DeviceProxy P_1, string P_2, CancellationToken P_3, IProgress<string>? progress = null)
	{
		if (P_0 == null)
		{
			progress?.Report("[Proxy] device was disconnected.!");
			return false;
		}
		if (progress == null)
		{
			progress = new Progress<string>(delegate(string text5)
			{
				_MainInterfaceUpdate.DG_UI_Manager._00A0(P_0.Address, text5);
			});
		}
		global::_2006._2048 _20482 = P_0;
		if (P_1 == null)
		{
			progress?.Report("[Proxy] new proxy is invalid.!");
			return false;
		}
		string text = string.Empty;
		string publicIpv = _MainInterfaceUpdate.cmSettings.PublicIpv4;
		if (_00A0(P_0, P_1))
		{
			text = P_0.ProxyIPAddress ?? P_0._DeviceProxy?.CurrentIP;
			return true;
		}
		_ = _20482.Address;
		string model = _20482.Model;
		string country = P_1.Country;
		bool sock = P_1._Sock5;
		string text2 = ((!string.IsNullOrEmpty(P_2)) ? P_2 : (_204A._2001() ?? "192.168.1.1"));
		if (P_1.ProxyType == "Luminati")
		{
			_00A0(P_1, P_3);
		}
		List<string> list = _2035._00A0();
		Random random = new Random(Guid.NewGuid().GetHashCode());
		string text3 = list[random.Next(list.Count)];
		if (model.Contains("iPhone"))
		{
			int num = 30000;
			if (_MainInterfaceUpdate != null && _MainInterfaceUpdate.cmSettings != null)
			{
				num = _MainInterfaceUpdate.cmSettings.ForwardPortStart;
			}
			bool flag = !string.IsNullOrEmpty(P_1.UserID) && !string.IsNullOrEmpty(P_1.UserPass);
			if (flag)
			{
				flag = await _00A0(P_1, num, progress);
			}
			if (flag)
			{
				global::_00A0._204A mainInterfaceUpdate = _MainInterfaceUpdate;
				if (mainInterfaceUpdate != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 2);
					defaultInterpolatedStringHandler.AppendLiteral("[Proxy Forward] Created success from ");
					defaultInterpolatedStringHandler.AppendFormatted(P_1.Port);
					defaultInterpolatedStringHandler.AppendLiteral(" to ");
					defaultInterpolatedStringHandler.AppendFormatted(P_1.ForwardPort);
					mainInterfaceUpdate._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				}
				text = await _00A0(_20482, P_1, text3, P_3, progress);
				await (_MainInterfaceUpdate?._1680(P_1));
			}
			else
			{
				text = await _00A0(_20482, P_1, text3, P_3, progress);
			}
		}
		else
		{
			try
			{
				this.m__00A0._2000(_20482.Address, "KEYCODE_HOME", 1);
				string text4 = (sock ? "socks5" : "http");
				bool flag2 = await this.m__00A0._00A0(_20482.Address, P_1.IP, P_1.Port, text4, text2, "8.8.8.8", P_1.UserID, P_1.UserPass);
				P_1.Enabled = flag2;
				if (flag2)
				{
					_20482._DeviceProxy = new DeviceProxy(P_1);
					progress?.Report("Getting new (" + country + ") IP...");
					await Task.Run(async delegate
					{
						string text5 = string.Empty;
						while (string.IsNullOrEmpty(text5))
						{
							text5 = await this.m__00A0._1680(_20482.Address, "shell curl -s " + text3, 5000);
							try
							{
								if (!P_3.IsCancellationRequested)
								{
									await Task.Delay(TimeSpan.FromSeconds(3.0));
									continue;
								}
							}
							catch (Exception)
							{
								continue;
							}
							break;
						}
						if (!string.IsNullOrEmpty(text5))
						{
							text = _204A._2000(text5);
						}
					}, P_3);
				}
			}
			catch (Exception)
			{
			}
		}
		if (!string.IsNullOrEmpty(text) && _204A._2003(text))
		{
			if (text != publicIpv)
			{
				_20482.ProxyIPAddress = text;
				if (P_0._DeviceProxy != null)
				{
					P_0._DeviceProxy.CurrentIP = text;
				}
				P_1.CurrentIP = text;
				P_1.Enabled = true;
				_MainInterfaceUpdate?._00A0(_20482, P_1);
				progress?.Report("[Proxy] Setup success.");
				return true;
			}
			await _00A0(_20482);
		}
		progress?.Report("[Proxy] Setup error.");
		return false;
	}

	private async void _00A0(DeviceProxy P_0, CancellationToken P_1)
	{
		int num = 0;
		_202F obj = new _202F();
		DateTime now = DateTime.Now;
		await Task.Run(async delegate
		{
			bool flag = await obj._00A0(P_0, "changeip");
			while (!flag && !P_1.IsCancellationRequested)
			{
				num++;
				flag = await obj._00A0(P_0, "changeip");
				if ((DateTime.Now - now).TotalSeconds > 3.0)
				{
					break;
				}
				await Task.Delay(1000);
			}
		}, P_1);
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, CancellationToken P_1, IProgress<string>? progress = null)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Address))
		{
			CurDevice = P_0;
			string address = CurDevice.Address;
			global::_2006._2048 curDevice = CurDevice;
			List<AppDetail> list = curDevice.ListPackageSelected ?? (curDevice.ListPackageSelected = new List<AppDetail>());
			if (list.Count == 0)
			{
				return false;
			}
			if (CurDevice.Model == null || !CurDevice.Model.Contains("iPhone"))
			{
				if (this.m__00A0 == null)
				{
					this.m__00A0 = _MainInterfaceUpdate._ADBFunctions;
				}
				await this.m__00A0._00A0(CurDevice.Address, list, P_1);
				curDevice = CurDevice;
				if (curDevice.RequestOption == null)
				{
					curDevice.RequestOption = new _2052._00A0();
				}
				Random random = new Random();
				CurDevice.RequestOption.Brand = _MainInterfaceUpdate.brand;
				CurDevice.RequestOption.SDK = _MainInterfaceUpdate.listSDK[random.Next(0, _MainInterfaceUpdate.listSDK.Count() - 1)];
				CurDevice.RequestOption.Country = _MainInterfaceUpdate.countryChosen;
				CurDevice.RequestOption.Network = _MainInterfaceUpdate.operatorChosen;
				try
				{
					_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Getting new info...");
					bool flag = await this.m__00A0._00A0(CurDevice, P_1);
					_MainInterfaceUpdate.DG_UI_Manager._00A0(address, flag ? "Get info success, start cmd..." : "Cannot get new Info.");
					if (flag)
					{
						await Task.Delay(TimeSpan.FromSeconds(5.0), P_1);
						_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Remount system...");
						await this.m__00A0._00A0(address, P_1);
						_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Cleaning system...");
						await this.m__00A0._1680(address, P_1);
						_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Setting new info...");
						await this.m__00A0._00A0(address, CurDevice.CmdInfo);
						await Task.Delay(TimeSpan.FromSeconds(3.0), P_1);
						await Task.Delay(TimeSpan.FromSeconds(1.0), P_1);
						await this.m__00A0._2000(address, CurDevice.CmdProps);
						await Task.Delay(TimeSpan.FromSeconds(3.0), P_1);
						string text = await this.m__00A0._2001(address, P_1);
						_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Reset Prop..." + text);
						await Task.Delay(TimeSpan.FromSeconds(3.0), P_1);
						_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "Done. Fast rebooting...");
						await this.m__00A0._00A0(address, P_1);
						await Task.Delay(TimeSpan.FromSeconds(1.0), P_1);
						await this.m__00A0._2001(address, CurDevice.CmdGsm);
						_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "[ SUCCESS ] New info " + CurDevice.Info?.brand + "_" + CurDevice.Info?.model);
						CurDevice.RequestOption = null;
						CurDevice.Info = null;
						_MainInterfaceUpdate.DG_UI_Manager._1680(address, "");
						return true;
					}
				}
				catch (Exception)
				{
				}
				return false;
			}
			try
			{
				list.Select((AppDetail appDetail) => appDetail.AppName).ToList();
				List<string> values = list.Select((AppDetail appDetail) => appDetail.AppID).ToList();
				string text2 = string.Join(";", values);
				string text3 = string.Join(";", values);
				string value = ((list.Count == 1) ? ("Wiping " + text2 + "...") : "Wiping app...");
				progress?.Report(value);
				bool flag2 = (await _MainInterfaceUpdate._2008(CurDevice))?.StrongWipe ?? false;
				_202A iOSFunctions = _MainInterfaceUpdate._iOSFunctions;
				if (await iOSFunctions._00A0(CurDevice, text3, text2, false, flag2, true, P_1, progress))
				{
					string text4 = await iOSFunctions._00A0(CurDevice, false, P_1, progress);
					progress?.Report(text4);
					return !text4.Contains("[Error]");
				}
			}
			catch (Exception)
			{
			}
		}
		return false;
	}

	public async Task<bool> _1680(global::_2006._2048 P_0, CancellationToken P_1, IProgress<string>? progress = null)
	{
		return false;
	}

	public async Task<BackupData?> _00A0(global::_2006._2048 P_0, string P_1, string P_2, CancellationToken P_3, IProgress<string>? progress = null)
	{
		if (P_0 == null || _MainInterfaceUpdate == null)
		{
			return null;
		}
		if (progress == null)
		{
			if (this.m__00A0 == null)
			{
				this.m__00A0 = _MainInterfaceUpdate.DG_UI_Manager;
			}
			progress = new Progress<string>(delegate(string text7)
			{
				this.m__00A0._00A0(P_0.Address, text7);
			});
		}
		List<AppDetail> listPackageSelected = P_0.ListPackageSelected;
		if (listPackageSelected == null || listPackageSelected.Count == 0)
		{
			progress?.Report("Chưa chọn App.");
			return null;
		}
		try
		{
			List<string> values = listPackageSelected.Select((AppDetail appDetail) => appDetail.AppName).ToList();
			List<string> values2 = listPackageSelected.Select((AppDetail appDetail) => appDetail.AppID).ToList();
			string text = string.Join(";", values);
			progress?.Report("Backing Up " + text + "...");
			DateTime now = DateTime.Now;
			string text2 = now.ToString("yyyy_MM_dd_HH_mm_ss_fff");
			string text3 = string.Join(";", values2);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(now, "yyyy");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(now, "MM");
			string text4 = Path.Combine(P_2, defaultInterpolatedStringHandler.ToStringAndClear());
			if (!Directory.Exists(text4))
			{
				Directory.CreateDirectory(text4);
			}
			string[] array = P_1.Split("[]");
			string text5 = array[0] ?? "";
			try
			{
				if (P_0.CurrentAccountSet != null && !string.IsNullOrEmpty(P_0.CurrentAccountSet.var_eID) && !P_0.CurrentAccountSet.var_Status.Contains("error", StringComparison.OrdinalIgnoreCase) && !text5.Contains(P_0.CurrentAccountSet.var_eID))
				{
					string text6 = text5;
					defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 3);
					defaultInterpolatedStringHandler.AppendLiteral("_");
					defaultInterpolatedStringHandler.AppendFormatted(P_0.CurrentAccountSet.var_EMail);
					defaultInterpolatedStringHandler.AppendLiteral("_");
					defaultInterpolatedStringHandler.AppendFormatted(P_0.CurrentAccountSet.var_Password);
					defaultInterpolatedStringHandler.AppendLiteral(" ");
					defaultInterpolatedStringHandler.AppendFormatted(array[0]);
					text5 = text6 + defaultInterpolatedStringHandler.ToStringAndClear();
					if (P_0.CurrentAccountSet.var_2FA.Length > 0 && !text5.Contains(P_0.CurrentAccountSet.var_2FA, StringComparison.OrdinalIgnoreCase) && P_0.CurrentAccountSet.var_2FA.Length < 64)
					{
						text5 = text5 + "_" + P_0.CurrentAccountSet.var_2FA;
					}
					if (!string.IsNullOrEmpty(P_0.CurrentAccountSet.var_Comments) && !text5.Contains(P_0.CurrentAccountSet.var_Comments, StringComparison.OrdinalIgnoreCase))
					{
						text5 = P_0.CurrentAccountSet.var_Comments.Trim() + "|" + text5;
					}
				}
			}
			catch
			{
			}
			BackupData backupData = new BackupData
			{
				appID = text3,
				timecreate = now,
				timemod = now,
				runtime = 0,
				comment = text5,
				country = (array[1] ?? ""),
				filename = text2,
				folderpath = text4
			};
			bool flag2;
			string filename;
			if (P_0.Model.Contains("iPhone"))
			{
				backupData.iOSType = true;
				if (this.m__00A0 == null)
				{
					this.m__00A0 = _MainInterfaceUpdate._iOSFunctions;
				}
				bool flag = false;
				_205F.iOS_FakeOptions iOS_FakeOptions = await _MainInterfaceUpdate._2008(P_0);
				if (iOS_FakeOptions != null)
				{
					flag = iOS_FakeOptions.FastBackup;
				}
				flag2 = await this.m__00A0._00A0(P_0, flag, text3, text2, P_1, now.ToString("dd/MM/yyyy HH:mm:ss"), "0", P_3, progress);
				filename = text2 + ".plist";
			}
			else
			{
				if (this.m__00A0 == null)
				{
					this.m__00A0 = _MainInterfaceUpdate._ADBFunctions;
				}
				backupData.iOSType = false;
				flag2 = await this.m__00A0._00A0(P_0.Address, text2, text4, backupData, P_3, progress);
				filename = text2 + ".json";
				if (File.Exists(Path.Combine(text4, text2 + ".wbk")))
				{
					backupData.filesize = Math.Round((double)new FileInfo(Path.Combine(text4, text2 + ".wbk")).Length / 1048576.0).ToString();
				}
				backupData.filename = filename;
			}
			if (flag2 && backupData.iOSType)
			{
				double num = await _MainInterfaceUpdate._KidsUtilities._00A0(P_0, backupData, text4, P_3, progress);
				backupData.filesize = num.ToString();
				backupData.filename = filename;
				if (num <= 0.0)
				{
					System.Windows.Forms.MessageBox.Show("Backup success but cannot export RRS to this PC.");
				}
			}
			return backupData;
		}
		catch
		{
		}
		return null;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, List<AppDetail> P_1, string P_2, string P_3, CancellationToken P_4, IProgress<string> P_5 = null)
	{
		if (P_5 == null)
		{
			if (this.m__00A0 == null)
			{
				this.m__00A0 = _MainInterfaceUpdate.DG_UI_Manager;
			}
			P_5 = new Progress<string>(delegate(string text5)
			{
				this.m__00A0._00A0(P_0.Address, text5);
			});
		}
		if (P_0 == null || _MainInterfaceUpdate == null)
		{
			P_5?.Report("[Backup] invalid device.");
			return false;
		}
		if (P_1 == null || P_1.Count == 0)
		{
			P_5?.Report("[Backup] Chưa chọn App.");
			return false;
		}
		try
		{
			List<string> values = P_1.Select((AppDetail appDetail) => appDetail.AppName).ToList();
			List<string> values2 = P_1.Select((AppDetail appDetail) => appDetail.AppID).ToList();
			string text = string.Join(";", values);
			P_5?.Report("[Backup] Starting with '" + text + "'...");
			DateTime now = DateTime.Now;
			string text2 = now.ToString("yyyy_MM_dd_HH_mm_ss_fff");
			string text3 = string.Join(";", values2);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(now, "yyyy");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(now, "MM");
			string text4 = Path.Combine(P_3, defaultInterpolatedStringHandler.ToStringAndClear());
			if (!Directory.Exists(text4))
			{
				Directory.CreateDirectory(text4);
			}
			string[] array = P_2.Split("[]");
			BackupData backupData = new BackupData
			{
				appID = text3,
				timecreate = now,
				timemod = now,
				runtime = 0,
				comment = (array[0] ?? ""),
				country = (array[1] ?? ""),
				filename = text2,
				folderpath = text4
			};
			string model = P_0.Model;
			string address = P_0.Address;
			bool flag2;
			if (model.Contains("iPhone"))
			{
				backupData.iOSType = true;
				if (this.m__00A0 == null)
				{
					this.m__00A0 = _MainInterfaceUpdate._iOSFunctions;
				}
				bool flag = false;
				_205F.iOS_FakeOptions iOS_FakeOptions = await _MainInterfaceUpdate._2008(P_0);
				if (iOS_FakeOptions != null)
				{
					flag = iOS_FakeOptions.FastBackup;
				}
				flag2 = await this.m__00A0._00A0(P_0, flag, text3, text2, P_2, now.ToString("dd/MM/yyyy HH:mm:ss"), "0", P_4, P_5);
				_ = text2 + ".plist";
			}
			else
			{
				if (this.m__00A0 == null)
				{
					this.m__00A0 = _MainInterfaceUpdate._ADBFunctions;
				}
				backupData.iOSType = false;
				flag2 = await this.m__00A0._00A0(address, text2, text4, backupData, P_4, P_5);
				string filename = text2 + ".json";
				if (File.Exists(Path.Combine(text4, text2 + ".wbk")))
				{
					backupData.filesize = Math.Round((double)new FileInfo(Path.Combine(text4, text2 + ".wbk")).Length / 1048576.0).ToString();
				}
				backupData.filename = filename;
			}
			if (flag2 && backupData.iOSType)
			{
				_MainInterfaceUpdate._00A0(address, null, global::_00A0._2004._00A0, text2);
			}
			return flag2;
		}
		catch
		{
		}
		return false;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return false;
		}
		if (P_1.IsCancellationRequested)
		{
			return false;
		}
		if (!string.IsNullOrEmpty(P_0.Model) && P_0.Model.Contains("iPhone"))
		{
			await new _202A
			{
				_MainInterface = _MainInterfaceUpdate
			}._2001(P_0, P_1);
		}
		else
		{
			List<BackupData> list = new List<BackupData>();
			string address = P_0.Address;
			string[] directories = Directory.GetDirectories(_MainInterfaceUpdate.cmSettings.DefaultRRSFolder);
			if (directories.Length == 0)
			{
				_MainInterfaceUpdate.DG_UI_Manager._00A0(address, "[RRS] Không tìm thấy RRS hoặc Folder sai.!");
				return false;
			}
			(await _MainInterfaceUpdate._2013(P_0)).Select((BackupData backupData2) => backupData2.filename).ToList();
			string[] array = directories;
			foreach (string text in array)
			{
				if (P_1.IsCancellationRequested)
				{
					break;
				}
				string[] files = Directory.GetFiles(text);
				foreach (string text2 in files)
				{
					if (P_1.IsCancellationRequested)
					{
						break;
					}
					BackupData backupData = _204A._2000(text, text2);
					if (backupData != null)
					{
						list.Add(backupData);
					}
				}
			}
			P_0.TotalRRSCount = list.Count;
			_MainInterfaceUpdate._00A0(P_0, list);
			await _MainInterfaceUpdate._1680(list);
		}
		return true;
	}

	public async Task _00A0(List<BackupData> P_0, CancellationToken P_1)
	{
		if (P_0.Count <= 0 || CurDevice == null || string.IsNullOrEmpty(CurDevice.Address))
		{
			return;
		}
		foreach (BackupData item in P_0)
		{
			string filename = item.filename;
			if (string.IsNullOrEmpty(filename))
			{
				continue;
			}
			try
			{
				_MainInterfaceUpdate._00A0("Removing " + filename, (System.Drawing.Color?)null);
				string path = Path.Combine(_MainInterfaceUpdate.cmSettings.DefaultRRSFolder, item.folderpath + "\\" + filename + ".wbk");
				if (File.Exists(path))
				{
					File.Delete(path);
					File.Delete(Path.Combine(_MainInterfaceUpdate.cmSettings.DefaultRRSFolder, item.folderpath + "\\" + filename + ".json"));
					await _MainInterfaceUpdate._1680(CurDevice, filename);
					continue;
				}
				_MainInterfaceUpdate._00A0(filename + " Not found.!", (System.Drawing.Color?)null);
				return;
			}
			catch (Exception)
			{
			}
			finally
			{
				_MainInterfaceUpdate._2002(filename);
			}
		}
		global::_00A0._204A mainInterfaceUpdate = _MainInterfaceUpdate;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(9, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Removed ");
		defaultInterpolatedStringHandler.AppendFormatted(P_0.Count);
		defaultInterpolatedStringHandler.AppendLiteral(".");
		mainInterfaceUpdate._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	public async Task<double> _00A0(global::_2006._2048 P_0, BackupData P_1, string P_2, CancellationToken P_3, IProgress<string> P_4 = null)
	{
		if (P_0 == null || !_204A._2002(P_0.Address))
		{
			return -1.0;
		}
		if (!Directory.Exists(P_2))
		{
			Directory.CreateDirectory(P_2);
		}
		try
		{
			double result = -1.0;
			bool flag = false;
			if (P_0.Model.Contains("iPhone"))
			{
				string text = P_1.filename;
				if (!P_1.filename.EndsWith(".plist"))
				{
					text += ".plist";
				}
				string text2 = P_1.filename.Replace(".plist", "");
				string text3 = text2 + ".tar.gz";
				string item = text2 + ".tgz";
				Path.Combine(P_2, text);
				string fileName = Path.Combine(P_2, text3);
				P_4?.Report("[Export] Đang lấy RRS ra PC...");
				CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(60.0));
				string remoteFolder = (await _MainInterfaceUpdate._iOSFunctions._00A0(P_0, cancellationTokenSource.Token)) ?? "/kids.MobileTemp/KidsRRS";
				DownloadOptions options = new DownloadOptions
				{
					OverwriteExisting = true,
					DeleteAfterDownload = true
				};
				flag = await CustomFileTransfer.DownloadMultiFilesFromDeviceWithRemoveAsync(P_0.Address, remoteFolder, new List<string>(3) { text, text3, item }, P_2, options, cancellationTokenSource.Token, P_4);
				result = Math.Round((double)new FileInfo(fileName).Length / 1048576.0);
			}
			string value = (flag ? "[Save RRS] ✅ Hoàn tất lưu file RRS." : "[Save RRS] ❌ Lỗi hoặc bị hủy khi lưu file RRS.");
			P_4?.Report(value);
			return result;
		}
		catch (Exception ex)
		{
			P_4?.Report("ExporttingRRS: " + ex.Message);
		}
		return -1.0;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, double P_1, double P_2)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Address))
		{
			string address = P_0.Address;
			if (P_0.Model.Contains("iPhone"))
			{
				await this.m__00A0._00A0(P_0, P_1, P_2);
			}
			else
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(72, 2);
				defaultInterpolatedStringHandler.AppendLiteral("echo '");
				defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_1.ToString()));
				defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lat ");
				defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
				defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(P_2.ToString()));
				defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lon");
				string text = defaultInterpolatedStringHandler.ToStringAndClear();
				_2028._00A0(P_0, "SetLocation", async delegate(CancellationToken cancellationToken)
				{
					await this.m__00A0._00A0(address, true, text, true, cancellationToken);
					await this.m__00A0._00A0(address, cancellationToken);
				}, 30);
			}
			return true;
		}
		return false;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_1))
		{
			if (P_0.Address == null)
			{
				_ = string.Empty;
			}
			string obj = P_0.Model ?? string.Empty;
			CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(9.0));
			if (obj.Contains("iPhone"))
			{
				if (this.m__00A0 == null)
				{
					this.m__00A0 = _MainInterfaceUpdate._iOSFunctions;
				}
				await this.m__00A0._00A0(P_0, P_1, "OpenUrl", cancellationTokenSource.Token);
			}
			return true;
		}
		return false;
	}

	public static string _00A0(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return "Unknown Device";
		}
		Dictionary<string, string> obj = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase)
		{
			{
				"iPhone8,1",
				"6s"
			},
			{
				"iPhone8,2",
				"6s Plus"
			},
			{
				"iPhone8,4",
				"SE (1)"
			},
			{
				"iPhone9,1",
				"7G"
			},
			{
				"iPhone9,3",
				"7G"
			},
			{
				"iPhone9,2",
				"7 Plus"
			},
			{
				"iPhone9,4",
				"7 Plus"
			},
			{
				"iPhone10,1",
				"8G"
			},
			{
				"iPhone10,4",
				"8G"
			},
			{
				"iPhone10,2",
				"8 Plus"
			},
			{
				"iPhone10,5",
				"8 Plus"
			},
			{
				"iPhone10,3",
				"X"
			},
			{
				"iPhone10,6",
				"X"
			},
			{
				"iPhone11,2",
				"XS"
			},
			{
				"iPhone11,4",
				"XS Max"
			},
			{
				"iPhone11,6",
				"XS Max"
			},
			{
				"iPhone11,8",
				"XR"
			},
			{
				"iPhone12,1",
				"11"
			},
			{
				"iPhone12,3",
				"11 Pro"
			},
			{
				"iPhone12,5",
				"11 Pro Max"
			},
			{
				"iPhone13,1",
				"12 mini"
			},
			{
				"iPhone13,2",
				"12"
			},
			{
				"iPhone13,3",
				"12 Pro"
			},
			{
				"iPhone13,4",
				"12 Pro Max"
			},
			{
				"iPhone14,4",
				"13 mini"
			},
			{
				"iPhone14,5",
				"13"
			},
			{
				"iPhone14,2",
				"13 Pro"
			},
			{
				"iPhone14,3",
				"13 Pro Max"
			},
			{
				"iPhone12,8",
				"SE (2)"
			},
			{
				"iPhone14,6",
				"SE (3)"
			}
		};
		string text = P_0.Trim();
		if (obj.TryGetValue(text, out var value))
		{
			return value;
		}
		return text;
	}
}
