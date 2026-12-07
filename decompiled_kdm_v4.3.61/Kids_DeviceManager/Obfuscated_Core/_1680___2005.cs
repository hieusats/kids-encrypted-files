// Original obfuscated symbol: _1680._2005 (Obfuscar string literals restored inline)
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

public class _2005
{
	private class _00A0
	{
		public string _00A0 = "";

		public string _1680 = "";

		public string _2000 = "";

		public System.Drawing.Color _00A0 = System.Drawing.Color.Black;

		public System.Drawing.Color? _00A0;
	}

	private readonly DataGridView m__00A0;

	private readonly ConcurrentQueue<_00A0> m__00A0 = new ConcurrentQueue<_00A0>();

	private readonly System.Windows.Forms.Timer m__00A0;

	public _2005(DataGridView P_0)
	{
		this.m__00A0 = P_0;
		global::_00A0._2056._00A0(P_0);
		this.m__00A0 = new System.Windows.Forms.Timer
		{
			Interval = 15
		};
		this.m__00A0.Tick += delegate
		{
			if (this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
			{
				this.m__00A0.Stop();
			}
			else
			{
				_00A0();
			}
		};
		this.m__00A0.Start();
	}

	public void _00A0(string P_0, System.Drawing.Color? P_1 = null, System.Drawing.Color? P_2 = null)
	{
		this.m__00A0.Enqueue(new _00A0
		{
			_00A0 = P_0,
			_1680 = "col_DeviceAddress",
			_2000 = P_0,
			_00A0 = (P_1 ?? System.Drawing.Color.Black),
			_00A0 = (P_2 ?? System.Drawing.Color.WhiteSmoke)
		});
	}

	public void _00A0(string P_0, string P_1, System.Drawing.Color? P_2 = null, System.Drawing.Color? P_3 = null)
	{
		this.m__00A0.Enqueue(new _00A0
		{
			_00A0 = P_0,
			_1680 = "col_Status",
			_2000 = P_1,
			_00A0 = (P_2 ?? System.Drawing.Color.Black),
			_00A0 = (P_3 ?? System.Drawing.Color.WhiteSmoke)
		});
	}

	public void _00A0(string P_0, string P_1, System.Drawing.Color? P_2 = null)
	{
		this.m__00A0.Enqueue(new _00A0
		{
			_00A0 = P_0,
			_1680 = "col_curProxy",
			_2000 = P_1,
			_00A0 = (P_2 ?? System.Drawing.Color.Black)
		});
	}

	public void _1680(string? address, string P_1, System.Drawing.Color? P_2 = null, System.Drawing.Color? P_3 = null)
	{
		if (!string.IsNullOrEmpty(address))
		{
			string text = P_1;
			if (P_1 != null && P_1.Length > 30)
			{
				text = P_1.Substring(0, 30) + "...";
			}
			this.m__00A0.Enqueue(new _00A0
			{
				_00A0 = address,
				_1680 = "col_curRRS",
				_2000 = text,
				_00A0 = (P_2 ?? System.Drawing.Color.Black),
				_00A0 = (P_3 ?? System.Drawing.Color.WhiteSmoke)
			});
		}
	}

	private void _00A0()
	{
		int num = 25;
		_00A0 result;
		while (num-- > 0 && this.m__00A0.TryDequeue(out result))
		{
			try
			{
				int num2 = _00A0(result._00A0);
				if (num2 != -1)
				{
					DataGridViewCell dataGridViewCell = this.m__00A0.Rows[num2].Cells[result._1680];
					dataGridViewCell.Value = result._2000;
					dataGridViewCell.Style.ForeColor = result._00A0;
					if (result._00A0.HasValue)
					{
						dataGridViewCell.Style.BackColor = result._00A0.Value;
					}
				}
			}
			catch
			{
			}
		}
	}

	private int _00A0(string P_0)
	{
		foreach (DataGridViewRow item in (IEnumerable)this.m__00A0.Rows)
		{
			if (item.Cells["col_DeviceAddress"].Value?.ToString() == P_0)
			{
				return item.Index;
			}
		}
		return -1;
	}

	[CompilerGenerated]
	private void _00A0(object? s, EventArgs P_1)
	{
		if (this.m__00A0.IsDisposed || !this.m__00A0.IsHandleCreated)
		{
			this.m__00A0.Stop();
		}
		else
		{
			_00A0();
		}
	}
}
