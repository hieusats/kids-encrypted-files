using System;
using System.Text.Json.Serialization;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Random Output", Description = "Randomly pick one of N output ports")]
public class RANDOM_OUTPUT_CMD : SystemFunctionCmd
{
	private int _outputCount = 2;

	private bool _allowDuplicate;

	private string _funcDescribe = "Random Output";

	[CommandProperty("Output Count:", CommandPropertyType.Number, MinValue = 2, MaxValue = 5, Order = 1, Description = "Số output connector (2..5)")]
	public int OutputCount
	{
		get
		{
			return _outputCount;
		}
		set
		{
			int value2 = Math.Clamp(value, 2, 5);
			if (SetProperty(ref _outputCount, value2, "OutputCount"))
			{
				OnOutputCountChanged();
			}
		}
	}

	[CommandProperty("Allow Dup Target:", CommandPropertyType.CheckBox, Order = 2, IsRequired = false, Description = "Cho phép 2 port cùng trỏ 1 node")]
	public bool AllowDuplicate
	{
		get
		{
			return _allowDuplicate;
		}
		set
		{
			SetProperty(ref _allowDuplicate, value, "AllowDuplicate");
		}
	}

	[JsonIgnore]
	public int PickedPortIndex { get; private set; } = -1;

	public override string FuncDescribe
	{
		get
		{
			return _funcDescribe;
		}
		set
		{
			SetProperty(ref _funcDescribe, value, "FuncDescribe");
		}
	}

	public event EventHandler? OutputCountChanged;

	public RANDOM_OUTPUT_CMD()
	{
		base.Name = "RANDOM_OUTPUT_CMD";
		base.Description = "Randomly pick one of N output ports";
		_funcDescribe = "Random Output";
	}

	private void OnOutputCountChanged()
	{
		OnPropertyChanged("GetPortCount");
		this.OutputCountChanged?.Invoke(this, EventArgs.Empty);
	}

	public int GetPortCount()
	{
		return OutputCount;
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		PickedPortIndex = -1;
		if (context == null)
		{
			return false;
		}
		int outputCount = OutputCount;
		if (outputCount < 2)
		{
			return false;
		}
		int num = (PickedPortIndex = Random.Shared.Next(0, outputCount));
		context.BGBlackboard?.Set("__random_picked_index", num);
		context.BGBlackboard?.Set("__switch_matched_index", num);
		context.UIRunnerBlackboard?.SetValue("__random_picked_index", num);
		context.UIRunnerBlackboard?.SetValue("__switch_matched_index", num);
		await Task.Delay(1500);
		return true;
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
		return new RANDOM_OUTPUT_CMD
		{
			Name = base.Name,
			Description = base.Description,
			FuncDescribe = FuncDescribe,
			OutputCount = OutputCount,
			AllowDuplicate = AllowDuplicate
		};
	}
}
