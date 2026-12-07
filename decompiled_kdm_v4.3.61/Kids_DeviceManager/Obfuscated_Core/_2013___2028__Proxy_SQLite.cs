// Original obfuscated symbol: _2013._2028 (Obfuscar string literals restored inline)
// Inferred roles: Proxy, SQLite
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

public class _2028 : global::_2001._2035
{
	private new static readonly SemaphoreSlim m__00A0 = new SemaphoreSlim(1, 1);

	public _2028(string P_0)
		: base(P_0)
	{
		_1680().Wait();
	}

	private async Task _1680()
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS ProxySettings (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    ProxyCode INTEGER DEFAULT 0,\r\n                    ProxyType TEXT NOT NULL,\r\n                    ProxyHost TEXT,\r\n                    ProxyPort INTEGER,\r\n                    ProxyUser TEXT,\r\n                    ProxyPass TEXT,\r\n                    Enabled INTEGER,\r\n                    IsSock5 INTEGER,\r\n                    UseBy INTEGER DEFAULT 0\r\n                );\r\n                -- Thêm chỉ mục duy nhất để ngăn chặn trùng lặp dữ liệu\r\n                CREATE UNIQUE INDEX IF NOT EXISTS idx_proxy_unique ON ProxySettings (ProxyHost, ProxyPort, ProxyUser);\r\n            ";
		await sqliteCommand.ExecuteNonQueryAsync();
		try
		{
			sqliteCommand.CommandText = "ALTER TABLE ProxySettings ADD COLUMN ProxyCode INTEGER DEFAULT 0;";
			await sqliteCommand.ExecuteNonQueryAsync();
		}
		catch
		{
		}
	}

	public new async Task<int> _00A0(DeviceProxy P_0)
	{
		int result = -1;
		try
		{
			using SqliteConnection cnn = base._2000();
			result = await cnn.ExecuteScalarAsync<int>("\r\n                    INSERT OR IGNORE INTO ProxySettings(ProxyCode, ProxyType, ProxyHost, ProxyPort, ProxyUser, ProxyPass, Enabled, IsSock5, UseBy)\r\n                    VALUES (@ProxyCode, @ProxyType, @IP, @Port, @UserID, @UserPass, @Enabled, @_Sock5, 0);\r\n                    SELECT last_insert_rowid();", P_0);
		}
		catch
		{
		}
		return result;
	}

	public new async Task _00A0(List<DeviceProxy> P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		using DbTransaction dbTransaction = await sqliteConnection.BeginTransactionAsync();
		try
		{
			await sqliteConnection.ExecuteAsync("\r\n                    INSERT OR IGNORE INTO ProxySettings (ProxyCode, ProxyType, ProxyHost, ProxyPort, ProxyUser, ProxyPass, Enabled, IsSock5, UseBy)\r\n                    VALUES (@ProxyCode, @ProxyType, @IP, @Port, @UserID, @UserPass, @Enabled, @_Sock5, 0);", P_0, dbTransaction);
			await dbTransaction.CommitAsync();
		}
		catch
		{
			await dbTransaction.RollbackAsync();
			throw;
		}
	}

	public new async Task<List<DeviceProxy>> _2001(string P_0)
	{
		await _2028.m__00A0.WaitAsync();
		try
		{
			using SqliteConnection cnn = base._2000();
			DynamicParameters dynamicParameters = new DynamicParameters();
			dynamicParameters.Add("Type", P_0);
			return (await cnn.QueryAsync<DeviceProxy>("SELECT ProxyType, \r\n                                   ProxyCode as Code,\r\n                                   ProxyHost as IP, \r\n                                   ProxyPort as Port, \r\n                                   ProxyUser as UserID, \r\n                                   ProxyPass as UserPass, \r\n                                   Enabled, \r\n                                   IsSock5 as _Sock5, \r\n                                   Id \r\n                        FROM ProxySettings \r\n                        WHERE ProxyType = @Type", dynamicParameters)).ToList();
		}
		catch (Exception)
		{
			return new List<DeviceProxy>();
		}
		finally
		{
			_2028.m__00A0.Release();
		}
	}

	public async Task<List<DeviceProxy>> _2002(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "    SELECT * FROM ProxySettings\r\n    WHERE ProxyType=@Type;";
		sqliteCommand.Parameters.AddWithValue("@Type", P_0);
		SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		List<DeviceProxy> list = new List<DeviceProxy>();
		while (await sqliteDataReader.ReadAsync())
		{
			list.Add(_00A0(sqliteDataReader));
		}
		return list;
	}

	public new async Task<bool> _2000()
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT COUNT(*) FROM ProxySettings";
		return (long)(await sqliteCommand.ExecuteScalarAsync()) > 0;
	}

	private new static DeviceProxy _00A0(SqliteDataReader P_0)
	{
		return new DeviceProxy(new JObject
		{
			["Id"] = Convert.ToInt32(P_0["Id"]),
			["ProxyCode"] = JToken.FromObject(P_0["ProxyCode"]),
			["ProxyType"] = JToken.FromObject(P_0["ProxyType"]),
			["IP"] = JToken.FromObject(P_0["ProxyHost"]),
			["Port"] = JToken.FromObject(P_0["ProxyPort"]),
			["UserID"] = JToken.FromObject(P_0["ProxyUser"]),
			["UserPass"] = JToken.FromObject(P_0["ProxyPass"]),
			["Enabled"] = JToken.FromObject(P_0["Enabled"]),
			["Socks5"] = JToken.FromObject(P_0["IsSock5"]),
			["Country"] = "United States"
		});
	}

	public new async Task _00A0(int P_0, bool P_1)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "UPDATE ProxySettings SET UseBy=@Use WHERE Id=@Id";
		sqliteCommand.Parameters.AddWithValue("@Use", P_1 ? 1 : 0);
		sqliteCommand.Parameters.AddWithValue("@Id", P_0);
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public async Task<int> _2003(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return 0;
		}
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		using DbTransaction dbTransaction = await sqliteConnection.BeginTransactionAsync();
		try
		{
			SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
			sqliteCommand.CommandText = "DELETE FROM ProxySettings WHERE ProxyType = @ProxyType";
			sqliteCommand.Parameters.AddWithValue("@ProxyType", P_0);
			int result = await sqliteCommand.ExecuteNonQueryAsync();
			await dbTransaction.CommitAsync();
			return result;
		}
		catch
		{
			await dbTransaction.RollbackAsync();
			throw;
		}
	}
}
