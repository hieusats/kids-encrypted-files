// Original obfuscated symbol: _00A0._2025 (Obfuscar string literals restored inline)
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

public class _2025 : UserControl
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<_202B, string> _00A0;

		internal string _00A0(_202B P_0)
		{
			return P_0.Name;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public List<_202B> _00A0;

		public _2025 _00A0;

		internal void _00A0()
		{
			this._00A0.m__00A0.Clear();
			this._00A0.m__00A0.AddRange(this._00A0);
			this._00A0._2000();
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public string _00A0;

		internal bool _00A0(_202B P_0)
		{
			return P_0.Name.Contains(this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	private readonly List<_202B> m__00A0 = new List<_202B>();

	[CompilerGenerated]
	private Action<string>? m__00A0;

	[CompilerGenerated]
	private string m__00A0 = "";

	private const string m__1680 = "WorkflowFolder.txt";

	private IContainer m__00A0;

	private ListView m__00A0;

	private Label m__00A0;

	private System.Windows.Forms.Button m__00A0;

	private TableLayoutPanel m__00A0;

	private System.Windows.Forms.Panel m__00A0;

	private TextBox m__00A0;

	private System.Windows.Forms.Panel m__1680;

	private ColumnHeader m__00A0;

	private ColumnHeader m__1680;

	private ColumnHeader m__2000;

	private Label m__1680;

	private System.Windows.Forms.Button m__1680;

	private System.Windows.Forms.Button m__2000;

	private System.Windows.Forms.Button m__2001;

	private ContextMenuStrip m__00A0;

	private ToolStripMenuItem m__00A0;

	private ToolStripMenuItem m__1680;

	public string CurrentFolder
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

	public _2025()
	{
		_2004();
		_2003();
		AutoScroll = false;
		Dock = DockStyle.Fill;
	}

	private static string _00A0(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return "Folder: (None)";
		}
		if (P_0.Length <= 34)
		{
			return "Folder: " + P_0;
		}
		string text = "Folder: ...";
		int length = P_0.Length;
		int num = length - 34;
		return text + P_0.Substring(num, length - num);
	}

	private _202B? _00A0()
	{
		if (this.m__00A0.SelectedItems.Count == 0)
		{
			return null;
		}
		return this.m__00A0.SelectedItems[0].Tag as _202B;
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action<string>? value)
	{
		Action<string> action = this.m__00A0;
		Action<string> action2;
		do
		{
			action2 = action;
			Action<string> value2 = (Action<string>)Delegate.Combine(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action<string>? value)
	{
		Action<string> action = this.m__00A0;
		Action<string> action2;
		do
		{
			action2 = action;
			Action<string> value2 = (Action<string>)Delegate.Remove(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	public async Task _1680()
	{
		try
		{
			if (string.IsNullOrWhiteSpace(CurrentFolder) || !Directory.Exists(CurrentFolder))
			{
				if (base.InvokeRequired)
				{
					BeginInvoke(delegate
					{
						this.m__00A0.Clear();
						_2000();
					});
				}
				else
				{
					this.m__00A0.Clear();
					_2000();
				}
				global::_2000._2024 mainInstance = global::_2000._2024.MainInstance;
				if (mainInstance == null)
				{
					return;
				}
				CurrentFolder = mainInstance.ScriptTmpPath;
			}
			List<_202B> collection = await Task.Run(delegate
			{
				List<_202B> list = new List<_202B>();
				foreach (string item in Directory.EnumerateFiles(CurrentFolder, "*.json"))
				{
					try
					{
						FileInfo fileInfo = new FileInfo(item);
						list.Add(new _202B
						{
							Name = Path.GetFileNameWithoutExtension(item),
							FullPath = item,
							LastModified = fileInfo.LastWriteTime,
							FileSize = fileInfo.Length,
							Steps = 0
						});
					}
					catch
					{
					}
				}
				return list.OrderBy<_202B, string>((_202B P_0) => P_0.Name, StringComparer.OrdinalIgnoreCase).ToList();
			});
			if (base.InvokeRequired)
			{
				BeginInvoke(delegate
				{
					this.m__00A0.Clear();
					this.m__00A0.AddRange(collection);
					_2000();
				});
			}
			else
			{
				this.m__00A0.Clear();
				this.m__00A0.AddRange(collection);
				_2000();
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2000()
	{
		if (base.InvokeRequired)
		{
			BeginInvoke(_2000);
			return;
		}
		this.m__00A0.BeginUpdate();
		this.m__00A0.Items.Clear();
		string value = this.m__00A0.Text.Trim();
		IEnumerable<_202B> enumerable = this.m__00A0;
		if (!string.IsNullOrWhiteSpace(value))
		{
			enumerable = enumerable.Where((_202B P_0) => P_0.Name.Contains(value, StringComparison.OrdinalIgnoreCase));
		}
		int num = 1;
		foreach (_202B item in enumerable)
		{
			ListViewItem listViewItem = new ListViewItem(num.ToString());
			listViewItem.SubItems.Add(item.Name);
			listViewItem.SubItems.Add(item.Steps.ToString());
			listViewItem.Tag = item;
			this.m__00A0.Items.Add(listViewItem);
			num++;
		}
		this.m__00A0.EndUpdate();
		Label label = this.m__1680;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(10, 1);
		defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.Items.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" script(s)");
		label.Text = defaultInterpolatedStringHandler.ToStringAndClear();
		this.m__00A0.Text = _00A0(CurrentFolder);
		this.m__00A0.AutoEllipsis = true;
		this.m__00A0.Cursor = Cursors.Hand;
	}

	private void _2001()
	{
		_202B obj = _00A0();
		if (obj != null)
		{
			this.m__00A0?.Invoke(obj.FullPath);
		}
	}

	private void _2002()
	{
	}

	private async void _2003()
	{
		try
		{
			if (File.Exists("WorkflowFolder.txt"))
			{
				CurrentFolder = File.ReadAllText("WorkflowFolder.txt");
				if (!Directory.Exists(CurrentFolder))
				{
					CurrentFolder = "";
				}
				await _1680();
			}
		}
		catch
		{
			CurrentFolder = "";
		}
	}

	private async void _00A0(object P_0, EventArgs P_1)
	{
		using FolderBrowserDialog folderBrowserDialog = new FolderBrowserDialog();
		folderBrowserDialog.Description = "Workflow Folder";
		if (!string.IsNullOrEmpty(CurrentFolder))
		{
			folderBrowserDialog.SelectedPath = CurrentFolder;
		}
		if (folderBrowserDialog.ShowDialog() == DialogResult.OK)
		{
			CurrentFolder = folderBrowserDialog.SelectedPath;
			_2002();
			await _1680();
		}
	}

	private async void _1680(object P_0, EventArgs P_1)
	{
		await _1680();
	}

	private void _2000(object P_0, EventArgs P_1)
	{
		_2001();
	}

	private async void _2001(object P_0, EventArgs P_1)
	{
		_202B obj = _00A0();
		if (obj == null || System.Windows.Forms.MessageBox.Show("Delete workflow?\n\n" + obj.Name, "Confirm Delete", MessageBoxButtons.YesNo, MessageBoxIcon.Question) != DialogResult.Yes)
		{
			return;
		}
		try
		{
			if (File.Exists(obj.FullPath))
			{
				File.Delete(obj.FullPath);
			}
			await _1680();
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show(ex.Message, "Delete Failed", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
	}

	private void _2002(object P_0, EventArgs P_1)
	{
		_2000();
	}

	private void _2003(object P_0, EventArgs P_1)
	{
		bool enabled = _00A0() != null;
		this.m__2000.Enabled = enabled;
		this.m__2001.Enabled = enabled;
	}

	private void _2004(object P_0, EventArgs P_1)
	{
		_2001();
	}

	private async void _2005(object P_0, EventArgs P_1)
	{
		_202B obj = _00A0();
		if (obj == null)
		{
			return;
		}
		string fullPath = obj.FullPath;
		if (!File.Exists(fullPath))
		{
			return;
		}
		string text = global::_1680._204A._2009(fullPath);
		if (string.IsNullOrEmpty(text) || !string.Equals(text?.Trim(), "Automator Machine", StringComparison.OrdinalIgnoreCase))
		{
			return;
		}
		global::_2000._2024 mainInstance = global::_2000._2024.MainInstance;
		if (mainInstance == null)
		{
			return;
		}
		global::_2006._2048 _20482 = await mainInstance._2057();
		if (_20482 != null)
		{
			Progress<string> deviceGrogress = new Progress<string>(delegate(string text2)
			{
				mainInstance.DG_UI_Manager._00A0(_20482.Address, text2);
			});
			_20482.CtsAutomationScripts = new CancellationTokenSource();
			BackgroundWorkflowService backgroundWorkflowService = new BackgroundWorkflowService(mainInstance._BGRunnerManager);
			if (backgroundWorkflowService.GetDeviceRunner(_20482) == null || !backgroundWorkflowService.IsRunning(_20482.DeviceID))
			{
				await backgroundWorkflowService.RunAsync(_20482, fullPath, waitForCompletion: true, deviceGrogress);
			}
		}
	}

	private async void _2006(object P_0, EventArgs P_1)
	{
		try
		{
			global::_2000._2024 mainInstance = global::_2000._2024.MainInstance;
			if (mainInstance == null)
			{
				return;
			}
			global::_2006._2048 _20482 = await mainInstance._2057();
			if (_20482 != null)
			{
				new Progress<string>(delegate(string text)
				{
					mainInstance.DG_UI_Manager._00A0(_20482.Address, text);
				});
				BackgroundWorkflowService backgroundWorkflowService = new BackgroundWorkflowService(mainInstance._BGRunnerManager);
				if (backgroundWorkflowService.GetDeviceRunner(_20482) != null && backgroundWorkflowService.IsRunning(_20482.DeviceID))
				{
					backgroundWorkflowService.AbortAsync(_20482.DeviceID);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0 && this.m__00A0 != null)
		{
			this.m__00A0.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _2004()
	{
		this.m__00A0 = new Container();
		this.m__00A0 = new ListView();
		this.m__00A0 = new ColumnHeader();
		this.m__1680 = new ColumnHeader();
		this.m__2000 = new ColumnHeader();
		this.m__00A0 = new ContextMenuStrip(this.m__00A0);
		this.m__00A0 = new ToolStripMenuItem();
		this.m__1680 = new ToolStripMenuItem();
		this.m__00A0 = new Label();
		this.m__00A0 = new System.Windows.Forms.Button();
		this.m__00A0 = new TableLayoutPanel();
		this.m__00A0 = new System.Windows.Forms.Panel();
		this.m__2001 = new System.Windows.Forms.Button();
		this.m__2000 = new System.Windows.Forms.Button();
		this.m__00A0 = new TextBox();
		this.m__1680 = new System.Windows.Forms.Panel();
		this.m__1680 = new Label();
		this.m__1680 = new System.Windows.Forms.Button();
		this.m__00A0.SuspendLayout();
		this.m__00A0.SuspendLayout();
		this.m__00A0.SuspendLayout();
		this.m__1680.SuspendLayout();
		SuspendLayout();
		this.m__00A0.Columns.AddRange(new ColumnHeader[3] { this.m__00A0, this.m__1680, this.m__2000 });
		this.m__00A0.ContextMenuStrip = this.m__00A0;
		this.m__00A0.Dock = DockStyle.Fill;
		this.m__00A0.FullRowSelect = true;
		this.m__00A0.Location = new System.Drawing.Point(5, 54);
		this.m__00A0.Margin = new Padding(5, 0, 5, 0);
		this.m__00A0.Name = "ListView_StoredMachine";
		this.m__00A0.Size = new System.Drawing.Size(290, 388);
		this.m__00A0.TabIndex = 0;
		this.m__00A0.UseCompatibleStateImageBehavior = false;
		this.m__00A0.View = View.Details;
		this.m__00A0.SelectedIndexChanged += _2003;
		this.m__00A0.DoubleClick += _2004;
		this.m__00A0.Text = "stt";
		this.m__00A0.Width = 30;
		this.m__1680.Text = "Files Name";
		this.m__1680.Width = 180;
		this.m__2000.Text = "Steps";
		this.m__2000.TextAlign = System.Windows.Forms.HorizontalAlignment.Right;
		this.m__00A0.Items.AddRange(new ToolStripItem[2] { this.m__00A0, this.m__1680 });
		this.m__00A0.Name = "ContextMS_StoredMachine";
		this.m__00A0.Size = new System.Drawing.Size(181, 70);
		this.m__00A0.Name = "TestScriptToolStripMenuItem";
		this.m__00A0.Size = new System.Drawing.Size(180, 22);
		this.m__00A0.Text = "Test script";
		this.m__00A0.Click += _2005;
		this.m__1680.Name = "abortTestToolStripMenuItem";
		this.m__1680.Size = new System.Drawing.Size(180, 22);
		this.m__1680.Text = "Abort test";
		this.m__1680.Click += _2006;
		this.m__00A0.AutoSize = true;
		this.m__00A0.Location = new System.Drawing.Point(3, 7);
		this.m__00A0.Name = "Lbl_StoredMachine_DirSelected";
		this.m__00A0.Size = new System.Drawing.Size(43, 15);
		this.m__00A0.TabIndex = 1;
		this.m__00A0.Text = "Folder:";
		this.m__00A0.ForeColor = System.Drawing.Color.SteelBlue;
		this.m__00A0.Location = new System.Drawing.Point(5, 39);
		this.m__00A0.Name = "Btn_StoredMachine_RefreshAllScripts";
		this.m__00A0.Size = new System.Drawing.Size(90, 30);
		this.m__00A0.TabIndex = 2;
		this.m__00A0.Text = "Refresh Script";
		this.m__00A0.UseVisualStyleBackColor = true;
		this.m__00A0.Click += _1680;
		this.m__00A0.ColumnCount = 1;
		this.m__00A0.ColumnStyles.Add(new ColumnStyle(SizeType.Percent, 50f));
		this.m__00A0.ColumnStyles.Add(new ColumnStyle(SizeType.Percent, 50f));
		this.m__00A0.Controls.Add(this.m__00A0, 0, 2);
		this.m__00A0.Controls.Add(this.m__00A0, 0, 1);
		this.m__00A0.Controls.Add(this.m__1680, 0, 0);
		this.m__00A0.Dock = DockStyle.Fill;
		this.m__00A0.Location = new System.Drawing.Point(0, 0);
		this.m__00A0.Name = "tableLayoutPanel1";
		this.m__00A0.RowCount = 3;
		this.m__00A0.RowStyles.Add(new RowStyle(SizeType.Percent, 12.217195f));
		this.m__00A0.RowStyles.Add(new RowStyle(SizeType.Percent, 87.78281f));
		this.m__00A0.RowStyles.Add(new RowStyle(SizeType.Absolute, 76f));
		this.m__00A0.Size = new System.Drawing.Size(300, 518);
		this.m__00A0.TabIndex = 3;
		this.m__00A0.Controls.Add(this.m__2001);
		this.m__00A0.Controls.Add(this.m__2000);
		this.m__00A0.Controls.Add(this.m__00A0);
		this.m__00A0.Controls.Add(this.m__00A0);
		this.m__00A0.Dock = DockStyle.Fill;
		this.m__00A0.Location = new System.Drawing.Point(0, 442);
		this.m__00A0.Margin = new Padding(0);
		this.m__00A0.Name = "panel1";
		this.m__00A0.Size = new System.Drawing.Size(300, 76);
		this.m__00A0.TabIndex = 4;
		this.m__2001.Enabled = false;
		this.m__2001.ForeColor = System.Drawing.Color.Brown;
		this.m__2001.Location = new System.Drawing.Point(206, 39);
		this.m__2001.Name = "Btn_StoredMachine_RemoveScript";
		this.m__2001.Size = new System.Drawing.Size(90, 30);
		this.m__2001.TabIndex = 5;
		this.m__2001.Text = "Remove";
		this.m__2001.UseVisualStyleBackColor = true;
		this.m__2001.Click += _2001;
		this.m__2000.Enabled = false;
		this.m__2000.ForeColor = System.Drawing.Color.ForestGreen;
		this.m__2000.Location = new System.Drawing.Point(105, 39);
		this.m__2000.Name = "Btn_StoredMachine_SelectGraph";
		this.m__2000.Size = new System.Drawing.Size(90, 30);
		this.m__2000.TabIndex = 4;
		this.m__2000.Text = "Select Scripts";
		this.m__2000.UseVisualStyleBackColor = true;
		this.m__2000.Click += _2000;
		this.m__00A0.Location = new System.Drawing.Point(5, 9);
		this.m__00A0.Margin = new Padding(0);
		this.m__00A0.Name = "TxtBox_StoredMachine_Search";
		this.m__00A0.Size = new System.Drawing.Size(290, 23);
		this.m__00A0.TabIndex = 3;
		this.m__00A0.TextChanged += _2002;
		this.m__1680.Controls.Add(this.m__1680);
		this.m__1680.Controls.Add(this.m__1680);
		this.m__1680.Controls.Add(this.m__00A0);
		this.m__1680.Dock = DockStyle.Fill;
		this.m__1680.Location = new System.Drawing.Point(0, 0);
		this.m__1680.Margin = new Padding(0);
		this.m__1680.Name = "panel2";
		this.m__1680.Size = new System.Drawing.Size(300, 54);
		this.m__1680.TabIndex = 5;
		this.m__1680.AutoSize = true;
		this.m__1680.Location = new System.Drawing.Point(3, 36);
		this.m__1680.Name = "Lbl_StoredMachine_TotalFiles";
		this.m__1680.Size = new System.Drawing.Size(35, 15);
		this.m__1680.TabIndex = 3;
		this.m__1680.Text = "Total:";
		this.m__1680.FlatStyle = FlatStyle.System;
		this.m__1680.Location = new System.Drawing.Point(272, 4);
		this.m__1680.Name = "Btn_StoredMachine_SelectDir";
		this.m__1680.Size = new System.Drawing.Size(24, 20);
		this.m__1680.TabIndex = 2;
		this.m__1680.Text = "...";
		this.m__1680.UseVisualStyleBackColor = true;
		this.m__1680.Click += _00A0;
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.Controls.Add(this.m__00A0);
		base.Name = "StoredMachineManager";
		base.Size = new System.Drawing.Size(300, 518);
		this.m__00A0.ResumeLayout(performLayout: false);
		this.m__00A0.ResumeLayout(performLayout: false);
		this.m__00A0.ResumeLayout(performLayout: false);
		this.m__00A0.PerformLayout();
		this.m__1680.ResumeLayout(performLayout: false);
		this.m__1680.PerformLayout();
		ResumeLayout(performLayout: false);
	}

	[CompilerGenerated]
	private void _2005()
	{
		this.m__00A0.Clear();
		_2000();
	}

	[CompilerGenerated]
	private List<_202B> _2006()
	{
		List<_202B> list = new List<_202B>();
		foreach (string item in Directory.EnumerateFiles(CurrentFolder, "*.json"))
		{
			try
			{
				FileInfo fileInfo = new FileInfo(item);
				list.Add(new _202B
				{
					Name = Path.GetFileNameWithoutExtension(item),
					FullPath = item,
					LastModified = fileInfo.LastWriteTime,
					FileSize = fileInfo.Length,
					Steps = 0
				});
			}
			catch
			{
			}
		}
		return list.OrderBy<_202B, string>((_202B P_0) => P_0.Name, StringComparer.OrdinalIgnoreCase).ToList();
	}
}
