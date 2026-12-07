using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Open URL")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_OpenURL : CommonScriptCmd
{
	private string _cmdDescribe = "Open URL";

	[CommandProperty("URL:", CommandPropertyType.Text, Description = "URL to load.", DefaultValue = "https://...")]
	public string TargetURL { get; set; } = "https://...";

	[CommandProperty("Background?", CommandPropertyType.CheckBox, Description = "Load url in background ?", DefaultValue = false)]
	public bool BackgroundLoad { get; set; }

	[CommandProperty("Timeout", CommandPropertyType.Number, Description = "Timeout to break", DefaultValue = 30)]
	public int FTimeout { get; set; } = 30;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish.", DefaultValue = 0.0)]
	public double DelayDefaults { get; set; }

	[CommandProperty("Use Var?", CommandPropertyType.CheckBox, Description = "Lấy từ AccountVar", DefaultValue = false)]
	public bool UseVar { get; set; }

	[CommandProperty("Which var:", CommandPropertyType.Text, Description = "Lấy từ var", DefaultValue = "var_Notes", IsRequired = true, VisibleIf = "UseVar=true", Order = 2)]
	public string FromVariable { get; set; } = "var_Notes";

	[CommandProperty("Result Key:", CommandPropertyType.Text, Description = "Result key handle", DefaultValue = "OpenUrl")]
	public override string ResponseKey { get; set; } = "OpenUrl";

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
		if (string.IsNullOrEmpty(TargetURL))
		{
			return "false";
		}
		if (!TargetURL.StartsWith("http"))
		{
			TargetURL = "http://" + TargetURL;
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
			string text = ResolveUrl(deviceRunner);
			if (string.IsNullOrEmpty(text))
			{
				return bool.FalseString;
			}
			if (BackgroundLoad)
			{
				progress?.Report("Making Url Request: " + text);
			}
			else
			{
				progress?.Report("Opening Url: " + text);
				ret = await base.IOSFunctions._00A0(deviceRunner, text, "OpenUrl", timeoutCts.Token);
			}
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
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
		return new Cmd_OpenURL
		{
			TargetURL = TargetURL,
			BackgroundLoad = BackgroundLoad,
			FTimeout = FTimeout,
			DelayDefaults = DelayDefaults,
			UseVar = UseVar,
			FromVariable = FromVariable,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
