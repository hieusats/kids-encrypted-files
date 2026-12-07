using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("If / Else", Description = "Event If ?")]
public class IfElse_CMD : SystemFunctionCmd
{
	private string _expectedResult = "true";

	private ResultMatchType _resultType;

	private string _funcDescribe = "If / Else";

	public CommonScriptCmd? ConditionCommand { get; set; }

	public string ExpectedResult
	{
		get
		{
			return _expectedResult;
		}
		set
		{
			SetProperty(ref _expectedResult, value, "ExpectedResult");
		}
	}

	public ResultMatchType ResultType
	{
		get
		{
			return _resultType;
		}
		set
		{
			_resultType = value;
		}
	}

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

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		if (ConditionCommand == null)
		{
			return false;
		}
		try
		{
			if (context == null)
			{
				return false;
			}
			_2048 runnerDevice = context.Device;
			if (runnerDevice == null)
			{
				return false;
			}
			await runnerDevice._00A0(context.CancellationToken);
			return ConditionResultCondition.ResultCompare(await ConditionCommand.ExecuteAsync(runnerDevice, context, context.CancellationToken), ExpectedResult, ResultType);
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception)
		{
			return false;
		}
	}

	public override CommonScriptCmd? GetInnerCommand()
	{
		return ConditionCommand;
	}

	public override string? GetExpectedResult()
	{
		return ExpectedResult;
	}

	public override SystemFunctionCmd Clone()
	{
		return new IfElse_CMD
		{
			Name = base.Name,
			Description = base.Description,
			FuncDescribe = FuncDescribe,
			ConditionCommand = ConditionCommand?.Clone(),
			ExpectedResult = ExpectedResult,
			ResultType = ResultType
		};
	}
}
