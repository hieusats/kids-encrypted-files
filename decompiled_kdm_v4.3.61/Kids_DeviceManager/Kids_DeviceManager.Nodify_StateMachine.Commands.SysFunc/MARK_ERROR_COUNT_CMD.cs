using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("+ Error Count", Description = "Set abort Auto\nwhen limit matched.")]
public class MARK_ERROR_COUNT_CMD : SystemFunctionCmd
{
	private bool _isMarkGrowth;

	private string _funcDescribe = "+ Error Count";

	[CommandProperty("Mark Auto by counter", CommandPropertyType.Number, Description = "Mark Auto by counter", IsRequired = true, DefaultValue = 3, MinValue = 1, MaxValue = 9999)]
	public int SetWhenGetLimited { get; set; } = 3;

	[CommandProperty("If marking growth?", CommandPropertyType.CheckBox, Description = "Mark growth?", DefaultValue = true)]
	public bool IsMarkGrowth
	{
		get
		{
			return _isMarkGrowth;
		}
		set
		{
			_isMarkGrowth = value;
			_funcDescribe = (value ? "(+) Error Count" : "(-) Error Count");
		}
	}

	[CommandProperty("Mark stop Auto?", CommandPropertyType.CheckBox, Description = "Mark stop Auto thread?", DefaultValue = false)]
	public bool MarkStopAuto { get; set; }

	public override string FuncDescribe
	{
		get
		{
			return _funcDescribe;
		}
		set
		{
			_funcDescribe = value;
		}
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		try
		{
			if (context == null)
			{
				return false;
			}
			_2048 device = context.Device;
			if (device == null)
			{
				return false;
			}
			int num = device.CounterLimitedError;
			if (num == SetWhenGetLimited && !IsMarkGrowth)
			{
				device.CounterLimitedError = 0;
				device.ShouldContinueAutoTask = MarkStopAuto;
			}
			else
			{
				if (IsMarkGrowth)
				{
					num++;
				}
				else if (num > 0)
				{
					num--;
				}
				device.CounterLimitedError = num;
			}
			context.DeviceProgress?.Report($"Current error marked: {num}/{SetWhenGetLimited}");
			return true;
		}
		catch (Exception)
		{
			return false;
		}
	}

	public override CommonScriptCmd? GetInnerCommand()
	{
		return null;
	}

	public override string? GetExpectedResult()
	{
		return null;
	}

	public override SystemFunctionCmd Clone()
	{
		return new MARK_ERROR_COUNT_CMD
		{
			Name = base.Name,
			SetWhenGetLimited = SetWhenGetLimited,
			IsMarkGrowth = IsMarkGrowth,
			MarkStopAuto = MarkStopAuto,
			Description = base.Description,
			FuncDescribe = FuncDescribe
		};
	}
}
