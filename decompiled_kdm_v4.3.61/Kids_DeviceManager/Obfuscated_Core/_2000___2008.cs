// Original obfuscated symbol: _2000._2008 (Obfuscar string literals restored inline)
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

namespace _2000;

public class _2008 : GLControl
{
	private GRContext? m__00A0;

	private GRBackendRenderTarget? m__00A0;

	private SKSurface? m__00A0;

	private DeviceControlItem? m__00A0;

	public void _00A0(DeviceControlItem P_0)
	{
		this.m__00A0 = P_0;
		P_0.OnFrameUpdated += delegate
		{
			if (!base.IsDisposed && base.IsHandleCreated)
			{
				try
				{
					BeginInvoke(delegate
					{
						Invalidate();
					});
				}
				catch
				{
				}
			}
		};
	}

	public _2008()
		: base(new GLControlSettings
		{
			Profile = ContextProfile.Compatability,
			StencilBits = 8
		})
	{
		Dock = DockStyle.Fill;
	}

	protected override void OnLoad(EventArgs P_0)
	{
		base.OnLoad(P_0);
		if (!base.DesignMode)
		{
			MakeCurrent();
			GRGlInterface backendContext = GRGlInterface.Create();
			this.m__00A0 = GRContext.CreateGl(backendContext);
		}
	}

	protected override void OnResize(EventArgs P_0)
	{
		base.OnResize(P_0);
		if (!base.DesignMode && this.m__00A0 != null && base.Width > 0 && base.Height > 0)
		{
			MakeCurrent();
			GL.Viewport(0, 0, base.Width, base.Height);
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			GL.GetInteger(GetPName.DrawFramebufferBinding, out var data);
			this.m__00A0 = new GRBackendRenderTarget(base.Width, base.Height, 0, 8, new GRGlFramebufferInfo((uint)data, SKColorType.Rgba8888.ToGlSizedFormat()));
			this.m__00A0 = SKSurface.Create(this.m__00A0, this.m__00A0, GRSurfaceOrigin.BottomLeft, SKColorType.Rgba8888);
		}
	}

	protected override void OnPaint(PaintEventArgs P_0)
	{
		if (base.DesignMode || this.m__00A0 == null || this.m__00A0 == null || this.m__00A0 == null)
		{
			P_0.Graphics.Clear(System.Drawing.Color.Black);
			return;
		}
		MakeCurrent();
		SKCanvas canvas = this.m__00A0.Canvas;
		canvas.Clear(SKColors.Black);
		canvas.Flush();
		this.m__00A0.Flush();
		SwapBuffers();
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0)
		{
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
		}
		base.Dispose(P_0);
	}

	[CompilerGenerated]
	private void _00A0()
	{
		if (base.IsDisposed || !base.IsHandleCreated)
		{
			return;
		}
		try
		{
			BeginInvoke(delegate
			{
				Invalidate();
			});
		}
		catch
		{
		}
	}

	[CompilerGenerated]
	private void _1680()
	{
		Invalidate();
	}
}
