using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Touch To Text")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_Touch2Text : CommonScriptCmd
{
	private string _cmdDescribe = "Touch target";

	[CommandProperty("Target", CommandPropertyType.Text, Description = "String target?", IsRequired = false)]
	public string TargetString { get; set; } = string.Empty;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish touch", DefaultValue = false)]
	public double DelayDefaults { get; set; }

	public override string ResponseKey { get; set; } = "touch";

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
			progress?.Report("Find and Touching '" + TargetString + "'...");
			if (string.IsNullOrEmpty(TargetString))
			{
				return "false";
			}
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			bool ret = await base.IOSFunctions._2003(deviceRunner, TargetString);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			progress?.Report($"Touch result: {ret}.");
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
		return new Cmd_Touch2Text
		{
			TargetString = TargetString,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
