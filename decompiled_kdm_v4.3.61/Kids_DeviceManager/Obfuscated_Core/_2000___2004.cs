// Original obfuscated symbol: _2000._2004 (Obfuscar string literals restored inline)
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

public class _2004 : Control
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public _2004 _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0);
		}
	}

	private readonly System.Windows.Forms.Timer m__00A0 = new System.Windows.Forms.Timer();

	private int m__00A0;

	private bool m__00A0;

	private string m__00A0 = "Loading...";

	private int m__1680;

	public _2004()
	{
		Dock = DockStyle.Fill;
		DoubleBuffered = true;
		base.Visible = false;
		SetStyle(ControlStyles.UserPaint | ControlStyles.AllPaintingInWmPaint | ControlStyles.OptimizedDoubleBuffer, value: true);
		this.m__00A0.Interval = 15;
		this.m__00A0.Tick += _00A0;
	}

	public void _00A0(string P_0)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = false;
		this.m__00A0 = 0;
		base.Visible = true;
		BringToFront();
		this.m__00A0.Start();
	}

	public void _00A0()
	{
		this.m__00A0 = true;
		this.m__00A0.Start();
	}

	public void _1680(string P_0)
	{
		if (base.InvokeRequired)
		{
			BeginInvoke(delegate
			{
				_1680(P_0);
			});
		}
		else
		{
			this.m__00A0 = P_0;
			Invalidate();
		}
	}

	private void _00A0(object? sender, EventArgs P_1)
	{
		if (this.m__00A0)
		{
			this.m__00A0 -= 20;
			if (this.m__00A0 <= 0)
			{
				this.m__00A0 = 0;
				base.Visible = false;
				this.m__00A0.Stop();
			}
		}
		else
		{
			this.m__00A0 += 20;
			if (this.m__00A0 >= 220)
			{
				this.m__00A0 = 220;
				this.m__00A0.Stop();
			}
		}
		Invalidate();
	}

	protected override void OnPaint(PaintEventArgs P_0)
	{
		P_0.Graphics.SmoothingMode = SmoothingMode.AntiAlias;
		using SolidBrush brush = new SolidBrush(System.Drawing.Color.FromArgb(80, 0, 0, 0));
		P_0.Graphics.FillRectangle(brush, base.ClientRectangle);
		Rectangle rectangle = new Rectangle(base.Width / 2 - 180, base.Height / 2 - 65, 360, 130);
		using (GraphicsPath path = _00A0(rectangle, 18))
		{
			using SolidBrush brush2 = new SolidBrush(System.Drawing.Color.FromArgb(245, 35, 35, 35));
			P_0.Graphics.FillPath(brush2, path);
			using System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.FromArgb(80, System.Drawing.Color.White));
			P_0.Graphics.DrawPath(pen, path);
		}
		_00A0(P_0.Graphics, rectangle.Left + 40, rectangle.Top + 45);
		using Font font = new Font("Segoe UI", 13f, System.Drawing.FontStyle.Bold);
		using Font font2 = new Font("Segoe UI", 10f);
		TextRenderer.DrawText(P_0.Graphics, "Kids Device Manager", font, new Rectangle(rectangle.Left + 85, rectangle.Top + 22, 250, 30), System.Drawing.Color.White);
		TextRenderer.DrawText(P_0.Graphics, this.m__00A0, font2, new Rectangle(rectangle.Left + 85, rectangle.Top + 60, 250, 25), System.Drawing.Color.Gainsboro);
	}

	private void _00A0(Graphics P_0, int P_1, int P_2)
	{
		this.m__1680 += 10;
		if (this.m__1680 >= 360)
		{
			this.m__1680 = 0;
		}
		P_0.TranslateTransform(P_1 + 16, P_2 + 16);
		P_0.RotateTransform(this.m__1680);
		for (int i = 0; i < 12; i++)
		{
			using System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.FromArgb(255 - i * 18, System.Drawing.Color.White), 3f);
			P_0.DrawLine(pen, 0, -12, 0, -16);
			P_0.RotateTransform(30f);
		}
		P_0.ResetTransform();
		if (!this.m__00A0)
		{
			Invalidate();
		}
	}

	private static GraphicsPath _00A0(Rectangle P_0, int P_1)
	{
		GraphicsPath graphicsPath = new GraphicsPath();
		int num = P_1 * 2;
		graphicsPath.AddArc(P_0.Left, P_0.Top, num, num, 180f, 90f);
		graphicsPath.AddArc(P_0.Right - num, P_0.Top, num, num, 270f, 90f);
		graphicsPath.AddArc(P_0.Right - num, P_0.Bottom - num, num, num, 0f, 90f);
		graphicsPath.AddArc(P_0.Left, P_0.Bottom - num, num, num, 90f, 90f);
		graphicsPath.CloseFigure();
		return graphicsPath;
	}
}
