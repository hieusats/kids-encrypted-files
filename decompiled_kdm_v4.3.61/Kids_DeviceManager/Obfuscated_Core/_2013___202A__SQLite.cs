// Original obfuscated symbol: _2013._202A (Obfuscar string literals restored inline)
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

public class _202A : global::_2001._2035
{
	public _202A(string P_0)
		: base(P_0)
	{
		_1680().Wait();
	}

	private async Task _1680()
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                CREATE TABLE IF NOT EXISTS IpInfoTable (\r\n                    Ip TEXT PRIMARY KEY,\r\n                    CountryCode TEXT,\r\n                    JsonData TEXT NOT NULL\r\n                );\r\n\r\n                CREATE INDEX IF NOT EXISTS idx_ipinfo_countrycode ON IpInfoTable (CountryCode);\r\n            ";
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public new async Task<IPDataJson.IpInfo?> _2001(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT JsonData FROM IpInfoTable WHERE Ip = @IpAddress";
		sqliteCommand.Parameters.AddWithValue("@IpAddress", P_0);
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		if (await sqliteDataReader.ReadAsync())
		{
			string value = sqliteDataReader["JsonData"].ToString();
			if (!string.IsNullOrEmpty(value))
			{
				return JsonConvert.DeserializeObject<IPDataJson.IpInfo>(value);
			}
		}
		return null;
	}

	public async Task<IPDataJson.IpInfo?> _2002(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT JsonData FROM IpInfoTable WHERE CountryCode = @countryCode";
		sqliteCommand.Parameters.AddWithValue("@countryCode", P_0);
		List<IPDataJson.IpInfo> list = new List<IPDataJson.IpInfo>();
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		while (await sqliteDataReader.ReadAsync())
		{
			string value = sqliteDataReader["JsonData"].ToString();
			if (!string.IsNullOrEmpty(value))
			{
				IPDataJson.IpInfo ipInfo = JsonConvert.DeserializeObject<IPDataJson.IpInfo>(value);
				if (ipInfo != null)
				{
					list.Add(ipInfo);
				}
			}
		}
		if (list.Count == 0)
		{
			return null;
		}
		Random random = new Random();
		return list[random.Next(list.Count)];
	}

	public async Task<List<IPDataJson.IpInfo>> _2003(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT JsonData FROM IpInfoTable WHERE CountryCode = @CountryCode";
		sqliteCommand.Parameters.AddWithValue("@CountryCode", P_0);
		List<IPDataJson.IpInfo> list = new List<IPDataJson.IpInfo>();
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		while (await sqliteDataReader.ReadAsync())
		{
			string value = sqliteDataReader["JsonData"].ToString();
			if (!string.IsNullOrEmpty(value))
			{
				IPDataJson.IpInfo ipInfo = JsonConvert.DeserializeObject<IPDataJson.IpInfo>(value);
				if (ipInfo != null)
				{
					list.Add(ipInfo);
				}
			}
		}
		return list;
	}

	public new async Task _00A0(IPDataJson.IpInfo P_0)
	{
		if (string.IsNullOrEmpty(P_0.Ip))
		{
			throw new ArgumentException("IP address cannot be null or empty");
		}
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                INSERT INTO IpInfoTable(Ip, CountryCode, JsonData) \r\n                VALUES (@Ip, @CountryCode, @JsonData)\r\n                ON CONFLICT(Ip) DO UPDATE SET \r\n                    CountryCode = @CountryCode, \r\n                    JsonData = @JsonData;\r\n            ";
		sqliteCommand.Parameters.AddWithValue("@Ip", P_0.Ip);
		sqliteCommand.Parameters.AddWithValue("@CountryCode", P_0.CountryCode ?? string.Empty);
		sqliteCommand.Parameters.AddWithValue("@JsonData", JsonConvert.SerializeObject(P_0));
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public async Task _2004(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "DELETE FROM IpInfoTable WHERE Ip = @IpAddress";
		sqliteCommand.Parameters.AddWithValue("@IpAddress", P_0);
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public async Task _2005(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "DELETE FROM IpInfoTable WHERE CountryCode = @CountryCode";
		sqliteCommand.Parameters.AddWithValue("@CountryCode", P_0);
		await sqliteCommand.ExecuteNonQueryAsync();
	}

	public new async Task<List<string>> _2000()
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT Ip FROM IpInfoTable";
		List<string> list = new List<string>();
		using SqliteDataReader sqliteDataReader = await sqliteCommand.ExecuteReaderAsync();
		while (await sqliteDataReader.ReadAsync())
		{
			string text = sqliteDataReader["Ip"].ToString();
			if (!string.IsNullOrEmpty(text))
			{
				list.Add(text);
			}
		}
		return list;
	}

	public async Task<bool> _2006(string P_0)
	{
		using SqliteConnection sqliteConnection = base._2000();
		await sqliteConnection.OpenAsync();
		SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "SELECT 1 FROM IpInfoTable WHERE Ip = @IpAddress LIMIT 1";
		sqliteCommand.Parameters.AddWithValue("@IpAddress", P_0);
		return await sqliteCommand.ExecuteScalarAsync() != null;
	}
}
