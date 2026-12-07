// Original obfuscated symbol: _00A0._2054 (Obfuscar string literals restored inline)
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

internal class _2054
{
	private static ResourceManager _00A0;

	private static CultureInfo _00A0;

	[EditorBrowsable(EditorBrowsableState.Advanced)]
	internal static ResourceManager ResourceManager
	{
		get
		{
			if (_2054._00A0 == null)
			{
				_2054._00A0 = new ResourceManager("\u00a0.\u2054", typeof(_2054).Assembly);
			}
			return _2054._00A0;
		}
	}

	[EditorBrowsable(EditorBrowsableState.Advanced)]
	internal static CultureInfo Culture
	{
		get
		{
			return _00A0;
		}
		set
		{
			_00A0 = cultureInfo;
		}
	}

	internal static Bitmap camera_button => (Bitmap)ResourceManager.GetObject("camera-button", _00A0);

	internal static Bitmap folder_button => (Bitmap)ResourceManager.GetObject("folder-button", _00A0);

	internal static Bitmap iPhone => (Bitmap)ResourceManager.GetObject("iPhone", _00A0);

	internal static Bitmap left_arrow => (Bitmap)ResourceManager.GetObject("left-arrow", _00A0);

	internal static Bitmap loading => (Bitmap)ResourceManager.GetObject("loading", _00A0);

	internal static Bitmap pause_button => (Bitmap)ResourceManager.GetObject("pause-button", _00A0);

	internal static Bitmap play_button => (Bitmap)ResourceManager.GetObject("play-button", _00A0);

	internal static Bitmap plus => (Bitmap)ResourceManager.GetObject("plus", _00A0);

	internal static Bitmap reload_image => (Bitmap)ResourceManager.GetObject("reload-image", _00A0);

	internal static Bitmap remove => (Bitmap)ResourceManager.GetObject("remove", _00A0);

	internal static Bitmap right_arrow => (Bitmap)ResourceManager.GetObject("right-arrow", _00A0);

	internal static Bitmap save_button => (Bitmap)ResourceManager.GetObject("save-button", _00A0);

	internal static Bitmap stop_button => (Bitmap)ResourceManager.GetObject("stop-button", _00A0);

	internal static Bitmap trash_button => (Bitmap)ResourceManager.GetObject("trash-button", _00A0);

	internal _2054()
	{
	}
}
