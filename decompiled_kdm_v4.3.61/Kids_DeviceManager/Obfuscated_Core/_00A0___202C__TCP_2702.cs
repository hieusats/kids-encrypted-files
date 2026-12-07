// Original obfuscated symbol: _00A0._202C (Obfuscar string literals restored inline)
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

public class _202C
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public string _00A0;

		public _202C _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.m__00A0._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public OfferItems _00A0;

		internal bool _00A0(OfferItems P_0)
		{
			return P_0.offerName == this._00A0.offerName;
		}

		internal bool _1680(OfferItems P_0)
		{
			return P_0.offerURL == this._00A0.offerURL;
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public OfferItems _00A0;

		internal bool _00A0(OfferItems P_0)
		{
			return P_0.offerName == this._00A0.offerName;
		}

		internal bool _1680(OfferItems P_0)
		{
			return P_0.offerURL == this._00A0.offerURL;
		}
	}

	private readonly _204A m__00A0;

	private readonly global::_2006._2048 m__00A0;

	private IProgress<string> m__00A0;

	private readonly string m__00A0 = "[AutoLead]";

	private int m__00A0;

	private global::_1680._2005 m__00A0;

	private _202D m__00A0;

	private HashSet<OfferItems> m__00A0 = new HashSet<OfferItems>();

	public _202C(global::_2006._2048 P_0, _204A P_1, IProgress<string> P_2)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = P_1;
		this.m__00A0 = P_2;
	}

	private async Task _00A0(OfferItems P_0, CancellationToken P_1 = default(CancellationToken))
	{
		if (this.m__00A0 == null)
		{
			this.m__00A0 = new _202D
			{
				_MainUIInterface = this.m__00A0
			};
		}
		try
		{
			int num = 0;
			try
			{
				if (this.m__00A0.CtsAutomationScripts != null)
				{
					this.m__00A0.CtsAutomationScripts.Cancel();
					await Task.Delay(2000, P_1);
					this.m__00A0.CtsAutomationScripts?.Dispose();
					this.m__00A0.CtsAutomationScripts = null;
				}
				this.m__00A0.CtsAutomationScripts = CancellationTokenSource.CreateLinkedTokenSource(P_1);
				if (this.m__00A0 > 0)
				{
					this.m__00A0.CtsAutomationScripts.CancelAfter(TimeSpan.FromMinutes(this.m__00A0));
				}
				CancellationToken token = this.m__00A0.CtsAutomationScripts.Token;
				string targetScriptJson = P_0.targetScriptJson;
				if (!string.IsNullOrEmpty(targetScriptJson))
				{
					string text = Path.Combine(this.m__00A0.ScriptTmpPath, targetScriptJson);
					if (File.Exists(text))
					{
						string text2 = global::_1680._204A._2009(text);
						if (!string.IsNullOrEmpty(text2) && string.Equals(text2?.Trim(), "Automator Machine", StringComparison.OrdinalIgnoreCase))
						{
							BackgroundWorkflowService backgroundWorkflowService = new BackgroundWorkflowService(this.m__00A0._BGRunnerManager);
							if (backgroundWorkflowService.GetDeviceRunner(this.m__00A0) == null || !backgroundWorkflowService.IsRunning(this.m__00A0.DeviceID))
							{
								await backgroundWorkflowService.RunAsync(this.m__00A0, text, waitForCompletion: true, this.m__00A0, token);
							}
							else
							{
								await backgroundWorkflowService.AbortAsync(this.m__00A0);
							}
							return;
						}
					}
				}
				if (await this.m__00A0._00A0(null, P_0.appID + "_AL"))
				{
					this.m__00A0._00A0(this.m__00A0.Address, "Starting script automation...");
					await this.m__00A0._00A0(this.m__00A0, 0, null, token, this.m__00A0);
				}
				else
				{
					this.m__00A0._00A0(this.m__00A0.Address, "Have no scripts selected.");
				}
			}
			catch (OperationCanceledException)
			{
				num = 1;
			}
			catch (Exception)
			{
			}
			if (num == 1)
			{
				Socket socket = await global::_1680._202A._00A0(this.m__00A0.Address);
				if (socket != null && socket.Connected)
				{
					global::_1680._202A._00A0(socket);
				}
			}
		}
		finally
		{
			_2035._00A0(this.m__00A0, global::_1680._205B._2000);
			this.m__00A0._00A0(this.m__00A0.Address, this.m__00A0 + " script done.");
		}
	}

	private async Task _00A0(OfferItems P_0, string P_1, CancellationToken P_2)
	{
		_ = 3;
		try
		{
			if (this.m__00A0 == null && this.m__00A0 != null)
			{
				this.m__00A0 = new Progress<string>(delegate(string text6)
				{
					this.m__00A0._00A0(this.m__00A0.Address, text6);
				});
			}
			P_2.ThrowIfCancellationRequested();
			bool flag = false;
			bool flag2 = false;
			AutoLeadConfigs autoLeadConfigs = await this.m__00A0._200B(this.m__00A0);
			if (autoLeadConfigs != null)
			{
				flag = autoLeadConfigs.SaveAccountVar;
				flag2 = autoLeadConfigs.SaveCommentVar;
				_ = autoLeadConfigs.BackupEnable;
			}
			bool shouldBackupFromMachine = this.m__00A0.ShouldBackupFromMachine;
			if (!this.m__00A0.ShouldBackupFromMachine)
			{
				this.m__00A0.ShouldBackupFromMachine = shouldBackupFromMachine;
			}
			if (!shouldBackupFromMachine)
			{
				return;
			}
			string text = P_1;
			if (this.m__00A0.CurrentAccountSet != null && (flag || flag2))
			{
				global::_1680._203E currentAccountSet = this.m__00A0.CurrentAccountSet;
				if (!shouldBackupFromMachine || !currentAccountSet.var_ShouldBkRRS)
				{
					this.m__00A0?.Report(this.m__00A0 + " [Backup] ignore because Command set to false.");
					await Task.Delay(1000, P_2);
					return;
				}
				if (flag)
				{
					if ((!shouldBackupFromMachine && (string.IsNullOrEmpty(currentAccountSet.var_EMail) || string.IsNullOrEmpty(currentAccountSet.var_Password))) || currentAccountSet.var_Status.Contains("error", StringComparison.OrdinalIgnoreCase))
					{
						this.m__00A0?.Report(this.m__00A0 + " [Backup] Skiped because account var was error.!");
						return;
					}
					if (!string.IsNullOrEmpty(text))
					{
						text += "_";
					}
					text = text + currentAccountSet.var_eID.Trim() + "_" + currentAccountSet.var_Password.Trim();
					if (!string.IsNullOrEmpty(currentAccountSet.var_2FA) && currentAccountSet.var_2FA.Length < 64)
					{
						text = text + "_" + currentAccountSet.var_2FA.Trim();
					}
					if (!string.IsNullOrEmpty(currentAccountSet.var_Comments))
					{
						string text2 = currentAccountSet.var_Comments + "|" + text;
						text = text2;
					}
				}
				if (flag2)
				{
					if (!shouldBackupFromMachine && string.IsNullOrEmpty(currentAccountSet.var_Comments))
					{
						this.m__00A0?.Report(this.m__00A0 + " [Backup] Skiped because comment var was null.!");
						return;
					}
					if (!string.IsNullOrEmpty(text))
					{
						string text3 = currentAccountSet.var_Comments.Trim() + "|" + text;
						text = text3;
					}
					else
					{
						text = currentAccountSet.var_Comments.Trim();
					}
				}
				this.m__00A0.CurrentAccountSet = new global::_1680._203E();
			}
			string value = DateTime.Now.ToString("yyyy_MM_dd_HH_mm_ss_fff");
			IProgress<string> progress = this.m__00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(18, 3);
				defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
				defaultInterpolatedStringHandler.AppendLiteral(" [Backup] ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0.appName);
				defaultInterpolatedStringHandler.AppendLiteral(" => ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" ...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
			_ = string.Empty;
			string value2 = this.m__00A0._DeviceProxy?.CurrentIP ?? this.m__00A0.ProxyIPAddress ?? string.Empty;
			string text4 = "N/A";
			if (this.m__00A0 != null)
			{
				RegionStruct regionStruct = await this.m__00A0._2014(this.m__00A0);
				if (regionStruct != null)
				{
					text4 = regionStruct.kLocaleCode ?? "N/A";
				}
			}
			string text5;
			if (!string.IsNullOrEmpty(value2))
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 3);
				defaultInterpolatedStringHandler.AppendFormatted(value2);
				defaultInterpolatedStringHandler.AppendLiteral("|");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("[]");
				defaultInterpolatedStringHandler.AppendFormatted(text4);
				text5 = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			else
			{
				text5 = text + "[]" + text4;
			}
			string defaultRRSFolder = this.m__00A0.cmSettings.DefaultRRSFolder;
			AppDetail item = new AppDetail
			{
				AppID = P_0.appID,
				AppName = P_0.appName
			};
			bool flag3 = await this.m__00A0._KidsUtilities._00A0(this.m__00A0, new List<AppDetail>(1) { item }, text5, defaultRRSFolder, P_2);
			if (flag3)
			{
				this.m__00A0.BackupCompleteCount++;
			}
			this.m__00A0?.Report(this.m__00A0 + " [Backup] " + (flag3 ? "Done." : "Error.!"));
		}
		catch (Exception)
		{
		}
	}

	public async Task _00A0(CancellationToken P_0)
	{
		_ = 52;
		try
		{
			this.m__00A0.RunCompleteCount = 0;
			this.m__00A0.BackupCompleteCount = 0;
			this.m__00A0.BackupRateCount = 0.0;
			_ = string.Empty;
			if (this.m__00A0 == null || string.IsNullOrEmpty(this.m__00A0.Address))
			{
				return;
			}
			_2035._00A0(this.m__00A0, global::_1680._205B._2000);
			this.m__00A0.CtsAutoLead = CancellationTokenSource.CreateLinkedTokenSource(P_0);
			CancellationToken token = this.m__00A0.CtsAutoLead.Token;
			string address = this.m__00A0.Address;
			if (this.m__00A0 == null)
			{
				this.m__00A0 = this.m__00A0.DG_UI_Manager;
			}
			if (this.m__00A0 == null)
			{
				this.m__00A0 = new Progress<string>(delegate(string text8)
				{
					this.m__00A0._00A0(address, text8);
				});
			}
			if (this.m__00A0 == null)
			{
				this.m__00A0?.Report(this.m__00A0 + " error from main value.");
				return;
			}
			global::_1680._202A iOSFunctions = this.m__00A0._iOSFunctions;
			global::_1680._2003 kidsUtilities = this.m__00A0._KidsUtilities;
			this.m__00A0._1680();
			_ = string.Empty;
			int num = 90;
			bool flag = false;
			this.m__00A0.CounterLimitedError = 0;
			this.m__00A0.ShouldContinueAutoTask = true;
			do
			{
				try
				{
					if (!this.m__00A0.ShouldContinueAutoTask)
					{
						this.m__00A0?.Report(this.m__00A0 + " Abort because error count matched...");
						this.m__00A0.CounterLimitedError = 0;
						this.m__00A0.ShouldContinueAutoTask = true;
						break;
					}
					token.ThrowIfCancellationRequested();
					await this.m__00A0._00A0(token);
					this.m__00A0?.Report(this.m__00A0 + " Preparing to start...");
					AutoLeadConfigs autoLeadConfigs = await this.m__00A0._200B(this.m__00A0);
					if (autoLeadConfigs == null)
					{
						this.m__00A0?.Report(this.m__00A0 + " have no any settings for Autolead.");
						break;
					}
					token.ThrowIfCancellationRequested();
					await this.m__00A0._00A0(token);
					int runWithLimit = autoLeadConfigs.RunWithLimit;
					if (autoLeadConfigs.LimitRunEnable && runWithLimit > 0 && this.m__00A0.RunCompleteCount >= runWithLimit)
					{
						IProgress<string> progress = this.m__00A0;
						if (progress != null)
						{
							DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(24, 3);
							defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
							defaultInterpolatedStringHandler.AppendLiteral(" limit run has reached ");
							defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.RunCompleteCount);
							defaultInterpolatedStringHandler.AppendLiteral("/");
							defaultInterpolatedStringHandler.AppendFormatted(runWithLimit);
							progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
						}
						break;
					}
					iOSFunctions._00A0(this.m__00A0, false);
					token.ThrowIfCancellationRequested();
					await this.m__00A0._00A0(token);
					DeviceProxy deviceProxy = await this.m__00A0._2015(this.m__00A0);
					if (this.m__00A0.cmSettings.IgnoreCheckProxyInfoInAuto)
					{
						goto IL_0a5d;
					}
					this.m__00A0?.Report(this.m__00A0 + " Setting proxy...");
					if (this.m__00A0.cmSettings.KeepStaticProxyUse && deviceProxy != null && deviceProxy.Enabled)
					{
						List<string> list = global::_1680._2035._00A0();
						Random random = new Random(Guid.NewGuid().GetHashCode());
						string text = list[random.Next(list.Count)];
						string text2 = await kidsUtilities._00A0(this.m__00A0, deviceProxy, text, token, this.m__00A0);
						if (!string.IsNullOrEmpty(text2))
						{
							this.m__00A0.ProxyIPAddress = text2;
							if (this.m__00A0._DeviceProxy != null)
							{
								this.m__00A0._DeviceProxy.CurrentIP = text2;
							}
						}
						this.m__00A0?.Report(this.m__00A0 + " Current IP: " + text2);
						goto IL_0a5d;
					}
					if (this.m__00A0.oSettings.DefaultProxyIndex > 0)
					{
						this.m__00A0?.Report(this.m__00A0 + " Getting random proxy...");
						DeviceProxy deviceProxy2 = await this.m__00A0._2008();
						if (deviceProxy2 != null && deviceProxy2.IsValid())
						{
							bool flag2 = await kidsUtilities._1680(this.m__00A0, deviceProxy2, this.m__00A0.cmSettings.DefaultGateway, token);
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							if (!flag2)
							{
								this.m__00A0._2001(this.m__00A0);
								this.m__00A0?.Report(this.m__00A0 + " Set proxy: (" + deviceProxy2.ProxyType + ") error.!");
								continue;
							}
							IProgress<string> progress2 = this.m__00A0;
							if (progress2 != null)
							{
								DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 3);
								defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
								defaultInterpolatedStringHandler.AppendLiteral(" Setted proxy: ");
								defaultInterpolatedStringHandler.AppendFormatted(deviceProxy2.IP);
								defaultInterpolatedStringHandler.AppendLiteral(":");
								defaultInterpolatedStringHandler.AppendFormatted(deviceProxy2.Port);
								progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
							}
							goto IL_0a5d;
						}
						this.m__00A0?.Report(this.m__00A0 + " Cannot select random Proxy.!");
						this.m__00A0._2001(this.m__00A0);
						goto IL_0a5d;
					}
					this.m__00A0?.Report(this.m__00A0 + " Run by Direct internet address.");
					this.m__00A0._2001(this.m__00A0);
					goto IL_0a5d;
					IL_0a5d:
					token.ThrowIfCancellationRequested();
					await this.m__00A0._00A0(token);
					this.m__00A0?.Report(this.m__00A0 + " Selecting offer...");
					List<OfferItems> offerListItems = autoLeadConfigs.OfferListItems;
					if (offerListItems == null || offerListItems.Count == 0)
					{
						this.m__00A0?.Report(this.m__00A0 + " Offer invalid.!");
						break;
					}
					if (offerListItems.Where((OfferItems offerItems) => offerItems != null && !this.m__00A0.Any((OfferItems offerItems2) => offerItems2.offerName == offerItems.offerName) && !this.m__00A0.Any((OfferItems offerItems2) => offerItems2.offerURL == offerItems.offerURL)).ToList().Count == 0)
					{
						this.m__00A0?.Report(this.m__00A0 + " All offers finished.");
						break;
					}
					this.m__00A0?.Report(this.m__00A0 + " Start offer...");
					foreach (OfferItems item in offerListItems)
					{
						try
						{
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							this.m__00A0?.Report(this.m__00A0 + " Running... " + item.offerName);
							this.m__00A0._1680(this.m__00A0.Address, "AL: " + item.offerName);
							if (runWithLimit > 0 && this.m__00A0.RunCompleteCount >= runWithLimit)
							{
								IProgress<string> progress3 = this.m__00A0;
								if (progress3 != null)
								{
									DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 3);
									defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
									defaultInterpolatedStringHandler.AppendLiteral(" limit run has reached ");
									defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.RunCompleteCount);
									defaultInterpolatedStringHandler.AppendLiteral("/");
									defaultInterpolatedStringHandler.AppendFormatted(runWithLimit);
									defaultInterpolatedStringHandler.AppendLiteral(")");
									progress3.Report(defaultInterpolatedStringHandler.ToStringAndClear());
								}
								return;
							}
							if (item == null || !item.offerURL.StartsWith("http") || string.IsNullOrEmpty(item.appID))
							{
								if (this.m__00A0.RunCompleteCount > 0)
								{
									this.m__00A0?.Report(this.m__00A0 + " Autolead finished.");
								}
								else
								{
									this.m__00A0?.Report(this.m__00A0 + " Offer invalid.!");
								}
								token.ThrowIfCancellationRequested();
								await this.m__00A0._00A0(token);
								if (item != null && !this.m__00A0.Any((OfferItems offerItems) => offerItems.offerName == item.offerName) && !this.m__00A0.Any((OfferItems offerItems) => offerItems.offerURL == item.offerURL))
								{
									this.m__00A0.Add(item);
								}
								await Task.Delay(1000, token);
								continue;
							}
							string text3 = item.appID + ";";
							this.m__00A0 = item.ScriptRunTimeLimit;
							this.m__00A0?.Report(this.m__00A0 + " Prepare device...");
							bool flag2 = autoLeadConfigs.Rm_Install_Enable;
							bool flag3 = false;
							bool flag4 = false;
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							int num2 = 0;
							for (int num3 = 1; num3 < 4; num3++)
							{
								await this.m__00A0._00A0(token);
								try
								{
									if (num3 > 1)
									{
										num2 = num3;
										IProgress<string> progress4 = this.m__00A0;
										if (progress4 != null)
										{
											DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 2);
											defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
											defaultInterpolatedStringHandler.AppendLiteral(" Wipe/Fake retry ");
											defaultInterpolatedStringHandler.AppendFormatted(num3);
											defaultInterpolatedStringHandler.AppendLiteral("/3");
											progress4.Report(defaultInterpolatedStringHandler.ToStringAndClear());
										}
									}
									string text4 = string.Empty;
									if (flag3 && !flag4)
									{
										text4 = await iOSFunctions._00A0(this.m__00A0, false, token, null);
									}
									else
									{
										bool flag5 = (await this.m__00A0._2008(this.m__00A0))?.StrongWipe ?? false;
										this.m__00A0?.Report(this.m__00A0 + " Wiping App " + item.appName + " ...");
										flag3 = await iOSFunctions._00A0(this.m__00A0, text3, item.appName, flag2, flag5, true, token, this.m__00A0);
										await this.m__00A0._00A0(token);
										if (flag3 && !flag4)
										{
											if (flag2)
											{
												string value = global::_1680._204A._00A0(this.m__00A0.Path_IPAFiles, item.appID);
												if (string.IsNullOrEmpty(value))
												{
													this.m__00A0?.Report(this.m__00A0 + " Uninstalling App '" + item.appID + "'...");
													bool flag6 = await iOSFunctions._00A0(this.m__00A0, true, new List<string>(1) { item.appID }, token);
													await this.m__00A0._00A0(token);
													this.m__00A0?.Report(this.m__00A0 + " " + (flag6 ? ("Done " + item.appID) : "Cannot Remove app."));
													string text5 = await iOSFunctions._2002(this.m__00A0);
													if (string.IsNullOrEmpty(text5) || !text5.Contains('/'))
													{
														return;
													}
													this.m__00A0._00A0(address, text5, _2004._1680, null);
												}
												if (!flag)
												{
													value = global::_1680._204A._00A0(this.m__00A0.Path_IPAFiles, item.appID);
													if (string.IsNullOrEmpty(value))
													{
														this.m__00A0?.Report(this.m__00A0 + " Không thể Up sẵn ipa của app này !!!");
														await Task.Delay(2000, token);
													}
													else
													{
														this.m__00A0?.Report(this.m__00A0 + " Upload IPA before... " + Path.GetFileName(value));
														long length = new FileInfo(value).Length;
														num = global::_1680._204A._00A0(length);
													}
												}
											}
											await this.m__00A0._00A0(token);
											this.m__00A0?.Report(this.m__00A0 + " Fake info...");
											text4 = await iOSFunctions._00A0(this.m__00A0, false, token, this.m__00A0);
										}
									}
									await this.m__00A0._00A0(token);
									flag4 = text4.Contains("[SUCCESS]");
									this.m__00A0?.Report((flag3 && flag4) ? (this.m__00A0 + " Wipe/Fake " + item.appName + " done.") : (this.m__00A0 + " Wipe/Fake " + item.appName + " error."));
									await Task.Delay(TimeSpan.FromSeconds(1.0), token);
								}
								catch (OperationCanceledException)
								{
									this.m__00A0?.Report(this.m__00A0 + " Operation was cancelled.");
								}
								catch (Exception ex2)
								{
									this.m__00A0._00A0("An error occurred: " + ex2.Message);
								}
								await Task.Delay(TimeSpan.FromSeconds(1.0), token);
								if (flag3 && flag4)
								{
									break;
								}
							}
							await this.m__00A0._00A0(token);
							if (!flag3 || !flag4)
							{
								if (num2 > 2)
								{
									this.m__00A0._00A0();
									this.m__00A0?.Report(this.m__00A0 + " Restarting Kids Services...");
									await CustomSSHCommand.RunCommandAsync(this.m__00A0.Address, "killall -9 KidsInfoHelper", token, this.m__00A0);
								}
								else
								{
									this.m__00A0?.Report(this.m__00A0 + " Wipe/Fake error.!");
								}
								break;
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							if (autoLeadConfigs.Run_Script_Only_Enable)
							{
								this.m__00A0?.Report(this.m__00A0 + " Prepare to run script...");
								goto IL_2039;
							}
							await Task.Delay(TimeSpan.FromSeconds(2.0), token);
							this.m__00A0?.Report(this.m__00A0 + " Opening URL...");
							if (!string.IsNullOrEmpty(item.referer) && item.referer.StartsWith("http"))
							{
								iOSFunctions._1680(this.m__00A0, item.referer);
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							if (!(await iOSFunctions._00A0(this.m__00A0, item.offerURL, "OpenUrl", token)))
							{
								this.m__00A0?.Report(this.m__00A0 + " Can't open url.");
								break;
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							if (await iOSFunctions._00A0(this.m__00A0, item, token))
							{
								goto IL_2039;
							}
							this.m__00A0?.Report(this.m__00A0 + " None Appstore.");
							goto end_IL_0c87;
							IL_2039:
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							this.m__00A0?.Report(flag2 ? (this.m__00A0 + " Re-Install app " + item.appName + "...") : "");
							bool flag7 = flag2;
							if (flag7)
							{
								flag7 = !(await iOSFunctions._00A0(this.m__00A0, item.appID, num, token, this.m__00A0));
							}
							if (flag7)
							{
								this.m__00A0?.Report(this.m__00A0 + " Cannot install app " + item.appName);
								break;
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							Random random2 = new Random();
							int num4 = random2.Next(item.range1, item.range2);
							for (int num3 = 0; num3 < num4; num3++)
							{
								try
								{
									token.ThrowIfCancellationRequested();
									await this.m__00A0._00A0(token);
									string text6 = (num4 - num3 - 1).ToString();
									this.m__00A0?.Report(this.m__00A0 + " Sleeping in " + text6 + " seconds");
									await Task.Delay(1000, token);
								}
								catch (Exception)
								{
								}
							}
							await Task.Delay(TimeSpan.FromSeconds(1.0), token);
							this.m__00A0?.Report(this.m__00A0 + " Opening " + item.appName + "...");
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							if (!(await iOSFunctions._1680(this.m__00A0, item.appID, token)))
							{
								this.m__00A0?.Report(this.m__00A0 + " Can't open " + item.appName + ".");
								break;
							}
							int timeSleep = item.timeSleep;
							for (int num3 = 0; num3 < timeSleep; num3++)
							{
								try
								{
									await this.m__00A0._00A0(token);
									string text7 = (timeSleep - num3 - 1).ToString();
									this.m__00A0?.Report(this.m__00A0 + " In app sleeping... " + text7 + " sec");
									await Task.Delay(900, token);
								}
								catch (Exception)
								{
								}
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							if (item.useScript)
							{
								this.m__00A0?.Report(this.m__00A0 + " Prepare to run Script...");
								await _00A0(item, token);
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							this.m__00A0.RunCompleteCount++;
							this.m__00A0?.Report(this.m__00A0 + " Finishing...");
							if (autoLeadConfigs.SaveCookieEnable)
							{
								this.m__00A0?.Report(this.m__00A0 + " Getting cookie " + item.appName + " ...");
								bool flag8 = await iOSFunctions._2000(this.m__00A0, item.appID, token);
								this.m__00A0?.Report(flag8 ? (this.m__00A0 + " " + item.appName + " cookie valid.") : "No cookie.");
							}
							else if (autoLeadConfigs.BackupEnable)
							{
								int num5 = (this.m__00A0.BackupCompleteCount + 1) * 100 / this.m__00A0.RunCompleteCount;
								if (num5 <= autoLeadConfigs.BackupRate)
								{
									this.m__00A0.BackupRateCount = Math.Round((double)num5, 2);
									await _00A0(item, autoLeadConfigs.Str_Comment, token);
								}
							}
							token.ThrowIfCancellationRequested();
							await this.m__00A0._00A0(token);
							this.m__00A0?.Report(string.Empty);
							iOSFunctions._00A0(this.m__00A0, false);
							continue;
							end_IL_0c87:;
						}
						catch (OperationCanceledException)
						{
							this.m__00A0?.Report(this.m__00A0 + " Aborted");
						}
						catch (Exception)
						{
							continue;
						}
						break;
					}
					await this.m__00A0._00A0(this.m__00A0._DeviceProxy);
					goto IL_2c99;
				}
				catch (OperationCanceledException)
				{
					this.m__00A0?.Report(this.m__00A0 + " Aborted with exceptions");
					break;
				}
				catch (Exception ex8)
				{
					this.m__00A0._00A0(this.m__00A0 + " [Worker] " + ex8.Message);
				}
				continue;
				IL_2c99:
				IProgress<string> progress5 = this.m__00A0;
				if (progress5 != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(36, 3);
					defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
					defaultInterpolatedStringHandler.AppendLiteral(" Finished with total run: ");
					defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.RunCompleteCount);
					defaultInterpolatedStringHandler.AppendLiteral(", backup: ");
					defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.BackupCompleteCount);
					progress5.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
			}
			while (!P_0.IsCancellationRequested);
		}
		catch (Exception ex9)
		{
			this.m__00A0?.Report(this.m__00A0 + " Exception: " + ex9.Message);
		}
		finally
		{
			_2035._00A0(this.m__00A0, global::_1680._205B._1680);
			this.m__00A0.CtsAutoLead?.Cancel();
			this.m__00A0.CtsAutoLead?.Dispose();
			this.m__00A0.CtsAutoLead = null;
			this.m__00A0._1680(this.m__00A0.Address, "");
			this.m__00A0 = new HashSet<OfferItems>();
		}
	}

	[CompilerGenerated]
	private void _00A0(string P_0)
	{
		this.m__00A0._00A0(this.m__00A0.Address, P_0);
	}

	[CompilerGenerated]
	private bool _00A0(OfferItems P_0)
	{
		if (P_0 != null && !this.m__00A0.Any((OfferItems offerItems) => offerItems.offerName == P_0.offerName))
		{
			return !this.m__00A0.Any((OfferItems offerItems) => offerItems.offerURL == P_0.offerURL);
		}
		return false;
	}
}
