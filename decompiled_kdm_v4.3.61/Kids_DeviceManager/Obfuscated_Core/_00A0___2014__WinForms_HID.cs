// Original obfuscated symbol: _00A0._2014 (Obfuscar string literals restored inline)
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

public class _2014 : Form
{
	private PictureBox m__00A0;

	private System.Windows.Forms.Button m__00A0;

	private Label m__00A0;

	private string m__00A0;

	private IContainer m__00A0;

	[DllImport("user32.dll", EntryPoint = "ReleaseCapture")]
	public static extern bool _00A0();

	[DllImport("user32.dll", EntryPoint = "SendMessage")]
	public static extern int _00A0(nint P_0, int P_1, int P_2, int P_3);

	public _2014(string P_0, string P_1)
	{
		base.Size = new System.Drawing.Size(500, 750);
		base.FormBorderStyle = FormBorderStyle.None;
		base.StartPosition = FormStartPosition.CenterScreen;
		BackColor = System.Drawing.Color.FromArgb(30, 30, 30);
		base.TopMost = true;
		_1680();
		_00A0(P_0, P_1);
	}

	private void _1680()
	{
		System.Windows.Forms.Panel panel = new System.Windows.Forms.Panel
		{
			Dock = DockStyle.Top,
			Height = 40,
			BackColor = System.Drawing.Color.FromArgb(45, 45, 48)
		};
		panel.MouseDown += delegate
		{
			_00A0();
			_00A0(base.Handle, 161, 2, 0);
		};
		this.m__00A0 = new Label
		{
			Text = "SCREENSHOT PREVIEW",
			ForeColor = System.Drawing.Color.White,
			Font = new Font("Segoe UI", 9f, System.Drawing.FontStyle.Bold),
			AutoSize = false,
			TextAlign = ContentAlignment.MiddleLeft,
			Dock = DockStyle.Fill,
			Padding = new Padding(10, 0, 0, 0)
		};
		this.m__00A0 = new System.Windows.Forms.Button
		{
			Text = "✕",
			Dock = DockStyle.Right,
			Width = 40,
			FlatStyle = FlatStyle.Flat,
			ForeColor = System.Drawing.Color.White,
			Cursor = Cursors.Hand,
			Font = new Font("Arial", 12f, System.Drawing.FontStyle.Bold)
		};
		this.m__00A0.FlatAppearance.BorderSize = 0;
		this.m__00A0.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Red;
		this.m__00A0.Click += delegate
		{
			Close();
		};
		panel.Controls.Add(this.m__00A0);
		panel.Controls.Add(this.m__00A0);
		this.m__00A0 = new PictureBox
		{
			Dock = DockStyle.Fill,
			SizeMode = PictureBoxSizeMode.Zoom,
			BackColor = System.Drawing.Color.Black,
			Padding = new Padding(5),
			Cursor = Cursors.Hand
		};
		this.m__00A0.DoubleClick += delegate
		{
			_00A0(this.m__00A0);
		};
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(panel);
		base.Region = System.Drawing.Region.FromHrgn(_00A0(0, 0, base.Width, base.Height, 15, 15));
	}

	private void _00A0(string P_0, string P_1)
	{
		try
		{
			this.m__00A0 = P_0;
			using (FileStream stream = new FileStream(P_0, FileMode.Open, FileAccess.Read))
			{
				this.m__00A0.Image = Image.FromStream(stream);
			}
			this.m__00A0.Text = "DEVICE: " + P_1 + ", DOUBLE CLICK OPEN";
		}
		catch (Exception)
		{
			this.m__00A0.Text = "Error loading image!";
		}
	}

	private void _00A0(string P_0)
	{
		if (string.IsNullOrEmpty(P_0) || !File.Exists(P_0))
		{
			return;
		}
		try
		{
			string arguments = "/select,\"" + P_0 + "\"";
			Process.Start("explorer.exe", arguments);
		}
		catch (Exception)
		{
		}
	}

	[DllImport("Gdi32.dll", EntryPoint = "CreateRoundRectRgn")]
	private static extern nint _00A0(int P_0, int P_1, int P_2, int P_3, int P_4, int P_5);

	protected override void Dispose(bool P_0)
	{
		if (P_0 && this.m__00A0 != null)
		{
			this.m__00A0.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _2000()
	{
		SuspendLayout();
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.ClientSize = new System.Drawing.Size(800, 450);
		base.Name = "FrmCapturePreview";
		Text = "FrmCapturePreview";
		ResumeLayout(performLayout: false);
	}

	[CompilerGenerated]
	private void _00A0(object? s, MouseEventArgs P_1)
	{
		_00A0();
		_00A0(base.Handle, 161, 2, 0);
	}

	[CompilerGenerated]
	private void _00A0(object? s, EventArgs P_1)
	{
		Close();
	}

	[CompilerGenerated]
	private void _1680(object? s, EventArgs P_1)
	{
		_00A0(this.m__00A0);
	}
}
