// Original obfuscated symbol: _00A0._2063 (Obfuscar string literals restored inline)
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

public class _2063
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<_2064, bool> _00A0;

		public static Func<_2064, DateTime> _00A0;

		internal bool _00A0(_2064 P_0)
		{
			return !string.IsNullOrEmpty(P_0.Code);
		}

		internal DateTime _1680(_2064 P_0)
		{
			return _2063._1680(P_0.ReceivedDate);
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public string _00A0;

		internal bool _00A0(_2064 P_0)
		{
			if (!_2063._00A0(P_0.Subject, this._00A0) && !_2063._00A0(P_0.BodyPreview, this._00A0) && !_2063._00A0(P_0.Sender, this._00A0))
			{
				return _2063._00A0(P_0.SenderName, this._00A0);
			}
			return true;
		}
	}

	[CompilerGenerated]
	private string m__00A0 = "";

	[CompilerGenerated]
	private List<_2064>? m__00A0;

	[CompilerGenerated]
	private string m__1680 = "";

	[CompilerGenerated]
	private bool m__00A0;

	[JsonPropertyName("status")]
	public string Status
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

	[JsonPropertyName("emails")]
	public List<_2064>? Emails
	{
		[CompilerGenerated]
		get
		{
			return this.m__00A0;
		}
		[CompilerGenerated]
		set
		{
			this.m__00A0 = value;
		}
	}

	[JsonPropertyName("message")]
	public string Message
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

	[System.Text.Json.Serialization.JsonIgnore]
	public bool NeedsAuth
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

	public _2064? _00A0(string? P_0 = null)
	{
		if (Emails == null || Emails.Count == 0)
		{
			return null;
		}
		IEnumerable<_2064> emails = Emails;
		emails = emails.Where((_2064 obj) => !string.IsNullOrEmpty(obj.Code));
		if (!emails.Any())
		{
			return null;
		}
		if (!string.IsNullOrEmpty(P_0))
		{
			string text = P_0.Trim();
			List<_2064> list = emails.Where((_2064 obj) => _00A0(obj.Subject, text) || _00A0(obj.BodyPreview, text) || _00A0(obj.Sender, text) || _00A0(obj.SenderName, text)).ToList();
			if (list.Count > 0)
			{
				emails = list;
			}
		}
		return emails.OrderByDescending((_2064 obj) => _1680(obj.ReceivedDate)).FirstOrDefault();
	}

	private static bool _00A0(string? source, string P_1)
	{
		if (string.IsNullOrEmpty(source) || string.IsNullOrEmpty(P_1))
		{
			return false;
		}
		return source.Contains(P_1, StringComparison.OrdinalIgnoreCase);
	}

	private static DateTime _1680(string? P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return DateTime.MinValue;
		}
		if (DateTime.TryParse(P_0, out var result))
		{
			return result;
		}
		return DateTime.MinValue;
	}
}
