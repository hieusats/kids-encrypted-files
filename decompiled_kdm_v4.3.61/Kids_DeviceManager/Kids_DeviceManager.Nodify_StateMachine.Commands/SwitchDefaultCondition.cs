using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class SwitchDefaultCondition : IBlackboardCondition
{
	public Task<bool> Evaluate(Blackboard blackboard)
	{
		object obj = blackboard.GetObject("__switch_matched_index");
		int num = -1;
		int result;
		if (obj is int num2)
		{
			num = num2;
		}
		else if (obj != null && int.TryParse(obj.ToString(), out result))
		{
			num = result;
		}
		return Task.FromResult(num < 0);
	}
}
