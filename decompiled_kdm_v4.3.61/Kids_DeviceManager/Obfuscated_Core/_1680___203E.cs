// Original obfuscated symbol: _1680._203E (Obfuscar string literals restored inline)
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

public class _203E
{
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
	private string _2004 = string.Empty;

	[CompilerGenerated]
	private string _2005 = string.Empty;

	[CompilerGenerated]
	private string _2006 = string.Empty;

	[CompilerGenerated]
	private string _2007 = string.Empty;

	[CompilerGenerated]
	private string _2008 = string.Empty;

	[CompilerGenerated]
	private string _2009 = string.Empty;

	[CompilerGenerated]
	private DateTime? m__00A0;

	[CompilerGenerated]
	private bool m__00A0;

	[CompilerGenerated]
	private string? _200A;

	[CompilerGenerated]
	private string? _200B;

	[CompilerGenerated]
	private string? _2010;

	[CompilerGenerated]
	private string? _2011;

	[CompilerGenerated]
	private DateTime m__00A0 = DateTime.UtcNow;

	public string var_EMail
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

	public string var_EMailRecovery
	{
		[CompilerGenerated]
		get
		{
			return this.m__1680;
		}
		[CompilerGenerated]
		set
		{
			this.m__1680 = text;
		}
	}

	public string var_eID
	{
		[CompilerGenerated]
		get
		{
			return this.m__2000;
		}
		[CompilerGenerated]
		set
		{
			this.m__2000 = text;
		}
	}

	public string var_Phonenumber
	{
		[CompilerGenerated]
		get
		{
			return this.m__2001;
		}
		[CompilerGenerated]
		set
		{
			this.m__2001 = text;
		}
	}

	public string var_Password
	{
		[CompilerGenerated]
		get
		{
			return this.m__2002;
		}
		[CompilerGenerated]
		set
		{
			this.m__2002 = text;
		}
	}

	public string var_Token
	{
		[CompilerGenerated]
		get
		{
			return this.m__2003;
		}
		[CompilerGenerated]
		set
		{
			this.m__2003 = text;
		}
	}

	public string var_Cookies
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

	public string var_2FA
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

	public string var_Status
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

	public string var_Notes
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

	public string var_Details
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

	public string var_Comments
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

	public DateTime? var_SuccessAt
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = dateTime;
		}
	}

	public bool var_ShouldBkRRS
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

	public string? SourceFilePath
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

	public string? SuccessFilePath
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

	public string? ErrorFilePath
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

	public string? SourceNodeName
	{
		[CompilerGenerated]
		get
		{
			return _2011;
		}
		[CompilerGenerated]
		set
		{
			_2011 = text;
		}
	}

	public DateTime AcquiredAt
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = dateTime;
		}
	}

	public bool _00A0()
	{
		return !string.IsNullOrEmpty(SourceFilePath);
	}

	public void _1680()
	{
		var_Status = "Success";
		if (!string.IsNullOrEmpty(SourceFilePath) && !string.IsNullOrEmpty(var_eID))
		{
			global::_00A0._206E._1680(SourceFilePath, var_eID);
		}
	}

	public void _2000()
	{
		var_Status = "Error";
		if (!string.IsNullOrEmpty(SourceFilePath) && !string.IsNullOrEmpty(var_eID))
		{
			global::_00A0._206E._2000(SourceFilePath, var_eID);
		}
	}

	public void _2001()
	{
		var_Status = "Released";
		if (!string.IsNullOrEmpty(SourceFilePath) && !string.IsNullOrEmpty(var_eID))
		{
			global::_00A0._206E._00A0(SourceFilePath, var_eID);
		}
	}

	public string? _2002()
	{
		return SuccessFilePath;
	}

	public string? _2003()
	{
		return ErrorFilePath;
	}
}
