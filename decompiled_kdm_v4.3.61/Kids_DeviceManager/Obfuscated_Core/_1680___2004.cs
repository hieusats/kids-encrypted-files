// Original obfuscated symbol: _1680._2004 (Obfuscar string literals restored inline)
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

public static class _2004
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public Control _00A0;

		public Action _00A0;

		internal void _00A0()
		{
			try
			{
				if (!this._00A0.IsDisposed)
				{
					this._00A0.Invoke(this._00A0);
				}
			}
			catch (InvalidOperationException)
			{
			}
		}
	}

	[CompilerGenerated]
	private sealed class _1680<_00A0> where _00A0 : notnull
	{
		public Control _00A0;

		public Action<_00A0> _00A0;

		public _00A0 _00A0;

		internal void _00A0()
		{
			try
			{
				if (!this._00A0.IsDisposed)
				{
					this._00A0.Invoke(this._00A0, this._00A0);
				}
			}
			catch (InvalidOperationException)
			{
			}
		}
	}

	public static async Task _00A0(this Control P_0, Action P_1)
	{
		if (P_0.IsDisposed)
		{
			return;
		}
		if (P_0.InvokeRequired)
		{
			await Task.Run(delegate
			{
				try
				{
					if (!P_0.IsDisposed)
					{
						P_0.Invoke(P_1);
					}
				}
				catch (InvalidOperationException)
				{
				}
			});
		}
		else
		{
			P_1();
		}
	}

	public static async Task _00A0<T>(this Control P_0, Action<T> P_1, T P_2)
	{
		if (P_0.IsDisposed)
		{
			return;
		}
		if (P_0.InvokeRequired)
		{
			await Task.Run(delegate
			{
				try
				{
					if (!P_0.IsDisposed)
					{
						P_0.Invoke(P_1, P_2);
					}
				}
				catch (InvalidOperationException)
				{
				}
			});
		}
		else
		{
			P_1(P_2);
		}
	}
}
