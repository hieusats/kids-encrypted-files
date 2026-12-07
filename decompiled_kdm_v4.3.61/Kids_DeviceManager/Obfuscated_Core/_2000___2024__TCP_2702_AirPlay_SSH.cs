// Original obfuscated symbol: _2000._2024 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, AirPlay, SSH, Proxy, RRS, SQLite, WinForms, HID
// Redacted scope-excluded members: 24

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

public class _2024 : Form, global::_00A0._204A, IScreenMirrorHost
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _202E
	{
		public static readonly _202E _00A0 = new _202E();

		public static Func<Task> _00A0;

		public static Func<string, bool> _00A0;

		public static Func<string, int> _00A0;

		public static Func<string, long> _00A0;

		public static Func<string, string> _00A0;

		public static Func<ListViewItem, bool> _00A0;

		public static Func<ListViewItem, string> _00A0;

		public static Func<char, bool> _00A0;

		public static Func<string, int, int> _00A0;

		public static Func<ListViewItem, bool> _1680;

		public static Func<ListViewItem, string> _1680;

		public static Func<ListViewItem, bool> _2000;

		public static Func<ListViewItem, string> _2000;

		public static Func<string, bool> _1680;

		public static Func<string, IPAddress> _00A0;

		public static Func<IPAddress, bool> _00A0;

		public static Func<IPAddress, byte> _00A0;

		public static Func<IPAddress, byte> _1680;

		public static Func<IPAddress, byte> _2000;

		public static Func<IPAddress, byte> _2001;

		public static Func<IPAddress, string> _00A0;

		public static Func<KeyValuePair<string, string>, string> _00A0;

		public static Func<KeyValuePair<string, string>, string> _1680;

		public static Func<ListViewItem, int> _00A0;

		public static Func<DataGridViewRow, bool> _00A0;

		public static Func<DataGridViewRow, bool> _1680;

		public static Func<DataGridViewRow, bool> _2000;

		public static Func<DataGridViewRow, bool> _2001;

		public static Func<DataGridViewRow, bool> _2002;

		public static Func<DataGridViewRow, bool> _2003;

		public static Func<DataGridViewRow, Task<global::_2006._2048>> _00A0;

		public static Func<DataGridViewRow, bool> _2004;

		public static Func<DataGridViewRow, bool> _2005;

		public static Func<global::_2006._2048, bool> _00A0;

		public static Func<global::_2006._2048, bool> _1680;

		public static Func<global::_1680._205F.iOS_LanguageCode, string> _00A0;

		public static Func<string, string> _1680;

		public static Func<AndroidCountry, string> _00A0;

		public static Func<ListViewItem, bool> _2001;

		public static Func<ListViewItem, string> _2001;

		public static Func<string, bool> _2000;

		public static Func<ListViewItem, AppDetail> _00A0;

		public static Func<AppDetail, bool> _00A0;

		public static Func<ListViewItem, AppDetail> _1680;

		public static Func<AppDetail, bool> _1680;

		public static Func<AppDetail, string> _00A0;

		public static Func<AppDetail, string> _1680;

		public static Func<string, bool> _2001;

		public static Func<string, string> _2000;

		public static Func<AndroidCarrier, string> _00A0;

		public static Func<BackupData, string> _00A0;

		public static Func<BackupData, string> _1680;

		public static Func<BackupData, string> _2000;

		public static Func<BackupData, string> _2001;

		public static Func<BackupData, string> _2002;

		public static Func<BackupData, string> _2003;

		public static Func<BackupData, string> _2004;

		public static Func<BackupData, string> _2005;

		public static Func<BackupData, string> _2006;

		public static Func<BackupData, string> _2007;

		public static Func<BackupData, string> _2008;

		public static Func<BackupData, string> _2009;

		public static Func<BackupData, string> _200A;

		public static Func<BackupData, string> _200B;

		public static Func<BackupData, string> _2010;

		public static Func<AppDetail, string> _2000;

		public static Func<BackupData, ListViewItem> _00A0;

		public static Func<OfferItems, string> _00A0;

		public static Func<global::_2006._2048, bool> _2000;

		public static Func<ListViewItem, bool> _2002;

		public static Func<ListViewItem, bool> _2003;

		public static Func<BackupData, int> _00A0;

		public static Func<BackupData, DateTime> _00A0;

		public static Func<BackupData, string> _2011;

		public static Func<BackupData, BackupStatus> _00A0;

		public static Func<global::_2006._2048, bool> _2001;

		public static Func<ListViewItem, bool> _2004;

		public static Func<ListViewItem, bool> _2005;

		public static Func<BackupData, int> _1680;

		public static Func<BackupData, DateTime> _1680;

		public static Func<BackupData, bool> _00A0;

		public static Func<BackupData, string> _2012;

		public static Func<string, string> _2001;

		public static Func<BackupData, DateTime> _2000;

		public static Func<DateTime, DateTime> _00A0;

		public static Func<DateTime, string> _00A0;

		public static Func<BackupData, bool> _1680;

		public static Func<BackupData, IEnumerable<string>> _00A0;

		public static Func<string, string> _2002;

		public static Func<string, string> _2003;

		public static Func<BackupData, bool> _2000;

		public static Func<BackupData, IEnumerable<string>> _1680;

		public static Func<string, string> _2004;

		public static Func<string, string> _2005;

		public static Func<string, AppDetail> _00A0;

		public static Func<global::_2006._2048, bool> _2002;

		public static Func<global::_2006._2048, bool> _2003;

		public static Func<string, string> _2006;

		public static Func<global::_2006._2048, bool> _2004;

		public static Func<AppDetail, string> _2001;

		public static Func<AppDetail, string> _2002;

		public static Func<ListViewItem, bool> _2006;

		public static Func<ListViewItem, string> _2002;

		public static Func<string, string> _2007;

		public static Func<string, bool> _2002;

		public static Func<ListViewItem, bool> _2007;

		public static Func<ListViewItem, string> _2003;

		public static Func<AppDetail, string> _2003;

		public static Func<FileInfo, DateTime> _00A0;

		public static Func<global::_2006._2048, bool> _2005;

		public static Func<string, string> _2008;

		internal Task _00A0()
		{
			TelegramReportPool.Start();
			return Task.CompletedTask;
		}

		internal bool _00A0(string P_0)
		{
			return !string.IsNullOrEmpty(P_0);
		}

		internal int _1680(string P_0)
		{
			return (!global::_1680._204A._2002(P_0)) ? 1 : 0;
		}

		internal long _2000(string P_0)
		{
			if (global::_1680._204A._2002(P_0))
			{
				IPAddress iPAddress = IPAddress.Parse(P_0);
				return (long)(((ulong)iPAddress.GetAddressBytes()[0] << 24) | ((ulong)iPAddress.GetAddressBytes()[1] << 16) | ((ulong)iPAddress.GetAddressBytes()[2] << 8) | iPAddress.GetAddressBytes()[3]);
			}
			return long.MaxValue;
		}

		internal string _2001(string P_0)
		{
			return P_0;
		}

		internal bool _00A0(ListViewItem P_0)
		{
			return P_0.SubItems.Count > 1;
		}

		internal string _1680(ListViewItem P_0)
		{
			return P_0.SubItems[1].Text;
		}

		internal bool _00A0(char P_0)
		{
			if (!char.IsControl(P_0))
			{
				return char.IsWhiteSpace(P_0);
			}
			return true;
		}

		internal int _00A0(string P_0, int P_1)
		{
			return P_1 + 1;
		}

		internal bool _2000(ListViewItem P_0)
		{
			return P_0.SubItems.Count > 1;
		}

		internal string _2001(ListViewItem P_0)
		{
			return P_0.SubItems[1].Text;
		}

		internal bool _2002(ListViewItem P_0)
		{
			return P_0.SubItems.Count > 1;
		}

		internal string _2003(ListViewItem P_0)
		{
			return P_0.SubItems[1].Text;
		}

		internal bool _2002(string P_0)
		{
			if (!string.IsNullOrEmpty(P_0))
			{
				return global::_1680._204A._2002(P_0);
			}
			return false;
		}

		internal IPAddress _2003(string P_0)
		{
			if (IPAddress.TryParse(P_0, out IPAddress address))
			{
				return address;
			}
			return null;
		}

		internal bool _00A0(IPAddress P_0)
		{
			return P_0 != null;
		}

		internal byte _1680(IPAddress P_0)
		{
			return P_0.GetAddressBytes()[0];
		}

		internal byte _2000(IPAddress P_0)
		{
			return P_0.GetAddressBytes()[1];
		}

		internal byte _2001(IPAddress P_0)
		{
			return P_0.GetAddressBytes()[2];
		}

		internal byte _2002(IPAddress P_0)
		{
			return P_0.GetAddressBytes()[3];
		}

		internal string _2003(IPAddress P_0)
		{
			return P_0.ToString();
		}

		internal string _00A0(KeyValuePair<string, string> P_0)
		{
			return P_0.Key;
		}

		internal string _1680(KeyValuePair<string, string> P_0)
		{
			return P_0.Value;
		}

		internal int _2004(ListViewItem P_0)
		{
			return P_0.Index;
		}

		internal bool _00A0(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _1680(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _2000(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _2001(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _2002(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _2003(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal Task<global::_2006._2048> _2004(DataGridViewRow P_0)
		{
			return Task.Run((Func<global::_2006._2048>)new _1680_2059
			{
				_00A0 = P_0
			}._00A0);
		}

		internal bool _2005(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _2006(DataGridViewRow P_0)
		{
			return Convert.ToBoolean(P_0.Cells["col_Checked"].Value);
		}

		internal bool _00A0(global::_2006._2048 P_0)
		{
			if (P_0.DeviceCurrentTask != null && !P_0.DeviceCurrentTask.IsCompleted && !P_0.DeviceCurrentTask.IsCanceled)
			{
				return P_0.DeviceCurrentTask.IsFaulted;
			}
			return true;
		}

		internal bool _1680(global::_2006._2048 P_0)
		{
			if (P_0.Status != global::_1680._205B._2004 && P_0.Status != global::_1680._205B._2000 && P_0.Status != global::_1680._205B._2001 && P_0.Status != global::_1680._205B._2003)
			{
				return P_0.Status == global::_1680._205B._2002;
			}
			return true;
		}

		internal string _00A0(global::_1680._205F.iOS_LanguageCode P_0)
		{
			return P_0.langname;
		}

		internal string _2004(string P_0)
		{
			return P_0;
		}

		internal string _00A0(AndroidCountry P_0)
		{
			return P_0.code;
		}

		internal bool _2005(ListViewItem P_0)
		{
			return P_0.SubItems.Count > 2;
		}

		internal string _2006(ListViewItem P_0)
		{
			return P_0.SubItems[2].Text;
		}

		internal bool _2005(string P_0)
		{
			return !string.IsNullOrEmpty(P_0);
		}

		internal AppDetail _2007(ListViewItem P_0)
		{
			return P_0.Tag as AppDetail;
		}

		internal bool _00A0(AppDetail P_0)
		{
			return P_0 != null;
		}

		internal AppDetail _2008(ListViewItem P_0)
		{
			return P_0.Tag as AppDetail;
		}

		internal bool _1680(AppDetail P_0)
		{
			return P_0 != null;
		}

		internal string _2000(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal string _2001(AppDetail P_0)
		{
			return P_0.AppName?.Trim() ?? string.Empty;
		}

		internal bool _2006(string P_0)
		{
			return !string.IsNullOrWhiteSpace(P_0);
		}

		internal string _2007(string P_0)
		{
			return Path.GetFileName(P_0);
		}

		internal string _00A0(AndroidCarrier P_0)
		{
			return P_0.name;
		}

		internal string _00A0(BackupData P_0)
		{
			return P_0.timecreate.ToShortDateString();
		}

		internal string _1680(BackupData P_0)
		{
			return P_0.timemod.ToShortDateString();
		}

		internal string _2000(BackupData P_0)
		{
			return P_0.runtime.ToString();
		}

		internal string _2001(BackupData P_0)
		{
			return P_0.appID.ToString();
		}

		internal string _2002(BackupData P_0)
		{
			return P_0.comment.ToString();
		}

		internal string _2003(BackupData P_0)
		{
			return P_0.country.ToString();
		}

		internal string _2004(BackupData P_0)
		{
			return P_0.filename.ToString();
		}

		internal string _2005(BackupData P_0)
		{
			return P_0.timecreate.ToShortDateString();
		}

		internal string _2006(BackupData P_0)
		{
			return P_0.timemod.ToShortDateString();
		}

		internal string _2007(BackupData P_0)
		{
			return P_0.runtime.ToString();
		}

		internal string _2008(BackupData P_0)
		{
			return P_0.appID.ToString();
		}

		internal string _2009(BackupData P_0)
		{
			return P_0.comment.ToString();
		}

		internal string _200A(BackupData P_0)
		{
			return P_0.country.ToString();
		}

		internal string _200B(BackupData P_0)
		{
			return P_0.filename.ToString();
		}

		internal string _2010(BackupData P_0)
		{
			return P_0.filename;
		}

		internal string _2002(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal ListViewItem _2011(BackupData P_0)
		{
			return new ListViewItem("")
			{
				SubItems = 
				{
					P_0.timecreate.ToString("dd/MM/yyyy HH:mm:ss"),
					P_0.timemod.ToString("dd/MM/yyyy HH:mm:ss"),
					P_0.runtime.ToString(),
					P_0.appID ?? "",
					P_0.comment ?? "",
					P_0.country ?? "",
					P_0.filename ?? ""
				},
				Tag = P_0
			};
		}

		internal string _00A0(OfferItems P_0)
		{
			return P_0.offerName;
		}

		internal bool _2000(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal bool _2009(ListViewItem P_0)
		{
			return P_0.Checked;
		}

		internal bool _200A(ListViewItem P_0)
		{
			return P_0.Checked;
		}

		internal int _2012(BackupData P_0)
		{
			return Random.Shared.Next();
		}

		internal DateTime _2013(BackupData P_0)
		{
			return P_0.timecreate;
		}

		internal string _2014(BackupData P_0)
		{
			return P_0.filename;
		}

		internal BackupStatus _2015(BackupData P_0)
		{
			return P_0.Status;
		}

		internal bool _2001(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal bool _200B(ListViewItem P_0)
		{
			return P_0.Checked;
		}

		internal bool _2010(ListViewItem P_0)
		{
			return P_0.Checked;
		}

		internal int _2022(BackupData P_0)
		{
			return Random.Shared.Next();
		}

		internal DateTime _2024(BackupData P_0)
		{
			return P_0.timecreate;
		}

		internal bool _2025(BackupData P_0)
		{
			return !string.IsNullOrEmpty(P_0.appID);
		}

		internal string _2027(BackupData P_0)
		{
			return P_0.appID;
		}

		internal string _2008(string P_0)
		{
			return P_0;
		}

		internal DateTime _2028(BackupData P_0)
		{
			return P_0.timecreate.Date;
		}

		internal DateTime _00A0(DateTime P_0)
		{
			return P_0;
		}

		internal string _1680(DateTime P_0)
		{
			return P_0.ToString("dd/MM/yyyy");
		}

		internal bool _2029(BackupData P_0)
		{
			return !string.IsNullOrEmpty(P_0.appID);
		}

		internal IEnumerable<string> _202A(BackupData P_0)
		{
			return P_0.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries);
		}

		internal string _2009(string P_0)
		{
			return P_0.Trim();
		}

		internal string _200A(string P_0)
		{
			return P_0;
		}

		internal bool _202B(BackupData P_0)
		{
			return !string.IsNullOrEmpty(P_0.appID);
		}

		internal IEnumerable<string> _202C(BackupData P_0)
		{
			return P_0.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries);
		}

		internal string _200B(string P_0)
		{
			return P_0.Trim();
		}

		internal string _2010(string P_0)
		{
			return P_0;
		}

		internal AppDetail _2011(string P_0)
		{
			return new AppDetail
			{
				AppID = "",
				AppName = P_0.Trim().Replace("\r", "")
			};
		}

		internal bool _2002(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal bool _2003(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal string _2012(string P_0)
		{
			return P_0;
		}

		internal bool _2004(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal string _2003(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal string _2004(AppDetail P_0)
		{
			return P_0.AppID;
		}

		internal bool _2011(ListViewItem P_0)
		{
			return P_0.SubItems.Count > 1;
		}

		internal string _2012(ListViewItem P_0)
		{
			return P_0.SubItems[1].Text;
		}

		internal string _2013(string P_0)
		{
			return P_0.Trim();
		}

		internal bool _2014(string P_0)
		{
			return P_0.Contains('.');
		}

		internal bool _2013(ListViewItem P_0)
		{
			return P_0.SubItems.Count > 1;
		}

		internal string _2014(ListViewItem P_0)
		{
			return P_0.SubItems[1].Text;
		}

		internal string _2005(AppDetail P_0)
		{
			return P_0.AppName?.Trim() ?? string.Empty;
		}

		internal DateTime _00A0(FileInfo P_0)
		{
			return P_0.CreationTime;
		}

		internal bool _2005(global::_2006._2048 P_0)
		{
			return P_0 != null;
		}

		internal string _2015(string P_0)
		{
			return P_0;
		}
	}

	[CompilerGenerated]
	private sealed class _202F
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public string _1680;

		public int _00A0;

		internal void _00A0()
		{
			this._00A0.m__1680.BeginUpdate();
			string text = this._00A0.Replace(_1680, "").TrimStart('/');
			if (string.IsNullOrEmpty(text))
			{
				return;
			}
			string[] array = text.Split('/');
			TreeNode treeNode = null;
			for (int i = 0; i < array.Length; i++)
			{
				string text2 = array[i];
				TreeNode[] array2 = ((treeNode == null) ? this._00A0.m__1680.Nodes.Find(text2, searchAllChildren: false) : treeNode.Nodes.Find(text2, searchAllChildren: false));
				if (array2.Length != 0)
				{
					treeNode = array2[0];
					continue;
				}
				TreeNode treeNode2 = new TreeNode(text2)
				{
					Name = text2,
					Tag = ((treeNode == null) ? (_1680.TrimEnd('/') + "/" + text2) : (treeNode.Tag.ToString().TrimEnd('/') + "/" + text2))
				};
				if (i == array.Length - 1)
				{
					treeNode2.ImageIndex = this._00A0;
					treeNode2.SelectedImageIndex = this._00A0;
				}
				else
				{
					treeNode2.ImageIndex = 0;
					treeNode2.SelectedImageIndex = 0;
				}
				if (treeNode == null)
				{
					this._00A0.m__1680.Nodes.Add(treeNode2);
				}
				else
				{
					treeNode.Nodes.Add(treeNode2);
				}
				treeNode = treeNode2;
			}
			this._00A0.m__1680.ExpandAll();
			this._00A0.m__1680.EndUpdate();
		}
	}

	[CompilerGenerated]
	private sealed class _2032
	{
		public string _00A0;

		public global::_2000._2024 _00A0;

		public string _1680;

		internal void _00A0()
		{
			try
			{
				List<string> list = JsonConvert.DeserializeObject<List<string>>(this._00A0);
				if (list == null || list.Count == 0)
				{
					return;
				}
				this._00A0.m__1680.BeginUpdate();
				this._00A0.m__1680.Nodes.Clear();
				foreach (string item in list)
				{
					string text = item.Replace(_1680, "").TrimStart('/');
					if (string.IsNullOrEmpty(text))
					{
						continue;
					}
					string[] array = text.Split('/');
					TreeNode treeNode = null;
					for (int i = 0; i < array.Length; i++)
					{
						string text2 = array[i];
						TreeNode[] array2 = ((treeNode == null) ? this._00A0.m__1680.Nodes.Find(text2, searchAllChildren: false) : treeNode.Nodes.Find(text2, searchAllChildren: false));
						if (array2.Length != 0)
						{
							treeNode = array2[0];
							continue;
						}
						TreeNode treeNode2 = new TreeNode(text2)
						{
							Name = text2,
							Tag = ((treeNode == null) ? (_1680.TrimEnd('/') + "/" + text2) : (treeNode.Tag.ToString().TrimEnd('/') + "/" + text2))
						};
						if (i == array.Length - 1)
						{
							treeNode2.ImageIndex = 1;
							treeNode2.SelectedImageIndex = 1;
						}
						else
						{
							treeNode2.ImageIndex = 0;
							treeNode2.SelectedImageIndex = 0;
						}
						if (treeNode == null)
						{
							this._00A0.m__1680.Nodes.Add(treeNode2);
						}
						else
						{
							treeNode.Nodes.Add(treeNode2);
						}
						treeNode = treeNode2;
					}
				}
				this._00A0.m__1680.ExpandAll();
				this._00A0.m__1680.EndUpdate();
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2035
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public string _1680;
	}

	[CompilerGenerated]
	private sealed class _2033
	{
		public global::_2006._2048 _00A0;

		public string _00A0;

		public _2035 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			_ = 3;
			try
			{
				string text = await this._00A0._00A0._iOSFunctions._2002(this._00A0);
				if (string.IsNullOrEmpty(text))
				{
					this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[IPA] Error: path of file is invalid.");
					return;
				}
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[IPA] Connecting SFTP...");
				Progress<string> progress = new Progress<string>(delegate(string text2)
				{
					this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, text2);
				});
				long length = new FileInfo(this._00A0._00A0).Length;
				int num = global::_1680._204A._00A0(length);
				using (SftpClient sftpClient = new SftpClient(this._00A0, "root", "alpine"))
				{
					await sftpClient.ConnectAsync(P_0);
					if (!sftpClient.Exists(text) && !(await CustomFileTransfer.UploadSingleFileAsync(sftpClient, this._00A0._00A0, text, progress, P_0)))
					{
						this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Upload] failed.");
						return;
					}
				}
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[IPA] Installing...");
				bool flag = await this._00A0._00A0._iOSFunctions._00A0(this._00A0, this._00A0._1680, num, P_0, progress);
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, flag ? ("[IPA] Done '" + this._00A0._1680 + "'") : "[IPA] Cannot install.");
			}
			catch (OperationCanceledException)
			{
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[IPA] Aborted.!");
			}
			catch (Exception ex2)
			{
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[IPA] Error: " + ex2.Message);
			}
		}

		internal void _00A0(string P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2036
	{
		public List<ListViewItem> _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__2011.SuspendLayout();
			this._00A0.m__2011.BeginUpdate();
			this._00A0.m__2011.Items.Clear();
			this._00A0.m__2011.Items.AddRange(this._00A0.ToArray());
			this._00A0.m__2011.EndUpdate();
			this._00A0.m__2011.ResumeLayout();
		}
	}

	[CompilerGenerated]
	private sealed class _203E
	{
		public global::_2000._2024 _00A0;

		public TreeNode _00A0;

		public SftpClient _00A0;

		public string _00A0;

		internal void _00A0()
		{
			try
			{
				_2047 _2047 = new _2047
				{
					_00A0 = this
				};
				IEnumerable<ISftpFile> enumerable = this._00A0.ListDirectory(this._00A0);
				_2047._00A0 = new List<TreeNode>();
				foreach (ISftpFile item in enumerable)
				{
					if (!(item.Name == ".") && !(item.Name == ".."))
					{
						TreeNode treeNode = new TreeNode(item.Name)
						{
							Tag = item.FullName
						};
						if (item.IsDirectory)
						{
							treeNode.Nodes.Add("...");
							treeNode.ImageIndex = 0;
							treeNode.SelectedImageIndex = 0;
						}
						else
						{
							treeNode.ImageIndex = 1;
							treeNode.SelectedImageIndex = 1;
						}
						_2047._00A0.Add(treeNode);
					}
				}
				this._00A0.Invoke(_2047._00A0);
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2047
	{
		public List<TreeNode> _00A0;

		public _203E _00A0;

		internal void _00A0()
		{
			this._00A0._00A0.m__00A0.BeginUpdate();
			this._00A0._00A0.Nodes.AddRange(this._00A0.ToArray());
			this._00A0._00A0.m__00A0.EndUpdate();
		}
	}

	[CompilerGenerated]
	private sealed class _2048
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public string _1680;

		public List<string> _00A0;
	}

	[CompilerGenerated]
	private sealed class _2049
	{
		public global::_2006._2048 _00A0;

		public string _00A0;

		public _2048 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			_ = 1;
			try
			{
				string text = await this._00A0._00A0._iOSFunctions._2002(this._00A0, this._00A0._00A0, P_0);
				if (string.IsNullOrEmpty(text))
				{
					this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Protect] Không lấy được App Container Path cho " + this._00A0._00A0);
					return;
				}
				string text2 = this._00A0._1680.TrimEnd('/');
				string text3 = text.TrimEnd('/');
				if (string.IsNullOrEmpty(text3) || text3.Equals("NotFound"))
				{
					this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Protect] Path không khớp container hoặc chưa cài app.");
					return;
				}
				List<string> list = new List<string>();
				foreach (string item2 in this._00A0._00A0)
				{
					if (!string.IsNullOrEmpty(item2))
					{
						if (item2.StartsWith(text2, StringComparison.OrdinalIgnoreCase))
						{
							string text4 = item2;
							int length = text2.Length;
							string text5 = text4.Substring(length, text4.Length - length).TrimStart('/');
							string item = (string.IsNullOrEmpty(text5) ? text3 : (text3 + "/" + text5));
							list.Add(item);
						}
						else
						{
							this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Protect] Path không khớp container: " + item2);
						}
					}
				}
				if (list.Count == 0)
				{
					this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Protect] Không có path hợp lệ để lưu.");
					return;
				}
				string text6 = JsonConvert.SerializeObject(new Dictionary<string, object>
				{
					["bundleID"] = this._00A0._00A0,
					["paths"] = list
				});
				await this._00A0._00A0._iOSFunctions._2000(this._00A0, text6);
				global::_1680._2005 dG_UI_Manager = this._00A0._00A0.DG_UI_Manager;
				string text7 = this._00A0;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(32, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Protected total ");
				defaultInterpolatedStringHandler.AppendFormatted(list.Count);
				defaultInterpolatedStringHandler.AppendLiteral(" paths (synced).");
				dG_UI_Manager._00A0(text7, defaultInterpolatedStringHandler.ToStringAndClear());
			}
			catch (OperationCanceledException)
			{
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Protect] Aborted.!");
			}
			catch (Exception ex2)
			{
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, "[Protect] Error: " + ex2.Message);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _204A
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0._00A0("[ExportIPA] [" + this._00A0 + "] " + P_0, (System.Drawing.Color?)null);
		}
	}

	[CompilerGenerated]
	private sealed class _204B
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public global::_1680._2053 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> progress = new Progress<string>(delegate(string text)
			{
				this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text);
			});
			P_0.ThrowIfCancellationRequested();
			bool flag = await this._00A0._iOSFunctions._00A0(this._00A0, this._00A0, global::_2000._2024.m__2015, P_0, progress);
			P_0.ThrowIfCancellationRequested();
			this._00A0._00A0(this._00A0.ID, !flag, flag, flag ? "Success" : "Failed");
			P_0.ThrowIfCancellationRequested();
			if (flag)
			{
				global::_2000._2024.m__2009++;
				this._00A0.CurrentAppleID = this._00A0.ID;
			}
			else
			{
				global::_2000._2024.m__200A++;
			}
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _204C
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public Progress<string> _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}

		internal async Task _00A0(CancellationToken P_0)
		{
			while (string.IsNullOrEmpty(this._00A0.CurrentAppleID) && this._00A0._iOSFunctions._1680(this._00A0, (IProgress<string>?)null))
			{
				P_0.ThrowIfCancellationRequested();
				global::_1680._2053 _2053 = this._00A0._2005(global::_2000._2024.m__2014);
				if (_2053 == null)
				{
					this._00A0._00A0("No available AppleID found!", System.Drawing.Color.Red);
					break;
				}
				P_0.ThrowIfCancellationRequested();
				this._00A0._00A0("Starting login with: " + _2053.ID, (System.Drawing.Color?)null);
				if (!(await this._00A0._00A0(this._00A0, _2053, P_0, this._00A0)))
				{
					P_0.ThrowIfCancellationRequested();
					continue;
				}
				break;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _204D
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0()
		{
			this._00A0._204E(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _204E
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> progress = new Progress<string>(delegate(string text)
			{
				this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text);
			});
			global::_00A0._202E obj = new global::_00A0._202E(this._00A0, this._00A0, progress);
			obj._00A0(delegate(string text, BackupStatus backupStatus)
			{
				_204F CS_0024_003C_003E8__locals6 = new _204F
				{
					_00A0 = this._00A0,
					_00A0 = text,
					_00A0 = backupStatus
				};
				if (this._00A0.m__2002 != null && this._00A0.m__2002.Items.Count > 0)
				{
					if (this._00A0.m__2002.InvokeRequired)
					{
						this._00A0.m__2002.BeginInvoke(delegate
						{
							ListViewItem listViewItem2 = CS_0024_003C_003E8__locals6._00A0._2015(CS_0024_003C_003E8__locals6._00A0);
							if (listViewItem2 != null)
							{
								CS_0024_003C_003E8__locals6._00A0._00A0(listViewItem2, CS_0024_003C_003E8__locals6._00A0);
							}
						});
					}
					else
					{
						ListViewItem listViewItem = this._00A0._2015(CS_0024_003C_003E8__locals6._00A0);
						if (listViewItem != null)
						{
							this._00A0._00A0(listViewItem, CS_0024_003C_003E8__locals6._00A0);
						}
					}
				}
			});
			await obj._1680(P_0);
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _204F
	{
		public string _00A0;

		public BackupStatus _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			ListViewItem listViewItem = this._00A0._2015(this._00A0);
			if (listViewItem != null)
			{
				this._00A0._00A0(listViewItem, this._00A0);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2050
	{
		public global::_2000._2024 _00A0;

		public HashSet<string> _00A0;

		internal void _00A0()
		{
			foreach (ListViewItem item in this._00A0.m__2002.Items)
			{
				if (item.Tag is BackupData backupData && !string.IsNullOrEmpty(backupData.appID))
				{
					string[] array = backupData.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries);
					foreach (string text in array)
					{
						this._00A0.Add(text.Trim());
					}
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2051
	{
		public string _00A0;

		public string _1680;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.Text = "Kids Device Manager v" + this._00A0;
			this._00A0.m__1680.Text = _1680;
		}
	}

	[CompilerGenerated]
	private sealed class _2052
	{
		public global::_2000._2024 _00A0;

		public CommonSettings _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0.m__2014.Text = this._00A0.AccountName;
			}
			catch (Exception ex)
			{
				this._00A0._00A0("LoadCommonSettings: " + ex.Message);
			}
		}
	}

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: member 'private sealed class _2053' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private sealed class _2054
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public global::_2006._2048 _00A0;

		internal async Task? _00A0()
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0, "[Disconnected] - Reconnectting...", System.Drawing.Color.DarkRed, null);
			this._00A0.DG_UI_Manager._00A0(this._00A0, System.Drawing.Color.Black, System.Drawing.Color.Yellow);
			await Task.Delay(TimeSpan.FromSeconds(5.0));
			try
			{
				if (this._00A0.CtsConnection != null)
				{
					this._00A0.CtsConnection.Cancel();
					await Task.Delay(3000);
					this._00A0.CtsConnection?.Dispose();
					this._00A0.CtsConnection = null;
				}
			}
			catch (Exception)
			{
			}
			this._00A0.CtsConnection = new CancellationTokenSource();
			await this._00A0._2003(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2055
	{
		public global::_2000._2024 _00A0;

		public ListView _00A0;

		public bool _00A0;

		internal async void _00A0()
		{
			await this._00A0._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2056
	{
		public DeviceProxy _00A0;

		public ListViewItem _00A0;

		public _2055 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			if (this._00A0 == null)
			{
				return;
			}
			this._00A0._Sock5 = this._00A0._00A0;
			(bool, string, string) obj = await new global::_1680._2035
			{
				_MainInterface = this._00A0._00A0
			}._1680(this._00A0, P_0);
			string item = obj.Item2;
			string item2 = obj.Item3;
			if (this._00A0._00A0 == this._00A0._00A0.m__2003)
			{
				if (!item2.Equals("Unknow"))
				{
					this._00A0.SubItems[1].Text = item;
					this._00A0.SubItems[5].Text = item2;
					this._00A0.ForeColor = System.Drawing.Color.DarkGreen;
				}
				else
				{
					this._00A0.SubItems[1].Text = item;
					this._00A0.SubItems[5].Text = "Proxy Death";
					this._00A0.ForeColor = System.Drawing.Color.DarkRed;
				}
				this._00A0.Selected = false;
			}
			else
			{
				if (!item2.Equals("Unknow"))
				{
					this._00A0.SubItems[1].Text = item;
					this._00A0.SubItems[4].Text = item2;
					this._00A0.ForeColor = System.Drawing.Color.DarkGreen;
				}
				else
				{
					this._00A0.SubItems[1].Text = item;
					this._00A0.SubItems[4].Text = "Proxy Death";
					this._00A0.ForeColor = System.Drawing.Color.DarkRed;
				}
				this._00A0.Selected = false;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2057
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public System.Drawing.Color? _00A0;

		internal void _00A0(object? P_0)
		{
			this._00A0._1680(this._00A0, this._00A0);
		}

		internal void _00A0()
		{
			this._00A0._1680(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2058
	{
		public ListViewItem _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__00A0.Items.Add(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2059
	{
		public global::_2006._2048 _00A0;

		internal void _00A0()
		{
			global::_1680._205B status = this._00A0.Status;
			if (status != global::_1680._205B._1680)
			{
				_ = 2;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _205A
	{
		public string _00A0;

		internal bool _00A0()
		{
			if (global::_1680._205E.Instance._00A0(this._00A0, out global::_2006._2048 device) && device != null && global::_1680._206D.SocketInstance._00A0.TryGetValue(this._00A0, out Socket value) && value != null)
			{
				return value.Connected;
			}
			return false;
		}
	}

	[CompilerGenerated]
	private sealed class _205B
	{
		public global::_2000._2024 _00A0;

		public CancellationToken _00A0;

		public EventHandler _00A0;

		internal void _00A0(object? sender, EventArgs P_1)
		{
			this._00A0._2009(sender, P_1);
		}
	}

	[CompilerGenerated]
	private sealed class _205C
	{
		public string _00A0;

		public _205B _00A0;

		internal async Task? _00A0()
		{
			string text = "iOS";
			string text2 = this._00A0;
			if (string.IsNullOrEmpty(text2))
			{
				return;
			}
			if (global::_1680._205E.Instance._00A0(text2, out global::_2006._2048 _))
			{
				this._00A0._00A0._00A0("Đã có sẵn Device " + text2 + " !", (System.Drawing.Color?)null);
				return;
			}
			if (!global::_1680._204A._2002(text2))
			{
				text = "Android";
			}
			try
			{
				global::_2006._2048 _2048 = new global::_2006._2048
				{
					Address = text2,
					Status = global::_1680._205B._00A0,
					CtsConnection = CancellationTokenSource.CreateLinkedTokenSource(this._00A0._00A0)
				};
				global::_1680._205E.Instance._00A0(_2048);
				int num = this._00A0._00A0._2025(_2048);
				if (num == -1)
				{
					return;
				}
				_2048.AutoIncrementId = num;
				_2048._00A0(this._00A0._00A0);
				if (text.Equals("iOS"))
				{
					await this._00A0._00A0._2003(_2048);
				}
				else if (!(await this._00A0._00A0._2004(_2048)))
				{
					await this._00A0._00A0._2005(_2048);
				}
				else
				{
					await this._00A0._00A0._2006(_2048);
				}
				this._00A0._00A0._00A0("Device " + text2 + " Added!", (System.Drawing.Color?)null);
				this._00A0._00A0._2033();
				CommonSettings commonSettings = await this._00A0._00A0._2032(_2048);
				if (commonSettings == null)
				{
					commonSettings = this._00A0._00A0.cmSettings;
				}
				if (commonSettings != null)
				{
					if (text.Equals("iOS"))
					{
						commonSettings.AccountName = this._00A0._00A0.cmSettings.AccountName;
						await this._00A0._00A0._00A0(_2048, commonSettings);
					}
					else
					{
						this._00A0._00A0.DG_UI_Manager._00A0(_2048.Address, "ADB Connected.");
					}
				}
				global::_00A0._2035._00A0(_2048, global::_1680._205B._1680);
			}
			catch (Exception ex)
			{
				this._00A0._00A0._00A0(ex.Message, (System.Drawing.Color?)null);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _205D
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public Func<ListViewItem, bool> _00A0;

		internal void _00A0()
		{
			if (!this._00A0.m__2009.Items.Cast<ListViewItem>().Any((ListViewItem P_0) => P_0.SubItems[1].Text == this._00A0))
			{
				int value = this._00A0.m__2009.Items.Count + 1;
				ListViewItem value2 = new ListViewItem(new string[2]
				{
					$"{value}",
					this._00A0
				})
				{
					Tag = this._00A0
				};
				this._00A0.m__2009.Items.Add(value2);
			}
		}

		internal bool _00A0(ListViewItem P_0)
		{
			return P_0.SubItems[1].Text == this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _205E
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			await this._00A0._00A0(new List<string>(1) { this._00A0 }, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _205F
	{
		public List<string> _00A0;

		public global::_2000._2024 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			await this._00A0._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2060
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		internal void _00A0()
		{
			if (int.TryParse(this._00A0.m__2027.Text, out var _))
			{
				this._00A0.m__2027.Text = $"{this._00A0}";
			}
			else
			{
				this._00A0.m__2027.Text = this._00A0.ToString();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2061
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2062
	{
		public int _00A0;

		public global::_2000._2024 _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0 = this._00A0.m__00A0.SelectedIndex;
			this._00A0 = this._00A0.m__2005.Text;
		}
	}

	[CompilerGenerated]
	private sealed class _2063
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2064
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			await this._00A0._00A0(this._00A0, true, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _206A
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			await this._00A0._00A0(this._00A0, false, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _206B
	{
		public global::_2000._2024 _00A0;

		public ConcurrentBag<ListViewItem> _00A0;

		public SemaphoreSlim _00A0;
	}

	[CompilerGenerated]
	private sealed class _206C
	{
		public ListViewItem _00A0;

		public _206B _00A0;

		internal async Task? _00A0()
		{
			try
			{
				string text = this._00A0.SubItems[2].Text;
				if (string.IsNullOrEmpty(text))
				{
					return;
				}
				string[] array = text.Split(':');
				if (array.Length >= 4)
				{
					DeviceProxy deviceProxy = new DeviceProxy
					{
						ProxyCode = 6,
						ProxyType = "PyProxy",
						IP = array[0],
						Port = array[1],
						_Sock5 = true
					};
					if (array.Length == 4)
					{
						this._00A0._00A0.m__00A0["PyProxy"].UserID = array[2] ?? string.Empty;
						this._00A0._00A0.m__00A0["PyProxy"].UserPass = array[3] ?? string.Empty;
					}
					CancellationTokenSource cancellationTokenSource = new CancellationTokenSource();
					cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(9.0));
					if ((await new global::_1680._2035
					{
						_MainInterface = this._00A0._00A0
					}._1680(deviceProxy, cancellationTokenSource.Token)).Item1)
					{
						this._00A0._00A0.Add(this._00A0);
					}
				}
			}
			catch (Exception)
			{
			}
			finally
			{
				this._00A0._00A0.Release();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _206D
	{
		public ListViewItem _00A0;

		public _206B _00A0;

		internal void _00A0()
		{
			this._00A0._00A0.m__1680.Items.Remove(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _206E
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		internal async Task _00A0()
		{
			if (this._00A0._BGRunnerManager != null && this._00A0._BGRunnerManager.Count > 0)
			{
				await this._00A0._BGRunnerManager.AbortAsync(this._00A0.Address);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _206F
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0()
		{
			this._00A0.m__00A0._2001(this._00A0.Address);
		}
	}

	[CompilerGenerated]
	private sealed class _3000
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public string _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			try
			{
				string value = await this._00A0._iOSFunctions._2004(this._00A0, P_0);
				if (!string.IsNullOrEmpty(value))
				{
					this._00A0.m__00A0[this._00A0] = value;
					return;
				}
				this._00A0._00A0("Failed to get auth key for device: " + this._00A0.DeviceSerial);
				this._00A0.m__00A0[this._00A0] = "FAILED";
			}
			catch (OperationCanceledException)
			{
				this._00A0._00A0("Auth key task canceled for device: " + this._00A0.DeviceSerial);
				this._00A0.m__00A0[this._00A0] = "TIMEOUT";
			}
			catch (Exception ex2)
			{
				this._00A0._00A0("Error getting auth key for " + this._00A0.DeviceSerial + ": " + ex2.Message);
				this._00A0.m__00A0[this._00A0] = "ERROR: " + ex2.Message;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_00A0
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal async Task? _00A0()
		{
			await Task.Delay(3000);
			this._00A0.DeviceAuthorsing = false;
			await this._00A0._2002(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_1680
	{
		public global::_2006._2048 _00A0;

		public string _00A0;

		public string _1680;

		public global::_2000._2024 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			string text = string.Empty;
			_ = string.Empty;
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, "Getting current IP...", System.Drawing.Color.DarkOrange, null);
			List<string> list = global::_1680._2035._00A0();
			Random random = new Random(Guid.NewGuid().GetHashCode());
			string text2 = list[random.Next(list.Count)];
			try
			{
				text = ((!this._00A0.Model.Contains("iPhone")) ? (await this._00A0._ADBFunctions._00A0(this._00A0, text2, P_0)) : (await this._00A0._iOSFunctions._2000(this._00A0, text2, P_0, null)));
			}
			catch (Exception ex)
			{
				_ = ex.Message;
			}
			string text3;
			if (!string.IsNullOrEmpty(text))
			{
				this._00A0.ProxyIPAddress = text;
				if (text == _1680)
				{
					this._00A0._DeviceProxy = null;
					text3 = "Device đang sử dụng IP gốc: " + _1680;
					this._00A0._2001(this._00A0);
				}
				else
				{
					this._00A0._DeviceProxy.CurrentIP = text;
					text3 = "Current IP: " + text;
				}
				if (this._00A0._DeviceProxy == null)
				{
					this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text, null);
				}
			}
			else
			{
				this._00A0.ProxyIPAddress = string.Empty;
				this._00A0._2001(this._00A0);
				text3 = "Current IP: null";
			}
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text3);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2000
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal async Task? _00A0()
		{
			string text = string.Empty;
			string text2 = this._00A0.ProxyIPAddress ?? this._00A0._DeviceProxy.CurrentIP ?? "";
			RegionStruct regionStruct = await this._00A0._2014(this._00A0);
			if (regionStruct != null)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(53, 5);
				defaultInterpolatedStringHandler.AppendLiteral("Ip Address: ");
				defaultInterpolatedStringHandler.AppendFormatted(text2);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("Language: ");
				defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLanguageCode);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("Carrier: ");
				defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.CarrierName);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("Country: ");
				defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.ISOCountryCode);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("Locale: ");
				defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLocaleCode);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			else
			{
				IPDataJson.IpInfo ipInfo = null;
				if (!string.IsNullOrEmpty(text2))
				{
					ipInfo = await this._00A0._2003(text2);
				}
				if (ipInfo != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(62, 6);
					defaultInterpolatedStringHandler.AppendLiteral("Ip Address: ");
					defaultInterpolatedStringHandler.AppendFormatted(text2);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Language: ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Language);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Carrier: ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Org);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Country: ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Country ?? ipInfo.CountryCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("City: ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.City);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Timezone: ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Timezone);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					text = defaultInterpolatedStringHandler.ToStringAndClear();
				}
			}
			if (!string.IsNullOrEmpty(text))
			{
				System.Windows.Forms.MessageBox.Show(text, "Proxy Info", MessageBoxButtons.OK);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2001
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public DeviceProxy _00A0;

		public string _00A0;

		public string _1680;

		internal async Task _00A0(CancellationToken P_0)
		{
			string defaultGateway = this._00A0.cmSettings.DefaultGateway;
			bool num = await this._00A0._KidsUtilities._1680(this._00A0, this._00A0, defaultGateway, P_0);
			if (!num)
			{
				this._00A0._2001(this._00A0);
			}
			string text;
			if (!num)
			{
				text = "[ FAILED ] Không thể kết nối proxy, kiểm tra lại Device.!";
			}
			else
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 3);
				defaultInterpolatedStringHandler.AppendLiteral("[ SUCCESS ] (");
				defaultInterpolatedStringHandler.AppendFormatted(_1680);
				defaultInterpolatedStringHandler.AppendLiteral(") ");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0.IP);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0.Port);
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			string text2 = text;
			this._00A0.DG_UI_Manager._00A0(this._00A0, text2, System.Drawing.Color.Black, null);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2002
	{
		public global::_2000._2024 _00A0;

		public DialogResult _00A0;

		internal async Task _00A0(global::_2006._2048 P_0)
		{
			if (P_0 == null)
			{
				return;
			}
			string text = P_0.Address ?? string.Empty;
			if (!global::_1680._204A._2002(text))
			{
				return;
			}
			if (this._00A0 == DialogResult.Yes)
			{
				this._00A0.DG_UI_Manager._00A0(text, "Refreshing...");
				if (P_0.Model.Contains("iPhone"))
				{
					if (global::_1680._206D.SocketInstance._00A0.TryGetValue(text, out Socket value) && value != null && value.Connected)
					{
						this._00A0._iOSFunctions._00A0(P_0);
					}
					else
					{
						this._00A0.DG_UI_Manager._00A0(text, "[SSH Command]");
						SshCommandResult sshCommandResult = await CustomSSHCommand.RunCommandAsync(text, "killall -9 kidsdaemon", default(CancellationToken));
						if (sshCommandResult != null)
						{
							global::_1680._2005 dG_UI_Manager = this._00A0.DG_UI_Manager;
							DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
							defaultInterpolatedStringHandler.AppendLiteral("Refresh status: ");
							defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult.Success);
							dG_UI_Manager._00A0(text, defaultInterpolatedStringHandler.ToStringAndClear());
						}
						else
						{
							this._00A0.DG_UI_Manager._00A0(text, "Refresh done with unknown error.");
						}
					}
					this._00A0.DG_UI_Manager._00A0(text, "[SUCCESS] Refresh done. Wait about 9 seconds...");
					await Task.Delay(6000);
					if (P_0.CtsConnection != null)
					{
						P_0.CtsConnection.Cancel();
						await Task.Delay(3000);
						P_0.CtsConnection.Dispose();
					}
					P_0.CtsConnection = new CancellationTokenSource();
					await this._00A0._2003(P_0);
				}
				else
				{
					bool flag = await this._00A0.m__00A0._00A0(text, default(CancellationToken));
					string text2 = (flag ? "[SUCCESS] Refresh done." : "[FAILED] Hãy kiểm tra lại Device.");
					this._00A0.DG_UI_Manager._00A0(text, text2, flag ? System.Drawing.Color.DarkGreen : System.Drawing.Color.Red, null);
				}
			}
			else
			{
				if (this._00A0 != DialogResult.No)
				{
					return;
				}
				this._00A0.DG_UI_Manager._00A0(text, "Restart SpringBoard...");
				if (P_0.Model.Contains("iPhone"))
				{
					this._00A0.DG_UI_Manager._00A0(text, "[SUCCESS] restart...");
					if (global::_1680._206D.SocketInstance._00A0.TryGetValue(text, out Socket value2) && value2 != null && value2.Connected)
					{
						this._00A0._iOSFunctions._2000(P_0);
					}
					else
					{
						this._00A0.DG_UI_Manager._00A0(text, "[SSH Command]");
						SshCommandResult sshCommandResult2 = await CustomSSHCommand.RunCommandAsync(text, "sbreload", default(CancellationToken));
						if (sshCommandResult2 != null)
						{
							global::_1680._2005 dG_UI_Manager2 = this._00A0.DG_UI_Manager;
							DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
							defaultInterpolatedStringHandler.AppendLiteral("Restart status: ");
							defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult2.Success);
							dG_UI_Manager2._00A0(text, defaultInterpolatedStringHandler.ToStringAndClear());
						}
						else
						{
							this._00A0.DG_UI_Manager._00A0(text, "Restart done with unknown error.");
						}
					}
					await Task.Delay(3000);
					this._00A0._iOSFunctions._00A0(P_0, false);
					await Task.Delay(200);
					this._00A0._iOSFunctions._00A0(P_0, false);
					this._00A0.DG_UI_Manager._00A0(text, "[SUCCESS] SpringBoard restarted.");
				}
				else
				{
					bool flag2 = await this._00A0.m__00A0._00A0(text, default(CancellationToken));
					string text3 = (flag2 ? "[SUCCESS] Refresh done." : "[FAILED] Hãy kiểm tra lại Device.");
					this._00A0.DG_UI_Manager._00A0(text, text3, flag2 ? System.Drawing.Color.DarkGreen : System.Drawing.Color.Red, null);
				}
			}
		}
	}

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: member 'private sealed class _1680_2003' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private sealed class _1680_2004
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0._iOSFunctions._2003(this._00A0);
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, "App path cache was clear !");
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2005
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public string _00A0;

		public string _1680;

		public string _2000;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			if (!string.IsNullOrEmpty(_1680) && Directory.Exists(_1680))
			{
				this._00A0._00A0("[ExportRRS] Đang xử lý RRS từ " + _2000 + ", timeout: 15'", (System.Drawing.Color?)null);
				string remoteFolder = (await this._00A0._iOSFunctions._00A0(this._00A0, P_0)) ?? "/kids.MobileTemp/KidsRRS";
				Progress<string> progress = new Progress<string>(delegate(string text2)
				{
					this._00A0._00A0("[ExportRRS] [" + _2000 + "] " + text2, (System.Drawing.Color?)null);
				});
				DownloadOptions options = new DownloadOptions
				{
					OverwriteExisting = true,
					DeleteAfterDownload = true
				};
				int num = await CustomFileTransfer.DownloadAllFilesFromDeviceDirectoryWithRemoveAsync(this._00A0, remoteFolder, _1680, options, P_0, progress);
				bool flag = num > 0;
				global::_2000._2024 obj = this._00A0;
				string text;
				if (!flag)
				{
					text = "[ExportRRS] Lỗi không xác định.";
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(40, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[ExportRRS] Đã xuất tổng cộng ");
					defaultInterpolatedStringHandler.AppendFormatted(num);
					defaultInterpolatedStringHandler.AppendLiteral(" RRS files");
					text = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				obj._00A0(text, flag ? ((System.Drawing.Color?)null) : new System.Drawing.Color?(System.Drawing.Color.Red));
				if (flag)
				{
					this._00A0._00A0("Hãy Reset Database RRS để nạp lại danh sách.!", (System.Drawing.Color?)null);
				}
			}
		}

		internal void _00A0(string P_0)
		{
			this._00A0._00A0("[ExportRRS] [" + _2000 + "] " + P_0, (System.Drawing.Color?)null);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2006
	{
		public global::_2000._2024 _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2007
	{
		public global::_2000._2024 _00A0;

		public DataGridViewRow _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2008
	{
		public global::_2000._2024 _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2009
	{
		public RegionStruct _00A0;

		internal bool _00A0(global::_1680._205F.iOS_CountryCode P_0)
		{
			return P_0.countrycode.Equals(this._00A0.kLocaleCode, StringComparison.OrdinalIgnoreCase);
		}

		internal bool _00A0(global::_1680._205F.iOS_LanguageCode P_0)
		{
			return P_0.langcode.Equals(this._00A0.kLanguageCode, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_200A
	{
		public global::_2000._2024 _00A0;

		public System.Drawing.Color _00A0;

		public System.Drawing.Color _1680;

		public int _00A0;

		internal void _00A0()
		{
			DataGridViewRow dataGridViewRow = this._00A0.m__00A0.Rows[this._00A0];
			if (dataGridViewRow != null && dataGridViewRow != null)
			{
				DataGridViewCell dataGridViewCell = dataGridViewRow.Cells["col_DeviceAddress"];
				dataGridViewCell.Style.BackColor = this._00A0;
				dataGridViewCell.Style.ForeColor = _1680;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_200B
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public int _00A0;

		public DataGridViewRow _00A0;

		internal void _00A0()
		{
			this._00A0 = this._00A0.m__00A0.Rows[this._00A0];
			if (this._00A0 != null && this._00A0 != null)
			{
				this._00A0.Cells["col_curProxy"].Value = this._00A0;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2010
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public int _00A0;

		public DataGridViewRow _00A0;

		internal void _00A0()
		{
			this._00A0 = this._00A0.m__00A0.Rows[this._00A0];
			if (this._00A0 != null && this._00A0 != null)
			{
				this._00A0.Cells["col_curRRS"].Value = this._00A0;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2011
	{
		public DataGridView _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			int num = 0;
			foreach (DataGridViewColumn column in this._00A0.Columns)
			{
				num += column.Width;
			}
			int horizontalScrollingOffset = Math.Max(0, num - this._00A0.DisplayRectangle.Width);
			this._00A0.HorizontalScrollingOffset = horizontalScrollingOffset;
		}

		internal void _1680()
		{
			this._00A0.m__2000.Enabled = true;
			this._00A0.m__2001.Enabled = false;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2012
	{
		public DataGridView _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.HorizontalScrollingOffset = 0;
		}

		internal void _1680()
		{
			this._00A0.m__2000.Enabled = false;
			this._00A0.m__2001.Enabled = true;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2013
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public int _00A0;

		public bool _00A0;

		public System.Drawing.Color _00A0;

		public string _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			var (value, flag, value2, value3, value4, _, _, _) = await new global::_1680._2035
			{
				_MainInterface = this._00A0
			}._00A0(this._00A0._DeviceProxy, this._00A0, P_0);
			if (!flag)
			{
				this._00A0 = System.Drawing.Color.DarkGreen;
				if (this._00A0)
				{
					_1680_2013 obj = this;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(37, 5);
					defaultInterpolatedStringHandler.AppendLiteral("[ ALIVE ] Ping ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(", Proxy: [ ");
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral(" (");
					defaultInterpolatedStringHandler.AppendFormatted(value3);
					defaultInterpolatedStringHandler.AppendLiteral(") ");
					defaultInterpolatedStringHandler.AppendFormatted(value4);
					defaultInterpolatedStringHandler.AppendLiteral(" ] lần ");
					defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
					obj._00A0 = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				else
				{
					_1680_2013 obj2 = this;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 3);
					defaultInterpolatedStringHandler.AppendLiteral("[ ALIVE ] Ping ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(", Proxy: [ ");
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral(" ] lần ");
					defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
					obj2._00A0 = defaultInterpolatedStringHandler.ToStringAndClear();
				}
			}
			else
			{
				_1680_2013 obj3 = this;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(14, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Proxy [ DIE ] ");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
				obj3._00A0 = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			this._00A0._00A0(this._00A0, this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2014
	{
		public global::_2000._2024 _00A0;

		public ListView _00A0;

		public bool _00A0;

		internal async Task? _00A0()
		{
			await this._00A0._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2015
	{
		public ListView _00A0;

		public List<ListViewItem> _00A0;

		public List<DeviceProxy> _00A0;

		public List<int> _00A0;

		public global::_2000._2024 _00A0;

		public Action _00A0;

		public Action _1680;

		internal int _00A0()
		{
			return this._00A0.Items.Count;
		}

		internal List<int> _1680()
		{
			List<int> list = new List<int>();
			foreach (ListViewItem item in this._00A0)
			{
				list.Add(item.Index);
			}
			return list;
		}

		internal async Task _00A0(CancellationToken P_0)
		{
			_1680_2022 obj = new _1680_2022
			{
				_00A0 = this,
				_00A0 = P_0,
				_00A0 = new SemaphoreSlim(10, 10)
			};
			List<Task> list = new List<Task>();
			for (int i = 0; i < this._00A0.Count; i++)
			{
				_1680_2024 obj2 = new _1680_2024
				{
					_00A0 = obj,
					_00A0 = this._00A0[i]
				};
				_ = this._00A0[i];
				obj2._00A0 = this._00A0[i];
				list.Add(Task.Run((Func<Task?>)obj2._00A0, obj2._00A0._00A0));
			}
			await Task.WhenAll(list);
			if (this._00A0.InvokeRequired)
			{
				this._00A0.Invoke(delegate
				{
					this._00A0.BeginUpdate();
				});
			}
			else
			{
				this._00A0.BeginUpdate();
			}
			await global::_2000._2024._00A0(this._00A0, this._00A0.m__00A0._00A0());
			if (this._00A0.InvokeRequired)
			{
				this._00A0.Invoke(delegate
				{
					this._00A0.EndUpdate();
				});
			}
			else
			{
				this._00A0.EndUpdate();
			}
		}

		internal void _2000()
		{
			this._00A0.BeginUpdate();
		}

		internal void _2001()
		{
			this._00A0.EndUpdate();
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2022
	{
		public SemaphoreSlim _00A0;

		public CancellationToken _00A0;

		public _1680_2015 _00A0;
	}

	[CompilerGenerated]
	private sealed class _1680_2024
	{
		public DeviceProxy _00A0;

		public int _00A0;

		public _1680_2022 _00A0;

		internal async Task? _00A0()
		{
			await this._00A0._00A0.WaitAsync(this._00A0._00A0);
			try
			{
				CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(this._00A0._00A0);
				cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(12.0));
				await this._00A0._00A0._00A0._00A0(this._00A0, this._00A0, cancellationTokenSource.Token);
			}
			finally
			{
				this._00A0._00A0.Release();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2025
	{
		public ListView _00A0;

		public List<(int indexTtem, IPDataJson.IpInfo proxyInfo)> _00A0;

		public TaskCompletionSource _00A0;

		internal void _00A0()
		{
			try
			{
				global::_00A0._2056._00A0(this._00A0, this._00A0);
				this._00A0.Refresh();
			}
			finally
			{
				this._00A0.SetResult();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2027
	{
		public global::_2000._2024 _00A0;

		public DeviceProxy _00A0;

		internal void _00A0()
		{
			this._00A0.m__2011.Text = this._00A0.IP;
			this._00A0.m__1680.Value = int.Parse(this._00A0.Port);
			this._00A0.m__2013.Text = ((!string.IsNullOrEmpty(this._00A0.UserID)) ? (this._00A0.UserID + ":" + this._00A0.UserPass) : string.Empty);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2028
	{
		public string _00A0;

		public global::_2000._2024 _00A0;

		internal async Task? _00A0()
		{
			List<DeviceProxy> list = global::_00A0._3000._00A0(this._00A0, 1, "ManualProxy");
			if (list != null && list.Count > 0)
			{
				await this._00A0._00A0(list);
				await this._00A0._00A0(this._00A0.m__2004, list);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2029
	{
		public string _00A0;

		public global::_2000._2024 _00A0;

		public List<DeviceProxy> _00A0;

		internal List<DeviceProxy> _00A0()
		{
			List<DeviceProxy> list = new List<DeviceProxy>();
			string[] array = this._00A0.Split(new char[2] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries);
			for (int i = 0; i < array.Length; i++)
			{
				string[] array2 = array[i].Split('|', StringSplitOptions.RemoveEmptyEntries);
				if (array2.Length == 1)
				{
					array2 = new string[4]
					{
						array2[0],
						"root",
						"admin",
						"USA"
					};
				}
				if (array2.Length < 3)
				{
					continue;
				}
				string text = array2[0].Trim();
				string userID = array2[1].Trim();
				string userPass = array2[2].Trim();
				string text2 = ((array2.Length >= 4) ? array2[3].Trim() : "Unknown");
				if (!global::_1680._204A._2002(text))
				{
					continue;
				}
				string country = "UNK";
				int num = text2.IndexOf('(');
				if (num > 0)
				{
					int num2 = text2.IndexOf(')', num + 1);
					if (num2 > num)
					{
						country = text2.Substring(num + 1, num2 - num - 1);
					}
				}
				list.Add(new DeviceProxy
				{
					ProxyCode = 3,
					ProxyType = "SSH",
					CurrentIP = text,
					UserID = userID,
					UserPass = userPass,
					Country = country,
					Live = "",
					UseBy = 0
				});
			}
			return list;
		}

		internal void _1680()
		{
			this._00A0._1680(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_202A
	{
		public string _00A0;

		public Func<DeviceProxy, bool> _00A0;

		internal bool _00A0(DeviceProxy P_0)
		{
			if (P_0.Live != "dead" && P_0.UseBy != 1)
			{
				return P_0.Country == this._00A0;
			}
			return false;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_202B
	{
		public DeviceProxy _00A0;

		public string _00A0;

		public int _00A0;

		public global::_2000._2024 _00A0;

		internal bool _00A0()
		{
			return global::_1680._2013._00A0(this._00A0.CurrentIP, this._00A0.UserID, this._00A0.UserPass, this._00A0, this._00A0.ToString(), ref this._00A0.m__00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_202C
	{
		public global::_2000._2024 _00A0;

		public dynamic _00A0;

		internal void _00A0()
		{
			if (global::_2000._2024._2001_2014._00A0 == null)
			{
				global::_2000._2024._2001_2014._00A0 = CallSite<Action<CallSite, global::_2000._2024, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.InvokeSimpleName | CSharpBinderFlags.ResultDiscarded, "UpdateListViewShifter", null, typeof(global::_2000._2024), new CSharpArgumentInfo[2]
				{
					CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType, null),
					CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
				}));
			}
			global::_2000._2024._2001_2014._00A0.Target(global::_2000._2024._2001_2014._00A0, this._00A0, (object)this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_202D
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal async Task? _00A0()
		{
			List<DeviceProxy> list = await global::_1680._204A._00A0(this._00A0, 1, "Shifter", false);
			if (list != null && list.Count > 0)
			{
				await this._00A0._00A0(list);
				await this._00A0._00A0(this._00A0.m__2007, list);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_202E
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal async Task? _00A0()
		{
			List<DeviceProxy> list = await global::_1680._204A._00A0(this._00A0, 1, "Shifter", false);
			if (list != null && list.Count > 0)
			{
				await this._00A0._00A0(list);
				await this._00A0._00A0(this._00A0.m__2007, list);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_202F
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public string _1680;

		public string _2000;

		internal async Task _00A0(CancellationToken P_0)
		{
			if (global::_1680._204A._2002(_2000.Split(":")[0]))
			{
				string text = _2000.Split(":")[0];
				string text2 = _2000.Split(":")[1];
				DeviceProxy deviceProxy = new DeviceProxy
				{
					ProxyCode = 7,
					ProxyType = "922",
					IP = text,
					Port = text2,
					_Sock5 = true
				};
				global::_00A0._2056._1680(this._00A0.m__2004, text);
				this._00A0.m__1680["922"] = _1680;
				_ = string.Empty;
				var (text3, flag, value, value2, value3, _, _, _) = await new global::_1680._2035
				{
					_MainInterface = this._00A0
				}._00A0(deviceProxy, true, P_0);
				string text4;
				if (!flag)
				{
					await this._00A0._1680(deviceProxy);
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 4);
					defaultInterpolatedStringHandler.AppendLiteral("[ Success ]\nInfor: Ping ");
					defaultInterpolatedStringHandler.AppendFormatted(text3);
					defaultInterpolatedStringHandler.AppendLiteral(", Proxy: [ ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(" ");
					defaultInterpolatedStringHandler.AppendFormatted(value3);
					defaultInterpolatedStringHandler.AppendLiteral(" (");
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral(") ]");
					text4 = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				else
				{
					text4 = "[ FAILED ]\nProxy không hoạt động.!";
				}
				this._00A0._00A0("922 Proxy Gen " + text4, (System.Drawing.Color?)null);
				this._00A0._00A0(this._00A0.m__2000, this._00A0, text3, text + ":" + text2);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2032
	{
		public global::_2000._2024 _00A0;

		public ListView _00A0;

		internal void _00A0()
		{
			this._00A0.m__2000 = this._00A0;
			this._00A0.m__2000.Refresh();
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2035
	{
		public CancellationToken _00A0;

		public global::_2000._2024 _00A0;

		public ListViewItem _00A0;

		public DeviceProxy _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(this._00A0, P_0);
			IPDataJson.IpInfo ipInfo = await new global::_1680._2035
			{
				_MainInterface = this._00A0
			}._00A0(this._00A0, cancellationTokenSource.Token);
			this._00A0._00A0("PyProxyResults.Add " + ipInfo.Ip);
			this._00A0.m__00A0._00A0(this._00A0.Index, ipInfo);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2033
	{
		public global::_2000._2024 _00A0;

		public List<(int indexItem, IPDataJson.IpInfo proxyInfo)> _00A0;

		public TaskCompletionSource _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0._1680(this._00A0.m__1680, this._00A0);
			}
			finally
			{
				this._00A0.SetResult();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2036
	{
		public global::_2000._2024 _00A0;

		public List<(int indexItem, IPDataJson.IpInfo proxyInfo)> _00A0;

		public Action _00A0;

		internal void _00A0()
		{
			this._00A0.m__2001.BeginUpdate();
			foreach (var (num, ipInfo) in this._00A0)
			{
				if (num < 0 || num >= this._00A0.m__2001.Items.Count)
				{
					continue;
				}
				ListViewItem listViewItem = this._00A0.m__2001.Items[num];
				try
				{
					if (listViewItem != null && listViewItem.SubItems.Count > 4)
					{
						listViewItem.SubItems[1].Text = ipInfo.Pingms ?? "N/A";
						listViewItem.SubItems[3].Text = ipInfo.CountryCode ?? "N/A";
						listViewItem.SubItems[4].Text = ipInfo.Ip ?? "[ DIE ]";
					}
				}
				catch (Exception ex)
				{
					this._00A0._00A0("UpdateAllProxyResults error for index " + listViewItem?.Text + ": " + ex.Message);
				}
			}
			this._00A0.m__2001.EndUpdate();
		}

		internal void _1680()
		{
			this._00A0();
		}
	}

	[CompilerGenerated]
	private sealed class _1680_203E
	{
		public global::_2000._2024 _00A0;

		public DeviceProxy _00A0;

		internal ListViewItem _00A0()
		{
			int num = this._00A0.m__2001.Items.Count + 1;
			ListViewItem listViewItem = new ListViewItem(new string[5]
			{
				num.ToString(),
				"...",
				this._00A0.IP + ":" + this._00A0.Port,
				this._00A0.cmSettings.ActionCheckProxyWhenAdd ? "..." : "",
				this._00A0.cmSettings.ActionCheckProxyWhenAdd ? "Checking..." : ""
			})
			{
				Tag = this._00A0
			};
			this._00A0.m__2001.Items.Add(listViewItem);
			if (!this._00A0.cmSettings.ActionCheckProxyWhenAdd)
			{
				this._00A0._2001(num);
			}
			return listViewItem;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2047
	{
		public CancellationToken _00A0;

		public global::_2000._2024 _00A0;

		public DeviceProxy _00A0;

		public ListViewItem _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(this._00A0, P_0);
			IPDataJson.IpInfo ipInfo = await new global::_1680._2035
			{
				_MainInterface = this._00A0
			}._00A0(this._00A0, cancellationTokenSource.Token);
			this._00A0.m__00A0._00A0(this._00A0.Index, ipInfo);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2048
	{
		public global::_2000._2024 _00A0;

		public DeviceProxy _00A0;

		public ListViewItem _00A0;

		public ConcurrentBag<DeviceProxy> _00A0;

		public SemaphoreSlim _00A0;

		public CancellationTokenSource _00A0;

		internal Task? _00A0()
		{
			return this._00A0._00A0(this._00A0, this._00A0, this._00A0, this._00A0, this._00A0.Token);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2049
	{
		public ListViewItem _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__2001.Items.Add(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_204A
	{
		public global::_2000._2024 _00A0;

		public bool _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			(bool, string, string) obj = await new global::_1680._2035
			{
				_MainInterface = this._00A0
			}._1680(this._00A0.m__00A0["Luminati"], P_0);
			string item = obj.Item2;
			string item2 = obj.Item3;
			string text = (this._00A0 ? ("[ SUCCESS ] New IP: " + item2 + " Speed: " + item) : "[ FAILED ] Try to re-add IP WhiteList!");
			this._00A0._00A0(text, (System.Drawing.Color?)null);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_204B
	{
		public ListViewItem _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__2003.Items.Add(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_204C
	{
		public ListViewItem _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__2003.Items.Add(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_204D
	{
		public global::_2000._2024 _00A0;

		public DeviceProxy _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			_1680_204E obj = new _1680_204E
			{
				_00A0 = this
			};
			(bool, string, string) tuple = await new global::_1680._2035
			{
				_MainInterface = this._00A0
			}._1680(this._00A0, P_0);
			obj._00A0 = tuple.Item2;
			obj._1680 = tuple.Item3;
			this._00A0.m__2003.Invoke(new System.Windows.Forms.MethodInvoker(obj._00A0));
			this._00A0._00A0("New IP: " + obj._1680 + ", speed: " + obj._00A0, (System.Drawing.Color?)null);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_204E
	{
		public string _00A0;

		public string _1680;

		public _1680_204D _00A0;

		internal void _00A0()
		{
			this._00A0._00A0.m__2003.SelectedItems[0].SubItems[2].Text = this._00A0;
			this._00A0._00A0.m__2003.SelectedItems[0].SubItems[4].Text = _1680;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_204F
	{
		public string _00A0;

		public global::_2000._2024 _00A0;

		public string _1680;

		public string _2000;

		internal void _00A0()
		{
			this._00A0 = this._00A0.m__2007.Text;
		}

		internal async Task? _1680()
		{
			_1680_2050 obj = new _1680_2050
			{
				_00A0 = this
			};
			if (!this._00A0._00A0.XProxyChecked)
			{
				if (!this._00A0.StartsWith("192.168."))
				{
					this._1680 = "6688";
				}
				else
				{
					this._1680 = "6868";
				}
			}
			else if (!this._00A0.StartsWith("192.168."))
			{
				this._1680 = "6689";
			}
			else
			{
				this._1680 = "10001";
			}
			if (this._00A0._00A0.OBCProxyChecked)
			{
				_1680_204F obj2 = this;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 2);
				defaultInterpolatedStringHandler.AppendLiteral("http://");
				defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(this._1680);
				defaultInterpolatedStringHandler.AppendLiteral("/proxy_list");
				obj2._2000 = defaultInterpolatedStringHandler.ToStringAndClear();
				new List<global::_1680._2063>();
				List<global::_1680._2063> list = await global::_1680._2063._00A0(_2000);
				if (list != null)
				{
					this._00A0._00A0.DomainOBC = "http://" + this._00A0 + ":" + this._1680;
					this._00A0._00A0.obcProxyListAvailable.Clear();
					this._00A0._00A0.obcProxyListAvailable = list;
				}
			}
			else
			{
				try
				{
					_1680_204F obj3 = this;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 2);
					defaultInterpolatedStringHandler.AppendLiteral("http://");
					defaultInterpolatedStringHandler.AppendFormatted(this._00A0);
					defaultInterpolatedStringHandler.AppendLiteral(":");
					defaultInterpolatedStringHandler.AppendFormatted(this._1680);
					defaultInterpolatedStringHandler.AppendLiteral("/api/v1/info_list");
					obj3._2000 = defaultInterpolatedStringHandler.ToStringAndClear();
					new global::_1680._206B();
					global::_1680._206B obj4 = await global::_1680._206B._00A0(_2000);
					if (obj4 != null)
					{
						this._00A0._00A0.DomainXProxy = "http://" + this._00A0 + ":" + this._1680;
						this._00A0._00A0.xProxyListAvailable = new global::_1680._206B();
						this._00A0._00A0.xProxyListAvailable.Data = new List<global::_1680._206A>(obj4.Data);
					}
				}
				catch (Exception)
				{
				}
			}
			obj._00A0 = this._00A0._00A0.obcProxyListAvailable;
			if (obj._00A0 != null && obj._00A0.Count > 0)
			{
				Parallel.ForEach(obj._00A0, obj._00A0);
				Parallel.ForEach(obj._00A0, obj._1680);
			}
			obj._00A0 = this._00A0._00A0.xProxyListAvailable.Data;
			if (obj._00A0 != null && obj._00A0.Count > 0)
			{
				Parallel.ForEach(obj._00A0, obj._00A0);
				Parallel.ForEach(obj._00A0, obj._1680);
			}
			this._00A0._2055();
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2050
	{
		public List<global::_1680._2063> _00A0;

		public List<global::_1680._206A> _00A0;

		public _1680_204F _00A0;

		internal void _00A0(global::_1680._2063 P_0)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(P_0.System);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Proxy_Port);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(P_0.System);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Sock_Port);
			string text2 = defaultInterpolatedStringHandler.ToStringAndClear();
			try
			{
				_1680_2051 obj = new _1680_2051
				{
					_00A0 = this
				};
				int num = Array.IndexOf(this._00A0.ToArray(), P_0);
				obj._00A0 = new ListViewItem(new string[6]
				{
					num.ToString(),
					"...",
					text,
					text2,
					P_0.Provider,
					P_0.Public_Ip
				});
				this._00A0._00A0.m__2003.Invoke(obj._00A0);
			}
			catch (Exception)
			{
			}
		}

		internal async void _1680(global::_1680._2063 P_0)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(P_0.System);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Proxy_Port);
			defaultInterpolatedStringHandler.ToStringAndClear();
			try
			{
				_1680_2052 obj = new _1680_2052
				{
					_00A0 = this,
					_00A0 = Array.IndexOf(this._00A0.ToArray(), P_0)
				};
				if (obj._00A0 <= this._00A0.Count)
				{
					DeviceProxy deviceProxy = new DeviceProxy
					{
						ProxyCode = 8,
						ProxyType = "LTEProxy",
						IP = P_0.System,
						Port = P_0.Proxy_Port.ToString()
					};
					CancellationTokenSource cancellationTokenSource = new CancellationTokenSource();
					cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(9.0));
					(obj._00A0, obj._00A0, obj._1680) = await new global::_1680._2035
					{
						_MainInterface = this._00A0._00A0
					}._1680(deviceProxy, cancellationTokenSource.Token);
					this._00A0._00A0.m__2003.Invoke(obj._00A0);
				}
			}
			catch (Exception)
			{
			}
		}

		internal void _00A0(global::_1680._206A P_0)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Host);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.ProxyPort);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Host);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Socks5Port);
			string text2 = defaultInterpolatedStringHandler.ToStringAndClear();
			try
			{
				_1680_2053 obj = new _1680_2053
				{
					_00A0 = this
				};
				Array.IndexOf(this._00A0.ToArray(), P_0);
				obj._00A0 = new ListViewItem(new string[6]
				{
					P_0.Position.ToString(),
					"...",
					text,
					text2,
					(P_0.DeviceExtraInfo != null) ? P_0.DeviceExtraInfo.Provider : "N/A",
					P_0.PublicIP
				});
				this._00A0._00A0.m__2003.Invoke(obj._00A0);
			}
			catch (Exception)
			{
			}
		}

		internal async void _1680(global::_1680._206A P_0)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Host);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.ProxyPort);
			defaultInterpolatedStringHandler.ToStringAndClear();
			try
			{
				_1680_2054 obj = new _1680_2054
				{
					_00A0 = this,
					_00A0 = Array.IndexOf(this._00A0.ToArray(), P_0)
				};
				if (obj._00A0 <= this._00A0.Count)
				{
					DeviceProxy deviceProxy = new DeviceProxy
					{
						ProxyCode = 8,
						ProxyType = "LTEProxy",
						IP = P_0.Host,
						Port = P_0.ProxyPort.ToString()
					};
					CancellationTokenSource cancellationTokenSource = new CancellationTokenSource();
					cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(9.0));
					(obj._00A0, obj._00A0, obj._1680) = await new global::_1680._2035
					{
						_MainInterface = this._00A0._00A0
					}._1680(deviceProxy, cancellationTokenSource.Token);
					this._00A0._00A0.m__2003.Invoke(obj._00A0);
				}
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2051
	{
		public ListViewItem _00A0;

		public _1680_2050 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0._00A0.m__2003.Items.Add(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2052
	{
		public int _00A0;

		public string _00A0;

		public string _1680;

		public bool _00A0;

		public _1680_2050 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0._00A0.m__2003.Items[this._00A0].SubItems[1].Text = this._00A0;
			this._00A0._00A0._00A0.m__2003.Items[this._00A0].SubItems[5].Text = _1680;
			if (!this._00A0)
			{
				this._00A0._00A0._00A0.m__2003.Items[this._00A0].ForeColor = System.Drawing.Color.DarkGreen;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2053
	{
		public ListViewItem _00A0;

		public _1680_2050 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0._00A0.m__2003.Items.Add(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2054
	{
		public int _00A0;

		public string _00A0;

		public string _1680;

		public bool _00A0;

		public _1680_2050 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0._00A0.m__2003.Items[this._00A0].SubItems[1].Text = this._00A0;
			this._00A0._00A0._00A0.m__2003.Items[this._00A0].SubItems[5].Text = _1680;
			if (!this._00A0)
			{
				this._00A0._00A0._00A0.m__2003.Items[this._00A0].ForeColor = System.Drawing.Color.DarkGreen;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2055
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0.m__204B.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2056
	{
		public global::_2000._2024 _00A0;

		public List<DataGridViewRow> _00A0;

		public TaskCompletionSource<List<DataGridViewRow>> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0 = this._00A0.m__00A0.Rows.Cast<DataGridViewRow>().ToList();
				this._00A0.SetResult(this._00A0);
			}
			catch (Exception exception)
			{
				this._00A0.SetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2057
	{
		public global::_2000._2024 _00A0;

		public List<DataGridViewRow> _00A0;

		public TaskCompletionSource<List<DataGridViewRow>> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0 = this._00A0.m__00A0.Rows.Cast<DataGridViewRow>().Where(global::_2000._2024._202E._00A0._00A0).ToList();
				this._00A0.TrySetResult(this._00A0);
			}
			catch (Exception exception)
			{
				this._00A0.TrySetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2058
	{
		public List<DataGridViewRow> _00A0;

		public global::_2000._2024 _00A0;

		public TaskCompletionSource<List<DataGridViewRow>> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0 = this._00A0.m__00A0.Rows.Cast<DataGridViewRow>().Where(global::_2000._2024._202E._00A0._2000).ToList();
				this._00A0.SetResult(this._00A0);
			}
			catch (Exception exception)
			{
				this._00A0.SetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2059
	{
		public DataGridViewRow _00A0;

		internal global::_2006._2048 _00A0()
		{
			string text = global::_2000._2024._00A0(this._00A0);
			if (global::_1680._205E.Instance._00A0(text, out global::_2006._2048 device) && device != null)
			{
				return device;
			}
			return null;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_205A
	{
		public List<DataGridViewRow> _00A0;

		public global::_2000._2024 _00A0;

		public TaskCompletionSource<List<DataGridViewRow>> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0 = this._00A0.m__00A0.Rows.Cast<DataGridViewRow>().Where(global::_2000._2024._202E._00A0._2005).ToList();
				this._00A0.SetResult(this._00A0);
			}
			catch (Exception exception)
			{
				this._00A0.SetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_205B
	{
		public global::_2000._2024 _00A0;

		public List<DataGridViewRow> _00A0;

		public TaskCompletionSource<List<DataGridViewRow>> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0 = this._00A0.m__00A0.Rows.Cast<DataGridViewRow>().ToList();
				this._00A0.SetResult(this._00A0);
			}
			catch (Exception exception)
			{
				this._00A0.SetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_205C
	{
		public global::_2000._2024 _00A0;

		public List<string> _00A0;

		internal void _00A0()
		{
			this._00A0._00A0 = this._00A0;
			int num = this._00A0._00A0.IndexOf("America/New_York");
			this._00A0.m__2007.DataSource = null;
			this._00A0.m__2007.DataSource = this._00A0._00A0;
			if (num != -1)
			{
				this._00A0.m__2007.SelectedIndex = num;
			}
			global::_00A0._2056._00A0(this._00A0.m__2007);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_205D
	{
		public global::_2000._2024 _00A0;

		public List<global::_1680._205F.iOS_Carrier> _00A0;

		public List<string> _00A0;

		public int _00A0;

		internal void _00A0()
		{
			this._00A0.CarrieriOSList = this._00A0;
			this._00A0._1680 = this._00A0;
			this._00A0.m__2013.DataSource = null;
			this._00A0.m__2013.DataSource = this._00A0._1680;
			if (this._00A0 != -1)
			{
				this._00A0.m__2013.SelectedIndex = this._00A0;
			}
			global::_00A0._2056._00A0(this._00A0.m__2013);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_205E
	{
		public global::_2000._2024 _00A0;

		public List<global::_1680._205F.iOS_LanguageCode> _00A0;

		public List<string> _00A0;

		public int _00A0;

		internal void _00A0()
		{
			this._00A0.ListLanguageCode = this._00A0;
			this._00A0.m__2014.DataSource = null;
			this._00A0.m__2014.DataSource = this._00A0;
			if (this._00A0 != -1)
			{
				this._00A0.m__2014.SelectedIndex = this._00A0;
			}
			global::_00A0._2056._00A0(this._00A0.m__2014);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_205F
	{
		public List<string> _00A0;

		public List<string> _1680;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0._2002 = this._00A0.ToList();
			this._00A0._2001 = _1680.ToList();
			global::_00A0._2056._00A0(this._00A0.m__1680, this._00A0._2002);
			global::_00A0._2056._00A0(this._00A0.m__00A0, this._00A0._2001);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2060
	{
		public List<AndroidCountry> _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0 = this._00A0;
			this._00A0.listGEO = this._00A0.Select(global::_2000._2024._202E._00A0._00A0).ToList();
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2061
	{
		public global::_2000._2024 _00A0;

		public global::_1680._205F.iOS_FakeOptions _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0.m__2001.Checked = this._00A0.Fake4G;
				this._00A0.m__2029.Checked = this._00A0.FakeIDFA;
				this._00A0.m__2002.Checked = this._00A0.FakeScreenSize;
				this._00A0.m__2003.Checked = this._00A0.FakeTimeZone;
				this._00A0.m__2007.SelectedIndex = this._00A0.FakeTimeZoneIndex;
				this._00A0.m__2028.Checked = this._00A0.FakeCountry;
				this._00A0.m__2013.Text = this._00A0.FakeCountryName;
				this._00A0.m__2027.Checked = this._00A0.FakeLanguage;
				this._00A0.m__2014.Text = this._00A0.FakeLanguageName;
				this._00A0.m__2004.Checked = this._00A0.FakeDeviceName;
				this._00A0.m__2010.Text = this._00A0.LocationCoordinate;
				this._00A0.m__204C.Text = this._00A0.CustomSerial;
				this._00A0.m__2000.Checked = this._00A0.FakeInfoByProxy;
				this._00A0.m__2004.Checked = this._00A0.StrongWipe;
				this._00A0.m__2000.Checked = this._00A0.DeepFake;
				this._00A0.m__2007.Checked = this._00A0.FastWipe;
				this._00A0.m__2006.Checked = this._00A0.FastBackup;
				this._00A0.m__2001.Checked = this._00A0.AppstoreByPass;
				this._00A0.m__2009.Checked = this._00A0.FakeEnable;
				this._00A0.m__2002.Checked = this._00A0.BlockCanOpenURL;
				this._00A0.m__2003.Checked = this._00A0.VCAMEnable;
				this._00A0.m__2008.Checked = this._00A0.AutoCloseADs;
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2062
	{
		public global::_2000._2024 _00A0;

		public global::_1680._205F.Android_FakeOptions _00A0;

		internal void _00A0()
		{
			if (this._00A0.listBrand.Count > 0)
			{
				foreach (string item in this._00A0.listBrand)
				{
					this._00A0.m__2006.Items.Add(item);
				}
				this._00A0.m__2006.Refresh();
				this._00A0.m__2006.SelectedIndex = this._00A0.BrandIndex;
			}
			if (this._00A0.listGEO.Count > 0)
			{
				foreach (string item2 in this._00A0.listGEO)
				{
					this._00A0.m__2003.Items.Add(item2);
				}
				this._00A0.m__2003.Refresh();
				this._00A0.m__2003.SelectedIndex = this._00A0.GEOIndex;
			}
			if (this._00A0.operatorNetWork.Count > 0)
			{
				ComboBox.ObjectCollection items = this._00A0.m__2005.Items;
				object[] items2 = this._00A0.operatorNetWork.ToArray();
				items.AddRange(items2);
				for (int i = 0; i < this._00A0.operatorNetWork.Count(); i++)
				{
					if (this._00A0.operatorNetWork[i] == "Viettel Mobile")
					{
						this._00A0.m__2005.SelectedIndex = i;
						return;
					}
				}
				this._00A0.m__2005.Refresh();
				this._00A0.m__2005.SelectedIndex = this._00A0.NetIndex;
			}
			if (this._00A0.listSDK.Count > 0)
			{
				foreach (string item3 in this._00A0.listSDK)
				{
					this._00A0.m__2004.Items.Add(item3);
				}
				this._00A0.m__2004.Refresh();
				this._00A0.m__2004.SelectedIndex = this._00A0.SDKIndex;
			}
			if (this._00A0.listPhonenumber.Count <= 0)
			{
				return;
			}
			foreach (string item4 in this._00A0.listPhonenumber)
			{
				this._00A0.m__2002.Items.Add(item4);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2063
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		internal object _00A0()
		{
			if (this._00A0.Model.Contains("iPhone"))
			{
				return this._00A0._2008(this._00A0).Result;
			}
			return this._00A0._2033(this._00A0).Result;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_2064
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			if ((this._00A0.Model ?? "").Contains("iPhone"))
			{
				this._00A0._iOSFunctions._2003(this._00A0, P_0);
				return;
			}
			await this._00A0._ADBFunctions._1680(this._00A0, P_0);
			int value = await this._00A0._00A0(this._00A0);
			global::_1680._2005 dG_UI_Manager = this._00A0.DG_UI_Manager;
			string address = this._00A0.Address;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(22, 1);
			defaultInterpolatedStringHandler.AppendLiteral("[AppList] total ");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral(" apps.");
			dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
		}
	}

	[CompilerGenerated]
	private sealed class _1680_206A
	{
		public global::_2000._2024 _00A0;

		public List<ListViewItem> _00A0;

		internal void _00A0()
		{
			this._00A0.m__200A.BeginUpdate();
			this._00A0.m__200A.Items.Clear();
			this._00A0.m__200A.Items.AddRange(this._00A0.ToArray());
			this._00A0.m__200A.EndUpdate();
		}
	}

	[CompilerGenerated]
	private sealed class _1680_206B
	{
		public global::_1680._205F.iOS_FakeOptions _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			bool flag = (this._00A0.FakeInfoByProxy = this._00A0.m__2000.Checked);
			bool flag3 = flag;
			this._00A0.m__2003.Enabled = !flag3;
			this._00A0.m__2007.Enabled = !flag3;
			this._00A0.m__2028.Enabled = !flag3;
			this._00A0.m__2013.Enabled = !flag3;
			this._00A0.m__2010.Enabled = !flag3;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_206C
	{
		public bool _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			if (this._00A0)
			{
				string[] files = Directory.GetFiles(this._00A0.PathCustomData, "*.txt");
				if (files != null && files.Length != 0)
				{
					List<string> dataSource = files.Select(global::_2000._2024._202E._00A0._2007).ToList();
					this._00A0.m__2028.DataSource = null;
					this._00A0.m__2028.DataSource = dataSource;
					global::_00A0._2056._00A0(this._00A0.m__2028);
				}
			}
			this._00A0.m__2028.Enabled = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _1680_206D
	{
		public global::_2000._2024 _00A0;

		public CheckedListBox _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_206E
	{
		public CheckedListBox _00A0;

		public global::_2000._2024 _00A0;

		internal async Task? _00A0()
		{
			_ = 3;
			try
			{
				List<int> list = new List<int>();
				List<int> list2 = new List<int>();
				if (this._00A0 == this._00A0.m__1680)
				{
					list = this._00A0.m__1680.CheckedIndices.Cast<int>().ToList();
				}
				else
				{
					list2 = this._00A0.m__00A0.CheckedIndices.Cast<int>().ToList();
				}
				global::_2006._2048 _2048 = await this._00A0._2057();
				if (_2048 != null)
				{
					global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await this._00A0._2008(_2048)) ?? this._00A0._00A0;
					if (iOS_FakeOptions != null)
					{
						if (list != null && list.Count > 0)
						{
							iOS_FakeOptions.CheckedListModels = list;
						}
						if (list2 != null && list2.Count > 0)
						{
							iOS_FakeOptions.CheckedListVersions = list2;
						}
						await this._00A0._00A0(_2048, iOS_FakeOptions);
					}
				}
				else
				{
					if (list != null && list.Count > 0)
					{
						this._00A0._00A0.CheckedListModels = list;
					}
					if (list2 != null && list2.Count > 0)
					{
						this._00A0._00A0.CheckedListVersions = list2;
					}
					await this._00A0._00A0(this._00A0._00A0);
				}
			}
			catch
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680_206F
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal async void _00A0(object? P_0)
		{
			await this._00A0._2014(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680_3000
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public List<BackupData> _00A0;

		public CancellationToken _00A0;

		public Channel<ListViewItem> _00A0;

		public List<ListViewItem> _00A0;

		internal async Task? _00A0()
		{
			List<BackupData> list = await this._00A0._2013(this._00A0);
			if (list == null)
			{
				return;
			}
			List<string> list2 = list.Select(global::_2000._2024._202E._00A0._2010).ToList();
			foreach (BackupData item in this._00A0)
			{
				if (!this._00A0.IsCancellationRequested)
				{
					ListViewItem listViewItem = global::_1680._204A._00A0(item, list2);
					if (listViewItem != null)
					{
						await this._00A0.Writer.WriteAsync(listViewItem, this._00A0);
					}
					continue;
				}
				break;
			}
			this._00A0.Writer.Complete();
		}

		internal async Task? _1680()
		{
			await foreach (ListViewItem item in this._00A0.Reader.ReadAllAsync(this._00A0))
			{
				if (item != null && !this._00A0.IsCancellationRequested)
				{
					this._00A0.Add(item);
					if (this._00A0.Count >= 50 && this._00A0.IsSelected)
					{
						List<ListViewItem> list = new List<ListViewItem>(this._00A0);
						this._00A0.Clear();
						await this._00A0._00A0(list, this._00A0);
					}
					continue;
				}
				break;
			}
			if (this._00A0.Count > 0 && this._00A0.IsSelected)
			{
				await this._00A0._00A0(this._00A0, this._00A0);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_00A0
	{
		public List<BackupData> _00A0;

		public CancellationToken _00A0;

		public global::_2000._2024 _00A0;

		public Channel<ListViewItem> _00A0;

		public List<ListViewItem> _00A0;

		internal async Task? _00A0()
		{
			foreach (BackupData item2 in this._00A0)
			{
				if (!this._00A0.IsCancellationRequested)
				{
					ListViewItem item = global::_1680._204A._00A0(item2);
					await this._00A0.Writer.WriteAsync(item, this._00A0);
					continue;
				}
				break;
			}
			this._00A0.Writer.Complete();
		}

		internal async Task? _1680()
		{
			await foreach (ListViewItem item in this._00A0.Reader.ReadAllAsync(this._00A0))
			{
				if (item != null && !this._00A0.IsCancellationRequested)
				{
					this._00A0.Add(item);
					if (this._00A0.Count >= 50)
					{
						await this._00A0._00A0(this._00A0, this._00A0);
						this._00A0.Clear();
					}
					continue;
				}
				break;
			}
			if (this._00A0.Count > 0)
			{
				await this._00A0._00A0(this._00A0, this._00A0);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_1680
	{
		public global::_2000._2024 _00A0;

		public List<ListViewItem> _00A0;

		public TaskCompletionSource<bool> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0._00A0(this._00A0);
				this._00A0.TrySetResult(result: true);
			}
			catch (Exception exception)
			{
				this._00A0.TrySetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2000
	{
		public global::_2000._2024 _00A0;

		public List<ListViewItem> _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2001
	{
		public global::_2000._2024 _00A0;

		public BackupData _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2002
	{
		public global::_2000._2024 _00A0;

		public bool _00A0;

		public bool _1680;

		internal async void _00A0()
		{
			try
			{
				this._00A0.m__2002.SuspendLayout();
				this._00A0.m__2002.BeginUpdate();
				IEnumerator enumerator = this._00A0.m__2002.Items.GetEnumerator();
				try
				{
					while (enumerator.MoveNext())
					{
						_2000_2003 obj = new _2000_2003
						{
							_00A0 = this,
							_00A0 = (ListViewItem)enumerator.Current
						};
						try
						{
							if (this._00A0.m__2002.InvokeRequired)
							{
								this._00A0.m__2002.Invoke((Func<bool>)obj._00A0);
							}
							else
							{
								obj._00A0.Checked = this._00A0;
							}
							if (_1680 && !this._00A0 && obj._00A0.Tag is BackupData backupData)
							{
								global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
								if (currentDevice != null && !this._00A0.cmSettings.ActionToAll)
								{
									await this._00A0._1680(currentDevice, backupData.filename);
								}
							}
						}
						catch
						{
						}
					}
				}
				finally
				{
					IDisposable disposable = enumerator as IDisposable;
					if (disposable != null)
					{
						disposable.Dispose();
					}
				}
				this._00A0.m__2002.EndUpdate();
				this._00A0.m__2002.ResumeLayout();
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2003
	{
		public ListViewItem _00A0;

		public _2000_2002 _00A0;

		internal bool _00A0()
		{
			return this._00A0.Checked = this._00A0._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2004
	{
		public global::_2000._2024 _00A0;

		public List<BackupData> _00A0;

		public string _00A0;

		public bool _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			try
			{
				_ = this._00A0.cmSettings.DefaultRRSFolder;
				int count = this._00A0.Count;
				int num = 0;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
				foreach (BackupData item in this._00A0)
				{
					try
					{
						string filename = item.filename;
						if (item == null)
						{
							continue;
						}
						string text = Path.Combine(item.folderpath, filename);
						if (!text.Contains('.'))
						{
							text += (item.iOSType ? ".plist" : ".json");
						}
						string fileNameWithoutExtension = Path.GetFileNameWithoutExtension(text);
						string path = (item.iOSType ? (fileNameWithoutExtension + ".tar.gz") : (fileNameWithoutExtension + ".wbk"));
						string text2 = Path.Combine(item.folderpath, path);
						if (File.Exists(text) && File.Exists(text2))
						{
							global::_2000._2024 obj = this._00A0;
							defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 3);
							defaultInterpolatedStringHandler.AppendLiteral("Moving ");
							defaultInterpolatedStringHandler.AppendFormatted(num);
							defaultInterpolatedStringHandler.AppendLiteral("/");
							defaultInterpolatedStringHandler.AppendFormatted(count);
							defaultInterpolatedStringHandler.AppendLiteral(": ");
							defaultInterpolatedStringHandler.AppendFormatted(filename);
							defaultInterpolatedStringHandler.AppendLiteral("...");
							obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
							string text3 = Path.Combine(this._00A0, Path.GetFileName(text));
							string text4 = Path.Combine(this._00A0, Path.GetFileName(text2));
							File.Copy(text, text3);
							File.Copy(text2, text4);
							global::_2000._2024 obj2 = this._00A0;
							defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(10, 3);
							defaultInterpolatedStringHandler.AppendLiteral("Moved ");
							defaultInterpolatedStringHandler.AppendFormatted(num);
							defaultInterpolatedStringHandler.AppendLiteral("/");
							defaultInterpolatedStringHandler.AppendFormatted(count);
							defaultInterpolatedStringHandler.AppendLiteral(": ");
							defaultInterpolatedStringHandler.AppendFormatted(filename);
							defaultInterpolatedStringHandler.AppendLiteral(".");
							obj2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
							if (File.Exists(text3) && File.Exists(text4))
							{
								if (this._00A0)
								{
									File.Delete(text);
									File.Delete(text2);
									await this._00A0._2012(filename);
								}
								num++;
							}
						}
						else
						{
							this._00A0._00A0("File comment: <" + item.comment + "> không copy được.", (System.Drawing.Color?)null);
						}
					}
					catch (Exception)
					{
					}
				}
				global::_2000._2024 obj3 = this._00A0;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Đã move xong, kết quả: ");
				defaultInterpolatedStringHandler.AppendFormatted(num);
				defaultInterpolatedStringHandler.AppendLiteral("/");
				defaultInterpolatedStringHandler.AppendFormatted(count);
				defaultInterpolatedStringHandler.AppendLiteral(".");
				obj3._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				if (Directory.Exists(this._00A0))
				{
					Process.Start("explorer.exe", "/select, \"" + this._00A0 + "\"");
				}
			}
			catch (Exception ex2)
			{
				this._00A0._00A0("MoveRRSTo: " + ex2.Message, (System.Drawing.Color?)null);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2005
	{
		public ListView _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			_1680(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2006
	{
		public CheckedListBox _00A0;

		public bool _00A0;

		public int _00A0;

		public System.Windows.Forms.MethodInvoker _00A0;

		internal void _00A0()
		{
			this._00A0.SetItemChecked(this._00A0, this._00A0);
			this._00A0.Refresh();
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2007
	{
		public ListView _00A0;

		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal async void _00A0()
		{
			this._00A0.Items.Clear();
			this._00A0.isAppListValid = false;
			await this._00A0._2012(this._00A0);
			await this._00A0._2047(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2008
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public string _00A0;

		public bool _00A0;

		public List<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			string address = this._00A0.Address;
			this._00A0.DG_UI_Manager._00A0(address, "Đang xoá " + this._00A0 + "...");
			bool flag = await this._00A0._iOSFunctions._00A0(this._00A0, this._00A0, this._00A0, P_0);
			this._00A0.DG_UI_Manager._00A0(address, flag ? ("Finished " + this._00A0) : "Cannot Remove app.");
			if (flag & this._00A0)
			{
				string text = await this._00A0._iOSFunctions._2002(this._00A0);
				if (!string.IsNullOrEmpty(text) && text.Contains('/'))
				{
					this._00A0._00A0(address, text, global::_00A0._2004._1680, null);
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2009
	{
		public global::_2000._2024 _00A0;

		public AppDetail _00A0;

		public string _00A0;

		internal async Task _00A0(global::_2006._2048 P_0)
		{
			_2000_200A obj = new _2000_200A
			{
				_00A0 = this,
				_00A0 = P_0
			};
			if (obj._00A0 != null && obj._00A0.Status == global::_1680._205B._1680)
			{
				string text = this._00A0._2047 + "." + obj._00A0.Address;
				global::_1680._2029._00A0(text);
				await global::_1680._2029._00A0(text, obj._00A0, 320);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_200A
	{
		public global::_2006._2048 _00A0;

		public _2000_2009 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, "Đang cài đặt " + this._00A0._00A0.AppName + "...");
			bool flag = await this._00A0._00A0._iOSFunctions._00A0(this._00A0, this._00A0._00A0, 300, P_0);
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, flag ? ("Done " + this._00A0._00A0.AppName + ".") : "Error when install app.");
		}
	}

	[CompilerGenerated]
	private sealed class _2000_200B
	{
		public global::_2000._2024 _00A0;

		public ListView _00A0;

		public ListViewItem _00A0;

		internal async Task? _00A0()
		{
			_2000_2010 obj = new _2000_2010
			{
				_00A0 = this,
				_00A0 = await this._00A0._2057()
			};
			if (obj._00A0 != null && obj._00A0.IsSelected)
			{
				object tag = this._00A0.Tag;
				obj._00A0 = tag as AppDetail;
				if (obj._00A0 != null && obj._00A0 != null)
				{
					Progress<string> progress = new Progress<string>(obj._00A0);
					if (global::_1680._2022._00A0(obj._00A0))
					{
						if (string.IsNullOrEmpty(obj._00A0.AppNewVersion) || string.IsNullOrEmpty(obj._00A0.AppNewShortVersion))
						{
							this._00A0._00A0("Version App set was invalid.!", (System.Drawing.Color?)null);
							return;
						}
						this._00A0.DG_UI_Manager._00A0(obj._00A0.Address, "Đang setup " + obj._00A0.AppName + "...");
						if (await this._00A0._iOSFunctions._00A0(obj._00A0, obj._00A0, default(CancellationToken), progress))
						{
							this._00A0.Invoke(obj._00A0);
						}
						return;
					}
				}
			}
			this._00A0._00A0("App selected was invalid.!", (System.Drawing.Color?)null);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2010
	{
		public global::_2006._2048 _00A0;

		public AppDetail _00A0;

		public _2000_200B _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}

		internal void _00A0()
		{
			if (this._00A0._00A0.SubItems.Count > 4)
			{
				this._00A0._00A0.SubItems[4].Text = this._00A0.AppNewVersion;
			}
			if (this._00A0._00A0.SubItems.Count > 5)
			{
				this._00A0._00A0.SubItems[5].Text = this._00A0.AppNewShortVersion;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2011
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2012
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2013
	{
		public global::_2000._2024 _00A0;

		public List<BackupData> _00A0;

		internal void _00A0()
		{
			this._00A0._2000(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2014
	{
		public global::_2000._2024 _00A0;

		public List<string> _00A0;

		internal void _00A0()
		{
			this._00A0.m__2015.Enabled = false;
			this._00A0.m__2015.BeginUpdate();
			this._00A0.Insert(0, "[All]");
			this._00A0.m__2015.DataSource = null;
			this._00A0.m__2015.DataSource = this._00A0;
			global::_00A0._2056._00A0(this._00A0.m__2015);
			this._00A0.m__2015.EndUpdate();
			this._00A0.m__2015.Enabled = true;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2015
	{
		public global::_2000._2024 _00A0;

		public List<string> _00A0;

		internal void _00A0()
		{
			this._00A0.m__2022.Enabled = false;
			this._00A0.m__2022.BeginUpdate();
			this._00A0.Insert(0, "[All]");
			this._00A0.m__2022.DataSource = null;
			this._00A0.m__2022.DataSource = this._00A0;
			this._00A0.m__2022.EndUpdate();
			this._00A0.m__2022.Enabled = true;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2022
	{
		public bool _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0 = this._00A0.m__2002.CheckedItems.Count > 0 || this._00A0.m__2002.SelectedItems.Count > 0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2024
	{
		public string _00A0;

		public global::_2000._2024 _00A0;

		public List<BackupData> _00A0;

		internal bool _00A0(BackupData P_0)
		{
			return P_0.appID == this._00A0;
		}

		internal void _00A0()
		{
			this._00A0._2000(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2025
	{
		public DateTime _00A0;

		internal bool _00A0(BackupData P_0)
		{
			return DateTime.Compare(P_0.timecreate.Date, this._00A0.Date) == 0;
		}

		internal bool _1680(BackupData P_0)
		{
			return P_0.timecreate.ToString("dd/MM/yyyy").Contains(this._00A0.ToString("dd/MM/yyyy"));
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2027
	{
		public global::_2000._2024 _00A0;

		public List<BackupData> _00A0;

		internal void _00A0()
		{
			this._00A0._2000(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2028
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public Action<string> _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2029
	{
		public string _00A0;

		public _2000_2028 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			new Progress<string>(this._00A0._00A0);
			string text = this._00A0._00A0._DeviceProxy?.Country ?? string.Empty;
			if (string.IsNullOrEmpty(text))
			{
				_2000_202A obj = new _2000_202A
				{
					_00A0 = this._00A0._00A0.oSettings.DefaultCountryName
				};
				global::_1680._205F.iOS_CountryCode iOS_CountryCode = this._00A0._00A0.ListCountryRegionInfo.FirstOrDefault(obj._00A0);
				text = ((iOS_CountryCode != null) ? iOS_CountryCode.countrycode : "US");
			}
			string text2 = this._00A0._00A0._2052 ?? "";
			if (!string.IsNullOrEmpty(text))
			{
				text2 = text2 + "[]" + text;
			}
			BackupData backupData = await this._00A0._00A0._KidsUtilities._00A0(this._00A0._00A0, text2, this._00A0, P_0);
			if (backupData != null)
			{
				double.TryParse(backupData.filesize, out var result);
				if (result <= 0.0)
				{
					return;
				}
				await this._00A0._00A0._00A0(new List<BackupData>(1) { backupData });
				ListViewItem item = global::_1680._204A._00A0(backupData);
				this._00A0._00A0._00A0(new List<ListViewItem>(1) { item });
			}
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0._00A0.Address, (backupData != null) ? "[ SUCCESS ] Backup done." : "[ FAILED ] Pls try again!");
		}
	}

	[CompilerGenerated]
	private sealed class _2000_202A
	{
		public string _00A0;

		internal bool _00A0(global::_1680._205F.iOS_CountryCode P_0)
		{
			return P_0.countryname.Equals(this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_202B
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			_ = 1;
			try
			{
				this._00A0.LastAppLaunch = string.Empty;
				this._00A0._1680();
				Progress<string> progress = new Progress<string>(delegate(string text)
				{
					this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text);
				});
				await this._00A0._KidsUtilities._00A0(this._00A0, P_0, progress);
				await this._00A0._00A0(this._00A0, "");
			}
			catch (OperationCanceledException)
			{
				this._00A0._00A0("Operation was cancelled.");
			}
			catch (Exception ex2)
			{
				this._00A0._00A0("An error occurred: " + ex2.Message);
			}
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_202C
	{
		public AutoLeadConfigs _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__200B.Checked = this._00A0.BackupEnable;
			this._00A0.m__2002.Value = this._00A0.BackupRate;
			this._00A0.m__2048.Checked = this._00A0.SaveAccountVar;
			this._00A0.m__2049.Checked = this._00A0.SaveCommentVar;
			this._00A0.m__2010.Checked = this._00A0.LimitRunEnable;
			this._00A0.m__2003.Value = this._00A0.RunWithLimit;
			this._00A0.m__2022.Checked = this._00A0.CommentEnable;
			this._00A0.m__2014.Checked = this._00A0.SaveCookieEnable;
			this._00A0.m__2013.Checked = this._00A0.Rm_Install_Enable;
			this._00A0.m__2012.Checked = this._00A0.Change_Per_Load_Enable;
			this._00A0.m__2011.Checked = this._00A0.Check_Match_App_Enable;
			this._00A0.m__2015.Checked = this._00A0.Run_Script_Only_Enable;
			this._00A0.m__2025.Checked = this._00A0.Sub_Script_Enable;
			this._00A0.m__2025.Text = this._00A0.Sub_Script;
			this._00A0.m__2024.Checked = this._00A0.Url_Param_Enable;
			this._00A0.m__2024.Text = this._00A0.Url_Parammetters;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_202D
	{
		public global::_2000._2024 _00A0;

		public List<OfferItems> _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_202E
	{
		public OfferItems _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			ListViewItem value = new ListViewItem(new string[6]
			{
				"",
				this._00A0.offerName,
				this._00A0.offerURL,
				this._00A0.appID,
				this._00A0.timeSleep.ToString(),
				this._00A0.useScript ? "True" : "False"
			})
			{
				Checked = this._00A0.offerEnaled,
				Tag = this._00A0
			};
			this._00A0.m__2006.Items.Add(value);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_202F
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		public OfferItems _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2032
	{
		public global::_2000._2024 _00A0;

		public List<OfferItems> _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2035
	{
		public global::_2000._2024 _00A0;

		public Form _00A0;

		internal void _00A0(object? s, OfferItems P_1)
		{
			this._00A0.m__00A0.Add(P_1);
			this._00A0._00A0(P_1);
			this._00A0.m__00A0.OfferListItems = this._00A0.m__00A0;
			this._00A0._1680_2002();
		}

		internal void _00A0(object? s, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2033
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		public Form _00A0;

		internal void _00A0(object? s, OfferItems P_1)
		{
			this._00A0.m__00A0[this._00A0] = P_1;
			this._00A0._00A0(this._00A0, P_1);
			this._00A0.m__00A0.OfferListItems = this._00A0.m__00A0;
			this._00A0._1680_2002();
		}

		internal void _00A0(object? s, EventArgs P_1)
		{
			this._00A0.Close();
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2036
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public RegionStruct _00A0;

		internal async Task? _00A0()
		{
			_2000_203E obj = new _2000_203E();
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await this._00A0._2008(this._00A0);
			if (iOS_FakeOptions == null)
			{
				iOS_FakeOptions = this._00A0._00A0;
			}
			string text = "";
			if (iOS_FakeOptions.FakeDeviceName)
			{
				text = iOS_FakeOptions.DeviceName;
			}
			if (this._00A0.oSettings.DefaultCountryIndex != -1)
			{
				_2000_2047 obj2 = new _2000_2047
				{
					_00A0 = this._00A0.oSettings.DefaultCountryName
				};
				global::_1680._205F.iOS_CountryCode iOS_CountryCode = this._00A0.ListCountryRegionInfo.FirstOrDefault(obj2._00A0);
				string text2 = ((iOS_CountryCode != null) ? iOS_CountryCode.countrycode : "US");
				IPDataJson.IpInfo ipInfo = await this._00A0._2004(text2);
				if (ipInfo != null)
				{
					double num = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					double num2 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					this._00A0.kTimeZone = ipInfo.Timezone ?? "America/New_York";
					this._00A0.kLocaleCode = ipInfo.CountryCode ?? "US";
					this._00A0.kLanguageCode = ipInfo.Language ?? "en";
					try
					{
						List<global::_1680._205F.iOS_Carrier> list = this._00A0.CarrieriOSList.Where(obj2._00A0).ToList();
						if (list.Count > 0)
						{
							Random random = new Random();
							this._00A0.kCarrier = list[random.Next(0, list.Count)];
						}
					}
					catch
					{
					}
					if (!string.IsNullOrEmpty(ipInfo.Loc) && (string.IsNullOrEmpty(ipInfo.Lat) || string.IsNullOrEmpty(ipInfo.Lon)))
					{
						string[] array = ipInfo.Loc.Split(',');
						if (array.Length == 2)
						{
							this._00A0.kGPSEnable = 1;
							this._00A0.kLat = Math.Round(Convert.ToDouble(array[0].Trim()) + num, 9);
							this._00A0.kLong = Math.Round(Convert.ToDouble(array[1].Trim()) + num2, 9);
						}
					}
					else if (string.IsNullOrEmpty(ipInfo.Lat) || string.IsNullOrEmpty(ipInfo.Lon))
					{
						this._00A0.kGPSEnable = 1;
						this._00A0.kLat = Math.Round(Convert.ToDouble(ipInfo.Lat) + num, 9);
						this._00A0.kLong = Math.Round(Convert.ToDouble(ipInfo.Lon) + num2, 9);
					}
					else
					{
						this._00A0.kGPSEnable = 0;
						this._00A0.kLat = 0.0;
						this._00A0.kLong = 0.0;
					}
					if (!string.IsNullOrEmpty(text))
					{
						string text3 = await this._00A0._1680(text);
						this._00A0.kDeviceName = text3 ?? string.Empty;
					}
					this._00A0.kFakeScreen = (iOS_FakeOptions.FakeScreenSize ? 1 : 0);
					this._00A0.k4GEnabled = (iOS_FakeOptions.Fake4G ? 1 : 0);
					this._00A0.kIDFAEnabled = (iOS_FakeOptions.FakeIDFA ? 1 : 0);
					return;
				}
			}
			string kTimeZone = ((this._00A0._00A0 != null) ? this._00A0._00A0[iOS_FakeOptions.FakeTimeZoneIndex] : "America/New_York");
			obj._00A0 = iOS_FakeOptions.FakeCountryName ?? "United States";
			obj._1680 = iOS_FakeOptions.FakeLanguageName ?? "English";
			try
			{
				if (iOS_FakeOptions.FakeTimeZone)
				{
					this._00A0.kTimeZone = kTimeZone;
				}
				else
				{
					this._00A0.kTimeZone = "America/New_York";
				}
			}
			catch
			{
			}
			try
			{
				if (iOS_FakeOptions.FakeCountry)
				{
					global::_1680._205F.iOS_CountryCode iOS_CountryCode2 = this._00A0.ListCountryRegionInfo.FirstOrDefault(obj._00A0);
					this._00A0.kLocaleCode = iOS_CountryCode2?.countrycode ?? "US";
				}
				else
				{
					this._00A0.kLocaleCode = "US";
				}
			}
			catch
			{
			}
			try
			{
				if (iOS_FakeOptions.FakeLanguage)
				{
					global::_1680._205F.iOS_LanguageCode iOS_LanguageCode = this._00A0.ListLanguageCode.FirstOrDefault(obj._00A0);
					this._00A0.kLanguageCode = iOS_LanguageCode?.langcode ?? "en";
				}
				else
				{
					this._00A0.kLanguageCode = "en";
				}
			}
			catch
			{
			}
			try
			{
				List<global::_1680._205F.iOS_Carrier> list2 = this._00A0.CarrieriOSList.Where(obj._00A0).ToList();
				if (list2.Count > 0)
				{
					Random random2 = new Random();
					this._00A0.kCarrier = list2[random2.Next(0, list2.Count)];
				}
			}
			catch
			{
			}
			try
			{
				string[] array2 = iOS_FakeOptions.LocationCoordinate.Split(',');
				if (array2.Length == 2)
				{
					string value = array2[0].Trim();
					string value2 = array2[1].Trim();
					double num3 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					double num4 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					this._00A0.kGPSEnable = 1;
					this._00A0.kLat = Math.Round(Convert.ToDouble(value) + num3, 9);
					this._00A0.kLong = Math.Round(Convert.ToDouble(value2) + num4, 9);
				}
				else
				{
					this._00A0.kGPSEnable = 0;
					this._00A0.kLat = 0.0;
					this._00A0.kLong = 0.0;
				}
			}
			catch
			{
			}
			try
			{
				if (!string.IsNullOrEmpty(text))
				{
					string text4 = await this._00A0._1680(text);
					this._00A0.kDeviceName = text4 ?? string.Empty;
				}
				this._00A0.kFakeScreen = (iOS_FakeOptions.FakeScreenSize ? 1 : 0);
				this._00A0.k4GEnabled = (iOS_FakeOptions.Fake4G ? 1 : 0);
				this._00A0.kIDFAEnabled = (iOS_FakeOptions.FakeIDFA ? 1 : 0);
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_203E
	{
		public string _00A0;

		public string _1680;

		internal bool _00A0(global::_1680._205F.iOS_CountryCode P_0)
		{
			return P_0.countryname == this._00A0;
		}

		internal bool _00A0(global::_1680._205F.iOS_LanguageCode P_0)
		{
			return P_0.langname == _1680;
		}

		internal bool _00A0(global::_1680._205F.iOS_Carrier P_0)
		{
			return P_0.country == this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2047
	{
		public string _00A0;

		internal bool _00A0(global::_1680._205F.iOS_CountryCode P_0)
		{
			return P_0.countryname.Equals(this._00A0, StringComparison.OrdinalIgnoreCase);
		}

		internal bool _00A0(global::_1680._205F.iOS_Carrier P_0)
		{
			return P_0.country.Equals(this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2048
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public string _00A0;

		public string _1680;

		public RegionStruct _00A0;

		internal async Task? _00A0()
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await this._00A0._2008(this._00A0);
			if (iOS_FakeOptions == null)
			{
				iOS_FakeOptions = this._00A0._00A0;
			}
			string text = "";
			if (iOS_FakeOptions.FakeDeviceName)
			{
				text = iOS_FakeOptions.DeviceName;
			}
			new IPDataJson.Ip_Api();
			IPDataJson.IpInfo ipInfo = await this._00A0._2003(this._00A0);
			IPDataJson.Ip_Api ip_Api = ((ipInfo == null) ? global::_1680._2032._2001(_1680) : global::_1680._2062._00A0(ipInfo));
			if (ip_Api != null)
			{
				_2000_2049 obj = new _2000_2049();
				this._00A0.kTimeZone = ip_Api.timezone ?? "America/New_York";
				obj._00A0 = ip_Api.countryCode ?? "US";
				global::_1680._205F.iOS_CountryCode iOS_CountryCode = this._00A0.ListCountryRegionInfo.FirstOrDefault(obj._00A0);
				if (iOS_CountryCode != null)
				{
					try
					{
						_2000_204A obj2 = new _2000_204A
						{
							_00A0 = (iOS_FakeOptions.FakeLanguageName ?? "English")
						};
						global::_1680._205F.iOS_LanguageCode iOS_LanguageCode = this._00A0.ListLanguageCode.FirstOrDefault(obj2._00A0);
						this._00A0.kLanguageCode = iOS_LanguageCode?.langcode ?? "en";
						this._00A0.kLocaleCode = iOS_CountryCode.countrycode;
						List<global::_1680._205F.iOS_Carrier> list = this._00A0.CarrieriOSList.Where(obj._00A0).ToList();
						if (list.Count > 0)
						{
							Random random = new Random();
							this._00A0.kCarrier = list[random.Next(0, list.Count)];
						}
						double num = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
						double num2 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
						this._00A0.kGPSEnable = 1;
						this._00A0.kLat = Math.Round(Convert.ToDouble(ip_Api.lat) + num, 9);
						this._00A0.kLong = Math.Round(Convert.ToDouble(ip_Api.lon) + num2, 9);
					}
					catch (Exception)
					{
					}
				}
			}
			try
			{
				if (!string.IsNullOrEmpty(text))
				{
					string text2 = await this._00A0._1680(text);
					this._00A0.kDeviceName = text2 ?? string.Empty;
				}
				this._00A0.kFakeScreen = (iOS_FakeOptions.FakeScreenSize ? 1 : 0);
				this._00A0.k4GEnabled = (iOS_FakeOptions.Fake4G ? 1 : 0);
				this._00A0.kIDFAEnabled = (iOS_FakeOptions.FakeIDFA ? 1 : 0);
			}
			catch (Exception)
			{
			}
			if (ipInfo != null || ip_Api == null)
			{
				return;
			}
			try
			{
				ipInfo = global::_1680._2062._00A0(ip_Api);
				if (ipInfo != null)
				{
					_2000_204B obj3 = new _2000_204B();
					ipInfo.Ip = _1680;
					obj3._00A0 = ((!string.IsNullOrEmpty(ip_Api.countryCode)) ? ip_Api.countryCode : ip_Api.region);
					ipInfo.Country = this._00A0.ListCountryRegionInfo.FirstOrDefault(obj3._00A0)?.countryname ?? "United States";
					ipInfo.Language = iOS_FakeOptions.FakeLanguageName ?? "English";
					await this._00A0._00A0(ipInfo);
				}
			}
			catch
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2049
	{
		public string _00A0;

		internal bool _00A0(global::_1680._205F.iOS_CountryCode P_0)
		{
			return P_0.countrycode == this._00A0;
		}

		internal bool _00A0(global::_1680._205F.iOS_Carrier P_0)
		{
			return P_0.ISOCountryCode == this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_204A
	{
		public string _00A0;

		internal bool _00A0(global::_1680._205F.iOS_LanguageCode P_0)
		{
			return P_0.langname == this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_204B
	{
		public string _00A0;

		internal bool _00A0(global::_1680._205F.iOS_CountryCode P_0)
		{
			return P_0.countrycode == this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_204C
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> progress = new Progress<string>(delegate(string text)
			{
				this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text);
			});
			await new global::_00A0._202C(this._00A0, this._00A0, progress)._00A0(P_0);
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_204D
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public Func<ListViewItem, bool> _00A0;

		internal void _00A0()
		{
			ListViewItem listViewItem = this._00A0.m__2002.Items.Cast<ListViewItem>().FirstOrDefault((ListViewItem P_0) => P_0.SubItems.Count > 7 && P_0.SubItems[7].Text == this._00A0);
			if (listViewItem != null)
			{
				this._00A0.m__2002.Items.Remove(listViewItem);
			}
		}

		internal bool _00A0(ListViewItem P_0)
		{
			if (P_0.SubItems.Count > 7)
			{
				return P_0.SubItems[7].Text == this._00A0;
			}
			return false;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_204E
	{
		public global::_2000._2024 _00A0;

		public TaskCompletionSource<List<BackupData>> _00A0;

		internal void _00A0()
		{
			try
			{
				List<BackupData> list = new List<BackupData>();
				foreach (ListViewItem item2 in this._00A0.m__2002.Items)
				{
					if (item2.Tag is BackupData item)
					{
						list.Add(item);
					}
				}
				this._00A0.TrySetResult(list);
			}
			catch (Exception exception)
			{
				this._00A0.TrySetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_204F
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public BackupStatus _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2050
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		public Dictionary<string, BackupStatus> _00A0;

		internal void _00A0()
		{
			this._00A0.m__2002.BeginUpdate();
			int num = -1;
			try
			{
				this._00A0 = this._00A0.m__2002.Items.Count;
				foreach (ListViewItem item in this._00A0.m__2002.Items)
				{
					if (item.Tag is BackupData backupData && this._00A0.TryGetValue(backupData.filename, out var value))
					{
						this._00A0._00A0(item, value);
						if (num == -1)
						{
							num = item.Index;
						}
					}
				}
			}
			finally
			{
				if (num != -1)
				{
					this._00A0.m__2002.EnsureVisible(num);
					this._00A0.m__2002.Items[num].Focused = true;
					this._00A0.m__2002.Items[num].Selected = true;
					this._00A0.m__2002.Items[num].Selected = false;
				}
				this._00A0.m__2002.EndUpdate();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2051
	{
		public global::_2000._2024 _00A0;

		public TaskCompletionSource<bool> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0._1680_2007();
				this._00A0.TrySetResult(result: true);
			}
			catch (Exception exception)
			{
				this._00A0.TrySetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2052
	{
		public AutoRRSConfigs _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			this._00A0.m__2006.Value = this._00A0.KeepAppAliveSeconds;
			this._00A0.m__200A.Value = this._00A0.ScriptTimeLimit;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2053
	{
		public global::_2000._2024 _00A0;

		public BackupData _00A0;

		internal void _00A0()
		{
			_2000_2054 obj = new _2000_2054();
			if (this._00A0.m__2002.CheckedItems.Count != 1)
			{
				this._00A0._00A0("Tick 1 file RRS thôi.!", (System.Drawing.Color?)null);
				return;
			}
			obj._00A0 = this._00A0.m__2002.CheckedItems[0];
			if (obj._00A0 == null || this._00A0._00A0 == null)
			{
				return;
			}
			foreach (ListViewItem item in this._00A0.m__2002.Items)
			{
				item.BackColor = System.Drawing.Color.White;
				item.Selected = false;
			}
			if (obj._00A0.Tag is BackupData backupData)
			{
				this._00A0 = backupData;
			}
			else
			{
				this._00A0 = this._00A0._00A0.FirstOrDefault(obj._00A0);
			}
			if (this._00A0 != null)
			{
				obj._00A0.BackColor = System.Drawing.Color.LimeGreen;
				this._00A0.m__2002.Focus();
				this._00A0.m__2002.Update();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2054
	{
		public ListViewItem _00A0;

		internal bool _00A0(BackupData P_0)
		{
			return P_0.filename == this._00A0.SubItems[7].Text;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2055
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal BackupData _00A0()
		{
			return this._00A0._1680_200A();
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2056
	{
		public BackupData _00A0;

		public Progress<string> _00A0;

		public _2000_2055 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			await this._00A0._00A0._00A0(this._00A0.filename, BackupStatus.Wait);
			bool flag = false;
			string folderpath = this._00A0.folderpath;
			string filename = this._00A0.filename;
			string remoteDirectory = await this._00A0._00A0._iOSFunctions._00A0(this._00A0._00A0, P_0);
			string text = Path.Combine(folderpath, filename);
			global::_00A0._206F._00A0(text);
			bool flag2 = !string.IsNullOrEmpty(await CustomFileTransfer.UploadMultipleFilesAsync(this._00A0._00A0.Address, new List<string>(3)
			{
				text,
				text.Replace(".plist", ".tar.gz"),
				text.Replace(".plist", ".tgz")
			}, remoteDirectory, desisRootfs: false, this._00A0, P_0));
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0._00A0.Address, "[Upload] " + (flag2 ? ("Done, start restore " + filename + "...") : "failed, cannot restore."));
			if (flag2)
			{
				flag = await this._00A0._00A0._iOSFunctions._2001(this._00A0._00A0, this._00A0.filename, P_0, this._00A0);
				if (flag)
				{
					await this._00A0._00A0._iOSFunctions._00A0(this._00A0._00A0, new List<BackupData>(1) { this._00A0 }, P_0);
					await this._00A0._00A0._2000(this._00A0._00A0, filename);
				}
			}
			BackupStatus backupStatus = (flag ? BackupStatus.Running : BackupStatus.Error);
			await this._00A0._00A0._00A0(this._00A0.filename, backupStatus);
			await this._00A0._00A0._00A0(this._00A0._00A0, flag ? this._00A0.comment : "");
			string text2 = (flag ? "done" : "failed");
			System.Drawing.Color value = (flag ? System.Drawing.Color.DarkGreen : System.Drawing.Color.DarkRed);
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0._00A0.Address, "[Restore] " + text2 + " " + this._00A0.comment, value, null);
		}

		internal async Task _1680(CancellationToken P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0._00A0.Address, "Starting restore rrs " + this._00A0.comment + "...");
			bool flag = ((!this._00A0._00A0.Model.Contains("iPhone")) ? (await this._00A0._00A0._ADBFunctions._00A0(this._00A0._00A0, this._00A0, P_0, this._00A0)) : (await this._00A0._00A0._iOSFunctions._2001(this._00A0._00A0, this._00A0.filename, P_0, this._00A0)));
			await this._00A0._00A0._2000(this._00A0._00A0, this._00A0.filename);
			await this._00A0._00A0._00A0(this._00A0._00A0, flag ? this._00A0.comment : "");
			string text = (flag ? "done" : "failed");
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0._00A0.Address, "Restore " + text + " " + this._00A0.comment);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2057
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public List<BackupData> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			if ((this._00A0.Model ?? string.Empty).Contains("iPhone"))
			{
				await this._00A0._iOSFunctions._00A0(this._00A0, this._00A0, P_0);
				return;
			}
			this._00A0._KidsUtilities._MainInterfaceUpdate = this._00A0;
			await this._00A0._KidsUtilities._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2058
	{
		public string _00A0;

		public string _1680;

		public string _2000;

		internal void _00A0()
		{
			if (File.Exists(this._00A0))
			{
				File.Delete(this._00A0);
			}
		}

		internal void _1680()
		{
			if (File.Exists(this._1680))
			{
				File.Delete(this._1680);
			}
			if (!string.IsNullOrEmpty(_2000) && File.Exists(_2000))
			{
				File.Delete(_2000);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2059
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public BackupData _00A0;

		public Action<string> _00A0;

		internal BackupData _00A0()
		{
			return this._00A0._1680_200A();
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_205A
	{
		public bool _00A0;

		public _2000_2059 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> progress = new Progress<string>(this._00A0._00A0);
			string text = this._00A0._00A0.m__2054 ?? "";
			BackupData backupData = this._00A0._00A0;
			if (this._00A0._00A0._DeviceProxy != null)
			{
				string country = this._00A0._00A0._DeviceProxy.Country;
				backupData.country = country;
			}
			backupData.comment = text;
			string filename = backupData.filename;
			DateTime now = DateTime.Now;
			now.ToString("dd/MM/yyyy HH:mm:ss");
			backupData.timemod = now;
			int num = ++backupData.runtime;
			string model = this._00A0._00A0.Model;
			DateTime timecreate = backupData.timecreate;
			string defaultRRSFolder = this._00A0._00A0.cmSettings.DefaultRRSFolder;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(timecreate, "yyyy");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(timecreate, "MM");
			string text2 = (backupData.folderpath = Path.Combine(defaultRRSFolder, defaultInterpolatedStringHandler.ToStringAndClear()));
			global::_00A0._206F._00A0(Path.Combine(text2, filename), text, now, num);
			if (this._00A0)
			{
				await this._00A0._00A0._00A0(new List<BackupData>(1) { backupData });
				await this._00A0._00A0._00A0(this._00A0._00A0.filename, BackupStatus.Done);
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0._00A0.Address, "[Save] comment saved.");
			}
			else
			{
				bool flag;
				if (model.Contains("iPhone"))
				{
					backupData.iOSType = true;
					flag = await this._00A0._00A0._iOSFunctions._00A0(this._00A0._00A0, backupData, P_0, progress);
				}
				else
				{
					backupData.iOSType = false;
					flag = await this._00A0._00A0._ADBFunctions._00A0(this._00A0._00A0.Address, text2, backupData, P_0, progress);
				}
				if (flag && backupData.iOSType)
				{
					backupData.oldDIR = backupData.folderpath;
					this._00A0._00A0._00A0(this._00A0._00A0.Address, null, global::_00A0._2004._00A0, filename);
				}
				BackupStatus backupStatus = (flag ? BackupStatus.Done : BackupStatus.Error);
				await this._00A0._00A0._00A0(this._00A0._00A0.filename, backupStatus);
			}
			try
			{
				global::_1680._204A._00A0(backupData);
				this._00A0._00A0._1680(backupData);
			}
			catch (Exception ex)
			{
				this._00A0._00A0._00A0("Exception: " + ex.Message, (System.Drawing.Color?)null);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_205B
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> progress = new Progress<string>(delegate(string text)
			{
				this._00A0.DG_UI_Manager._00A0(this._00A0.Address, text);
			});
			global::_00A0._202E obj = new global::_00A0._202E(this._00A0, this._00A0, progress);
			obj._00A0(delegate(string text, BackupStatus backupStatus)
			{
				_2000_205C CS_0024_003C_003E8__locals6 = new _2000_205C
				{
					_00A0 = this._00A0,
					_00A0 = text,
					_00A0 = backupStatus
				};
				if (this._00A0.m__2002.InvokeRequired)
				{
					this._00A0.m__2002.BeginInvoke(delegate
					{
						ListViewItem listViewItem2 = CS_0024_003C_003E8__locals6._00A0._2015(CS_0024_003C_003E8__locals6._00A0);
						if (listViewItem2 != null)
						{
							CS_0024_003C_003E8__locals6._00A0._00A0(listViewItem2, CS_0024_003C_003E8__locals6._00A0);
						}
					});
				}
				else
				{
					ListViewItem listViewItem = this._00A0._2015(CS_0024_003C_003E8__locals6._00A0);
					if (listViewItem != null)
					{
						this._00A0._00A0(listViewItem, CS_0024_003C_003E8__locals6._00A0);
					}
				}
			});
			obj._00A0(delegate(global::_2006._2048 _2048)
			{
				this._00A0._2049(_2048);
			});
			await obj._1680(P_0);
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_205C
	{
		public string _00A0;

		public BackupStatus _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			ListViewItem listViewItem = this._00A0._2015(this._00A0);
			if (listViewItem != null)
			{
				this._00A0._00A0(listViewItem, this._00A0);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_205D
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		public global::_2006._2048 _00A0;

		public string _1680;

		public string _2000;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> textProgress = new Progress<string>(delegate(string text2)
			{
				this._00A0.DG_UI_Manager._00A0(this._00A0, text2);
			});
			string remoteDirectory = await this._00A0._iOSFunctions._1680(this._00A0, true, P_0);
			string text = await CustomFileTransfer.UploadMultipleFilesAsync(this._00A0, new List<string>(1) { _1680 }, remoteDirectory, desisRootfs: true, textProgress, P_0);
			bool flag = !string.IsNullOrEmpty(text);
			this._00A0.DG_UI_Manager._00A0(this._00A0, "[Upload] " + (flag ? ("Start config: " + _2000 + "...") : "failed, cannot setup."));
			if (flag)
			{
				string fileName = Path.GetFileName(_1680);
				await CustomFileTransfer.DeleteFileOnDeviceAsync(this._00A0, text + "/temp.mov", null, P_0);
				await CustomFileTransfer.RenameFilesOnDeviceAsync(this._00A0, text + "/" + fileName, "temp.mov", null, P_0);
			}
			await this._00A0._iOSFunctions._2001(this._00A0, flag);
		}

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_205E
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public Action<string> _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_205F
	{
		public string _00A0;

		public _2000_205E _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> progress = new Progress<string>(this._00A0._00A0);
			await this._00A0._00A0._iOSFunctions._2002(this._00A0._00A0, this._00A0, P_0, progress);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2060
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal string _00A0()
		{
			return this._00A0.m__2048.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2061
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal string _00A0()
		{
			return this._00A0.m__2049.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2062
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal Task _00A0(global::_2006._2048 P_0)
		{
			return Task.Run((Func<Task?>)new _2000_2063
			{
				_00A0 = this,
				_00A0 = P_0
			}._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2063
	{
		public global::_2006._2048 _00A0;

		public _2000_2062 _00A0;

		internal async Task? _00A0()
		{
			try
			{
				if ((this._00A0.Model ?? string.Empty).Contains("iPhone"))
				{
					await this._00A0._00A0._iOSFunctions._00A0(this._00A0, this._00A0._00A0, global::_2000._2024.m__2006, default(CancellationToken));
					this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, "Sync Input: " + this._00A0._00A0);
				}
			}
			catch (Exception)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_2064
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0()
		{
			this._00A0.m__2059.Text = "Device: ...";
			if (this._00A0.SyncInputAll)
			{
				this._00A0.m__2033.Text = this._00A0.m__1680.Cur_Url;
				this._00A0.m__202A.Text = this._00A0.m__1680.Cur_IDApple;
				this._00A0.m__2035.Text = this._00A0.m__1680.Cur_Text1;
				this._00A0.m__2032.Text = this._00A0.m__1680.Cur_Text2;
				this._00A0.m__202F.Text = this._00A0.m__1680.Cur_Text3;
				this._00A0.m__202E.Text = this._00A0.m__1680.Cur_Text4;
				this._00A0.m__202D.Text = this._00A0.m__1680.Cur_Text5;
				this._00A0.m__202C.Text = this._00A0.m__1680.Cur_Text6;
				this._00A0.m__202B.Text = this._00A0.m__1680.Cur_Text7;
				this._00A0.m__2036.Text = this._00A0.m__1680.Cur_Text8;
			}
			else
			{
				this._00A0.m__2033.Text = string.Empty;
				this._00A0.m__202A.Text = string.Empty;
				this._00A0.m__2035.Text = string.Empty;
				this._00A0.m__2032.Text = string.Empty;
				this._00A0.m__202F.Text = string.Empty;
				this._00A0.m__202E.Text = string.Empty;
				this._00A0.m__202D.Text = string.Empty;
				this._00A0.m__202C.Text = string.Empty;
				this._00A0.m__202B.Text = string.Empty;
				this._00A0.m__2036.Text = string.Empty;
			}
			this._00A0.m__00A0.Checked = false;
			this._00A0.m__00A0 = new global::_1680._205D();
		}

		internal void _1680()
		{
			this._00A0.m__2059.Text = "Device: " + this._00A0.Address + " " + this._00A0.Model;
			if (this._00A0._00A0 != null)
			{
				if (this._00A0.m__2033.Text != this._00A0._00A0.Cur_Url)
				{
					this._00A0.m__2033.Text = this._00A0._00A0.Cur_Url;
				}
				if (this._00A0.m__202A.Text != this._00A0._00A0.Cur_IDApple)
				{
					this._00A0.m__202A.Text = this._00A0._00A0.Cur_IDApple;
				}
				if (this._00A0.m__2035.Text != this._00A0._00A0.Cur_Text1)
				{
					this._00A0.m__2035.Text = this._00A0._00A0.Cur_Text1;
				}
				if (this._00A0.m__2032.Text != this._00A0._00A0.Cur_Text2)
				{
					this._00A0.m__2032.Text = this._00A0._00A0.Cur_Text2;
				}
				if (this._00A0.m__202F.Text != this._00A0._00A0.Cur_Text3)
				{
					this._00A0.m__202F.Text = this._00A0._00A0.Cur_Text3;
				}
				if (this._00A0.m__202E.Text != this._00A0._00A0.Cur_Text4)
				{
					this._00A0.m__202E.Text = this._00A0._00A0.Cur_Text4;
				}
				if (this._00A0.m__202D.Text != this._00A0._00A0.Cur_Text5)
				{
					this._00A0.m__202D.Text = this._00A0._00A0.Cur_Text5;
				}
				if (this._00A0.m__202C.Text != this._00A0._00A0.Cur_Text6)
				{
					this._00A0.m__202C.Text = this._00A0._00A0.Cur_Text6;
				}
				if (this._00A0.m__202B.Text != this._00A0._00A0.Cur_Text7)
				{
					this._00A0.m__202B.Text = this._00A0._00A0.Cur_Text7;
				}
				if (this._00A0.m__2036.Text != this._00A0._00A0.Cur_Text8)
				{
					this._00A0.m__2036.Text = this._00A0._00A0.Cur_Text8;
				}
				if (this._00A0.m__00A0.Checked != this._00A0._00A0.FlexOn)
				{
					this._00A0.m__00A0.Checked = this._00A0._00A0.FlexOn;
				}
				this._00A0.m__00A0 = this._00A0._00A0;
			}
			else
			{
				this._00A0.m__00A0 = new global::_1680._205D();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000_206A
	{
		public System.Windows.Forms.CheckBox _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			this._00A0.Checked = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_206B
	{
		public Label _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000_206C
	{
		public global::_2000._2024 _00A0;

		public ListViewItem _00A0;

		internal void _00A0()
		{
			this._00A0.m__2005.Items.Add(this._00A0);
			Label _2047 = this._00A0.m__2047;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Total: ");
			defaultInterpolatedStringHandler.AppendFormatted(this._00A0.m__2005.Items.Count);
			_2047.Text = defaultInterpolatedStringHandler.ToStringAndClear();
		}
	}

	[CompilerGenerated]
	private sealed class _2000_206D
	{
		public global::_2000._2024 _00A0;

		public ListViewItem _00A0;

		internal int _00A0()
		{
			return this._00A0.m__2005.Items.IndexOf(this._00A0);
		}

		internal void _1680()
		{
			_00A0();
		}
	}

	[CompilerGenerated]
	private sealed class _2000_206E
	{
		public global::_2000._2024 _00A0;

		public string[] _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_206F
	{
		public global::_2000._2024 _00A0;

		public string[] _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2000_3000
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		public int _1680;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0, _1680, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_00A0
	{
		public global::_2000._2024 _00A0;

		public ListViewItem _00A0;

		public string _00A0;

		public System.Drawing.Color _00A0;

		public System.Drawing.Color _1680;

		internal void _00A0()
		{
			this._00A0._00A0(this._00A0, this._00A0, this._00A0, _1680);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_1680
	{
		public global::_2000._2024 _00A0;

		public List<global::_1680._2012> _00A0;

		internal void _00A0()
		{
			foreach (ListViewItem item2 in this._00A0.m__2005.Items)
			{
				global::_1680._2012 item = new global::_1680._2012
				{
					Col_Order = item2.SubItems[0].Text,
					Col_ScriptName = item2.SubItems[1].Text,
					Col_Script = item2.SubItems[2].Text,
					Col_Status = string.Empty
				};
				this._00A0.Add(item);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2000
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		public List<global::_1680._2012> _00A0;
	}

	[CompilerGenerated]
	private sealed class _2001_2001
	{
		public global::_2006._2048 _00A0;

		public _2001_2000 _00A0;

		public Action<string> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, "Preparering automations...");
			Progress<string> progress = new Progress<string>(delegate(string text)
			{
				this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, text);
			});
			await new global::_00A0._202D
			{
				_MainUIInterface = this._00A0._00A0
			}._00A0(this._00A0, this._00A0._00A0, this._00A0._00A0, P_0, progress);
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, "[Automation] Finished", null, System.Drawing.Color.DarkGreen);
		}

		internal void _00A0(string P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2002
	{
		public global::_2006._2048 _00A0;

		public global::_2000._2024 _00A0;

		internal void _00A0()
		{
			string text = this._00A0.Global_TaskKey_AutoLead + "-" + this._00A0.Address;
			string text2 = this._00A0.Global_TaskKey_AutoLead + "-" + this._00A0.Address;
			string text3 = this._00A0.Global_TaskKey_Automations + "-" + this._00A0.Address;
			this._00A0._00A0(this._00A0, "Killing automations...", default(System.Drawing.Color));
			global::_1680._2029._00A0(text);
			global::_1680._2029._00A0(text2);
			global::_1680._2029._00A0(text3);
			this._00A0._00A0(this._00A0, "Automations killed.!", default(System.Drawing.Color));
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2003
	{
		public global::_2000._2024 _00A0;

		public int _00A0;

		public Action _00A0;

		internal async Task? _00A0()
		{
			this._00A0.m__2005.Invoke(delegate
			{
				this._00A0._2003(this._00A0 + 1);
			});
			this._00A0.m__00A0 = this._00A0 + 1;
		}

		internal void _1680()
		{
			this._00A0._2003(this._00A0 + 1);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2004
	{
		public ListViewItem _00A0;

		public _2001_2003 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0.m__2005.Items.Insert(this._00A0._00A0 + 1, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2005
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public Action<string> _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2006
	{
		public ListViewItem _00A0;

		public string _00A0;

		public _2001_2005 _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			Progress<string> textProgress = new Progress<string>(this._00A0._00A0);
			this._00A0.BackColor = System.Drawing.Color.Yellow;
			this._00A0.SubItems[3].Text = "testing...";
			await this._00A0._00A0._ScriptExec._00A0(this._00A0._00A0, this._00A0, P_0, textProgress);
			this._00A0.BackColor = System.Drawing.Color.GreenYellow;
			this._00A0.SubItems[3].Text = "done";
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2007
	{
		public global::_2000._2024 _00A0;

		public List<global::_1680._2012> _00A0;

		internal void _00A0()
		{
			foreach (ListViewItem item2 in this._00A0.m__2005.Items)
			{
				try
				{
					global::_1680._2012 item = new global::_1680._2012
					{
						Col_Order = item2.SubItems[0].Text,
						Col_ScriptName = item2.SubItems[1].Text,
						Col_Script = item2.SubItems[2].Text,
						Col_Status = string.Empty
					};
					this._00A0.Add(item);
				}
				catch (Exception ex)
				{
					System.Windows.Forms.MessageBox.Show(ex.Message, "Lỗi bạn ơi.!", MessageBoxButtons.OK);
					break;
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2008
	{
		public global::_2000._2024 _00A0;

		public List<global::_2006._2048> _00A0;

		public CancellationTokenSource _00A0;

		public string _00A0;

		public Func<global::_2006._2048, Task> _00A0;

		internal async Task? _00A0()
		{
			await Task.WhenAll(((IEnumerable<global::_2006._2048>)this._00A0).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 P_0)
			{
				_2001_2009 obj = new _2001_2009
				{
					_00A0 = this
				};
				obj._00A0 = P_0.Address;
				Progress<string> progress = new Progress<string>(obj._00A0);
				if (global::_1680._204A._2002(obj._00A0))
				{
					this._00A0.DG_UI_Manager._00A0(obj._00A0, "Upload deb...");
					using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(this._00A0.Token);
					string text = await CustomFileTransfer.UploadMultipleFilesAsync(obj._00A0, new List<string>(1) { this._00A0 }, "/kids.MobileTemp/DebFolder", desisRootfs: false, progress, cancellationTokenSource.Token);
					if (!string.IsNullOrEmpty(text))
					{
						this._00A0.DG_UI_Manager._00A0(obj._00A0, "Install deb...");
						string fileName = Path.GetFileName(this._00A0);
						string text2 = text + "/" + fileName;
						SshCommandResult sshCommandResult = await CustomSSHCommand.RunCommandAsync(obj._00A0, "dpkg -i \"" + text2 + "\"", cancellationTokenSource.Token, progress);
						if (sshCommandResult != null)
						{
							global::_1680._2005 dG_UI_Manager = this._00A0.DG_UI_Manager;
							string text3 = obj._00A0;
							DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
							defaultInterpolatedStringHandler.AppendLiteral("Install status: ");
							defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult.Success);
							dG_UI_Manager._00A0(text3, defaultInterpolatedStringHandler.ToStringAndClear());
						}
						else
						{
							this._00A0.DG_UI_Manager._00A0(obj._00A0, "Install deb finished.");
						}
						await CustomSSHCommand.RunCommandAsync(obj._00A0, "rm -f \"" + text2 + "\"", default(CancellationToken));
					}
					else
					{
						this._00A0.DG_UI_Manager._00A0(obj._00A0, "Install failed.");
					}
				}
			}));
		}

		internal async Task _00A0(global::_2006._2048 P_0)
		{
			_2001_2009 obj = new _2001_2009
			{
				_00A0 = this
			};
			obj._00A0 = P_0.Address;
			Progress<string> progress = new Progress<string>(obj._00A0);
			if (!global::_1680._204A._2002(obj._00A0))
			{
				return;
			}
			this._00A0.DG_UI_Manager._00A0(obj._00A0, "Upload deb...");
			using CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(this._00A0.Token);
			string text = await CustomFileTransfer.UploadMultipleFilesAsync(obj._00A0, new List<string>(1) { this._00A0 }, "/kids.MobileTemp/DebFolder", desisRootfs: false, progress, cancellationTokenSource.Token);
			if (!string.IsNullOrEmpty(text))
			{
				this._00A0.DG_UI_Manager._00A0(obj._00A0, "Install deb...");
				string fileName = Path.GetFileName(this._00A0);
				string text2 = text + "/" + fileName;
				SshCommandResult sshCommandResult = await CustomSSHCommand.RunCommandAsync(obj._00A0, "dpkg -i \"" + text2 + "\"", cancellationTokenSource.Token, progress);
				if (sshCommandResult != null)
				{
					global::_1680._2005 dG_UI_Manager = this._00A0.DG_UI_Manager;
					string text3 = obj._00A0;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Install status: ");
					defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult.Success);
					dG_UI_Manager._00A0(text3, defaultInterpolatedStringHandler.ToStringAndClear());
				}
				else
				{
					this._00A0.DG_UI_Manager._00A0(obj._00A0, "Install deb finished.");
				}
				await CustomSSHCommand.RunCommandAsync(obj._00A0, "rm -f \"" + text2 + "\"", default(CancellationToken));
			}
			else
			{
				this._00A0.DG_UI_Manager._00A0(obj._00A0, "Install failed.");
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2009
	{
		public string _00A0;

		public _2001_2008 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0._00A0.DG_UI_Manager._00A0(this._00A0, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_200A
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		public List<global::_2006._2048> _00A0;

		internal async Task _00A0(CancellationToken P_0)
		{
			CommonSettings commonSettings = await this._00A0._2032(this._00A0);
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await this._00A0._2008(this._00A0);
			AutoRRSConfigs autoRRSConfigs = await this._00A0._2010(this._00A0);
			List<OfferItems> list = await this._00A0._200A(this._00A0);
			AutoLeadConfigs autoLeadConfigs = await this._00A0._200B(this._00A0);
			foreach (global::_2006._2048 item in this._00A0)
			{
				if (item == null || item == this._00A0)
				{
					continue;
				}
				try
				{
					if (commonSettings != null)
					{
						await this._00A0._00A0(item, commonSettings);
					}
					if (iOS_FakeOptions != null)
					{
						await this._00A0._00A0(item, iOS_FakeOptions);
					}
					if (autoRRSConfigs != null)
					{
						await this._00A0._00A0(item, autoRRSConfigs);
					}
					if (list != null)
					{
						await this._00A0._00A0(item, list);
					}
					if (autoLeadConfigs != null)
					{
						await this._00A0._00A0(item, autoLeadConfigs);
					}
					this._00A0._00A0("Set default to device: " + item.Address + " => Done.", (System.Drawing.Color?)null);
				}
				catch
				{
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001_200B
	{
		public global::_2000._2024 _00A0;

		public string _00A0;

		internal void _00A0()
		{
			int value = this._00A0.m__200B.Items.Count + 1;
			ListViewItem value2 = new ListViewItem(new string[2]
			{
				$"{value}",
				this._00A0
			})
			{
				Tag = this._00A0
			};
			this._00A0.m__200B.Items.Add(value2);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2010
	{
		public global::_2000._2024 _00A0;

		public global::_2006._2048 _00A0;

		internal void _00A0(string P_0)
		{
			this._00A0.DG_UI_Manager._00A0(this._00A0.Address, P_0);
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2011
	{
		public SshCommand _00A0;

		internal string _00A0()
		{
			return this._00A0.Execute();
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2012
	{
		public SshCommand _00A0;

		internal string _00A0()
		{
			return this._00A0.Execute();
		}
	}

	[CompilerGenerated]
	private sealed class _2001_2013
	{
		public SshCommand _00A0;

		internal void _00A0()
		{
			this._00A0.Execute();
		}
	}

	[CompilerGenerated]
	private static class _2001_2014
	{
		public static CallSite<Func<CallSite, object, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, bool>> _00A0;

		public static CallSite<Action<CallSite, global::_2000._2024, object>> _00A0;

		public static CallSite<Func<CallSite, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, IEnumerable>> _00A0;

		public static CallSite<Func<CallSite, object, string>> _00A0;
	}

	[CompilerGenerated]
	private static class _2001_2015
	{
		public static CallSite<Func<CallSite, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, int, object>> _00A0;

		public static CallSite<Func<CallSite, object, bool>> _00A0;

		public static CallSite<Func<CallSite, global::_2000._2024, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, object>> _1680;

		public static CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>> _00A0;
	}

	[CompilerGenerated]
	private static class _2001_2022
	{
		public static CallSite<Func<CallSite, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, int, object>> _00A0;

		public static CallSite<Func<CallSite, object, bool>> _00A0;

		public static CallSite<Func<CallSite, object, object>> _1680;

		public static CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>> _00A0;
	}

	[CompilerGenerated]
	private static class _2001_2024
	{
		public static CallSite<Func<CallSite, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, int>> _00A0;

		public static CallSite<Func<CallSite, object, object>> _1680;

		public static CallSite<Func<CallSite, object, string>> _00A0;
	}

	[CompilerGenerated]
	private static class _2001_2025
	{
		public static CallSite<Func<CallSite, object, object>> _00A0;

		public static CallSite<Func<CallSite, object, int>> _00A0;

		public static CallSite<Func<CallSite, object, object>> _1680;

		public static CallSite<Func<CallSite, object, string>> _00A0;
	}

	[StructLayout(LayoutKind.Auto)]
	[CompilerGenerated]
	private struct _2003_2050 : IAsyncStateMachine
	{
		private static class _00A0
		{
			public static CallSite<Func<CallSite, object, object>> _00A0;

			public static CallSite<Func<CallSite, object, object>> _1680;

			public static CallSite<Func<CallSite, object, bool>> _00A0;

			public static CallSite<Action<CallSite, object>> _00A0;
		}

		public int _00A0;

		public AsyncTaskMethodBuilder<bool> _00A0;

		public global::_2000._2024 _00A0;

		private bool m__00A0;

		private object m__00A0;

		private void MoveNext()
		{
			int num = this._00A0;
			global::_2000._2024 _20242 = this._00A0;
			bool result;
			try
			{
				HttpWebRequest httpWebRequest = default(HttpWebRequest);
				if (num != 0)
				{
					this.m__00A0 = false;
					string text = "";
					text = (_20242._00A0.DomainAPI.StartsWith("http") ? _20242._00A0.DomainAPI : ("http://" + _20242._00A0.DomainAPI));
					string membership = _20242._00A0.Membership;
					string token = _20242._00A0.Token;
					ServicePointManager.Expect100Continue = true;
					ServicePointManager.SecurityProtocol = SecurityProtocolType.Tls12;
					CookieContainer cookieContainer = new CookieContainer();
					httpWebRequest = (HttpWebRequest)WebRequest.Create(text + "/api/v1/backconnect/" + membership + "/proxies/?api_token=" + token);
					httpWebRequest.ContentType = "text/json";
					httpWebRequest.Method = "GET";
					httpWebRequest.CookieContainer = cookieContainer;
				}
				try
				{
					object obj;
					if (num == 0)
					{
						obj = this.m__00A0;
						this.m__00A0 = null;
						num = (this._00A0 = -1);
						goto IL_03c7;
					}
					if (((HttpWebResponse)httpWebRequest.GetResponse()).StatusCode == HttpStatusCode.OK)
					{
						object obj2 = JsonConvert.DeserializeObject(new StreamReader(httpWebRequest.GetResponse().GetResponseStream()).ReadToEnd(), typeof(object));
						obj = obj2;
						dynamic val;
						if (obj == null)
						{
							val = null;
						}
						else
						{
							if (global::_2000._2024._2001_2015._00A0 == null)
							{
								global::_2000._2024._2001_2015._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "code", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
							}
							val = global::_2000._2024._2001_2015._00A0.Target(global::_2000._2024._2001_2015._00A0, obj);
						}
						if (val == 200)
						{
							this.m__00A0 = true;
							if (_2003_2050._00A0._00A0 == null)
							{
								_2003_2050._00A0._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.None, "GetAwaiter", null, typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
							}
							Func<CallSite, object, object> target = _2003_2050._00A0._00A0.Target;
							CallSite<Func<CallSite, object, object>> arg = _2003_2050._00A0._00A0;
							if (global::_2000._2024._2001_2015._00A0 == null)
							{
								global::_2000._2024._2001_2015._00A0 = CallSite<Func<CallSite, global::_2000._2024, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.InvokeSimpleName, "UpdateListViewShifter", null, typeof(global::_2000._2024), new CSharpArgumentInfo[2]
								{
									CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType, null),
									CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
								}));
							}
							obj = target(arg, global::_2000._2024._2001_2015._00A0.Target(global::_2000._2024._2001_2015._00A0, _20242, obj2));
							if (_2003_2050._00A0._1680 == null)
							{
								_2003_2050._00A0._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "IsCompleted", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
							}
							if (!(bool)(dynamic)_2003_2050._00A0._1680.Target(_2003_2050._00A0._1680, obj))
							{
								num = (this._00A0 = 0);
								this.m__00A0 = obj;
								ICriticalNotifyCompletion awaiter = obj as ICriticalNotifyCompletion;
								if (awaiter == null)
								{
									INotifyCompletion awaiter2 = (INotifyCompletion)obj;
									this._00A0.AwaitOnCompleted(ref awaiter2, ref this);
									awaiter2 = null;
								}
								else
								{
									this._00A0.AwaitUnsafeOnCompleted(ref awaiter, ref this);
								}
								awaiter = null;
								return;
							}
							goto IL_03c7;
						}
						if (global::_2000._2024._2001_2015._00A0 == null)
						{
							global::_2000._2024._2001_2015._00A0 = CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.ResultDiscarded, "Show", null, typeof(global::_2000._2024), new CSharpArgumentInfo[5]
							{
								CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.IsStaticType, null),
								CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null),
								CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null),
								CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null),
								CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null)
							}));
						}
						Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon> target2 = global::_2000._2024._2001_2015._00A0.Target;
						CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>> arg2 = global::_2000._2024._2001_2015._00A0;
						Type? typeFromHandle = typeof(System.Windows.Forms.MessageBox);
						obj = obj2;
						object arg3;
						if (obj == null)
						{
							arg3 = null;
						}
						else
						{
							if (global::_2000._2024._2001_2015._1680 == null)
							{
								global::_2000._2024._2001_2015._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "error", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
							}
							arg3 = global::_2000._2024._2001_2015._1680.Target(global::_2000._2024._2001_2015._1680, obj);
						}
						target2(arg2, typeFromHandle, arg3, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
					}
					else
					{
						System.Windows.Forms.MessageBox.Show("Crash when connecting to Shifter Server!", "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
					}
					goto end_IL_00e4;
					IL_03c7:
					if (_2003_2050._00A0._00A0 == null)
					{
						_2003_2050._00A0._00A0 = CallSite<Action<CallSite, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.ResultDiscarded, "GetResult", null, typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
					}
					_2003_2050._00A0._00A0.Target(_2003_2050._00A0._00A0, obj);
					end_IL_00e4:;
				}
				catch (Exception ex)
				{
					System.Windows.Forms.MessageBox.Show(ex.Message, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
				}
				result = this.m__00A0;
			}
			catch (Exception exception)
			{
				this._00A0 = -2;
				this._00A0.SetException(exception);
				return;
			}
			this._00A0 = -2;
			this._00A0.SetResult(result);
		}

		void IAsyncStateMachine.MoveNext()
		{
			//ILSpy generated this explicit interface implementation from .override directive in MoveNext
			this.MoveNext();
		}

		[DebuggerHidden]
		private void SetStateMachine(IAsyncStateMachine P_0)
		{
			this._00A0.SetStateMachine(P_0);
		}

		void IAsyncStateMachine.SetStateMachine(IAsyncStateMachine P_0)
		{
			//ILSpy generated this explicit interface implementation from .override directive in SetStateMachine
			this.SetStateMachine(P_0);
		}
	}

	[CompilerGenerated]
	private static global::_2000._2024? m__00A0;

	[CompilerGenerated]
	private string m__00A0 = string.Empty;

	[CompilerGenerated]
	private string m__1680 = string.Empty;

	[CompilerGenerated]
	private string m__2000 = string.Empty;

	[CompilerGenerated]
	private string m__2001 = string.Empty;

	[CompilerGenerated]
	private string m__2002 = string.Empty;

	[CompilerGenerated]
	private string m__2003 = string.Empty;

	[CompilerGenerated]
	private string m__2004 = string.Empty;

	[CompilerGenerated]
	private string m__2005 = string.Empty;

	[CompilerGenerated]
	private string m__2006 = string.Empty;

	[CompilerGenerated]
	private string m__2007 = string.Empty;

	[CompilerGenerated]
	private string m__2008 = string.Empty;

	[CompilerGenerated]
	private string m__2009 = string.Empty;

	[CompilerGenerated]
	private string m__200A = string.Empty;

	[CompilerGenerated]
	private string m__200B = string.Empty;

	[CompilerGenerated]
	private string m__2010 = string.Empty;

	[CompilerGenerated]
	private string m__2011 = string.Empty;

	[CompilerGenerated]
	private string m__2012 = string.Empty;

	[CompilerGenerated]
	private string m__2013 = string.Empty;

	[CompilerGenerated]
	private string m__2014 = string.Empty;

	[CompilerGenerated]
	private string m__2015 = string.Empty;

	[CompilerGenerated]
	private CommonSettings m__00A0 = new CommonSettings();

	[CompilerGenerated]
	private OtherSettings m__00A0 = new OtherSettings();

	public _922Configs _00A0 = new _922Configs();

	public PyProxyConfigs _00A0 = new PyProxyConfigs();

	public LuminatiConfig _00A0 = new LuminatiConfig();

	public LTEProxyConfig _00A0 = new LTEProxyConfig();

	private readonly global::_00A0._2006 m__00A0 = new global::_00A0._2006();

	private readonly global::_1680._2025 m__00A0 = new global::_1680._2025();

	[CompilerGenerated]
	private readonly global::_1680._206D m__00A0 = new global::_1680._206D();

	public Dictionary<string, System.Threading.Timer> _00A0 = new Dictionary<string, System.Threading.Timer>();

	public Dictionary<string, bool> _00A0 = new Dictionary<string, bool>();

	public Dictionary<string, bool> _1680 = new Dictionary<string, bool>();

	private readonly Dictionary<string, string> m__00A0 = new Dictionary<string, string>
	{
		{
			"iOS",
			string.Empty
		},
		{
			"Android",
			string.Empty
		}
	};

	private readonly Dictionary<string, string> m__1680 = new Dictionary<string, string>
	{
		{
			"ManualProxy",
			string.Empty
		},
		{
			"PyProxy",
			string.Empty
		},
		{
			"922",
			string.Empty
		},
		{
			"Luminati",
			string.Empty
		},
		{
			"LTEProxy",
			string.Empty
		},
		{
			"TMProxy",
			string.Empty
		}
	};

	private readonly Dictionary<string, DeviceProxy> m__00A0 = new Dictionary<string, DeviceProxy>
	{
		{
			"ManualProxy",
			new DeviceProxy()
		},
		{
			"PyProxy",
			new DeviceProxy()
		},
		{
			"922",
			new DeviceProxy()
		},
		{
			"Luminati",
			new DeviceProxy()
		},
		{
			"LTEProxy",
			new DeviceProxy()
		},
		{
			"TMProxy",
			new DeviceProxy()
		}
	};

	private static Dictionary<int, string> m__00A0 = new Dictionary<int, string>
	{
		{
			0,
			"Direct"
		},
		{
			1,
			"ManualProxy"
		},
		{
			2,
			"Shifter"
		},
		{
			3,
			"SSH"
		},
		{
			4,
			"Luminati"
		},
		{
			5,
			"ProxyGuys"
		},
		{
			6,
			"PyProxy"
		},
		{
			7,
			"922"
		},
		{
			8,
			"LTEProxy"
		},
		{
			9,
			"TMProxy"
		}
	};

	private static bool m__00A0 = false;

	private int m__00A0 = -1;

	[CompilerGenerated]
	private readonly string m__2022 = "ConnecttingDevice";

	[CompilerGenerated]
	private readonly string m__2024 = "AutoLead";

	[CompilerGenerated]
	private readonly string m__2025 = "AutoRRS";

	[CompilerGenerated]
	private readonly string m__2027 = "Automations";

	[CompilerGenerated]
	private readonly string m__2028 = "ExecScript";

	[CompilerGenerated]
	private readonly string m__2029 = "CheckProxyInfo";

	[CompilerGenerated]
	private readonly string m__202A = "GettingProxyInfo";

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: sensitive field/line] */

	public readonly string _202C = "GetAppList";

	public readonly string _202D = "GetBackupList";

	[CompilerGenerated]
	private readonly string m__202E = "SetProxy";

	[CompilerGenerated]
	private readonly string m__202F = "SetSock";

	public readonly string _2032 = "BackupRRS";

	public readonly string _2035 = "RestoreRRS";

	public readonly string _2033 = "RemoveRRS";

	public readonly string _2036 = "MovingRRS";

	public readonly string _203E = "WipeAndFake";

	public readonly string _2047 = "RemoveInstall";

	public readonly string _2048 = "AppleID";

	public readonly string _2049 = "ExportRRS";

	private readonly System.Threading.Timer m__00A0;

	[CompilerGenerated]
	private global::_1680._2005 m__00A0;

	[CompilerGenerated]
	private global::_1680._2006 m__00A0;

	[CompilerGenerated]
	private global::_00A0._204D m__00A0;

	[CompilerGenerated]
	private global::_1680._202A m__00A0;

	[CompilerGenerated]
	private global::_1680._2048 m__00A0;

	[CompilerGenerated]
	private global::_1680._2024 m__00A0;

	[CompilerGenerated]
	private global::_1680._2003 m__00A0;

	[CompilerGenerated]
	private static global::_00A0._202D? m__00A0;

	private static readonly bool m__1680 = false;

	private global::_00A0._2003 m__00A0;

	private static IRemoteFarms? m__00A0;

	private readonly ActionBlock<(string DeviceAddress, byte[] ImgBytes)> m__00A0;

	private global::_2000._2004? m__00A0;

	private readonly ConcurrentDictionary<string, byte[]> m__00A0 = new ConcurrentDictionary<string, byte[]>();

	private CancellationTokenSource? m__00A0;

	private ConcurrentDictionary<string, int> m__00A0 = new ConcurrentDictionary<string, int>();

	private static bool m__2000 = true;

	private readonly ConcurrentDictionary<string, string> m__00A0 = new ConcurrentDictionary<string, string>();

	private int m__1680 = -1;

	private int m__2000 = -1;

	private Dictionary<int, Action> m__00A0 = new Dictionary<int, Action>();

	private const int m__2001 = 20;

	private const int m__2002 = 5;

	private const int m__2003 = 5;

	private Image m__00A0;

	private Image m__1680;

	private Image m__2000;

	private Image m__2001;

	private Image m__2002;

	private Image m__2003;

	private int m__2004;

	private CancellationTokenSource? m__1680;

	private readonly global::_1680._2015 m__00A0 = new global::_1680._2015(TimeSpan.FromSeconds(30.0));

	private Process m__00A0 = new Process();

	private readonly object m__00A0 = new object();

	public Shifter_io _00A0;

	public static string _204A = "http://[0]/v1/ips?num=1&country=[1]&state=[2]&city=all&zip=all&t=txt&port=[3]&isp=all&start=&end=";

	private static object[] m__00A0 = new object[16]
	{
		30000, 30001, 30002, 30003, 30004, 30005, 30006, 30007, 40000, 40001,
		40002, 40003, 40004, 40005, 40006, 40007
	};

	private ConcurrentBag<(ListViewItem item, IPDataJson.IpInfo proxyInfo)> m__00A0 = new ConcurrentBag<(ListViewItem, IPDataJson.IpInfo)>();

	private int m__2005 = -1;

	private string m__204B = string.Empty;

	private int m__2006 = -1;

	private string m__204C = string.Empty;

	private string m__204D = "";

	private int m__2007;

	private readonly object m__1680 = new object();

	public global::_1680._205F.iOS_FakeOptions _00A0 = new global::_1680._205F.iOS_FakeOptions();

	public global::_1680._205F.Android_FakeOptions _00A0 = new global::_1680._205F.Android_FakeOptions();

	public List<string> _00A0 = new List<string>();

	public List<BackupData> _00A0 = new List<BackupData>();

	[CompilerGenerated]
	private List<global::_1680._205F.iOS_Carrier> m__00A0 = new List<global::_1680._205F.iOS_Carrier>();

	[CompilerGenerated]
	private readonly List<global::_1680._205F.iOS_CountryCode> m__00A0 = new List<global::_1680._205F.iOS_CountryCode>();

	[CompilerGenerated]
	private List<global::_1680._205F.iOS_LanguageCode> m__00A0 = new List<global::_1680._205F.iOS_LanguageCode>();

	public List<string> _1680 = new List<string>();

	public List<string> _2000 = new List<string>();

	public List<string> _2001 = new List<string>();

	public List<string> _2002 = new List<string>();

	[CompilerGenerated]
	private List<string> m__2003;

	public List<AndroidCountry> _00A0;

	[CompilerGenerated]
	private List<string> m__2004;

	[CompilerGenerated]
	private List<string> m__2005;

	[CompilerGenerated]
	private List<string> m__2006;

	[CompilerGenerated]
	private List<string> m__2007;

	[CompilerGenerated]
	private string m__204E;

	[CompilerGenerated]
	private string m__204F;

	[CompilerGenerated]
	private string m__2050;

	[CompilerGenerated]
	private string m__2051;

	private bool m__2001;

	private global::_2000._2000 m__00A0;

	public string _2052;

	public string _2053;

	private readonly ConcurrentQueue<BackupData> m__00A0;

	private System.Windows.Forms.Timer m__00A0;

	private const int m__2008 = 20;

	private bool m__2002;

	private bool m__2003;

	private bool m__2004;

	private System.Threading.Timer m__1680;

	private string m__2054;

	private AutoLeadConfigs m__00A0;

	private readonly List<OfferItems> m__00A0;

	private readonly ConcurrentDictionary<string, BackupAssignment> m__00A0;

	private bool m__2005;

	private AutoRRSConfigs m__00A0;

	private static bool m__2006 = false;

	private global::_1680._205D m__00A0;

	private global::_1680._205D m__1680;

	[CompilerGenerated]
	private bool m__2007;

	private bool m__2008;

	private static (string ScriptName, string Script) m__00A0;

	private Dictionary<string, (int, int)> m__00A0;

	private static string m__2055 = "Left";

	private static bool m__2009 = true;

	private static bool m__200A = true;

	private static bool m__200B = true;

	private static bool m__2010 = true;

	private static bool m__2011 = true;

	private static bool m__2012 = true;

	private static ListViewItem m__00A0 = null;

	private static bool m__2013 = false;

	private static string m__2056 = string.Empty;

	private static string m__2057 = string.Empty;

	private (string Token, DateTime Expiry) m__00A0;

	private static global::_1680._200A? m__00A0;

	private Dictionary<string, SftpClient> m__00A0;

	private string m__2058;

	private static bool m__2014 = true;

	private static bool m__2015 = false;

	private static int m__2009 = 0;

	private static int m__200A = 0;

	private global::_00A0._2028? m__00A0;

	private AutomatorMainWindow? m__00A0;

	private DeviceControlItem_v2? m__00A0;

	private ElementHost? m__00A0;

	private global::_2006._2048? m__00A0;

	private bool m__2022;

	private global::_00A0._2024 m__00A0;

	private global::_00A0._2025 m__00A0;

	[CompilerGenerated]
	private BackgroundRunnerManager m__00A0;

	private global::_00A0._2024 m__1680;

	private global::_00A0._2022 m__00A0;

	private bool m__2024;

	private DateTime m__00A0;

	private DateTime m__1680;

	private System.Threading.Timer? m__2000;

	private DateTime m__2000;

	private DateTime m__2001;

	private bool m__2025;

	private CancellationTokenSource? m__2000;

	private IContainer m__00A0;

	private Label m__00A0;

	private TextBox m__00A0;

	private Label m__1680;

	private System.Windows.Forms.Button m__00A0;

	private TextBox m__1680;

	private TextBox m__2000;

	private Label m__2000;

	private DataGridView m__00A0;

	private TabControl m__00A0;

	private System.Windows.Forms.TabPage m__00A0;

	private System.Windows.Forms.TabPage m__1680;

	private Label m__2001;

	private Label m__2002;

	private Label m__2003;

	private System.Windows.Forms.Button m__1680;

	private System.Windows.Forms.Button m__2000;

	private ListView m__00A0;

	private ColumnHeader m__00A0;

	private System.Windows.Forms.Button m__2001;

	private System.Windows.Forms.Button m__2002;

	private TextBox m__2001;

	private ColumnHeader m__1680;

	private ColumnHeader m__2000;

	private Label m__2004;

	private System.Windows.Forms.Button m__2003;

	private TextBox m__2002;

	private ComboBox m__00A0;

	private TextBox m__2003;

	private ComboBox m__1680;

	private Label m__2005;

	private Label m__2006;

	private ComboBox m__2000;

	private Label m__2007;

	private TextBox m__2004;

	private Label m__2008;

	private System.Windows.Forms.Button m__2004;

	private System.Windows.Forms.Button m__2005;

	private TextBox m__2005;

	private System.Windows.Forms.Button m__2006;

	private ComboBox m__2001;

	private Label m__2009;

	private ListView m__1680;

	private ColumnHeader m__2001;

	private ColumnHeader m__2002;

	private ColumnHeader m__2003;

	private ListView m__2000;

	private ColumnHeader m__2004;

	private ColumnHeader m__2005;

	private ColumnHeader m__2006;

	private ColumnHeader m__2007;

	private System.Windows.Forms.Button m__2007;

	private ContextMenuStrip m__00A0;

	private ToolStripMenuItem m__00A0;

	private ToolStripMenuItem m__1680;

	private ToolStripMenuItem m__2000;

	private ToolStripMenuItem m__2001;

	private ToolStripMenuItem m__2002;

	private System.Windows.Forms.TabPage m__2000;

	private NumericUpDown m__00A0;

	private TextBox m__2006;

	private Label m__200A;

	private System.Windows.Forms.Button m__2008;

	private System.Windows.Forms.Button m__2009;

	private ListView m__2001;

	private ColumnHeader m__2008;

	private ColumnHeader m__2009;

	private ColumnHeader m__200A;

	private ColumnHeader m__200B;

	private ContextMenuStrip m__1680;

	private ToolStripMenuItem m__2003;

	private ToolStripMenuItem m__2004;

	private System.Windows.Forms.TabPage m__2001;

	private System.Windows.Forms.Button m__200A;

	private ListView m__2002;

	private ColumnHeader m__2010;

	private ColumnHeader m__2011;

	private ColumnHeader m__2012;

	private ColumnHeader m__2013;

	private NumericUpDown m__1680;

	private TextBox m__2007;

	private Label m__200B;

	private System.Windows.Forms.Button m__200B;

	private ListView m__2003;

	private ColumnHeader m__2014;

	private System.Windows.Forms.Button m__2010;

	private TextBox m__2008;

	private System.Windows.Forms.CheckBox m__00A0;

	private System.Windows.Forms.CheckBox m__1680;

	private System.Windows.Forms.Button m__2011;

	private System.Windows.Forms.Button m__2012;

	private System.Windows.Forms.Button m__2013;

	private System.Windows.Forms.Button m__2014;

	private System.Windows.Forms.TabPage m__2002;

	private TextBox m__2009;

	private System.Windows.Forms.Button m__2015;

	private TabControl m__1680;

	private TextBox m__200A;

	private Label m__2010;

	private System.Windows.Forms.Button m__2022;

	private TextBox m__200B;

	private System.Windows.Forms.Button m__2024;

	private System.Windows.Forms.Button m__2025;

	private System.Windows.Forms.Button m__2027;

	private PictureBox m__00A0;

	private PictureBox m__1680;

	private System.Windows.Forms.Button m__2028;

	private System.Windows.Forms.Button m__2029;

	private System.Windows.Forms.Button m__202A;

	private ComboBox m__2002;

	private Label m__2011;

	private ComboBox m__2003;

	private ComboBox m__2004;

	private ComboBox m__2005;

	private ComboBox m__2006;

	private Label m__2012;

	private Label m__2013;

	private Label m__2014;

	private Label m__2015;

	private System.Windows.Forms.CheckBox m__2000;

	private System.Windows.Forms.CheckBox m__2001;

	private System.Windows.Forms.CheckBox m__2002;

	private System.Windows.Forms.Button m__202B;

	private TextBox m__2010;

	private Label m__2022;

	private ComboBox m__2007;

	private System.Windows.Forms.CheckBox m__2003;

	private System.Windows.Forms.CheckBox m__2004;

	private CheckedListBox m__00A0;

	private CheckedListBox m__1680;

	private ColumnHeader m__2015;

	private ColumnHeader m__2022;

	private ColumnHeader m__2024;

	private ColumnHeader m__2025;

	private ColumnHeader m__2027;

	private ColumnHeader m__2028;

	private ColumnHeader m__2029;

	private ColumnHeader m__202A;

	private System.Windows.Forms.TabPage m__2003;

	private System.Windows.Forms.Button m__202C;

	private System.Windows.Forms.Button m__202D;

	private ListView m__2004;

	private ColumnHeader m__202B;

	private ColumnHeader m__202C;

	private ColumnHeader m__202D;

	private TextBox m__2011;

	private Label m__2024;

	private System.Windows.Forms.TabPage m__2004;

	private System.Windows.Forms.Button m__202E;

	private TextBox m__2012;

	private Label m__2025;

	private ToolStripMenuItem m__2005;

	private ContextMenuStrip m__2000;

	private ToolStripMenuItem m__2006;

	private ToolStripMenuItem m__2007;

	private ToolStripMenuItem m__2008;

	private Label m__2027;

	private Label m__2028;

	private RichTextBox m__00A0;

	private TextBox m__2013;

	private System.Windows.Forms.Button m__202F;

	private ColumnHeader m__202E;

	private DataGridViewTextBoxColumn m__00A0;

	private PictureBox m__2000;

	private PictureBox m__2001;

	private TextBox m__2014;

	private Label m__2029;

	private ContextMenuStrip m__2001;

	private ToolStripMenuItem m__2009;

	private ToolStripMenuItem m__200A;

	private ToolStripMenuItem m__200B;

	private ColumnHeader m__202F;

	private ColumnHeader m__2032;

	private ColumnHeader m__2035;

	private ColumnHeader m__2033;

	private ColumnHeader m__2036;

	private ToolStripMenuItem m__2010;

	private ColumnHeader m__203E;

	private Label m__202A;

	private TextBox m__2015;

	private NumericUpDown m__2000;

	private Label m__202B;

	private TabControl m__2000;

	private System.Windows.Forms.TabPage m__2005;

	private ListView m__2005;

	private ColumnHeader m__2047;

	private ColumnHeader m__2048;

	private ColumnHeader m__2049;

	private ColumnHeader m__204A;

	private System.Windows.Forms.CheckBox m__2005;

	private System.Windows.Forms.CheckBox m__2006;

	private System.Windows.Forms.CheckBox m__2007;

	private System.Windows.Forms.CheckBox m__2008;

	private System.Windows.Forms.CheckBox m__2009;

	private System.Windows.Forms.CheckBox m__200A;

	private Label m__202C;

	private ComboBox m__2008;

	private Label m__202D;

	private ComboBox m__2009;

	private ComboBox m__200A;

	private Label m__202E;

	private NumericUpDown m__2001;

	private Label m__202F;

	private ComboBox m__200B;

	private Label m__2032;

	private ComboBox m__2010;

	private Label m__2035;

	private ComboBox m__2011;

	private Label m__2033;

	private System.Windows.Forms.Button m__2032;

	private System.Windows.Forms.Button m__2035;

	private System.Windows.Forms.Button m__2033;

	private ComboBox m__2012;

	private Label m__2036;

	private System.Windows.Forms.Button m__2036;

	private System.Windows.Forms.Button m__203E;

	private System.Windows.Forms.Button m__2047;

	private Label m__203E;

	private Label m__2047;

	private TabControl m__2001;

	private System.Windows.Forms.TabPage m__2006;

	private System.Windows.Forms.TabPage m__2007;

	private System.Windows.Forms.TabPage m__2008;

	private ListView m__2006;

	private ColumnHeader m__204B;

	private ColumnHeader m__204C;

	private ColumnHeader m__204D;

	private ColumnHeader m__204E;

	private ColumnHeader m__204F;

	private ColumnHeader m__2050;

	private System.Windows.Forms.CheckBox m__200B;

	private Label m__2048;

	private NumericUpDown m__2002;

	private Label m__2049;

	private Label m__204A;

	private Label m__204B;

	private System.Windows.Forms.CheckBox m__2010;

	private System.Windows.Forms.CheckBox m__2011;

	private System.Windows.Forms.CheckBox m__2012;

	private System.Windows.Forms.CheckBox m__2013;

	private NumericUpDown m__2003;

	private System.Windows.Forms.CheckBox m__2014;

	private System.Windows.Forms.CheckBox m__2015;

	private TextBox m__2022;

	private System.Windows.Forms.CheckBox m__2022;

	private System.Windows.Forms.Button m__2048;

	private System.Windows.Forms.Button m__2049;

	private System.Windows.Forms.Button m__204A;

	private System.Windows.Forms.Button m__204B;

	private System.Windows.Forms.Button m__204C;

	private System.Windows.Forms.Button m__204D;

	private System.Windows.Forms.Button m__204E;

	private TextBox m__2024;

	private System.Windows.Forms.CheckBox m__2024;

	private System.Windows.Forms.Button m__204F;

	private TextBox m__2025;

	private System.Windows.Forms.CheckBox m__2025;

	private System.Windows.Forms.CheckBox m__2027;

	private System.Windows.Forms.CheckBox m__2028;

	private System.Windows.Forms.CheckBox m__2029;

	private ComboBox m__2013;

	private ComboBox m__2014;

	private System.Windows.Forms.TabPage m__2009;

	private System.Windows.Forms.TabPage m__200A;

	private System.Windows.Forms.TabPage m__200B;

	private System.Windows.Forms.TabPage m__2010;

	private TextBox m__2027;

	private Label m__204C;

	private TextBox m__2028;

	private Label m__204D;

	private TextBox m__2029;

	private Label m__204E;

	private System.Windows.Forms.CheckBox m__202A;

	private NumericUpDown m__2004;

	private System.Windows.Forms.Button m__2050;

	private System.Windows.Forms.Button m__2051;

	private System.Windows.Forms.Button m__2052;

	private ListView m__2007;

	private ColumnHeader m__2051;

	private ColumnHeader m__2052;

	private ColumnHeader m__2053;

	private ColumnHeader m__2054;

	private ColumnHeader m__2055;

	private Label m__204F;

	private Label m__2050;

	private Label m__2051;

	private Label m__2052;

	private System.Windows.Forms.Button m__2053;

	private System.Windows.Forms.Button m__2054;

	private ListView m__2008;

	private ColumnHeader m__2056;

	private ColumnHeader m__2057;

	private ColumnHeader m__2058;

	private ColumnHeader m__2059;

	private ColumnHeader m__205A;

	private ListView m__2009;

	private ColumnHeader m__205B;

	private ColumnHeader m__205C;

	private System.Windows.Forms.Button m__2055;

	private Label m__2053;

	private ComboBox m__2015;

	private System.Windows.Forms.Button m__2056;

	private System.Windows.Forms.Button m__2057;

	private Label m__2054;

	private Label m__2055;

	private Label m__2056;

	private ComboBox m__2022;

	private Label m__2057;

	private System.Windows.Forms.TabPage m__2011;

	private System.Windows.Forms.TabPage m__2012;

	private System.Windows.Forms.CheckBox m__202B;

	private System.Windows.Forms.CheckBox m__202C;

	private System.Windows.Forms.Button m__2058;

	private ComboBox m__2024;

	private Label m__2058;

	private System.Windows.Forms.Button m__2059;

	private System.Windows.Forms.Button m__205A;

	private System.Windows.Forms.Button m__205B;

	private System.Windows.Forms.Button m__205C;

	private System.Windows.Forms.Button m__205D;

	private System.Windows.Forms.Button m__205E;

	private System.Windows.Forms.Button m__205F;

	private System.Windows.Forms.Button m__2060;

	private System.Windows.Forms.Button m__2061;

	private TextBox m__202A;

	private TextBox m__202B;

	private TextBox m__202C;

	private TextBox m__202D;

	private TextBox m__202E;

	private TextBox m__202F;

	private TextBox m__2032;

	private TextBox m__2035;

	private System.Windows.Forms.Button m__2062;

	private System.Windows.Forms.Button m__2063;

	private System.Windows.Forms.Button m__2064;

	private System.Windows.Forms.Button m__206A;

	private System.Windows.Forms.Button m__206B;

	private System.Windows.Forms.Button m__206C;

	private System.Windows.Forms.Button m__206D;

	private System.Windows.Forms.Button m__206E;

	private System.Windows.Forms.Button m__206F;

	private TextBox m__2033;

	private TextBox m__2036;

	private System.Windows.Forms.Button m__3000;

	private System.Windows.Forms.Button m__1680_00A0;

	private System.Windows.Forms.Button m__1680_1680;

	private System.Windows.Forms.Button m__1680_2000;

	private TextBox m__203E;

	private System.Windows.Forms.Button m__1680_2001;

	private ToolStripMenuItem m__2011;

	private Label m__2059;

	private Label m__205A;

	private ListView m__200A;

	private ColumnHeader m__205D;

	private ColumnHeader m__205E;

	private ColumnHeader m__205F;

	private ToolStripMenuItem m__2012;

	private ToolStripMenuItem m__2013;

	private System.Windows.Forms.CheckBox m__202D;

	private ContextMenuStrip m__2002;

	private ToolStripMenuItem m__2014;

	private ToolStripMenuItem m__2015;

	private ToolStripMenuItem m__2022;

	private ToolStripMenuItem m__2024;

	private ToolStripMenuItem m__2025;

	private ToolStripMenuItem m__2027;

	private ToolStripMenuItem m__2028;

	private ToolStripMenuItem m__2029;

	private ToolStripMenuItem m__202A;

	private ToolStripMenuItem m__202B;

	private ToolStripMenuItem m__202C;

	private ToolStripMenuItem m__202D;

	private ToolStripMenuItem m__202E;

	private ToolStripMenuItem m__202F;

	private ToolStripMenuItem m__2032;

	private System.Windows.Forms.Button m__1680_2002;

	private ListView m__200B;

	private ColumnHeader m__2060;

	private ColumnHeader m__2061;

	private Label m__205B;

	private System.Windows.Forms.Button m__1680_2003;

	private System.Windows.Forms.Button m__1680_2004;

	private Label m__205C;

	private System.Windows.Forms.Button m__1680_2005;

	private System.Windows.Forms.Button m__1680_2006;

	private System.Windows.Forms.Button m__1680_2007;

	private ComboBox m__2025;

	private Label m__205D;

	private System.Windows.Forms.Button m__1680_2008;

	private System.Windows.Forms.Button m__1680_2009;

	private System.Windows.Forms.Button m__1680_200A;

	private Label m__205E;

	private TextBox m__2047;

	private System.Windows.Forms.Button m__1680_200B;

	private System.Windows.Forms.Button m__1680_2010;

	private System.Windows.Forms.CheckBox m__202E;

	private ComboBox m__2027;

	private Label m__205F;

	private System.Windows.Forms.CheckBox m__202F;

	private System.Windows.Forms.Button m__1680_2011;

	private ToolStripMenuItem m__2035;

	private ToolStripMenuItem m__2033;

	private System.Windows.Forms.Button m__1680_2012;

	private System.Windows.Forms.Button m__1680_2013;

	private ToolStripMenuItem m__2036;

	private System.Windows.Forms.Button m__1680_2014;

	private NumericUpDown m__2005;

	private Label m__2060;

	private ComboBox m__2028;

	private System.Windows.Forms.Button m__1680_2015;

	private System.Windows.Forms.TabPage m__2013;

	private TreeView m__00A0;

	private System.Windows.Forms.Button m__1680_2022;

	private System.Windows.Forms.Button m__1680_2024;

	private ListView m__2010;

	private ListView m__2011;

	private ColumnHeader m__2062;

	private ColumnHeader m__2063;

	private ColumnHeader m__2064;

	private TabControl m__2002;

	private System.Windows.Forms.TabPage m__2014;

	private System.Windows.Forms.TabPage m__2015;

	private TreeView m__1680;

	private System.Windows.Forms.Button m__1680_2025;

	private System.Windows.Forms.Button m__1680_2027;

	private ImageList m__00A0;

	private System.Windows.Forms.Button m__1680_2028;

	private System.Windows.Forms.Button m__1680_2029;

	private System.Windows.Forms.Button m__1680_202A;

	private System.Windows.Forms.Button m__1680_202B;

	private Label m__2061;

	private Label m__2062;

	private System.Windows.Forms.Button m__1680_202C;

	private System.Windows.Forms.Button m__1680_202D;

	private ColumnHeader m__206A;

	private System.Windows.Forms.Button m__1680_202E;

	private ToolStripMenuItem m__203E;

	private System.Windows.Forms.CheckBox m__2032;

	private Label m__2063;

	private CyberSwitch m__00A0;

	private TextBox m__2048;

	private TextBox m__2049;

	private ToolStripMenuItem m__2047;

	private System.Windows.Forms.Button m__1680_202F;

	private TableLayoutPanel m__00A0;

	private System.Windows.Forms.Panel m__00A0;

	private System.Windows.Forms.Button m__1680_2032;

	private System.Windows.Forms.Panel m__1680;

	private System.Windows.Forms.Panel m__2000;

	private System.Windows.Forms.Panel m__2001;

	private System.Windows.Forms.Panel m__2002;

	private RichTextBox m__1680;

	private System.Windows.Forms.Panel m__2003;

	private ColumnHeader m__206B;

	private ColumnHeader m__206C;

	private ToolStripMenuItem m__2048;

	private System.Windows.Forms.Panel m__2004;

	private System.Windows.Forms.TabPage m__2022;

	private System.Windows.Forms.Button m__1680_2035;

	private ListView m__2012;

	private ColumnHeader m__206D;

	private ColumnHeader m__206E;

	private ColumnHeader m__206F;

	private ColumnHeader m__3000;

	private ColumnHeader m__1680_00A0;

	private ComboBox m__2029;

	private Label m__2064;

	private TextBox m__204A;

	private Label m__206A;

	private System.Windows.Forms.Button m__1680_2033;

	private System.Windows.Forms.Button m__1680_2036;

	private ComboBox m__202A;

	private Label m__206B;

	private System.Windows.Forms.Button m__1680_203E;

	private System.Windows.Forms.Button m__1680_2047;

	private TextBox m__204B;

	private ToolStripMenuItem m__2049;

	private ToolStripMenuItem m__204A;

	private ToolStripMenuItem m__204B;

	private ToolStripMenuItem m__204C;

	private CyberSwitch m__1680;

	private Label m__206C;

	private System.Windows.Forms.Button m__1680_2048;

	private System.Windows.Forms.Button m__1680_2049;

	private ComboBox m__202B;

	private ToolStripMenuItem m__204D;

	private NumericUpDown m__2006;

	private Label m__206D;

	private System.Windows.Forms.CheckBox m__2035;

	private TabControl m__2003;

	private System.Windows.Forms.TabPage m__2024;

	private System.Windows.Forms.TabPage m__2025;

	private System.Windows.Forms.TabPage m__2027;

	private CyberSwitch m__2000;

	private Label m__206E;

	private CyberSwitch m__2001;

	private Label m__206F;

	private CyberSwitch m__2002;

	private Label m__3000;

	private CyberSwitch m__2003;

	private Label m__1680_00A0;

	private CyberSwitch m__2004;

	private Label m__1680_1680;

	private CyberSwitch m__2005;

	private Label m__1680_2000;

	private CyberSwitch m__2006;

	private Label m__1680_2001;

	private CyberSwitch m__2007;

	private Label m__1680_2002;

	private System.Windows.Forms.Button m__1680_204A;

	private CyberSwitch m__2008;

	private Label m__1680_2003;

	private System.Windows.Forms.Button m__1680_204B;

	private System.Windows.Forms.Button m__1680_204C;

	private System.Windows.Forms.Button m__1680_204D;

	private Label m__1680_2004;

	private Label m__1680_2005;

	private Label m__1680_2006;

	private ListView m__2013;

	private ColumnHeader m__1680_1680;

	private ColumnHeader m__1680_2000;

	private ColumnHeader m__1680_2001;

	private ColumnHeader m__1680_2002;

	private ColumnHeader m__1680_2003;

	private System.Windows.Forms.Button m__1680_204E;

	private System.Windows.Forms.Button m__1680_204F;

	private System.Windows.Forms.Button m__1680_2050;

	private System.Windows.Forms.CheckBox m__2033;

	private System.Windows.Forms.Button m__1680_2051;

	private System.Windows.Forms.Button m__1680_2052;

	private System.Windows.Forms.Button m__1680_2053;

	private CyberSwitch m__2009;

	private Label m__1680_2007;

	private CyberSwitch m__200A;

	private Label m__1680_2008;

	private System.Windows.Forms.Button m__1680_2054;

	private TextBox m__204C;

	private Label m__1680_2009;

	private System.Windows.Forms.CheckBox m__2036;

	private Label m__1680_200A;

	private NumericUpDown m__2007;

	private Label m__1680_200B;

	private System.Windows.Forms.CheckBox m__203E;

	private System.Windows.Forms.CheckBox m__2047;

	private TextBox m__204D;

	private ColumnHeader m__1680_2004;

	private System.Windows.Forms.Button m__1680_2055;

	private System.Windows.Forms.TabPage m__2028;

	private NumericUpDown m__2008;

	private System.Windows.Forms.Button m__1680_2056;

	private System.Windows.Forms.CheckBox m__2048;

	private System.Windows.Forms.Button m__1680_2057;

	private System.Windows.Forms.Button m__1680_2058;

	private ToolStripMenuItem m__204E;

	private DataGridViewCheckBoxColumn m__00A0;

	private DataGridViewTextBoxColumn m__1680;

	private DataGridViewTextBoxColumn m__2000;

	private DataGridViewTextBoxColumn m__2001;

	private DataGridViewTextBoxColumn m__2002;

	private DataGridViewCheckBoxColumn m__1680;

	private DataGridViewTextBoxColumn m__2003;

	private PictureBox m__2002;

	private System.Windows.Forms.Button m__1680_2059;

	private System.Windows.Forms.Button m__1680_205A;

	private System.Windows.Forms.Button m__1680_205B;

	private System.Windows.Forms.Button m__1680_205C;

	private NumericUpDown m__2009;

	private Label m__1680_2010;

	private Label m__1680_2011;

	private NumericUpDown m__200A;

	private Label m__1680_2012;

	private CyberSwitch m__200B;

	private Label m__1680_2013;

	private System.Windows.Forms.Button m__1680_205D;

	private System.Windows.Forms.Button m__1680_205E;

	private System.Windows.Forms.CheckBox m__2049;

	public static global::_2000._2024? MainInstance
	{
		[CompilerGenerated]
		get
		{
			return global::_2000._2024.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			global::_2000._2024.m__00A0 = _20242;
		}
	}

	public string Kids_DataDir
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

	public string PathCustomData
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		private set
		{
			this.m__1680 = text;
		}
	}

	public string deviceData
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2000 = text;
		}
	}

	public string pathDB
	{
		[CompilerGenerated]
		get
		{
			return this.m__2001;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2001 = text;
		}
	}

	public string pathOtherSettings
	{
		[CompilerGenerated]
		get
		{
			return this.m__2002;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2002 = text;
		}
	}

	public string PathDebFolder
	{
		[CompilerGenerated]
		get
		{
			return this.m__2003;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2003 = text;
		}
	}

	public string AutomationPath
	{
		[CompilerGenerated]
		get
		{
			return this.m__2004;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2004 = text;
		}
	}

	public string ScriptTmpPath
	{
		[CompilerGenerated]
		get
		{
			return this.m__2005;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2005 = text;
		}
	}

	public string pathCountryList
	{
		[CompilerGenerated]
		get
		{
			return this.m__2006;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2006 = text;
		}
	}

	public string PathShifter
	{
		[CompilerGenerated]
		get
		{
			return this.m__2007;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2007 = text;
		}
	}

	public string pathConfigs_922
	{
		[CompilerGenerated]
		get
		{
			return this.m__2008;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2008 = text;
		}
	}

	public string pathConfigs_PyProxy
	{
		[CompilerGenerated]
		get
		{
			return this.m__2009;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2009 = text;
		}
	}

	public string pathConfigs_LumiProxy
	{
		[CompilerGenerated]
		get
		{
			return this.m__200A;
		}
		[CompilerGenerated]
		private set
		{
			this.m__200A = text;
		}
	}

	public string pathConfigs_LTEProxy
	{
		[CompilerGenerated]
		get
		{
			return this.m__200B;
		}
		[CompilerGenerated]
		private set
		{
			this.m__200B = text;
		}
	}

	private string AutoRRSConfigsSavePath
	{
		[CompilerGenerated]
		get
		{
			return this.m__2010;
		}
		[CompilerGenerated]
		set
		{
			this.m__2010 = text;
		}
	}

	private string AutoleadConfigsSavePath
	{
		[CompilerGenerated]
		get
		{
			return this.m__2011;
		}
		[CompilerGenerated]
		set
		{
			this.m__2011 = text;
		}
	}

	public string pathFakeOptions
	{
		[CompilerGenerated]
		get
		{
			return this.m__2012;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2012 = text;
		}
	}

	public string pathTimeZone
	{
		[CompilerGenerated]
		get
		{
			return this.m__2013;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2013 = text;
		}
	}

	public string Path_ScreenShots
	{
		[CompilerGenerated]
		get
		{
			return this.m__2014;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2014 = text;
		}
	}

	public string Path_IPAFiles
	{
		[CompilerGenerated]
		get
		{
			return this.m__2015;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2015 = text;
		}
	}

	public CommonSettings cmSettings
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = commonSettings;
		}
	}

	public OtherSettings oSettings
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = otherSettings;
		}
	}

	public global::_1680._206D _MainSocketManager
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
	}

	public string Global_TaskKey_ConnecttingDevice
	{
		[CompilerGenerated]
		get
		{
			return this.m__2022;
		}
	}

	public string Global_TaskKey_AutoLead
	{
		[CompilerGenerated]
		get
		{
			return this.m__2024;
		}
	}

	public string Global_TaskKey_AutoRRS
	{
		[CompilerGenerated]
		get
		{
			return this.m__2025;
		}
	}

	public string Global_TaskKey_Automations
	{
		[CompilerGenerated]
		get
		{
			return this.m__2027;
		}
	}

	public string Global_TaskKey_ExecScript
	{
		[CompilerGenerated]
		get
		{
			return this.m__2028;
		}
	}

	public string Global_TaskKey_CheckProxyInfo
	{
		[CompilerGenerated]
		get
		{
			return this.m__2029;
		}
	}

	public string Global_TaskKey_GettingProxyInfo
	{
		[CompilerGenerated]
		get
		{
			return this.m__202A;
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'public string Global_TaskKey_GettingAuthenKeys' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public string SetProxy_subTaskKey
	{
		[CompilerGenerated]
		get
		{
			return this.m__202E;
		}
	}

	public string SetSocks_subTaskKey
	{
		[CompilerGenerated]
		get
		{
			return this.m__202F;
		}
	}

	public global::_1680._2005 DG_UI_Manager
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = obj;
		}
	}

	public global::_1680._2006 _DeviceUIControl
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = obj;
		}
	}

	private global::_00A0._204D _MsgHandler
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = _204D;
		}
	}

	public global::_1680._202A _iOSFunctions
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = obj;
		}
	}

	public global::_1680._2048 _ScriptExec
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = _2048;
		}
	}

	public global::_1680._2024 _ADBFunctions
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = _20242;
		}
	}

	public global::_1680._2003 _KidsUtilities
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = obj;
		}
	}

	private static global::_00A0._202D? _AutomationMan
	{
		[CompilerGenerated]
		get
		{
			return global::_2000._2024.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			global::_2000._2024.m__00A0 = obj;
		}
	}

	public bool DeviceCheckedChange => this.m__2004 > 0;

	public List<global::_1680._205F.iOS_Carrier> CarrieriOSList
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = list;
		}
	}

	public List<global::_1680._205F.iOS_CountryCode> ListCountryRegionInfo
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
	}

	public List<global::_1680._205F.iOS_LanguageCode> ListLanguageCode
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			this.m__00A0 = list;
		}
	}

	public List<string> listBrand
	{
		[CompilerGenerated]
		get
		{
			return this.m__2003;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2003 = list;
		}
	}

	public List<string> operatorNetWork
	{
		[CompilerGenerated]
		get
		{
			return this.m__2004;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2004 = list;
		}
	}

	public List<string> listGEO
	{
		[CompilerGenerated]
		get
		{
			return this.m__2005;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2005 = list;
		}
	}

	public List<string> listSDK
	{
		[CompilerGenerated]
		get
		{
			return this.m__2006;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2006 = list;
		}
	}

	public List<string> listPhonenumber
	{
		[CompilerGenerated]
		get
		{
			return this.m__2007;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2007 = list;
		}
	}

	public string countryChosen
	{
		[CompilerGenerated]
		get
		{
			return this.m__204E;
		}
		[CompilerGenerated]
		private set
		{
			this.m__204E = text;
		}
	}

	public string operatorChosen
	{
		[CompilerGenerated]
		get
		{
			return this.m__204F;
		}
		[CompilerGenerated]
		private set
		{
			this.m__204F = text;
		}
	}

	public string brand
	{
		[CompilerGenerated]
		get
		{
			return this.m__2050;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2050 = text;
		}
	}

	public string phoneNumber
	{
		[CompilerGenerated]
		get
		{
			return this.m__2051;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2051 = text;
		}
	}

	public bool SyncInputAll
	{
		[CompilerGenerated]
		get
		{
			return this.m__2007;
		}
		[CompilerGenerated]
		private set
		{
			this.m__2007 = flag;
		}
	}

	public bool IsScreenMirrorVisible => this.m__00A0 != null;

	public BackgroundRunnerManager _BGRunnerManager
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = backgroundRunnerManager;
		}
	}

	public _2024()
	{
		int num = 5;
		List<string> list = new List<string>(num);
		CollectionsMarshal.SetCount(list, num);
		Span<string> span = CollectionsMarshal.AsSpan(list);
		int num2 = 0;
		span[num2] = "Random";
		num2++;
		span[num2] = "Google";
		num2++;
		span[num2] = "LGE";
		num2++;
		span[num2] = "Samsung";
		span[num2 + 1] = "Sony";
		this.m__2003 = list;
		this._00A0 = new List<AndroidCountry>();
		this.m__2004 = new List<string>();
		this.m__2005 = new List<string>();
		num2 = 4;
		List<string> list2 = new List<string>(num2);
		CollectionsMarshal.SetCount(list2, num2);
		span = CollectionsMarshal.AsSpan(list2);
		num = 0;
		span[num] = "13";
		num++;
		span[num] = "12";
		num++;
		span[num] = "11";
		span[num + 1] = "10";
		this.m__2006 = list2;
		this.m__2007 = new List<string>();
		this.m__204E = "US";
		this.m__204F = "T-Mobile";
		this.m__2050 = "Random";
		this.m__2051 = string.Empty;
		this._2052 = string.Empty;
		this._2053 = "browserleaks.com";
		this.m__00A0 = new ConcurrentQueue<BackupData>();
		this.m__2004 = true;
		this.m__2054 = string.Empty;
		this.m__00A0 = new AutoLeadConfigs();
		this.m__00A0 = new List<OfferItems>();
		this.m__00A0 = new ConcurrentDictionary<string, BackupAssignment>(StringComparer.OrdinalIgnoreCase);
		this.m__00A0 = new AutoRRSConfigs();
		this.m__00A0 = new global::_1680._205D();
		this.m__1680 = new global::_1680._205D();
		this.m__00A0 = new Dictionary<string, (int, int)>();
		this.m__00A0 = new Dictionary<string, SftpClient>();
		this.m__2058 = string.Empty;
		this.m__1680 = DateTime.MinValue;
		this.m__2000 = DateTime.MinValue;
		this.m__2001 = DateTime.MinValue;
		base._002Ector();
		_1680_2053();
		MainInstance = this;
		base.StartPosition = FormStartPosition.CenterScreen;
		base.KeyPreview = true;
		this.m__00A0 = new ActionBlock<(string, byte[])>(async delegate((string DeviceAddress, byte[] ImgBytes) item)
		{
			await _00A0(item.DeviceAddress, item.ImgBytes);
		}, new ExecutionDataflowBlockOptions
		{
			MaxDegreeOfParallelism = 3,
			BoundedCapacity = 30,
			EnsureOrdered = false
		});
		this.m__00A0 = global::_1680._206D.SocketInstance;
	}

	private void _2013()
	{
		try
		{
			_MainSocketManager._00A0(delegate(object? sender, global::_1680._3000 P_1)
			{
				_00A0(sender, P_1);
			});
			_MainSocketManager._00A0(delegate(object? sender, global::_2000._00A0 P_1)
			{
				_00A0(sender, P_1);
			});
			_MainSocketManager._00A0(async delegate(object? sender, global::_1680._206E P_1)
			{
				await _00A0(sender, P_1);
			});
			_MainSocketManager._00A0(delegate(object? sender, global::_1680._206F P_1)
			{
				this.m__00A0.Post((P_1.IPAddress, P_1.ImageBytes));
			});
			global::_00A0._2035._00A0(delegate(object? sender, global::_00A0._2032 P_1)
			{
				_00A0(sender, P_1);
			});
		}
		catch (Exception ex)
		{
			_00A0("StartingInitDefault: " + ex.Message);
		}
		try
		{
			this.m__00A0?._00A0("[Init] Preparing...");
			_2014();
			_MsgHandler = new global::_00A0._204D(this);
			_iOSFunctions = new global::_1680._202A
			{
				_MainInterface = this
			};
			_ADBFunctions = new global::_1680._2024
			{
				_MainInterface = this
			};
			_ScriptExec = new global::_1680._2048
			{
				_MainInterface = this
			};
			_KidsUtilities = new global::_1680._2003
			{
				_MainInterfaceUpdate = this
			};
			_AutomationMan = new global::_00A0._202D
			{
				_MainUIInterface = this
			};
			_DeviceUIControl = new global::_1680._2006();
			DG_UI_Manager = new global::_1680._2005(this.m__00A0);
			this.m__00A0 = new global::_00A0._2003(30, _00A0);
			this.m__00A0 = new global::_2000._2000();
			this.m__2002.ListViewItemSorter = this.m__00A0;
			global::_1680._200B._00A0(this.m__2002);
			global::_1680._200B._00A0(this.m__2005);
			global::_1680._200B._00A0(this.m__2004);
			global::_1680._200B._00A0(this.m__2008);
			global::_1680._200B._00A0(this.m__1680);
			_2015();
			this.m__00A0?._00A0("[Init] Preparing Components...");
			Task.Run(async delegate
			{
				await _2022();
			});
		}
		catch (Exception ex2)
		{
			global::_1680._00A0._00A0("Lỗi khởi tạo: " + ex2.Message);
			System.Windows.Forms.MessageBox.Show("Lỗi khởi tạo: " + ex2.Message, "Lỗi", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
		finally
		{
			this.m__00A0?._00A0();
		}
	}

	private static void _2014()
	{
		if (!File.Exists(Path.Combine(Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData"), "agreement.dat")))
		{
			using (global::_00A0._2027 _2027 = new global::_00A0._2027())
			{
				_2027.ShowDialog();
				_ = 1;
			}
		}
	}

	private void _2015()
	{
		this.m__00A0 = new global::_2000._2004();
		base.Controls.Add(this.m__00A0);
		this.m__00A0.BringToFront();
	}

	private void _00A0(object P_0, EventArgs P_1)
	{
		_2013();
	}

	private async Task _2022()
	{
		Interlocked.Increment(ref this.m__2004);
		try
		{
			List<(string, Func<Task>)> list = new List<(string, Func<Task>)>
			{
				("Init Database", delegate
				{
					_2027();
					return Task.CompletedTask;
				}),
				("Load Other Settings", delegate
				{
					_202D();
					return Task.CompletedTask;
				}),
				("Load Common Settings", delegate
				{
					_202B();
					return Task.CompletedTask;
				}),
				("Load Public IP", delegate
				{
					_202F();
					return Task.CompletedTask;
				}),
				("Load Gateway IP", delegate
				{
					_2032();
					return Task.CompletedTask;
				}),
				("Load Shifter Config", delegate
				{
					_2049();
					return Task.CompletedTask;
				}),
				("Load PyProxy Config", delegate
				{
					_2050();
					return Task.CompletedTask;
				}),
				("Load 922 Config", delegate
				{
					_204E();
					return Task.CompletedTask;
				}),
				("Load Luminati Config", delegate
				{
					_2052();
					return Task.CompletedTask;
				}),
				("Load LTEProxy Config", delegate
				{
					_2054();
					return Task.CompletedTask;
				}),
				("Load TimeZone", async delegate
				{
					await _205C();
				}),
				("Load Carrier", async delegate
				{
					await _205D();
				}),
				("Load Country Code", async delegate
				{
					await _205F();
				}),
				("Load Language Code", async delegate
				{
					await _2060();
				}),
				("Load OS Versions", async delegate
				{
					await _2061();
				}),
				("Load Names", delegate
				{
					_1680_2011();
					return Task.CompletedTask;
				}),
				("Load Proxy Country List", delegate
				{
					_2048();
					return Task.CompletedTask;
				}),
				("Load AutoLead Configs", async delegate
				{
					await _1680_2001();
				}),
				("Load AutoRRS Configs", async delegate
				{
					await _1680_2008();
				}),
				("Load Icons", delegate
				{
					_2036();
					return Task.CompletedTask;
				}),
				("Load Other Images", delegate
				{
					_1680_202A();
					return Task.CompletedTask;
				}),
				("Reset UI", delegate
				{
					_2047();
					return Task.CompletedTask;
				}),
				("Reset UI RRS", async delegate
				{
					if (base.InvokeRequired)
					{
						await Invoke((Func<Task>)async delegate
						{
							await _1680_204C();
						});
					}
					else
					{
						await _1680_204C();
					}
				}),
				("Start Screenshot Listen", delegate
				{
					int num2 = cmSettings.ScreenCapListenPort;
					if (num2 < 8080)
					{
						num2 = 8080;
					}
					global::_00A0._204E.Instance._00A0(num2);
					return Task.CompletedTask;
				}),
				("Start Telegram Pool", delegate
				{
					TelegramReportPool.Start();
					return Task.CompletedTask;
				}),
				("Init Workflow Tab", async delegate
				{
					await _1680_2033();
				}),
				("Init AirPlay Host", async delegate
				{
					await _1680_2035();
				}),
				("Set Notification", delegate
				{
					_2024();
					return Task.CompletedTask;
				})
			};
			_ = list.Count;
			int num = 0;
			foreach (var item in list)
			{
				try
				{
					this.m__00A0?._1680("[Init] " + item.Item1 + "...");
					await item.Item2();
				}
				catch (Exception ex)
				{
					global::_1680._00A0._00A0("Task '" + item.Item1 + "' failed: " + ex.Message);
				}
				finally
				{
					num++;
				}
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			Interlocked.Decrement(ref this.m__2004);
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private void _2024()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private static async Task _1680(string P_0, string P_1)
	{
		using HttpClient httpClient = new HttpClient();
		await httpClient.GetByteArrayAsync(P_0);
	}

	private static async Task _2025()
	{
		string text = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "Data");
		if (!Directory.Exists(text))
		{
			Console.WriteLine("Initial data missing. Downloading...");
			await _1680("https://your-server.com/default_data.zip", text);
		}
	}

	private Task _2027()
	{
		try
		{
			string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
			Kids_DataDir = Path.Combine(folderPath, "KidsData");
			global::_00A0._204C._00A0(Kids_DataDir);
			if (!Directory.Exists(Kids_DataDir))
			{
				Directory.CreateDirectory(Kids_DataDir);
			}
			PathCustomData = Path.Combine(Kids_DataDir, "CustomData");
			if (!Directory.Exists(PathCustomData))
			{
				Directory.CreateDirectory(PathCustomData);
			}
			PathDebFolder = Path.Combine(Kids_DataDir, "DebsFolder");
			if (!Directory.Exists(PathDebFolder))
			{
				Directory.CreateDirectory(PathDebFolder);
			}
			AutomationPath = Path.Combine(Kids_DataDir, "Automation");
			if (!Directory.Exists(AutomationPath))
			{
				Directory.CreateDirectory(AutomationPath);
			}
			ScriptTmpPath = Path.Combine(Kids_DataDir, "ScriptTemp");
			if (!Directory.Exists(ScriptTmpPath))
			{
				Directory.CreateDirectory(ScriptTmpPath);
			}
			string path = Path.Combine(Kids_DataDir, "RRS");
			if (!Directory.Exists(path))
			{
				Directory.CreateDirectory(path);
			}
			Path_ScreenShots = Path.Combine(Kids_DataDir, "ScreenShots");
			if (!Directory.Exists(Path_ScreenShots))
			{
				Directory.CreateDirectory(Path_ScreenShots);
			}
			Path_IPAFiles = Path.Combine(Kids_DataDir, "IPAFiles");
			if (!Directory.Exists(Path_IPAFiles))
			{
				Directory.CreateDirectory(Path_IPAFiles);
			}
			deviceData = Path.Combine(Kids_DataDir, "DeviceConfigs");
			pathFakeOptions = Path.Combine(deviceData, "FakeinfoChecked.json");
			pathTimeZone = Path.Combine(deviceData, "TimeZone.txt");
			string text = Path.Combine(Kids_DataDir, "TxtConfigs");
			pathDB = Path.Combine(text, "CommonSettings.txt");
			pathOtherSettings = Path.Combine(text, "OtherSettings.json");
			pathCountryList = Path.Combine(text, "CountryList.txt");
			PathShifter = Path.Combine(text, "Shifter.json");
			pathConfigs_922 = Path.Combine(text, "922Configs.txt");
			pathConfigs_PyProxy = Path.Combine(text, "PyProxyConfigs.txt");
			pathConfigs_LumiProxy = Path.Combine(text, "LumiProxyConfigs.txt");
			pathConfigs_LTEProxy = Path.Combine(text, "LTEProxyConfigs.txt");
			AutoRRSConfigsSavePath = Path.Combine(text, "AutoRRSConfigs.json");
			AutoleadConfigsSavePath = Path.Combine(text, "AutoleadConfigs.json");
			if (!File.Exists(pathTimeZone) || !File.Exists(pathDB) || !File.Exists(AutoleadConfigsSavePath) || !File.Exists(AutoRRSConfigsSavePath))
			{
				_00A0(Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "DeviceConfigs"), deviceData, true);
				_00A0(Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "TxtConfigs"), text, true);
			}
		}
		catch (Exception ex)
		{
			global::_1680._00A0._00A0("InitDefaultDatabase: " + ex.Message);
		}
		return Task.CompletedTask;
	}

	protected override void OnFormClosing(FormClosingEventArgs P_0)
	{
		this.m__00A0?._00A0("Releasing all environments...");
		try
		{
			global::_2000._2024.m__00A0?.DisposeAsync();
			this.m__00A0?.Dispose();
			_MainSocketManager._00A0();
			global::_1680._2028._00A0();
			global::_1680._2029._00A0();
		}
		catch (Exception ex)
		{
			global::_1680._00A0._00A0("[SharedApiClient] Error: " + ex.Message);
		}
		try
		{
			if (this.m__00A0 != null)
			{
				this.m__00A0.StopAirplayHandle();
				this.m__00A0.Dispose();
				this.m__00A0 = null;
			}
			this.m__00A0?.Complete();
			this.m__00A0?.Completion.Wait(TimeSpan.FromSeconds(5.0));
		}
		catch (Exception ex2)
		{
			global::_1680._00A0._00A0("[_MachineScreenMirror] Error: " + ex2.Message);
		}
		try
		{
			TelegramReportPool.StopAsync().Wait(TimeSpan.FromSeconds(10.0));
		}
		catch (Exception ex3)
		{
			global::_1680._00A0._00A0("[TelegramReportPool] Error: " + ex3.Message);
		}
		try
		{
			_1680_2047();
		}
		catch (Exception ex4)
		{
			global::_1680._00A0._00A0("[CleanupWorkflow] Error: " + ex4.Message);
		}
		try
		{
			global::_00A0._2051.Instance._1680().Wait(TimeSpan.FromSeconds(3.0));
		}
		catch (Exception ex5)
		{
			global::_1680._00A0._00A0("[StopAirPlayHostAsync] Error: " + ex5.Message);
		}
		try
		{
			global::_00A0._2053.Instance._1680();
		}
		catch (Exception ex6)
		{
			global::_1680._00A0._00A0("[UnregisterWorkflow] Error: " + ex6.Message);
		}
		try
		{
			global::_00A0._206E._00A0().Wait();
		}
		catch (Exception ex7)
		{
			global::_1680._00A0._00A0("[MultiTxtLineQueueManager] Error: " + ex7.Message);
		}
		try
		{
			global::_00A0._2059._1680().Wait(TimeSpan.FromSeconds(10.0));
		}
		catch (Exception ex8)
		{
			global::_1680._00A0._00A0("[FileAppendPool] Error: " + ex8.Message);
		}
		try
		{
			this.m__00A0.Dispose();
			this.m__00A0 = null;
		}
		catch (Exception ex9)
		{
			global::_1680._00A0._00A0("[_TransferManagerTimer] Error: " + ex9.Message);
		}
		try
		{
			global::_1680._2011._1680();
		}
		catch (Exception ex10)
		{
			global::_1680._00A0._00A0("[StopAllBridges] Error: " + ex10.Message);
		}
		try
		{
			this.m__00A0?.Cancel();
			this.m__00A0?.Dispose();
			this.m__00A0 = null;
			global::_00A0._204E.Instance._1680();
		}
		catch (Exception ex11)
		{
			global::_1680._00A0._00A0("[StopHttpServer] Error: " + ex11.Message);
		}
		if (this.m__00A0 != null && this.m__00A0.Count > 0)
		{
			foreach (SftpClient value in this.m__00A0.Values)
			{
				if (value.IsConnected)
				{
					value.Disconnect();
					value.Dispose();
				}
			}
			this.m__00A0.Clear();
		}
		try
		{
			_1680_2051();
		}
		catch (Exception ex12)
		{
			global::_1680._00A0._00A0("[StopRRSchedule] Error: " + ex12.Message);
		}
		try
		{
			if (this.m__00A0 != null)
			{
				this.m__00A0.Tick -= _2000_2002;
				this.m__00A0.Stop();
				this.m__00A0.Dispose();
				this.m__00A0 = null;
			}
			BackupData result;
			while (this.m__00A0.TryDequeue(out result))
			{
				if (this.m__2002 != null && !this.m__2002.IsDisposed)
				{
					_1680(result);
				}
			}
		}
		catch (Exception ex13)
		{
			global::_1680._00A0._00A0("[FormClosing] Error: " + ex13.Message);
		}
		this.m__00A0?._00A0();
		MainInstance = null;
		base.OnFormClosing(P_0);
	}

	private async Task _00A0(string P_0, byte[] P_1)
	{
		if (P_1 == null || P_1.Length == 0)
		{
			global::_00A0._204E.Instance._00A0(P_0, "Empty image data");
			return;
		}
		try
		{
			this.m__00A0[P_0] = P_1;
			global::_00A0._204E.Instance._00A0(P_0, P_1);
			if (!base.IsDisposed && base.IsHandleCreated)
			{
				global::_2000._2024 obj = this;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 2);
				defaultInterpolatedStringHandler.AppendLiteral("[ScreenShot] received: ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(", ");
				defaultInterpolatedStringHandler.AppendFormatted(P_1.Length / 1024);
				defaultInterpolatedStringHandler.AppendLiteral(" KB");
				obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			global::_00A0._204E.Instance._00A0(P_0, ex.Message);
		}
	}

	private static void _00A0(string P_0, string P_1, bool P_2 = true)
	{
		if (Directory.Exists(P_0))
		{
			Directory.CreateDirectory(P_1);
			string[] files = Directory.GetFiles(P_0);
			foreach (string text in files)
			{
				string destFileName = Path.Combine(P_1, Path.GetFileName(text));
				File.Copy(text, destFileName, P_2);
			}
			files = Directory.GetDirectories(P_0);
			foreach (string text2 in files)
			{
				string text3 = Path.Combine(P_1, Path.GetFileName(text2));
				_00A0(text2, text3, P_2);
			}
		}
	}

	private static async Task<string> _2028()
	{
		UpdateInfo updateInfo = await new UpdateManager(new GithubSource("https://github.com/kidsauto/KidsDeviceManager", null, prerelease: false)).CheckForUpdatesAsync();
		if (updateInfo == null)
		{
			return "";
		}
		return updateInfo.TargetFullRelease.Version.ToString();
	}

	public async Task _2029()
	{
		_ = 1;
		try
		{
			UpdateManager updateManager = new UpdateManager(new GithubSource("https://github.com/kidsauto/KidsDeviceManager", null, prerelease: false));
			UpdateInfo updateInfo = await updateManager.CheckForUpdatesAsync();
			if (updateInfo != null)
			{
				double value = (double)updateInfo.TargetFullRelease.Size / 1048576.0;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(100, 2);
				defaultInterpolatedStringHandler.AppendLiteral("New versions: ");
				defaultInterpolatedStringHandler.AppendFormatted(updateInfo.TargetFullRelease.Version);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("Update size: ");
				defaultInterpolatedStringHandler.AppendFormatted(value, "N2");
				defaultInterpolatedStringHandler.AppendLiteral(" MB\n\n");
				defaultInterpolatedStringHandler.AppendLiteral("Bạn muốn cài đặt bản cập nhật không?\n");
				defaultInterpolatedStringHandler.AppendLiteral("Tiến trình có thể mất 5 phút.!");
				if (System.Windows.Forms.MessageBox.Show(defaultInterpolatedStringHandler.ToStringAndClear(), "Update", MessageBoxButtons.YesNo) == DialogResult.Yes)
				{
					_00A0("Đang tải bản cập nhật, vui lòng không sử dụng tool...", (System.Drawing.Color?)null);
					await updateManager.DownloadUpdatesAsync(updateInfo);
					_00A0("Đang cài đặt, vui lòng đừng ngứa tay...", (System.Drawing.Color?)null);
					updateManager.ApplyUpdatesAndRestart(updateInfo);
				}
				else
				{
					_00A0("Không có bản cập nhật.", (System.Drawing.Color?)null);
				}
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Ex: " + ex.Message, "Warning", MessageBoxButtons.OK);
		}
	}

	private async void _1680(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_2012.Enabled = false;
			await _2029();
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2012.Enabled = true;
		}
	}

	public void _00A0(string P_0)
	{
		_ = global::_2000._2024.m__1680;
	}

	private async void _00A0(object P_0)
	{
		try
		{
			foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
			{
				if (item.Cells["col_curRRS"].Value != null)
				{
					string.IsNullOrEmpty(item.Cells["col_curRRS"].Value.ToString());
				}
			}
		}
		catch (Exception)
		{
			this.m__00A0.Change(TimeSpan.FromSeconds(30.0), TimeSpan.FromSeconds(30.0));
		}
	}

	private void _00A0(object P_0, global::_00A0._2032 P_1)
	{
		global::_2006._2048 device = P_1.Device;
		global::_1680._205B newStatus = P_1.NewStatus;
		device.Status = newStatus;
		if (device.IsSelected)
		{
			_202A(device);
		}
	}

	private void _202A()
	{
		Action action = delegate
		{
			this.m__2024.BeginUpdate();
			this.m__2024.Items.Clear();
			foreach (KeyValuePair<int, string> item in global::_2000._2024.m__00A0)
			{
				if (!string.IsNullOrEmpty(item.Value))
				{
					this.m__2024.Items.Add(item.Value);
				}
			}
			if (oSettings.DefaultProxyIndex != -1)
			{
				this.m__2024.SelectedIndex = oSettings.DefaultProxyIndex;
			}
			this.m__2024.EndUpdate();
		};
		if (this.m__2024.InvokeRequired)
		{
			this.m__2024.BeginInvoke(action);
		}
		else
		{
			action();
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async void _202B()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private async Task _2022(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		CommonSettings commonSettings = null;
		CommonSettings commonSettings2 = await _2032(P_0);
		if (commonSettings2 != null)
		{
			CommonSettings commonSettings3 = commonSettings2;
			commonSettings = commonSettings3;
		}
		if (commonSettings == null)
		{
			return;
		}
		await global::_00A0._2056._2000(delegate
		{
			try
			{
				this.m__2014.Text = commonSettings.AccountName;
			}
			catch (Exception ex)
			{
				_00A0("LoadCommonSettings: " + ex.Message);
			}
		}, this);
	}

	private async Task _202C()
	{
		try
		{
			if (!File.Exists(pathDB))
			{
				File.CreateText(pathDB);
			}
			if (cmSettings != null)
			{
				string contents = JsonConvert.SerializeObject(cmSettings);
				await File.WriteAllTextAsync(pathDB, contents);
			}
		}
		catch (Exception ex)
		{
			_00A0("SaveDB: " + ex.Message);
		}
	}

	private async void _202D()
	{
		if (File.Exists(pathOtherSettings))
		{
			try
			{
				oSettings = JsonConvert.DeserializeObject<OtherSettings>(await File.ReadAllTextAsync(pathOtherSettings));
			}
			catch (Exception)
			{
				oSettings = new OtherSettings();
			}
		}
		if (oSettings == null)
		{
			oSettings = new OtherSettings();
		}
		try
		{
			this.m__2000.Value = oSettings.WipeTimeOut;
			this.m__2005.Value = oSettings.RRSTimeOut;
			_202A();
		}
		catch (Exception)
		{
		}
	}

	private async Task _202E()
	{
		try
		{
			if (!File.Exists(pathOtherSettings))
			{
				File.CreateText(pathOtherSettings);
			}
			if (cmSettings != null)
			{
				string contents = JsonConvert.SerializeObject(oSettings);
				await File.WriteAllTextAsync(pathOtherSettings, contents);
			}
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private void _00A0(object P_0, global::_1680._3000 P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public void _00A0(string P_0, string P_1)
	{
		try
		{
			if (!global::_1680._205E.Instance._00A0(P_0, out global::_2006._2048 device) || device == null)
			{
				_00A0("No DeviceExecution registered for IP " + P_0);
			}
			else
			{
				if (device == null)
				{
					return;
				}
				device._00A0();
				_MainSocketManager._00A0(P_0);
				if (device.AutoReconnect)
				{
					Task.Run(async delegate
					{
						DG_UI_Manager._00A0(P_0, "[Disconnected] - Reconnectting...", System.Drawing.Color.DarkRed, null);
						DG_UI_Manager._00A0(P_0, System.Drawing.Color.Black, System.Drawing.Color.Yellow);
						await Task.Delay(TimeSpan.FromSeconds(5.0));
						try
						{
							if (device.CtsConnection != null)
							{
								device.CtsConnection.Cancel();
								await Task.Delay(3000);
								device.CtsConnection?.Dispose();
								device.CtsConnection = null;
							}
						}
						catch (Exception)
						{
						}
						device.CtsConnection = new CancellationTokenSource();
						await _2003(device);
					});
				}
				else
				{
					device._2000();
					DG_UI_Manager._00A0(P_0, "[Disconnected] - " + P_1, System.Drawing.Color.DarkRed, null);
					DG_UI_Manager._00A0(P_0, System.Drawing.Color.White, System.Drawing.Color.DarkRed);
				}
			}
		}
		catch (Exception ex)
		{
			_00A0("HandleDeviceDisconnection error: " + ex.Message);
		}
	}

	private void _00A0(object P_0, global::_2000._00A0 P_1)
	{
		string ipAddress = P_1.IpAddress;
		if (!string.IsNullOrEmpty(ipAddress))
		{
			_00A0(ipAddress, P_1.Reason);
		}
	}

	private async Task _00A0(object P_0, global::_1680._206E P_1)
	{
		string receivedData = P_1.ReceivedData;
		string ipAddress = P_1.IpAddress;
		if (string.IsNullOrEmpty(ipAddress))
		{
			return;
		}
		try
		{
			if (!global::_1680._205E.Instance._00A0(ipAddress, out global::_2006._2048 device) || device == null)
			{
				_00A0("No DeviceExecution registered for IP " + ipAddress, (System.Drawing.Color?)null);
				return;
			}
			if (string.IsNullOrEmpty(receivedData) || receivedData.Equals("Disconnected", StringComparison.OrdinalIgnoreCase))
			{
				_00A0(ipAddress, "Received disconnected message from device");
				return;
			}
			if (_MsgHandler == null)
			{
				_MsgHandler = new global::_00A0._204D(this);
			}
			await _MsgHandler._00A0(ipAddress, P_1.RawBytes);
		}
		catch (SocketException ex)
		{
			_00A0("Error in SocketDataReceived for " + ipAddress + ": " + ex.Message, (System.Drawing.Color?)null);
			_00A0(ipAddress, "Device error: " + ex.Message);
		}
		catch (Exception ex2)
		{
			_00A0("SocketDataReceived error for " + ipAddress + ": " + ex2.Message, (System.Drawing.Color?)null);
		}
	}

	private async void _202F()
	{
		string text = await global::_1680._2003._00A0();
		if (!string.IsNullOrEmpty(text))
		{
			await global::_00A0._2056._00A0(this.m__2005, text);
		}
	}

	private async void _2032()
	{
		string text = global::_1680._204A._2001();
		if (!string.IsNullOrEmpty(text) && global::_1680._204A._2002(text))
		{
			await global::_00A0._2056._00A0(this.m__2015, text);
		}
	}

	public async void _00A0(global::_2006._2048 P_0, DeviceProxy P_1)
	{
		_ = 2;
		try
		{
			if (P_0 != null)
			{
				global::_2000._2024 obj = this;
				string text;
				if (P_1 == null)
				{
					text = "";
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(4, 3);
					defaultInterpolatedStringHandler.AppendLiteral("(");
					defaultInterpolatedStringHandler.AppendFormatted(P_1.ProxyCode);
					defaultInterpolatedStringHandler.AppendLiteral(") ");
					defaultInterpolatedStringHandler.AppendFormatted(P_1.IP);
					defaultInterpolatedStringHandler.AppendLiteral(":");
					defaultInterpolatedStringHandler.AppendFormatted(P_1.Port);
					text = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				await obj._00A0(P_0, P_1, text);
				await _1680(P_0, P_1);
				if (!cmSettings.AllowUseDuplicateProxy && P_1 != null && P_1.SQL_ID != -1)
				{
					await _00A0(P_1.SQL_ID, P_1.Enabled);
				}
				P_0._DeviceProxy = P_1;
			}
		}
		catch (Exception ex)
		{
			_00A0("resetDeviceProxyData: " + ex.Message);
		}
	}

	public async void _2001(global::_2006._2048 P_0)
	{
		_ = 2;
		try
		{
			DeviceProxy deviceProxy = P_0._DeviceProxy;
			if (deviceProxy != null && deviceProxy.SQL_ID != -1)
			{
				await _00A0(deviceProxy.SQL_ID, false);
			}
			await _2035(P_0);
			await _00A0(P_0, null, string.Empty);
			P_0.CtsAutoProxy?.Cancel();
			P_0.ProxyRefreshURL = null;
			P_0._DeviceProxy = null;
		}
		catch (Exception ex)
		{
			_00A0("resetDeviceProxyData: " + ex.Message);
		}
	}

	private async Task _00A0(ListView P_0, bool P_1 = false)
	{
		if (P_0 == null)
		{
			return;
		}
		if (P_0 != null && P_0.InvokeRequired)
		{
			P_0.Invoke(async delegate
			{
				await _00A0(P_0, P_1);
			});
			return;
		}
		ListView listView = P_0;
		if (listView == null || listView.SelectedItems.Count != 1)
		{
			return;
		}
		ListViewItem listViewItem = P_0.SelectedItems[0];
		if (P_0 == this.m__2003)
		{
			listViewItem.SubItems[1].Text = "...";
			listViewItem.SubItems[5].Text = "...";
			listViewItem.ForeColor = System.Drawing.Color.Gray;
		}
		else
		{
			listViewItem.SubItems[1].Text = "...";
			listViewItem.SubItems[4].Text = "...";
			listViewItem.ForeColor = System.Drawing.Color.Gray;
		}
		listViewItem.Selected = false;
		DeviceProxy deviceProxy = new DeviceProxy();
		if (listViewItem.Tag is DeviceProxy deviceProxy2)
		{
			this.m__00A0["ManualProxy"] = new DeviceProxy(deviceProxy2);
			deviceProxy = deviceProxy2;
		}
		else
		{
			string text = listViewItem.SubItems[2].Text;
			if (P_0 == this.m__2003 && P_1)
			{
				text = listViewItem.SubItems[3].Text;
			}
			string[] array = text.Split(':');
			if (array.Length == 0)
			{
				return;
			}
			deviceProxy.ProxyCode = 1;
			deviceProxy.ProxyType = "ManualProxy";
			deviceProxy.IP = array[0];
			deviceProxy.Port = array[1];
			if (array.Length == 4)
			{
				this.m__00A0["ManualProxy"].UserID = array[2] ?? string.Empty;
				this.m__00A0["ManualProxy"].UserPass = array[3] ?? string.Empty;
			}
		}
		await global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo, async delegate(CancellationToken cancellationToken)
		{
			if (deviceProxy != null)
			{
				deviceProxy._Sock5 = P_1;
				(bool, string, string) obj = await new global::_1680._2035
				{
					_MainInterface = this
				}._1680(deviceProxy, cancellationToken);
				string item = obj.Item2;
				string item2 = obj.Item3;
				if (P_0 == this.m__2003)
				{
					if (!item2.Equals("Unknow"))
					{
						listViewItem.SubItems[1].Text = item;
						listViewItem.SubItems[5].Text = item2;
						listViewItem.ForeColor = System.Drawing.Color.DarkGreen;
					}
					else
					{
						listViewItem.SubItems[1].Text = item;
						listViewItem.SubItems[5].Text = "Proxy Death";
						listViewItem.ForeColor = System.Drawing.Color.DarkRed;
					}
					listViewItem.Selected = false;
				}
				else
				{
					if (!item2.Equals("Unknow"))
					{
						listViewItem.SubItems[1].Text = item;
						listViewItem.SubItems[4].Text = item2;
						listViewItem.ForeColor = System.Drawing.Color.DarkGreen;
					}
					else
					{
						listViewItem.SubItems[1].Text = item;
						listViewItem.SubItems[4].Text = "Proxy Death";
						listViewItem.ForeColor = System.Drawing.Color.DarkRed;
					}
					listViewItem.Selected = false;
				}
			}
		}, 12);
	}

	private async void _2000(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		string text = this.m__2014.Text;
		if (string.IsNullOrEmpty(text))
		{
			return;
		}
		if (cmSettings == null)
		{
			cmSettings = new CommonSettings();
		}
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			CommonSettings commonSettings = await _2032(_2048);
			if (commonSettings == null)
			{
				commonSettings = cmSettings;
			}
			commonSettings.AccountName = text;
			await _00A0(_2048, commonSettings);
		}
		else
		{
			cmSettings.AccountName = text;
			await _202C();
		}
	}

	private void _00A0(object P_0, KeyPressEventArgs P_1)
	{
		if (!char.IsControl(P_1.KeyChar) && !char.IsDigit(P_1.KeyChar) && P_1.KeyChar != '.')
		{
			P_1.Handled = true;
		}
	}

	private void _00A0(object P_0, KeyEventArgs P_1)
	{
		if (P_1.KeyCode == Keys.Return)
		{
			string text = this.m__2000.Text;
			if (global::_1680._204A._2002(text))
			{
				this.m__00A0["iOS"] = text;
				this.m__00A0["Android"] = string.Empty;
				_2010((object)null, (EventArgs)null);
			}
			P_1.Handled = true;
		}
	}

	private void _2001(object P_0, EventArgs P_1)
	{
		this.m__00A0["iOS"] = this.m__2000.Text;
	}

	private void _2002(object P_0, EventArgs P_1)
	{
		this.m__00A0["Android"] = string.Empty;
	}

	private void _2003(object P_0, EventArgs P_1)
	{
		string text = this.m__2000.Text;
		if (text == string.Empty || text == "...")
		{
			this.m__2000.Text = global::_1680._204A._2002().ToString();
		}
	}

	private void _2004(object P_0, EventArgs P_1)
	{
		if (global::_1680._204A._2002(this.m__2005.Text))
		{
			cmSettings.PublicIpv4 = this.m__2005.Text;
		}
	}

	private async void _2005(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			string text = this.m__2015.Text;
			if (global::_1680._204A._2002(text))
			{
				cmSettings.DefaultGateway = text;
				await _202C();
			}
		}
	}

	private async void _2006(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		int num = (int)this.m__2009.Value;
		if (num < 8080)
		{
			return;
		}
		cmSettings.ScreenCapListenPort = num;
		await _202C();
		this.m__00A0?.Cancel();
		this.m__00A0 = new CancellationTokenSource();
		try
		{
			await Task.Delay(5000, this.m__00A0.Token);
			global::_00A0._204E.Instance._1680();
			await Task.Delay(1000, this.m__00A0.Token);
			global::_00A0._204E.Instance._00A0(num);
		}
		catch (TaskCanceledException)
		{
		}
	}

	private void _1680(string P_0, System.Drawing.Color? P_1)
	{
		try
		{
			if (this.m__00A0 == null || this.m__00A0.IsDisposed || base.IsDisposed || !base.IsHandleCreated)
			{
				return;
			}
			string value = DateTime.Now.ToString("HH:mm:ss");
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 3);
			defaultInterpolatedStringHandler.AppendLiteral("[");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral("] ");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			defaultInterpolatedStringHandler.AppendFormatted(Environment.NewLine);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			if (P_1.HasValue)
			{
				this.m__00A0.SelectionStart = this.m__00A0.TextLength;
				this.m__00A0.SelectionLength = 0;
				this.m__00A0.SelectionColor = P_1.Value;
			}
			this.m__00A0.AppendText(text);
			this.m__00A0.SelectionStart = this.m__00A0.Text.Length;
			this.m__00A0.ScrollToCaret();
			if (this.m__00A0.Lines.Length > 500)
			{
				bool readOnly = this.m__00A0.ReadOnly;
				this.m__00A0.ReadOnly = false;
				int firstCharIndexFromLine = this.m__00A0.GetFirstCharIndexFromLine(100);
				if (firstCharIndexFromLine > 0)
				{
					this.m__00A0.Select(0, firstCharIndexFromLine);
					this.m__00A0.SelectedText = "";
				}
				this.m__00A0.ReadOnly = readOnly;
			}
		}
		catch
		{
		}
	}

	public void _00A0(string P_0, System.Drawing.Color? P_1 = null)
	{
		if (this.m__00A0 == null || this.m__00A0.IsDisposed || string.IsNullOrWhiteSpace(P_0))
		{
			return;
		}
		try
		{
			if (base.IsDisposed || !base.IsHandleCreated)
			{
				return;
			}
			if (this.m__00A0.InvokeRequired)
			{
				SynchronizationContext current = SynchronizationContext.Current;
				if (current != null)
				{
					current.Post(delegate
					{
						_1680(P_0, P_1);
					}, null);
				}
				else
				{
					this.m__00A0.BeginInvoke(delegate
					{
						_1680(P_0, P_1);
					});
				}
			}
			else
			{
				_1680(P_0, P_1);
			}
		}
		catch
		{
		}
	}

	private void _00A0(bool P_0)
	{
		this.m__00A0.SuspendLayout();
		if (P_0)
		{
			this.m__00A0.Controls.Add(this.m__1680, 1, 0);
			this.m__00A0.Controls.Add(this.m__2004, 1, 1);
		}
		else
		{
			this.m__00A0.Controls.Remove(this.m__1680);
			this.m__00A0.Controls.Remove(this.m__2004);
		}
		this.m__00A0.AutoScroll = false;
		this.m__00A0.AutoScrollPosition = new System.Drawing.Point(0, 0);
		this.m__00A0.ResumeLayout();
		this.m__00A0.PerformLayout();
	}

	private void _1680(int P_0, bool P_1)
	{
		this.m__00A0.SuspendLayout();
		for (int i = 0; i < this.m__00A0.ColumnCount; i++)
		{
			Control controlFromPosition = this.m__00A0.GetControlFromPosition(i, P_0);
			if (controlFromPosition != null)
			{
				controlFromPosition.Visible = P_1;
			}
		}
		this.m__00A0.ResumeLayout();
	}

	private void _2007(object P_0, EventArgs P_1)
	{
		Action action = delegate
		{
			string text = this.m__1680_2032.Text;
			if (string.IsNullOrEmpty(text))
			{
				return;
			}
			try
			{
				this.m__1680_2032.Enabled = false;
				Rectangle workingArea = Screen.PrimaryScreen.WorkingArea;
				int width = workingArea.Width;
				int height = workingArea.Height;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(17, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Working Area: ");
				defaultInterpolatedStringHandler.AppendFormatted(width);
				defaultInterpolatedStringHandler.AppendLiteral(" x ");
				defaultInterpolatedStringHandler.AppendFormatted(height);
				Console.WriteLine(defaultInterpolatedStringHandler.ToStringAndClear());
				AutoSize = true;
				base.AutoSizeMode = AutoSizeMode.GrowAndShrink;
				if (text.Equals("Hide"))
				{
					base.FormBorderStyle = FormBorderStyle.FixedSingle;
					MinimumSize = new System.Drawing.Size(836, 546);
					MaximumSize = new System.Drawing.Size(836, height);
					_00A0(false);
					this.m__1680_2032.Text = "Show";
				}
				else
				{
					base.FormBorderStyle = FormBorderStyle.Sizable;
					MinimumSize = new System.Drawing.Size(1555, 946);
					MaximumSize = new System.Drawing.Size(1555, 946);
					_00A0(true);
					this.m__1680_2032.Text = "Hide";
				}
				PerformLayout();
				Refresh();
			}
			catch
			{
			}
			finally
			{
				AutoScroll = false;
				base.AutoScrollMinSize = new System.Drawing.Size(0, 0);
				AutoSize = false;
				base.AutoSizeMode = AutoSizeMode.GrowOnly;
				this.m__1680_2032.Enabled = true;
			}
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

	private async void _2008(object P_0, EventArgs P_1)
	{
		this.m__00A0.Items.Clear();
		await Task.Run(async delegate
		{
			string[] array = await this.m__00A0._00A0();
			int num = 1;
			string[] array2 = array;
			foreach (string text in array2)
			{
				if (!text.StartsWith("List "))
				{
					try
					{
						string text2 = text.Replace("\tdevice", string.Empty).Replace("\toffline", string.Empty);
						bool flag = text2.Any((char c) => char.IsControl(c) || char.IsWhiteSpace(c));
						if (!string.IsNullOrEmpty(text2) && !flag)
						{
							string[] array3 = new string[3]
							{
								num.ToString(),
								null,
								null
							};
							if (text2.Contains("author", StringComparison.CurrentCultureIgnoreCase))
							{
								array3[1] = "Chưa tin cậy device.!";
							}
							else
							{
								string[] array4 = array3;
								array4[1] = await this.m__00A0._2002(text2);
							}
							array3[2] = text2;
							ListViewItem value = new ListViewItem(array3);
							this.m__00A0.Invoke((System.Windows.Forms.MethodInvoker)delegate
							{
								this.m__00A0.Items.Add(value);
							});
							num++;
						}
					}
					catch (Exception ex)
					{
						_00A0("GetADBDevices: " + ex.Message, (System.Drawing.Color?)null);
					}
				}
			}
		});
	}

	private static async Task<bool> _00A0(Func<bool> P_0, int P_1)
	{
		DateTime now = DateTime.Now;
		while (!P_0())
		{
			if (DateTime.Now.Subtract(now).TotalSeconds > (double)P_1)
			{
				return false;
			}
			await Task.Delay(100);
		}
		return true;
	}

	private async void _2009(object P_0, EventArgs P_1)
	{
		if (P_0 is global::_2006._2048 { IsSelected: not false } _2048)
		{
			await _2024(_2048);
		}
	}

	private async Task _2024(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		Action action = delegate
		{
			global::_1680._205B status = P_0.Status;
			if (status != global::_1680._205B._1680)
			{
				_ = 2;
			}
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

	private int _2025(global::_2006._2048 P_0)
	{
		if (this.m__00A0.InvokeRequired)
		{
			return (int)this.m__00A0.Invoke(new Func<global::_2006._2048, int>(_2025), P_0);
		}
		string value = P_0.Address ?? string.Empty;
		int num = this.m__00A0.Rows.Add();
		DataGridViewRow dataGridViewRow = this.m__00A0.Rows[num];
		int num2 = num + 1;
		dataGridViewRow.Tag = P_0;
		dataGridViewRow.Cells["col_dgOrder"].Value = num2;
		dataGridViewRow.Cells["col_DeviceAddress"].Value = value;
		dataGridViewRow.Cells["col_DeviceAddress"].Style.BackColor = System.Drawing.Color.Yellow;
		dataGridViewRow.Cells["col_MeasurePing"].Value = false;
		dataGridViewRow.Cells["col_Status"].Value = "Connecting...";
		if (num % 2 == 1)
		{
			dataGridViewRow.DefaultCellStyle.BackColor = System.Drawing.SystemColors.ButtonFace;
		}
		this.m__00A0.ClearSelection();
		return num2;
	}

	/* [OMITTED BY SCOPE FILTER: member 'public async Task _2002(global::_2006._2048 P_0)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public async Task _2003(global::_2006._2048 P_0)
	{
		string text = P_0.Address ?? string.Empty;
		if (string.IsNullOrEmpty(text) || P_0.DeviceConnecting || P_0.CtsConnection == null)
		{
			return;
		}
		try
		{
			P_0.CtsConnection.Token.ThrowIfCancellationRequested();
			if (!global::_1680._205E.Instance._00A0.ContainsKey(text))
			{
				return;
			}
			P_0.DeviceConnecting = true;
			await _MainSocketManager._1680(text);
			global::_2006._2048 device;
			Socket value2;
			bool num = await _00A0(() => global::_1680._205E.Instance._00A0(text, out device) && device != null && global::_1680._206D.SocketInstance._00A0.TryGetValue(text, out value2) && value2 != null && value2.Connected, 9);
			P_0.DeviceConnecting = false;
			if (!num)
			{
				if (this.m__00A0.AddOrUpdate(text, 1, (string text2, int num2) => num2 + 1) > 5)
				{
					DG_UI_Manager._00A0(text, "[Error] Device Socket was dead, re-try Jailbreak device !", System.Drawing.Color.DarkRed, null);
					DG_UI_Manager._00A0(text, System.Drawing.Color.WhiteSmoke, System.Drawing.Color.DarkRed);
					try
					{
						P_0.CtsConnection?.Dispose();
						P_0.CtsConnection = null;
						return;
					}
					catch
					{
						return;
					}
				}
				DG_UI_Manager._00A0(text, "[Error] Cannot connect Socket, re-try after 3 seconds...", System.Drawing.Color.DarkRed, null);
				await Task.Delay(3000);
				await _2003(P_0);
			}
			else
			{
				this.m__00A0.TryRemove(text, out var _);
			}
		}
		catch (Exception ex)
		{
			_00A0("[" + text + "] Connection: " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	private List<string> _2035()
	{
		List<string> source = ((!this.m__2009.InvokeRequired) ? (from ListViewItem P_0 in this.m__2009.Items
			where P_0.SubItems.Count > 1
			select P_0.SubItems[1].Text).ToList() : (from ListViewItem P_0 in this.m__2009.Items
			where P_0.SubItems.Count > 1
			select P_0.SubItems[1].Text).ToList());
		IPAddress address;
		return (from P_0 in source
			where !string.IsNullOrEmpty(P_0) && global::_1680._204A._2002(P_0)
			select IPAddress.TryParse(P_0, out address) ? address : null into P_0
			where P_0 != null
			orderby P_0.GetAddressBytes()[0], P_0.GetAddressBytes()[1], P_0.GetAddressBytes()[2], P_0.GetAddressBytes()[3]
			select P_0.ToString()).ToList();
	}

	private async Task _00A0(List<string> P_0, CancellationToken P_1)
	{
		if (P_0 == null || P_0.Count == 0)
		{
			return;
		}
		List<Task> list = new List<Task>();
		foreach (string item2 in P_0)
		{
			P_1.ThrowIfCancellationRequested();
			Task item = Task.Run(async delegate
			{
				string text = "iOS";
				string text2 = item2;
				if (!string.IsNullOrEmpty(text2))
				{
					if (!global::_1680._205E.Instance._00A0(text2, out global::_2006._2048 _))
					{
						if (!global::_1680._204A._2002(text2))
						{
							text = "Android";
						}
						try
						{
							global::_2006._2048 _2048 = new global::_2006._2048
							{
								Address = text2,
								Status = global::_1680._205B._00A0,
								CtsConnection = CancellationTokenSource.CreateLinkedTokenSource(P_1)
							};
							global::_1680._205E.Instance._00A0(_2048);
							int num = _2025(_2048);
							if (num != -1)
							{
								_2048.AutoIncrementId = num;
								_205B _205B;
								_2048._00A0(_205B._00A0);
								if (text.Equals("iOS"))
								{
									await _2003(_2048);
								}
								else if (!(await _2004(_2048)))
								{
									await _2005(_2048);
								}
								else
								{
									await _2006(_2048);
								}
								_00A0("Device " + text2 + " Added!", (System.Drawing.Color?)null);
								_2033();
								CommonSettings commonSettings = await _2032(_2048);
								if (commonSettings == null)
								{
									commonSettings = cmSettings;
								}
								if (commonSettings != null)
								{
									if (text.Equals("iOS"))
									{
										commonSettings.AccountName = cmSettings.AccountName;
										await _00A0(_2048, commonSettings);
									}
									else
									{
										DG_UI_Manager._00A0(_2048.Address, "ADB Connected.");
									}
								}
								global::_00A0._2035._00A0(_2048, global::_1680._205B._1680);
							}
							return;
						}
						catch (Exception ex)
						{
							_00A0(ex.Message, (System.Drawing.Color?)null);
							return;
						}
					}
					_00A0("Đã có sẵn Device " + text2 + " !", (System.Drawing.Color?)null);
				}
			}, P_1);
			list.Add(item);
		}
		await Task.WhenAll(list);
	}

	private async Task _2009(string P_0)
	{
		await global::_00A0._2056._00A0(delegate
		{
			if (!this.m__2009.Items.Cast<ListViewItem>().Any((ListViewItem listViewItem) => listViewItem.SubItems[1].Text == P_0))
			{
				int value = this.m__2009.Items.Count + 1;
				ListViewItem value2 = new ListViewItem(new string[2]
				{
					$"{value}",
					P_0
				})
				{
					Tag = P_0
				};
				this.m__2009.Items.Add(value2);
			}
		}, this.m__2009);
	}

	private static Rectangle _00A0(Rectangle P_0)
	{
		return new Rectangle(P_0.Right - 20 - 5, P_0.Top + (P_0.Height - 20) / 2, 20, 20);
	}

	private void _00A0(object P_0, DrawListViewColumnHeaderEventArgs P_1)
	{
		P_1.DrawDefault = true;
	}

	private void _00A0(object P_0, MouseEventArgs P_1)
	{
		try
		{
			int num = this.m__2009.GetItemAt(P_1.X, P_1.Y)?.Index ?? (-1);
			if (num != this.m__2000)
			{
				this.m__2000 = num;
				this.m__2009.Invalidate();
			}
		}
		catch
		{
		}
	}

	private void _200A(object P_0, EventArgs P_1)
	{
		try
		{
			if (this.m__2000 != -1)
			{
				this.m__2000 = -1;
				this.m__2009.Invalidate();
			}
		}
		catch
		{
		}
	}

	private void _00A0(object P_0, DrawListViewSubItemEventArgs P_1)
	{
		P_1.DrawBackground();
		if (P_1.ItemIndex >= 0)
		{
			try
			{
				if (P_1.ItemIndex == this.m__2000 && P_1.ColumnIndex == 1)
				{
					Image image = this.m__2001;
					if (image != null)
					{
						TextFormatFlags flags = TextFormatFlags.VerticalCenter;
						Rectangle bounds = P_1.Bounds;
						bounds.Width -= 27;
						TextRenderer.DrawText(P_1.Graphics, P_1.SubItem.Text, P_1.SubItem.Font, bounds, P_1.SubItem.ForeColor, flags);
						Rectangle rect = _00A0(P_1.Bounds);
						P_1.Graphics.DrawImage(image, rect);
						P_1.DrawDefault = false;
					}
					return;
				}
			}
			catch
			{
			}
		}
		P_1.DrawDefault = true;
	}

	private async void _1680(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button != MouseButtons.Left)
		{
			return;
		}
		ListViewItem itemAt = this.m__2009.GetItemAt(P_1.X, P_1.Y);
		try
		{
			if (itemAt != null && itemAt.Index == this.m__2000 && _00A0(itemAt.SubItems[1].Bounds).Contains(P_1.Location))
			{
				this.m__2000 = -1;
				IPAddress iPAddress = global::_1680._204A._2002();
				string text = ((iPAddress != null) ? iPAddress.ToString() : "192.168.1.000");
				_DeviceUIControl._00A0(this.m__2000, text);
				this.m__2009.Items.Remove(itemAt);
				this.m__2009.Refresh();
				cmSettings.KnowAddressList = _2035();
				await _202C();
			}
		}
		catch (Exception ex)
		{
			_00A0("ListView_KnowAddressList_MouseClick: " + ex.Message);
		}
	}

	private void _2000(object P_0, MouseEventArgs P_1)
	{
		ListViewItem itemAt = this.m__2009.GetItemAt(P_1.X, P_1.Y);
		if (itemAt == null)
		{
			return;
		}
		string text = itemAt.SubItems[1].Text;
		itemAt.Selected = false;
		if (global::_1680._204A._2001(text))
		{
			global::_1680._2029._00A0(Global_TaskKey_ConnecttingDevice, async delegate(CancellationToken cancellationToken)
			{
				await _00A0(new List<string>(1) { text }, cancellationToken);
			});
		}
	}

	private void _200B(object P_0, EventArgs P_1)
	{
		try
		{
			if (this.m__2009.SelectedItems.Count == 1)
			{
				string text = this.m__2009.SelectedItems[0].SubItems[1].Text ?? string.Empty;
				if (!string.IsNullOrEmpty(text) && global::_1680._204A._2002(text))
				{
					_DeviceUIControl._00A0(this.m__2000, text);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2010(object P_0, EventArgs P_1)
	{
		if (this.m__1680.Text == "Connectting")
		{
			try
			{
				this.m__1680.Enabled = false;
				global::_1680._2029._00A0(Global_TaskKey_ConnecttingDevice);
				return;
			}
			catch
			{
				return;
			}
			finally
			{
				this.m__1680.Text = "Connect";
				this.m__1680.Enabled = true;
			}
		}
		if (string.IsNullOrEmpty(cmSettings.AccountName))
		{
			System.Windows.Forms.MessageBox.Show("Input your accounts, and try again.");
			Invoke(async delegate
			{
				this.m__1680.SelectedIndex = 5;
				await Task.Delay(500);
				this.m__2014.Select();
			});
			return;
		}
		List<string> list = _2035() ?? new List<string>();
		try
		{
			string text = this.m__00A0["iOS"];
			string text2 = this.m__00A0["Android"];
			if (!string.IsNullOrEmpty(text) && text.Length > 9 && !list.Contains(text))
			{
				list.Add(text);
			}
			if (!string.IsNullOrEmpty(text2) && text2.Length > 9 && !list.Contains(text2))
			{
				list.Add(text2);
			}
			this.m__1680.Text = "Connectting";
			List<string> list2 = new List<string>();
			if (list != null && list.Count > 0)
			{
				if (System.Windows.Forms.MessageBox.Show("[ Yes ] to Connect All device.!", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.YesNo) == DialogResult.Yes)
				{
					list2 = list;
				}
				else
				{
					list2.Add(text);
					list2.Add(text2);
				}
			}
			else
			{
				list2.Add(text);
				list2.Add(text2);
			}
			await global::_1680._2029._00A0(Global_TaskKey_ConnecttingDevice, async delegate(CancellationToken cancellationToken)
			{
				await _00A0(list2, cancellationToken);
			});
		}
		catch
		{
		}
		finally
		{
			cmSettings.KnowAddressList = list;
			await _202C();
			global::_00A0._2056._1680(delegate
			{
				this.m__00A0.Refresh();
			}, this.m__00A0);
			this.m__1680.Text = "Connect";
		}
	}

	private void _2033()
	{
		int value = global::_1680._205E.Instance._1680();
		Action action = delegate
		{
			if (int.TryParse(this.m__2027.Text, out var _))
			{
				this.m__2027.Text = $"{value}";
			}
			else
			{
				this.m__2027.Text = value.ToString();
			}
		};
		if (this.m__2027.InvokeRequired)
		{
			this.m__2027.BeginInvoke(action);
		}
		else
		{
			action();
		}
	}

	private void _2027(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			if (P_0.CtsAutoLead != null)
			{
				P_0.CtsAutoLead.Dispose();
			}
		}
		catch
		{
		}
		try
		{
			if (P_0.CtsAutoRRS != null)
			{
				P_0.CtsAutoRRS.Dispose();
			}
		}
		catch
		{
		}
		try
		{
			if (P_0.CtsConnection != null)
			{
				P_0.CtsConnection.Dispose();
			}
		}
		catch
		{
		}
		try
		{
			if (P_0.CtsAutomationScripts != null)
			{
				P_0.CtsAutomationScripts.Dispose();
			}
		}
		catch
		{
		}
	}

	private async Task _2028(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			if (P_0 != null && !string.IsNullOrEmpty(P_0.Address))
			{
				try
				{
					string address = P_0.Address;
					string model = P_0.Model;
					if (string.IsNullOrEmpty(model) && global::_1680._204A._2002(address))
					{
						_MainSocketManager._00A0(address);
					}
					else if (model.Contains("iPhone"))
					{
						_MainSocketManager._00A0(address);
					}
					global::_1680._2028._00A0(address);
					global::_1680._2029._00A0(Global_TaskKey_AutoLead + "-" + address);
					global::_1680._2029._00A0(Global_TaskKey_AutoRRS + "-" + address);
					_2027(P_0);
					await _2036(P_0);
					global::_1680._205E.Instance._1680(address);
					int num = _200A(address);
					if (num != -1)
					{
						if (num == this.m__1680)
						{
							this.m__1680 = -1;
						}
						else if (num < this.m__1680)
						{
							this.m__1680--;
						}
						_1680(num);
					}
				}
				catch (Exception ex)
				{
					_00A0("Exception: " + ex.Message, (System.Drawing.Color?)null);
				}
				finally
				{
					_2033();
				}
			}
			_00A0("Đã xóa device [ " + P_0.Address + " ] khỏi danh sách.!", (System.Drawing.Color?)null);
		}
		catch
		{
		}
	}

	private async void _2011(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = new List<global::_2006._2048>();
		List<global::_2006._2048> list2 = await _2059();
		if (list2 == null || list2.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return;
		}
		if (list2.Count > 1 && !cmSettings.ActionToAll)
		{
			DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác Disconnect hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
			if (DialogResult.OK != dialogResult)
			{
				return;
			}
			list = list2;
		}
		else
		{
			list.Add(list2[0]);
		}
		List<Task> list3 = new List<Task>();
		foreach (global::_2006._2048 item in list)
		{
			list3.Add(_2028(item));
		}
		await Task.WhenAll(list3);
		global::_2000._2024 obj = this;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Disconected [ ");
		defaultInterpolatedStringHandler.AppendFormatted(list3.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" devices ] khỏi danh sách.!");
		obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	public void _00A0()
	{
		if (base.InvokeRequired)
		{
			Invoke(delegate
			{
				this.m__1680_202F.Enabled = true;
				this.m__1680_202F.Visible = true;
			});
		}
	}

	private void _2012(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_202F.Enabled = false;
			this.m__00A0.Visible = global::_2000._2024.m__2000;
			this.m__2001.Visible = global::_2000._2024.m__2000;
			global::_2000._2024.m__2000 = !global::_2000._2024.m__2000;
		}
		catch
		{
		}
		finally
		{
			this.m__1680_202F.Enabled = true;
		}
	}

	private void _1680(int P_0)
	{
		try
		{
			if (this.m__00A0.InvokeRequired)
			{
				this.m__00A0.Invoke(delegate
				{
					_1680(P_0);
				});
			}
			else if (P_0 >= 0 && P_0 < this.m__00A0.Rows.Count)
			{
				this.m__00A0.Rows.RemoveAt(P_0);
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2013(object P_0, EventArgs P_1)
	{
		int num = 0;
		bool flag = false;
		string text = string.Empty;
		Invoke((System.Windows.Forms.MethodInvoker)delegate
		{
			num = this.m__00A0.SelectedIndex;
			text = this.m__2005.Text;
		});
		if (num == -1)
		{
			return;
		}
		try
		{
			_00A0("Adding IP [ " + text + " ]...", (System.Drawing.Color?)null);
			if (num == 0 && !string.IsNullOrEmpty(text))
			{
				string py_Token = this._00A0.Py_Token;
				string text2 = "other";
				flag = Convert.ToBoolean((await this.m__00A0._00A0(py_Token, text2, text)).Status_Code);
				string value = (flag ? "SUCCESS" : "FAILED");
				global::_2000._2024 obj = this;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 3);
				defaultInterpolatedStringHandler.AppendLiteral("[ ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				defaultInterpolatedStringHandler.AppendLiteral(" ] PyProxy add IP ");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral(" type \"");
				defaultInterpolatedStringHandler.AppendFormatted(text2);
				defaultInterpolatedStringHandler.AppendLiteral("\"");
				obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			}
			if (num == 2 && !string.IsNullOrEmpty(text))
			{
				global::_1680._202F obj2 = new global::_1680._202F();
				string proxyHost = this._00A0.ProxyHost;
				_ = this._00A0.Py_Token;
				await obj2._1680(proxyHost, text);
				string text3 = (flag ? "SUCCESS" : "FAILED");
				_00A0("[ " + text3 + " ] Luminati add IP " + text, (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			_00A0("Error Add IP " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, bool P_1 = false, CancellationToken P_2 = default(CancellationToken))
	{
		_00A0("...", (System.Drawing.Color?)null);
		string text = P_0.Address ?? string.Empty;
		string text2 = (P_1 ? "Socks5" : "Proxy");
		int num = _2009();
		global::_2000._2024.m__00A0.TryGetValue(num, out string value);
		if (string.IsNullOrEmpty(value) || string.IsNullOrEmpty(text))
		{
			return;
		}
		System.Drawing.Color value2 = System.Drawing.Color.DarkRed;
		DeviceProxy deviceProxy = this.m__00A0[value];
		if (deviceProxy == null || string.IsNullOrEmpty(deviceProxy.IP))
		{
			return;
		}
		deviceProxy._Sock5 = P_1;
		deviceProxy.ProxyCode = num;
		bool flag = false;
		string text3 = "[ FAILED ]";
		try
		{
			if (value == "LTEProxy")
			{
				if (this._00A0.OBCProxyChecked)
				{
					deviceProxy.Port += 50;
				}
				else
				{
					deviceProxy.Port += 1000;
				}
				string proxyUserPass = this._00A0.ProxyUserPass;
				if (!string.IsNullOrEmpty(proxyUserPass) && proxyUserPass.Contains(':'))
				{
					deviceProxy.UserID = proxyUserPass.Split(':')[0];
					deviceProxy.UserPass = proxyUserPass.Split(':')[1];
				}
			}
			if (value == "SSH")
			{
				int num2 = await _2000(deviceProxy);
				if (num2 == -1)
				{
					DG_UI_Manager._00A0(text, "Cannot set SSH.");
					return;
				}
				IPAddress iPAddress = global::_1680._204A._2002();
				string iP = ((iPAddress != null) ? iPAddress.ToString() : "");
				deviceProxy.IP = iP;
				deviceProxy.Port = num2.ToString();
			}
			Progress<string> progress = new Progress<string>(delegate(string text4)
			{
				DG_UI_Manager._00A0(P_0.Address, text4);
			});
			if (!string.IsNullOrEmpty(text))
			{
				try
				{
					P_0.ProxyIPAddress = string.Empty;
					global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(20, 4);
					defaultInterpolatedStringHandler.AppendLiteral("Setting up ");
					defaultInterpolatedStringHandler.AppendFormatted(text2);
					defaultInterpolatedStringHandler.AppendLiteral("...[ ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(" ");
					defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
					defaultInterpolatedStringHandler.AppendLiteral(":");
					defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
					defaultInterpolatedStringHandler.AppendLiteral(" ]");
					dG_UI_Manager._00A0(text, defaultInterpolatedStringHandler.ToStringAndClear());
					string defaultGateway = cmSettings.DefaultGateway;
					flag = await _KidsUtilities._1680(P_0, deviceProxy, defaultGateway, P_2, progress);
				}
				catch (Exception ex)
				{
					_00A0("Set " + text2 + " Ex: " + ex.Message);
				}
			}
			if (flag)
			{
				IPDataJson.IpInfo ipInfo = await new global::_1680._2035
				{
					CurrentDevice = P_0,
					_MainInterface = this
				}._00A0(deviceProxy, P_2);
				if (ipInfo != null && ipInfo.isAlive)
				{
					await _00A0(ipInfo);
					P_0.ProxyRefreshURL = this.m__1680[value];
					value2 = System.Drawing.Color.DarkGreen;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 4);
					defaultInterpolatedStringHandler.AppendLiteral("[ SUCCESS ] speed ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Pingms);
					defaultInterpolatedStringHandler.AppendLiteral(", [ ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Ip);
					defaultInterpolatedStringHandler.AppendLiteral(" (");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.CountryCode);
					defaultInterpolatedStringHandler.AppendLiteral(") ");
					defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Region);
					defaultInterpolatedStringHandler.AppendLiteral(" ]");
					text3 = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				else
				{
					P_0.ProxyRefreshURL = string.Empty;
					value2 = System.Drawing.Color.DarkRed;
					text3 = "[ SUCCESS ] nhưng " + text2 + " yếu hoặc đã tạch.!";
				}
			}
			else
			{
				_2001(P_0);
				P_0.ProxyIPAddress = string.Empty;
				P_0._DeviceProxy = null;
				text3 = "[ FAILED ] Không set được " + text2 + " cho Device.!!";
			}
		}
		catch (Exception ex2)
		{
			_00A0("Set proxy: " + ex2.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			DG_UI_Manager._00A0(text, text3, value2, null);
		}
	}

	public int _2009()
	{
		if (this.m__00A0.InvokeRequired)
		{
			return this.m__00A0.Invoke(() => this.m__00A0.SelectedIndex + 1);
		}
		return this.m__00A0.SelectedIndex + 1;
	}

	private async void _2014(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		int num = (_2048.Model.Contains("iPhone") ? 15 : 30);
		string text = SetSocks_subTaskKey + "." + _2048.Address;
		global::_1680._2028._00A0(text);
		await global::_1680._2028._00A0(_2048, text, async delegate(CancellationToken cancellationToken)
		{
			await _00A0(_2048, true, cancellationToken);
		}, num);
	}

	private async void _2015(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		int num = (_2048.Model.Contains("iPhone") ? 15 : 30);
		string text = SetProxy_subTaskKey + "." + _2048.Address;
		global::_1680._2028._00A0(_2048.Address);
		await global::_1680._2028._00A0(_2048, text, async delegate(CancellationToken cancellationToken)
		{
			await _00A0(_2048, false, cancellationToken);
		}, num);
	}

	private async void _2022(object P_0, EventArgs P_1)
	{
		_00A0("", (System.Drawing.Color?)null);
		try
		{
			List<global::_2006._2048> list = new List<global::_2006._2048>();
			List<global::_2006._2048> list2 = await _2059();
			if (list2.Count == 0)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			if (list2.Count > 1 && !cmSettings.ActionToAll)
			{
				DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
				if (DialogResult.OK != dialogResult)
				{
					return;
				}
				list = list2;
			}
			else
			{
				list.Add(list2[0]);
			}
			this.m__2005.Enabled = false;
			await Task.WhenAll(((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 _2048)
			{
				try
				{
					await _KidsUtilities._00A0(_2048);
					_2001(_2048);
					DeviceProxy deviceProxy = _2048._DeviceProxy;
					if (deviceProxy != null && deviceProxy.ForwardPort > 0)
					{
						global::_1680._2011._00A0(deviceProxy.ForwardPort);
						deviceProxy.ForwardHost = string.Empty;
						deviceProxy.ForwardPort = 0;
					}
					DG_UI_Manager._00A0(_2048.Address, string.Empty, null);
				}
				catch (Exception ex2)
				{
					_00A0("Lỗi " + _2048.Address + ": " + ex2.Message, (System.Drawing.Color?)null);
				}
			}));
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2005.Enabled = true;
		}
	}

	private async void _2024(object P_0, EventArgs P_1)
	{
		this.m__2002.Enabled = false;
		_00A0("Checking proxy Died!", (System.Drawing.Color?)null);
		if (_2009() == 5)
		{
			ConcurrentBag<ListViewItem> concurrentBag = new ConcurrentBag<ListViewItem>();
			List<ListViewItem> list = this.m__1680.Items.Cast<ListViewItem>().ToList();
			SemaphoreSlim semaphoreSlim = new SemaphoreSlim(10, 10);
			List<Task> list2 = new List<Task>();
			foreach (ListViewItem item2 in list)
			{
				await semaphoreSlim.WaitAsync();
				Task item = Task.Run(async delegate
				{
					try
					{
						string text = item2.SubItems[2].Text;
						if (!string.IsNullOrEmpty(text))
						{
							string[] array = text.Split(':');
							if (array.Length >= 4)
							{
								DeviceProxy deviceProxy = new DeviceProxy
								{
									ProxyCode = 6,
									ProxyType = "PyProxy",
									IP = array[0],
									Port = array[1],
									_Sock5 = true
								};
								if (array.Length == 4)
								{
									this.m__00A0["PyProxy"].UserID = array[2] ?? string.Empty;
									this.m__00A0["PyProxy"].UserPass = array[3] ?? string.Empty;
								}
								CancellationTokenSource cancellationTokenSource = new CancellationTokenSource();
								cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(9.0));
								if ((await new global::_1680._2035
								{
									_MainInterface = this
								}._1680(deviceProxy, cancellationTokenSource.Token)).Item1)
								{
									concurrentBag.Add(item2);
								}
							}
						}
					}
					catch (Exception)
					{
					}
					finally
					{
						semaphoreSlim.Release();
					}
				});
				list2.Add(item);
			}
			await Task.WhenAll(list2);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
			if (!concurrentBag.IsEmpty)
			{
				global::_2000._2024 obj = this;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(23, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Removing ");
				defaultInterpolatedStringHandler.AppendFormatted(concurrentBag.Count);
				defaultInterpolatedStringHandler.AppendLiteral(" proxy Died...");
				obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				foreach (ListViewItem item3 in concurrentBag)
				{
					this.m__1680.Invoke((System.Windows.Forms.MethodInvoker)delegate
					{
						this.m__1680.Items.Remove(item3);
					});
				}
			}
			global::_2000._2024 obj2 = this;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(20, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Done. Removed ");
			defaultInterpolatedStringHandler.AppendFormatted(concurrentBag.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" proxy");
			obj2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		this.m__2002.Enabled = true;
	}

	private async void _2025(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			List<global::_2006._2048> list = new List<global::_2006._2048>();
			List<global::_2006._2048> list2 = await _2059();
			if (list2 == null || list2.Count == 0)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			if (list2.Count > 1 && !cmSettings.ActionToAll)
			{
				DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
				if (DialogResult.OK != dialogResult)
				{
					return;
				}
				list = list2;
			}
			else
			{
				list.Add(list2[0]);
			}
			this.m__202A.Enabled = false;
			try
			{
				await Task.WhenAll(((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 _2048)
				{
					if (_2048.Model.Contains("iPhone"))
					{
						_iOSFunctions._00A0(_2048, "{HOME}", false, default(CancellationToken));
					}
					else
					{
						this.m__00A0._2000(_2048.Address, "KEYCODE_HOME", 1);
					}
				}));
			}
			catch (Exception)
			{
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__202A.Enabled = true;
		}
	}

	private void _2027(object P_0, EventArgs P_1)
	{
		_2000(true);
		if (global::_2000._2024.m__00A0 != null && !global::_2000._2024.m__00A0.IsDisposed && global::_2000._2024.m__00A0.Visible)
		{
			global::_2000._2024.m__00A0.BringToFront();
		}
		else if (System.Windows.Forms.MessageBox.Show("Bạn muốn view tất cả thiết bị?", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.YesNo) == DialogResult.Yes)
		{
			if (global::_2000._2024.m__00A0 == null || global::_2000._2024.m__00A0.IsDisposed)
			{
				global::_2000._2024.m__00A0 = new IRemoteFarms(this);
			}
			global::_2000._2024.m__00A0.Show();
		}
	}

	private async void _2028(object P_0, EventArgs P_1)
	{
		_ = 3;
		try
		{
			this.m__1680_2005.Enabled = false;
			if (cmSettings.ActionToAll)
			{
				List<global::_2006._2048> list = await _2056();
				if (list == null || list.Count == 0)
				{
					_00A0("Bạn chưa kết nối device nào cả.", (System.Drawing.Color?)null);
					return;
				}
				if (list.Count > 1 && cmSettings.ActionToAll)
				{
					DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận dừng tất cả Task đang chạy của toàn bộ Device ?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
					if (DialogResult.OK != dialogResult)
					{
						return;
					}
				}
				try
				{
					_00A0("Killing all task of Devices...", (System.Drawing.Color?)null);
					await Task.Run(async delegate
					{
						if (_BGRunnerManager != null && _BGRunnerManager.Count > 0)
						{
							await _BGRunnerManager.AbortAllAsync();
							_BGRunnerManager.CleanupCompleted();
						}
						await global::_1680._2028._00A0(TimeSpan.FromSeconds(5.0));
						await global::_1680._2029._00A0(TimeSpan.FromSeconds(5.0));
					});
					foreach (global::_2006._2048 item in list)
					{
						DG_UI_Manager._00A0(item.Address, "Hi, am done.");
					}
					_00A0("All task has Killed.", (System.Drawing.Color?)null);
				}
				catch (Exception)
				{
				}
			}
			else
			{
				_206E obj = new _206E();
				obj._00A0 = this;
				obj._00A0 = await _2057();
				if (obj._00A0 == null)
				{
					_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				}
				else if (!string.IsNullOrEmpty(obj._00A0.Address))
				{
					await Task.WhenAll(obj._00A0(), global::_1680._2029._1680(obj._00A0.Address, 5), global::_1680._2028._00A0(obj._00A0.Address, 5));
					DG_UI_Manager._00A0(obj._00A0.Address, "All task was aborted.", System.Drawing.Color.DarkGreen, null);
				}
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__1680_2005.Enabled = true;
		}
	}

	private async void _2029(object P_0, EventArgs P_1)
	{
		_ = 3;
		try
		{
			this.m__1680_2005.Enabled = false;
			if (cmSettings.ActionToAll)
			{
				List<global::_2006._2048> list = await _2056();
				if (list == null || list.Count == 0)
				{
					_00A0("Bạn chưa kết nối device nào cả.", (System.Drawing.Color?)null);
				}
				else
				{
					if (list.Count > 1 && System.Windows.Forms.MessageBox.Show("Xác nhận dừng tất cả Task đang chạy của toàn bộ Device ?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel) != DialogResult.OK)
					{
						return;
					}
					_00A0("Đang dừng tất cả task của các Device...", (System.Drawing.Color?)null);
					foreach (global::_2006._2048 item in list)
					{
						if (!string.IsNullOrEmpty(item.Address))
						{
							DG_UI_Manager._00A0(item.Address, "Stopping...", System.Drawing.Color.DarkOrange, null);
						}
					}
					try
					{
						await Task.Run(async delegate
						{
							if (_BGRunnerManager != null && _BGRunnerManager.Count > 0)
							{
								await _BGRunnerManager.AbortAllAsync();
								_BGRunnerManager.CleanupCompleted();
							}
							await global::_1680._2028._00A0(TimeSpan.FromSeconds(3.0));
							await global::_1680._2029._00A0(TimeSpan.FromSeconds(3.0));
						});
					}
					catch (Exception)
					{
					}
					foreach (global::_2006._2048 item2 in list)
					{
						if (!string.IsNullOrEmpty(item2.Address))
						{
							DG_UI_Manager._00A0(item2.Address, "All tasks stopped.", System.Drawing.Color.DarkGreen, null);
						}
					}
					_00A0("Đã dừng tất cả task.", (System.Drawing.Color?)null);
				}
				return;
			}
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			}
			else
			{
				if (string.IsNullOrEmpty(_2048.Address))
				{
					return;
				}
				DG_UI_Manager._00A0(_2048.Address, "Stopping tasks...", System.Drawing.Color.DarkOrange, null);
				try
				{
					List<Task> list2 = new List<Task>();
					if (_BGRunnerManager != null && _BGRunnerManager.Count > 0)
					{
						list2.Add(_BGRunnerManager.AbortAsync(_2048.Address));
					}
					list2.Add(global::_1680._2028._00A0(_2048.Address, 3));
					list2.Add(global::_1680._2029._1680(_2048.Address, 3));
					Task task = Task.WhenAll(list2);
					Task task2 = Task.Delay(TimeSpan.FromSeconds(5.0));
					if (await Task.WhenAny(task, task2) == task2)
					{
						DG_UI_Manager._00A0(_2048.Address, "Some tasks didn't stop (timeout).", System.Drawing.Color.OrangeRed, null);
					}
					else
					{
						DG_UI_Manager._00A0(_2048.Address, "All tasks aborted.", System.Drawing.Color.DarkGreen, null);
					}
				}
				catch (Exception ex2)
				{
					DG_UI_Manager._00A0(_2048.Address, "Error: " + ex2.Message, System.Drawing.Color.DarkRed, null);
				}
			}
		}
		catch (Exception ex3)
		{
			_00A0("Lỗi: " + ex3.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_2005.Enabled = true;
		}
	}

	private async void _202A(object P_0, EventArgs P_1)
	{
		global::_2006._2048 _2048 = null;
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		_2048 = list[0];
		try
		{
			this.m__2014.Enabled = false;
			if (_2048 != null && !string.IsNullOrEmpty(_2048.Model))
			{
				if (_2048.Model.Contains("iPhone"))
				{
					this.m__2001.SelectedIndex = 1;
					_00A0("iOS not work.", (System.Drawing.Color?)null);
					return;
				}
				this.m__00A0._2000(_2048.Address, "KEYCODE_HOME", 1);
				Task.Run(delegate
				{
					this.m__00A0._2001(_2048.Address);
				});
			}
			else
			{
				_00A0("Chưa chọn Device.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2014.Enabled = true;
		}
	}

	private async void _202B(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		try
		{
			this.m__202B.Enabled = false;
			DG_UI_Manager._00A0(_2048.Address, "Setting new Device GPS...");
			string[] array = this._00A0.LocationCoordinate.Split(',');
			if (_2048 != null && double.TryParse(array[0], out var result) && double.TryParse(array[1], out var result2))
			{
				if (_2048.Model.Contains("iPhone"))
				{
					await _iOSFunctions._00A0(_2048, result, result2);
					return;
				}
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(72, 2);
				defaultInterpolatedStringHandler.AppendLiteral("echo '");
				defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(result.ToString()));
				defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lat ");
				defaultInterpolatedStringHandler.AppendLiteral("&& echo '");
				defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2001._00A0(result2.ToString()));
				defaultInterpolatedStringHandler.AppendLiteral("' > /system/vendor/Utils/lon");
				string text = defaultInterpolatedStringHandler.ToStringAndClear();
				this.m__00A0._00A0(_2048.Address, true, text, true);
				this.m__00A0._00A0(_2048.Address, true, "resetprop -v -p --file /data/local/tmp/win_props");
				this.m__00A0._00A0(_2048.Address, default(CancellationToken));
			}
			else
			{
				_00A0("Chưa chọn Device hoặc GPS invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__202B.Enabled = true;
			DG_UI_Manager._00A0(_2048.Address, "Device GPS done.");
		}
	}

	private static string _00A0(ConcurrentDictionary<string, string> P_0)
	{
		try
		{
			return JsonConvert.SerializeObject(new Dictionary<string, object>
			{
				["GeneratedAt"] = DateTime.Now.ToString("dd/MM/yyyy HH:mm:ss"),
				["TotalKeys"] = P_0.Count,
				["AuthKeys"] = P_0.ToDictionary<KeyValuePair<string, string>, string, string>((KeyValuePair<string, string> keyValuePair) => keyValuePair.Key, (KeyValuePair<string, string> keyValuePair) => keyValuePair.Value)
			}, Newtonsoft.Json.Formatting.Indented);
		}
		catch (Exception)
		{
			return JsonConvert.SerializeObject(P_0, Newtonsoft.Json.Formatting.Indented);
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async Task _00A0(global::_2006._2048 P_0, SemaphoreSlim P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private async Task _00A0(List<global::_2006._2048> P_0, bool P_1 = false)
	{
		if (P_0 == null || P_0.Count == 0)
		{
			return;
		}
		List<Task> list = new List<Task>();
		SemaphoreSlim semaphoreSlim = new SemaphoreSlim(5, 5);
		this.m__00A0.Clear();
		foreach (global::_2006._2048 item2 in P_0)
		{
			if (item2 != null && !string.IsNullOrEmpty(item2.DeviceSerial))
			{
				Task item = _00A0(item2, semaphoreSlim);
				list.Add(item);
			}
		}
		await Task.WhenAll(list);
		if (!P_1)
		{
			return;
		}
		if (!this.m__00A0.IsEmpty)
		{
			string text = _00A0(this.m__00A0);
			string text2 = DateTime.Now.ToString("yyyyMMdd_HHmmss");
			string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
			string text3 = Path.Combine(folderPath, "KidsAuto_Auth_keys_" + text2 + ".json");
			await global::_1680._204A._2001(text3, text);
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Export success with ");
			defaultInterpolatedStringHandler.AppendFormatted(this.m__00A0.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" keys.");
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			try
			{
				Process.Start("explorer.exe", "/select,\"" + text3 + "\"");
			}
			catch (Exception ex)
			{
				System.Windows.Forms.MessageBox.Show("Không thể mở thư mục: " + ex.Message, "Lỗi", MessageBoxButtons.OK, MessageBoxIcon.Hand);
			}
		}
		else
		{
			_00A0("Export Auths key error.", (System.Drawing.Color?)null);
		}
	}

	private async void _202C(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__2058.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				if (System.Windows.Forms.MessageBox.Show("Bạn muốn Get Key của toàn bộ Thiết bị?", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OKCancel) != DialogResult.OK)
				{
					return;
				}
				list = global::_1680._205E.Instance._00A0();
			}
			if (list == null)
			{
				return;
			}
			List<global::_2006._2048> list2 = new List<global::_2006._2048>();
			if (list.Count > 0)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Bạn muốn Get Keys từ ");
				defaultInterpolatedStringHandler.AppendFormatted(list.Count);
				defaultInterpolatedStringHandler.AppendLiteral(" Thiết bị?");
				if (System.Windows.Forms.MessageBox.Show(defaultInterpolatedStringHandler.ToStringAndClear(), System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OKCancel) == DialogResult.OK)
				{
					list2.AddRange(list);
				}
				await _00A0(list2, true);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__00A0.Clear();
			this.m__2058.Enabled = true;
		}
	}

	private async void _202D(object P_0, EventArgs P_1)
	{
		string text = this.m__204C.Text;
		try
		{
			if (string.IsNullOrEmpty(text) || text.Length < 10)
			{
				return;
			}
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(_2048);
				if (iOS_FakeOptions != null)
				{
					iOS_FakeOptions.CustomSerial = text;
					await _00A0(_2048, iOS_FakeOptions);
				}
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__1680_2054.Enabled = !string.IsNullOrEmpty(text);
		}
	}

	private async void _202E(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			this.m__1680_2054.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Please select a device.", (System.Drawing.Color?)null);
				return;
			}
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(_2048);
			if (iOS_FakeOptions == null)
			{
				DG_UI_Manager._00A0(_2048.Address, "Please input the Serial.");
				return;
			}
			string customSerial = iOS_FakeOptions.CustomSerial;
			if (string.IsNullOrEmpty(customSerial) || customSerial.Length <= 10)
			{
				DG_UI_Manager._00A0(_2048.Address, "Serial is invalid.");
				return;
			}
			DG_UI_Manager._00A0(_2048.Address, "Setting new Serial");
			bool flag = false;
			if (_2048.Model.Contains("iPhone"))
			{
				flag = await _iOSFunctions._2005(_2048, customSerial);
			}
			else
			{
				DG_UI_Manager._00A0(_2048.Address, "Not work with Android.!");
			}
			DG_UI_Manager._00A0(_2048.Address, flag ? ("[Success] Serial: " + customSerial) : "[Failed] cannot set new Serial.");
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__1680_2054.Enabled = true;
		}
	}

	private async void _202F(object P_0, EventArgs P_1)
	{
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			dataGridViewRow.Selected = false;
			if (dataGridViewRow != null)
			{
				object tag = dataGridViewRow.Tag;
				global::_2006._2048 _2048 = tag as global::_2006._2048;
				if (_2048 != null)
				{
					string address = _2048.Address;
					_ = _2048.DeviceSerial;
					if (string.IsNullOrEmpty(address))
					{
						return;
					}
					await _00A0(new List<global::_2006._2048>(1) { _2048 });
					if (this.m__00A0 == null || this.m__00A0.Count == 0)
					{
						DG_UI_Manager._00A0(address, "[Error] Không lấy được License Key từ device, thử cài hoặc JB lại nhé.");
						return;
					}
					if (!string.IsNullOrEmpty(this.m__00A0.Token) && (DateTime.Now - this.m__00A0.Expiry).TotalMinutes >= 5.0)
					{
						DG_UI_Manager._00A0(address, "[Error] Login lại đi.!");
						return;
					}
					List<string> list = this.m__00A0.Values.ToList();
					if (await _2000(list))
					{
						DG_UI_Manager._00A0(address, "[Verify] active success. Will try to authorise now!");
						Task.Run(async delegate
						{
							await Task.Delay(3000);
							_2048.DeviceAuthorsing = false;
							await _2002(_2048);
						});
					}
					else
					{
						DG_UI_Manager._00A0(address, "[Error] Active failed. re-jailbreak and try again.");
					}
					return;
				}
			}
			_00A0("Please select the Device iOS.", (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
		}
	}

	private void _2032(object P_0, EventArgs P_1)
	{
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			dataGridViewRow.Selected = false;
			if (dataGridViewRow != null && dataGridViewRow.Tag is global::_2006._2048 _2048)
			{
				string address = _2048.Address;
				string deviceSerial = _2048.DeviceSerial;
				if (!string.IsNullOrEmpty(address))
				{
					System.Windows.Clipboard.SetText(address + ", " + deviceSerial);
					_00A0("Copies " + address + " to clipboards.", (System.Drawing.Color?)null);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2035(object P_0, EventArgs P_1)
	{
		await global::_00A0._2056._00A0(async delegate
		{
			try
			{
				DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
				dataGridViewRow.Selected = false;
				if (dataGridViewRow != null)
				{
					object tag = dataGridViewRow.Tag;
					global::_2006._2048 _2048 = tag as global::_2006._2048;
					if (_2048 != null && _2048 != null && !string.IsNullOrEmpty(_2048.Address))
					{
						string address = _2048.Address;
						string publicIpv = cmSettings.PublicIpv4;
						global::_2006._2048 _20482 = _2048;
						if (_20482._DeviceProxy == null)
						{
							_20482._DeviceProxy = new DeviceProxy();
						}
						await global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo + "." + address, async delegate(CancellationToken cancellationToken)
						{
							string text = string.Empty;
							_ = string.Empty;
							DG_UI_Manager._00A0(_2048.Address, "Getting current IP...", System.Drawing.Color.DarkOrange, null);
							List<string> list = global::_1680._2035._00A0();
							Random random = new Random(Guid.NewGuid().GetHashCode());
							string text2 = list[random.Next(list.Count)];
							try
							{
								text = ((!_2048.Model.Contains("iPhone")) ? (await _ADBFunctions._00A0(address, text2, cancellationToken)) : (await _iOSFunctions._2000(_2048, text2, cancellationToken, null)));
							}
							catch (Exception ex2)
							{
								_ = ex2.Message;
							}
							string text3;
							if (!string.IsNullOrEmpty(text))
							{
								_2048.ProxyIPAddress = text;
								if (text == publicIpv)
								{
									_2048._DeviceProxy = null;
									text3 = "Device đang sử dụng IP gốc: " + publicIpv;
									_2001(_2048);
								}
								else
								{
									_2048._DeviceProxy.CurrentIP = text;
									text3 = "Current IP: " + text;
								}
								if (_2048._DeviceProxy == null)
								{
									DG_UI_Manager._00A0(_2048.Address, text, null);
								}
							}
							else
							{
								_2048.ProxyIPAddress = string.Empty;
								_2001(_2048);
								text3 = "Current IP: null";
							}
							DG_UI_Manager._00A0(_2048.Address, text3);
						}, 9);
					}
				}
			}
			catch (Exception ex)
			{
				_00A0("CheckCurrentIP_Click: " + ex.Message);
			}
		}, this.m__00A0);
	}

	private void _2033(object P_0, EventArgs P_1)
	{
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			dataGridViewRow.Selected = false;
			object tag = dataGridViewRow.Tag;
			global::_2006._2048 _2048 = tag as global::_2006._2048;
			if (_2048 == null)
			{
				return;
			}
			Task.Run(async delegate
			{
				string text = string.Empty;
				string text2 = _2048.ProxyIPAddress ?? _2048._DeviceProxy.CurrentIP ?? "";
				RegionStruct regionStruct = await _2014(_2048);
				if (regionStruct != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(53, 5);
					defaultInterpolatedStringHandler.AppendLiteral("Ip Address: ");
					defaultInterpolatedStringHandler.AppendFormatted(text2);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Language: ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLanguageCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Carrier: ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.CarrierName);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Country: ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.ISOCountryCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("Locale: ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLocaleCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					text = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				else
				{
					IPDataJson.IpInfo ipInfo = null;
					if (!string.IsNullOrEmpty(text2))
					{
						ipInfo = await _2003(text2);
					}
					if (ipInfo != null)
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(62, 6);
						defaultInterpolatedStringHandler.AppendLiteral("Ip Address: ");
						defaultInterpolatedStringHandler.AppendFormatted(text2);
						defaultInterpolatedStringHandler.AppendLiteral("\n");
						defaultInterpolatedStringHandler.AppendLiteral("Language: ");
						defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Language);
						defaultInterpolatedStringHandler.AppendLiteral("\n");
						defaultInterpolatedStringHandler.AppendLiteral("Carrier: ");
						defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Org);
						defaultInterpolatedStringHandler.AppendLiteral("\n");
						defaultInterpolatedStringHandler.AppendLiteral("Country: ");
						defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Country ?? ipInfo.CountryCode);
						defaultInterpolatedStringHandler.AppendLiteral("\n");
						defaultInterpolatedStringHandler.AppendLiteral("City: ");
						defaultInterpolatedStringHandler.AppendFormatted(ipInfo.City);
						defaultInterpolatedStringHandler.AppendLiteral("\n");
						defaultInterpolatedStringHandler.AppendLiteral("Timezone: ");
						defaultInterpolatedStringHandler.AppendFormatted(ipInfo.Timezone);
						defaultInterpolatedStringHandler.AppendLiteral("\n");
						text = defaultInterpolatedStringHandler.ToStringAndClear();
					}
				}
				if (!string.IsNullOrEmpty(text))
				{
					System.Windows.Forms.MessageBox.Show(text, "Proxy Info", MessageBoxButtons.OK);
				}
			});
		}
		catch (Exception)
		{
		}
	}

	private async void _2036(object P_0, EventArgs P_1)
	{
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			if (dataGridViewRow == null)
			{
				_00A0("Hãy chọn vào hàng trước khi thực thi.", (System.Drawing.Color?)null);
				return;
			}
			dataGridViewRow.Selected = false;
			object tag = dataGridViewRow.Tag;
			global::_2006._2048 _2048 = tag as global::_2006._2048;
			if (_2048 == null)
			{
				return;
			}
			string address = _2048.Address;
			DeviceProxy deviceProxy = await _2015(_2048);
			if (_2048 != null && !string.IsNullOrEmpty(address) && deviceProxy != null)
			{
				string country = deviceProxy.Country;
				global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
				string text = address;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(29, 3);
				defaultInterpolatedStringHandler.AppendLiteral("Reconnecting Proxy...[ (");
				defaultInterpolatedStringHandler.AppendFormatted(country);
				defaultInterpolatedStringHandler.AppendLiteral(") ");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
				defaultInterpolatedStringHandler.AppendLiteral(" ]");
				dG_UI_Manager._00A0(text, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo, async delegate(CancellationToken cancellationToken)
				{
					string defaultGateway = cmSettings.DefaultGateway;
					bool num = await _KidsUtilities._1680(_2048, deviceProxy, defaultGateway, cancellationToken);
					if (!num)
					{
						_2001(_2048);
					}
					string text2;
					if (!num)
					{
						text2 = "[ FAILED ] Không thể kết nối proxy, kiểm tra lại Device.!";
					}
					else
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(16, 3);
						defaultInterpolatedStringHandler2.AppendLiteral("[ SUCCESS ] (");
						defaultInterpolatedStringHandler2.AppendFormatted(country);
						defaultInterpolatedStringHandler2.AppendLiteral(") ");
						defaultInterpolatedStringHandler2.AppendFormatted(deviceProxy.IP);
						defaultInterpolatedStringHandler2.AppendLiteral(":");
						defaultInterpolatedStringHandler2.AppendFormatted(deviceProxy.Port);
						text2 = defaultInterpolatedStringHandler2.ToStringAndClear();
					}
					string text3 = text2;
					DG_UI_Manager._00A0(address, text3, System.Drawing.Color.Black, null);
				}, 15);
			}
			else
			{
				DG_UI_Manager._00A0(address, "Device này chưa chọn Proxy từ trước.!", System.Drawing.Color.DarkRed, null);
			}
		}
		catch (Exception ex)
		{
			_00A0("ReConnectProxy: " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	private async void _203E(object P_0, EventArgs P_1)
	{
		_1680_2002 CS_0024_003C_003E8__locals27 = new _1680_2002();
		CS_0024_003C_003E8__locals27._00A0 = this;
		try
		{
			bool actionToAll = cmSettings.ActionToAll;
			List<global::_2006._2048> list = new List<global::_2006._2048>();
			if (actionToAll)
			{
				List<global::_2006._2048> list2 = await _2059();
				if (list2 == null || list2.Count == 0)
				{
					return;
				}
				list.AddRange(list2);
			}
			else if (this.m__00A0.SelectedRows.Count > 0 && this.m__00A0.SelectedRows[0].Tag is global::_2006._2048 item)
			{
				this.m__00A0.SelectedRows[0].Selected = false;
				list.Add(item);
			}
			if (list.Count == 0)
			{
				return;
			}
			CS_0024_003C_003E8__locals27._00A0 = System.Windows.Forms.MessageBox.Show("* Yes: Restart Daemon\n* No: Restart SpringBoard", "Please choose action!", MessageBoxButtons.YesNoCancel);
			if (CS_0024_003C_003E8__locals27._00A0 != DialogResult.Yes && CS_0024_003C_003E8__locals27._00A0 != DialogResult.No)
			{
				_00A0("Đã hủy thao tác.", (System.Drawing.Color?)null);
			}
			else if (actionToAll)
			{
				await Task.WhenAll(((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 _2048)
				{
					if (_2048 != null)
					{
						string text = _2048.Address ?? string.Empty;
						if (global::_1680._204A._2002(text))
						{
							if (CS_0024_003C_003E8__locals27._00A0 == DialogResult.Yes)
							{
								CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "Refreshing...");
								if (_2048.Model.Contains("iPhone"))
								{
									if (global::_1680._206D.SocketInstance._00A0.TryGetValue(text, out Socket value) && value != null && value.Connected)
									{
										CS_0024_003C_003E8__locals27._00A0._iOSFunctions._00A0(_2048);
									}
									else
									{
										CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "[SSH Command]");
										SshCommandResult sshCommandResult = await CustomSSHCommand.RunCommandAsync(text, "killall -9 kidsdaemon", default(CancellationToken));
										if (sshCommandResult != null)
										{
											global::_1680._2005 dG_UI_Manager = CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager;
											DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
											defaultInterpolatedStringHandler.AppendLiteral("Refresh status: ");
											defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult.Success);
											dG_UI_Manager._00A0(text, defaultInterpolatedStringHandler.ToStringAndClear());
										}
										else
										{
											CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "Refresh done with unknown error.");
										}
									}
									CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "[SUCCESS] Refresh done. Wait about 9 seconds...");
									await Task.Delay(6000);
									if (_2048.CtsConnection != null)
									{
										_2048.CtsConnection.Cancel();
										await Task.Delay(3000);
										_2048.CtsConnection.Dispose();
									}
									_2048.CtsConnection = new CancellationTokenSource();
									await CS_0024_003C_003E8__locals27._00A0._2003(_2048);
								}
								else
								{
									bool flag = await CS_0024_003C_003E8__locals27._00A0.m__00A0._00A0(text, default(CancellationToken));
									string text2 = (flag ? "[SUCCESS] Refresh done." : "[FAILED] Hãy kiểm tra lại Device.");
									CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, text2, flag ? System.Drawing.Color.DarkGreen : System.Drawing.Color.Red, null);
								}
							}
							else if (CS_0024_003C_003E8__locals27._00A0 == DialogResult.No)
							{
								CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "Restart SpringBoard...");
								if (_2048.Model.Contains("iPhone"))
								{
									CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "[SUCCESS] restart...");
									if (global::_1680._206D.SocketInstance._00A0.TryGetValue(text, out Socket value2) && value2 != null && value2.Connected)
									{
										CS_0024_003C_003E8__locals27._00A0._iOSFunctions._2000(_2048);
									}
									else
									{
										CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "[SSH Command]");
										SshCommandResult sshCommandResult2 = await CustomSSHCommand.RunCommandAsync(text, "sbreload", default(CancellationToken));
										if (sshCommandResult2 != null)
										{
											global::_1680._2005 dG_UI_Manager2 = CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager;
											DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
											defaultInterpolatedStringHandler.AppendLiteral("Restart status: ");
											defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult2.Success);
											dG_UI_Manager2._00A0(text, defaultInterpolatedStringHandler.ToStringAndClear());
										}
										else
										{
											CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "Restart done with unknown error.");
										}
									}
									await Task.Delay(3000);
									CS_0024_003C_003E8__locals27._00A0._iOSFunctions._00A0(_2048, false);
									await Task.Delay(200);
									CS_0024_003C_003E8__locals27._00A0._iOSFunctions._00A0(_2048, false);
									CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, "[SUCCESS] SpringBoard restarted.");
								}
								else
								{
									bool flag2 = await CS_0024_003C_003E8__locals27._00A0.m__00A0._00A0(text, default(CancellationToken));
									string text3 = (flag2 ? "[SUCCESS] Refresh done." : "[FAILED] Hãy kiểm tra lại Device.");
									CS_0024_003C_003E8__locals27._00A0.DG_UI_Manager._00A0(text, text3, flag2 ? System.Drawing.Color.DarkGreen : System.Drawing.Color.Red, null);
								}
							}
						}
					}
				}));
			}
			else
			{
				await CS_0024_003C_003E8__locals27._00A0(list[0]);
			}
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async void _2047(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void _2048(object P_0, EventArgs P_1)
	{
		_1680(true);
	}

	private async void _2049(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			if (cmSettings.ActionToAll)
			{
				List<global::_2006._2048> list = await _2059();
				if (list == null || list.Count == 0)
				{
					return;
				}
				await Task.WhenAll(((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 _20482)
				{
					if (_20482 != null && global::_1680._204A._2002(_20482.Address ?? string.Empty))
					{
						Task.Run(delegate
						{
							_iOSFunctions._2003(_20482);
							DG_UI_Manager._00A0(_20482.Address, "App path cache was clear !");
						});
					}
				}));
				return;
			}
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			dataGridViewRow.Selected = false;
			if (dataGridViewRow.Tag is global::_2006._2048 _2048)
			{
				string text = _2048.Address ?? string.Empty;
				if (!string.IsNullOrEmpty(text))
				{
					_ = string.Empty;
					if (_2048.Model.Contains("iPhone"))
					{
						_iOSFunctions._2003(_2048);
						DG_UI_Manager._00A0(text, "App path cache was clear !");
					}
					else
					{
						string text2 = "Chưa cập nhật cho Device Android";
						DG_UI_Manager._00A0(text, text2);
					}
				}
			}
			dataGridViewRow.Selected = false;
		}
		catch (Exception)
		{
		}
	}

	private void _204A(object P_0, EventArgs P_1)
	{
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			dataGridViewRow.Selected = false;
			if (dataGridViewRow.Tag is global::_2006._2048)
			{
				_00A0("Chưa update chức năng này.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async void _204B(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void _204C(object P_0, EventArgs P_1)
	{
		try
		{
			object tag = this.m__00A0.SelectedRows[0].Tag;
			global::_2006._2048 _2048 = tag as global::_2006._2048;
			if (_2048 == null || _2048 == null)
			{
				return;
			}
			string text = _2048.Address ?? string.Empty;
			if (!global::_1680._204A._2002(text))
			{
				return;
			}
			if (!(_2048.Model ?? "").StartsWith("iPhone"))
			{
				DG_UI_Manager._00A0(text, "This function only work with iPhone device.");
				return;
			}
			string text2 = text.Split('.').Last();
			string defaultRRSFolder = cmSettings.DefaultRRSFolder;
			DateTime now = DateTime.Now;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
			defaultInterpolatedStringHandler.AppendFormatted(now, "yyyy");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(now, "MM");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(text2);
			string text3 = Path.Combine(defaultRRSFolder, defaultInterpolatedStringHandler.ToStringAndClear());
			if (!Directory.Exists(text3))
			{
				if (System.Windows.Forms.MessageBox.Show("Thư mục chưa có, (Yes) nếu muốn tạo mới.!", "[ExportRRS]", MessageBoxButtons.YesNo) != DialogResult.Yes)
				{
					_00A0("[ExportRRS] Đã hủy task.", (System.Drawing.Color?)null);
					return;
				}
				Directory.CreateDirectory(text3);
				if (!Directory.Exists(text3))
				{
					_00A0("[ExportRRS] Không thể tạo thư mục, hãy chọn lại thư mục lưu RRS.", System.Drawing.Color.Red);
					return;
				}
			}
			if (_iOSFunctions == null)
			{
				global::_1680._202A obj = new global::_1680._202A
				{
					_MainInterface = this
				};
				global::_1680._202A obj2 = obj;
				_iOSFunctions = obj;
			}
			string text4 = this._2049 + "." + text;
			global::_1680._2028._00A0(_2048, text4, async delegate(CancellationToken cancellationToken)
			{
				if (!string.IsNullOrEmpty(text3) && Directory.Exists(text3))
				{
					_00A0("[ExportRRS] Đang xử lý RRS từ " + text2 + ", timeout: 15'", (System.Drawing.Color?)null);
					string remoteFolder = (await _iOSFunctions._00A0(_2048, cancellationToken)) ?? "/kids.MobileTemp/KidsRRS";
					Progress<string> progress = new Progress<string>(delegate(string text6)
					{
						_00A0("[ExportRRS] [" + text2 + "] " + text6, (System.Drawing.Color?)null);
					});
					DownloadOptions options = new DownloadOptions
					{
						OverwriteExisting = true,
						DeleteAfterDownload = true
					};
					int num = await CustomFileTransfer.DownloadAllFilesFromDeviceDirectoryWithRemoveAsync(text, remoteFolder, text3, options, cancellationToken, progress);
					bool flag = num > 0;
					global::_2000._2024 obj3 = this;
					string text5;
					if (!flag)
					{
						text5 = "[ExportRRS] Lỗi không xác định.";
					}
					else
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(40, 1);
						defaultInterpolatedStringHandler2.AppendLiteral("[ExportRRS] Đã xuất tổng cộng ");
						defaultInterpolatedStringHandler2.AppendFormatted(num);
						defaultInterpolatedStringHandler2.AppendLiteral(" RRS files");
						text5 = defaultInterpolatedStringHandler2.ToStringAndClear();
					}
					obj3._00A0(text5, flag ? ((System.Drawing.Color?)null) : new System.Drawing.Color?(System.Drawing.Color.Red));
					if (flag)
					{
						_00A0("Hãy Reset Database RRS để nạp lại danh sách.!", (System.Drawing.Color?)null);
					}
				}
			}, 900);
		}
		catch (Exception)
		{
		}
	}

	private void _2036()
	{
		try
		{
			this.m__00A0 = global::_00A0._2054.play_button;
			this.m__1680 = global::_00A0._2054.pause_button;
			this.m__2000 = global::_00A0._2054.stop_button;
			this.m__2001 = global::_00A0._2054.trash_button;
			this.m__2002 = global::_00A0._2054.camera_button;
			this.m__2003 = global::_00A0._2054.folder_button;
		}
		catch
		{
		}
	}

	private void _00A0(object P_0, DataGridViewCellMouseEventArgs P_1)
	{
		try
		{
			int rowIndex = P_1.RowIndex;
			if (rowIndex >= 0)
			{
				if (this.m__2000 != rowIndex)
				{
					this.m__2000 = rowIndex;
					this.m__00A0.InvalidateRow(rowIndex);
				}
				if (P_1.ColumnIndex == 6)
				{
					string toolTipText = this.m__00A0.Rows[P_1.RowIndex].Cells["col_Status"].Value?.ToString();
					this.m__00A0.ShowCellToolTips = true;
					this.m__00A0.Rows[P_1.RowIndex].Cells[6].ToolTipText = toolTipText;
				}
			}
			else if (this.m__2000 != -1)
			{
				int rowIndex2 = this.m__2000;
				this.m__2000 = -1;
				this.m__00A0.InvalidateRow(rowIndex2);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _00A0(object P_0, DataGridViewCellEventArgs P_1)
	{
		try
		{
			if (P_1.RowIndex >= 0 && P_1.RowIndex == this.m__2000)
			{
				this.m__2000 = -1;
				this.m__00A0.InvalidateRow(P_1.RowIndex);
			}
		}
		catch
		{
		}
	}

	private void _00A0(object P_0, DataGridViewCellPaintingEventArgs P_1)
	{
		if (P_1.RowIndex < 0)
		{
			return;
		}
		try
		{
			P_1.PaintBackground(P_1.CellBounds, cellsPaintSelectionBackground: true);
			if (P_1.RowIndex == this.m__2000 && this.m__00A0.Rows[P_1.RowIndex].Tag is global::_2006._2048 _2048)
			{
				if (_2048 == null)
				{
					return;
				}
				if (P_1.ColumnIndex == 2)
				{
					Image image = this.m__2001;
					if (image == null)
					{
						return;
					}
					TextFormatFlags flags = TextFormatFlags.VerticalCenter;
					Rectangle cellBounds = P_1.CellBounds;
					TextRenderer.DrawText(P_1.Graphics, P_1.Value.ToString(), P_1.CellStyle.Font, cellBounds, P_1.CellStyle.ForeColor, flags);
					Rectangle rect = new Rectangle(P_1.CellBounds.Right - 20 - 5, P_1.CellBounds.Top + (P_1.CellBounds.Height - 20) / 2, 20, 20);
					P_1.Graphics.DrawImage(image, rect);
					P_1.Handled = true;
				}
			}
		}
		catch
		{
		}
		try
		{
			if (P_1.ColumnIndex != this.m__00A0.Columns["col_Status"].Index || !this.m__00A0.ContainsKey(P_1.RowIndex))
			{
				return;
			}
			P_1.PaintBackground(P_1.CellBounds, cellsPaintSelectionBackground: true);
			int num = 4;
			Rectangle bounds = new Rectangle(P_1.CellBounds.X + num, P_1.CellBounds.Y + num, P_1.CellBounds.Width - num * 2, P_1.CellBounds.Height - num * 2);
			System.Drawing.Color color = ((P_1.RowIndex == this.m__2000) ? System.Drawing.Color.FromArgb(144, 238, 144) : System.Drawing.Color.FromArgb(166, 230, 166));
			int num2 = 4;
			using (GraphicsPath graphicsPath = new GraphicsPath())
			{
				graphicsPath.AddArc(bounds.X, bounds.Y, num2, num2, 180f, 90f);
				graphicsPath.AddArc(bounds.Right - num2, bounds.Y, num2, num2, 270f, 90f);
				graphicsPath.AddArc(bounds.Right - num2, bounds.Bottom - num2, num2, num2, 0f, 90f);
				graphicsPath.AddArc(bounds.X, bounds.Bottom - num2, num2, num2, 90f, 90f);
				graphicsPath.CloseFigure();
				using (SolidBrush brush = new SolidBrush(color))
				{
					P_1.Graphics.FillPath(brush, graphicsPath);
				}
				using System.Drawing.Pen pen = new System.Drawing.Pen(System.Drawing.Color.Gray, 1f);
				P_1.Graphics.DrawPath(pen, graphicsPath);
			}
			using (Font font = new Font(P_1.CellStyle.Font, System.Drawing.FontStyle.Bold))
			{
				TextRenderer.DrawText(P_1.Graphics, "Continue", font, bounds, System.Drawing.Color.Black, TextFormatFlags.HorizontalCenter | TextFormatFlags.VerticalCenter);
			}
			P_1.Handled = true;
		}
		catch
		{
		}
	}

	private void _1680(object P_0, DataGridViewCellEventArgs P_1)
	{
		if (P_1.RowIndex < 0)
		{
			return;
		}
		Action value;
		if (P_1.ColumnIndex == 2)
		{
			_00A0(P_1);
		}
		else if (P_1.ColumnIndex == this.m__00A0.Columns["col_Status"].Index && this.m__00A0.TryGetValue(P_1.RowIndex, out value))
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.Rows[P_1.RowIndex];
			if (dataGridViewRow.Tag is global::_2006._2048 _2048)
			{
				_2048._1680();
			}
			value?.Invoke();
			this.m__00A0.Remove(P_1.RowIndex);
			dataGridViewRow.Cells["col_Status"].Value = "Resumed";
			dataGridViewRow.Selected = false;
			this.m__00A0.InvalidateRow(P_1.RowIndex);
		}
	}

	private void _00A0(DataGridViewCellEventArgs P_0)
	{
		if (P_0.RowIndex < 0)
		{
			return;
		}
		try
		{
			if (P_0.ColumnIndex != 2)
			{
				return;
			}
			int rowIndex = P_0.RowIndex;
			int columnIndex = P_0.ColumnIndex;
			DataGridViewRow dataGridViewRow = this.m__00A0.Rows[rowIndex];
			dataGridViewRow.Selected = false;
			if (!(dataGridViewRow.Tag is global::_2006._2048 _2048) || _2048 == null)
			{
				return;
			}
			Rectangle cellDisplayRectangle = this.m__00A0.GetCellDisplayRectangle(columnIndex, rowIndex, cutOverflow: false);
			if (cellDisplayRectangle.Width > 0 && cellDisplayRectangle.Height > 0)
			{
				Rectangle rectangle = new Rectangle(cellDisplayRectangle.Right - 20 - 5, cellDisplayRectangle.Top + (cellDisplayRectangle.Height - 20) / 2, 20, 20);
				System.Drawing.Point pt = this.m__00A0.PointToClient(System.Windows.Forms.Cursor.Position);
				if (rectangle.Contains(pt))
				{
					_00A0(_2048, columnIndex, rowIndex);
				}
			}
		}
		catch
		{
		}
	}

	private async void _00A0(global::_2006._2048 P_0, int P_1, int P_2 = -1)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			switch (P_1)
			{
			case 2:
				if (this.m__1680 != -1)
				{
					_ = this.m__1680;
					_ = P_2;
				}
				await _2028(P_0);
				break;
			}
		}
		catch
		{
		}
	}

	public void _203E()
	{
		this.m__00A0.Invalidate();
	}

	private void _1680(bool P_0)
	{
		try
		{
			if (this.m__00A0.InvokeRequired)
			{
				this.m__00A0.BeginInvoke(delegate
				{
					_1680(P_0);
				});
				return;
			}
			this.m__00A0.SuspendLayout();
			foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
			{
				if (item.Tag is global::_2006._2048 _2048 && _2048 != null)
				{
					_2048.IsSelected = P_0;
				}
				if (item.Cells[0].Value == null || (bool)item.Cells[0].Value != P_0)
				{
					item.Cells[0].Value = P_0;
				}
			}
			this.m__1680 = -1;
			this.m__00A0.ResumeLayout();
			this.m__00A0.Invalidate();
		}
		catch (Exception)
		{
		}
	}

	private void _00A0(DataGridViewRow? P_0, bool P_1)
	{
		if (this.m__00A0.InvokeRequired)
		{
			this.m__00A0.BeginInvoke(delegate
			{
				_00A0(P_0, P_1);
			});
			return;
		}
		try
		{
			if (P_0 != null && (P_0.Cells[5].Value == null || (bool)P_0.Cells[5].Value != P_1))
			{
				P_0.Cells[5].Value = true;
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2000(bool P_0)
	{
		if (this.m__00A0.InvokeRequired)
		{
			this.m__00A0.BeginInvoke(delegate
			{
				_1680(P_0);
			});
			return;
		}
		this.m__00A0.SuspendLayout();
		foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
		{
			if (item.Tag is global::_2006._2048 _2048 && _2048 != null)
			{
				_2048.AutoReconnect = true;
				_2048.CheckCount = 0;
			}
			if (item.Cells[5].Value == null || (bool)item.Cells[5].Value != P_0)
			{
				item.Cells[5].Value = true;
			}
		}
		this.m__00A0.ResumeLayout();
		this.m__00A0.Invalidate();
	}

	private static string _00A0(DataGridViewRow P_0)
	{
		return (P_0?.Tag as string) ?? P_0?.Cells["col_DeviceAddress"]?.Value?.ToString() ?? string.Empty;
	}

	private void _2001(object P_0, MouseEventArgs P_1)
	{
		this.m__00A0["iOS"] = string.Empty;
		ListViewItem itemAt = this.m__00A0.GetItemAt(P_1.X, P_1.Y);
		if (itemAt != null)
		{
			_ = itemAt.SubItems[2].Text;
			this.m__1680.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2010((object)null, (EventArgs)null);
			});
		}
	}

	private void _204D(object P_0, EventArgs P_1)
	{
		this.m__00A0["iOS"] = string.Empty;
		if (this.m__00A0.SelectedItems.Count > 0)
		{
			ListViewItem listViewItem = this.m__00A0.SelectedItems[0];
			if (listViewItem.SubItems.Count > 2)
			{
				this.m__00A0["Android"] = listViewItem.SubItems[2].Text;
			}
			else
			{
				this.m__00A0["Android"] = string.Empty;
			}
		}
	}

	public void _00A0(global::_2006._2048 P_0, RegionStruct P_1)
	{
		if (P_0 == null || !P_0.IsSelected || P_1 == null)
		{
			return;
		}
		try
		{
			if (!string.IsNullOrEmpty(P_1.kTimeZone))
			{
				_DeviceUIControl._00A0(this.m__2007, P_1.kTimeZone);
			}
			if (!string.IsNullOrEmpty(P_1.kLocaleCode))
			{
				string text = ListCountryRegionInfo.FirstOrDefault((global::_1680._205F.iOS_CountryCode iOS_CountryCode) => iOS_CountryCode.countrycode.Equals(P_1.kLocaleCode, StringComparison.OrdinalIgnoreCase))?.countryname ?? "Not Found";
				_DeviceUIControl._00A0(this.m__2013, text);
			}
			if (!string.IsNullOrEmpty(P_1.kLanguageCode))
			{
				string text2 = ListLanguageCode.FirstOrDefault((global::_1680._205F.iOS_LanguageCode iOS_LanguageCode) => iOS_LanguageCode.langcode.Equals(P_1.kLanguageCode, StringComparison.OrdinalIgnoreCase))?.langname ?? "Not Found";
				_DeviceUIControl._00A0(this.m__2014, text2);
			}
			if (P_1.kLat != 0.0 && P_1.kLong != 0.0)
			{
				global::_1680._2006 deviceUIControl = _DeviceUIControl;
				TextBox textBox = this.m__2010;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
				defaultInterpolatedStringHandler.AppendFormatted(P_1.kLat);
				defaultInterpolatedStringHandler.AppendLiteral(",");
				defaultInterpolatedStringHandler.AppendFormatted(P_1.kLong);
				deviceUIControl._00A0(textBox, defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
		catch (Win32Exception)
		{
		}
		catch (Exception)
		{
		}
	}

	private void _2047()
	{
		try
		{
			_DeviceUIControl._00A0(this.m__204D, false, "START");
			_DeviceUIControl._00A0(this.m__204C, false);
			_DeviceUIControl._00A0(this.m__204B, "Run: 0");
			_DeviceUIControl._00A0(this.m__204A, "Backup: 0");
			_DeviceUIControl._00A0(this.m__2049, "Backup rate: 0 %");
			_DeviceUIControl._00A0(this.m__2057, false, "START");
			_DeviceUIControl._00A0(this.m__2056, false);
			_DeviceUIControl._00A0(this.m__2024, true);
			_DeviceUIControl._00A0(this.m__2055, false);
			_DeviceUIControl._00A0(this.m__2022, false);
			_DeviceUIControl._00A0(this.m__2025, true);
			_DeviceUIControl._00A0(this.m__2055, "Total RRS: 0");
			_DeviceUIControl._00A0(this.m__2054, "Selected: 0");
			_DeviceUIControl._00A0(this.m__2057, "Done: 0");
		}
		catch
		{
		}
	}

	private void _00A0(global::_2006._2048 P_0, bool P_1)
	{
		try
		{
			if (P_0 != null && P_0.IsSelected)
			{
				_DeviceUIControl._00A0(this.m__2057, !P_1);
				_DeviceUIControl._00A0(this.m__204D, true, P_1 ? "STOP" : "START");
				_DeviceUIControl._00A0(this.m__204C, false);
				_DeviceUIControl._00A0(this.m__204B, "Run: " + P_0.RunCompleteCount);
				_DeviceUIControl._00A0(this.m__204A, "Backup: " + P_0.BackupCompleteCount);
				global::_1680._2006 deviceUIControl = _DeviceUIControl;
				Label label = this.m__2049;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(15, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Backup rate: ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0.BackupRateCount);
				defaultInterpolatedStringHandler.AppendLiteral(" %");
				deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
				_DeviceUIControl._00A0(this.m__2008, !P_1);
			}
		}
		catch
		{
		}
	}

	private void _1680(global::_2006._2048 P_0, bool P_1)
	{
		try
		{
			if (P_0 != null && P_0.IsSelected)
			{
				_DeviceUIControl._00A0(this.m__204D, !P_1);
				_DeviceUIControl._00A0(this.m__2057, true, P_1 ? "STOP" : "START");
				_DeviceUIControl._00A0(this.m__2056, false);
				_DeviceUIControl._00A0(this.m__2024, !P_1);
				_DeviceUIControl._00A0(this.m__2055, !P_1);
				_DeviceUIControl._00A0(this.m__2022, !P_1);
				_DeviceUIControl._00A0(this.m__2025, !P_1);
				_DeviceUIControl._00A0(this.m__2055, "Total RRS: " + P_0.TotalRRSCount);
				_DeviceUIControl._00A0(this.m__2054, "Selected: 0");
				_DeviceUIControl._00A0(this.m__2057, "Done: " + P_0.RunRRSCompleteCount);
			}
		}
		catch
		{
		}
	}

	private void _2029(global::_2006._2048 P_0)
	{
		if (P_0 != null && global::_00A0._202F.CurrentDevice == P_0)
		{
			if (P_0.CtsAutoLead != null)
			{
				_DeviceUIControl._00A0(this.m__204D, true, "RESUME");
				_DeviceUIControl._00A0(this.m__204C, true);
			}
			else
			{
				_DeviceUIControl._00A0(this.m__2057, true, "RESUME");
				_DeviceUIControl._00A0(this.m__2056, true);
			}
		}
	}

	private void _2001(bool P_0 = true)
	{
		if (cmSettings != null && cmSettings.ActionToAll)
		{
			if (P_0)
			{
				_DeviceUIControl._00A0(this.m__204D, true, "RESUME");
				_DeviceUIControl._00A0(this.m__204C, true);
			}
			else
			{
				_DeviceUIControl._00A0(this.m__2057, true, "RESUME");
				_DeviceUIControl._00A0(this.m__2056, true);
			}
		}
	}

	private async Task _202A(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			if (global::_00A0._202F.CurrentDevice != P_0 || !P_0.IsSelected)
			{
				return;
			}
			if (_DeviceUIControl == null)
			{
				_DeviceUIControl = new global::_1680._2006();
			}
			switch (P_0.Status)
			{
			case global::_1680._205B._2000:
				_00A0(P_0, true);
				break;
			case global::_1680._205B._2001:
				_1680(P_0, true);
				break;
			case global::_1680._205B._2004:
				_2029(P_0);
				break;
			default:
				_00A0(P_0, false);
				_1680(P_0, false);
				break;
			case global::_1680._205B._2002:
				break;
			}
		}
		catch (Exception)
		{
		}
		try
		{
			RegionStruct regionStruct = await _2014(P_0);
			if (regionStruct != null)
			{
				_00A0(P_0, regionStruct);
			}
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async Task _202B(global::_2006._2048 P_0)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void _1680(DataGridViewRow P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			this.m__1680?.Cancel();
			this.m__1680?.Dispose();
			this.m__1680 = new CancellationTokenSource();
			Interlocked.Increment(ref this.m__2004);
			int index = P_0.Index;
			if (!(P_0.Tag is global::_2006._2048 _2048) || _2048 == null)
			{
				return;
			}
			if (P_0.Cells["col_Checked"].Value != null && (bool)P_0.Cells["col_Checked"].Value)
			{
				P_0.Cells["col_Checked"].Value = false;
				_2048.IsSelected = false;
				this.m__1680 = -1;
				if (!cmSettings.ActionToAll)
				{
					_2047();
					if (!global::_1680._2029._2000(Global_TaskKey_AutoRRS))
					{
						_2004(false);
					}
					_204D(null);
					_2062();
					global::_00A0._202F.CurrentDevice = null;
				}
				_1680_204B();
				return;
			}
			if (this.m__1680 != -1 && !cmSettings.ActionToAll)
			{
				DataGridViewRow dataGridViewRow = this.m__00A0.Rows[this.m__1680];
				if (dataGridViewRow != P_0)
				{
					dataGridViewRow.Cells["col_Checked"].Value = false;
					_2047();
					if (!global::_1680._2029._2000(Global_TaskKey_AutoRRS))
					{
						_2004(false);
					}
					_2062();
					_1680_204B();
				}
			}
			P_0.Cells["col_Checked"].Value = true;
			_2048.IsSelected = true;
			if (!cmSettings.ActionToAll)
			{
				this.m__1680 = index;
				global::_00A0._202F.CurrentDevice = null;
				global::_00A0._202F.CurrentDevice = _2048;
				_202B(_2048);
			}
			else
			{
				this.m__1680 = -1;
			}
		}
		catch (Exception ex)
		{
			_00A0("HanderChecked: " + ex.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			Interlocked.Decrement(ref this.m__2004);
		}
	}

	private void _2000(object P_0, DataGridViewCellEventArgs P_1)
	{
		if (P_1.RowIndex == -1 || global::_1680._205E.Instance._1680() == 0)
		{
			return;
		}
		try
		{
			global::_2006._2048 device = null;
			int rowIndex = P_1.RowIndex;
			DataGridViewRow dataGridViewRow = this.m__00A0.Rows[rowIndex];
			dataGridViewRow.Selected = false;
			string text = _00A0(dataGridViewRow);
			if (dataGridViewRow.Cells["col_Status"].Value.ToString() == null)
			{
				_ = string.Empty;
			}
			if ((!string.IsNullOrEmpty(text) && !global::_1680._205E.Instance._00A0(text, out device)) || device == null)
			{
				_00A0("[Error] Have no Device: " + text + " !", (System.Drawing.Color?)null);
				return;
			}
			switch (P_1.ColumnIndex)
			{
			case 0:
				_1680(dataGridViewRow);
				break;
			case 5:
				if (dataGridViewRow.Cells["col_MeasurePing"].Value != null && (bool)dataGridViewRow.Cells["col_MeasurePing"].Value)
				{
					dataGridViewRow.Cells["col_MeasurePing"].Value = false;
					device.AutoReconnect = false;
					device.CheckCount = 0;
				}
				else
				{
					dataGridViewRow.Cells["col_MeasurePing"].Value = true;
					device.AutoReconnect = true;
				}
				break;
			}
		}
		catch (Exception ex)
		{
			_00A0("dgView_..._CellContentClick: " + ex.Message);
		}
	}

	private void _2001(object P_0, DataGridViewCellEventArgs P_1)
	{
		if (P_1.RowIndex == -1 || global::_1680._205E.Instance._1680() == 0)
		{
			return;
		}
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.Rows[P_1.RowIndex];
			dataGridViewRow.Selected = false;
			_1680(dataGridViewRow);
		}
		catch (Exception ex)
		{
			_00A0("dgView_...CellDoubleClick: " + ex.Message);
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private void _202C(global::_2006._2048 P_0)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void _2002(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button != MouseButtons.Right)
		{
			return;
		}
		DataGridView.HitTestInfo hitTestInfo = this.m__00A0.HitTest(P_1.X, P_1.Y);
		if (hitTestInfo.RowIndex >= 0)
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.Rows[hitTestInfo.RowIndex];
			if (dataGridViewRow != null && dataGridViewRow.Tag is global::_2006._2048 _2048 && _2048 != null)
			{
				this.m__00A0.Show(this.m__00A0, P_1.Location);
				dataGridViewRow.Selected = true;
			}
		}
	}

	private int _200A(string P_0)
	{
		foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
		{
			object obj = item.Cells["col_DeviceAddress"].Value ?? null;
			if (obj != null && obj.ToString().Equals(P_0))
			{
				return item.Index;
			}
		}
		return -1;
	}

	public void _00A0(global::_2006._2048 P_0, System.Drawing.Color P_1 = default(System.Drawing.Color))
	{
		System.Drawing.Color foreColor = System.Drawing.Color.Black;
		if (P_1 == default(System.Drawing.Color))
		{
			P_1 = System.Drawing.Color.White;
		}
		else if (P_1 == System.Drawing.Color.DarkRed)
		{
			foreColor = System.Drawing.Color.White;
		}
		try
		{
			if (this.m__00A0 == null || P_0 == null || this.m__00A0.Rows.Count < P_0.AutoIncrementId)
			{
				return;
			}
			int num = _200A(P_0.Address);
			try
			{
				Action action = delegate
				{
					DataGridViewRow dataGridViewRow = this.m__00A0.Rows[num];
					if (dataGridViewRow != null && dataGridViewRow != null)
					{
						DataGridViewCell dataGridViewCell = dataGridViewRow.Cells["col_DeviceAddress"];
						dataGridViewCell.Style.BackColor = P_1;
						dataGridViewCell.Style.ForeColor = foreColor;
					}
				};
				if (num != -1)
				{
					if (this.m__00A0.InvokeRequired)
					{
						this.m__00A0.BeginInvoke(action);
					}
					else
					{
						action();
					}
				}
			}
			catch (Exception)
			{
			}
		}
		catch (Exception)
		{
		}
	}

	public void _00A0(global::_2006._2048 P_0, string P_1, System.Drawing.Color P_2 = default(System.Drawing.Color))
	{
		if (this.m__00A0.InvokeRequired)
		{
			this.m__00A0.BeginInvoke(new Action<global::_2006._2048, string, System.Drawing.Color>(_00A0), P_0, P_1, P_2);
			return;
		}
		System.Drawing.Color whiteSmoke = System.Drawing.Color.WhiteSmoke;
		if (P_2 == default(System.Drawing.Color))
		{
			P_2 = System.Drawing.Color.Black;
		}
		try
		{
			if (this.m__00A0 == null || P_0 == null || this.m__00A0.Rows.Count < P_0.AutoIncrementId)
			{
				return;
			}
			int num = _200A(P_0.Address);
			if (num != -1)
			{
				DataGridViewRow dataGridViewRow = this.m__00A0.Rows[num];
				if (dataGridViewRow != null && dataGridViewRow != null)
				{
					dataGridViewRow.Cells["col_Status"].Value = P_1;
					dataGridViewRow.Cells["col_Status"].Style.ForeColor = P_2;
					dataGridViewRow.Cells["col_Status"].Style.BackColor = whiteSmoke;
				}
			}
		}
		catch (Exception ex)
		{
			_00A0("dg_SetDeviceStatus: " + ex.Message);
		}
	}

	public void _00A0(string P_0, string P_1, System.Drawing.Color P_2 = default(System.Drawing.Color))
	{
		if (P_2 == default(System.Drawing.Color))
		{
			P_2 = System.Drawing.Color.Black;
		}
		try
		{
			if (!global::_1680._205E.Instance._00A0(P_0, out global::_2006._2048 device) || device == null || this.m__00A0 == null || this.m__00A0.Rows.Count < device.AutoIncrementId)
			{
				return;
			}
			int num = _200A(P_0);
			try
			{
				if (P_1.Length > 50)
				{
					P_1 = P_1.Substring(0, 25);
				}
				if (num == -1)
				{
					return;
				}
				DataGridViewRow dataGridViewRow;
				if (this.m__00A0.InvokeRequired)
				{
					this.m__00A0.Invoke((System.Windows.Forms.MethodInvoker)delegate
					{
						dataGridViewRow = this.m__00A0.Rows[num];
						if (dataGridViewRow != null && dataGridViewRow != null)
						{
							dataGridViewRow.Cells["col_curProxy"].Value = P_1;
						}
					});
				}
				else
				{
					dataGridViewRow = this.m__00A0.Rows[num];
					if (dataGridViewRow != null && dataGridViewRow != null)
					{
						dataGridViewRow.Cells["col_curProxy"].Value = P_1;
					}
				}
			}
			catch (Exception ex)
			{
				_00A0("dg_AssignDeviceProxy: " + ex.Message);
			}
		}
		catch (Exception ex2)
		{
			_00A0("dg_AssignDeviceProxy: " + ex2.Message);
		}
	}

	public void _1680(string P_0, string P_1, System.Drawing.Color P_2 = default(System.Drawing.Color))
	{
		if (P_2 == default(System.Drawing.Color))
		{
			P_2 = System.Drawing.Color.Black;
		}
		try
		{
			if (!global::_1680._205E.Instance._00A0(P_0, out global::_2006._2048 device) || device == null || this.m__00A0 == null || this.m__00A0.Rows.Count < device.AutoIncrementId)
			{
				return;
			}
			int num = _200A(P_0);
			try
			{
				if (num == -1)
				{
					return;
				}
				DataGridViewRow dataGridViewRow;
				if (this.m__00A0.InvokeRequired)
				{
					this.m__00A0.Invoke((System.Windows.Forms.MethodInvoker)delegate
					{
						dataGridViewRow = this.m__00A0.Rows[num];
						if (dataGridViewRow != null && dataGridViewRow != null)
						{
							dataGridViewRow.Cells["col_curRRS"].Value = P_1;
						}
					});
				}
				else
				{
					dataGridViewRow = this.m__00A0.Rows[num];
					if (dataGridViewRow != null && dataGridViewRow != null)
					{
						dataGridViewRow.Cells["col_curRRS"].Value = P_1;
					}
				}
			}
			catch (Exception)
			{
			}
		}
		catch (Exception)
		{
		}
	}

	private DataGridViewRow? _200B(string P_0)
	{
		foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
		{
			try
			{
				object obj = item.Cells["col_DeviceAddress"].Value ?? null;
				if (obj != null)
				{
					string text = obj.ToString() ?? string.Empty;
					if (global::_1680._204A._2002(text) && text.Contains(P_0))
					{
						return item;
					}
				}
			}
			catch (Exception)
			{
			}
		}
		return null;
	}

	private void _204E(object P_0, EventArgs P_1)
	{
		try
		{
			string text = Interaction.InputBox("Nhập số cuối của địa chỉ IP\n(ví dụ: 68 cho 192.168.1.68):", "Tìm kiếm thiết bị", "");
			if (string.IsNullOrEmpty(text))
			{
				return;
			}
			if (!int.TryParse(text.Trim(), out var result))
			{
				System.Windows.Forms.MessageBox.Show("Vui lòng nhập một số hợp lệ.", "Thông báo", MessageBoxButtons.OK, MessageBoxIcon.Exclamation);
				return;
			}
			_1680(false);
			DataGridViewRow dataGridViewRow = _200B(result.ToString());
			if (dataGridViewRow != null)
			{
				this.m__00A0.ClearSelection();
				dataGridViewRow.Selected = true;
				this.m__00A0.CurrentCell = dataGridViewRow.Cells[0];
				this.m__00A0.FirstDisplayedScrollingRowIndex = dataGridViewRow.Index;
				_1680(dataGridViewRow);
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(35, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Đã tìm thấy thiết bị với IP chứa '");
				defaultInterpolatedStringHandler.AppendFormatted(result);
				defaultInterpolatedStringHandler.AppendLiteral("'");
				_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			}
			else
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(50, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Không tìm thấy thiết bị nào có địa chỉ IP chứa '");
				defaultInterpolatedStringHandler.AppendFormatted(result);
				defaultInterpolatedStringHandler.AppendLiteral("'.");
				System.Windows.Forms.MessageBox.Show(defaultInterpolatedStringHandler.ToStringAndClear(), "Thông báo", MessageBoxButtons.OK, MessageBoxIcon.Asterisk);
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Lỗi: " + ex.Message, "Lỗi", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
	}

	private void _00A0(DataGridView P_0)
	{
		try
		{
			ArgumentNullException.ThrowIfNull(P_0, "dgv");
			P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				int num = 0;
				foreach (DataGridViewColumn column in P_0.Columns)
				{
					num += column.Width;
				}
				int horizontalScrollingOffset = Math.Max(0, num - P_0.DisplayRectangle.Width);
				P_0.HorizontalScrollingOffset = horizontalScrollingOffset;
			});
			BeginInvoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__2000.Enabled = true;
				this.m__2001.Enabled = false;
			});
		}
		catch (Exception)
		{
		}
	}

	private void _1680(DataGridView P_0)
	{
		try
		{
			ArgumentNullException.ThrowIfNull(P_0, "dgv");
			P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				P_0.HorizontalScrollingOffset = 0;
			});
			BeginInvoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__2000.Enabled = false;
				this.m__2001.Enabled = true;
			});
		}
		catch (Exception ex)
		{
			_00A0("ScrollDataGridViewToLeft: " + ex.Message);
		}
	}

	private void _204F(object P_0, EventArgs P_1)
	{
		DataGridView dataGridView = this.m__00A0;
		if (dataGridView != null)
		{
			_1680(dataGridView);
		}
	}

	private void _2050(object P_0, EventArgs P_1)
	{
		DataGridView dataGridView = this.m__00A0;
		if (dataGridView != null)
		{
			_00A0(dataGridView);
		}
	}

	private void _2051(object P_0, EventArgs P_1)
	{
		string text = this.m__2028.Text;
		if (!text.Equals("..."))
		{
			System.Windows.Clipboard.SetText(text);
		}
	}

	public void _00A0(global::_2006._2048 P_0, string P_1, Action P_2)
	{
		DataGridViewRow dataGridViewRow = null;
		foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
		{
			if (item.DataBoundItem == P_0 || item.Cells["col_DeviceAddress"].Value?.ToString() == P_0.Address)
			{
				dataGridViewRow = item;
				break;
			}
		}
		if (dataGridViewRow == null)
		{
			System.Windows.Forms.MessageBox.Show("Cannot find device row to show Continue button!");
			return;
		}
		this.m__00A0[dataGridViewRow.Index] = P_2;
		this.m__00A0.InvalidateRow(dataGridViewRow.Index);
	}

	public void _202D(global::_2006._2048 P_0)
	{
		if (this._00A0.TryGetValue(P_0.Address, out System.Threading.Timer value) && value != null && this._00A0.TryGetValue(P_0.Address, out var value2) && !value2)
		{
			int mainTimePing = cmSettings.MainTimePing;
			value.Change(TimeSpan.FromSeconds(mainTimePing), TimeSpan.FromSeconds(mainTimePing));
			this._00A0[P_0.Address] = value;
			this._00A0[P_0.Address] = true;
		}
	}

	public void _202E(global::_2006._2048 P_0)
	{
		if (this._00A0.TryGetValue(P_0.Address, out System.Threading.Timer value) && value != null)
		{
			value.Change(-1, -1);
			this._00A0[P_0.Address] = value;
			this._00A0[P_0.Address] = false;
		}
	}

	private async void _1680(object P_0)
	{
		global::_2006._2048 _2048 = (global::_2006._2048)P_0;
		if (_2048 == null)
		{
			return;
		}
		int num = ((!_2048.CheckCount.HasValue) ? 1 : _2048.CheckCount.Value);
		try
		{
			if (_2048._DeviceProxy == null)
			{
				_00A0(_2048, "Get lại proxy cho Device này trước.!", default(System.Drawing.Color));
				return;
			}
			global::_2000._2024 obj = this;
			global::_2006._2048 obj2 = _2048;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(12, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Checking... ");
			defaultInterpolatedStringHandler.AppendFormatted(num);
			obj._00A0(obj2, defaultInterpolatedStringHandler.ToStringAndClear(), default(System.Drawing.Color));
			_202E(_2048);
			string text = string.Empty;
			System.Drawing.Color color = System.Drawing.Color.Red;
			bool flag = false;
			global::_1680._2029._00A0(Global_TaskKey_GettingProxyInfo, async delegate(CancellationToken cancellationToken)
			{
				var (value, flag2, value2, value3, value4, _, _, _) = await new global::_1680._2035
				{
					_MainInterface = this
				}._00A0(_2048._DeviceProxy, flag, cancellationToken);
				if (!flag2)
				{
					color = System.Drawing.Color.DarkGreen;
					if (flag)
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(37, 5);
						defaultInterpolatedStringHandler2.AppendLiteral("[ ALIVE ] Ping ");
						defaultInterpolatedStringHandler2.AppendFormatted(value);
						defaultInterpolatedStringHandler2.AppendLiteral(", Proxy: [ ");
						defaultInterpolatedStringHandler2.AppendFormatted(value2);
						defaultInterpolatedStringHandler2.AppendLiteral(" (");
						defaultInterpolatedStringHandler2.AppendFormatted(value3);
						defaultInterpolatedStringHandler2.AppendLiteral(") ");
						defaultInterpolatedStringHandler2.AppendFormatted(value4);
						defaultInterpolatedStringHandler2.AppendLiteral(" ] lần ");
						defaultInterpolatedStringHandler2.AppendFormatted(num);
						text = defaultInterpolatedStringHandler2.ToStringAndClear();
					}
					else
					{
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(33, 3);
						defaultInterpolatedStringHandler2.AppendLiteral("[ ALIVE ] Ping ");
						defaultInterpolatedStringHandler2.AppendFormatted(value);
						defaultInterpolatedStringHandler2.AppendLiteral(", Proxy: [ ");
						defaultInterpolatedStringHandler2.AppendFormatted(value2);
						defaultInterpolatedStringHandler2.AppendLiteral(" ] lần ");
						defaultInterpolatedStringHandler2.AppendFormatted(num);
						text = defaultInterpolatedStringHandler2.ToStringAndClear();
					}
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(14, 1);
					defaultInterpolatedStringHandler2.AppendLiteral("Proxy [ DIE ] ");
					defaultInterpolatedStringHandler2.AppendFormatted(num);
					text = defaultInterpolatedStringHandler2.ToStringAndClear();
				}
				_00A0(_2048, text, color);
			}, 30);
		}
		catch (Exception)
		{
		}
		_2048.CheckCount = num + 1;
		_202D(_2048);
	}

	public async void _2048()
	{
		if (!File.Exists(pathCountryList))
		{
			return;
		}
		try
		{
			string value = await File.ReadAllTextAsync(pathCountryList);
			cmSettings.CountryList = JsonConvert.DeserializeObject<Dictionary<string, List<string>>>(value);
			this.m__2001.Items.Clear();
			this.m__2000.Items.Clear();
			foreach (string key in cmSettings.CountryList.Keys)
			{
				this.m__2001.Items.Add(key);
				this.m__2000.Items.Add(key);
			}
			if (this.m__2000.Items.Count > 0)
			{
				this.m__2000.SelectedIndex = this._00A0._922_countryIndex;
			}
			if (this.m__2001.Items.Count > 0)
			{
				this.m__2001.SelectedIndex = this._00A0.Py_CountryIndex;
			}
		}
		catch (FileNotFoundException)
		{
		}
		catch (System.Text.Json.JsonException)
		{
		}
		catch (Exception)
		{
		}
		await _202C();
	}

	private void _2052(object P_0, EventArgs P_1)
	{
		bool flag = false;
		if (System.Windows.Forms.MessageBox.Show("Kiểm tra Proxy qua giao thức SOCKS ?", "Proxy Check!", MessageBoxButtons.YesNo) == DialogResult.Yes)
		{
			flag = true;
		}
		Control sourceControl = this.m__1680.SourceControl;
		ListView listView = sourceControl as ListView;
		if (listView != null && listView != this.m__2013)
		{
			Task.Run(async delegate
			{
				await _00A0(listView, flag);
			});
		}
	}

	private void _2053(object P_0, EventArgs P_1)
	{
		if (this.m__1680.SourceControl is ListView listView && listView.SelectedItems.Count > 0 && listView.SelectedItems.Count == 1)
		{
			ListViewItem item = listView.SelectedItems[0];
			listView.Items.Remove(item);
		}
	}

	private void _2054(object P_0, EventArgs P_1)
	{
		if (this.m__1680.SourceControl is ListView listView && listView.SelectedItems.Count > 0 && listView.SelectedItems.Count == 1)
		{
			if (listView == this.m__2013)
			{
				ListViewItem listViewItem = listView.SelectedItems[0];
				string text = listViewItem.SubItems[1].Text;
				string text2 = listViewItem.SubItems[2].Text;
				string text3 = listViewItem.SubItems[3].Text;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(text2);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(text3);
				System.Windows.Clipboard.SetText(defaultInterpolatedStringHandler.ToStringAndClear());
			}
			else
			{
				System.Windows.Clipboard.SetText(listView.SelectedItems[0].SubItems[2].Text);
			}
		}
	}

	public async Task<DeviceProxy?> _2008()
	{
		DeviceProxy result = null;
		if (!(await _2011()))
		{
			_00A0("Have no any Proxy save in DB.", System.Drawing.Color.Red);
			return result;
		}
		int defaultProxyIndex = oSettings.DefaultProxyIndex;
		switch (defaultProxyIndex)
		{
		case 0:
			return null;
		default:
		{
			if (!global::_2000._2024.m__00A0.TryGetValue(defaultProxyIndex, out string value) || string.IsNullOrEmpty(value))
			{
				break;
			}
			new List<DeviceProxy>();
			List<DeviceProxy> list = ((!cmSettings.AllowUseDuplicateProxy) ? (await _2008(value)) : (await _2007(value)));
			if (list == null || list.Count == 0)
			{
				_00A0("Have no any " + value + " save in DB.", System.Drawing.Color.Red);
				return result;
			}
			if (list != null && list.Count > 0)
			{
				int index = new Random(Guid.NewGuid().GetHashCode()).Next(list.Count);
				DeviceProxy deviceProxy = list[index];
				if (deviceProxy.SQL_ID != -1)
				{
					await _00A0(deviceProxy.SQL_ID, true);
				}
				return deviceProxy;
			}
			break;
		}
		case -1:
			break;
		}
		return result;
	}

	public async Task _00A0(DeviceProxy P_0)
	{
		if (P_0 != null && P_0.SQL_ID != -1)
		{
			await _00A0(P_0.SQL_ID, false);
		}
	}

	private async Task _00A0(ListView P_0, List<DeviceProxy> P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		int num = ((!P_0.InvokeRequired) ? (P_0.Items.Count + 1) : (P_0.Invoke(() => P_0.Items.Count) + 1));
		List<ListViewItem> list = await _00A0(P_0, P_1, num);
		if (list == null)
		{
			return;
		}
		List<int> list2 = new List<int>();
		if (P_0.InvokeRequired)
		{
			list2 = P_0.Invoke(delegate
			{
				List<int> list3 = new List<int>();
				foreach (ListViewItem item in list)
				{
					list3.Add(item.Index);
				}
				return list3;
			});
		}
		else
		{
			list2 = list.Select((ListViewItem listViewItem) => listViewItem.Index).ToList();
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(18, 1);
		defaultInterpolatedStringHandler.AppendLiteral("ManualProxy_Check_");
		defaultInterpolatedStringHandler.AppendFormatted(Guid.NewGuid(), "N");
		_1680_2015 CS_0024_003C_003E8__locals0;
		await global::_1680._2029._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), async delegate(CancellationToken cancellationToken)
		{
			_1680_2022 obj = new _1680_2022();
			obj._00A0 = CS_0024_003C_003E8__locals0;
			obj._00A0 = cancellationToken;
			obj._00A0 = new SemaphoreSlim(10, 10);
			List<Task> list3 = new List<Task>();
			for (int i = 0; i < P_1.Count; i++)
			{
				_1680_2024 obj2 = new _1680_2024();
				obj2._00A0 = obj;
				obj2._00A0 = P_1[i];
				_ = list[i];
				obj2._00A0 = list2[i];
				list3.Add(Task.Run((Func<Task?>)obj2._00A0, obj2._00A0._00A0));
			}
			await Task.WhenAll(list3);
			if (P_0.InvokeRequired)
			{
				P_0.Invoke(delegate
				{
					P_0.BeginUpdate();
				});
			}
			else
			{
				P_0.BeginUpdate();
			}
			await _00A0(P_0, this.m__00A0._00A0());
			if (P_0.InvokeRequired)
			{
				P_0.Invoke(delegate
				{
					P_0.EndUpdate();
				});
			}
			else
			{
				P_0.EndUpdate();
			}
		}, 120);
	}

	private async Task<List<ListViewItem>?> _00A0(ListView P_0, List<DeviceProxy> P_1, int P_2)
	{
		if (P_0 == null)
		{
			return null;
		}
		if (P_0.InvokeRequired)
		{
			return (List<ListViewItem>)P_0.Invoke(new Func<ListView, List<DeviceProxy>, int, List<ListViewItem>>(_1680), P_0, P_1, P_2);
		}
		return _1680(P_0, P_1, P_2);
	}

	private List<ListViewItem> _1680(ListView P_0, List<DeviceProxy> P_1, int P_2)
	{
		List<ListViewItem> list = new List<ListViewItem>();
		foreach (DeviceProxy item in P_1)
		{
			ListViewItem listViewItem = new ListViewItem(new string[5]
			{
				P_2.ToString(),
				"...",
				item.IP + ":" + item.Port,
				cmSettings.ActionCheckProxyWhenAdd ? "..." : "",
				cmSettings.ActionCheckProxyWhenAdd ? "Checking..." : ""
			});
			P_0.Items.Add(listViewItem);
			listViewItem.Tag = item;
			list.Add(listViewItem);
			P_2++;
		}
		return list;
	}

	private async Task _00A0(DeviceProxy P_0, int P_1, CancellationToken P_2)
	{
		if (!cmSettings.ActionCheckProxyWhenAdd)
		{
			this.m__00A0._00A0(P_1, null);
			return;
		}
		try
		{
			IPDataJson.IpInfo ipInfo = await new global::_1680._2035
			{
				_MainInterface = this
			}._00A0(P_0, P_2);
			if (ipInfo != null)
			{
				this.m__00A0._00A0(P_1, ipInfo);
			}
		}
		catch (Exception ex)
		{
			_00A0("ProcessSingleManualProxy: " + ex.Message);
			this.m__00A0._00A0(P_1, null);
		}
	}

	private static async Task _00A0(ListView P_0, List<(int indexTtem, IPDataJson.IpInfo proxyInfo)> results)
	{
		if (P_0 == null)
		{
			return;
		}
		if (P_0.InvokeRequired)
		{
			TaskCompletionSource taskCompletionSource = new TaskCompletionSource();
			P_0.BeginInvoke(delegate
			{
				try
				{
					global::_00A0._2056._00A0(P_0, results);
					P_0.Refresh();
				}
				finally
				{
					taskCompletionSource.SetResult();
				}
			});
			await taskCompletionSource.Task;
		}
		else
		{
			global::_00A0._2056._00A0(P_0, results);
			P_0.Refresh();
		}
	}

	private void _2055(object P_0, EventArgs P_1)
	{
		string text = System.Windows.Clipboard.GetText();
		_ = string.Empty;
		try
		{
			if (string.IsNullOrEmpty(text))
			{
				return;
			}
			if (text.Contains('\r') || text.Contains('\n'))
			{
				_2056(null, null);
				return;
			}
			DeviceProxy deviceProxy = global::_00A0._3000._2000(text, 1, "ManualProxy", true);
			if (deviceProxy != null)
			{
				this.m__202F.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					this.m__2011.Text = deviceProxy.IP;
					this.m__1680.Value = int.Parse(deviceProxy.Port);
					this.m__2013.Text = ((!string.IsNullOrEmpty(deviceProxy.UserID)) ? (deviceProxy.UserID + ":" + deviceProxy.UserPass) : string.Empty);
				});
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2056(object P_0, EventArgs P_1)
	{
		string text = System.Windows.Clipboard.GetText();
		if (string.IsNullOrEmpty(text))
		{
			string text2 = this.m__2011.Text;
			int value = (int)this.m__1680.Value;
			string text3 = this.m__2013.Text;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(text2);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			text = defaultInterpolatedStringHandler.ToStringAndClear();
			if (text3 != "Username:Password")
			{
				text = text + ":" + text3;
			}
		}
		await Task.Run(async delegate
		{
			List<DeviceProxy> list = global::_00A0._3000._00A0(text, 1, "ManualProxy");
			if (list != null && list.Count > 0)
			{
				await _00A0(list);
				await _00A0(this.m__2004, list);
			}
		});
	}

	private void _2057(object P_0, EventArgs P_1)
	{
	}

	private void _2003(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__2004, P_1.Location);
		}
	}

	private void _2004(object P_0, MouseEventArgs P_1)
	{
		ListViewItem itemAt = this.m__2004.GetItemAt(P_1.X, P_1.Y);
		if (itemAt != null)
		{
			_ = itemAt.SubItems[2].Text;
			this.m__2004.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2014((object)null, (EventArgs)null);
			});
		}
	}

	private void _2058(object P_0, EventArgs P_1)
	{
		if (this.m__2004.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			ListViewItem listViewItem = this.m__2004.SelectedItems[0];
			if (listViewItem.Tag is DeviceProxy json)
			{
				this.m__00A0["ManualProxy"] = new DeviceProxy(json);
			}
			else
			{
				if (listViewItem.SubItems.Count < 3)
				{
					return;
				}
				string text = listViewItem.SubItems[2].Text;
				if (string.IsNullOrEmpty(text))
				{
					return;
				}
				string[] array = text.Split(':');
				if (array.Length >= 2)
				{
					string country = ((listViewItem.SubItems.Count > 3) ? listViewItem.SubItems[3].Text.Trim().ToUpper() : string.Empty);
					string text2 = ((listViewItem.SubItems.Count > 4) ? listViewItem.SubItems[4].Text : string.Empty);
					string currentIP = ((!string.IsNullOrEmpty(text2)) ? text2.Split(',')[0].Trim() : string.Empty);
					DeviceProxy deviceProxy = new DeviceProxy
					{
						ProxyCode = 1,
						ProxyType = "ManualProxy",
						IP = array[0].Trim(),
						Port = array[1].Trim(),
						_Sock5 = true,
						Country = country,
						CurrentIP = currentIP
					};
					if (array.Length >= 4)
					{
						deviceProxy.UserID = array[2].Trim();
						deviceProxy.UserPass = array[3].Trim();
					}
					this.m__00A0["ManualProxy"] = deviceProxy;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2059(object P_0, EventArgs P_1)
	{
		this.m__2004.Items.Clear();
		await _2013("ManualProxy");
	}

	private void _205A(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2036.Checked;
		global::_00A0._2056._00A0((Control)this.m__2047, flag);
		global::_00A0._2056._00A0((Control)this.m__203E, flag);
		global::_00A0._2056._00A0(this.m__204D, flag);
		global::_00A0._2056._00A0(this.m__2011, !flag);
		global::_00A0._2056._00A0(this.m__1680, !flag);
		global::_00A0._2056._00A0(this.m__2013, !flag);
	}

	private void _205B(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2047.Checked;
		_00A0(this.m__203E, !flag);
	}

	private void _205C(object P_0, EventArgs P_1)
	{
		bool flag = this.m__203E.Checked;
		_00A0(this.m__2047, !flag);
	}

	private void _205D(object P_0, EventArgs P_1)
	{
	}

	private async void _205E(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			decimal value = this.m__2007.Value;
			if (!(value < 30000m))
			{
				cmSettings.ForwardPortStart = (int)value;
				await _202C();
			}
		}
	}

	private void _205F(object P_0, EventArgs P_1)
	{
		global::_1680._2011._1680();
		_00A0("Đã giải phóng tất cả Port Forwards.", (System.Drawing.Color?)null);
	}

	private void _1680(List<DeviceProxy> P_0)
	{
		int num = this.m__2008.Items.Count;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
		foreach (DeviceProxy item in P_0)
		{
			ListViewItem listViewItem = new ListViewItem(num.ToString());
			listViewItem.SubItems.Add("");
			ListViewItem.ListViewSubItemCollection subItems = listViewItem.SubItems;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
			defaultInterpolatedStringHandler.AppendFormatted(item.CurrentIP);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(item.UserID);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(item.UserPass);
			subItems.Add(defaultInterpolatedStringHandler.ToStringAndClear());
			listViewItem.SubItems.Add(item.Country);
			listViewItem.SubItems.Add(item.CurrentIP);
			listViewItem.Tag = item;
			this.m__2008.Items.Add(listViewItem);
			num++;
		}
		global::_1680._2006 deviceUIControl = _DeviceUIControl;
		Label label = this.m__2052;
		defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Total: ");
		defaultInterpolatedStringHandler.AppendFormatted(num);
		deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
	}

	private async Task _2010(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return;
		}
		List<DeviceProxy> list = await Task.Run(delegate
		{
			List<DeviceProxy> list2 = new List<DeviceProxy>();
			string[] array = P_0.Split(new char[2] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries);
			for (int i = 0; i < array.Length; i++)
			{
				string[] array2 = array[i].Split('|', StringSplitOptions.RemoveEmptyEntries);
				if (array2.Length == 1)
				{
					array2 = new string[4]
					{
						array2[0],
						"root",
						"admin",
						"USA"
					};
				}
				if (array2.Length >= 3)
				{
					string text = array2[0].Trim();
					string userID = array2[1].Trim();
					string userPass = array2[2].Trim();
					string text2 = ((array2.Length >= 4) ? array2[3].Trim() : "Unknown");
					if (global::_1680._204A._2002(text))
					{
						string country = "UNK";
						int num = text2.IndexOf('(');
						if (num > 0)
						{
							int num2 = text2.IndexOf(')', num + 1);
							if (num2 > num)
							{
								country = text2.Substring(num + 1, num2 - num - 1);
							}
						}
						list2.Add(new DeviceProxy
						{
							ProxyCode = 3,
							ProxyType = "SSH",
							CurrentIP = text,
							UserID = userID,
							UserPass = userPass,
							Country = country,
							Live = "",
							UseBy = 0
						});
					}
				}
			}
			return list2;
		});
		if (list.Count <= 0)
		{
			return;
		}
		if (base.InvokeRequired)
		{
			BeginInvoke(delegate
			{
				_1680(list);
			});
		}
		else
		{
			_1680(list);
		}
		await _00A0(list);
	}

	private void _2000(int P_0 = -1)
	{
		try
		{
			if (P_0 != -1)
			{
				global::_1680._2013._00A0(P_0);
			}
			if (!this.m__00A0.HasExited)
			{
				this.m__00A0.Kill();
			}
		}
		catch (Exception)
		{
		}
	}

	private async Task<DeviceProxy?> _00A0(string P_0 = "US", CancellationToken P_1 = default(CancellationToken))
	{
		DeviceProxy deviceProxy = null;
		while (true)
		{
			P_1.ThrowIfCancellationRequested();
			List<DeviceProxy> list = await _2008("SSH");
			if (list == null || list.Count == 0)
			{
				break;
			}
			deviceProxy = list.FirstOrDefault((DeviceProxy deviceProxy2) => deviceProxy2.Live != "dead" && deviceProxy2.UseBy != 1 && deviceProxy2.Country == P_0);
			if (deviceProxy == null || await global::_1680._2013._1680(deviceProxy.CurrentIP, deviceProxy.UserID, deviceProxy.UserPass, 9))
			{
				break;
			}
			deviceProxy.Live = "dead";
			await _00A0(deviceProxy.SQL_ID, false);
		}
		return deviceProxy;
	}

	private async Task<int> _2000(DeviceProxy P_0)
	{
		IPAddress iPAddress = global::_1680._204A._2002();
		string text = ((iPAddress != null) ? iPAddress.ToString() : "");
		if (string.IsNullOrEmpty(text))
		{
			return -1;
		}
		int num = global::_1680._2013._1680();
		DeviceProxy deviceProxy = P_0;
		if (deviceProxy == null)
		{
			return -1;
		}
		_2000(num);
		if (!(await global::_1680._2013._00A0(() => global::_1680._2013._00A0(deviceProxy.CurrentIP, deviceProxy.UserID, deviceProxy.UserPass, text, num.ToString(), ref this.m__00A0))))
		{
			deviceProxy.Live = "dead";
			await _00A0(deviceProxy.SQL_ID, false);
			return -1;
		}
		deviceProxy.UseBy = 1;
		deviceProxy.Live = "yes";
		if (deviceProxy.SQL_ID != -1)
		{
			await _00A0(deviceProxy.SQL_ID, true);
		}
		return num;
	}

	private async void _2060(object P_0, EventArgs P_1)
	{
		string text = System.Windows.Clipboard.GetText();
		if (!string.IsNullOrEmpty(text))
		{
			await _2010(text);
		}
	}

	private async void _2061(object P_0, EventArgs P_1)
	{
		using OpenFileDialog openFileDialog = new OpenFileDialog
		{
			Title = "Select SSH text file",
			Filter = "Text Files (*.txt)|*.txt",
			Multiselect = false
		};
		if (openFileDialog.ShowDialog() == DialogResult.OK)
		{
			try
			{
				await _2010(await File.ReadAllTextAsync(openFileDialog.FileName));
				return;
			}
			catch (Exception ex)
			{
				System.Windows.Forms.MessageBox.Show("Error reading file:\n" + ex.Message, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
				return;
			}
		}
	}

	private async void _2062(object P_0, EventArgs P_1)
	{
		if (this.m__2008.InvokeRequired)
		{
			this.m__2008.BeginInvoke(delegate
			{
				this.m__2008.Items.Clear();
			});
		}
		else
		{
			this.m__2008.Items.Clear();
		}
		await _2013("SSH");
	}

	private void _2063(object P_0, EventArgs P_1)
	{
		if (this.m__2008.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__2008.SelectedItems[0];
			if (listViewItem.Tag is DeviceProxy deviceProxy && deviceProxy != null)
			{
				this.m__00A0["SSH"] = deviceProxy;
				return;
			}
			empty = listViewItem.SubItems[2].Text;
			if (string.IsNullOrEmpty(empty))
			{
				return;
			}
			string[] array = empty.Split(':');
			if (array.Length >= 2)
			{
				this.m__00A0["SSH"] = new DeviceProxy
				{
					ProxyCode = 3,
					ProxyType = "SSH",
					IP = (array[0] ?? string.Empty),
					Port = (array[1] ?? string.Empty),
					_Sock5 = false,
					Country = (listViewItem.SubItems[3].Text.ToUpper() ?? string.Empty),
					CurrentIP = ((!string.IsNullOrEmpty(listViewItem.SubItems[4].Text)) ? listViewItem.SubItems[4].Text.Split(',')[0] : string.Empty)
				};
				if (array.Length == 4)
				{
					this.m__00A0["SSH"].UserID = array[2] ?? string.Empty;
					this.m__00A0["SSH"].UserPass = array[3] ?? string.Empty;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2049()
	{
		_ = 2;
		try
		{
			List<DeviceProxy> list = await _2007("Shifter");
			if (list != null && list.Count > 0)
			{
				await _00A0(this.m__2007, list);
			}
			if (File.Exists(PathShifter))
			{
				try
				{
					this._00A0 = JsonConvert.DeserializeObject<Shifter_io>(await File.ReadAllTextAsync(PathShifter));
				}
				catch (Exception)
				{
					this._00A0 = new Shifter_io();
				}
			}
			if (this._00A0 == null)
			{
				this._00A0 = new Shifter_io();
			}
			this.m__2029.Text = this._00A0.DomainAPI;
			this.m__2028.Text = this._00A0.Membership;
			this.m__2027.Text = this._00A0.Token;
			this.m__202A.Checked = this._00A0.CheckTrungIP;
			this.m__2004.Value = this._00A0.NumWaitingTime;
		}
		catch (Exception)
		{
		}
	}

	private async void _204A()
	{
		if (this._00A0 != null)
		{
			string contents = JsonConvert.SerializeObject(this._00A0);
			await File.WriteAllTextAsync(PathShifter, contents);
		}
	}

	private async Task _2000(dynamic? resultJSON)
	{
		if (resultJSON == null)
		{
			return;
		}
		if (this.m__2007.InvokeRequired)
		{
			this.m__2007.BeginInvoke(delegate
			{
				if (global::_2000._2024._2001_2014._00A0 == null)
				{
					global::_2000._2024._2001_2014._00A0 = CallSite<Action<CallSite, global::_2000._2024, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.InvokeSimpleName | CSharpBinderFlags.ResultDiscarded, "UpdateListViewShifter", null, typeof(global::_2000._2024), new CSharpArgumentInfo[2]
					{
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType, null),
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
					}));
				}
				global::_2000._2024._2001_2014._00A0.Target(global::_2000._2024._2001_2014._00A0, this, (object)resultJSON);
			});
			return;
		}
		this._00A0.ListProxies.Clear();
		this.m__2007.Items.Clear();
		List<DeviceProxy> list = new List<DeviceProxy>();
		if (global::_2000._2024._2001_2014._00A0 == null)
		{
			global::_2000._2024._2001_2014._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "data", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
		}
		foreach (object item2 in (dynamic)global::_2000._2024._2001_2014._00A0.Target(global::_2000._2024._2001_2014._00A0, (object)resultJSON))
		{
			string[] array = ((string)(dynamic)item2).Split(new string[1] { ":" }, StringSplitOptions.None);
			(string, int) tuple = default((string, int));
			tuple.Item1 = array[array.Length];
			tuple.Item2 = Convert.ToInt32(array[^1]);
			(string, int) item = tuple;
			this._00A0.ListProxies.Add(item);
			DeviceProxy obj = new DeviceProxy
			{
				ProxyCode = 2,
				ProxyType = "Shifter"
			};
			obj.IP = array[array.Length];
			obj.Port = array[^1];
			obj._Sock5 = false;
			list.Add(obj);
		}
		if (list != null && list.Count > 0)
		{
			await _00A0(list);
			await _00A0(this.m__2007, list);
		}
	}

	private unsafe async Task<bool> _204B()
	{
		bool result = false;
		"";
		string text = (this._00A0.DomainAPI.StartsWith("http") ? this._00A0.DomainAPI : ("http://" + this._00A0.DomainAPI));
		string membership = this._00A0.Membership;
		string token = this._00A0.Token;
		ServicePointManager.Expect100Continue = true;
		ServicePointManager.SecurityProtocol = SecurityProtocolType.Tls12;
		CookieContainer cookieContainer = new CookieContainer();
		HttpWebRequest httpWebRequest = (HttpWebRequest)WebRequest.Create(text + "/api/v1/backconnect/" + membership + "/proxies/?api_token=" + token);
		httpWebRequest.ContentType = "text/json";
		httpWebRequest.Method = "GET";
		httpWebRequest.CookieContainer = cookieContainer;
		try
		{
			if (((HttpWebResponse)httpWebRequest.GetResponse()).StatusCode == HttpStatusCode.OK)
			{
				object obj = JsonConvert.DeserializeObject(new StreamReader(httpWebRequest.GetResponse().GetResponseStream()).ReadToEnd(), typeof(object));
				object obj2 = obj;
				dynamic val;
				if (obj2 == null)
				{
					val = null;
				}
				else
				{
					if (global::_2000._2024._2001_2015._00A0 == null)
					{
						global::_2000._2024._2001_2015._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "code", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
					}
					val = global::_2000._2024._2001_2015._00A0.Target(global::_2000._2024._2001_2015._00A0, obj2);
				}
				if (val == 200)
				{
					result = true;
					if (_2003_2050._00A0._00A0 == null)
					{
						_2003_2050._00A0._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.None, "GetAwaiter", null, typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
					}
					Func<CallSite, object, object> target = _2003_2050._00A0._00A0.Target;
					CallSite<Func<CallSite, object, object>> arg = _2003_2050._00A0._00A0;
					if (global::_2000._2024._2001_2015._00A0 == null)
					{
						global::_2000._2024._2001_2015._00A0 = CallSite<Func<CallSite, global::_2000._2024, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.InvokeSimpleName, "UpdateListViewShifter", null, typeof(global::_2000._2024), new CSharpArgumentInfo[2]
						{
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
						}));
					}
					obj2 = target(arg, global::_2000._2024._2001_2015._00A0.Target(global::_2000._2024._2001_2015._00A0, this, obj));
					if (_2003_2050._00A0._1680 == null)
					{
						_2003_2050._00A0._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "IsCompleted", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
					}
					if (!(bool)(dynamic)_2003_2050._00A0._1680.Target(_2003_2050._00A0._1680, obj2))
					{
						ICriticalNotifyCompletion awaiter = obj2 as ICriticalNotifyCompletion;
						AsyncTaskMethodBuilder<bool> asyncTaskMethodBuilder = default(AsyncTaskMethodBuilder<bool>);
						if (awaiter == null)
						{
							INotifyCompletion awaiter2 = (INotifyCompletion)obj2;
							asyncTaskMethodBuilder.AwaitOnCompleted(ref awaiter2, ref *(_2003_2050*)/*Error near IL_038e: stateMachine*/);
						}
						else
						{
							asyncTaskMethodBuilder.AwaitUnsafeOnCompleted(ref awaiter, ref *(_2003_2050*)/*Error near IL_03a1: stateMachine*/);
						}
						/*Error near IL_03aa: leave MoveNext - await not detected correctly*/;
					}
					if (_2003_2050._00A0._00A0 == null)
					{
						_2003_2050._00A0._00A0 = CallSite<Action<CallSite, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.ResultDiscarded, "GetResult", null, typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
					}
					_2003_2050._00A0._00A0.Target(_2003_2050._00A0._00A0, obj2);
				}
				else
				{
					if (global::_2000._2024._2001_2015._00A0 == null)
					{
						global::_2000._2024._2001_2015._00A0 = CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.ResultDiscarded, "Show", null, typeof(global::_2000._2024), new CSharpArgumentInfo[5]
						{
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.IsStaticType, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null)
						}));
					}
					Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon> target2 = global::_2000._2024._2001_2015._00A0.Target;
					CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>> arg2 = global::_2000._2024._2001_2015._00A0;
					Type? typeFromHandle = typeof(System.Windows.Forms.MessageBox);
					obj2 = obj;
					object arg3;
					if (obj2 == null)
					{
						arg3 = null;
					}
					else
					{
						if (global::_2000._2024._2001_2015._1680 == null)
						{
							global::_2000._2024._2001_2015._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "error", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
						}
						arg3 = global::_2000._2024._2001_2015._1680.Target(global::_2000._2024._2001_2015._1680, obj2);
					}
					target2(arg2, typeFromHandle, arg3, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
				}
			}
			else
			{
				System.Windows.Forms.MessageBox.Show("Crash when connecting to Shifter Server!", "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show(ex.Message, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
		return result;
	}

	private bool _204C()
	{
		bool result = false;
		string text = "";
		text = (this._00A0.DomainAPI.StartsWith("http") ? this._00A0.DomainAPI : ("http://" + this._00A0.DomainAPI));
		string membership = this._00A0.Membership;
		string token = this._00A0.Token;
		ServicePointManager.Expect100Continue = true;
		ServicePointManager.SecurityProtocol = SecurityProtocolType.Tls12;
		CookieContainer cookieContainer = new CookieContainer();
		HttpWebRequest httpWebRequest = (HttpWebRequest)WebRequest.Create(text + "/api/v1/backconnect/" + membership + "/authorized-ips/?api_token=" + token);
		httpWebRequest.ContentType = "text/json";
		httpWebRequest.Method = "GET";
		httpWebRequest.CookieContainer = cookieContainer;
		try
		{
			if (((HttpWebResponse)httpWebRequest.GetResponse()).StatusCode == HttpStatusCode.OK)
			{
				object arg = JsonConvert.DeserializeObject(new StreamReader(httpWebRequest.GetResponse().GetResponseStream()).ReadToEnd(), typeof(object));
				if (global::_2000._2024._2001_2022._00A0 == null)
				{
					global::_2000._2024._2001_2022._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "code", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
				}
				if ((dynamic)global::_2000._2024._2001_2022._00A0.Target(global::_2000._2024._2001_2022._00A0, arg) == 200)
				{
					result = true;
				}
				else
				{
					if (global::_2000._2024._2001_2022._00A0 == null)
					{
						global::_2000._2024._2001_2022._00A0 = CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.InvokeMember(CSharpBinderFlags.ResultDiscarded, "Show", null, typeof(global::_2000._2024), new CSharpArgumentInfo[5]
						{
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.IsStaticType, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null),
							CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.Constant, null)
						}));
					}
					Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon> target = global::_2000._2024._2001_2022._00A0.Target;
					CallSite<Action<CallSite, Type, object, string, MessageBoxButtons, MessageBoxIcon>> arg2 = global::_2000._2024._2001_2022._00A0;
					Type? typeFromHandle = typeof(System.Windows.Forms.MessageBox);
					if (global::_2000._2024._2001_2022._1680 == null)
					{
						global::_2000._2024._2001_2022._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "error", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
					}
					target(arg2, typeFromHandle, global::_2000._2024._2001_2022._1680.Target(global::_2000._2024._2001_2022._1680, arg), "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
				}
			}
			else
			{
				System.Windows.Forms.MessageBox.Show("Crash when connecting to Shifter Server!", "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show(ex.Message, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
		return result;
	}

	private bool _204D()
	{
		ServicePointManager.Expect100Continue = true;
		ServicePointManager.SecurityProtocol = SecurityProtocolType.Tls12;
		bool result = false;
		if (!this._00A0.DomainAPI.StartsWith("http"))
		{
			_ = "http://" + this._00A0.DomainAPI;
		}
		else
		{
			_ = this._00A0.DomainAPI;
		}
		_ = this._00A0.Membership;
		_ = this._00A0.Token;
		List<string> list = new List<string>(cmSettings.PublicIpv4.Split(new string[1] { "\r\n" }, StringSplitOptions.RemoveEmptyEntries)).Distinct().ToList();
		string text = "";
		foreach (string item in list)
		{
			if (!(item == ""))
			{
				text = text + "\"" + item + "\",";
			}
		}
		text += ",";
		text = text.Replace(",,", "");
		return result;
	}

	private void _2064(object P_0, EventArgs P_1)
	{
		this._00A0.DomainAPI = this.m__2029.Text;
		_204A();
	}

	private void _206A(object P_0, EventArgs P_1)
	{
		this._00A0.Membership = this.m__2028.Text;
		_204A();
	}

	private void _206B(object P_0, EventArgs P_1)
	{
		this._00A0.Token = this.m__2027.Text;
		_204A();
	}

	private async void _206C(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2052.Enabled = false;
			await _204B();
		}
		catch
		{
		}
		finally
		{
			this.m__2052.Enabled = true;
		}
	}

	private async void _206D(object P_0, EventArgs P_1)
	{
		OpenFileDialog openFileDialog = new OpenFileDialog
		{
			Title = "Vui lòng chọn File text",
			Filter = "Tệp văn bản (*.txt)|*.txt",
			InitialDirectory = Environment.GetFolderPath(Environment.SpecialFolder.Personal)
		};
		if (openFileDialog.ShowDialog() != DialogResult.OK)
		{
			return;
		}
		try
		{
			this.m__1680_2004.Enabled = false;
			string text = await File.ReadAllTextAsync(openFileDialog.FileName);
			await Task.Run(async delegate
			{
				List<DeviceProxy> list = await global::_1680._204A._00A0(text, 1, "Shifter", false);
				if (list != null && list.Count > 0)
				{
					await _00A0(list);
					await _00A0(this.m__2007, list);
				}
			});
		}
		catch (Exception ex)
		{
			_00A0("Lỗi khi xử lý File: " + ex.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_2004.Enabled = true;
		}
	}

	private async void _206E(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2051.Enabled = false;
			string text = System.Windows.Clipboard.GetText();
			await Task.Run(async delegate
			{
				List<DeviceProxy> list = await global::_1680._204A._00A0(text, 1, "Shifter", false);
				if (list != null && list.Count > 0)
				{
					await _00A0(list);
					await _00A0(this.m__2007, list);
				}
			});
		}
		catch (Exception ex)
		{
			_00A0("Shifter Import: " + ex.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__2051.Enabled = true;
		}
	}

	private async void _206F(object P_0, EventArgs P_1)
	{
		this.m__2007.Items.Clear();
		await _2013("Shifter");
	}

	private void _3000(object P_0, EventArgs P_1)
	{
		this._00A0.NumWaitingTime = (int)this.m__2004.Value;
		_204A();
	}

	private void _1680_00A0(object P_0, EventArgs P_1)
	{
		this._00A0.CheckTrungIP = this.m__202A.Checked;
		_204A();
	}

	private void _2005(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__2007, P_1.Location);
		}
	}

	private void _2006(object P_0, MouseEventArgs P_1)
	{
		if (this.m__2007.GetItemAt(P_1.X, P_1.Y) != null)
		{
			this.m__2004.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2015((object)null, (EventArgs)null);
			});
		}
	}

	private void _1680_1680(object P_0, EventArgs P_1)
	{
		if (this.m__2007.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__2007.SelectedItems[0];
			empty = listViewItem.SubItems[2].Text;
			if (!string.IsNullOrEmpty(empty))
			{
				string[] array = empty.Split(':');
				if (array.Length >= 2)
				{
					this.m__00A0["Shifter"] = new DeviceProxy
					{
						ProxyCode = 2,
						ProxyType = "Shifter",
						IP = (array[0] ?? string.Empty),
						Port = (array[1] ?? string.Empty),
						_Sock5 = false,
						Country = (listViewItem.SubItems[3].Text.ToUpper() ?? string.Empty),
						CurrentIP = ((!string.IsNullOrEmpty(listViewItem.SubItems[4].Text)) ? listViewItem.SubItems[4].Text.Split(',')[0] : string.Empty)
					};
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private void _204E()
	{
		if (File.Exists(pathConfigs_922))
		{
			try
			{
				this._00A0 = JsonConvert.DeserializeObject<_922Configs>(File.ReadAllText(pathConfigs_922));
			}
			catch (Exception)
			{
				this._00A0 = new _922Configs();
			}
		}
		if (this._00A0 == null)
		{
			this._00A0 = new _922Configs();
		}
		try
		{
			this.m__2003.Text = this._00A0.API;
			this.m__00A0.Items.AddRange(global::_2000._2024.m__00A0);
			this.m__00A0.SelectedIndex = 0;
			this._00A0._922_ProxyPort = Convert.ToInt32(this.m__00A0.Text);
			if (this.m__2000.SelectedItem == null)
			{
				return;
			}
			string key = this.m__2000.SelectedItem.ToString();
			if (!cmSettings.CountryList.TryGetValue(key, out List<string> value))
			{
				return;
			}
			this.m__1680.Items.Clear();
			foreach (string item in value)
			{
				this.m__1680.Items.Add(item);
			}
			this.m__1680.SelectedIndex = 0;
		}
		catch (Exception)
		{
		}
	}

	private void _204F()
	{
		try
		{
			if (!File.Exists(pathConfigs_922))
			{
				File.CreateText(pathConfigs_922);
			}
			if (this._00A0 != null)
			{
				string contents = JsonConvert.SerializeObject(this._00A0);
				File.WriteAllText(pathConfigs_922, contents);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680_2000(object P_0, EventArgs P_1)
	{
		this._00A0.API = this.m__2003.Text;
		_204F();
	}

	private void _1680(object P_0, KeyPressEventArgs P_1)
	{
		if (!char.IsControl(P_1.KeyChar) && !char.IsDigit(P_1.KeyChar) && P_1.KeyChar != '.')
		{
			P_1.Handled = true;
		}
	}

	private void _1680_2001(object P_0, EventArgs P_1)
	{
		this._00A0._922_ProxyIP = this.m__2004.Text;
	}

	private void _1680_2002(object P_0, EventArgs P_1)
	{
		string text = this.m__2004.Text;
		if (text == string.Empty || text == "...")
		{
			this.m__2004.Text = global::_1680._204A._2002().ToString();
		}
		this._00A0._922_ProxyIP = this.m__2004.Text;
		_204F();
	}

	private void _1680_2003(object P_0, EventArgs P_1)
	{
		if (int.TryParse(this.m__00A0.Text, out var result))
		{
			this._00A0._922_ProxyPort = result;
		}
		_204F();
	}

	private void _1680_2004(object P_0, EventArgs P_1)
	{
		this._00A0._922_Country = this.m__2000.SelectedItem.ToString();
		this._00A0._922_countryIndex = this.m__2000.SelectedIndex;
		this.m__1680.Items.Clear();
		_204F();
	}

	private void _1680_2005(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SelectedItem != null)
		{
			string key = this.m__2000.SelectedItem.ToString();
			if (cmSettings.CountryList.TryGetValue(key, out List<string> value))
			{
				this.m__1680.Items.Clear();
				foreach (string item in value)
				{
					this.m__1680.Items.Add(item);
				}
			}
		}
		_204F();
	}

	private void _1680_2006(object P_0, EventArgs P_1)
	{
		this._00A0._922_States = this.m__1680.SelectedItem.ToString();
		_204F();
	}

	private async void _1680_2007(object P_0, EventArgs P_1)
	{
		string aPI = this._00A0.API;
		int _922_ProxyPort = this._00A0._922_ProxyPort;
		string text = string.Empty;
		Match match = Regex.Match(this._00A0._922_Country, "\\(([^)]*)\\)");
		if (match.Success)
		{
			text = match.Groups[1].Value;
		}
		string _922_States = this._00A0._922_States;
		_ = this._00A0.isSocks;
		if (string.IsNullOrEmpty(aPI) || string.IsNullOrEmpty(text) || string.IsNullOrEmpty(_922_States) || _922_ProxyPort == 0)
		{
			return;
		}
		string text2 = global::_2000._2024._204A.Replace("[0]", aPI).Replace("[1]", text).Replace("[2]", _922_States)
			.Replace("[3]", _922_ProxyPort.ToString());
		string text3 = await global::_1680._2025._00A0(text2, 12);
		if (!string.IsNullOrEmpty(text3))
		{
			string text4 = text3.Trim();
			await global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo, async delegate(CancellationToken cancellationToken)
			{
				if (global::_1680._204A._2002(text4.Split(":")[0]))
				{
					string text5 = text4.Split(":")[0];
					string text6 = text4.Split(":")[1];
					DeviceProxy deviceProxy = new DeviceProxy
					{
						ProxyCode = 7,
						ProxyType = "922",
						IP = text5,
						Port = text6,
						_Sock5 = true
					};
					global::_00A0._2056._1680(this.m__2004, text5);
					this.m__1680["922"] = text2;
					_ = string.Empty;
					var (text7, flag, value, value2, value3, _, _, _) = await new global::_1680._2035
					{
						_MainInterface = this
					}._00A0(deviceProxy, true, cancellationToken);
					string text8;
					if (!flag)
					{
						await _1680(deviceProxy);
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 4);
						defaultInterpolatedStringHandler.AppendLiteral("[ Success ]\nInfor: Ping ");
						defaultInterpolatedStringHandler.AppendFormatted(text7);
						defaultInterpolatedStringHandler.AppendLiteral(", Proxy: [ ");
						defaultInterpolatedStringHandler.AppendFormatted(value);
						defaultInterpolatedStringHandler.AppendLiteral(" ");
						defaultInterpolatedStringHandler.AppendFormatted(value3);
						defaultInterpolatedStringHandler.AppendLiteral(" (");
						defaultInterpolatedStringHandler.AppendFormatted(value2);
						defaultInterpolatedStringHandler.AppendLiteral(") ]");
						text8 = defaultInterpolatedStringHandler.ToStringAndClear();
					}
					else
					{
						text8 = "[ FAILED ]\nProxy không hoạt động.!";
					}
					_00A0("922 Proxy Gen " + text8, (System.Drawing.Color?)null);
					_00A0(this.m__2000, text, text7, text5 + ":" + text6);
				}
			});
		}
		else
		{
			_00A0("922 Proxy Generate FAILED !", (System.Drawing.Color?)null);
		}
	}

	private static bool _00A0(ListViewItem P_0, string P_1)
	{
		foreach (ListViewItem.ListViewSubItem subItem in P_0.SubItems)
		{
			if (subItem.Text.Equals(P_1))
			{
				return true;
			}
		}
		return false;
	}

	private void _00A0(ListView P_0, string P_1, string P_2, string P_3)
	{
		int num = 1;
		if (P_0 == null)
		{
			return;
		}
		num = P_0.Items.Count + 1;
		bool flag = false;
		foreach (ListViewItem item2 in P_0.Items)
		{
			try
			{
				if (_00A0(item2, P_3))
				{
					flag = true;
					item2.SubItems[0].Text = num.ToString();
					item2.SubItems[1].Text = P_1.ToUpper();
					item2.SubItems[2].Text = P_2;
				}
			}
			catch (Exception)
			{
			}
		}
		if (flag)
		{
			try
			{
				this.m__2000.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					this.m__2000 = P_0;
					this.m__2000.Refresh();
				});
				return;
			}
			catch (Exception)
			{
				return;
			}
		}
		try
		{
			ListViewItem value = new ListViewItem(new string[4]
			{
				num.ToString(),
				P_1.ToUpper(),
				P_2,
				P_3
			});
			this.m__2000.Items.Add(value);
			global::_00A0._200B item = new global::_00A0._200B
			{
				proxyCountry = P_1,
				proxyIP = P_3.Split(":")[0],
				ProxyPort = int.Parse(P_3.Split(":")[1])
			};
			this._00A0._922_ProxyList.Add(item);
			_2051();
		}
		catch (Exception)
		{
		}
	}

	private void _2007(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__2000, P_1.Location);
		}
	}

	private void _2008(object P_0, MouseEventArgs P_1)
	{
		if (this.m__2000.GetItemAt(P_1.X, P_1.Y) != null)
		{
			this.m__2007.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2014((object)null, (EventArgs)null);
			});
		}
	}

	private void _1680_2008(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__2000.SelectedItems[0];
			empty = listViewItem.SubItems[3].Text;
			if (!string.IsNullOrEmpty(empty))
			{
				string[] array = empty.Split(':');
				if (array.Length >= 2)
				{
					this.m__00A0["PyProxy"] = new DeviceProxy
					{
						ProxyCode = 6,
						ProxyType = "PyProxy",
						IP = (array[0] ?? string.Empty),
						Port = (array[1] ?? string.Empty),
						_Sock5 = true,
						Country = (listViewItem.SubItems[3].Text ?? string.Empty)
					};
				}
				if (array.Length == 4)
				{
					this.m__00A0["PyProxy"].UserID = array[2] ?? string.Empty;
					this.m__00A0["PyProxy"].UserPass = array[3] ?? string.Empty;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _1680_2009(object P_0, EventArgs P_1)
	{
		this._00A0._922_ProxyList = new List<global::_00A0._200B>();
		_204F();
		await _2013("922");
		this.m__2000.Items.Clear();
	}

	private async void _2050()
	{
		if (File.Exists(pathConfigs_PyProxy))
		{
			try
			{
				this._00A0 = JsonConvert.DeserializeObject<PyProxyConfigs>(await File.ReadAllTextAsync(pathConfigs_PyProxy));
			}
			catch (Exception)
			{
				this._00A0 = new PyProxyConfigs();
			}
		}
		if (this._00A0 == null)
		{
			this._00A0 = new PyProxyConfigs();
		}
		try
		{
			this.m__2002.Text = this._00A0.Py_AccessKey;
			this.m__00A0.Text = this._00A0.Py_AccessScret;
			long num = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
			if (_00A0(this._00A0.Py_TokenExpireTime, num).TotalSeconds > 0.0)
			{
				this.m__1680.Text = this._00A0.Py_Token;
			}
			if (this._00A0.Py_ProxyList.Count > 0)
			{
				await _00A0(this._00A0.Py_ProxyList, "");
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2051()
	{
		try
		{
			if (!File.Exists(pathConfigs_PyProxy))
			{
				File.CreateText(pathConfigs_PyProxy);
			}
			if (this._00A0 != null)
			{
				string contents = JsonConvert.SerializeObject(this._00A0);
				await File.WriteAllTextAsync(pathConfigs_PyProxy, contents);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680_200A(object P_0, EventArgs P_1)
	{
		this._00A0.Py_AccessKey = this.m__2002.Text;
		_2051();
	}

	private void _1680_200B(object P_0, EventArgs P_1)
	{
		this._00A0.Py_AccessScret = this.m__00A0.Text;
		_2051();
	}

	private async void _00A0(long P_0)
	{
		while (true)
		{
			this.m__2001.ForeColor = System.Drawing.Color.DarkGreen;
			long num = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
			TimeSpan value = _00A0(P_0, num);
			if (value.TotalSeconds <= 0.0)
			{
				break;
			}
			Label label = this.m__2001;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Token hết hạn sau: ");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			global::_00A0._2056._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
			await Task.Delay(1000);
		}
		this.m__2001.ForeColor = System.Drawing.Color.DarkRed;
		global::_00A0._2056._00A0(this.m__2001, "Token đã hết hạn!");
	}

	private static TimeSpan _00A0(long P_0, long P_1)
	{
		DateTime utcDateTime = DateTimeOffset.FromUnixTimeSeconds(P_0).UtcDateTime;
		DateTime utcDateTime2 = DateTimeOffset.FromUnixTimeSeconds(P_1).UtcDateTime;
		return utcDateTime - utcDateTime2;
	}

	private async void _1680_2010(object P_0, EventArgs P_1)
	{
		string py_AccessKey = this._00A0.Py_AccessKey;
		string py_AccessScret = this._00A0.Py_AccessScret;
		if (string.IsNullOrEmpty(py_AccessKey) || string.IsNullOrEmpty(py_AccessScret))
		{
			return;
		}
		long num = DateTimeOffset.UtcNow.ToUnixTimeSeconds();
		global::_00A0._2007 obj = await this.m__00A0._00A0(py_AccessKey, py_AccessScret, num);
		int code = obj.Code;
		_ = obj.Message;
		if (code != -1)
		{
			this._00A0.Py_Token = obj.RetData.AccessToken;
			this._00A0.Py_TokenType = obj.RetData.TokenType;
			long num2 = (this._00A0.Py_TokenExpireTime = obj.RetData.ExpireTime);
			long num3 = num2;
			_00A0(num3);
			this.m__1680.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__1680.Text = this._00A0.Py_Token;
			});
		}
		else
		{
			_00A0("Key \"" + py_AccessScret + "\" không đúng hoặc đã hết hiệu lực.!", (System.Drawing.Color?)null);
		}
		_2051();
	}

	private void _1680_2011(object P_0, EventArgs P_1)
	{
		this._00A0.Py_CountryIndex = this.m__2001.SelectedIndex;
		this._00A0.Py_Country = this.m__2001.SelectedItem.ToString();
		_2051();
	}

	private void _2000(object P_0, KeyPressEventArgs P_1)
	{
		if (!char.IsControl(P_1.KeyChar) && !char.IsDigit(P_1.KeyChar))
		{
			P_1.Handled = true;
		}
	}

	private void _1680_2012(object P_0, EventArgs P_1)
	{
		string text = this.m__2001.Text;
		if (string.IsNullOrEmpty(text))
		{
			text = "1";
		}
		this._00A0.Py_Quantity = int.Parse(text);
	}

	private void _2011(string P_0)
	{
		if (this.m__2001.InvokeRequired)
		{
			this.m__2001.BeginInvoke((Action<string>)delegate(string text)
			{
				this.m__2001.Text = text;
			}, P_0);
		}
		else
		{
			this.m__2001.Text = P_0;
		}
	}

	private async Task _00A0(List<global::_00A0._200B> P_0, string P_1)
	{
		if (this.m__1680 == null)
		{
			return;
		}
		int num = this.m__1680.Items.Count + 1;
		ConcurrentBag<DeviceProxy> concurrentBag = new ConcurrentBag<DeviceProxy>();
		List<ListViewItem> list = await _00A0(P_0, num, P_1);
		SemaphoreSlim semaphoreSlim = new SemaphoreSlim(10, 10);
		List<Task> list2 = new List<Task>();
		try
		{
			for (int i = 0; i < P_0.Count; i++)
			{
				global::_00A0._200B obj = P_0[i];
				ListViewItem listViewItem = list[i];
				Task item = _00A0(obj, listViewItem, concurrentBag, semaphoreSlim, CancellationToken.None);
				list2.Add(item);
			}
			await Task.WhenAll(list2);
			await _00A0(concurrentBag.ToList());
			await _00A0(this.m__00A0._00A0());
			this._00A0.Py_ProxyList.Clear();
			this._00A0.Py_ProxyList.AddRange(P_0);
		}
		catch (Exception ex)
		{
			_00A0("ProcessProxyListInParallel error: " + ex.Message);
		}
	}

	private async Task<List<ListViewItem>> _00A0(List<global::_00A0._200B> P_0, int P_1, string P_2)
	{
		if (this.m__1680.InvokeRequired)
		{
			return (List<ListViewItem>)this.m__1680.Invoke(new Func<List<global::_00A0._200B>, int, string, List<ListViewItem>>(_1680), P_0, P_1, P_2);
		}
		return _1680(P_0, P_1, P_2);
	}

	private List<ListViewItem> _1680(List<global::_00A0._200B> P_0, int P_1, string P_2)
	{
		List<ListViewItem> list = new List<ListViewItem>();
		HashSet<string> hashSet = new HashSet<string>();
		foreach (ListViewItem item in this.m__1680.Items)
		{
			hashSet.Add(item.SubItems[2].Text);
		}
		this.m__1680.BeginUpdate();
		foreach (global::_00A0._200B item2 in P_0)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(item2.proxyIP);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(item2.ProxyPort);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			if (!hashSet.Contains(text))
			{
				ListViewItem listViewItem2 = new ListViewItem(new string[5]
				{
					P_1.ToString(),
					"...",
					text,
					P_2.ToUpper(),
					cmSettings.ActionCheckProxyWhenAdd ? "Checking..." : ""
				})
				{
					Tag = item2
				};
				this.m__1680.Items.Add(listViewItem2);
				list.Add(listViewItem2);
				P_1++;
			}
		}
		this.m__1680.EndUpdate();
		return list;
	}

	private async Task _00A0(global::_00A0._200B P_0, ListViewItem P_1, ConcurrentBag<DeviceProxy> P_2, SemaphoreSlim P_3, CancellationToken P_4)
	{
		await P_3.WaitAsync(P_4);
		try
		{
			if (P_0.proxyIP == null || P_0.ProxyPort == 0)
			{
				return;
			}
			DeviceProxy deviceProxy = new DeviceProxy
			{
				ProxyCode = 6,
				ProxyType = "PyProxy",
				IP = P_0.proxyIP,
				Port = P_0.ProxyPort.ToString(),
				_Sock5 = true
			};
			P_2.Add(deviceProxy);
			if (cmSettings.ActionCheckProxyWhenAdd)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
				defaultInterpolatedStringHandler.AppendFormatted(Global_TaskKey_CheckProxyInfo);
				defaultInterpolatedStringHandler.AppendLiteral("_");
				defaultInterpolatedStringHandler.AppendFormatted(Guid.NewGuid(), "N");
				await global::_1680._2029._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), async delegate(CancellationToken token)
				{
					CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_4, token);
					IPDataJson.IpInfo ipInfo = await new global::_1680._2035
					{
						_MainInterface = this
					}._00A0(deviceProxy, cancellationTokenSource.Token);
					_00A0("PyProxyResults.Add " + ipInfo.Ip);
					this.m__00A0._00A0(P_1.Index, ipInfo);
				}, 15);
			}
		}
		catch (Exception ex) when (!(ex is OperationCanceledException))
		{
			_00A0("Proxy check failed for " + P_0.proxyIP + ": " + ex.Message);
			this.m__00A0._00A0(P_1.Index, null);
		}
		finally
		{
			P_3.Release();
		}
	}

	private Task _00A0(List<(int indexItem, IPDataJson.IpInfo proxyInfo)> results)
	{
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 1);
		defaultInterpolatedStringHandler.AppendLiteral("UpdateAllProxyResultsOnUIThread: ");
		defaultInterpolatedStringHandler.AppendFormatted(results.Count);
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear());
		if (this.m__1680.InvokeRequired)
		{
			TaskCompletionSource taskCompletionSource = new TaskCompletionSource();
			this.m__1680.BeginInvoke(delegate
			{
				try
				{
					_1680(this.m__1680, results);
				}
				finally
				{
					taskCompletionSource.SetResult();
				}
			});
			return taskCompletionSource.Task;
		}
		_1680(this.m__1680, results);
		return Task.CompletedTask;
	}

	private void _1680(ListView P_0, List<(int indexItem, IPDataJson.IpInfo proxyInfo)> results)
	{
		if (P_0 == null)
		{
			return;
		}
		P_0.BeginUpdate();
		foreach (var (num, ipInfo) in results)
		{
			if (num < 0 || num >= P_0.Items.Count)
			{
				continue;
			}
			ListViewItem listViewItem = P_0.Items[num];
			try
			{
				if (listViewItem != null && listViewItem.SubItems.Count > 4)
				{
					if (ipInfo != null && !string.IsNullOrEmpty(ipInfo.Ip))
					{
						string text = ((!string.IsNullOrEmpty(ipInfo.Pingms)) ? ipInfo.Pingms : "N/A");
						listViewItem.SubItems[1].Text = text;
						listViewItem.SubItems[4].Text = ipInfo.Ip;
					}
					else
					{
						listViewItem.SubItems[1].Text = "N/A";
						listViewItem.SubItems[4].Text = "[ DIE ]";
					}
				}
			}
			catch (Exception ex)
			{
				_00A0("UpdateAllProxyResults error for index " + listViewItem?.Text + ": " + ex.Message);
			}
		}
		P_0.EndUpdate();
	}

	private async void _1680_2013(object P_0, EventArgs P_1)
	{
		this.m__2006.Enabled = false;
		bool flag = true;
		try
		{
			string py_Token = this._00A0.Py_Token;
			int py_Quantity = this._00A0.Py_Quantity;
			string text = string.Empty;
			Match match = Regex.Match(this._00A0.Py_Country, "\\(([^)]*)\\)");
			if (match.Success)
			{
				text = match.Groups[1].Value;
			}
			global::_00A0._200A obj = await this.m__00A0._00A0(py_Token, text, flag, py_Quantity);
			if (!obj.Success)
			{
				_00A0("[ FAILED ] " + obj.Message, (System.Drawing.Color?)null);
				return;
			}
			await _00A0(obj.Data, text);
			global::_2000._2024 obj2 = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(29, 1);
			defaultInterpolatedStringHandler.AppendLiteral("[ SUCCESS ] New PyProxy List ");
			defaultInterpolatedStringHandler.AppendFormatted(obj.Data.Count);
			obj2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		catch (Exception ex)
		{
			_00A0("Btn_PyProxy_RequestNewProxy_Click: " + ex.Message);
		}
		finally
		{
			this.m__2006.Enabled = true;
			_2011("1");
			_2051();
		}
	}

	private void _2009(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__1680, P_1.Location);
		}
	}

	private async void _200A(object P_0, MouseEventArgs P_1)
	{
		ListViewItem itemAt = this.m__1680.GetItemAt(P_1.X, P_1.Y);
		if (itemAt != null && !string.IsNullOrEmpty(itemAt.SubItems[2].Text))
		{
			await global::_00A0._2056._00A0(delegate
			{
				_2014((object)null, (EventArgs)null);
			}, this.m__2004);
		}
	}

	private void _1680_2014(object P_0, EventArgs P_1)
	{
		if (this.m__1680.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__1680.SelectedItems[0];
			empty = listViewItem.SubItems[2].Text;
			if (string.IsNullOrEmpty(empty))
			{
				return;
			}
			string[] array = empty.Split(':');
			if (array.Length >= 2)
			{
				this.m__00A0["PyProxy"] = new DeviceProxy
				{
					ProxyCode = 6,
					ProxyType = "PyProxy",
					IP = (array[0] ?? string.Empty),
					Port = (array[1] ?? string.Empty),
					_Sock5 = true,
					Country = (listViewItem.SubItems[1].Text ?? string.Empty)
				};
				if (array.Length == 4)
				{
					this.m__00A0["PyProxy"].UserID = array[2] ?? string.Empty;
					this.m__00A0["PyProxy"].UserPass = array[3] ?? string.Empty;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _1680_2015(object P_0, EventArgs P_1)
	{
		this._00A0.Py_ProxyList = new List<global::_00A0._200B>();
		_2051();
		await _2013("PyProxy");
		this.m__1680.Items.Clear();
	}

	public void _1680(List<(int indexItem, IPDataJson.IpInfo proxyInfo)> results)
	{
		Action action = delegate
		{
			this.m__2001.BeginUpdate();
			foreach (var (num, ipInfo) in results)
			{
				if (num >= 0 && num < this.m__2001.Items.Count)
				{
					ListViewItem listViewItem = this.m__2001.Items[num];
					try
					{
						if (listViewItem != null && listViewItem.SubItems.Count > 4)
						{
							listViewItem.SubItems[1].Text = ipInfo.Pingms ?? "N/A";
							listViewItem.SubItems[3].Text = ipInfo.CountryCode ?? "N/A";
							listViewItem.SubItems[4].Text = ipInfo.Ip ?? "[ DIE ]";
						}
					}
					catch (Exception ex)
					{
						_00A0("UpdateAllProxyResults error for index " + listViewItem?.Text + ": " + ex.Message);
					}
				}
			}
			this.m__2001.EndUpdate();
		};
		if (this.m__2001.InvokeRequired)
		{
			this.m__2001.BeginInvoke(delegate
			{
				action();
			});
		}
		else
		{
			action();
		}
	}

	private ListViewItem _2001(DeviceProxy P_0)
	{
		Func<ListViewItem> func = delegate
		{
			int num = this.m__2001.Items.Count + 1;
			ListViewItem listViewItem = new ListViewItem(new string[5]
			{
				num.ToString(),
				"...",
				P_0.IP + ":" + P_0.Port,
				cmSettings.ActionCheckProxyWhenAdd ? "..." : "",
				cmSettings.ActionCheckProxyWhenAdd ? "Checking..." : ""
			})
			{
				Tag = P_0
			};
			this.m__2001.Items.Add(listViewItem);
			if (!cmSettings.ActionCheckProxyWhenAdd)
			{
				_2001(num);
			}
			return listViewItem;
		};
		if (this.m__2001.InvokeRequired)
		{
			return (ListViewItem)this.m__2001.BeginInvoke(func);
		}
		return func();
	}

	private async Task _00A0(DeviceProxy P_0, ListViewItem P_1, ConcurrentBag<DeviceProxy> P_2, SemaphoreSlim P_3, CancellationToken P_4)
	{
		if (!cmSettings.ActionCheckProxyWhenAdd)
		{
			return;
		}
		await P_3.WaitAsync(P_4);
		try
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(Global_TaskKey_CheckProxyInfo);
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(Guid.NewGuid(), "N");
			await global::_1680._2029._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), async delegate(CancellationToken token)
			{
				CancellationTokenSource cancellationTokenSource = CancellationTokenSource.CreateLinkedTokenSource(P_4, token);
				IPDataJson.IpInfo ipInfo = await new global::_1680._2035
				{
					_MainInterface = this
				}._00A0(P_0, cancellationTokenSource.Token);
				this.m__00A0._00A0(P_1.Index, ipInfo);
			});
			P_2.Add(P_0);
		}
		catch (Exception ex) when (!(ex is OperationCanceledException))
		{
			_00A0("Proxy check failed for " + P_0.IP + ": " + ex.Message);
			this.m__00A0._00A0(P_1.Index, null);
		}
		finally
		{
			P_3.Release();
		}
	}

	private async void _1680_2022(object P_0, EventArgs P_1)
	{
		try
		{
			if (this.m__2001 == null)
			{
				return;
			}
			DeviceProxy deviceProxy = new DeviceProxy
			{
				ProxyCode = 4,
				ProxyType = "Luminati",
				IP = this._00A0.ProxyHost,
				Port = this._00A0.ProxyPort.ToString(),
				_Sock5 = false
			};
			ConcurrentBag<DeviceProxy> concurrentBag = new ConcurrentBag<DeviceProxy>();
			SemaphoreSlim semaphoreSlim = new SemaphoreSlim(10, 10);
			ListViewItem listViewItem = _2001(deviceProxy);
			if (!cmSettings.ActionCheckProxyWhenAdd)
			{
				return;
			}
			CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(15.0));
			try
			{
				await Task.Run(() => _00A0(deviceProxy, listViewItem, concurrentBag, semaphoreSlim, cancellationTokenSource.Token));
				await _00A0(concurrentBag.ToList());
				_1680(this.m__00A0._00A0());
			}
			finally
			{
				if (cancellationTokenSource != null)
				{
					((IDisposable)cancellationTokenSource).Dispose();
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2052()
	{
		if (File.Exists(pathConfigs_LumiProxy))
		{
			try
			{
				this._00A0 = JsonConvert.DeserializeObject<LuminatiConfig>(await File.ReadAllTextAsync(pathConfigs_LumiProxy));
			}
			catch (Exception)
			{
				this._00A0 = new LuminatiConfig();
			}
		}
		if (this._00A0 == null)
		{
			this._00A0 = new LuminatiConfig();
		}
		try
		{
			this.m__2006.Text = this._00A0.ProxyHost;
			this.m__00A0.Value = this._00A0.ProxyPort;
			if (this._00A0.Lumi_ProxyList.Count <= 0)
			{
				return;
			}
			int num = 1;
			foreach (global::_00A0._200B lumi_Proxy in this._00A0.Lumi_ProxyList)
			{
				string[] array = new string[5]
				{
					num.ToString(),
					"...",
					null,
					null,
					null
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
				defaultInterpolatedStringHandler.AppendFormatted(lumi_Proxy.proxyIP);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(lumi_Proxy.ProxyPort);
				array[2] = defaultInterpolatedStringHandler.ToStringAndClear();
				array[3] = lumi_Proxy.proxyCountry;
				array[4] = "Unknow";
				ListViewItem value = new ListViewItem(array);
				this.m__2001.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					this.m__2001.Items.Add(value);
				});
				num++;
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2053()
	{
		try
		{
			if (!File.Exists(pathConfigs_LumiProxy))
			{
				File.CreateText(pathConfigs_LumiProxy);
			}
			if (this._00A0 != null)
			{
				string contents = JsonConvert.SerializeObject(this._00A0);
				await File.WriteAllTextAsync(pathConfigs_LumiProxy, contents);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680_2024(object P_0, EventArgs P_1)
	{
		this._00A0.ProxyHost = this.m__2006.Text;
		_2053();
	}

	private void _1680_2025(object P_0, EventArgs P_1)
	{
		this._00A0.ProxyPort = (int)this.m__00A0.Value;
		_2053();
	}

	public void _2001(int P_0)
	{
		if (P_0 >= 0 && P_0 < this.m__2001.Items.Count)
		{
			this.m__2001.Items[P_0].Focused = true;
			this.m__2001.Items[P_0].Selected = true;
			this.m__2001.EnsureVisible(P_0);
		}
	}

	public async void _2002(DeviceProxy P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.IP) || string.IsNullOrEmpty(P_0.Port))
		{
			return;
		}
		try
		{
			string iP = P_0.IP;
			string port = P_0.Port;
			_00A0("Refreshing Lumi: " + iP + ":" + port, (System.Drawing.Color?)null);
			bool flag = await new global::_1680._202F()._00A0(P_0, "changeip");
			if (flag)
			{
				global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo, async delegate(CancellationToken cancellationToken)
				{
					(bool, string, string) obj2 = await new global::_1680._2035
					{
						_MainInterface = this
					}._1680(this.m__00A0["Luminati"], cancellationToken);
					string item = obj2.Item2;
					string item2 = obj2.Item3;
					string text = (flag ? ("[ SUCCESS ] New IP: " + item2 + " Speed: " + item) : "[ FAILED ] Try to re-add IP WhiteList!");
					_00A0(text, (System.Drawing.Color?)null);
				}, 9);
			}
		}
		catch
		{
		}
	}

	private async void _1680_2027(object P_0, EventArgs P_1)
	{
		if (this.m__00A0["Luminati"] != null)
		{
			_2002(this.m__00A0["Luminati"]);
		}
	}

	private void _200B(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__2001, P_1.Location);
		}
	}

	private void _2010(object P_0, MouseEventArgs P_1)
	{
		if (this.m__2001.GetItemAt(P_1.X, P_1.Y) != null)
		{
			this.m__2007.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2014((object)null, (EventArgs)null);
			});
		}
	}

	private void _1680_2028(object P_0, EventArgs P_1)
	{
		if (this.m__2001.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__2001.SelectedItems[0];
			empty = listViewItem.SubItems[2].Text;
			if (string.IsNullOrEmpty(empty))
			{
				return;
			}
			string[] array = empty.Split(':');
			if (array.Length >= 2)
			{
				this.m__00A0["Luminati"] = new DeviceProxy
				{
					ProxyCode = 4,
					ProxyType = "Luminati",
					IP = (array[0] ?? string.Empty),
					Port = (array[1] ?? string.Empty),
					_Sock5 = false,
					Country = (listViewItem.SubItems[1].Text ?? string.Empty)
				};
				if (array.Length == 4)
				{
					this.m__00A0["Luminati"].UserID = array[2] ?? string.Empty;
					this.m__00A0["Luminati"].UserPass = array[3] ?? string.Empty;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _1680_2029(object P_0, EventArgs P_1)
	{
		this._00A0.Lumi_ProxyList = new List<global::_00A0._200B>();
		_2053();
		await _2013("Luminati");
		this.m__2001.Items.Clear();
	}

	private void _2054()
	{
		if (File.Exists(pathConfigs_LTEProxy))
		{
			try
			{
				this._00A0 = JsonConvert.DeserializeObject<LTEProxyConfig>(File.ReadAllText(pathConfigs_LTEProxy));
			}
			catch (Exception)
			{
				this._00A0 = new LTEProxyConfig();
			}
		}
		if (this._00A0 == null)
		{
			this._00A0 = new LTEProxyConfig();
		}
		try
		{
			this.m__2007.Text = this._00A0.ProxyHost;
			this.m__2008.Text = this._00A0.ProxyUserPass;
			this.m__1680.Checked = this._00A0.OBCProxyChecked;
			this.m__00A0.Checked = this._00A0.XProxyChecked;
			if (this._00A0.obcProxyListAvailable.Count() > 0)
			{
				int num = 1;
				foreach (global::_1680._2063 item in this._00A0.obcProxyListAvailable)
				{
					string[] array = new string[5]
					{
						num.ToString(),
						item.Provider,
						"",
						null,
						null
					};
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
					defaultInterpolatedStringHandler.AppendFormatted(item.System);
					defaultInterpolatedStringHandler.AppendLiteral(":");
					defaultInterpolatedStringHandler.AppendFormatted(item.Proxy_Port);
					array[3] = defaultInterpolatedStringHandler.ToStringAndClear();
					array[4] = "";
					ListViewItem value = new ListViewItem(array);
					this.m__2003.Invoke((System.Windows.Forms.MethodInvoker)delegate
					{
						this.m__2003.Items.Add(value);
					});
					num++;
				}
			}
			if (this._00A0.xProxyListAvailable == null)
			{
				return;
			}
			global::_1680._206B xProxyListAvailable = this._00A0.xProxyListAvailable;
			if (xProxyListAvailable.Data == null)
			{
				return;
			}
			int num2 = 1;
			foreach (global::_1680._206A datum in xProxyListAvailable.Data)
			{
				string[] array2 = new string[5]
				{
					num2.ToString(),
					datum.DeviceExtraInfo.Provider,
					"",
					null,
					null
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
				defaultInterpolatedStringHandler.AppendFormatted(datum.Host);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(datum.ProxyPort);
				array2[3] = defaultInterpolatedStringHandler.ToStringAndClear();
				array2[4] = "";
				ListViewItem value2 = new ListViewItem(array2);
				this.m__2003.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					this.m__2003.Items.Add(value2);
				});
				num2++;
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2055()
	{
		try
		{
			if (!File.Exists(pathConfigs_LTEProxy))
			{
				File.CreateText(pathConfigs_LTEProxy);
			}
			if (this._00A0 != null)
			{
				string contents = JsonConvert.SerializeObject(this._00A0);
				File.WriteAllText(pathConfigs_LTEProxy, contents);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680_202A(object P_0, EventArgs P_1)
	{
		this._00A0.ProxyHost = this.m__2007.Text;
		_2055();
	}

	private async void _1680_202B(object P_0, EventArgs P_1)
	{
		this.m__200B.Enabled = false;
		DeviceProxy deviceProxy = this.m__00A0["LTEProxy"];
		string currentIP = deviceProxy.CurrentIP;
		_ = string.Empty;
		_ = string.Empty;
		string empty = string.Empty;
		if (string.IsNullOrEmpty(empty))
		{
			_00A0("Lỗi, không xác định được Domain API", (System.Drawing.Color?)null);
		}
		string requestUri;
		if (this._00A0.OBCProxyChecked)
		{
			empty = this._00A0.DomainOBC;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(14, 3);
			defaultInterpolatedStringHandler.AppendFormatted(empty);
			defaultInterpolatedStringHandler.AppendLiteral("/reset?proxy=");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
			requestUri = defaultInterpolatedStringHandler.ToStringAndClear();
			global::_2000._2024 obj = this;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(30, 3);
			defaultInterpolatedStringHandler.AppendLiteral("Đang đổi OBC Proxy: ");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
			defaultInterpolatedStringHandler.AppendLiteral(", IP cũ: ");
			defaultInterpolatedStringHandler.AppendFormatted(currentIP);
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		else
		{
			empty = this._00A0.DomainXProxy;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 3);
			defaultInterpolatedStringHandler.AppendFormatted(empty);
			defaultInterpolatedStringHandler.AppendLiteral("/api/v1/rotate_ip/proxy/");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
			requestUri = defaultInterpolatedStringHandler.ToStringAndClear();
			global::_2000._2024 obj2 = this;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 3);
			defaultInterpolatedStringHandler.AppendLiteral("Đang đổi X-Proxy: ");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
			defaultInterpolatedStringHandler.AppendLiteral(":");
			defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
			defaultInterpolatedStringHandler.AppendLiteral(", IP cũ: ");
			defaultInterpolatedStringHandler.AppendFormatted(currentIP);
			obj2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		using (HttpClient httpClient = new HttpClient())
		{
			_ = 2;
			try
			{
				HttpResponseMessage httpResponseMessage = await httpClient.GetAsync(requestUri);
				if (httpResponseMessage.IsSuccessStatusCode)
				{
					JObject jObject = JObject.Parse(await httpResponseMessage.Content.ReadAsStringAsync());
					if (jObject != null)
					{
						bool num = jObject["status"]?.ToObject<bool>() ?? false;
						string value = (num ? "Thành công, kiểm tra ip mới..." : "Lỗi, hãy thử lại");
						global::_2000._2024 obj3 = this;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
						defaultInterpolatedStringHandler.AppendLiteral("Change IP: ");
						defaultInterpolatedStringHandler.AppendFormatted(deviceProxy);
						defaultInterpolatedStringHandler.AppendLiteral(", ");
						defaultInterpolatedStringHandler.AppendFormatted(value);
						obj3._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
						if (num)
						{
							await Task.Delay(TimeSpan.FromSeconds(5.0));
							_1680_204D CS_0024_003C_003E8__locals0;
							global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo, async delegate(CancellationToken cancellationToken)
							{
								_1680_204E obj6 = new _1680_204E();
								obj6._00A0 = CS_0024_003C_003E8__locals0;
								(bool, string, string) tuple = await new global::_1680._2035
								{
									_MainInterface = this
								}._1680(deviceProxy, cancellationToken);
								obj6._00A0 = tuple.Item2;
								obj6._1680 = tuple.Item3;
								this.m__2003.Invoke(new System.Windows.Forms.MethodInvoker(obj6._00A0));
								_00A0("New IP: " + obj6._1680 + ", speed: " + obj6._00A0, (System.Drawing.Color?)null);
							}, 12);
						}
					}
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Lỗi, mã lỗi: ");
					defaultInterpolatedStringHandler.AppendFormatted(httpResponseMessage.StatusCode);
					string value = defaultInterpolatedStringHandler.ToStringAndClear();
					global::_2000._2024 obj4 = this;
					defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
					defaultInterpolatedStringHandler.AppendLiteral("Change IP: ");
					defaultInterpolatedStringHandler.AppendFormatted(deviceProxy);
					defaultInterpolatedStringHandler.AppendLiteral(", ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					obj4._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				}
			}
			catch (HttpRequestException ex)
			{
				string value = "Lỗi: " + ex.Message;
				global::_2000._2024 obj5 = this;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Exception: ");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy);
				defaultInterpolatedStringHandler.AppendLiteral(", ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				obj5._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			}
		}
		this.m__200B.Enabled = true;
	}

	private void _2011(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__2003, P_1.Location);
		}
	}

	private void _2012(object P_0, MouseEventArgs P_1)
	{
		if (this.m__2003.GetItemAt(P_1.X, P_1.Y) != null)
		{
			this.m__2007.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2014((object)null, (EventArgs)null);
			});
		}
	}

	private void _1680_202C(object P_0, EventArgs P_1)
	{
		if (this.m__2003.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__2003.SelectedItems[0];
			empty = listViewItem.SubItems[3].Text;
			if (string.IsNullOrEmpty(empty))
			{
				return;
			}
			string[] array = empty.Split(':');
			if (array.Length >= 2)
			{
				this.m__00A0["LTEProxy"] = new DeviceProxy
				{
					ProxyCode = 8,
					ProxyType = "LTEProxy",
					IP = (array[0] ?? string.Empty),
					Port = (array[1] ?? string.Empty),
					_Sock5 = true,
					Country = (listViewItem.SubItems[1].Text.ToUpper() ?? string.Empty),
					CurrentIP = ((!string.IsNullOrEmpty(listViewItem.SubItems[4].Text)) ? listViewItem.SubItems[4].Text.Split(',')[0] : string.Empty)
				};
				if (array.Length == 4)
				{
					this.m__00A0["LTEProxy"].UserID = array[2] ?? string.Empty;
					this.m__00A0["LTEProxy"].UserPass = array[3] ?? string.Empty;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680_202D(object P_0, EventArgs P_1)
	{
		this.m__2010.Enabled = false;
		this.m__2003.Items.Clear();
		string text = string.Empty;
		string text2 = string.Empty;
		this.m__2007.Invoke((System.Windows.Forms.MethodInvoker)delegate
		{
			text2 = this.m__2007.Text;
		});
		string text3 = string.Empty;
		_1680_204F CS_0024_003C_003E8__locals0;
		Task.Run(async delegate
		{
			_1680_2050 obj = new _1680_2050();
			obj._00A0 = CS_0024_003C_003E8__locals0;
			if (!this._00A0.XProxyChecked)
			{
				if (!text2.StartsWith("192.168."))
				{
					text3 = "6688";
				}
				else
				{
					text3 = "6868";
				}
			}
			else if (!text2.StartsWith("192.168."))
			{
				text3 = "6689";
			}
			else
			{
				text3 = "10001";
			}
			if (this._00A0.OBCProxyChecked)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 2);
				defaultInterpolatedStringHandler.AppendLiteral("http://");
				defaultInterpolatedStringHandler.AppendFormatted(text2);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(text3);
				defaultInterpolatedStringHandler.AppendLiteral("/proxy_list");
				text = defaultInterpolatedStringHandler.ToStringAndClear();
				new List<global::_1680._2063>();
				List<global::_1680._2063> list = await global::_1680._2063._00A0(text);
				if (list != null)
				{
					this._00A0.DomainOBC = "http://" + text2 + ":" + text3;
					this._00A0.obcProxyListAvailable.Clear();
					this._00A0.obcProxyListAvailable = list;
				}
			}
			else
			{
				try
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 2);
					defaultInterpolatedStringHandler.AppendLiteral("http://");
					defaultInterpolatedStringHandler.AppendFormatted(text2);
					defaultInterpolatedStringHandler.AppendLiteral(":");
					defaultInterpolatedStringHandler.AppendFormatted(text3);
					defaultInterpolatedStringHandler.AppendLiteral("/api/v1/info_list");
					text = defaultInterpolatedStringHandler.ToStringAndClear();
					new global::_1680._206B();
					global::_1680._206B obj2 = await global::_1680._206B._00A0(text);
					if (obj2 != null)
					{
						this._00A0.DomainXProxy = "http://" + text2 + ":" + text3;
						this._00A0.xProxyListAvailable = new global::_1680._206B();
						this._00A0.xProxyListAvailable.Data = new List<global::_1680._206A>(obj2.Data);
					}
				}
				catch (Exception)
				{
				}
			}
			obj._00A0 = this._00A0.obcProxyListAvailable;
			if (obj._00A0 != null && obj._00A0.Count > 0)
			{
				Parallel.ForEach(obj._00A0, obj._00A0);
				Parallel.ForEach(obj._00A0, obj._1680);
			}
			obj._00A0 = this._00A0.xProxyListAvailable.Data;
			if (obj._00A0 != null && obj._00A0.Count > 0)
			{
				Parallel.ForEach(obj._00A0, obj._00A0);
				Parallel.ForEach(obj._00A0, obj._1680);
			}
			_2055();
		});
		this.m__2010.Enabled = true;
	}

	private void _1680_202E(object P_0, EventArgs P_1)
	{
		this._00A0.ProxyUserPass = this.m__2008.Text;
		_2055();
	}

	private void _1680_202F(object P_0, EventArgs P_1)
	{
		this._00A0.XProxyChecked = this.m__00A0.Checked;
		if (this._00A0.XProxyChecked)
		{
			this.m__1680.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__1680.Checked = false;
			});
		}
		_2055();
	}

	private void _1680_2032(object P_0, EventArgs P_1)
	{
		this._00A0.OBCProxyChecked = this.m__1680.Checked;
		if (this._00A0.OBCProxyChecked)
		{
			this.m__00A0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__00A0.Checked = false;
			});
		}
		_2055();
	}

	private void _1680_2035(object P_0, EventArgs P_1)
	{
		this._00A0.obcProxyListAvailable = new List<global::_1680._2063>();
		this._00A0.xProxyListAvailable = new global::_1680._206B();
		_2055();
		this.m__2003.Items.Clear();
	}

	private void _1680_2033(object P_0, EventArgs P_1)
	{
		string text = this.m__204A.Text;
		if (!string.IsNullOrEmpty(text) && text.Length > 10)
		{
			this.m__204D = text.Trim();
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async void _1680_2036(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private async void _1680_203E(object P_0, EventArgs P_1)
	{
		string text = "https://tmproxy.com/api/proxy/isp";
		_00A0("Loading...", (System.Drawing.Color?)null);
		try
		{
			this.m__1680_2033.Enabled = false;
			JObject jObject = JObject.Parse(await global::_1680._2025._00A0(text, null, 5));
			if (jObject.Value<int>("code") == 0)
			{
				if (jObject["data"]["list_isp"] is JArray { Count: >0 } jArray)
				{
					this.m__2029.Items.Clear();
					foreach (JToken item in jArray)
					{
						int num = item.Value<int>("id_isp");
						string text2 = item.Value<string>("name");
						this.m__2029.Items.Add(new _1680<int, string>(num, text2));
					}
					this.m__2029.DisplayMember = "Name";
					this.m__2029.ValueMember = "Id";
					this.m__2029.SelectedIndex = 0;
					global::_2000._2024 obj = this;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Loaded ");
					defaultInterpolatedStringHandler.AppendFormatted(jArray.Count);
					defaultInterpolatedStringHandler.AppendLiteral(" ISPs.");
					obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				}
				else
				{
					_00A0("No ISP list found.", (System.Drawing.Color?)null);
				}
			}
			else
			{
				string text3 = jObject.Value<string>("message") ?? "Unknown error";
				_00A0("API error: " + text3, (System.Drawing.Color?)null);
			}
		}
		catch (HttpRequestException ex)
		{
			_00A0("Network error: " + ex.Message, (System.Drawing.Color?)null);
		}
		catch (Exception ex2)
		{
			_00A0("Error: " + ex2.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_2033.Enabled = true;
		}
	}

	private void _1680_2047(object P_0, EventArgs P_1)
	{
		if (this.m__2029.SelectedItem == null)
		{
			this.m__2005 = -1;
			this.m__204B = string.Empty;
			return;
		}
		object selectedItem = this.m__2029.SelectedItem;
		if (global::_2000._2024._2001_2024._00A0 == null)
		{
			global::_2000._2024._2001_2024._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "Id", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
		}
		this.m__2005 = (dynamic)global::_2000._2024._2001_2024._00A0.Target(global::_2000._2024._2001_2024._00A0, selectedItem);
		if (global::_2000._2024._2001_2024._1680 == null)
		{
			global::_2000._2024._2001_2024._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "Name", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
		}
		this.m__204B = (dynamic)global::_2000._2024._2001_2024._1680.Target(global::_2000._2024._2001_2024._1680, selectedItem);
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(17, 2);
		defaultInterpolatedStringHandler.AppendLiteral("Selected: ");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__204B);
		defaultInterpolatedStringHandler.AppendLiteral(" (ID: ");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__2005);
		defaultInterpolatedStringHandler.AppendLiteral(")");
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	private async void _1680_2048(object P_0, EventArgs P_1)
	{
		string text = "https://tmproxy.com/api/proxy/location";
		_00A0("Loading locations...", (System.Drawing.Color?)null);
		try
		{
			this.m__1680_2036.Enabled = false;
			JObject jObject = JObject.Parse(await global::_1680._2025._00A0(text, null, 5));
			if (jObject.Value<int>("code") == 0)
			{
				if (jObject["data"]?["locations"] is JArray { Count: >0 } jArray)
				{
					this.m__202A.Items.Clear();
					foreach (JToken item in jArray)
					{
						int num = item.Value<int>("id_location");
						string text2 = item.Value<string>("name");
						this.m__202A.Items.Add(new _1680<int, string>(num, text2));
					}
					this.m__202A.DisplayMember = "Name";
					this.m__202A.ValueMember = "Id";
					this.m__202A.SelectedIndex = 0;
					global::_2000._2024 obj = this;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(18, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Loaded ");
					defaultInterpolatedStringHandler.AppendFormatted(jArray.Count);
					defaultInterpolatedStringHandler.AppendLiteral(" locations.");
					obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				}
				else
				{
					_00A0("No locations found.", (System.Drawing.Color?)null);
				}
			}
			else
			{
				string text3 = jObject.Value<string>("message") ?? "Unknown error";
				_00A0("API error: " + text3, (System.Drawing.Color?)null);
			}
		}
		catch (HttpRequestException ex)
		{
			_00A0("Network error: " + ex.Message, (System.Drawing.Color?)null);
		}
		catch (Exception ex2)
		{
			_00A0("Error: " + ex2.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_2036.Enabled = true;
		}
	}

	private void _1680_2049(object P_0, EventArgs P_1)
	{
		if (this.m__202A.SelectedItem == null)
		{
			this.m__2006 = -1;
			this.m__204C = string.Empty;
			return;
		}
		object selectedItem = this.m__202A.SelectedItem;
		if (global::_2000._2024._2001_2025._00A0 == null)
		{
			global::_2000._2024._2001_2025._00A0 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "Id", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
		}
		this.m__2006 = (dynamic)global::_2000._2024._2001_2025._00A0.Target(global::_2000._2024._2001_2025._00A0, selectedItem);
		if (global::_2000._2024._2001_2025._1680 == null)
		{
			global::_2000._2024._2001_2025._1680 = CallSite<Func<CallSite, object, object>>.Create(Microsoft.CSharp.RuntimeBinder.Binder.GetMember(CSharpBinderFlags.None, "Name", typeof(global::_2000._2024), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
		}
		this.m__204C = (dynamic)global::_2000._2024._2001_2025._1680.Target(global::_2000._2024._2001_2025._1680, selectedItem);
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(26, 2);
		defaultInterpolatedStringHandler.AppendLiteral("Selected location: ");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__204C);
		defaultInterpolatedStringHandler.AppendLiteral(" (ID: ");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__2006);
		defaultInterpolatedStringHandler.AppendLiteral(")");
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	private async void _1680_204A(object P_0, EventArgs P_1)
	{
		if (string.IsNullOrEmpty(this.m__204D))
		{
			_00A0("API key is empty.", (System.Drawing.Color?)null);
			return;
		}
		if (this.m__2005 == -1)
		{
			_00A0("Please select an ISP first.", (System.Drawing.Color?)null);
			return;
		}
		if (this.m__2006 == -1)
		{
			_00A0("Please select a location first.", (System.Drawing.Color?)null);
			return;
		}
		string text = "https://tmproxy.com/api/proxy/get-new-proxy";
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(39, 3);
		defaultInterpolatedStringHandler.AppendLiteral("{\"api_key\":\"");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__204D);
		defaultInterpolatedStringHandler.AppendLiteral("\",\"id_location\":");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__2006);
		defaultInterpolatedStringHandler.AppendLiteral(",\"id_isp\":");
		defaultInterpolatedStringHandler.AppendFormatted(this.m__2005);
		defaultInterpolatedStringHandler.AppendLiteral("}");
		string content = defaultInterpolatedStringHandler.ToStringAndClear();
		"";
		_00A0("Requesting proxy...", (System.Drawing.Color?)null);
		try
		{
			this.m__1680_203E.Enabled = false;
			JObject jObject = JObject.Parse(await global::_1680._2025._00A0(text, content, 5));
			if (jObject.Value<int>("code") == 0)
			{
				JToken jToken = jObject["data"];
				if (jToken != null)
				{
					jToken.Value<string>("https");
					string text2 = jToken.Value<string>("socks5");
					string text3 = jToken.Value<string>("public_ip");
					string text4 = jToken.Value<string>("isp_name");
					string text5 = jToken.Value<string>("location_name");
					string text6 = jToken.Value<string>("username");
					string text7 = jToken.Value<string>("password");
					string text8 = text2;
					string text9 = text5 + " - " + text4;
					string text10 = text3;
					ListViewItem listViewItem = new ListViewItem((this.m__2012.Items.Count + 1).ToString());
					listViewItem.SubItems.Add("");
					listViewItem.SubItems.Add(text8);
					listViewItem.SubItems.Add(text9);
					listViewItem.SubItems.Add(text10);
					listViewItem.Tag = new _2000<string, string>(text6, text7);
					this.m__2012.Items.Insert(0, listViewItem);
					_00A0("Proxy obtained: " + text8, (System.Drawing.Color?)null);
				}
				else
				{
					_00A0("No proxy data returned.", (System.Drawing.Color?)null);
				}
			}
			else
			{
				string text11 = jObject.Value<string>("message") ?? "Unknown error";
				_00A0("API error: " + text11, (System.Drawing.Color?)null);
			}
		}
		catch (HttpRequestException ex)
		{
			string text12 = "Network error: " + ex.Message;
			_00A0(text12, (System.Drawing.Color?)null);
		}
		catch (Exception ex2)
		{
			string text12 = "Error: " + ex2.Message;
			_00A0(text12, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_203E.Enabled = true;
		}
	}

	private void _1680_204B(object P_0, EventArgs P_1)
	{
		if (this.m__2012.InvokeRequired)
		{
			this.m__2012.BeginInvoke(delegate
			{
				this.m__2012.Items.Clear();
			});
		}
		else
		{
			this.m__2012.Items.Clear();
		}
	}

	private void _2013(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right)
		{
			this.m__1680.Show(this.m__2012, P_1.Location);
		}
	}

	private void _2014(object P_0, MouseEventArgs P_1)
	{
		if (this.m__2012.GetItemAt(P_1.X, P_1.Y) != null)
		{
			this.m__2007.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2014((object)null, (EventArgs)null);
			});
		}
	}

	private void _1680_204C(object P_0, EventArgs P_1)
	{
		if (this.m__2012.SelectedItems.Count != 1)
		{
			return;
		}
		try
		{
			string empty = string.Empty;
			ListViewItem listViewItem = this.m__2012.SelectedItems[0];
			empty = listViewItem.SubItems[2].Text;
			if (string.IsNullOrEmpty(empty))
			{
				return;
			}
			string[] array = empty.Split(':');
			if (array.Length >= 2)
			{
				this.m__00A0["TMProxy"] = new DeviceProxy
				{
					ProxyCode = 4,
					ProxyType = "TMProxy",
					IP = (array[0] ?? string.Empty),
					Port = (array[1] ?? string.Empty),
					_Sock5 = false,
					Country = (listViewItem.SubItems[1].Text ?? string.Empty)
				};
				if (array.Length == 4)
				{
					this.m__00A0["TMProxy"].UserID = array[2] ?? string.Empty;
					this.m__00A0["TMProxy"].UserPass = array[3] ?? string.Empty;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	public async Task<bool> _2004(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return false;
		}
		if (global::_00A0._204C.DeviceRepo == null)
		{
			return false;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return false;
		}
		return await global::_00A0._204C.DeviceRepo._2001(text);
	}

	public async Task _2005(global::_2006._2048 P_0)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Address))
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (global::_00A0._204C.DeviceRepo != null && !string.IsNullOrEmpty(text))
			{
				global::_1680._205C _205C = new global::_1680._205C
				{
					Address = P_0.Address,
					DeviceSerial = P_0.DeviceSerial,
					DeviceID = text,
					Name = P_0.Name,
					Model = P_0.Model,
					DaemonVersion = P_0.DaemonVersion,
					ProxyEnabled = false,
					Comments = string.Empty,
					ProxyComments = string.Empty
				};
				await global::_00A0._204C.DeviceRepo._00A0(_205C);
			}
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, DeviceProxy P_1, string P_2 = "")
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (global::_00A0._204C.DeviceRepo == null || string.IsNullOrEmpty(text))
		{
			return;
		}
		global::_1680._205C _205C = await global::_00A0._204C.DeviceRepo._00A0(text);
		if (P_1 == null || !P_1.Enabled)
		{
			await _2035(P_0);
		}
		else if (await _2015(P_0) == null)
		{
			if (P_1 == null)
			{
				return;
			}
			await _1680(P_0, P_1);
		}
		if (_205C != null)
		{
			_205C.Address = P_0.Address;
			_205C.DeviceID = text;
			_205C.DaemonVersion = P_0.DaemonVersion;
			_205C.CurrentProxyIP = ((P_1 != null) ? P_1.CurrentIP : string.Empty);
			_205C.ProxyEnabled = P_1?.Enabled ?? (P_1 == null);
			_205C.ProxyComments = P_2;
			if (!P_2.Equals("null"))
			{
				DG_UI_Manager._00A0(P_0.Address, P_2, null);
			}
			await global::_00A0._204C.DeviceRepo._1680(_205C);
		}
	}

	public async Task _2006(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (global::_00A0._204C.DeviceRepo != null && !string.IsNullOrEmpty(text))
		{
			global::_1680._205C _205C = await global::_00A0._204C.DeviceRepo._00A0(text);
			if (_205C != null)
			{
				_00A0(P_0.Address, _205C.ProxyComments ?? string.Empty, default(System.Drawing.Color));
				_1680(P_0.Address, _205C.Comments ?? string.Empty, default(System.Drawing.Color));
			}
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, string P_1 = "")
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (global::_00A0._204C.DeviceRepo == null || string.IsNullOrEmpty(text))
		{
			return;
		}
		global::_1680._205C _205C = await global::_00A0._204C.DeviceRepo._00A0(text);
		if (_205C != null)
		{
			_205C.Address = P_0.Address ?? string.Empty;
			_205C.DaemonVersion = P_0.DaemonVersion ?? string.Empty;
			if (!P_1.Equals("null"))
			{
				_205C.Comments = P_1;
				DG_UI_Manager._1680(P_0.Address, P_1);
			}
			await global::_00A0._204C.DeviceRepo._1680(_205C);
		}
	}

	public async Task<string> _2007(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return string.Empty;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (global::_00A0._204C.DeviceRepo == null || string.IsNullOrEmpty(text))
		{
			return string.Empty;
		}
		global::_1680._205C _205C = await global::_00A0._204C.DeviceRepo._00A0(text);
		if (_205C == null)
		{
			return string.Empty;
		}
		return _205C.Comments ?? string.Empty;
	}

	public async Task _00A0(IPDataJson.IpInfo P_0)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Ip) && global::_00A0._204C.IpInfoDB != null)
		{
			await global::_00A0._204C.IpInfoDB._00A0(P_0);
		}
	}

	public async Task<IPDataJson.IpInfo?> _2003(string P_0)
	{
		if (global::_00A0._204C.IpInfoDB == null || string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		return (await global::_00A0._204C.IpInfoDB._2001(P_0)) ?? null;
	}

	public async Task<IPDataJson.IpInfo?> _2004(string P_0)
	{
		if (global::_00A0._204C.IpInfoDB == null || string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		return (await global::_00A0._204C.IpInfoDB._2002(P_0)) ?? null;
	}

	public async Task _00A0(List<BackupData> P_0)
	{
		if (P_0 != null && P_0.Count != 0 && global::_00A0._204C.LocalRRSRepo != null)
		{
			await global::_00A0._204C.LocalRRSRepo._00A0(P_0);
		}
	}

	public async Task<List<BackupData>> _00A0(bool P_0, int P_1 = 100)
	{
		if (global::_00A0._204C.LocalRRSRepo == null)
		{
			return new List<BackupData>();
		}
		return await global::_00A0._204C.LocalRRSRepo._00A0(P_0, "TimeCreate", true, P_1);
	}

	public async Task<List<BackupData>> _00A0(int P_0 = 500)
	{
		if (global::_00A0._204C.LocalRRSRepo == null)
		{
			return new List<BackupData>();
		}
		return await global::_00A0._204C.LocalRRSRepo._00A0("TimeCreate", true, 1, P_0);
	}

	public async Task _2012(string P_0)
	{
		if (global::_00A0._204C.LocalRRSRepo != null && !string.IsNullOrEmpty(P_0))
		{
			await global::_00A0._204C.LocalRRSRepo._1680(P_0);
		}
	}

	public async Task<bool> _2011()
	{
		if (global::_00A0._204C.GlobalProxyRepo == null)
		{
			return false;
		}
		return await global::_00A0._204C.GlobalProxyRepo._2000();
	}

	public async Task _1680(DeviceProxy P_0)
	{
		if (global::_00A0._204C.GlobalProxyRepo != null && P_0 != null && !string.IsNullOrEmpty(P_0.ProxyType))
		{
			await global::_00A0._204C.GlobalProxyRepo._00A0(P_0);
		}
	}

	public async Task _00A0(List<DeviceProxy> P_0)
	{
		if (global::_00A0._204C.GlobalProxyRepo != null && P_0 != null && P_0.Count != 0)
		{
			await global::_00A0._204C.GlobalProxyRepo._00A0(P_0);
		}
	}

	public async Task<List<DeviceProxy>> _2007(string P_0)
	{
		if (global::_00A0._204C.GlobalProxyRepo == null || string.IsNullOrEmpty(P_0))
		{
			return new List<DeviceProxy>();
		}
		return await global::_00A0._204C.GlobalProxyRepo._2001(P_0);
	}

	public async Task<List<DeviceProxy>> _2008(string P_0)
	{
		if (global::_00A0._204C.GlobalProxyRepo == null || string.IsNullOrEmpty(P_0))
		{
			return new List<DeviceProxy>();
		}
		return await global::_00A0._204C.GlobalProxyRepo._2002(P_0);
	}

	public async Task _00A0(int P_0, bool P_1)
	{
		if (global::_00A0._204C.GlobalProxyRepo != null && P_0 != -1)
		{
			await global::_00A0._204C.GlobalProxyRepo._00A0(P_0, P_1);
		}
	}

	public async Task _2013(string P_0)
	{
		if (global::_00A0._204C.GlobalProxyRepo != null && !string.IsNullOrEmpty(P_0))
		{
			await global::_00A0._204C.GlobalProxyRepo._2003(P_0);
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, CommonSettings P_1)
	{
		if (P_0 != null && P_1 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.CommonSettings != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.CommonSettings._00A0(text, P_1);
			}
		}
	}

	public async Task _202F(global::_2006._2048 P_0)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.CommonSettings != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.CommonSettings._2002(text);
			}
		}
	}

	public async Task<CommonSettings> _2032(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.CommonSettings == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.CommonSettings._2001(text);
	}

	public async Task _00A0(global::_1680._205F.iOS_FakeOptions P_0)
	{
		if (!DeviceCheckedChange && global::_00A0._204C.FakeOptionsRepo != null && P_0 != null)
		{
			await global::_00A0._204C.FakeOptionsRepo._00A0(P_0);
		}
	}

	public async Task<global::_1680._205F.iOS_FakeOptions?> _2010()
	{
		if (global::_00A0._204C.FakeOptionsRepo == null)
		{
			return null;
		}
		return await global::_00A0._204C.FakeOptionsRepo._2000();
	}

	public async Task _1680(global::_2006._2048 P_0, DeviceProxy P_1)
	{
		if (P_0 != null && P_1 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.ProxySettingsRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.ProxySettingsRepo._00A0(text, P_1);
			}
		}
	}

	public async Task<DeviceProxy> _2015(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.ProxySettingsRepo == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.ProxySettingsRepo._2001(text);
	}

	public async Task _2035(global::_2006._2048 P_0)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.ProxySettingsRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.ProxySettingsRepo._2002(text);
			}
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, global::_1680._205F.iOS_FakeOptions P_1)
	{
		if (P_0 != null && P_1 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.FakeOptionsRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.FakeOptionsRepo._00A0(text, P_1);
			}
		}
	}

	public async Task<global::_1680._205F.iOS_FakeOptions?> _2008(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.FakeOptionsRepo == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.FakeOptionsRepo._2001(text);
	}

	public async Task _00A0(global::_2006._2048 P_0, global::_1680._205F.Android_FakeOptions P_1)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.DeviceID))
		{
			_ = P_1;
		}
	}

	public async Task<global::_1680._205F.Android_FakeOptions> _2033(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.DeviceID))
		{
			return new global::_1680._205F.Android_FakeOptions();
		}
		if (string.IsNullOrEmpty(P_0.DeviceID ?? string.Empty) && P_0.DeviceSerial == null)
		{
			_ = string.Empty;
		}
		return new global::_1680._205F.Android_FakeOptions();
	}

	public async Task _2009(global::_2006._2048 P_0)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.FakeOptionsRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.FakeOptionsRepo._2002(text);
			}
		}
	}

	public async Task _00A0(global::_2006._2048 P_0, List<OfferItems> P_1)
	{
		if (P_0 != null && P_1 != null && P_1.Count != 0 && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.ALOfferListDB != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.ALOfferListDB._00A0(text, P_1);
			}
		}
	}

	public async Task<List<OfferItems>> _200A(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.ALOfferListDB == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.ALOfferListDB._2001(text);
	}

	public async Task _00A0(global::_2006._2048 P_0, AutoLeadConfigs P_1)
	{
		if (P_0 != null && P_1 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.ALConfigsDB != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.ALConfigsDB._00A0(text, P_1);
			}
		}
	}

	public async Task<AutoLeadConfigs> _200B(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.ALConfigsDB == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.ALConfigsDB._2001(text);
	}

	public async Task _00A0(global::_2006._2048 P_0, AutoRRSConfigs P_1)
	{
		if (!DeviceCheckedChange && P_0 != null && P_1 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.RRSConfigsDB != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.RRSConfigsDB._00A0(text, P_1);
			}
		}
	}

	public async Task<AutoRRSConfigs> _2010(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.RRSConfigsDB == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.RRSConfigsDB._2001(text);
	}

	public async Task _00A0(global::_2006._2048 P_0, List<AppDetail> P_1)
	{
		if (P_0 == null || P_1 == null || P_1.Count == 0 || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		global::_2013._2015 appRepo = global::_00A0._204C.AppRepo;
		if (appRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await appRepo._00A0(text, P_1);
			}
		}
	}

	public async Task<List<AppDetail>> _2011(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return new List<AppDetail>();
		}
		global::_2013._2015 appRepo = global::_00A0._204C.AppRepo;
		if (appRepo == null)
		{
			return new List<AppDetail>();
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return new List<AppDetail>();
		}
		return await appRepo._2001(text);
	}

	public async Task _2012(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		global::_2013._2015 appRepo = global::_00A0._204C.AppRepo;
		if (appRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await appRepo._2002(text);
			}
		}
	}

	public async Task _1680(global::_2006._2048 P_0, List<BackupData> P_1)
	{
		if (P_0 != null && P_1 != null && P_1.Count != 0 && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.BackupRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.BackupRepo._00A0(text, P_1);
			}
		}
	}

	public async Task<List<BackupData>?> _2013(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return new List<BackupData>();
		}
		if (global::_00A0._204C.BackupRepo == null)
		{
			return new List<BackupData>();
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return new List<BackupData>();
		}
		return await global::_00A0._204C.BackupRepo._2001(text);
	}

	public async Task _1680(global::_2006._2048 P_0, string P_1)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_1) || string.IsNullOrEmpty(P_0.Address) || global::_00A0._204C.BackupRepo == null)
		{
			return;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (!string.IsNullOrEmpty(text))
		{
			if (!string.IsNullOrEmpty(P_0.Model) && P_0.Model.Contains("iPhone"))
			{
				P_1.Contains(".plist");
			}
			await global::_00A0._204C.BackupRepo._00A0(text, P_1);
		}
	}

	public async Task _1680(global::_2006._2048 P_0, RegionStruct P_1)
	{
		if (P_0 != null && P_1 != null && !string.IsNullOrEmpty(P_0.Address) && global::_00A0._204C.RegionInfoRepo != null)
		{
			string text = P_0.DeviceID ?? string.Empty;
			if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
			{
				text = P_0.Address ?? string.Empty;
			}
			if (!string.IsNullOrEmpty(text))
			{
				await global::_00A0._204C.RegionInfoRepo._00A0(text, P_1);
			}
		}
	}

	public async Task<RegionStruct?> _2014(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return null;
		}
		if (global::_00A0._204C.RegionInfoRepo == null)
		{
			return null;
		}
		string text = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(text) && !global::_1680._204A._2002(P_0.Address))
		{
			text = P_0.Address ?? string.Empty;
		}
		if (string.IsNullOrEmpty(text))
		{
			return null;
		}
		return await global::_00A0._204C.RegionInfoRepo._2001(text);
	}

	private static async Task _2036(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return;
		}
		string value = P_0.DeviceID ?? string.Empty;
		if (string.IsNullOrEmpty(value) && !global::_1680._204A._2002(P_0.Address))
		{
			value = P_0.Address ?? string.Empty;
		}
		if (global::_00A0._204C.DeviceRepo == null || string.IsNullOrEmpty(value))
		{
			return;
		}
		using SqliteConnection sqliteConnection = new SqliteConnection(global::_00A0._204C.DeviceRepo._00A0);
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                DELETE FROM AppList WHERE DeviceID=@DeviceID;\r\n                DELETE FROM BackupList WHERE DeviceID=@DeviceID;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", value);
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public async Task<int> _2005(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return 0;
		}
		if (!new HashSet<string>
		{
			"ProxySettings",
			"AutoLeadConfigs",
			"AutoRRSConfigs",
			"COMMONSETTINGS",
			"LOCALRRS"
		}.Contains(P_0))
		{
			return 0;
		}
		string text = Path.Combine(Kids_DataDir, "Generals.db");
		if (string.IsNullOrEmpty(text))
		{
			return 0;
		}
		using SqliteConnection sqliteConnection = new SqliteConnection("Data Source=" + text + ";");
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                SELECT COUNT(*) FROM sqlite_master \r\n                WHERE type='table' AND name=@TableName;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@TableName", P_0);
		if ((long)(await sqliteCommand.ExecuteScalarAsync()) <= 0)
		{
			return 0;
		}
		SqliteCommand sqliteCommand2 = sqliteConnection.CreateCommand();
		sqliteCommand2.CommandText = "DELETE FROM " + P_0 + ";";
		return await sqliteCommand2.ExecuteNonQueryAsync();
	}

	public async Task _1680(List<BackupData> P_0)
	{
		if (P_0 != null && P_0.Count != 0 && global::_00A0._204C.LocalRRSRepo != null)
		{
			await global::_00A0._204C.LocalRRSRepo._00A0(P_0);
			ResetComboBoxFilterRRS(P_0);
		}
	}

	public async Task _2000(global::_2006._2048 P_0, string P_1)
	{
		if (global::_00A0._204C.LocalRRSRepo != null && !string.IsNullOrEmpty(P_1))
		{
			string text = P_0.DeviceID;
			if (string.IsNullOrEmpty(text) && !P_0.Model.Contains("iPhone"))
			{
				text = P_0.DeviceSerial;
			}
			await global::_00A0._204C.LocalRRSRepo._00A0(P_1, text);
		}
	}

	public async Task _2006(string P_0)
	{
		if (global::_00A0._204C.LocalRRSRepo != null && !string.IsNullOrEmpty(P_0))
		{
			await global::_00A0._204C.LocalRRSRepo._2001(P_0);
		}
	}

	public async Task<List<BackupData>> _00A0(string P_0 = null, string P_1 = null, string P_2 = null)
	{
		if (global::_00A0._204C.LocalRRSRepo == null)
		{
			return new List<BackupData>();
		}
		return await global::_00A0._204C.LocalRRSRepo._00A0(null, null, P_0, P_1, P_2, null, null, null, null, "TimeCreate");
	}

	private async Task<List<global::_2006._2048>?> _2056()
	{
		List<global::_2006._2048> list = new List<global::_2006._2048>();
		try
		{
			if (this.m__00A0 == null || this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
			{
				return null;
			}
			List<DataGridViewRow> list2 = new List<DataGridViewRow>();
			if (this.m__00A0.InvokeRequired)
			{
				TaskCompletionSource<List<DataGridViewRow>> taskCompletionSource = new TaskCompletionSource<List<DataGridViewRow>>();
				this.m__00A0.BeginInvoke(delegate
				{
					try
					{
						list2 = this.m__00A0.Rows.Cast<DataGridViewRow>().ToList();
						taskCompletionSource.SetResult(list2);
					}
					catch (Exception exception)
					{
						taskCompletionSource.SetException(exception);
					}
				});
				list2 = await taskCompletionSource.Task;
			}
			else
			{
				list2 = this.m__00A0.Rows.Cast<DataGridViewRow>().ToList();
			}
			foreach (DataGridViewRow item in list2)
			{
				string text = _00A0(item);
				if (!string.IsNullOrEmpty(text))
				{
					if (global::_1680._205E.Instance._00A0(text, out global::_2006._2048 device) && device != null)
					{
						list.Add(device);
					}
					else
					{
						_00A0("No Device " + text + " !", (System.Drawing.Color?)null);
					}
				}
			}
		}
		catch (Exception ex)
		{
			_00A0("Your action too fast. Came down, pls.!", (System.Drawing.Color?)null);
			_00A0("Exceptions: " + ex.Message, (System.Drawing.Color?)null);
		}
		return list;
	}

	public async Task<global::_2006._2048?> _2057()
	{
		int num;
		lock (this.m__1680)
		{
			num = ++this.m__2007;
		}
		try
		{
			if (global::_00A0._202F.CurrentDevice != null && global::_00A0._202F.CurrentDevice.IsSelected)
			{
				return global::_00A0._202F.CurrentDevice;
			}
			if (num > 10)
			{
				return null;
			}
			if (this.m__00A0 == null || this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
			{
				return null;
			}
			List<DataGridViewRow> list = new List<DataGridViewRow>();
			if (this.m__00A0.InvokeRequired)
			{
				TaskCompletionSource<List<DataGridViewRow>> taskCompletionSource = new TaskCompletionSource<List<DataGridViewRow>>(TaskCreationOptions.RunContinuationsAsynchronously);
				try
				{
					this.m__00A0.BeginInvoke(delegate
					{
						try
						{
							list = this.m__00A0.Rows.Cast<DataGridViewRow>().Where(global::_2000._2024._202E._00A0._00A0).ToList();
							taskCompletionSource.TrySetResult(list);
						}
						catch (Exception exception)
						{
							taskCompletionSource.TrySetException(exception);
						}
					});
				}
				catch
				{
					return null;
				}
				await taskCompletionSource.Task;
			}
			else
			{
				list = (from DataGridViewRow P_0 in this.m__00A0.Rows
					where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
					select P_0).ToList();
			}
			if (list != null && list.Count > 0)
			{
				foreach (DataGridViewRow item in list)
				{
					string text = _00A0(item);
					if (!string.IsNullOrEmpty(text) && global::_1680._205E.Instance._00A0(text, out global::_2006._2048 device) && device != null)
					{
						return device;
					}
				}
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			lock (this.m__1680)
			{
				this.m__2007--;
			}
		}
		return null;
	}

	private async Task<global::_2006._2048> _2058()
	{
		global::_2006._2048 result = null;
		List<DataGridViewRow> list = null;
		if (this.m__00A0 == null || this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
		{
			return null;
		}
		if (this.m__00A0.InvokeRequired)
		{
			TaskCompletionSource<List<DataGridViewRow>> taskCompletionSource = new TaskCompletionSource<List<DataGridViewRow>>();
			this.m__00A0.BeginInvoke(delegate
			{
				try
				{
					list = this.m__00A0.Rows.Cast<DataGridViewRow>().Where(global::_2000._2024._202E._00A0._2000).ToList();
					taskCompletionSource.SetResult(list);
				}
				catch (Exception exception)
				{
					taskCompletionSource.SetException(exception);
				}
			});
			await taskCompletionSource.Task;
		}
		else
		{
			list = (from DataGridViewRow P_0 in this.m__00A0.Rows
				where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
				select P_0).ToList();
		}
		if (list != null && list.Count > 0)
		{
			foreach (DataGridViewRow item in list)
			{
				string text = _00A0(item);
				if (string.IsNullOrEmpty(text))
				{
					continue;
				}
				Console.WriteLine("Selected offer: " + text);
				if (global::_1680._205E.Instance._00A0(text, out global::_2006._2048 device) && device != null)
				{
					if (device.Status == global::_1680._205B._1680)
					{
						return device;
					}
				}
				else
				{
					_00A0("No Device " + text + " !", (System.Drawing.Color?)null);
				}
			}
		}
		return result;
	}

	private async Task<List<global::_2006._2048>> _2059()
	{
		List<global::_2006._2048> list = new List<global::_2006._2048>();
		try
		{
			if (this.m__00A0 == null || this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
			{
				return null;
			}
			new List<DataGridViewRow>();
			List<DataGridViewRow> list2 = ((!this.m__00A0.InvokeRequired) ? (from DataGridViewRow P_0 in this.m__00A0.Rows
				where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
				select P_0).ToList() : (await Task.Run(() => this.m__00A0.Invoke(() => (from DataGridViewRow P_0 in this.m__00A0.Rows
				where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
				select P_0).ToList()))));
			if (list2 == null || list2.Count == 0)
			{
				return new List<global::_2006._2048>();
			}
			for (int num = 0; num < list2.Count; num += 50)
			{
				global::_2006._2048[] array = await Task.WhenAll(list2.Skip(num).Take(50).Select(delegate(DataGridViewRow P_0)
				{
					_1680_2059 obj = new _1680_2059();
					obj._00A0 = P_0;
					return Task.Run((Func<global::_2006._2048>)obj._00A0);
				}));
				if (array != null)
				{
					list.AddRange(array);
				}
			}
		}
		catch (Exception ex)
		{
			_00A0("Your action too fast. Came down, pls.!", (System.Drawing.Color?)null);
			_00A0("Exceptions: " + ex.Message, (System.Drawing.Color?)null);
		}
		return list;
	}

	private async Task<List<global::_2006._2048>> _205A()
	{
		List<global::_2006._2048> list = new List<global::_2006._2048>();
		List<DataGridViewRow> list2 = null;
		if (this.m__00A0 == null || this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
		{
			return null;
		}
		if (this.m__00A0.InvokeRequired)
		{
			TaskCompletionSource<List<DataGridViewRow>> taskCompletionSource = new TaskCompletionSource<List<DataGridViewRow>>();
			this.m__00A0.BeginInvoke(delegate
			{
				try
				{
					list2 = this.m__00A0.Rows.Cast<DataGridViewRow>().Where(global::_2000._2024._202E._00A0._2005).ToList();
					taskCompletionSource.SetResult(list2);
				}
				catch (Exception exception)
				{
					taskCompletionSource.SetException(exception);
				}
			});
			await taskCompletionSource.Task;
		}
		else
		{
			list2 = (from DataGridViewRow P_0 in this.m__00A0.Rows
				where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
				select P_0).ToList();
		}
		if (list2 != null && list2.Count > 0)
		{
			foreach (DataGridViewRow item in list2)
			{
				string text = _00A0(item);
				if (global::_1680._205E.Instance._00A0(text, out global::_2006._2048 device) && device != null)
				{
					list.Add(device);
				}
				Console.WriteLine("Selected offer: " + text);
			}
		}
		return list.Where((global::_2006._2048 P_0) => P_0.DeviceCurrentTask == null || P_0.DeviceCurrentTask.IsCompleted || P_0.DeviceCurrentTask.IsCanceled || P_0.DeviceCurrentTask.IsFaulted).ToList();
	}

	private async Task<List<global::_2006._2048>> _205B()
	{
		List<global::_2006._2048> list = new List<global::_2006._2048>();
		try
		{
			if (this.m__00A0 == null || this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
			{
				return null;
			}
			List<DataGridViewRow> list2 = new List<DataGridViewRow>();
			if (this.m__00A0.InvokeRequired)
			{
				TaskCompletionSource<List<DataGridViewRow>> taskCompletionSource = new TaskCompletionSource<List<DataGridViewRow>>();
				this.m__00A0.BeginInvoke(delegate
				{
					try
					{
						list2 = this.m__00A0.Rows.Cast<DataGridViewRow>().ToList();
						taskCompletionSource.SetResult(list2);
					}
					catch (Exception exception)
					{
						taskCompletionSource.SetException(exception);
					}
				});
				list2 = await taskCompletionSource.Task;
			}
			else
			{
				list2 = this.m__00A0.Rows.Cast<DataGridViewRow>().ToList();
			}
			foreach (DataGridViewRow item in list2)
			{
				string text = _00A0(item);
				if (!string.IsNullOrEmpty(text) && global::_1680._205E.Instance._00A0(text, out global::_2006._2048 device) && device != null)
				{
					list.Add(device);
				}
			}
			return list.Where((global::_2006._2048 P_0) => P_0.Status == global::_1680._205B._2004 || P_0.Status == global::_1680._205B._2000 || P_0.Status == global::_1680._205B._2001 || P_0.Status == global::_1680._205B._2003 || P_0.Status == global::_1680._205B._2002).ToList();
		}
		catch (Exception ex)
		{
			_00A0("Your action too fast. Came down, pls.!", (System.Drawing.Color?)null);
			_00A0("Exceptions: " + ex.Message, (System.Drawing.Color?)null);
		}
		return list;
	}

	private async Task _205C()
	{
		if (!File.Exists(pathTimeZone))
		{
			return;
		}
		List<string> list = (await File.ReadAllLinesAsync(pathTimeZone)).Distinct().ToList();
		Invoke(delegate
		{
			this._00A0 = list;
			int num = this._00A0.IndexOf("America/New_York");
			this.m__2007.DataSource = null;
			this.m__2007.DataSource = this._00A0;
			if (num != -1)
			{
				this.m__2007.SelectedIndex = num;
			}
			global::_00A0._2056._00A0(this.m__2007);
		});
	}

	private async Task _205D()
	{
		try
		{
			string path = Path.Combine(deviceData, "Carrierlist.txt");
			if (!File.Exists(path))
			{
				return;
			}
			string[] obj = await File.ReadAllLinesAsync(path);
			List<global::_1680._205F.iOS_Carrier> list = new List<global::_1680._205F.iOS_Carrier>();
			List<string> list2 = new List<string>();
			string[] array = obj;
			for (int i = 0; i < array.Length; i++)
			{
				string[] array2 = array[i].Split(new string[1] { "||" }, StringSplitOptions.None);
				if (array2.Length >= 5)
				{
					list.Add(new global::_1680._205F.iOS_Carrier
					{
						CarrierName = array2[0],
						country = array2[1],
						ISOCountryCode = array2[2],
						mobileCarrierCode = array2[3],
						mobileCountryCode = array2[4]
					});
					list2.Add(array2[1]);
				}
			}
			List<string> list3 = list2.Distinct().ToList();
			int num = list3.IndexOf("United States");
			Invoke(delegate
			{
				CarrieriOSList = list;
				this._1680 = list3;
				this.m__2013.DataSource = null;
				this.m__2013.DataSource = this._1680;
				if (num != -1)
				{
					this.m__2013.SelectedIndex = num;
				}
				global::_00A0._2056._00A0(this.m__2013);
			});
		}
		catch (Exception)
		{
		}
	}

	private void _205E()
	{
		try
		{
			if (operatorNetWork == null || operatorNetWork.Count == 0)
			{
				return;
			}
			if (this.m__2005.InvokeRequired)
			{
				this.m__2005.BeginInvoke(_205E);
				return;
			}
			this.m__2005.SuspendLayout();
			this.m__2005.Items.Clear();
			ComboBox.ObjectCollection items = this.m__2005.Items;
			object[] items2 = operatorNetWork.ToArray();
			items.AddRange(items2);
			int num = operatorNetWork.IndexOf("Viettel Mobile");
			if (num != -1)
			{
				this.m__2005.SelectedIndex = num;
			}
			else if (this.m__2005.Items.Count > 0)
			{
				this.m__2005.SelectedIndex = 0;
			}
			this.m__2005.ResumeLayout();
		}
		catch (Exception)
		{
		}
	}

	private async Task _205F()
	{
		string[] array = await File.ReadAllLinesAsync(Path.Combine(deviceData, "CountryCodeiOS.txt"));
		foreach (string text in array)
		{
			try
			{
				string[] array2 = text.Split(new string[1] { "|" }, StringSplitOptions.None);
				RegionInfo regionInfo = new RegionInfo(array2[0]);
				global::_1680._205F.iOS_CountryCode iOS_CountryCode = new global::_1680._205F.iOS_CountryCode();
				iOS_CountryCode.countrycode = array2[0];
				iOS_CountryCode.countryname = regionInfo.EnglishName;
				if (array2.Length == 1)
				{
					iOS_CountryCode.languageCode = "en";
				}
				else
				{
					iOS_CountryCode.languageCode = array2[1];
				}
				ListCountryRegionInfo.Add(iOS_CountryCode);
				this._2000.Add(regionInfo.EnglishName);
			}
			catch (Exception)
			{
			}
		}
		try
		{
			Action action = delegate
			{
				int defaultCountryIndex = oSettings.DefaultCountryIndex;
				this.m__2027.DataSource = null;
				this.m__2027.DataSource = this._2000;
				if (defaultCountryIndex != -1)
				{
					this.m__2027.SelectedIndex = defaultCountryIndex;
				}
			};
			if (this.m__2027.InvokeRequired)
			{
				BeginInvoke(action);
			}
			else
			{
				action();
			}
			global::_00A0._2056._00A0(this.m__2027);
		}
		catch (Exception)
		{
		}
	}

	private async Task _2060()
	{
		try
		{
			string path = Path.Combine(deviceData, "LanguageCodeiOS.txt");
			if (!File.Exists(path))
			{
				return;
			}
			string[] obj = await File.ReadAllLinesAsync(path);
			List<global::_1680._205F.iOS_LanguageCode> list = new List<global::_1680._205F.iOS_LanguageCode>();
			string[] array = obj;
			foreach (string text in array)
			{
				try
				{
					string[] array2 = text.Split(new char[1] { '|' }, StringSplitOptions.RemoveEmptyEntries);
					if (array2.Length >= 2)
					{
						list.Add(new global::_1680._205F.iOS_LanguageCode
						{
							langname = array2[0],
							langcode = array2[1]
						});
					}
				}
				catch
				{
				}
			}
			List<string> list2 = (from P_0 in list.Select((global::_1680._205F.iOS_LanguageCode P_0) => P_0.langname).Distinct()
				orderby P_0
				select P_0).ToList();
			int num = list2.IndexOf("English");
			Invoke(delegate
			{
				ListLanguageCode = list;
				this.m__2014.DataSource = null;
				this.m__2014.DataSource = list2;
				if (num != -1)
				{
					this.m__2014.SelectedIndex = num;
				}
				global::_00A0._2056._00A0(this.m__2014);
			});
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async Task _2061()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private async Task _2062()
	{
		await global::_00A0._2056._00A0(delegate
		{
			try
			{
				this.m__2001.Checked = false;
				this.m__2029.Checked = false;
				this.m__2002.Checked = false;
				this.m__2003.Checked = false;
				this.m__2007.Enabled = false;
				this.m__2007.SelectedIndex = 0;
				this.m__2027.Checked = false;
				this.m__2014.Enabled = false;
				this.m__2014.Text = string.Empty;
				this.m__2028.Checked = false;
				this.m__2013.Enabled = false;
				this.m__2013.Text = string.Empty;
				this.m__2004.Checked = false;
				this.m__2028.Enabled = false;
				this.m__2028.Text = string.Empty;
				this.m__2004.Checked = false;
				this.m__2010.Text = string.Empty;
				this.m__2000.Checked = false;
				this.m__200A.Items.Clear();
				global::_00A0._2056._00A0(this.m__1680, new List<int>());
				global::_00A0._2056._00A0(this.m__00A0, new List<int>());
			}
			catch (Exception)
			{
			}
		}, this);
	}

	private async Task _1680(global::_1680._205F.iOS_FakeOptions P_0)
	{
		try
		{
			if (P_0 == null)
			{
				return;
			}
			Action action = delegate
			{
				try
				{
					this.m__2001.Checked = P_0.Fake4G;
					this.m__2029.Checked = P_0.FakeIDFA;
					this.m__2002.Checked = P_0.FakeScreenSize;
					this.m__2003.Checked = P_0.FakeTimeZone;
					this.m__2007.SelectedIndex = P_0.FakeTimeZoneIndex;
					this.m__2028.Checked = P_0.FakeCountry;
					this.m__2013.Text = P_0.FakeCountryName;
					this.m__2027.Checked = P_0.FakeLanguage;
					this.m__2014.Text = P_0.FakeLanguageName;
					this.m__2004.Checked = P_0.FakeDeviceName;
					this.m__2010.Text = P_0.LocationCoordinate;
					this.m__204C.Text = P_0.CustomSerial;
					this.m__2000.Checked = P_0.FakeInfoByProxy;
					this.m__2004.Checked = P_0.StrongWipe;
					this.m__2000.Checked = P_0.DeepFake;
					this.m__2007.Checked = P_0.FastWipe;
					this.m__2006.Checked = P_0.FastBackup;
					this.m__2001.Checked = P_0.AppstoreByPass;
					this.m__2009.Checked = P_0.FakeEnable;
					this.m__2002.Checked = P_0.BlockCanOpenURL;
					this.m__2003.Checked = P_0.VCAMEnable;
					this.m__2008.Checked = P_0.AutoCloseADs;
				}
				catch (Exception)
				{
				}
			};
			await Task.WhenAll(new List<Task>
			{
				global::_00A0._2056._00A0(action, this),
				global::_00A0._2056._00A0(this.m__1680, P_0.CheckedListModels),
				global::_00A0._2056._00A0(this.m__00A0, P_0.CheckedListVersions)
			});
		}
		catch (Exception ex)
		{
			_00A0("LoadDBFakeinfoChecked iOS: " + ex.Message);
		}
	}

	private async Task _00A0(global::_1680._205F.Android_FakeOptions? adbFakeParams)
	{
		try
		{
			if (adbFakeParams == null)
			{
				return;
			}
			Action obj = delegate
			{
				if (listBrand.Count > 0)
				{
					foreach (string item in listBrand)
					{
						this.m__2006.Items.Add(item);
					}
					this.m__2006.Refresh();
					this.m__2006.SelectedIndex = adbFakeParams.BrandIndex;
				}
				if (listGEO.Count > 0)
				{
					foreach (string item2 in listGEO)
					{
						this.m__2003.Items.Add(item2);
					}
					this.m__2003.Refresh();
					this.m__2003.SelectedIndex = adbFakeParams.GEOIndex;
				}
				if (operatorNetWork.Count > 0)
				{
					ComboBox.ObjectCollection items = this.m__2005.Items;
					object[] items2 = operatorNetWork.ToArray();
					items.AddRange(items2);
					for (int i = 0; i < operatorNetWork.Count(); i++)
					{
						if (operatorNetWork[i] == "Viettel Mobile")
						{
							this.m__2005.SelectedIndex = i;
							return;
						}
					}
					this.m__2005.Refresh();
					this.m__2005.SelectedIndex = adbFakeParams.NetIndex;
				}
				if (listSDK.Count > 0)
				{
					foreach (string item3 in listSDK)
					{
						this.m__2004.Items.Add(item3);
					}
					this.m__2004.Refresh();
					this.m__2004.SelectedIndex = adbFakeParams.SDKIndex;
				}
				if (listPhonenumber.Count > 0)
				{
					foreach (string item4 in listPhonenumber)
					{
						this.m__2002.Items.Add(item4);
					}
				}
			};
			this._00A0 = adbFakeParams;
			await global::_00A0._2056._2000(obj, this);
		}
		catch (Exception ex)
		{
			_00A0("LoadDBFakeinfoChecked 2: " + ex.Message);
		}
	}

	private async Task _203E(global::_2006._2048 P_0)
	{
		try
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = null;
			global::_1680._205F.Android_FakeOptions adbFakeParams = null;
			if (P_0 != null)
			{
				object obj = await Task.Run(() => P_0.Model.Contains("iPhone") ? ((object)_2008(P_0).Result) : ((object)_2033(P_0).Result));
				if (obj is global::_1680._205F.iOS_FakeOptions iOS_FakeOptions2)
				{
					iOS_FakeOptions = iOS_FakeOptions2;
				}
				else if (obj is global::_1680._205F.Android_FakeOptions android_FakeOptions)
				{
					adbFakeParams = android_FakeOptions;
				}
			}
			else if (iOS_FakeOptions == null)
			{
				iOS_FakeOptions = await _2010();
			}
			await Task.WhenAll(new List<Task>(2)
			{
				_1680(iOS_FakeOptions),
				_00A0(adbFakeParams)
			});
		}
		catch (Exception ex)
		{
			_00A0("LoadDeviceFakeinfoChecked error: " + ex.Message);
		}
	}

	public List<string> _1680()
	{
		return global::_00A0._2056._00A0(this.m__200A, delegate
		{
			try
			{
				return (from ListViewItem P_0 in this.m__200A.Items
					where P_0.SubItems.Count > 2
					select P_0.SubItems[2].Text into P_0
					where !string.IsNullOrEmpty(P_0)
					select P_0).ToList();
			}
			catch (Exception)
			{
				return new List<string>();
			}
		}, new List<string>());
	}

	public List<AppDetail> _2000()
	{
		return global::_00A0._2056._00A0(this.m__200A, delegate
		{
			try
			{
				return (from ListViewItem P_0 in this.m__200A.Items
					select P_0.Tag as AppDetail into P_0
					where P_0 != null
					select P_0).Cast<AppDetail>().ToList();
			}
			catch (Exception)
			{
				return new List<AppDetail>();
			}
		}, new List<AppDetail>());
	}

	public List<AppDetail> _2063()
	{
		return global::_00A0._2056._00A0(this.m__200A, delegate
		{
			try
			{
				return (from ListViewItem P_0 in this.m__200A.CheckedItems
					select P_0.Tag as AppDetail into P_0
					where P_0 != null
					select P_0).Cast<AppDetail>().ToList();
			}
			catch (Exception)
			{
				return new List<AppDetail>();
			}
		}, new List<AppDetail>());
	}

	private async void _00A0(object P_0, ItemCheckedEventArgs P_1)
	{
		try
		{
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				try
				{
					List<AppDetail> listPackageSelected = _2063();
					_2048.ListPackageSelected = listPackageSelected;
					return;
				}
				catch (Exception)
				{
					return;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async Task _2047(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		if (P_0.isAppListValid)
		{
			await _00A0(P_0);
		}
		else
		{
			if (string.IsNullOrEmpty(P_0.Address))
			{
				return;
			}
			_ = P_0.Address;
			string text = this._202C + "." + P_0.Address;
			global::_1680._2028._00A0(P_0, text, async delegate(CancellationToken cancellationToken)
			{
				if ((P_0.Model ?? "").Contains("iPhone"))
				{
					_iOSFunctions._2003(P_0, cancellationToken);
				}
				else
				{
					await _ADBFunctions._1680(P_0, cancellationToken);
					int value = await _00A0(P_0);
					global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
					string address = P_0.Address;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(22, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[AppList] total ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					defaultInterpolatedStringHandler.AppendLiteral(" apps.");
					dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
				}
			}, 10);
		}
	}

	public async Task<int> _00A0(global::_2006._2048 P_0)
	{
		if (P_0 == null || !P_0.IsSelected)
		{
			return 0;
		}
		List<AppDetail> list = await _2011(P_0);
		if (list == null || list.Count == 0)
		{
			return 0;
		}
		HashSet<string> hashSet = new HashSet<string>(P_0.ListPackageSelected?.Select((AppDetail appDetail) => appDetail.AppID) ?? Array.Empty<string>());
		List<AppDetail> list2 = list.OrderBy((AppDetail appDetail) => appDetail.AppName?.Trim() ?? string.Empty).ToList();
		List<ListViewItem> list3 = new List<ListViewItem>();
		foreach (AppDetail item2 in list2)
		{
			string text = item2.AppName?.Replace("\r", "").Trim() ?? "Unknown";
			string text2 = item2.AppID?.Replace("\r", "").Trim() ?? "";
			string text3 = item2.AppVersion?.Replace("\r", "").Trim() ?? "";
			string text4 = item2.AppNewVersion?.Replace("\r", "").Trim() ?? "";
			ListViewItem item = new ListViewItem(new string[5]
			{
				"",
				text,
				text2,
				text3,
				text4
			})
			{
				Checked = hashSet.Contains(text2),
				Tag = item2
			};
			list3.Add(item);
		}
		Invoke(delegate
		{
			this.m__200A.BeginUpdate();
			this.m__200A.Items.Clear();
			this.m__200A.Items.AddRange(list3.ToArray());
			this.m__200A.EndUpdate();
		});
		return list2.Count;
	}

	public async Task<string> _1680(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return string.Empty;
		}
		try
		{
			string path = Path.Combine(PathCustomData, P_0);
			if (File.Exists(path))
			{
				List<string> list = (await File.ReadAllLinesAsync(path)).Where((string value) => !string.IsNullOrWhiteSpace(value)).ToList();
				if (list.Count > 0)
				{
					int @int = RandomNumberGenerator.GetInt32(0, list.Count);
					return list[@int].Trim();
				}
			}
		}
		catch
		{
		}
		return string.Empty;
	}

	private async void _1680_204D(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2000.Checked;
		global::_00A0._2056._00A0(this.m__2000, flag);
		global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = null;
		if (!DeviceCheckedChange)
		{
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
				if (iOS_FakeOptions != null && iOS_FakeOptions.FakeInfoByProxy != flag)
				{
					iOS_FakeOptions.FakeInfoByProxy = flag;
					await _00A0(_2048, iOS_FakeOptions);
				}
			}
			else if (this._00A0 != null && this._00A0.FakeInfoByProxy != flag)
			{
				this._00A0.FakeInfoByProxy = flag;
				await _00A0(this._00A0);
			}
		}
		if (iOS_FakeOptions == null)
		{
			iOS_FakeOptions = this._00A0 ?? new global::_1680._205F.iOS_FakeOptions();
		}
		await global::_00A0._2056._2000(delegate
		{
			bool flag2 = (iOS_FakeOptions.FakeInfoByProxy = this.m__2000.Checked);
			bool flag4 = flag2;
			this.m__2003.Enabled = !flag4;
			this.m__2007.Enabled = !flag4;
			this.m__2028.Enabled = !flag4;
			this.m__2013.Enabled = !flag4;
			this.m__2010.Enabled = !flag4;
		}, this);
	}

	private async void _1680_204E(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2001.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.Fake4G != flag)
			{
				iOS_FakeOptions.Fake4G = flag;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.Fake4G != flag)
		{
			await _00A0(this._00A0);
		}
	}

	private async void _1680_204F(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2002.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeScreenSize != flag)
			{
				iOS_FakeOptions.FakeScreenSize = flag;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeScreenSize != flag)
		{
			this._00A0.FakeScreenSize = flag;
			await _00A0(this._00A0);
		}
	}

	private async void _1680_2050(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2004.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeDeviceName != flag)
			{
				iOS_FakeOptions.FakeDeviceName = flag;
				if (!flag)
				{
					iOS_FakeOptions.DeviceName = string.Empty;
				}
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeDeviceName != flag)
		{
			this._00A0.FakeDeviceName = flag;
			if (!flag)
			{
				this._00A0.DeviceName = string.Empty;
			}
			await _00A0(this._00A0);
		}
		await global::_00A0._2056._2000(delegate
		{
			if (flag)
			{
				string[] files = Directory.GetFiles(PathCustomData, "*.txt");
				if (files != null && files.Length != 0)
				{
					List<string> dataSource = files.Select(global::_2000._2024._202E._00A0._2007).ToList();
					this.m__2028.DataSource = null;
					this.m__2028.DataSource = dataSource;
					global::_00A0._2056._00A0(this.m__2028);
				}
			}
			this.m__2028.Enabled = flag;
		}, this.m__2028);
	}

	private async void _1680_2051(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		string text = this.m__2028.Text;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.DeviceName != text)
			{
				iOS_FakeOptions.DeviceName = text;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.DeviceName != text)
		{
			this._00A0.DeviceName = text;
			await _00A0(this._00A0);
		}
	}

	private void _1680_2052(object P_0, EventArgs P_1)
	{
	}

	private async void _2064()
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		this.m__2001 = true;
		try
		{
			bool flag = this.m__2004.Checked;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
				if (iOS_FakeOptions != null && iOS_FakeOptions.StrongWipe != flag)
				{
					iOS_FakeOptions.StrongWipe = flag;
					await _00A0(_2048, iOS_FakeOptions);
				}
			}
			else if (this._00A0 != null && this._00A0.StrongWipe != flag)
			{
				this._00A0.StrongWipe = flag;
				await _00A0(this._00A0);
			}
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2053(object P_0, EventArgs P_1)
	{
	}

	private async void _206A()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				this.m__2000.Checked = false;
				return;
			}
			bool flag = this.m__2000.Checked;
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.DeepFake != flag)
			{
				iOS_FakeOptions.DeepFake = flag;
				await _00A0(_2048, iOS_FakeOptions);
				if (!(await _iOSFunctions._2003(_2048, flag)))
				{
					this.m__2000.Checked = !flag;
				}
				DG_UI_Manager._00A0(_2048.Address, flag ? "Đã mở chế độ deepfake." : "Đã tắt chế độ deepfake !");
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2054(object P_0, EventArgs P_1)
	{
	}

	private async void _206B()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				this.m__2009.Checked = false;
				return;
			}
			bool flag = this.m__2009.Checked;
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeEnable != flag)
			{
				iOS_FakeOptions.FakeEnable = flag;
				await _00A0(_2048, iOS_FakeOptions);
				if (!(await _iOSFunctions._2004(_2048, flag)))
				{
					this.m__2009.Checked = !flag;
				}
				DG_UI_Manager._00A0(_2048.Address, flag ? "[Fake info] Đã bật." : "[Fake info] Đã tắt !");
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2055(object P_0, EventArgs P_1)
	{
	}

	private async void _206C()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				this.m__2001.Checked = false;
				return;
			}
			bool flag = this.m__2001.Checked;
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.AppstoreByPass != flag)
			{
				iOS_FakeOptions.AppstoreByPass = flag;
				await _00A0(_2048, iOS_FakeOptions);
				await _iOSFunctions._2005(_2048, flag);
				DG_UI_Manager._00A0(_2048.Address, flag ? "Bạn có thể Buy apps." : "Đã tắt chế độ Bypass Download app.");
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2056(object P_0, EventArgs P_1)
	{
	}

	private async void _206D()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				this.m__2002.Checked = false;
				return;
			}
			bool flag = this.m__2002.Checked;
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.BlockCanOpenURL != flag)
			{
				iOS_FakeOptions.BlockCanOpenURL = flag;
				await _00A0(_2048, iOS_FakeOptions);
				await _iOSFunctions._2006(_2048, flag);
				DG_UI_Manager._00A0(_2048.Address, flag ? "Đã chặn hoàn toàn CanOpenURL của tất cả App." : "Đã tắt chế độ chặn CanOpenURL !");
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2057(object P_0, EventArgs P_1)
	{
	}

	private async void _206E()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			bool flag = this.m__2003.Checked;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.VCAMEnable != flag)
			{
				iOS_FakeOptions.VCAMEnable = flag;
				await _00A0(_2048, iOS_FakeOptions);
				string text = _2048.Address ?? string.Empty;
				if (global::_1680._204A._2002(text))
				{
					DG_UI_Manager._00A0(text, flag ? "[Virtual Webcam] enabled." : "[Virtual Webcam] disabled.");
					_iOSFunctions?._2001(_2048, flag);
				}
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2058(object P_0, EventArgs P_1)
	{
	}

	private async void _206F()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			bool flag = this.m__2008.Checked;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions == null || iOS_FakeOptions.AutoCloseADs == flag)
			{
				return;
			}
			iOS_FakeOptions.AutoCloseADs = flag;
			await _00A0(_2048, iOS_FakeOptions);
			int num = 120;
			_ = flag;
			string text = _2048.Address ?? string.Empty;
			if (global::_1680._204A._2002(text))
			{
				_iOSFunctions?._00A0(_2048, flag, num);
				global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
				string text2;
				if (!flag)
				{
					text2 = "[Auto ADs] Đã tắt";
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(35, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[Auto ADs] Đã bật tự tắt sau ");
					defaultInterpolatedStringHandler.AppendFormatted(num);
					defaultInterpolatedStringHandler.AppendLiteral(" giây.");
					text2 = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				dG_UI_Manager._00A0(text, text2);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_2059(object P_0, EventArgs P_1)
	{
	}

	private async void _3000()
	{
		if (DeviceCheckedChange || this.m__2001)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			bool flag = this.m__200A.Checked;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.ByPassJB != flag)
			{
				iOS_FakeOptions.ByPassJB = flag;
				await _00A0(_2048, iOS_FakeOptions);
				string text = _2048.Address ?? string.Empty;
				if (global::_1680._204A._2002(text))
				{
					_iOSFunctions?._2002(_2048, flag);
					DG_UI_Manager._00A0(text, flag ? "[BypassJB] enabled." : "[BypassJB] disabled.");
				}
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private void _1680_205A(object P_0, EventArgs P_1)
	{
	}

	private async void _1680_00A0()
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		try
		{
			this.m__2001 = true;
			bool flag = this.m__2006.Checked;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FastBackup != flag)
			{
				string text = "26.09.01";
				if (global::_00A0._2058._2000(_2048.DaemonVersion, text))
				{
					_00A0(_2048.Address + " KidsAuto versions too old, cannot use BackupFast.", (System.Drawing.Color?)null);
					iOS_FakeOptions.FastBackup = false;
				}
				else
				{
					iOS_FakeOptions.FastBackup = flag;
					DG_UI_Manager._00A0(_2048.Address, flag ? "[RRS] Will be fast." : "[RRS] Will be backup full data.");
				}
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2001 = false;
		}
	}

	private async void _1680_205B(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2003.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeTimeZone != flag)
			{
				iOS_FakeOptions.FakeTimeZone = flag;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeTimeZone != flag)
		{
			this._00A0.FakeTimeZone = flag;
			await _00A0(this._00A0);
		}
		if (!this.m__2000.Checked)
		{
			this.m__2007.Enabled = flag;
		}
	}

	private async void _1680_205C(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		int selectedIndex = this.m__2007.SelectedIndex;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeTimeZoneIndex != selectedIndex)
			{
				iOS_FakeOptions.FakeTimeZoneIndex = selectedIndex;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeTimeZoneIndex != selectedIndex)
		{
			this._00A0.FakeTimeZoneIndex = selectedIndex;
			await _00A0(this._00A0);
		}
	}

	private async void _1680_205D(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		string text = this.m__2010.Text;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.LocationCoordinate != text)
			{
				iOS_FakeOptions.LocationCoordinate = text;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.LocationCoordinate != text)
		{
			this._00A0.LocationCoordinate = text;
			await _00A0(this._00A0);
		}
	}

	private async void _1680_205E(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2029.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeIDFA != flag)
			{
				iOS_FakeOptions.FakeIDFA = flag;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeIDFA != flag)
		{
			this._00A0.FakeIDFA = flag;
			await _00A0(this._00A0);
		}
	}

	private async void _1680_205F(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		string text = this.m__2013.Text;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeCountryName != text)
			{
				iOS_FakeOptions.FakeCountryName = text;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeCountryName != text)
		{
			this._00A0.FakeCountryName = text;
			await _00A0(this._00A0);
		}
	}

	private async void _1680_2060(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		string text = this.m__2014.Text;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeLanguageName != text)
			{
				iOS_FakeOptions.FakeLanguageName = text;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeLanguageName != text)
		{
			this._00A0.FakeLanguageName = text;
			await _00A0(this._00A0);
		}
	}

	private async void _1680_2061(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2028.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeCountry != flag)
			{
				iOS_FakeOptions.FakeCountry = flag;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeCountry != flag)
		{
			this._00A0.FakeCountry = flag;
			await _00A0(this._00A0);
		}
		if (!this.m__2000.Checked)
		{
			this.m__2013.Enabled = flag;
		}
	}

	private async void _1680_2062(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		bool flag = this.m__2027.Checked;
		global::_2006._2048 _2048 = await _2057();
		if (_2048 != null)
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
			if (iOS_FakeOptions != null && iOS_FakeOptions.FakeLanguage != flag)
			{
				iOS_FakeOptions.FakeLanguage = flag;
				await _00A0(_2048, iOS_FakeOptions);
			}
		}
		else if (this._00A0 != null && this._00A0.FakeLanguage != flag)
		{
			this._00A0.FakeLanguage = flag;
			await _00A0(this._00A0);
		}
		this.m__2014.Enabled = flag;
	}

	private void _00A0(object P_0, ItemCheckEventArgs P_1)
	{
		CheckedListBox checkedListBox = (CheckedListBox)P_0;
		BeginInvoke(delegate
		{
			_00A0(checkedListBox);
		});
	}

	private async void _00A0(Control P_0)
	{
		CheckedListBox checkedListBox = P_0 as CheckedListBox;
		if (checkedListBox == null)
		{
			return;
		}
		if (checkedListBox == this.m__1680 || checkedListBox == this.m__00A0)
		{
			await Task.Run(async delegate
			{
				_ = 3;
				try
				{
					List<int> list = new List<int>();
					List<int> list2 = new List<int>();
					if (checkedListBox == this.m__1680)
					{
						list = this.m__1680.CheckedIndices.Cast<int>().ToList();
					}
					else
					{
						list2 = this.m__00A0.CheckedIndices.Cast<int>().ToList();
					}
					global::_2006._2048 _2048 = await _2057();
					if (_2048 != null)
					{
						global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = (await _2008(_2048)) ?? this._00A0;
						if (iOS_FakeOptions != null)
						{
							if (list != null && list.Count > 0)
							{
								iOS_FakeOptions.CheckedListModels = list;
							}
							if (list2 != null && list2.Count > 0)
							{
								iOS_FakeOptions.CheckedListVersions = list2;
							}
							await _00A0(_2048, iOS_FakeOptions);
						}
					}
					else
					{
						if (list != null && list.Count > 0)
						{
							this._00A0.CheckedListModels = list;
						}
						if (list2 != null && list2.Count > 0)
						{
							this._00A0.CheckedListVersions = list2;
						}
						await _00A0(this._00A0);
					}
				}
				catch
				{
				}
			});
		}
		else
		{
			_ = this._00A0;
		}
	}

	private void _2015(object P_0, MouseEventArgs P_1)
	{
		try
		{
			int num = this.m__1680.IndexFromPoint(P_1.Location);
			if (num != -1)
			{
				this.m__1680.SetSelected(num, value: true);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2022(object P_0, MouseEventArgs P_1)
	{
		try
		{
			int num = this.m__00A0.IndexFromPoint(P_1.Location);
			if (num != -1)
			{
				this.m__00A0.SetSelected(num, value: true);
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _1680_2063(object P_0, EventArgs P_1)
	{
		this._00A0.BrandIndex = this.m__2006.SelectedIndex;
	}

	private async void _1680_2064(object P_0, EventArgs P_1)
	{
		countryChosen = this.m__2003.Text;
		operatorNetWork = (from AndroidCarrier androidCarrier in this._00A0.First((AndroidCountry androidCountry) => androidCountry.code.Equals(countryChosen)).operators
			select androidCarrier.name).ToList();
		_205E();
		this._00A0.GEOIndex = this.m__2003.SelectedIndex;
	}

	private async void _1680_206A(object P_0, EventArgs P_1)
	{
		this._00A0.SDKIndex = this.m__2004.SelectedIndex;
	}

	private async void _1680_206B(object P_0, EventArgs P_1)
	{
		this._00A0.NetIndex = this.m__2005.SelectedIndex;
	}

	private void _1680_206C(object P_0, EventArgs P_1)
	{
	}

	private void _1680_206D(object P_0, EventArgs P_1)
	{
		this._2053 = this.m__2009.Text;
	}

	private void _1680(object P_0, KeyEventArgs P_1)
	{
		if (P_1.KeyCode == Keys.Return)
		{
			_2000_2022(null, null);
			P_1.Handled = true;
		}
	}

	private void _1680_206E(object P_0, EventArgs P_1)
	{
		if (this.m__200A.Text != "Comments...")
		{
			this._2052 = this.m__200A.Text;
		}
	}

	private void _1680_206F(object P_0, EventArgs P_1)
	{
		if (this.m__200A.Text == string.Empty)
		{
			this.m__200A.Text = "Comments...";
			this.m__200A.ForeColor = System.Drawing.Color.DimGray;
		}
	}

	private void _1680_3000(object P_0, EventArgs P_1)
	{
		if (this.m__200A.Text == "Comments...")
		{
			this.m__200A.Text = string.Empty;
			this.m__200A.ForeColor = System.Drawing.Color.DarkBlue;
		}
	}

	private void _2000_00A0(object P_0, EventArgs P_1)
	{
		if (this.m__200B.Text == string.Empty)
		{
			this.m__200B.Text = "Type Search Here...";
			this.m__200B.ForeColor = System.Drawing.Color.DimGray;
		}
	}

	private void _2000_1680(object P_0, EventArgs P_1)
	{
		if (this.m__200B.Text == "Type Search Here...")
		{
			this.m__200B.Text = string.Empty;
			this.m__200B.ForeColor = System.Drawing.Color.DarkBlue;
		}
	}

	private void _2000_2000(object P_0, EventArgs P_1)
	{
		string text = this.m__200B.Text;
		if (text == this.m__2054)
		{
			return;
		}
		this.m__2054 = text;
		if (!_1680_2000())
		{
			this.m__1680?.Dispose();
			this.m__1680 = new System.Threading.Timer(async delegate
			{
				await _2014(text);
			}, null, 300, -1);
		}
	}

	private void _2000(object P_0, KeyEventArgs P_1)
	{
		if (P_1.KeyCode == Keys.Return)
		{
			_2000_2027(null, null);
			P_1.Handled = true;
		}
	}

	private static void _00A0(ListView P_0)
	{
		typeof(ListView).GetProperty("DoubleBuffered", BindingFlags.Instance | BindingFlags.NonPublic).SetValue(P_0, true, null);
	}

	private void _2000_2001(object P_0, EventArgs P_1)
	{
		if (this.m__2002.SelectedItems.Count == 1)
		{
			string text = this.m__2002.SelectedItems[0].SubItems[5].Text;
			global::_00A0._2056._00A0(this.m__200B, text);
		}
	}

	private void _00A0(object P_0, ColumnClickEventArgs P_1)
	{
		if (P_1.Column != 0)
		{
			try
			{
				if (P_1.Column == this.m__00A0.SortColumn)
				{
					if (this.m__00A0.Order == SortOrder.Ascending)
					{
						this.m__00A0.Order = SortOrder.Descending;
					}
					else
					{
						this.m__00A0.Order = SortOrder.Ascending;
					}
				}
				else
				{
					this.m__00A0.SortColumn = P_1.Column;
					this.m__00A0.Order = SortOrder.Ascending;
				}
			}
			catch (NullReferenceException)
			{
			}
			if (this.m__00A0.Order == SortOrder.Ascending)
			{
				switch (P_1.Column)
				{
				case 1:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.timecreate.ToShortDateString()).ToList();
					break;
				case 2:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.timemod.ToShortDateString()).ToList();
					break;
				case 3:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.runtime.ToString()).ToList();
					break;
				case 4:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.appID.ToString()).ToList();
					break;
				case 5:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.comment.ToString()).ToList();
					break;
				case 6:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.country.ToString()).ToList();
					break;
				case 7:
					this._00A0 = this._00A0.OrderBy((BackupData backupData) => backupData.filename.ToString()).ToList();
					break;
				}
			}
			else
			{
				switch (P_1.Column)
				{
				case 1:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.timecreate.ToShortDateString()).ToList();
					break;
				case 2:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.timemod.ToShortDateString()).ToList();
					break;
				case 3:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.runtime.ToString()).ToList();
					break;
				case 4:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.appID.ToString()).ToList();
					break;
				case 5:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.comment.ToString()).ToList();
					break;
				case 6:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.country.ToString()).ToList();
					break;
				case 7:
					this._00A0 = this._00A0.OrderByDescending((BackupData backupData) => backupData.filename.ToString()).ToList();
					break;
				}
			}
			this.m__2002.Sort();
			return;
		}
		foreach (ListViewItem item in this.m__2002.Items)
		{
			item.Checked = !item.Checked;
		}
	}

	public void _2001()
	{
		this._00A0.Clear();
		if (this.m__2002.InvokeRequired)
		{
			BeginInvoke(delegate
			{
				this.m__2002.Items.Clear();
			});
		}
		else
		{
			this.m__2002.Items.Clear();
		}
	}

	public async void _00A0(global::_2006._2048 P_0, List<BackupData> P_1)
	{
		CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(30.0));
		CancellationToken token = cancellationTokenSource.Token;
		try
		{
			List<ListViewItem> list = new List<ListViewItem>();
			Channel<ListViewItem> channel = Channel.CreateUnbounded<ListViewItem>();
			Task task = Task.Run(async delegate
			{
				List<BackupData> list2 = await _2013(P_0);
				if (list2 != null)
				{
					List<string> list3 = list2.Select(global::_2000._2024._202E._00A0._2010).ToList();
					foreach (BackupData item in P_1)
					{
						if (token.IsCancellationRequested)
						{
							break;
						}
						ListViewItem listViewItem = global::_1680._204A._00A0(item, list3);
						if (listViewItem != null)
						{
							await channel.Writer.WriteAsync(listViewItem, token);
						}
					}
					channel.Writer.Complete();
				}
			}, token);
			Task task2 = Task.Run(async delegate
			{
				await foreach (ListViewItem item2 in channel.Reader.ReadAllAsync(token))
				{
					if (item2 == null || token.IsCancellationRequested)
					{
						break;
					}
					list.Add(item2);
					if (list.Count >= 50 && P_0.IsSelected)
					{
						List<ListViewItem> list2 = new List<ListViewItem>(list);
						list.Clear();
						await _00A0(list2, token);
					}
				}
				if (list.Count > 0 && P_0.IsSelected)
				{
					await _00A0(list, token);
				}
			}, token);
			await Task.WhenAll(task, task2);
		}
		catch (OperationCanceledException)
		{
			_00A0("ProcessBackupListOptimized cancelled");
		}
		catch (Exception ex2)
		{
			_00A0("ProcessBackupListOptimized error: " + ex2.Message);
		}
	}

	public async Task _00A0(List<BackupData> P_0, CancellationToken P_1)
	{
		try
		{
			List<ListViewItem> list = new List<ListViewItem>();
			Channel<ListViewItem> channel = Channel.CreateUnbounded<ListViewItem>();
			Task task = Task.Run(async delegate
			{
				foreach (BackupData item2 in P_0)
				{
					if (P_1.IsCancellationRequested)
					{
						break;
					}
					ListViewItem item = global::_1680._204A._00A0(item2);
					await channel.Writer.WriteAsync(item, P_1);
				}
				channel.Writer.Complete();
			}, P_1);
			Task task2 = Task.Run(async delegate
			{
				await foreach (ListViewItem item3 in channel.Reader.ReadAllAsync(P_1))
				{
					if (item3 == null || P_1.IsCancellationRequested)
					{
						break;
					}
					list.Add(item3);
					if (list.Count >= 50)
					{
						await _00A0(list, P_1);
						list.Clear();
					}
				}
				if (list.Count > 0)
				{
					await _00A0(list, P_1);
				}
			}, P_1);
			await Task.WhenAll(task, task2);
			global::_1680._2006 deviceUIControl = _DeviceUIControl;
			Label label = this.m__2055;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Total: ");
			defaultInterpolatedStringHandler.AppendFormatted(this.m__2002.Items.Count);
			deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
		}
		catch (OperationCanceledException)
		{
			_00A0("ProcessBackupListOptimized cancelled");
		}
		catch (Exception ex2)
		{
			_00A0("ProcessBackupListOptimized error: " + ex2.Message);
		}
	}

	private async Task _00A0(List<ListViewItem> P_0, CancellationToken P_1)
	{
		if (P_1.IsCancellationRequested)
		{
			return;
		}
		TaskCompletionSource<bool> taskCompletionSource = new TaskCompletionSource<bool>(TaskCreationOptions.RunContinuationsAsynchronously);
		try
		{
			if (this.m__2002.InvokeRequired)
			{
				this.m__2002.BeginInvoke(delegate
				{
					try
					{
						_00A0(P_0);
						taskCompletionSource.TrySetResult(result: true);
					}
					catch (Exception exception2)
					{
						taskCompletionSource.TrySetException(exception2);
					}
				});
			}
			else
			{
				_00A0(P_0);
				taskCompletionSource.TrySetResult(result: true);
			}
		}
		catch (Exception exception)
		{
			taskCompletionSource.TrySetException(exception);
		}
		await taskCompletionSource.Task;
	}

	private void _00A0(List<ListViewItem> P_0)
	{
		if (P_0 == null || P_0.Count == 0 || this.m__2002.IsDisposed)
		{
			return;
		}
		if (base.InvokeRequired)
		{
			List<ListViewItem> list = new List<ListViewItem>(P_0);
			BeginInvoke(delegate
			{
				_00A0(list);
			});
			return;
		}
		this.m__2002.BeginUpdate();
		try
		{
			foreach (ListViewItem item in P_0)
			{
				if (item.ListView != null)
				{
					item.ListView.Items.Remove(item);
				}
			}
			this.m__2002.Items.AddRange(P_0.ToArray());
		}
		finally
		{
			this.m__2002.EndUpdate();
		}
	}

	public void _00A0(BackupData P_0)
	{
		if (P_0 != null && !string.IsNullOrEmpty(P_0.filename))
		{
			this.m__00A0.Enqueue(P_0);
		}
	}

	private void _1680_1680()
	{
		if (!this.m__2003)
		{
			this.m__2003 = true;
			this.m__00A0 = new System.Windows.Forms.Timer
			{
				Interval = 150
			};
			this.m__00A0.Tick += _2000_2002;
			this.m__00A0.Start();
		}
	}

	private void _2000_2002(object P_0, EventArgs P_1)
	{
		if (this.m__2002 || this.m__00A0.IsEmpty)
		{
			return;
		}
		this.m__2002 = true;
		try
		{
			this.m__2002.BeginUpdate();
			try
			{
				int num = 0;
				BackupData result;
				while (num < 20 && this.m__00A0.TryDequeue(out result))
				{
					if (result == null || string.IsNullOrEmpty(result.filename))
					{
						continue;
					}
					ListViewItem listViewItem = null;
					foreach (ListViewItem item in this.m__2002.Items)
					{
						if (item.Tag is BackupData backupData && backupData.filename == result.filename)
						{
							listViewItem = item;
							break;
						}
					}
					if (listViewItem != null)
					{
						listViewItem.SubItems[1].Text = result.timecreate.ToString("dd/MM/yyyy HH:mm:ss");
						listViewItem.SubItems[2].Text = result.timemod.ToString("dd/MM/yyyy HH:mm:ss");
						listViewItem.SubItems[3].Text = result.runtime.ToString();
						listViewItem.SubItems[4].Text = result.appID;
						listViewItem.SubItems[5].Text = result.comment;
						listViewItem.SubItems[6].Text = result.country;
						listViewItem.SubItems[7].Text = result.filename;
						listViewItem.Tag = result;
					}
					else
					{
						ListViewItem listViewItem3 = global::_1680._204A._00A0(result);
						if (listViewItem3 != null)
						{
							this.m__2002.Items.Add(listViewItem3);
						}
					}
					num++;
				}
			}
			finally
			{
				this.m__2002.EndUpdate();
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2002 = false;
		}
	}

	private void _1680(BackupData P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.filename))
		{
			return;
		}
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.BeginInvoke(delegate
			{
				_1680(P_0);
			});
			return;
		}
		ListViewItem listViewItem = null;
		foreach (ListViewItem item in this.m__2002.Items)
		{
			if (item.Tag is BackupData backupData && backupData.filename == P_0.filename)
			{
				listViewItem = item;
				break;
			}
		}
		if (listViewItem != null)
		{
			listViewItem.SubItems[1].Text = P_0.timecreate.ToString("dd/MM/yyyy HH:mm:ss");
			listViewItem.SubItems[2].Text = P_0.timemod.ToString("dd/MM/yyyy HH:mm:ss");
			listViewItem.SubItems[3].Text = P_0.runtime.ToString();
			listViewItem.SubItems[4].Text = P_0.appID;
			listViewItem.SubItems[5].Text = P_0.comment;
			listViewItem.SubItems[6].Text = P_0.country;
			listViewItem.SubItems[7].Text = P_0.filename;
			listViewItem.Tag = P_0;
		}
		else
		{
			ListViewItem listViewItem3 = global::_1680._204A._00A0(P_0);
			if (listViewItem3 != null)
			{
				this.m__2002.Items.Add(listViewItem3);
			}
		}
	}

	public async void _1680(global::_2006._2048 P_0)
	{
		if (P_0 != null)
		{
			this._00A0.Clear();
			this._00A0 = (await _2013(P_0)) ?? new List<BackupData>();
		}
	}

	private void _2024(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button == MouseButtons.Right && this.m__2002.HitTest(P_1.Location).Item != null)
		{
			this.m__2001.Show(this.m__2002, P_1.Location);
		}
	}

	private async void _00A0(bool P_0, bool P_1 = false)
	{
		object obj2;
		await global::_00A0._2056._2000(async delegate
		{
			try
			{
				this.m__2002.SuspendLayout();
				this.m__2002.BeginUpdate();
				IEnumerator enumerator = this.m__2002.Items.GetEnumerator();
				try
				{
					while (enumerator.MoveNext())
					{
						_2000_2003 obj = new _2000_2003();
						obj._00A0 = (_2000_2002)obj2;
						obj._00A0 = (ListViewItem)enumerator.Current;
						try
						{
							if (this.m__2002.InvokeRequired)
							{
								this.m__2002.Invoke((Func<bool>)obj._00A0);
							}
							else
							{
								obj._00A0.Checked = P_0;
							}
							if (P_1 && !P_0 && obj._00A0.Tag is BackupData backupData)
							{
								global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
								if (currentDevice != null && !cmSettings.ActionToAll)
								{
									await _1680(currentDevice, backupData.filename);
								}
							}
						}
						catch
						{
						}
					}
				}
				finally
				{
					IDisposable disposable = enumerator as IDisposable;
					if (disposable != null)
					{
						disposable.Dispose();
					}
				}
				this.m__2002.EndUpdate();
				this.m__2002.ResumeLayout();
			}
			catch (Exception)
			{
			}
		}, this.m__2002);
	}

	private void _2000_2003(object P_0, EventArgs P_1)
	{
		if (this.m__2002 != null)
		{
			_00A0(true, false);
		}
	}

	private void _2000_2004(object P_0, EventArgs P_1)
	{
		if (this.m__2002 != null)
		{
			_00A0(false, true);
		}
	}

	public static List<string> _2000(string P_0, string P_1)
	{
		List<string> list = new List<string>();
		try
		{
			string text = Regex.Escape(P_1);
			IEnumerable<string> collection = Directory.EnumerateFiles(P_0, text + ".*", SearchOption.AllDirectories);
			list.AddRange(collection);
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error searching file: " + ex.Message);
		}
		return list;
	}

	private void _2000_2005(object P_0, EventArgs P_1)
	{
		try
		{
			if (this.m__2002.Items.Count == 0)
			{
				string defaultRRSFolder = cmSettings.DefaultRRSFolder;
				if (Directory.Exists(defaultRRSFolder))
				{
					Process.Start("explorer.exe", "/select, \"" + defaultRRSFolder + "\"");
				}
				else
				{
					_00A0("RRS Path not set.!", (System.Drawing.Color?)null);
				}
				return;
			}
			ListViewItem listViewItem = this.m__2002.SelectedItems[0];
			if (listViewItem == null)
			{
				return;
			}
			try
			{
				string defaultRRSFolder2 = cmSettings.DefaultRRSFolder;
				string text = listViewItem.SubItems[7].Text;
				if (listViewItem.Tag is BackupData backupData && backupData != null)
				{
					string text2 = Path.Combine(backupData.folderpath, backupData.filename);
					if (!text2.Contains('.'))
					{
						text2 += (backupData.iOSType ? ".plist" : ".json");
					}
					if (File.Exists(text2))
					{
						Process.Start("explorer.exe", "/select, \"" + text2 + "\"");
					}
					else
					{
						System.Windows.Forms.MessageBox.Show("File này không tồn tại.\nHãy thử Reset DB RRS.");
					}
				}
				else
				{
					if (string.IsNullOrEmpty(defaultRRSFolder2) || string.IsNullOrEmpty(text))
					{
						return;
					}
					List<string> list = _2000(defaultRRSFolder2, text);
					if (list.Count <= 0)
					{
						return;
					}
					{
						foreach (string item in list)
						{
							Process.Start("explorer.exe", "/select, \"" + item + "\"");
						}
						return;
					}
				}
			}
			catch (Exception)
			{
			}
		}
		catch (Exception ex2)
		{
			_00A0("Exceptions: " + ex2.Message, (System.Drawing.Color?)null);
		}
	}

	private async void _2000_2006(object P_0, EventArgs P_1)
	{
		List<BackupData> list = await _1680_2004();
		if (list == null || list.Count == 0)
		{
			_00A0("Hãy chọn vào các RRS cần chạy.!", (System.Drawing.Color?)null);
			return;
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(92, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Tổng move: ");
		defaultInterpolatedStringHandler.AppendFormatted(list.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" rrs.\n");
		defaultInterpolatedStringHandler.AppendLiteral("Dán đường dẫn thư mục cần lưu,\n");
		defaultInterpolatedStringHandler.AppendLiteral("Lưu ý tránh ổ đĩa \"C\"\n");
		defaultInterpolatedStringHandler.AppendLiteral("Bỏ trống nếu muốn hủy:");
		string text = global::_1680._2022._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), "Promt");
		if (string.IsNullOrEmpty(text))
		{
			return;
		}
		if (!Directory.Exists(text))
		{
			Directory.CreateDirectory(text);
		}
		if (!Directory.Exists(text))
		{
			System.Windows.Forms.MessageBox.Show("Đường dẫn thư mục Đích không hợp lệ.");
			return;
		}
		DialogResult dialogResult = global::_1680._204A._00A0("Yes => Xóa file gốc sau khi Move\nNo => Giữ file gốc.", "", MessageBoxButtons.YesNoCancel);
		if (dialogResult.Equals(DialogResult.Cancel))
		{
			_00A0("Đã hủy thao tác Move.", (System.Drawing.Color?)null);
			return;
		}
		bool flag = dialogResult.Equals(DialogResult.Yes);
		Func<CancellationToken, Task> func = async delegate
		{
			try
			{
				_ = cmSettings.DefaultRRSFolder;
				int count = list.Count;
				int num = 0;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2;
				foreach (BackupData item in list)
				{
					try
					{
						string filename = item.filename;
						if (item != null)
						{
							string text2 = Path.Combine(item.folderpath, filename);
							if (!text2.Contains('.'))
							{
								text2 += (item.iOSType ? ".plist" : ".json");
							}
							string fileNameWithoutExtension = Path.GetFileNameWithoutExtension(text2);
							string path = (item.iOSType ? (fileNameWithoutExtension + ".tar.gz") : (fileNameWithoutExtension + ".wbk"));
							string text3 = Path.Combine(item.folderpath, path);
							if (File.Exists(text2) && File.Exists(text3))
							{
								global::_2000._2024 obj = this;
								defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(13, 3);
								defaultInterpolatedStringHandler2.AppendLiteral("Moving ");
								defaultInterpolatedStringHandler2.AppendFormatted(num);
								defaultInterpolatedStringHandler2.AppendLiteral("/");
								defaultInterpolatedStringHandler2.AppendFormatted(count);
								defaultInterpolatedStringHandler2.AppendLiteral(": ");
								defaultInterpolatedStringHandler2.AppendFormatted(filename);
								defaultInterpolatedStringHandler2.AppendLiteral("...");
								obj._00A0(defaultInterpolatedStringHandler2.ToStringAndClear(), (System.Drawing.Color?)null);
								string text4 = Path.Combine(text, Path.GetFileName(text2));
								string text5 = Path.Combine(text, Path.GetFileName(text3));
								File.Copy(text2, text4);
								File.Copy(text3, text5);
								global::_2000._2024 obj2 = this;
								defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(10, 3);
								defaultInterpolatedStringHandler2.AppendLiteral("Moved ");
								defaultInterpolatedStringHandler2.AppendFormatted(num);
								defaultInterpolatedStringHandler2.AppendLiteral("/");
								defaultInterpolatedStringHandler2.AppendFormatted(count);
								defaultInterpolatedStringHandler2.AppendLiteral(": ");
								defaultInterpolatedStringHandler2.AppendFormatted(filename);
								defaultInterpolatedStringHandler2.AppendLiteral(".");
								obj2._00A0(defaultInterpolatedStringHandler2.ToStringAndClear(), (System.Drawing.Color?)null);
								if (File.Exists(text4) && File.Exists(text5))
								{
									if (flag)
									{
										File.Delete(text2);
										File.Delete(text3);
										await _2012(filename);
									}
									num++;
								}
							}
							else
							{
								_00A0("File comment: <" + item.comment + "> không copy được.", (System.Drawing.Color?)null);
							}
						}
					}
					catch (Exception)
					{
					}
				}
				global::_2000._2024 obj3 = this;
				defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(25, 2);
				defaultInterpolatedStringHandler2.AppendLiteral("Đã move xong, kết quả: ");
				defaultInterpolatedStringHandler2.AppendFormatted(num);
				defaultInterpolatedStringHandler2.AppendLiteral("/");
				defaultInterpolatedStringHandler2.AppendFormatted(count);
				defaultInterpolatedStringHandler2.AppendLiteral(".");
				obj3._00A0(defaultInterpolatedStringHandler2.ToStringAndClear(), (System.Drawing.Color?)null);
				if (Directory.Exists(text))
				{
					Process.Start("explorer.exe", "/select, \"" + text + "\"");
				}
			}
			catch (Exception ex2)
			{
				_00A0("MoveRRSTo: " + ex2.Message, (System.Drawing.Color?)null);
			}
		};
		global::_1680._2029._00A0(this._2036);
		global::_1680._2029._00A0(this._2036, func);
	}

	private static void _1680(ListView P_0, bool P_1)
	{
		if (P_0 != null && P_0.InvokeRequired)
		{
			P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_1680(P_0, P_1);
			});
		}
		else
		{
			if (P_0 == null)
			{
				return;
			}
			P_0.SuspendLayout();
			P_0.BeginUpdate();
			foreach (ListViewItem item in P_0.Items)
			{
				item.Checked = P_1;
			}
			P_0.EndUpdate();
			P_0.ResumeLayout();
		}
	}

	private static void _00A0(CheckedListBox P_0, bool P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		P_0.SuspendLayout();
		P_0.BeginUpdate();
		int i;
		for (i = 0; i < P_0.Items.Count; i++)
		{
			P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				P_0.SetItemChecked(i, P_1);
				P_0.Refresh();
			});
		}
		P_0.EndUpdate();
		P_0.ResumeLayout();
	}

	private void _2000_2007(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SourceControl is ListView listView)
		{
			_1680(listView, true);
		}
		else if (this.m__2000.SourceControl is CheckedListBox checkedListBox && (checkedListBox == this.m__1680 || checkedListBox == this.m__00A0))
		{
			_00A0(checkedListBox, true);
		}
	}

	private void _2000_2008(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SourceControl is ListView listView)
		{
			_1680(listView, false);
		}
		else if (this.m__2000.SourceControl is CheckedListBox checkedListBox && (checkedListBox == this.m__1680 || checkedListBox == this.m__00A0))
		{
			_00A0(checkedListBox, false);
		}
	}

	private async void _2000_2009(object P_0, EventArgs P_1)
	{
		_00A0("", (System.Drawing.Color?)null);
		Control sourceControl = this.m__2000.SourceControl;
		ListView listView = sourceControl as ListView;
		if (listView == null || listView != this.m__200A)
		{
			return;
		}
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		if (_2048 != null && _2048.IsSelected)
		{
			Action action = async delegate
			{
				listView.Items.Clear();
				_2048.isAppListValid = false;
				await _2012(_2048);
				await _2047(_2048);
			};
			if (listView.InvokeRequired)
			{
				listView.BeginInvoke(action);
			}
			else
			{
				action();
			}
		}
	}

	private async void _2000_200A(object P_0, EventArgs P_1)
	{
		if (!(this.m__2000.SourceControl is ListView listView) || listView != this.m__200A)
		{
			return;
		}
		try
		{
			List<string> list = new List<string>();
			List<AppDetail> list2 = _2063();
			if (list2.Count > 1)
			{
				list = list2.Select((AppDetail appDetail2) => appDetail2.AppID).ToList();
			}
			else
			{
				ListViewItem listViewItem = listView.SelectedItems[0];
				if (listViewItem == null)
				{
					return;
				}
				if (listViewItem.Tag is AppDetail appDetail && appDetail != null)
				{
					list.Add(appDetail.AppID);
				}
			}
			if (list.Count == 0)
			{
				_00A0("App selected was invalid.!", (System.Drawing.Color?)null);
				return;
			}
			string text;
			if (list.Count <= 1)
			{
				text = "app: " + list[0];
			}
			else
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(5, 1);
				defaultInterpolatedStringHandler.AppendFormatted(list.Count);
				defaultInterpolatedStringHandler.AppendLiteral(" apps");
				text = defaultInterpolatedStringHandler.ToStringAndClear();
			}
			string text2 = text;
			List<global::_2006._2048> list3 = await _2059();
			if (list3.Count != 1)
			{
				_00A0((list3.Count == 0) ? "Chưa chọn Device.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
				return;
			}
			DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("(Yes) nếu muốn lưu IPA ra PC.", "[ExportIPA]", MessageBoxButtons.YesNo);
			bool flag = dialogResult == DialogResult.Yes;
			global::_2006._2048 _2048 = list3[0];
			DialogResult dialogResult2 = System.Windows.Forms.MessageBox.Show(_2048.Address + ": Xoá '" + text2 + "' nhé?", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.YesNo);
			if (_2048 == null || !_2048.IsSelected || dialogResult2 != DialogResult.Yes)
			{
				return;
			}
			_ = flag;
			int num = 320;
			string text3 = this._2047 + "." + _2048.Address;
			global::_1680._2028._00A0(text3);
			global::_1680._2028._00A0(_2048, text3, async delegate(CancellationToken cancellationToken)
			{
				string address = _2048.Address;
				DG_UI_Manager._00A0(address, "Đang xoá " + text2 + "...");
				bool flag2 = await _iOSFunctions._00A0(_2048, flag, list, cancellationToken);
				DG_UI_Manager._00A0(address, flag2 ? ("Finished " + text2) : "Cannot Remove app.");
				if (flag2 && flag)
				{
					string text4 = await _iOSFunctions._2002(_2048);
					if (!string.IsNullOrEmpty(text4) && text4.Contains('/'))
					{
						_00A0(address, text4, global::_00A0._2004._1680, null);
					}
				}
			}, num);
		}
		catch (Exception)
		{
		}
	}

	private async void _2000_200B(object P_0, EventArgs P_1)
	{
		if (!(this.m__2000.SourceControl is ListView listView) || listView != this.m__200A)
		{
			return;
		}
		try
		{
			ListViewItem listViewItem = listView.SelectedItems[0];
			if (listViewItem == null)
			{
				return;
			}
			object tag = listViewItem.Tag;
			AppDetail appDetail = tag as AppDetail;
			if (appDetail != null && appDetail != null)
			{
				string value = appDetail.AppID ?? string.Empty;
				if (string.IsNullOrEmpty(value))
				{
					return;
				}
				List<global::_2006._2048> list = await _2059();
				if (list == null)
				{
					return;
				}
				if (list.Count <= 0 || cmSettings.ActionToAll)
				{
					_2000_2009 CS_0024_003C_003E8__locals0;
					await Task.WhenAll(((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 _2048)
					{
						_2000_200A obj = new _2000_200A();
						obj._00A0 = CS_0024_003C_003E8__locals0;
						obj._00A0 = _2048;
						if (obj._00A0 != null && obj._00A0.Status == global::_1680._205B._1680)
						{
							string text = this._2047 + "." + obj._00A0.Address;
							global::_1680._2029._00A0(text);
							await global::_1680._2029._00A0(text, obj._00A0, 320);
						}
					}));
				}
				else
				{
					_00A0((list.Count == 0) ? "Chưa chọn Device hoặc App ko đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
				}
			}
			else
			{
				_00A0("App selected was invalid.!", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2000_2010(object P_0, EventArgs P_1)
	{
		if (!(this.m__2000.SourceControl is ListView listView) || listView != this.m__200A)
		{
			return;
		}
		try
		{
			ListViewItem listViewItem = listView.SelectedItems[0];
			if (listViewItem != null)
			{
				if (listViewItem.Tag is AppDetail appDetail && appDetail != null)
				{
					string text = appDetail.AppID ?? string.Empty;
					System.Windows.Clipboard.SetText(text);
					_00A0("App name: " + text + " was copied.", (System.Drawing.Color?)null);
				}
				else
				{
					_00A0("App selected was invalid.!", (System.Drawing.Color?)null);
				}
			}
		}
		catch (Exception)
		{
			_00A0("Cannot copy app name. something error happen.", (System.Drawing.Color?)null);
		}
	}

	private void _2000_2011(object P_0, EventArgs P_1)
	{
		Control sourceControl = this.m__2000.SourceControl;
		ListView listView = sourceControl as ListView;
		if (listView == null || listView != this.m__200A)
		{
			return;
		}
		try
		{
			ListViewItem listViewItem = listView.SelectedItems[0];
			if (listViewItem == null)
			{
				return;
			}
			_2000_200B CS_0024_003C_003E8__locals0;
			Task.Run(async delegate
			{
				_2000_2010 obj = new _2000_2010();
				obj._00A0 = CS_0024_003C_003E8__locals0;
				obj._00A0 = await _2057();
				if (obj._00A0 != null && obj._00A0.IsSelected)
				{
					object tag = listViewItem.Tag;
					obj._00A0 = tag as AppDetail;
					if (obj._00A0 != null && obj._00A0 != null)
					{
						Progress<string> progress = new Progress<string>(obj._00A0);
						if (global::_1680._2022._00A0(obj._00A0))
						{
							if (string.IsNullOrEmpty(obj._00A0.AppNewVersion) || string.IsNullOrEmpty(obj._00A0.AppNewShortVersion))
							{
								_00A0("Version App set was invalid.!", (System.Drawing.Color?)null);
							}
							else
							{
								DG_UI_Manager._00A0(obj._00A0.Address, "Đang setup " + obj._00A0.AppName + "...");
								if (await _iOSFunctions._00A0(obj._00A0, obj._00A0, default(CancellationToken), progress))
								{
									listView.Invoke(obj._00A0);
								}
							}
							return;
						}
					}
				}
				_00A0("App selected was invalid.!", (System.Drawing.Color?)null);
			});
		}
		catch (Exception)
		{
			_00A0("Cannot copy app name. something error happen.", (System.Drawing.Color?)null);
		}
	}

	private async Task _2002(bool P_0)
	{
		ListView listView = this.m__200A;
		if (listView == null)
		{
			_00A0("Somethings error happened.", (System.Drawing.Color?)null);
			return;
		}
		try
		{
			ListViewItem listViewItem = listView.SelectedItems[0];
			if (listViewItem == null)
			{
				_00A0("Tick any App you want.", (System.Drawing.Color?)null);
				return;
			}
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Tick any Device you want.", (System.Drawing.Color?)null);
			}
			else if (_2048.IsSelected)
			{
				object tag = listViewItem.Tag;
				if (tag is AppDetail appDetail && appDetail != null)
				{
					Progress<string> progress = new Progress<string>(delegate(string text2)
					{
						DG_UI_Manager._00A0(_2048.Address, text2);
					});
					if (P_0 && System.Windows.Forms.MessageBox.Show("Notice: Sau khi set Whitelist, app này sẽ không Fake, wipe thông tin.\nHãy chắc chắn bạn biết đang làm gì.", "WARN", MessageBoxButtons.OKCancel) == DialogResult.Cancel)
					{
						DG_UI_Manager._00A0(_2048.Address, "Operate canceled.");
						return;
					}
					if (string.IsNullOrEmpty(appDetail.AppID))
					{
						DG_UI_Manager._00A0(_2048.Address, "App set was invalid.!");
						return;
					}
					if (P_0)
					{
						DG_UI_Manager._00A0(_2048.Address, "Setting whitelist: " + appDetail.AppName + " done.");
					}
					else
					{
						DG_UI_Manager._00A0(_2048.Address, "Unset whitelist: " + appDetail.AppName + "...");
					}
					await _iOSFunctions._00A0(_2048, appDetail.AppID, P_0, progress);
					if (!P_0)
					{
						string text = "Notice: Bây giờ '" + appDetail.AppName + "' sẽ được inject.";
						DG_UI_Manager._00A0(_2048.Address, text);
					}
					return;
				}
			}
			_00A0("Action invalid.!", (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
			_00A0("Something error happen.", (System.Drawing.Color?)null);
		}
	}

	private async void _2000_2012(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SourceControl is ListView listView && listView == this.m__200A)
		{
			await _2002(true);
		}
	}

	private async void _2000_2013(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SourceControl is ListView listView && listView == this.m__200A)
		{
			await _2002(false);
		}
	}

	private async Task _2003(bool P_0)
	{
		ListView listView = this.m__200A;
		if (listView == null)
		{
			_00A0("Somethings error happened.", (System.Drawing.Color?)null);
			return;
		}
		try
		{
			ListViewItem listViewItem = listView.SelectedItems[0];
			if (listViewItem == null)
			{
				return;
			}
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null && _2048.IsSelected)
			{
				object tag = listViewItem.Tag;
				if (tag is AppDetail appDetail && appDetail != null)
				{
					Progress<string> progress = new Progress<string>(delegate(string text2)
					{
						DG_UI_Manager._00A0(_2048.Address, text2);
					});
					if (P_0 && System.Windows.Forms.MessageBox.Show("Notice: Sau khi set, app này sẽ không thể tự động mở từ load URL.\nHãy chắc chắn bạn biết đang làm gì.", "WARN", MessageBoxButtons.OKCancel) == DialogResult.Cancel)
					{
						DG_UI_Manager._00A0(_2048.Address, "Operate canceled.");
						return;
					}
					if (string.IsNullOrEmpty(appDetail.AppID))
					{
						DG_UI_Manager._00A0(_2048.Address, "App set was invalid.!");
						return;
					}
					if (P_0)
					{
						DG_UI_Manager._00A0(_2048.Address, "Setting block: " + appDetail.AppName + "...");
					}
					else
					{
						DG_UI_Manager._00A0(_2048.Address, "Unset block: " + appDetail.AppName + "...");
					}
					await _iOSFunctions._1680(_2048, appDetail.AppID, P_0, progress);
					if (!P_0)
					{
						string text = "Notice: Bây giờ '" + appDetail.AppName + "' có thể mở tự động khi load URL.";
						DG_UI_Manager._00A0(_2048.Address, text);
					}
					return;
				}
			}
			_00A0("Somethings error happened.", (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
			_00A0("Cannot copy app name. something error happen.", (System.Drawing.Color?)null);
		}
	}

	private async void _2000_2014(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SourceControl is ListView listView && listView == this.m__200A)
		{
			await _2003(true);
		}
	}

	private async void _2000_2015(object P_0, EventArgs P_1)
	{
		if (this.m__2000.SourceControl is ListView listView && listView == this.m__200A)
		{
			await _2003(false);
		}
	}

	private async void _2000_2022(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__1680.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list.Count != 1)
			{
				_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
				return;
			}
			global::_2006._2048 _2048 = list[0];
			string text = this._2053 ?? string.Empty;
			if (_2048 != null && !string.IsNullOrEmpty(text))
			{
				if (!text.StartsWith("http://") && !text.StartsWith("https://"))
				{
					text = "http://" + text;
				}
				CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(12.0));
				if (_2048.Model.Contains("iPhone"))
				{
					if (!(await _iOSFunctions._00A0(_2048, text, "OpenUrl", cancellationTokenSource.Token)))
					{
						_00A0(_2048, "Can't open url.", default(System.Drawing.Color));
					}
				}
				else
				{
					this.m__00A0._2003(_2048.Address, text, "");
				}
			}
			else
			{
				_00A0("Chưa chọn Device hoặc Url trống.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			_00A0("OpenUrl: " + ex.Message);
		}
		finally
		{
			this.m__1680.Enabled = true;
		}
	}

	private async void _2000_2024(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__2029.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list.Count != 1)
			{
				_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
				return;
			}
			global::_2006._2048 _2048 = list[0];
			if (_2048 != null && _2048.ListPackageSelected != null && _2048.ListPackageSelected.Count == 1)
			{
				string appID = _2048.ListPackageSelected[0].AppID;
				if (_2048.Model.Contains("iPhone"))
				{
					await _iOSFunctions._1680(_2048, appID, default(CancellationToken));
				}
				else
				{
					this.m__00A0._00A0(_2048.Address, appID);
				}
			}
			else
			{
				_00A0("Tick 1 app thôi.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2029.Enabled = true;
		}
	}

	private async void _2000_2025(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__2028.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list.Count != 1)
			{
				_00A0((list.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
				return;
			}
			global::_2006._2048 _2048 = list[0];
			if (_2048 != null && _2048.ListPackageSelected != null && _2048.ListPackageSelected.Count == 1)
			{
				string appID = _2048.ListPackageSelected[0].AppID;
				if (_2048.Model.Contains("iPhone"))
				{
					_2048.LastAppLaunch = string.Empty;
					await _iOSFunctions._00A0(_2048, appID, default(CancellationToken));
				}
				else
				{
					this.m__00A0._1680(_2048.Address, appID);
				}
			}
			else
			{
				_00A0("Tick 1 app thôi.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2028.Enabled = true;
		}
	}

	private async Task _2014(string P_0)
	{
		try
		{
			if (string.IsNullOrEmpty(P_0) || P_0 == "Type Search Here...")
			{
				List<BackupData> list = await _00A0(500);
				Invoke(delegate
				{
					_2000(list);
				});
			}
			else
			{
				await _1680(null, null, P_0);
			}
		}
		catch
		{
		}
	}

	private void _00A0(List<string> P_0)
	{
		if (P_0 != null && P_0.Count != 0)
		{
			global::_00A0._2056._1680(delegate
			{
				this.m__2015.Enabled = false;
				this.m__2015.BeginUpdate();
				P_0.Insert(0, "[All]");
				this.m__2015.DataSource = null;
				this.m__2015.DataSource = P_0;
				global::_00A0._2056._00A0(this.m__2015);
				this.m__2015.EndUpdate();
				this.m__2015.Enabled = true;
			}, this.m__2015);
		}
	}

	private void _1680(List<string> P_0)
	{
		if (P_0 != null && P_0.Count != 0)
		{
			global::_00A0._2056._1680(delegate
			{
				this.m__2022.Enabled = false;
				this.m__2022.BeginUpdate();
				P_0.Insert(0, "[All]");
				this.m__2022.DataSource = null;
				this.m__2022.DataSource = P_0;
				this.m__2022.EndUpdate();
				this.m__2022.Enabled = true;
			}, this.m__2022);
		}
	}

	private bool _1680_2000()
	{
		bool result = false;
		this.m__2002.Invoke((System.Windows.Forms.MethodInvoker)delegate
		{
			result = this.m__2002.CheckedItems.Count > 0 || this.m__2002.SelectedItems.Count > 0;
		});
		return result;
	}

	private async Task _1680(string P_0 = "", string P_1 = "", string P_2 = "")
	{
		List<BackupData> list = new List<BackupData>();
		if ((!string.IsNullOrEmpty(P_0) && P_0.Equals("[All]")) || (!string.IsNullOrEmpty(P_1) && P_1.Equals("[All]")))
		{
			List<BackupData> source = await _00A0(500);
			if (P_0.Equals("[All]"))
			{
				if (DateTime.TryParseExact(P_1, "dd/MM/yyyy", CultureInfo.InvariantCulture, DateTimeStyles.None, out var result))
				{
					list = source.Where((BackupData backupData) => DateTime.Compare(backupData.timecreate.Date, result.Date) == 0).ToList();
					if (list.Count == 0)
					{
						list = source.Where((BackupData backupData) => backupData.timecreate.ToString("dd/MM/yyyy").Contains(result.ToString("dd/MM/yyyy"))).ToList();
					}
				}
			}
			else
			{
				list = source.Where((BackupData backupData) => backupData.appID == P_0).ToList();
			}
		}
		else
		{
			list = await _00A0(P_0, P_2, P_1);
		}
		Invoke(delegate
		{
			_2000(list);
		});
		global::_1680._2006 deviceUIControl = _DeviceUIControl;
		Label label = this.m__2055;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Total: ");
		defaultInterpolatedStringHandler.AppendFormatted(list.Count);
		deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
	}

	private void _2000(List<BackupData> P_0)
	{
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.Invoke(delegate
			{
				_2000(P_0);
			});
			return;
		}
		this.m__2002.BeginUpdate();
		try
		{
			this.m__2002.Items.Clear();
			if (P_0 != null && P_0.Count > 0)
			{
				ListViewItem[] items = P_0.Select((BackupData backupData) => new ListViewItem("")
				{
					SubItems = 
					{
						backupData.timecreate.ToString("dd/MM/yyyy HH:mm:ss"),
						backupData.timemod.ToString("dd/MM/yyyy HH:mm:ss"),
						backupData.runtime.ToString(),
						backupData.appID ?? "",
						backupData.comment ?? "",
						backupData.country ?? "",
						backupData.filename ?? ""
					},
					Tag = backupData
				}).ToArray();
				this.m__2002.Items.AddRange(items);
			}
		}
		finally
		{
			this.m__2002.EndUpdate();
			global::_1680._2006 deviceUIControl = _DeviceUIControl;
			Label label = this.m__2055;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Total: ");
			defaultInterpolatedStringHandler.AppendFormatted(P_0?.Count ?? 0);
			deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
		}
	}

	private async void _2000_2027(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2002.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_ = this.m__2002.Items.Count;
			});
			this.m__00A0.Visible = false;
			await _2014(this.m__2054);
		}
		catch
		{
		}
		finally
		{
			this.m__00A0.Visible = true;
		}
	}

	private async void _2000_2028(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		List<AppDetail> list2 = _2063();
		if (_2048 != null && list2 != null && list2.Count > 0)
		{
			if (_2048._2003())
			{
				DG_UI_Manager._00A0(_2048.Address, "Device busy.!");
				return;
			}
			string defaultRRSFolder = cmSettings.DefaultRRSFolder;
			if (string.IsNullOrEmpty(defaultRRSFolder))
			{
				_1680_202B();
			}
			if (!Directory.Exists(defaultRRSFolder))
			{
				DG_UI_Manager._00A0(_2048.Address, "Please choose correct Folder RRS to save.");
				return;
			}
			int num = (int)oSettings.RRSTimeOut;
			string text = this._2032 + "." + _2048.Address;
			global::_1680._2028._00A0(text);
			global::_1680._2028._00A0(_2048, text, async delegate(CancellationToken cancellationToken)
			{
				_2000_2028 obj;
				new Progress<string>(obj._00A0);
				string text2 = _2048._DeviceProxy?.Country ?? string.Empty;
				if (string.IsNullOrEmpty(text2))
				{
					_2000_202A obj2 = new _2000_202A();
					obj2._00A0 = oSettings.DefaultCountryName;
					global::_1680._205F.iOS_CountryCode iOS_CountryCode = ListCountryRegionInfo.FirstOrDefault(obj2._00A0);
					text2 = ((iOS_CountryCode != null) ? iOS_CountryCode.countrycode : "US");
				}
				string text3 = this._2052 ?? "";
				if (!string.IsNullOrEmpty(text2))
				{
					text3 = text3 + "[]" + text2;
				}
				BackupData backupData = await _KidsUtilities._00A0(_2048, text3, defaultRRSFolder, cancellationToken);
				if (backupData != null)
				{
					double.TryParse(backupData.filesize, out var result);
					if (result <= 0.0)
					{
						return;
					}
					await _00A0(new List<BackupData>(1) { backupData });
					ListViewItem item = global::_1680._204A._00A0(backupData);
					_00A0(new List<ListViewItem>(1) { item });
				}
				DG_UI_Manager._00A0(_2048.Address, (backupData != null) ? "[ SUCCESS ] Backup done." : "[ FAILED ] Pls try again!");
			}, num);
		}
		else
		{
			_00A0("Chọn 1 app đi.!", (System.Drawing.Color?)null);
		}
	}

	private async void _2000_2029(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = new List<global::_2006._2048>();
		List<global::_2006._2048> list2 = await _2059();
		if (list2 == null || list2.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return;
		}
		if (list2.Count > 1 && cmSettings.ActionToAll)
		{
			DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
			if (DialogResult.OK != dialogResult)
			{
				return;
			}
			list = list2;
		}
		else
		{
			list.Add(list2[0]);
		}
		try
		{
			this.m__2027.Enabled = false;
			await Task.WhenAll(list.Select(delegate(global::_2006._2048 _2048)
			{
				try
				{
					if (_2048 == null)
					{
						return Task.CompletedTask;
					}
					if (_2048.Status != global::_1680._205B._1680)
					{
						return Task.CompletedTask;
					}
					if (_2048.IsSelected)
					{
						if (_2048.ListPackageSelected == null)
						{
							_00A0("Hãy chọn 1 App cần Wipe.!", (System.Drawing.Color?)null);
							return Task.CompletedTask;
						}
						int num = (int)oSettings.WipeTimeOut;
						string text = this._203E + "." + _2048.Address;
						global::_1680._2028._00A0(text);
						global::_1680._2028._00A0(_2048, text, async delegate(CancellationToken cancellationToken)
						{
							_ = 1;
							try
							{
								_2048.LastAppLaunch = string.Empty;
								_2048._1680();
								Progress<string> progress = new Progress<string>(delegate(string text2)
								{
									DG_UI_Manager._00A0(_2048.Address, text2);
								});
								await _KidsUtilities._00A0(_2048, cancellationToken, progress);
								await _00A0(_2048, "");
							}
							catch (OperationCanceledException)
							{
								_00A0("Operation was cancelled.");
							}
							catch (Exception ex4)
							{
								_00A0("An error occurred: " + ex4.Message);
							}
						}, num);
					}
					else
					{
						_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
					}
				}
				catch (Exception ex2)
				{
					DG_UI_Manager._00A0(_2048.Address, ex2.Message, System.Drawing.Color.DarkRed, null);
				}
				return Task.CompletedTask;
			}));
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2027.Enabled = true;
		}
	}

	private async void _2000_202A(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__1680_2013.Enabled = false;
			_00A0("Saving Autolead Configs...", (System.Drawing.Color?)null);
			List<OfferItems> source = _2002();
			AutoLeadConfigs autoLeadConfigs = new AutoLeadConfigs
			{
				BackupEnable = this.m__200B.Checked,
				SaveAccountVar = this.m__2048.Checked,
				BackupRate = (int)this.m__2002.Value,
				LimitRunEnable = this.m__2010.Checked,
				RunWithLimit = (int)this.m__2003.Value,
				CommentEnable = this.m__2022.Checked,
				Str_Comment = this.m__2022.Text,
				SaveCookieEnable = this.m__2014.Checked,
				Rm_Install_Enable = this.m__2013.Checked,
				Change_Per_Load_Enable = this.m__2012.Checked,
				Check_Match_App_Enable = this.m__2011.Checked,
				Run_Script_Only_Enable = this.m__2015.Checked,
				Sub_Script_Enable = this.m__2025.Checked,
				Sub_Script = this.m__2025.Text,
				Url_Param_Enable = this.m__2024.Checked,
				Url_Parammetters = this.m__2024.Text,
				OfferListItems = source.ToList()
			};
			if (autoLeadConfigs == null)
			{
				autoLeadConfigs = this.m__00A0;
			}
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				autoLeadConfigs.BackupEnable = this.m__200B.Checked;
				_2048.ShouldBackupFromMachine = autoLeadConfigs.BackupEnable;
				await _00A0(_2048, autoLeadConfigs);
				DG_UI_Manager._00A0(_2048.Address, "Autolead Configs Saved");
			}
			else
			{
				this.m__00A0 = autoLeadConfigs;
				_1680_2002();
				_00A0("Autolead Configs Saved", (System.Drawing.Color?)null);
			}
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2013.Enabled = true;
		}
	}

	private async Task _1680_2001()
	{
		if (File.Exists(AutoleadConfigsSavePath))
		{
			this.m__00A0 = JsonConvert.DeserializeObject<AutoLeadConfigs>(await File.ReadAllTextAsync(AutoleadConfigsSavePath));
		}
		if (this.m__00A0 == null)
		{
			return;
		}
		Action action = delegate
		{
			this.m__200B.Checked = this.m__00A0.BackupEnable;
			this.m__2002.Value = this.m__00A0.BackupRate;
			this.m__2048.Checked = this.m__00A0.SaveAccountVar;
			this.m__2049.Checked = this.m__00A0.SaveCommentVar;
			this.m__2010.Checked = this.m__00A0.LimitRunEnable;
			this.m__2003.Value = this.m__00A0.RunWithLimit;
			this.m__2022.Checked = this.m__00A0.CommentEnable;
			this.m__2022.Text = this.m__00A0.Str_Comment;
			this.m__2014.Checked = this.m__00A0.SaveCookieEnable;
			this.m__2013.Checked = this.m__00A0.Rm_Install_Enable;
			this.m__2012.Checked = this.m__00A0.Change_Per_Load_Enable;
			this.m__2011.Checked = this.m__00A0.Check_Match_App_Enable;
			this.m__2015.Checked = this.m__00A0.Run_Script_Only_Enable;
			this.m__2025.Checked = this.m__00A0.Sub_Script_Enable;
			this.m__2025.Text = this.m__00A0.Sub_Script;
			this.m__2024.Checked = this.m__00A0.Url_Param_Enable;
			this.m__2024.Text = this.m__00A0.Url_Parammetters;
			if (this.m__00A0.OfferListItems != null && this.m__00A0.OfferListItems.Count > 0)
			{
				_00A0(this.m__00A0.OfferListItems);
			}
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

	private async Task _2048(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			await global::_00A0._2056._2000(delegate
			{
				this.m__200B.Checked = false;
				this.m__2002.Value = this.m__00A0.BackupRate;
				this.m__2048.Checked = this.m__00A0.SaveAccountVar;
				this.m__2049.Checked = this.m__00A0.SaveCommentVar;
				this.m__2010.Checked = false;
				this.m__2003.Value = this.m__00A0.RunWithLimit;
				this.m__2022.Checked = false;
				this.m__2014.Checked = false;
				this.m__2013.Checked = false;
				this.m__2012.Checked = false;
				this.m__2011.Checked = false;
				this.m__2015.Checked = false;
				this.m__2025.Checked = false;
				this.m__2025.Text = this.m__00A0.Sub_Script;
				this.m__2024.Checked = false;
				this.m__2024.Text = this.m__00A0.Url_Parammetters;
			}, this);
			AutoLeadConfigs autoLeadConfigs = await _200B(P_0);
			if (autoLeadConfigs != null && autoLeadConfigs != null)
			{
				AutoLeadConfigs autoLeadConfigs2 = autoLeadConfigs;
				await global::_00A0._2056._2000(delegate
				{
					this.m__200B.Checked = autoLeadConfigs2.BackupEnable;
					this.m__2002.Value = autoLeadConfigs2.BackupRate;
					this.m__2048.Checked = autoLeadConfigs2.SaveAccountVar;
					this.m__2049.Checked = autoLeadConfigs2.SaveCommentVar;
					this.m__2010.Checked = autoLeadConfigs2.LimitRunEnable;
					this.m__2003.Value = autoLeadConfigs2.RunWithLimit;
					this.m__2022.Checked = autoLeadConfigs2.CommentEnable;
					this.m__2014.Checked = autoLeadConfigs2.SaveCookieEnable;
					this.m__2013.Checked = autoLeadConfigs2.Rm_Install_Enable;
					this.m__2012.Checked = autoLeadConfigs2.Change_Per_Load_Enable;
					this.m__2011.Checked = autoLeadConfigs2.Check_Match_App_Enable;
					this.m__2015.Checked = autoLeadConfigs2.Run_Script_Only_Enable;
					this.m__2025.Checked = autoLeadConfigs2.Sub_Script_Enable;
					this.m__2025.Text = autoLeadConfigs2.Sub_Script;
					this.m__2024.Checked = autoLeadConfigs2.Url_Param_Enable;
					this.m__2024.Text = autoLeadConfigs2.Url_Parammetters;
				}, this);
				List<OfferItems> offerListItems = autoLeadConfigs2.OfferListItems;
				_1680(offerListItems);
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Autolead Configs:\n" + ex.Message, "EXCEPTIONS", MessageBoxButtons.OK);
		}
	}

	private async void _1680_2002()
	{
		try
		{
			if (!DeviceCheckedChange && !this.m__2001)
			{
				if (this.m__00A0 == null)
				{
					this.m__00A0 = new AutoLeadConfigs();
				}
				if (this.m__00A0 != null)
				{
					string contents = JsonConvert.SerializeObject(this.m__00A0, Newtonsoft.Json.Formatting.Indented);
					await File.WriteAllTextAsync(AutoleadConfigsSavePath, contents);
				}
			}
		}
		catch (Exception ex)
		{
			_00A0("SaveAutoleadConfig: " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	private void _00A0(List<OfferItems> P_0)
	{
		if (this.m__2006.InvokeRequired)
		{
			this.m__2006.Invoke(delegate
			{
				_00A0(P_0);
			});
			return;
		}
		this.m__2006.Items.Clear();
		foreach (OfferItems item in P_0)
		{
			ListViewItem value = new ListViewItem(new string[6]
			{
				"",
				item.offerName,
				item.offerURL,
				item.appID,
				item.timeSleep.ToString(),
				item.useScript ? "True" : "False"
			})
			{
				Checked = item.offerEnaled,
				Tag = item
			};
			this.m__2006.Items.Add(value);
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(15, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Loaded ");
		defaultInterpolatedStringHandler.AppendFormatted(P_0.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" offers.");
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	private async void _00A0(OfferItems P_0)
	{
		await global::_00A0._2056._00A0(delegate
		{
			ListViewItem value = new ListViewItem(new string[6]
			{
				"",
				P_0.offerName,
				P_0.offerURL,
				P_0.appID,
				P_0.timeSleep.ToString(),
				P_0.useScript ? "True" : "False"
			})
			{
				Checked = P_0.offerEnaled,
				Tag = P_0
			};
			this.m__2006.Items.Add(value);
		}, this.m__2006);
	}

	private void _00A0(int P_0, OfferItems P_1)
	{
		if (this.m__2006.InvokeRequired)
		{
			this.m__2006.Invoke(delegate
			{
				_00A0(P_0, P_1);
			});
			return;
		}
		ListViewItem listViewItem = this.m__2006.Items[P_0];
		listViewItem.SubItems[1].Text = P_1.offerName;
		listViewItem.SubItems[2].Text = P_1.offerURL;
		listViewItem.SubItems[3].Text = P_1.appID;
		listViewItem.SubItems[4].Text = P_1.timeSleep.ToString();
		listViewItem.SubItems[5].Text = (P_1.useScript ? "True" : "False");
		listViewItem.Tag = P_1;
	}

	private void _1680_2003()
	{
		if (this.m__2006.InvokeRequired)
		{
			this.m__2006.Invoke(delegate
			{
				_1680_2003();
			});
		}
		else if (this.m__2006.SelectedItems.Count != 0)
		{
			ListViewItem listViewItem = this.m__2006.SelectedItems[0];
			if (listViewItem.Tag is OfferItems offerItems && System.Windows.Forms.MessageBox.Show("Are you sure to delete \"" + offerItems.offerName + "\"?", "Confirm", MessageBoxButtons.YesNo, MessageBoxIcon.Question) == DialogResult.Yes)
			{
				this.m__00A0.Remove(offerItems);
				this.m__2006.Items.Remove(listViewItem);
				this.m__00A0.OfferListItems = this.m__00A0;
				_1680_2002();
			}
		}
	}

	private void _1680(object P_0, ItemCheckedEventArgs P_1)
	{
		if (P_1.Item != null && P_1.Item.Tag is OfferItems offerItems)
		{
			offerItems.offerEnaled = P_1.Item.Checked;
			this.m__00A0.OfferListItems = this.m__00A0;
			_1680_2002();
			_00A0("[Offer] " + offerItems.offerName + " → " + (offerItems.offerEnaled ? "Enabled" : "Disabled"), (System.Drawing.Color?)null);
		}
	}

	public List<OfferItems> _2002()
	{
		if (this.m__2006.InvokeRequired)
		{
			return this.m__2006.Invoke((Func<List<OfferItems>>)_2002);
		}
		List<OfferItems> list = new List<OfferItems>();
		foreach (ListViewItem checkedItem in this.m__2006.CheckedItems)
		{
			if (checkedItem.Tag is OfferItems item)
			{
				list.Add(item);
			}
		}
		return list;
	}

	public void _1680(List<OfferItems> P_0)
	{
		if (this.m__2006.InvokeRequired)
		{
			this.m__2006.Invoke(delegate
			{
				_1680(P_0);
			});
			return;
		}
		if (P_0 == null)
		{
			P_0 = new List<OfferItems>();
		}
		HashSet<string> hashSet = P_0.Select((OfferItems offerItems2) => offerItems2.offerName).ToHashSet();
		this.m__2006.BeginUpdate();
		try
		{
			foreach (ListViewItem item in this.m__2006.Items)
			{
				if (item.Tag is OfferItems offerItems)
				{
					item.Checked = hashSet.Contains(offerItems.offerName);
				}
			}
		}
		finally
		{
			this.m__2006.EndUpdate();
		}
	}

	private void _2000_202B(object P_0, EventArgs P_1)
	{
		Form form = new Form
		{
			Text = "Add Offer",
			FormBorderStyle = FormBorderStyle.FixedDialog,
			StartPosition = FormStartPosition.CenterParent,
			ClientSize = new System.Drawing.Size(360, 400),
			MaximizeBox = false,
			MinimizeBox = false
		};
		global::_00A0._2011 _20112 = new global::_00A0._2011
		{
			_MainInterface = this,
			isAddOffer = true,
			Dock = DockStyle.Fill
		};
		List<AppDetail> list = _2000();
		if (list != null && list.Count > 0)
		{
			_20112._00A0(list);
		}
		_20112._00A0(delegate(object? s, OfferItems offerItems)
		{
			this.m__00A0.Add(offerItems);
			_00A0(offerItems);
			this.m__00A0.OfferListItems = this.m__00A0;
			_1680_2002();
		});
		_20112._00A0((EventHandler)delegate
		{
			form.Close();
		});
		form.Controls.Add(_20112);
		form.ShowDialog();
	}

	private void _2000_202C(object P_0, EventArgs P_1)
	{
		_1680_2003();
	}

	private void _2000_202D(object P_0, EventArgs P_1)
	{
		if (this.m__2006.SelectedIndices.Count != 1)
		{
			System.Windows.Forms.MessageBox.Show("Vui lòng chọn MỘT offer để chỉnh sửa.", "Thông báo", MessageBoxButtons.OK, MessageBoxIcon.Asterisk);
			return;
		}
		int num = this.m__2006.SelectedIndices[0];
		if (num < 0 || num >= this.m__00A0.OfferListItems.Count)
		{
			System.Windows.Forms.MessageBox.Show("Không tìm thấy dữ liệu offer tương ứng.", "Lỗi", MessageBoxButtons.OK, MessageBoxIcon.Hand);
			return;
		}
		OfferItems offerItems = this.m__00A0.OfferListItems.ElementAt(num);
		Form form = new Form
		{
			Text = "Edit Offer",
			FormBorderStyle = FormBorderStyle.FixedDialog,
			StartPosition = FormStartPosition.CenterParent,
			ClientSize = new System.Drawing.Size(360, 400),
			MaximizeBox = false,
			MinimizeBox = false
		};
		global::_00A0._2011 _20112 = new global::_00A0._2011
		{
			_MainInterface = this,
			isAddOffer = false,
			Dock = DockStyle.Fill
		};
		List<AppDetail> list = _2000();
		if (list != null && list.Count > 0)
		{
			_20112._00A0(list);
		}
		_20112._00A0(offerItems, num);
		_20112._2000(delegate(object? s, OfferItems offerItems2)
		{
			this.m__00A0[num] = offerItems2;
			_00A0(num, offerItems2);
			this.m__00A0.OfferListItems = this.m__00A0;
			_1680_2002();
		});
		_20112._00A0((EventHandler)delegate
		{
			form.Close();
		});
		form.Controls.Add(_20112);
		form.ShowDialog();
	}

	private void _2000_202E(object P_0, EventArgs P_1)
	{
		if (System.Windows.Forms.MessageBox.Show("Remove all offer, sure?", "WARNING", MessageBoxButtons.OKCancel) == DialogResult.OK)
		{
			this.m__00A0.Clear();
			this.m__2006.Items.Clear();
			this.m__00A0.OfferListItems = this.m__00A0;
			_1680_2002();
		}
	}

	private void _2000_202F(object P_0, EventArgs P_1)
	{
		bool flag = this.m__200B.Checked;
		global::_00A0._2056._00A0(this.m__200B, flag);
		if (DeviceCheckedChange)
		{
			return;
		}
		this.m__00A0.BackupEnable = flag;
		_1680_2002();
		if (flag)
		{
			this.m__2014.Checked = false;
			if (string.IsNullOrEmpty(cmSettings.DefaultRRSFolder) || !Directory.Exists(cmSettings.DefaultRRSFolder))
			{
				System.Windows.MessageBox.Show("Thư mục lưu RRS không hợp lệ, vui lòng chọn lại nơi lưu.", "WARNING !!!", MessageBoxButton.OK, MessageBoxImage.Exclamation);
			}
		}
	}

	private void _2000_2032(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			int backupRate = Convert.ToInt32(this.m__2002.Value);
			this.m__00A0.BackupRate = backupRate;
			_1680_2002();
		}
	}

	private void _2000_2035(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			bool limitRunEnable = this.m__2010.Checked;
			this.m__00A0.LimitRunEnable = limitRunEnable;
			_1680_2002();
		}
	}

	private void _2000_2033(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			int runWithLimit = Convert.ToInt32(this.m__2003.Value);
			this.m__00A0.RunWithLimit = runWithLimit;
			_1680_2002();
		}
	}

	private void _2000_2036(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			bool commentEnable = this.m__2022.Checked;
			this.m__00A0.CommentEnable = commentEnable;
			_1680_2002();
		}
	}

	private void _2000_203E(object P_0, EventArgs P_1)
	{
	}

	private void _2000_2047(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2048.Checked;
		bool flag2 = this.m__2049.Checked;
		global::_00A0._2056._00A0(this.m__2048, flag);
		if (!DeviceCheckedChange)
		{
			if (flag && flag2)
			{
				this.m__2049.Checked = false;
			}
			this.m__00A0.SaveAccountVar = flag;
			_1680_2002();
		}
	}

	private void _2000_2048(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2049.Checked;
		bool flag2 = this.m__2048.Checked;
		global::_00A0._2056._00A0(this.m__2049, flag);
		if (!DeviceCheckedChange)
		{
			if (flag && flag2)
			{
				this.m__2048.Checked = false;
			}
			this.m__00A0.SaveCommentVar = flag;
			_1680_2002();
		}
	}

	private void _2000_2049(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2014.Checked;
		global::_00A0._2056._00A0(this.m__2014, flag);
		if (!DeviceCheckedChange)
		{
			this.m__00A0.SaveCookieEnable = flag;
			_1680_2002();
			if (flag)
			{
				this.m__200B.Checked = false;
				this.m__2048.Checked = false;
				this.m__2049.Checked = false;
			}
		}
	}

	private void _2000_204A(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2013.Checked;
		global::_00A0._2056._00A0(this.m__2013, flag);
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Rm_Install_Enable = flag;
			_1680_2002();
		}
	}

	private void _2000_204B(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			bool change_Per_Load_Enable = this.m__2012.Checked;
			this.m__00A0.Change_Per_Load_Enable = change_Per_Load_Enable;
			_1680_2002();
		}
	}

	private void _2000_204C(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			bool check_Match_App_Enable = this.m__2011.Checked;
			this.m__00A0.Check_Match_App_Enable = check_Match_App_Enable;
			_1680_2002();
		}
	}

	private void _2000_204D(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2015.Checked;
		global::_00A0._2056._00A0(this.m__2015, flag);
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Run_Script_Only_Enable = flag;
			_1680_2002();
		}
	}

	private void _2000_204E(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			bool sub_Script_Enable = this.m__2025.Checked;
			this.m__00A0.Sub_Script_Enable = sub_Script_Enable;
			_1680_2002();
		}
	}

	private void _2000_204F(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			string text = this.m__2025.Text;
			this.m__00A0.Sub_Script = text;
			_1680_2002();
		}
	}

	private void _2000_2050(object P_0, EventArgs P_1)
	{
	}

	private void _2000_2051(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			bool url_Param_Enable = this.m__2024.Checked;
			this.m__00A0.Url_Param_Enable = url_Param_Enable;
			_1680_2002();
		}
	}

	private void _2000_2052(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			string text = this.m__2024.Text;
			this.m__00A0.Url_Parammetters = text;
			_1680_2002();
		}
	}

	private void _2000_2053(object P_0, EventArgs P_1)
	{
	}

	public Task<List<ListViewItem>> _2003()
	{
		if (this.m__2005.InvokeRequired)
		{
			return Task.FromResult(this.m__2005.Invoke(() => this.m__2005.Items.Cast<ListViewItem>().ToList()));
		}
		return Task.FromResult(this.m__2005.Items.Cast<ListViewItem>().ToList());
	}

	public string _2004()
	{
		if (base.InvokeRequired)
		{
			return (string)this.m__2022.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_2004();
			});
		}
		if (this.m__00A0.CommentEnable)
		{
			return this.m__2022.Text;
		}
		return string.Empty;
	}

	public string _2005()
	{
		if (!this.m__00A0.Url_Param_Enable)
		{
			return string.Empty;
		}
		return this.m__00A0.Url_Parammetters;
	}

	public List<string> _2006()
	{
		if (!this.m__00A0.Sub_Script_Enable)
		{
			return new List<string>();
		}
		return this.m__00A0.Sub_Script.ToLower().Replace("\r", "").Split(new string[1] { "\n" }, StringSplitOptions.None)
			.ToList();
	}

	public int _2007()
	{
		return Convert.ToInt32(oSettings.WipeTimeOut);
	}

	public async Task<string> _2000(global::_2006._2048 P_0)
	{
		if (P_0 == null || string.IsNullOrEmpty(P_0.Address))
		{
			return string.Empty;
		}
		try
		{
			if ((P_0.Model.Contains("iPhone") ? "iPhone" : "Android") == "iPhone")
			{
				global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(P_0);
				if (iOS_FakeOptions == null)
				{
					DG_UI_Manager._00A0(P_0.Address, "[Random Info] db fake error.");
					return string.Empty;
				}
				if (iOS_FakeOptions == null)
				{
					iOS_FakeOptions = (await _2010()) ?? this._00A0;
				}
				if (iOS_FakeOptions == null)
				{
					return string.Empty;
				}
				Random random = new Random();
				string value = string.Empty;
				string value2 = string.Empty;
				List<int> checkedListModels = iOS_FakeOptions.CheckedListModels;
				if (checkedListModels != null && checkedListModels.Count > 0)
				{
					int index = random.Next(iOS_FakeOptions.CheckedListModels.Count);
					value = this._2002[iOS_FakeOptions.CheckedListModels[index]];
				}
				List<int> checkedListVersions = iOS_FakeOptions.CheckedListVersions;
				if (checkedListVersions != null && checkedListVersions.Count > 0)
				{
					int index2 = random.Next(iOS_FakeOptions.CheckedListVersions.Count);
					value2 = this._2001[iOS_FakeOptions.CheckedListVersions[index2]];
				}
				if (!string.IsNullOrEmpty(value) && !string.IsNullOrEmpty(value2))
				{
					StringBuilder stringBuilder = new StringBuilder();
					stringBuilder.Append(value2);
					stringBuilder.Append('_');
					stringBuilder.Append(value);
					return stringBuilder.ToString();
				}
			}
		}
		catch (Exception ex)
		{
			global::_1680._00A0._00A0("GetRandomFakeParrams: " + ex.Message);
		}
		return string.Empty;
	}

	public async Task<RegionStruct> _00A0(global::_2006._2048 P_0, CancellationToken P_1)
	{
		RegionStruct regionStruct = new RegionStruct();
		if (P_0 == null)
		{
			return regionStruct;
		}
		await Task.Run(async delegate
		{
			_2000_203E obj = new _2000_203E();
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(P_0);
			if (iOS_FakeOptions == null)
			{
				iOS_FakeOptions = this._00A0;
			}
			string text = "";
			if (iOS_FakeOptions.FakeDeviceName)
			{
				text = iOS_FakeOptions.DeviceName;
			}
			if (oSettings.DefaultCountryIndex != -1)
			{
				_2000_2047 obj2 = new _2000_2047();
				obj2._00A0 = oSettings.DefaultCountryName;
				global::_1680._205F.iOS_CountryCode iOS_CountryCode = ListCountryRegionInfo.FirstOrDefault(obj2._00A0);
				string text2 = ((iOS_CountryCode != null) ? iOS_CountryCode.countrycode : "US");
				IPDataJson.IpInfo ipInfo = await _2004(text2);
				if (ipInfo != null)
				{
					double num = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					double num2 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					regionStruct.kTimeZone = ipInfo.Timezone ?? "America/New_York";
					regionStruct.kLocaleCode = ipInfo.CountryCode ?? "US";
					regionStruct.kLanguageCode = ipInfo.Language ?? "en";
					try
					{
						List<global::_1680._205F.iOS_Carrier> list = CarrieriOSList.Where(obj2._00A0).ToList();
						if (list.Count > 0)
						{
							Random random = new Random();
							regionStruct.kCarrier = list[random.Next(0, list.Count)];
						}
					}
					catch
					{
					}
					if (!string.IsNullOrEmpty(ipInfo.Loc) && (string.IsNullOrEmpty(ipInfo.Lat) || string.IsNullOrEmpty(ipInfo.Lon)))
					{
						string[] array = ipInfo.Loc.Split(',');
						if (array.Length == 2)
						{
							regionStruct.kGPSEnable = 1;
							regionStruct.kLat = Math.Round(Convert.ToDouble(array[0].Trim()) + num, 9);
							regionStruct.kLong = Math.Round(Convert.ToDouble(array[1].Trim()) + num2, 9);
						}
					}
					else if (string.IsNullOrEmpty(ipInfo.Lat) || string.IsNullOrEmpty(ipInfo.Lon))
					{
						regionStruct.kGPSEnable = 1;
						regionStruct.kLat = Math.Round(Convert.ToDouble(ipInfo.Lat) + num, 9);
						regionStruct.kLong = Math.Round(Convert.ToDouble(ipInfo.Lon) + num2, 9);
					}
					else
					{
						regionStruct.kGPSEnable = 0;
						regionStruct.kLat = 0.0;
						regionStruct.kLong = 0.0;
					}
					if (!string.IsNullOrEmpty(text))
					{
						string text3 = await _1680(text);
						regionStruct.kDeviceName = text3 ?? string.Empty;
					}
					regionStruct.kFakeScreen = (iOS_FakeOptions.FakeScreenSize ? 1 : 0);
					regionStruct.k4GEnabled = (iOS_FakeOptions.Fake4G ? 1 : 0);
					regionStruct.kIDFAEnabled = (iOS_FakeOptions.FakeIDFA ? 1 : 0);
					return;
				}
			}
			string kTimeZone = ((this._00A0 != null) ? this._00A0[iOS_FakeOptions.FakeTimeZoneIndex] : "America/New_York");
			obj._00A0 = iOS_FakeOptions.FakeCountryName ?? "United States";
			obj._1680 = iOS_FakeOptions.FakeLanguageName ?? "English";
			try
			{
				if (iOS_FakeOptions.FakeTimeZone)
				{
					regionStruct.kTimeZone = kTimeZone;
				}
				else
				{
					regionStruct.kTimeZone = "America/New_York";
				}
			}
			catch
			{
			}
			try
			{
				if (iOS_FakeOptions.FakeCountry)
				{
					global::_1680._205F.iOS_CountryCode iOS_CountryCode2 = ListCountryRegionInfo.FirstOrDefault(obj._00A0);
					regionStruct.kLocaleCode = iOS_CountryCode2?.countrycode ?? "US";
				}
				else
				{
					regionStruct.kLocaleCode = "US";
				}
			}
			catch
			{
			}
			try
			{
				if (iOS_FakeOptions.FakeLanguage)
				{
					global::_1680._205F.iOS_LanguageCode iOS_LanguageCode = ListLanguageCode.FirstOrDefault(obj._00A0);
					regionStruct.kLanguageCode = iOS_LanguageCode?.langcode ?? "en";
				}
				else
				{
					regionStruct.kLanguageCode = "en";
				}
			}
			catch
			{
			}
			try
			{
				List<global::_1680._205F.iOS_Carrier> list2 = CarrieriOSList.Where(obj._00A0).ToList();
				if (list2.Count > 0)
				{
					Random random2 = new Random();
					regionStruct.kCarrier = list2[random2.Next(0, list2.Count)];
				}
			}
			catch
			{
			}
			try
			{
				string[] array2 = iOS_FakeOptions.LocationCoordinate.Split(',');
				if (array2.Length == 2)
				{
					string value = array2[0].Trim();
					string value2 = array2[1].Trim();
					double num3 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					double num4 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
					regionStruct.kGPSEnable = 1;
					regionStruct.kLat = Math.Round(Convert.ToDouble(value) + num3, 9);
					regionStruct.kLong = Math.Round(Convert.ToDouble(value2) + num4, 9);
				}
				else
				{
					regionStruct.kGPSEnable = 0;
					regionStruct.kLat = 0.0;
					regionStruct.kLong = 0.0;
				}
			}
			catch
			{
			}
			try
			{
				if (!string.IsNullOrEmpty(text))
				{
					string text4 = await _1680(text);
					regionStruct.kDeviceName = text4 ?? string.Empty;
				}
				regionStruct.kFakeScreen = (iOS_FakeOptions.FakeScreenSize ? 1 : 0);
				regionStruct.k4GEnabled = (iOS_FakeOptions.Fake4G ? 1 : 0);
				regionStruct.kIDFAEnabled = (iOS_FakeOptions.FakeIDFA ? 1 : 0);
			}
			catch (Exception)
			{
			}
		}, P_1);
		return regionStruct;
	}

	public async Task<RegionStruct> _1680(global::_2006._2048 P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		RegionStruct regionStruct = new RegionStruct();
		if (P_0 == null)
		{
			return regionStruct;
		}
		string text = P_1;
		if (string.IsNullOrEmpty(text))
		{
			text = "76.21.124.103";
		}
		await Task.Run(async delegate
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(P_0);
			if (iOS_FakeOptions == null)
			{
				iOS_FakeOptions = this._00A0;
			}
			string text2 = "";
			if (iOS_FakeOptions.FakeDeviceName)
			{
				text2 = iOS_FakeOptions.DeviceName;
			}
			new IPDataJson.Ip_Api();
			IPDataJson.IpInfo ipInfo = await _2003(text);
			IPDataJson.Ip_Api ip_Api = ((ipInfo == null) ? global::_1680._2032._2001(P_1) : global::_1680._2062._00A0(ipInfo));
			if (ip_Api != null)
			{
				_2000_2049 obj = new _2000_2049();
				regionStruct.kTimeZone = ip_Api.timezone ?? "America/New_York";
				obj._00A0 = ip_Api.countryCode ?? "US";
				global::_1680._205F.iOS_CountryCode iOS_CountryCode = ListCountryRegionInfo.FirstOrDefault(obj._00A0);
				if (iOS_CountryCode != null)
				{
					try
					{
						_2000_204A obj2 = new _2000_204A();
						obj2._00A0 = iOS_FakeOptions.FakeLanguageName ?? "English";
						global::_1680._205F.iOS_LanguageCode iOS_LanguageCode = ListLanguageCode.FirstOrDefault(obj2._00A0);
						regionStruct.kLanguageCode = iOS_LanguageCode?.langcode ?? "en";
						regionStruct.kLocaleCode = iOS_CountryCode.countrycode;
						List<global::_1680._205F.iOS_Carrier> list = CarrieriOSList.Where(obj._00A0).ToList();
						if (list.Count > 0)
						{
							Random random = new Random();
							regionStruct.kCarrier = list[random.Next(0, list.Count)];
						}
						double num = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
						double num2 = (double)global::_1680._204A._00A0(-5000, 5000) / 100000.0;
						regionStruct.kGPSEnable = 1;
						regionStruct.kLat = Math.Round(Convert.ToDouble(ip_Api.lat) + num, 9);
						regionStruct.kLong = Math.Round(Convert.ToDouble(ip_Api.lon) + num2, 9);
					}
					catch (Exception)
					{
					}
				}
			}
			try
			{
				if (!string.IsNullOrEmpty(text2))
				{
					string text3 = await _1680(text2);
					regionStruct.kDeviceName = text3 ?? string.Empty;
				}
				regionStruct.kFakeScreen = (iOS_FakeOptions.FakeScreenSize ? 1 : 0);
				regionStruct.k4GEnabled = (iOS_FakeOptions.Fake4G ? 1 : 0);
				regionStruct.kIDFAEnabled = (iOS_FakeOptions.FakeIDFA ? 1 : 0);
			}
			catch (Exception)
			{
			}
			if (ipInfo == null && ip_Api != null)
			{
				try
				{
					ipInfo = global::_1680._2062._00A0(ip_Api);
					if (ipInfo != null)
					{
						_2000_204B obj3 = new _2000_204B();
						ipInfo.Ip = P_1;
						obj3._00A0 = ((!string.IsNullOrEmpty(ip_Api.countryCode)) ? ip_Api.countryCode : ip_Api.region);
						ipInfo.Country = ListCountryRegionInfo.FirstOrDefault(obj3._00A0)?.countryname ?? "United States";
						ipInfo.Language = iOS_FakeOptions.FakeLanguageName ?? "English";
						await _00A0(ipInfo);
					}
				}
				catch
				{
				}
			}
		}, P_2);
		return regionStruct;
	}

	public async Task<RegionStruct> _00A0(global::_2006._2048 P_0, string P_1, CancellationToken P_2 = default(CancellationToken))
	{
		RegionStruct result = new RegionStruct();
		if (P_0 == null)
		{
			return result;
		}
		try
		{
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(P_0);
			if (iOS_FakeOptions == null)
			{
				iOS_FakeOptions = this._00A0;
			}
			if (iOS_FakeOptions.FakeInfoByProxy)
			{
				return await _1680(P_0, P_1, P_2);
			}
			return await _00A0(P_0, P_2);
		}
		catch
		{
		}
		return result;
	}

	private void _2049(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		string text = Global_TaskKey_AutoLead + "-" + P_0.Address;
		if (P_0.Status != global::_1680._205B._1680)
		{
			_00A0("Device " + P_0.Address + " busy.", (System.Drawing.Color?)null);
			DG_UI_Manager._00A0(P_0.Address, "Am busy, try again later.", System.Drawing.Color.DarkRed, null);
			return;
		}
		Func<CancellationToken, Task> func = async delegate(CancellationToken cancellationToken)
		{
			Progress<string> progress = new Progress<string>(delegate(string text2)
			{
				DG_UI_Manager._00A0(P_0.Address, text2);
			});
			await new global::_00A0._202C(P_0, this, progress)._00A0(cancellationToken);
		};
		global::_1680._2029._00A0(text, func);
	}

	private async void _2000_2054(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list == null || list.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return;
		}
		if (!cmSettings.ActionToAll && list.Count > 1)
		{
			System.Windows.Forms.MessageBox.Show("Không tích \"Thao tác hàng loạt\", \nthao tác này không hợp lệ vì chọn quá nhiều Devices.", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK);
			return;
		}
		string text = this.m__204D.Text;
		if (text.Equals("STOP"))
		{
			foreach (global::_2006._2048 item in list)
			{
				try
				{
					global::_00A0._2035._00A0(item, global::_1680._205B._2004);
					item._00A0();
					DG_UI_Manager._00A0(item.Address, "[Autolead] paused.");
				}
				catch (Exception ex)
				{
					_00A0("Button AL click: " + ex.Message);
				}
				finally
				{
					_2001(true);
				}
			}
			return;
		}
		if (text.Equals("RESUME"))
		{
			foreach (global::_2006._2048 item2 in list)
			{
				if (item2 != null)
				{
					global::_00A0._2035._00A0(item2, global::_1680._205B._2000);
					item2._1680();
					DG_UI_Manager._00A0(item2.Address, "[Autolead] resuming...");
				}
			}
			_00A0("All device AutoLead tasks resumed", (System.Drawing.Color?)null);
			return;
		}
		foreach (global::_2006._2048 item3 in list)
		{
			if (item3 != null)
			{
				try
				{
					DataGridViewRow dataGridViewRow = _200B(item3.Address);
					_00A0(dataGridViewRow, true);
					item3.AutoReconnect = true;
					item3.CheckCount = 0;
					await global::_1680._2029._00A0(Global_TaskKey_AutoRRS + "-" + item3.Address, 3000);
					_2049(item3);
				}
				catch
				{
				}
			}
		}
		_00A0("AutoLead tasks started!", (System.Drawing.Color?)null);
	}

	private async void _2000_2055(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__204C.Enabled = false;
		}
		catch
		{
		}
		finally
		{
			this.m__204C.Enabled = true;
		}
		List<global::_2006._2048> list = await _2059();
		if (list == null || list.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return;
		}
		if (!cmSettings.ActionToAll && list.Count > 1)
		{
			System.Windows.Forms.MessageBox.Show("Không tích \"Thao tác hàng loạt\", \nthao tác này không hợp lệ vì chọn quá nhiều Devices.", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK);
			return;
		}
		await Task.WhenAll(from _2048 in list
			where _2048 != null
			select global::_1680._2029._00A0(Global_TaskKey_AutoLead + "-" + _2048.Address, 3000));
		foreach (global::_2006._2048 item in list)
		{
			DG_UI_Manager._00A0(item.Address, "AutoLead stopped", System.Drawing.Color.DarkRed, null);
			DG_UI_Manager._1680(item.Address, "");
		}
		_00A0("All device AutoLead was reset.", (System.Drawing.Color?)null);
	}

	public void _2002(string P_0)
	{
		Action action = delegate
		{
			ListViewItem listViewItem = this.m__2002.Items.Cast<ListViewItem>().FirstOrDefault((ListViewItem listViewItem2) => listViewItem2.SubItems.Count > 7 && listViewItem2.SubItems[7].Text == P_0);
			if (listViewItem != null)
			{
				this.m__2002.Items.Remove(listViewItem);
			}
		};
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.Invoke(action);
		}
		else
		{
			action();
		}
	}

	private async Task<List<BackupData>> _1680_2004()
	{
		List<ListViewItem> list = await Task.Run(() => this.m__2002.InvokeRequired ? this.m__2002.Invoke(() => (from ListViewItem P_0 in this.m__2002.Items
			where P_0.Checked
			select P_0).ToList()) : (from ListViewItem P_0 in this.m__2002.Items
			where P_0.Checked
			select P_0).ToList());
		if (list.Count == 0)
		{
			return new List<BackupData>();
		}
		List<BackupData> list2 = _1680(list);
		if (list2 == null)
		{
			return new List<BackupData>();
		}
		return this.m__00A0.RandomRRS ? list2.OrderBy((BackupData P_0) => Random.Shared.Next()).ToList() : list2.OrderBy((BackupData P_0) => P_0.timecreate).ToList();
	}

	private async Task<List<BackupData>> _1680_2005()
	{
		if (this.m__2002.InvokeRequired)
		{
			TaskCompletionSource<List<BackupData>> taskCompletionSource = new TaskCompletionSource<List<BackupData>>();
			this.m__2002.BeginInvoke(delegate
			{
				try
				{
					List<BackupData> list2 = new List<BackupData>();
					foreach (ListViewItem item3 in this.m__2002.Items)
					{
						if (item3.Tag is BackupData item2)
						{
							list2.Add(item2);
						}
					}
					taskCompletionSource.TrySetResult(list2);
				}
				catch (Exception exception)
				{
					taskCompletionSource.TrySetException(exception);
				}
			});
			return await taskCompletionSource.Task;
		}
		List<BackupData> list = new List<BackupData>();
		foreach (ListViewItem item4 in this.m__2002.Items)
		{
			if (item4.Tag is BackupData item)
			{
				list.Add(item);
			}
		}
		return list;
	}

	private static Dictionary<global::_2006._2048, List<BackupData>> _00A0(List<BackupData> P_0, List<global::_2006._2048> P_1)
	{
		Dictionary<global::_2006._2048, List<BackupData>> dictionary = new Dictionary<global::_2006._2048, List<BackupData>>();
		if (P_1 == null || P_1.Count == 0)
		{
			return dictionary;
		}
		int count = P_1.Count;
		for (int i = 0; i < P_1.Count; i++)
		{
			dictionary[P_1[i]] = new List<BackupData>();
		}
		for (int j = 0; j < P_0.Count; j++)
		{
			int index = j % count;
			dictionary[P_1[index]].Add(P_0[j]);
		}
		return dictionary;
	}

	private async Task _00A0(string P_0, BackupStatus P_1)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return;
		}
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.BeginInvoke(delegate
			{
				_1680(P_0, P_1);
			});
		}
		else
		{
			_1680(P_0, P_1);
		}
	}

	private void _1680(string P_0, BackupStatus P_1)
	{
		if (!this.m__00A0.TryGetValue(P_0, out BackupAssignment value))
		{
			return;
		}
		ListViewItem listViewItem = value.ListViewItem;
		if (listViewItem == null)
		{
			listViewItem = (value.ListViewItem = _2015(P_0));
		}
		if (listViewItem != null)
		{
			switch (P_1)
			{
			case BackupStatus.Done:
				listViewItem.BackColor = System.Drawing.Color.LightGreen;
				listViewItem.ForeColor = System.Drawing.Color.DarkGreen;
				listViewItem.Checked = false;
				break;
			case BackupStatus.Wait:
				listViewItem.BackColor = System.Drawing.Color.LightYellow;
				listViewItem.ForeColor = System.Drawing.Color.DarkGoldenrod;
				listViewItem.Checked = true;
				break;
			case BackupStatus.Running:
				listViewItem.BackColor = System.Drawing.Color.Black;
				listViewItem.ForeColor = System.Drawing.Color.Orange;
				listViewItem.Checked = false;
				break;
			case BackupStatus.Error:
				listViewItem.BackColor = System.Drawing.Color.LightCoral;
				listViewItem.ForeColor = System.Drawing.Color.DarkRed;
				listViewItem.Checked = false;
				break;
			default:
				listViewItem.BackColor = System.Drawing.Color.White;
				listViewItem.ForeColor = System.Drawing.Color.Black;
				break;
			}
			value.Status = P_1;
		}
	}

	private void _00A0(ListViewItem P_0, BackupStatus P_1)
	{
		switch (P_1)
		{
		case BackupStatus.Done:
			P_0.BackColor = System.Drawing.Color.Green;
			P_0.ForeColor = System.Drawing.Color.Black;
			P_0.Checked = false;
			break;
		case BackupStatus.Wait:
			P_0.BackColor = System.Drawing.Color.Yellow;
			P_0.ForeColor = System.Drawing.Color.Black;
			P_0.Checked = true;
			break;
		case BackupStatus.Running:
			P_0.BackColor = System.Drawing.Color.Orange;
			P_0.ForeColor = System.Drawing.Color.Black;
			P_0.Checked = true;
			break;
		case BackupStatus.Error:
			P_0.BackColor = System.Drawing.Color.Red;
			P_0.ForeColor = System.Drawing.Color.Black;
			P_0.Checked = false;
			break;
		default:
			P_0.BackColor = System.Drawing.Color.WhiteSmoke;
			P_0.ForeColor = System.Drawing.Color.Black;
			P_0.Checked = false;
			break;
		}
	}

	private void _2004(bool P_0 = false)
	{
		if (this.m__2002 == null || this.m__2002.IsDisposed)
		{
			return;
		}
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.BeginInvoke(delegate
			{
				_2004(false);
			});
			return;
		}
		this.m__2002.BeginUpdate();
		try
		{
			bool actionToAll = cmSettings.ActionToAll;
			if (!actionToAll)
			{
				foreach (ListViewItem item in this.m__2002.Items)
				{
					if (actionToAll)
					{
						item.Checked = false;
					}
					if (P_0)
					{
						item.BackColor = System.Drawing.Color.White;
						item.ForeColor = System.Drawing.Color.Black;
					}
				}
			}
			global::_1680._2006 deviceUIControl = _DeviceUIControl;
			Label label = this.m__2055;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Total: ");
			defaultInterpolatedStringHandler.AppendFormatted(this.m__2002.Items.Count);
			deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
			_DeviceUIControl._00A0(this.m__2054, "Selected: 0");
			_DeviceUIControl._00A0(this.m__2057, "Done: 0");
		}
		finally
		{
			this.m__2002.EndUpdate();
			this.m__2002.Refresh();
		}
	}

	private async Task _204A(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			_2004(true);
		}
		else
		{
			if (this.m__2002 == null || this.m__2002.Items.Count == 0)
			{
				return;
			}
			try
			{
				this.m__2005 = true;
				if (!cmSettings.ActionToAll)
				{
					_00A0(false, false);
				}
				List<BackupData> list = await _2013(P_0);
				if (list == null)
				{
					return;
				}
				Dictionary<string, BackupStatus> dictionary = list.ToDictionary<BackupData, string, BackupStatus>((BackupData backupData2) => backupData2.filename, (BackupData backupData2) => backupData2.Status, StringComparer.OrdinalIgnoreCase);
				int value = 0;
				int count = dictionary.Count;
				if (this.m__2002.InvokeRequired)
				{
					this.m__2002.Invoke(delegate
					{
						this.m__2002.BeginUpdate();
						int num2 = -1;
						try
						{
							value = this.m__2002.Items.Count;
							foreach (ListViewItem item in this.m__2002.Items)
							{
								if (item.Tag is BackupData backupData2 && dictionary.TryGetValue(backupData2.filename, out var value3))
								{
									_00A0(item, value3);
									if (num2 == -1)
									{
										num2 = item.Index;
									}
								}
							}
						}
						finally
						{
							if (num2 != -1)
							{
								this.m__2002.EnsureVisible(num2);
								this.m__2002.Items[num2].Focused = true;
								this.m__2002.Items[num2].Selected = true;
								this.m__2002.Items[num2].Selected = false;
							}
							this.m__2002.EndUpdate();
						}
					});
				}
				else
				{
					this.m__2002.BeginUpdate();
					int num = -1;
					try
					{
						value = this.m__2002.Items.Count;
						foreach (ListViewItem item2 in this.m__2002.Items)
						{
							if (item2.Tag is BackupData backupData && dictionary.TryGetValue(backupData.filename, out var value2))
							{
								_00A0(item2, value2);
								if (num == -1)
								{
									num = item2.Index;
								}
							}
						}
					}
					finally
					{
						if (num != -1)
						{
							this.m__2002.EnsureVisible(num);
							this.m__2002.Items[num].Focused = true;
							this.m__2002.Items[num].Selected = true;
							this.m__2002.Items[num].Selected = false;
						}
						this.m__2002.EndUpdate();
					}
				}
				global::_1680._2006 deviceUIControl = _DeviceUIControl;
				Label label = this.m__2055;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Total: ");
				defaultInterpolatedStringHandler.AppendFormatted(value);
				deviceUIControl._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_1680._2006 deviceUIControl2 = _DeviceUIControl;
				Label label2 = this.m__2054;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(10, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Selected: ");
				defaultInterpolatedStringHandler.AppendFormatted(count);
				deviceUIControl2._00A0(label2, defaultInterpolatedStringHandler.ToStringAndClear());
				global::_1680._2006 deviceUIControl3 = _DeviceUIControl;
				Label label3 = this.m__2057;
				defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(6, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Done: ");
				defaultInterpolatedStringHandler.AppendFormatted(P_0.RunRRSCompleteCount);
				deviceUIControl3._00A0(label3, defaultInterpolatedStringHandler.ToStringAndClear());
			}
			finally
			{
				this.m__2005 = false;
			}
		}
	}

	private ListViewItem _2015(string P_0)
	{
		foreach (ListViewItem item in this.m__2002.Items)
		{
			if (item.Tag is BackupData backupData && backupData.filename == P_0)
			{
				return item;
			}
		}
		return null;
	}

	private async Task _1680_2006()
	{
		if (this.m__2002.InvokeRequired)
		{
			TaskCompletionSource<bool> taskCompletionSource = new TaskCompletionSource<bool>(TaskCreationOptions.RunContinuationsAsynchronously);
			try
			{
				this.m__2002.BeginInvoke(delegate
				{
					try
					{
						_1680_2007();
						taskCompletionSource.TrySetResult(result: true);
					}
					catch (Exception exception2)
					{
						taskCompletionSource.TrySetException(exception2);
					}
				});
			}
			catch (Exception exception)
			{
				taskCompletionSource.TrySetException(exception);
			}
			await taskCompletionSource.Task;
		}
		else
		{
			_1680_2007();
		}
	}

	private void _1680_2007()
	{
		this.m__2002.BeginUpdate();
		try
		{
			foreach (ListViewItem item in this.m__2002.Items)
			{
				if (item.Tag is BackupData backupData && this.m__00A0.TryGetValue(backupData.filename, out BackupAssignment value))
				{
					_1680(backupData.filename, value.Status);
				}
			}
		}
		finally
		{
			this.m__2002.EndUpdate();
		}
	}

	private async void _2000_2056(object P_0, EventArgs P_1)
	{
		_ = 4;
		try
		{
			this.m__1680_205B.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				System.Windows.Forms.MessageBox.Show("Chưa chọn Device.!");
				return;
			}
			if (list.Count == 1)
			{
				System.Windows.Forms.MessageBox.Show("1 Device thì chia làm gì.?");
				return;
			}
			List<BackupData> list2 = await _1680_2004();
			if (list2 == null || list2.Count == 0)
			{
				if (System.Windows.Forms.MessageBox.Show("Chưa tick RRS nào cả,\nmuốn chọn tất cả không?", "WARNING !!!", MessageBoxButtons.YesNo) != DialogResult.Yes)
				{
					return;
				}
				list2 = await _1680_2005();
			}
			if (list2.Count == 0)
			{
				System.Windows.Forms.MessageBox.Show("Không có item nào. Get backup list đi.!");
				return;
			}
			Dictionary<global::_2006._2048, List<BackupData>> dictionary = _00A0(list2, list);
			foreach (KeyValuePair<global::_2006._2048, List<BackupData>> item in dictionary)
			{
				global::_2006._2048 key = item.Key;
				List<BackupData> value = item.Value;
				foreach (BackupData item2 in value)
				{
					item2.Status = BackupStatus.Wait;
				}
				await _1680(key, value);
			}
			await _204A(global::_00A0._202F.CurrentDevice);
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 2);
			defaultInterpolatedStringHandler.AppendLiteral("Đã phân phối ");
			defaultInterpolatedStringHandler.AppendFormatted(list2.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" items cho ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" devices.");
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Lỗi: " + ex.Message);
		}
		finally
		{
			this.m__1680_205B.Enabled = true;
		}
	}

	private async void _2000_2057(object P_0, EventArgs P_1)
	{
		if (this.m__00A0 == null)
		{
			this.m__00A0 = new AutoRRSConfigs();
		}
		List<global::_2006._2048> list = await _2059();
		if (list == null || list.Count == 0)
		{
			_00A0("Chưa chọn Device nào.", (System.Drawing.Color?)null);
			return;
		}
		try
		{
			this.m__1680_205D.Enabled = false;
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(46, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Đang cập nhật cấu hình AutoRRS cho ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" devices...");
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			await Task.WhenAll(from _2048 in list
				where _2048 != null
				select _00A0(_2048, this.m__00A0));
			global::_2000._2024 obj2 = this;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(42, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Đã cập nhật cấu hình AutoRRS cho ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" devices.");
			obj2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		catch (Exception ex)
		{
			_00A0("Lỗi cập nhật: " + ex.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_205D.Enabled = true;
		}
	}

	private async Task _1680_2008()
	{
		if (File.Exists(AutoRRSConfigsSavePath))
		{
			this.m__00A0 = JsonConvert.DeserializeObject<AutoRRSConfigs>(await File.ReadAllTextAsync(AutoRRSConfigsSavePath));
		}
		if (this.m__00A0 != null)
		{
			Action action = delegate
			{
				this.m__2008.Value = this.m__00A0.MaxQueriesRRS;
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
	}

	private async Task _204B(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			await global::_00A0._2056._2000(delegate
			{
				this.m__2006.Value = this.m__00A0.KeepAppAliveSeconds;
				this.m__200A.Value = this.m__00A0.ScriptTimeLimit;
			}, this);
			AutoRRSConfigs autoRRSConfigs = await _2010(P_0);
			if (autoRRSConfigs == null)
			{
				return;
			}
			AutoRRSConfigs autoRRSConfigs2 = autoRRSConfigs;
			if (autoRRSConfigs2 != null)
			{
				await global::_00A0._2056._2000(delegate
				{
					this.m__2006.Value = autoRRSConfigs2.KeepAppAliveSeconds;
					this.m__200A.Value = autoRRSConfigs2.ScriptTimeLimit;
				}, this);
			}
		}
		catch (Exception ex)
		{
			_00A0("Exceptin: " + ex.Message);
		}
	}

	private async void _1680_2009()
	{
		if (!DeviceCheckedChange && this.m__00A0 != null)
		{
			string contents = JsonConvert.SerializeObject(this.m__00A0, Newtonsoft.Json.Formatting.Indented);
			await File.WriteAllTextAsync(AutoRRSConfigsSavePath, contents);
		}
	}

	private static List<BackupData> _1680(List<ListViewItem> P_0)
	{
		List<BackupData> list = new List<BackupData>();
		foreach (ListViewItem item in P_0)
		{
			DateTime result;
			DateTime result2;
			int result3;
			if (item.Tag is BackupData backupData && backupData != null)
			{
				list.Add(backupData);
			}
			else if (DateTime.TryParse(item.SubItems["col_RRSDateCreate"]?.Text, out result) && DateTime.TryParse(item.SubItems["col_RRSDateModify"]?.Text, out result2) && int.TryParse(item.SubItems["col_RRSRun"]?.Text, out result3))
			{
				list.Add(new BackupData
				{
					timecreate = result,
					timemod = result2,
					runtime = result3,
					appID = (item.SubItems["col_RRSPackages"]?.Text ?? ""),
					comment = (item.SubItems["col_RRSComment"]?.Text ?? ""),
					country = (item.SubItems["col_RRSCountry"]?.Text ?? ""),
					filename = (item.SubItems["col_RRSFilename"]?.Text ?? "")
				});
			}
		}
		return list;
	}

	private async Task<bool> _204C(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return false;
		}
		List<ListViewItem> list = await Task.Run(() => this.m__2002.InvokeRequired ? this.m__2002.Invoke(() => (from ListViewItem listViewItem in this.m__2002.Items
			where listViewItem.Checked
			select listViewItem).ToList()) : (from ListViewItem listViewItem in this.m__2002.Items
			where listViewItem.Checked
			select listViewItem).ToList());
		if (list.Count == 0)
		{
			return false;
		}
		List<BackupData> list2 = _1680(list);
		if (list2 == null)
		{
			return false;
		}
		List<BackupData> list3 = (this.m__00A0.RandomRRS ? list2.OrderBy((BackupData backupData) => Random.Shared.Next()).ToList() : list2.OrderBy((BackupData backupData) => backupData.timecreate).ToList());
		await _1680(P_0, list3);
		return list3.Count > 0;
	}

	private BackupData _1680_200A()
	{
		BackupData backupData = new BackupData();
		Action action = delegate
		{
			_2000_2054 obj = new _2000_2054();
			if (this.m__2002.CheckedItems.Count != 1)
			{
				_00A0("Tick 1 file RRS thôi.!", (System.Drawing.Color?)null);
			}
			else
			{
				obj._00A0 = this.m__2002.CheckedItems[0];
				if (obj._00A0 != null && this._00A0 != null)
				{
					foreach (ListViewItem item in this.m__2002.Items)
					{
						item.BackColor = System.Drawing.Color.White;
						item.Selected = false;
					}
					if (obj._00A0.Tag is BackupData backupData2)
					{
						backupData = backupData2;
					}
					else
					{
						backupData = this._00A0.FirstOrDefault(obj._00A0);
					}
					if (backupData != null)
					{
						obj._00A0.BackColor = System.Drawing.Color.LimeGreen;
						this.m__2002.Focus();
						this.m__2002.Update();
					}
				}
			}
		};
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.Invoke(action);
		}
		else
		{
			action();
		}
		return backupData;
	}

	private void ResetComboBoxFilterRRS(List<BackupData> newList)
	{
		if (newList != null && newList.Count > 0)
		{
			this.m__2004 = true;
			List<string> list = (from P_0 in (from P_0 in newList
					where !string.IsNullOrEmpty(P_0.appID)
					select P_0.appID).Distinct()
				orderby P_0 descending
				select P_0).ToList();
			_00A0(list);
			List<string> list2 = (from P_0 in (from P_0 in newList.Select((BackupData P_0) => P_0.timecreate.Date).Distinct()
					orderby P_0 descending
					select P_0).ToList()
				select P_0.ToString("dd/MM/yyyy")).ToList();
			_1680(list2);
		}
	}

	private async void _2000_2058(object P_0, EventArgs P_1)
	{
		if (string.IsNullOrEmpty(cmSettings.DefaultRRSFolder))
		{
			_1680_202B();
		}
		_2001();
		bool rRSInLocalPC = this.m__00A0.RRSInLocalPC;
		string defaultRRSFolder = cmSettings.DefaultRRSFolder;
		bool flag = Directory.Exists(defaultRRSFolder);
		CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(45.0));
		CancellationToken token = cancellationTokenSource.Token;
		if (rRSInLocalPC && flag)
		{
			try
			{
				new List<BackupData>();
				string text = string.Empty;
				string text2 = global::_1680._2022._00A0("* iOS = 0\n* Android = 1\n\nLet null if wanna get all.", "Device Type");
				List<BackupData> list;
				if (!string.IsNullOrEmpty(text2) && (text2.Equals("0") || text2.Equals("1")))
				{
					text = (text2.Equals("0") ? "iOS" : "Android");
					list = await _00A0(text2.Equals("0"), this.m__00A0.MaxQueriesRRS);
				}
				else
				{
					list = await _00A0(this.m__00A0.MaxQueriesRRS);
				}
				bool flag2 = false;
				if (list.Count == 0)
				{
					flag2 = true;
					list = await global::_1680._204A._00A0(defaultRRSFolder, text, token);
				}
				if (list != null && list.Count > 0)
				{
					await _00A0(list, token);
					if (flag2)
					{
						await _1680(list);
					}
					else
					{
						ResetComboBoxFilterRRS(list);
					}
					if (this.m__00A0 != null)
					{
						List<string> list2 = (from result2 in (from text3 in list.Where((BackupData backupData) => !string.IsNullOrEmpty(backupData.appID)).SelectMany((BackupData backupData) => backupData.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries))
								select text3.Trim()).Distinct()
							orderby result2
							select result2).ToList();
						if (list2 != null && list2.Count > 0)
						{
							this.m__00A0._00A0(list2);
						}
					}
				}
				else
				{
					_00A0("Have no any backup file.", (System.Drawing.Color?)null);
				}
				return;
			}
			catch (Exception ex)
			{
				_00A0("Get Backup: " + ex.Message, (System.Drawing.Color?)null);
				return;
			}
		}
		List<global::_2006._2048> list3 = await _2059();
		if (list3 == null || list3.Count <= 0)
		{
			return;
		}
		if (list3.Count != 1 && rRSInLocalPC)
		{
			new List<BackupData>();
			string text = string.Empty;
			string value = global::_1680._2022._00A0("iOS = 1\nAndroid=1\nLet null if wanna get all.", "Device Type");
			List<BackupData> list;
			if (!string.IsNullOrEmpty(value) && bool.TryParse(value, out var result))
			{
				text = (result ? "iOS" : "Android");
				list = await _00A0(result, 100);
			}
			else
			{
				list = await _00A0(500);
			}
			if (list == null)
			{
				list = await global::_1680._204A._00A0(defaultRRSFolder, text, cancellationTokenSource.Token);
			}
			if (list != null && list.Count > 0)
			{
				await _00A0(list, cancellationTokenSource.Token);
				ResetComboBoxFilterRRS(list);
			}
			if (this.m__00A0 != null)
			{
				List<string> list4 = (from result2 in (from text3 in list.Where((BackupData backupData) => !string.IsNullOrEmpty(backupData.appID)).SelectMany((BackupData backupData) => backupData.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries))
						select text3.Trim()).Distinct()
					orderby result2
					select result2).ToList();
				if (list4 != null && list4.Count > 0)
				{
					this.m__00A0._00A0(list4);
				}
			}
		}
		else
		{
			if (list3.Count != 1)
			{
				return;
			}
			global::_2006._2048 _2048 = list3[0];
			DG_UI_Manager._00A0(_2048.Address, "[RRS] getting...");
			if (_2048 != null && !string.IsNullOrEmpty(_2048.Address))
			{
				string model = _2048.Model;
				if (!string.IsNullOrEmpty(model) && model.Contains("iPhone"))
				{
					await _iOSFunctions._2001(_2048, token);
					return;
				}
				List<BackupData> list = await _00A0(false, 100);
				if (list == null)
				{
					list = await global::_1680._204A._00A0(defaultRRSFolder, "Android", cancellationTokenSource.Token);
				}
				if (list != null && list.Count > 0)
				{
					await _00A0(list, cancellationTokenSource.Token);
					ResetComboBoxFilterRRS(list);
				}
			}
			else
			{
				_00A0("Lỗi không biết.!!", (System.Drawing.Color?)null);
			}
		}
	}

	private async void _2000_2059(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		if (_2048 == null)
		{
			_00A0("Chưa chọn Device hoặc File RRS không đúng.!", (System.Drawing.Color?)null);
			return;
		}
		try
		{
			BackupData backupData = await Task.Run(() => _1680_200A());
			if (backupData == null)
			{
				List<ListViewItem> list2 = global::_00A0._2056._00A0(this.m__2002);
				if (list2 != null)
				{
					if (list2.Count != 1)
					{
						System.Windows.Forms.MessageBox.Show("Tick 1 file thôi.", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
						return;
					}
					ListViewItem listViewItem = list2[0];
					if (listViewItem.Tag is BackupData backupData2)
					{
						backupData = backupData2;
					}
					else
					{
						string text = listViewItem.SubItems[1].Text;
						string text2 = listViewItem.SubItems[2].Text;
						if (!DateTime.TryParseExact(text, "dd/MM/yyyy HH:mm:ss", CultureInfo.InvariantCulture, DateTimeStyles.None, out var result))
						{
							result = DateTime.Now;
						}
						if (!DateTime.TryParseExact(text2, "dd/MM/yyyy HH:mm:ss", CultureInfo.InvariantCulture, DateTimeStyles.None, out var result2))
						{
							result2 = DateTime.Now;
						}
						string text3 = listViewItem.SubItems[7].Text;
						backupData = new BackupData
						{
							iOSType = text3.Contains(".plist"),
							timecreate = result,
							timemod = result2,
							runtime = Convert.ToInt32(listViewItem.SubItems[3].Text),
							appID = listViewItem.SubItems[4].Text,
							comment = listViewItem.SubItems[5].Text,
							country = listViewItem.SubItems[6].Text,
							filename = text3
						};
					}
				}
			}
			if (backupData == null || string.IsNullOrEmpty(backupData.filename))
			{
				_00A0("Chưa tick file RRS hợp lệ!", (System.Drawing.Color?)null);
				return;
			}
			if (_2048.Model.Contains("iPhone") && !backupData.iOSType)
			{
				DG_UI_Manager._00A0(_2048.Address, "Không thể sử dụng RRS Android cho iOS !");
				return;
			}
			Progress<string> progress = new Progress<string>(delegate(string text5)
			{
				DG_UI_Manager._00A0(_2048.Address, text5);
			});
			string text4 = this._2035 + "." + _2048.Address;
			global::_1680._2028._00A0(text4);
			if (_2048.Model.Contains("iPhone"))
			{
				if (!(await _iOSFunctions._00A0(_2048, backupData.appID, "", false, false, true, default(CancellationToken), progress)))
				{
					DG_UI_Manager._00A0(_2048.Address, "[Restore] Cannot restore because Wipe error.!");
					return;
				}
			}
			else
			{
				List<AppDetail> list3 = (from text5 in backupData.appID.Split(';', StringSplitOptions.RemoveEmptyEntries)
					select new AppDetail
					{
						AppID = "",
						AppName = text5.Trim().Replace("\r", "")
					}).ToList();
				if (!(await _ADBFunctions._00A0(_2048.Address, list3, default(CancellationToken), progress)))
				{
					DG_UI_Manager._00A0(_2048.Address, "[Restore] Cannot restore because Wipe error.!");
					return;
				}
			}
			AutoRRSConfigs autoRRSConfigs = (await _2010(_2048)) ?? new AutoRRSConfigs();
			int num = (int)oSettings.RRSTimeOut;
			string filesize = backupData.filesize;
			if (!string.IsNullOrEmpty(filesize) && Convert.ToDouble(filesize) > 0.0 && autoRRSConfigs.RRSInLocalPC && global::_1680._204A._2002(_2048.Address))
			{
				await global::_1680._2028._00A0(_2048, text4, async delegate(CancellationToken cancellationToken)
				{
					await _00A0(backupData.filename, BackupStatus.Wait);
					bool flag = false;
					string folderpath = backupData.folderpath;
					string filename = backupData.filename;
					string remoteDirectory = await _iOSFunctions._00A0(_2048, cancellationToken);
					string text5 = Path.Combine(folderpath, filename);
					global::_00A0._206F._00A0(text5);
					bool flag2 = !string.IsNullOrEmpty(await CustomFileTransfer.UploadMultipleFilesAsync(_2048.Address, new List<string>(3)
					{
						text5,
						text5.Replace(".plist", ".tar.gz"),
						text5.Replace(".plist", ".tgz")
					}, remoteDirectory, desisRootfs: false, progress, cancellationToken));
					DG_UI_Manager._00A0(_2048.Address, "[Upload] " + (flag2 ? ("Done, start restore " + filename + "...") : "failed, cannot restore."));
					if (flag2)
					{
						flag = await _iOSFunctions._2001(_2048, backupData.filename, cancellationToken, progress);
						if (flag)
						{
							await _iOSFunctions._00A0(_2048, new List<BackupData>(1) { backupData }, cancellationToken);
							await _2000(_2048, filename);
						}
					}
					BackupStatus backupStatus = (flag ? BackupStatus.Running : BackupStatus.Error);
					await _00A0(backupData.filename, backupStatus);
					await _00A0(_2048, flag ? backupData.comment : "");
					string text6 = (flag ? "done" : "failed");
					System.Drawing.Color value = (flag ? System.Drawing.Color.DarkGreen : System.Drawing.Color.DarkRed);
					DG_UI_Manager._00A0(_2048.Address, "[Restore] " + text6 + " " + backupData.comment, value, null);
				}, num);
			}
			else
			{
				global::_1680._2028._00A0(_2048, text4, async delegate(CancellationToken cancellationToken)
				{
					DG_UI_Manager._00A0(_2048.Address, "Starting restore rrs " + backupData.comment + "...");
					bool flag = ((!_2048.Model.Contains("iPhone")) ? (await _ADBFunctions._00A0(_2048, backupData, cancellationToken, progress)) : (await _iOSFunctions._2001(_2048, backupData.filename, cancellationToken, progress)));
					await _2000(_2048, backupData.filename);
					await _00A0(_2048, flag ? backupData.comment : "");
					string text5 = (flag ? "done" : "failed");
					DG_UI_Manager._00A0(_2048.Address, "Restore " + text5 + " " + backupData.comment);
				}, num);
			}
		}
		catch (Exception ex)
		{
			DG_UI_Manager._00A0(_2048.Address, "[Restore] Error: " + ex.Message);
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(21, 1);
			defaultInterpolatedStringHandler.AppendLiteral("[Restore] Exception: ");
			defaultInterpolatedStringHandler.AppendFormatted(ex);
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear());
		}
	}

	private async void _2000_205A(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2025.Enabled = false;
			if (this.m__00A0.AskWhenRemove && System.Windows.Forms.MessageBox.Show("Thao tác Xóa sẽ không thể khôi phục.\nHãy chắc chắn bạn đã hiểu, và chọn chính xác item cần xóa.!", "NOTICE", MessageBoxButtons.OKCancel) == DialogResult.Cancel)
			{
				return;
			}
			if (this.m__00A0.RRSInLocalPC)
			{
				List<ListViewItem> list = global::_00A0._2056._00A0(this.m__2002);
				if (list == null || list.Count == 0)
				{
					return;
				}
				foreach (ListViewItem item in list)
				{
					object tag = item.Tag;
					if (!(tag is BackupData backupData) || backupData == null)
					{
						continue;
					}
					this.m__2002.Items.Remove(item);
					string filename = backupData.filename;
					string folderpath = backupData.folderpath;
					await _2012(filename);
					string path = Path.Combine(folderpath, filename);
					string path2 = (backupData.iOSType ? Path.Combine(folderpath, filename.Replace(".plist", ".tar.gz")) : Path.Combine(folderpath, filename.Replace(".json", ".wbk")));
					string text = string.Empty;
					if (backupData.iOSType)
					{
						text = Path.Combine(folderpath, filename.Replace(".plist", ".tgz"));
					}
					await Task.Run(delegate
					{
						if (File.Exists(path))
						{
							File.Delete(path);
						}
					});
					await Task.Run(delegate
					{
						if (File.Exists(path2))
						{
							File.Delete(path2);
						}
						if (!string.IsNullOrEmpty(text) && File.Exists(text))
						{
							File.Delete(text);
						}
					});
				}
				return;
			}
			List<global::_2006._2048> list2 = await _2059();
			if (list2.Count != 1)
			{
				_00A0((list2.Count == 0) ? "Chưa chọn Device hoặc File RRS không đúng.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
				return;
			}
			global::_2006._2048 _2048 = list2[0];
			bool flag = _2048 != null;
			if (flag)
			{
				flag = await _204C(_2048);
			}
			if (!flag)
			{
				return;
			}
			List<BackupData> list3 = await _2013(_2048);
			if (list3 == null || list3.Count <= 0)
			{
				return;
			}
			string text2 = this._2033 + "." + _2048.Address;
			global::_1680._2028._00A0(_2048, text2, async delegate(CancellationToken cancellationToken)
			{
				if ((_2048.Model ?? string.Empty).Contains("iPhone"))
				{
					await _iOSFunctions._00A0(_2048, list3, cancellationToken);
				}
				else
				{
					_KidsUtilities._MainInterfaceUpdate = this;
					await _KidsUtilities._00A0(list3, cancellationToken);
				}
			}, 30);
		}
		catch (Exception ex)
		{
			_00A0("Lỗi khi xoá RRS: " + ex.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__2025.Enabled = true;
		}
	}

	private async void _2000_205B(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2059();
		if (list.Count != 1)
		{
			_00A0((list.Count == 0) ? "Chưa chọn Device.!" : "Bạn chọn quá nhiều thiết bị!", (System.Drawing.Color?)null);
			return;
		}
		global::_2006._2048 _2048 = list[0];
		if (_2048._2003())
		{
			DG_UI_Manager._00A0(_2048.Address, "Device busy.!");
			return;
		}
		BackupData backupData = await Task.Run(() => _1680_200A());
		if (backupData == null)
		{
			try
			{
				List<ListViewItem> list2 = global::_00A0._2056._00A0(this.m__2002);
				if (list2 != null)
				{
					if (list2.Count != 1)
					{
						System.Windows.Forms.MessageBox.Show("Tick 1 file thôi.", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
						return;
					}
					ListViewItem listViewItem = list2[0];
					if (listViewItem.Tag is BackupData backupData2)
					{
						backupData = backupData2;
					}
					else
					{
						string text = listViewItem.SubItems[1].Text;
						string text2 = listViewItem.SubItems[2].Text;
						string text3 = listViewItem.SubItems[7].Text;
						backupData = new BackupData
						{
							iOSType = text3.Contains(".plist"),
							timecreate = DateTime.ParseExact(text, "dd/MM/yyyy HH:mm:ss", CultureInfo.InvariantCulture),
							timemod = DateTime.ParseExact(text2, "dd/MM/yyyy HH:mm:ss", CultureInfo.InvariantCulture),
							runtime = Convert.ToInt32(listViewItem.SubItems[3].Text),
							appID = listViewItem.SubItems[4].Text,
							comment = listViewItem.SubItems[5].Text,
							country = listViewItem.SubItems[6].Text,
							filename = text3
						};
					}
				}
			}
			catch
			{
			}
		}
		if (backupData == null || string.IsNullOrEmpty(backupData.filename))
		{
			_00A0("Chưa tick file RRS hợp lệ!", (System.Drawing.Color?)null);
		}
		else
		{
			if (global::_1680._204A._00A0("Lưu RRS với comment là: " + this.m__2054 + " ?", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OKCancel) != DialogResult.OK || _2048 == null)
			{
				return;
			}
			DialogResult dialogResult = global::_1680._204A._00A0("( YES ) => Chỉ lưu Comment?\n\n( NO ) => Backup thêm Data mới.", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.YesNo);
			bool flag = dialogResult == DialogResult.Yes;
			string text4 = this._2032 + "." + _2048.Address;
			int num = (int)oSettings.RRSTimeOut;
			global::_1680._2028._00A0(text4);
			_2000_2059 CS_0024_003C_003E8__locals0;
			global::_1680._2028._00A0(_2048, text4, async delegate(CancellationToken cancellationToken)
			{
				Progress<string> progress = new Progress<string>(CS_0024_003C_003E8__locals0._00A0);
				string text5 = this.m__2054 ?? "";
				BackupData backupData3 = backupData;
				if (_2048._DeviceProxy != null)
				{
					string country = _2048._DeviceProxy.Country;
					backupData3.country = country;
				}
				backupData3.comment = text5;
				string filename = backupData3.filename;
				DateTime now = DateTime.Now;
				now.ToString("dd/MM/yyyy HH:mm:ss");
				backupData3.timemod = now;
				int num2 = ++backupData3.runtime;
				string model = _2048.Model;
				DateTime timecreate = backupData3.timecreate;
				string defaultRRSFolder = cmSettings.DefaultRRSFolder;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
				defaultInterpolatedStringHandler.AppendFormatted(timecreate, "yyyy");
				defaultInterpolatedStringHandler.AppendLiteral("_");
				defaultInterpolatedStringHandler.AppendFormatted(timecreate, "MM");
				string text6 = (backupData3.folderpath = Path.Combine(defaultRRSFolder, defaultInterpolatedStringHandler.ToStringAndClear()));
				global::_00A0._206F._00A0(Path.Combine(text6, filename), text5, now, num2);
				if (flag)
				{
					await _00A0(new List<BackupData>(1) { backupData3 });
					await _00A0(backupData.filename, BackupStatus.Done);
					DG_UI_Manager._00A0(_2048.Address, "[Save] comment saved.");
				}
				else
				{
					bool flag2;
					if (model.Contains("iPhone"))
					{
						backupData3.iOSType = true;
						flag2 = await _iOSFunctions._00A0(_2048, backupData3, cancellationToken, progress);
					}
					else
					{
						backupData3.iOSType = false;
						flag2 = await _ADBFunctions._00A0(_2048.Address, text6, backupData3, cancellationToken, progress);
					}
					if (flag2 && backupData3.iOSType)
					{
						backupData3.oldDIR = backupData3.folderpath;
						_00A0(_2048.Address, null, global::_00A0._2004._00A0, filename);
					}
					BackupStatus backupStatus = (flag2 ? BackupStatus.Done : BackupStatus.Error);
					await _00A0(backupData.filename, backupStatus);
				}
				try
				{
					global::_1680._204A._00A0(backupData3);
					_1680(backupData3);
				}
				catch (Exception ex)
				{
					_00A0("Exception: " + ex.Message, (System.Drawing.Color?)null);
				}
			}, num);
		}
	}

	private void _2000_205C(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		try
		{
			decimal value = this.m__2008.Value;
			this.m__00A0.MaxQueriesRRS = (int)value;
			_1680_2009();
		}
		catch
		{
		}
	}

	private async void _2000_205D(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		int keepAppAliveSeconds = (int)this.m__2006.Value;
		global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
		if (currentDevice != null)
		{
			AutoRRSConfigs autoRRSConfigs = await _2010(currentDevice);
			if (autoRRSConfigs != null)
			{
				autoRRSConfigs.KeepAppAliveSeconds = keepAppAliveSeconds;
				await _00A0(currentDevice, autoRRSConfigs);
			}
		}
		else
		{
			this.m__00A0.KeepAppAliveSeconds = keepAppAliveSeconds;
			_1680_2009();
		}
	}

	private async void _2000_205E(object P_0, EventArgs P_1)
	{
		if (DeviceCheckedChange)
		{
			return;
		}
		int scriptTimeLimit = (int)this.m__200A.Value;
		global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
		if (currentDevice != null)
		{
			AutoRRSConfigs autoRRSConfigs = await _2010(currentDevice);
			if (autoRRSConfigs != null)
			{
				autoRRSConfigs.ScriptTimeLimit = scriptTimeLimit;
				await _00A0(currentDevice, autoRRSConfigs);
			}
		}
		else
		{
			this.m__00A0.ScriptTimeLimit = scriptTimeLimit;
			_1680_2009();
		}
	}

	private void _2000_205F(object P_0, EventArgs P_1)
	{
		this.m__2004 = false;
	}

	private void _2000_2060(object P_0, EventArgs P_1)
	{
		this.m__2004 = false;
	}

	private async void _2000_2061(object P_0, EventArgs P_1)
	{
		if (this.m__2015.SelectedItem != null && !this.m__2004)
		{
			string text = this.m__2015.SelectedItem.ToString() ?? string.Empty;
			string text2 = this.m__2022.SelectedItem.ToString() ?? string.Empty;
			await _1680(text, text2, "");
		}
	}

	private async void _2000_2062(object P_0, EventArgs P_1)
	{
		if (this.m__2022.SelectedItem != null && !this.m__2004)
		{
			string text = this.m__2015.SelectedItem.ToString() ?? string.Empty;
			string text2 = this.m__2022.SelectedItem.ToString() ?? string.Empty;
			await _1680(text, text2, "");
		}
	}

	private async Task _1680_200B()
	{
		List<global::_2006._2048> list = await _2059();
		if (list == null || list.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return;
		}
		if (!cmSettings.ActionToAll && list.Count > 1)
		{
			System.Windows.Forms.MessageBox.Show("Không tích \"Thao tác hàng loạt\", \nthao tác này không hợp lệ vì chọn quá nhiều Devices.", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OK);
			return;
		}
		bool flag = true;
		string text = this.m__2057.Text;
		if (text.Equals("STOP"))
		{
			try
			{
				foreach (global::_2006._2048 item in list)
				{
					if (item.Status == global::_1680._205B._2001)
					{
						DG_UI_Manager._00A0(item.Address, "[AutoRRS] paused.");
						global::_00A0._2035._00A0(item, global::_1680._205B._2004);
						item._00A0();
					}
				}
				return;
			}
			catch (Exception ex)
			{
				_00A0("Button RRS click: " + ex.Message);
				return;
			}
			finally
			{
				_2001(false);
				_00A0("All AutoRRS tasks paused!");
			}
		}
		Dictionary<global::_2006._2048, List<BackupData>> dictionary = new Dictionary<global::_2006._2048, List<BackupData>>();
		if (this.m__00A0.RRSInLocalPC)
		{
			_00A0("[AutoRRS] Selecting RRS...", (System.Drawing.Color?)null);
			List<BackupData> list2 = await _1680_2004();
			if (list2 == null || list2.Count == 0)
			{
				_00A0("Hãy chọn vào các RRS cần chạy.!", (System.Drawing.Color?)null);
				return;
			}
			if (flag)
			{
				dictionary = _00A0(list2, list);
			}
			else
			{
				dictionary.TryAdd(list[0], list2);
			}
		}
		foreach (global::_2006._2048 item2 in list.Where((global::_2006._2048 P_0) => P_0 != null))
		{
			try
			{
				if (item2.Status != global::_1680._205B._1680)
				{
					DG_UI_Manager._00A0(item2.Address, "[AutoRRS] I'm busy.!");
					continue;
				}
				DG_UI_Manager._00A0(item2.Address, "[AutoRRS] Checking status...");
				if (text.Equals("RESUME"))
				{
					DG_UI_Manager._00A0(item2.Address, "[AutoRRS] resuming...");
					global::_00A0._2035._00A0(item2, global::_1680._205B._2001);
					item2._1680();
					continue;
				}
				DataGridViewRow dataGridViewRow = _200B(item2.Address);
				_00A0(dataGridViewRow, true);
				item2.AutoReconnect = true;
				item2.CheckCount = 0;
				global::_1680._2029._00A0(Global_TaskKey_AutoLead + "-" + item2.Address);
				DG_UI_Manager._00A0(item2.Address, "[AutoRRS] Prepare from RRS list...");
				if (dictionary != null && dictionary.TryGetValue(item2, out List<BackupData> value))
				{
					global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
					string address = item2.Address;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(27, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[AutoRRS] Assigned ");
					defaultInterpolatedStringHandler.AppendFormatted(value.Count);
					defaultInterpolatedStringHandler.AppendLiteral(" to run.");
					dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
					await _1680(item2, value);
					goto IL_065d;
				}
				if (await _204C(item2))
				{
					goto IL_065d;
				}
				DG_UI_Manager._00A0(item2.Address, "[AutoRRS] ❌ No RRS items selected.");
				goto end_IL_0331;
				IL_065d:
				Func<CancellationToken, Task> func = async delegate(CancellationToken P_0)
				{
					Progress<string> progress = new Progress<string>(delegate(string text2)
					{
						DG_UI_Manager._00A0(item2.Address, text2);
					});
					global::_00A0._202E obj = new global::_00A0._202E(item2, this, progress);
					obj._00A0(delegate(string text2, BackupStatus backupStatus)
					{
						global::_2000._2024 _20242 = this;
						if (this.m__2002.InvokeRequired)
						{
							this.m__2002.BeginInvoke(delegate
							{
								ListViewItem listViewItem2 = _20242._2015(text2);
								if (listViewItem2 != null)
								{
									_20242._00A0(listViewItem2, backupStatus);
								}
							});
						}
						else
						{
							ListViewItem listViewItem = _2015(text2);
							if (listViewItem != null)
							{
								_00A0(listViewItem, backupStatus);
							}
						}
					});
					obj._00A0(delegate(global::_2006._2048 _2048)
					{
						_2049(_2048);
					});
					await obj._1680(P_0);
				};
				global::_1680._2029._00A0(Global_TaskKey_AutoRRS + "-" + item2.Address, func);
				end_IL_0331:;
			}
			catch (Exception ex2)
			{
				_00A0("Failed to start task for device: " + ex2.Message);
			}
		}
		_00A0("All AutoRRS tasks started.", (System.Drawing.Color?)null);
	}

	private async void _2000_2063(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2057.Enabled = false;
			_1680_1680();
			await _1680_200B();
			_00A0("🎉 All AutoRRS tasks completed!");
		}
		catch (Exception ex)
		{
			_00A0("💥 Critical error in AutoRRS: " + ex.Message);
		}
		finally
		{
			this.m__2057.Enabled = true;
		}
	}

	private async void _2000_2064(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__2056.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			if (list.Count > 1)
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(47, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Xác nhận thao tác Reset Auto RRS hàng loạt? (x");
				defaultInterpolatedStringHandler.AppendFormatted(list.Count);
				defaultInterpolatedStringHandler.AppendLiteral(")");
				if (System.Windows.Forms.MessageBox.Show(defaultInterpolatedStringHandler.ToStringAndClear(), System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel) != DialogResult.OK)
				{
					return;
				}
			}
			_00A0("Đang hủy các task AutoRRS...", (System.Drawing.Color?)null);
			await Task.WhenAll(from _2048 in list
				where _2048 != null
				select global::_1680._2029._00A0(Global_TaskKey_AutoRRS + "-" + _2048.Address, 3000));
			foreach (global::_2006._2048 item in list)
			{
				DG_UI_Manager._00A0(item.Address, "AutoRRS stopped", System.Drawing.Color.DarkRed, null);
				DG_UI_Manager._1680(item.Address, "");
			}
			_00A0("All AutoRRS tasks reset", (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2056.Enabled = true;
		}
	}

	private async Task<global::_2006._2048> _1680_2010()
	{
		List<global::_2006._2048> list = await _2059();
		if (list == null || list.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return null;
		}
		if (list.Count != 1)
		{
			return null;
		}
		return list[0];
	}

	private async void _1680_2011()
	{
		_ = 4;
		try
		{
			global::_2013._202C peopleRepo = global::_00A0._204C.PeopleRepo;
			if (peopleRepo != null && !(await peopleRepo._2004("US")))
			{
				string path = Path.Combine(Kids_DataDir, "TxtConfigs", "Lastname.txt");
				string path2 = Path.Combine(Kids_DataDir, "TxtConfigs", "Firstname.txt");
				if (File.Exists(path) && File.Exists(path2))
				{
					string[] source = await File.ReadAllLinesAsync(path);
					string[] source2 = await File.ReadAllLinesAsync(path2);
					await peopleRepo._00A0("US", source2.ToList());
					await peopleRepo._1680("US", source.ToList());
				}
			}
		}
		catch
		{
		}
	}

	public async Task<string> _2000(string P_0 = "US")
	{
		try
		{
			if (global::_00A0._204C.PeopleRepo == null)
			{
				return string.Empty;
			}
			return (await global::_00A0._204C.PeopleRepo._2002(P_0)) ?? string.Empty;
		}
		catch (Exception)
		{
			return string.Empty;
		}
	}

	public async Task<string> _2001(string P_0 = "US")
	{
		try
		{
			if (global::_00A0._204C.PeopleRepo == null)
			{
				return string.Empty;
			}
			return (await global::_00A0._204C.PeopleRepo._2003(P_0)) ?? string.Empty;
		}
		catch (Exception)
		{
			return string.Empty;
		}
	}

	private async void _2000_206A(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__206E.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				string text = this.m__2033.Text;
				if (!string.IsNullOrEmpty(text) && text.StartsWith("http"))
				{
					_KidsUtilities._MainInterfaceUpdate = this;
					await _KidsUtilities._00A0(_2048, text);
				}
			}
		}
		catch
		{
		}
		finally
		{
			this.m__206E.Enabled = true;
		}
	}

	private async void _2000_206B(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_2048.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Please tick a device.", (System.Drawing.Color?)null);
				return;
			}
			string defaultVideoPath = cmSettings.DefaultVideoPath;
			string text = this.m__202B.Text;
			string text2 = Path.Combine(defaultVideoPath, text);
			if (string.IsNullOrEmpty(text2) || !File.Exists(text2))
			{
				_00A0("Please choose a video mov.", (System.Drawing.Color?)null);
				return;
			}
			string address = _2048.Address;
			Func<CancellationToken, Task> func = async delegate(CancellationToken cancellationToken)
			{
				Progress<string> textProgress = new Progress<string>(delegate(string text4)
				{
					DG_UI_Manager._00A0(address, text4);
				});
				string remoteDirectory = await _iOSFunctions._1680(_2048, true, cancellationToken);
				string text3 = await CustomFileTransfer.UploadMultipleFilesAsync(address, new List<string>(1) { text2 }, remoteDirectory, desisRootfs: true, textProgress, cancellationToken);
				bool flag = !string.IsNullOrEmpty(text3);
				DG_UI_Manager._00A0(address, "[Upload] " + (flag ? ("Start config: " + text + "...") : "failed, cannot setup."));
				if (flag)
				{
					string fileName = Path.GetFileName(text2);
					await CustomFileTransfer.DeleteFileOnDeviceAsync(address, text3 + "/temp.mov", null, cancellationToken);
					await CustomFileTransfer.RenameFilesOnDeviceAsync(address, text3 + "/" + fileName, "temp.mov", null, cancellationToken);
				}
				await _iOSFunctions._2001(_2048, flag);
			};
			global::_1680._2029._00A0("VCAM-" + address, func);
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2048.Enabled = true;
		}
	}

	private void _2000_206C(object P_0, EventArgs P_1)
	{
		string text = this.m__202B.Text;
		this.m__1680_2048.Enabled = !string.IsNullOrEmpty(text);
	}

	private void _2000_206D(object P_0, EventArgs P_1)
	{
		try
		{
			string defaultVideoPath = cmSettings.DefaultVideoPath;
			if (string.IsNullOrEmpty(defaultVideoPath))
			{
				using FolderBrowserDialog folderBrowserDialog = new FolderBrowserDialog();
				folderBrowserDialog.SelectedPath = Kids_DataDir;
				if (folderBrowserDialog.ShowDialog(this) != DialogResult.OK || string.IsNullOrWhiteSpace(folderBrowserDialog.SelectedPath))
				{
					_00A0("Operate cancelled.", (System.Drawing.Color?)null);
					return;
				}
				cmSettings.DefaultVideoPath = folderBrowserDialog.SelectedPath;
				_202C();
				defaultVideoPath = cmSettings.DefaultVideoPath;
			}
			if (Directory.Exists(defaultVideoPath))
			{
				FileInfo[] files = new DirectoryInfo(defaultVideoPath).GetFiles("*.mov");
				List<string> list = new List<string>();
				FileInfo[] array = files;
				foreach (FileInfo fileInfo in array)
				{
					list.Add(fileInfo.Name);
				}
				if (list.Count == 0)
				{
					System.Windows.Forms.MessageBox.Show("Chỉ chấn nhận định dạng .mov !");
					return;
				}
				list = list.Distinct().ToList();
				List<string> list2 = list.OrderBy((string result) => result).ToList();
				if (list2 != null && list2.Count > 0)
				{
					this.m__202B.DataSource = null;
					this.m__202B.DataSource = list2;
					global::_00A0._2056._00A0(this.m__202B);
				}
			}
			else
			{
				_00A0("Deb Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error: " + ex.Message);
		}
	}

	private async void _2000_206E(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205A.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			string text = this.m__202A.Text;
			if (!string.IsNullOrEmpty(text))
			{
				global::_1680._2029._00A0(this._2048 + "-" + _2048.Address, async delegate(CancellationToken cancellationToken)
				{
					_2000_205E obj2;
					Progress<string> progress = new Progress<string>(obj2._00A0);
					await _iOSFunctions._2002(_2048, text, cancellationToken, progress);
				}, 240);
			}
		}
		catch
		{
		}
		finally
		{
			this.m__205A.Enabled = true;
		}
	}

	private async void _2000_206F(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2059.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			string text = await _2000("US");
			if (_2048 == null || string.IsNullOrEmpty(text))
			{
				return;
			}
			this.m__2048.Invoke(() => this.m__2048.Text = text);
			if ((_2048.Model ?? string.Empty).Contains("iPhone"))
			{
				if (_iOSFunctions == null)
				{
					_iOSFunctions = new global::_1680._202A();
				}
				await _iOSFunctions._00A0(_2048, text, global::_2000._2024.m__2006, default(CancellationToken));
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2059.Enabled = true;
		}
	}

	private async void _2000_3000(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2062.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			string text = await _2001("US");
			if (_2048 == null || string.IsNullOrEmpty(text))
			{
				return;
			}
			this.m__2049.Invoke(() => this.m__2049.Text = text);
			if ((_2048.Model ?? string.Empty).Contains("iPhone"))
			{
				if (_iOSFunctions == null)
				{
					_iOSFunctions = new global::_1680._202A();
				}
				await _iOSFunctions._00A0(_2048, text, global::_2000._2024.m__2006, default(CancellationToken));
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2062.Enabled = true;
		}
	}

	private void _2001_00A0(object P_0, EventArgs P_1)
	{
		try
		{
			string text = this.m__2035.Text;
			if (!string.IsNullOrEmpty(text))
			{
				string[] array = Array.Empty<string>();
				if (text.Contains('@'))
				{
					array = text.Split('@');
				}
				else
				{
					array[0] = text;
				}
				if (!string.IsNullOrEmpty(array[0]))
				{
					string text2 = array[0] + "@gmail.com";
					global::_00A0._2056._00A0(this.m__2035, text2);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2001_1680(object P_0, EventArgs P_1)
	{
		try
		{
			string text = this.m__2035.Text;
			if (!string.IsNullOrEmpty(text))
			{
				string[] array = Array.Empty<string>();
				if (text.Contains('@'))
				{
					array = text.Split('@');
				}
				else
				{
					array[0] = text;
				}
				if (!string.IsNullOrEmpty(array[0]))
				{
					global::_00A0._2056._00A0(this.m__2035, array[0] + "@yahoo.com");
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2001_2000(object P_0, EventArgs P_1)
	{
		try
		{
			string text = this.m__2035.Text;
			if (!string.IsNullOrEmpty(text))
			{
				string[] array = Array.Empty<string>();
				if (text.Contains('@'))
				{
					array = text.Split('@');
				}
				else
				{
					array[0] = text;
				}
				if (!string.IsNullOrEmpty(array[0]))
				{
					global::_00A0._2056._00A0(this.m__2035, array[0] + "@outlook.com");
				}
			}
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'private void _2001_2001(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private async Task _2002(int P_0)
	{
		try
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 1);
			defaultInterpolatedStringHandler.AppendLiteral("TxtBox_Manual_Text_");
			defaultInterpolatedStringHandler.AppendFormatted(P_0);
			string key = defaultInterpolatedStringHandler.ToStringAndClear();
			if (!(base.Controls.Find(key, searchAllChildren: true).FirstOrDefault() is TextBox textBox))
			{
				return;
			}
			string text = textBox.Text;
			if (string.IsNullOrEmpty(text))
			{
				return;
			}
			if (_iOSFunctions == null)
			{
				_iOSFunctions = new global::_1680._202A();
			}
			if (SyncInputAll)
			{
				List<global::_2006._2048> list = await _2059();
				if (list != null && list.Count != 0)
				{
					_2000_2062 CS_0024_003C_003E8__locals0;
					await Task.WhenAll(list.Where((global::_2006._2048 _20482) => _20482 != null).Select(delegate(global::_2006._2048 _20482)
					{
						_2000_2063 obj = new _2000_2063();
						obj._00A0 = CS_0024_003C_003E8__locals0;
						obj._00A0 = _20482;
						return Task.Run((Func<Task?>)obj._00A0);
					}));
				}
			}
			else
			{
				global::_2006._2048 _2048 = await _2057();
				if (_2048 != null && (_2048.Model ?? string.Empty).Contains("iPhone"))
				{
					await _iOSFunctions._00A0(_2048, text, global::_2000._2024.m__2006, default(CancellationToken));
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2001_2002(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2061.Enabled = false;
			await _2002(1);
		}
		catch
		{
		}
		finally
		{
			this.m__2061.Enabled = true;
		}
	}

	private async void _2001_2003(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2060.Enabled = false;
			await _2002(2);
		}
		catch
		{
		}
		finally
		{
			this.m__2060.Enabled = true;
		}
	}

	private async void _2001_2004(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205F.Enabled = false;
			await _2002(3);
		}
		catch
		{
		}
		finally
		{
			this.m__205F.Enabled = true;
		}
	}

	private async void _2001_2005(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205E.Enabled = false;
			await _2002(4);
		}
		catch
		{
		}
		finally
		{
			this.m__205E.Enabled = true;
		}
	}

	private async void _2001_2006(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205D.Enabled = false;
			await _2002(5);
		}
		catch
		{
		}
		finally
		{
			this.m__205D.Enabled = true;
		}
	}

	private async void _2001_2007(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205C.Enabled = false;
			await _2002(6);
		}
		catch
		{
		}
		finally
		{
			this.m__205C.Enabled = true;
		}
	}

	private async void _2001_2008(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205B.Enabled = false;
			await _2002(7);
		}
		catch
		{
		}
		finally
		{
			this.m__205B.Enabled = true;
		}
	}

	private async void _2001_2009(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__206F.Enabled = false;
			await _2002(8);
		}
		catch
		{
		}
		finally
		{
			this.m__206F.Enabled = true;
		}
	}

	private async void _2001_200A(object P_0, EventArgs P_1)
	{
		List<TextBox> obj = new List<TextBox>(10) { this.m__2033, this.m__202A, this.m__2035, this.m__2032, this.m__202F, this.m__202E, this.m__202D, this.m__202C, this.m__202B, this.m__2036 };
		List<Task> list = new List<Task>();
		foreach (TextBox item in obj)
		{
			list.Add(global::_00A0._2056._00A0(item, string.Empty));
		}
		await Task.WhenAll(list);
	}

	private async void _2001_200B(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__206A.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null && _2048._DeviceProxy != null)
			{
				RegionStruct regionStruct = await _2014(_2048);
				if (regionStruct != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(118, 7);
					defaultInterpolatedStringHandler.AppendLiteral("Device Region Infomations:\n");
					defaultInterpolatedStringHandler.AppendLiteral("  TimeZone:   ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kTimeZone);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("  GPS:        ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLat);
					defaultInterpolatedStringHandler.AppendLiteral(",");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLong);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("  Locale:     ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kLocaleCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("  Carrier:    ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.CarrierName);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("  CarrierCode:");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.mobileCarrierCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					defaultInterpolatedStringHandler.AppendLiteral("  CarrierMCC: ");
					defaultInterpolatedStringHandler.AppendFormatted(regionStruct.kCarrier.mobileCountryCode);
					defaultInterpolatedStringHandler.AppendLiteral("\n");
					System.Windows.Forms.MessageBox.Show(defaultInterpolatedStringHandler.ToStringAndClear(), System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
				}
				else
				{
					System.Windows.Forms.MessageBox.Show("Chưa có gì cả.!", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
				}
			}
		}
		catch
		{
		}
		finally
		{
			this.m__206A.Enabled = true;
		}
	}

	private async void _2001_2010(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2064.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null && _2048._DeviceProxy != null)
			{
				DeviceProxy deviceProxy = _2048._DeviceProxy;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(89, 6);
				defaultInterpolatedStringHandler.AppendLiteral("Device Region Infomations:\n");
				defaultInterpolatedStringHandler.AppendLiteral("  Proxy IP:   ");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.CurrentIP);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("  Proxy:      ");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.IP);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Port);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("  User/Pass:  ");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.UserID);
				defaultInterpolatedStringHandler.AppendLiteral(":");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.UserPass);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				defaultInterpolatedStringHandler.AppendLiteral("  Geo code:   ");
				defaultInterpolatedStringHandler.AppendFormatted(deviceProxy.Country);
				defaultInterpolatedStringHandler.AppendLiteral("\n");
				System.Windows.Forms.MessageBox.Show(defaultInterpolatedStringHandler.ToStringAndClear(), System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
			}
			else
			{
				System.Windows.Forms.MessageBox.Show("Chưa có gì cả.", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2064.Enabled = true;
		}
	}

	private async void _2001_2011(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			this.m__2063.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				string text = await _iOSFunctions._2005(_2048, default(CancellationToken));
				await global::_00A0._2056._00A0(this.m__203E, text);
			}
		}
		catch
		{
		}
		finally
		{
			this.m__2063.Enabled = true;
		}
	}

	private async Task _1680_2012()
	{
		if (!DeviceCheckedChange)
		{
			if (SyncInputAll)
			{
				this.m__1680 = this.m__00A0;
			}
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null && this.m__00A0 != null)
			{
				_2048._00A0 = this.m__00A0;
			}
		}
	}

	private async void _2001_2012(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Url = this.m__2033.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2013(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_IDApple = this.m__202A.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2014(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text1 = this.m__2035.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2015(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text2 = this.m__2032.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2022(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text3 = this.m__202F.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2024(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text4 = this.m__202E.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2025(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text5 = this.m__202D.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2027(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text6 = this.m__202C.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2028(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text7 = this.m__202B.Text;
			await _1680_2012();
		}
	}

	private async void _2001_2029(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			this.m__00A0.Cur_Text8 = this.m__2036.Text;
			await _1680_2012();
		}
	}

	private async Task _204D(global::_2006._2048? device)
	{
		try
		{
			Action action = ((device != null) ? ((Action)delegate
			{
				this.m__2059.Text = "Device: " + device.Address + " " + device.Model;
				if (device._00A0 != null)
				{
					if (this.m__2033.Text != device._00A0.Cur_Url)
					{
						this.m__2033.Text = device._00A0.Cur_Url;
					}
					if (this.m__202A.Text != device._00A0.Cur_IDApple)
					{
						this.m__202A.Text = device._00A0.Cur_IDApple;
					}
					if (this.m__2035.Text != device._00A0.Cur_Text1)
					{
						this.m__2035.Text = device._00A0.Cur_Text1;
					}
					if (this.m__2032.Text != device._00A0.Cur_Text2)
					{
						this.m__2032.Text = device._00A0.Cur_Text2;
					}
					if (this.m__202F.Text != device._00A0.Cur_Text3)
					{
						this.m__202F.Text = device._00A0.Cur_Text3;
					}
					if (this.m__202E.Text != device._00A0.Cur_Text4)
					{
						this.m__202E.Text = device._00A0.Cur_Text4;
					}
					if (this.m__202D.Text != device._00A0.Cur_Text5)
					{
						this.m__202D.Text = device._00A0.Cur_Text5;
					}
					if (this.m__202C.Text != device._00A0.Cur_Text6)
					{
						this.m__202C.Text = device._00A0.Cur_Text6;
					}
					if (this.m__202B.Text != device._00A0.Cur_Text7)
					{
						this.m__202B.Text = device._00A0.Cur_Text7;
					}
					if (this.m__2036.Text != device._00A0.Cur_Text8)
					{
						this.m__2036.Text = device._00A0.Cur_Text8;
					}
					if (this.m__00A0.Checked != device._00A0.FlexOn)
					{
						this.m__00A0.Checked = device._00A0.FlexOn;
					}
					this.m__00A0 = device._00A0;
				}
				else
				{
					this.m__00A0 = new global::_1680._205D();
				}
			}) : ((Action)delegate
			{
				this.m__2059.Text = "Device: ...";
				if (SyncInputAll)
				{
					this.m__2033.Text = this.m__1680.Cur_Url;
					this.m__202A.Text = this.m__1680.Cur_IDApple;
					this.m__2035.Text = this.m__1680.Cur_Text1;
					this.m__2032.Text = this.m__1680.Cur_Text2;
					this.m__202F.Text = this.m__1680.Cur_Text3;
					this.m__202E.Text = this.m__1680.Cur_Text4;
					this.m__202D.Text = this.m__1680.Cur_Text5;
					this.m__202C.Text = this.m__1680.Cur_Text6;
					this.m__202B.Text = this.m__1680.Cur_Text7;
					this.m__2036.Text = this.m__1680.Cur_Text8;
				}
				else
				{
					this.m__2033.Text = string.Empty;
					this.m__202A.Text = string.Empty;
					this.m__2035.Text = string.Empty;
					this.m__2032.Text = string.Empty;
					this.m__202F.Text = string.Empty;
					this.m__202E.Text = string.Empty;
					this.m__202D.Text = string.Empty;
					this.m__202C.Text = string.Empty;
					this.m__202B.Text = string.Empty;
					this.m__2036.Text = string.Empty;
				}
				this.m__00A0.Checked = false;
				this.m__00A0 = new global::_1680._205D();
			}));
			await global::_00A0._2056._2000(action, this.m__2000);
		}
		catch
		{
		}
	}

	private void _2001_202A(object P_0, EventArgs P_1)
	{
	}

	private void _1680_2013()
	{
		global::_2000._2024.m__2006 = this.m__1680.Checked;
		this.m__1680.ForeColor = (global::_2000._2024.m__2006 ? System.Drawing.Color.DarkBlue : System.Drawing.Color.Black);
	}

	private void _2001_202B(object P_0, EventArgs P_1)
	{
	}

	private void _1680_2014()
	{
		SyncInputAll = this.m__200B.Checked;
		this.m__200B.ForeColor = (SyncInputAll ? System.Drawing.Color.DarkBlue : System.Drawing.Color.Black);
	}

	private async void _1680_2015()
	{
		if (this.m__2008 || DeviceCheckedChange)
		{
			return;
		}
		try
		{
			this.m__2008 = true;
			this.m__00A0.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 != null)
			{
				bool flag = this.m__00A0.Checked;
				bool flexOn = _2048._00A0.FlexOn;
				bool flag2 = await _iOSFunctions._1680(_2048, flag);
				await Task.Delay(500);
				if (!flag2)
				{
					this.m__00A0.Checked = flexOn;
					return;
				}
				_2048._00A0.FlexOn = this.m__00A0.Checked;
				await _1680_2012();
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2008 = false;
			this.m__00A0.Enabled = true;
		}
	}

	private void _2001_202C(object P_0, EventArgs P_1)
	{
		string text = this.m__205A.Text;
		if (string.IsNullOrEmpty(text) || !global::_1680._204A._2002(text))
		{
			this.m__205A.Text = string.Empty;
		}
	}

	public void _1680_2022()
	{
		if (this.m__2005.InvokeRequired)
		{
			this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__2005.Items.Clear();
			});
		}
		else
		{
			this.m__2005.Items.Clear();
		}
	}

	public void _1680_2024()
	{
		this.m__2005.BeginUpdate();
	}

	public void _1680_2025()
	{
		this.m__2005.EndUpdate();
	}

	private void _1680_2027()
	{
		string automationPath = AutomationPath;
		if (Directory.Exists(automationPath))
		{
			string[] files = Directory.GetFiles(automationPath, "*.txt");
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
			try
			{
				this.m__2008.DataSource = null;
				this.m__2008.DataSource = list.ToArray();
				global::_00A0._2056._00A0(this.m__2008);
			}
			catch (Exception)
			{
			}
		}
		if (Directory.Exists(ScriptTmpPath))
		{
			try
			{
				string[] files2 = Directory.GetFiles(ScriptTmpPath, "*.json");
				List<string> list2 = new List<string>();
				string[] array = files2;
				foreach (string path2 in array)
				{
					try
					{
						string fileName2 = Path.GetFileName(path2);
						list2.Add(fileName2);
					}
					catch (Exception)
					{
					}
				}
				this.m__2012.DataSource = null;
				this.m__2012.DataSource = list2.ToArray();
				global::_00A0._2056._00A0(this.m__2012);
			}
			catch
			{
			}
		}
		try
		{
			this.m__2009.DataSource = null;
			this.m__2009.DataSource = new string[3]
			{
				"Rand",
				"Left",
				"Right"
			};
		}
		catch
		{
		}
		try
		{
			string[] dataSource = _AutomationMan._1680.Keys.ToArray();
			this.m__200A.DataSource = null;
			this.m__200A.DataSource = dataSource;
			global::_00A0._2056._00A0(this.m__200A);
		}
		catch
		{
		}
		try
		{
			string[] dataSource2 = _AutomationMan._2000.Keys.ToArray();
			this.m__2011.DataSource = null;
			this.m__2011.DataSource = dataSource2;
			global::_00A0._2056._00A0(this.m__2011);
		}
		catch
		{
		}
		try
		{
			string[] dataSource3 = _AutomationMan._2001.Keys.ToArray();
			this.m__2010.DataSource = null;
			this.m__2010.DataSource = dataSource3;
			global::_00A0._2056._00A0(this.m__2010);
		}
		catch
		{
		}
		try
		{
			string[] dataSource4 = _AutomationMan._2002.Keys.ToArray();
			this.m__200B.DataSource = null;
			this.m__200B.DataSource = dataSource4;
			global::_00A0._2056._00A0(this.m__200B);
		}
		catch
		{
		}
		this.m__2035.Enabled = true;
		this.m__2035.Text = "START";
	}

	private void _00A0(System.Windows.Forms.CheckBox P_0, bool P_1)
	{
		if (P_0 != null)
		{
			Invoke(delegate
			{
				P_0.Checked = P_1;
			});
		}
	}

	private static void _00A0(Label P_0, string P_1)
	{
		_2000_206B CS_0024_003C_003E8__locals8 = new _2000_206B();
		CS_0024_003C_003E8__locals8._00A0 = P_0;
		CS_0024_003C_003E8__locals8._00A0 = P_1;
		if (CS_0024_003C_003E8__locals8._00A0 == null)
		{
			return;
		}
		if (CS_0024_003C_003E8__locals8._00A0.InvokeRequired)
		{
			CS_0024_003C_003E8__locals8._00A0.Invoke(delegate
			{
				CS_0024_003C_003E8__locals8._00A0.Text = CS_0024_003C_003E8__locals8._00A0;
			});
		}
		else
		{
			CS_0024_003C_003E8__locals8._00A0();
		}
	}

	public void _00A0(ListViewItem P_0)
	{
		_2000_206C CS_0024_003C_003E8__locals8 = new _2000_206C();
		CS_0024_003C_003E8__locals8._00A0 = this;
		CS_0024_003C_003E8__locals8._00A0 = P_0;
		if (CS_0024_003C_003E8__locals8._00A0 == null)
		{
			return;
		}
		if (this.m__2005.InvokeRequired)
		{
			this.m__2005.Invoke(delegate
			{
				CS_0024_003C_003E8__locals8._00A0.m__2005.Items.Add(CS_0024_003C_003E8__locals8._00A0);
				Label label = CS_0024_003C_003E8__locals8._00A0.m__2047;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Total: ");
				defaultInterpolatedStringHandler.AppendFormatted(CS_0024_003C_003E8__locals8._00A0.m__2005.Items.Count);
				label.Text = defaultInterpolatedStringHandler.ToStringAndClear();
			});
		}
		else
		{
			CS_0024_003C_003E8__locals8._00A0();
		}
	}

	public int _1680(ListViewItem P_0)
	{
		_2000_206D CS_0024_003C_003E8__locals5 = new _2000_206D();
		CS_0024_003C_003E8__locals5._00A0 = this;
		CS_0024_003C_003E8__locals5._00A0 = P_0;
		if (CS_0024_003C_003E8__locals5._00A0 == null)
		{
			return -1;
		}
		if (this.m__2005.InvokeRequired)
		{
			return (int)this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				CS_0024_003C_003E8__locals5._00A0();
			});
		}
		return CS_0024_003C_003E8__locals5._00A0();
	}

	private void _00A0(string[] P_0)
	{
		if (this.m__2005.InvokeRequired)
		{
			this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_00A0(P_0);
			});
			return;
		}
		try
		{
			if (P_0 != null && P_0.Length != 0)
			{
				int num = this.m__00A0;
				if (this.m__00A0 != -1 && this.m__00A0 >= this.m__2005.Items.Count)
				{
					ListViewItem listViewItem = new ListViewItem();
					listViewItem.SubItems[0].Text = "";
					this.m__2005.Items.Add(listViewItem);
					num = listViewItem.Index;
				}
				if (num != -1)
				{
					ListViewItem listViewItem2 = this.m__2005.Items[this.m__00A0];
					listViewItem2.SubItems[1].Text = P_0[1];
					listViewItem2.SubItems[2].Text = P_0[2];
					listViewItem2.SubItems[3].Text = P_0[3];
					listViewItem2.Tag = P_0[2];
					Label label = this.m__2047;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Total: ");
					defaultInterpolatedStringHandler.AppendFormatted(this.m__2005.Items.Count);
					_00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
				}
				else
				{
					int value = ((this.m__2005.Items == null) ? 1 : (this.m__2005.Items.Count + 1));
					P_0[0] = value.ToString();
					ListViewItem listViewItem3 = new ListViewItem(P_0);
					listViewItem3.Tag = P_0[2];
					this.m__2005.Items.Add(listViewItem3);
					this.m__2005.EnsureVisible(this.m__2005.Items.Count - 1);
					Label label2 = this.m__2047;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Total: ");
					defaultInterpolatedStringHandler.AppendFormatted(value);
					_00A0(label2, defaultInterpolatedStringHandler.ToStringAndClear());
				}
				this.m__00A0 = -1;
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2001(string P_0 = null, string P_1 = null)
	{
		try
		{
			string text = ((!string.IsNullOrEmpty(P_0)) ? P_0 : global::_2000._2024.m__00A0.ScriptName);
			string text2 = ((!string.IsNullOrEmpty(P_1)) ? P_1 : global::_2000._2024.m__00A0.Script);
			if (string.IsNullOrEmpty(text2))
			{
				return;
			}
			string[] array = new string[4]
			{
				string.Empty,
				text,
				text2,
				string.Empty
			};
			Task.Run(delegate
			{
				_00A0(array);
			});
		}
		catch (Exception)
		{
		}
		_1680_2028();
	}

	private void _00A0(int P_0, int P_1, string P_2)
	{
		try
		{
			if (!global::_2000._2024.m__00A0 || P_0 == -1 || P_1 == -1)
			{
				return;
			}
			if (this.m__2005.InvokeRequired)
			{
				this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					_00A0(P_0, P_1, P_2);
				});
			}
			else
			{
				this.m__2005.Items[P_0].SubItems[P_1].Text = P_2;
			}
		}
		catch (Exception)
		{
		}
	}

	private void _00A0(ListViewItem P_0, string P_1, System.Drawing.Color P_2, System.Drawing.Color P_3)
	{
		if (!global::_2000._2024.m__00A0)
		{
			return;
		}
		if (this.m__2005.InvokeRequired)
		{
			this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				_00A0(P_0, P_1, P_2, P_3);
			});
			return;
		}
		P_0.SubItems[3].Text = P_1;
		P_0.BackColor = P_2;
		P_0.ForeColor = P_3;
		P_0.Focused = true;
		P_0.EnsureVisible();
		P_0.Focused = false;
	}

	private static void _1680_2028()
	{
		if (!string.IsNullOrEmpty(global::_2000._2024.m__00A0.Script) && !global::_2000._2024.m__00A0.Script.StartsWith("wait") && !global::_2000._2024.m__00A0.Script.StartsWith("smartswipe"))
		{
			global::_2000._2024.m__00A0.ScriptName = string.Empty;
			global::_2000._2024.m__00A0.Script = string.Empty;
		}
	}

	private void _1680_2029()
	{
		int num = 0;
		if (this.m__00A0 != 0 && this.m__2005.SelectedIndices.Count > 0)
		{
			num = this.m__00A0;
			this.m__00A0 = 0;
		}
		else if (this.m__2005.SelectedIndices.Count == 1)
		{
			num = this.m__2005.SelectedIndices[0];
		}
		if (num != -1)
		{
			string item = global::_2000._2024.m__00A0.ScriptName;
			string item2 = global::_2000._2024.m__00A0.Script;
			if (!string.IsNullOrEmpty(item2) && !string.IsNullOrEmpty(item))
			{
				ListViewItem listViewItem = this.m__2005.Items[num];
				listViewItem.SubItems[1].Text = item;
				listViewItem.SubItems[2].Text = item2;
			}
		}
	}

	private void _2003(int P_0)
	{
		try
		{
			if (P_0 >= this.m__2005.Items.Count - 1)
			{
				return;
			}
			foreach (ListViewItem item in this.m__2005.Items)
			{
				item.SubItems[0].Text = (item.Index + 1).ToString();
			}
		}
		catch (Exception)
		{
		}
	}

	public List<global::_1680._2012> _2012()
	{
		List<global::_1680._2012> list = new List<global::_1680._2012>();
		Invoke((System.Windows.Forms.MethodInvoker)delegate
		{
			foreach (ListViewItem item2 in this.m__2005.Items)
			{
				global::_1680._2012 item = new global::_1680._2012
				{
					Col_Order = item2.SubItems[0].Text,
					Col_ScriptName = item2.SubItems[1].Text,
					Col_Script = item2.SubItems[2].Text,
					Col_Status = string.Empty
				};
				list.Add(item);
			}
		});
		return list;
	}

	private async void _2004(int P_0 = 0)
	{
		List<global::_1680._2012> list = _2012();
		if (list.Count == 0)
		{
			_00A0("Chưa có scripts.", (System.Drawing.Color?)null);
			return;
		}
		List<global::_2006._2048> list2 = await _2059();
		if (list2 == null || list2.Count == 0)
		{
			_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			return;
		}
		List<global::_2006._2048> list3 = new List<global::_2006._2048>();
		if (list2.Count > 1 && cmSettings.ActionToAll)
		{
			DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác Auto Scripts hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
			if (DialogResult.OK != dialogResult)
			{
				return;
			}
			list3 = list2;
		}
		else
		{
			list3.Add(list2[0]);
		}
		new List<Task>();
		foreach (global::_2006._2048 item in list3)
		{
			if (item == null)
			{
				break;
			}
			try
			{
				string text = Global_TaskKey_AutoLead + "-" + item.Address;
				string text2 = Global_TaskKey_AutoLead + "-" + item.Address;
				string text3 = Global_TaskKey_Automations + "-" + item.Address;
				global::_1680._2029._00A0(text);
				global::_1680._2029._00A0(text2);
				global::_1680._2029._00A0(text3);
				Func<CancellationToken, Task> func = async delegate(CancellationToken cancellationToken)
				{
					DG_UI_Manager._00A0(item.Address, "Preparering automations...");
					Progress<string> progress = new Progress<string>(delegate(string text4)
					{
						DG_UI_Manager._00A0(item.Address, text4);
					});
					await new global::_00A0._202D
					{
						_MainUIInterface = this
					}._00A0(item, P_0, list, cancellationToken, progress);
					DG_UI_Manager._00A0(item.Address, "[Automation] Finished", null, System.Drawing.Color.DarkGreen);
				};
				global::_1680._2029._00A0(text, func);
			}
			catch
			{
			}
		}
	}

	private async void _2001_202D(object P_0, EventArgs P_1)
	{
		if (this.m__2035.Text.Equals("STOP"))
		{
			try
			{
				List<global::_2006._2048> list = await _205A();
				if (list == null || list.Count == 0)
				{
					_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				}
				else
				{
					List<global::_2006._2048> list2 = new List<global::_2006._2048>();
					if (list.Count > 1 && cmSettings.ActionToAll)
					{
						DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác Run Scripts hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
						if (DialogResult.OK != dialogResult)
						{
							return;
						}
						list2 = list;
					}
					else
					{
						list2.Add(list[0]);
					}
					List<Task> list3 = new List<Task>();
					foreach (global::_2006._2048 item2 in list2)
					{
						Task item = new Task(delegate
						{
							string text = Global_TaskKey_AutoLead + "-" + item2.Address;
							string text2 = Global_TaskKey_AutoLead + "-" + item2.Address;
							string text3 = Global_TaskKey_Automations + "-" + item2.Address;
							_00A0(item2, "Killing automations...", default(System.Drawing.Color));
							global::_1680._2029._00A0(text);
							global::_1680._2029._00A0(text2);
							global::_1680._2029._00A0(text3);
							_00A0(item2, "Automations killed.!", default(System.Drawing.Color));
						});
						list3.Add(item);
					}
					await Task.WhenAll(list3);
				}
				return;
			}
			catch
			{
				return;
			}
			finally
			{
				this.m__2035.Text = "START";
			}
		}
		try
		{
			this.m__2035.Text = "STOP";
			_2004(0);
		}
		catch
		{
		}
		finally
		{
			this.m__2035.Text = "START";
		}
	}

	private void _2001_202E(object P_0, EventArgs P_1)
	{
	}

	private void _2001_202F(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2032(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2035(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2033(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2036(object P_0, EventArgs P_1)
	{
	}

	private void _2001_203E(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2047(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2009 = false;
	}

	private async void _2001_2048(object P_0, EventArgs P_1)
	{
		if (!global::_2000._2024.m__2009)
		{
			string text = this.m__2008.Text;
			if (!string.IsNullOrEmpty(text))
			{
				string text2 = await File.ReadAllTextAsync(Path.Combine(AutomationPath, text));
				global::_2000._2024.m__00A0.ScriptName = "Select Object";
				global::_2000._2024.m__00A0.Script = "smartsafaritouch(" + text2 + ")";
			}
		}
	}

	private void _2001_2049(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__200A = false;
	}

	private void _2001_204A(object P_0, EventArgs P_1)
	{
		string text = this.m__200A.Text;
		if (string.IsNullOrEmpty(text) || global::_2000._2024.m__200A || !_AutomationMan._1680.TryGetValue(text, out string value) || string.IsNullOrEmpty(value))
		{
			return;
		}
		if (text.Equals("Auto View"))
		{
			string text2 = global::_1680._2022._00A0("Exp: 10,60 (10 swipe, 60 seconds):", "Promt");
			if (!string.IsNullOrEmpty(text2) && text2.Contains(','))
			{
				global::_2000._2024.m__00A0.ScriptName = text;
				global::_2000._2024.m__00A0.Script = value.Replace("<value>", text2);
			}
		}
		else
		{
			string text3 = "up,9.0";
			string text4 = value.Split(',')[1];
			if (_AutomationMan._00A0.TryGetValue(text4, out string value2) && !string.IsNullOrEmpty(value2))
			{
				string[] array = value2.Split('-');
				if (array.Length == 2)
				{
					if (!text.Contains("(S)"))
					{
						double num = double.Parse(array[0]);
						double num2 = double.Parse(array[1]);
						double num3 = global::_1680._204A._00A0(num, num2);
						text3 = value.Replace(text4, num3.ToString());
						global::_2000._2024.m__00A0.ScriptName = "Swipe long";
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
						defaultInterpolatedStringHandler.AppendLiteral("smartswipe(");
						defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2024.m__2055);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(")");
						global::_2000._2024.m__00A0.Script = defaultInterpolatedStringHandler.ToStringAndClear();
					}
					else
					{
						double num4 = double.Parse(array[0]) / 2.0;
						double num5 = double.Parse(array[1]) / 2.0;
						double num6 = global::_1680._204A._00A0(num4, num5);
						text3 = value.Replace(text4, num6.ToString());
						global::_2000._2024.m__00A0.ScriptName = "Swipe Short";
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(18, 2);
						defaultInterpolatedStringHandler.AppendLiteral("smartswipeshort(");
						defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2024.m__2055);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(text3);
						defaultInterpolatedStringHandler.AppendLiteral(")");
						global::_2000._2024.m__00A0.Script = defaultInterpolatedStringHandler.ToStringAndClear();
					}
				}
			}
		}
		_2001(null, null);
	}

	private void _2001_204B(object P_0, EventArgs P_1)
	{
		string text = this.m__2009.Text;
		if (!string.IsNullOrEmpty(text))
		{
			if (text.Equals("Rand"))
			{
				string[] array = new string[2]
				{
					"Left",
					"Right"
				};
				Random random = new Random();
				text = array[random.Next(array.Length)];
			}
			global::_2000._2024.m__2055 = text;
		}
	}

	private void _2001_204C(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__200B = false;
	}

	/* [OMITTED BY SCOPE FILTER: member 'private void _2001_204D(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void _2001_204E(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2010 = false;
	}

	private void _2001_204F(object P_0, EventArgs P_1)
	{
		string text = this.m__2010.Text;
		if (string.IsNullOrEmpty(text) || global::_2000._2024.m__2010 || !_AutomationMan._2001.TryGetValue(text, out string value) || string.IsNullOrEmpty(value))
		{
			return;
		}
		bool flag = false;
		string item = value;
		if (text == null)
		{
			goto IL_0eb8;
		}
		switch (text.Length)
		{
		case 6:
			break;
		case 8:
			goto IL_00bf;
		case 13:
			goto IL_00fd;
		case 9:
			goto IL_014c;
		case 14:
			goto IL_0192;
		case 12:
			goto IL_01bb;
		case 11:
			goto IL_01db;
		case 15:
			goto IL_0204;
		case 5:
			goto IL_03dd;
		case 10:
			goto IL_0485;
		case 20:
			goto IL_049a;
		default:
			goto IL_0eb8;
		}
		char c = text[0];
		string text2;
		if (c != '<')
		{
			if (c != 'B' || !(text == "Backup"))
			{
				goto IL_0eb8;
			}
			List<string> list = _1680();
			if (list == null || list.Count == 0)
			{
				return;
			}
			text2 = global::_1680._2022._00A0("Select an Apps:", "Promt", list);
			if (string.IsNullOrEmpty(text2))
			{
				return;
			}
			item = value.Replace("<value>", text2);
			flag = true;
		}
		else if (!(text == "< IF >"))
		{
			goto IL_0eb8;
		}
		goto IL_0eba;
		IL_0485:
		if (!(text == "VPN Switch"))
		{
			goto IL_0eb8;
		}
		string text3 = global::_1680._2022._00A0("Input like format <ON or OFF>,<VPN Name>:\netc: ON,Shadowrocket", "Promt");
		if (!string.IsNullOrEmpty(text3) && text3.Contains(','))
		{
			item = value.Replace("<value>", text3);
			flag = true;
			goto IL_0eba;
		}
		return;
		IL_0263:
		if (!(text == "< GOTO >"))
		{
			goto IL_0eb8;
		}
		string text4 = global::_1680._2022._00A0("Input the target number of STT:", "Promt");
		if (!string.IsNullOrEmpty(text4) && int.TryParse(text4, out var result))
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(11, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Go to step ");
			defaultInterpolatedStringHandler.AppendFormatted(result);
			text = defaultInterpolatedStringHandler.ToStringAndClear();
			item = value.Replace("<index>", $"{result}");
			flag = true;
		}
		goto IL_0eba;
		IL_049a:
		if (!(text == "Get Email Verify URL"))
		{
			goto IL_0eb8;
		}
		string text5 = global::_1680._2022._00A0("Parse exactly Url you want.!", "Promt");
		if (!string.IsNullOrEmpty(text5) && text5.StartsWith("http"))
		{
			item = value.Replace("<value>", text5);
			flag = true;
			goto IL_0eba;
		}
		return;
		IL_0278:
		if (text == "Open App")
		{
			goto IL_0a7b;
		}
		goto IL_0eb8;
		IL_014c:
		c = text[0];
		if ((uint)c <= 67u)
		{
			if (c != '<')
			{
				if (c == 'C' && text == "Close App")
				{
					goto IL_0a7b;
				}
			}
			else if (text == "< WHILE >")
			{
				string text6 = global::_1680._2022._00A0("Config your loop range:\n   Ex: <FromA>,<ToB>\n   Ex: 1,10\n\nNotice: This function will be LOOP forever.!", "Promt");
				string[] array = text6.Split(',');
				if (!string.IsNullOrEmpty(text6) && array != null && array.Length == 2)
				{
					int num = Convert.ToInt32(array[0]);
					int num2 = Convert.ToInt32(array[1]);
					if (num < num2)
					{
						text = "LOOP ∞";
						string text7 = value;
						string oldValue = "<range>";
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
						defaultInterpolatedStringHandler.AppendFormatted(num);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(num2);
						item = text7.Replace(oldValue, defaultInterpolatedStringHandler.ToStringAndClear());
						flag = true;
					}
				}
				else
				{
					_00A0("Your input was not correct. Pls Try again.!", (System.Drawing.Color?)null);
				}
				goto IL_0eba;
			}
		}
		else
		{
			if (c != 'F')
			{
				if (c != 'I')
				{
					if (c != 'W' || !(text == "Wipe Data"))
					{
						goto IL_0eb8;
					}
					List<string> list2 = _1680();
					if (list2 == null || list2.Count == 0)
					{
						return;
					}
					text2 = global::_1680._2022._00A0("Select an Apps:", "Promt", list2);
					if (string.IsNullOrEmpty(text2))
					{
						return;
					}
					item = value.Replace("<value>", text2);
					flag = true;
				}
				else
				{
					if (!(text == "Is Error?"))
					{
						goto IL_0eb8;
					}
					string text8 = global::_1680._2022._00A0("Input: <int_try|text 1|text 2|...>:", "Promt");
					if (string.IsNullOrEmpty(text8))
					{
						return;
					}
					item = value.Replace("<value>", text8);
					flag = true;
				}
				goto IL_0eba;
			}
			if (text == "Fake Info")
			{
				goto IL_0b07;
			}
		}
		goto IL_0eb8;
		IL_03dd:
		if (!(text == "Touch"))
		{
			goto IL_0eb8;
		}
		string text9 = global::_1680._2022._00A0("Input X,Y:", "Promt");
		if (!string.IsNullOrEmpty(text9) && text9.Contains(','))
		{
			item = value.Replace("<value>", text9);
			flag = true;
			goto IL_0eba;
		}
		return;
		IL_0192:
		c = text[0];
		if (c != '<')
		{
			if (c != 'O')
			{
				if (c != 'T' || !(text == "Touch To Image"))
				{
					goto IL_0eb8;
				}
				string text10 = global::_00A0._2013._2000();
				if (string.IsNullOrEmpty(text10))
				{
					return;
				}
				item = value.Replace("<filename>", text10);
				flag = true;
			}
			else
			{
				if (!(text == "OpenUrl By Ref"))
				{
					goto IL_0eb8;
				}
				string text11 = global::_1680._2022._00A0("Paste url here:", "Promt");
				if (string.IsNullOrEmpty(text11) || !text11.StartsWith("http"))
				{
					return;
				}
				string text12 = global::_1680._2022._00A0("Paste url referer here:", "Promt");
				if (string.IsNullOrEmpty(text12) || !text12.StartsWith("http"))
				{
					return;
				}
				item = value.Replace("<value1>", text11).Replace("<value2>", text12);
				flag = true;
			}
		}
		else
		{
			if (!(text == "< WHILE TIME >"))
			{
				goto IL_0eb8;
			}
			string text13 = global::_1680._2022._00A0("Config your loop range:\n   Ex: <FromA>,<ToB>,<In Minutes>\n   Ex: 1,10,5\nStart from STT '1' to '10' in '5' minutes.!", "Promt");
			string[] array2 = text13.Split(',');
			if (!string.IsNullOrEmpty(text13) && array2 != null && array2.Length >= 3)
			{
				int value2 = 0;
				if (array2.Length == 3)
				{
					value2 = Convert.ToInt32(array2[2]);
				}
				else if (array2.Length == 4)
				{
					try
					{
						value2 = new Random().Next(Convert.ToInt32(array2[2]), Convert.ToInt32(array2[3]));
					}
					catch (Exception)
					{
						value2 = Convert.ToInt32(array2[2]);
					}
				}
				int num3 = Convert.ToInt32(array2[0]);
				int num4 = Convert.ToInt32(array2[1]);
				if (num3 < num4)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(9, 1);
					defaultInterpolatedStringHandler.AppendLiteral("LOOP in ");
					defaultInterpolatedStringHandler.AppendFormatted(value2);
					defaultInterpolatedStringHandler.AppendLiteral("'");
					text = defaultInterpolatedStringHandler.ToStringAndClear();
					string text14 = value;
					string oldValue2 = "<range>";
					defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
					defaultInterpolatedStringHandler.AppendFormatted(num3);
					defaultInterpolatedStringHandler.AppendLiteral(",");
					defaultInterpolatedStringHandler.AppendFormatted(num4);
					item = text14.Replace(oldValue2, defaultInterpolatedStringHandler.ToStringAndClear());
					item = item.Replace("<timeout>", $"{value2}");
					flag = true;
				}
			}
			else
			{
				_00A0("Your input was not correct. Pls Try again.!", (System.Drawing.Color?)null);
			}
		}
		goto IL_0eba;
		IL_00fd:
		c = text[6];
		if ((uint)c <= 67u)
		{
			if (c != ' ')
			{
				if (c != 'B')
				{
					if (c != 'C' || !(text == "< FOR COUNT >"))
					{
						goto IL_0eb8;
					}
					string text15 = global::_1680._2022._00A0("Config your loop range:\n   Ex: <FromA>,<ToB>,<Count Loop>\n   Ex: 1,10,5", "Promt");
					string[] array3 = text15.Split(',');
					if (!string.IsNullOrEmpty(text15) && array3 != null && array3.Length == 3)
					{
						int num5 = Convert.ToInt32(array3[0]);
						int num6 = Convert.ToInt32(array3[1]);
						int value3 = Convert.ToInt32(array3[2]);
						if (num5 < num6)
						{
							DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(6, 1);
							defaultInterpolatedStringHandler.AppendLiteral("LOOP x");
							defaultInterpolatedStringHandler.AppendFormatted(value3);
							text = defaultInterpolatedStringHandler.ToStringAndClear();
							string text16 = value;
							string oldValue3 = "<range>";
							defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
							defaultInterpolatedStringHandler.AppendFormatted(num5);
							defaultInterpolatedStringHandler.AppendLiteral(",");
							defaultInterpolatedStringHandler.AppendFormatted(num6);
							item = text16.Replace(oldValue3, defaultInterpolatedStringHandler.ToStringAndClear());
							item = item.Replace("<count>", $"{value3}");
							flag = true;
						}
					}
					else
					{
						_00A0("Your input was not correct. Pls Try again.!", (System.Drawing.Color?)null);
					}
				}
				else
				{
					if (!(text == "< FOR BLOCK >"))
					{
						goto IL_0eb8;
					}
					if (this.m__00A0 != null)
					{
						List<string> list3 = new List<string>();
						foreach (KeyValuePair<string, (int, int)> item2 in this.m__00A0)
						{
							list3.Add(item2.Key);
						}
						string text17 = global::_1680._2022._2000("Select an Block Name:", "Promt", list3);
						string s = global::_1680._2022._00A0("Input the number of Loop count:", "Promt");
						if (!string.IsNullOrEmpty(text17) && int.TryParse(s, out var result2))
						{
							var (num7, num8) = this.m__00A0[text17];
							if (num7 < num8)
							{
								DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 2);
								defaultInterpolatedStringHandler.AppendLiteral("LOOP x");
								defaultInterpolatedStringHandler.AppendFormatted(result2);
								defaultInterpolatedStringHandler.AppendLiteral(": ");
								defaultInterpolatedStringHandler.AppendFormatted(text17);
								text = defaultInterpolatedStringHandler.ToStringAndClear();
								string text18 = value;
								string oldValue4 = "<blockname>";
								defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(2, 3);
								defaultInterpolatedStringHandler.AppendFormatted(num7);
								defaultInterpolatedStringHandler.AppendLiteral(",");
								defaultInterpolatedStringHandler.AppendFormatted(num8);
								defaultInterpolatedStringHandler.AppendLiteral(",");
								defaultInterpolatedStringHandler.AppendFormatted(result2);
								item = text18.Replace(oldValue4, defaultInterpolatedStringHandler.ToStringAndClear());
								flag = true;
							}
						}
					}
					else
					{
						_00A0("Select range from ListView and try again.!", (System.Drawing.Color?)null);
					}
				}
			}
			else
			{
				if (!(text == "Wait a object"))
				{
					goto IL_0eb8;
				}
				string text19 = global::_1680._2022._00A0("Input: <int_try|text 1|text 2|...>:", "Promt");
				if (string.IsNullOrEmpty(text19))
				{
					return;
				}
				item = value.Replace("<value>", text19);
				flag = true;
			}
		}
		else if (c != 'T')
		{
			if (c != 'l')
			{
				if (c != 'o' || !(text == "Get Proxy Url"))
				{
					goto IL_0eb8;
				}
				string text20 = global::_1680._2022._00A0("Parse exactly Url API Proxy.!", "Promt");
				if (string.IsNullOrEmpty(text20) || !text20.StartsWith("http"))
				{
					return;
				}
				item = value.Replace("<value>", text20);
				flag = true;
			}
			else
			{
				if (!(text == "OpenUrl inApp"))
				{
					goto IL_0eb8;
				}
				string text21 = global::_1680._2022._00A0("Paste url here:", "Promt");
				if (string.IsNullOrEmpty(text21) || !text21.StartsWith("http"))
				{
					return;
				}
				item = value.Replace("<value>", text21);
				flag = true;
			}
		}
		else
		{
			if (!(text == "Touch To Text"))
			{
				goto IL_0eb8;
			}
			string text22 = global::_1680._2022._00A0("string Target:", "Promt");
			if (string.IsNullOrEmpty(text22))
			{
				return;
			}
			item = value.Replace("<value>", text22);
			flag = true;
		}
		goto IL_0eba;
		IL_0b07:
		flag = true;
		goto IL_0eba;
		IL_028d:
		if (!(text == "SetProxy"))
		{
			goto IL_0eb8;
		}
		string text23 = global::_1680._2022._00A0("Input proxy:port", "Promt");
		if (!string.IsNullOrEmpty(text23) && text23.Contains(':'))
		{
			item = value.Replace("<value>", text23);
			flag = true;
			goto IL_0eba;
		}
		return;
		IL_0a7b:
		List<string> list4 = _1680();
		if (list4 == null || list4.Count == 0)
		{
			return;
		}
		text2 = global::_1680._2022._00A0("Select an Apps:", "Promt", list4);
		if (!string.IsNullOrEmpty(text2))
		{
			item = value.Replace("<value>", text2);
			flag = true;
			goto IL_0eba;
		}
		return;
		IL_0204:
		c = text[0];
		if (c != 'R')
		{
			if (c != 'U' || !(text == "UrlinApp byfile"))
			{
				goto IL_0eb8;
			}
			string text24 = global::_1680._2022._00A0("Paste <file name>.txt here:\n\nFile name need end with type.\nExample: MyUrl.txt", "Promt");
			if (string.IsNullOrEmpty(text24))
			{
				return;
			}
			item = value.Replace("<value>", text24);
			flag = true;
		}
		else
		{
			if (!(text == "Random Password"))
			{
				goto IL_0eb8;
			}
			string text25 = global::_1680._2022._00A0("Length Target:", "Promt");
			if (!string.IsNullOrEmpty(text25))
			{
				item = value.Replace("<value>", text25);
				flag = true;
			}
			else
			{
				item = value.Replace("<value>", "10");
				flag = true;
			}
		}
		goto IL_0eba;
		IL_01db:
		c = text[0];
		if (c != 'F')
		{
			if (c != 'S')
			{
				if (c != 'W' || !(text == "Wait random"))
				{
					goto IL_0eb8;
				}
				string text26 = global::_1680._2022._00A0("Input Time 1,Time 2:", "Promt");
				if (string.IsNullOrEmpty(text26) || !text26.Contains(','))
				{
					return;
				}
				item = value.Replace("<value>", text26);
				flag = true;
			}
			else
			{
				if (!(text == "Set Referer"))
				{
					goto IL_0eb8;
				}
				string text27 = global::_1680._2022._00A0("Paste url ref here:", "Promt");
				if (string.IsNullOrEmpty(text27) || !text27.StartsWith("http"))
				{
					return;
				}
				item = value.Replace("<value>", text27);
				flag = true;
			}
			goto IL_0eba;
		}
		if (text == "Fake Region")
		{
			goto IL_0b07;
		}
		goto IL_0eb8;
		IL_02a2:
		if (!(text == "SetSocks"))
		{
			goto IL_0eb8;
		}
		string text28 = global::_1680._2022._00A0("Input sock:port", "Promt");
		if (!string.IsNullOrEmpty(text28) && text28.Contains(':'))
		{
			item = value.Replace("<value>", text28);
			flag = true;
			goto IL_0eba;
		}
		return;
		IL_01bb:
		c = text[0];
		if (c != 'R')
		{
			if (c != 'T' || !(text == "Touch Random"))
			{
				goto IL_0eb8;
			}
			string text29 = global::_1680._2022._00A0("Input Format:\n     X1,Y1,X2,Y2,Speed1,Speed2,TimeSeconds\n\nExample: 64,322,68,327,0.3,0.6,1.0", "Promt");
			if (string.IsNullOrEmpty(text29) || !text29.Contains(','))
			{
				return;
			}
			if (text29.Split(',').Length == 7)
			{
				item = value.Replace("<logicTouch>", text29);
				flag = true;
			}
		}
		else
		{
			if (!(text == "Re-Fake Info"))
			{
				goto IL_0eb8;
			}
			string text30 = global::_1680._2022._00A0("Input: <text 1|text 2|...>:", "Promt");
			if (string.IsNullOrEmpty(text30))
			{
				return;
			}
			item = value.Replace("<value>", text30);
			flag = true;
		}
		goto IL_0eba;
		IL_0eba:
		global::_2000._2024.m__00A0.ScriptName = text;
		global::_2000._2024.m__00A0.Script = item;
		if (flag)
		{
			_2001(null, null);
		}
		return;
		IL_0eb8:
		flag = true;
		goto IL_0eba;
		IL_00bf:
		switch (text[3])
		{
		case 'L':
			break;
		case 'O':
			goto IL_0263;
		case 'n':
			goto IL_0278;
		case 'P':
			goto IL_028d;
		case 'S':
			goto IL_02a2;
		default:
			goto IL_0eb8;
		}
		if (!(text == "< ELSE >"))
		{
			goto IL_0eb8;
		}
		goto IL_0eba;
	}

	private void _2001_2050(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2011 = false;
	}

	private void _2001_2051(object P_0, EventArgs P_1)
	{
		string text = this.m__200B.Text;
		if (string.IsNullOrEmpty(text) || global::_2000._2024.m__2011 || !_AutomationMan._2002.TryGetValue(text, out string value) || string.IsNullOrEmpty(value))
		{
			return;
		}
		string text2 = value;
		string newValue = string.Empty;
		new Random();
		if (!(text == "Email From File (Slow)") && !(text == "From File (Slow)") && !(text == "From File (Fast)"))
		{
			if (text == "Words (Slow)" || text == "Words (Fast)" || text == "Parse (Very Fast)")
			{
				string text3 = global::_1680._2022._00A0("Input your words:", "Promt");
				if (text3.Length > 0 || !string.IsNullOrEmpty(text3))
				{
					newValue = text3;
				}
			}
		}
		else
		{
			string fileName = Path.GetFileName(global::_1680._2022._1680("Select a file:", "Promt", AutomationPath));
			if (!string.IsNullOrEmpty(fileName))
			{
				newValue = fileName;
			}
		}
		global::_2000._2024.m__00A0.ScriptName = "Input " + text;
		global::_2000._2024.m__00A0.Script = text2.Replace("<value>", newValue);
	}

	private void _2001_2052(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2012 = false;
	}

	private async void _2001_2053(object P_0, EventArgs P_1)
	{
		if (global::_2000._2024.m__2012 || global::_2000._2024.m__2013 || this.m__2012.SelectedIndex == -1)
		{
			return;
		}
		try
		{
			string text = this.m__2012.Text;
			string text2 = Path.Combine(ScriptTmpPath, text);
			if (File.Exists(text2))
			{
				await _AutomationMan._00A0(this.m__2005, text2, false);
				Label label = this.m__2047;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Total: ");
				defaultInterpolatedStringHandler.AppendFormatted(this.m__2005.Items.Count);
				_00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2001_2054(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count != 1)
		{
			return;
		}
		int num = this.m__2005.SelectedIndices[0];
		if (num >= this.m__2005.Items.Count - 1)
		{
			return;
		}
		ListViewItem listViewItem = this.m__2005.Items[num];
		string text = listViewItem.SubItems[2].Text;
		if (!string.IsNullOrEmpty(text))
		{
			try
			{
				global::_2000._2024.m__00A0 = listViewItem;
				System.Windows.Clipboard.SetText(text);
			}
			catch (Exception)
			{
			}
		}
	}

	private void _2001_2055(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count != 1)
		{
			return;
		}
		int num = this.m__2005.SelectedIndices[0];
		if (num >= this.m__2005.Items.Count - 1)
		{
			return;
		}
		try
		{
			ListViewItem listViewItem = global::_2000._2024.m__00A0;
			string text = listViewItem.SubItems[1].Text;
			string text2 = listViewItem.SubItems[2].Text;
			if (!string.IsNullOrEmpty(text) && !string.IsNullOrEmpty(text2))
			{
				try
				{
					this.m__2005.Items[num].SubItems[1].Text = text;
					this.m__2005.Items[num].SubItems[2].Text = text2;
					return;
				}
				catch (Exception)
				{
					return;
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2001_2056(object P_0, EventArgs P_1)
	{
		this.m__2005.Items.Clear();
	}

	private void _2001_2057(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count > 0)
		{
			int index = this.m__2005.SelectedIndices[0];
			this.m__2005.Items.RemoveAt(index);
		}
	}

	private void _2001_2058(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2059(object P_0, EventArgs P_1)
	{
	}

	private void _2001_205A(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count != 1)
		{
			return;
		}
		int num = this.m__2005.SelectedIndices[0];
		if (num >= this.m__2005.Items.Count - 1)
		{
			return;
		}
		ListViewItem item = new ListViewItem(new string[4]
		{
			(num + 2).ToString(),
			string.Empty,
			string.Empty,
			string.Empty
		});
		this.m__2005.Invoke(delegate
		{
			this.m__2005.Items.Insert(num + 1, item);
		});
		Task.Run(async delegate
		{
			this.m__2005.Invoke(delegate
			{
				_2003(num + 1);
			});
			this.m__00A0 = num + 1;
		});
	}

	private void _2001_205B(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count == 1)
		{
			int num = this.m__2005.SelectedIndices[0];
			if (num > 0)
			{
				ListViewItem item = this.m__2005.Items[num];
				this.m__2005.Items.RemoveAt(num);
				this.m__2005.Items.Insert(num - 1, item);
			}
		}
	}

	private void _2001_205C(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count == 1)
		{
			int num = this.m__2005.SelectedIndices[0];
			if (num < this.m__2005.Items.Count - 1)
			{
				ListViewItem item = this.m__2005.Items[num];
				this.m__2005.Items.RemoveAt(num);
				this.m__2005.Items.Insert(num + 1, item);
			}
		}
	}

	private async void _2001_205D(object P_0, EventArgs P_1)
	{
		global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
		if (currentDevice == null || this.m__2005.SelectedIndices.Count != 1)
		{
			return;
		}
		int num = this.m__2005.SelectedIndices[0];
		if (num >= this.m__2005.Items.Count)
		{
			return;
		}
		ListViewItem listViewItem = this.m__2005.Items[num];
		string text = listViewItem.SubItems[2].Text;
		if (!string.IsNullOrEmpty(text))
		{
			await global::_1680._2029._00A0(Global_TaskKey_ExecScript + "." + currentDevice.Address, async delegate(CancellationToken cancellationToken)
			{
				_2001_2005 obj;
				Progress<string> textProgress = new Progress<string>(obj._00A0);
				listViewItem.BackColor = System.Drawing.Color.Yellow;
				listViewItem.SubItems[3].Text = "testing...";
				await _ScriptExec._00A0(currentDevice, text, cancellationToken, textProgress);
				listViewItem.BackColor = System.Drawing.Color.GreenYellow;
				listViewItem.SubItems[3].Text = "done";
			});
		}
	}

	private void _2001_205E(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count != 1)
		{
			return;
		}
		int num = this.m__2005.SelectedIndices[0];
		if (num < this.m__2005.Items.Count - 1)
		{
			try
			{
				_2004(num);
			}
			catch (Exception)
			{
			}
		}
	}

	private void _2001_205F(object P_0, EventArgs P_1)
	{
		if (this.m__2005.SelectedIndices.Count <= 1)
		{
			return;
		}
		try
		{
			int num = 0;
			int num2 = 0;
			for (int i = 0; i < this.m__2005.SelectedIndices.Count; i++)
			{
				int index = this.m__2005.SelectedIndices[i];
				ListViewItem listViewItem = this.m__2005.Items[index];
				if (i == 0)
				{
					num = int.Parse(listViewItem.SubItems[0].Text);
				}
				if (i + 1 == this.m__2005.SelectedIndices.Count)
				{
					num2 = int.Parse(listViewItem.SubItems[0].Text);
				}
			}
			if (num2 > num)
			{
				string text = global::_1680._2022._00A0("Input block name: (Options)", "Promt");
				int count = this.m__00A0.Count;
				if (text == null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(6, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Block ");
					defaultInterpolatedStringHandler.AppendFormatted(count);
					text = defaultInterpolatedStringHandler.ToStringAndClear();
				}
				string text2 = text;
				this.m__00A0.Add(text2, (num, num2));
				_00A0("Block " + text2 + " setted.!", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("setBlock: " + ex.Message);
		}
	}

	private void _2001_2060(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__00A0 = new Dictionary<string, (int, int)>();
		}
		catch (Exception ex)
		{
			_00A0("resetBlock: " + ex.Message);
		}
	}

	private void _2001_2061(object P_0, EventArgs P_1)
	{
		string empty = string.Empty;
		try
		{
			empty = System.Windows.Clipboard.GetText();
			string[] array = null;
			array = ((!empty.Contains("\r\n")) ? empty.Split('\n') : empty.Split(new string[1] { "\r\n" }, StringSplitOptions.None));
			if (array == null || array.Length == 0)
			{
				return;
			}
			string[] array2 = array;
			foreach (string text in array2)
			{
				if (!string.IsNullOrEmpty(text))
				{
					global::_2000._2024.m__00A0.ScriptName = "Manual";
					global::_2000._2024.m__00A0.Script = text;
					_2001(null, null);
				}
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Cannot Import your script.!\n" + ex.Message + "\n\nPls Try Again.!", "Error", MessageBoxButtons.OK);
		}
	}

	private void _2001_2062(object P_0, EventArgs P_1)
	{
	}

	private void _2025(object P_0, MouseEventArgs P_1)
	{
		ListViewItem itemAt = this.m__2005.GetItemAt(P_1.X, P_1.Y);
		if (itemAt != null && itemAt.Tag is string value && !string.IsNullOrEmpty(value))
		{
			this.m__202C.PerformClick();
		}
	}

	private void _2001_2063(object P_0, EventArgs P_1)
	{
	}

	private void _2001_2064(object P_0, EventArgs P_1)
	{
		_2001(null, null);
	}

	private async void _2001_206A(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__1680_204A.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("[TakeScreenShots] Chưa chọn Device.", (System.Drawing.Color?)null);
				return;
			}
			string path_ScreenShots = Path_ScreenShots;
			global::_00A0._204E instance = global::_00A0._204E.Instance;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(12, 2);
			defaultInterpolatedStringHandler.AppendLiteral("screenshot_");
			defaultInterpolatedStringHandler.AppendFormatted(_2048.Address.Replace(".", "_"));
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(DateTime.UtcNow.Ticks);
			string text = await instance._00A0(_2048, path_ScreenShots, defaultInterpolatedStringHandler.ToStringAndClear());
			if (!string.IsNullOrEmpty(text))
			{
				_00A0("Screenshot saved: " + text, (System.Drawing.Color?)null);
			}
			else
			{
				_00A0("Failed to capture screenshot.", (System.Drawing.Color?)null);
			}
		}
		finally
		{
			this.m__1680_204A.Enabled = true;
		}
	}

	private async void _2001_206B(object P_0, EventArgs P_1)
	{
		global::_2006._2048 _2048 = await _1680_2010();
		if (_2048 != null)
		{
			List<AppDetail> list = _2063();
			if (list != null && list.Count != 0 && list.Count <= 1)
			{
				AppDetail appDetail = list[0];
				await _iOSFunctions._2000(_2048, appDetail.AppID, default(CancellationToken));
				await _iOSFunctions._2001(_2048, appDetail.AppID, default(CancellationToken));
			}
		}
	}

	private async void _2001_206C(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			this.m__203E.Enabled = false;
			string text = null;
			switch (System.Windows.Forms.MessageBox.Show("(Yes) nếu muốn load theo App name", "Promt", MessageBoxButtons.YesNoCancel))
			{
			case DialogResult.Cancel:
				return;
			case DialogResult.Yes:
			{
				global::_2006._2048 _2048 = await _2057();
				if (_2048 != null && _2048.isAppListValid)
				{
					List<AppDetail> source = await _2011(_2048);
					text = global::_1680._2022._1680("Hãy chọn 1 app:", "Promt", source.Select((AppDetail appDetail) => appDetail.AppID).ToList());
				}
				else
				{
					System.Windows.Forms.MessageBox.Show("Hãy chọn 1 device.", "Promt", MessageBoxButtons.OK);
				}
				break;
			}
			}
			if (_AutomationMan == null)
			{
				_AutomationMan = new global::_00A0._202D
				{
					_MainUIInterface = this
				};
			}
			await _AutomationMan._00A0(this.m__2005, text);
		}
		catch
		{
		}
		finally
		{
			this.m__203E.Enabled = true;
		}
	}

	private void _2001_206D(object P_0, EventArgs P_1)
	{
		this.m__2032.Enabled = false;
		try
		{
			if (this.m__2005.InvokeRequired)
			{
				this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					_1680_2029();
				});
			}
			else
			{
				_1680_2029();
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__2032.Enabled = true;
		}
	}

	private void _2001_206E(object P_0, EventArgs P_1)
	{
		try
		{
			global::_2000._2024.m__2013 = true;
			_1680_2027();
			int value = global::_00A0._205A._00A0(Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "AssetsFiles"), true);
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(35, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Load thành công ");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral(" files cho Scripts.");
			_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			if (this.m__2005.InvokeRequired)
			{
				this.m__2005.Invoke((System.Windows.Forms.MethodInvoker)delegate
				{
					this.m__2005.Items.Clear();
				});
			}
			else
			{
				this.m__2005.Items.Clear();
			}
			if (_AutomationMan != null)
			{
				_AutomationMan._00A0.Clear();
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			global::_2000._2024.m__2013 = false;
		}
	}

	private void _2001_206F(object P_0, EventArgs P_1)
	{
		try
		{
			string scriptTmpPath = ScriptTmpPath;
			if (!Directory.Exists(scriptTmpPath))
			{
				Directory.CreateDirectory(scriptTmpPath);
			}
			if (Directory.Exists(scriptTmpPath))
			{
				Process.Start("explorer.exe", scriptTmpPath);
			}
			else
			{
				_00A0("Scripts Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error: " + ex.Message);
		}
	}

	private async void _2001_3000(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__2036.Enabled = false;
			if (!Directory.Exists(ScriptTmpPath))
			{
				Directory.CreateDirectory(ScriptTmpPath);
			}
			string text = "";
			switch (System.Windows.Forms.MessageBox.Show("(Yes) nếu muốn lưu theo App name", "Promt", MessageBoxButtons.YesNoCancel))
			{
			case DialogResult.Cancel:
				return;
			case DialogResult.Yes:
			{
				global::_2006._2048 _2048 = await _2057();
				if (_2048 != null && _2048.isAppListValid)
				{
					List<AppDetail> source = await _2011(_2048);
					text = global::_1680._2022._1680("Hãy chọn 1 app:", "Promt", source.Select((AppDetail appDetail) => appDetail.AppID).ToList());
				}
				else
				{
					System.Windows.Forms.MessageBox.Show("Hãy chọn 1 device.", "Promt", MessageBoxButtons.OK);
				}
				break;
			}
			}
			string text2 = global::_1680._2022._00A0("Next input file name:", "Promt");
			if (string.IsNullOrEmpty(text2))
			{
				return;
			}
			string text3 = ((!string.IsNullOrEmpty(text)) ? (text + "_" + text2 + ".json") : (text2 + ".json"));
			bool flag = true;
			if (Directory.GetFiles(ScriptTmpPath).Contains(text3 + ".json"))
			{
				flag = System.Windows.Forms.MessageBox.Show("Xác nhận ghi đè không.?", "File đã tồn tại.!", MessageBoxButtons.YesNo) == DialogResult.Yes;
			}
			if (!flag)
			{
				return;
			}
			List<global::_1680._2012> list = new List<global::_1680._2012>();
			Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				foreach (ListViewItem item4 in this.m__2005.Items)
				{
					try
					{
						global::_1680._2012 item3 = new global::_1680._2012
						{
							Col_Order = item4.SubItems[0].Text,
							Col_ScriptName = item4.SubItems[1].Text,
							Col_Script = item4.SubItems[2].Text,
							Col_Status = string.Empty
						};
						list.Add(item3);
					}
					catch (Exception ex2)
					{
						System.Windows.Forms.MessageBox.Show(ex2.Message, "Lỗi bạn ơi.!", MessageBoxButtons.OK);
						break;
					}
				}
			});
			if (list.Count > 0)
			{
				string text4 = JsonConvert.SerializeObject(list, Newtonsoft.Json.Formatting.Indented);
				(byte[] Key, byte[] IV) tuple = global::_1680._2007._00A0("Kids2025");
				byte[] item = tuple.Key;
				byte[] item2 = tuple.IV;
				byte[] bytes = global::_1680._2007._00A0(text4, item, item2);
				await File.WriteAllBytesAsync(Path.Combine(ScriptTmpPath, text3), bytes);
			}
		}
		catch (Exception ex)
		{
			_00A0("Btn_Automation_SaveConfig: " + ex.Message);
		}
		finally
		{
			_00A0("Temp script đã được lưu.", (System.Drawing.Color?)null);
			this.m__2036.Enabled = true;
		}
	}

	private void _1680_202A()
	{
		System.Drawing.Size size = new System.Drawing.Size(this.m__1680_2006.Size.Width - 1, this.m__1680_2006.Size.Height - 1);
		Image folder_button = global::_00A0._2054.folder_button;
		if (folder_button != null)
		{
			Image image = global::_1680._2009._00A0(folder_button, size);
			this.m__1680_2006.Image = image;
			this.m__1680_2008.Image = image;
			this.m__1680_202E.Image = image;
		}
		Image reload_image = global::_00A0._2054.reload_image;
		if (reload_image != null)
		{
			Image image2 = global::_1680._2009._00A0(reload_image, size);
			this.m__1680_2011.Image = image2;
		}
	}

	private void _2002_00A0(object P_0, EventArgs P_1)
	{
		_1680_202B();
	}

	private async void _1680_202B()
	{
		try
		{
			using FolderBrowserDialog folderBrowserDialog = new FolderBrowserDialog();
			folderBrowserDialog.SelectedPath = Kids_DataDir;
			DialogResult num = folderBrowserDialog.ShowDialog(this);
			if (cmSettings == null)
			{
				cmSettings = new CommonSettings();
			}
			if (num == DialogResult.OK && !string.IsNullOrWhiteSpace(folderBrowserDialog.SelectedPath))
			{
				cmSettings.DefaultRRSFolder = folderBrowserDialog.SelectedPath;
			}
			else
			{
				cmSettings.DefaultRRSFolder = Path.Combine(Kids_DataDir, "RRS");
			}
			await _202C();
			this.m__2012.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				this.m__2012.Text = cmSettings.DefaultRRSFolder;
			});
			_00A0("RRS will save in: " + cmSettings.DefaultRRSFolder, (System.Drawing.Color?)null);
		}
		catch (Exception ex)
		{
			global::_1680._00A0._00A0("Task 'SetRRSFolder' failed: " + ex.Message);
		}
	}

	private async void _2002_1680(object P_0, EventArgs P_1)
	{
		bool flag = this.m__202B.Checked;
		global::_00A0._2056._00A0(this.m__202B, flag);
		_1680(false);
		if (!DeviceCheckedChange)
		{
			cmSettings.ActionToAll = flag;
			global::_00A0._202F.CurrentDevice = null;
			await _202C();
		}
	}

	private async void _2002_2000(object P_0, EventArgs P_1)
	{
		bool flag = this.m__202C.Checked;
		global::_00A0._2056._00A0(this.m__202C, flag);
		if (!DeviceCheckedChange)
		{
			cmSettings.ActionCheckProxyWhenAdd = flag;
			await _202C();
		}
	}

	private async void _2002_2001(object P_0, EventArgs P_1)
	{
		bool flag = this.m__202E.Checked;
		global::_00A0._2056._00A0(this.m__202E, flag);
		if (!DeviceCheckedChange)
		{
			cmSettings.AllowUseDuplicateProxy = flag;
			await _202C();
		}
	}

	private async void _2002_2002(object P_0, EventArgs P_1)
	{
		bool flag = this.m__202F.Checked;
		global::_00A0._2056._00A0(this.m__202F, flag);
		if (!DeviceCheckedChange)
		{
			cmSettings.KeepStaticProxyUse = flag;
			await _202C();
		}
	}

	private async void _2002_2003(object P_0, EventArgs P_1)
	{
		bool flag = this.m__2035.Checked;
		global::_00A0._2056._00A0(this.m__2035, flag);
		if (!DeviceCheckedChange)
		{
			cmSettings.IgnoreCheckProxyInfoInAuto = this.m__2035.Checked;
			await _202C();
		}
	}

	private async void _2002_2004(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			oSettings.DefaultProxyIndex = this.m__2024.SelectedIndex;
			await _202E();
		}
	}

	private async void _2002_2005(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			oSettings.DefaultCountryIndex = this.m__2027.SelectedIndex;
			oSettings.DefaultCountryName = this.m__2027.Text;
			await _202E();
		}
	}

	private async void _2002_2006(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			oSettings.WipeTimeOut = this.m__2000.Value;
			await _202E();
		}
	}

	private async void _2002_2007(object P_0, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			oSettings.RRSTimeOut = this.m__2005.Value;
			await _202E();
		}
	}

	private void _2002_2008(object P_0, EventArgs P_1)
	{
		try
		{
			string defaultRRSFolder = cmSettings.DefaultRRSFolder;
			if (Directory.Exists(defaultRRSFolder))
			{
				Process.Start("explorer.exe", defaultRRSFolder);
			}
			else
			{
				_00A0("RRS Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error: " + ex.Message);
		}
	}

	private void _2002_2009(object P_0, EventArgs P_1)
	{
		try
		{
			string pathDebFolder = PathDebFolder;
			if (!Directory.Exists(pathDebFolder))
			{
				Directory.CreateDirectory(pathDebFolder);
			}
			if (Directory.Exists(pathDebFolder))
			{
				Process.Start("explorer.exe", pathDebFolder);
			}
			else
			{
				_00A0("Deb Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error: " + ex.Message);
		}
	}

	private void _2002_200A(object P_0, EventArgs P_1)
	{
		try
		{
			string pathDebFolder = PathDebFolder;
			if (Directory.Exists(pathDebFolder))
			{
				FileInfo[] files = new DirectoryInfo(pathDebFolder).GetFiles("*.deb");
				List<string> list = new List<string>();
				FileInfo[] array = files;
				foreach (FileInfo fileInfo in array)
				{
					list.Add(fileInfo.Name);
				}
				if (list != null && list.Count > 0)
				{
					this.m__2025.DataSource = null;
					this.m__2025.DataSource = list;
					global::_00A0._2056._00A0(this.m__2025);
				}
			}
			else
			{
				_00A0("Deb Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error: " + ex.Message);
		}
	}

	private void _2002_200B(object P_0, EventArgs P_1)
	{
		string text = this.m__2025.Text;
		if (!string.IsNullOrEmpty(text))
		{
			global::_2000._2024.m__2056 = text;
		}
	}

	private async void _2002_2010(object P_0, EventArgs P_1)
	{
		try
		{
			List<global::_2006._2048> list = new List<global::_2006._2048>();
			List<global::_2006._2048> list2 = await _2059();
			if (list2 == null || list2.Count == 0)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			if (list2.Count > 1 && cmSettings.ActionToAll)
			{
				DialogResult dialogResult = System.Windows.Forms.MessageBox.Show("Xác nhận thao tác hàng loạt?", System.Windows.Forms.Application.ProductName, MessageBoxButtons.OKCancel);
				if (DialogResult.OK != dialogResult)
				{
					return;
				}
				list = list2;
			}
			else
			{
				list.Add(list2[0]);
			}
			try
			{
				string text = Path.Combine(PathDebFolder, global::_2000._2024.m__2056);
				if (!File.Exists(text))
				{
					_00A0("Chưa chọn Deb.!", (System.Drawing.Color?)null);
					return;
				}
				CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(30.0));
				_2001_2008 CS_0024_003C_003E8__locals0;
				await Task.Run(async delegate
				{
					await Task.WhenAll(((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 _2048)
					{
						_2001_2009 obj = new _2001_2009();
						obj._00A0 = CS_0024_003C_003E8__locals0;
						obj._00A0 = _2048.Address;
						Progress<string> progress = new Progress<string>(obj._00A0);
						if (global::_1680._204A._2002(obj._00A0))
						{
							DG_UI_Manager._00A0(obj._00A0, "Upload deb...");
							using CancellationTokenSource cancellationTokenSource2 = CancellationTokenSource.CreateLinkedTokenSource(cancellationTokenSource.Token);
							string text2 = await CustomFileTransfer.UploadMultipleFilesAsync(obj._00A0, new List<string>(1) { text }, "/kids.MobileTemp/DebFolder", desisRootfs: false, progress, cancellationTokenSource2.Token);
							if (!string.IsNullOrEmpty(text2))
							{
								DG_UI_Manager._00A0(obj._00A0, "Install deb...");
								string fileName = Path.GetFileName(text);
								string text3 = text2 + "/" + fileName;
								SshCommandResult sshCommandResult = await CustomSSHCommand.RunCommandAsync(obj._00A0, "dpkg -i \"" + text3 + "\"", cancellationTokenSource2.Token, progress);
								if (sshCommandResult != null)
								{
									global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
									string text4 = obj._00A0;
									DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 1);
									defaultInterpolatedStringHandler.AppendLiteral("Install status: ");
									defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult.Success);
									dG_UI_Manager._00A0(text4, defaultInterpolatedStringHandler.ToStringAndClear());
								}
								else
								{
									DG_UI_Manager._00A0(obj._00A0, "Install deb finished.");
								}
								await CustomSSHCommand.RunCommandAsync(obj._00A0, "rm -f \"" + text3 + "\"", default(CancellationToken));
							}
							else
							{
								DG_UI_Manager._00A0(obj._00A0, "Install failed.");
							}
						}
					}));
				}, cancellationTokenSource.Token);
			}
			catch (Exception ex)
			{
				_00A0("btn_PressHome: " + ex.Message);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2002_2011(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2057 = this.m__2047.Text;
	}

	/* [OMITTED BY SCOPE FILTER: member 'private async void _2002_2012(object P_0, EventArgs P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'private async Task<bool> _2000(List<string> P_0)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private async void _2002_2013(object P_0, EventArgs P_1)
	{
		if (string.IsNullOrEmpty(cmSettings.AccountName) || string.IsNullOrEmpty(global::_2000._2024.m__2057))
		{
			return;
		}
		try
		{
			this.m__1680_200B.Enabled = false;
			new List<global::_2006._2048>();
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				System.Windows.Forms.MessageBox.Show("Chưa chọn Device.!", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
				return;
			}
			await _00A0(list);
			if (this.m__00A0 == null || this.m__00A0.Count == 0)
			{
				System.Windows.Forms.MessageBox.Show("Không lấy được License Key từ device, thử cài lại tool nhé.", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
				return;
			}
			if (!string.IsNullOrEmpty(this.m__00A0.Token) && (DateTime.Now - this.m__00A0.Expiry).TotalMinutes >= 5.0)
			{
				System.Windows.Forms.MessageBox.Show("Login lại đi.!", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.OK);
				return;
			}
			List<string> list2 = this.m__00A0.Values.ToList();
			await _2000(list2);
		}
		catch (Exception value)
		{
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(18, 1);
			defaultInterpolatedStringHandler.AppendLiteral("VerifyKeys Error: ");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_200B.Enabled = true;
		}
	}

	private async void _2002_2014(object P_0, EventArgs P_1)
	{
		List<global::_2006._2048> list = await _2056();
		if (list == null || list.Count < 2)
		{
			System.Windows.Forms.MessageBox.Show("Have not enough devices to use this action.\nPlease connect > 2 devices to use.", "Alert", MessageBoxButtons.OK);
			return;
		}
		global::_2006._2048 _2048 = await _2057();
		if (_2048 == null)
		{
			System.Windows.Forms.MessageBox.Show("Please choose the Device to make Default", "Alert", MessageBoxButtons.OK);
			return;
		}
		await global::_1680._2029._00A0("SettingDefaults", async delegate
		{
			CommonSettings commonSettings = await _2032(_2048);
			global::_1680._205F.iOS_FakeOptions iOS_FakeOptions = await _2008(_2048);
			AutoRRSConfigs autoRRSConfigs = await _2010(_2048);
			List<OfferItems> list2 = await _200A(_2048);
			AutoLeadConfigs autoLeadConfigs = await _200B(_2048);
			foreach (global::_2006._2048 item in list)
			{
				if (item != null && item != _2048)
				{
					try
					{
						if (commonSettings != null)
						{
							await _00A0(item, commonSettings);
						}
						if (iOS_FakeOptions != null)
						{
							await _00A0(item, iOS_FakeOptions);
						}
						if (autoRRSConfigs != null)
						{
							await _00A0(item, autoRRSConfigs);
						}
						if (list2 != null)
						{
							await _00A0(item, list2);
						}
						if (autoLeadConfigs != null)
						{
							await _00A0(item, autoLeadConfigs);
						}
						_00A0("Set default to device: " + item.Address + " => Done.", (System.Drawing.Color?)null);
					}
					catch
					{
					}
				}
			}
		});
	}

	private async void _2002_2015(object P_0, EventArgs P_1)
	{
		_ = 8;
		try
		{
			this.m__1680_2014.Enabled = false;
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				if (System.Windows.Forms.MessageBox.Show("Thao tác này sẽ xóa tất cả dữ liệu quản lý, bạn chắc không?", System.Windows.Forms.Application.CompanyName, MessageBoxButtons.YesNo) == DialogResult.Yes)
				{
					_00A0("Database reset...", (System.Drawing.Color?)null);
					if (await _2005("ProxySettings") != 0)
					{
						_00A0("ProxySettings reseted.!", (System.Drawing.Color?)null);
					}
					if (await _2005("AutoLeadConfigs") != 0)
					{
						_00A0("AutoLeadConfigs reseted.!", (System.Drawing.Color?)null);
					}
					if (await _2005("AutoRRSConfigs") != 0)
					{
						_00A0("AutoRRSConfigs reseted.!", (System.Drawing.Color?)null);
					}
					if (await _2005("COMMONSETTINGS") != 0)
					{
						_00A0("COMMONSETTINGS reseted.!", (System.Drawing.Color?)null);
					}
				}
				return;
			}
			foreach (global::_2006._2048 item in list)
			{
				DG_UI_Manager._00A0(item.Address, "Database reset...");
				await _202F(item);
				await _2036(item);
				await _2012(item);
				await _2009(item);
				DG_UI_Manager._00A0(item.Address, "Database resetted.");
			}
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2014.Enabled = true;
		}
	}

	private async void _2002_2022(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_2009.Enabled = false;
			_00A0("Removing all local records of RRS...", (System.Drawing.Color?)null);
			if (global::_00A0._204C.LocalRRSRepo != null)
			{
				if (await (global::_00A0._204C.LocalRRSRepo?._2002()) != 0)
				{
					_00A0("All records have removed.", (System.Drawing.Color?)null);
				}
				else
				{
					_00A0("Have no anything to remove.!", (System.Drawing.Color?)null);
				}
			}
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2009.Enabled = true;
		}
	}

	private async void _2002_2024(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			_00A0("Reset Airplay server...", (System.Drawing.Color?)null);
			this.m__1680_2058.Enabled = false;
			await global::_00A0._2051.Instance._1680();
			await Task.Delay(3000);
			await _1680_2035();
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2058.Enabled = true;
			_00A0("Airplay server restarted.", (System.Drawing.Color?)null);
		}
	}

	public List<string> _200B()
	{
		if (this.m__200B.InvokeRequired)
		{
			return this.m__200B.Invoke((Func<List<string>>)_200B);
		}
		return (from ListViewItem P_0 in this.m__200B.Items
			where P_0.SubItems.Count > 1
			select P_0.SubItems[1].Text).ToList();
	}

	private void _1680(object P_0, DrawListViewColumnHeaderEventArgs P_1)
	{
		P_1.DrawDefault = true;
	}

	private void _1680(object P_0, DrawListViewSubItemEventArgs P_1)
	{
		P_1.DrawBackground();
		if (P_1.ItemIndex >= 0)
		{
			try
			{
				if (P_1.ItemIndex == this.m__2000 && P_1.ColumnIndex == 1)
				{
					Image image = this.m__2001;
					if (image != null)
					{
						TextFormatFlags flags = TextFormatFlags.VerticalCenter;
						Rectangle bounds = P_1.Bounds;
						bounds.Width -= 27;
						TextRenderer.DrawText(P_1.Graphics, P_1.SubItem.Text, P_1.SubItem.Font, bounds, P_1.SubItem.ForeColor, flags);
						Rectangle rect = _00A0(P_1.Bounds);
						P_1.Graphics.DrawImage(image, rect);
						P_1.DrawDefault = false;
					}
					return;
				}
			}
			catch
			{
			}
		}
		P_1.DrawDefault = true;
	}

	private void _2027(object P_0, MouseEventArgs P_1)
	{
		try
		{
			int num = this.m__200B.HitTest(P_1.Location).Item?.Index ?? (-1);
			if (num != this.m__2000)
			{
				this.m__2000 = num;
				this.m__200B.Invalidate();
			}
		}
		catch
		{
		}
	}

	private void _2002_2025(object P_0, EventArgs P_1)
	{
		try
		{
			if (this.m__2000 != -1)
			{
				this.m__2000 = -1;
				this.m__200B.Invalidate();
			}
		}
		catch
		{
		}
	}

	private async void _2028(object P_0, MouseEventArgs P_1)
	{
		if (P_1.Button != MouseButtons.Left)
		{
			return;
		}
		ListViewItem itemAt = this.m__200B.GetItemAt(P_1.X, P_1.Y);
		try
		{
			if (itemAt != null && itemAt.Index == this.m__2000 && _00A0(itemAt.SubItems[1].Bounds).Contains(P_1.Location))
			{
				this.m__2000 = -1;
				this.m__200B.Items.Remove(itemAt);
				this.m__200B.Refresh();
				cmSettings.BypassDomainList = _200B();
				await _202C();
			}
		}
		catch (Exception ex)
		{
			_00A0("ListView_BypassDomains: " + ex.Message);
		}
	}

	private void _2002_2027(object P_0, EventArgs P_1)
	{
	}

	private async Task _2022(string P_0)
	{
		await global::_00A0._2056._00A0(delegate
		{
			int value = this.m__200B.Items.Count + 1;
			ListViewItem value2 = new ListViewItem(new string[2]
			{
				$"{value}",
				P_0
			})
			{
				Tag = P_0
			};
			this.m__200B.Items.Add(value2);
		}, this.m__200B);
	}

	public List<string> _200A()
	{
		List<string> list = new List<string>();
		foreach (ListViewItem item in this.m__200B.Items)
		{
			try
			{
				if (item.SubItems.Count > 1)
				{
					string text = item.SubItems[1].Text?.Trim();
					if (!string.IsNullOrEmpty(text))
					{
						list.Add(text);
					}
				}
			}
			catch
			{
			}
		}
		return list;
	}

	private async void _2002_2028(object P_0, EventArgs P_1)
	{
		string text = System.Windows.Clipboard.GetText();
		if (string.IsNullOrEmpty(text))
		{
			return;
		}
		string[] array = (from text3 in text.Split(new char[4] { ',', '\r', '\n', ' ' }, StringSplitOptions.RemoveEmptyEntries)
			select text3.Trim() into text3
			where text3.Contains('.')
			select text3).Distinct().ToArray();
		HashSet<string> hashSet = new HashSet<string>(from ListViewItem listViewItem in this.m__200B.Items
			where listViewItem.SubItems.Count > 1
			select listViewItem.SubItems[1].Text, StringComparer.OrdinalIgnoreCase);
		this.m__200B.BeginUpdate();
		string[] array2 = array;
		foreach (string text2 in array2)
		{
			if (!hashSet.Contains(text2))
			{
				await _2022(text2);
				hashSet.Add(text2);
			}
		}
		this.m__200B.EndUpdate();
	}

	private async void _2002_2029(object P_0, EventArgs P_1)
	{
		global::_2006._2048 _2048 = await _2057();
		if (_2048 == null)
		{
			return;
		}
		List<string> list = new List<string>(1) { "thisisandefaultdomain.yet" };
		List<string> list2 = _200B();
		list.AddRange(list2);
		Dictionary<string, object> data = new Dictionary<string, object>
		{
			{
				"DomainList",
				list
			},
			{
				"Total",
				list.Count
			}
		};
		MessageWrapper value = new MessageWrapper("BYPASS_DOMAINS_UPDATE", data);
		try
		{
			Progress<string> progress = new Progress<string>(delegate(string text2)
			{
				DG_UI_Manager._00A0(_2048.Address, text2);
			});
			string text = JsonConvert.SerializeObject(value);
			await _iOSFunctions._00A0(_2048, text, new CancellationTokenSource(TimeSpan.FromSeconds(3.0)).Token, progress);
			cmSettings.BypassDomainList = list2;
			await _202C();
			if (global::_1680._2011.ActiveBridgeCount > 0)
			{
				List<string> list3 = _200A();
				global::_1680._2011._00A0(list3);
				global::_2000._2024 obj = this;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(48, 1);
				defaultInterpolatedStringHandler.AppendLiteral("Updated ");
				defaultInterpolatedStringHandler.AppendFormatted(list3.Count);
				defaultInterpolatedStringHandler.AppendLiteral(" domains to Bypass Proxy forwards port.!");
				obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
	}

	public void _2000(string P_0, string P_1, string P_2)
	{
		try
		{
			if (!this.m__00A0.TryGetValue(P_0, out SftpClient value))
			{
				value = new SftpClient(P_0, "root", "alpine");
				value.Connect();
				this.m__00A0.Add(P_0, value);
			}
			if (!value.IsConnected)
			{
				value = new SftpClient(P_0, "root", "alpine");
				value.Connect();
			}
			if (value.IsConnected)
			{
				this.m__2058 = P_0;
				this.m__00A0.Nodes.Clear();
				TreeNode treeNode = new TreeNode(P_1)
				{
					Tag = P_2
				};
				treeNode.Nodes.Add("...");
				this.m__00A0.Nodes.Add(treeNode);
				treeNode.Expand();
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2002(string P_0, string P_1)
	{
		Invoke(delegate
		{
			if (this.m__00A0.Nodes.Count > 0)
			{
				TreeNode treeNode = this.m__00A0.Nodes[0];
				treeNode.Nodes.Clear();
				treeNode.Nodes.Add("...");
				treeNode.Collapse();
				treeNode.Expand();
			}
		});
	}

	private async Task _2001(string P_0, string P_1, string P_2)
	{
		try
		{
			using SshClient sshClient = new SshClient(P_0, "root", "alpine");
			sshClient.Connect();
			string text = P_2.TrimEnd('/') + "/" + P_1 + "_snapshot";
			sshClient.RunCommand("rm -rf \"" + text + "\"");
			_00A0("Đã xóa bản sao lưu cũ.", (System.Drawing.Color?)null);
		}
		catch
		{
		}
	}

	private async Task<bool> _00A0(string P_0, string P_1, string P_2, string P_3)
	{
		_ = 1;
		try
		{
			using SshClient sshClient = new SshClient(P_0, "root", "alpine");
			sshClient.Connect();
			string text = P_3.TrimEnd('/') + "/" + P_1 + "_snapshot";
			SshCommand sshCommand = sshClient.CreateCommand("[ -d \"" + text + "\" ] && echo \"exists\"");
			if ((await Task.Run(() => sshCommand.Execute())).Trim() == "exists")
			{
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(17, 2);
				defaultInterpolatedStringHandler.AppendLiteral("rsync -av \"");
				defaultInterpolatedStringHandler.AppendFormatted(P_2);
				defaultInterpolatedStringHandler.AppendLiteral("/\" \"");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("/\"");
				string commandText = defaultInterpolatedStringHandler.ToStringAndClear();
				sshClient.RunCommand(commandText);
			}
			else
			{
				DG_UI_Manager._00A0(P_0, "Đang tạo bản sao lưu lần đầu...");
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(32, 3);
				defaultInterpolatedStringHandler.AppendLiteral("mkdir -p \"");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("\" && rsync -av \"");
				defaultInterpolatedStringHandler.AppendFormatted(P_2);
				defaultInterpolatedStringHandler.AppendLiteral("/\" \"");
				defaultInterpolatedStringHandler.AppendFormatted(text);
				defaultInterpolatedStringHandler.AppendLiteral("/\"");
				string commandText2 = defaultInterpolatedStringHandler.ToStringAndClear();
				SshCommand sshCommand2 = sshClient.CreateCommand(commandText2);
				await Task.Run(() => sshCommand2.Execute());
			}
			return true;
		}
		catch (Exception ex)
		{
			DG_UI_Manager._00A0(P_0, "Lỗi Backup: " + ex.Message);
			return false;
		}
	}

	private async Task _1680(string P_0, string P_1, string P_2, string P_3)
	{
		try
		{
			using SshClient sshClient = new SshClient(P_0, "root", "alpine");
			sshClient.Connect();
			string value = P_1.TrimEnd('/') + "/" + P_2 + "_snapshot/";
			string value2 = ".com.apple.mobile_container_manager.metadata.plist";
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(38, 3);
			defaultInterpolatedStringHandler.AppendLiteral("rsync -av --delete --exclude='");
			defaultInterpolatedStringHandler.AppendFormatted(value2);
			defaultInterpolatedStringHandler.AppendLiteral("' \"");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral("\" \"");
			defaultInterpolatedStringHandler.AppendFormatted(P_3);
			defaultInterpolatedStringHandler.AppendLiteral("/\"");
			string commandText = defaultInterpolatedStringHandler.ToStringAndClear();
			SshCommand sshCommand = sshClient.CreateCommand(commandText);
			await Task.Run(delegate
			{
				sshCommand.Execute();
			});
			DG_UI_Manager._00A0(P_0, "Rollback data " + P_2 + " thành công!");
			_2002(P_0, P_3);
		}
		catch (Exception ex)
		{
			DG_UI_Manager._00A0(P_0, "Lỗi Rollback: " + ex.Message);
		}
	}

	private bool _2024(string P_0)
	{
		return _00A0(this.m__1680.Nodes, P_0);
	}

	private static bool _00A0(TreeNodeCollection P_0, string P_1)
	{
		foreach (TreeNode item in P_0)
		{
			if (item.Tag.ToString() == P_1)
			{
				return true;
			}
			if (_00A0(item.Nodes, P_1))
			{
				return true;
			}
		}
		return false;
	}

	private static void _00A0(TreeNodeCollection P_0, List<string> P_1)
	{
		foreach (TreeNode item in P_0)
		{
			try
			{
				if (item.Nodes.Count == 0 && item.Tag != null)
				{
					P_1.Add(item.Tag.ToString());
				}
				else
				{
					_00A0(item.Nodes, P_1);
				}
			}
			catch
			{
			}
		}
	}

	private void _00A0(string P_0, string P_1, int P_2)
	{
		Invoke(delegate
		{
			this.m__1680.BeginUpdate();
			string text = P_1.Replace(P_0, "").TrimStart('/');
			if (!string.IsNullOrEmpty(text))
			{
				string[] array = text.Split('/');
				TreeNode treeNode = null;
				for (int i = 0; i < array.Length; i++)
				{
					string text2 = array[i];
					TreeNode[] array2 = ((treeNode == null) ? this.m__1680.Nodes.Find(text2, searchAllChildren: false) : treeNode.Nodes.Find(text2, searchAllChildren: false));
					if (array2.Length != 0)
					{
						treeNode = array2[0];
					}
					else
					{
						TreeNode treeNode2 = new TreeNode(text2)
						{
							Name = text2,
							Tag = ((treeNode == null) ? (P_0.TrimEnd('/') + "/" + text2) : (treeNode.Tag.ToString().TrimEnd('/') + "/" + text2))
						};
						if (i == array.Length - 1)
						{
							treeNode2.ImageIndex = P_2;
							treeNode2.SelectedImageIndex = P_2;
						}
						else
						{
							treeNode2.ImageIndex = 0;
							treeNode2.SelectedImageIndex = 0;
						}
						if (treeNode == null)
						{
							this.m__1680.Nodes.Add(treeNode2);
						}
						else
						{
							treeNode.Nodes.Add(treeNode2);
						}
						treeNode = treeNode2;
					}
				}
				this.m__1680.ExpandAll();
				this.m__1680.EndUpdate();
			}
		});
	}

	private void _2003(string P_0, string P_1)
	{
		Invoke(delegate
		{
			try
			{
				List<string> list = JsonConvert.DeserializeObject<List<string>>(P_1);
				if (list != null && list.Count != 0)
				{
					this.m__1680.BeginUpdate();
					this.m__1680.Nodes.Clear();
					foreach (string item in list)
					{
						string text = item.Replace(P_0, "").TrimStart('/');
						if (!string.IsNullOrEmpty(text))
						{
							string[] array = text.Split('/');
							TreeNode treeNode = null;
							for (int i = 0; i < array.Length; i++)
							{
								string text2 = array[i];
								TreeNode[] array2 = ((treeNode == null) ? this.m__1680.Nodes.Find(text2, searchAllChildren: false) : treeNode.Nodes.Find(text2, searchAllChildren: false));
								if (array2.Length != 0)
								{
									treeNode = array2[0];
								}
								else
								{
									TreeNode treeNode2 = new TreeNode(text2)
									{
										Name = text2,
										Tag = ((treeNode == null) ? (P_0.TrimEnd('/') + "/" + text2) : (treeNode.Tag.ToString().TrimEnd('/') + "/" + text2))
									};
									if (i == array.Length - 1)
									{
										treeNode2.ImageIndex = 1;
										treeNode2.SelectedImageIndex = 1;
									}
									else
									{
										treeNode2.ImageIndex = 0;
										treeNode2.SelectedImageIndex = 0;
									}
									if (treeNode == null)
									{
										this.m__1680.Nodes.Add(treeNode2);
									}
									else
									{
										treeNode.Nodes.Add(treeNode2);
									}
									treeNode = treeNode2;
								}
							}
						}
					}
					this.m__1680.ExpandAll();
					this.m__1680.EndUpdate();
				}
			}
			catch (Exception)
			{
			}
		});
	}

	private async Task<List<global::_1680._2061>?> _1680_202C()
	{
		string path_IPAFiles = Path_IPAFiles;
		if (!Directory.Exists(path_IPAFiles))
		{
			return new List<global::_1680._2061>();
		}
		try
		{
			string[] files = Directory.GetFiles(path_IPAFiles, "*.ipa");
			if (files == null || files.Length == 0)
			{
				return new List<global::_1680._2061>();
			}
			List<global::_1680._2061> list = new List<global::_1680._2061>();
			string[] array = files;
			for (int i = 0; i < array.Length; i++)
			{
				string fileName = Path.GetFileName(array[i]);
				string[] array2 = fileName.Split("_");
				string text = array2[3] ?? string.Empty;
				global::_1680._2061 item = new global::_1680._2061
				{
					ipaName = fileName,
					bundleID = array2[1],
					versions = array2[2],
					appleID = ((!string.IsNullOrEmpty(text)) ? text.Replace("[]", "@").Replace(".ipa", "") : string.Empty)
				};
				list.Add(item);
			}
			return list;
		}
		catch (Exception)
		{
		}
		return new List<global::_1680._2061>();
	}

	private void _2002_202A(object P_0, EventArgs P_1)
	{
		string path_IPAFiles = Path_IPAFiles;
		if (!Directory.Exists(path_IPAFiles))
		{
			return;
		}
		try
		{
			this.m__1680_2024.Enabled = false;
			this.m__2010.Items.Clear();
			string[] files = Directory.GetFiles(path_IPAFiles, "*.ipa");
			if (files == null || files.Length == 0)
			{
				return;
			}
			List<ListViewItem> list = new List<ListViewItem>();
			string[] array = files;
			foreach (string path in array)
			{
				try
				{
					string fileName = Path.GetFileName(path);
					string[] array2 = fileName.Split("_");
					string bundleID = array2[1];
					string text = array2[2];
					string text2 = string.Empty;
					if (array2.Length == 4 && !string.IsNullOrEmpty(array2[3]))
					{
						text2 = array2[3].Replace("[]", "@").Replace(".ipa", "");
					}
					global::_1680._2061 obj = new global::_1680._2061
					{
						ipaName = fileName,
						bundleID = bundleID,
						versions = text,
						appleID = text2
					};
					ListViewItem listViewItem = new ListViewItem(obj.bundleID)
					{
						Tag = obj
					};
					listViewItem.SubItems.Add(text);
					listViewItem.SubItems.Add(text2);
					list.Add(listViewItem);
				}
				catch
				{
				}
			}
			this.m__2010.Items.AddRange(list.ToArray());
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__1680_2024.Enabled = true;
		}
	}

	private void _2002_202B(object P_0, EventArgs P_1)
	{
		try
		{
			string path_IPAFiles = Path_IPAFiles;
			if (!Directory.Exists(path_IPAFiles))
			{
				Directory.CreateDirectory(path_IPAFiles);
			}
			if (Directory.Exists(path_IPAFiles))
			{
				Process.Start("explorer.exe", path_IPAFiles);
			}
			else
			{
				_00A0("IPA Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception)
		{
		}
	}

	private async void _2002_202C(object P_0, EventArgs P_1)
	{
		try
		{
			if (this.m__2010.SelectedItems.Count == 0)
			{
				return;
			}
			if (!(this.m__2010.SelectedItems[0].Tag is global::_1680._2061 obj))
			{
				_00A0("[IPA] IPA selected was invalid!", (System.Drawing.Color?)null);
				return;
			}
			string text = obj.bundleID ?? string.Empty;
			string text2 = Path.Combine(Path_IPAFiles, obj.ipaName);
			if (!File.Exists(text2))
			{
				_00A0("[IPA] File không tồn tại trên máy tính!", (System.Drawing.Color?)null);
				return;
			}
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				_00A0("[IPA] Chưa chọn thiết bị nào!", (System.Drawing.Color?)null);
				return;
			}
			global::_2000._2024 obj2 = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 1);
			defaultInterpolatedStringHandler.AppendLiteral("[IPA] Starting total: ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" devices...");
			obj2._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			foreach (global::_2006._2048 item in list)
			{
				if (item == null || !item.IsSelected)
				{
					continue;
				}
				string address = item.Address;
				string text3 = this._2047 + "." + address;
				global::_1680._2029._00A0(text3);
				global::_1680._2029._00A0(text3, async delegate(CancellationToken cancellationToken)
				{
					_ = 3;
					try
					{
						string text4 = await _iOSFunctions._2002(item);
						if (string.IsNullOrEmpty(text4))
						{
							DG_UI_Manager._00A0(address, "[IPA] Error: path of file is invalid.");
						}
						else
						{
							DG_UI_Manager._00A0(address, "[IPA] Connecting SFTP...");
							Progress<string> progress = new Progress<string>(delegate(string text5)
							{
								DG_UI_Manager._00A0(address, text5);
							});
							long length = new FileInfo(text2).Length;
							int num = global::_1680._204A._00A0(length);
							using (SftpClient sftpClient = new SftpClient(address, "root", "alpine"))
							{
								await sftpClient.ConnectAsync(cancellationToken);
								if (!sftpClient.Exists(text4) && !(await CustomFileTransfer.UploadSingleFileAsync(sftpClient, text2, text4, progress, cancellationToken)))
								{
									DG_UI_Manager._00A0(address, "[Upload] failed.");
									return;
								}
							}
							DG_UI_Manager._00A0(address, "[IPA] Installing...");
							bool flag = await _iOSFunctions._00A0(item, text, num, cancellationToken, progress);
							DG_UI_Manager._00A0(address, flag ? ("[IPA] Done '" + text + "'") : "[IPA] Cannot install.");
						}
					}
					catch (OperationCanceledException)
					{
						DG_UI_Manager._00A0(address, "[IPA] Aborted.!");
					}
					catch (Exception ex3)
					{
						DG_UI_Manager._00A0(address, "[IPA] Error: " + ex3.Message);
					}
				});
			}
		}
		catch (Exception ex)
		{
			_00A0("Lỗi hệ thống: " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	private async void _2002_202D(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			this.m__1680_2025.Enabled = false;
			Invoke(delegate
			{
				this.m__2011.Items.Clear();
				this.m__00A0.Nodes.Clear();
				this.m__1680.Nodes.Clear();
				this.m__1680_202D.Enabled = true;
				this.m__1680_202A.Enabled = true;
				this.m__1680_202B.Enabled = true;
				this.m__1680_202C.Enabled = true;
				this.m__1680_2028.Enabled = true;
				this.m__1680_2027.Enabled = true;
			});
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			List<AppDetail> list = await _2011(_2048);
			if (list == null || list.Count <= 0)
			{
				return;
			}
			List<AppDetail> list2 = list.OrderBy((AppDetail appDetail) => appDetail.AppName?.Trim() ?? string.Empty).ToList();
			List<ListViewItem> list3 = new List<ListViewItem>();
			foreach (AppDetail item2 in list2)
			{
				string text = item2.AppName?.Replace("\r", "").Trim() ?? "Unknown";
				ListViewItem item = new ListViewItem(new string[1] { text })
				{
					Tag = item2
				};
				list3.Add(item);
			}
			Invoke(delegate
			{
				this.m__2011.SuspendLayout();
				this.m__2011.BeginUpdate();
				this.m__2011.Items.Clear();
				this.m__2011.Items.AddRange(list3.ToArray());
				this.m__2011.EndUpdate();
				this.m__2011.ResumeLayout();
			});
		}
		catch (Exception)
		{
		}
		finally
		{
			this.m__1680_2025.Enabled = true;
		}
	}

	private async void _2029(object P_0, MouseEventArgs P_1)
	{
		ListViewItem itemAt = this.m__2011.GetItemAt(P_1.X, P_1.Y);
		if (itemAt == null)
		{
			return;
		}
		object tag = itemAt.Tag;
		if (!(tag is AppDetail appDetail) || appDetail == null)
		{
			return;
		}
		try
		{
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			Invoke(delegate
			{
				this.m__00A0.Nodes.Clear();
				this.m__1680.Nodes.Clear();
			});
			CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(15.0));
			string text = await _iOSFunctions._2002(_2048, appDetail.AppID, cancellationTokenSource.Token);
			if (!string.IsNullOrEmpty(text) && text.Contains('/'))
			{
				string text2 = text.TrimEnd('/').Split('/').Last();
				_2000(_2048.Address, appDetail.AppID + " - " + text2, text);
				_2003(text, await _iOSFunctions._2003(_2048, appDetail.AppID, cancellationTokenSource.Token));
			}
		}
		catch
		{
		}
	}

	private void _00A0(object P_0, TreeViewCancelEventArgs P_1)
	{
		TreeNode node = P_1.Node;
		if (node == null || node.Nodes.Count != 1 || !(node.Nodes[0].Text == "..."))
		{
			return;
		}
		node.Nodes.Clear();
		string text = node.Tag.ToString();
		if (string.IsNullOrEmpty(text) || !this.m__00A0.TryGetValue(this.m__2058, out SftpClient value) || value == null)
		{
			return;
		}
		if (!value.IsConnected)
		{
			value = new SftpClient(this.m__2058, "root", "alpine");
			value.Connect();
		}
		_203E CS_0024_003C_003E8__locals0;
		Task.Run(delegate
		{
			try
			{
				_2047 _2047 = new _2047();
				_2047._00A0 = CS_0024_003C_003E8__locals0;
				IEnumerable<ISftpFile> enumerable = value.ListDirectory(text);
				_2047._00A0 = new List<TreeNode>();
				foreach (ISftpFile item in enumerable)
				{
					if (!(item.Name == ".") && !(item.Name == ".."))
					{
						TreeNode treeNode = new TreeNode(item.Name)
						{
							Tag = item.FullName
						};
						if (item.IsDirectory)
						{
							treeNode.Nodes.Add("...");
							treeNode.ImageIndex = 0;
							treeNode.SelectedImageIndex = 0;
						}
						else
						{
							treeNode.ImageIndex = 1;
							treeNode.SelectedImageIndex = 1;
						}
						_2047._00A0.Add(treeNode);
					}
				}
				Invoke(_2047._00A0);
			}
			catch (Exception)
			{
			}
		});
	}

	private void _2002_202E(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_202A.Enabled = false;
			TreeNode selectedNode = this.m__00A0.SelectedNode;
			if (selectedNode != null && selectedNode.Level > 0)
			{
				string text = selectedNode.Tag.ToString();
				string text2 = this.m__00A0.Nodes[0].Tag.ToString();
				if (!string.IsNullOrEmpty(text) && !_2024(text) && !string.IsNullOrEmpty(text2))
				{
					_00A0(text2, text, selectedNode.ImageIndex);
					_00A0("Đã thêm vào danh sách bảo vệ: " + selectedNode.Text, (System.Drawing.Color?)null);
				}
				else
				{
					_00A0("Đường dẫn này đã tồn tại trong danh sách!", (System.Drawing.Color?)null);
				}
			}
			else
			{
				System.Windows.Forms.MessageBox.Show("Vui lòng chọn một File hoặc Folder cụ thể bên trong App Container!");
			}
		}
		catch
		{
		}
		finally
		{
			this.m__1680_202A.Enabled = true;
		}
	}

	private void _2002_202F(object P_0, EventArgs P_1)
	{
		try
		{
			_00A0("", (System.Drawing.Color?)null);
			this.m__1680_202B.Enabled = false;
			TreeNode selectedNode = this.m__1680.SelectedNode;
			if (selectedNode != null)
			{
				TreeNode treeNode = selectedNode.Parent;
				selectedNode.Remove();
				while (treeNode != null && treeNode.Nodes.Count == 0)
				{
					TreeNode parent = treeNode.Parent;
					treeNode.Remove();
					treeNode = parent;
				}
			}
		}
		catch
		{
		}
		finally
		{
			_00A0("Remove done.", (System.Drawing.Color?)null);
			this.m__1680_202B.Enabled = true;
		}
	}

	private async void _2002_2032(object P_0, EventArgs P_1)
	{
		_ = 1;
		try
		{
			_00A0("", (System.Drawing.Color?)null);
			this.m__1680_202D.Enabled = true;
			Invoke(delegate
			{
				this.m__1680.Nodes.Clear();
			});
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
				return;
			}
			if (this.m__00A0.Nodes.Count == 0)
			{
				_00A0("Vui lòng chọn App ở danh sách bên trái trước!", (System.Drawing.Color?)null);
				return;
			}
			string text = this.m__00A0.Nodes[0].Text.Split('-')[0].Trim();
			string text2 = this.m__00A0.Nodes[0].Tag.ToString();
			CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(15.0));
			string text3 = await _iOSFunctions._2003(_2048, text, cancellationTokenSource.Token);
			if (!string.IsNullOrEmpty(text3) && !string.IsNullOrEmpty(text2))
			{
				_2003(text2, text3);
			}
		}
		catch
		{
		}
		finally
		{
			_00A0("Reload protect app Done.", (System.Drawing.Color?)null);
			this.m__1680_202D.Enabled = false;
		}
	}

	private async void _2002_2035(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			_00A0("", (System.Drawing.Color?)null);
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			if (this.m__00A0.Nodes.Count == 0)
			{
				_00A0("Vui lòng chọn App ở danh sách bên trái trước!", (System.Drawing.Color?)null);
				return;
			}
			string text = this.m__00A0.Nodes[0].Text.Split('-')[0].Trim();
			List<string> list = new List<string>();
			_00A0(this.m__1680.Nodes, list);
			if (list == null || list.Count == 0)
			{
				await _iOSFunctions._2001(_2048, text);
				DG_UI_Manager._00A0(_2048.Address, "Removed Protect: " + text);
				return;
			}
			string text2 = JsonConvert.SerializeObject(new Dictionary<string, object>
			{
				["bundleID"] = text,
				["paths"] = list
			});
			await _iOSFunctions._2000(_2048, text2);
			global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
			string address = _2048.Address;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(23, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Protected total ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" paths.");
			dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
		}
		catch (Exception ex)
		{
			_00A0("Lỗi khi lưu: " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	private async void _2002_2033(object P_0, EventArgs P_1)
	{
		try
		{
			_00A0("", (System.Drawing.Color?)null);
			List<global::_2006._2048> list = await _2059();
			if (list == null || list.Count == 0)
			{
				return;
			}
			if (this.m__00A0.Nodes.Count == 0)
			{
				_00A0("Vui lòng chọn App ở danh sách bên trái trước!", (System.Drawing.Color?)null);
				return;
			}
			string text = this.m__00A0.Nodes[0].Text.Split('-')[0].Trim();
			string text2 = this.m__00A0.Nodes[0].Tag?.ToString();
			if (string.IsNullOrEmpty(text2))
			{
				_00A0("Không xác định được App Container Path của device nguồn.", (System.Drawing.Color?)null);
				return;
			}
			List<string> list2 = new List<string>();
			_00A0(this.m__1680.Nodes, list2);
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(33, 2);
			defaultInterpolatedStringHandler.AppendLiteral("Đang đồng bộ ");
			defaultInterpolatedStringHandler.AppendFormatted(list2.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" path tới ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" device...");
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			foreach (global::_2006._2048 item2 in list)
			{
				if (item2 == null || !item2.IsSelected)
				{
					continue;
				}
				string address = item2.Address;
				string text3 = "SetProtectPath." + address;
				global::_1680._2029._00A0(text3);
				global::_1680._2029._00A0(text3, async delegate(CancellationToken cancellationToken)
				{
					_ = 1;
					try
					{
						string text4 = await _iOSFunctions._2002(item2, text, cancellationToken);
						if (string.IsNullOrEmpty(text4))
						{
							DG_UI_Manager._00A0(address, "[Protect] Không lấy được App Container Path cho " + text);
						}
						else
						{
							string text5 = text2.TrimEnd('/');
							string text6 = text4.TrimEnd('/');
							if (string.IsNullOrEmpty(text6) || text6.Equals("NotFound"))
							{
								DG_UI_Manager._00A0(address, "[Protect] Path không khớp container hoặc chưa cài app.");
							}
							else
							{
								List<string> list3 = new List<string>();
								foreach (string item3 in list2)
								{
									if (!string.IsNullOrEmpty(item3))
									{
										if (item3.StartsWith(text5, StringComparison.OrdinalIgnoreCase))
										{
											string text7 = item3;
											int length = text5.Length;
											string text8 = text7.Substring(length, text7.Length - length).TrimStart('/');
											string item = (string.IsNullOrEmpty(text8) ? text6 : (text6 + "/" + text8));
											list3.Add(item);
										}
										else
										{
											DG_UI_Manager._00A0(address, "[Protect] Path không khớp container: " + item3);
										}
									}
								}
								if (list3.Count == 0)
								{
									DG_UI_Manager._00A0(address, "[Protect] Không có path hợp lệ để lưu.");
								}
								else
								{
									string text9 = JsonConvert.SerializeObject(new Dictionary<string, object>
									{
										["bundleID"] = text,
										["paths"] = list3
									});
									await _iOSFunctions._2000(item2, text9);
									global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
									string text10 = address;
									DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(32, 1);
									defaultInterpolatedStringHandler2.AppendLiteral("Protected total ");
									defaultInterpolatedStringHandler2.AppendFormatted(list3.Count);
									defaultInterpolatedStringHandler2.AppendLiteral(" paths (synced).");
									dG_UI_Manager._00A0(text10, defaultInterpolatedStringHandler2.ToStringAndClear());
								}
							}
						}
					}
					catch (OperationCanceledException)
					{
						DG_UI_Manager._00A0(address, "[Protect] Aborted.!");
					}
					catch (Exception ex3)
					{
						DG_UI_Manager._00A0(address, "[Protect] Error: " + ex3.Message);
					}
				});
			}
		}
		catch (Exception ex)
		{
			_00A0("Lỗi khi lưu tất cả: " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	private async void _2002_2036(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			_00A0("", (System.Drawing.Color?)null);
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null || this.m__00A0.Nodes.Count == 0)
			{
				return;
			}
			string text = this.m__00A0.Nodes[0].Text.Split('-')[0].Trim();
			string text2 = this.m__00A0.Nodes[0].Tag.ToString();
			List<string> list = new List<string>();
			_00A0(this.m__00A0.Nodes, list);
			if (list.Count == 0)
			{
				DG_UI_Manager._00A0(_2048.Address, "Vui lòng chọn file/folder trước!");
				return;
			}
			CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(5.0));
			string text3 = await _iOSFunctions._00A0(_2048, true, cancellationTokenSource.Token);
			if (!(await _00A0(_2048.Address, text, text2, text3)))
			{
				return;
			}
			using SshClient sshClient = new SshClient(_2048.Address, "root", "alpine");
			sshClient.Connect();
			foreach (string item in list)
			{
				if (!item.Contains("com.apple.mobile_container_manager.metadata"))
				{
					sshClient.RunCommand("rm -rf \"" + item + "\"");
				}
			}
			global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
			string address = _2048.Address;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Test Wipe Done! Đã xóa ");
			defaultInterpolatedStringHandler.AppendFormatted(list.Count);
			defaultInterpolatedStringHandler.AppendLiteral(" mục.");
			dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
			_2002(_2048.Address, text2);
		}
		catch (Exception ex)
		{
			_00A0("Lỗi Wipe: " + ex.Message, (System.Drawing.Color?)null);
		}
		finally
		{
			this.m__1680_2027.Enabled = true;
		}
	}

	private async void _2002_203E(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			_00A0("", (System.Drawing.Color?)null);
			this.m__1680_2028.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				return;
			}
			if (this.m__00A0.Nodes.Count == 0)
			{
				DG_UI_Manager._00A0(_2048.Address, "Vui lòng chọn App ở danh sách bên trái trước!");
				return;
			}
			string text = this.m__00A0.Nodes[0].Text.Split('-')[0].Trim();
			string text2 = this.m__00A0.Nodes[0].Tag.ToString();
			CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(5.0));
			string text3 = await _iOSFunctions._00A0(_2048, true, cancellationTokenSource.Token);
			if (!string.IsNullOrEmpty(text) && !string.IsNullOrEmpty(text2) && !string.IsNullOrEmpty(text3))
			{
				await _1680(_2048.Address, text3, text, text2);
			}
		}
		catch
		{
		}
		finally
		{
			_00A0("Rollback data Done.", (System.Drawing.Color?)null);
			this.m__1680_2028.Enabled = true;
		}
	}

	private async Task _00A0(global::_2006._2048 P_0, global::_00A0._2005 P_1)
	{
		_ = 2;
		try
		{
			if (P_0 == null || !global::_1680._205E.Instance._00A0(P_0.Address, out global::_2006._2048 device) || device == null)
			{
				_00A0("[ExportRRS] Invalid Device, Break.", (System.Drawing.Color?)null);
				return;
			}
			if (!(P_0.Model ?? "").StartsWith("iPhone"))
			{
				_00A0("[ExportRRS] This function only work with iPhone device.", (System.Drawing.Color?)null);
				return;
			}
			string address = P_0.Address;
			string text = address.Split('.').Last();
			if (string.IsNullOrEmpty(P_1.FileName))
			{
				_00A0("[ExportRRS] [" + text + "] Remote RRS path was empty.", (System.Drawing.Color?)null);
				return;
			}
			DateTime now = DateTime.Now;
			string defaultRRSFolder = cmSettings.DefaultRRSFolder;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
			defaultInterpolatedStringHandler.AppendFormatted(now, "yyyy");
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(now, "MM");
			string text2 = Path.Combine(defaultRRSFolder, defaultInterpolatedStringHandler.ToStringAndClear());
			if (string.IsNullOrEmpty(defaultRRSFolder))
			{
				return;
			}
			await Task.Delay(2000);
			global::_2000._2024 obj = this;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(30, 2);
			defaultInterpolatedStringHandler.AppendLiteral("[ExportRRS] [");
			defaultInterpolatedStringHandler.AppendFormatted(text);
			defaultInterpolatedStringHandler.AppendLiteral("] Processing: ");
			defaultInterpolatedStringHandler.AppendFormatted(P_1.FileName);
			defaultInterpolatedStringHandler.AppendLiteral("...");
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
			BackupData backupData = new BackupData
			{
				filename = P_1.FileName
			};
			if (await _KidsUtilities._00A0(P_0, backupData, text2, new CancellationTokenSource().Token) > 0.0)
			{
				string text3 = Path.Combine(text2, P_1.FileName);
				if (string.IsNullOrEmpty(Path.GetExtension(text3)))
				{
					text3 = Path.Combine(text2, P_1.FileName + ".plist");
				}
				string path = text3.Replace(".plist", ".tar.gz");
				if (File.Exists(text3) && File.Exists(path))
				{
					string oldDIR = backupData.oldDIR;
					if (oldDIR != backupData.oldDIR && !string.IsNullOrEmpty(oldDIR) && Directory.Exists(oldDIR))
					{
						backupData.oldDIR = string.Empty;
						string text4 = P_1.FileName.Replace(".plist", "");
						string path2 = Path.Combine(oldDIR, text4 + ".plist");
						string path3 = Path.Combine(oldDIR, text4 + ".tar.gz");
						if (File.Exists(path2))
						{
							File.Delete(path2);
						}
						if (File.Exists(path3))
						{
							File.Delete(path3);
						}
					}
					BackupData backupData2 = global::_1680._204A._2007(text3);
					if (backupData2 != null)
					{
						await _00A0(new List<BackupData>(1) { backupData2 });
						_00A0("[ExportRRS] Finished: " + text3, (System.Drawing.Color?)null);
						return;
					}
				}
			}
			_00A0("[ExportRRS] Error: " + backupData.filename, System.Drawing.Color.Red);
		}
		catch (Exception)
		{
		}
	}

	private async Task _1680(global::_2006._2048 P_0, global::_00A0._2005 P_1)
	{
		try
		{
			if (P_0 == null || !global::_1680._205E.Instance._00A0(P_0.Address, out global::_2006._2048 device) || device == null)
			{
				_00A0("[ExportIPA] Invalid Device, Break.", (System.Drawing.Color?)null);
				return;
			}
			if (!(P_0.Model ?? "").StartsWith("iPhone"))
			{
				_00A0("[ExportIPA] This function only work with iPhone device.", (System.Drawing.Color?)null);
				return;
			}
			string address = P_0.Address;
			string text = address.Split('.').Last();
			if (string.IsNullOrEmpty(P_1.RemotePath))
			{
				_00A0("[ExportIPA] [" + text + "] Remote IPA path was empty.", (System.Drawing.Color?)null);
				return;
			}
			DownloadOptions options = new DownloadOptions
			{
				OverwriteExisting = false,
				DeleteAfterDownload = true
			};
			Progress<string> progress = new Progress<string>(delegate(string text2)
			{
				_00A0("[ExportIPA] [" + text + "] " + text2, (System.Drawing.Color?)null);
			});
			int value = await CustomFileTransfer.DownloadAllFilesFromDeviceDirectoryWithRemoveAsync(address, P_1.RemotePath, Path_IPAFiles, options, default(CancellationToken), progress);
			global::_2000._2024 obj = this;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(39, 2);
			defaultInterpolatedStringHandler.AppendLiteral("[ExportIPA] [");
			defaultInterpolatedStringHandler.AppendFormatted(text);
			defaultInterpolatedStringHandler.AppendLiteral("] finished with total ");
			defaultInterpolatedStringHandler.AppendFormatted(value);
			defaultInterpolatedStringHandler.AppendLiteral(" ipa");
			obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
		}
	}

	private async Task _00A0(string P_0, global::_00A0._2005 P_1)
	{
		if (global::_1680._205E.Instance._00A0(P_0, out global::_2006._2048 device) && device != null)
		{
			switch (P_1.TaskType)
			{
			case global::_00A0._2004._00A0:
				await _00A0(device, P_1);
				break;
			case global::_00A0._2004._1680:
				await _1680(device, P_1);
				break;
			}
		}
	}

	public void _00A0(string P_0, string P_1, global::_00A0._2004 P_2, string P_3 = "")
	{
		this.m__00A0._00A0(P_0, P_1, P_3, P_2);
		switch (P_2)
		{
		case global::_00A0._2004._00A0:
			_00A0("[ExportRRS] Queued: " + P_3, (System.Drawing.Color?)null);
			break;
		case global::_00A0._2004._1680:
			_00A0("[ExportIPA] Queued: " + P_3, (System.Drawing.Color?)null);
			break;
		}
	}

	private void _2002_2047(object P_0, EventArgs P_1)
	{
		try
		{
			string pathCustomData = PathCustomData;
			if (!Directory.Exists(pathCustomData))
			{
				Directory.CreateDirectory(pathCustomData);
			}
			if (Directory.Exists(pathCustomData))
			{
				Process.Start("explorer.exe", pathCustomData);
			}
			else
			{
				_00A0("Custom Folder invalid.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			Console.WriteLine("Error: " + ex.Message);
		}
	}

	private void _2025(string P_0)
	{
		global::_00A0._2056._00A0(this.m__1680_2006, "Totals: 0");
		global::_00A0._2056._00A0(this.m__1680_2005, "Used: 0");
		global::_00A0._2056._00A0(this.m__1680_2004, "Deads: 0");
		this.m__2013.Items.Clear();
		string[] array = P_0.Split(new string[3]
		{
			"\r\n",
			"\r",
			"\n"
		}, StringSplitOptions.RemoveEmptyEntries);
		int num = 1;
		string[] array2 = array;
		for (int i = 0; i < array2.Length; i++)
		{
			string[] array3 = Regex.Split(array2[i].Trim(), "[\\s\\t|:]+");
			if (array3.Length >= 2)
			{
				global::_1680._2053 tag = new global::_1680._2053
				{
					ID = array3[0].Trim(),
					Password = array3[1].Trim(),
					VVV = ((array3.Length > 2) ? array3[2].Trim() : "N/A"),
					Status = ""
				};
				ListViewItem listViewItem = new ListViewItem();
				listViewItem.SubItems.Add(array3[0]);
				listViewItem.SubItems.Add(array3[1]);
				listViewItem.SubItems.Add((array3.Length > 2) ? array3[2] : "");
				listViewItem.SubItems.Add("Ready");
				listViewItem.Tag = tag;
				this.m__2013.Items.Add(listViewItem);
				num++;
			}
		}
		Label label = this.m__1680_2006;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Totals: ");
		defaultInterpolatedStringHandler.AppendFormatted(num - 1);
		global::_00A0._2056._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
		this.m__2013.Visible = true;
	}

	public void _1680_202D()
	{
		string text = System.Windows.Clipboard.GetText();
		if (!string.IsNullOrWhiteSpace(text))
		{
			this.m__2013.Items.Clear();
			_2025(text);
		}
	}

	public void _1680_202E()
	{
		using OpenFileDialog openFileDialog = new OpenFileDialog();
		openFileDialog.Filter = "Text Files (*.txt)|*.txt|All Files (*.*)|*.*";
		openFileDialog.Title = "Select AppleID list file";
		if (openFileDialog.ShowDialog() == DialogResult.OK)
		{
			try
			{
				string text = File.ReadAllText(openFileDialog.FileName);
				_2025(text);
				_00A0("[Import] Loaded from file: " + Path.GetFileName(openFileDialog.FileName), (System.Drawing.Color?)null);
				return;
			}
			catch (Exception ex)
			{
				_00A0("[Error] Cannot read file: " + ex.Message, System.Drawing.Color.Red);
				return;
			}
		}
	}

	public void _2027(string P_0)
	{
		List<global::_1680._2053> list = new List<global::_1680._2053>();
		foreach (ListViewItem item in this.m__2013.Items)
		{
			list.Add(new global::_1680._2053
			{
				ID = item.SubItems[1].Text,
				Password = item.SubItems[2].Text,
				VVV = item.SubItems[3].Text
			});
		}
		string contents = System.Text.Json.JsonSerializer.Serialize(list, new JsonSerializerOptions
		{
			WriteIndented = true
		});
		File.WriteAllText(P_0, contents);
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(25, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Export success apple id: ");
		defaultInterpolatedStringHandler.AppendFormatted(list.Count);
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	public void _2028(string P_0)
	{
		List<global::_1680._2053> list = System.Text.Json.JsonSerializer.Deserialize<List<global::_1680._2053>>(File.ReadAllText(P_0));
		int num = 0;
		if (list != null)
		{
			this.m__2013.Items.Clear();
			foreach (global::_1680._2053 item in list)
			{
				num++;
				ListViewItem listViewItem = new ListViewItem(num.ToString());
				listViewItem.SubItems.Add(item.ID);
				listViewItem.SubItems.Add(item.Password);
				listViewItem.SubItems.Add(item.VVV);
				listViewItem.SubItems.Add(item.Status);
				listViewItem.Tag = item;
				this.m__2013.Items.Add(listViewItem);
			}
		}
		global::_2000._2024.m__200A = 0;
		global::_2000._2024.m__2009 = 0;
		Label label = this.m__1680_2006;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Totals: ");
		defaultInterpolatedStringHandler.AppendFormatted(num);
		global::_00A0._2056._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
		global::_00A0._2056._00A0(this.m__1680_2005, "Used: 0");
		global::_00A0._2056._00A0(this.m__1680_2004, "Deads: 0");
	}

	private void _2002_2048(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_204D.Enabled = false;
			_1680_202D();
		}
		finally
		{
			this.m__1680_204D.Enabled = true;
		}
	}

	private void _2002_2049(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_204C.Enabled = false;
			_1680_202E();
		}
		finally
		{
			this.m__1680_204C.Enabled = true;
		}
	}

	private void _2002_204A(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_204E.Enabled = false;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(11, 1);
			defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "dd_MM_yyyy_HHMMss");
			defaultInterpolatedStringHandler.AppendLiteral("_Apple.json");
			string path = defaultInterpolatedStringHandler.ToStringAndClear();
			_2027(Path.Combine(PathCustomData, path));
		}
		finally
		{
			this.m__1680_204E.Enabled = true;
		}
	}

	private void _1680_202F()
	{
		for (int i = 0; i < this.m__2013.Items.Count; i++)
		{
			this.m__2013.Items[i].Text = (i + 1).ToString();
		}
	}

	public void _1680_2032()
	{
		this.m__2013.BeginUpdate();
		int num = 0;
		try
		{
			for (int num2 = this.m__2013.Items.Count - 1; num2 >= 0; num2--)
			{
				if (this.m__2013.Items[num2].Tag is global::_1680._2053 { IsDead: not false })
				{
					this.m__2013.Items.RemoveAt(num2);
					num++;
				}
			}
		}
		finally
		{
			this.m__2013.EndUpdate();
		}
		_1680_202F();
		global::_00A0._2056._00A0(this.m__1680_2004, "0");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(31, 1);
		defaultInterpolatedStringHandler.AppendLiteral("[Clean] Removed ");
		defaultInterpolatedStringHandler.AppendFormatted(num);
		defaultInterpolatedStringHandler.AppendLiteral(" dead accounts.");
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	private void _2002_204B(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_204F.Enabled = false;
			_1680_2032();
		}
		finally
		{
			this.m__1680_204F.Enabled = true;
		}
	}

	private void _2002_204C(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2014 = this.m__2032.Checked;
	}

	private void _2002_204D(object P_0, EventArgs P_1)
	{
		global::_2000._2024.m__2015 = this.m__2033.Checked;
	}

	public global::_1680._2053? _2005(bool P_0 = false)
	{
		List<ListViewItem> list = new List<ListViewItem>();
		foreach (ListViewItem item in this.m__2013.Items)
		{
			if (item.Tag is global::_1680._2053 { IsDead: false, InUsing: false } _2053 && !_2053.Status.Equals("Failed"))
			{
				list.Add(item);
			}
		}
		if (list.Count == 0)
		{
			return null;
		}
		ListViewItem listViewItem2;
		if (P_0)
		{
			Random random = new Random();
			listViewItem2 = list[random.Next(list.Count)];
		}
		else
		{
			listViewItem2 = list[0];
		}
		if (listViewItem2.Tag is global::_1680._2053 _20532)
		{
			_20532.InUsing = true;
			listViewItem2.SubItems[4].Text = "In Using";
			return _20532;
		}
		return null;
	}

	public void _00A0(string P_0, bool? P_1 = null, bool? P_2 = null, string? newStatus = null)
	{
		foreach (ListViewItem item in this.m__2013.Items)
		{
			if (item.Tag is global::_1680._2053 _2053 && _2053.ID.Equals(P_0, StringComparison.OrdinalIgnoreCase))
			{
				if (P_1.HasValue)
				{
					_2053.IsDead = P_1.Value;
				}
				if (P_2.HasValue)
				{
					_2053.InUsing = P_2.Value;
				}
				if (newStatus != null)
				{
					_2053.Status = newStatus;
				}
				item.SubItems[4].Text = _2053.Status;
				if (_2053.IsDead)
				{
					item.ForeColor = System.Drawing.Color.Red;
				}
				else if (_2053.InUsing)
				{
					item.ForeColor = System.Drawing.Color.Blue;
				}
				else
				{
					item.ForeColor = System.Drawing.Color.Black;
				}
				break;
			}
		}
	}

	private void _2002_204E(object P_0, EventArgs P_1)
	{
	}

	private async Task _00A0(global::_1680._2053 P_0)
	{
		global::_2006._2048 _2048 = await _2057();
		if (_2048 == null)
		{
			_00A0("Please select a device first!", System.Drawing.Color.Red);
			return;
		}
		if (_2048.Status != global::_1680._205B._00A0 && _2048.Status != global::_1680._205B._1680)
		{
			_00A0("Device " + _2048.Address + " being busy !!!", System.Drawing.Color.Red);
			return;
		}
		P_0.InUsing = true;
		global::_2000._2024 obj = this;
		string iD = P_0.ID;
		bool? flag = true;
		obj._00A0(iD, null, flag, "...");
		try
		{
			_2048.CurrentAppleID = string.Empty;
			await global::_1680._2029._00A0(this._2048 + "-" + _2048.Address, async delegate(CancellationToken cancellationToken)
			{
				Progress<string> progress = new Progress<string>(delegate(string text)
				{
					DG_UI_Manager._00A0(_2048.Address, text);
				});
				cancellationToken.ThrowIfCancellationRequested();
				bool flag2 = await _iOSFunctions._00A0(_2048, P_0, global::_2000._2024.m__2015, cancellationToken, progress);
				cancellationToken.ThrowIfCancellationRequested();
				_00A0(P_0.ID, !flag2, flag2, flag2 ? "Success" : "Failed");
				cancellationToken.ThrowIfCancellationRequested();
				if (flag2)
				{
					global::_2000._2024.m__2009++;
					_2048.CurrentAppleID = P_0.ID;
				}
				else
				{
					global::_2000._2024.m__200A++;
				}
			}, 240);
		}
		catch (Exception)
		{
			P_0.InUsing = false;
			global::_2000._2024 obj2 = this;
			string iD2 = P_0.ID;
			flag = false;
			obj2._00A0(iD2, null, flag, "Error");
		}
		finally
		{
			Label label = this.m__1680_2005;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(6, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Used: ");
			defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2024.m__2009);
			global::_00A0._2056._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
			Label label2 = this.m__1680_2004;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Deads: ");
			defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2024.m__200A);
			global::_00A0._2056._00A0(label2, defaultInterpolatedStringHandler.ToStringAndClear());
		}
	}

	private async Task<bool> _00A0(global::_2006._2048 P_0, global::_1680._2053 P_1, CancellationToken P_2 = default(CancellationToken), IProgress<string>? progress = null)
	{
		try
		{
			P_0.CurrentAppleID = string.Empty;
			P_1.InUsing = true;
			global::_2000._2024 obj = this;
			string iD = P_1.ID;
			bool? flag = true;
			obj._00A0(iD, null, flag, "...");
			P_2.ThrowIfCancellationRequested();
			bool flag2 = await _iOSFunctions._00A0(P_0, P_1, global::_2000._2024.m__2015, P_2, progress);
			P_2.ThrowIfCancellationRequested();
			_00A0(P_1.ID, !flag2, flag2, flag2 ? "Success" : "Failed");
			P_2.ThrowIfCancellationRequested();
			if (flag2)
			{
				global::_2000._2024.m__2009++;
				P_0.CurrentAppleID = P_1.ID;
			}
			else
			{
				global::_2000._2024.m__200A++;
			}
			P_1.InUsing = flag2;
			return flag2;
		}
		catch (Exception)
		{
			P_1.InUsing = false;
			global::_2000._2024 obj2 = this;
			string iD2 = P_1.ID;
			bool? flag = false;
			obj2._00A0(iD2, null, flag, "Error");
		}
		finally
		{
			Label label = this.m__1680_2005;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(6, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Used: ");
			defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2024.m__2009);
			global::_00A0._2056._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
			Label label2 = this.m__1680_2004;
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(7, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Deads: ");
			defaultInterpolatedStringHandler.AppendFormatted(global::_2000._2024.m__200A);
			global::_00A0._2056._00A0(label2, defaultInterpolatedStringHandler.ToStringAndClear());
		}
		return false;
	}

	private async void _2002_204F(object P_0, EventArgs P_1)
	{
		if (this.m__2013.SelectedItems.Count != 0 && this.m__2013.SelectedItems[0].Tag is global::_1680._2053 _2053)
		{
			if (_2053.IsDead)
			{
				_00A0("This account is dead!", System.Drawing.Color.Red);
			}
			else if (_2053.InUsing)
			{
				_00A0("This account is currently in use!", System.Drawing.Color.Yellow);
			}
			else
			{
				await _00A0(_2053);
			}
		}
	}

	private async void _2002_2050(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__205A.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Please select a device first!", System.Drawing.Color.Red);
				return;
			}
			if (_2048.Status != global::_1680._205B._00A0 && _2048.Status != global::_1680._205B._1680)
			{
				_00A0("Device " + _2048.Address + " being busy !!!", System.Drawing.Color.Red);
				return;
			}
			Progress<string> progress = new Progress<string>(delegate(string text)
			{
				DG_UI_Manager._00A0(_2048.Address, text);
			});
			await global::_1680._2029._00A0(this._2048 + "-" + _2048.Address, async delegate(CancellationToken cancellationToken)
			{
				while (string.IsNullOrEmpty(_2048.CurrentAppleID) && _iOSFunctions._1680(_2048, (IProgress<string>?)null))
				{
					cancellationToken.ThrowIfCancellationRequested();
					global::_1680._2053 _2053 = _2005(global::_2000._2024.m__2014);
					if (_2053 == null)
					{
						_00A0("No available AppleID found!", System.Drawing.Color.Red);
						break;
					}
					cancellationToken.ThrowIfCancellationRequested();
					_00A0("Starting login with: " + _2053.ID, (System.Drawing.Color?)null);
					if (await _00A0(_2048, _2053, cancellationToken, progress))
					{
						break;
					}
					cancellationToken.ThrowIfCancellationRequested();
				}
			}, 240);
		}
		catch (Exception ex)
		{
			_00A0(ex.Message, System.Drawing.Color.Red);
		}
		finally
		{
			this.m__205A.Enabled = true;
		}
	}

	private async void _2002_2051(object P_0, EventArgs P_1)
	{
		_ = 2;
		try
		{
			this.m__1680_2053.Enabled = false;
			global::_2006._2048 _2048 = await _2057();
			if (_2048 == null)
			{
				_00A0("Please select a device first!", System.Drawing.Color.Red);
				return;
			}
			Socket socket = await global::_1680._202A._00A0(_2048.Address);
			if (socket == null)
			{
				_00A0("[" + _2048.Address + "] have disconnected.", System.Drawing.Color.Red);
				return;
			}
			_00A0("[" + _2048.Address + "] => Stoping...", (System.Drawing.Color?)null);
			global::_1680._202A._00A0(socket, 6);
			await global::_1680._2029._00A0(this._2048 + "-" + _2048.Address, 3000);
			_00A0("[" + _2048.Address + "] => Stoped auto login.", (System.Drawing.Color?)null);
		}
		catch
		{
		}
		finally
		{
			this.m__1680_2053.Enabled = true;
		}
	}

	public void _00A0(List<global::_1680._2053> P_0)
	{
		this.m__2013.BeginUpdate();
		global::_00A0._2056._00A0(this.m__1680_2006, "Totals: 0");
		global::_00A0._2056._00A0(this.m__1680_2005, "Used: 0");
		global::_00A0._2056._00A0(this.m__1680_2004, "Deads: 0");
		try
		{
			this.m__2013.Items.Clear();
			int num = 0;
			foreach (global::_1680._2053 item in P_0)
			{
				item.Status = "";
				item.IsDead = false;
				item.InUsing = false;
				ListViewItem listViewItem = new ListViewItem(num++.ToString());
				listViewItem.SubItems.Add(item.ID);
				listViewItem.SubItems.Add(item.Password);
				listViewItem.SubItems.Add(item.VVV);
				listViewItem.SubItems.Add(item.Status);
				listViewItem.Tag = item;
				listViewItem.ForeColor = System.Drawing.Color.Black;
				this.m__2013.Items.Add(listViewItem);
			}
		}
		finally
		{
			this.m__2013.EndUpdate();
		}
		global::_2000._2024.m__200A = 0;
		global::_2000._2024.m__2009 = 0;
		Label label = this.m__1680_2006;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Totals: ");
		defaultInterpolatedStringHandler.AppendFormatted(P_0.Count);
		global::_00A0._2056._00A0(label, defaultInterpolatedStringHandler.ToStringAndClear());
		global::_00A0._2056._00A0(this.m__1680_2005, "Used: 0");
		global::_00A0._2056._00A0(this.m__1680_2004, "Deads: 0");
		defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(28, 1);
		defaultInterpolatedStringHandler.AppendLiteral("[Refresh] Updated ");
		defaultInterpolatedStringHandler.AppendFormatted(P_0.Count);
		defaultInterpolatedStringHandler.AppendLiteral(" accounts.");
		_00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
	}

	private string? _2004(string P_0, string P_1 = "*.json")
	{
		return (from fileInfo in new DirectoryInfo(P_0).GetFiles(P_1)
			orderby fileInfo.CreationTime descending
			select fileInfo).FirstOrDefault()?.FullName;
	}

	private void _2002_2052(object P_0, EventArgs P_1)
	{
		try
		{
			this.m__1680_2052.Enabled = false;
			List<global::_1680._2053> list = new List<global::_1680._2053>();
			foreach (ListViewItem item2 in this.m__2013.Items)
			{
				if (item2.Tag is global::_1680._2053 item)
				{
					list.Add(item);
				}
			}
			if (list != null && list.Count > 0)
			{
				_00A0(list);
				return;
			}
			if (!Directory.Exists(PathCustomData))
			{
				Directory.CreateDirectory(PathCustomData);
			}
			string text = _2004(PathCustomData, "*.json");
			if (!string.IsNullOrEmpty(text))
			{
				_2028(text);
				_00A0("[AppleID] Loaded latest file: " + Path.GetFileName(text), (System.Drawing.Color?)null);
			}
			else
			{
				_00A0("[AppleID] No backup file found.", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			_00A0("[AppleID] Refresh failed: " + ex.Message, System.Drawing.Color.Red);
		}
		finally
		{
			this.m__1680_2052.Enabled = true;
		}
	}

	private async Task _1680_2035()
	{
		await global::_00A0._2051.Instance._00A0();
		global::_00A0._2051.Instance._00A0((Action<global::_2006._2048, DeviceControlItem_v2>?)_00A0);
	}

	private async Task _1680_2033()
	{
		global::_2006._2048 _2048 = await _1680_2010();
		if (_2048 != null)
		{
			this.m__00A0 = _2048;
		}
		if (base.InvokeRequired)
		{
			Invoke(delegate
			{
				_204E(_2048);
			});
		}
		else
		{
			_204E(_2048);
		}
		_1680_2049();
	}

	private void _204E(global::_2006._2048? P_0)
	{
		try
		{
			if (this.m__00A0 != null && this.m__00A0 != null)
			{
				this.m__00A0.SelectedTab = this.m__2028;
				return;
			}
			this.m__00A0 = new ElementHost
			{
				Dock = DockStyle.Fill,
				MinimumSize = new System.Drawing.Size(185, 430)
			};
			this.m__00A0 = new AutomatorMainWindow();
			if (this.m__00A0.DataContext is StateMachineViewModel stateMachineViewModel)
			{
				stateMachineViewModel.SetScreenMirrorHost(this);
				if (P_0 != null)
				{
					stateMachineViewModel.SelectedDevice = P_0;
				}
			}
			else
			{
				global::_1680._00A0._00A0("[Workflow] WARNING: DataContext is " + (this.m__00A0.DataContext?.GetType().FullName ?? "NULL"));
			}
			this.m__00A0.Child = this.m__00A0;
			this.m__2028.Controls.Add(this.m__00A0);
			this.m__00A0.SelectedTab = this.m__2028;
			_00A0("[Workflow] Đã mở ở chế độ Embedded", (System.Drawing.Color?)null);
			global::_1680._00A0._00A0("[Workflow] ===== OpenWorkflowEmbedded SUCCESS =====");
		}
		catch (Exception ex)
		{
			global::_1680._00A0._00A0("[Workflow] !!! EXCEPTION !!!");
			global::_1680._00A0._00A0(ex.ToString());
			System.Windows.Forms.MessageBox.Show(ex.ToString(), "Workflow Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
	}

	public void ToggleFullScreen()
	{
		if (this.m__2022)
		{
			_1680_203E();
		}
		else
		{
			_1680_2036();
		}
		NodeHelpers.FitGraphToView();
	}

	private void _1680_2036()
	{
		try
		{
			if (this.m__00A0 != null && !this.m__00A0.IsDisposed)
			{
				this.m__00A0.BringToFront();
				return;
			}
			this.m__00A0 = new global::_00A0._2028
			{
				WindowState = FormWindowState.Maximized,
				MinimumSize = new System.Drawing.Size(800, 640)
			};
			this.m__00A0.Resize += delegate
			{
				if (this.m__00A0.WindowState != FormWindowState.Minimized)
				{
					this.m__00A0?.EventResizeScreenControl();
				}
			};
			this.m__00A0.FormClosed += delegate
			{
				if (this.m__00A0 != null && this.m__00A0 != null && this.m__00A0 != null)
				{
					this.m__00A0.WorkflowHost.Child = null;
					this.m__00A0.Child = this.m__00A0;
				}
				this.m__00A0 = null;
				Invoke(delegate
				{
					if (this.m__00A0?.DataContext is StateMachineViewModel stateMachineViewModel2)
					{
						this.m__2022 = false;
						stateMachineViewModel2.UpdateFullScreenState(isFullScreen: false);
					}
					_00A0("[Workflow] Đã đóng Full Screen", (System.Drawing.Color?)null);
				});
			};
			if (this.m__00A0 != null && this.m__00A0 != null && this.m__00A0.AirPlayRunning())
			{
				global::_00A0._2051.Instance._1680(this.m__00A0);
				this.m__00A0.Dispose();
				this.m__00A0 = null;
			}
			this.m__00A0.Show();
			if (this.m__00A0 != null && this.m__00A0 != null)
			{
				this.m__00A0.Child = null;
				this.m__00A0.WorkflowHost.Child = this.m__00A0;
			}
			if (this.m__00A0?.DataContext is StateMachineViewModel stateMachineViewModel)
			{
				this.m__2022 = true;
				stateMachineViewModel.UpdateFullScreenState(isFullScreen: true);
			}
			_00A0("[Workflow] Đã mở Full Screen", (System.Drawing.Color?)null);
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Lỗi mở Full Screen: " + ex.Message, "Lỗi", MessageBoxButtons.OK, MessageBoxIcon.Hand);
		}
	}

	private void _1680_203E()
	{
		try
		{
			if (this.m__00A0 != null && !this.m__00A0.IsDisposed)
			{
				this.m__00A0.Close();
				this.m__00A0 = null;
			}
			this.m__2022 = false;
			if (this.m__00A0?.DataContext is StateMachineViewModel stateMachineViewModel)
			{
				stateMachineViewModel.UpdateFullScreenState(isFullScreen: false);
			}
			if (this.m__00A0 != null && this.m__00A0 != null)
			{
				this.m__00A0.SelectedTab = this.m__2028;
				this.m__00A0?.EventResizeScreenControl();
			}
			_00A0("[Workflow] Đã thoát Full Screen", (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
		}
	}

	public async Task ReloadDevices()
	{
		try
		{
			this.m__00A0 = null;
			global::_2006._2048 _2048 = await _1680_2010();
			if (_2048 == null)
			{
				List<global::_2006._2048> list = global::_1680._205E.Instance._00A0();
				if (list == null || list.Count == 0)
				{
					_00A0("[Workflow] No any Device selected.!", System.Drawing.Color.Yellow);
					return;
				}
				_2048 = list.FirstOrDefault();
			}
			this.m__00A0 = _2048;
			if (this.m__00A0 == null)
			{
				_00A0("[Workflow] Have no any device.", System.Drawing.Color.Red);
				return;
			}
			if (this.m__00A0?.DataContext is StateMachineViewModel stateMachineViewModel)
			{
				stateMachineViewModel.SelectedDevice = this.m__00A0;
			}
			if (this.m__2022 && this.m__00A0 != null && this.m__00A0.DataContext is StateMachineViewModel stateMachineViewModel2)
			{
				stateMachineViewModel2.SelectedDevice = this.m__00A0;
			}
			_00A0("[Workflow] Current loaded: " + this.m__00A0.Address + ".", System.Drawing.Color.LightGreen);
		}
		catch (Exception ex)
		{
			_00A0("[Workflow] Exception reload: " + ex.Message, System.Drawing.Color.Red);
		}
	}

	private void _00A0(global::_2006._2048 P_0, DeviceControlItem_v2 P_1)
	{
	}

	private void _1680_2047()
	{
		try
		{
			if (this.m__00A0 != null)
			{
				this.m__00A0.CleanupScreenMirror();
				this.m__00A0.Dispose();
				this.m__00A0 = null;
			}
			if (this.m__00A0 != null)
			{
				if (this.m__2028.Controls.Contains(this.m__00A0))
				{
					this.m__2028.Controls.Remove(this.m__00A0);
				}
				this.m__00A0.Child = null;
				this.m__00A0.Dispose();
				this.m__00A0 = null;
			}
			global::_00A0._2051.Instance.Dispose();
			_00A0("[Workflow] Đã dọn dẹp", (System.Drawing.Color?)null);
		}
		catch (Exception)
		{
		}
	}

	public void ShowScreenMirror(global::_2006._2048 P_0)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			if (this.m__00A0 != null)
			{
				this.m__00A0.OnItemSelected -= _1680;
				this.m__00A0.OnFrameUpdated -= _1680_2048;
				if (this.m__00A0.AirPlayRunning())
				{
					this.m__00A0.StopAirplayHandle();
					this.m__00A0.Dispose();
					this.m__00A0 = null;
				}
			}
			int num = (this.m__2022 ? 720 : 430);
			DeviceControlItem_v2 deviceControlItem_v = global::_00A0._2051.Instance._00A0(P_0, false, num);
			if (deviceControlItem_v != null)
			{
				this.m__00A0 = deviceControlItem_v;
				this.m__00A0.OnItemSelected += _1680;
				this.m__00A0.OnFrameUpdated += _1680_2048;
				_00A0(this.m__00A0);
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show("Không thể hiển thị screen mirror: " + ex.Message);
		}
	}

	public void HideScreenMirror()
	{
		try
		{
			if (this.m__00A0 != null)
			{
				this.m__00A0.Dispose();
				this.m__00A0 = null;
				_00A0((DeviceControlItem_v2?)null);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _00A0(DeviceControlItem_v2? P_0)
	{
		foreach (Form openForm in System.Windows.Forms.Application.OpenForms)
		{
			if (openForm is global::_00A0._2028 obj && obj.Controls.OfType<ElementHost>().FirstOrDefault()?.Child is AutomatorMainWindow automatorMainWindow)
			{
				automatorMainWindow.UpdateScreenMirror(P_0);
				return;
			}
		}
		this.m__00A0?.UpdateScreenMirror(P_0);
	}

	private void _1680(DeviceControlItem_v2 P_0)
	{
	}

	private void _1680_2048()
	{
	}

	private void _1680_2049()
	{
		_BGRunnerManager = new BackgroundRunnerManager();
		this.m__00A0 = new global::_00A0._2024
		{
			ExpandedWidth = 300,
			PeekWidth = 0,
			AnimationSpeed = 25
		};
		this.m__00A0 = new global::_00A0._2025
		{
			Dock = DockStyle.Fill
		};
		this.m__00A0._00A0(_2029);
		this.m__00A0.Controls.Add(this.m__00A0);
		this.m__2028.Controls.Add(this.m__00A0);
		this.m__00A0.BringToFront();
		this.m__00A0._00A0();
		_1680_204A();
		this.m__00A0._00A0(delegate(object? P_0, bool P_1)
		{
			this.m__1680_2056.Text = (P_1 ? "▶" : "◀");
			_1680_204A();
		});
	}

	private async void _2029(string P_0)
	{
		try
		{
			if (this.m__00A0.IsExpanded)
			{
				this.m__00A0._1680();
			}
			await Task.Delay(250);
			if (this.m__00A0 != null && this.m__00A0.DataContext is StateMachineViewModel stateMachineViewModel)
			{
				stateMachineViewModel.LoadGraph(P_0);
			}
		}
		catch (Exception ex)
		{
			System.Windows.Forms.MessageBox.Show(ex.Message);
		}
	}

	private void _1680_204A()
	{
		this.m__1680_2056.Left = this.m__00A0.Left - this.m__1680_2056.Width;
		this.m__1680_2056.BringToFront();
	}

	private void _2002_2053(object P_0, EventArgs P_1)
	{
		this.m__00A0._1680();
	}

	private async Task _1680_204B()
	{
		if (this.m__00A0 != null)
		{
			global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
			AutoRRSConfigs autoRRSConfigs = ((currentDevice == null || !currentDevice.IsSelected) ? this.m__00A0 : ((await _2010(currentDevice)) ?? new AutoRRSConfigs()));
			this.m__00A0._00A0(autoRRSConfigs);
			List<string> list = _1680_204F();
			if (list != null && list.Count > 0)
			{
				this.m__00A0._00A0(list);
			}
		}
	}

	private async Task _1680_204C()
	{
		if (this.m__2024)
		{
			return;
		}
		this.m__1680 = new global::_00A0._2024
		{
			ExpandedWidth = 420,
			PeekWidth = 0,
			AnimationSpeed = 25
		};
		this.m__00A0 = new global::_00A0._2022(this.m__00A0)
		{
			Dock = DockStyle.Fill
		};
		this.m__00A0._00A0((EventHandler?)async delegate
		{
			if (!DeviceCheckedChange)
			{
				global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
				if (currentDevice != null)
				{
					await _00A0(currentDevice, this.m__00A0._2000() ?? new AutoRRSConfigs());
				}
				else
				{
					this.m__00A0 = this.m__00A0._2000() ?? new AutoRRSConfigs();
					_1680_2009();
				}
			}
		});
		this.m__00A0._2000(delegate
		{
			_1680_2050();
		});
		this.m__00A0._2002(delegate
		{
			_1680_2051();
		});
		this.m__1680.Controls.Add(this.m__00A0);
		this.m__2008.Controls.Add(this.m__1680);
		this.m__1680.BringToFront();
		this.m__1680._00A0();
		_1680_2052();
		this.m__1680._00A0(async delegate(object? P_0, bool P_1)
		{
			this.m__1680_205C.Text = (P_1 ? "▶" : "◀");
			if (P_1)
			{
				await _1680_204B();
				await this.m__00A0._200B();
			}
			_1680_2052();
		});
	}

	private async Task _1680_204D()
	{
		List<global::_2006._2048> list = await _2056();
		if (list == null || list.Count == 0)
		{
			_00A0("[Schedule RRS] Chưa connect Devices.!", (System.Drawing.Color?)null);
			return;
		}
		bool flag = list.Count > 1;
		_ = this.m__2057.Text;
		Dictionary<global::_2006._2048, List<BackupData>> dictionary = new Dictionary<global::_2006._2048, List<BackupData>>();
		if (this.m__00A0.RRSInLocalPC)
		{
			_00A0("[Schedule RRS] Getting all RRS...", (System.Drawing.Color?)null);
			_00A0("[Schedule RRS] Getting checked list RRS...", (System.Drawing.Color?)null);
			List<BackupData> list2 = await _1680_2004();
			if (list2 == null || list2.Count == 0)
			{
				_00A0("[Schedule RRS] Checked list RRS = NULL => Get all...", (System.Drawing.Color?)null);
				list2 = await _00A0(500);
			}
			if (list2 == null || list2.Count == 0)
			{
				_00A0("[Schedule RRS] Không có RRS trên PC để chạy.!", (System.Drawing.Color?)null);
				return;
			}
			try
			{
				string scheduleTargetApp = this.m__00A0.ScheduleTargetApp;
				if (!string.IsNullOrEmpty(scheduleTargetApp) && !scheduleTargetApp.Equals("All", StringComparison.OrdinalIgnoreCase))
				{
					list2 = global::_1680._204A._00A0(list2, scheduleTargetApp);
					if (list2.Count == 0)
					{
						_00A0("[Schedule RRS] No RRS found for target app: " + scheduleTargetApp, (System.Drawing.Color?)null);
						return;
					}
					global::_2000._2024 obj = this;
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(41, 2);
					defaultInterpolatedStringHandler.AppendLiteral("[Schedule RRS] Filtered to ");
					defaultInterpolatedStringHandler.AppendFormatted(list2.Count);
					defaultInterpolatedStringHandler.AppendLiteral(" RRS for app: ");
					defaultInterpolatedStringHandler.AppendFormatted(scheduleTargetApp);
					obj._00A0(defaultInterpolatedStringHandler.ToStringAndClear(), (System.Drawing.Color?)null);
				}
				if (flag)
				{
					dictionary = _00A0(list2, list);
				}
				else
				{
					dictionary.TryAdd(list[0], list2);
				}
			}
			catch (Exception ex)
			{
				_00A0("Split RRS: " + ex.Message);
			}
		}
		if (dictionary == null)
		{
			_00A0("[Schedule RRS] List was null.!", (System.Drawing.Color?)null);
			return;
		}
		foreach (global::_2006._2048 item in list.Where((global::_2006._2048 P_0) => P_0 != null))
		{
			try
			{
				if (item.Status != global::_1680._205B._1680)
				{
					_00A0("[Schedule RRS] Device: [" + item.Address + "] being another process.!", (System.Drawing.Color?)null);
					continue;
				}
				DG_UI_Manager._00A0(item.Address, "[Schedule RRS] Checking status...");
				string text = Global_TaskKey_AutoLead + "-" + item.Address;
				string text2 = Global_TaskKey_AutoRRS + "-" + item.Address;
				if (!global::_1680._2029._1680(text2))
				{
					global::_1680._2029._00A0(text);
					DataGridViewRow dataGridViewRow = _200B(item.Address);
					_00A0(dataGridViewRow, true);
					item.AutoReconnect = true;
					item.CheckCount = 0;
					DG_UI_Manager._00A0(item.Address, "[Schedule RRS] Prepare from RRS list...");
					if (dictionary != null && dictionary.TryGetValue(item, out List<BackupData> value))
					{
						global::_1680._2005 dG_UI_Manager = DG_UI_Manager;
						string address = item.Address;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(36, 1);
						defaultInterpolatedStringHandler.AppendLiteral("[Schedule RRS] Assigned ");
						defaultInterpolatedStringHandler.AppendFormatted(value.Count);
						defaultInterpolatedStringHandler.AppendLiteral(" RRS to run.");
						dG_UI_Manager._00A0(address, defaultInterpolatedStringHandler.ToStringAndClear());
						await _1680(item, value);
						goto IL_06c8;
					}
					if (await _204C(item))
					{
						goto IL_06c8;
					}
					DG_UI_Manager._00A0(item.Address, "[Schedule RRS] ❌ No RRS items selected.");
				}
				goto end_IL_03d1;
				IL_06c8:
				Func<CancellationToken, Task> func = async delegate(CancellationToken P_0)
				{
					Progress<string> progress = new Progress<string>(delegate(string text3)
					{
						DG_UI_Manager._00A0(item.Address, text3);
					});
					global::_00A0._202E obj2 = new global::_00A0._202E(item, this, progress);
					obj2._00A0(delegate(string text3, BackupStatus backupStatus)
					{
						global::_2000._2024 _20242 = this;
						if (this.m__2002 != null && this.m__2002.Items.Count > 0)
						{
							if (this.m__2002.InvokeRequired)
							{
								this.m__2002.BeginInvoke(delegate
								{
									ListViewItem listViewItem2 = _20242._2015(text3);
									if (listViewItem2 != null)
									{
										_20242._00A0(listViewItem2, backupStatus);
									}
								});
							}
							else
							{
								ListViewItem listViewItem = _2015(text3);
								if (listViewItem != null)
								{
									_00A0(listViewItem, backupStatus);
								}
							}
						}
					});
					await obj2._1680(P_0);
				};
				global::_1680._2029._00A0(text2, func);
				end_IL_03d1:;
			}
			catch (Exception ex2)
			{
				_00A0("[Schedule RRS] Failed to start task for device: " + ex2.Message);
			}
		}
		_00A0("[Schedule RRS] All AutoRRS tasks started.", (System.Drawing.Color?)null);
	}

	private async Task _1680_204E()
	{
		if (!this.m__2025 || this.m__2000 == null)
		{
			return;
		}
		_ = this.m__2000.Token;
		try
		{
			if ((DateTime.Now - this.m__2001).TotalSeconds < 30.0)
			{
				return;
			}
			this.m__2001 = DateTime.Now;
			if (this.m__00A0 == null)
			{
				return;
			}
			_00A0("[Schedule AutoRRS] Định kỳ kiểm tra thời gian chạy RRS...", (System.Drawing.Color?)null);
			bool flag = false;
			if (this.m__00A0.ScheduleByHour)
			{
				TimeSpan timeOfDay = DateTime.Now.TimeOfDay;
				TimeSpan valAutoRunbyHour = this.m__00A0.ValAutoRunbyHour;
				int hours = timeOfDay.Hours;
				int minutes = timeOfDay.Minutes;
				int hours2 = valAutoRunbyHour.Hours;
				int minutes2 = valAutoRunbyHour.Minutes;
				if (hours >= hours2 && minutes >= minutes2)
				{
					flag = true;
				}
			}
			else if (this.m__00A0.ScheduleAfterTimer)
			{
				TimeSpan valAutoRunTimer = this.m__00A0.ValAutoRunTimer;
				if (valAutoRunTimer > TimeSpan.Zero && DateTime.Now - this.m__00A0 >= valAutoRunTimer)
				{
					flag = true;
				}
			}
			if (flag && this.m__2000.Date != DateTime.Today)
			{
				this.m__2000 = DateTime.Today;
				this.m__1680 = DateTime.Now;
				_00A0("[Schedule RRS] Thời cơ đã đến, bắt đầu chạy RRS...", (System.Drawing.Color?)null);
				await _1680_204D();
			}
		}
		catch (OperationCanceledException)
		{
		}
		catch (Exception ex2)
		{
			_00A0("[Schedule RRS] Error: " + ex2.Message, (System.Drawing.Color?)null);
		}
	}

	private List<string> _1680_204F()
	{
		HashSet<string> hashSet = new HashSet<string>(StringComparer.OrdinalIgnoreCase);
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.Invoke(delegate
			{
				foreach (ListViewItem item in this.m__2002.Items)
				{
					if (item.Tag is BackupData backupData2 && !string.IsNullOrEmpty(backupData2.appID))
					{
						string[] array2 = backupData2.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries);
						foreach (string text2 in array2)
						{
							hashSet.Add(text2.Trim());
						}
					}
				}
			});
		}
		else
		{
			foreach (ListViewItem item2 in this.m__2002.Items)
			{
				if (item2.Tag is BackupData backupData && !string.IsNullOrEmpty(backupData.appID))
				{
					string[] array = backupData.appID.Split(new char[1] { ';' }, StringSplitOptions.RemoveEmptyEntries);
					foreach (string text in array)
					{
						hashSet.Add(text.Trim());
					}
				}
			}
		}
		return hashSet.OrderBy((string P_0) => P_0).ToList();
	}

	private void _1680_2050()
	{
		if (!this.m__2025)
		{
			this.m__2025 = true;
			this.m__2000 = new CancellationTokenSource();
			this.m__00A0 = DateTime.Now;
			this.m__00A0._00A0(true);
			_00A0("[Schedule AutoRRS] Schedule started. Waiting for the next run...", (System.Drawing.Color?)null);
			_00A0("[Schedule AutoRRS] Target AppID: " + this.m__00A0.ScheduleTargetApp, (System.Drawing.Color?)null);
			_00A0("[Schedule AutoRRS] Target Script: " + this.m__00A0.ScriptSelected, (System.Drawing.Color?)null);
			this.m__2000 = new System.Threading.Timer(async delegate
			{
				await _1680_204E();
			}, null, TimeSpan.Zero, TimeSpan.FromSeconds(30.0));
		}
	}

	private void _1680_2051()
	{
		if (this.m__2025)
		{
			this.m__2000?.Cancel();
			this.m__2000?.Dispose();
			this.m__2000 = null;
			this.m__2025 = false;
			this.m__2000 = DateTime.MinValue;
			this.m__00A0._00A0(false);
			_00A0("[Schedule AutoRRS] Have been stopped.", (System.Drawing.Color?)null);
		}
	}

	private void _1680_2052()
	{
		this.m__1680_205C.Left = this.m__1680.Left - this.m__1680_205C.Width;
		this.m__1680_205C.BringToFront();
	}

	private async void _2002_2054(object P_0, EventArgs P_1)
	{
		this.m__1680._1680();
		if (this.m__00A0 != null)
		{
			await this.m__00A0._200B();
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

	/* [OMITTED BY SCOPE FILTER: member 'private void _1680_2053()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private async Task _00A0((string DeviceAddress, byte[] ImgBytes) item)
	{
		await _00A0(item.DeviceAddress, item.ImgBytes);
	}

	[CompilerGenerated]
	private void _1680(object? sender, global::_1680._3000 P_1)
	{
		_00A0(sender, P_1);
	}

	[CompilerGenerated]
	private void _1680(object? sender, global::_2000._00A0 P_1)
	{
		_00A0(sender, P_1);
	}

	[CompilerGenerated]
	private async void _1680(object? sender, global::_1680._206E P_1)
	{
		await _00A0(sender, P_1);
	}

	[CompilerGenerated]
	private void _00A0(object? sender, global::_1680._206F P_1)
	{
		this.m__00A0.Post((P_1.IPAddress, P_1.ImageBytes));
	}

	[CompilerGenerated]
	private void _1680(object? sender, global::_00A0._2032 P_1)
	{
		_00A0(sender, P_1);
	}

	[CompilerGenerated]
	private async Task? _1680_2054()
	{
		await _2022();
	}

	[CompilerGenerated]
	private Task _1680_2055()
	{
		_2027();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_2056()
	{
		_202D();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_2057()
	{
		_202B();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_2058()
	{
		_202F();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_2059()
	{
		_2032();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_205A()
	{
		_2049();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_205B()
	{
		_2050();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_205C()
	{
		_204E();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_205D()
	{
		_2052();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_205E()
	{
		_2054();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private async Task _1680_205F()
	{
		await _205C();
	}

	[CompilerGenerated]
	private async Task _1680_2060()
	{
		await _205D();
	}

	[CompilerGenerated]
	private async Task _1680_2061()
	{
		await _205F();
	}

	[CompilerGenerated]
	private async Task _1680_2062()
	{
		await _2060();
	}

	[CompilerGenerated]
	private async Task _1680_2063()
	{
		await _2061();
	}

	[CompilerGenerated]
	private Task _1680_2064()
	{
		_1680_2011();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_206A()
	{
		_2048();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private async Task _1680_206B()
	{
		await _1680_2001();
	}

	[CompilerGenerated]
	private async Task _1680_206C()
	{
		await _1680_2008();
	}

	[CompilerGenerated]
	private Task _1680_206D()
	{
		_2036();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_206E()
	{
		_1680_202A();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private Task _1680_206F()
	{
		_2047();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private async Task _1680_3000()
	{
		if (base.InvokeRequired)
		{
			await Invoke((Func<Task>)async delegate
			{
				await _1680_204C();
			});
		}
		else
		{
			await _1680_204C();
		}
	}

	[CompilerGenerated]
	private async Task _2000_00A0()
	{
		await _1680_204C();
	}

	[CompilerGenerated]
	private Task _2000_1680()
	{
		int num = cmSettings.ScreenCapListenPort;
		if (num < 8080)
		{
			num = 8080;
		}
		global::_00A0._204E.Instance._00A0(num);
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private async Task _2000_2000()
	{
		await _1680_2033();
	}

	[CompilerGenerated]
	private async Task _2000_2001()
	{
		await _1680_2035();
	}

	[CompilerGenerated]
	private Task _2000_2002()
	{
		_2024();
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: member 'private async Task? _2000_2003()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private void _2000_2004()
	{
		this.m__2024.BeginUpdate();
		this.m__2024.Items.Clear();
		foreach (KeyValuePair<int, string> item in global::_2000._2024.m__00A0)
		{
			if (!string.IsNullOrEmpty(item.Value))
			{
				this.m__2024.Items.Add(item.Value);
			}
		}
		if (oSettings.DefaultProxyIndex != -1)
		{
			this.m__2024.SelectedIndex = oSettings.DefaultProxyIndex;
		}
		this.m__2024.EndUpdate();
	}

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: member 'private async void _2000_2005()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private void _2000_2006()
	{
		string text = this.m__1680_2032.Text;
		if (string.IsNullOrEmpty(text))
		{
			return;
		}
		try
		{
			this.m__1680_2032.Enabled = false;
			Rectangle workingArea = Screen.PrimaryScreen.WorkingArea;
			int width = workingArea.Width;
			int height = workingArea.Height;
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(17, 2);
			defaultInterpolatedStringHandler.AppendLiteral("Working Area: ");
			defaultInterpolatedStringHandler.AppendFormatted(width);
			defaultInterpolatedStringHandler.AppendLiteral(" x ");
			defaultInterpolatedStringHandler.AppendFormatted(height);
			Console.WriteLine(defaultInterpolatedStringHandler.ToStringAndClear());
			AutoSize = true;
			base.AutoSizeMode = AutoSizeMode.GrowAndShrink;
			if (text.Equals("Hide"))
			{
				base.FormBorderStyle = FormBorderStyle.FixedSingle;
				MinimumSize = new System.Drawing.Size(836, 546);
				MaximumSize = new System.Drawing.Size(836, height);
				_00A0(false);
				this.m__1680_2032.Text = "Show";
			}
			else
			{
				base.FormBorderStyle = FormBorderStyle.Sizable;
				MinimumSize = new System.Drawing.Size(1555, 946);
				MaximumSize = new System.Drawing.Size(1555, 946);
				_00A0(true);
				this.m__1680_2032.Text = "Hide";
			}
			PerformLayout();
			Refresh();
		}
		catch
		{
		}
		finally
		{
			AutoScroll = false;
			base.AutoScrollMinSize = new System.Drawing.Size(0, 0);
			AutoSize = false;
			base.AutoSizeMode = AutoSizeMode.GrowOnly;
			this.m__1680_2032.Enabled = true;
		}
	}

	[CompilerGenerated]
	private async Task? _2000_2007()
	{
		string[] array = await this.m__00A0._00A0();
		int num = 1;
		string[] array2 = array;
		foreach (string text in array2)
		{
			if (text.StartsWith("List "))
			{
				continue;
			}
			try
			{
				string text2 = text.Replace("\tdevice", string.Empty).Replace("\toffline", string.Empty);
				bool flag = text2.Any((char P_0) => char.IsControl(P_0) || char.IsWhiteSpace(P_0));
				if (!string.IsNullOrEmpty(text2) && !flag)
				{
					string[] array3 = new string[3]
					{
						num.ToString(),
						null,
						null
					};
					if (text2.Contains("author", StringComparison.CurrentCultureIgnoreCase))
					{
						array3[1] = "Chưa tin cậy device.!";
					}
					else
					{
						string[] array4 = array3;
						array4[1] = await this.m__00A0._2002(text2);
					}
					array3[2] = text2;
					ListViewItem value = new ListViewItem(array3);
					this.m__00A0.Invoke((System.Windows.Forms.MethodInvoker)delegate
					{
						this.m__00A0.Items.Add(value);
					});
					num++;
				}
			}
			catch (Exception ex)
			{
				_00A0("GetADBDevices: " + ex.Message, (System.Drawing.Color?)null);
			}
		}
	}

	[CompilerGenerated]
	private async void _2000_2008()
	{
		this.m__1680.SelectedIndex = 5;
		await Task.Delay(500);
		this.m__2014.Select();
	}

	[CompilerGenerated]
	private void _2000_2009()
	{
		this.m__00A0.Refresh();
	}

	[CompilerGenerated]
	private void _2000_200A()
	{
		this.m__1680_202F.Enabled = true;
		this.m__1680_202F.Visible = true;
	}

	[CompilerGenerated]
	private int _2000_200B()
	{
		return this.m__00A0.SelectedIndex + 1;
	}

	[CompilerGenerated]
	private async Task _204F(global::_2006._2048 P_0)
	{
		try
		{
			await _KidsUtilities._00A0(P_0);
			_2001(P_0);
			DeviceProxy deviceProxy = P_0._DeviceProxy;
			if (deviceProxy != null && deviceProxy.ForwardPort > 0)
			{
				global::_1680._2011._00A0(deviceProxy.ForwardPort);
				deviceProxy.ForwardHost = string.Empty;
				deviceProxy.ForwardPort = 0;
			}
			DG_UI_Manager._00A0(P_0.Address, string.Empty, null);
		}
		catch (Exception ex)
		{
			_00A0("Lỗi " + P_0.Address + ": " + ex.Message, (System.Drawing.Color?)null);
		}
	}

	[CompilerGenerated]
	private async Task _2050(global::_2006._2048 P_0)
	{
		if (P_0.Model.Contains("iPhone"))
		{
			_iOSFunctions._00A0(P_0, "{HOME}", false, default(CancellationToken));
		}
		else
		{
			this.m__00A0._2000(P_0.Address, "KEYCODE_HOME", 1);
		}
	}

	[CompilerGenerated]
	private async Task? _2000_2010()
	{
		if (_BGRunnerManager != null && _BGRunnerManager.Count > 0)
		{
			await _BGRunnerManager.AbortAllAsync();
			_BGRunnerManager.CleanupCompleted();
		}
		await global::_1680._2028._00A0(TimeSpan.FromSeconds(5.0));
		await global::_1680._2029._00A0(TimeSpan.FromSeconds(5.0));
	}

	[CompilerGenerated]
	private async Task? _2000_2011()
	{
		if (_BGRunnerManager != null && _BGRunnerManager.Count > 0)
		{
			await _BGRunnerManager.AbortAllAsync();
			_BGRunnerManager.CleanupCompleted();
		}
		await global::_1680._2028._00A0(TimeSpan.FromSeconds(3.0));
		await global::_1680._2029._00A0(TimeSpan.FromSeconds(3.0));
	}

	[CompilerGenerated]
	private async void _2000_2012()
	{
		try
		{
			DataGridViewRow dataGridViewRow = this.m__00A0.SelectedRows[0];
			dataGridViewRow.Selected = false;
			if (dataGridViewRow == null)
			{
				return;
			}
			object tag = dataGridViewRow.Tag;
			global::_2006._2048 _2048 = tag as global::_2006._2048;
			if (_2048 == null || _2048 == null || string.IsNullOrEmpty(_2048.Address))
			{
				return;
			}
			string address = _2048.Address;
			string publicIpv = cmSettings.PublicIpv4;
			global::_2006._2048 _20482 = _2048;
			if (_20482._DeviceProxy == null)
			{
				_20482._DeviceProxy = new DeviceProxy();
			}
			await global::_1680._2029._00A0(Global_TaskKey_CheckProxyInfo + "." + address, async delegate(CancellationToken P_0)
			{
				string text = string.Empty;
				_ = string.Empty;
				DG_UI_Manager._00A0(_2048.Address, "Getting current IP...", System.Drawing.Color.DarkOrange, null);
				List<string> list = global::_1680._2035._00A0();
				Random random = new Random(Guid.NewGuid().GetHashCode());
				string text2 = list[random.Next(list.Count)];
				try
				{
					text = ((!_2048.Model.Contains("iPhone")) ? (await _ADBFunctions._00A0(address, text2, P_0)) : (await _iOSFunctions._2000(_2048, text2, P_0, null)));
				}
				catch (Exception ex2)
				{
					_ = ex2.Message;
				}
				string text3;
				if (!string.IsNullOrEmpty(text))
				{
					_2048.ProxyIPAddress = text;
					if (text == publicIpv)
					{
						_2048._DeviceProxy = null;
						text3 = "Device đang sử dụng IP gốc: " + publicIpv;
						_2001(_2048);
					}
					else
					{
						_2048._DeviceProxy.CurrentIP = text;
						text3 = "Current IP: " + text;
					}
					if (_2048._DeviceProxy == null)
					{
						DG_UI_Manager._00A0(_2048.Address, text, null);
					}
				}
				else
				{
					_2048.ProxyIPAddress = string.Empty;
					_2001(_2048);
					text3 = "Current IP: null";
				}
				DG_UI_Manager._00A0(_2048.Address, text3);
			}, 9);
		}
		catch (Exception ex)
		{
			_00A0("CheckCurrentIP_Click: " + ex.Message);
		}
	}

	[CompilerGenerated]
	private async Task _2051(global::_2006._2048 P_0)
	{
		if (P_0 != null && global::_1680._204A._2002(P_0.Address ?? string.Empty))
		{
			Task.Run(delegate
			{
				_iOSFunctions._2003(P_0);
				DG_UI_Manager._00A0(P_0.Address, "App path cache was clear !");
			});
		}
	}

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: member 'private async Task _2052(global::_2006._2048 P_0)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private void _2000_2013()
	{
		_2010((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_2014()
	{
		_2014((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_2015()
	{
		this.m__2008.Items.Clear();
	}

	[CompilerGenerated]
	private void _2000_2022()
	{
		_2015((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_2024()
	{
		_2014((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_2025()
	{
		this.m__1680.Text = this._00A0.Py_Token;
	}

	[CompilerGenerated]
	private void _202A(string P_0)
	{
		this.m__2001.Text = P_0;
	}

	[CompilerGenerated]
	private void _2000_2027()
	{
		_2014((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_2028()
	{
		_2014((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_2029()
	{
		_2014((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private void _2000_202A()
	{
		this.m__1680.Checked = false;
	}

	[CompilerGenerated]
	private void _2000_202B()
	{
		this.m__00A0.Checked = false;
	}

	[CompilerGenerated]
	private void _2000_202C()
	{
		this.m__2012.Items.Clear();
	}

	[CompilerGenerated]
	private void _2000_202D()
	{
		_2014((object)null, (EventArgs)null);
	}

	[CompilerGenerated]
	private List<DataGridViewRow> _2000_202E()
	{
		return this.m__00A0.Invoke(() => (from DataGridViewRow P_0 in this.m__00A0.Rows
			where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
			select P_0).ToList());
	}

	[CompilerGenerated]
	private List<DataGridViewRow> _2000_202F()
	{
		return (from DataGridViewRow P_0 in this.m__00A0.Rows
			where Convert.ToBoolean(P_0.Cells["col_Checked"].Value)
			select P_0).ToList();
	}

	[CompilerGenerated]
	private void _2000_2032()
	{
		int defaultCountryIndex = oSettings.DefaultCountryIndex;
		this.m__2027.DataSource = null;
		this.m__2027.DataSource = this._2000;
		if (defaultCountryIndex != -1)
		{
			this.m__2027.SelectedIndex = defaultCountryIndex;
		}
	}

	[CompilerGenerated]
	/* [OMITTED BY SCOPE FILTER: member 'private async Task? _2000_2035()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	[CompilerGenerated]
	private async Task? _2000_2033()
	{
		try
		{
			string path = Path.Combine(deviceData, "NetWorks.json");
			if (!File.Exists(path))
			{
				return;
			}
			List<AndroidCountry> list = JsonConvert.DeserializeObject<List<AndroidCountry>>(await File.ReadAllTextAsync(path));
			if (list != null)
			{
				Invoke(delegate
				{
					this._00A0 = list;
					listGEO = list.Select(global::_2000._2024._202E._00A0._00A0).ToList();
				});
			}
		}
		catch (Exception)
		{
		}
	}

	[CompilerGenerated]
	private void _2000_2036()
	{
		try
		{
			this.m__2001.Checked = false;
			this.m__2029.Checked = false;
			this.m__2002.Checked = false;
			this.m__2003.Checked = false;
			this.m__2007.Enabled = false;
			this.m__2007.SelectedIndex = 0;
			this.m__2027.Checked = false;
			this.m__2014.Enabled = false;
			this.m__2014.Text = string.Empty;
			this.m__2028.Checked = false;
			this.m__2013.Enabled = false;
			this.m__2013.Text = string.Empty;
			this.m__2004.Checked = false;
			this.m__2028.Enabled = false;
			this.m__2028.Text = string.Empty;
			this.m__2004.Checked = false;
			this.m__2010.Text = string.Empty;
			this.m__2000.Checked = false;
			this.m__200A.Items.Clear();
			global::_00A0._2056._00A0(this.m__1680, new List<int>());
			global::_00A0._2056._00A0(this.m__00A0, new List<int>());
		}
		catch (Exception)
		{
		}
	}

	[CompilerGenerated]
	private List<string> _2000_203E()
	{
		try
		{
			return (from ListViewItem P_0 in this.m__200A.Items
				where P_0.SubItems.Count > 2
				select P_0.SubItems[2].Text into P_0
				where !string.IsNullOrEmpty(P_0)
				select P_0).ToList();
		}
		catch (Exception)
		{
			return new List<string>();
		}
	}

	[CompilerGenerated]
	private List<AppDetail> _2000_2047()
	{
		try
		{
			return (from ListViewItem P_0 in this.m__200A.Items
				select P_0.Tag as AppDetail into P_0
				where P_0 != null
				select P_0).Cast<AppDetail>().ToList();
		}
		catch (Exception)
		{
			return new List<AppDetail>();
		}
	}

	[CompilerGenerated]
	private List<AppDetail> _2000_2048()
	{
		try
		{
			return (from ListViewItem P_0 in this.m__200A.CheckedItems
				select P_0.Tag as AppDetail into P_0
				where P_0 != null
				select P_0).Cast<AppDetail>().ToList();
		}
		catch (Exception)
		{
			return new List<AppDetail>();
		}
	}

	[CompilerGenerated]
	private bool _00A0(AndroidCountry P_0)
	{
		return P_0.code.Equals(countryChosen);
	}

	[CompilerGenerated]
	private void _2000_2049()
	{
		this.m__2002.Items.Clear();
	}

	[CompilerGenerated]
	private void _2000_204A()
	{
		_ = this.m__2002.Items.Count;
	}

	[CompilerGenerated]
	private Task _2053(global::_2006._2048 P_0)
	{
		try
		{
			if (P_0 == null)
			{
				return Task.CompletedTask;
			}
			if (P_0.Status != global::_1680._205B._1680)
			{
				return Task.CompletedTask;
			}
			if (P_0.IsSelected)
			{
				if (P_0.ListPackageSelected == null)
				{
					_00A0("Hãy chọn 1 App cần Wipe.!", (System.Drawing.Color?)null);
					return Task.CompletedTask;
				}
				int num = (int)oSettings.WipeTimeOut;
				string text = this._203E + "." + P_0.Address;
				global::_1680._2028._00A0(text);
				global::_1680._2028._00A0(P_0, text, async delegate(CancellationToken cancellationToken)
				{
					_ = 1;
					try
					{
						P_0.LastAppLaunch = string.Empty;
						P_0._1680();
						Progress<string> progress = new Progress<string>(delegate(string text2)
						{
							DG_UI_Manager._00A0(P_0.Address, text2);
						});
						await _KidsUtilities._00A0(P_0, cancellationToken, progress);
						await _00A0(P_0, "");
					}
					catch (OperationCanceledException)
					{
						_00A0("Operation was cancelled.");
					}
					catch (Exception ex3)
					{
						_00A0("An error occurred: " + ex3.Message);
					}
				}, num);
			}
			else
			{
				_00A0("Chưa chọn Device.!", (System.Drawing.Color?)null);
			}
		}
		catch (Exception ex)
		{
			DG_UI_Manager._00A0(P_0.Address, ex.Message, System.Drawing.Color.DarkRed, null);
		}
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private void _2000_204B()
	{
		this.m__200B.Checked = this.m__00A0.BackupEnable;
		this.m__2002.Value = this.m__00A0.BackupRate;
		this.m__2048.Checked = this.m__00A0.SaveAccountVar;
		this.m__2049.Checked = this.m__00A0.SaveCommentVar;
		this.m__2010.Checked = this.m__00A0.LimitRunEnable;
		this.m__2003.Value = this.m__00A0.RunWithLimit;
		this.m__2022.Checked = this.m__00A0.CommentEnable;
		this.m__2022.Text = this.m__00A0.Str_Comment;
		this.m__2014.Checked = this.m__00A0.SaveCookieEnable;
		this.m__2013.Checked = this.m__00A0.Rm_Install_Enable;
		this.m__2012.Checked = this.m__00A0.Change_Per_Load_Enable;
		this.m__2011.Checked = this.m__00A0.Check_Match_App_Enable;
		this.m__2015.Checked = this.m__00A0.Run_Script_Only_Enable;
		this.m__2025.Checked = this.m__00A0.Sub_Script_Enable;
		this.m__2025.Text = this.m__00A0.Sub_Script;
		this.m__2024.Checked = this.m__00A0.Url_Param_Enable;
		this.m__2024.Text = this.m__00A0.Url_Parammetters;
		if (this.m__00A0.OfferListItems != null && this.m__00A0.OfferListItems.Count > 0)
		{
			_00A0(this.m__00A0.OfferListItems);
		}
	}

	[CompilerGenerated]
	private void _2000_204C()
	{
		this.m__200B.Checked = false;
		this.m__2002.Value = this.m__00A0.BackupRate;
		this.m__2048.Checked = this.m__00A0.SaveAccountVar;
		this.m__2049.Checked = this.m__00A0.SaveCommentVar;
		this.m__2010.Checked = false;
		this.m__2003.Value = this.m__00A0.RunWithLimit;
		this.m__2022.Checked = false;
		this.m__2014.Checked = false;
		this.m__2013.Checked = false;
		this.m__2012.Checked = false;
		this.m__2011.Checked = false;
		this.m__2015.Checked = false;
		this.m__2025.Checked = false;
		this.m__2025.Text = this.m__00A0.Sub_Script;
		this.m__2024.Checked = false;
		this.m__2024.Text = this.m__00A0.Url_Parammetters;
	}

	[CompilerGenerated]
	private void _2000_204D()
	{
		_1680_2003();
	}

	[CompilerGenerated]
	private List<ListViewItem> _2000_204E()
	{
		return this.m__2005.Items.Cast<ListViewItem>().ToList();
	}

	[CompilerGenerated]
	private void _2000_204F()
	{
		_2004();
	}

	[CompilerGenerated]
	private Task _2054(global::_2006._2048 P_0)
	{
		return global::_1680._2029._00A0(Global_TaskKey_AutoLead + "-" + P_0.Address, 3000);
	}

	[CompilerGenerated]
	private List<ListViewItem> _2000_2050()
	{
		if (this.m__2002.InvokeRequired)
		{
			return this.m__2002.Invoke(() => (from ListViewItem P_0 in this.m__2002.Items
				where P_0.Checked
				select P_0).ToList());
		}
		return (from ListViewItem P_0 in this.m__2002.Items
			where P_0.Checked
			select P_0).ToList();
	}

	[CompilerGenerated]
	private List<ListViewItem> _2000_2051()
	{
		return (from ListViewItem P_0 in this.m__2002.Items
			where P_0.Checked
			select P_0).ToList();
	}

	[CompilerGenerated]
	private void _2000_2052()
	{
		_2004(false);
	}

	[CompilerGenerated]
	private Task _2055(global::_2006._2048 P_0)
	{
		return _00A0(P_0, this.m__00A0);
	}

	[CompilerGenerated]
	private void _2000_2053()
	{
		this.m__2008.Value = this.m__00A0.MaxQueriesRRS;
	}

	[CompilerGenerated]
	private void _2000_2054()
	{
		this.m__2006.Value = this.m__00A0.KeepAppAliveSeconds;
		this.m__200A.Value = this.m__00A0.ScriptTimeLimit;
	}

	[CompilerGenerated]
	private List<ListViewItem> _2000_2055()
	{
		if (this.m__2002.InvokeRequired)
		{
			return this.m__2002.Invoke(() => (from ListViewItem P_0 in this.m__2002.Items
				where P_0.Checked
				select P_0).ToList());
		}
		return (from ListViewItem P_0 in this.m__2002.Items
			where P_0.Checked
			select P_0).ToList();
	}

	[CompilerGenerated]
	private List<ListViewItem> _2000_2056()
	{
		return (from ListViewItem P_0 in this.m__2002.Items
			where P_0.Checked
			select P_0).ToList();
	}

	[CompilerGenerated]
	private void _2000(string P_0, BackupStatus P_1)
	{
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.BeginInvoke(delegate
			{
				ListViewItem listViewItem2 = _2015(P_0);
				if (listViewItem2 != null)
				{
					_00A0(listViewItem2, P_1);
				}
			});
		}
		else
		{
			ListViewItem listViewItem = _2015(P_0);
			if (listViewItem != null)
			{
				_00A0(listViewItem, P_1);
			}
		}
	}

	[CompilerGenerated]
	private void _2056(global::_2006._2048 P_0)
	{
		_2049(P_0);
	}

	[CompilerGenerated]
	private Task _2057(global::_2006._2048 P_0)
	{
		return global::_1680._2029._00A0(Global_TaskKey_AutoRRS + "-" + P_0.Address, 3000);
	}

	[CompilerGenerated]
	private void _2000_2057()
	{
		this.m__2005.Items.Clear();
	}

	[CompilerGenerated]
	private void _2000_2058()
	{
		_1680_2029();
	}

	[CompilerGenerated]
	private void _2000_2059()
	{
		this.m__2005.Items.Clear();
	}

	[CompilerGenerated]
	private void _2000_205A()
	{
		this.m__2012.Text = cmSettings.DefaultRRSFolder;
	}

	[CompilerGenerated]
	private void _2000_205B()
	{
		if (this.m__00A0.Nodes.Count > 0)
		{
			TreeNode treeNode = this.m__00A0.Nodes[0];
			treeNode.Nodes.Clear();
			treeNode.Nodes.Add("...");
			treeNode.Collapse();
			treeNode.Expand();
		}
	}

	[CompilerGenerated]
	private void _2000_205C()
	{
		this.m__2011.Items.Clear();
		this.m__00A0.Nodes.Clear();
		this.m__1680.Nodes.Clear();
		this.m__1680_202D.Enabled = true;
		this.m__1680_202A.Enabled = true;
		this.m__1680_202B.Enabled = true;
		this.m__1680_202C.Enabled = true;
		this.m__1680_2028.Enabled = true;
		this.m__1680_2027.Enabled = true;
	}

	[CompilerGenerated]
	private void _2000_205D()
	{
		this.m__00A0.Nodes.Clear();
		this.m__1680.Nodes.Clear();
	}

	[CompilerGenerated]
	private void _2000_205E()
	{
		this.m__1680.Nodes.Clear();
	}

	[CompilerGenerated]
	private void _2002_2055(object? s, EventArgs P_1)
	{
		if (this.m__00A0.WindowState != FormWindowState.Minimized)
		{
			this.m__00A0?.EventResizeScreenControl();
		}
	}

	[CompilerGenerated]
	private void _00A0(object? s, FormClosedEventArgs P_1)
	{
		if (this.m__00A0 != null && this.m__00A0 != null && this.m__00A0 != null)
		{
			this.m__00A0.WorkflowHost.Child = null;
			this.m__00A0.Child = this.m__00A0;
		}
		this.m__00A0 = null;
		Invoke(delegate
		{
			if (this.m__00A0?.DataContext is StateMachineViewModel stateMachineViewModel)
			{
				this.m__2022 = false;
				stateMachineViewModel.UpdateFullScreenState(isFullScreen: false);
			}
			_00A0("[Workflow] Đã đóng Full Screen", (System.Drawing.Color?)null);
		});
	}

	[CompilerGenerated]
	private void _2000_205F()
	{
		if (this.m__00A0?.DataContext is StateMachineViewModel stateMachineViewModel)
		{
			this.m__2022 = false;
			stateMachineViewModel.UpdateFullScreenState(isFullScreen: false);
		}
		_00A0("[Workflow] Đã đóng Full Screen", (System.Drawing.Color?)null);
	}

	[CompilerGenerated]
	private void _00A0(object? P_0, bool P_1)
	{
		this.m__1680_2056.Text = (P_1 ? "▶" : "◀");
		_1680_204A();
	}

	[CompilerGenerated]
	private async void _2002_2056(object? s, EventArgs P_1)
	{
		if (!DeviceCheckedChange)
		{
			global::_2006._2048 currentDevice = global::_00A0._202F.CurrentDevice;
			if (currentDevice != null)
			{
				await _00A0(currentDevice, this.m__00A0._2000() ?? new AutoRRSConfigs());
				return;
			}
			this.m__00A0 = this.m__00A0._2000() ?? new AutoRRSConfigs();
			_1680_2009();
		}
	}

	[CompilerGenerated]
	private void _2002_2057(object? s, EventArgs P_1)
	{
		_1680_2050();
	}

	[CompilerGenerated]
	private void _2002_2058(object? s, EventArgs P_1)
	{
		_1680_2051();
	}

	[CompilerGenerated]
	private async void _1680(object? P_0, bool P_1)
	{
		this.m__1680_205C.Text = (P_1 ? "▶" : "◀");
		if (P_1)
		{
			await _1680_204B();
			await this.m__00A0._200B();
		}
		_1680_2052();
	}

	[CompilerGenerated]
	private void _2001(string P_0, BackupStatus P_1)
	{
		if (this.m__2002 == null || this.m__2002.Items.Count <= 0)
		{
			return;
		}
		if (this.m__2002.InvokeRequired)
		{
			this.m__2002.BeginInvoke(delegate
			{
				ListViewItem listViewItem2 = _2015(P_0);
				if (listViewItem2 != null)
				{
					_00A0(listViewItem2, P_1);
				}
			});
		}
		else
		{
			ListViewItem listViewItem = _2015(P_0);
			if (listViewItem != null)
			{
				_00A0(listViewItem, P_1);
			}
		}
	}

	[CompilerGenerated]
	private async void _2001(object? P_0)
	{
		await _1680_204E();
	}
}
