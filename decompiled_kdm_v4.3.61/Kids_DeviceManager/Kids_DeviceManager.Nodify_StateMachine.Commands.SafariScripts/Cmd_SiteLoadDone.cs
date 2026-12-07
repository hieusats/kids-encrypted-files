using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SafariScripts;

[CommandTitle("Wait Site Load")]
[CommandCategory(CommandCategory.SafariCommand)]
public class Cmd_SiteLoadDone : CommonScriptCmd
{
	private string _cmdDescribe = "Check status when website load";

	[CommandProperty("Timeout", CommandPropertyType.Number, Description = "Timeout to break", DefaultValue = 60)]
	public int FTimeout { get; set; }

	[CommandProperty("Result Key:", CommandPropertyType.Text, Description = "Result key handle", DefaultValue = "SiteIsLoad")]
	public override string ResponseKey { get; set; } = "SiteIsLoad";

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
		_ = 1;
		try
		{
			progress?.Report("Waiting to website load finish...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			return (await base.IOSFunctions._00A0(deviceRunner, FTimeout, ctsToken)) ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_SiteLoadDone
		{
			FTimeout = FTimeout,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
