// Original obfuscated symbol: _1680._205F (Obfuscar string literals restored inline)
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

public class _205F
{
	public class iOS_LanguageCode
	{
		public string langcode { get; set; }

		public string langname { get; set; }
	}

	public class iOS_CountryCode
	{
		public string countrycode { get; set; }

		public string countryname { get; set; }

		public string languageCode { get; set; }

		public string currency { get; set; }
	}

	public class iOS_Carrier
	{
		public string CarrierName { get; set; }

		public string mobileCountryCode { get; set; }

		public string mobileCarrierCode { get; set; }

		public string ISOCountryCode { get; set; }

		public string country { get; set; }
	}

	public class iOS_FakeOptions
	{
		public bool StrongWipe { get; set; }

		public bool DeepFake { get; set; }

		public bool WipeiTunes { get; set; }

		public bool FakeEnable { get; set; } = true;

		public bool AppstoreByPass { get; set; }

		public bool FastWipe { get; set; }

		public bool FastBackup { get; set; } = true;

		public bool BlockCanOpenURL { get; set; }

		public bool VCAMEnable { get; set; }

		public bool AutoCloseADs { get; set; }

		public bool ByPassJB { get; set; } = true;

		public bool FakeInfoByProxy { get; set; }

		public bool Fake4G { get; set; }

		public bool FakeScreenSize { get; set; }

		public bool FakeCountry { get; set; }

		public string FakeCountryName { get; set; } = "United States";

		public bool FakeLanguage { get; set; }

		public string FakeLanguageName { get; set; } = "English";

		public bool FakeIDFA { get; set; }

		public bool FakeDeviceName { get; set; }

		public string DeviceName { get; set; } = string.Empty;

		public bool FakeTimeZone { get; set; }

		public int FakeTimeZoneIndex { get; set; } = -1;

		public string LocationCoordinate { get; set; } = "33.476987, -83.970013";

		public string CustomSerial { get; set; } = string.Empty;

		public List<int> CheckedListModels { get; set; } = new List<int>();

		public List<int> CheckedListVersions { get; set; } = new List<int>();
	}

	public class Android_FakeOptions
	{
		public int BrandIndex { get; set; }

		public int NetIndex { get; set; }

		public int SDKIndex { get; set; }

		public int GEOIndex { get; set; }

		public Android_FakeOptions()
		{
			BrandIndex = 0;
			NetIndex = 0;
			SDKIndex = 0;
			GEOIndex = 0;
		}
	}
}
