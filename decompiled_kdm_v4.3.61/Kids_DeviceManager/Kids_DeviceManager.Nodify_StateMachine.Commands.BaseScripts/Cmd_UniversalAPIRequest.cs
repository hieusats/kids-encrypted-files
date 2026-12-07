using System;
using System.Collections.Generic;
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

[CommandTitle("Universal API Request")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_UniversalAPIRequest : CommonScriptCmd
{
	private string _cmdDescribe = "Universal API Request (Buy/Read)";

	private static readonly HttpClient _httpClient = new HttpClient
	{
		Timeout = TimeSpan.FromSeconds(30.0)
	};

	[CommandProperty("URL", CommandPropertyType.Text, IsRequired = true)]
	public string Url { get; set; } = string.Empty;

	[CommandProperty("Method", CommandPropertyType.ComboBox, DefaultValue = "GET", Options = new string[] { "GET", "POST" })]
	public string Method { get; set; } = "GET";

	[CommandProperty("Params (key=value per line)", CommandPropertyType.Text, Description = "Ví dụ:\ntoken=123\nservice=facebook", IsRequired = false)]
	public string Params { get; set; } = "token=123\nservice=facebook";

	[CommandProperty("Response Type", CommandPropertyType.ComboBox, DefaultValue = "JSON", Options = new string[] { "JSON", "Raw String" })]
	public string ResponseType { get; set; } = "JSON";

	[CommandProperty("Map 1: JSON Path", CommandPropertyType.Text, DefaultValue = "success", Description = "VD: success", VisibleIf = "ResponseType = JSON")]
	public string JsonPath1 { get; set; } = "success";

	[CommandProperty("Map 1: Target Var", CommandPropertyType.ComboBox, DefaultValue = "var_Notes", Options = new string[] { "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_Token" }, VisibleIf = "ResponseType = JSON")]
	public string TargetVar1 { get; set; } = "var_Notes";

	[CommandProperty("Map 2: JSON Path", CommandPropertyType.Text, DefaultValue = "data.email", Description = "VD: data.email", VisibleIf = "ResponseType = JSON")]
	public string JsonPath2 { get; set; } = "data.email";

	[CommandProperty("Map 2: Target Var", CommandPropertyType.ComboBox, DefaultValue = "var_EMail", Options = new string[] { "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_Token" }, VisibleIf = "ResponseType = JSON")]
	public string TargetVar2 { get; set; } = "var_EMail";

	[CommandProperty("Map 3: JSON Path", CommandPropertyType.Text, DefaultValue = "data.order_id", Description = "VD: data.order_id", VisibleIf = "ResponseType = JSON")]
	public string JsonPath3 { get; set; } = "data.order_id";

	[CommandProperty("Map 3: Target Var", CommandPropertyType.ComboBox, DefaultValue = "var_eID", Options = new string[] { "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_Token", "var_Status" }, VisibleIf = "ResponseType = JSON")]
	public string TargetVar3 { get; set; } = "var_eID";

	[CommandProperty("Raw Regex Trim", CommandPropertyType.Text, DefaultValue = "\\b\\d{6}\\b", Description = "Regex để bóc tách dữ liệu từ chuỗi thô. VD: \\b\\d{6}\\b", VisibleIf = "ResponseType = Raw String")]
	public string RawRegex { get; set; } = "\\b\\d{6}\\b";

	[CommandProperty("Raw Target Var", CommandPropertyType.ComboBox, DefaultValue = "var_2FA", Options = new string[] { "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_Token", "var_2FA" }, VisibleIf = "ResponseType = Raw String")]
	public string RawTargetVar { get; set; } = "var_2FA";

	[CommandProperty("Action Type", CommandPropertyType.ComboBox, DefaultValue = "Nothings", Options = new string[] { "Nothings", "Input", "OpenURL" })]
	public string ActionType { get; set; } = "Nothings";

	[CommandProperty("Paste ?", CommandPropertyType.CheckBox, DefaultValue = false, Description = "Input like Paste?", VisibleIf = "ActionType = Input")]
	public bool InputTextType { get; set; }

	[CommandProperty("From Target", CommandPropertyType.ComboBox, DefaultValue = "var_2FA", Options = new string[] { "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_Token", "var_2FA" }, VisibleIf = "ActionType != Nothings")]
	public string FromTargetVar { get; set; } = "var_2FA";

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
		_ = 4;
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
			_203E currentAccountSet = deviceRunner.CurrentAccountSet;
			string paramText = ReplaceVariables(Params, currentAccountSet);
			Dictionary<string, string> dictionary = ParseParams(paramText);
			string text = Url;
			HttpContent httpContent = null;
			if (Method.Equals("GET", StringComparison.OrdinalIgnoreCase))
			{
				string text2 = BuildQueryString(dictionary);
				if (!string.IsNullOrEmpty(text2))
				{
					text = text + (text.Contains('?') ? "&" : "?") + text2;
				}
			}
			else
			{
				Dictionary<string, object> dictionary2 = new Dictionary<string, object>();
				foreach (KeyValuePair<string, string> item in dictionary)
				{
					bool result2;
					if (long.TryParse(item.Value, out var result))
					{
						dictionary2[item.Key] = result;
					}
					else if (bool.TryParse(item.Value, out result2))
					{
						dictionary2[item.Key] = result2;
					}
					else
					{
						dictionary2[item.Key] = item.Value;
					}
				}
				httpContent = new StringContent(JsonSerializer.Serialize(dictionary2), Encoding.UTF8, "application/json");
			}
			progress?.Report("[INFO] Calling " + Method + ": " + text);
			HttpRequestMessage httpRequestMessage = new HttpRequestMessage(Method.Equals("POST") ? HttpMethod.Post : HttpMethod.Get, text);
			if (httpContent != null)
			{
				httpRequestMessage.Content = httpContent;
			}
			HttpResponseMessage response = await _httpClient.SendAsync(httpRequestMessage, ctsToken);
			string text3 = await response.Content.ReadAsStringAsync(ctsToken);
			if (!response.IsSuccessStatusCode)
			{
				progress?.Report($"[ERROR] HTTP {response.StatusCode}: {text3}");
				return "false";
			}
			if (ResponseType == "JSON")
			{
				using JsonDocument jsonDocument = JsonDocument.Parse(text3);
				JsonElement rootElement = jsonDocument.RootElement;
				if (!string.IsNullOrEmpty(JsonPath1) && AccountVarHeaders.GetValueFromJsonPath(rootElement, JsonPath1, out string result3))
				{
					AccountVarHeaders.AssignToAccountVar(deviceRunner.CurrentAccountSet, TargetVar1, result3);
				}
				if (!string.IsNullOrEmpty(JsonPath2) && AccountVarHeaders.GetValueFromJsonPath(rootElement, JsonPath2, out string result4))
				{
					AccountVarHeaders.AssignToAccountVar(deviceRunner.CurrentAccountSet, TargetVar2, result4);
				}
				if (!string.IsNullOrEmpty(JsonPath3) && AccountVarHeaders.GetValueFromJsonPath(rootElement, JsonPath3, out string result5))
				{
					AccountVarHeaders.AssignToAccountVar(deviceRunner.CurrentAccountSet, TargetVar3, result5);
				}
			}
			else if (ResponseType == "Raw String" && !string.IsNullOrEmpty(RawRegex))
			{
				Match match = Regex.Match(text3, RawRegex);
				if (match.Success)
				{
					AccountVarHeaders.AssignToAccountVar(deviceRunner.CurrentAccountSet, RawTargetVar, match.Value.Trim());
					progress?.Report("[SUCCESS] Raw Regex matched: " + match.Value.Trim());
				}
				else
				{
					progress?.Report("[WARNING] Raw Regex did not match any data.");
				}
			}
			if (ActionType != "Nothings")
			{
				string fromTargetVar = FromTargetVar;
				if (deviceRunner == null || string.IsNullOrEmpty(fromTargetVar))
				{
					return "false";
				}
				string fromAccountVar = AccountVarHeaders.GetFromAccountVar(deviceRunner.CurrentAccountSet, fromTargetVar);
				if (deviceRunner == null || string.IsNullOrEmpty(fromTargetVar))
				{
					return "false";
				}
				if (base.IOSFunctions == null)
				{
					base.IOSFunctions = new _202A();
				}
				if (ActionType == "Input")
				{
					progress?.Report("[ACTION] Input triggered (not implemented).");
					await base.IOSFunctions._00A0(deviceRunner, fromAccountVar, InputTextType, ctsToken);
				}
				else if (ActionType == "OpenURL")
				{
					progress?.Report("[ACTION] OpenURL triggered (not implemented).");
					await base.IOSFunctions._00A0(deviceRunner, fromAccountVar, "OpenUrl", ctsToken);
				}
			}
			progress?.Report("[SUCCESS] Universal API Request completed.");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[WARNING] API Request was cancelled.");
			return "false";
		}
		catch (Exception ex2)
		{
			progress?.Report("[ERROR] " + ex2.Message);
			return "false";
		}
	}

	private string ReplaceVariables(string input, _203E account)
	{
		if (string.IsNullOrEmpty(input) || account == null)
		{
			return input;
		}
		return Regex.Replace(input, "\\{([a-zA-Z0-9_]+)\\}", delegate(Match match)
		{
			string value = match.Groups[1].Value;
			return AccountVarHeaders.GetFromAccountVar(account, value) ?? match.Value;
		});
	}

	private Dictionary<string, string> ParseParams(string paramText)
	{
		Dictionary<string, string> dictionary = new Dictionary<string, string>();
		if (string.IsNullOrWhiteSpace(paramText))
		{
			return dictionary;
		}
		string[] array = paramText.Split(new char[2] { '\r', '\n' }, StringSplitOptions.RemoveEmptyEntries);
		for (int i = 0; i < array.Length; i++)
		{
			string[] array2 = array[i].Split('=', 2);
			if (array2.Length == 2)
			{
				dictionary[array2[0].Trim()] = array2[1].Trim();
			}
		}
		return dictionary;
	}

	private string BuildQueryString(Dictionary<string, string> dict)
	{
		List<string> list = new List<string>();
		foreach (KeyValuePair<string, string> item in dict)
		{
			list.Add(Uri.EscapeDataString(item.Key) + "=" + Uri.EscapeDataString(item.Value));
		}
		return string.Join("&", list);
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_UniversalAPIRequest
		{
			Url = Url,
			Method = Method,
			Params = Params,
			ResponseType = ResponseType,
			JsonPath1 = JsonPath1,
			TargetVar1 = TargetVar1,
			JsonPath2 = JsonPath2,
			TargetVar2 = TargetVar2,
			JsonPath3 = JsonPath3,
			TargetVar3 = TargetVar3,
			RawRegex = RawRegex,
			RawTargetVar = RawTargetVar,
			ActionType = ActionType,
			InputTextType = InputTextType,
			FromTargetVar = FromTargetVar,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
