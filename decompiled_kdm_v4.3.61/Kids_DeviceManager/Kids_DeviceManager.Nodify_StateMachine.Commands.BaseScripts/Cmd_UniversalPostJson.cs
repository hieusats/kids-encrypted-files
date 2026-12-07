using System;
using System.Net.Http;
using System.Text;
using System.Text.Json;
using System.Text.RegularExpressions;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Universal POST JSON")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_UniversalPostJson : CommonScriptCmd
{
	private string _cmdDescribe = "Universal POST JSON";

	private static readonly HttpClient _httpClient = new HttpClient
	{
		Timeout = TimeSpan.FromSeconds(30.0)
	};

	[CommandProperty("URL", CommandPropertyType.Text, IsRequired = true, Description = "API Endpoint (VD: https://api.example.com/v1/create)")]
	public string Url { get; set; } = string.Empty;

	[CommandProperty("API Key", CommandPropertyType.Text, IsRequired = false, Description = "API Key (Sẽ gửi kèm trong Header Authorization)")]
	public string ApiKey { get; set; } = string.Empty;

	[CommandProperty("API Key Prefix", CommandPropertyType.ComboBox, DefaultValue = "Bearer", Description = "Tiền tố của API Key (VD: Bearer, Basic, hoặc None)", Options = new string[] { "Bearer", "Basic", "None" })]
	public string ApiKeyPrefix { get; set; } = "Bearer";

	[CommandProperty("JSON Body Template", CommandPropertyType.MultiLineText, IsRequired = true, Description = "Nhập JSON mẫu. Hỗ trợ biến {var_...} và {date_now}", DefaultValue = "{\n  \"data\": {\n    \"create_time\": \"{date_now}\",\n    \"service\": \"tiktok\",\n    \"email\": \"{var_EMail}\",\n    \"password\": \"{var_Password}\"\n  }\n}")]
	public string JsonBodyTemplate { get; set; } = "{\n  \"data\": {\n    \"create_time\": \"{date_now}\",\n    \"service\": \"tiktok\",\n    \"email\": \"{var_EMail}\",\n    \"password\": \"{var_Password}\"\n  }\n}";

	[CommandProperty("Watting Response", CommandPropertyType.CheckBox, Description = "Watting Response", DefaultValue = false)]
	public bool WattingResponse { get; set; }

	[CommandProperty("Response JSON Path", CommandPropertyType.Text, IsRequired = false, Description = "Bóc tách dữ liệu trả về (VD: data.token). Để trống nếu không cần.", DefaultValue = "", VisibleIf = "WattingResponse = true")]
	public string ResponseJsonPath { get; set; } = string.Empty;

	[CommandProperty("Target Account Var", CommandPropertyType.ComboBox, DefaultValue = "var_Notes", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details", "var_Comments"
	}, VisibleIf = "WattingResponse = true")]
	public string TargetVar { get; set; } = "var_Notes";

	public override string ResponseKey { get; set; } = "api_result";

	public override string CmdDescribe
	{
		get
		{
			return _cmdDescribe;
		}
		set
		{
			_cmdDescribe = value;
		}
	}

	public override async Task<string> ExecuteAsync(_2006._2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null)
	{
		_ = 2;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (string.IsNullOrEmpty(Url))
			{
				progress?.Report("[ERROR] URL is empty!");
				return "false";
			}
			if (deviceRunner.CurrentAccountSet == null)
			{
				deviceRunner.CurrentAccountSet = new _203E();
			}
			_203E account = deviceRunner.CurrentAccountSet;
			string text = ReplaceVariables(JsonBodyTemplate, account);
			try
			{
				using (JsonDocument.Parse(text))
				{
				}
			}
			catch (JsonException ex)
			{
				progress?.Report("[ERROR] JSON Template is invalid after replacing variables: " + ex.Message);
				return "false";
			}
			progress?.Report("[INFO] POST to: " + Url);
			HttpRequestMessage httpRequestMessage = new HttpRequestMessage(HttpMethod.Post, Url);
			if (!string.IsNullOrEmpty(ApiKey))
			{
				string text2 = ((ApiKeyPrefix == "None") ? "" : (ApiKeyPrefix + " "));
				httpRequestMessage.Headers.Add("Authorization", (text2 + ApiKey).Trim());
			}
			httpRequestMessage.Content = new StringContent(text, Encoding.UTF8, "application/json");
			HttpResponseMessage response = await _httpClient.SendAsync(httpRequestMessage, ctsToken);
			string text3 = await response.Content.ReadAsStringAsync(ctsToken);
			if (!response.IsSuccessStatusCode)
			{
				progress?.Report($"[ERROR] HTTP {response.StatusCode}: {text3}");
				return "false";
			}
			progress?.Report($"[SUCCESS] API responded {response.StatusCode}.");
			if (!string.IsNullOrEmpty(ResponseJsonPath) && TargetVar != "None")
			{
				try
				{
					using JsonDocument jsonDocument = JsonDocument.Parse(text3);
					if (AccountVarHeaders.GetValueFromJsonPath(jsonDocument.RootElement, ResponseJsonPath, out string result))
					{
						AccountVarHeaders.AssignToAccountVar(account, TargetVar, result);
						progress?.Report($"[SUCCESS] Mapped {ResponseJsonPath} -> {TargetVar} ({result})");
					}
					else
					{
						progress?.Report("[WARNING] Response JSON Path '" + ResponseJsonPath + "' not found.");
					}
				}
				catch (JsonException)
				{
					progress?.Report("[WARNING] API Response is not valid JSON, skip mapping.");
				}
			}
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[WARNING] API Request was cancelled.");
			return "false";
		}
		catch (Exception ex4)
		{
			progress?.Report("[ERROR] " + ex4.Message);
			return "false";
		}
	}

	private string ReplaceVariables(string input, _203E account)
	{
		if (string.IsNullOrEmpty(input))
		{
			return input;
		}
		input = input.Replace("{date_now}", DateTime.Now.ToString("yyyy-MM-dd HH:mm:ss"));
		input = input.Replace("{utc_now}", DateTime.UtcNow.ToString("yyyy-MM-dd HH:mm:ss"));
		return Regex.Replace(input, "\\{([a-zA-Z0-9_]+)\\}", delegate(Match match)
		{
			string value = match.Groups[1].Value;
			return AccountVarHeaders.GetFromAccountVar(account, value) ?? "";
		});
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_UniversalPostJson
		{
			Url = Url,
			ApiKey = ApiKey,
			ApiKeyPrefix = ApiKeyPrefix,
			JsonBodyTemplate = JsonBodyTemplate,
			ResponseJsonPath = ResponseJsonPath,
			TargetVar = TargetVar,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
