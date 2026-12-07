using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Wait")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_Wait : CommonScriptCmd
{
	public string _cmdDescribe = "Wait";

	[CommandProperty("From", CommandPropertyType.Double, Description = "Minimum wait seconds", DefaultValue = 0.0)]
	public double SecA { get; set; }

	[CommandProperty("Random between", CommandPropertyType.CheckBox, Description = "Randomize wait time between From and To", DefaultValue = false)]
	public bool RandomBetween { get; set; }

	[CommandProperty("To", CommandPropertyType.Double, Description = "Maximum wait seconds", DefaultValue = 1.0, VisibleIf = "RandomBetween=true")]
	public double SecB { get; set; } = 1.0;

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

	public override async Task<string> ExecuteAsync(_2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null)
	{
		try
		{
			double num;
			if (!RandomBetween)
			{
				num = Math.Max(0.0, SecA);
			}
			else
			{
				double num2 = Math.Max(0.0, SecA);
				double num3 = Math.Max(0.0, SecB);
				if (num3 < num2)
				{
					double num4 = num3;
					num3 = num2;
					num2 = num4;
				}
				num = ((!(Math.Abs(num3 - num2) < double.Epsilon)) ? (num2 + Random.Shared.NextDouble() * (num3 - num2)) : num2);
			}
			await Task.Delay(TimeSpan.FromMilliseconds(checked((int)Math.Round(num * 1000.0))), context.CancellationToken);
			return true.ToString();
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_Wait
		{
			SecA = SecA,
			RandomBetween = RandomBetween,
			SecB = SecB,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
