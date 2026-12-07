// Original obfuscated symbol: _00A0._204C (Obfuscar string literals restored inline)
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

public static class _204C
{
	[CompilerGenerated]
	private static global::_2013._202C? m__00A0;

	[CompilerGenerated]
	private static _2050? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2028? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2027? m__00A0;

	[CompilerGenerated]
	private static global::_2013._202A? m__00A0;

	[CompilerGenerated]
	private static global::_2001._2035? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2029? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2022? m__00A0;

	[CompilerGenerated]
	private static global::_2013._202B? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2024? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2025? m__00A0;

	[CompilerGenerated]
	private static global::_2013._2015? m__00A0;

	[CompilerGenerated]
	private static global::_2013._202D? m__00A0;

	[CompilerGenerated]
	private static global::_2013._202E? m__00A0;

	public static global::_2013._202C? PeopleRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static _2050? LocalRRSRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20502;
		}
	}

	public static global::_2013._2028? GlobalProxyRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static global::_2013._2027? CommonSettings
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20272;
		}
	}

	public static global::_2013._202A? IpInfoDB
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static global::_2001._2035? DeviceRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20352;
		}
	}

	public static global::_2013._2029? FakeOptionsRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static global::_2013._2022? ALConfigsDB
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20222;
		}
	}

	public static global::_2013._202B? ALOfferListDB
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static global::_2013._2024? RRSConfigsDB
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20242;
		}
	}

	public static global::_2013._2025? BackupRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20252;
		}
	}

	public static global::_2013._2015? AppRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = _20152;
		}
	}

	public static global::_2013._202D? ProxySettingsRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static global::_2013._202E? RegionInfoRepo
	{
		[CompilerGenerated]
		get
		{
			return _204C.m__00A0;
		}
		[CompilerGenerated]
		private set
		{
			_204C.m__00A0 = obj;
		}
	}

	public static void _00A0(string P_0)
	{
		Batteries_V2.Init();
		string text = Path.Combine(P_0, "Database");
		if (!Directory.Exists(text))
		{
			Directory.CreateDirectory(text);
		}
		string text2 = Path.Combine(text, "Generals.db");
		string text3 = "Data Source=" + text2 + ";";
		PeopleRepo = new global::_2013._202C(text3);
		LocalRRSRepo = new _2050(text3);
		GlobalProxyRepo = new global::_2013._2028(text3);
		CommonSettings = new global::_2013._2027(text3);
		IpInfoDB = new global::_2013._202A(text3);
		string text4 = Path.Combine(text, "Devices.db");
		string text5 = "Data Source=" + text4 + ";";
		DeviceRepo = new global::_2001._2035(text5);
		FakeOptionsRepo = new global::_2013._2029(text5);
		ALConfigsDB = new global::_2013._2022(text5);
		ALOfferListDB = new global::_2013._202B(text5);
		RRSConfigsDB = new global::_2013._2024(text5);
		BackupRepo = new global::_2013._2025(text5);
		AppRepo = new global::_2013._2015(text5);
		ProxySettingsRepo = new global::_2013._202D(text5);
		RegionInfoRepo = new global::_2013._202E(text5);
	}
}
