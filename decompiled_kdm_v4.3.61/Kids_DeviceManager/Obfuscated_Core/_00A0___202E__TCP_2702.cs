// Original obfuscated symbol: _00A0._202E (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702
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

public class _202E
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public _202E _00A0;

		public BackupData _00A0;

		public BackupStatus _00A0;

		public Func<BackupData, bool> _00A0;

		internal async Task? _00A0()
		{
			List<BackupData> list = (await this._00A0.m__00A0._2013(this._00A0.m__1680)) ?? new List<BackupData>();
			BackupData backupData = list.FirstOrDefault((BackupData P_0) => P_0.filename == this._00A0.filename);
			if (backupData != null)
			{
				backupData.Status = this._00A0;
			}
			else
			{
				list.Add(this._00A0);
			}
			await this._00A0.m__00A0._1680(this._00A0.m__1680, list);
		}

		internal bool _00A0(BackupData P_0)
		{
			return P_0.filename == this._00A0.filename;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public _202E _00A0;

		public BackupData _00A0;

		public string _00A0;

		public bool _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			if (this._00A0.m__00A0 == null)
			{
				return;
			}
			string defaultRRSFolder = this._00A0.m__00A0.cmSettings.DefaultRRSFolder;
			if (!this._00A0 || string.IsNullOrEmpty(defaultRRSFolder))
			{
				return;
			}
			DateTime timecreate = this._00A0.timecreate;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(timecreate, "yyyy");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(timecreate, "MM");
			string text = Path.Combine(defaultRRSFolder, defaultInterpolatedStringHandler.ToStringAndClear());
			this._00A0.m__00A0?.Report(this._00A0.m__1680 + " Exporting new file: " + this._00A0 + "...");
			if (!(await this._00A0.m__00A0._KidsUtilities._00A0(this._00A0.m__1680, this._00A0, text, P_0, this._00A0.m__00A0) > 0.0))
			{
				return;
			}
			string text2 = Path.Combine(text, this._00A0);
			if (string.IsNullOrEmpty(Path.GetExtension(text2)))
			{
				text2 += ".plist";
			}
			if (!Path.Exists(text2))
			{
				this._00A0.m__00A0?.Report(this._00A0.m__1680 + " download file error " + this._00A0 + ".");
				return;
			}
			this._00A0 = new BackupData();
			this._00A0 = global::_1680._204A._2007(text2);
			if (this._00A0 == null)
			{
				return;
			}
			this._00A0.m__00A0?.Report(this._00A0.m__1680 + " RRS has Backup and Saved: " + this._00A0 + ".");
			await this._00A0.m__00A0._00A0(new List<BackupData>(1) { this._00A0 });
			if (this._00A0 != null && !string.IsNullOrEmpty(this._00A0.filename))
			{
				if (this._00A0.m__00A0 != null)
				{
					this._00A0.m__00A0._00A0(this._00A0);
				}
				else
				{
					global::_2000._2024.MainInstance?._00A0(this._00A0);
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public _202E _00A0;

		public RegionStruct _00A0;

		internal void _00A0()
		{
			this._00A0.m__00A0._00A0(this._00A0.m__1680, this._00A0);
		}
	}

	[CompilerGenerated]
	private global::_2006._2048 m__00A0;

	private readonly _204A m__00A0;

	private readonly global::_2006._2048 m__1680;

	private readonly IProgress<string> m__00A0;

	[CompilerGenerated]
	private Action<global::_2006._2048>? m__00A0;

	private global::_1680._202A? m__00A0;

	private readonly string m__00A0;

	private readonly string m__1680;

	private _202D? m__00A0;

	private AutoRRSConfigs? m__00A0;

	[CompilerGenerated]
	private Action<string, BackupStatus> m__00A0;

	private static bool m__00A0;

	private string m__2000;

	private int m__00A0;

	public _202E(global::_2006._2048 P_0, _204A P_1, IProgress<string> P_2 = null)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = P_1;
		this.m__1680 = this.m__00A0;
		this.m__00A0 = P_2;
		this.m__00A0 = "dd/MM/yyyy HH:mm:ss";
		this.m__1680 = "[AutoRRS]";
		this.m__2000 = "";
		this.m__00A0 = 5;
		base._002Ector();
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action<global::_2006._2048>? value)
	{
		Action<global::_2006._2048> action = this.m__00A0;
		Action<global::_2006._2048> action2;
		do
		{
			action2 = action;
			Action<global::_2006._2048> value2 = (Action<global::_2006._2048>)Delegate.Combine(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action<global::_2006._2048>? value)
	{
		Action<global::_2006._2048> action = this.m__00A0;
		Action<global::_2006._2048> action2;
		do
		{
			action2 = action;
			Action<global::_2006._2048> value2 = (Action<global::_2006._2048>)Delegate.Remove(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action<string, BackupStatus> P_0)
	{
		Action<string, BackupStatus> action = this.m__00A0;
		Action<string, BackupStatus> action2;
		do
		{
			action2 = action;
			Action<string, BackupStatus> value = (Action<string, BackupStatus>)Delegate.Combine(action2, P_0);
			action = Interlocked.CompareExchange(ref this.m__00A0, value, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action<string, BackupStatus> P_0)
	{
		Action<string, BackupStatus> action = this.m__00A0;
		Action<string, BackupStatus> action2;
		do
		{
			action2 = action;
			Action<string, BackupStatus> value = (Action<string, BackupStatus>)Delegate.Remove(action2, P_0);
			action = Interlocked.CompareExchange(ref this.m__00A0, value, action2);
		}
		while ((object)action != action2);
	}

	private void _00A0(BackupData P_0, BackupStatus P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		P_0.Status = P_1;
		Task.Run(async delegate
		{
			List<BackupData> list = (await this.m__00A0._2013(this.m__1680)) ?? new List<BackupData>();
			BackupData backupData = list.FirstOrDefault((BackupData backupData2) => backupData2.filename == P_0.filename);
			if (backupData != null)
			{
				backupData.Status = P_1;
			}
			else
			{
				list.Add(P_0);
			}
			await this.m__00A0._1680(this.m__1680, list);
		});
		this.m__00A0?.Invoke(P_0.filename, P_1);
	}

	private async Task _00A0()
	{
	}

	private async Task _00A0(BackupData P_0, CancellationToken P_1)
	{
		_ = 6;
		try
		{
			int num = 0;
			try
			{
				this.m__00A0 = new _202D
				{
					_MainUIInterface = this.m__00A0
				};
				int num2 = 300;
				string appID = P_0.appID;
				string text = string.Empty;
				if (this.m__00A0 != null && !string.IsNullOrEmpty(this.m__00A0.ScriptSelected))
				{
					num2 = this.m__00A0.ScriptTimeLimit;
					if (File.Exists(this.m__00A0.ScriptSelected))
					{
						text = this.m__00A0.ScriptSelected;
					}
				}
				if (this.m__1680.CtsAutomationScripts != null)
				{
					this.m__1680.CtsAutomationScripts.Cancel();
					await Task.Delay(2000, P_1);
					this.m__1680.CtsAutomationScripts?.Dispose();
					this.m__1680.CtsAutomationScripts = null;
				}
				this.m__1680.CtsAutomationScripts = CancellationTokenSource.CreateLinkedTokenSource(P_1);
				this.m__1680.CtsAutomationScripts.CancelAfter(TimeSpan.FromMinutes(num2));
				if (string.IsNullOrEmpty(text))
				{
					string text2 = string.Empty;
					if (appID.Contains(';'))
					{
						string[] array = appID.Split(';');
						int num3 = 0;
						if (num3 < array.Length)
						{
							text2 = array[num3] + "_RRS";
						}
					}
					else
					{
						text2 = appID + "_RRS";
					}
					Array.Empty<string>();
					string[] array2 = (string.IsNullOrEmpty(text2) ? Directory.GetFiles(this.m__00A0.ScriptTmpPath, "*.json") : Directory.GetFiles(this.m__00A0.ScriptTmpPath, text2 + "*.json"));
					if (array2.Length == 0)
					{
						this.m__00A0?.Report(this.m__1680 + " Have no scripts");
						return;
					}
					int num4 = new Random(Guid.NewGuid().GetHashCode()).Next(0, array2.Length);
					text = array2[num4];
				}
				string text3 = global::_1680._204A._2009(text);
				if (!string.IsNullOrEmpty(text3) && string.Equals(text3?.Trim(), "Automator Machine", StringComparison.OrdinalIgnoreCase))
				{
					BackgroundWorkflowService backgroundWorkflowService = new BackgroundWorkflowService(this.m__00A0._BGRunnerManager);
					if (backgroundWorkflowService.GetDeviceRunner(this.m__1680) != null && backgroundWorkflowService.IsRunning(this.m__1680.DeviceID))
					{
						await backgroundWorkflowService.AbortAsync(this.m__1680);
						return;
					}
					await backgroundWorkflowService.RunAsync(this.m__1680, text, waitForCompletion: true, this.m__00A0, this.m__1680.CtsAutomationScripts.Token);
				}
				else
				{
					if (appID.Contains(';'))
					{
						string[] array3 = appID.Split(';');
						string[] array4 = array3;
						foreach (string text4 in array4)
						{
							_202E.m__00A0 = await this.m__00A0._00A0(null, text4 + "_RRS");
							if (_202E.m__00A0)
							{
								break;
							}
						}
					}
					else
					{
						_202E.m__00A0 = await this.m__00A0._00A0(null, appID + "_RRS");
					}
					if (_202E.m__00A0)
					{
						this.m__00A0?.Report(this.m__1680 + " Running by Automation...");
						await this.m__00A0._00A0(this.m__1680, 0, null, this.m__1680.CtsAutomationScripts.Token, this.m__00A0);
					}
					else
					{
						this.m__00A0?.Report(this.m__1680 + " Have no scripts");
					}
					_202E.m__00A0 = false;
				}
			}
			catch (OperationCanceledException)
			{
				num = 1;
			}
			catch (Exception ex2)
			{
				this.m__2000 = "Exceptions: " + ex2.Message;
			}
			if (num == 1)
			{
				Socket socket = await global::_1680._202A._00A0(this.m__1680.Address);
				if (socket != null && socket.Connected)
				{
					global::_1680._202A._00A0(socket);
				}
			}
		}
		finally
		{
			this.m__2000 = this.m__1680 + " Script done.";
		}
	}

	private TcpClient _1680()
	{
		try
		{
			string[] array = "123:321".Split(':');
			string hostname = array[0];
			int port = int.Parse(array[1]);
			return new TcpClient(hostname, port);
		}
		catch (Exception ex)
		{
			this.m__00A0?.Report(this.m__1680 + " Ex: " + ex.Message);
		}
		return null;
	}

	public async Task _00A0(string P_0, string P_1)
	{
		_ = 1;
		try
		{
			TcpClient tcpClient = _1680();
			if (tcpClient.Connected && !string.IsNullOrEmpty(P_0))
			{
				NetworkStream stream = tcpClient.GetStream();
				string s = "UPDATE_FINISH_STATS|" + P_0 + "|" + P_1;
				byte[] bytes = Encoding.UTF8.GetBytes(s);
				byte[] bytes2 = BitConverter.GetBytes((uint)bytes.Length);
				await stream.WriteAsync(bytes2);
				await stream.WriteAsync(bytes);
				tcpClient.Close();
			}
		}
		catch (Exception ex)
		{
			this.m__00A0?.Report(this.m__1680 + " Ex: " + ex.Message);
		}
	}

	public async Task _1680(string P_0, string P_1)
	{
		_ = 1;
		try
		{
			TcpClient tcpClient = _1680();
			if (tcpClient.Connected && !string.IsNullOrEmpty(P_0))
			{
				NetworkStream stream = tcpClient.GetStream();
				string s = "UPDATE_STATS|" + P_0 + "|" + P_1;
				byte[] bytes = Encoding.UTF8.GetBytes(s);
				byte[] bytes2 = BitConverter.GetBytes((uint)bytes.Length);
				await stream.WriteAsync(bytes2);
				await stream.WriteAsync(bytes);
				tcpClient.Close();
			}
		}
		catch (Exception ex)
		{
			this.m__00A0?.Report(this.m__1680 + " Ex: " + ex.Message);
		}
	}

	private async Task _1680(BackupData P_0, CancellationToken P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		AutoRRSConfigs autoRRSConfigs = await this.m__00A0._2010(this.m__1680);
		if (autoRRSConfigs == null)
		{
			this.m__00A0?.Report("have no any settings for AutoRRS.");
			return;
		}
		string text = P_0.filename;
		bool flag = false;
		bool saveRRSDone = autoRRSConfigs.SaveRRSDone;
		bool flag2 = true;
		Socket socket = await global::_1680._202A._00A0(this.m__1680.Address);
		if (socket == null || !socket.Connected)
		{
			this.m__2000 = "Device has disconnected.";
			return;
		}
		_ = flag;
		if (!flag2)
		{
			return;
		}
		this.m__00A0?.Report("[" + this.m__1680 + "] Processing: " + text);
		int num = ++P_0.runtime;
		DateTime now = DateTime.Now;
		string text2 = now.ToString(this.m__00A0);
		text = P_0.filename.Replace(".plist", "");
		string comment = P_0.comment;
		string text3 = comment;
		string text4 = "N/A";
		if (comment.Contains("[]"))
		{
			text3 = comment.Split("[]")[0];
		}
		global::_1680._203E currentAccountSet = this.m__1680.CurrentAccountSet;
		if (currentAccountSet != null && !string.IsNullOrEmpty(currentAccountSet.var_Comments))
		{
			string text5 = currentAccountSet.var_Comments + "|" + text3;
			text3 = text5;
			currentAccountSet.var_Comments = string.Empty;
		}
		if (!string.IsNullOrEmpty(text3))
		{
			P_0.comment = text3;
		}
		if (this.m__00A0 != null)
		{
			RegionStruct regionStruct = await this.m__00A0._2014(this.m__1680);
			if (regionStruct != null)
			{
				text4 = regionStruct.kLocaleCode ?? "N/A";
				P_0.country = text4;
			}
		}
		_206F._00A0(Path.Combine(P_0.folderpath, P_0.filename), text3, now, num);
		if (!saveRRSDone)
		{
			this.m__00A0?.Report("[" + this.m__1680 + "] Saving status: " + text);
			if (flag)
			{
				await _00A0(P_0.filename, num.ToString());
			}
			else if (autoRRSConfigs.RRSInLocalPC)
			{
				P_0.timemod = now;
				await this.m__00A0._00A0(new List<BackupData>(1) { P_0 });
			}
			else
			{
				global::_1680._206D.SocketInstance._00A0(socket, P_0.filename, text2, num);
			}
			if (P_0 != null && !string.IsNullOrEmpty(P_0.filename))
			{
				if (this.m__00A0 != null)
				{
					this.m__00A0._00A0(P_0);
				}
				else
				{
					global::_2000._2024.MainInstance?._00A0(P_0);
				}
			}
			this.m__00A0?.Report(this.m__1680 + " RRS status was updated.");
			return;
		}
		if (!this.m__1680.ShouldBackupFromMachine)
		{
			this.m__1680.ShouldBackupFromMachine = saveRRSDone;
			return;
		}
		this.m__00A0?.Report("[" + this.m__1680 + "] Backing up again: " + text);
		string appID = P_0.appID;
		if (string.IsNullOrEmpty(appID))
		{
			this.m__2000 = "Invalid app id";
			return;
		}
		bool flag3 = false;
		global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await this.m__00A0._2008(this.m__1680);
		if (iOS_FakeOptions != null)
		{
			flag3 = iOS_FakeOptions.FastBackup;
		}
		if (this.m__00A0 == null)
		{
			this.m__00A0 = new global::_1680._202A();
		}
		if (this.m__00A0 != null)
		{
			this.m__00A0._MainInterface = this.m__00A0;
		}
		bool flag4 = await this.m__00A0._00A0(this.m__1680, flag3, appID, text, text3 + "[]" + text4, text2, num.ToString(), P_1);
		if (!flag4)
		{
			this.m__00A0?.Report(this.m__1680 + " Error! Request Save RRS TimeOut.");
			return;
		}
		global::_1680._2029._00A0(this.m__1680.Address + "-" + P_0.filename, async delegate(CancellationToken cancellationToken)
		{
			if (this.m__00A0 != null)
			{
				string defaultRRSFolder = this.m__00A0.cmSettings.DefaultRRSFolder;
				if (flag4 && !string.IsNullOrEmpty(defaultRRSFolder))
				{
					DateTime timecreate = P_0.timecreate;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
					defaultInterpolatedStringHandler.AppendFormatted(timecreate, "yyyy");
					defaultInterpolatedStringHandler.AppendLiteral("_");
					defaultInterpolatedStringHandler.AppendFormatted(timecreate, "MM");
					string text6 = Path.Combine(defaultRRSFolder, defaultInterpolatedStringHandler.ToStringAndClear());
					this.m__00A0?.Report(this.m__1680 + " Exporting new file: " + text + "...");
					if (await this.m__00A0._KidsUtilities._00A0(this.m__1680, P_0, text6, cancellationToken, this.m__00A0) > 0.0)
					{
						string text7 = Path.Combine(text6, text);
						if (string.IsNullOrEmpty(Path.GetExtension(text7)))
						{
							text7 += ".plist";
						}
						if (!Path.Exists(text7))
						{
							this.m__00A0?.Report(this.m__1680 + " download file error " + text + ".");
						}
						else
						{
							P_0 = new BackupData();
							P_0 = global::_1680._204A._2007(text7);
							if (P_0 != null)
							{
								this.m__00A0?.Report(this.m__1680 + " RRS has Backup and Saved: " + text + ".");
								await this.m__00A0._00A0(new List<BackupData>(1) { P_0 });
								if (P_0 != null && !string.IsNullOrEmpty(P_0.filename))
								{
									if (this.m__00A0 != null)
									{
										this.m__00A0._00A0(P_0);
									}
									else
									{
										global::_2000._2024.MainInstance?._00A0(P_0);
									}
								}
							}
						}
					}
				}
			}
		}, 120);
	}

	private async Task<bool> _2000(BackupData P_0, CancellationToken P_1)
	{
		try
		{
			if (this.m__00A0 == null)
			{
				this.m__00A0 = this.m__00A0._iOSFunctions;
			}
			if (this.m__00A0 == null)
			{
				this.m__2000 = "Environments invalid.";
				return false;
			}
			P_1.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_1);
			if (!(await _2001(P_0, P_1)))
			{
				this.m__00A0?.Report(this.m__1680 + " Cannot process this RRS.");
				return false;
			}
			P_1.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_1);
			string text = string.Empty;
			try
			{
				text = this.m__1680.ProxyIPAddress ?? this.m__1680._DeviceProxy.CurrentIP ?? string.Empty;
			}
			catch
			{
			}
			if (!this.m__00A0.cmSettings.IgnoreCheckProxyInfoInAuto)
			{
				DeviceProxy deviceProxy = await this.m__00A0._2015(this.m__1680);
				this.m__00A0?.Report(this.m__1680 + " Setting proxy...");
				if (this.m__00A0.cmSettings.KeepStaticProxyUse && deviceProxy != null && deviceProxy.Enabled)
				{
					List<string> list = global::_1680._2035._00A0();
					Random random = new Random(Guid.NewGuid().GetHashCode());
					string text2 = list[random.Next(list.Count)];
					text = await this.m__00A0._KidsUtilities._00A0(this.m__1680, deviceProxy, text2, P_1, this.m__00A0);
					if (!string.IsNullOrEmpty(text))
					{
						this.m__1680.ProxyIPAddress = text;
						if (this.m__1680._DeviceProxy != null)
						{
							this.m__1680._DeviceProxy.CurrentIP = text;
						}
					}
					this.m__00A0?.Report(this.m__1680 + " Current IP: " + text);
				}
				else
				{
					DeviceProxy deviceProxy2 = await this.m__00A0._2008();
					if (deviceProxy2 != null && deviceProxy2.IsValid())
					{
						bool flag = await this.m__00A0._KidsUtilities._1680(this.m__1680, deviceProxy2, this.m__00A0.cmSettings.DefaultGateway, P_1);
						P_1.ThrowIfCancellationRequested();
						await this.m__1680._00A0(P_1);
						if (!flag)
						{
							this.m__00A0?.Report(this.m__1680 + " Set proxy: (" + deviceProxy2.ProxyType + ") error.!");
							return false;
						}
					}
					else
					{
						this.m__00A0?.Report(this.m__1680 + " RRS with Direct internet address.");
						this.m__00A0._2001(this.m__1680);
					}
				}
				P_1.ThrowIfCancellationRequested();
				await this.m__1680._00A0(P_1);
			}
			RegionStruct regionStruct = new RegionStruct();
			if (!string.IsNullOrEmpty(text))
			{
				this.m__00A0?.Report(this.m__1680 + " Getting region from IP: " + text);
				regionStruct = await this.m__00A0._00A0(this.m__1680, text, P_1);
			}
			else
			{
				this.m__00A0?.Report(this.m__1680 + " Getting region...");
				regionStruct = await this.m__00A0._00A0(this.m__1680, P_1);
			}
			P_1.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_1);
			if (regionStruct != null)
			{
				await this.m__00A0._1680(this.m__1680, regionStruct);
				await this.m__00A0._00A0(this.m__1680, regionStruct, P_1, this.m__00A0);
				IProgress<string> progress = this.m__00A0;
				if (progress != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(18, 3);
					defaultInterpolatedStringHandler.AppendFormatted(this.m__1680);
					defaultInterpolatedStringHandler.AppendLiteral(" Current region: ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLocaleCode);
					defaultInterpolatedStringHandler.AppendLiteral(" ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kTimeZone);
					progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				if (this.m__1680.IsSelected)
				{
					await Task.Run(delegate
					{
						this.m__00A0._00A0(this.m__1680, regionStruct);
					}, P_1);
				}
			}
			P_1.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_1);
			this.m__00A0?.Report(this.m__1680 + " Opening app...");
			string text3 = P_0.appID;
			if (P_0.appID.Contains(';'))
			{
				text3 = P_0.appID.Split(';')[0];
			}
			if (!(await this.m__00A0._1680(this.m__1680, text3, P_1)))
			{
				this.m__2000 = "Cannot open app.";
				return false;
			}
			for (int num = 0; num < this.m__00A0; num++)
			{
				try
				{
					P_1.ThrowIfCancellationRequested();
					await this.m__1680._00A0(P_1);
					await Task.Delay(TimeSpan.FromSeconds(1.0), P_1);
					IProgress<string> progress2 = this.m__00A0;
					if (progress2 != null)
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(30, 2);
						defaultInterpolatedStringHandler.AppendFormatted(this.m__1680);
						defaultInterpolatedStringHandler.AppendLiteral(" Script start after:: ");
						defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0 - num - 1);
						defaultInterpolatedStringHandler.AppendLiteral(" seconds");
						progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
					}
				}
				catch (OperationCanceledException)
				{
					Console.WriteLine("[Worker] Nhận tín hiệu huỷ, thoát ngay lập tức!");
					break;
				}
			}
			P_1.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_1);
			await _00A0(P_0, P_1);
			P_1.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_1);
			await _1680(P_0, P_1);
			this.m__1680.RunRRSCompleteCount++;
			IProgress<string> progress3 = this.m__00A0;
			if (progress3 != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(11, 2);
				defaultInterpolatedStringHandler.AppendFormatted(this.m__1680);
				defaultInterpolatedStringHandler.AppendLiteral(" Done: ");
				defaultInterpolatedStringHandler.AppendFormatted(this.m__1680.RunRRSCompleteCount);
				defaultInterpolatedStringHandler.AppendLiteral(" rrs");
				progress3.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
		catch (OperationCanceledException)
		{
			Console.WriteLine("[Worker] Nhận tín hiệu huỷ, thoát ngay lập tức!");
		}
		catch (Exception)
		{
			Console.WriteLine("[Worker] Exception!");
		}
		return true;
	}

	private static bool _00A0(string P_0)
	{
		bool result = true;
		if (string.IsNullOrEmpty(P_0))
		{
			return true;
		}
		return result;
	}

	private async Task _00A0(BackupData P_0, bool P_1, CancellationToken P_2)
	{
		if (this.m__00A0 == null)
		{
			this.m__00A0 = new global::_1680._202A();
		}
		if (P_0 == null)
		{
			return;
		}
		try
		{
			_00A0(P_0, BackupStatus.Wait);
			P_2.ThrowIfCancellationRequested();
			await this.m__1680._00A0(P_2);
			this.m__00A0?.Report(this.m__1680 + " Reading settings...");
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await this.m__00A0._2008(this.m__1680);
			bool flag = false;
			if (iOS_FakeOptions != null)
			{
				flag = iOS_FakeOptions.StrongWipe;
			}
			bool flag2 = false;
			for (int i = 1; i < 3; i++)
			{
				P_2.ThrowIfCancellationRequested();
				await this.m__1680._00A0(P_2);
				IProgress<string> progress = this.m__00A0;
				if (progress != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(17, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Try to Wipe in ");
					defaultInterpolatedStringHandler.AppendFormatted(i);
					defaultInterpolatedStringHandler.AppendLiteral("/2");
					progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				flag2 = await this.m__00A0._00A0(this.m__1680, P_0.appID, "", false, flag, true, P_2, this.m__00A0);
				if (flag2)
				{
					break;
				}
			}
			if (flag2)
			{
				P_2.ThrowIfCancellationRequested();
				await this.m__1680._00A0(P_2);
				_00A0(P_0, BackupStatus.Running);
				if (await _2000(P_0, P_2))
				{
					_00A0(P_0, BackupStatus.Done);
				}
				else
				{
					_00A0(P_0, BackupStatus.Error);
				}
				P_2.ThrowIfCancellationRequested();
				await this.m__1680._00A0(P_2);
				await _00A0();
			}
			else
			{
				_00A0(P_0, BackupStatus.Wait);
			}
		}
		catch (OperationCanceledException)
		{
			_00A0(P_0, BackupStatus.Wait);
		}
		catch (Exception ex2)
		{
			_00A0(P_0, BackupStatus.Error);
			this.m__00A0._00A0("[RRS Worker] " + ex2.Message);
		}
	}

	private async Task<bool> _2001(BackupData P_0, CancellationToken P_1)
	{
		if (P_0 == null)
		{
			return false;
		}
		bool flag = false;
		string filesize = P_0.filesize;
		if (!string.IsNullOrEmpty(filesize) && Convert.ToDouble(filesize) > 0.0 && this.m__00A0.RRSInLocalPC && global::_1680._204A._2002(this.m__00A0.Address))
		{
			string folderpath = P_0.folderpath;
			string filename = P_0.filename;
			string remoteDirectory = await this.m__00A0._00A0(this.m__00A0, P_1);
			string text = Path.Combine(folderpath, filename);
			_206F._00A0(text);
			bool flag2 = !string.IsNullOrEmpty(await CustomFileTransfer.UploadMultipleFilesAsync(this.m__00A0.Address, new List<string>(3)
			{
				text,
				text.Replace(".plist", ".tar.gz"),
				text.Replace(".plist", ".tgz")
			}, remoteDirectory, desisRootfs: false, this.m__00A0, P_1));
			this.m__00A0?.Report("[Upload] " + (flag2 ? ("Done, start restore " + filename + "...") : "failed, cannot restore."));
			if (flag2)
			{
				flag = await this.m__00A0._2001(this.m__00A0, P_0.filename, P_1, this.m__00A0);
				if (flag)
				{
					await this.m__00A0._00A0(this.m__00A0, new List<BackupData>(1) { P_0 }, P_1);
					await this.m__00A0._2000(this.m__00A0, filename);
				}
			}
			await this.m__00A0._00A0(this.m__00A0, flag ? P_0.comment : "");
			string text2 = (flag ? "done" : "failed");
			if (!flag)
			{
				_ = System.Drawing.Color.DarkRed;
			}
			else
			{
				_ = System.Drawing.Color.DarkGreen;
			}
			this.m__00A0?.Report("[Restore] " + text2 + " " + P_0.comment);
		}
		else
		{
			this.m__00A0?.Report("[Restore] Starting " + P_0.comment + "...");
			if (this.m__00A0.Model.Contains("iPhone"))
			{
				flag = await this.m__00A0._2001(this.m__00A0, P_0.filename, P_1, this.m__00A0);
			}
			await this.m__00A0._2000(this.m__00A0, P_0.filename);
			await this.m__00A0._00A0(this.m__00A0, flag ? P_0.comment : "");
			string text3 = (flag ? "done" : "failed");
			this.m__00A0?.Report("[Restore] " + text3 + " " + P_0.comment);
		}
		return flag;
	}

	private async Task _00A0(CancellationToken P_0)
	{
		bool flag = false;
		List<BackupData> list = await this.m__00A0._2013(this.m__1680);
		if (list == null)
		{
			this.m__2000 = "List backup null.";
			return;
		}
		this.m__00A0?.Report(this.m__1680 + " Starting...");
		this.m__1680.RunRRSCompleteCount = 0;
		this.m__1680.CounterLimitedError = 0;
		this.m__1680.ShouldContinueAutoTask = true;
		this.m__1680.CtsAutoRRS = CancellationTokenSource.CreateLinkedTokenSource(P_0);
		CancellationToken token = this.m__1680.CtsAutoRRS.Token;
		do
		{
			try
			{
				if (!this.m__1680.ShouldContinueAutoTask)
				{
					this.m__00A0?.Report(this.m__1680 + " Abort because error count matched...");
					this.m__1680.CounterLimitedError = 0;
					this.m__1680.ShouldContinueAutoTask = true;
					break;
				}
				AutoRRSConfigs autoRRSConfigs = (this.m__00A0 = await this.m__00A0._2010(this.m__1680));
				bool repeatRRS = autoRRSConfigs.RepeatRRS;
				this.m__00A0 = autoRRSConfigs.KeepAppAliveSeconds;
				token.ThrowIfCancellationRequested();
				await this.m__1680._00A0(token);
				foreach (BackupData item in list.ToList())
				{
					try
					{
						token.ThrowIfCancellationRequested();
						await this.m__1680._00A0(token);
						if (item == null)
						{
							continue;
						}
						if (item.Status == BackupStatus.Done || item.Status == BackupStatus.Error)
						{
							this.m__00A0?.Report(this.m__1680 + " Skipping " + item.filename + " => (Done).");
							continue;
						}
						await _00A0(item, flag, token);
						if (!repeatRRS)
						{
							list.Remove(item);
						}
					}
					catch (OperationCanceledException)
					{
						this.m__00A0._00A0("[Worker ctsScriptActivity] Nhận tín hiệu huỷ, thoát ngay lập tức!");
						break;
					}
				}
				if (!repeatRRS)
				{
					break;
				}
			}
			catch (OperationCanceledException)
			{
				this.m__00A0._00A0("[Worker] Nhận tín hiệu huỷ, thoát ngay lập tức!");
				break;
			}
			catch (Exception)
			{
				this.m__00A0._00A0("[Worker] AutoRRS()");
				break;
			}
		}
		while (!P_0.IsCancellationRequested);
	}

	public async Task _1680(CancellationToken P_0)
	{
		try
		{
			if (this.m__1680 != null && this.m__00A0 != null)
			{
				this.m__1680.CtsAutoRRS = CancellationTokenSource.CreateLinkedTokenSource(P_0);
				this.m__00A0 = this.m__00A0._iOSFunctions;
				this.m__1680._1680();
				_2035._00A0(this.m__1680, global::_1680._205B._2001);
				await _00A0(P_0);
			}
		}
		catch (Exception ex)
		{
			this.m__2000 = "Ex: " + ex.Message;
		}
		finally
		{
			_2035._00A0(this.m__1680, global::_1680._205B._1680);
			if (!string.IsNullOrEmpty(this.m__2000))
			{
				this.m__00A0?.Report(this.m__1680 + " finished.");
			}
			else
			{
				this.m__00A0?.Report(this.m__1680 + " finish with unknow status.!");
			}
			if (this.m__00A0 != null && this.m__00A0.ContinueAutoLead)
			{
				this.m__00A0?.Report(this.m__1680 + " Continue AutoLead.");
				this.m__00A0?.Invoke(this.m__1680);
			}
		}
	}
}
