// Original obfuscated symbol: _00A0._2003 (Obfuscar string literals restored inline)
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

public class _2003 : IDisposable
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public _2005 _00A0;

		internal _2005 _00A0((string Address, _2004 Type) k, _2005 P_1)
		{
			return this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public (string Address, _2004 Type) _00A0;

		public _2005 _00A0;

		public _2003 _00A0;

		internal async Task? _00A0()
		{
			try
			{
				await this._00A0.m__00A0(this._00A0.Address, this._00A0);
			}
			catch (Exception)
			{
			}
		}
	}

	private readonly ConcurrentDictionary<(string Address, _2004 Type), _2005> m__00A0 = new ConcurrentDictionary<(string, _2004), _2005>();

	private readonly Func<string, _2005, Task> m__00A0;

	private readonly PeriodicTimer m__00A0;

	private CancellationTokenSource m__00A0 = new CancellationTokenSource();

	public _2003(int P_0, Func<string, _2005, Task> P_1)
	{
		this.m__00A0 = P_1;
		this.m__00A0 = new PeriodicTimer(TimeSpan.FromSeconds(P_0));
		_00A0();
	}

	public void _00A0(string P_0, string P_1, string P_2, _2004 P_3)
	{
		if (!string.IsNullOrEmpty(P_0))
		{
			_2005 obj = new _2005(P_1, P_2, P_3);
			(string, _2004) key = (P_0, P_3);
			this.m__00A0.AddOrUpdate(key, obj, ((string Address, _2004 Type) k, _2005 obj2) => obj);
		}
	}

	private async Task _00A0()
	{
		try
		{
			while (await this.m__00A0.WaitForNextTickAsync(this.m__00A0.Token))
			{
				if (this.m__00A0.IsEmpty)
				{
					continue;
				}
				foreach (var item in this.m__00A0.Keys.ToList())
				{
					if (!this.m__00A0.TryRemove(item, out var value))
					{
						continue;
					}
					Task.Run(async delegate
					{
						try
						{
							await this.m__00A0(item.Address, value);
						}
						catch (Exception)
						{
						}
					});
				}
			}
		}
		catch (OperationCanceledException)
		{
		}
	}

	public void Dispose()
	{
		this.m__00A0.Cancel();
		this.m__00A0.Dispose();
	}
}
