using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("VPN Switcher")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_VPNSwitcher : CommonScriptCmd
{
	private string _cmdDescribe = "Swiching device VP";

	[CommandProperty("Action ON?", CommandPropertyType.CheckBox, Description = "Turn ON ?\nHandle result = 'done'", DefaultValue = true)]
	public bool ActionVPN { get; set; } = true;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish", DefaultValue = false)]
	public double DelayDefaults { get; set; }

	[CommandProperty("Result Key:", CommandPropertyType.Text, Description = "Result key handle", DefaultValue = "done")]
	public override string ResponseKey { get; set; } = "done";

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
			string text = (ActionVPN ? "ON" : "OFF");
			progress?.Report("Switching VPN to " + text + "...");
			string ret = await base.IOSFunctions._2000(deviceRunner, ActionVPN, ctsToken);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			return ret;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_VPNSwitcher
		{
			ActionVPN = ActionVPN,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
