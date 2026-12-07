using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine;

[BlackboardItem("Has Key")]
public class HasKeyCondition : IBlackboardCondition
{
	[BlackboardProperty("Key Name", BlackboardKeyType.String)]
	public BlackboardProperty Key { get; set; }

	public Task<bool> Evaluate(Blackboard blackboard)
	{
		string text = blackboard.GetObject<string>(Key);
		if (text != null)
		{
			return Task.FromResult(blackboard.HasKey(text));
		}
		return Task.FromResult(result: false);
	}
}
