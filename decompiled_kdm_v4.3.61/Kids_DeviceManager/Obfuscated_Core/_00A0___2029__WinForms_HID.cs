// Original obfuscated symbol: _00A0._2029 (Obfuscar string literals restored inline)
// Inferred roles: WinForms, HID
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

public class _2029 : UserControl
{
	private SKBitmap? m__00A0;

	private Bitmap? m__00A0;

	private System.Drawing.Point m__00A0;

	private Rectangle m__00A0;

	private Rectangle m__1680;

	private bool m__00A0;

	private System.Drawing.Pen? m__00A0;

	private readonly global::_2006._2048 m__00A0;

	[CompilerGenerated]
	private Action<Rectangle, SKBitmap>? m__00A0;

	[CompilerGenerated]
	private Action? m__00A0;

	private IContainer m__00A0;

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action<Rectangle, SKBitmap>? value)
	{
		Action<Rectangle, SKBitmap> action = this.m__00A0;
		Action<Rectangle, SKBitmap> action2;
		do
		{
			action2 = action;
			Action<Rectangle, SKBitmap> value2 = (Action<Rectangle, SKBitmap>)Delegate.Combine(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action<Rectangle, SKBitmap>? value)
	{
		Action<Rectangle, SKBitmap> action = this.m__00A0;
		Action<Rectangle, SKBitmap> action2;
		do
		{
			action2 = action;
			Action<Rectangle, SKBitmap> value2 = (Action<Rectangle, SKBitmap>)Delegate.Remove(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action? P_0)
	{
		Action action = this.m__00A0;
		Action action2;
		do
		{
			action2 = action;
			Action value = (Action)Delegate.Combine(action2, P_0);
			action = Interlocked.CompareExchange(ref this.m__00A0, value, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action? P_0)
	{
		Action action = this.m__00A0;
		Action action2;
		do
		{
			action2 = action;
			Action value = (Action)Delegate.Remove(action2, P_0);
			action = Interlocked.CompareExchange(ref this.m__00A0, value, action2);
		}
		while ((object)action != action2);
	}

	public _2029(global::_2006._2048 P_0, SKBitmap? backgroundImage)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = backgroundImage;
		if (this.m__00A0 != null)
		{
			this.m__00A0 = _00A0(this.m__00A0);
		}
		Dock = DockStyle.Fill;
		BackColor = System.Drawing.Color.Black;
		DoubleBuffered = true;
		SetStyle(ControlStyles.UserPaint | ControlStyles.ResizeRedraw | ControlStyles.AllPaintingInWmPaint | ControlStyles.DoubleBuffer | ControlStyles.OptimizedDoubleBuffer, value: true);
		UpdateStyles();
		base.MouseDown += _00A0;
		base.MouseMove += _1680;
		base.MouseUp += _2000;
		base.Paint += _00A0;
		base.KeyDown += _00A0;
		Cursor = Cursors.Cross;
		Focus();
		base.TabStop = true;
	}

	protected override void OnPaintBackground(PaintEventArgs P_0)
	{
		using (SolidBrush brush = new SolidBrush(System.Drawing.Color.Black))
		{
			P_0.Graphics.FillRectangle(brush, base.ClientRectangle);
		}
		if (this.m__00A0 != null)
		{
			P_0.Graphics.DrawImage(this.m__00A0, base.ClientRectangle);
		}
	}

	private void _00A0(object? sender, PaintEventArgs P_1)
	{
		if (!this.m__00A0.IsEmpty)
		{
			Graphics graphics = P_1.Graphics;
			graphics.SmoothingMode = SmoothingMode.AntiAlias;
			graphics.InterpolationMode = InterpolationMode.HighQualityBicubic;
			graphics.PixelOffsetMode = PixelOffsetMode.Half;
			graphics.CompositingQuality = CompositingQuality.HighQuality;
			if (this.m__00A0 != null)
			{
				graphics.DrawImage(this.m__00A0, base.ClientRectangle);
			}
			using (System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.FromArgb(255, 255, 215, 0), 1.5f))
			{
				pen.Alignment = PenAlignment.Inset;
				graphics.DrawRectangle(pen, this.m__00A0);
			}
			_00A0(graphics);
		}
	}

	protected override void OnResize(EventArgs P_0)
	{
		base.OnResize(P_0);
		Invalidate();
	}

	private void _00A0(Graphics P_0)
	{
		int num = 6;
		int num2 = num / 2;
		int num3 = this.m__00A0.Left + 1;
		int num4 = this.m__00A0.Top + 1;
		int num5 = this.m__00A0.Right - 1;
		int num6 = this.m__00A0.Bottom - 1;
		using (System.Drawing.Brush brush = new SolidBrush(System.Drawing.Color.FromArgb(255, 255, 215, 0)))
		{
			using System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.White, 1f);
			P_0.FillRectangle(brush, num3 - num2, num4 - num2, num, num);
			P_0.DrawRectangle(pen, num3 - num2, num4 - num2, num, num);
			P_0.FillRectangle(brush, num5 - num2, num4 - num2, num, num);
			P_0.DrawRectangle(pen, num5 - num2, num4 - num2, num, num);
			P_0.FillRectangle(brush, num3 - num2, num6 - num2, num, num);
			P_0.DrawRectangle(pen, num3 - num2, num6 - num2, num, num);
			P_0.FillRectangle(brush, num5 - num2, num6 - num2, num, num);
			P_0.DrawRectangle(pen, num5 - num2, num6 - num2, num, num);
		}
		using Font font = new Font("Segoe UI", 8f, System.Drawing.FontStyle.Bold);
		using System.Drawing.Brush brush2 = new SolidBrush(System.Drawing.Color.FromArgb(255, 255, 215, 0));
		using System.Drawing.Brush brush3 = new SolidBrush(System.Drawing.Color.FromArgb(160, 0, 0, 0));
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
		defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.Width);
		defaultInterpolatedStringHandler.AppendLiteral("×");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.Height);
		string text = defaultInterpolatedStringHandler.ToStringAndClear();
		SizeF sizeF = P_0.MeasureString(text, font);
		float num7 = this.m__00A0.Left + 6;
		float num8 = (float)this.m__00A0.Top - sizeF.Height - 6f;
		if (num8 < 0f)
		{
			num8 = this.m__00A0.Bottom + 6;
		}
		RectangleF rect = new RectangleF(num7 - 2f, num8 - 2f, sizeF.Width + 4f, sizeF.Height + 4f);
		P_0.FillRectangle(brush3, rect);
		P_0.DrawString(text, font, brush2, num7, num8);
	}

	private static Bitmap? _00A0(SKBitmap P_0)
	{
		if (P_0 == null)
		{
			return null;
		}
		using SKImage sKImage = SKImage.FromBitmap(P_0);
		using SKData sKData = sKImage.Encode(SKEncodedImageFormat.Png, 100);
		using Stream stream = sKData.AsStream();
		return new Bitmap(stream);
	}

	private void _00A0(object? sender, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Left)
		{
			this.m__00A0 = true;
			this.m__00A0 = P_1.Location;
			this.m__00A0 = new Rectangle(P_1.Location, new System.Drawing.Size(0, 0));
			this.m__1680 = Rectangle.Empty;
			base.Capture = true;
		}
	}

	private void _1680(object? sender, MouseEventArgs P_1)
	{
		if (this.m__00A0)
		{
			this.m__1680 = this.m__00A0;
			int x = Math.Min(this.m__00A0.X, P_1.Location.X);
			int y = Math.Min(this.m__00A0.Y, P_1.Location.Y);
			int width = Math.Abs(this.m__00A0.X - P_1.Location.X);
			int height = Math.Abs(this.m__00A0.Y - P_1.Location.Y);
			this.m__00A0 = new Rectangle(x, y, width, height);
			Rectangle rc = Rectangle.Union(this.m__1680, this.m__00A0);
			rc.Inflate(10, 10);
			Invalidate(rc);
		}
	}

	private async void _2000(object? sender, MouseEventArgs P_1)
	{
		base.Capture = false;
		this.m__00A0 = false;
		if (this.m__00A0 == null || this.m__00A0 == null)
		{
			this.m__00A0 = Rectangle.Empty;
			Invalidate();
			return;
		}
		if (this.m__00A0.Width < 10 || this.m__00A0.Height < 10)
		{
			this.m__00A0 = Rectangle.Empty;
			Invalidate();
			return;
		}
		float num = (float)this.m__00A0.Width / (float)base.Width;
		float num2 = (float)this.m__00A0.Height / (float)base.Height;
		int num3 = (int)((float)this.m__00A0.X * num);
		int num4 = (int)((float)this.m__00A0.Y * num2);
		int num5 = (int)((float)this.m__00A0.Width * num);
		int num6 = (int)((float)this.m__00A0.Height * num2);
		StatusService.Instance.Report("Capturing screenshot from device...");
		try
		{
			Task<byte[]> task = _204E.Instance._00A0(this.m__00A0.Address, 9000);
			StatusService.Instance.Report("Capturing screen...");
			await new global::_1680._202A()._2005(this.m__00A0);
			StatusService.Instance.Report("Waiting for screenshot...");
			byte[] array;
			try
			{
				array = await task.ConfigureAwait(continueOnCapturedContext: false);
			}
			catch (TimeoutException)
			{
				StatusService.Instance.Error("Screenshot timeout!");
				return;
			}
			catch (Exception ex2)
			{
				StatusService.Instance.Error("Screenshot error: " + ex2.Message);
				return;
			}
			if (array == null || array.Length == 0)
			{
				StatusService.Instance.Error("Empty screenshot data!");
				return;
			}
			StatusService instance = StatusService.Instance;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Screenshot received (");
			defaultInterpolatedStringHandler.AppendFormatted(array.Length / 1024);
			defaultInterpolatedStringHandler.AppendLiteral(" KB)");
			instance.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			using SKBitmap sKBitmap = SKBitmap.Decode(array);
			if (sKBitmap == null)
			{
				StatusService.Instance.Error("Failed to decode screenshot");
				return;
			}
			float num7 = (float)sKBitmap.Width / (float)this.m__00A0.Width;
			float num8 = (float)sKBitmap.Height / (float)this.m__00A0.Height;
			int num9 = (int)((float)num3 * num7);
			int num10 = (int)((float)num4 * num8);
			int num11 = (int)((float)num5 * num7);
			int num12 = (int)((float)num6 * num8);
			SKBitmap sKBitmap2 = new SKBitmap(num11, num12);
			using (SKCanvas sKCanvas = new SKCanvas(sKBitmap2))
			{
				sKCanvas.DrawBitmap(sKBitmap, new SKRect(num9, num10, num9 + num11, num10 + num12), new SKRect(0f, 0f, num11, num12));
			}
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(9, 1);
			defaultInterpolatedStringHandler.AppendLiteral("crop_");
			defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyyMMdd_HHmmss");
			defaultInterpolatedStringHandler.AppendLiteral(".png");
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			string text2 = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "ImgsTemplate");
			Directory.CreateDirectory(text2);
			string path = Path.Combine(text2, text);
			using (SKData sKData = sKBitmap2.Encode(SKEncodedImageFormat.Png, 100))
			{
				using FileStream target = File.OpenWrite(path);
				sKData.SaveTo(target);
			}
			StatusService instance2 = StatusService.Instance;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 3);
			defaultInterpolatedStringHandler.AppendLiteral("Crop saved: ");
			defaultInterpolatedStringHandler.AppendFormatted(text);
			defaultInterpolatedStringHandler.AppendLiteral(" (");
			defaultInterpolatedStringHandler.AppendFormatted(num11);
			defaultInterpolatedStringHandler.AppendLiteral("x");
			defaultInterpolatedStringHandler.AppendFormatted(num12);
			defaultInterpolatedStringHandler.AppendLiteral(")");
			instance2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
			this.m__00A0?.Invoke(new Rectangle(num9, num10, num11, num12), sKBitmap2);
			_1680();
		}
		catch (TimeoutException)
		{
			StatusService.Instance.Error("Screenshot timeout!");
		}
		catch (Exception ex4)
		{
			StatusService.Instance.Error("Crop error: " + ex4.Message);
		}
	}

	private void _00A0(object? sender, KeyEventArgs P_1)
	{
		if (P_1.KeyCode == Keys.Escape)
		{
			_00A0();
			P_1.Handled = true;
			P_1.SuppressKeyPress = true;
		}
	}

	protected override bool ProcessCmdKey(ref Message P_0, Keys P_1)
	{
		if (P_1 == Keys.Escape)
		{
			_00A0();
			return true;
		}
		return base.ProcessCmdKey(ref P_0, P_1);
	}

	private void _00A0()
	{
		this.m__00A0 = Rectangle.Empty;
		this.m__00A0?.Invoke();
		_1680();
		StatusService.Instance.Report("Crop cancelled");
	}

	private void _1680()
	{
		try
		{
			if (base.Parent != null)
			{
				if (base.Parent.InvokeRequired)
				{
					base.Parent.BeginInvoke(delegate
					{
						base.Parent?.Controls.Remove(this);
					});
				}
				else
				{
					base.Parent.Controls.Remove(this);
				}
			}
		}
		catch (Exception)
		{
		}
		Dispose();
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0)
		{
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _2000()
	{
		SuspendLayout();
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		BackColor = System.Drawing.Color.Transparent;
		DoubleBuffered = true;
		base.Name = "CropOverlayControl";
		ResumeLayout(performLayout: false);
	}

	[CompilerGenerated]
	private void _2001()
	{
		base.Parent?.Controls.Remove(this);
	}
}
