// Original obfuscated symbol: _1680._2014 (Obfuscar string literals restored inline)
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

public class _2014<_00A0> : IDisposable
{
	private ConcurrentBag<_00A0> m__00A0;

	private DateTime m__00A0;

	private readonly System.Threading.Timer m__00A0;

	private readonly TimeSpan m__00A0;

	private readonly object m__00A0 = new object();

	private bool m__00A0;

	[CompilerGenerated]
	private Action m__00A0;

	public int Count
	{
		get
		{
			lock (this._00A0)
			{
				return this._00A0.Count;
			}
		}
	}

	public DateTime LastAddTime
	{
		get
		{
			lock (this._00A0)
			{
				return this._00A0;
			}
		}
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action P_0)
	{
		Action action = this._00A0;
		Action action2;
		do
		{
			action2 = action;
			Action value = (Action)Delegate.Combine(action2, P_0);
			action = Interlocked.CompareExchange(ref this._00A0, value, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action P_0)
	{
		Action action = this._00A0;
		Action action2;
		do
		{
			action2 = action;
			Action value = (Action)Delegate.Remove(action2, P_0);
			action = Interlocked.CompareExchange(ref this._00A0, value, action2);
		}
		while ((object)action != action2);
	}

	public _2014(TimeSpan P_0)
	{
		this._00A0 = new ConcurrentBag<_00A0>();
		this._00A0 = DateTime.MinValue;
		this._00A0 = P_0;
		this._00A0 = new System.Threading.Timer(this._00A0, null, TimeSpan.FromSeconds(5.0), TimeSpan.FromSeconds(5.0));
	}

	public _2014()
		: this(TimeSpan.FromSeconds(30.0))
	{
	}

	public void _00A0(_00A0 P_0)
	{
		lock (this._00A0)
		{
			this._00A0.Add(P_0);
			this._00A0 = DateTime.Now;
		}
	}

	public bool _00A0(out _00A0 P_0)
	{
		return this._00A0.TryTake(out P_0);
	}

	public List<_00A0> _00A0()
	{
		lock (this._00A0)
		{
			return this._00A0.ToList();
		}
	}

	public void _1680()
	{
		lock (this._00A0)
		{
			_ = this._00A0.Count;
			this._00A0 = new ConcurrentBag<_00A0>();
			this._00A0 = DateTime.MinValue;
		}
	}

	private void _00A0(object P_0)
	{
		lock (this._00A0)
		{
			if (!(this._00A0 == DateTime.MinValue) && DateTime.Now - this._00A0 > this._00A0)
			{
				_ = this._00A0.Count;
				this._00A0 = new ConcurrentBag<_00A0>();
				this._00A0 = DateTime.MinValue;
				this._00A0?.Invoke();
			}
		}
	}

	public void _2000()
	{
		lock (this._00A0)
		{
			this._00A0 = DateTime.Now;
		}
	}

	public void Dispose()
	{
		if (!this._00A0)
		{
			this._00A0?.Dispose();
			this._00A0 = true;
		}
	}
}
