using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine;

[BlackboardItem("Are Equal")]
public class AreEqualCondition : IBlackboardCondition
{
	[BlackboardProperty(BlackboardKeyType.Object, CanChangeType = true)]
	public BlackboardProperty Left { get; set; }

	[BlackboardProperty(BlackboardKeyType.Object, CanChangeType = true)]
	public BlackboardProperty Right { get; set; }

	public Task<bool> Evaluate(Blackboard blackboard)
	{
		object? objA = blackboard.GetObject(Left);
		object objB = blackboard.GetObject(Right);
		return Task.FromResult(object.Equals(objA, objB));
	}
}
