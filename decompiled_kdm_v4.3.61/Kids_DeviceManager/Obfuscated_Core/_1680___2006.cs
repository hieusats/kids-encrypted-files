// Original obfuscated symbol: _1680._2006 (Obfuscar string literals restored inline)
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

public class _2006
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public Label _00A0;

		public string _00A0;

		public System.Drawing.Color? _00A0;

		internal void _00A0(object? P_0)
		{
			if (_2006._00A0((Control)this._00A0))
			{
				this._00A0.Text = this._00A0;
				if (this._00A0.HasValue)
				{
					this._00A0.ForeColor = this._00A0.Value;
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public TextBox _00A0;

		public string _00A0;

		public System.Drawing.Color? _00A0;

		internal void _00A0(object? P_0)
		{
			if (_2006._00A0((Control)this._00A0))
			{
				this._00A0.Text = this._00A0;
				if (this._00A0.HasValue)
				{
					this._00A0.ForeColor = this._00A0.Value;
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public MaskedTextBox _00A0;

		public string _00A0;

		public System.Drawing.Color? _00A0;

		internal void _00A0(object? P_0)
		{
			if (_2006._00A0((Control)this._00A0))
			{
				this._00A0.Text = this._00A0;
				if (this._00A0.HasValue)
				{
					this._00A0.ForeColor = this._00A0.Value;
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public ComboBox _00A0;

		public string _00A0;

		public int _00A0;

		public Func<string, bool> _00A0;

		public Func<string, bool> _1680;

		internal void _00A0(object? P_0)
		{
			if (!_2006._00A0((Control)this._00A0))
			{
				return;
			}
			if (!string.IsNullOrEmpty(this._00A0))
			{
				string text = this._00A0.Items.Cast<string>().FirstOrDefault((string text3) => text3.Equals(this._00A0, StringComparison.OrdinalIgnoreCase));
				if (text != null)
				{
					this._00A0.SelectedItem = text;
					return;
				}
				string text2 = this._00A0.Items.Cast<string>().FirstOrDefault((string text3) => text3.Contains(this._00A0, StringComparison.OrdinalIgnoreCase));
				if (text2 != null)
				{
					this._00A0.SelectedItem = text2;
				}
				else if (this._00A0.DropDownStyle == ComboBoxStyle.DropDown)
				{
					this._00A0.Text = this._00A0;
				}
			}
			else if (this._00A0 != -1 && this._00A0 < this._00A0.Items.Count)
			{
				this._00A0.SelectedIndex = this._00A0;
			}
		}

		internal bool _00A0(string P_0)
		{
			return P_0.Equals(this._00A0, StringComparison.OrdinalIgnoreCase);
		}

		internal bool _1680(string P_0)
		{
			return P_0.Contains(this._00A0, StringComparison.OrdinalIgnoreCase);
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public System.Windows.Forms.Button _00A0;

		public bool _00A0;

		public string _00A0;

		internal void _00A0(object? P_0)
		{
			if (_2006._00A0((Control)this._00A0))
			{
				this._00A0.Enabled = this._00A0;
				if (this._00A0 != null)
				{
					this._00A0.Text = this._00A0;
				}
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public Control _00A0;

		public bool _00A0;

		internal void _00A0(object? P_0)
		{
			if (_2006._00A0(this._00A0))
			{
				this._00A0.Enabled = this._00A0;
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public Control _00A0;

		public bool _00A0;

		internal void _00A0(object? P_0)
		{
			if (_2006._00A0(this._00A0))
			{
				this._00A0.Visible = this._00A0;
			}
		}
	}

	private readonly SynchronizationContext m__00A0;

	public _2006()
	{
		this.m__00A0 = SynchronizationContext.Current ?? throw new Exception("DeviceUIControlManager must be created on UI thread!");
	}

	private static bool _00A0(Control P_0)
	{
		if (P_0 != null && !P_0.IsDisposed)
		{
			return P_0.IsHandleCreated;
		}
		return false;
	}

	public void _00A0(Label P_0, string P_1, System.Drawing.Color? P_2 = null)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0(P_0))
			{
				P_0.Text = P_1;
				if (P_2.HasValue)
				{
					P_0.ForeColor = P_2.Value;
				}
			}
		}, null);
	}

	public void _00A0(TextBox P_0, string P_1, System.Drawing.Color? P_2 = null)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0(P_0))
			{
				P_0.Text = P_1;
				if (P_2.HasValue)
				{
					P_0.ForeColor = P_2.Value;
				}
			}
		}, null);
	}

	public void _00A0(MaskedTextBox P_0, string P_1, System.Drawing.Color? P_2 = null)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0(P_0))
			{
				P_0.Text = P_1;
				if (P_2.HasValue)
				{
					P_0.ForeColor = P_2.Value;
				}
			}
		}, null);
	}

	public void _00A0(ComboBox P_0, string P_1 = null, int P_2 = -1)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0((Control)P_0))
			{
				if (!string.IsNullOrEmpty(P_1))
				{
					string text = P_0.Items.Cast<string>().FirstOrDefault((string text3) => text3.Equals(P_1, StringComparison.OrdinalIgnoreCase));
					if (text != null)
					{
						P_0.SelectedItem = text;
					}
					else
					{
						string text2 = P_0.Items.Cast<string>().FirstOrDefault((string text3) => text3.Contains(P_1, StringComparison.OrdinalIgnoreCase));
						if (text2 != null)
						{
							P_0.SelectedItem = text2;
						}
						else if (P_0.DropDownStyle == ComboBoxStyle.DropDown)
						{
							P_0.Text = P_1;
						}
					}
				}
				else if (P_2 != -1 && P_2 < P_0.Items.Count)
				{
					P_0.SelectedIndex = P_2;
				}
			}
		}, null);
	}

	public void _00A0(System.Windows.Forms.Button P_0, bool P_1, string? text = null)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0(P_0))
			{
				P_0.Enabled = P_1;
				if (text != null)
				{
					P_0.Text = text;
				}
			}
		}, null);
	}

	public void _00A0(Control P_0, bool P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0(P_0))
			{
				P_0.Enabled = P_1;
			}
		}, null);
	}

	public void _1680(Control P_0, bool P_1)
	{
		if (P_0 == null)
		{
			return;
		}
		this.m__00A0.Post(delegate
		{
			if (_00A0(P_0))
			{
				P_0.Visible = P_1;
			}
		}, null);
	}
}
