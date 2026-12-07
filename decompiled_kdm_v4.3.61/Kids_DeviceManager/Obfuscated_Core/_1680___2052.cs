// Original obfuscated symbol: _1680._2052 (Obfuscar string literals restored inline)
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

public class _2052
{
	public class _00A0
	{
		[CompilerGenerated]
		private string? _00A0;

		[CompilerGenerated]
		private string? _1680;

		[CompilerGenerated]
		private string? _2000;

		[CompilerGenerated]
		private string? _2001;

		public string? Brand
		{
			[CompilerGenerated]
			get
			{
				return _00A0;
			}
			[CompilerGenerated]
			set
			{
				_00A0 = text;
			}
		}

		public string? SDK
		{
			[CompilerGenerated]
			get
			{
				return _1680;
			}
			[CompilerGenerated]
			set
			{
				_1680 = text;
			}
		}

		public string? Country
		{
			[CompilerGenerated]
			get
			{
				return _2000;
			}
			[CompilerGenerated]
			set
			{
				_2000 = text;
			}
		}

		public string? Network
		{
			[CompilerGenerated]
			get
			{
				return _2001;
			}
			[CompilerGenerated]
			set
			{
				_2001 = text;
			}
		}
	}

	public class _1680
	{
		[CompilerGenerated]
		private string? _00A0;

		[CompilerGenerated]
		private string? _1680;

		[CompilerGenerated]
		private string? _2000;

		[CompilerGenerated]
		private string? _2001;

		[CompilerGenerated]
		private string? _2002;

		[CompilerGenerated]
		private string? _2003;

		[CompilerGenerated]
		private string? _2004;

		[CompilerGenerated]
		private string? _2005;

		[CompilerGenerated]
		private string? _2006;

		[CompilerGenerated]
		private string? _2007;

		[CompilerGenerated]
		private string? _2008;

		[CompilerGenerated]
		private string? _2009;

		[CompilerGenerated]
		private string? _200A;

		public string? BaseBand
		{
			[CompilerGenerated]
			get
			{
				return _00A0;
			}
			[CompilerGenerated]
			set
			{
				_00A0 = text;
			}
		}

		public string? Board
		{
			[CompilerGenerated]
			get
			{
				return _1680;
			}
			[CompilerGenerated]
			set
			{
				_1680 = text;
			}
		}

		public string? BOOTLOADER
		{
			[CompilerGenerated]
			get
			{
				return _2000;
			}
			[CompilerGenerated]
			set
			{
				_2000 = text;
			}
		}

		public string? Brand
		{
			[CompilerGenerated]
			get
			{
				return _2001;
			}
			[CompilerGenerated]
			set
			{
				_2001 = text;
			}
		}

		public string? Device
		{
			[CompilerGenerated]
			get
			{
				return _2002;
			}
			[CompilerGenerated]
			set
			{
				_2002 = text;
			}
		}

		public string? DisplayId
		{
			[CompilerGenerated]
			get
			{
				return _2003;
			}
			[CompilerGenerated]
			set
			{
				_2003 = text;
			}
		}

		public string? GLRenderer
		{
			[CompilerGenerated]
			get
			{
				return _2004;
			}
			[CompilerGenerated]
			set
			{
				_2004 = text;
			}
		}

		public string? GLVendor
		{
			[CompilerGenerated]
			get
			{
				return _2005;
			}
			[CompilerGenerated]
			set
			{
				_2005 = text;
			}
		}

		public string? Hardware
		{
			[CompilerGenerated]
			get
			{
				return _2006;
			}
			[CompilerGenerated]
			set
			{
				_2006 = text;
			}
		}

		public string? Manufacturer
		{
			[CompilerGenerated]
			get
			{
				return _2007;
			}
			[CompilerGenerated]
			set
			{
				_2007 = text;
			}
		}

		public string? Model
		{
			[CompilerGenerated]
			get
			{
				return _2008;
			}
			[CompilerGenerated]
			set
			{
				_2008 = text;
			}
		}

		public string? Platform
		{
			[CompilerGenerated]
			get
			{
				return _2009;
			}
			[CompilerGenerated]
			set
			{
				_2009 = text;
			}
		}

		public string? Product
		{
			[CompilerGenerated]
			get
			{
				return _200A;
			}
			[CompilerGenerated]
			set
			{
				_200A = text;
			}
		}
	}

	public class _2000
	{
		[CompilerGenerated]
		private string? _00A0;

		[CompilerGenerated]
		private string? _1680;

		[CompilerGenerated]
		private string? _2000;

		[CompilerGenerated]
		private string? _2001;

		[CompilerGenerated]
		private string? _2002;

		[CompilerGenerated]
		private string? _2003;

		[CompilerGenerated]
		private string? _2004;

		[CompilerGenerated]
		private string? _2005;

		[CompilerGenerated]
		private string? _2006;

		[CompilerGenerated]
		private string? _2007;

		[CompilerGenerated]
		private string? _2008;

		[CompilerGenerated]
		private string? _2009;

		[CompilerGenerated]
		private string? _200A;

		[CompilerGenerated]
		private string? _200B;

		[CompilerGenerated]
		private string? _2010;

		[CompilerGenerated]
		private string? _2011;

		[CompilerGenerated]
		private string? _2012;

		[CompilerGenerated]
		private string? _2013;

		[CompilerGenerated]
		private string? _2014;

		[CompilerGenerated]
		private string? _2015;

		[CompilerGenerated]
		private string? _2022;

		[CompilerGenerated]
		private string? _2024;

		[CompilerGenerated]
		private string? _2025;

		[CompilerGenerated]
		private string? _2027;

		[CompilerGenerated]
		private string? _2028;

		[CompilerGenerated]
		private string? _2029;

		[CompilerGenerated]
		private string? _202A;

		[CompilerGenerated]
		private string? _202B;

		[CompilerGenerated]
		private string? _202C;

		[CompilerGenerated]
		private string? _202D;

		[CompilerGenerated]
		private string? _202E;

		[CompilerGenerated]
		private string? _202F;

		[CompilerGenerated]
		private string? _2032;

		[CompilerGenerated]
		private string? _2035;

		[CompilerGenerated]
		private string? _2033;

		[CompilerGenerated]
		private string? _2036;

		[CompilerGenerated]
		private string? _203E;

		[CompilerGenerated]
		private string? _2047;

		[CompilerGenerated]
		private string? _2048;

		[CompilerGenerated]
		private string? _2049;

		[CompilerGenerated]
		private string? _204A;

		[CompilerGenerated]
		private string? _204B;

		[CompilerGenerated]
		private string? _204C;

		[CompilerGenerated]
		private string? _204D;

		[CompilerGenerated]
		private string? _204E;

		public string? Ssid
		{
			[CompilerGenerated]
			get
			{
				return _00A0;
			}
			[CompilerGenerated]
			set
			{
				_00A0 = text;
			}
		}

		[System.Text.Json.Serialization.JsonIgnore]
		public string? Bssid
		{
			[CompilerGenerated]
			get
			{
				return _1680;
			}
			[CompilerGenerated]
			set
			{
				_1680 = text;
			}
		}

		public string? MacAddress
		{
			[CompilerGenerated]
			get
			{
				return _2000;
			}
			[CompilerGenerated]
			set
			{
				_2000 = text;
			}
		}

		public string? SimOperator
		{
			[CompilerGenerated]
			get
			{
				return _2001;
			}
			[CompilerGenerated]
			set
			{
				_2001 = text;
			}
		}

		public string? SimOperatorName
		{
			[CompilerGenerated]
			get
			{
				return _2002;
			}
			[CompilerGenerated]
			set
			{
				_2002 = text;
			}
		}

		public string? Mcc
		{
			[CompilerGenerated]
			get
			{
				return _2003;
			}
			[CompilerGenerated]
			set
			{
				_2003 = text;
			}
		}

		public string? Mnc
		{
			[CompilerGenerated]
			get
			{
				return _2004;
			}
			[CompilerGenerated]
			set
			{
				_2004 = text;
			}
		}

		public string? CountryCode
		{
			[CompilerGenerated]
			get
			{
				return _2005;
			}
			[CompilerGenerated]
			set
			{
				_2005 = text;
			}
		}

		public string? IMEI
		{
			[CompilerGenerated]
			get
			{
				return _2006;
			}
			[CompilerGenerated]
			set
			{
				_2006 = text;
			}
		}

		public string? SimSerial
		{
			[CompilerGenerated]
			get
			{
				return _2007;
			}
			[CompilerGenerated]
			set
			{
				_2007 = text;
			}
		}

		public string? SubscriberId
		{
			[CompilerGenerated]
			get
			{
				return _2008;
			}
			[CompilerGenerated]
			set
			{
				_2008 = text;
			}
		}

		public string? PhoneNumber
		{
			[CompilerGenerated]
			get
			{
				return _2009;
			}
			[CompilerGenerated]
			set
			{
				_2009 = text;
			}
		}

		public string? serial
		{
			[CompilerGenerated]
			get
			{
				return _200A;
			}
			[CompilerGenerated]
			set
			{
				_200A = text;
			}
		}

		public string? androidID
		{
			[CompilerGenerated]
			get
			{
				return _200B;
			}
			[CompilerGenerated]
			set
			{
				_200B = text;
			}
		}

		public string? AndroidSeri
		{
			[CompilerGenerated]
			get
			{
				return _2010;
			}
			[CompilerGenerated]
			set
			{
				_2010 = text;
			}
		}

		public string? GLVendor
		{
			[CompilerGenerated]
			get
			{
				return _2011;
			}
			[CompilerGenerated]
			set
			{
				_2011 = text;
			}
		}

		public string? GLRenderer
		{
			[CompilerGenerated]
			get
			{
				return _2012;
			}
			[CompilerGenerated]
			set
			{
				_2012 = text;
			}
		}

		public string? release
		{
			[CompilerGenerated]
			get
			{
				return _2013;
			}
			[CompilerGenerated]
			set
			{
				_2013 = text;
			}
		}

		public string? sdk
		{
			[CompilerGenerated]
			get
			{
				return _2014;
			}
			[CompilerGenerated]
			set
			{
				_2014 = text;
			}
		}

		public string? BaseBand
		{
			[CompilerGenerated]
			get
			{
				return _2015;
			}
			[CompilerGenerated]
			set
			{
				_2015 = text;
			}
		}

		public string? BOOTLOADER
		{
			[CompilerGenerated]
			get
			{
				return _2022;
			}
			[CompilerGenerated]
			set
			{
				_2022 = text;
			}
		}

		public string? platform
		{
			[CompilerGenerated]
			get
			{
				return _2024;
			}
			[CompilerGenerated]
			set
			{
				_2024 = text;
			}
		}

		public string? hardware
		{
			[CompilerGenerated]
			get
			{
				return _2025;
			}
			[CompilerGenerated]
			set
			{
				_2025 = text;
			}
		}

		public string? board
		{
			[CompilerGenerated]
			get
			{
				return _2027;
			}
			[CompilerGenerated]
			set
			{
				_2027 = text;
			}
		}

		public string? wifiMac
		{
			[CompilerGenerated]
			get
			{
				return _2028;
			}
			[CompilerGenerated]
			set
			{
				_2028 = text;
			}
		}

		public string? wifiName
		{
			[CompilerGenerated]
			get
			{
				return _2029;
			}
			[CompilerGenerated]
			set
			{
				_2029 = text;
			}
		}

		public string? BSSID
		{
			[CompilerGenerated]
			get
			{
				return _202A;
			}
			[CompilerGenerated]
			set
			{
				_202A = text;
			}
		}

		public string? fingerprint
		{
			[CompilerGenerated]
			get
			{
				return _202B;
			}
			[CompilerGenerated]
			set
			{
				_202B = text;
			}
		}

		public string? UserAgent
		{
			[CompilerGenerated]
			get
			{
				return _202C;
			}
			[CompilerGenerated]
			set
			{
				_202C = text;
			}
		}

		public string? description
		{
			[CompilerGenerated]
			get
			{
				return _202D;
			}
			[CompilerGenerated]
			set
			{
				_202D = text;
			}
		}

		public string? incremantal
		{
			[CompilerGenerated]
			get
			{
				return _202E;
			}
			[CompilerGenerated]
			set
			{
				_202E = text;
			}
		}

		public string? security_patch
		{
			[CompilerGenerated]
			get
			{
				return _202F;
			}
			[CompilerGenerated]
			set
			{
				_202F = text;
			}
		}

		public string? BuildDate
		{
			[CompilerGenerated]
			get
			{
				return _2032;
			}
			[CompilerGenerated]
			set
			{
				_2032 = text;
			}
		}

		public string? DateUTC
		{
			[CompilerGenerated]
			get
			{
				return _2035;
			}
			[CompilerGenerated]
			set
			{
				_2035 = text;
			}
		}

		public string? lat
		{
			[CompilerGenerated]
			get
			{
				return _2033;
			}
			[CompilerGenerated]
			set
			{
				_2033 = text;
			}
		}

		public string? lon
		{
			[CompilerGenerated]
			get
			{
				return _2036;
			}
			[CompilerGenerated]
			set
			{
				_2036 = text;
			}
		}

		public string? displayId
		{
			[CompilerGenerated]
			get
			{
				return _203E;
			}
			[CompilerGenerated]
			set
			{
				_203E = text;
			}
		}

		public string? radio
		{
			[CompilerGenerated]
			get
			{
				return _2047;
			}
			[CompilerGenerated]
			set
			{
				_2047 = text;
			}
		}

		public string? brand
		{
			[CompilerGenerated]
			get
			{
				return _2048;
			}
			[CompilerGenerated]
			set
			{
				_2048 = text;
			}
		}

		public string? model
		{
			[CompilerGenerated]
			get
			{
				return _2049;
			}
			[CompilerGenerated]
			set
			{
				_2049 = text;
			}
		}

		public string? id
		{
			[CompilerGenerated]
			get
			{
				return _204A;
			}
			[CompilerGenerated]
			set
			{
				_204A = text;
			}
		}

		public string? btype
		{
			[CompilerGenerated]
			get
			{
				return _204B;
			}
			[CompilerGenerated]
			set
			{
				_204B = text;
			}
		}

		public string? btags
		{
			[CompilerGenerated]
			get
			{
				return _204C;
			}
			[CompilerGenerated]
			set
			{
				_204C = text;
			}
		}

		public string? buser
		{
			[CompilerGenerated]
			get
			{
				return _204D;
			}
			[CompilerGenerated]
			set
			{
				_204D = text;
			}
		}

		public string? host
		{
			[CompilerGenerated]
			get
			{
				return _204E;
			}
			[CompilerGenerated]
			set
			{
				_204E = text;
			}
		}
	}
}
