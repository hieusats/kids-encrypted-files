// Original obfuscated symbol: _00A0._2001 (Obfuscar string literals restored inline)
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

public class _2001 : IDisposable
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public _2001 _00A0;

		public string _00A0;

		public int _00A0;

		public VncClientConnectOptions _00A0;

		internal void _00A0()
		{
			this._00A0.m__00A0.Connect(this._00A0, this._00A0, this._00A0);
		}
	}

	private VncClient m__00A0;

	[CompilerGenerated]
	private EventHandler m__00A0;

	[CompilerGenerated]
	private EventHandler<string> m__00A0;

	private readonly SKControl m__00A0;

	private readonly object m__00A0 = new object();

	private SKImage m__00A0;

	private int m__00A0;

	private int m__1680;

	private bool m__00A0;

	private byte[] m__00A0;

	private static readonly MethodInfo m__00A0 = typeof(VncClient).GetMethod("SendFramebufferUpdateRequest", BindingFlags.Instance | BindingFlags.Public | BindingFlags.NonPublic, null, new Type[1] { typeof(bool) }, null);

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler P_0)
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
	public void _1680(EventHandler P_0)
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

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<string> P_0)
	{
		EventHandler<string> eventHandler = this.m__00A0;
		EventHandler<string> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<string> value = (EventHandler<string>)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<string> P_0)
	{
		EventHandler<string> eventHandler = this.m__00A0;
		EventHandler<string> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<string> value = (EventHandler<string>)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	public _2001(SKControl P_0)
	{
		this.m__00A0 = P_0;
		this.m__00A0.PaintSurface += _00A0;
		this.m__00A0 = this.m__00A0.Width;
		this.m__1680 = this.m__00A0.Height;
		this.m__00A0 = new VncClient
		{
			MaxUpdateRate = 15.0
		};
	}

	public async Task _00A0(string P_0, int P_1 = 5900)
	{
		try
		{
			this.m__00A0.FramebufferChanged += _00A0;
			VncClientConnectOptions options = new VncClientConnectOptions
			{
				ShareDesktop = true
			};
			Task task = Task.Run(delegate
			{
				this.m__00A0.Connect(P_0, P_1, options);
			});
			Task task2 = Task.Delay(TimeSpan.FromSeconds(10.0));
			if (await Task.WhenAny(task, task2) == task2)
			{
				this.m__00A0?.Invoke(this, "Connection timed out.");
				return;
			}
			await task;
			this.m__00A0?.Invoke(this, EventArgs.Empty);
		}
		catch (Exception ex)
		{
			this.m__00A0?.Invoke(this, ex.Message);
		}
	}

	public bool _00A0()
	{
		return this.m__00A0;
	}

	public void _1680()
	{
		lock (this.m__00A0)
		{
			this.m__00A0 = true;
		}
	}

	public void _2000()
	{
		lock (this.m__00A0)
		{
			this.m__00A0 = false;
		}
		if (this.m__00A0 != null && this.m__00A0.IsConnected && global::_00A0._2001.m__00A0 != null)
		{
			global::_00A0._2001.m__00A0.Invoke(this.m__00A0, new object[1] { false });
			this.m__00A0.BeginInvoke(delegate
			{
				this.m__00A0.Invalidate();
			});
		}
	}

	public void _2001()
	{
		this.m__00A0 = true;
		this.m__00A0?.Close();
		lock (this.m__00A0)
		{
			this.m__00A0?.Dispose();
			this.m__00A0 = null;
		}
	}

	private unsafe void _00A0(object P_0, EventArgs P_1)
	{
		if (this.m__00A0)
		{
			return;
		}
		VncFramebuffer framebuffer = this.m__00A0.Framebuffer;
		if (framebuffer == null)
		{
			return;
		}
		int width = framebuffer.Width;
		int height = framebuffer.Height;
		byte[] buffer = framebuffer.GetBuffer();
		if (this.m__00A0 == null || this.m__00A0.Length != buffer.Length)
		{
			this.m__00A0 = new byte[buffer.Length];
		}
		System.Buffer.BlockCopy(buffer, 0, this.m__00A0, 0, buffer.Length);
		SKImageInfo info = new SKImageInfo(width, height, SKColorType.Bgra8888, SKAlphaType.Opaque);
		fixed (byte* pixels = this.m__00A0)
		{
			SKImage sKImage = SKImage.FromPixels(info, (nint)pixels, info.RowBytes);
			lock (this.m__00A0)
			{
				this.m__00A0?.Dispose();
				this.m__00A0 = sKImage;
			}
		}
		this.m__00A0.Invalidate();
	}

	private void _00A0(object P_0, SKPaintSurfaceEventArgs P_1)
	{
		SKCanvas canvas = P_1.Surface.Canvas;
		SKImage sKImage;
		lock (this.m__00A0)
		{
			sKImage = this.m__00A0;
		}
		if (sKImage == null)
		{
			return;
		}
		using (new SKPaint
		{
			IsAntialias = false
		})
		{
			SKRect dest = new SKRect(0f, 0f, this.m__00A0, this.m__1680);
			canvas.DrawImage(sKImage, dest);
		}
	}

	public void Dispose()
	{
		this.m__00A0.PaintSurface -= _00A0;
		lock (this.m__00A0)
		{
			this.m__00A0?.Dispose();
			this.m__00A0 = null;
		}
		this.m__00A0?.Dispose();
	}

	[CompilerGenerated]
	private void _2002()
	{
		this.m__00A0.Invalidate();
	}
}
