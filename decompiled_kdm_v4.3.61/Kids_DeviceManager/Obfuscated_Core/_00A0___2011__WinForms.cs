// Original obfuscated symbol: _00A0._2011 (Obfuscar string literals restored inline)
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

public class _2011 : UserControl
{
	public delegate void _00A0(bool P_0, object P_1);

	[Serializable]
	[CompilerGenerated]
	private sealed class _1680
	{
		public static readonly _1680 _00A0 = new _1680();

		public static Func<AppDetail, string> _00A0;

		public static Func<string, bool> _00A0;

		public static Func<string, string> _00A0;

		public static Func<AppDetail, string> _1680;

		public static Func<string, bool> _1680;

		public static Func<string, string> _1680;

		internal string _00A0(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal bool _00A0(string P_0)
		{
			return !string.IsNullOrEmpty(P_0);
		}

		internal string _1680(string P_0)
		{
			return P_0;
		}

		internal string _1680(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal bool _2000(string P_0)
		{
			return !string.IsNullOrEmpty(P_0);
		}

		internal string _2001(string P_0)
		{
			return P_0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public string _00A0;

		internal bool _00A0(AppDetail P_0)
		{
			return P_0.AppID == this._00A0;
		}
	}

	[CompilerGenerated]
	private _204A? m__00A0;

	[CompilerGenerated]
	private EventHandler<OfferItems> m__00A0;

	[CompilerGenerated]
	private EventHandler<OfferItems> m__1680;

	[CompilerGenerated]
	private EventHandler m__00A0;

	private List<AppDetail> m__00A0 = new List<AppDetail>();

	[CompilerGenerated]
	private bool m__00A0 = true;

	private IContainer m__00A0;

	private Label m__00A0;

	private TextBox m__00A0;

	private Label m__1680;

	private TextBox m__1680;

	private TextBox m__2000;

	private Label m__2000;

	private Label m__2001;

	private NumericUpDown m__00A0;

	private NumericUpDown m__1680;

	private ComboBox m__00A0;

	private Label m__2002;

	private System.Windows.Forms.Button m__00A0;

	private TextBox m__2001;

	private Label m__2003;

	private Label _2004;

	private NumericUpDown m__2000;

	private System.Windows.Forms.CheckBox m__00A0;

	private System.Windows.Forms.Button m__1680;

	private System.Windows.Forms.Button m__2000;

	private System.Windows.Forms.Button m__2001;

	private ComboBox m__1680;

	private NumericUpDown m__2001;

	private Label _2005;

	public _204A? _MainInterface
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = _204A2;
		}
	}

	public bool isAddOffer
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = flag;
		}
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<OfferItems> P_0)
	{
		EventHandler<OfferItems> eventHandler = this.m__00A0;
		EventHandler<OfferItems> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<OfferItems> value = (EventHandler<OfferItems>)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<OfferItems> P_0)
	{
		EventHandler<OfferItems> eventHandler = this.m__00A0;
		EventHandler<OfferItems> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<OfferItems> value = (EventHandler<OfferItems>)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _2000(EventHandler<OfferItems> P_0)
	{
		EventHandler<OfferItems> eventHandler = this.m__1680;
		EventHandler<OfferItems> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<OfferItems> value = (EventHandler<OfferItems>)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__1680, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _2001(EventHandler<OfferItems> P_0)
	{
		EventHandler<OfferItems> eventHandler = this.m__1680;
		EventHandler<OfferItems> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<OfferItems> value = (EventHandler<OfferItems>)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__1680, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler P_0)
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
	public void _1680(EventHandler P_0)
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

	public _2011()
	{
		_00A0();
	}

	public void _00A0(OfferItems P_0, int P_1)
	{
		try
		{
			this.m__00A0.Text = P_0.offerName;
			this.m__1680.Text = P_0.offerURL;
			this.m__2000.Text = P_0.referer;
			this.m__00A0.Value = P_0.range1;
			this.m__1680.Value = P_0.range2;
			this.m__2001.Text = P_0.appUID;
			this.m__2000.Value = P_0.timeSleep;
			this.m__00A0.Checked = P_0.useScript;
			this.m__00A0.Text = P_0.appID;
			this.m__1680.Items.Add(P_0.targetScriptJson);
			this.m__1680.Text = P_0.targetScriptJson;
			this.m__2001.Value = P_0.ScriptRunTimeLimit;
		}
		catch
		{
		}
	}

	public void _00A0(List<AppDetail> P_0)
	{
		this.m__00A0.DataSource = null;
		if (P_0 != null)
		{
			this.m__00A0.Clear();
			this.m__00A0.AddRange(P_0);
			List<string> dataSource = (from appDetail in P_0
				select appDetail.AppID into result
				where !string.IsNullOrEmpty(result)
				orderby result
				select result).ToList();
			this.m__00A0.DataSource = dataSource;
		}
	}

	private void _00A0(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__00A0.Items.Clear();
			List<AppDetail> list = _MainInterface._2000();
			if (list == null || list.Count == 0)
			{
				this.m__00A0.Items.Add("No apps found");
				return;
			}
			this.m__00A0.Clear();
			this.m__00A0.AddRange(list);
			List<string> dataSource = (from appDetail in list
				select appDetail.AppID into result
				where !string.IsNullOrEmpty(result)
				orderby result
				select result).ToList();
			this.m__00A0.DataSource = dataSource;
		}
		catch
		{
		}
	}

	private void _1680(object P_0, EventArgs P_1)
	{
		if (_MainInterface == null)
		{
			return;
		}
		string scriptTmpPath = _MainInterface.ScriptTmpPath;
		if (!Directory.Exists(scriptTmpPath))
		{
			return;
		}
		try
		{
			string[] files = Directory.GetFiles(scriptTmpPath, "*.json");
			List<string> list = new List<string>();
			string[] array = files;
			foreach (string path in array)
			{
				try
				{
					string fileName = Path.GetFileName(path);
					list.Add(fileName);
				}
				catch (Exception)
				{
				}
			}
			this.m__1680.DataSource = null;
			this.m__1680.DataSource = list.ToArray();
			_2056._00A0(this.m__1680);
		}
		catch
		{
		}
	}

	private void _2000(object P_0, EventArgs P_1)
	{
	}

	private void _2001(object P_0, EventArgs P_1)
	{
		this.m__00A0?.Invoke(this, EventArgs.Empty);
	}

	private void _2002(object P_0, EventArgs P_1)
	{
		Uri result = null;
		if (this.m__00A0.Text == "")
		{
			System.Windows.Forms.MessageBox.Show("Offer name is required!", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK, MessageBoxIcon.Hand);
			return;
		}
		if (this.m__1680.Text == "")
		{
			System.Windows.Forms.MessageBox.Show("Offer URL is required!", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK, MessageBoxIcon.Hand);
			return;
		}
		if (!Uri.TryCreate(this.m__1680.Text, UriKind.Absolute, out result) || (!(result.Scheme == Uri.UriSchemeHttp) && !(result.Scheme == Uri.UriSchemeHttps)))
		{
			System.Windows.Forms.MessageBox.Show("Offer URL is invalid!", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK, MessageBoxIcon.Hand);
			return;
		}
		if (this.m__00A0.SelectedIndex < 0 && string.IsNullOrEmpty(this.m__2001.Text))
		{
			System.Windows.Forms.MessageBox.Show("App not selected! Or AppID & App UID not filled.", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK, MessageBoxIcon.Hand);
			return;
		}
		OfferItems offerItems = new OfferItems();
		string text = this.m__00A0.Text;
		AppDetail appDetail = this.m__00A0.FirstOrDefault((AppDetail appDetail2) => appDetail2.AppID == text);
		if (appDetail != null)
		{
			string appName = appDetail.AppName;
			offerItems.appName = appName;
			offerItems.appID = appDetail.AppID;
		}
		offerItems.appUID = this.m__2001.Text ?? "id...";
		offerItems.offerName = this.m__00A0.Text;
		offerItems.offerURL = this.m__1680.Text.Trim();
		offerItems.range1 = (int)this.m__00A0.Value;
		offerItems.range2 = (int)this.m__1680.Value;
		offerItems.timeSleep = (int)this.m__2000.Value;
		offerItems.ScriptRunTimeLimit = (int)this.m__2001.Value;
		offerItems.useScript = this.m__00A0.Checked;
		offerItems.referer = this.m__2000.Text;
		offerItems.targetScriptJson = this.m__1680.Text;
		if (isAddOffer)
		{
			this.m__00A0?.Invoke(this, offerItems);
		}
		else
		{
			this.m__1680?.Invoke(this, offerItems);
		}
		this.m__00A0?.Invoke(this, EventArgs.Empty);
	}

	private void _2003(object P_0, EventArgs P_1)
	{
	}

	protected override void Dispose(bool P_0)
	{
		if (P_0 && this.m__00A0 != null)
		{
			this.m__00A0.Dispose();
		}
		base.Dispose(P_0);
	}

	private void _00A0()
	{
		this.m__00A0 = new Label();
		this.m__00A0 = new TextBox();
		this.m__1680 = new Label();
		this.m__1680 = new TextBox();
		this.m__2000 = new TextBox();
		this.m__2000 = new Label();
		this.m__2001 = new Label();
		this.m__00A0 = new NumericUpDown();
		this.m__1680 = new NumericUpDown();
		this.m__00A0 = new ComboBox();
		this.m__2002 = new Label();
		this.m__00A0 = new System.Windows.Forms.Button();
		this.m__2001 = new TextBox();
		this.m__2003 = new Label();
		_2004 = new Label();
		this.m__2000 = new NumericUpDown();
		this.m__00A0 = new System.Windows.Forms.CheckBox();
		this.m__1680 = new System.Windows.Forms.Button();
		this.m__2000 = new System.Windows.Forms.Button();
		this.m__2001 = new System.Windows.Forms.Button();
		this.m__1680 = new ComboBox();
		this.m__2001 = new NumericUpDown();
		_2005 = new Label();
		((ISupportInitialize)this.m__00A0).BeginInit();
		((ISupportInitialize)this.m__1680).BeginInit();
		((ISupportInitialize)this.m__2000).BeginInit();
		((ISupportInitialize)this.m__2001).BeginInit();
		SuspendLayout();
		this.m__00A0.AutoSize = true;
		this.m__00A0.Location = new System.Drawing.Point(13, 17);
		this.m__00A0.Name = "label1";
		this.m__00A0.Size = new System.Drawing.Size(65, 15);
		this.m__00A0.TabIndex = 0;
		this.m__00A0.Text = "Campaign:";
		this.m__00A0.Location = new System.Drawing.Point(84, 14);
		this.m__00A0.Name = "OfferForm_txt_OfferName";
		this.m__00A0.Size = new System.Drawing.Size(261, 23);
		this.m__00A0.TabIndex = 1;
		this.m__00A0.Text = "Test";
		this.m__1680.AutoSize = true;
		this.m__1680.Location = new System.Drawing.Point(13, 58);
		this.m__1680.Name = "label2";
		this.m__1680.Size = new System.Drawing.Size(25, 15);
		this.m__1680.TabIndex = 2;
		this.m__1680.Text = "Url:";
		this.m__1680.Location = new System.Drawing.Point(44, 55);
		this.m__1680.Name = "OfferForm_txt_OfferUrl";
		this.m__1680.Size = new System.Drawing.Size(301, 23);
		this.m__1680.TabIndex = 1;
		this.m__1680.Text = "http://";
		this.m__2000.Location = new System.Drawing.Point(84, 96);
		this.m__2000.Name = "OfferForm_txt_RefererUrl";
		this.m__2000.Size = new System.Drawing.Size(261, 23);
		this.m__2000.TabIndex = 1;
		this.m__2000.AutoSize = true;
		this.m__2000.Location = new System.Drawing.Point(13, 99);
		this.m__2000.Name = "label3";
		this.m__2000.Size = new System.Drawing.Size(64, 15);
		this.m__2000.TabIndex = 2;
		this.m__2000.Text = "Referer url:";
		this.m__2001.AutoSize = true;
		this.m__2001.Location = new System.Drawing.Point(14, 140);
		this.m__2001.Name = "label4";
		this.m__2001.Size = new System.Drawing.Size(260, 15);
		this.m__2001.TabIndex = 2;
		this.m__2001.Text = "Sleep random:                      -                     seconds";
		this.m__00A0.Increment = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__00A0.Location = new System.Drawing.Point(101, 138);
		this.m__00A0.Maximum = new decimal(new int[4] { 320, 0, 0, 0 });
		this.m__00A0.Minimum = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__00A0.Name = "OfferForm_num_SecA";
		this.m__00A0.Size = new System.Drawing.Size(50, 23);
		this.m__00A0.TabIndex = 3;
		this.m__00A0.Value = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__1680.Increment = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__1680.Location = new System.Drawing.Point(171, 138);
		this.m__1680.Maximum = new decimal(new int[4] { 320, 0, 0, 0 });
		this.m__1680.Minimum = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__1680.Name = "OfferForm_num_SecB";
		this.m__1680.Size = new System.Drawing.Size(50, 23);
		this.m__1680.TabIndex = 3;
		this.m__1680.Value = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__00A0.DropDownStyle = ComboBoxStyle.DropDownList;
		this.m__00A0.FormattingEnabled = true;
		this.m__00A0.Location = new System.Drawing.Point(85, 177);
		this.m__00A0.Name = "OfferForm_cmBox_AppList";
		this.m__00A0.Size = new System.Drawing.Size(190, 23);
		this.m__00A0.TabIndex = 4;
		this.m__2002.AutoSize = true;
		this.m__2002.Location = new System.Drawing.Point(14, 181);
		this.m__2002.Name = "label5";
		this.m__2002.Size = new System.Drawing.Size(65, 15);
		this.m__2002.TabIndex = 2;
		this.m__2002.Text = "App name:";
		this.m__00A0.Location = new System.Drawing.Point(281, 176);
		this.m__00A0.Name = "OfferForm_btn_UpdateAppList";
		this.m__00A0.Size = new System.Drawing.Size(65, 25);
		this.m__00A0.TabIndex = 5;
		this.m__00A0.Text = "Update";
		this.m__00A0.UseVisualStyleBackColor = true;
		this.m__00A0.Click += _00A0;
		this.m__2001.Location = new System.Drawing.Point(85, 219);
		this.m__2001.Name = "OfferForm_txt_AppID";
		this.m__2001.Size = new System.Drawing.Size(137, 23);
		this.m__2001.TabIndex = 1;
		this.m__2001.Text = "id...";
		this.m__2003.AutoSize = true;
		this.m__2003.Location = new System.Drawing.Point(13, 222);
		this.m__2003.Name = "label6";
		this.m__2003.Size = new System.Drawing.Size(72, 15);
		this.m__2003.TabIndex = 2;
		this.m__2003.Text = "Appstore ID:";
		_2004.AutoSize = true;
		_2004.Location = new System.Drawing.Point(13, 263);
		_2004.Name = "label7";
		_2004.Size = new System.Drawing.Size(201, 15);
		_2004.TabIndex = 2;
		_2004.Text = "Sleep after open:                     seconds";
		this.m__2000.Increment = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__2000.Location = new System.Drawing.Point(111, 261);
		this.m__2000.Maximum = new decimal(new int[4] { 600, 0, 0, 0 });
		this.m__2000.Minimum = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__2000.Name = "OfferForm_num_TimeOpenApp";
		this.m__2000.Size = new System.Drawing.Size(50, 23);
		this.m__2000.TabIndex = 3;
		this.m__2000.TextAlign = System.Windows.Forms.HorizontalAlignment.Center;
		this.m__2000.Value = new decimal(new int[4] { 5, 0, 0, 0 });
		this.m__00A0.AutoSize = true;
		this.m__00A0.Location = new System.Drawing.Point(14, 299);
		this.m__00A0.Name = "OfferForm_ckBox_ScriptEnable";
		this.m__00A0.Size = new System.Drawing.Size(64, 19);
		this.m__00A0.TabIndex = 6;
		this.m__00A0.Text = "Script ?";
		this.m__00A0.UseVisualStyleBackColor = true;
		this.m__1680.Location = new System.Drawing.Point(72, 366);
		this.m__1680.Name = "OfferForm_btn_OK";
		this.m__1680.Size = new System.Drawing.Size(103, 25);
		this.m__1680.TabIndex = 7;
		this.m__1680.Text = "OK";
		this.m__1680.UseVisualStyleBackColor = true;
		this.m__1680.Click += _2002;
		this.m__2000.Location = new System.Drawing.Point(181, 366);
		this.m__2000.Name = "OfferForm_btn_Cancel";
		this.m__2000.Size = new System.Drawing.Size(103, 25);
		this.m__2000.TabIndex = 7;
		this.m__2000.Text = "Cancel";
		this.m__2000.UseVisualStyleBackColor = true;
		this.m__2000.Click += _2001;
		this.m__2001.Location = new System.Drawing.Point(281, 295);
		this.m__2001.Name = "OfferForm_Btn_UpdateScriptList";
		this.m__2001.Size = new System.Drawing.Size(65, 25);
		this.m__2001.TabIndex = 9;
		this.m__2001.Text = "Update";
		this.m__2001.UseVisualStyleBackColor = true;
		this.m__2001.Click += _1680;
		this.m__1680.DropDownStyle = ComboBoxStyle.DropDownList;
		this.m__1680.FormattingEnabled = true;
		this.m__1680.Location = new System.Drawing.Point(85, 296);
		this.m__1680.Name = "OfferForm_CmBox_ScriptFileList";
		this.m__1680.Size = new System.Drawing.Size(190, 23);
		this.m__1680.TabIndex = 8;
		this.m__1680.SelectedIndexChanged += _2000;
		this.m__2001.Increment = new decimal(new int[4] { 10, 0, 0, 0 });
		this.m__2001.Location = new System.Drawing.Point(128, 331);
		this.m__2001.Maximum = new decimal(new int[4] { 1440, 0, 0, 0 });
		this.m__2001.Minimum = new decimal(new int[4] { 2, 0, 0, 0 });
		this.m__2001.Name = "OfferForm_num_ScriptTimeLimit";
		this.m__2001.Size = new System.Drawing.Size(65, 23);
		this.m__2001.TabIndex = 11;
		this.m__2001.TextAlign = System.Windows.Forms.HorizontalAlignment.Center;
		this.m__2001.Value = new decimal(new int[4] { 15, 0, 0, 0 });
		this.m__2001.ValueChanged += _2003;
		_2005.AutoSize = true;
		_2005.Location = new System.Drawing.Point(14, 333);
		_2005.Name = "label8";
		_2005.Size = new System.Drawing.Size(230, 15);
		_2005.TabIndex = 10;
		_2005.Text = "Script run time limit:                        minutes";
		base.AutoScaleDimensions = new SizeF(96f, 96f);
		base.AutoScaleMode = AutoScaleMode.Dpi;
		base.Controls.Add(this.m__2001);
		base.Controls.Add(_2005);
		base.Controls.Add(this.m__2001);
		base.Controls.Add(this.m__1680);
		base.Controls.Add(this.m__2000);
		base.Controls.Add(this.m__1680);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__2001);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__1680);
		base.Controls.Add(this.m__2000);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(_2004);
		base.Controls.Add(this.m__2001);
		base.Controls.Add(this.m__2002);
		base.Controls.Add(this.m__2003);
		base.Controls.Add(this.m__2000);
		base.Controls.Add(this.m__1680);
		base.Controls.Add(this.m__2000);
		base.Controls.Add(this.m__1680);
		base.Controls.Add(this.m__00A0);
		base.Controls.Add(this.m__00A0);
		base.Name = "OfferManager";
		base.Size = new System.Drawing.Size(360, 400);
		((ISupportInitialize)this.m__00A0).EndInit();
		((ISupportInitialize)this.m__1680).EndInit();
		((ISupportInitialize)this.m__2000).EndInit();
		((ISupportInitialize)this.m__2001).EndInit();
		ResumeLayout(performLayout: false);
		PerformLayout();
	}
}
