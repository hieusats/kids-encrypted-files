using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class LoopResultCondition : IBlackboardCondition
{
	private readonly bool _expectedResult;

	public LoopResultCondition(bool expectedResult)
	{
		_expectedResult = expectedResult;
	}

	public Task<bool> Evaluate(Blackboard blackboard)
	{
		try
		{
			return Task.FromResult(blackboard.GetValue<bool>("__loop_result") == _expectedResult);
		}
		catch (Exception)
		{
			return Task.FromResult(result: false);
		}
	}
}
