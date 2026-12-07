// Original obfuscated symbol: _1680._202A (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, HTTP_16688, AirPlay, HID
// Redacted scope-excluded members: 3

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

public class _202A
{
	public enum _00A0
	{
		_00A0,
		_1680,
		_2000,
		_2001,
		_2002,
		_2003,
		_2004,
		_2005
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public global::_1680._202A _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0._MainInterface?.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		public string _1680;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._2010(socket, _1680);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._2009(socket);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._200A(socket);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._200B(socket);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._2010(socket);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2005
	{
		public IProgress<string> _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Waiting apply in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2006
	{
		public IProgress<string> _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Fake Region] in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2007
	{
		public IProgress<string> _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Fake Info] waiting in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2008
	{
		public global::_1680._202A _00A0;

		public global::_2006._2048 _00A0;

		public RegionStruct _00A0;

		internal void _00A0()
		{
			this._00A0._MainInterface?._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2009
	{
		public global::_1680._202A _00A0;

		public global::_2006._2048 _00A0;

		public RegionStruct _00A0;

		internal void _00A0()
		{
			this._00A0._MainInterface._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _200A
	{
		public IProgress<string> _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0?.Report(P_0 ?? "");
		}
	}

	[CompilerGenerated]
	private sealed class _200B
	{
		public IProgress<string> _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Backup] waiting in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2010
	{
		public IProgress<string> _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(30, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Save RRS] waiting in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2011
	{
		public IProgress<string> _00A0;

		public global::_1680._202A _00A0;

		public Socket _00A0;

		public string _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(27, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Waiting ProxyIP in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}

		internal void _00A0(CancellationToken P_0)
		{
			this._00A0.m__00A0._2001(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2012
	{
		public global::_1680._202A _00A0;

		public Socket _00A0;

		public CancellationTokenSource _00A0;

		internal async Task? _00A0()
		{
			while (!this._00A0.Token.IsCancellationRequested)
			{
				this._00A0.m__00A0._2011(this._00A0);
				await Task.Delay(1500, this._00A0.Token);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2013
	{
		public global::_1680._202A _00A0;

		public Socket _00A0;

		public CancellationTokenSource _00A0;

		internal async Task? _00A0()
		{
			while (!this._00A0.Token.IsCancellationRequested)
			{
				this._00A0.m__00A0._2011(this._00A0);
				await Task.Delay(1500, this._00A0.Token);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2014
	{
		public IProgress<string> _00A0;

		public string _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(32, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[Uninstall] waiting ");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
				defaultInterpolatedStringHandler.AppendLiteral(" in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2015
	{
		public IProgress<string> _00A0;

		public string _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[IPA] Waiting ");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
				defaultInterpolatedStringHandler.AppendLiteral(" in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2022
	{
		public IProgress<string> _00A0;

		public AppDetail _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(20, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Setting ");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0.AppName);
				defaultInterpolatedStringHandler.AppendLiteral(" in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2024
	{
		public IProgress<string> _00A0;

		internal void _00A0(int P_0)
		{
			IProgress<string> progress = this._00A0;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(29, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Restore] waiting in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2025
	{
		public global::_1680._202A _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(int P_0)
		{
			global::_00A0._204A? mainInterface = this._00A0._MainInterface;
			if (mainInterface != null)
			{
				global::_1680._2005 dG_UI_Manager = mainInterface.DG_UI_Manager;
				string address = this._00A0.Address;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Waiting stream in ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2027
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		public bool _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._00A0(socket, this._00A0);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2028
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._2002(socket);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2029
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._2003(socket);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _202A
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		public System.Drawing.Point _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._1680(socket, (double)this._00A0.X, (double)this._00A0.Y);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _202B
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		public System.Drawing.Point _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._1680(socket, this._00A0.X, this._00A0.Y);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _202C
	{
		public string _00A0;

		public global::_1680._202A _00A0;

		public System.Drawing.Point _00A0;

		internal async Task? _00A0()
		{
			Socket socket = await global::_1680._202A._00A0(this._00A0);
			if (socket != null)
			{
				this._00A0.m__00A0._00A0(socket, (double)this._00A0.X, (double)this._00A0.Y);
			}
		}
	}

	private global::_1680._206D m__00A0 = global::_1680._206D.SocketInstance;

	[CompilerGenerated]
	private global::_00A0._204A? m__00A0;

	[CompilerGenerated]
	private string m__00A0 = string.Empty;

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

	public string CurrentLocalIP
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = text;
		}
	}

	public static ValueTask<Socket?> _00A0(string P_0)
	{
		if (global::_1680._206D.SocketInstance._00A0.TryGetValue(P_0, out Socket value) && value != null && value.Connected)
		{
			return new ValueTask<Socket>(value);
		}
		return new ValueTask<Socket>((Socket)null);
	}

	public static async Task<bool> _00A0(global::_2006._2048 P_0, IProgress<string> P_1 = null)
	{
		_ = 1;
		try
		{
			P_1?.Report("Pause task...");
			P_0._00A0();
			if (!P_0.AutoReconnect)
			{
				P_1?.Report("Device đã bị ngắt kết nối.");
				return false;
			}
			P_1?.Report("Re-connecting...");
			global::_1680._206D socketInstance = global::_1680._206D.SocketInstance;
			await socketInstance._1680(P_0.Address);
			await Task.Delay(TimeSpan.FromSeconds(1.0));
			if (socketInstance._00A0.TryGetValue(P_0.Address, out Socket value) && value != null)
			{
				P_1?.Report("Reconnect success.");
				return value.Connected;
			}
			P_1?.Report("Device đã bị ngắt kết nối.");
		}
		catch (Exception)
		{
		}
		finally
		{
			P_1?.Report("Resume task...");
			P_0._1680();
		}
		return false;
	}

	/* [OMITTED BY SCOPE FILTER: member 'public bool _1680(global::_2006._2048 P_0, IProgress<string>? progress)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public async Task _00A0(global::_2006._2048 P_0, double P_1, double P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		double num = (double)global::_1680._204A._00A0(-10000, 10000) / 100000.0;
		double num2 = (double)global::_1680._204A._00A0(-10000, 10000) / 100000.0;
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return;
		}
		try
		{
			double num3 = P_1 + num;
			double num4 = P_2 + num2;
			this.m__00A0._00A0(socket, true, num3, num4);
		}
		catch (Exception)
		{
			this.m__00A0._00A0(socket, true, 33.476987 + num, -83.970013 + num2);
		}
	}

	public static void _00A0(Socket P_0, int P_1 = -1)
	{
		if (P_0 == null || !P_0.Connected)
		{
			return;
		}
		if (P_1 != -1)
		{
			global::_1680._206D.SocketInstance._00A0(P_0, P_1);
			return;
		}
		for (int i = 0; i < 6; i++)
		{
			global::_1680._206D.SocketInstance._00A0(P_0, i);
		}
	}

	public void _00A0(global::_2006._2048 P_0, string P_1)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._2010(socket, P_1);
			}
		});
	}

	public void _00A0(global::_2006._2048 P_0)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._2009(socket);
			}
		});
	}

	public void _1680(global::_2006._2048 P_0)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._200A(socket);
			}
		});
	}

	public void _2000(global::_2006._2048 P_0)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._200B(socket);
			}
		});
	}

	public void _2001(global::_2006._2048 P_0)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._2010(socket);
			}
		});
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, CancellationToken P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, progress))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "applybypass";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2028(socket, P_1);
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, P_2, delegate(int value)
		{
			IProgress<string>? progress2 = progress;
			if (progress2 != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Waiting apply in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "false";
		progress?.Report(text2);
		return text2.Equals("true", StringComparison.OrdinalIgnoreCase);
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, RegionStruct P_1, CancellationToken P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, progress))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "FakeOtherDataInfo";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = JsonConvert.SerializeObject(new MessageWrapper(text, P_1));
		this.m__00A0._2027(socket, text2);
		string text3 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(30.0), 100, P_2, delegate(int value)
		{
			IProgress<string>? progress2 = progress;
			if (progress2 != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Fake Region] in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "false";
		progress?.Report("[Fake Region] finished with result: " + text3);
		return text3.Equals("true", StringComparison.OrdinalIgnoreCase);
	}

	private async Task<string> _1680(global::_2006._2048 P_0, string P_1, CancellationToken P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, progress))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "FakeDeviceInfo";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._200B(socket, P_1);
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(30.0), 100, P_2, delegate(int value)
		{
			IProgress<string>? progress2 = progress;
			if (progress2 != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Fake Info] waiting in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "false";
		if (text2.Equals("timeout"))
		{
			_00A0(socket, 1);
		}
		progress?.Report("[Fake Info] done with result: " + text2);
		return text2 ?? string.Empty;
	}

	public async Task<string> _00A0(global::_2006._2048 P_0, bool P_1 = false, CancellationToken P_2 = default(CancellationToken), IProgress<string>? progress = null)
	{
		global::_2006._2048 _20482 = P_0;
		if (_20482 == null || !_1680(_20482, progress))
		{
			return "Device error.";
		}
		P_2.ThrowIfCancellationRequested();
		Socket socket = await _00A0(_20482.Address);
		if (socket == null)
		{
			return "error";
		}
		P_2.ThrowIfCancellationRequested();
		if (_MainInterface == null)
		{
			_MainInterface = global::_2000._2024.MainInstance;
			if (_MainInterface == null)
			{
				return "Configs error.";
			}
		}
		string text = string.Empty;
		if (progress == null)
		{
			_ = _MainInterface?.DG_UI_Manager;
		}
		try
		{
			bool flag = true;
			if (_MainInterface != null)
			{
				flag = !_MainInterface.cmSettings.IgnoreCheckProxyInfoInAuto;
			}
			"US";
			_ = string.Empty;
			RegionStruct regionStruct = new RegionStruct();
			P_2.ThrowIfCancellationRequested();
			if (flag)
			{
				progress?.Report("[Fake Info] Checking current IP address...");
				string text2 = _20482.ProxyIPAddress ?? string.Empty;
				string value = _20482._DeviceProxy?.CurrentIP ?? string.Empty;
				if (string.IsNullOrEmpty(text2) || !text2.Equals(value))
				{
					List<string> list = global::_1680._2035._00A0();
					Random random = new Random(Guid.NewGuid().GetHashCode());
					string text3 = list[random.Next(list.Count)];
					P_2.ThrowIfCancellationRequested();
					text2 = await _2000(_20482, text3, P_2, null);
				}
				progress?.Report("[Fake Info] Preparing from (" + text2 + ")...");
				P_2.ThrowIfCancellationRequested();
				if (!string.IsNullOrEmpty(text2))
				{
					regionStruct = await _MainInterface._00A0(_20482, text2, P_2);
				}
				else
				{
					regionStruct = await _MainInterface._00A0(_20482, P_2);
				}
			}
			else
			{
				regionStruct = await _MainInterface._00A0(_20482, P_2);
			}
			P_2.ThrowIfCancellationRequested();
			string text4 = ((!string.IsNullOrEmpty(regionStruct.kLocaleCode)) ? regionStruct.kLocaleCode : "US");
			if (_20482.IsSelected)
			{
				await Task.Run(delegate
				{
					_MainInterface?._00A0(P_0, regionStruct);
				}, P_2);
			}
			string text5 = (await _MainInterface._2000(_20482)) ?? string.Empty;
			if (string.IsNullOrEmpty(text5))
			{
				progress?.Report("[Error Info] Invalid model/versions selected.!");
				return "[Error Info] Invalid model/versions selected.!";
			}
			progress?.Report("[Fake Info] going... (" + text5 + ")");
			string text6 = text5 + "_" + text4 + "_true";
			P_2.ThrowIfCancellationRequested();
			string text7 = (P_1 ? "true|" : (await _1680(_20482, text6, P_2, progress)));
			string text8 = text7;
			await _20482._00A0(P_2);
			P_2.ThrowIfCancellationRequested();
			if (!text8.StartsWith("true|"))
			{
				text = ((!text8.Contains("403")) ? "[Error Info] Cannot get device info from server." : "[Error Info] Please Reconnect and try again.");
			}
			else
			{
				if (regionStruct.kCarrier != null)
				{
					if (progress != null)
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 2);
						defaultInterpolatedStringHandler.AppendLiteral("[Fake Info] Generating (");
						defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.country);
						defaultInterpolatedStringHandler.AppendLiteral(", ");
						defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.CarrierName);
						defaultInterpolatedStringHandler.AppendLiteral(") ...");
						progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
					}
				}
				else if (progress != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(32, 2);
					defaultInterpolatedStringHandler.AppendLiteral("[Fake Info] Use default (");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLocaleCode);
					defaultInterpolatedStringHandler.AppendLiteral(", ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kTimeZone);
					defaultInterpolatedStringHandler.AppendLiteral(") ...");
					progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				if (regionStruct != null)
				{
					await _MainInterface._1680(_20482, regionStruct);
					await _20482._00A0(P_2);
					P_2.ThrowIfCancellationRequested();
					string value2 = ((await _00A0(_20482, regionStruct, P_2, progress)) ? "[SUCCESS]" : "[Error Region]");
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 3);
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral(" ");
					defaultInterpolatedStringHandler.AppendFormatted(text5);
					defaultInterpolatedStringHandler.AppendLiteral(", ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kTimeZone);
					text = defaultInterpolatedStringHandler.ToStringAndClear();
				}
			}
		}
		catch (Win32Exception)
		{
			text = "[Error Info] Win32Exception by user.";
			_00A0(socket, 1);
		}
		catch (OperationCanceledException)
		{
			text = "[Error Info] Operation canceled by user.";
			_00A0(socket, 1);
		}
		catch (Exception ex3)
		{
			text = "[Error Info] " + ex3.Message;
			_00A0(socket, 1);
		}
		progress?.Report(text);
		return text;
	}

	public async Task<string> _00A0(global::_2006._2048 P_0, CancellationToken P_1 = default(CancellationToken), IProgress<string>? progress = null)
	{
		global::_2006._2048 _20482 = P_0;
		if (_20482 == null || !_1680(_20482, progress))
		{
			return "Device error.";
		}
		Socket socket = await _00A0(_20482.Address);
		if (socket == null)
		{
			return "error";
		}
		if (_MainInterface == null)
		{
			return "Configs error.";
		}
		string text = string.Empty;
		try
		{
			"US";
			_ = string.Empty;
			string text2 = ((_20482._DeviceProxy == null || !_20482._DeviceProxy.IsValid()) ? (_20482.ProxyIPAddress ?? string.Empty) : (_20482._DeviceProxy?.CurrentIP ?? string.Empty));
			if (string.IsNullOrEmpty(text2))
			{
				List<string> list = global::_1680._2035._00A0();
				Random random = new Random(Guid.NewGuid().GetHashCode());
				string text3 = list[random.Next(list.Count)];
				text2 = await _2000(_20482, text3, P_1, null);
			}
			progress?.Report("[Fake Region] Preparing from (" + text2 + ")...");
			RegionStruct regionStruct = new RegionStruct();
			if (!string.IsNullOrEmpty(text2))
			{
				regionStruct = await _MainInterface._00A0(_20482, text2, P_1);
			}
			else
			{
				regionStruct = await _MainInterface._00A0(_20482, P_1);
			}
			if (_20482.IsSelected)
			{
				await Task.Run(delegate
				{
					_MainInterface._00A0(P_0, regionStruct);
				}, P_1);
			}
			if (regionStruct != null)
			{
				string value = ((!string.IsNullOrEmpty(regionStruct.kLocaleCode)) ? regionStruct.kLocaleCode : "US");
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
				if (regionStruct.kCarrier != null)
				{
					if (progress != null)
					{
						defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 2);
						defaultInterpolatedStringHandler.AppendLiteral("[Fake Region] Generating (");
						defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.country);
						defaultInterpolatedStringHandler.AppendLiteral(", ");
						defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.CarrierName);
						defaultInterpolatedStringHandler.AppendLiteral(") ...");
						progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
					}
				}
				else if (progress != null)
				{
					defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(34, 2);
					defaultInterpolatedStringHandler.AppendLiteral("[Fake Region] Use default (");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(", ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kTimeZone);
					defaultInterpolatedStringHandler.AppendLiteral(") ...");
					progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				await _MainInterface._1680(_20482, regionStruct);
				await _20482._00A0(P_1);
				string value2 = ((await _00A0(_20482, regionStruct, P_1, progress)) ? "[SUCCESS]" : "[Error]");
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 3);
				defaultInterpolatedStringHandler.AppendFormatted(value2);
				defaultInterpolatedStringHandler.AppendLiteral(" ");
				defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLanguageCode);
				defaultInterpolatedStringHandler.AppendLiteral(", ");
				defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kTimeZone);
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
		}
		catch (OperationCanceledException)
		{
			text = "[Error] Operation canceled by user.";
			_00A0(socket, 1);
		}
		catch (Exception ex2)
		{
			text = "[Error] " + ex2.Message;
			_00A0(socket, 1);
		}
		progress?.Report(text);
		return text;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, string P_2, bool P_3, bool P_4 = false, bool P_5 = false, CancellationToken P_6 = default(CancellationToken), IProgress<string>? progress = null)
	{
		progress?.Report("[Wipe] starting...");
		if (!_1680(P_0, progress))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "WipeApp";
		P_0._CommandResults._00A0(text, string.Empty);
		P_0._CommandResults._00A0("WipingNotice", string.Empty);
		int num = ((_MainInterface != null) ? _MainInterface._2007() : 120);
		this.m__00A0._00A0(socket, P_1, P_3, P_5, P_4);
		string text2 = (await global::_1680._202E._00A0(P_0, text, "WipingNotice", TimeSpan.FromSeconds(num), 100, P_6, null, delegate(string text3)
		{
			progress?.Report(text3 ?? "");
		})) ?? "false";
		if (string.IsNullOrEmpty(text2))
		{
			"No results.";
			return false;
		}
		if (text2.Equals("timeout"))
		{
			_00A0(socket, 0);
		}
		progress?.Report("[Wipe] finished with result: '" + text2 + "'");
		return text2.Equals("done", StringComparison.OrdinalIgnoreCase);
	}

	public async Task<string> _00A0(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		TaskCompletionSource<string> taskCompletionSource = new TaskCompletionSource<string>();
		try
		{
			string text = "RRSDirPath";
			P_0._CommandResults._00A0(text, string.Empty);
			this.m__00A0._2007(socket);
			return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, P_1, null)) ?? string.Empty;
		}
		catch (OperationCanceledException)
		{
			taskCompletionSource.TrySetResult(string.Empty);
			return string.Empty;
		}
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, bool P_1, string P_2, string P_3, string P_4, string P_5, string P_6, CancellationToken P_7, IProgress<string> P_8 = null)
	{
		if (!_1680(P_0, P_8))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		P_8?.Report("Closing " + P_2 + "...");
		await _00A0(P_0, P_2, P_7);
		_ = string.Empty;
		string text = "BackupApp";
		P_0._CommandResults._00A0(text, string.Empty);
		P_8?.Report("[Backup] starting...");
		this.m__00A0._00A0(socket, P_2, P_3, P_4, P_5, P_6, P_1);
		int num = 320;
		if (_MainInterface != null)
		{
			num = (int)_MainInterface.oSettings.RRSTimeOut;
		}
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(num), 100, P_7, delegate(int value)
		{
			IProgress<string> progress = P_8;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 1);
				defaultInterpolatedStringHandler.AppendLiteral("[Backup] waiting in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "failed";
		if (text2.Equals("timeout"))
		{
			_00A0(socket, 2);
		}
		P_8?.Report("[Backup] done with result: " + text2 + ".");
		return text2.Equals("done");
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, BackupData P_1, CancellationToken P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, progress) || P_1 == null)
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		try
		{
			int num = 120;
			if (_MainInterface != null)
			{
				num = (int)_MainInterface.oSettings.RRSTimeOut;
			}
			progress?.Report("Closing " + P_1.appID + "...");
			await _00A0(P_0, P_1.appID, P_2);
			_ = string.Empty;
			string text = "BackupApp";
			P_0._CommandResults._00A0(text, string.Empty);
			progress?.Report("[Save RRS] starting " + P_1.filename + "...");
			this.m__00A0._00A0(socket, P_1.appID, P_1.filename, P_1.comment, P_1.timemod.ToString("dd/MM/yyyy HH:mm:ss"), P_1.runtime.ToString());
			string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(num), 100, P_2, delegate(int value)
			{
				IProgress<string>? progress2 = progress;
				if (progress2 != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(30, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[Save RRS] waiting in ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(" secs...");
					progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
			})) ?? "failed";
			if (text2.Equals("timeout"))
			{
				_00A0(socket, 2);
			}
			progress?.Report("[Save RRS] " + text2);
			return text2.Equals("done");
		}
		catch (Exception ex)
		{
			progress?.Report("SaveRRS: " + ex.Message);
		}
		return false;
	}

	public async void _00A0(global::_2006._2048 P_0, bool P_1 = false)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null && socket != null && socket.Connected)
			{
				this.m__00A0._204F(socket, P_1 ? "{HOME2}" : "{HOME}");
			}
		}
	}

	public async void _1680(global::_2006._2048 P_0, string P_1)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null && socket != null && socket.Connected)
			{
				_MainInterface?._00A0(P_0, "Press Home", default(System.Drawing.Color));
				this.m__00A0._2000(socket, P_1);
			}
		}
	}

	public async Task<string> _2000(global::_2006._2048 P_0, string P_1, CancellationToken P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			progress?.Report("[CurrentIP] Device not work.");
			return string.Empty;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return string.Empty;
		}
		TaskCompletionSource<string> taskCompletionSource = new TaskCompletionSource<string>();
		try
		{
			string text = "CurrentIP";
			P_0._CommandResults._00A0(text, string.Empty);
			this.m__00A0._2001(socket, P_1);
			string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(9.0), 700, P_2, delegate(int value)
			{
				IProgress<string>? progress2 = progress;
				if (progress2 != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(27, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Waiting ProxyIP in ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(" secs...");
					progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
			}, delegate
			{
				this.m__00A0._2001(socket, P_1);
			})) ?? string.Empty;
			progress?.Report("Finish with result: " + text2);
			return text2;
		}
		catch (OperationCanceledException)
		{
			taskCompletionSource.TrySetResult(string.Empty);
			return string.Empty;
		}
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, string P_2 = "OpenUrl", CancellationToken P_3 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		_ = string.Empty;
		string text = _MainInterface?._2005();
		string text2 = P_1 + text;
		P_0._CommandResults._00A0(P_2, string.Empty);
		using (new CancellationTokenSource(TimeSpan.FromSeconds(12.0)))
		{
			if (P_2.Equals("OpenUrl"))
			{
				this.m__00A0._2004(socket, text2);
			}
			else
			{
				this.m__00A0._2005(socket, text2);
			}
			return bool.Parse((await global::_1680._202E._00A0(P_0, P_2, TimeSpan.FromSeconds(30.0), 100, P_3, null)) ?? "false");
		}
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, int P_1 = 60, CancellationToken P_2 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		string text = "SiteIsLoad";
		P_0._CommandResults._00A0(text, string.Empty);
		return !string.IsNullOrEmpty((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(P_1), 100, P_2, null)) ?? "false");
	}

	public async Task<string> _1680(global::_2006._2048 P_0, int P_1 = 9, CancellationToken P_2 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return string.Empty;
		}
		string text = "CurrentURL";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(P_1), 100, P_2, null)) ?? string.Empty;
		return text2.Contains('/') ? text2 : string.Empty;
	}

	public async Task<string> _00A0()
	{
		return "";
	}

	private async Task _00A0(global::_2006._2048 P_0, List<string> P_1, CancellationToken P_2 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return;
		}
		_MainInterface?._00A0(P_0, "Running safari script...", default(System.Drawing.Color));
		foreach (string item in P_1)
		{
			try
			{
				P_2.ThrowIfCancellationRequested();
				if (!(item != ""))
				{
					continue;
				}
				_MainInterface?._00A0(P_0, "Command " + item, default(System.Drawing.Color));
				_ = string.Empty;
				string text3;
				if (item.StartsWith("smartsafaritouch("))
				{
					Match match = new Regex("(\\(.*\\))").Match(item);
					if (match.Success)
					{
						string value = match.Groups[1].Value;
						string text = value.Substring(0, value.Length - 1);
						string text2 = text.Substring(1, text.Length - 1);
						text3 = "smartsafaritouch";
						P_0._CommandResults._00A0(text3, string.Empty);
						this.m__00A0._2024(socket, text2);
						DateTime now = DateTime.Now;
						while (string.IsNullOrEmpty(P_0._CommandResults._00A0(text3)))
						{
							P_2.ThrowIfCancellationRequested();
							if ((DateTime.Now - now).Seconds >= 10)
							{
								break;
							}
							await Task.Delay(10, P_2);
						}
					}
				}
				if (item.StartsWith("touch(") && new Regex("touch\\([0-9\\.]+,[0-9\\.]+\\)").Match(item).Success)
				{
					StringBuilder stringBuilder = new StringBuilder(item);
					stringBuilder.Replace("touch(", "");
					stringBuilder.Replace(")", "");
					string[] array = stringBuilder.ToString().Split(new string[1] { "," }, StringSplitOptions.None);
					this.m__00A0._1680(socket, double.Parse(array[0]), double.Parse(array[1]));
				}
				if (item.StartsWith("wait(") && new Regex("wait\\([0-9\\.]+\\)").Match(item).Success)
				{
					StringBuilder stringBuilder2 = new StringBuilder(item);
					stringBuilder2.Replace("wait(", "");
					stringBuilder2.Replace(")", "");
					await Task.Delay((int)(double.Parse(stringBuilder2.ToString()) * 1000.0), P_2);
				}
				if (!item.StartsWith("swipe("))
				{
					continue;
				}
				string[] array2 = new Regex("\\((.*?)\\)").Match(item).Groups[1].Value.Split(new char[1] { ',' }, StringSplitOptions.None);
				if (array2.Length != 5)
				{
					continue;
				}
				double num = Convert.ToDouble(array2[0]);
				double num2 = Convert.ToDouble(array2[1]);
				double num3 = Convert.ToDouble(array2[2]);
				double num4 = Convert.ToDouble(array2[3]);
				double num5 = Convert.ToDouble(array2[4]);
				text3 = "swipe";
				P_0._CommandResults._00A0(text3, string.Empty);
				this.m__00A0._1680(socket, num, num2, num3, num4, num5);
				while (string.IsNullOrEmpty(P_0._CommandResults._00A0(text3)))
				{
					try
					{
						P_2.ThrowIfCancellationRequested();
					}
					catch (Exception)
					{
					}
					finally
					{
						this.m__00A0._00A0(socket, 4);
					}
					await Task.Delay(100, P_2);
				}
			}
			catch (Exception)
			{
			}
		}
	}

	public async Task<string> _1680(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "Please re-connect to verify.";
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket == null)
			{
				return "error";
			}
			string text = "getapp-front";
			P_0._CommandResults._00A0(text, string.Empty);
			CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_1);
			try
			{
				Task.Run(async delegate
				{
					while (!cancellationTokenSource.Token.IsCancellationRequested)
					{
						this.m__00A0._2011(socket);
						await Task.Delay(1500, cancellationTokenSource.Token);
					}
				}, cancellationTokenSource.Token);
				string text2 = string.Empty;
				Stopwatch stopwatch = Stopwatch.StartNew();
				while (stopwatch.ElapsedMilliseconds < 6000 && !cancellationTokenSource.Token.IsCancellationRequested)
				{
					text2 = P_0._CommandResults._00A0(text) ?? string.Empty;
					if (!string.IsNullOrEmpty(text2))
					{
						break;
					}
					await Task.Delay(100, cancellationTokenSource.Token);
				}
				await cancellationTokenSource.CancelAsync();
				return text2;
			}
			finally
			{
				if (cancellationTokenSource != null)
				{
					((IDisposable)cancellationTokenSource).Dispose();
				}
			}
		}
		catch (OperationCanceledException)
		{
			return "cancelled";
		}
		catch
		{
			return string.Empty;
		}
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, OfferItems P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		List<string> list = _MainInterface?._2006();
		if (list != null && list.Count > 0)
		{
			await _00A0(P_0, list, P_2);
		}
		int num = 60;
		CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(num));
		CancellationTokenSource cancellationTokenSource2 = CancellationTokenSource.CreateLinkedTokenSource(P_2, cancellationTokenSource.Token);
		try
		{
			string text = "getapp-front";
			P_0._CommandResults._00A0(text, string.Empty);
			Task.Run(async delegate
			{
				while (!cancellationTokenSource2.Token.IsCancellationRequested)
				{
					this.m__00A0._2011(socket);
					await Task.Delay(1500, cancellationTokenSource2.Token);
				}
			}, cancellationTokenSource2.Token);
			_ = string.Empty;
			string text2 = string.Empty;
			Stopwatch stopwatch = Stopwatch.StartNew();
			while (!cancellationTokenSource2.Token.IsCancellationRequested)
			{
				cancellationTokenSource2.Token.ThrowIfCancellationRequested();
				string? obj = P_0._CommandResults._00A0(text) ?? string.Empty;
				int num2 = num - (int)stopwatch.Elapsed.TotalSeconds;
				if (num2 >= 0)
				{
					global::_00A0._204A? mainInterface = _MainInterface;
					if (mainInterface != null)
					{
						global::_1680._2005 dG_UI_Manager = mainInterface.DG_UI_Manager;
						string address = P_0.Address;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 1);
						defaultInterpolatedStringHandler.AppendLiteral("Waiting AppStore in ");
						defaultInterpolatedStringHandler.AppendFormatted(num2);
						defaultInterpolatedStringHandler.AppendLiteral(" secs...");
						dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
					}
				}
				if (obj.Contains("com.apple.appstore", StringComparison.CurrentCultureIgnoreCase))
				{
					text2 = "com.apple.AppStore";
					break;
				}
				await Task.Delay(100, cancellationTokenSource2.Token);
			}
			if (!string.IsNullOrEmpty(text2) && !text2.Equals("com.apple.AppStore"))
			{
				await _00A0(P_0, text2, cancellationTokenSource2.Token);
			}
			return text2.Equals("com.apple.AppStore");
		}
		catch
		{
		}
		finally
		{
			cancellationTokenSource2.Cancel();
			cancellationTokenSource2.Dispose();
		}
		return false;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = ((P_1 == "all") ? "Close all Apps..." : ("Close App: " + P_1));
		_MainInterface?.DG_UI_Manager._00A0(P_0.Address, text);
		string text2 = "CloseApp";
		P_0._CommandResults._00A0(text2, string.Empty);
		this.m__00A0._2007(socket, P_1);
		return ((await global::_1680._202E._00A0(P_0, text2, TimeSpan.FromSeconds(5.0), 100, P_2, null)) ?? "false").Equals("true");
	}

	public async Task<bool> _1680(global::_2006._2048 P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		_MainInterface?.DG_UI_Manager._00A0(P_0.Address, "Openning app: " + P_1);
		string text = "open";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2006(socket, P_1);
		return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(9.0), 100, P_2, null)) ?? "false").Equals("true");
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, bool P_1, List<string> P_2, CancellationToken P_3, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null) || P_2.Count == 0)
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		Dictionary<string, object> data = new Dictionary<string, object>
		{
			{
				"SaveIPA",
				P_1 ? "1" : "0"
			},
			{
				"BundleList",
				P_2
			},
			{
				"Total",
				P_2.Count
			}
		};
		string text = "UNINSTALL_LIST";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = JsonConvert.SerializeObject(new MessageWrapper("UNINSTALL_LIST", data), Newtonsoft.Json.Formatting.Indented);
		this.m__00A0._2029(socket, text2);
		string value = ((P_2.Count > 1) ? $"{P_2.Count}" : (P_2[0] ?? ""));
		string text3 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromMinutes(5.0), 1000, P_3, delegate(int value2)
		{
			IProgress<string>? progress2 = progress;
			if (progress2 != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(32, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[Uninstall] waiting ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" in ");
				defaultInterpolatedStringHandler.AppendFormatted(value2);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "false";
		progress?.Report("[Uninstall] " + text3);
		return text3.Equals("true");
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, int P_2, CancellationToken P_3, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, progress))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		_ = string.Empty;
		string text = "InstallApp";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2025(socket, P_1);
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(P_2), 1000, P_3, delegate(int value)
		{
			IProgress<string>? progress2 = progress;
			if (progress2 != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[IPA] Waiting ");
				defaultInterpolatedStringHandler.AppendFormatted(P_1);
				defaultInterpolatedStringHandler.AppendLiteral(" in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "false";
		progress?.Report("[IPA] " + text2);
		return text2.Equals("true");
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, AppDetail P_1, CancellationToken P_2, IProgress<string> P_3 = null)
	{
		if (!_1680(P_0, P_3) || P_1 == null)
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		Dictionary<string, object> data = new Dictionary<string, object>
		{
			{
				"bundle_name",
				P_1.AppName
			},
			{
				"bundle_id",
				P_1.AppID
			},
			{
				"old_version",
				P_1.AppVersion
			},
			{
				"old_shortversion",
				P_1.AppShortVersion
			},
			{
				"new_version",
				P_1.AppNewVersion
			},
			{
				"new_shortversion",
				P_1.AppNewShortVersion
			}
		};
		string text = "SET_APP_VERSIONS";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = JsonConvert.SerializeObject(new MessageWrapper("SET_APP_VERSIONS", data), Newtonsoft.Json.Formatting.Indented);
		this.m__00A0._2029(socket, text2);
		string text3 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(9.0), 100, P_2, delegate(int value)
		{
			IProgress<string> progress = P_3;
			if (progress != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(20, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Setting ");
				defaultInterpolatedStringHandler.AppendFormatted(P_1.AppName);
				defaultInterpolatedStringHandler.AppendLiteral(" in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			}
		})) ?? "false";
		P_3?.Report("Config: " + P_1.AppName + " => " + text3);
		return text3.Equals("true");
	}

	public async Task<bool> _2000(global::_2006._2048 P_0, string P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		_ = string.Empty;
		string text = "AppCookies";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._202A(socket, P_1);
		return !((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(9.0), 100, P_2, null)) ?? "NULL").Equals("NULL");
	}

	public async Task<string> _2001(global::_2006._2048 P_0, string P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		_ = string.Empty;
		string text = "GET_COOKIES";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._202B(socket, P_1);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(9.0), 100, P_2, null)) ?? "NULL";
	}

	public async Task<string> _2002(global::_2006._2048 P_0, string P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "AppContainerPath";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._202C(socket, P_1);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, P_2, null)) ?? "";
	}

	public async Task<string> _00A0(global::_2006._2048 P_0, bool P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return string.Empty;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return string.Empty;
		}
		string text = "MainTempPath";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = (P_1 ? "true" : "false");
		string text3 = "GetMainTempPath=" + text2 + "{|}";
		this.m__00A0._2049(socket, text3);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, default(CancellationToken), null)) ?? "false";
	}

	public async Task<string> _1680(global::_2006._2048 P_0, bool P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return string.Empty;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return string.Empty;
		}
		string text = "VideoTempPath";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = (P_1 ? "true" : "false");
		string text3 = "GetVideoTempPath=" + text2 + "{|}";
		this.m__00A0._2049(socket, text3);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, default(CancellationToken), null)) ?? "false";
	}

	public async Task<string> _2002(global::_2006._2048 P_0)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "GotIPAPath";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2012(socket);
		Stopwatch stopwatch = Stopwatch.StartNew();
		while (string.IsNullOrEmpty(P_0._CommandResults._00A0(text)) && !(stopwatch.Elapsed.TotalSeconds > 5.0))
		{
		}
		return P_0._CommandResults._00A0(text) ?? string.Empty;
	}

	public async Task<string> _2003(global::_2006._2048 P_0, string P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "ProtectData";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._202D(socket, P_1);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(12.0), 200, default(CancellationToken), null)) ?? "";
	}

	public async Task _2000(global::_2006._2048 P_0, string P_1)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._202E(socket, P_1);
			}
		}
	}

	public async Task _2001(global::_2006._2048 P_0, string P_1)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._202F(socket, P_1);
			}
		}
	}

	public async Task<string> _2000(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "VPNList";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2022(socket);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(10.0), 100, P_1, null)) ?? string.Empty;
	}

	public async Task<string> _2000(global::_2006._2048 P_0, bool P_1 = false, CancellationToken P_2 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "SwitchVPN";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2036(socket, P_1.ToString());
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(10.0), 100, P_2, null)) ?? string.Empty;
	}

	public async Task<bool> _2001(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "BackupList";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2008(socket);
		string obj = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(30.0), 100, P_1, null)) ?? "false";
		if (obj.Equals("notfound"))
		{
			_MainInterface?.DG_UI_Manager._00A0(P_0.Address, "[RRS] not found.", System.Drawing.Color.DarkRed, null);
		}
		return obj.Equals("done");
	}

	public async Task<bool> _2001(global::_2006._2048 P_0, string P_1, CancellationToken P_2, IProgress<string> P_3 = null)
	{
		if (!_1680(P_0, P_3))
		{
			return false;
		}
		if (string.IsNullOrEmpty(P_1))
		{
			return false;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket == null)
			{
				return false;
			}
			int num = 300;
			_ = P_0.Address;
			P_3?.Report("[Restore] starting: " + P_1);
			string text = "Restore";
			P_0._CommandResults._00A0(text, string.Empty);
			P_0._CommandResults._00A0("RestoreApp", string.Empty);
			this.m__00A0._200A(socket, P_1);
			string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(num), 100, P_2, delegate(int value)
			{
				IProgress<string> progress = P_3;
				if (progress != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(29, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[Restore] waiting in ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(" secs...");
					progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
			})) ?? "false";
			if (text2.Equals("timeout"))
			{
				_00A0(socket, 3);
			}
			P_3?.Report("[Restore] " + text2);
			await _00A0(P_0, P_2, P_3);
			return !string.IsNullOrEmpty(text2) && Convert.ToBoolean(text2);
		}
		catch (Exception ex)
		{
			P_3?.Report("[Restore] " + ex.Message);
		}
		return false;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, List<BackupData> P_1, CancellationToken P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "DeleteBackupList";
		string text2 = string.Empty;
		foreach (BackupData item in P_1)
		{
			string filename = item.filename;
			text2 = text2 + filename + "||";
		}
		P_0._CommandResults._00A0(text, string.Empty);
		global::_00A0._204A? mainInterface = _MainInterface;
		if (mainInterface != null)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(12, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Removing ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1.Count);
			defaultInterpolatedStringHandler.AppendLiteral("...");
			mainInterface._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		this.m__00A0._2009(socket, text2);
		while (string.IsNullOrEmpty(P_0._CommandResults._00A0(text)))
		{
			System.Windows.Forms.Application.DoEvents();
			P_2.ThrowIfCancellationRequested();
		}
		global::_00A0._204A? mainInterface2 = _MainInterface;
		if (mainInterface2 != null)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 1);
			defaultInterpolatedStringHandler.AppendFormatted(P_1.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" RRS Removed.");
			mainInterface2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		return true;
	}

	/* [OMITTED BY SCOPE FILTER: member 'public async Task<bool> _00A0(global::_2006._2048 P_0, DeviceProxy P_1, CancellationToken P_2)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public async Task _2002(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null) || P_0._DeviceProxy == null)
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2004(socket);
				P_0._DeviceProxy.Enabled = false;
				await (_MainInterface?._1680(P_0, P_0._DeviceProxy));
				await (_MainInterface?._00A0(P_0, P_0._DeviceProxy, ""));
			}
		}
		catch (OperationCanceledException)
		{
		}
		catch (Exception)
		{
		}
	}

	public async void _2003(global::_2006._2048 P_0, CancellationToken P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2005(socket);
			}
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'public async Task<string> _2004(global::_2006._2048 P_0, CancellationToken P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, bool P_2 = false, CancellationToken P_3 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "InputText";
		P_0._CommandResults._00A0(text, string.Empty);
		if (P_2)
		{
			this.m__00A0._1680(socket, P_1);
		}
		else
		{
			global::_1680._206D._2050(socket, P_1);
		}
		if (bool.TryParse((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(30.0), 100, P_3, null)) ?? "false", out var result))
		{
			return result;
		}
		return false;
	}

	public async Task<string> _2005(global::_2006._2048 P_0, CancellationToken P_1 = default(CancellationToken))
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "error";
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return "error";
		}
		string text = "ClipBoards";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2000(socket);
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, P_1, null)) ?? string.Empty;
		return (!string.IsNullOrEmpty(text2)) ? text2 : "null";
	}

	public async Task _2006(global::_2006._2048 P_0, CancellationToken P_1 = default(CancellationToken))
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2001(socket);
			}
		}
	}

	public async Task<bool> _2002(global::_2006._2048 P_0, string P_1, CancellationToken P_2 = default(CancellationToken), IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		if (string.IsNullOrEmpty(P_1))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string pattern = "[<>?,/;'\"\\[\\]{}\\\\~%^&*()+\\=]";
		if (Regex.IsMatch(P_1, pattern))
		{
			progress?.Report("[AppleID] Input invalid char.!");
			return false;
		}
		progress?.Report("[AppleID] Start: " + P_1);
		try
		{
			string text = P_1.Trim();
			string[] array = Regex.Split(text, "[\\s\\t|:]+");
			_ = string.Empty;
			string text2;
			if (array.Length == 2)
			{
				text2 = array[0].Trim() + "|" + array[1].Trim();
			}
			else if (array.Length == 3)
			{
				List<string> list = new List<string>();
				string[] array2 = array;
				foreach (string text3 in array2)
				{
					if (!string.IsNullOrEmpty(text3) && text3.Length >= 3)
					{
						list.Add(text3);
					}
				}
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
				defaultInterpolatedStringHandler.AppendFormatted(list[0].Trim());
				defaultInterpolatedStringHandler.AppendLiteral("|");
				defaultInterpolatedStringHandler.AppendFormatted(list[1].Trim());
				defaultInterpolatedStringHandler.AppendLiteral("|");
				defaultInterpolatedStringHandler.AppendFormatted(list[2].Trim());
				text2 = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			else
			{
				text2 = text;
			}
			progress?.Report("[AppleID] Signing: '" + text2 + "'");
			string text4 = "AppleID";
			P_0._CommandResults._00A0(text4, string.Empty);
			this.m__00A0._2035(socket, text2);
			string text5 = (await global::_1680._202E._00A0(P_0, text4, TimeSpan.FromSeconds(235.0), 100, P_2, null)) ?? "false";
			progress?.Report("[AppleID] " + text5);
			return text5.Contains("success", StringComparison.CurrentCultureIgnoreCase);
		}
		catch (Exception ex)
		{
			progress?.Report("[AppleID] " + ex.Message);
		}
		return false;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, global::_1680._2053 P_1, bool P_2 = false, CancellationToken P_3 = default(CancellationToken), IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		if (string.IsNullOrEmpty(P_1.ID))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		progress?.Report("[AppleID] Start: " + P_1.ID);
		try
		{
			string text = JsonConvert.SerializeObject(new MessageWrapper("APPLE_ID", P_1));
			string text2 = "AppleID";
			P_0._CommandResults._00A0(text2, string.Empty);
			progress?.Report("[AppleID] Sign in: '" + P_1.ID + "'");
			this.m__00A0._2029(socket, text);
			string text3 = (await global::_1680._202E._00A0(P_0, text2, TimeSpan.FromSeconds(235.0), 100, P_3, null)) ?? "false";
			progress?.Report("[AppleID] " + text3);
			if (!P_2)
			{
				return text3.Contains("success", StringComparison.CurrentCultureIgnoreCase);
			}
			return text3.Contains("payments successfully", StringComparison.CurrentCultureIgnoreCase);
		}
		catch (Exception ex)
		{
			progress?.Report("[AppleID] " + ex.Message);
		}
		return false;
	}

	public async void _2003(global::_2006._2048 P_0)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2024(socket);
			}
		}
	}

	public async Task _2004(global::_2006._2048 P_0)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2013(socket);
			}
		}
	}

	public async Task _2005(global::_2006._2048 P_0)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return;
		}
		string currentLocalIP = CurrentLocalIP;
		if (string.IsNullOrEmpty(currentLocalIP) || !global::_1680._204A._2002(currentLocalIP))
		{
			IPAddress iPAddress = global::_1680._204A._2002();
			currentLocalIP = ((iPAddress != null) ? iPAddress.ToString() : global::_1680._204A._2003());
			if (global::_1680._204A._2002(currentLocalIP))
			{
				CurrentLocalIP = currentLocalIP;
			}
		}
		Dictionary<string, object> data = new Dictionary<string, object>
		{
			{
				"Host",
				CurrentLocalIP
			},
			{
				"Port",
				"8080"
			},
			{
				"DeviceIP",
				P_0.Address
			}
		};
		string text = JsonConvert.SerializeObject(new MessageWrapper("TAKE_UPLOAD_SCREENSHOTS", data));
		this.m__00A0._2029(socket, text);
	}

	public async Task<bool> _2002(global::_2006._2048 P_0, string P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "iStreams";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2033(socket, P_1);
		return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null)).Equals("running");
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, Dictionary<string, object> P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null) || P_1.Count == 0)
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "STREAM_START";
		P_0._CommandResults._00A0(text, string.Empty);
		string text2 = JsonConvert.SerializeObject(new MessageWrapper("STREAM_START", P_1), Newtonsoft.Json.Formatting.Indented);
		this.m__00A0._2029(socket, text2);
		await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, default(CancellationToken), delegate(int value)
		{
			global::_00A0._204A? mainInterface = _MainInterface;
			if (mainInterface != null)
			{
				global::_1680._2005 dG_UI_Manager = mainInterface.DG_UI_Manager;
				string address = P_0.Address;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Waiting stream in ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" secs...");
				dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
			}
		});
		return true;
	}

	public async void _2006(global::_2006._2048 P_0)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2014(socket);
			}
		}
	}

	public async void _2007(global::_2006._2048 P_0)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				this.m__00A0._2015(socket);
			}
		}
	}

	public async Task<bool> _1680(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		try
		{
			string text = "FLEXING";
			P_0._CommandResults._00A0(text, string.Empty);
			this.m__00A0._1680(socket, P_1);
			return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, default(CancellationToken), null)) ?? "false").Equals("true");
		}
		catch
		{
		}
		return false;
	}

	public void _2000(global::_2006._2048 P_0, bool P_1)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._00A0(socket, P_1);
			}
		});
	}

	public void _2008(global::_2006._2048 P_0)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._2002(socket);
			}
		});
	}

	public void _2009(global::_2006._2048 P_0)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._2003(socket);
			}
		});
	}

	public void _00A0(global::_2006._2048 P_0, System.Drawing.Point P_1)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._1680(socket, (double)P_1.X, (double)P_1.Y);
			}
		});
	}

	public void _1680(global::_2006._2048 P_0, System.Drawing.Point P_1)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._1680(socket, P_1.X, P_1.Y);
			}
		});
	}

	public void _2000(global::_2006._2048 P_0, System.Drawing.Point P_1)
	{
		string address = P_0.Address;
		Task.Run(async delegate
		{
			Socket socket = await _00A0(address);
			if (socket != null)
			{
				this.m__00A0._00A0(socket, (double)P_1.X, (double)P_1.Y);
			}
		});
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, System.Drawing.Point P_1, System.Drawing.Point P_2, double P_3, double P_4)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "RandomTouch";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._00A0(socket, P_1.X, P_1.Y, P_2.X, P_2.Y, P_3, P_4);
		return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds((int)P_3 * 1000), 100, default(CancellationToken), null)) ?? "false") != string.Empty;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, System.Drawing.Point P_1, System.Drawing.Point P_2, double P_3, bool P_4 = false)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "Swipe";
		P_0._CommandResults._00A0(text, string.Empty);
		if (!P_4)
		{
			this.m__00A0._1680(socket, P_1.X, P_1.Y, P_2.X, P_2.Y, P_3);
		}
		else
		{
			this.m__00A0._00A0(socket, P_1.X, P_1.Y, P_2.X, P_2.Y, P_3);
		}
		return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(10.0), 100, default(CancellationToken), null)) ?? "false") != string.Empty;
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, string P_1, bool P_2 = false)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "SmartSwipe";
		P_0._CommandResults._00A0(text, string.Empty);
		if (!P_2)
		{
			this.m__00A0._2047(socket, P_1);
		}
		else
		{
			this.m__00A0._2048(socket, P_1);
		}
		return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(10.0), 100, default(CancellationToken), null)) ?? "false") != string.Empty;
	}

	public async Task<string> _00A0(global::_2006._2048 P_0, string P_1, string P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return "pls_login";
		}
		try
		{
			string address = P_0.Address;
			string text = "air_client";
			P_0._CommandResults._00A0(text, string.Empty);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 3);
			defaultInterpolatedStringHandler.AppendLiteral("http://");
			defaultInterpolatedStringHandler.AppendFormatted(address);
			defaultInterpolatedStringHandler.AppendLiteral(":16688/airplay?airstats=");
			defaultInterpolatedStringHandler.AppendFormatted(P_2);
			defaultInterpolatedStringHandler.AppendLiteral("&hostname=");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			await global::_1680._2025._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), 5);
			return (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(30.0), 100, default(CancellationToken), null)) ?? "false";
		}
		catch
		{
		}
		return "unknow_error";
	}

	public async Task _00A0(global::_2006._2048 P_0, string P_1, bool P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				string text = (P_2 ? "SET_WHITE_LIST" : "UNSET_WHITE_LIST");
				P_0._CommandResults._00A0(text, string.Empty);
				string text2 = text + "=" + P_1 + "{|}";
				this.m__00A0._2049(socket, text2);
				await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
			}
		}
		catch
		{
		}
	}

	public async Task _1680(global::_2006._2048 P_0, string P_1, bool P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				string text = (P_2 ? "BLOCK_AUTO_LAUNCH" : "UNLOCK_AUTO_LAUNCH");
				P_0._CommandResults._00A0(text, string.Empty);
				string text2 = text + "=" + P_1 + "{|}";
				this.m__00A0._2049(socket, text2);
				await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
			}
		}
		catch
		{
		}
	}

	public async Task _2001(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				string text = "VCAM_ENABLED";
				string text2 = (P_1 ? "true" : "false");
				P_0._CommandResults._00A0(text, string.Empty);
				string text3 = text + "=" + text2 + "{|}";
				this.m__00A0._2049(socket, text3);
				await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
			}
		}
		catch
		{
		}
	}

	public async Task _2002(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				string text = "BYPASS_JB_ENABLED";
				string text2 = (P_1 ? "true" : "false");
				P_0._CommandResults._00A0(text, string.Empty);
				string text3 = text + "=" + text2 + "{|}";
				this.m__00A0._2049(socket, text3);
				await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
			}
		}
		catch
		{
		}
	}

	public async Task<bool> _2003(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket == null)
			{
				return false;
			}
			string text = "SENSITIVE_FAKE";
			string text2 = (P_1 ? "true" : "false");
			P_0._CommandResults._00A0(text, string.Empty);
			string text3 = text + "=" + text2 + "{|}";
			this.m__00A0._2049(socket, text3);
			await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
		}
		catch
		{
		}
		return true;
	}

	public async Task<bool> _2004(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket == null)
			{
				return false;
			}
			string text = "ENABLE_FAKE_INFO";
			string text2 = (P_1 ? "true" : "false");
			P_0._CommandResults._00A0(text, string.Empty);
			string text3 = text + "=" + text2 + "{|}";
			this.m__00A0._2049(socket, text3);
			await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
		}
		catch
		{
		}
		return true;
	}

	public async Task<bool> _2005(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket == null)
			{
				return false;
			}
			string text = "BYPASS_APPSTORE_APPS";
			string text2 = (P_1 ? "true" : "false");
			P_0._CommandResults._00A0(text, string.Empty);
			string text3 = text + "=" + text2 + "{|}";
			this.m__00A0._2049(socket, text3);
			await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
		}
		catch
		{
		}
		return true;
	}

	public async Task<bool> _2006(global::_2006._2048 P_0, bool P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket == null)
			{
				return false;
			}
			string text = "BLOCK_ALL_CANOPENURL";
			string text2 = (P_1 ? "true" : "false");
			P_0._CommandResults._00A0(text, string.Empty);
			string text3 = text + "=" + text2 + "{|}";
			this.m__00A0._2049(socket, text3);
			await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
		}
		catch
		{
		}
		return true;
	}

	public async Task<bool> _2003(global::_2006._2048 P_0, string P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "TEXT_TOUCHED";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._204E(socket, P_1);
		string text2 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null)) ?? "false";
		if (!string.IsNullOrEmpty(text2))
		{
			if (bool.TryParse(text2, out var result))
			{
				return result;
			}
			if (text2.Equals("success", StringComparison.OrdinalIgnoreCase) || text2.Equals("ok", StringComparison.OrdinalIgnoreCase) || text2.Equals("true", StringComparison.OrdinalIgnoreCase))
			{
				return true;
			}
		}
		return false;
	}

	public async Task<bool> _2004(global::_2006._2048 P_0, string P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "false";
		byte[] array = global::_00A0._205A._1680(P_1);
		if (array != null)
		{
			string text2 = "IMAGE_TOUCHED";
			P_0._CommandResults._00A0(text2, string.Empty);
			global::_1680._206D._00A0(socket, 0, array);
			text = (await global::_1680._202E._00A0(P_0, text2, TimeSpan.FromSeconds(5.0), 100, default(CancellationToken), null)) ?? "false";
		}
		return text.Equals("true");
	}

	public async Task<bool> _200A(global::_2006._2048 P_0)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "ACTION_CLOSE_ADS";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2025(socket);
		return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null)) ?? "false").Equals("true");
	}

	public async Task<bool> _200B(global::_2006._2048 P_0)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return false;
		}
		if (await _00A0(P_0.Address) == null)
		{
			return false;
		}
		return (P_0._CommandResults._00A0("ACTION_CHECK_ADS") ?? "false").Equals("true");
	}

	public async Task _00A0(global::_2006._2048 P_0, bool P_1, int P_2)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			return;
		}
		try
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				string text = "TOOGLE_AUTO_CLOSE_ADS";
				string value = (P_1 ? "true" : "false");
				P_0._CommandResults._00A0(text, string.Empty);
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("=");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(";");
				defaultInterpolatedStringHandler.AppendFormatted(P_2);
				string text2 = defaultInterpolatedStringHandler.ToStringAndClear() + "{|}";
				this.m__00A0._2049(socket, text2);
				await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(3.0), 100, default(CancellationToken), null);
			}
		}
		catch
		{
		}
	}

	public async Task<bool> _2005(global::_2006._2048 P_0, string P_1)
	{
		if (!_1680(P_0, (IProgress<string>?)null) || string.IsNullOrEmpty(P_1))
		{
			return false;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			return false;
		}
		string text = "ACTION_SETTING_SERIAL";
		P_0._CommandResults._00A0(text, string.Empty);
		this.m__00A0._2025(socket);
		return ((await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(5.0), 100, default(CancellationToken), null)) ?? "false").Equals("true");
	}

	public async Task<bool> _00A0(global::_2006._2048 P_0, List<string> P_1, int P_2, int P_3, CancellationToken P_4, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null) || P_1.Count == 0)
		{
			return false;
		}
		object obj;
		if (P_1.Count <= 1)
		{
			obj = P_1[0] ?? "";
		}
		else
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 1);
			defaultInterpolatedStringHandler.AppendFormatted(P_1.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" objects");
			obj = defaultInterpolatedStringHandler.ToStringAndClear();
		}
		string value = (string)obj;
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			progress?.Report("[Checking] Không kết nối được Socket.");
			return false;
		}
		string text = "DOES_OBJECT_SHOWED";
		P_0._CommandResults._00A0(text, string.Empty);
		Dictionary<string, object> data = new Dictionary<string, object>
		{
			{
				"List_String",
				P_1
			},
			{
				"RetryTime",
				P_2
			}
		};
		string text2 = JsonConvert.SerializeObject(new MessageWrapper("DOES_OBJECT_SHOWED", data), Newtonsoft.Json.Formatting.Indented);
		this.m__00A0._2029(socket, text2);
		if (progress != null)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 2);
			defaultInterpolatedStringHandler.AppendLiteral("[Checking] Đợi ");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral(" trong ");
			defaultInterpolatedStringHandler.AppendFormatted(P_3);
			defaultInterpolatedStringHandler.AppendLiteral("s...");
			progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
		}
		try
		{
			string text3 = (await global::_1680._202E._00A0(P_0, text, TimeSpan.FromSeconds(P_3), 100, P_4, null)) ?? "false";
			progress?.Report("[Checking] Kết quả: " + text3);
			return text3.Equals("true", StringComparison.OrdinalIgnoreCase);
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[Checking] Đã bị hủy.");
			return false;
		}
		catch (Exception ex2)
		{
			progress?.Report("[Checking] Lỗi: " + ex2.Message);
			return false;
		}
	}

	public async Task<string?> _00A0(global::_2006._2048 P_0, int P_1, CancellationToken P_2, IProgress<string>? progress = null)
	{
		if (!_1680(P_0, (IProgress<string>?)null))
		{
			progress?.Report("[DumpTextScreen] Device không hợp lệ.");
			return null;
		}
		Socket socket = await _00A0(P_0.Address);
		if (socket == null)
		{
			progress?.Report("[DumpTextScreen] Không kết nối được Socket.");
			return null;
		}
		P_0._CommandResults._00A0("DUMP_TEXT_SCREEN", string.Empty);
		string text = "DUMP_TEXT_SCREEN=0{|}";
		this.m__00A0._2049(socket, text);
		if (progress != null)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(48, 1);
			defaultInterpolatedStringHandler.AppendLiteral("[DumpTextScreen] Đang dump text, đợi tối đa ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral("s...");
			progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
		}
		try
		{
			string text2 = await global::_1680._202E._00A0(P_0, "DUMP_TEXT_SCREEN", TimeSpan.FromSeconds(P_1), 100, P_2, null);
			if (string.IsNullOrEmpty(text2))
			{
				progress?.Report("[DumpTextScreen] Không nhận được kết quả (null/empty).");
				return null;
			}
			if (text2.Equals("null", StringComparison.OrdinalIgnoreCase))
			{
				progress?.Report("[DumpTextScreen] Device trả về null.");
				return null;
			}
			if (text2.Trim() == "[]")
			{
				progress?.Report("[DumpTextScreen] Không có text nào trên màn hình.");
				return "[]";
			}
			try
			{
				List<global::_1680._202D> list = JsonConvert.DeserializeObject<List<global::_1680._202D>>(text2);
				if (list == null)
				{
					progress?.Report("[DumpTextScreen] JSON parse trả về null.");
					return null;
				}
				if (progress != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(45, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[DumpTextScreen] ✅ Dump thành công: ");
					defaultInterpolatedStringHandler.AppendFormatted(list.Count);
					defaultInterpolatedStringHandler.AppendLiteral(" objects.");
					progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				return JsonConvert.SerializeObject(list, Newtonsoft.Json.Formatting.None);
			}
			catch (Newtonsoft.Json.JsonException ex)
			{
				progress?.Report("[DumpTextScreen] ❌ JSON không hợp lệ: " + ex.Message);
				return null;
			}
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[DumpTextScreen] Đã bị hủy.");
			return null;
		}
		catch (Exception ex3)
		{
			progress?.Report("[DumpTextScreen] ❌ Lỗi: " + ex3.Message);
			return null;
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, _00A0 P_1)
	{
		if (_1680(P_0, (IProgress<string>?)null))
		{
			Socket socket = await _00A0(P_0.Address);
			if (socket != null)
			{
				Dictionary<string, object> data = new Dictionary<string, object>
				{
					{
						"message",
						"SAFARI_TOOLS"
					},
					{
						"action",
						P_1
					},
					{
						"options",
						"NULL"
					}
				};
				_ = P_1;
				string text = JsonConvert.SerializeObject(new MessageWrapper("SAFARI_TOOLS", data));
				this.m__00A0._2029(socket, text);
			}
		}
	}
}
