// Original obfuscated symbol: _00A0._202A (Obfuscar string literals restored inline)
// Inferred roles: WinForms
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

public class _202A : Form
{
	private readonly DeviceControlItem_v2 m__00A0;

	private readonly string m__00A0;

	private readonly Rectangle m__00A0;

	private System.Drawing.Point m__00A0;

	private Rectangle m__1680;

	private bool m__00A0;

	private bool m__1680;

	private const int m__00A0 = 10;

	private ToolTip m__00A0 = new ToolTip();

	private System.Drawing.Point m__1680 = System.Drawing.Point.Empty;

	[CompilerGenerated]
	private Action<Rectangle, SKBitmap>? m__00A0;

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

	public _202A(DeviceControlItem_v2 P_0)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = P_0.Model;
		this.m__00A0 = P_0.ScreenBoxSize;
		base.FormBorderStyle = FormBorderStyle.None;
		base.TopMost = true;
		base.ShowInTaskbar = false;
		BackColor = System.Drawing.Color.Black;
		base.TransparencyKey = System.Drawing.Color.Black;
		base.Opacity = 0.3;
		DoubleBuffered = true;
		base.MouseDown += _00A0;
		base.MouseMove += _1680;
		base.MouseUp += _2000;
		base.Paint += _00A0;
		base.KeyDown += _00A0;
		SetBounds(this.m__00A0.PointToScreen(System.Drawing.Point.Empty).X, this.m__00A0.PointToScreen(System.Drawing.Point.Empty).Y + 30, this.m__00A0.Width, this.m__00A0.Height);
		SetStyle(ControlStyles.UserPaint | ControlStyles.ResizeRedraw | ControlStyles.SupportsTransparentBackColor | ControlStyles.AllPaintingInWmPaint | ControlStyles.DoubleBuffer, value: true);
		UpdateStyles();
		Cursor = Cursors.Cross;
		Focus();
		base.KeyPreview = true;
	}

	protected override void OnActivated(EventArgs P_0)
	{
		base.OnActivated(P_0);
	}

	protected override void OnDeactivate(EventArgs P_0)
	{
		base.OnDeactivate(P_0);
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

	private void _00A0(object? sender, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Left)
		{
			this.m__00A0 = true;
			this.m__1680 = false;
			this.m__00A0 = P_1.Location;
			this.m__1680 = new Rectangle(P_1.Location, new System.Drawing.Size(0, 0));
		}
	}

	private void _1680(object? sender, MouseEventArgs P_1)
	{
		if (P_1.Location != this.m__1680)
		{
			System.Drawing.Point point = global::_1680._202E._00A0(this.m__00A0, this.m__00A0, P_1.Location);
			ToolTip toolTip = this.m__00A0;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 2);
			defaultInterpolatedStringHandler.AppendLiteral("X: ");
			defaultInterpolatedStringHandler.AppendFormatted(point.X);
			defaultInterpolatedStringHandler.AppendLiteral(", Y: ");
			defaultInterpolatedStringHandler.AppendFormatted(point.Y);
			toolTip.Show(defaultInterpolatedStringHandler.ToStringAndClear(), this, P_1.Location.X + 15, P_1.Location.Y + 15, 1000);
			this.m__1680 = P_1.Location;
		}
		if (this.m__00A0)
		{
			int x = Math.Min(this.m__00A0.X, P_1.Location.X);
			int y = Math.Min(this.m__00A0.Y, P_1.Location.Y);
			int width = Math.Abs(this.m__00A0.X - P_1.Location.X);
			int height = Math.Abs(this.m__00A0.Y - P_1.Location.Y);
			this.m__1680 = new Rectangle(x, y, width, height);
			Invalidate();
		}
	}

	private void _2000(object? sender, MouseEventArgs P_1)
	{
		if (!this.m__00A0 || P_1.Button != MouseButtons.Left)
		{
			this.m__00A0 = false;
			return;
		}
		this.m__00A0 = false;
		if (this.m__1680.Width < 10 || this.m__1680.Height < 10)
		{
			this.m__1680 = Rectangle.Empty;
			Invalidate();
			StatusService.Instance.Report("Selection too small, please try again");
			return;
		}
		SKBitmap getFrontBuffer = this.m__00A0.GetFrontBuffer;
		if (getFrontBuffer == null || getFrontBuffer.Width == 0 || getFrontBuffer.Height == 0)
		{
			StatusService.Instance.Error("No frame available to crop");
			_00A0();
			return;
		}
		try
		{
			System.Drawing.Point point = global::_1680._202E._00A0(this.m__00A0, this.m__00A0, this.m__1680.Location);
			System.Drawing.Point point2 = global::_1680._202E._00A0(this.m__00A0, this.m__00A0, new System.Drawing.Point(this.m__1680.Right, this.m__1680.Bottom));
			int num = Math.Min(point.X, point2.X);
			int num2 = Math.Min(point.Y, point2.Y);
			int num3 = Math.Abs(point.X - point2.X);
			int num4 = Math.Abs(point.Y - point2.Y);
			float num5 = (float)getFrontBuffer.Width / (float)this.m__00A0.Width;
			float num6 = (float)getFrontBuffer.Height / (float)this.m__00A0.Height;
			int val = (int)((float)num * num5);
			int val2 = (int)((float)num2 * num6);
			int val3 = (int)((float)num3 * num5);
			int val4 = (int)((float)num4 * num6);
			val = Math.Max(0, Math.Min(val, getFrontBuffer.Width - 1));
			val2 = Math.Max(0, Math.Min(val2, getFrontBuffer.Height - 1));
			val3 = Math.Min(val3, getFrontBuffer.Width - val);
			val4 = Math.Min(val4, getFrontBuffer.Height - val2);
			if (val3 < 10 || val4 < 10)
			{
				StatusService.Instance.Error("Crop area too small");
				_00A0();
				return;
			}
			SKBitmap sKBitmap = new SKBitmap(val3, val4);
			using (SKCanvas sKCanvas = new SKCanvas(sKBitmap))
			{
				sKCanvas.DrawBitmap(getFrontBuffer, new SKRect(val, val2, val + val3, val2 + val4), new SKRect(0f, 0f, val3, val4));
			}
			Rectangle arg = new Rectangle(num, num2, num3, num4);
			this.m__00A0?.Invoke(arg, sKBitmap);
			Close();
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("Crop error: " + ex.Message);
			_00A0();
		}
	}

	private void _00A0(object? sender, PaintEventArgs P_1)
	{
		if (this.m__1680.IsEmpty)
		{
			return;
		}
		Graphics graphics = P_1.Graphics;
		graphics.SmoothingMode = SmoothingMode.AntiAlias;
		graphics.PixelOffsetMode = PixelOffsetMode.HighQuality;
		using (System.Drawing.Brush brush = new SolidBrush(System.Drawing.Color.FromArgb(100, 0, 0, 0)))
		{
			graphics.FillRectangle(brush, 0, 0, base.Width, this.m__1680.Top);
			graphics.FillRectangle(brush, 0, this.m__1680.Bottom, base.Width, base.Height - this.m__1680.Bottom);
			graphics.FillRectangle(brush, 0, this.m__1680.Top, this.m__1680.Left, this.m__1680.Height);
			graphics.FillRectangle(brush, this.m__1680.Right, this.m__1680.Top, base.Width - this.m__1680.Right, this.m__1680.Height);
		}
		using (System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.Red, 2f))
		{
			pen.DashStyle = System.Drawing.Drawing2D.DashStyle.Dash;
			graphics.DrawRectangle(pen, this.m__1680);
		}
		_00A0(graphics, this.m__1680.Left, this.m__1680.Top);
		_00A0(graphics, this.m__1680.Right, this.m__1680.Top);
		_00A0(graphics, this.m__1680.Left, this.m__1680.Bottom);
		_00A0(graphics, this.m__1680.Right, this.m__1680.Bottom);
		using (Font font = new Font("Segoe UI", 9f, System.Drawing.FontStyle.Bold))
		{
			using System.Drawing.Brush brush2 = new SolidBrush(System.Drawing.Color.White);
			using System.Drawing.Brush brush3 = new SolidBrush(System.Drawing.Color.FromArgb(150, 0, 0, 0));
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(4, 2);
			defaultInterpolatedStringHandler.AppendFormatted(this.m__1680.Width);
			defaultInterpolatedStringHandler.AppendLiteral("×");
			defaultInterpolatedStringHandler.AppendFormatted(this.m__1680.Height);
			defaultInterpolatedStringHandler.AppendLiteral(" px");
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			SizeF sizeF = graphics.MeasureString(text, font);
			float num = this.m__1680.Left + 4;
			float num2 = (float)this.m__1680.Top - sizeF.Height - 4f;
			if (num2 < 0f)
			{
				num2 = this.m__1680.Bottom + 4;
			}
			graphics.FillRectangle(brush3, num - 2f, num2 - 2f, sizeF.Width + 4f, sizeF.Height + 4f);
			graphics.DrawString(text, font, brush2, num, num2);
		}
		using Font font2 = new Font("Segoe UI", 9f, System.Drawing.FontStyle.Regular);
		using System.Drawing.Brush brush4 = new SolidBrush(System.Drawing.Color.FromArgb(200, 255, 255, 255));
		using System.Drawing.Brush brush5 = new SolidBrush(System.Drawing.Color.FromArgb(100, 0, 0, 0));
		string text2 = "Drag to select area | ESC to cancel";
		SizeF sizeF2 = graphics.MeasureString(text2, font2);
		float num3 = ((float)base.Width - sizeF2.Width) / 2f;
		float num4 = (float)base.Height - sizeF2.Height - 10f;
		graphics.FillRectangle(brush5, num3 - 4f, num4 - 4f, sizeF2.Width + 8f, sizeF2.Height + 8f);
		graphics.DrawString(text2, font2, brush4, num3, num4);
	}

	private static void _00A0(Graphics P_0, int P_1, int P_2)
	{
		int num = 8;
		using System.Drawing.Brush brush = new SolidBrush(System.Drawing.Color.Red);
		using System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.White, 2f);
		P_0.FillRectangle(brush, P_1 - num / 2, P_2 - num / 2, num, num);
		P_0.DrawRectangle(pen, P_1 - num / 2, P_2 - num / 2, num, num);
	}

	private void _00A0()
	{
		this.m__1680 = Rectangle.Empty;
		Close();
		StatusService.Instance.Report("Crop cancelled");
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0)
		{
			this.m__00A0?.Dispose();
			this.m__00A0?.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _1680()
	{
		SuspendLayout();
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.ClientSize = new System.Drawing.Size(800, 450);
		base.Name = "CropOverlayForm";
		Text = "CropOverlayForm";
		ResumeLayout(performLayout: false);
	}
}
