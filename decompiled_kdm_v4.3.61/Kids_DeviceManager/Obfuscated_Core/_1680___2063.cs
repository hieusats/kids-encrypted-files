// Original obfuscated symbol: _1680._2063 (Obfuscar string literals restored inline)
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

public class _2063
{
	[CompilerGenerated]
	private string m__00A0;

	[CompilerGenerated]
	private string _1680;

	[CompilerGenerated]
	private string _2000;

	[CompilerGenerated]
	private string _2001;

	[CompilerGenerated]
	private string _2002;

	[CompilerGenerated]
	private string _2003;

	[CompilerGenerated]
	private int m__00A0;

	[CompilerGenerated]
	private int _1680;

	[CompilerGenerated]
	private int _2000;

	[CompilerGenerated]
	private int _2001;

	[CompilerGenerated]
	private string _2004;

	[CompilerGenerated]
	private string _2005;

	[CompilerGenerated]
	private string _2006;

	[CompilerGenerated]
	private bool m__00A0;

	[CompilerGenerated]
	private string _2007;

	[CompilerGenerated]
	private string _2008;

	public string Imei
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = text;
		}
	}

	public string Name
	{
		[CompilerGenerated]
		get
		{
			return this._1680;
		}
		[CompilerGenerated]
		set
		{
			this._1680 = text;
		}
	}

	public string Provider
	{
		[CompilerGenerated]
		get
		{
			return this._2000;
		}
		[CompilerGenerated]
		set
		{
			this._2000 = text;
		}
	}

	public string Ip
	{
		[CompilerGenerated]
		get
		{
			return this._2001;
		}
		[CompilerGenerated]
		set
		{
			this._2001 = text;
		}
	}

	public string IPv6
	{
		[CompilerGenerated]
		get
		{
			return _2002;
		}
		[CompilerGenerated]
		set
		{
			_2002 = text;
		}
	}

	public string Peer
	{
		[CompilerGenerated]
		get
		{
			return _2003;
		}
		[CompilerGenerated]
		set
		{
			_2003 = text;
		}
	}

	public int Proxy_Port
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = num;
		}
	}

	public int Proxy_Port_V6
	{
		[CompilerGenerated]
		get
		{
			return _1680;
		}
		[CompilerGenerated]
		set
		{
			_1680 = num;
		}
	}

	public int Sock_Port
	{
		[CompilerGenerated]
		get
		{
			return _2000;
		}
		[CompilerGenerated]
		set
		{
			_2000 = num;
		}
	}

	public int Sock_Port_V6
	{
		[CompilerGenerated]
		get
		{
			return _2001;
		}
		[CompilerGenerated]
		set
		{
			_2001 = num;
		}
	}

	public string System
	{
		[CompilerGenerated]
		get
		{
			return _2004;
		}
		[CompilerGenerated]
		set
		{
			_2004 = text;
		}
	}

	public string Public_Ip
	{
		[CompilerGenerated]
		get
		{
			return _2005;
		}
		[CompilerGenerated]
		set
		{
			_2005 = text;
		}
	}

	public string Public_Ip_V6
	{
		[CompilerGenerated]
		get
		{
			return _2006;
		}
		[CompilerGenerated]
		set
		{
			_2006 = text;
		}
	}

	public bool Resetting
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

	public string Ppp
	{
		[CompilerGenerated]
		get
		{
			return _2007;
		}
		[CompilerGenerated]
		set
		{
			_2007 = text;
		}
	}

	public string Ppp_Tty
	{
		[CompilerGenerated]
		get
		{
			return _2008;
		}
		[CompilerGenerated]
		set
		{
			_2008 = text;
		}
	}

	public static async Task<List<_2063>> _00A0(string P_0)
	{
		List<_2063> result = new List<_2063>();
		using (HttpClient httpClient = new HttpClient())
		{
			_ = 1;
			try
			{
				HttpResponseMessage httpResponseMessage = await httpClient.GetAsync(P_0);
				if (httpResponseMessage.IsSuccessStatusCode)
				{
					result = JsonConvert.DeserializeObject<List<_2063>>(await httpResponseMessage.Content.ReadAsStringAsync());
				}
			}
			catch (Exception)
			{
			}
		}
		return result;
	}
}
