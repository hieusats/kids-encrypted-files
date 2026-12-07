// Original obfuscated symbol: _00A0._2024 (Obfuscar string literals restored inline)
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

namespace _00A0;

public class _2024 : System.Windows.Forms.Panel
{
	private readonly System.Windows.Forms.Timer m__00A0 = new System.Windows.Forms.Timer();

	[CompilerGenerated]
	private EventHandler<bool>? m__00A0;

	[CompilerGenerated]
	private int m__00A0 = 280;

	[CompilerGenerated]
	private int m__1680 = 5;

	[CompilerGenerated]
	private int m__2000 = 35;

	private bool m__00A0;

	private IContainer m__00A0;

	public int ExpandedWidth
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

	public int PeekWidth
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

	public int AnimationSpeed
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

	private float DpiScale
	{
		get
		{
			if (base.DeviceDpi <= 0)
			{
				return 1f;
			}
			return (float)base.DeviceDpi / 96f;
		}
	}

	public int ActualExpandedWidth => (int)((float)ExpandedWidth * DpiScale);

	public int ActualPeekWidth => (int)((float)PeekWidth * DpiScale);

	public int ActualAnimationSpeed => Math.Max(1, (int)((float)AnimationSpeed * DpiScale));

	private int ExpandedLeft
	{
		get
		{
			if (base.Parent == null)
			{
				return 0;
			}
			return base.Parent.ClientSize.Width - ActualExpandedWidth;
		}
	}

	private int CollapsedLeft
	{
		get
		{
			if (base.Parent == null)
			{
				return 0;
			}
			return base.Parent.ClientSize.Width - ActualPeekWidth;
		}
	}

	public bool IsExpanded => this.m__00A0;

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<bool>? P_0)
	{
		EventHandler<bool> eventHandler = this.m__00A0;
		EventHandler<bool> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<bool> value = (EventHandler<bool>)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<bool>? P_0)
	{
		EventHandler<bool> eventHandler = this.m__00A0;
		EventHandler<bool> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<bool> value = (EventHandler<bool>)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	public _2024()
	{
		DoubleBuffered = true;
		Anchor = AnchorStyles.Top | AnchorStyles.Bottom;
		this.m__00A0.Interval = 10;
		this.m__00A0.Tick += _00A0;
	}

	public void _00A0()
	{
		if (base.Parent != null)
		{
			base.Width = ActualExpandedWidth;
			base.Height = base.Parent.ClientSize.Height;
			base.Left = CollapsedLeft;
			this.m__00A0 = false;
		}
	}

	public void _1680()
	{
		if (!this.m__00A0.Enabled)
		{
			this.m__00A0.Start();
		}
	}

	private void _00A0(object? sender, EventArgs P_1)
	{
		if (!this.m__00A0)
		{
			base.Left -= AnimationSpeed;
			if (base.Left <= ExpandedLeft)
			{
				base.Left = ExpandedLeft;
				this.m__00A0 = true;
				this.m__00A0.Stop();
				this.m__00A0?.Invoke(this, e: true);
			}
		}
		else
		{
			base.Left += AnimationSpeed;
			if (base.Left >= CollapsedLeft)
			{
				base.Left = CollapsedLeft;
				this.m__00A0 = false;
				this.m__00A0.Stop();
				this.m__00A0?.Invoke(this, e: false);
			}
		}
		base.Parent?.PerformLayout();
	}

	protected override void OnParentChanged(EventArgs P_0)
	{
		base.OnParentChanged(P_0);
		if (base.Parent != null)
		{
			base.Height = base.Parent.ClientSize.Height;
			base.Width = ActualExpandedWidth;
			base.Parent.Resize -= _1680;
			base.Parent.Resize += _1680;
			_2000();
		}
	}

	private void _1680(object? sender, EventArgs P_1)
	{
		if (base.Parent != null)
		{
			base.Height = base.Parent.ClientSize.Height;
			base.Width = ActualExpandedWidth;
			_2000();
		}
	}

	public void _2000()
	{
		if (base.Parent != null && !this.m__00A0.Enabled)
		{
			base.Left = (this.m__00A0 ? ExpandedLeft : CollapsedLeft);
		}
	}

	protected override void OnDpiChangedAfterParent(EventArgs P_0)
	{
		base.OnDpiChangedAfterParent(P_0);
		base.Width = ActualExpandedWidth;
		_2000();
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0 && this.m__00A0 != null)
		{
			this.m__00A0.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _2001()
	{
		this.m__00A0 = new Container();
	}
}
