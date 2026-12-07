using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner;

public class SubGraphRunner
{
	private readonly List<State> _states;

	private readonly State _entry;

	private readonly State _exit;

	private readonly Blackboard _parentBlackboard;

	private readonly Dictionary<Guid, State> _stateDict;

	private readonly DateTime _beginTime;

	private readonly LoopType _loopType;

	private readonly int _iterations;

	public SubGraphRunner(List<State> states, State entry, State exit, Blackboard parentBlackboard, DateTime startTime, LoopType loopType = LoopType.For, int iterations = 2)
	{
		_states = states;
		_entry = entry;
		_exit = exit;
		_parentBlackboard = parentBlackboard;
		_stateDict = states.ToDictionary((State s) => s.Id, (State s) => s);
		_beginTime = startTime;
		_loopType = loopType;
		_iterations = iterations;
		base._002Ector();
	}

	public async Task<bool> RunAsync(CancellationToken ct)
	{
		if (!_stateDict.ContainsKey(_entry.Id) || !_stateDict.ContainsKey(_exit.Id))
		{
			return false;
		}
		State current = _entry;
		int visitedCount = 0;
		DateTime startTime = _beginTime;
		BackgroundScriptExecutionContext context = _parentBlackboard.GetContext();
		while (current != null && current.Id != _exit.Id)
		{
			try
			{
				ct.ThrowIfCancellationRequested();
				if (context != null && context.BGBlackboard.GetBool("__break_condition_result"))
				{
					break;
				}
				if (_loopType == LoopType.While && (DateTime.Now - startTime).TotalSeconds >= (double)_iterations)
				{
					_parentBlackboard.SetValue("__loop_iterations", value: true);
					return true;
				}
				await current.Activate(_parentBlackboard);
				visitedCount++;
				current = await GetNext(current);
				continue;
			}
			catch (Exception)
			{
			}
			break;
		}
		if (current != null && current.Id == _exit.Id)
		{
			await current.Activate(_parentBlackboard);
		}
		return true;
	}

	private async Task<State?> GetNext(State current)
	{
		IReadOnlyList<Transition> transitions = current.Transitions;
		for (int i = 0; i < transitions.Count; i++)
		{
			Transition transition = transitions[i];
			State result;
			bool targetExists = _stateDict.TryGetValue(transition.To, out result);
			if (targetExists & await transition.CanActivate(_parentBlackboard))
			{
				return result;
			}
			result = null;
		}
		return null;
	}
}
