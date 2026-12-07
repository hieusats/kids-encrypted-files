// Original obfuscated symbol: _00A0._2050 (Obfuscar string literals restored inline)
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

namespace _00A0;

public class _2050 : IDisposable
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<BackupData, bool> _00A0;

		internal bool _00A0(BackupData P_0)
		{
			return !string.IsNullOrEmpty(P_0.filename);
		}
	}

	private readonly string m__00A0;

	private readonly SqliteConnection m__00A0;

	private bool m__00A0;

	public _2050(string P_0)
	{
		this.m__00A0 = P_0;
		SqliteConnectionStringBuilder sqliteConnectionStringBuilder = new SqliteConnectionStringBuilder(P_0)
		{
			Pooling = true,
			Cache = SqliteCacheMode.Shared,
			Mode = SqliteOpenMode.ReadWriteCreate
		};
		this.m__00A0 = sqliteConnectionStringBuilder.ToString();
		this.m__00A0 = _00A0();
		_1680().Wait();
	}

	private SqliteConnection _00A0()
	{
		SqliteConnection sqliteConnection = new SqliteConnection(this.m__00A0);
		sqliteConnection.Open();
		using SqliteCommand sqliteCommand = sqliteConnection.CreateCommand();
		sqliteCommand.CommandText = "\r\n                PRAGMA journal_mode = WAL;\r\n                PRAGMA synchronous = NORMAL;\r\n                PRAGMA cache_size = -10000; -- 10MB cache\r\n                PRAGMA temp_store = MEMORY;\r\n                PRAGMA mmap_size = 268435456; -- 256MB mmap\r\n            ";
		sqliteCommand.ExecuteNonQuery();
		return sqliteConnection;
	}

	private async Task _1680()
	{
		await this.m__00A0.ExecuteAsync("\r\n                CREATE TABLE IF NOT EXISTS LOCALRRS (\r\n                    Id INTEGER PRIMARY KEY AUTOINCREMENT,\r\n                    iOSType INTEGER DEFAULT 0,\r\n                    FileName TEXT NOT NULL UNIQUE,\r\n                    FileSize TEXT,\r\n                    FolderPath TEXT,\r\n                    AppID TEXT,\r\n                    Comment TEXT,\r\n                    TimeCreate TEXT,\r\n                    TimeMod TEXT,\r\n                    Runtime INTEGER DEFAULT 0,\r\n                    Country TEXT,\r\n                    UseBy TEXT DEFAULT '',\r\n                \r\n                    -- Generated columns for faster queries\r\n                    TimeCreateDate TEXT GENERATED ALWAYS AS (SUBSTR(TimeCreate, 1, 10)) STORED,\r\n                    FileNameLower TEXT GENERATED ALWAYS AS (LOWER(FileName)) STORED,\r\n                    AppIDLower TEXT GENERATED ALWAYS AS (LOWER(AppID)) STORED\r\n                );\r\n\r\n                -- Create indexes\r\n                CREATE INDEX IF NOT EXISTS idx_filename ON LOCALRRS(FileName);\r\n                CREATE INDEX IF NOT EXISTS idx_appid ON LOCALRRS(AppID);\r\n                CREATE INDEX IF NOT EXISTS idx_timecreate_date ON LOCALRRS(TimeCreateDate);\r\n                CREATE INDEX IF NOT EXISTS idx_useby ON LOCALRRS(UseBy);\r\n                CREATE INDEX IF NOT EXISTS idx_iostype ON LOCALRRS(iOSType);\r\n                CREATE INDEX IF NOT EXISTS idx_filename_lower ON LOCALRRS(FileNameLower);\r\n                CREATE INDEX IF NOT EXISTS idx_appid_lower ON LOCALRRS(AppIDLower);\r\n                CREATE INDEX IF NOT EXISTS idx_created_at ON LOCALRRS(TimeCreate);\r\n                CREATE INDEX IF NOT EXISTS idx_type_useby ON LOCALRRS(iOSType, UseBy);\r\n            ");
	}

	public async Task<int> _00A0(List<BackupData> P_0)
	{
		if (P_0 == null || P_0.Count == 0)
		{
			return 0;
		}
		List<BackupData> list = P_0.Where((BackupData backupData) => !string.IsNullOrEmpty(backupData.filename)).ToList();
		if (list.Count == 0)
		{
			return 0;
		}
		return await this.m__00A0.ExecuteAsync("\r\n                INSERT INTO LOCALRRS (\r\n                    iOSType, FileName, FileSize, FolderPath, AppID, Comment,\r\n                    TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                )\r\n                VALUES (\r\n                    @iOSType, @filename, @filesize, @folderpath, @appID, @comment,\r\n                    @timecreate, @timemod, @runtime, @country, @UseBy\r\n                )\r\n                ON CONFLICT(FileName) DO UPDATE SET\r\n                    FileSize = excluded.FileSize,\r\n                    FolderPath = excluded.FolderPath,\r\n                    AppID = excluded.AppID,\r\n                    Comment = excluded.Comment,\r\n                    TimeCreate = excluded.TimeCreate,\r\n                    TimeMod = excluded.TimeMod,\r\n                    Runtime = excluded.Runtime,\r\n                    Country = excluded.Country,\r\n                    UseBy = excluded.UseBy;\r\n            ", list);
	}

	public async Task<bool> _00A0(BackupData P_0)
	{
		if (string.IsNullOrEmpty(P_0.filename))
		{
			return false;
		}
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("iOSType", P_0.iOSType ? 1 : 0);
		dynamicParameters.Add("FileName", P_0.filename);
		dynamicParameters.Add("FileSize", P_0.filesize ?? "");
		dynamicParameters.Add("FolderPath", P_0.folderpath ?? "");
		dynamicParameters.Add("AppID", P_0.appID ?? "");
		dynamicParameters.Add("Comment", P_0.comment ?? "");
		dynamicParameters.Add("TimeCreate", P_0.timecreate.ToString("yyyy-MM-dd HH:mm:ss"));
		dynamicParameters.Add("TimeMod", P_0.timemod.ToString("yyyy-MM-dd HH:mm:ss"));
		dynamicParameters.Add("Runtime", P_0.runtime);
		dynamicParameters.Add("Country", P_0.country ?? "");
		dynamicParameters.Add("UseBy", P_0.UseBy ?? "");
		int? num = await this.m__00A0.ExecuteScalarAsync<int?>("\r\n                INSERT INTO LOCALRRS (\r\n                    iOSType, FileName, FileSize, FolderPath, AppID, Comment,\r\n                    TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                )\r\n                VALUES (\r\n                    @iOSType, @FileName, @FileSize, @FolderPath, @AppID, @Comment,\r\n                    @TimeCreate, @TimeMod, @Runtime, @Country, @UseBy\r\n                )\r\n                ON CONFLICT(FileName) DO UPDATE SET\r\n                    FileSize = excluded.FileSize,\r\n                    FolderPath = excluded.FolderPath,\r\n                    AppID = excluded.AppID,\r\n                    Comment = excluded.Comment,\r\n                    TimeCreate = excluded.TimeCreate,\r\n                    TimeMod = excluded.TimeMod,\r\n                    Runtime = excluded.Runtime,\r\n                    Country = excluded.Country,\r\n                    UseBy = excluded.UseBy\r\n                RETURNING Id;\r\n            ", dynamicParameters);
		return num.HasValue && num.Value > 0;
	}

	public async Task<List<BackupData>> _00A0(string P_0 = "TimeCreate", bool P_1 = true, int P_2 = 1, int P_3 = 100)
	{
		string value = (new string[7]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime",
			"iOSType",
			"FileSize"
		}.Contains(P_0) ? P_0 : "TimeCreate");
		string value2 = (P_1 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(277, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                LIMIT @PageSize OFFSET @Offset;\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("PageSize", P_3);
		dynamicParameters.Add("Offset", (P_2 - 1) * P_3);
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _2000()
	{
		return (await this.m__00A0.QueryAsync<BackupData>("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                ORDER BY TimeCreate DESC;\r\n            ")).AsList();
	}

	public async Task<List<BackupData>> _00A0(bool P_0, string P_1 = "TimeCreate", bool P_2 = true, int P_3 = 1000)
	{
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_1) ? P_1 : "TimeCreate");
		string value2 = (P_2 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(301, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE iOSType = @iOSType\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                LIMIT @Limit;\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("iOSType", P_0 ? 1 : 0);
		dynamicParameters.Add("Limit", P_3);
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(int P_0 = 1000)
	{
		return await _00A0(true, "TimeCreate", true, P_0);
	}

	public async Task<List<BackupData>> _1680(int P_0 = 1000)
	{
		return await _00A0(false, "TimeCreate", true, P_0);
	}

	public async Task<List<BackupData>> _00A0(string P_0, string P_1 = "TimeCreate", bool P_2 = true)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return new List<BackupData>();
		}
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_1) ? P_1 : "TimeCreate");
		string value2 = (P_2 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(270, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE UseBy = @DeviceId\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral(";\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("DeviceId", P_0);
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(string P_0 = null, bool? P_1 = null, int P_2 = 100)
	{
		StringBuilder stringBuilder = new StringBuilder("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE (UseBy = '' OR UseBy IS NULL)\r\n            ");
		DynamicParameters dynamicParameters = new DynamicParameters();
		if (P_1.HasValue)
		{
			stringBuilder.Append(" AND iOSType = @iOSType");
			dynamicParameters.Add("@iOSType", P_1.Value ? 1 : 0);
		}
		if (!string.IsNullOrEmpty(P_0))
		{
			stringBuilder.Append(" AND AppID LIKE @AppId");
			dynamicParameters.Add("@AppId", "%" + P_0 + "%");
		}
		stringBuilder.Append(" ORDER BY TimeCreate DESC LIMIT @Limit");
		dynamicParameters.Add("@Limit", P_2);
		return (await this.m__00A0.QueryAsync<BackupData>(stringBuilder.ToString(), dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(DateTime P_0, string P_1 = "TimeCreate", bool P_2 = true)
	{
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_1) ? P_1 : "TimeCreate");
		string value2 = (P_2 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(275, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE TimeCreateDate = @Date\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral(";\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("Date", P_0.ToString("yyyy-MM-dd"));
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(DateTime P_0, DateTime P_1, string P_2 = "TimeCreate", bool P_3 = true)
	{
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_2) ? P_2 : "TimeCreate");
		string value2 = (P_3 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(299, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE TimeCreateDate BETWEEN @StartDate AND @EndDate\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral(";\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("StartDate", P_0.ToString("yyyy-MM-dd"));
		dynamicParameters.Add("EndDate", P_1.ToString("yyyy-MM-dd"));
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _2001()
	{
		return await _00A0(DateTime.Today, "TimeCreate");
	}

	public async Task<List<BackupData>> _2000(int P_0 = 7)
	{
		string sql = "\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE TimeCreateDate >= date('now', @DaysOffset)\r\n                ORDER BY TimeCreate DESC;\r\n            ";
		DynamicParameters dynamicParameters = new DynamicParameters();
		string name = "DaysOffset";
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(6, 1);
		defaultInterpolatedStringHandler.AppendLiteral("-");
		defaultInterpolatedStringHandler.AppendFormatted(P_0);
		defaultInterpolatedStringHandler.AppendLiteral(" days");
		dynamicParameters.Add(name, defaultInterpolatedStringHandler.ToStringAndClear());
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(string P_0, bool P_1 = true, bool P_2 = true, string P_3 = "TimeCreate", bool P_4 = true, int P_5 = 1000)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return new List<BackupData>();
		}
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_3) ? P_3 : "TimeCreate");
		string value2 = (P_4 ? "DESC" : "ASC");
		StringBuilder stringBuilder = new StringBuilder("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE 1=1\r\n            ");
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("@SearchText", "%" + P_0 + "%");
		if (P_1 && P_2)
		{
			stringBuilder.Append(" AND (Comment LIKE @SearchText OR FileNameLower LIKE @SearchTextLower OR AppIDLower LIKE @SearchTextLower)");
			dynamicParameters.Add("@SearchTextLower", "%" + P_0.ToLower() + "%");
		}
		else if (P_1)
		{
			stringBuilder.Append(" AND (Comment LIKE @SearchText OR FileNameLower LIKE @SearchTextLower)");
			dynamicParameters.Add("@SearchTextLower", "%" + P_0.ToLower() + "%");
		}
		else if (P_2)
		{
			stringBuilder.Append(" AND (Comment LIKE @SearchText OR AppIDLower LIKE @SearchTextLower)");
			dynamicParameters.Add("@SearchTextLower", "%" + P_0.ToLower() + "%");
		}
		else
		{
			stringBuilder.Append(" AND Comment LIKE @SearchText");
		}
		StringBuilder stringBuilder2 = stringBuilder;
		StringBuilder.AppendInterpolatedStringHandler handler = new StringBuilder.AppendInterpolatedStringHandler(24, 2, stringBuilder2);
		handler.AppendLiteral(" ORDER BY ");
		handler.AppendFormatted(value);
		handler.AppendLiteral(" ");
		handler.AppendFormatted(value2);
		handler.AppendLiteral(" LIMIT @Limit");
		stringBuilder2.Append(ref handler);
		dynamicParameters.Add("@Limit", P_5);
		return (await this.m__00A0.QueryAsync<BackupData>(stringBuilder.ToString(), dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _1680(string P_0, string P_1 = "TimeCreate", bool P_2 = true)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return new List<BackupData>();
		}
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_1) ? P_1 : "TimeCreate");
		string value2 = (P_2 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(267, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE AppID = @AppId\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral(";\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("AppId", P_0);
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(string P_0, string P_1 = "TimeCreate", bool P_2 = true, int P_3 = 1000)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return new List<BackupData>();
		}
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_1) ? P_1 : "TimeCreate");
		string value2 = (P_2 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(305, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE AppIDLower LIKE @AppId\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                LIMIT @Limit;\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("AppId", "%" + P_0.ToLower() + "%");
		dynamicParameters.Add("Limit", P_3);
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<BackupData> _00A0(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return null;
		}
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("FileName", P_0);
		return await this.m__00A0.QueryFirstOrDefaultAsync<BackupData>("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE FileName = @FileName\r\n                LIMIT 1;\r\n            ", dynamicParameters);
	}

	public async Task<List<BackupData>> _1680(string P_0, string P_1 = "TimeCreate", bool P_2 = true, int P_3 = 1000)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return new List<BackupData>();
		}
		string value = (new string[5]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime"
		}.Contains(P_1) ? P_1 : "TimeCreate");
		string value2 = (P_2 ? "DESC" : "ASC");
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(311, 2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE FileNameLower LIKE @FileName\r\n                ORDER BY ");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(" ");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                LIMIT @Limit;\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("FileName", "%" + P_0.ToLower() + "%");
		dynamicParameters.Add("Limit", P_3);
		return (await this.m__00A0.QueryAsync<BackupData>(sql, dynamicParameters)).AsList();
	}

	public async Task<List<BackupData>> _00A0(bool? P_0 = null, string P_1 = null, string P_2 = null, string P_3 = null, string P_4 = null, DateTime? P_5 = null, DateTime? P_6 = null, int? P_7 = null, int? P_8 = null, string P_9 = "TimeCreate", bool P_10 = true, int P_11 = 1, int P_12 = 100)
	{
		StringBuilder stringBuilder = new StringBuilder("\r\n                SELECT Id, iOSType, FileName, FileSize, FolderPath, AppID, \r\n                       Comment, TimeCreate, TimeMod, Runtime, Country, UseBy\r\n                FROM LOCALRRS\r\n                WHERE 1=1\r\n            ");
		DynamicParameters dynamicParameters = new DynamicParameters();
		if (P_0.HasValue)
		{
			stringBuilder.Append(" AND iOSType = @iOSType");
			dynamicParameters.Add("@iOSType", P_0.Value ? 1 : 0);
		}
		if (!string.IsNullOrEmpty(P_1))
		{
			stringBuilder.Append(" AND AppIDLower LIKE @AppId");
			dynamicParameters.Add("@AppId", "%" + P_1.ToLower() + "%");
		}
		if (!string.IsNullOrEmpty(P_2))
		{
			stringBuilder.Append(" AND FileNameLower LIKE @FileName");
			dynamicParameters.Add("@FileName", "%" + P_2.ToLower() + "%");
		}
		if (!string.IsNullOrEmpty(P_3))
		{
			stringBuilder.Append(" AND Comment LIKE @Comment");
			dynamicParameters.Add("@Comment", "%" + P_3 + "%");
		}
		if (!string.IsNullOrEmpty(P_4))
		{
			stringBuilder.Append(" AND UseBy = @DeviceId");
			dynamicParameters.Add("@DeviceId", P_4);
		}
		if (P_5.HasValue)
		{
			stringBuilder.Append(" AND TimeCreateDate >= @StartDate");
			dynamicParameters.Add("@StartDate", P_5.Value.ToString("yyyy-MM-dd"));
		}
		if (P_6.HasValue)
		{
			stringBuilder.Append(" AND TimeCreateDate <= @EndDate");
			dynamicParameters.Add("@EndDate", P_6.Value.ToString("yyyy-MM-dd"));
		}
		if (P_7.HasValue)
		{
			stringBuilder.Append(" AND Runtime >= @MinRuntime");
			dynamicParameters.Add("@MinRuntime", P_7.Value);
		}
		if (P_8.HasValue)
		{
			stringBuilder.Append(" AND Runtime <= @MaxRuntime");
			dynamicParameters.Add("@MaxRuntime", P_8.Value);
		}
		string value = (new string[7]
		{
			"TimeCreate",
			"TimeMod",
			"FileName",
			"AppID",
			"Runtime",
			"iOSType",
			"FileSize"
		}.Contains(P_9) ? P_9 : "TimeCreate");
		string value2 = (P_10 ? "DESC" : "ASC");
		StringBuilder stringBuilder2 = stringBuilder;
		StringBuilder.AppendInterpolatedStringHandler handler = new StringBuilder.AppendInterpolatedStringHandler(11, 2, stringBuilder2);
		handler.AppendLiteral(" ORDER BY ");
		handler.AppendFormatted(value);
		handler.AppendLiteral(" ");
		handler.AppendFormatted(value2);
		stringBuilder2.Append(ref handler);
		stringBuilder.Append(" LIMIT @PageSize OFFSET @Offset");
		dynamicParameters.Add("@PageSize", P_12);
		dynamicParameters.Add("@Offset", (P_11 - 1) * P_12);
		return (await this.m__00A0.QueryAsync<BackupData>(stringBuilder.ToString(), dynamicParameters)).AsList();
	}

	public async Task<bool> _1680(string P_0)
	{
		if (string.IsNullOrEmpty(P_0))
		{
			return false;
		}
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("FileName", P_0);
		return await this.m__00A0.ExecuteAsync("DELETE FROM LOCALRRS WHERE FileName = @FileName", dynamicParameters) > 0;
	}

	public async Task<int> _2002()
	{
		return await this.m__00A0.ExecuteAsync("DELETE FROM LOCALRRS");
	}

	public async Task<int> _2003()
	{
		return await this.m__00A0.ExecuteAsync("DELETE FROM LOCALRRS WHERE iOSType = 1");
	}

	public async Task<int> _2004()
	{
		return await this.m__00A0.ExecuteAsync("DELETE FROM LOCALRRS WHERE iOSType = 0");
	}

	public async Task<int> _2000(string P_0)
	{
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("DeviceId", P_0);
		return await this.m__00A0.ExecuteAsync("DELETE FROM LOCALRRS WHERE UseBy = @DeviceId", dynamicParameters);
	}

	public async Task<bool> _00A0(string P_0, string P_1)
	{
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("FileName", P_0);
		dynamicParameters.Add("DeviceId", P_1 ?? "");
		return await this.m__00A0.ExecuteAsync("\r\n                UPDATE LOCALRRS \r\n                SET UseBy = @DeviceId\r\n                WHERE FileName = @FileName;\r\n            ", dynamicParameters) > 0;
	}

	public async Task<bool> _2001(string P_0)
	{
		DynamicParameters dynamicParameters = new DynamicParameters();
		dynamicParameters.Add("FileName", P_0);
		return await this.m__00A0.ExecuteAsync("\r\n                UPDATE LOCALRRS \r\n                SET UseBy = ''\r\n                WHERE FileName = @FileName;\r\n            ", dynamicParameters) > 0;
	}

	public async Task<int> _00A0(List<string> P_0, string P_1)
	{
		if (!P_0.Any())
		{
			return 0;
		}
		DynamicParameters dynamicParameters = new DynamicParameters();
		StringBuilder stringBuilder = new StringBuilder();
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler;
		for (int i = 0; i < P_0.Count; i++)
		{
			if (i > 0)
			{
				stringBuilder.Append(", ");
			}
			defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(9, 1);
			defaultInterpolatedStringHandler.AppendLiteral("@FileName");
			defaultInterpolatedStringHandler.AppendFormatted(i);
			string text = defaultInterpolatedStringHandler.ToStringAndClear();
			stringBuilder.Append(text);
			dynamicParameters.Add(text, P_0[i]);
		}
		dynamicParameters.Add("@DeviceId", P_1);
		dynamicParameters.Add("@TimeMod", DateTime.Now.ToString("yyyy-MM-dd HH:mm:ss"));
		defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(146, 1);
		defaultInterpolatedStringHandler.AppendLiteral("\r\n                UPDATE LOCALRRS \r\n                SET UseBy = @DeviceId, TimeMod = @TimeMod\r\n                WHERE FileName IN (");
		defaultInterpolatedStringHandler.AppendFormatted(stringBuilder);
		defaultInterpolatedStringHandler.AppendLiteral(");\r\n            ");
		string sql = defaultInterpolatedStringHandler.ToStringAndClear();
		return await this.m__00A0.ExecuteAsync(sql, dynamicParameters);
	}

	public async Task<int> _2005()
	{
		return await this.m__00A0.ExecuteScalarAsync<int>("SELECT COUNT(*) FROM LOCALRRS");
	}

	public async Task<(int iOS, int Android)> _2006()
	{
		return await this.m__00A0.QueryFirstOrDefaultAsync<(int, int)>("\r\n                SELECT \r\n                    SUM(CASE WHEN iOSType = 1 THEN 1 ELSE 0 END) as iOS,\r\n                    SUM(CASE WHEN iOSType = 0 THEN 1 ELSE 0 END) as Android\r\n                FROM LOCALRRS;\r\n            ");
	}

	public async Task<(int Available, int Used)> _2007()
	{
		return await this.m__00A0.QueryFirstOrDefaultAsync<(int, int)>("\r\n                SELECT \r\n                    SUM(CASE WHEN UseBy = '' OR UseBy IS NULL THEN 1 ELSE 0 END) as Available,\r\n                    SUM(CASE WHEN UseBy != '' AND UseBy IS NOT NULL THEN 1 ELSE 0 END) as Used\r\n                FROM LOCALRRS;\r\n            ");
	}

	public async Task<BackupStats> _2008()
	{
		return await this.m__00A0.QueryFirstOrDefaultAsync<BackupStats>("\r\n                SELECT \r\n                    COUNT(*) as Total,\r\n                    SUM(CASE WHEN iOSType = 1 THEN 1 ELSE 0 END) as iOS,\r\n                    SUM(CASE WHEN iOSType = 0 THEN 1 ELSE 0 END) as Android,\r\n                    SUM(CASE WHEN UseBy = '' OR UseBy IS NULL THEN 1 ELSE 0 END) as Available,\r\n                    SUM(CASE WHEN UseBy != '' AND UseBy IS NOT NULL THEN 1 ELSE 0 END) as Used,\r\n                    MIN(TimeCreate) as Oldest,\r\n                    MAX(TimeCreate) as Newest,\r\n                    AVG(Runtime) as AvgRuntime\r\n                FROM LOCALRRS;\r\n            ");
	}

	public async Task _2009()
	{
		await this.m__00A0.ExecuteAsync("VACUUM");
	}

	public async Task _200A()
	{
		await this.m__00A0.ExecuteAsync("REINDEX");
	}

	public async Task _200B()
	{
		await this.m__00A0.ExecuteAsync("\r\n                PRAGMA optimize;\r\n                PRAGMA analysis_limit = 400;\r\n                PRAGMA incremental_vacuum;\r\n            ");
	}

	public void Dispose()
	{
		if (!this.m__00A0)
		{
			this.m__00A0?.Close();
			this.m__00A0?.Dispose();
			this.m__00A0 = true;
			GC.SuppressFinalize(this);
		}
	}
}
