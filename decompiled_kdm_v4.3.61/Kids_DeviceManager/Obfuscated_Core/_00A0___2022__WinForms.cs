// Original obfuscated symbol: _00A0._2022 (Obfuscar string literals restored inline)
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

public class _2022 : UserControl
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<string, bool> _00A0;

		public static Func<string, string> _00A0;

		public static Func<_202B, string> _00A0;

		internal bool _00A0(string P_0)
		{
			return !string.IsNullOrEmpty(P_0);
		}

		internal string _1680(string P_0)
		{
			return P_0;
		}

		internal string _00A0(_202B P_0)
		{
			return P_0.Name;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public List<_202B> _00A0;

		public _2022 _00A0;

		internal void _00A0()
		{
			this._00A0.m__00A0 = true;
			this._00A0.m__00A0.Clear();
			this._00A0.m__00A0.AddRange(this._00A0);
			this._00A0.m__1680.DataSource = null;
			this._00A0.m__1680.DataSource = this._00A0.m__00A0;
			this._00A0.m__1680.DisplayMember = "Name";
			this._00A0.m__1680.ValueMember = "FullPath";
			this._00A0.m__1680.SelectedIndex = -1;
			_2056._00A0(this._00A0.m__1680);
			if (this._00A0.AutoRRSSettings != null && !string.IsNullOrEmpty(this._00A0.AutoRRSSettings.ScriptSelected))
			{
				_202B obj = this._00A0.m__00A0.FirstOrDefault((_202B P_0) => P_0.FullPath == this._00A0.AutoRRSSettings.ScriptSelected);
				if (obj != null)
				{
					this._00A0.m__1680.SelectedItem = obj;
				}
			}
			this._00A0.m__00A0 = false;
		}
	}

	[CompilerGenerated]
	private EventHandler? m__00A0;

	[CompilerGenerated]
	private AutoRRSConfigs? m__00A0;

	private List<string> m__00A0 = new List<string>();

	private bool m__00A0;

	private bool m__1680;

	[CompilerGenerated]
	private EventHandler? m__1680;

	[CompilerGenerated]
	private EventHandler? m__2000;

	private bool m__2000;

	private readonly List<_202B> m__00A0 = new List<_202B>();

	[CompilerGenerated]
	private Action<string>? m__00A0;

	[CompilerGenerated]
	private string m__00A0 = "";

	private IContainer m__00A0;

	private ContextMenuStrip m__00A0;

	private ToolStripMenuItem m__00A0;

	private ToolStripMenuItem m__1680;

	private System.Windows.Forms.GroupBox m__00A0;

	private System.Windows.Forms.GroupBox m__1680;

	private CyberSwitch m__00A0;

	private CyberSwitch m__1680;

	private Label m__00A0;

	private CyberSwitch m__2000;

	private Label m__1680;

	private CyberSwitch m__2001;

	private Label m__2000;

	private CyberSwitch m__2002;

	private Label m__2001;

	private CyberSwitch m__2003;

	private Label m__2002;

	private Label m__2003;

	private CyberSwitch m__2004;

	private Label m__2004;

	private PoisonDateTime m__00A0;

	private PoisonDateTime m__1680;

	private CyberSwitch m__2005;

	private Label m__2005;

	private AirButton m__00A0;

	private System.Windows.Forms.GroupBox m__2000;

	private AirButton m__1680;

	private AirButton m__2000;

	private AirButton m__2001;

	private AirButton m__2002;

	private CyberSwitch m__2006;

	private Label m__2006;

	private Label m__2007;

	private DungeonComboBox m__00A0;

	private TableLayoutPanel m__00A0;

	private System.Windows.Forms.Panel m__00A0;

	private DungeonComboBox m__1680;

	private Label m__2008;

	private AutoRRSConfigs? AutoRRSSettings
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = autoRRSConfigs;
		}
	}

	public bool IsScheduleRunning => this.m__2000;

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

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__00A0;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__00A0;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	private void _00A0()
	{
		this.m__00A0?.Invoke(this, EventArgs.Empty);
	}

	public void _00A0(List<string> P_0)
	{
		try
		{
			this.m__00A0 = P_0 ?? new List<string>();
			_1680();
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__00A0 = new List<string>();
		}
	}

	private void _1680()
	{
		if (base.InvokeRequired)
		{
			Invoke(delegate
			{
				_1680();
			});
			return;
		}
		string text = ((AutoRRSSettings != null) ? AutoRRSSettings.ScheduleTargetApp : "All");
		this.m__00A0.Items.Clear();
		this.m__00A0.Items.Add("All");
		foreach (string item in (from P_0 in this.m__00A0.Where((string P_0) => !string.IsNullOrEmpty(P_0)).Distinct()
			orderby P_0
			select P_0).ToList())
		{
			this.m__00A0.Items.Add(item);
		}
		if (!string.IsNullOrEmpty(text) && this.m__00A0.Items.Contains(text))
		{
			this.m__00A0.SelectedItem = text;
		}
		else if (this.m__00A0.Items.Count > 0)
		{
			this.m__00A0.SelectedIndex = 0;
		}
		if (!string.IsNullOrEmpty(AutoRRSSettings?.ScheduleTargetApp))
		{
			string text2 = this.m__00A0.Items.Cast<string>().FirstOrDefault((string P_0) => P_0.Equals(AutoRRSSettings.ScheduleTargetApp, StringComparison.OrdinalIgnoreCase));
			if (text2 != null)
			{
				this.m__00A0.SelectedItem = text2;
			}
		}
		_2056._00A0(this.m__00A0);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _2000(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__1680;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__1680, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _2001(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__1680;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__1680, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _2002(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__2000;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__2000, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _2003(EventHandler? P_0)
	{
		EventHandler eventHandler = this.m__2000;
		EventHandler eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler value = (EventHandler)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__2000, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	public void _00A0(bool P_0)
	{
		this.m__2000 = P_0;
		this.m__2000.Enabled = !P_0;
		this.m__1680.Enabled = P_0;
	}

	public _2022(AutoRRSConfigs P_0)
	{
		_2010();
		AutoRRSSettings = P_0;
		_2001();
		AutoScroll = false;
		Dock = DockStyle.Fill;
	}

	public AutoRRSConfigs? _2000()
	{
		return AutoRRSSettings;
	}

	public void _00A0(AutoRRSConfigs P_0)
	{
		if (P_0 != null)
		{
			AutoRRSSettings = P_0;
			_2001();
		}
	}

	private void _2001()
	{
		if (base.InvokeRequired)
		{
			Invoke(_2001);
			return;
		}
		if (AutoRRSSettings == null)
		{
			AutoRRSConfigs autoRRSConfigs = (AutoRRSSettings = new AutoRRSConfigs());
		}
		this.m__00A0 = true;
		try
		{
			this.m__1680.Checked = AutoRRSSettings.RandomRRS;
			this.m__00A0.Checked = AutoRRSSettings.RRSInLocalPC;
			this.m__2002.Checked = AutoRRSSettings.RepeatRRS;
			this.m__2000.Checked = AutoRRSSettings.SaveRRSDone;
			this.m__2001.Checked = AutoRRSSettings.RemoveRRSDone;
			this.m__2003.Checked = AutoRRSSettings.AskWhenRemove;
			this.m__2004.Checked = AutoRRSSettings.ScheduleByHour;
			this.m__2005.Checked = AutoRRSSettings.ScheduleAfterTimer;
			this.m__00A0.Value = DateTime.Today.Add(AutoRRSSettings.ValAutoRunbyHour);
			this.m__1680.Value = DateTime.Today.Add(AutoRRSSettings.ValAutoRunTimer);
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__00A0 = false;
		}
	}

	private void _00A0(object P_0, EventArgs P_1)
	{
	}

	private void _2002()
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			AutoRRSSettings.RRSInLocalPC = this.m__00A0.Checked;
			_00A0();
		}
	}

	private void _1680(object P_0, EventArgs P_1)
	{
	}

	private void _2003()
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			AutoRRSSettings.AskWhenRemove = this.m__2003.Checked;
			_00A0();
		}
	}

	private void _2000(object P_0, EventArgs P_1)
	{
	}

	private void _2004()
	{
		if (this.m__00A0 || this.m__1680 || AutoRRSSettings == null)
		{
			return;
		}
		try
		{
			this.m__1680 = true;
			bool flag = this.m__2002.Checked;
			if (flag && this.m__2006.Checked)
			{
				this.m__2006.Checked = false;
				AutoRRSSettings.ContinueAutoLead = false;
			}
			AutoRRSSettings.RepeatRRS = flag;
			_00A0();
		}
		finally
		{
			this.m__1680 = false;
		}
	}

	private void _2001(object P_0, EventArgs P_1)
	{
	}

	private void _2005()
	{
		if (this.m__00A0 || this.m__1680 || AutoRRSSettings == null)
		{
			return;
		}
		try
		{
			this.m__1680 = true;
			bool flag = this.m__2006.Checked;
			if (flag && this.m__2002.Checked)
			{
				this.m__2002.Checked = false;
				AutoRRSSettings.ContinueAutoLead = false;
			}
			AutoRRSSettings.ContinueAutoLead = flag;
			_00A0();
		}
		finally
		{
			this.m__1680 = false;
		}
	}

	private void _2002(object P_0, EventArgs P_1)
	{
	}

	private void _2006()
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			AutoRRSSettings.RemoveRRSDone = this.m__2001.Checked;
			_00A0();
		}
	}

	private void _2003(object P_0, EventArgs P_1)
	{
	}

	private void _2007()
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			AutoRRSSettings.SaveRRSDone = this.m__2000.Checked;
			_00A0();
		}
	}

	private void _2004(object P_0, EventArgs P_1)
	{
	}

	private void _2008()
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			AutoRRSSettings.RandomRRS = this.m__1680.Checked;
			_00A0();
		}
	}

	private void _2005(object P_0, EventArgs P_1)
	{
	}

	private void _2009()
	{
		if (this.m__00A0 || this.m__1680 || AutoRRSSettings == null)
		{
			return;
		}
		try
		{
			this.m__1680 = true;
			bool flag = this.m__2004.Checked;
			if (flag && this.m__2005.Checked)
			{
				this.m__2005.Checked = false;
				AutoRRSSettings.ScheduleAfterTimer = false;
			}
			AutoRRSSettings.ScheduleByHour = flag;
			_00A0();
		}
		finally
		{
			this.m__1680 = false;
		}
	}

	private void _2006(object P_0, EventArgs P_1)
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			TimeSpan timeOfDay = this.m__00A0.Value.TimeOfDay;
			AutoRRSSettings.ValAutoRunbyHour = timeOfDay;
			_00A0();
		}
	}

	private void _2007(object P_0, EventArgs P_1)
	{
	}

	private void _200A()
	{
		if (this.m__00A0 || this.m__1680 || AutoRRSSettings == null)
		{
			return;
		}
		try
		{
			this.m__1680 = true;
			bool flag = this.m__2005.Checked;
			if (flag && this.m__2004.Checked)
			{
				this.m__2004.Checked = false;
				AutoRRSSettings.ScheduleByHour = false;
			}
			AutoRRSSettings.ScheduleAfterTimer = flag;
			_00A0();
		}
		finally
		{
			this.m__1680 = false;
		}
	}

	private void _2008(object P_0, EventArgs P_1)
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			TimeSpan timeOfDay = this.m__1680.Value.TimeOfDay;
			AutoRRSSettings.ValAutoRunTimer = timeOfDay;
			_00A0();
		}
	}

	private void _2009(object P_0, EventArgs P_1)
	{
		if (AutoRRSSettings != null)
		{
			if (!AutoRRSSettings.ScheduleByHour && !AutoRRSSettings.ScheduleAfterTimer)
			{
				System.Windows.Forms.MessageBox.Show("Vui lòng chọn kiểu hẹn giờ (Theo giờ hoặc Sau khoảng thời gian).", "Thông báo", MessageBoxButtons.OK, MessageBoxIcon.Exclamation);
			}
			else if ((!AutoRRSSettings.ScheduleByHour || !(AutoRRSSettings.ValAutoRunbyHour == TimeSpan.Zero) || System.Windows.Forms.MessageBox.Show("Bạn set 0 phút, chạy luôn nhé.?", "Thông báo", MessageBoxButtons.YesNo, MessageBoxIcon.Exclamation) != DialogResult.No) && System.Windows.Forms.MessageBox.Show("* Hẹn lịch chạy tự động RRS đã ghi nhận, lưu ý như sau:\n\n  Nếu danh sách ở bảng RRS không có, và không 'Tíck' sẵn\n  để chia cho các thiết bị, Tool sẽ tự động lấy Tất cả RRS\n  đang có trên PC Tương ứng với App name đã chọn, để chia\n  đều cho các thiết bị đã Connect sẵn.\n\n* Nếu bạn đã hiểu, và đã Set đúng, thì đi ngủ được rồi.!", "[ Review ]", MessageBoxButtons.OKCancel, MessageBoxIcon.Exclamation) != DialogResult.Cancel)
			{
				this.m__1680?.Invoke(this, EventArgs.Empty);
			}
		}
	}

	private void _200A(object P_0, EventArgs P_1)
	{
		this.m__2000?.Invoke(this, EventArgs.Empty);
	}

	private void _200B(object P_0, EventArgs P_1)
	{
	}

	private void _2010(object P_0, EventArgs P_1)
	{
	}

	private void _2011(object P_0, EventArgs P_1)
	{
	}

	private void _2012(object P_0, EventArgs P_1)
	{
		if (!this.m__00A0 && AutoRRSSettings != null)
		{
			string text = this.m__00A0.Text;
			if (!string.IsNullOrEmpty(text))
			{
				AutoRRSSettings.ScheduleTargetApp = text;
			}
			_00A0();
		}
	}

	private void _00A0(object P_0, MouseEventArgs P_1)
	{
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

	public async Task _200B()
	{
		try
		{
			if (string.IsNullOrWhiteSpace(CurrentFolder) || !Directory.Exists(CurrentFolder))
			{
				this.m__00A0.Clear();
				if (base.InvokeRequired)
				{
					BeginInvoke(delegate
					{
						this.m__1680.Items.Clear();
					});
				}
				else
				{
					this.m__1680.Items.Clear();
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
			Action action = delegate
			{
				this.m__00A0 = true;
				this.m__00A0.Clear();
				this.m__00A0.AddRange(collection);
				this.m__1680.DataSource = null;
				this.m__1680.DataSource = this.m__00A0;
				this.m__1680.DisplayMember = "Name";
				this.m__1680.ValueMember = "FullPath";
				this.m__1680.SelectedIndex = -1;
				_2056._00A0(this.m__1680);
				if (AutoRRSSettings != null && !string.IsNullOrEmpty(AutoRRSSettings.ScriptSelected))
				{
					_202B obj = this.m__00A0.FirstOrDefault((_202B P_0) => P_0.FullPath == AutoRRSSettings.ScriptSelected);
					if (obj != null)
					{
						this.m__1680.SelectedItem = obj;
					}
				}
				this.m__00A0 = false;
			};
			if (base.InvokeRequired)
			{
				BeginInvoke(action);
			}
			else
			{
				action();
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2013(object P_0, EventArgs P_1)
	{
		if (!this.m__00A0 && AutoRRSSettings != null && this.m__1680.SelectedItem is _202B obj && obj != null)
		{
			AutoRRSSettings.ScriptSelected = obj.FullPath;
			_00A0();
		}
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0)
		{
			this.m__00A0 = null;
			this.m__1680 = null;
			this.m__2000 = null;
			this.m__00A0 = null;
			this.m__00A0.Clear();
			this.m__00A0.Clear();
			this.m__00A0?.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _2010()
	{
		this.m__00A0 = new Container();
		this.m__00A0 = new ContextMenuStrip(this.m__00A0);
		this.m__00A0 = new ToolStripMenuItem();
		this.m__1680 = new ToolStripMenuItem();
		this.m__00A0 = new System.Windows.Forms.GroupBox();
		this.m__2006 = new CyberSwitch();
		this.m__2006 = new Label();
		this.m__1680 = new CyberSwitch();
		this.m__00A0 = new Label();
		this.m__2000 = new CyberSwitch();
		this.m__1680 = new Label();
		this.m__2001 = new CyberSwitch();
		this.m__2000 = new Label();
		this.m__2002 = new CyberSwitch();
		this.m__2001 = new Label();
		this.m__2003 = new CyberSwitch();
		this.m__2002 = new Label();
		this.m__00A0 = new CyberSwitch();
		this.m__2003 = new Label();
		this.m__1680 = new System.Windows.Forms.GroupBox();
		this.m__1680 = new DungeonComboBox();
		this.m__2008 = new Label();
		this.m__00A0 = new DungeonComboBox();
		this.m__2007 = new Label();
		this.m__1680 = new AirButton();
		this.m__2000 = new AirButton();
		this.m__1680 = new PoisonDateTime();
		this.m__2005 = new CyberSwitch();
		this.m__2005 = new Label();
		this.m__00A0 = new PoisonDateTime();
		this.m__2004 = new CyberSwitch();
		this.m__2004 = new Label();
		this.m__00A0 = new AirButton();
		this.m__2000 = new System.Windows.Forms.GroupBox();
		this.m__2001 = new AirButton();
		this.m__2002 = new AirButton();
		this.m__00A0 = new TableLayoutPanel();
		this.m__00A0 = new System.Windows.Forms.Panel();
		this.m__00A0.SuspendLayout();
		this.m__1680.SuspendLayout();
		this.m__2000.SuspendLayout();
		this.m__00A0.SuspendLayout();
		this.m__00A0.SuspendLayout();
		SuspendLayout();
		this.m__00A0.Name = "ContextMS_StoredMachine";
		this.m__00A0.Size = new System.Drawing.Size(61, 4);
		this.m__00A0.Name = "TestScriptToolStripMenuItem";
		this.m__00A0.Size = new System.Drawing.Size(32, 19);
		this.m__1680.Name = "abortTestToolStripMenuItem";
		this.m__1680.Size = new System.Drawing.Size(32, 19);
		this.m__00A0.Controls.Add(this.m__2006);
		this.m__00A0.Controls.Add(this.m__2006);
		this.m__00A0.Controls.Add(this.m__1680);
		this.m__00A0.Controls.Add(this.m__00A0);
		this.m__00A0.Controls.Add(this.m__2000);
		this.m__00A0.Controls.Add(this.m__1680);
		this.m__00A0.Controls.Add(this.m__2001);
		this.m__00A0.Controls.Add(this.m__2000);
		this.m__00A0.Controls.Add(this.m__2002);
		this.m__00A0.Controls.Add(this.m__2001);
		this.m__00A0.Controls.Add(this.m__2003);
		this.m__00A0.Controls.Add(this.m__2002);
		this.m__00A0.Controls.Add(this.m__00A0);
		this.m__00A0.Controls.Add(this.m__2003);
		this.m__00A0.Dock = DockStyle.Top;
		this.m__00A0.ForeColor = System.Drawing.SystemColors.ControlLightLight;
		this.m__00A0.Location = new System.Drawing.Point(0, 0);
		this.m__00A0.Margin = new Padding(0);
		this.m__00A0.Name = "GBox_RRS_Options";
		this.m__00A0.Size = new System.Drawing.Size(300, 138);
		this.m__00A0.TabIndex = 7;
		this.m__00A0.TabStop = false;
		this.m__00A0.Text = "Options";
		this.m__2006.Alpha = 50;
		this.m__2006.BackColor = System.Drawing.Color.Transparent;
		this.m__2006.Background = true;
		this.m__2006.Background_WidthPen = 2f;
		this.m__2006.BackgroundPen = true;
		this.m__2006.Checked = false;
		this.m__2006.ColorBackground = System.Drawing.Color.White;
		this.m__2006.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2006.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2006.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2006.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2006.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2006.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2006.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2006.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2006.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2006.CyberSwitchStyle = StateStyle.Custom;
		this.m__2006.Font = new Font("Arial", 11f);
		this.m__2006.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2006.Lighting = false;
		this.m__2006.LinearGradient_Background = false;
		this.m__2006.LinearGradient_Value = false;
		this.m__2006.LinearGradientPen = false;
		this.m__2006.Location = new System.Drawing.Point(108, 112);
		this.m__2006.Name = "Toogle_AutoRRS_ContinueAutoLead";
		this.m__2006.PenWidth = 10;
		this.m__2006.RGB = false;
		this.m__2006.Rounding = true;
		this.m__2006.RoundingInt = 90;
		this.m__2006.Size = new System.Drawing.Size(35, 20);
		this.m__2006.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2006.TabIndex = 59;
		this.m__2006.Tag = "Cyber";
		this.m__2006.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2006.Timer_RGB = 300;
		this.m__2006.CheckedChanged += _2005;
		this.m__2006.Load += _2001;
		this.m__2006.AutoSize = true;
		this.m__2006.ForeColor = System.Drawing.Color.Lime;
		this.m__2006.Location = new System.Drawing.Point(2, 115);
		this.m__2006.Name = "label9";
		this.m__2006.Size = new System.Drawing.Size(107, 15);
		this.m__2006.TabIndex = 60;
		this.m__2006.Text = "Continue Autolead";
		this.m__1680.Alpha = 50;
		this.m__1680.BackColor = System.Drawing.Color.Transparent;
		this.m__1680.Background = true;
		this.m__1680.Background_WidthPen = 2f;
		this.m__1680.BackgroundPen = true;
		this.m__1680.Checked = false;
		this.m__1680.ColorBackground = System.Drawing.Color.White;
		this.m__1680.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__1680.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__1680.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__1680.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__1680.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__1680.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__1680.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__1680.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__1680.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__1680.CyberSwitchStyle = StateStyle.Custom;
		this.m__1680.Font = new Font("Arial", 11f);
		this.m__1680.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__1680.Lighting = false;
		this.m__1680.LinearGradient_Background = false;
		this.m__1680.LinearGradient_Value = false;
		this.m__1680.LinearGradientPen = false;
		this.m__1680.Location = new System.Drawing.Point(254, 82);
		this.m__1680.Name = "Toogle_AutoRRS_RunbyRandom";
		this.m__1680.PenWidth = 10;
		this.m__1680.RGB = false;
		this.m__1680.Rounding = true;
		this.m__1680.RoundingInt = 90;
		this.m__1680.Size = new System.Drawing.Size(35, 20);
		this.m__1680.SmoothingMode = SmoothingMode.HighQuality;
		this.m__1680.TabIndex = 57;
		this.m__1680.Tag = "Cyber";
		this.m__1680.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__1680.Timer_RGB = 300;
		this.m__1680.CheckedChanged += _2008;
		this.m__1680.Load += _2004;
		this.m__00A0.AutoSize = true;
		this.m__00A0.ForeColor = System.Drawing.Color.Lime;
		this.m__00A0.Location = new System.Drawing.Point(145, 85);
		this.m__00A0.Name = "label6";
		this.m__00A0.Size = new System.Drawing.Size(104, 15);
		this.m__00A0.TabIndex = 58;
		this.m__00A0.Text = "Run random order";
		this.m__2000.Alpha = 50;
		this.m__2000.BackColor = System.Drawing.Color.Transparent;
		this.m__2000.Background = true;
		this.m__2000.Background_WidthPen = 2f;
		this.m__2000.BackgroundPen = true;
		this.m__2000.Checked = false;
		this.m__2000.ColorBackground = System.Drawing.Color.White;
		this.m__2000.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2000.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2000.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2000.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2000.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2000.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2000.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2000.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2000.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2000.CyberSwitchStyle = StateStyle.Custom;
		this.m__2000.Font = new Font("Arial", 11f);
		this.m__2000.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2000.Lighting = false;
		this.m__2000.LinearGradient_Background = false;
		this.m__2000.LinearGradient_Value = false;
		this.m__2000.LinearGradientPen = false;
		this.m__2000.Location = new System.Drawing.Point(108, 82);
		this.m__2000.Name = "Toogle_AutoRRS_RebackupAfterDone";
		this.m__2000.PenWidth = 10;
		this.m__2000.RGB = false;
		this.m__2000.Rounding = true;
		this.m__2000.RoundingInt = 90;
		this.m__2000.Size = new System.Drawing.Size(35, 20);
		this.m__2000.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2000.TabIndex = 55;
		this.m__2000.Tag = "Cyber";
		this.m__2000.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2000.Timer_RGB = 300;
		this.m__2000.CheckedChanged += _2007;
		this.m__2000.Load += _2003;
		this.m__1680.AutoSize = true;
		this.m__1680.ForeColor = System.Drawing.Color.Lime;
		this.m__1680.Location = new System.Drawing.Point(2, 85);
		this.m__1680.Name = "label5";
		this.m__1680.Size = new System.Drawing.Size(108, 15);
		this.m__1680.TabIndex = 56;
		this.m__1680.Text = "Backup when done";
		this.m__2001.Alpha = 50;
		this.m__2001.BackColor = System.Drawing.Color.Transparent;
		this.m__2001.Background = true;
		this.m__2001.Background_WidthPen = 2f;
		this.m__2001.BackgroundPen = true;
		this.m__2001.Checked = false;
		this.m__2001.ColorBackground = System.Drawing.Color.White;
		this.m__2001.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2001.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2001.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2001.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2001.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2001.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2001.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2001.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2001.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2001.CyberSwitchStyle = StateStyle.Custom;
		this.m__2001.Font = new Font("Arial", 11f);
		this.m__2001.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2001.Lighting = false;
		this.m__2001.LinearGradient_Background = false;
		this.m__2001.LinearGradient_Value = false;
		this.m__2001.LinearGradientPen = false;
		this.m__2001.Location = new System.Drawing.Point(254, 51);
		this.m__2001.Name = "Toogle_AutoRRS_AutoRemoveRRS";
		this.m__2001.PenWidth = 10;
		this.m__2001.RGB = false;
		this.m__2001.Rounding = true;
		this.m__2001.RoundingInt = 90;
		this.m__2001.Size = new System.Drawing.Size(35, 20);
		this.m__2001.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2001.TabIndex = 54;
		this.m__2001.Tag = "Cyber";
		this.m__2001.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2001.Timer_RGB = 300;
		this.m__2001.CheckedChanged += _2006;
		this.m__2001.Load += _2002;
		this.m__2000.AutoSize = true;
		this.m__2000.ForeColor = System.Drawing.Color.Lime;
		this.m__2000.Location = new System.Drawing.Point(145, 54);
		this.m__2000.Name = "label4";
		this.m__2000.Size = new System.Drawing.Size(107, 15);
		this.m__2000.TabIndex = 53;
		this.m__2000.Text = "Remove after done";
		this.m__2002.Alpha = 50;
		this.m__2002.BackColor = System.Drawing.Color.Transparent;
		this.m__2002.Background = true;
		this.m__2002.Background_WidthPen = 2f;
		this.m__2002.BackgroundPen = true;
		this.m__2002.Checked = false;
		this.m__2002.ColorBackground = System.Drawing.Color.White;
		this.m__2002.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2002.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2002.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2002.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2002.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2002.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2002.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2002.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2002.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2002.CyberSwitchStyle = StateStyle.Custom;
		this.m__2002.Font = new Font("Arial", 11f);
		this.m__2002.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2002.Lighting = false;
		this.m__2002.LinearGradient_Background = false;
		this.m__2002.LinearGradient_Value = false;
		this.m__2002.LinearGradientPen = false;
		this.m__2002.Location = new System.Drawing.Point(108, 51);
		this.m__2002.Name = "Toogle_AutoRRS_RepeatRunRRS";
		this.m__2002.PenWidth = 10;
		this.m__2002.RGB = false;
		this.m__2002.Rounding = true;
		this.m__2002.RoundingInt = 90;
		this.m__2002.Size = new System.Drawing.Size(35, 20);
		this.m__2002.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2002.TabIndex = 51;
		this.m__2002.Tag = "Cyber";
		this.m__2002.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2002.Timer_RGB = 300;
		this.m__2002.CheckedChanged += _2004;
		this.m__2002.Load += _2000;
		this.m__2001.AutoSize = true;
		this.m__2001.ForeColor = System.Drawing.Color.Lime;
		this.m__2001.Location = new System.Drawing.Point(2, 54);
		this.m__2001.Name = "label3";
		this.m__2001.Size = new System.Drawing.Size(105, 15);
		this.m__2001.TabIndex = 52;
		this.m__2001.Text = "Repeat when done";
		this.m__2003.Alpha = 50;
		this.m__2003.BackColor = System.Drawing.Color.Transparent;
		this.m__2003.Background = true;
		this.m__2003.Background_WidthPen = 2f;
		this.m__2003.BackgroundPen = true;
		this.m__2003.Checked = true;
		this.m__2003.ColorBackground = System.Drawing.Color.White;
		this.m__2003.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2003.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2003.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2003.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2003.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2003.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2003.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2003.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2003.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2003.CyberSwitchStyle = StateStyle.Custom;
		this.m__2003.Font = new Font("Arial", 11f);
		this.m__2003.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2003.Lighting = false;
		this.m__2003.LinearGradient_Background = false;
		this.m__2003.LinearGradient_Value = false;
		this.m__2003.LinearGradientPen = false;
		this.m__2003.Location = new System.Drawing.Point(254, 21);
		this.m__2003.Name = "Toogle_AutoRRS_AskwhenRemove";
		this.m__2003.PenWidth = 10;
		this.m__2003.RGB = false;
		this.m__2003.Rounding = true;
		this.m__2003.RoundingInt = 90;
		this.m__2003.Size = new System.Drawing.Size(35, 20);
		this.m__2003.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2003.TabIndex = 50;
		this.m__2003.Tag = "Cyber";
		this.m__2003.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2003.Timer_RGB = 300;
		this.m__2003.CheckedChanged += _2003;
		this.m__2003.Load += _1680;
		this.m__2002.AutoSize = true;
		this.m__2002.ForeColor = System.Drawing.Color.Lime;
		this.m__2002.Location = new System.Drawing.Point(145, 24);
		this.m__2002.Name = "label2";
		this.m__2002.Size = new System.Drawing.Size(101, 15);
		this.m__2002.TabIndex = 49;
		this.m__2002.Text = "Ask when remove";
		this.m__00A0.Alpha = 50;
		this.m__00A0.BackColor = System.Drawing.Color.Transparent;
		this.m__00A0.Background = true;
		this.m__00A0.Background_WidthPen = 2f;
		this.m__00A0.BackgroundPen = true;
		this.m__00A0.Checked = true;
		this.m__00A0.ColorBackground = System.Drawing.Color.White;
		this.m__00A0.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__00A0.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__00A0.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__00A0.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__00A0.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__00A0.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__00A0.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__00A0.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__00A0.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__00A0.CyberSwitchStyle = StateStyle.Custom;
		this.m__00A0.Font = new Font("Arial", 11f);
		this.m__00A0.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__00A0.Lighting = false;
		this.m__00A0.LinearGradient_Background = false;
		this.m__00A0.LinearGradient_Value = false;
		this.m__00A0.LinearGradientPen = false;
		this.m__00A0.Location = new System.Drawing.Point(108, 21);
		this.m__00A0.Name = "Toogle_AutoRRS_RRSinPC";
		this.m__00A0.PenWidth = 10;
		this.m__00A0.RGB = false;
		this.m__00A0.Rounding = true;
		this.m__00A0.RoundingInt = 90;
		this.m__00A0.Size = new System.Drawing.Size(35, 20);
		this.m__00A0.SmoothingMode = SmoothingMode.HighQuality;
		this.m__00A0.TabIndex = 47;
		this.m__00A0.Tag = "Cyber";
		this.m__00A0.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__00A0.Timer_RGB = 300;
		this.m__00A0.CheckedChanged += _2002;
		this.m__00A0.Load += _00A0;
		this.m__2003.AutoSize = true;
		this.m__2003.ForeColor = System.Drawing.Color.Lime;
		this.m__2003.Location = new System.Drawing.Point(2, 24);
		this.m__2003.Name = "label1";
		this.m__2003.Size = new System.Drawing.Size(74, 15);
		this.m__2003.TabIndex = 48;
		this.m__2003.Text = "RRS from PC";
		this.m__1680.Controls.Add(this.m__1680);
		this.m__1680.Controls.Add(this.m__2008);
		this.m__1680.Controls.Add(this.m__00A0);
		this.m__1680.Controls.Add(this.m__2007);
		this.m__1680.Controls.Add(this.m__1680);
		this.m__1680.Controls.Add(this.m__2000);
		this.m__1680.Controls.Add(this.m__1680);
		this.m__1680.Controls.Add(this.m__2005);
		this.m__1680.Controls.Add(this.m__2005);
		this.m__1680.Controls.Add(this.m__00A0);
		this.m__1680.Controls.Add(this.m__2004);
		this.m__1680.Controls.Add(this.m__2004);
		this.m__1680.Dock = DockStyle.Bottom;
		this.m__1680.ForeColor = System.Drawing.SystemColors.ControlLightLight;
		this.m__1680.Location = new System.Drawing.Point(0, 144);
		this.m__1680.Margin = new Padding(0);
		this.m__1680.Name = "GBox_RRS_Scheduler";
		this.m__1680.Size = new System.Drawing.Size(300, 186);
		this.m__1680.TabIndex = 9;
		this.m__1680.TabStop = false;
		this.m__1680.Text = "Scheduler";
		this.m__1680.BackColor = System.Drawing.Color.FromArgb(246, 246, 246);
		this.m__1680.ColorA = System.Drawing.Color.FromArgb(246, 132, 85);
		this.m__1680.ColorB = System.Drawing.Color.FromArgb(231, 108, 57);
		this.m__1680.ColorC = System.Drawing.Color.FromArgb(242, 241, 240);
		this.m__1680.ColorD = System.Drawing.Color.FromArgb(253, 252, 252);
		this.m__1680.ColorE = System.Drawing.Color.FromArgb(239, 237, 236);
		this.m__1680.ColorF = System.Drawing.Color.FromArgb(180, 180, 180);
		this.m__1680.ColorG = System.Drawing.Color.FromArgb(119, 119, 118);
		this.m__1680.ColorH = System.Drawing.Color.FromArgb(224, 222, 220);
		this.m__1680.ColorI = System.Drawing.Color.FromArgb(250, 249, 249);
		this.m__1680.DrawMode = DrawMode.OwnerDrawFixed;
		this.m__1680.DropDownHeight = 100;
		this.m__1680.DropDownStyle = ComboBoxStyle.DropDownList;
		this.m__1680.Font = new Font("Segoe UI", 10f);
		this.m__1680.ForeColor = System.Drawing.Color.FromArgb(76, 76, 97);
		this.m__1680.FormattingEnabled = true;
		this.m__1680.HoverSelectionColor = System.Drawing.Color.Empty;
		this.m__1680.IntegralHeight = false;
		this.m__1680.ItemHeight = 20;
		this.m__1680.Location = new System.Drawing.Point(77, 118);
		this.m__1680.Name = "CMBox_AutoRRS_ScriptRRS";
		this.m__1680.Size = new System.Drawing.Size(214, 26);
		this.m__1680.StartIndex = 0;
		this.m__1680.TabIndex = 70;
		this.m__1680.SelectedIndexChanged += _2013;
		this.m__1680.MouseClick += _00A0;
		this.m__2008.AutoSize = true;
		this.m__2008.ForeColor = System.Drawing.Color.Lime;
		this.m__2008.Location = new System.Drawing.Point(9, 123);
		this.m__2008.Name = "label11";
		this.m__2008.Size = new System.Drawing.Size(40, 15);
		this.m__2008.TabIndex = 69;
		this.m__2008.Text = "Script:";
		this.m__00A0.BackColor = System.Drawing.Color.FromArgb(246, 246, 246);
		this.m__00A0.ColorA = System.Drawing.Color.FromArgb(246, 132, 85);
		this.m__00A0.ColorB = System.Drawing.Color.FromArgb(231, 108, 57);
		this.m__00A0.ColorC = System.Drawing.Color.FromArgb(242, 241, 240);
		this.m__00A0.ColorD = System.Drawing.Color.FromArgb(253, 252, 252);
		this.m__00A0.ColorE = System.Drawing.Color.FromArgb(239, 237, 236);
		this.m__00A0.ColorF = System.Drawing.Color.FromArgb(180, 180, 180);
		this.m__00A0.ColorG = System.Drawing.Color.FromArgb(119, 119, 118);
		this.m__00A0.ColorH = System.Drawing.Color.FromArgb(224, 222, 220);
		this.m__00A0.ColorI = System.Drawing.Color.FromArgb(250, 249, 249);
		this.m__00A0.DrawMode = DrawMode.OwnerDrawFixed;
		this.m__00A0.DropDownHeight = 100;
		this.m__00A0.DropDownStyle = ComboBoxStyle.DropDownList;
		this.m__00A0.Font = new Font("Segoe UI", 10f);
		this.m__00A0.ForeColor = System.Drawing.Color.FromArgb(76, 76, 97);
		this.m__00A0.FormattingEnabled = true;
		this.m__00A0.HoverSelectionColor = System.Drawing.Color.Empty;
		this.m__00A0.IntegralHeight = false;
		this.m__00A0.ItemHeight = 20;
		this.m__00A0.Location = new System.Drawing.Point(77, 86);
		this.m__00A0.Name = "CMBox_AutoRRS_ScheduleTargetApp";
		this.m__00A0.Size = new System.Drawing.Size(214, 26);
		this.m__00A0.StartIndex = 0;
		this.m__00A0.TabIndex = 68;
		this.m__00A0.SelectedIndexChanged += _2012;
		this.m__2007.AutoSize = true;
		this.m__2007.ForeColor = System.Drawing.Color.Lime;
		this.m__2007.Location = new System.Drawing.Point(9, 91);
		this.m__2007.Name = "label10";
		this.m__2007.Size = new System.Drawing.Size(67, 15);
		this.m__2007.TabIndex = 67;
		this.m__2007.Text = "Target App:";
		this.m__1680.Customization = "7e3t//Ly8v/r6+v/5ubm/+vr6//f39//p6en/zw8PP8UFBT/gICA/w==";
		this.m__1680.Enabled = false;
		this.m__1680.Font = new Font("Segoe UI", 9f);
		this.m__1680.Image = null;
		this.m__1680.Location = new System.Drawing.Point(156, 152);
		this.m__1680.Name = "Btn_RRS_StopSchedule";
		this.m__1680.NoRounding = false;
		this.m__1680.Size = new System.Drawing.Size(100, 29);
		this.m__1680.TabIndex = 65;
		this.m__1680.Text = "Stop";
		this.m__1680.Transparent = false;
		this.m__1680.Click += _200A;
		this.m__2000.BackColor = System.Drawing.SystemColors.ButtonFace;
		this.m__2000.Customization = "7e3t//Ly8v/r6+v/5ubm/+vr6//f39//p6en/zw8PP8UFBT/gICA/w==";
		this.m__2000.Font = new Font("Segoe UI", 9f, System.Drawing.FontStyle.Bold);
		this.m__2000.Image = null;
		this.m__2000.Location = new System.Drawing.Point(38, 152);
		this.m__2000.Name = "Btn_RRS_StartSchedule";
		this.m__2000.NoRounding = false;
		this.m__2000.Size = new System.Drawing.Size(100, 29);
		this.m__2000.TabIndex = 64;
		this.m__2000.Text = "Start schedule";
		this.m__2000.Transparent = false;
		this.m__2000.Click += _2009;
		this.m__1680.FontSize = PoisonDateTimeSize.Medium;
		this.m__1680.Format = DateTimePickerFormat.Time;
		this.m__1680.Location = new System.Drawing.Point(192, 50);
		this.m__1680.MinimumSize = new System.Drawing.Size(0, 29);
		this.m__1680.Name = "DTimePick_TimeAutoRun";
		this.m__1680.Size = new System.Drawing.Size(99, 29);
		this.m__1680.TabIndex = 63;
		this.m__1680.Value = new DateTime(2026, 10, 27, 0, 15, 0, 0);
		this.m__1680.ValueChanged += _2008;
		this.m__2005.Alpha = 50;
		this.m__2005.BackColor = System.Drawing.Color.Transparent;
		this.m__2005.Background = true;
		this.m__2005.Background_WidthPen = 2f;
		this.m__2005.BackgroundPen = true;
		this.m__2005.Checked = false;
		this.m__2005.ColorBackground = System.Drawing.Color.White;
		this.m__2005.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2005.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2005.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2005.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2005.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2005.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2005.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2005.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2005.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2005.CyberSwitchStyle = StateStyle.Custom;
		this.m__2005.Font = new Font("Arial", 11f);
		this.m__2005.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2005.Lighting = false;
		this.m__2005.LinearGradient_Background = false;
		this.m__2005.LinearGradient_Value = false;
		this.m__2005.LinearGradientPen = false;
		this.m__2005.Location = new System.Drawing.Point(146, 55);
		this.m__2005.Name = "Toogle_AutoRRS_AutoAfterTime";
		this.m__2005.PenWidth = 10;
		this.m__2005.RGB = false;
		this.m__2005.Rounding = true;
		this.m__2005.RoundingInt = 90;
		this.m__2005.Size = new System.Drawing.Size(35, 20);
		this.m__2005.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2005.TabIndex = 61;
		this.m__2005.Tag = "Cyber";
		this.m__2005.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2005.Timer_RGB = 300;
		this.m__2005.CheckedChanged += _200A;
		this.m__2005.Load += _2007;
		this.m__2005.AutoSize = true;
		this.m__2005.ForeColor = System.Drawing.Color.Lime;
		this.m__2005.Location = new System.Drawing.Point(9, 58);
		this.m__2005.Name = "label8";
		this.m__2005.Size = new System.Drawing.Size(109, 15);
		this.m__2005.TabIndex = 62;
		this.m__2005.Text = "Run auto after time";
		this.m__00A0.FontSize = PoisonDateTimeSize.Medium;
		this.m__00A0.Format = DateTimePickerFormat.Time;
		this.m__00A0.Location = new System.Drawing.Point(192, 15);
		this.m__00A0.MinimumSize = new System.Drawing.Size(0, 29);
		this.m__00A0.Name = "DTimePick_HourAutoRun";
		this.m__00A0.Size = new System.Drawing.Size(99, 29);
		this.m__00A0.TabIndex = 60;
		this.m__00A0.ValueChanged += _2006;
		this.m__2004.Alpha = 50;
		this.m__2004.BackColor = System.Drawing.Color.Transparent;
		this.m__2004.Background = true;
		this.m__2004.Background_WidthPen = 2f;
		this.m__2004.BackgroundPen = true;
		this.m__2004.Checked = true;
		this.m__2004.ColorBackground = System.Drawing.Color.White;
		this.m__2004.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2004.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2004.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.m__2004.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.m__2004.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.m__2004.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.m__2004.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.m__2004.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.m__2004.ColorValue = System.Drawing.Color.ForestGreen;
		this.m__2004.CyberSwitchStyle = StateStyle.Custom;
		this.m__2004.Font = new Font("Arial", 11f);
		this.m__2004.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.m__2004.Lighting = false;
		this.m__2004.LinearGradient_Background = false;
		this.m__2004.LinearGradient_Value = false;
		this.m__2004.LinearGradientPen = false;
		this.m__2004.Location = new System.Drawing.Point(146, 20);
		this.m__2004.Name = "Toogle_AutoRRS_AutobyHour";
		this.m__2004.PenWidth = 10;
		this.m__2004.RGB = false;
		this.m__2004.Rounding = true;
		this.m__2004.RoundingInt = 90;
		this.m__2004.Size = new System.Drawing.Size(35, 20);
		this.m__2004.SmoothingMode = SmoothingMode.HighQuality;
		this.m__2004.TabIndex = 57;
		this.m__2004.Tag = "Cyber";
		this.m__2004.TextRenderingHint = TextRenderingHint.ClearTypeGridFit;
		this.m__2004.Timer_RGB = 300;
		this.m__2004.CheckedChanged += _2009;
		this.m__2004.Load += _2005;
		this.m__2004.AutoSize = true;
		this.m__2004.ForeColor = System.Drawing.Color.Lime;
		this.m__2004.Location = new System.Drawing.Point(9, 23);
		this.m__2004.Name = "label7";
		this.m__2004.Size = new System.Drawing.Size(138, 15);
		this.m__2004.TabIndex = 58;
		this.m__2004.Text = "Run auto by Hour of Day";
		this.m__00A0.Customization = "7e3t//Ly8v/r6+v/5ubm/+vr6//f39//p6en/zw8PP8UFBT/gICA/w==";
		this.m__00A0.Font = new Font("Segoe UI", 9f, System.Drawing.FontStyle.Bold);
		this.m__00A0.Image = null;
		this.m__00A0.Location = new System.Drawing.Point(8, 23);
		this.m__00A0.Name = "Btn_RRS_CheckDuplicate";
		this.m__00A0.NoRounding = false;
		this.m__00A0.Size = new System.Drawing.Size(100, 45);
		this.m__00A0.TabIndex = 10;
		this.m__00A0.Text = "Check duplicate";
		this.m__00A0.Transparent = false;
		this.m__00A0.Click += _200B;
		this.m__2000.AutoSize = true;
		this.m__2000.BackColor = System.Drawing.Color.DarkSlateGray;
		this.m__2000.Controls.Add(this.m__2001);
		this.m__2000.Controls.Add(this.m__2002);
		this.m__2000.Controls.Add(this.m__00A0);
		this.m__2000.Dock = DockStyle.Fill;
		this.m__2000.ForeColor = System.Drawing.SystemColors.ControlLightLight;
		this.m__2000.Location = new System.Drawing.Point(300, 0);
		this.m__2000.Margin = new Padding(0);
		this.m__2000.Name = "GBox_RRS_Toolkits";
		this.m__2000.Size = new System.Drawing.Size(120, 330);
		this.m__2000.TabIndex = 11;
		this.m__2000.TabStop = false;
		this.m__2000.Text = "Toolkits";
		this.m__2001.Customization = "7e3t//Ly8v/r6+v/5ubm/+vr6//f39//p6en/zw8PP8UFBT/gICA/w==";
		this.m__2001.Font = new Font("Segoe UI", 9f, System.Drawing.FontStyle.Bold);
		this.m__2001.Image = null;
		this.m__2001.Location = new System.Drawing.Point(8, 135);
		this.m__2001.Name = "Btn_RRS_Import2Device";
		this.m__2001.NoRounding = false;
		this.m__2001.Size = new System.Drawing.Size(100, 45);
		this.m__2001.TabIndex = 12;
		this.m__2001.Text = "Import > Device";
		this.m__2001.Transparent = false;
		this.m__2001.Click += _2011;
		this.m__2002.Customization = "7e3t//Ly8v/r6+v/5ubm/+vr6//f39//p6en/zw8PP8UFBT/gICA/w==";
		this.m__2002.Font = new Font("Segoe UI", 9f);
		this.m__2002.Image = null;
		this.m__2002.Location = new System.Drawing.Point(8, 79);
		this.m__2002.Name = "Btn_RRS_Copy_Move";
		this.m__2002.NoRounding = false;
		this.m__2002.Size = new System.Drawing.Size(100, 45);
		this.m__2002.TabIndex = 11;
		this.m__2002.Text = "Copy/Move RRS";
		this.m__2002.Transparent = false;
		this.m__2002.Click += _2010;
		this.m__00A0.ColumnCount = 2;
		this.m__00A0.ColumnStyles.Add(new ColumnStyle(SizeType.Absolute, 300f));
		this.m__00A0.ColumnStyles.Add(new ColumnStyle());
		this.m__00A0.Controls.Add(this.m__00A0, 0, 0);
		this.m__00A0.Controls.Add(this.m__2000, 1, 0);
		this.m__00A0.Dock = DockStyle.Fill;
		this.m__00A0.Location = new System.Drawing.Point(0, 0);
		this.m__00A0.Margin = new Padding(0);
		this.m__00A0.Name = "TableLayoutPanel_ExpandRRS";
		this.m__00A0.RowCount = 1;
		this.m__00A0.RowStyles.Add(new RowStyle(SizeType.Percent, 100f));
		this.m__00A0.Size = new System.Drawing.Size(420, 330);
		this.m__00A0.TabIndex = 13;
		this.m__00A0.BackColor = System.Drawing.Color.DarkSlateGray;
		this.m__00A0.Controls.Add(this.m__00A0);
		this.m__00A0.Controls.Add(this.m__1680);
		this.m__00A0.Dock = DockStyle.Fill;
		this.m__00A0.Location = new System.Drawing.Point(0, 0);
		this.m__00A0.Margin = new Padding(0);
		this.m__00A0.Name = "Panel_RRSEx_Col0";
		this.m__00A0.Size = new System.Drawing.Size(300, 330);
		this.m__00A0.TabIndex = 14;
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.Controls.Add(this.m__00A0);
		MaximumSize = new System.Drawing.Size(800, 330);
		MinimumSize = new System.Drawing.Size(420, 330);
		base.Name = "RRSMachineControl";
		base.Size = new System.Drawing.Size(420, 330);
		this.m__00A0.ResumeLayout(performLayout: false);
		this.m__00A0.PerformLayout();
		this.m__1680.ResumeLayout(performLayout: false);
		this.m__1680.PerformLayout();
		this.m__2000.ResumeLayout(performLayout: false);
		this.m__00A0.ResumeLayout(performLayout: false);
		this.m__00A0.PerformLayout();
		this.m__00A0.ResumeLayout(performLayout: false);
		ResumeLayout(performLayout: false);
	}

	[CompilerGenerated]
	private void _2011()
	{
		_1680();
	}

	[CompilerGenerated]
	private bool _00A0(string P_0)
	{
		return P_0.Equals(AutoRRSSettings.ScheduleTargetApp, StringComparison.OrdinalIgnoreCase);
	}

	[CompilerGenerated]
	private void _2012()
	{
		this.m__1680.Items.Clear();
	}

	[CompilerGenerated]
	private List<_202B> _2013()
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

	[CompilerGenerated]
	private bool _00A0(_202B P_0)
	{
		return P_0.FullPath == AutoRRSSettings.ScriptSelected;
	}
}
