using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner;

public class StateMachine
{
	private readonly Dictionary<Guid, State> _states;

	public State Root { get; }

	public MachineState? State { get; private set; }

	public Blackboard Blackboard { get; } = new Blackboard();

	public RunMode RunMode { get; }

	public event StateChangedEventHandler? StateChanged;

	public event StateTransitionEventHandler? StateTransition;

	public StateMachine(Guid root, IEnumerable<State> states, Blackboard? blackboard = null, RunMode runMode = RunMode.Normal)
	{
		_states = states.ToDictionary((State x) => x.Id, (State x) => x);
		if (!_states.TryGetValue(root, out State value))
		{
			throw new ArgumentException(null, "root");
		}
		Root = value;
		if (blackboard != null)
		{
			Blackboard = blackboard;
		}
		RunMode = runMode;
	}

	public async Task StartAsync()
	{
		if (!ChangeState(MachineState.Running))
		{
			return;
		}
		State current = Root;
		this.StateTransition?.Invoke(current.Id, current.Id);
		while (State != MachineState.Stopped && current != null)
		{
			if (State == MachineState.Paused)
			{
				await Task.Delay(10);
				continue;
			}
			await current.Activate(Blackboard);
			if (RunMode == RunMode.SingleNode)
			{
				break;
			}
			State state = await GetNext(current);
			if (state != null)
			{
				this.StateTransition?.Invoke(current.Id, state.Id);
				current = state;
				continue;
			}
			this.StateTransition?.Invoke(current.Id, current.Id);
			break;
		}
		ChangeState(MachineState.Stopped);
	}

	private async Task<State?> GetNext(State current)
	{
		IReadOnlyList<Transition> transitions = current.Transitions;
		for (int i = 0; i < transitions.Count; i++)
		{
			Transition transition = transitions[i];
			State result;
			bool flag = _states.TryGetValue(transition.To, out result);
			if (flag)
			{
				flag = await transition.CanActivate(Blackboard);
			}
			if (flag)
			{
				return result;
			}
			result = null;
		}
		return null;
	}

	public void Stop()
	{
		ChangeState(MachineState.Stopped);
	}

	public void Pause()
	{
		ChangeState(MachineState.Paused);
	}

	public void Unpause()
	{
		ChangeState(MachineState.Running);
	}

	private bool ChangeState(MachineState newState)
	{
		if (newState == MachineState.Running || (State.HasValue && State != newState))
		{
			State = newState;
			this.StateChanged?.Invoke(newState);
			return true;
		}
		return false;
	}
}
