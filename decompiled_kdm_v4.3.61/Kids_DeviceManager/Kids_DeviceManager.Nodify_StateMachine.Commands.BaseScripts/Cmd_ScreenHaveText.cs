using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Screen Have TEXT")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_ScreenHaveText : CommonScriptCmd
{
	private string _cmdDescribe = "Have this text in Screen?";

	[CommandProperty("Target TEXT", CommandPropertyType.MultiLineText, Description = "Check this TEXT; each TEXT is on a separate line.", DefaultValue = false)]
	public string TEXT_Target { get; set; } = string.Empty;

	[CommandProperty("Retry ?", CommandPropertyType.CheckBox, Description = "Retry ?", DefaultValue = false)]
	public bool RetryCheck { get; set; }

	[CommandProperty("Max Retry", CommandPropertyType.Number, Description = "Max time retry", VisibleIf = "RetryCheck = true", DefaultValue = 1)]
	public int MaxTimeRetry { get; set; } = 1;

	[CommandProperty("Timeout", CommandPropertyType.Number, Description = "Timeout to break", DefaultValue = 30)]
	public int FTimeout { get; set; } = 30;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish.", DefaultValue = 0.0)]
	public double DelayDefaults { get; set; }

	public override string ResponseKey { get; set; } = "CurrentIP";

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
		_ = 3;
		try
		{
			await deviceRunner._00A0(ctsToken);
			progress?.Report("Looking the object in device...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			if (string.IsNullOrWhiteSpace(TEXT_Target))
			{
				return "false";
			}
			List<string> textList = (from x in TEXT_Target.Split(new string[2] { "\r\n", "\n" }, StringSplitOptions.RemoveEmptyEntries)
				select x.Trim() into x
				where x.Length > 0
				select x).Distinct().ToList();
			await deviceRunner._00A0(ctsToken);
			bool ret = await base.IOSFunctions._00A0(deviceRunner, textList, MaxTimeRetry, FTimeout, ctsToken);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			progress?.Report($"Target result: {ret}");
			return ret ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_ScreenHaveText
		{
			TEXT_Target = TEXT_Target,
			RetryCheck = RetryCheck,
			MaxTimeRetry = MaxTimeRetry,
			FTimeout = FTimeout,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
