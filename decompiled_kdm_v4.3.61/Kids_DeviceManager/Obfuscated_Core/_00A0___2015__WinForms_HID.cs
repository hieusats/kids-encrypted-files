// Original obfuscated symbol: _00A0._2015 (Obfuscar string literals restored inline)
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

public class _2015 : Form
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<System.Windows.Forms.Panel, IEnumerable<Control>> _00A0;

		internal IEnumerable<Control> _00A0(System.Windows.Forms.Panel P_0)
		{
			return P_0.Controls.Cast<Control>();
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public FlowLayoutPanel _00A0;

		public _2015 _00A0;

		internal void _00A0(object? s, EventArgs P_1)
		{
			foreach (Control control in this._00A0.Controls)
			{
				foreach (Control control2 in control.Controls)
				{
					if (control2 is TextBox textBox)
					{
						this._00A0.DeviceInputs[textBox.Tag.ToString()] = textBox.Text;
					}
				}
			}
			this._00A0.DialogResult = DialogResult.OK;
			this._00A0.Close();
		}
	}

	private List<string> m__00A0;

	[CompilerGenerated]
	private Dictionary<string, string> m__00A0 = new Dictionary<string, string>();

	public Dictionary<string, string> DeviceInputs
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = dictionary;
		}
	}

	public _2015(List<string> P_0)
	{
		this.m__00A0 = P_0;
		base.StartPosition = FormStartPosition.CenterParent;
		_00A0();
	}

	private void _00A0()
	{
		Text = "Nhập dữ liệu cho từng thiết bị";
		base.Size = new System.Drawing.Size(490, 600);
		FlowLayoutPanel flowLayoutPanel = new FlowLayoutPanel
		{
			Dock = DockStyle.Fill,
			AutoScroll = true,
			FlowDirection = System.Windows.Forms.FlowDirection.TopDown,
			WrapContents = false,
			Padding = new Padding(10)
		};
		foreach (string item in this.m__00A0)
		{
			System.Windows.Forms.Panel panel = new System.Windows.Forms.Panel
			{
				Size = new System.Drawing.Size(450, 60),
				Margin = new Padding(0, 5, 0, 5)
			};
			Label value = new Label
			{
				Text = item,
				Dock = DockStyle.Top,
				Height = 20
			};
			TextBox textBox = new TextBox
			{
				Name = "Txt_" + item,
				Dock = DockStyle.Bottom,
				Height = 25,
				Tag = item
			};
			textBox.KeyDown += _00A0;
			panel.Controls.Add(value);
			panel.Controls.Add(textBox);
			flowLayoutPanel.Controls.Add(panel);
		}
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Lưu Tất Cả",
			Dock = DockStyle.Bottom,
			Height = 40
		};
		button.Click += delegate
		{
			foreach (Control control in flowLayoutPanel.Controls)
			{
				foreach (Control control2 in control.Controls)
				{
					if (control2 is TextBox textBox2)
					{
						DeviceInputs[textBox2.Tag.ToString()] = textBox2.Text;
					}
				}
			}
			base.DialogResult = DialogResult.OK;
			Close();
		};
		base.Controls.Add(flowLayoutPanel);
		base.Controls.Add(button);
	}

	private void _00A0(object P_0, KeyEventArgs P_1)
	{
		if (P_1.Control && P_1.KeyCode == Keys.V)
		{
			P_1.SuppressKeyPress = true;
			_00A0((TextBox)P_0);
		}
	}

	private void _1680()
	{
	}

	private static void _00A0(TextBox P_0)
	{
		string text = System.Windows.Forms.Clipboard.GetText();
		if (string.IsNullOrEmpty(text))
		{
			return;
		}
		string[] array = text.Split(new string[3]
		{
			"\r\n",
			"\r",
			"\n"
		}, StringSplitOptions.None);
		if (array.Length <= 1)
		{
			P_0.Text = text.Trim().Replace("\r", "");
			return;
		}
		FlowLayoutPanel obj = (FlowLayoutPanel)P_0.Parent.Parent;
		int num = -1;
		List<TextBox> list = obj.Controls.Cast<System.Windows.Forms.Panel>().SelectMany((System.Windows.Forms.Panel panel) => panel.Controls.Cast<Control>()).OfType<TextBox>()
			.ToList();
		num = list.IndexOf(P_0);
		for (int num2 = 0; num2 < array.Length && num + num2 < list.Count; num2++)
		{
			list[num + num2].Text = array[num2].Trim().Replace("\r", "");
		}
	}
}
