using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Load URL")]
[CommandCategory(CommandCategory.SafariCommand)]
public class Cmd_LoadURL : CommonScriptCmd
{
	private string _cmdDescribe = "Load URL";

	[CommandProperty("URL:", CommandPropertyType.Text, Description = "URL to load.", DefaultValue = "https://...")]
	public string TargetURL { get; set; } = "https://...";

	[CommandProperty("Timeout", CommandPropertyType.Number, Description = "Timeout to break", DefaultValue = 30)]
	public int FTimeout { get; set; } = 30;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish.", DefaultValue = 3.0)]
	public double DelayDefaults { get; set; } = 3.0;

	[CommandProperty("Use Var?", CommandPropertyType.CheckBox, Description = "Lấy từ AccountVar", DefaultValue = false)]
	public bool UseVar { get; set; }

	[CommandProperty("Which var:", CommandPropertyType.Text, Description = "Lấy từ var", DefaultValue = "var_Notes", IsRequired = true, VisibleIf = "UseVar=true", Order = 2)]
	public string FromVariable { get; set; } = "var_Notes";

	[CommandProperty("Result Key:", CommandPropertyType.Text, Description = "Result key handle", DefaultValue = "LoadSafariUrl")]
	public override string ResponseKey { get; set; } = "LoadSafariUrl";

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
		await deviceRunner._00A0(ctsToken);
		string text = ResolveUrl(deviceRunner);
		if (string.IsNullOrWhiteSpace(text))
		{
			context.LogMessage($"[LoadURL] URL rỗng hoặc chưa cấu hình (UseVar={UseVar}, FromVariable={FromVariable})");
			return bool.FalseString;
		}
		if (!text.StartsWith("http", StringComparison.OrdinalIgnoreCase) && !text.Contains(' '))
		{
			text = "http://" + text.Trim();
		}
		bool ret = false;
		try
		{
			using CancellationTokenSource timeoutCts = CancellationTokenSource.CreateLinkedTokenSource(ctsToken);
			timeoutCts.CancelAfter(TimeSpan.FromSeconds(FTimeout));
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			deviceRunner._CommandResults._00A0("SiteIsLoad", string.Empty);
			progress?.Report("Loading Url: " + text);
			ret = await base.IOSFunctions._00A0(deviceRunner, text, "LoadSafariUrl", timeoutCts.Token);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), timeoutCts.Token);
			}
		}
		catch (OperationCanceledException)
		{
			if (ctsToken.IsCancellationRequested)
			{
				throw;
			}
			context.LogMessage($"Open URL timeout ({FTimeout}s)");
		}
		return ret ? bool.TrueString : bool.FalseString;
	}

	private string ResolveUrl(_2006._2048 deviceRunner)
	{
		if (!UseVar)
		{
			return TargetURL;
		}
		_203E currentAccountSet = deviceRunner.CurrentAccountSet;
		if (currentAccountSet == null || string.IsNullOrWhiteSpace(FromVariable))
		{
			return TargetURL;
		}
		return FromVariable switch
		{
			"var_Notes" => currentAccountSet.var_Notes, 
			"var_Cookies" => currentAccountSet.var_Cookies, 
			"var_Details" => currentAccountSet.var_Details, 
			"var_Password" => currentAccountSet.var_Password, 
			"var_EMailRecovery" => currentAccountSet.var_EMailRecovery, 
			_ => TargetURL, 
		};
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_LoadURL
		{
			TargetURL = TargetURL,
			FTimeout = FTimeout,
			DelayDefaults = DelayDefaults,
			UseVar = UseVar,
			FromVariable = FromVariable,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
