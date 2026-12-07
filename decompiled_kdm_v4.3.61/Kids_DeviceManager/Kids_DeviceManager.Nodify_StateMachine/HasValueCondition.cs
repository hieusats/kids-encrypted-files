using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine;

[BlackboardItem("Has Value")]
public class HasValueCondition : IBlackboardCondition
{
	[BlackboardProperty(BlackboardKeyType.Object)]
	public BlackboardKey Key { get; set; }

	public Task<bool> Evaluate(Blackboard blackboard)
	{
		return Task.FromResult(blackboard.GetObject(Key) != null);
	}
}
