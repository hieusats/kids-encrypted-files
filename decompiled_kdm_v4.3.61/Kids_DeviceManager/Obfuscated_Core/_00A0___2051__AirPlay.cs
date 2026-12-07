// Original obfuscated symbol: _00A0._2051 (Obfuscar string literals restored inline)
// Inferred roles: AirPlay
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

public class _2051 : IDisposable
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Action<DeviceControlItem_v2> _00A0;

		public static Action _00A0;

		public static Func<string, global::_2006._2048> _00A0;

		public static Func<global::_2006._2048, bool> _00A0;

		public static Action<Task> _00A0;

		internal void _00A0(DeviceControlItem_v2 P_0)
		{
		}

		internal void _00A0()
		{
		}

		internal global::_2006._2048 _00A0(string P_0)
		{
			return global::_1680._205E.Instance._00A0(P_0);
		}

		internal bool _00A0(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal void _00A0(Task P_0)
		{
			_ = P_0.IsFaulted;
		}

		internal _2051 _1680()
		{
			return new _2051();
		}
	}

	private static readonly Lazy<_2051> m__00A0 = new Lazy<_2051>(() => new _2051());

	private readonly ConcurrentDictionary<string, DeviceControlItem_v2> m__00A0 = new ConcurrentDictionary<string, DeviceControlItem_v2>();

	private global::_2000._2006? m__00A0;

	private string? m__00A0;

	private bool m__00A0;

	[CompilerGenerated]
	private Action<global::_2006._2048, DeviceControlItem_v2>? m__00A0;

	[CompilerGenerated]
	private Action<global::_2006._2048>? m__00A0;

	public static _2051 Instance => _2051.m__00A0.Value;

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action<global::_2006._2048, DeviceControlItem_v2>? value)
	{
		Action<global::_2006._2048, DeviceControlItem_v2> action = this.m__00A0;
		Action<global::_2006._2048, DeviceControlItem_v2> action2;
		do
		{
			action2 = action;
			Action<global::_2006._2048, DeviceControlItem_v2> value2 = (Action<global::_2006._2048, DeviceControlItem_v2>)Delegate.Combine(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action<global::_2006._2048, DeviceControlItem_v2>? value)
	{
		Action<global::_2006._2048, DeviceControlItem_v2> action = this.m__00A0;
		Action<global::_2006._2048, DeviceControlItem_v2> action2;
		do
		{
			action2 = action;
			Action<global::_2006._2048, DeviceControlItem_v2> value2 = (Action<global::_2006._2048, DeviceControlItem_v2>)Delegate.Remove(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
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

	private _2051()
	{
	}

	public async Task _00A0()
	{
		if (this.m__00A0)
		{
			return;
		}
		try
		{
			this.m__00A0 = new global::_2000._2006(this.m__00A0);
			this.m__00A0 = await this.m__00A0._00A0();
			this.m__00A0 = true;
		}
		catch (Exception)
		{
		}
	}

	public async Task _1680()
	{
		if (!this.m__00A0 || this.m__00A0 == null)
		{
			return;
		}
		try
		{
			await this.m__00A0._1680();
			this.m__00A0 = false;
		}
		catch (Exception)
		{
		}
	}

	public DeviceControlItem_v2? _00A0(global::_2006._2048 P_0, bool P_1 = true, int P_2 = 430)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (this.m__00A0.TryGetValue(P_0.Address, out DeviceControlItem_v2 value))
		{
			return value;
		}
		try
		{
			DeviceControlItem_v2 deviceControlItem_v = new DeviceControlItem_v2(P_0, P_1)
			{
				Dock = DockStyle.None,
				AutoSize = false,
				TargetScreenHeight = P_2 - 30
			};
			if (!P_1)
			{
				deviceControlItem_v.OnItemSelected += delegate
				{
				};
				deviceControlItem_v.OnFrameUpdated += delegate
				{
				};
			}
			if (!string.IsNullOrEmpty(this.m__00A0) && this.m__00A0.TryAdd(P_0.Address, deviceControlItem_v))
			{
				deviceControlItem_v.SetBonjourHost(this.m__00A0);
				this.m__00A0?.Invoke(P_0, deviceControlItem_v);
				return deviceControlItem_v;
			}
			return null;
		}
		catch (Exception)
		{
			return null;
		}
	}

	public DeviceControlItem_v2? _00A0(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		this.m__00A0.TryGetValue(P_0.Address, out DeviceControlItem_v2 value);
		return value;
	}

	public DeviceControlItem_v2? _00A0(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		this.m__00A0.TryGetValue(P_0, out DeviceControlItem_v2 value);
		return value;
	}

	public bool _1680(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return false;
		}
		if (this.m__00A0.TryRemove(P_0.Address, out DeviceControlItem_v2 value))
		{
			value.OnItemSelected -= null;
			value.OnFrameUpdated -= null;
			if (value.AirPlayRunning())
			{
				value.StopAirplayHandle();
			}
			value.Dispose();
			this.m__00A0?.Invoke(P_0);
			return true;
		}
		return false;
	}

	public void _2000()
	{
		foreach (string key in this.m__00A0.Keys)
		{
			if (this.m__00A0.TryRemove(key, out DeviceControlItem_v2 value))
			{
				value.OnItemSelected -= null;
				value.OnFrameUpdated -= null;
				if (value.AirPlayRunning())
				{
					value.StopAirplayHandle();
				}
				value.Dispose();
			}
		}
		this.m__00A0.Clear();
	}

	public async Task _2000(global::_2006._2048 P_0)
	{
		DeviceControlItem_v2 deviceControlItem_v = _00A0(P_0, true, 430);
		if (deviceControlItem_v != null)
		{
			await deviceControlItem_v.StartAirplayMirror();
		}
	}

	public void _2001(global::_2006._2048 P_0)
	{
		DeviceControlItem_v2 deviceControlItem_v = _00A0(P_0);
		if (deviceControlItem_v != null && deviceControlItem_v.AirPlayRunning())
		{
			deviceControlItem_v.StopAirplayHandle();
		}
	}

	public bool _2002(global::_2006._2048 P_0)
	{
		return _00A0(P_0)?.AirPlayRunning() ?? false;
	}

	public List<DeviceControlItem_v2> _2001()
	{
		return this.m__00A0.Values.ToList();
	}

	public List<global::_2006._2048> _2002()
	{
		return (from P_0 in this.m__00A0.Keys
			select global::_1680._205E.Instance._00A0(P_0) into P_0
			where P_0 != null
			select P_0).ToList();
	}

	public void Dispose()
	{
		_2000();
		_1680().ContinueWith(delegate(Task P_0)
		{
			_ = P_0.IsFaulted;
		});
		GC.SuppressFinalize(this);
	}
}
