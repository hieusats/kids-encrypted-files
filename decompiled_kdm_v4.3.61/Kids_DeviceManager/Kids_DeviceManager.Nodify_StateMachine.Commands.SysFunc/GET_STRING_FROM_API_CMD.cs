using System;
using System.Collections.Generic;
using System.Net.Http;
using System.Text.Json;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Get String from API", Description = "Call a services API and assign the returned URL string to a variable")]
public class GET_STRING_FROM_API_CMD : SystemFunctionCmd
{
	private static readonly HttpClient _http = new HttpClient();

	[CommandProperty("API URL", CommandPropertyType.Text, Description = "Full API endpoint, e.g. http://host:port/api/geturl", IsRequired = true, DefaultValue = "")]
	public string ApiURL { get; set; } = "";

	[CommandProperty("API Key", CommandPropertyType.Text, Description = "API key (sent as X-Api-Key header). Mỗi user/máy dùng key riêng.", IsRequired = true, DefaultValue = "")]
	public string ApiKey { get; set; } = "";

	[CommandProperty("Max Get", CommandPropertyType.Number, Description = "Max URLs to fetch when not random (joined by newline).", DefaultValue = 1, MinValue = 1, MaxValue = 1000)]
	public int MaxGet { get; set; } = 1;

	[CommandProperty("Get Random", CommandPropertyType.CheckBox, Description = "Request a single random URL (?random=true)", DefaultValue = true)]
	public bool GetRandom { get; set; } = true;

	[CommandProperty("Timeout (s)", CommandPropertyType.Number, Description = "HTTP request timeout in seconds", DefaultValue = 10, MinValue = 5, MaxValue = 60)]
	public int Timeout { get; set; } = 10;

	[CommandProperty("Max Retries", CommandPropertyType.Number, Description = "Max retry attempts on failure", DefaultValue = 2, MinValue = 0, MaxValue = 5)]
	public int MaxRetries { get; set; } = 2;

	[CommandProperty("Retry Delay (s)", CommandPropertyType.Number, Description = "Delay between retries in seconds", DefaultValue = 5, MinValue = 1, MaxValue = 30)]
	public int RetryDelay { get; set; } = 5;

	[CommandProperty("Target Variable", CommandPropertyType.ComboBox, Description = "Which AccountVar field to assign the result to", DefaultValue = "var_Notes", Options = new string[] { "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_EMailRecovery" })]
	public string TargetVariable { get; set; } = "var_Notes";

	public override string FuncDescribe
	{
		get
		{
			return "Get String from API";
		}
		set
		{
		}
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		_ = 1;
		try
		{
			if (context == null)
			{
				return false;
			}
			if (string.IsNullOrWhiteSpace(ApiURL))
			{
				context.LogMessage("[API] ApiURL is empty!");
				return false;
			}
			if (string.IsNullOrWhiteSpace(ApiKey))
			{
				context.LogMessage("[API] ApiKey is empty!");
				return false;
			}
			string requestUrl = BuildRequestUrl(ApiURL, GetRandom);
			context.LogMessage("[API] GET " + requestUrl);
			string result = null;
			int attempts = MaxRetries + 1;
			for (int attempt = 1; attempt <= attempts; attempt++)
			{
				try
				{
					result = await FetchAsync(requestUrl, context);
					if (!string.IsNullOrEmpty(result))
					{
						break;
					}
				}
				catch (Exception ex)
				{
					context.LogMessage($"[API] Attempt {attempt}/{attempts} failed: {ex.Message}");
				}
				if (attempt < attempts)
				{
					await Task.Delay(RetryDelay * 1000);
				}
			}
			if (string.IsNullOrEmpty(result))
			{
				context.LogMessage("[API] No result after retries");
				return false;
			}
			AssignToAccountVar(context, result);
			context.LogMessage($"[API] Assigned {result.Length} chars to {TargetVariable}");
			return true;
		}
		catch (Exception)
		{
			return false;
		}
	}

	private static string BuildRequestUrl(string baseUrl, bool random)
	{
		string text = (baseUrl.Contains('?') ? "&" : "?");
		return baseUrl + text + "random=" + (random ? "true" : "false");
	}

	private async Task<string?> FetchAsync(string url, BackgroundScriptExecutionContext context)
	{
		using CancellationTokenSource cts = new CancellationTokenSource(TimeSpan.FromSeconds(Timeout));
		using HttpRequestMessage req = new HttpRequestMessage(HttpMethod.Get, url);
		req.Headers.TryAddWithoutValidation("X-Api-Key", ApiKey);
		using HttpResponseMessage resp = await _http.SendAsync(req, cts.Token);
		string text = await resp.Content.ReadAsStringAsync(cts.Token);
		if (!resp.IsSuccessStatusCode)
		{
			context.LogMessage($"[API] HTTP {resp.StatusCode}: {Truncate(text, 300)}");
			return null;
		}
		return ParseResponse(text, context);
	}

	private string? ParseResponse(string body, BackgroundScriptExecutionContext context)
	{
		if (string.IsNullOrWhiteSpace(body))
		{
			return null;
		}
		try
		{
			using JsonDocument jsonDocument = JsonDocument.Parse(body);
			JsonElement rootElement = jsonDocument.RootElement;
			string text = null;
			if (rootElement.TryGetProperty("user", out var value) && value.ValueKind == JsonValueKind.String)
			{
				text = value.GetString();
			}
			if (rootElement.TryGetProperty("error", out var value2) && value2.ValueKind == JsonValueKind.String)
			{
				context.LogMessage("[API] Server error: " + value2.GetString());
				return null;
			}
			if (rootElement.TryGetProperty("url", out var value3) && value3.ValueKind == JsonValueKind.String)
			{
				string text2 = value3.GetString();
				if (!string.IsNullOrEmpty(text))
				{
					context.LogMessage("[API] Random URL for user '" + text + "': " + Truncate(text2, 80));
				}
				return text2;
			}
			if (rootElement.TryGetProperty("urls", out var value4) && value4.ValueKind == JsonValueKind.Array)
			{
				List<string> list = new List<string>();
				foreach (JsonElement item in value4.EnumerateArray())
				{
					if (item.ValueKind == JsonValueKind.String)
					{
						string text3 = item.GetString();
						if (!string.IsNullOrEmpty(text3))
						{
							list.Add(text3);
						}
						if (list.Count >= MaxGet)
						{
							break;
						}
					}
				}
				if (list.Count == 0)
				{
					context.LogMessage("[API] 'urls' array is empty (user='" + (text ?? "?") + "')");
					return null;
				}
				if (!string.IsNullOrEmpty(text))
				{
					context.LogMessage($"[API] Retrieved {list.Count} URL(s) for user '{text}'");
				}
				return string.Join(Environment.NewLine, list);
			}
			context.LogMessage("[API] No 'url'/'urls' field found, returning raw body");
			return body.Trim();
		}
		catch (JsonException)
		{
			return body.Trim();
		}
	}

	private void AssignToAccountVar(BackgroundScriptExecutionContext context, string value)
	{
		_203E _203E = context.Device?.CurrentAccountSet;
		if (_203E == null)
		{
			context.LogMessage("[API] No CurrentAccountSet to assign to");
			return;
		}
		switch (TargetVariable)
		{
		case "var_Notes":
			_203E.var_Notes = value;
			break;
		case "var_Cookies":
			_203E.var_Cookies = value;
			break;
		case "var_Details":
			_203E.var_Details = value;
			break;
		case "var_Password":
			_203E.var_Password = value;
			break;
		case "var_EMailRecovery":
			_203E.var_EMailRecovery = value;
			break;
		default:
			context.LogMessage("[API] Unknown TargetVariable '" + TargetVariable + "', using var_Notes");
			_203E.var_Notes = value;
			break;
		}
	}

	private static string Truncate(string s, int max)
	{
		if (!string.IsNullOrEmpty(s) && s.Length > max)
		{
			return s.Substring(0, max) + "...";
		}
		return s;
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
		return new GET_STRING_FROM_API_CMD
		{
			Name = base.Name,
			Description = base.Description,
			ApiURL = ApiURL,
			ApiKey = ApiKey,
			MaxGet = MaxGet,
			GetRandom = GetRandom,
			Timeout = Timeout,
			MaxRetries = MaxRetries,
			RetryDelay = RetryDelay,
			TargetVariable = TargetVariable
		};
	}
}
