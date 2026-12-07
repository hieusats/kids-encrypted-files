using System;
using System.Collections.Generic;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using _2000;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner;

public class State
{
	public Guid Id { get; }

	public IBlackboardAction? Action { get; }

	public IReadOnlyList<Transition> Transitions { get; }

	public State(Guid id, IEnumerable<Transition> transitions, IBlackboardAction? action = null)
	{
		Id = id;
		Action = action;
		List<Transition> list = new List<Transition>();
		list.AddRange(transitions);
		Transitions = new _2011<Transition>(list);
		base._002Ector();
	}

	public virtual Task Activate(Blackboard blackboard)
	{
		return Action?.Execute(blackboard) ?? Task.CompletedTask;
	}
}
