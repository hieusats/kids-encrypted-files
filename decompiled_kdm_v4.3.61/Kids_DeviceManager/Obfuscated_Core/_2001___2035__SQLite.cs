// Original obfuscated symbol: _2001._2035 (Obfuscar string literals restored inline)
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

namespace _2001;

public class _2035 : global::_00A0._2049
{
	public readonly string _00A0;

	public _2035(string P_0)
	{
		this._00A0 = P_0;
		_1680().Wait();
	}

	private async Task _1680()
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS DeviceRecords (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    Address TEXT,\r\n                    DeviceID TEXT UNIQUE,\r\n                    DeviceSerial TEXT,\r\n                    Name TEXT,\r\n                    Model TEXT,\r\n                    DaemonVersion TEXT,\r\n                    ProxyEnabled INTEGER,\r\n                    CurrentProxyIP TEXT,\r\n                    Comments TEXT,\r\n                    ProxyComments TEXT\r\n                );\r\n            ";
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public SqliteConnection _2000()
	{
		return new SqliteConnection(this._00A0);
	}

	public async Task<global::_1680._205C> _00A0(int P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT * FROM DeviceRecords WHERE Id = @id";
		sqliteCommand.Parameters.AddWithValue("@id", P_0);
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		if (!sqliteDataReader.Read())
		{
			return null;
		}
		return _00A0(sqliteDataReader);
	}

	public async Task<global::_1680._205C> _00A0(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT * FROM DeviceRecords WHERE DeviceID = @DeviceID LIMIT 1";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		if (!sqliteDataReader.Read())
		{
			return null;
		}
		return _00A0(sqliteDataReader);
	}

	public async Task<global::_1680._205C> _1680(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT * FROM DeviceRecords WHERE DeviceSerial = @serial LIMIT 1";
		sqliteCommand.Parameters.AddWithValue("@serial", P_0);
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		if (!sqliteDataReader.Read())
		{
			return null;
		}
		return _00A0(sqliteDataReader);
	}

	public async Task<List<global::_1680._205C>> _00A0()
	{
		List<global::_1680._205C> list = new List<global::_1680._205C>();
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT * FROM DeviceRecords";
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		while (await sqliteDataReader.ReadAsync())
		{
			list.Add(_00A0(sqliteDataReader));
		}
		return list;
	}

	public async Task<int> _00A0(global::_1680._205C P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT INTO DeviceRecords\r\n                (Address, DeviceID, DeviceSerial, Name, Model, DaemonVersion,\r\n                 ProxyEnabled, CurrentProxyIP, Comments, ProxyComments)\r\n                VALUES\r\n                (@Address, @DeviceID, @DeviceSerial, @Name, @Model, @DaemonVersion,\r\n                @ProxyEnabled, @CurrentProxyIP, @Comments, @ProxyComments);\r\n\r\n                SELECT last_insert_rowid();\r\n            ";
		_00A0(sqliteCommand, P_0);
		return (int)(long)(await sqliteCommand.ExecuteScalarAsync());
	}

	public async Task<bool> _1680(global::_1680._205C P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                UPDATE DeviceRecords SET\r\n                    Address=@Address, DeviceID=@DeviceID, DeviceSerial=@DeviceSerial, \r\n                    Name=@Name, Model=@Model, DaemonVersion=@DaemonVersion,\r\n                    ProxyEnabled=@ProxyEnabled, CurrentProxyIP=@CurrentProxyIP, Comments=@Comments, ProxyComments=@ProxyComments\r\n                WHERE DeviceID=@DeviceID\r\n            ";
		_00A0(sqliteCommand, P_0);
		return await sqliteCommand.ExecuteNonQueryAsync() > 0;
	}

	public async Task<bool> _2000(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "DELETE FROM DeviceRecords WHERE DeviceID=@DeviceID";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		return await sqliteCommand.ExecuteNonQueryAsync() > 0;
	}

	private static void _00A0(SqliteCommand P_0, global::_1680._205C P_1)
	{
		P_0.Parameters.AddWithValue("@Address", P_1.Address);
		P_0.Parameters.AddWithValue("@DeviceID", P_1.DeviceID);
		P_0.Parameters.AddWithValue("@DeviceSerial", P_1.DeviceSerial);
		P_0.Parameters.AddWithValue("@Name", P_1.Name);
		P_0.Parameters.AddWithValue("@Model", P_1.Model);
		P_0.Parameters.AddWithValue("@DaemonVersion", P_1.DaemonVersion);
		P_0.Parameters.AddWithValue("@ProxyEnabled", P_1.ProxyEnabled);
		P_0.Parameters.AddWithValue("@CurrentProxyIP", P_1.CurrentProxyIP ?? string.Empty);
		P_0.Parameters.AddWithValue("@Comments", P_1.Comments ?? string.Empty);
		P_0.Parameters.AddWithValue("@ProxyComments", P_1.ProxyComments ?? string.Empty);
	}

	private static global::_1680._205C _00A0(SqliteDataReader P_0)
	{
		return new global::_1680._205C
		{
			Id = P_0.GetInt32(P_0.GetOrdinal("Id")),
			Address = P_0["Address"].ToString(),
			DeviceID = P_0["DeviceID"].ToString(),
			DeviceSerial = P_0["DeviceSerial"].ToString(),
			Name = P_0["Name"].ToString(),
			Model = P_0["Model"].ToString(),
			DaemonVersion = P_0["DaemonVersion"].ToString(),
			ProxyEnabled = Convert.ToBoolean(P_0["ProxyEnabled"]),
			CurrentProxyIP = P_0["CurrentProxyIP"].ToString(),
			Comments = P_0["Comments"].ToString(),
			ProxyComments = P_0["ProxyComments"].ToString()
		};
	}

	public async Task<bool> _2001(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT COUNT(*) FROM DeviceRecords WHERE DeviceID = @DeviceID";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		return (long)(await sqliteCommand.ExecuteScalarAsync()) > 0;
	}
}
