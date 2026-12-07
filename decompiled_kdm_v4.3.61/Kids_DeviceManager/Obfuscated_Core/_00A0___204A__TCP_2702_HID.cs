// Original obfuscated symbol: _00A0._204A (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, HID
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

public interface _204A
{
	string Kids_DataDir { get; }

	string PathCustomData { get; }

	string ScriptTmpPath { get; }

	string Path_ScreenShots { get; }

	string brand { get; }

	string countryChosen { get; }

	string operatorChosen { get; }

	string phoneNumber { get; }

	string Path_IPAFiles { get; }

	List<string> listBrand { get; }

	List<string> listGEO { get; }

	List<string> listSDK { get; }

	string AutomationPath { get; }

	global::_1680._2005 DG_UI_Manager { get; }

	global::_1680._206D _MainSocketManager { get; }

	global::_1680._2003 _KidsUtilities { get; }

	global::_1680._202A _iOSFunctions { get; }

	global::_1680._2024 _ADBFunctions { get; }

	CommonSettings cmSettings { get; }

	OtherSettings oSettings { get; }

	List<global::_1680._205F.iOS_Carrier> CarrieriOSList { get; }

	List<global::_1680._205F.iOS_CountryCode> ListCountryRegionInfo { get; }

	List<global::_1680._205F.iOS_LanguageCode> ListLanguageCode { get; }

	string Global_TaskKey_CheckProxyInfo { get; }

	string SetProxy_subTaskKey { get; }

	string SetSocks_subTaskKey { get; }

	bool SyncInputAll { get; }

	BackgroundRunnerManager _BGRunnerManager { get; }

	void _00A0(global::_2006._2048 P_0, string P_1, Action P_2);

	void _00A0(BackupData P_0);

	void _00A0(string P_0, string P_1);

	void _00A0();

	void _00A0(string P_0);

	void _00A0(string P_0, System.Drawing.Color? P_1 = null);

	void _00A0(global::_2006._2048 P_0, RegionStruct P_1);

	List<string> _1680();

	List<AppDetail> _2000();

	Task<int> _00A0(global::_2006._2048 P_0);

	Task<string> _1680(string P_0);

	void _2001();

	void _00A0(global::_2006._2048 P_0, List<BackupData> P_1);

	void _1680(global::_2006._2048 P_0);

	List<OfferItems> _2002();

	Task<List<ListViewItem>> _2003();

	string _2004();

	string _2005();

	List<string> _2006();

	int _2007();

	Task<string> _2000(global::_2006._2048 P_0);

	Task<RegionStruct> _00A0(global::_2006._2048 P_0, CancellationToken P_1);

	Task<string> _2000(string P_0 = "US");

	Task<string> _2001(string P_0 = "US");

	Task<DeviceProxy> _2008();

	Task _00A0(DeviceProxy P_0);

	Task _00A0(global::_2006._2048 P_0, bool P_1 = false, CancellationToken P_2 = default(CancellationToken));

	Task<RegionStruct> _00A0(global::_2006._2048 P_0, string P_1, CancellationToken P_2 = default(CancellationToken));

	void _00A0(global::_2006._2048 P_0, System.Drawing.Color P_1 = default(System.Drawing.Color));

	void _00A0(global::_2006._2048 P_0, string P_1, System.Drawing.Color P_2 = default(System.Drawing.Color));

	void _00A0(string P_0, string P_1, System.Drawing.Color P_2 = default(System.Drawing.Color));

	int _2009();

	void _00A0(global::_2006._2048 P_0, DeviceProxy P_1);

	void _2001(global::_2006._2048 P_0);

	List<string> _200A();

	Task _2002(global::_2006._2048 P_0);

	Task _2003(global::_2006._2048 P_0);

	List<string> _200B();

	void _2002(string P_0);

	Task<bool> _2004(global::_2006._2048 P_0);

	Task _2005(global::_2006._2048 P_0);

	Task _2006(global::_2006._2048 P_0);

	Task _00A0(global::_2006._2048 P_0, DeviceProxy P_1, string P_2 = "");

	Task _00A0(global::_2006._2048 P_0, string P_1 = "");

	Task<string> _2007(global::_2006._2048 P_0);

	Task _00A0(IPDataJson.IpInfo P_0);

	Task<IPDataJson.IpInfo?> _2003(string P_0);

	Task<IPDataJson.IpInfo?> _2004(string P_0);

	Task _00A0(List<BackupData> P_0);

	Task<List<BackupData>> _00A0(int P_0 = 500);

	Task _00A0(global::_1680._205F.iOS_FakeOptions P_0);

	Task<global::_1680._205F.iOS_FakeOptions> _2010();

	Task _00A0(global::_2006._2048 P_0, global::_1680._205F.iOS_FakeOptions P_1);

	Task<global::_1680._205F.iOS_FakeOptions> _2008(global::_2006._2048 P_0);

	Task _2009(global::_2006._2048 P_0);

	Task _00A0(global::_2006._2048 P_0, List<OfferItems> P_1);

	Task<List<OfferItems>> _200A(global::_2006._2048 P_0);

	Task _00A0(global::_2006._2048 P_0, AutoLeadConfigs P_1);

	Task<AutoLeadConfigs> _200B(global::_2006._2048 P_0);

	Task _00A0(global::_2006._2048 P_0, AutoRRSConfigs P_1);

	Task<AutoRRSConfigs> _2010(global::_2006._2048 P_0);

	Task _00A0(global::_2006._2048 P_0, List<AppDetail> P_1);

	Task<List<AppDetail>> _2011(global::_2006._2048 P_0);

	Task _2012(global::_2006._2048 P_0);

	Task _1680(global::_2006._2048 P_0, List<BackupData> P_1);

	Task<List<BackupData>> _2013(global::_2006._2048 P_0);

	Task _1680(global::_2006._2048 P_0, string P_1);

	Task _1680(global::_2006._2048 P_0, RegionStruct P_1);

	Task<RegionStruct> _2014(global::_2006._2048 P_0);

	Task<int> _2005(string P_0);

	Task _1680(List<BackupData> P_0);

	Task _2000(global::_2006._2048 P_0, string P_1);

	Task _2006(string P_0);

	Task<bool> _2011();

	Task _1680(DeviceProxy P_0);

	Task _00A0(List<DeviceProxy> P_0);

	Task<List<DeviceProxy>> _2007(string P_0);

	Task<List<DeviceProxy>> _2008(string P_0);

	Task _00A0(int P_0, bool P_1);

	Task _1680(global::_2006._2048 P_0, DeviceProxy P_1);

	Task<DeviceProxy> _2015(global::_2006._2048 P_0);

	List<global::_1680._2012> _2012();

	void _00A0(ListViewItem P_0);

	int _1680(ListViewItem P_0);

	void _00A0(string P_0, string P_1, _2004 P_2, string P_3 = "");
}
