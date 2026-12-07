// Original obfuscated symbol: _2000._2006 (Obfuscar string literals restored inline)
// Inferred roles: AirPlay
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

public class _2006
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public string _00A0;

		public _2006 _00A0;

		public Action<AirPlayConfig> _00A0;

		public Action<AirTunesConfig> _00A0;

		internal void _00A0(HostBuilderContext P_0, IServiceCollection P_1)
		{
			P_1.UseAirPlayService();
			P_1.Configure(delegate(AirPlayConfig airPlayConfig)
			{
				airPlayConfig.ServiceName = this._00A0;
			});
			P_1.Configure(delegate(AirTunesConfig airTunesConfig)
			{
				airTunesConfig.MacAddress = this._00A0.m__00A0;
			});
			P_1.AddSingleton(this._00A0.m__00A0);
			P_1.AddHostedService<_200A>();
		}

		internal void _00A0(AirPlayConfig P_0)
		{
			P_0.ServiceName = this._00A0;
		}

		internal void _00A0(AirTunesConfig P_0)
		{
			P_0.MacAddress = this._00A0.m__00A0;
		}
	}

	private IHost? m__00A0;

	private string m__00A0 = string.Empty;

	private readonly ConcurrentDictionary<string, DeviceControlItem_v2> m__00A0;

	public _2006(ConcurrentDictionary<string, DeviceControlItem_v2> P_0)
	{
		this.m__00A0 = P_0;
		base._002Ector();
	}

	public async Task<string> _00A0()
	{
		string machineName = Environment.MachineName;
		string text = machineName + "-KidsAP2";
		this.m__00A0 = global::_1680._204A._2004() ?? "00:E0:4C:68:01:23";
		global::_1680._204A._2000();
		this.m__00A0 = Host.CreateDefaultBuilder().ConfigureServices(delegate(HostBuilderContext P_0, IServiceCollection P_1)
		{
			P_1.UseAirPlayService();
			P_1.Configure(delegate(AirPlayConfig airPlayConfig)
			{
				airPlayConfig.ServiceName = text;
			});
			P_1.Configure(delegate(AirTunesConfig airTunesConfig)
			{
				airTunesConfig.MacAddress = this.m__00A0;
			});
			P_1.AddSingleton(this.m__00A0);
			P_1.AddHostedService<_200A>();
		}).Build();
		await this.m__00A0.StartAsync();
		return text;
	}

	public async Task _1680()
	{
		_ = 1;
		try
		{
			if (this.m__00A0 != null)
			{
				await this.m__00A0.StopAsync();
				if (this.m__00A0 != null)
				{
					await this.m__00A0.WaitForShutdownAsync();
				}
				this.m__00A0?.Dispose();
				this.m__00A0 = null;
			}
			this.m__00A0.Clear();
		}
		catch (Exception)
		{
		}
	}
}
