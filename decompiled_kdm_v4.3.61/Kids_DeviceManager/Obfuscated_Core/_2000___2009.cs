// Original obfuscated symbol: _2000._2009 (Obfuscar string literals restored inline)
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

namespace _2000;

internal class _2009 : IHostedService
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public _2009 _00A0;

		public WaveFormat _00A0;

		internal void _00A0(object? _, DeviceSession P_1)
		{
			_1680 obj = new _1680();
			obj._00A0 = this;
			obj._00A0 = P_1;
			obj._00A0.AudioControllerCreated += obj._00A0;
			obj._00A0.AudioControllerClosed += obj._1680;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public DeviceSession _00A0;

		public _00A0 _00A0;

		internal void _00A0(object? _, EventArgs P_1)
		{
			_2000 obj = new _2000
			{
				_00A0 = new BufferedWaveProvider(this._00A0._00A0)
				{
					BufferLength = 10 * this._00A0._00A0.AverageBytesPerSecond,
					DiscardOnBufferOverflow = true
				}
			};
			this._00A0.AudioController.AudioDataReceived += obj._00A0;
			ISampleProvider sampleProvider = obj._00A0.ToSampleProvider();
			this._00A0._00A0.m__00A0.TryAdd(this._00A0, (obj._00A0, sampleProvider));
			this._00A0._00A0.m__00A0.AddMixerInput(sampleProvider);
		}

		internal void _1680(object? _, EventArgs P_1)
		{
			if (this._00A0._00A0.m__00A0.TryRemove(this._00A0, out (BufferedWaveProvider, ISampleProvider) value))
			{
				this._00A0._00A0.m__00A0.RemoveMixerInput(value.Item2);
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public BufferedWaveProvider _00A0;

		internal void _00A0(object? P_0, PcmAudioData P_1)
		{
			this._00A0?.AddSamples(P_1.Data, 0, P_1.Data.Length);
		}
	}

	private readonly WaveOutEvent m__00A0;

	private readonly MixingSampleProvider m__00A0;

	private readonly ConcurrentDictionary<DeviceSession, (BufferedWaveProvider, ISampleProvider)> m__00A0 = new ConcurrentDictionary<DeviceSession, (BufferedWaveProvider, ISampleProvider)>();

	public _2009(SessionManager P_0)
	{
		_2009 obj = this;
		WaveFormat waveFormat = new WaveFormat(44100, 16, 2);
		this.m__00A0 = new WaveOutEvent();
		this.m__00A0 = new MixingSampleProvider(WaveFormat.CreateIeeeFloatWaveFormat(44100, 2))
		{
			ReadFully = true
		};
		_00A0 CS_0024_003C_003E8__locals0;
		P_0.SessionCreated += delegate(object? _, DeviceSession deviceSession)
		{
			_1680 obj2 = new _1680();
			obj2._00A0 = CS_0024_003C_003E8__locals0;
			obj2._00A0 = deviceSession;
			obj2._00A0.AudioControllerCreated += obj2._00A0;
			obj2._00A0.AudioControllerClosed += obj2._1680;
		};
	}

	public Task StartAsync(CancellationToken P_0)
	{
		this.m__00A0.Init(this.m__00A0);
		this.m__00A0.Play();
		return Task.CompletedTask;
	}

	public Task StopAsync(CancellationToken P_0)
	{
		this.m__00A0?.Stop();
		this.m__00A0?.Dispose();
		return Task.CompletedTask;
	}
}
