using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Input Random Number")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_InputRandomNumber : CommonScriptCmd
{
	private string _cmdDescribe = "Random number between";

	[CommandProperty("Random Min", CommandPropertyType.Number, Description = "Giá trị nhỏ nhất (bao gồm)", DefaultValue = 1975, MinValue = 0, MaxValue = 999999999, Order = 3)]
	public int RandomMin { get; set; } = 1975;

	[CommandProperty("Random Max", CommandPropertyType.Number, Description = "Giá trị lớn nhất (bao gồm)", DefaultValue = 2000, MinValue = 0, MaxValue = 999999999, Order = 4)]
	public int RandomMax { get; set; } = 2000;

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false, Order = 10)]
	public bool UsePaste { get; set; }

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish input", DefaultValue = 0.0, Order = 11)]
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
			if (RandomMin > RandomMax)
			{
				progress?.Report($"[Input] Invalid range: Min({RandomMin}) > Max({RandomMax})");
				return "false";
			}
			int value = GenerateRandom(RandomMin, RandomMax);
			string textToInput = value.ToString();
			progress?.Report($"[Input] Random: {value} (range {RandomMin}-{RandomMax}) → input '{textToInput}'");
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + textToInput + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			bool ret = await base.IOSFunctions._00A0(deviceRunner, textToInput, UsePaste, ctsToken);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			if (context != null && !string.IsNullOrEmpty(ResponseKey))
			{
				try
				{
					context.Variables.AddOrUpdate(ResponseKey, textToInput, (string _, string _) => textToInput);
				}
				catch
				{
				}
			}
			return ret ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[Input] Cancelled");
			return bool.FalseString;
		}
		catch (Exception ex2)
		{
			progress?.Report("[Input] Error: " + ex2.Message);
			return bool.FalseString;
		}
	}

	private static int GenerateRandom(int min, int max)
	{
		if (min > max)
		{
			int num = max;
			max = min;
			min = num;
		}
		if (min == max)
		{
			return min;
		}
		if (max == int.MaxValue)
		{
			return min + (int)(Random.Shared.NextDouble() * (double)((long)max - (long)min + 1));
		}
		return Random.Shared.Next(min, max + 1);
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_InputRandomNumber
		{
			RandomMin = RandomMin,
			RandomMax = RandomMax,
			UsePaste = UsePaste,
			DelayDefaults = DelayDefaults,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
