// Original obfuscated symbol: _2000._2007 (Obfuscar string literals restored inline)
// Inferred roles: HID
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

public class _2007 : GLControl
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public _2007 _00A0;

		public SKBitmap _00A0;

		internal void _00A0()
		{
			try
			{
				_1680 obj = new _1680
				{
					_1680 = this._00A0.m__00A0.ConnAddress
				};
				string text = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "Screenshots");
				if (!Directory.Exists(text))
				{
					Directory.CreateDirectory(text);
				}
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Capture_");
				defaultInterpolatedStringHandler.AppendFormatted(obj._1680.Replace(".", "_"));
				defaultInterpolatedStringHandler.AppendLiteral("_");
				defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyyMMdd_HHmmss");
				defaultInterpolatedStringHandler.AppendLiteral(".png");
				string path = defaultInterpolatedStringHandler.ToStringAndClear();
				obj._00A0 = Path.Combine(text, path);
				using (SKImage sKImage = SKImage.FromBitmap(this._00A0))
				{
					using SKData sKData = sKImage.Encode(SKEncodedImageFormat.Png, 100);
					using FileStream target = File.OpenWrite(obj._00A0);
					sKData.SaveTo(target);
				}
				this._00A0.BeginInvoke(obj._00A0);
			}
			catch (Exception)
			{
			}
			finally
			{
				this._00A0.Dispose();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public string _00A0;

		public string _1680;

		internal void _00A0()
		{
			_2007.m__00A0?.Close();
			_2007.m__00A0 = new _2014(this._00A0, _1680);
			_2007.m__00A0.Show();
		}
	}

	private GRContext? m__00A0;

	private GRBackendRenderTarget? m__00A0;

	private SKSurface? m__00A0;

	private DeviceControlItem_v2? m__00A0;

	private readonly SKPaint m__00A0 = new SKPaint
	{
		IsAntialias = true
	};

	private readonly SKSamplingOptions m__00A0 = new SKSamplingOptions(SKFilterMode.Linear, SKMipmapMode.Linear);

	private SKPaint m__1680;

	private SKFont m__00A0;

	private SKImage? m__00A0;

	private bool m__00A0;

	private string m__00A0 = "";

	private bool m__1680;

	private SKPaint m__2000;

	private SKPaint m__2001;

	private SKFont m__1680;

	private bool m__2000;

	private float m__00A0;

	private System.Windows.Forms.Timer m__00A0;

	private static _2014? m__00A0;

	public _2007()
		: base(new GLControlSettings
		{
			Profile = ContextProfile.Compatability,
			StencilBits = 8
		})
	{
		Dock = DockStyle.Fill;
		_00A0();
		_2000();
	}

	public void _00A0(DeviceControlItem_v2 P_0)
	{
		this.m__00A0 = P_0;
		this.m__00A0.OnFrameUpdated += delegate
		{
			if (base.IsHandleCreated && !base.IsDisposed && base.Visible)
			{
				try
				{
					BeginInvoke(base.Invalidate);
				}
				catch
				{
				}
			}
		};
	}

	private void _00A0()
	{
		this.m__1680 = new SKPaint
		{
			Color = SKColors.Yellow,
			IsAntialias = true
		};
		this.m__00A0 = new SKFont
		{
			Size = 24f,
			Typeface = SKTypeface.FromFamilyName("Arial", SKFontStyle.Bold)
		};
		this.m__2000 = new SKPaint
		{
			Color = new SKColor(20, 20, 20, 160),
			IsAntialias = true,
			Style = SKPaintStyle.Fill
		};
		this.m__2001 = new SKPaint
		{
			Color = SKColors.GreenYellow,
			IsAntialias = true
		};
		this.m__1680 = new SKFont
		{
			Size = 12f,
			Typeface = SKTypeface.FromFamilyName("Arial", SKFontStyle.Normal)
		};
	}

	private void _1680()
	{
		if (this.m__00A0 != null && base.Width > 0 && base.Height > 0)
		{
			MakeCurrent();
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			GL.GetInteger(GetPName.DrawFramebufferBinding, out var data);
			this.m__00A0 = new GRBackendRenderTarget(base.Width, base.Height, 0, 8, new GRGlFramebufferInfo((uint)data, SKColorType.Rgba8888.ToGlSizedFormat()));
			this.m__00A0 = SKSurface.Create(this.m__00A0, this.m__00A0, GRSurfaceOrigin.BottomLeft, SKColorType.Rgba8888);
		}
	}

	protected override void OnLoad(EventArgs P_0)
	{
		base.OnLoad(P_0);
		if (!base.DesignMode)
		{
			MakeCurrent();
			GRGlInterface backendContext = GRGlInterface.Create();
			this.m__00A0 = GRContext.CreateGl(backendContext);
			_1680();
			Invalidate();
		}
	}

	protected override void OnResize(EventArgs P_0)
	{
		base.OnResize(P_0);
		_1680();
	}

	public void _00A0(bool P_0)
	{
		this.m__00A0 = P_0;
	}

	public void _00A0(string P_0)
	{
		this.m__00A0 = P_0;
		this.m__1680 = !string.IsNullOrEmpty(P_0);
	}

	private List<string> _00A0(string P_0, float P_1)
	{
		string[] array = P_0.Split(' ');
		List<string> list = new List<string>();
		string text = "";
		string[] array2 = array;
		foreach (string text2 in array2)
		{
			string text3 = (string.IsNullOrEmpty(text) ? text2 : (text + " " + text2));
			if (this.m__1680.MeasureText(text3) < P_1)
			{
				text = text3;
				continue;
			}
			list.Add(text);
			text = text2;
		}
		if (!string.IsNullOrEmpty(text))
		{
			list.Add(text);
		}
		return list;
	}

	protected override void OnPaint(PaintEventArgs P_0)
	{
		if (this.m__00A0 == null || this.m__00A0 == null || this.m__00A0 == null)
		{
			return;
		}
		MakeCurrent();
		this.m__00A0.ResetContext();
		SKCanvas canvas = this.m__00A0.Canvas;
		canvas.Clear(SKColors.Black);
		if (this.m__00A0)
		{
			try
			{
				canvas.DrawText("Under control", base.Width / 2, base.Height / 2, SKTextAlign.Center, this.m__00A0, this.m__1680);
				canvas.Flush();
				SwapBuffers();
				return;
			}
			catch
			{
				return;
			}
		}
		lock (this.m__00A0.BitmapLock)
		{
			float getScaleRatio = this.m__00A0.GetScaleRatio;
			SKBitmap getFrontBuffer = this.m__00A0.GetFrontBuffer;
			if (getFrontBuffer != null && !getFrontBuffer.IsEmpty && getScaleRatio > 0f)
			{
				this.m__00A0?.Dispose();
				this.m__00A0 = SKImage.FromPixels(getFrontBuffer.Info, getFrontBuffer.GetPixels(), getFrontBuffer.RowBytes);
				canvas.DrawImage(dest: new SKRect(0f, 0f, (float)getFrontBuffer.Width * getScaleRatio, (float)getFrontBuffer.Height * getScaleRatio), image: this.m__00A0, sampling: this.m__00A0, paint: this.m__00A0);
			}
		}
		if (this.m__1680 && !string.IsNullOrEmpty(this.m__00A0))
		{
			float num = (float)base.Width * 0.85f;
			float num2 = 10f;
			List<string> list = _00A0(this.m__00A0, num - num2 * 2f);
			float num3 = this.m__1680.Size * 1.5f;
			float num4 = (float)list.Count * num3 + num2 * 2f;
			float num5 = num;
			SKRect rect = new SKRect(((float)base.Width - num5) / 2f, ((float)base.Height - num4) / 2f, ((float)base.Width + num5) / 2f, ((float)base.Height + num4) / 2f);
			canvas.DrawRoundRect(rect, 12f, 12f, this.m__2000);
			float num6 = rect.Top + num2 + this.m__1680.Size;
			foreach (string item in list)
			{
				float num7 = this.m__1680.MeasureText(item, this.m__2001);
				float x = ((float)base.Width - num7) / 2f;
				canvas.DrawText(item, x, num6, this.m__1680, this.m__2001);
				num6 += num3;
			}
		}
		if (this.m__2000)
		{
			float num8 = (float)base.Width / 2f;
			float num9 = (float)base.Height / 2f;
			float num10 = (float)Math.Min(base.Width, base.Height) / 10f;
			if (num10 < 20f)
			{
				num10 = 20f;
			}
			_00A0(canvas, num8, num9, num10);
		}
		canvas.Flush();
		SwapBuffers();
	}

	public void _1680(bool P_0)
	{
		this.m__2000 = P_0;
		if (this.m__2000 && !this.m__00A0.Enabled)
		{
			this.m__00A0?.Start();
		}
		else
		{
			this.m__00A0?.Stop();
		}
	}

	private void _2000()
	{
		this.m__00A0 = new System.Windows.Forms.Timer
		{
			Interval = 33
		};
		this.m__00A0.Tick += delegate
		{
			this.m__00A0 = (this.m__00A0 + 10f) % 360f;
			if (this.m__2000)
			{
				Invalidate();
			}
		};
		base.Padding = new Padding(4);
	}

	public void _00A0(SKCanvas P_0, float P_1, float P_2, float P_3)
	{
		using SKPaint sKPaint = new SKPaint
		{
			Style = SKPaintStyle.Stroke,
			StrokeWidth = P_3 / 5f,
			IsAntialias = true,
			StrokeCap = SKStrokeCap.Round
		};
		sKPaint.Color = SKColors.Gray.WithAlpha(80);
		P_0.DrawCircle(P_1, P_2, P_3, sKPaint);
		sKPaint.Color = SKColors.DeepSkyBlue;
		SKRect oval = new SKRect(P_1 - P_3, P_2 - P_3, P_1 + P_3, P_2 + P_3);
		using SKPath sKPath = new SKPath();
		sKPath.AddArc(oval, this.m__00A0, 100f);
		P_0.DrawPath(sKPath, sKPaint);
	}

	public void _2001()
	{
		if (this.m__00A0 == null)
		{
			return;
		}
		SKBitmap sKBitmap = null;
		lock (this.m__00A0.BitmapLock)
		{
			SKBitmap getFrontBuffer = this.m__00A0.GetFrontBuffer;
			if (getFrontBuffer == null || getFrontBuffer.IsEmpty)
			{
				return;
			}
			sKBitmap = new SKBitmap();
			getFrontBuffer.CopyTo(sKBitmap);
		}
		if (sKBitmap == null)
		{
			return;
		}
		Task.Run(delegate
		{
			try
			{
				_1680 obj = new _1680();
				obj._1680 = this.m__00A0.ConnAddress;
				string text = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "Screenshots");
				if (!Directory.Exists(text))
				{
					Directory.CreateDirectory(text);
				}
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Capture_");
				defaultInterpolatedStringHandler.AppendFormatted(obj._1680.Replace(".", "_"));
				defaultInterpolatedStringHandler.AppendLiteral("_");
				defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyyMMdd_HHmmss");
				defaultInterpolatedStringHandler.AppendLiteral(".png");
				string path = defaultInterpolatedStringHandler.ToStringAndClear();
				obj._00A0 = Path.Combine(text, path);
				using (SKImage sKImage = SKImage.FromBitmap(sKBitmap))
				{
					using SKData sKData = sKImage.Encode(SKEncodedImageFormat.Png, 100);
					using FileStream target = File.OpenWrite(obj._00A0);
					sKData.SaveTo(target);
				}
				BeginInvoke(obj._00A0);
			}
			catch (Exception)
			{
			}
			finally
			{
				sKBitmap.Dispose();
			}
		});
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0)
		{
			try
			{
				if (this.m__00A0 != null)
				{
					this.m__00A0.Stop();
					this.m__00A0.Dispose();
					this.m__00A0 = null;
				}
			}
			catch
			{
			}
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
		}
		base.Dispose(P_0);
	}

	[CompilerGenerated]
	private void _2002()
	{
		if (base.IsHandleCreated && !base.IsDisposed && base.Visible)
		{
			try
			{
				BeginInvoke(base.Invalidate);
			}
			catch
			{
			}
		}
	}

	[CompilerGenerated]
	private void _00A0(object? s, EventArgs P_1)
	{
		this.m__00A0 = (this.m__00A0 + 10f) % 360f;
		if (this.m__2000)
		{
			Invalidate();
		}
	}
}
