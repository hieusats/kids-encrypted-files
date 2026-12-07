using System.Collections.Generic;
using System.Threading.Tasks;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

public class BlackboardConditionSet : IBlackboardCondition
{
	public IReadOnlyList<IBlackboardCondition> Conditions { get; }

	public BooleanOperator Operator { get; set; }

	public BlackboardConditionSet(IEnumerable<IBlackboardCondition> conditions, BooleanOperator op)
	{
		Conditions = new List<IBlackboardCondition>(conditions);
		Operator = op;
	}

	public async Task<bool> Evaluate(Blackboard blackboard)
	{
		bool flag = true;
		if (Operator == BooleanOperator.And)
		{
			for (int i = 0; i < Conditions.Count; i++)
			{
				bool flag2 = flag;
				flag = flag2 & await Conditions[i].Evaluate(blackboard);
			}
		}
		else if (Operator == BooleanOperator.Or)
		{
			for (int i = 0; i < Conditions.Count; i++)
			{
				bool flag2 = flag;
				flag = flag2 | await Conditions[i].Evaluate(blackboard);
			}
		}
		return flag;
	}
}
