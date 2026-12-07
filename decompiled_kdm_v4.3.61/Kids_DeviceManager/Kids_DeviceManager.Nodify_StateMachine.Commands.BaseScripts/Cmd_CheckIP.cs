using System;
using System.Collections.Generic;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Check IP address")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_CheckIP : CommonScriptCmd
{
	private string _cmdDescribe = "Check current IP";

	[CommandProperty("Retry ?", CommandPropertyType.CheckBox, Description = "Retry after 9 seconds", DefaultValue = false)]
	public bool RetryCheck { get; set; }

	[CommandProperty("Max Retry", CommandPropertyType.Number, Description = "Max time retry", DefaultValue = 1)]
	public int MaxTimeRetry { get; set; }

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish.", DefaultValue = false)]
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
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			List<string> list = _2035._00A0();
			Random random = new Random(Guid.NewGuid().GetHashCode());
			string apiCheckip = list[random.Next(list.Count)];
			string ret = string.Empty;
			for (int i = 0; i < MaxTimeRetry; i++)
			{
				await deviceRunner._00A0(ctsToken);
				ctsToken.ThrowIfCancellationRequested();
				if (!RetryCheck && i > 0)
				{
					break;
				}
				progress?.Report($"({i + 1}) Checking IP...");
				ret = await base.IOSFunctions._2000(deviceRunner, apiCheckip, ctsToken, null);
				if (!string.IsNullOrEmpty(ret) && _204A._2002(ret.Trim()))
				{
					break;
				}
			}
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			progress?.Report("Current IP: " + ret);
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
		return new Cmd_CheckIP
		{
			RetryCheck = RetryCheck,
			MaxTimeRetry = MaxTimeRetry,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
