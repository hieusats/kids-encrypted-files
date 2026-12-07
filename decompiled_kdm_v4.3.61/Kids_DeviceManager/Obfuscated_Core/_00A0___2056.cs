// Original obfuscated symbol: _00A0._2056 (Obfuscar string literals restored inline)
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

namespace _00A0;

public class _2056
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public System.Windows.Forms.CheckBox _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			this._00A0.Checked = this._00A0;
		}

		internal void _1680()
		{
			this._00A0.Checked = !this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public ComboBox _00A0;

		public int _00A0;

		internal void _00A0()
		{
			this._00A0.DropDownWidth = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public CheckedListBox _00A0;

		public List<int> _00A0;

		internal void _00A0()
		{
			if (this._00A0 == null || this._00A0 == null)
			{
				return;
			}
			try
			{
				this._00A0.BeginUpdate();
				for (int i = 0; i < this._00A0.Items.Count; i++)
				{
					this._00A0.SetItemChecked(i, this._00A0.Contains(i));
				}
			}
			finally
			{
				this._00A0.EndUpdate();
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public TextBox _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public Label _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0.Text = this._00A0 ?? "";
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public Control _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			_2056._00A0(this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public ListView _00A0;

		public List<(int indexTtem, IPDataJson.IpInfo proxyInfo)> _00A0;

		internal void _00A0()
		{
			this._00A0.BeginUpdate();
			foreach (var (num, ipInfo) in this._00A0)
			{
				if (num >= 0 && num < this._00A0.Items.Count)
				{
					ListViewItem listViewItem = this._00A0.Items[num];
					if (ipInfo == null)
					{
						listViewItem.SubItems[1].Text = "N/A";
						listViewItem.SubItems[3].Text = "N/A";
						listViewItem.SubItems[4].Text = "[ UNKOWN ]";
					}
					else
					{
						listViewItem.SubItems[1].Text = ((!string.IsNullOrEmpty(ipInfo.Pingms)) ? ipInfo.Pingms : "N/A");
						listViewItem.SubItems[3].Text = ipInfo.CountryCode ?? "??";
						listViewItem.SubItems[4].Text = ipInfo.Ip ?? "??";
					}
				}
			}
			this._00A0.EndUpdate();
		}
	}

	[CompilerGenerated]
	private sealed class _2005
	{
		public Action _00A0;

		public TaskCompletionSource<bool> _00A0;

		internal void _00A0()
		{
			try
			{
				this._00A0();
				this._00A0.SetResult(result: true);
			}
			catch (Exception exception)
			{
				this._00A0.SetException(exception);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2006
	{
		public Control _00A0;

		public Action _00A0;

		internal IAsyncResult _00A0()
		{
			return this._00A0.BeginInvoke(this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2007
	{
		public System.Windows.Forms.Button _00A0;

		public bool _00A0;

		internal void _00A0()
		{
			this._00A0.Enabled = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2008
	{
		public ComboBox _00A0;

		public int _00A0;

		internal void _00A0()
		{
			if (this._00A0.Items.Count >= this._00A0)
			{
				this._00A0.SelectedIndex = this._00A0;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2009
	{
		public ComboBox _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _200A
	{
		public TextBox _00A0;

		public string _00A0;

		internal void _00A0()
		{
			this._00A0.Text = this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _200B
	{
		public bool _00A0;

		public System.Windows.Forms.CheckBox _00A0;

		internal void _00A0()
		{
			System.Drawing.FontStyle newStyle = (this._00A0 ? System.Drawing.FontStyle.Bold : System.Drawing.FontStyle.Regular);
			this._00A0.Font = new Font(this._00A0.Font, newStyle);
			this._00A0.ForeColor = (this._00A0 ? System.Drawing.Color.DarkGreen : System.Drawing.Color.Black);
		}
	}

	public async Task _00A0(System.Windows.Forms.CheckBox P_0, bool P_1, Func<Task> P_2 = null, Action<bool> P_3 = null)
	{
		if (P_0 == null || P_0.IsDisposed || P_0.Checked == P_1)
		{
			return;
		}
		P_3?.Invoke(obj: true);
		try
		{
			if (P_0.InvokeRequired)
			{
				P_0.Invoke(delegate
				{
					P_0.Checked = P_1;
				});
			}
			else
			{
				P_0.Checked = P_1;
			}
			if (P_2 != null)
			{
				await P_2();
			}
		}
		catch (Exception)
		{
			try
			{
				if (P_0.InvokeRequired)
				{
					P_0.Invoke(delegate
					{
						P_0.Checked = !P_1;
					});
				}
				else
				{
					P_0.Checked = !P_1;
				}
			}
			catch
			{
			}
		}
		finally
		{
			P_3?.Invoke(obj: false);
		}
	}

	public static T _00A0<T>(ListView P_0, Func<T> P_1, T P_2 = default(T))
	{
		try
		{
			if (P_0 == null || P_0.IsDisposed)
			{
				return P_2;
			}
			if (P_0.InvokeRequired)
			{
				return P_0.Invoke(P_1);
			}
			return P_1();
		}
		catch (Exception)
		{
			return P_2;
		}
	}

	public static Task _00A0(Action P_0, Control P_1)
	{
		if (P_1.InvokeRequired)
		{
			TaskCompletionSource<bool> taskCompletionSource = new TaskCompletionSource<bool>();
			P_1.BeginInvoke(delegate
			{
				try
				{
					P_0();
					taskCompletionSource.SetResult(result: true);
				}
				catch (Exception exception)
				{
					taskCompletionSource.SetException(exception);
				}
			});
			return taskCompletionSource.Task;
		}
		P_0();
		return Task.CompletedTask;
	}

	public static void _1680(Action P_0, Control P_1)
	{
		if (P_1.InvokeRequired)
		{
			P_1.BeginInvoke(P_0);
		}
		else
		{
			P_0();
		}
	}

	public static async Task _2000(Action P_0, Control P_1)
	{
		if (P_1.InvokeRequired)
		{
			await Task.Run(() => P_1.BeginInvoke(P_0));
		}
		else
		{
			P_0();
		}
	}

	public static void _00A0(System.Windows.Forms.Button P_0, bool P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				P_0.Enabled = P_1;
			});
		}
		catch (Exception)
		{
		}
	}

	public static void _00A0(ComboBox P_0, int P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		_1680(delegate
		{
			if (P_0.Items.Count >= P_1)
			{
				P_0.SelectedIndex = P_1;
			}
		}, P_0);
	}

	public static Task _00A0(ComboBox P_0, string P_1)
	{
		if (P_0 == null)
		{
			return Task.CompletedTask;
		}
		_1680(delegate
		{
			P_0.Text = P_1;
		}, P_0);
		return Task.CompletedTask;
	}

	public static Task _00A0(TextBox P_0, string P_1)
	{
		if (P_0 == null)
		{
			return Task.CompletedTask;
		}
		_1680(delegate
		{
			P_0.Text = P_1;
		}, P_0);
		return Task.CompletedTask;
	}

	public static async void _00A0(System.Windows.Forms.CheckBox P_0, bool P_1)
	{
		if (P_0 != null)
		{
			await _00A0(delegate
			{
				System.Drawing.FontStyle newStyle = (P_1 ? System.Drawing.FontStyle.Bold : System.Drawing.FontStyle.Regular);
				P_0.Font = new Font(P_0.Font, newStyle);
				P_0.ForeColor = (P_1 ? System.Drawing.Color.DarkGreen : System.Drawing.Color.Black);
			}, P_0);
		}
	}

	public static List<ListViewItem> _00A0(ListView P_0)
	{
		List<ListViewItem> list = new List<ListViewItem>();
		foreach (ListViewItem item in P_0.Items)
		{
			if (item.Checked)
			{
				list.Add(item);
			}
		}
		return list;
	}

	public static void _00A0(CheckedListBox P_0, List<string> P_1)
	{
		P_0.BeginUpdate();
		P_0.Items.Clear();
		foreach (string item in P_1)
		{
			P_0.Items.Add(item);
		}
		P_0.EndUpdate();
	}

	public static void _00A0(ComboBox P_0)
	{
		int num = P_0.DropDownWidth;
		Graphics graphics = P_0.CreateGraphics();
		Font font = P_0.Font;
		int num2 = ((P_0.Items.Count > P_0.MaxDropDownItems) ? SystemInformation.VerticalScrollBarWidth : 0);
		foreach (object item in P_0.Items)
		{
			int num3 = (int)graphics.MeasureString(item.ToString(), font).Width + num2;
			if (num < num3)
			{
				num = num3;
			}
		}
		P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
		{
			P_0.DropDownWidth = num;
		});
	}

	public static Task _00A0(CheckedListBox P_0, List<int> P_1)
	{
		return _00A0(delegate
		{
			if (P_0 == null || P_1 == null)
			{
				return;
			}
			try
			{
				P_0.BeginUpdate();
				for (int i = 0; i < P_0.Items.Count; i++)
				{
					P_0.SetItemChecked(i, P_1.Contains(i));
				}
			}
			finally
			{
				P_0.EndUpdate();
			}
		}, P_0);
	}

	public static void _1680(TextBox P_0, string P_1)
	{
		P_0?.Invoke((System.Windows.Forms.MethodInvoker)delegate
		{
			P_0.Text = P_1;
		});
	}

	public static void _00A0(Label P_0, string P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		try
		{
			P_0.Invoke((System.Windows.Forms.MethodInvoker)delegate
			{
				P_0.Text = P_1 ?? "";
			});
		}
		catch (Exception)
		{
		}
	}

	public static void _00A0(Control P_0, bool P_1)
	{
		if (P_0 == null || P_0.IsDisposed)
		{
			return;
		}
		try
		{
			if (P_0.InvokeRequired)
			{
				P_0.BeginInvoke(delegate
				{
					_00A0(P_0, P_1);
				});
			}
			else
			{
				P_0.Enabled = P_1;
			}
		}
		catch
		{
		}
	}

	public static void _00A0(ListView P_0, List<(int indexTtem, IPDataJson.IpInfo proxyInfo)> results)
	{
		Action action = delegate
		{
			P_0.BeginUpdate();
			foreach (var (num, ipInfo) in results)
			{
				if (num >= 0 && num < P_0.Items.Count)
				{
					ListViewItem listViewItem = P_0.Items[num];
					if (ipInfo == null)
					{
						listViewItem.SubItems[1].Text = "N/A";
						listViewItem.SubItems[3].Text = "N/A";
						listViewItem.SubItems[4].Text = "[ UNKOWN ]";
					}
					else
					{
						listViewItem.SubItems[1].Text = ((!string.IsNullOrEmpty(ipInfo.Pingms)) ? ipInfo.Pingms : "N/A");
						listViewItem.SubItems[3].Text = ipInfo.CountryCode ?? "??";
						listViewItem.SubItems[4].Text = ipInfo.Ip ?? "??";
					}
				}
			}
			P_0.EndUpdate();
		};
		if (P_0.InvokeRequired)
		{
			P_0.BeginInvoke(action);
		}
		else
		{
			action();
		}
	}

	public static void _00A0(DataGridView P_0)
	{
		typeof(DataGridView).GetProperty("DoubleBuffered", BindingFlags.Instance | BindingFlags.NonPublic).SetValue(P_0, true, null);
	}
}
