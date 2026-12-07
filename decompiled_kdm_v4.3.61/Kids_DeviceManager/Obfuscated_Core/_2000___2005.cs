// Original obfuscated symbol: _2000._2005 (Obfuscar string literals restored inline)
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

public class _2005 : Control
{
	private readonly System.Windows.Forms.Timer m__00A0;

	private float m__00A0;

	public _2005()
	{
		DoubleBuffered = true;
		base.Size = new System.Drawing.Size(64, 64);
		this.m__00A0 = new System.Windows.Forms.Timer
		{
			Interval = 20
		};
		this.m__00A0.Tick += delegate
		{
			this.m__00A0 += 8f;
			if (this.m__00A0 >= 360f)
			{
				this.m__00A0 = 0f;
			}
			Invalidate();
		};
	}

	protected override void OnVisibleChanged(EventArgs P_0)
	{
		base.OnVisibleChanged(P_0);
		if (base.Visible)
		{
			this.m__00A0.Start();
		}
		else
		{
			this.m__00A0.Stop();
		}
	}

	protected override void OnPaint(PaintEventArgs P_0)
	{
		base.OnPaint(P_0);
		P_0.Graphics.SmoothingMode = SmoothingMode.AntiAlias;
		P_0.Graphics.TranslateTransform((float)base.Width / 2f, (float)base.Height / 2f);
		P_0.Graphics.RotateTransform(this.m__00A0);
		for (int i = 0; i < 12; i++)
		{
			using System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.FromArgb(255 - i * 18, System.Drawing.Color.DodgerBlue), 4f);
			P_0.Graphics.DrawLine(pen, 0, -20, 0, -28);
			P_0.Graphics.RotateTransform(30f);
		}
		P_0.Graphics.ResetTransform();
	}

	[CompilerGenerated]
	private void _00A0(object? _, EventArgs P_1)
	{
		this.m__00A0 += 8f;
		if (this.m__00A0 >= 360f)
		{
			this.m__00A0 = 0f;
		}
		Invalidate();
	}
}
