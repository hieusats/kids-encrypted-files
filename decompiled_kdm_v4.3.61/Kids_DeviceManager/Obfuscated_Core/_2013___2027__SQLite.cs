// Original obfuscated symbol: _2013._2027 (Obfuscar string literals restored inline)
// Inferred roles: SQLite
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

namespace _2013;

public class _2027 : global::_2001._2035
{
	public _2027(string P_0)
		: base(P_0)
	{
		_1680().Wait();
	}

	private async Task _1680()
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS COMMONSETTINGS (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    DeviceID TEXT NOT NULL UNIQUE,\r\n                    SettingsJson TEXT NOT NULL\r\n                );\r\n            ";
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public new async Task<CommonSettings> _2001(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT SettingsJson FROM COMMONSETTINGS WHERE DeviceID=@DeviceID";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		if (await sqliteDataReader.ReadAsync())
		{
			string value = sqliteDataReader["SettingsJson"].ToString();
			if (!string.IsNullOrEmpty(value))
			{
				return JsonConvert.DeserializeObject<CommonSettings>(value) ?? new CommonSettings();
			}
		}
		return new CommonSettings();
	}

	public new async Task _00A0(string P_0, CommonSettings P_1)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT INTO COMMONSETTINGS(DeviceID, SettingsJson) VALUES (@DeviceID, @SettingsJson)\r\n                ON CONFLICT(DeviceID) DO UPDATE SET SettingsJson=@SettingsJson;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		sqliteCommand.Parameters.AddWithValue("@SettingsJson", JsonConvert.SerializeObject(P_1));
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public async Task _2002(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "DELETE FROM COMMONSETTINGS WHERE DeviceID=@DeviceID;";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		await sqliteCommand.ExecuteNonQueryAsync();
	}
}
