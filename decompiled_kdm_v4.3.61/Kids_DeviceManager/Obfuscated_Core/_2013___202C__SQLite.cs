// Original obfuscated symbol: _2013._202C (Obfuscar string literals restored inline)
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

public class _202C : global::_2001._2035
{
	public _202C(string P_0)
		: base(P_0)
	{
		_2001("US").Wait();
	}

	public new async Task _2001(string P_0 = "US")
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS PeopleFirstName (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    CountryCode TEXT NOT NULL,\r\n                    FirstName TEXT NOT NULL UNIQUE\r\n                );";
		await sqliteCommand.ExecuteNonQueryAsync();
		SqliteCommand sqliteCommand2 = sqliteConnection.CreateCommand();
		sqliteCommand2.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS PeopleLastName (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    CountryCode TEXT NOT NULL,\r\n                    LastName TEXT NOT NULL UNIQUE\r\n                );";
		await sqliteCommand2.ExecuteNonQueryAsync();
	}

	public new async Task _00A0(string P_0, List<string> P_1)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		using SqliteTransaction sqliteTransaction = sqliteConnection.BeginTransaction();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT OR IGNORE INTO PeopleFirstName (CountryCode, FirstName)\r\n                VALUES (@cc, @fn);\r\n            ";
		SqliteParameter sqliteParameter = sqliteCommand.CreateParameter();
		sqliteParameter.ParameterName = "@cc";
		sqliteParameter.Value = P_0;
		SqliteParameter sqliteParameter2 = sqliteCommand.CreateParameter();
		sqliteParameter2.ParameterName = "@fn";
		sqliteCommand.Parameters.Add(sqliteParameter);
		sqliteCommand.Parameters.Add(sqliteParameter2);
		foreach (string item in P_1)
		{
			sqliteParameter2.Value = item;
			await sqliteCommand.ExecuteNonQueryAsync();
		}
		sqliteTransaction.Commit();
	}

	public async Task _1680(string P_0, List<string> P_1)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		using SqliteTransaction sqliteTransaction = sqliteConnection.BeginTransaction();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT OR IGNORE INTO PeopleLastName (CountryCode, LastName)\r\n                VALUES (@cc, @ln);\r\n            ";
		SqliteParameter sqliteParameter = sqliteCommand.CreateParameter();
		sqliteParameter.ParameterName = "@cc";
		sqliteParameter.Value = P_0;
		SqliteParameter sqliteParameter2 = sqliteCommand.CreateParameter();
		sqliteParameter2.ParameterName = "@ln";
		sqliteCommand.Parameters.Add(sqliteParameter);
		sqliteCommand.Parameters.Add(sqliteParameter2);
		foreach (string item in P_1)
		{
			sqliteParameter2.Value = item;
			await sqliteCommand.ExecuteNonQueryAsync();
		}
		sqliteTransaction.Commit();
	}

	public async Task<string?> _2002(string P_0)
	{
		string value = "US";
		if (!(await _2004(P_0)))
		{
			value = P_0.ToUpper();
		}
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                SELECT FirstName\r\n                FROM PeopleFirstName\r\n                WHERE CountryCode=@cc\r\n                ORDER BY RANDOM()\r\n                LIMIT 1;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@cc", value);
		return (await sqliteCommand.ExecuteScalarAsync())?.ToString();
	}

	public async Task<string?> _2003(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                SELECT LastName\r\n                FROM PeopleLastName\r\n                WHERE CountryCode=@cc\r\n                ORDER BY RANDOM()\r\n                LIMIT 1;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@cc", P_0);
		return (await sqliteCommand.ExecuteScalarAsync())?.ToString();
	}

	public async Task<bool> _2004(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                SELECT \r\n                    (SELECT COUNT(1) FROM PeopleFirstName WHERE CountryCode=@cc) +\r\n                    (SELECT COUNT(1) FROM PeopleLastName WHERE CountryCode=@cc);\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@cc", P_0);
		return (long)((await sqliteCommand.ExecuteScalarAsync()) ?? ((object)0)) > 0;
	}
}
