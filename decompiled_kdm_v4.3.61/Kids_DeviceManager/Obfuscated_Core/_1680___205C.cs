// Original obfuscated symbol: _1680._205C (Obfuscar string literals restored inline)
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

public class _205C
{
	[CompilerGenerated]
	private int _00A0 = -1;

	[CompilerGenerated]
	private string _00A0 = string.Empty;

	[CompilerGenerated]
	private string _1680 = string.Empty;

	[CompilerGenerated]
	private string _2000 = string.Empty;

	[CompilerGenerated]
	private string _2001 = string.Empty;

	[CompilerGenerated]
	private string _2002 = string.Empty;

	[CompilerGenerated]
	private string _2003 = string.Empty;

	[CompilerGenerated]
	private bool _00A0;

	[CompilerGenerated]
	private string _2004 = string.Empty;

	[CompilerGenerated]
	private string? _2005 = string.Empty;

	[CompilerGenerated]
	private string? _2006 = string.Empty;

	[CompilerGenerated]
	private string _2007 = string.Empty;

	[CompilerGenerated]
	private string _2008 = string.Empty;

	[CompilerGenerated]
	private string _2009 = string.Empty;

	[CompilerGenerated]
	private string? _200A = string.Empty;

	[CompilerGenerated]
	private string? _200B = string.Empty;

	[CompilerGenerated]
	private string? _2010 = string.Empty;

	public int Id
	{
		[CompilerGenerated]
		get
		{
			return this._00A0;
		}
		[CompilerGenerated]
		set
		{
			this._00A0 = num;
		}
	}

	public string DeviceID
	{
		[CompilerGenerated]
		get
		{
			return this._00A0;
		}
		[CompilerGenerated]
		set
		{
			this._00A0 = text;
		}
	}

	public string Address
	{
		[CompilerGenerated]
		get
		{
			return _1680;
		}
		[CompilerGenerated]
		set
		{
			_1680 = text;
		}
	}

	public string DeviceSerial
	{
		[CompilerGenerated]
		get
		{
			return _2000;
		}
		[CompilerGenerated]
		set
		{
			_2000 = text;
		}
	}

	public string Name
	{
		[CompilerGenerated]
		get
		{
			return _2001;
		}
		[CompilerGenerated]
		set
		{
			_2001 = text;
		}
	}

	public string Model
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

	public string DaemonVersion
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

	public bool ProxyEnabled
	{
		[CompilerGenerated]
		get
		{
			return _00A0;
		}
		[CompilerGenerated]
		set
		{
			_00A0 = flag;
		}
	}

	public string CurrentProxyIP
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

	public string? Comments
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

	public string? ProxyComments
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

	public string CmdLocation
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

	public string CmdProps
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

	public string CmdGsm
	{
		[CompilerGenerated]
		get
		{
			return _2009;
		}
		[CompilerGenerated]
		set
		{
			_2009 = text;
		}
	}

	public string? PackageListJson
	{
		[CompilerGenerated]
		get
		{
			return _200A;
		}
		[CompilerGenerated]
		set
		{
			_200A = text;
		}
	}

	public string? AppListJson
	{
		[CompilerGenerated]
		get
		{
			return _200B;
		}
		[CompilerGenerated]
		set
		{
			_200B = text;
		}
	}

	public string? BackupListJson
	{
		[CompilerGenerated]
		get
		{
			return _2010;
		}
		[CompilerGenerated]
		set
		{
			_2010 = text;
		}
	}
}
