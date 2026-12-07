// Original obfuscated symbol: _2006._2048 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702
// Redacted scope-excluded members: 2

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

namespace _2006;

public class _2048 : IEquatable<_2048>, IDeviceCommandResultProvider
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public ManualResetEventSlim _00A0;

		public CancellationToken _00A0;

		internal bool _00A0()
		{
			int num = 0;
			try
			{
				num = WaitHandle.WaitAny(new WaitHandle[2]
				{
					this._00A0.WaitHandle,
					this._00A0.WaitHandle
				});
			}
			catch (ObjectDisposedException)
			{
				return false;
			}
			catch (Exception)
			{
				return false;
			}
			return num == 0;
		}
	}

	private global::_1680._205B m__00A0;

	private global::_1680._205B m__1680;

	[CompilerGenerated]
	private EventHandler? m__00A0;

	[CompilerGenerated]
	private DeviceProxy? m__00A0;

	[CompilerGenerated]
	private global::_1680._205A m__00A0 = new global::_1680._205A();

	[CompilerGenerated]
	private Task m__00A0;

	[Newtonsoft.Json.JsonIgnore]
	public global::_1680._205D _00A0 = new global::_1680._205D();

	[CompilerGenerated]
	private CancellationTokenSource? m__00A0;

	[CompilerGenerated]
	private CancellationTokenSource? m__1680;

	[CompilerGenerated]
	private CancellationTokenSource? m__2000;

	[CompilerGenerated]
	private CancellationTokenSource? m__2001;

	[CompilerGenerated]
	private CancellationTokenSource? m__2002;

	public ManualResetEventSlim _00A0 = new ManualResetEventSlim(initialState: true);

	[CompilerGenerated]
	private bool m__00A0;

	[CompilerGenerated]
	private bool m__1680;

	[CompilerGenerated]
	private bool m__2000 = true;

	[CompilerGenerated]
	private int m__00A0;

	[CompilerGenerated]
	private int m__1680;

	[CompilerGenerated]
	private double m__00A0;

	[CompilerGenerated]
	private int m__2000;

	[CompilerGenerated]
	private int m__2001;

	[CompilerGenerated]
	private bool m__2001;

	[CompilerGenerated]
	private int m__2002;

	[CompilerGenerated]
	private string? m__00A0;

	[CompilerGenerated]
	private string m__1680;

	[CompilerGenerated]
	private string m__2000 = string.Empty;

	[CompilerGenerated]
	private string? m__2001 = string.Empty;

	[CompilerGenerated]
	private string m__2002 = string.Empty;

	[CompilerGenerated]
	private string m__2003 = string.Empty;

	[CompilerGenerated]
	private string _2004 = string.Empty;

	[CompilerGenerated]
	private string _2005 = string.Empty;

	[CompilerGenerated]
	private int m__2003;

	[CompilerGenerated]
	private bool m__2002 = true;

	[CompilerGenerated]
	private string? _2006 = string.Empty;

	[CompilerGenerated]
	private int _2004;

	[CompilerGenerated]
	private bool m__2003 = true;

	[CompilerGenerated]
	private global::_1680._2052._00A0? m__00A0;

	[CompilerGenerated]
	private global::_1680._2052._2000? m__00A0;

	[CompilerGenerated]
	private string? _2007 = string.Empty;

	[CompilerGenerated]
	private int? m__00A0;

	[CompilerGenerated]
	private string? _2008;

	[CompilerGenerated]
	private string? _2009 = string.Empty;

	[CompilerGenerated]
	private string? _200A = string.Empty;

	[CompilerGenerated]
	private string _200B = string.Empty;

	[CompilerGenerated]
	private List<AppDetail>? m__00A0;

	[CompilerGenerated]
	private bool _2004;

	[CompilerGenerated]
	private bool _2005 = true;

	[CompilerGenerated]
	private string _2010 = string.Empty;

	[CompilerGenerated]
	private global::_1680._203E m__00A0 = new global::_1680._203E();

	[CompilerGenerated]
	private bool _2006;

	[CompilerGenerated]
	private bool _2007;

	public global::_1680._205B Status
	{
		get
		{
			return this.m__1680;
		}
		set
		{
			if (this.m__1680 != _205B)
			{
				this.m__1680 = _205B;
				this.m__00A0?.Invoke(this, EventArgs.Empty);
			}
		}
	}

	[Newtonsoft.Json.JsonIgnore]
	public DeviceProxy? _DeviceProxy
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = deviceProxy;
		}
	}

	[Newtonsoft.Json.JsonIgnore]
	public global::_1680._205A _CommandResults
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = _205A;
		}
	}

	public Task DeviceCurrentTask
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = task;
		}
	}

	public CancellationTokenSource? CtsConnection
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = cancellationTokenSource;
		}
	}

	public CancellationTokenSource? CtsAutoLead
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		set
		{
			this.m__1680 = cancellationTokenSource;
		}
	}

	public CancellationTokenSource? CtsAutoRRS
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		set
		{
			this.m__2000 = cancellationTokenSource;
		}
	}

	public CancellationTokenSource? CtsAutoProxy
	{
		[CompilerGenerated]
		get
		{
			return this.m__2001;
		}
		[CompilerGenerated]
		set
		{
			this.m__2001 = cancellationTokenSource;
		}
	}

	public CancellationTokenSource? CtsAutomationScripts
	{
		[CompilerGenerated]
		get
		{
			return this.m__2002;
		}
		[CompilerGenerated]
		set
		{
			this.m__2002 = cancellationTokenSource;
		}
	}

	public bool DeviceConnecting
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = flag;
		}
	}

	public bool DeviceAuthorsing
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		set
		{
			this.m__1680 = flag;
		}
	}

	public bool IsFirstConnecting
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		set
		{
			this.m__2000 = flag;
		}
	}

	public int RunCompleteCount
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = num;
		}
	}

	public int BackupCompleteCount
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		set
		{
			this.m__1680 = num;
		}
	}

	public double BackupRateCount
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = num;
		}
	}

	public int TotalRRSCount
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		set
		{
			this.m__2000 = num;
		}
	}

	public int RunRRSCompleteCount
	{
		[CompilerGenerated]
		get
		{
			return this.m__2001;
		}
		[CompilerGenerated]
		set
		{
			this.m__2001 = num;
		}
	}

	public bool IsSelected
	{
		[CompilerGenerated]
		get
		{
			return this.m__2001;
		}
		[CompilerGenerated]
		set
		{
			this.m__2001 = flag;
		}
	}

	public int AutoIncrementId
	{
		[CompilerGenerated]
		get
		{
			return this.m__2002;
		}
		[CompilerGenerated]
		set
		{
			this.m__2002 = num;
		}
	}

	public string? Messageinfo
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

	public required string Address
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		set
		{
			this.m__1680 = text;
		}
	}

	public string LastAppLaunch
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		set
		{
			this.m__2000 = text;
		}
	}

	public string? DaemonVersion
	{
		[CompilerGenerated]
		get
		{
			return this.m__2001;
		}
		[CompilerGenerated]
		set
		{
			this.m__2001 = text;
		}
	}

	public string Name
	{
		[CompilerGenerated]
		get
		{
			return this.m__2002;
		}
		[CompilerGenerated]
		set
		{
			this.m__2002 = text;
		}
	}

	public string Model
	{
		[CompilerGenerated]
		get
		{
			return this.m__2003;
		}
		[CompilerGenerated]
		set
		{
			this.m__2003 = text;
		}
	}

	public string DeviceID
	{
		[CompilerGenerated]
		get
		{
			return this._2004;
		}
		[CompilerGenerated]
		set
		{
			this._2004 = text;
		}
	}

	public string DeviceSerial
	{
		[CompilerGenerated]
		get
		{
			return this._2005;
		}
		[CompilerGenerated]
		set
		{
			this._2005 = text;
		}
	}

	public int FreeMemory
	{
		[CompilerGenerated]
		get
		{
			return this.m__2003;
		}
		[CompilerGenerated]
		set
		{
			this.m__2003 = num;
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'public bool IsDeviceExpired' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public string? ExpireDate' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public int CounterLimitedError
	{
		[CompilerGenerated]
		get
		{
			return this._2004;
		}
		[CompilerGenerated]
		set
		{
			this._2004 = num;
		}
	}

	public bool ShouldContinueAutoTask
	{
		[CompilerGenerated]
		get
		{
			return this.m__2003;
		}
		[CompilerGenerated]
		set
		{
			this.m__2003 = flag;
		}
	}

	[Newtonsoft.Json.JsonIgnore]
	public global::_1680._2052._00A0? RequestOption
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = obj;
		}
	}

	[Newtonsoft.Json.JsonIgnore]
	public global::_1680._2052._2000? Info
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = obj;
		}
	}

	public string? CmdInfo
	{
		[CompilerGenerated]
		get
		{
			return this._2007;
		}
		[CompilerGenerated]
		set
		{
			this._2007 = text;
		}
	}

	public int? CheckCount
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = num;
		}
	}

	public string? ProxyRefreshURL
	{
		[CompilerGenerated]
		get
		{
			return _2008;
		}
		[CompilerGenerated]
		set
		{
			_2008 = text;
		}
	}

	public string? ProxyIPAddress
	{
		[CompilerGenerated]
		get
		{
			return _2009;
		}
		[CompilerGenerated]
		set
		{
			_2009 = text;
		}
	}

	public string? CmdProps
	{
		[CompilerGenerated]
		get
		{
			return _200A;
		}
		[CompilerGenerated]
		set
		{
			_200A = text;
		}
	}

	public string CmdGsm
	{
		[CompilerGenerated]
		get
		{
			return _200B;
		}
		[CompilerGenerated]
		set
		{
			_200B = text;
		}
	}

	[Newtonsoft.Json.JsonIgnore]
	public List<AppDetail>? ListPackageSelected
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = value;
		}
	}

	public bool isAppListValid
	{
		[CompilerGenerated]
		get
		{
			return _2004;
		}
		[CompilerGenerated]
		set
		{
			_2004 = flag;
		}
	}

	public bool IsGettingCapture
	{
		[CompilerGenerated]
		get
		{
			return _2005;
		}
		[CompilerGenerated]
		set
		{
			_2005 = flag;
		}
	}

	public string CurrentAppleID
	{
		[CompilerGenerated]
		get
		{
			return _2010;
		}
		[CompilerGenerated]
		set
		{
			_2010 = text;
		}
	}

	public global::_1680._203E CurrentAccountSet
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = _203E;
		}
	}

	public bool ShouldBackupFromMachine
	{
		[CompilerGenerated]
		get
		{
			return _2006;
		}
		[CompilerGenerated]
		set
		{
			_2006 = flag;
		}
	}

	public bool AutoReconnect
	{
		[CompilerGenerated]
		get
		{
			return _2007;
		}
		[CompilerGenerated]
		set
		{
			_2007 = flag;
		}
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__00A0;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__00A0;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	public string? GetCommandResult(string P_0)
	{
		return _CommandResults._00A0(P_0);
	}

	public void _00A0()
	{
		this._00A0.Reset();
	}

	public void _1680()
	{
		this._00A0.Set();
	}

	public void _2000()
	{
		CtsAutoLead?.Cancel();
		CtsAutoRRS?.Cancel();
		CtsAutoProxy?.Cancel();
		CtsAutomationScripts?.Cancel();
	}

	public void _2001()
	{
		CtsAutoLead?.Dispose();
		CtsAutoLead = null;
		CtsAutoRRS?.Dispose();
		CtsAutoRRS = null;
		CtsAutoProxy?.Dispose();
		CtsAutoProxy = null;
		CtsAutomationScripts?.Dispose();
		CtsAutomationScripts = null;
	}

	private static Task<bool> _00A0(ManualResetEventSlim P_0, CancellationToken P_1)
	{
		return Task.Run(delegate
		{
			int num = 0;
			try
			{
				num = WaitHandle.WaitAny(new WaitHandle[2] { P_0.WaitHandle, P_1.WaitHandle });
			}
			catch (ObjectDisposedException)
			{
				return false;
			}
			catch (Exception)
			{
				return false;
			}
			return num == 0;
		}, P_1);
	}

	public async Task _00A0(CancellationToken P_0 = default(CancellationToken))
	{
		if (P_0 == default(CancellationToken))
		{
			return;
		}
		try
		{
			await _00A0(this._00A0, P_0);
			P_0.ThrowIfCancellationRequested();
		}
		catch (TaskCanceledException)
		{
		}
		catch (Exception)
		{
		}
	}

	public async Task<bool> _2002()
	{
		try
		{
			if (!global::_1680._206D.SocketInstance._00A0.TryGetValue(Address, out Socket value) || value == null || !value.Connected)
			{
				return await global::_1680._202A._00A0(this, (IProgress<string>)null);
			}
		}
		catch (Exception)
		{
		}
		return true;
	}

	public bool _2003()
	{
		if (Status != global::_1680._205B._2000 && Status != global::_1680._205B._2001)
		{
			return Status == global::_1680._205B._2003;
		}
		return true;
	}

	public bool Equals(_2048 P_0)
	{
		return Address == P_0.Address;
	}

	public override bool Equals(object P_0)
	{
		return Equals(P_0 as _2048);
	}
}
