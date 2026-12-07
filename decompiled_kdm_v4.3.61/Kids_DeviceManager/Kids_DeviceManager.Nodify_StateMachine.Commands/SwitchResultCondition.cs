using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class SwitchResultCondition : IBlackboardCondition
{
	private readonly int _expectedIndex;

	public SwitchResultCondition(int expectedIndex)
	{
		_expectedIndex = expectedIndex;
	}

	public Task<bool> Evaluate(Blackboard blackboard)
	{
		try
		{
			int num = -1;
			object obj = blackboard.GetObject("__switch_matched_index");
			int result;
			if (obj is int num2)
			{
				num = num2;
			}
			else if (obj != null && int.TryParse(obj.ToString(), out result))
			{
				num = result;
			}
			if (obj == null)
			{
				object obj2 = blackboard.GetObject("__random_picked_index");
				int result2;
				if (obj2 is int num3)
				{
					num = num3;
				}
				else if (obj2 != null && int.TryParse(obj2.ToString(), out result2))
				{
					num = result2;
				}
			}
			return Task.FromResult(num == _expectedIndex);
		}
		catch (Exception)
		{
			return Task.FromResult(result: false);
		}
	}
}
