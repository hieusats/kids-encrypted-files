// Original obfuscated symbol: _1680._200A (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 1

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

public class _200A : IAsyncDisposable
{
	private readonly HttpClient m__00A0;

	private readonly string m__00A0;

	private bool m__00A0;

	public _200A(string P_0)
	{
		this.m__00A0 = P_0.TrimEnd('/');
		this.m__00A0 = new HttpClient
		{
			Timeout = TimeSpan.FromSeconds(30.0)
		};
	}

	public async Task<string> _00A0(string P_0, string P_1)
	{
		Dictionary<string, string> value = new Dictionary<string, string>
		{
			{
				"username",
				P_0
			},
			{
				"password",
				P_1
			}
		};
		HttpResponseMessage httpResponseMessage = await this.m__00A0.PostAsJsonAsync(this.m__00A0 + "/api/auth/login", value);
		httpResponseMessage.EnsureSuccessStatusCode();
		if (httpResponseMessage.StatusCode == HttpStatusCode.OK)
		{
			return (await httpResponseMessage.Content.ReadFromJsonAsync<Dictionary<string, JsonElement>>())["access_token"].GetString();
		}
		return null;
	}

	/* [OMITTED BY SCOPE FILTER: member 'public async Task<VerifyResult> _00A0(string P_0, List<string> P_1)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public async ValueTask DisposeAsync()
	{
		await _00A0();
		GC.SuppressFinalize(this);
	}

	protected virtual async ValueTask _00A0()
	{
		if (!this.m__00A0)
		{
			this.m__00A0?.Dispose();
			this.m__00A0 = true;
		}
	}
}
