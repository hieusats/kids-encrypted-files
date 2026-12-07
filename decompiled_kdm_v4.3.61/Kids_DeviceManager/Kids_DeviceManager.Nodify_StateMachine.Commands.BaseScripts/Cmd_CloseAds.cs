using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Close Ads")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_CloseAds : CommonScriptCmd
{
	private string _cmdDescribe = "Close Ads in screen";

	[CommandProperty("Timeout", CommandPropertyType.Number, Description = "Timeout to break", DefaultValue = 10)]
	public int FTimeout { get; set; }

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish", DefaultValue = false)]
	public double DelayDefaults { get; set; }

	[CommandProperty("Result Key:", CommandPropertyType.Text, Description = "Result key handle", DefaultValue = "ACTION_CLOSE_ADS")]
	public override string ResponseKey { get; set; } = "ACTION_CLOSE_ADS";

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
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			progress?.Report("Closing Ads...");
			bool ret = await base.IOSFunctions._200A(deviceRunner);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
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
		return new Cmd_CloseAds
		{
			FTimeout = FTimeout,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
