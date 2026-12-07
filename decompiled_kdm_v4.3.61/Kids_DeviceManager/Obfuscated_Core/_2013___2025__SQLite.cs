// Original obfuscated symbol: _2013._2025 (Obfuscar string literals restored inline)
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

public class _2025 : global::_2001._2035
{
	[CompilerGenerated]
	private new sealed class _00A0
	{
		public string _00A0;

		internal bool _00A0(BackupData P_0)
		{
			return P_0.filename == this._00A0;
		}
	}

	public _2025(string P_0)
		: base(P_0)
	{
		_1680().Wait();
	}

	private async Task _1680()
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS BackupList (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    DeviceID TEXT NOT NULL UNIQUE,\r\n                    BackupJson TEXT NOT NULL\r\n                );\r\n            ";
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public new async Task<List<BackupData>> _2001(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT BackupJson FROM BackupList WHERE DeviceID=@DeviceID";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		List<BackupData> list = new List<BackupData>();
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		while (await sqliteDataReader.ReadAsync())
		{
			string value = sqliteDataReader["BackupJson"].ToString();
			if (!string.IsNullOrEmpty(value))
			{
				list.AddRange(JsonConvert.DeserializeObject<List<BackupData>>(value) ?? new List<BackupData>());
			}
		}
		return list;
	}

	public new async Task _00A0(string P_0, List<BackupData> P_1)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT INTO BackupList(DeviceID, BackupJson) VALUES (@DeviceID, @BackupJson)\r\n                ON CONFLICT(DeviceID) DO UPDATE SET BackupJson=@BackupJson;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		sqliteCommand.Parameters.AddWithValue("@BackupJson", JsonConvert.SerializeObject(P_1));
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public new async Task _00A0(string P_0, string P_1)
	{
		if (string.IsNullOrEmpty(P_0) || string.IsNullOrEmpty(P_1))
		{
			return;
		}
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT BackupJson FROM BackupList WHERE DeviceID=@DeviceID";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		string value = null;
		using (SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync())
		{
			if (await sqliteDataReader.ReadAsync())
			{
				value = sqliteDataReader["BackupJson"]?.ToString();
			}
		}
		if (!string.IsNullOrEmpty(value))
		{
			List<BackupData> list = JsonConvert.DeserializeObject<List<BackupData>>(value) ?? new List<BackupData>();
			list.RemoveAll((BackupData backupData) => backupData.filename == P_1);
			SqliteCommand sqliteCommand2 = sqliteConnection.CreateCommand();
			sqliteCommand2.CommandText = "\r\n                INSERT INTO BackupList(DeviceID, BackupJson)\r\n                VALUES (@DeviceID, @BackupJson)\r\n                ON CONFLICT(DeviceID) DO UPDATE SET BackupJson=@BackupJson;\r\n            ";
			sqliteCommand2.Parameters.AddWithValue("@DeviceID", P_0);
			sqliteCommand2.Parameters.AddWithValue("@BackupJson", JsonConvert.SerializeObject(list));
			await sqliteCommand2.ExecuteNonQueryAsync();
		}
	}
}
