using System;
using System.IO;
using System.Text;
using System.Text.Encodings.Web;
using System.Text.Json;
using System.Text.Json.Serialization;
using System.Threading.Tasks;
using Kids_DeviceManager.MyUtilities;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Report to Telegram", Description = "Send account data to Telegram bot")]
public class TELEGRAM_REPORT_CMD : SystemFunctionCmd
{
	[CommandProperty("Chat ID", CommandPropertyType.Text, Description = "Telegram chat ID (e.g., 123456789)", IsRequired = true, DefaultValue = "")]
	public string ChatID { get; set; } = "";

	[CommandProperty("Chat Token", CommandPropertyType.Text, Description = "Telegram bot token (e.g., 123456:ABC-DEF...)", IsRequired = true, DefaultValue = "")]
	public string ChatToken { get; set; } = "";

	[CommandProperty("Report Account Var (Full JSON)", CommandPropertyType.CheckBox, Description = "Send full AccountVar as JSON", DefaultValue = true, VisibleIf = "UseCustomFields=false")]
	public bool ReportAccountVar { get; set; } = true;

	[CommandProperty("Custom Report Fields", CommandPropertyType.CheckBox, Description = "Select specific AccountVar fields to report", DefaultValue = false)]
	public bool UseCustomFields { get; set; }

	[CommandProperty("Field 1", CommandPropertyType.ComboBox, DefaultValue = "var_EMail", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field1 { get; set; } = "var_EMail";

	[CommandProperty("Field 2", CommandPropertyType.ComboBox, DefaultValue = "var_Password", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field2 { get; set; } = "var_Password";

	[CommandProperty("Field 3", CommandPropertyType.ComboBox, DefaultValue = "var_eID", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field3 { get; set; } = "var_eID";

	[CommandProperty("Field 4", CommandPropertyType.ComboBox, DefaultValue = "None", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field4 { get; set; } = "None";

	[CommandProperty("Field 5", CommandPropertyType.ComboBox, DefaultValue = "None", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field5 { get; set; } = "None";

	[CommandProperty("Field 6", CommandPropertyType.ComboBox, DefaultValue = "None", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field6 { get; set; } = "None";

	[CommandProperty("Field 7", CommandPropertyType.ComboBox, DefaultValue = "None", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field7 { get; set; } = "None";

	[CommandProperty("Field 8", CommandPropertyType.ComboBox, DefaultValue = "None", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field8 { get; set; } = "None";

	[CommandProperty("Field 9", CommandPropertyType.ComboBox, DefaultValue = "None", VisibleIf = "UseCustomFields=true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	})]
	public string Field9 { get; set; } = "None";

	[CommandProperty("Report Title", CommandPropertyType.CheckBox, Description = "Send title: HH:mm:ss dd/MM/yyyy - email", DefaultValue = true)]
	public bool ReportTitle { get; set; } = true;

	[CommandProperty("Report Extra", CommandPropertyType.CheckBox, Description = "Send extra info (customize later)", DefaultValue = false)]
	public bool ReportExtra { get; set; }

	[CommandProperty("Extra Content", CommandPropertyType.MultiLineText, Description = "Extra content to send", DefaultValue = "", VisibleIf = "ReportExtra=true")]
	public string ExtraContent { get; set; } = "";

	[CommandProperty("Timeout (s)", CommandPropertyType.Number, Description = "HTTP request timeout in seconds", DefaultValue = 10, MinValue = 5, MaxValue = 60)]
	public int Timeout { get; set; } = 10;

	[CommandProperty("Max Retries", CommandPropertyType.Number, Description = "Max retry attempts on failure", DefaultValue = 2, MinValue = 0, MaxValue = 5)]
	public int MaxRetries { get; set; } = 2;

	[CommandProperty("Retry Delay (s)", CommandPropertyType.Number, Description = "Delay between retries in seconds", DefaultValue = 2, MinValue = 1, MaxValue = 30)]
	public int RetryDelay { get; set; } = 2;

	[CommandProperty("Parse Mode", CommandPropertyType.ComboBox, Description = "Telegram parse mode", DefaultValue = "None", Options = new string[] { "None", "Markdown", "MarkdownV2", "HTML" })]
	public string ParseMode { get; set; } = "None";

	[CommandProperty("Save to Log", CommandPropertyType.CheckBox, Description = "Save message to txt file in runtime directory", DefaultValue = false)]
	public bool SaveToLog { get; set; }

	[CommandProperty("Log Directory", CommandPropertyType.FolderPicker, Description = "Directory to save log files", DefaultValue = "", VisibleIf = "SaveToLog=true")]
	public string LogDirectory { get; set; } = "";

	public override string FuncDescribe
	{
		get
		{
			return "Report to Telegram";
		}
		set
		{
		}
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		try
		{
			if (context == null)
			{
				return false;
			}
			if (string.IsNullOrEmpty(ChatID))
			{
				context.LogMessage("[TELEGRAM] Chat ID is empty!");
				return false;
			}
			if (string.IsNullOrEmpty(ChatToken))
			{
				context.LogMessage("[TELEGRAM] Chat Token is empty!");
				return false;
			}
			string text = BuildMessage(context);
			if (string.IsNullOrEmpty(text))
			{
				context.LogMessage("[TELEGRAM] Message is empty, nothing to send");
				return false;
			}
			context.LogMessage($"[TELEGRAM] Preparing message ({text.Length} chars)");
			string logDirectory = (SaveToLog ? ResolveLogDirectory() : string.Empty);
			TelegramReportPool.Enqueue(new TelegramReportPool.TelegramMessage
			{
				ChatID = ChatID,
				ChatToken = ChatToken,
				Text = text,
				ParseMode = ParseMode,
				SaveToLog = SaveToLog,
				LogDirectory = logDirectory
			});
			TelegramReportPool.TelegramPoolStats stats = TelegramReportPool.GetStats();
			context.LogMessage($"[TELEGRAM] Queued (pending: {stats.Pending}, sent: {stats.Sent}, bots: {stats.BotCount})");
			return true;
		}
		catch (Exception)
		{
			return false;
		}
	}

	private string ResolveLogDirectory()
	{
		if (string.IsNullOrEmpty(LogDirectory) || !Path.IsPathRooted(LogDirectory))
		{
			return Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "TelegramLogs");
		}
		return LogDirectory;
	}

	private string BuildMessage(BackgroundScriptExecutionContext context)
	{
		StringBuilder stringBuilder = new StringBuilder();
		if (ReportTitle)
		{
			string value = DateTime.Now.ToString("HH:mm:ss dd/MM/yyyy");
			string value2 = context.Device?.Address ?? context.Device?.CurrentAccountSet?.var_eID ?? "unknown";
			StringBuilder stringBuilder2 = stringBuilder;
			StringBuilder.AppendInterpolatedStringHandler handler = new StringBuilder.AppendInterpolatedStringHandler(3, 2, stringBuilder2);
			handler.AppendFormatted(value);
			handler.AppendLiteral(" - ");
			handler.AppendFormatted(value2);
			stringBuilder2.AppendLine(ref handler);
			stringBuilder.AppendLine();
		}
		_203E _203E = context.Device?.CurrentAccountSet;
		if (_203E != null)
		{
			if (UseCustomFields)
			{
				string value3 = BuildCustomFieldsReport(_203E);
				if (!string.IsNullOrEmpty(value3))
				{
					stringBuilder.AppendLine(value3);
				}
			}
			else if (ReportAccountVar)
			{
				string value4 = SerializeAccountVar(_203E);
				stringBuilder.AppendLine(value4);
			}
		}
		else
		{
			stringBuilder.AppendLine("[No account data]");
		}
		if (ReportExtra && !string.IsNullOrEmpty(ExtraContent))
		{
			stringBuilder.AppendLine();
			stringBuilder.AppendLine(ExtraContent);
		}
		return stringBuilder.ToString().TrimEnd();
	}

	private string BuildCustomFieldsReport(_203E account)
	{
		StringBuilder sb = new StringBuilder();
		if (Field1 != "None")
		{
			AppendField(Field1, AccountVarHeaders.GetFromAccountVar(account, Field1));
		}
		if (Field2 != "None")
		{
			AppendField(Field2, AccountVarHeaders.GetFromAccountVar(account, Field2));
		}
		if (Field3 != "None")
		{
			AppendField(Field3, AccountVarHeaders.GetFromAccountVar(account, Field3));
		}
		if (Field4 != "None")
		{
			AppendField(Field4, AccountVarHeaders.GetFromAccountVar(account, Field4));
		}
		if (Field5 != "None")
		{
			AppendField(Field5, AccountVarHeaders.GetFromAccountVar(account, Field5));
		}
		if (Field6 != "None")
		{
			AppendField(Field6, AccountVarHeaders.GetFromAccountVar(account, Field6));
		}
		if (Field7 != "None")
		{
			AppendField(Field7, AccountVarHeaders.GetFromAccountVar(account, Field7));
		}
		if (Field8 != "None")
		{
			AppendField(Field8, AccountVarHeaders.GetFromAccountVar(account, Field8));
		}
		if (Field9 != "None")
		{
			AppendField(Field9, AccountVarHeaders.GetFromAccountVar(account, Field9));
		}
		return sb.ToString().TrimEnd();
		void AppendField(string fieldName, string value)
		{
			if (fieldName != "None" && !string.IsNullOrEmpty(value))
			{
				string value2 = fieldName.Replace("var_", "");
				StringBuilder stringBuilder = sb;
				StringBuilder.AppendInterpolatedStringHandler handler = new StringBuilder.AppendInterpolatedStringHandler(2, 2, stringBuilder);
				handler.AppendFormatted(value2);
				handler.AppendLiteral(": ");
				handler.AppendFormatted(value);
				stringBuilder.AppendLine(ref handler);
			}
		}
	}

	private static string SerializeAccountVar(_203E account)
	{
		try
		{
			JsonSerializerOptions options = new JsonSerializerOptions
			{
				WriteIndented = true,
				DefaultIgnoreCondition = JsonIgnoreCondition.WhenWritingNull,
				Encoder = JavaScriptEncoder.UnsafeRelaxedJsonEscaping
			};
			return JsonSerializer.Serialize(new TelegramReportPool.TelegramAccountData
			{
				Email = account.var_EMail,
				Username = account.var_eID,
				Password = account.var_Password,
				RecoveryMail = account.var_EMailRecovery,
				TwoFA = account.var_2FA,
				Cookies = account.var_Cookies,
				Notes = account.var_Notes,
				Details = account.var_Details,
				Status = account.var_Status,
				SuccessAt = (account.var_SuccessAt?.ToString("yyyy-MM-dd HH:mm:ss") ?? ""),
				ShouldBackupRRS = account.var_ShouldBkRRS
			}, options);
		}
		catch (Exception)
		{
			return "{}";
		}
	}

	public override CommonScriptCmd? GetInnerCommand()
	{
		return null;
	}

	public override string? GetExpectedResult()
	{
		return null;
	}

	public override SystemFunctionCmd Clone()
	{
		return new TELEGRAM_REPORT_CMD
		{
			Name = base.Name,
			Description = base.Description,
			ChatID = ChatID,
			ChatToken = ChatToken,
			ReportAccountVar = ReportAccountVar,
			UseCustomFields = UseCustomFields,
			Field1 = Field1,
			Field2 = Field2,
			Field3 = Field3,
			Field4 = Field4,
			Field5 = Field5,
			Field6 = Field6,
			Field7 = Field7,
			Field8 = Field8,
			Field9 = Field9,
			ReportTitle = ReportTitle,
			ReportExtra = ReportExtra,
			ExtraContent = ExtraContent,
			Timeout = Timeout,
			MaxRetries = MaxRetries,
			RetryDelay = RetryDelay,
			ParseMode = ParseMode,
			SaveToLog = SaveToLog,
			LogDirectory = LogDirectory
		};
	}
}
