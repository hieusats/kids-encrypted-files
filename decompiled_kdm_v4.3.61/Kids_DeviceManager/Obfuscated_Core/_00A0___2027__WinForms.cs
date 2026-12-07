// Original obfuscated symbol: _00A0._2027 (Obfuscar string literals restored inline)
// Inferred roles: WinForms
// Redacted scope-excluded members: 1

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

public class _2027 : Form
{
	private readonly System.Windows.Forms.Timer m__00A0 = new System.Windows.Forms.Timer();

	private bool m__00A0;

	private int m__00A0 = 10;

	private IContainer m__00A0;

	private WebView2 m__00A0;

	private System.Windows.Forms.Button m__00A0;

	private System.Windows.Forms.Button m__1680;

	public _2027()
	{
		_1680();
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async void _00A0(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void _1680(object? sender, EventArgs P_1)
	{
		this.m__00A0--;
		System.Windows.Forms.Button button = this.m__00A0;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(10, 1);
		defaultInterpolatedStringHandler.AppendLiteral("I Agree (");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0);
		defaultInterpolatedStringHandler.AppendLiteral(")");
		button.Text = defaultInterpolatedStringHandler.ToStringAndClear();
		if (this.m__00A0 <= 0)
		{
			this.m__00A0.Stop();
			this.m__00A0.Visible = true;
			this.m__00A0.Enabled = true;
			this.m__00A0.Text = "I Agree";
		}
	}

	private async Task _00A0()
	{
		while (this.m__00A0 > 0 && !this.m__00A0)
		{
			await this.m__00A0.ExecuteScriptAsync("\r\n                    window.scrollBy(0,2);\r\n                ");
			await Task.Delay(20);
		}
	}

	private async void _00A0(object? sender, CoreWebView2NavigationCompletedEventArgs P_1)
	{
		if (P_1.IsSuccess)
		{
			this.m__00A0.Interval = 1000;
			this.m__00A0.Tick += _1680;
			this.m__00A0.Start();
			_00A0();
		}
	}

	private void _2000(object P_0, EventArgs P_1)
	{
		string text = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData");
		Directory.CreateDirectory(text);
		string path = Path.Combine(text, "agreement.dat");
		if (!File.Exists(path))
		{
			File.WriteAllText(path, DateTime.Now.ToString("O"));
		}
		base.DialogResult = DialogResult.OK;
		Close();
	}

	private void _2001(object P_0, EventArgs P_1)
	{
		System.Windows.Forms.Application.Exit();
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0 && this.m__00A0 != null)
		{
			this.m__00A0.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _1680()
	{
		this.m__00A0 = new WebView2();
		this.m__00A0 = new System.Windows.Forms.Button();
		this.m__1680 = new System.Windows.Forms.Button();
		((ISupportInitialize)this.m__00A0).BeginInit();
		SuspendLayout();
		this.m__00A0.AllowExternalDrop = true;
		this.m__00A0.Anchor = AnchorStyles.Top | AnchorStyles.Bottom | AnchorStyles.Left | AnchorStyles.Right;
		this.m__00A0.CreationProperties = null;
		this.m__00A0.DefaultBackgroundColor = System.Drawing.Color.White;
		this.m__00A0.Location = new System.Drawing.Point(10, 10);
		this.m__00A0.Name = "webView";
		this.m__00A0.Size = new System.Drawing.Size(980, 620);
		this.m__00A0.TabIndex = 0;
		this.m__00A0.ZoomFactor = 1.0;
		this.m__00A0.Location = new System.Drawing.Point(690, 640);
		this.m__00A0.Name = "btnAgree";
		this.m__00A0.Size = new System.Drawing.Size(140, 40);
		this.m__00A0.TabIndex = 1;
		this.m__00A0.Text = "I Agree";
		this.m__00A0.Click += _2000;
		this.m__1680.Location = new System.Drawing.Point(850, 640);
		this.m__1680.Name = "btnDisagree";
		this.m__1680.Size = new System.Drawing.Size(140, 40);
		this.m__1680.TabIndex = 2;
		this.m__1680.Text = "I Disagree";
		this.m__1680.Click += _2001;
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.ClientSize = new System.Drawing.Size(1000, 690);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__1680);
		base.FormBorderStyle = FormBorderStyle.None;
		base.MaximizeBox = false;
		base.MinimizeBox = false;
		base.Name = "TermsAgreementForm";
		base.StartPosition = FormStartPosition.CenterScreen;
		Text = "Terms & Conditions";
		base.Load += _00A0;
		((ISupportInitialize)this.m__00A0).EndInit();
		ResumeLayout(performLayout: false);
	}

	[CompilerGenerated]
	private void _00A0(object? _, CoreWebView2WebMessageReceivedEventArgs P_1)
	{
		if (P_1.TryGetWebMessageAsString() == "user-scroll")
		{
			this.m__00A0 = true;
		}
	}
}
