// Original obfuscated symbol: _1680._2022 (Obfuscar string literals restored inline)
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

namespace _1680;

public class _2022
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public Form _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public Form _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public Form _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public Form _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public System.Windows.Forms.CheckBox _00A0;

		public System.Windows.Forms.CheckBox _1680;

		public Form _00A0;

		internal void _00A0(object? s, EventArgs P_1)
		{
			if (this._00A0.Checked)
			{
				this._1680.Checked = false;
			}
		}

		internal void _1680(object? s, EventArgs P_1)
		{
			if (this._1680.Checked)
			{
				this._00A0.Checked = false;
			}
		}

		internal void _2000(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public Form _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public Form _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	public static string _00A0(string P_0, string P_1)
	{
		Form form = new Form
		{
			Width = 300,
			Height = 150,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = P_1,
			StartPosition = FormStartPosition.CenterScreen
		};
		Label label = new Label
		{
			Left = 10,
			Top = 20,
			Width = 260,
			AutoSize = true,
			Text = P_0
		};
		TextBox textBox = new TextBox
		{
			Left = 10,
			Top = label.Bottom + 50,
			Width = 260
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Ok",
			Left = 200,
			Width = 70,
			Top = textBox.Bottom + 10,
			DialogResult = DialogResult.OK
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(label);
		form.Controls.Add(textBox);
		form.Controls.Add(button);
		form.AcceptButton = button;
		form.Height = button.Bottom + 50;
		if (form.ShowDialog() != DialogResult.OK)
		{
			return "";
		}
		return textBox.Text;
	}

	public static string _00A0(string P_0, string P_1, string P_2 = "")
	{
		Form form = new Form
		{
			Width = 300,
			Height = 150,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = P_1,
			StartPosition = FormStartPosition.CenterScreen
		};
		Label label = new Label
		{
			Left = 10,
			Top = 20,
			Width = 260,
			AutoSize = true,
			Text = P_0
		};
		TextBox textBox = new TextBox
		{
			Left = 10,
			Top = label.Bottom + 50,
			Width = 260
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Ok",
			Left = 200,
			Width = 70,
			Top = textBox.Bottom + 10,
			DialogResult = DialogResult.OK
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(label);
		form.Controls.Add(textBox);
		form.Controls.Add(button);
		form.AcceptButton = button;
		textBox.Text = P_2;
		form.Height = button.Bottom + 50;
		if (form.ShowDialog() != DialogResult.OK)
		{
			return "";
		}
		return textBox.Text;
	}

	public static string _1680(string P_0, string P_1, string P_2)
	{
		Form form = new Form
		{
			Width = 300,
			Height = 150,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = P_1,
			StartPosition = FormStartPosition.CenterScreen
		};
		Label value = new Label
		{
			Left = 10,
			Top = 20,
			Text = P_0
		};
		ComboBox comboBox = new ComboBox
		{
			Left = 10,
			Top = 50,
			Width = 260
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Ok",
			Left = 200,
			Width = 70,
			Top = 80,
			DialogResult = DialogResult.OK
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(value);
		form.Controls.Add(comboBox);
		form.Controls.Add(button);
		form.AcceptButton = button;
		if (Directory.Exists(P_2))
		{
			string[] files = Directory.GetFiles(P_2, "*.txt");
			foreach (string path in files)
			{
				try
				{
					string fileName = Path.GetFileName(path);
					comboBox.Items.Add(fileName);
				}
				catch (Exception)
				{
				}
			}
		}
		if (form.ShowDialog() != DialogResult.OK)
		{
			return "";
		}
		return comboBox.Text;
	}

	public static string _00A0(string P_0, string P_1, List<string> P_2)
	{
		Form form = new Form
		{
			Width = 300,
			Height = 150,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = P_1,
			StartPosition = FormStartPosition.CenterScreen
		};
		Label value = new Label
		{
			Left = 10,
			Top = 20,
			Text = P_0
		};
		ComboBox comboBox = new ComboBox
		{
			Left = 10,
			Top = 50,
			Width = 260
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Ok",
			Left = 200,
			Width = 70,
			Top = 80,
			DialogResult = DialogResult.OK
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(value);
		form.Controls.Add(comboBox);
		form.Controls.Add(button);
		form.AcceptButton = button;
		if (P_2.Count() > 0)
		{
			foreach (string item in P_2)
			{
				try
				{
					comboBox.Items.Add(item);
				}
				catch (Exception)
				{
				}
			}
		}
		if (form.ShowDialog() != DialogResult.OK)
		{
			return "";
		}
		return comboBox.Text;
	}

	public static string _1680(string P_0, string P_1, List<string> P_2)
	{
		Form form = new Form
		{
			Width = 320,
			Height = 220,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = P_1,
			StartPosition = FormStartPosition.CenterScreen,
			MaximizeBox = false,
			MinimizeBox = false
		};
		Label value = new Label
		{
			Left = 10,
			Top = 15,
			Text = P_0,
			Width = 280
		};
		ComboBox comboBox = new ComboBox
		{
			Left = 10,
			Top = 40,
			Width = 280,
			DropDownStyle = ComboBoxStyle.DropDownList
		};
		System.Windows.Forms.CheckBox checkBox = new System.Windows.Forms.CheckBox
		{
			Text = "AutoLead",
			Left = 20,
			Top = 80,
			Width = 100
		};
		System.Windows.Forms.CheckBox checkBox2 = new System.Windows.Forms.CheckBox
		{
			Text = "AutoRRS",
			Left = 130,
			Top = 80,
			Width = 100
		};
		checkBox.CheckedChanged += delegate
		{
			if (checkBox.Checked)
			{
				checkBox2.Checked = false;
			}
		};
		checkBox2.CheckedChanged += delegate
		{
			if (checkBox2.Checked)
			{
				checkBox.Checked = false;
			}
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Ok",
			Left = 210,
			Width = 80,
			Top = 130,
			DialogResult = DialogResult.OK
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(value);
		form.Controls.Add(comboBox);
		form.Controls.Add(checkBox);
		form.Controls.Add(checkBox2);
		form.Controls.Add(button);
		form.AcceptButton = button;
		if (P_2 != null && P_2.Count > 0)
		{
			ComboBox.ObjectCollection items = comboBox.Items;
			object[] items2 = P_2.ToArray();
			items.AddRange(items2);
			comboBox.SelectedIndex = 0;
		}
		if (form.ShowDialog() == DialogResult.OK)
		{
			string text = comboBox.Text;
			if (string.IsNullOrEmpty(text))
			{
				return "";
			}
			if (checkBox.Checked)
			{
				return text + "_AL";
			}
			if (checkBox2.Checked)
			{
				return text + "_RRS";
			}
			return text;
		}
		return "";
	}

	public static string _2000(string P_0, string P_1, List<string> P_2)
	{
		if (P_2 == null)
		{
			return string.Empty;
		}
		Form form = new Form
		{
			Width = 300,
			Height = 150,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = P_1,
			StartPosition = FormStartPosition.CenterScreen
		};
		Label value = new Label
		{
			Left = 10,
			Top = 20,
			Text = P_0
		};
		ComboBox comboBox = new ComboBox
		{
			Left = 10,
			Top = 50,
			Width = 260
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Ok",
			Left = 200,
			Width = 70,
			Top = 80,
			DialogResult = DialogResult.OK
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(value);
		form.Controls.Add(comboBox);
		form.Controls.Add(button);
		form.AcceptButton = button;
		if (P_2.Count() > 0)
		{
			foreach (string item in P_2)
			{
				try
				{
					comboBox.Items.Add(item);
				}
				catch (Exception)
				{
				}
			}
		}
		if (form.ShowDialog() != DialogResult.OK)
		{
			return string.Empty;
		}
		return comboBox.Text;
	}

	public static bool _00A0(AppDetail P_0)
	{
		Form form = new Form
		{
			Width = 200,
			Height = 220,
			FormBorderStyle = FormBorderStyle.FixedDialog,
			Text = "Fake Version: " + P_0.AppName,
			StartPosition = FormStartPosition.CenterParent,
			MaximizeBox = false,
			MinimizeBox = false
		};
		Label value = new Label
		{
			Left = 10,
			Top = 15,
			Text = "New Version:",
			Width = 160
		};
		TextBox textBox = new TextBox
		{
			Left = 10,
			Top = 40,
			Width = 165,
			Text = P_0.AppNewVersion
		};
		Label value2 = new Label
		{
			Left = 10,
			Top = 70,
			Text = "New Short Version:",
			Width = 160
		};
		TextBox textBox2 = new TextBox
		{
			Left = 10,
			Top = 95,
			Width = 165,
			Text = P_0.AppNewShortVersion
		};
		System.Windows.Forms.Button button = new System.Windows.Forms.Button
		{
			Text = "Update",
			Left = 9,
			Width = 80,
			Top = 140,
			DialogResult = DialogResult.OK
		};
		System.Windows.Forms.Button value3 = new System.Windows.Forms.Button
		{
			Text = "Cancel",
			Left = 100,
			Width = 75,
			Top = 140,
			DialogResult = DialogResult.Cancel
		};
		button.Click += delegate
		{
			form.Close();
		};
		form.Controls.Add(value);
		form.Controls.Add(textBox);
		form.Controls.Add(value2);
		form.Controls.Add(textBox2);
		form.Controls.Add(button);
		form.Controls.Add(value3);
		form.AcceptButton = button;
		if (form.ShowDialog() == DialogResult.OK)
		{
			P_0.AppNewVersion = textBox.Text;
			P_0.AppNewShortVersion = textBox2.Text;
			return true;
		}
		return false;
	}
}
