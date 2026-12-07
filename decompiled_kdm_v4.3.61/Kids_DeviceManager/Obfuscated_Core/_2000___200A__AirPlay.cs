// Original obfuscated symbol: _2000._200A (Obfuscar string literals restored inline)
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

internal class _200A(SessionManager, ConcurrentDictionary<string, DeviceControlItem_v2>) : IHostedService
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public DeviceSession _00A0;

		public bool _00A0;

		public _200A _00A0;

		internal void _00A0(object? P_0, H264Data P_1)
		{
			if (this._00A0.m__00A0.TryGetValue(this._00A0, out DeviceControlItem_v2 value))
			{
				value.ProcessVideoFrame(P_1.Data, P_1.Length);
			}
		}

		internal void _00A0()
		{
			if (this._00A0.DacpServiceEndPoint == null || this._00A0.MirrorController == null || this._00A0)
			{
				return;
			}
			string text = this._00A0.DacpServiceEndPoint.Address.ToString();
			if (text.StartsWith("::ffff:"))
			{
				text = text.Replace("::ffff:", "");
			}
			if (!this._00A0.P_1.TryGetValue(text, out DeviceControlItem_v2 value))
			{
				return;
			}
			this._00A0.m__00A0[this._00A0] = value;
			value.SetButtonStateStreaming();
			value.SetLoadingState(isLoading: false);
			this._00A0.MirrorController.H264DataReceived += delegate(object? P_0, H264Data P_1)
			{
				if (this._00A0.m__00A0.TryGetValue(this._00A0, out DeviceControlItem_v2 value2))
				{
					value2.ProcessVideoFrame(P_1.Data, P_1.Length);
				}
			};
			this._00A0 = true;
		}

		internal void _00A0(object? _, EventArgs P_1)
		{
			_00A0();
		}

		internal void _1680(object? _, EventArgs P_1)
		{
			_00A0();
		}

		internal void _2000(object? _, EventArgs P_1)
		{
			if (this._00A0.m__00A0.TryRemove(this._00A0, out DeviceControlItem_v2 value) && value.AirPlayRunning())
			{
				value.StopAirplayHandle();
			}
			if (this._00A0.MirrorController != null)
			{
				this._00A0.MirrorController.H264DataReceived -= delegate(object? obj, H264Data h264Data)
				{
					if (this._00A0.m__00A0.TryGetValue(this._00A0, out DeviceControlItem_v2 value2))
					{
						value2.ProcessVideoFrame(h264Data.Data, h264Data.Length);
					}
				};
			}
			this._00A0 = false;
		}
	}

	private readonly SessionManager m__00A0 = P_0;

	private readonly ConcurrentDictionary<string, DeviceControlItem_v2> m__00A0 = P_1;

	private readonly ConcurrentDictionary<DeviceSession, DeviceControlItem_v2> m__00A0 = new ConcurrentDictionary<DeviceSession, DeviceControlItem_v2>();

	public Task StartAsync(CancellationToken P_0)
	{
		this.P_0.SessionCreated += delegate(object? s, DeviceSession deviceSession)
		{
			_00A0 CS_0024_003C_003E8__locals16 = new _00A0();
			CS_0024_003C_003E8__locals16._00A0 = this;
			CS_0024_003C_003E8__locals16._00A0 = deviceSession;
			CS_0024_003C_003E8__locals16._00A0 = false;
			CS_0024_003C_003E8__locals16._00A0.DacpServiceFound += delegate
			{
				CS_0024_003C_003E8__locals16._00A0();
			};
			CS_0024_003C_003E8__locals16._00A0.MirrorControllerCreated += delegate
			{
				CS_0024_003C_003E8__locals16._00A0();
			};
			CS_0024_003C_003E8__locals16._00A0.MirrorControllerClosed += delegate
			{
				if (CS_0024_003C_003E8__locals16._00A0.m__00A0.TryRemove(CS_0024_003C_003E8__locals16._00A0, out DeviceControlItem_v2 value) && value.AirPlayRunning())
				{
					value.StopAirplayHandle();
				}
				if (CS_0024_003C_003E8__locals16._00A0.MirrorController != null)
				{
					CS_0024_003C_003E8__locals16._00A0.MirrorController.H264DataReceived -= delegate(object? obj, H264Data h264Data)
					{
						if (CS_0024_003C_003E8__locals16._00A0.m__00A0.TryGetValue(CS_0024_003C_003E8__locals16._00A0, out DeviceControlItem_v2 value2))
						{
							value2.ProcessVideoFrame(h264Data.Data, h264Data.Length);
						}
					};
				}
				CS_0024_003C_003E8__locals16._00A0 = false;
			};
			CS_0024_003C_003E8__locals16._00A0();
		};
		return Task.CompletedTask;
	}

	public Task StopAsync(CancellationToken P_0)
	{
		return Task.CompletedTask;
	}

	[CompilerGenerated]
	private void _00A0(object? s, DeviceSession P_1)
	{
		_00A0 CS_0024_003C_003E8__locals16 = new _00A0();
		CS_0024_003C_003E8__locals16._00A0 = this;
		CS_0024_003C_003E8__locals16._00A0 = P_1;
		CS_0024_003C_003E8__locals16._00A0 = false;
		CS_0024_003C_003E8__locals16._00A0.DacpServiceFound += delegate
		{
			CS_0024_003C_003E8__locals16._00A0();
		};
		CS_0024_003C_003E8__locals16._00A0.MirrorControllerCreated += delegate
		{
			CS_0024_003C_003E8__locals16._00A0();
		};
		CS_0024_003C_003E8__locals16._00A0.MirrorControllerClosed += delegate
		{
			if (CS_0024_003C_003E8__locals16._00A0.m__00A0.TryRemove(CS_0024_003C_003E8__locals16._00A0, out DeviceControlItem_v2 value) && value.AirPlayRunning())
			{
				value.StopAirplayHandle();
			}
			if (CS_0024_003C_003E8__locals16._00A0.MirrorController != null)
			{
				CS_0024_003C_003E8__locals16._00A0.MirrorController.H264DataReceived -= delegate(object? obj, H264Data h264Data)
				{
					if (CS_0024_003C_003E8__locals16._00A0.m__00A0.TryGetValue(CS_0024_003C_003E8__locals16._00A0, out DeviceControlItem_v2 value2))
					{
						value2.ProcessVideoFrame(h264Data.Data, h264Data.Length);
					}
				};
			}
			CS_0024_003C_003E8__locals16._00A0 = false;
		};
		CS_0024_003C_003E8__locals16._00A0();
	}
}
