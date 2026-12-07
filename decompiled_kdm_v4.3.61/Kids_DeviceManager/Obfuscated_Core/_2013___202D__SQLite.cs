// Original obfuscated symbol: _2013._202D (Obfuscar string literals restored inline)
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

public class _202D : global::_2001._2035
{
	public _202D(string P_0)
		: base(P_0)
	{
		_1680().Wait();
	}

	private async Task _1680()
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS DeviceProxySettings (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    DeviceID TEXT NOT NULL UNIQUE,\r\n                    ProxyType TEXT,\r\n                    ProxyHost TEXT,\r\n                    ProxyPort INTEGER,\r\n                    ProxyUser TEXT,\r\n                    ProxyPass TEXT,\r\n                    Enabled INTEGER DEFAULT 0,\r\n                    IsSock5 INTEGER DEFAULT 0\r\n                );\r\n            ";
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public new async Task<DeviceProxy?> _2001(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT * FROM DeviceProxySettings WHERE DeviceID=@DeviceID LIMIT 1";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		if (!(await sqliteDataReader.ReadAsync()))
		{
			return null;
		}
		return new DeviceProxy
		{
			ProxyType = (sqliteDataReader["ProxyType"].ToString() ?? "Direct"),
			IP = sqliteDataReader["ProxyHost"].ToString(),
			Port = sqliteDataReader["ProxyPort"].ToString(),
			UserID = sqliteDataReader["ProxyUser"].ToString(),
			UserPass = sqliteDataReader["ProxyPass"].ToString(),
			Enabled = Convert.ToBoolean(sqliteDataReader["Enabled"]),
			_Sock5 = Convert.ToBoolean(sqliteDataReader["IsSock5"])
		};
	}

	public new async Task _00A0(string P_0, DeviceProxy P_1)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT INTO DeviceProxySettings(DeviceID, ProxyType, ProxyHost, ProxyPort, ProxyUser, ProxyPass, Enabled, IsSock5)\r\n                VALUES(@DeviceID,@ProxyType,@ProxyHost,@ProxyPort,@ProxyUser,@ProxyPass,@Enabled,@IsSock5)\r\n                ON CONFLICT(DeviceID) DO UPDATE SET\r\n                    ProxyType=@ProxyType, ProxyHost=@ProxyHost, ProxyPort=@ProxyPort,\r\n                    ProxyUser=@ProxyUser, ProxyPass=@ProxyPass, Enabled=@Enabled, IsSock5=@IsSock5;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		sqliteCommand.Parameters.AddWithValue("@ProxyType", P_1.ProxyType);
		sqliteCommand.Parameters.AddWithValue("@ProxyHost", P_1.IP);
		sqliteCommand.Parameters.AddWithValue("@ProxyPort", P_1.Port);
		sqliteCommand.Parameters.AddWithValue("@ProxyUser", ((object)P_1.UserID) ?? ((object)DBNull.Value));
		sqliteCommand.Parameters.AddWithValue("@ProxyPass", ((object)P_1.UserPass) ?? ((object)DBNull.Value));
		sqliteCommand.Parameters.AddWithValue("@Enabled", P_1.Enabled);
		sqliteCommand.Parameters.AddWithValue("@IsSock5", P_1._Sock5);
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public async Task _2002(string P_0)
	{
		using SqliteConnection sqliteConnection = _2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "DELETE FROM DeviceProxySettings WHERE DeviceID=@DeviceID;";
		sqliteCommand.Parameters.AddWithValue("@DeviceID", P_0);
		await sqliteCommand.ExecuteNonQueryAsync();
	}
}
