// Original obfuscated symbol: _1680._205E (Obfuscar string literals restored inline)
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

public class _205E
{
	[CompilerGenerated]
	private static readonly _205E m__00A0 = new _205E();

	public ConcurrentDictionary<string, global::_2006._2048> _00A0 = new ConcurrentDictionary<string, global::_2006._2048>();

	public _2003 _00A0;

	public static _205E Instance
	{
		[CompilerGenerated]
		get
		{
			return _205E.m__00A0;
		}
	}

	public IEnumerable<global::_2006._2048> Devices => this._00A0.Values;

	public bool _00A0(global::_2006._2048 P_0)
	{
		ArgumentNullException.ThrowIfNull(P_0, "dev");
		if (string.IsNullOrEmpty(P_0.Address))
		{
			throw new ArgumentException("Device.Address empty");
		}
		return this._00A0.TryAdd(P_0.Address, P_0);
	}

	public global::_2006._2048 _00A0(string P_0, Func<string, global::_2006._2048> P_1)
	{
		return this._00A0.GetOrAdd(P_0, P_1);
	}

	public global::_2006._2048? _00A0(string P_0)
	{
		this._00A0.TryGetValue(P_0, out global::_2006._2048 value);
		return value;
	}

	public List<global::_2006._2048>? _00A0()
	{
		return this._00A0.Values.ToList();
	}

	public bool _00A0(string P_0, out global::_2006._2048? device)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			device = null;
			return false;
		}
		return this._00A0.TryGetValue(P_0, out device);
	}

	public int _1680()
	{
		return this._00A0.Count;
	}

	public bool _1680(string P_0)
	{
		global::_2006._2048 value;
		return this._00A0.TryRemove(P_0, out value);
	}
}
