using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Actions;

[BlackboardItem("Set Value")]
public class SetKeyValueAction : IBlackboardAction
{
	[BlackboardProperty(BlackboardKeyType.Object)]
	public BlackboardProperty Key { get; set; }

	[BlackboardProperty(BlackboardKeyType.Object, CanChangeType = true)]
	public BlackboardProperty Value { get; set; }

	public Task Execute(Blackboard blackboard)
	{
		int? value = blackboard.GetValue<int>(Value);
		blackboard[Key] = value;
		return Task.CompletedTask;
	}
}
