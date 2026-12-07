using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundSystemFunctionExecutor(BackgroundScriptExecutionContext context)
{
	private readonly BackgroundScriptExecutionContext _context = context;

	public async Task<bool> ExecuteAsync(SystemFunctionCmd systemFunction)
	{
		if (systemFunction == null)
		{
			return false;
		}
		if (context.Device != null && context.Device.CtsAutomationScripts != null)
		{
			try
			{
				CancellationToken token = context.Device.CtsAutomationScripts.Token;
				await context.Device._00A0(token);
			}
			catch
			{
			}
		}
		if (systemFunction is SWITCH_CASE_CMD)
		{
			context.BGBlackboard.Set("__switch_matched_index", -1);
			context.BGBlackboard.Set("__switch_matched_target", string.Empty);
			context.UIRunnerBlackboard?.SetValue("__switch_matched_index", -1);
			context.UIRunnerBlackboard?.SetValue("__switch_matched_target", string.Empty);
		}
		if (systemFunction is RANDOM_OUTPUT_CMD)
		{
			context.BGBlackboard.Set("__random_picked_index", -1);
			context.UIRunnerBlackboard?.SetValue("__random_picked_index", -1);
		}
		bool flag;
		try
		{
			context.LogMessage("[System] " + systemFunction.FuncDescribe);
			flag = await systemFunction.EvaluateAsync(context);
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception ex2)
		{
			context.LogMessage(ex2.ToString());
			flag = false;
		}
		context.BGBlackboard.Set("__condition_result", flag);
		return flag;
	}
}
