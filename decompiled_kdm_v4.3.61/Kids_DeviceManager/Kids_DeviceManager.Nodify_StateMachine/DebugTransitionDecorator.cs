using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Debugging;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class DebugTransitionDecorator : Transition
{
	private readonly Transition _transition;

	public DebugTransitionDecorator(Transition transition)
		: base(transition.From, transition.To)
	{
		_transition = transition;
	}

	public override async Task<bool> CanActivate(Blackboard blackboard)
	{
		int? value = blackboard.GetValue<int>(DebugBlackboardDecorator.TransitionDelayKey);
		if (value > 0)
		{
			await Task.Delay(value.Value);
		}
		return await _transition.CanActivate(blackboard);
	}
}
