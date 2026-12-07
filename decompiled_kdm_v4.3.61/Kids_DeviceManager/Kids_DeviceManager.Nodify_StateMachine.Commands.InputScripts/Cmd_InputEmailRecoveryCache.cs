using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Input Email Recovery (var)")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_InputEmailRecoveryCache : CommonScriptCmd
{
	private string _cmdDescribe = "Email Recovery cached";

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false)]
	public bool UsePaste { get; set; }

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish input", DefaultValue = false)]
	public double DelayDefaults { get; set; }

	public override string ResponseKey { get; set; } = "send";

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
			if (deviceRunner.CurrentAccountSet == null)
			{
				progress?.Report("[ERROR] No account loaded! Please use Get Account From File first.");
				return "false";
			}
			string emailID = deviceRunner.CurrentAccountSet.var_EMailRecovery;
			if (string.IsNullOrEmpty(emailID))
			{
				progress?.Report("[ERROR] Email have null in CurrentAccountSet!");
				return "false";
			}
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + emailID + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			bool ret = await base.IOSFunctions._00A0(deviceRunner, emailID.ToLower(), UsePaste, ctsToken);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			return ret ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during input email");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_InputEmailRecoveryCache
		{
			UsePaste = UsePaste,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
