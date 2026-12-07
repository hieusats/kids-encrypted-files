// Original obfuscated symbol: _00A0._2006 (Obfuscar string literals restored inline)
// Inferred roles: ADB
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

public class _2006
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public string _00A0;

		public DeviceData _00A0;

		public ConsoleOutputReceiver _00A0;

		internal void _00A0()
		{
			try
			{
				if (!global::_1680._204A._2002(this._00A0.Serial))
				{
					new AdbClient().ExecuteRemoteCommand(this._00A0, this._00A0, this._00A0, Encoding.UTF8);
				}
			}
			catch (ShellCommandUnresponsiveException)
			{
			}
			catch (AdbException)
			{
			}
		}
	}

	private static string m__00A0 = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "Tool");

	private static string m__1680 = Path.Combine(global::_00A0._2006.m__00A0, "scrcpy.exe");

	public static AdbClient _00A0 = new AdbClient();

	public Task<string> _00A0(string P_0, bool P_1, string P_2, bool P_3 = false, CancellationToken P_4 = default(CancellationToken))
	{
		try
		{
			string text = P_2;
			if (P_1)
			{
				text = ((!P_3) ? ("su -c '" + P_2 + "'") : ("su -c \"" + P_2 + "\""));
			}
			return _00A0(P_0, text, 9);
		}
		catch (Exception)
		{
		}
		return Task.FromResult(string.Empty);
	}

	public async Task<string> _00A0(string P_0, string P_1, int P_2 = 9)
	{
		int num = P_2;
		using (CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(num)))
		{
			try
			{
				DeviceData device = new DeviceData
				{
					Serial = P_0
				};
				ConsoleOutputReceiver consoleOutputReceiver = new ConsoleOutputReceiver();
				Task task = Task.Run(delegate
				{
					try
					{
						if (!global::_1680._204A._2002(device.Serial))
						{
							new AdbClient().ExecuteRemoteCommand(P_1, device, consoleOutputReceiver, Encoding.UTF8);
						}
					}
					catch (ShellCommandUnresponsiveException)
					{
					}
					catch (AdbException)
					{
					}
				});
				await Task.WhenAny(task, Task.Delay(TimeSpan.FromSeconds(num), cancellationTokenSource.Token));
				if (task.IsCompleted)
				{
					string text = consoleOutputReceiver.ToString().TrimEnd(Array.Empty<char>());
					string.IsNullOrEmpty(text);
					return text;
				}
			}
			catch (AdbException ex)
			{
				if (ex.Message.Contains("Thread was being aborted"))
				{
					return string.Empty;
				}
				num -= 50;
				if (await _00A0(P_0, 10000))
				{
					await _200A(P_0, "");
					DateTime now = DateTime.Now;
					bool flag = await _1680(P_0);
					while (!flag && !((DateTime.Now - now).TotalSeconds > (double)num))
					{
					}
					await _00A0(P_0, false, "wait-for-device");
				}
			}
			catch (Exception ex2)
			{
				_ = ex2;
				if (num < 100)
				{
					await _200A(P_0, "");
					DateTime now = DateTime.Now;
					bool flag2 = await _1680(P_0);
					while (!flag2 && !((DateTime.Now - now).TotalSeconds > (double)num))
					{
					}
					await _00A0(P_0, false, "wait-for-device");
				}
			}
		}
		return string.Empty;
	}

	public void _00A0(string P_0, string P_1)
	{
		try
		{
			DeviceData device = new DeviceData
			{
				Serial = P_0
			};
			new AdbClient().StartApp(device, P_1);
		}
		catch (Exception)
		{
		}
	}

	public void _1680(string P_0, string P_1)
	{
		try
		{
			DeviceData device = new DeviceData
			{
				Serial = P_0
			};
			new AdbClient().StopApp(device, P_1);
		}
		catch (Exception)
		{
		}
	}

	public void _00A0(string P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		new Progress<InstallProgressEventArgs>();
		try
		{
			DeviceData device = new DeviceData
			{
				Serial = P_0
			};
			using FileStream apk = File.OpenRead(P_1);
			new AdbClient().Install(device, apk, null);
		}
		catch (Exception)
		{
		}
	}

	public void _2000(string P_0, string P_1)
	{
		try
		{
			DeviceData device = new DeviceData
			{
				Serial = P_0
			};
			new PackageManager(global::_00A0._2006._00A0, device).UninstallPackage(P_1);
		}
		catch (Exception)
		{
		}
	}

	public void _00A0(string P_0, string P_1, string P_2)
	{
		using SyncService syncService = new SyncService(new DeviceData
		{
			Serial = P_0
		});
		using FileStream stream = File.OpenWrite(P_2);
		syncService.Pull(P_1, stream, null, false);
	}

	public void _00A0(string P_0, string P_1, string P_2, CancellationToken P_3 = default(CancellationToken))
	{
		DeviceData device = new DeviceData
		{
			Serial = P_0
		};
		if (!File.Exists(P_1))
		{
			return;
		}
		using SyncService syncService = new SyncService(device);
		using FileStream stream = File.OpenRead(P_1);
		syncService.Push(stream, P_2, UnixFileStatus.StickyBit | UnixFileStatus.UserRead | UnixFileStatus.GroupExecute | UnixFileStatus.OtherExecute, DateTimeOffset.Now, null, false);
	}

	public async Task<string[]> _00A0()
	{
		return (await _2001("", "devices", 9000)).Split(new string[1] { "\r\n" }, StringSplitOptions.RemoveEmptyEntries);
	}

	public async Task<string> _1680(string P_0, string P_1, int P_2 = 30000)
	{
		try
		{
			return await _2001(P_0, P_1, P_2);
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}

	public async Task<string> _00A0(string P_0, string P_1, bool P_2 = false, int P_3 = 30000)
	{
		try
		{
			_ = string.Empty;
			string text = ((!P_2) ? ("shell su -c '" + P_1 + "'") : ("shell su -c \"" + P_1 + "\""));
			return await _2001(P_0, text, P_3);
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}

	public async Task<string> _2001(string P_0, string P_1)
	{
		return await _00A0(P_0, true, "pm clear " + P_1, true);
	}

	public async Task _2002(string P_0, string P_1)
	{
		string text = "pkill " + P_1;
		try
		{
			await _00A0(P_0, text, false, 5);
			await Task.Delay(1000);
		}
		catch (Exception)
		{
		}
	}

	public async Task<bool> _00A0(string P_0, string P_1, string P_2, string P_3, string P_4, string P_5, string P_6, string P_7)
	{
		_ = 13;
		try
		{
			if (await _1680(P_0, "/data/local/tmp/WIN_NETWORK/redsocks.pid", default(CancellationToken)))
			{
				await _00A0(P_0);
			}
			if (!(await _1680(P_0, "/data/local/tmp/WIN_NETWORK/proxy.sh", default(CancellationToken))))
			{
				if (!(await _1680(P_0, "/data/local/tmp/WIN_NETWORK.tar", default(CancellationToken))))
				{
					bool flag = await _2001(P_0, global::_00A0._2006.m__00A0 + "\\WIN_NETWORK.tar", "/data/local/tmp/WIN_NETWORK.tar");
					DateTime now = DateTime.Now;
					while (!flag)
					{
						await Task.Delay(100);
						if ((DateTime.Now - now).TotalSeconds > 30.0)
						{
							return false;
						}
					}
				}
				if (await _2000(P_0, "/data/local/tmp/WIN_NETWORK.tar", "/data/local/tmp/"))
				{
					await Task.Delay(TimeSpan.FromSeconds(1.0));
				}
			}
			await _00A0(P_0, "chmod 777 -R /data/local/tmp/WIN_NETWORK", false, 30000);
			string value = "false";
			if (P_6 != string.Empty && P_7 != string.Empty)
			{
				value = "true";
			}
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(71, 8);
			defaultInterpolatedStringHandler.AppendLiteral("sh /data/local/tmp/WIN_NETWORK/proxy.sh 'start' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_3);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_2);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_4);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_5);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_6);
			defaultInterpolatedStringHandler.AppendLiteral("' '");
			defaultInterpolatedStringHandler.AppendFormatted(P_7);
			defaultInterpolatedStringHandler.AppendLiteral("'");
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			await _2002(P_0, "redsocks");
			await _00A0(P_0, text, true, 9);
			DateTime now2 = DateTime.Now;
			bool flag2;
			while (true)
			{
				bool num = await _1680(P_0, "/data/local/tmp/WIN_NETWORK/redsocks.pid", default(CancellationToken));
				flag2 = num;
				if (num)
				{
					break;
				}
				await Task.Delay(100);
				if ((DateTime.Now - now2).TotalSeconds > 9.0)
				{
					return false;
				}
			}
			if (flag2)
			{
				await _00A0(P_0, "iptables -t nat -A OUTPUT -p tcp -j REDIRECT --to-ports 8123", false, 30000);
				return true;
			}
		}
		catch (Exception)
		{
		}
		return false;
	}

	public async Task _00A0(string P_0)
	{
		_ = 5;
		try
		{
			if (P_0 != string.Empty)
			{
				_1680(P_0, "com.game.android.xpoker");
				_2000(P_0, "KEYCODE_HOME", 1);
			}
			await _00A0(P_0, "settings put global http_proxy :0", true);
			await _2002(P_0, "redsocks");
			if (!(await _1680(P_0, "/data/local/tmp/WIN_NETWORK/", default(CancellationToken))))
			{
				return;
			}
			await _00A0(P_0, "/system/bin/iptables -t nat -F OUTPUT; /data/local/tmp/WIN_NETWORK/proxy.sh 'stop'", true);
			DateTime now = DateTime.Now;
			while (await _1680(P_0, "/data/local/tmp/WIN_NETWORK/redsocks.pid", default(CancellationToken)))
			{
				System.Windows.Forms.Application.DoEvents();
				await Task.Delay(100);
				if (!((DateTime.Now - now).TotalSeconds > 5.0))
				{
					_2004(P_0, "/data/local/tmp/WIN_NETWORK/redsocks.conf");
					_2004(P_0, "/data/local/tmp/WIN_NETWORK/redsocks.pid");
					continue;
				}
				break;
			}
		}
		catch (Exception)
		{
		}
	}

	public async Task<bool> _1680(string P_0, string P_1, string P_2)
	{
		return !Regex.IsMatch(await _2001(P_0, "push " + P_1 + " " + P_2, 1800), "error:|No such file");
	}

	public async Task<string> _2003(string P_0, string P_1)
	{
		string result = string.Empty;
		try
		{
			if (!string.IsNullOrEmpty(P_0) && !string.IsNullOrEmpty(P_1))
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(102, 2);
				defaultInterpolatedStringHandler.AppendLiteral("'if test -f \"");
				defaultInterpolatedStringHandler.AppendFormatted(P_1);
				defaultInterpolatedStringHandler.AppendLiteral("\"; then echo \"isFile\"; elif test -d \"");
				defaultInterpolatedStringHandler.AppendFormatted(P_1);
				defaultInterpolatedStringHandler.AppendLiteral("\"; then echo \"isDirectory\"; else echo \"Unknown\"; fi'");
				string text = defaultInterpolatedStringHandler.ToStringAndClear();
				result = await _1680(P_0, text, 5);
				return result;
			}
		}
		catch (Exception)
		{
		}
		return result;
	}

	public bool _2004(string P_0, string P_1)
	{
		if (!string.IsNullOrEmpty(P_0) && !string.IsNullOrEmpty(P_1))
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(63, 2);
			defaultInterpolatedStringHandler.AppendLiteral("rm ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral("; if [ -e ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral(" ]; then echo 'Existed'; else echo 'Not found'; fi");
			defaultInterpolatedStringHandler.ToStringAndClear();
		}
		return false;
	}

	public async Task<bool> _2005(string P_0, string P_1)
	{
		if (!string.IsNullOrEmpty(P_0) && !string.IsNullOrEmpty(P_1))
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(67, 2);
			defaultInterpolatedStringHandler.AppendLiteral("rm -rf ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral("; if [ -e ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral(" ]; then echo 'Existed'; else echo 'Not found'; fi");
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			return (await _00A0(P_0, text, true, 30)).Equals("Not found");
		}
		return false;
	}

	public async Task<bool> _2000(string P_0, string P_1, string P_2)
	{
		_ = 1;
		try
		{
			if (await _1680(P_0, P_1, default(CancellationToken)))
			{
				string text = "shell tar -xvf " + P_1 + " -C " + P_2;
				await _1680(P_0, text, 30000);
				return true;
			}
		}
		catch (Exception)
		{
		}
		return false;
	}

	public async Task<bool> _2001(string P_0, string P_1, string P_2)
	{
		_ = 1;
		try
		{
			if (!(await _1680(P_0, P_2, default(CancellationToken))))
			{
				string text = "push " + P_1 + " " + P_2;
				await _1680(P_0, text, 30000);
				return true;
			}
		}
		catch (Exception)
		{
		}
		return false;
	}

	public async Task<bool> _2002(string P_0, string P_1, string P_2)
	{
		return !(await _1680(P_0, "pull " + P_1 + " " + P_2, 30000)).Contains("No such file");
	}

	public async Task<bool> _2006(string P_0, string P_1)
	{
		_ = 2;
		try
		{
			string text = "mkdir " + P_1 + "; ls " + P_1;
			await _00A0(P_0, text, true);
			await _00A0(P_0, "chmod 777 -R " + P_1, true);
			return (await _00A0(P_0, text, true)).Contains(P_1);
		}
		catch (Exception)
		{
		}
		return false;
	}

	public bool _2007(string P_0, string P_1)
	{
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(67, 2);
		defaultInterpolatedStringHandler.AppendLiteral("rm -rf ");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral("; if [ -e ");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral(" ]; then echo 'Existed'; else echo 'Not found'; fi");
		string text = defaultInterpolatedStringHandler.ToStringAndClear();
		return _00A0(P_0, text, true).Equals("Not found");
	}

	public void _2008(string P_0, string P_1)
	{
		_00A0(P_0, "pm enable " + P_1, false, 30000);
	}

	public void _2009(string P_0, string P_1)
	{
		_00A0(P_0, "pm disable " + P_1, false, 30000);
	}

	public async Task<bool> _1680(string P_0)
	{
		return (await _00A0(P_0, false, "devices")).Contains(P_0);
	}

	public async Task<bool> _200A(string P_0, string P_1 = "")
	{
		return !(await _00A0(P_0, false, "reboot " + P_1)).Contains("not found");
	}

	public async Task<bool> _00A0(string P_0, CancellationToken P_1 = default(CancellationToken))
	{
		string text = "setprop sys.boot_completed 0; setprop ctl.restart surfaceflinger; setprop ctl.restart zygote";
		await _00A0(P_0, true, text, false, P_1);
		try
		{
			DateTime now = DateTime.Now;
			string text2 = "0";
			while (text2.Trim() != "1")
			{
				text2 = await _00A0(P_0, false, "getprop sys.boot_completed", false, P_1);
				if ((DateTime.Now - now).TotalSeconds > 30.0)
				{
					break;
				}
				await Task.Delay(2000, P_1);
			}
			return true;
		}
		catch (Exception)
		{
		}
		return false;
	}

	public void _2000(string P_0, string P_1, int P_2 = 1)
	{
		_00A0(P_0, "input keyevent " + P_1, true);
	}

	public async Task<string[]> _2000(string P_0)
	{
		return (await _2001(P_0, "shell pm list packages -3", 30000)).Split(new string[1] { "\n" }, StringSplitOptions.RemoveEmptyEntries);
	}

	public void _2003(string P_0, string P_1, string P_2 = "")
	{
		if (P_2.Length > 5)
		{
			P_2 = "-n " + P_2;
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(45, 2);
		defaultInterpolatedStringHandler.AppendLiteral("am start ");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral(" -a android.intent.action.VIEW -d \"");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral("\"");
		_00A0(P_0, defaultInterpolatedStringHandler.ToStringAndClear(), true);
	}

	public async Task<bool> _1680(string P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		try
		{
			string text = "shell ls " + P_1 + " && echo \"true\" || echo \"No such file or directory\"";
			return !(await _1680(P_0, text, 5)).Contains("No such file or directory");
		}
		catch (Exception)
		{
		}
		return false;
	}

	public async Task<bool> _00A0(string P_0, int P_1 = 10000)
	{
		return (await _00A0(P_0, false, "get-state")).Contains("recovery");
	}

	public string _00A0(int P_0, int P_1 = int.MaxValue, string P_2 = "int")
	{
		int maxValue = 1;
		if (!P_2.Equals("int"))
		{
			maxValue = 9;
		}
		if (P_1 == int.MaxValue)
		{
			P_1 = P_0;
		}
		Random random = new Random();
		int num = random.Next(P_0, P_1);
		string text = new Random().Next(0, maxValue).ToString();
		for (int i = 1; i < num; i++)
		{
			text += "0123456789"[random.Next(9)];
		}
		return text;
	}

	public async void _2001(string P_0)
	{
		string text = await _2002(P_0);
		if (!(text == "SamSung S7"))
		{
			if (!(text == "SamSung S9"))
			{
				if (!(text == "Xiaomi A1"))
				{
					return;
				}
				try
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(81, 4);
					defaultInterpolatedStringHandler.AppendFormatted(global::_00A0._2006.m__1680);
					defaultInterpolatedStringHandler.AppendLiteral(" -s ");
					defaultInterpolatedStringHandler.AppendFormatted(P_0);
					defaultInterpolatedStringHandler.AppendLiteral(" --port 5");
					defaultInterpolatedStringHandler.AppendFormatted(_00A0(4, int.MaxValue, "int"));
					defaultInterpolatedStringHandler.AppendLiteral(" --window-title \"KidsScreen-A1-");
					defaultInterpolatedStringHandler.AppendFormatted(P_0);
					defaultInterpolatedStringHandler.AppendLiteral("\" --video-bit-rate 1M --max-size 1080");
					_1680(defaultInterpolatedStringHandler.ToStringAndClear(), 9);
					return;
				}
				catch (Exception)
				{
					return;
				}
			}
			try
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(81, 4);
				defaultInterpolatedStringHandler.AppendFormatted(global::_00A0._2006.m__1680);
				defaultInterpolatedStringHandler.AppendLiteral(" -s ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" --port 5");
				defaultInterpolatedStringHandler.AppendFormatted(_00A0(4, int.MaxValue, "int"));
				defaultInterpolatedStringHandler.AppendLiteral(" --window-title \"KidsScreen-S9-");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral("\" --video-bit-rate 1M --max-size 1080");
				_1680(defaultInterpolatedStringHandler.ToStringAndClear(), 9);
				return;
			}
			catch (Exception)
			{
				return;
			}
		}
		try
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(81, 4);
			defaultInterpolatedStringHandler.AppendFormatted(global::_00A0._2006.m__1680);
			defaultInterpolatedStringHandler.AppendLiteral(" -s ");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			defaultInterpolatedStringHandler.AppendLiteral(" --port 5");
			defaultInterpolatedStringHandler.AppendFormatted(_00A0(4, int.MaxValue, "int"));
			defaultInterpolatedStringHandler.AppendLiteral(" --window-title \"KidsScreen-S7-");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			defaultInterpolatedStringHandler.AppendLiteral("\" --video-bit-rate 1M --max-size 1080");
			_1680(defaultInterpolatedStringHandler.ToStringAndClear(), 9);
		}
		catch (Exception)
		{
		}
	}

	public async Task<string> _2002(string P_0)
	{
		string result = "";
		string[] array = Regex.Replace(await _00A0(P_0, false, "wm size"), "[^0-9]+", " ").Trim().Split(' ');
		if (array.Length == 2 && int.TryParse(array[0], out var result2) && int.TryParse(array[1], out var result3))
		{
			if (result2 == 1080 && result3 == 1920)
			{
				result = "Xiaomi A1";
			}
			if (result2 == 1440 && result3 == 2560)
			{
				result = "SamSung S7";
			}
			if (result2 == 1440 && result3 == 2960)
			{
				result = "SamSung S9";
			}
		}
		return result;
	}

	public static string _1680(string P_0, int P_1)
	{
		try
		{
			Process process = new Process
			{
				StartInfo = new ProcessStartInfo
				{
					WorkingDirectory = global::_00A0._2006.m__00A0,
					Arguments = "/c " + P_0,
					FileName = "cmd.exe",
					CreateNoWindow = true,
					UseShellExecute = false,
					WindowStyle = ProcessWindowStyle.Hidden,
					RedirectStandardOutput = true,
					RedirectStandardError = true
				}
			};
			process.Start();
			process.WaitForExit(P_1 * 1000);
			return process.StandardOutput.ReadToEnd() + process.StandardError.ReadToEnd();
		}
		catch
		{
			return string.Empty;
		}
	}

	public static async Task<string> _2001(string P_0, string P_1, int P_2 = 30000)
	{
		string text = ((P_0.Length > 4) ? ("-s " + P_0) : "");
		string text2;
		try
		{
			using Process process = new Process();
			process.StartInfo = new ProcessStartInfo
			{
				WorkingDirectory = global::_00A0._2006.m__00A0,
				FileName = "cmd.exe",
				Arguments = "/C adb " + text + " " + P_1,
				CreateNoWindow = true,
				UseShellExecute = false,
				RedirectStandardOutput = true,
				RedirectStandardError = true
			};
			process.Start();
			process.WaitForExit(P_2);
			Task<string> task = process.StandardOutput.ReadToEndAsync();
			Task<string> task2 = process.StandardError.ReadToEndAsync();
			await Task.WhenAll<string>(task, task2);
			text2 = task.Result + task2.Result;
			text2 = text2.Trim();
		}
		catch
		{
			text2 = string.Empty;
		}
		return text2.Trim();
	}
}
