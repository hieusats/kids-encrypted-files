// Original obfuscated symbol: _2000._1680 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702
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

namespace _2000;

public class _1680(Socket, byte[], string)
{
	[CompilerGenerated]
	private readonly Socket _00A0 = P_0;

	[CompilerGenerated]
	private readonly byte[] _00A0 = P_1;

	[CompilerGenerated]
	private string _00A0 = P_2;

	[CompilerGenerated]
	private List<byte> _00A0 = new List<byte>();

	public MemoryStream _00A0 = new MemoryStream();

	[CompilerGenerated]
	private int _00A0 = -1;

	[CompilerGenerated]
	private int _1680 = -1;

	public Socket Socket
	{
		[CompilerGenerated]
		get
		{
			return this.P_0;
		}
	}

	public byte[] Buffer
	{
		[CompilerGenerated]
		get
		{
			return this.P_1;
		}
	}

	public string IpAddress
	{
		[CompilerGenerated]
		get
		{
			return this.P_2;
		}
		[CompilerGenerated]
		set
		{
			this.P_2 = text;
		}
	}

	public List<byte> CumulativeBuffer
	{
		[CompilerGenerated]
		get
		{
			return this._00A0;
		}
		[CompilerGenerated]
		set
		{
			this._00A0 = list;
		}
	}

	public int CurrentPacketType
	{
		[CompilerGenerated]
		get
		{
			return _00A0;
		}
		[CompilerGenerated]
		set
		{
			_00A0 = num;
		}
	}

	public int CurrentPayloadLength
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
}
