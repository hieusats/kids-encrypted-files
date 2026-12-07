// Original obfuscated symbol: _1680._2033 (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, Proxy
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

public static class _2033
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public DeviceProxy _00A0;

		public _2035._00A0 _00A0;

		internal HttpClient _00A0(string P_0)
		{
			SocketsHttpHandler socketsHttpHandler = new SocketsHttpHandler
			{
				PooledConnectionLifetime = TimeSpan.FromMinutes(2.0),
				ConnectTimeout = TimeSpan.FromSeconds(12.0)
			};
			if (this._00A0 != null)
			{
				string text = (this._00A0.IsForward() ? this._00A0.ForwardHost : this._00A0.IP);
				int num = (this._00A0.IsForward() ? this._00A0.ForwardPort : Convert.ToInt32(this._00A0.Port));
				if (this._00A0 == _2035._00A0._00A0)
				{
					WebProxy webProxy = new WebProxy(text, num);
					if (this._00A0.IsAuth())
					{
						webProxy.Credentials = new NetworkCredential(this._00A0.UserID, this._00A0.UserPass);
					}
					socketsHttpHandler.Proxy = webProxy;
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(10, 2);
					defaultInterpolatedStringHandler.AppendLiteral("socks5://");
					defaultInterpolatedStringHandler.AppendFormatted(text);
					defaultInterpolatedStringHandler.AppendLiteral(":");
					defaultInterpolatedStringHandler.AppendFormatted(num);
					WebProxy webProxy2 = new WebProxy(defaultInterpolatedStringHandler.ToStringAndClear());
					if (this._00A0.IsAuth())
					{
						webProxy2.Credentials = new NetworkCredential(this._00A0.UserID, this._00A0.UserPass);
					}
					socketsHttpHandler.Proxy = webProxy2;
				}
			}
			return new HttpClient(socketsHttpHandler);
		}
	}

	private static readonly ConcurrentDictionary<string, HttpClient> m__00A0 = new ConcurrentDictionary<string, HttpClient>();

	public static HttpClient _00A0(DeviceProxy P_0, _2035._00A0 P_1 = _2035._00A0._00A0)
	{
		string text;
		if (P_0 != null)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(3, 4);
			defaultInterpolatedStringHandler.AppendFormatted(P_1);
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.IP);
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.Port);
			defaultInterpolatedStringHandler.AppendLiteral("_");
			defaultInterpolatedStringHandler.AppendFormatted(P_0.UserID);
			text = defaultInterpolatedStringHandler.ToStringAndClear();
		}
		else
		{
			text = "Direct_Connection";
		}
		string key = text;
		return _2033.m__00A0.GetOrAdd(key, delegate
		{
			SocketsHttpHandler socketsHttpHandler = new SocketsHttpHandler
			{
				PooledConnectionLifetime = TimeSpan.FromMinutes(2.0),
				ConnectTimeout = TimeSpan.FromSeconds(12.0)
			};
			if (P_0 != null)
			{
				string text2 = (P_0.IsForward() ? P_0.ForwardHost : P_0.IP);
				int num = (P_0.IsForward() ? P_0.ForwardPort : Convert.ToInt32(P_0.Port));
				if (P_1 == _2035._00A0._00A0)
				{
					WebProxy webProxy = new WebProxy(text2, num);
					if (P_0.IsAuth())
					{
						webProxy.Credentials = new NetworkCredential(P_0.UserID, P_0.UserPass);
					}
					socketsHttpHandler.Proxy = webProxy;
				}
				else
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler2 = new DefaultInterpolatedStringHandler(10, 2);
					defaultInterpolatedStringHandler2.AppendLiteral("socks5://");
					defaultInterpolatedStringHandler2.AppendFormatted(text2);
					defaultInterpolatedStringHandler2.AppendLiteral(":");
					defaultInterpolatedStringHandler2.AppendFormatted(num);
					WebProxy webProxy2 = new WebProxy(defaultInterpolatedStringHandler2.ToStringAndClear());
					if (P_0.IsAuth())
					{
						webProxy2.Credentials = new NetworkCredential(P_0.UserID, P_0.UserPass);
					}
					socketsHttpHandler.Proxy = webProxy2;
				}
			}
			return new HttpClient(socketsHttpHandler);
		});
	}
}
