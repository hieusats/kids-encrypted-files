using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner;

public class Transition
{
	public Guid From { get; }

	public Guid To { get; }

	public IBlackboardCondition? Condition { get; }

	public Transition(Guid from, Guid to, IBlackboardCondition? condition = null)
	{
		From = from;
		To = to;
		Condition = condition;
	}

	public virtual Task<bool> CanActivate(Blackboard blackboard)
	{
		return Condition?.Evaluate(blackboard) ?? Task.FromResult(result: true);
	}
}
