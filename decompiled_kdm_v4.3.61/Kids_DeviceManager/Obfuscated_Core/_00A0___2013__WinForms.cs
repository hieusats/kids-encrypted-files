// Original obfuscated symbol: _00A0._2013 (Obfuscar string literals restored inline)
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

public class _2013 : Form
{
	private ListBox m__00A0;

	private System.Windows.Forms.Button m__00A0;

	[CompilerGenerated]
	private string m__00A0 = string.Empty;

	private string m__1680 = string.Empty;

	private IContainer m__00A0;

	public string SelectedFileName
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = text;
		}
	}

	public _2013()
	{
		_00A0();
		string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
		this.m__1680 = Path.Combine(folderPath, "KidsData", "AssetsFiles");
		_1680();
	}

	private void _00A0()
	{
		this.m__00A0 = new ListBox();
		this.m__00A0 = new System.Windows.Forms.Button();
		this.m__00A0.Dock = DockStyle.Top;
		this.m__00A0.Height = 220;
		this.m__00A0.Font = new Font("Segoe UI", 10f, System.Drawing.FontStyle.Regular, GraphicsUnit.Point);
		this.m__00A0.DoubleClick += _00A0;
		this.m__00A0.Text = "➕ Thêm ảnh mới từ máy tính...";
		this.m__00A0.Dock = DockStyle.Bottom;
		this.m__00A0.Height = 45;
		this.m__00A0.Font = new Font("Segoe UI", 9.5f, System.Drawing.FontStyle.Bold, GraphicsUnit.Point);
		this.m__00A0.BackColor = System.Drawing.Color.FromArgb(0, 122, 204);
		this.m__00A0.ForeColor = System.Drawing.Color.White;
		this.m__00A0.FlatStyle = FlatStyle.Flat;
		this.m__00A0.Click += _1680;
		base.Size = new System.Drawing.Size(350, 310);
		Text = "Asset Picker - Chọn ảnh cho script";
		base.FormBorderStyle = FormBorderStyle.FixedDialog;
		base.MaximizeBox = false;
		base.MinimizeBox = false;
		base.StartPosition = FormStartPosition.CenterScreen;
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__00A0);
	}

	private void _1680()
	{
		this.m__00A0.Items.Clear();
		if (!Directory.Exists(this.m__1680))
		{
			Directory.CreateDirectory(this.m__1680);
		}
		string[] files = Directory.GetFiles(this.m__1680, "*.png");
		foreach (string path in files)
		{
			this.m__00A0.Items.Add(Path.GetFileName(path));
		}
	}

	private void _00A0(object P_0, EventArgs P_1)
	{
		if (this.m__00A0.SelectedItem != null)
		{
			SelectedFileName = this.m__00A0.SelectedItem.ToString();
			base.DialogResult = DialogResult.OK;
			Close();
		}
	}

	private void _1680(object P_0, EventArgs P_1)
	{
		using OpenFileDialog openFileDialog = new OpenFileDialog();
		openFileDialog.Filter = "Image Files (*.png;*.jpg;*.bmp)|*.png;*.jpg;*.bmp";
		openFileDialog.Title = "Import ảnh mới vào thư mục Assets";
		if (openFileDialog.ShowDialog() == DialogResult.OK)
		{
			string fileName = Path.GetFileName(openFileDialog.FileName);
			string destFileName = Path.Combine(this.m__1680, fileName);
			try
			{
				File.Copy(openFileDialog.FileName, destFileName, overwrite: true);
				SelectedFileName = fileName;
				base.DialogResult = DialogResult.OK;
				Close();
				return;
			}
			catch (Exception ex)
			{
				System.Windows.Forms.MessageBox.Show("Lỗi khi sao chép file: " + ex.Message, "Lỗi Hệ Thống");
				return;
			}
		}
	}

	public static string _2000()
	{
		using (_2013 _20132 = new _2013())
		{
			if (_20132.ShowDialog() == DialogResult.OK)
			{
				return _20132.SelectedFileName;
			}
		}
		return string.Empty;
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0 && this.m__00A0 != null)
		{
			this.m__00A0.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _2001()
	{
		SuspendLayout();
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.ClientSize = new System.Drawing.Size(426, 450);
		base.Name = "AssetSelectorBox";
		Text = "AssetSelectorBox";
		ResumeLayout(performLayout: false);
	}
}
