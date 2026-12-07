using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Debugging;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Actions;

[BlackboardItem("Set State Delay")]
public class SetStateDelayAction : IBlackboardAction
{
	[BlackboardProperty("Delay", BlackboardKeyType.Integer)]
	public BlackboardProperty Delay { get; set; }

	[BlackboardProperty("Success", BlackboardKeyType.Boolean, Usage = BlackboardKeyUsage.Output)]
	public BlackboardProperty Success { get; set; }

	public Task Execute(Blackboard blackboard)
	{
		int? value = blackboard.GetValue<int>(Delay);
		if (value.HasValue)
		{
			blackboard[DebugBlackboardDecorator.StateDelayKey] = value;
		}
		blackboard[Success] = value.HasValue;
		return Task.CompletedTask;
	}
}
