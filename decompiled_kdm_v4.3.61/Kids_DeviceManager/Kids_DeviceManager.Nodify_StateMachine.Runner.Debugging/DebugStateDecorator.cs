using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Debugging;

public class DebugStateDecorator(State state) : State(state.Id, state.Transitions)
{
	private readonly State _state = state;

	public override async Task Activate(Blackboard blackboard)
	{
		await Task.Delay(Math.Max(10, blackboard.GetValue<int>(DebugBlackboardDecorator.StateDelayKey) ?? 10));
		await state.Activate(blackboard);
	}
}
