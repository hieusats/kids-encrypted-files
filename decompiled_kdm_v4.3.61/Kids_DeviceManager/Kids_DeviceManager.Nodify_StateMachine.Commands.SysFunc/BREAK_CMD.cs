using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Break Loop", Description = "Set break flag to exit current loop")]
public class BREAK_CMD : SystemFunctionCmd
{
	private string _funcDescribe = string.Empty;

	public override string FuncDescribe
	{
		get
		{
			if (string.IsNullOrEmpty(_funcDescribe))
			{
				return "Break Loop";
			}
			return _funcDescribe;
		}
		set
		{
			if (_funcDescribe != value)
			{
				_funcDescribe = value;
				OnPropertyChanged("FuncDescribe");
			}
		}
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		if (context == null)
		{
			return false;
		}
		try
		{
			context.CancellationToken.ThrowIfCancellationRequested();
			context.BGBlackboard.Set("__break_condition_result", true);
			context.LogMessage("[Break] Break flag set to TRUE");
			return true;
		}
		catch (OperationCanceledException)
		{
			context.LogMessage("[Break] Cancelled");
			throw;
		}
		catch (Exception ex2)
		{
			context.LogMessage("[Break] Error: " + ex2.Message);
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
		return new BREAK_CMD
		{
			Name = base.Name,
			Description = base.Description,
			FuncDescribe = FuncDescribe
		};
	}
}
