using System;
using System.Collections.Generic;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Debugging;

public class DebugBlackboardDecorator : Blackboard
{
	private Blackboard? _blackboard;

	public static BlackboardKey StateDelayKey { get; } = "__state.delay";

	public static BlackboardKey TransitionDelayKey { get; } = "__transition.delay";

	public override IReadOnlyCollection<BlackboardKey> Keys => (IReadOnlyCollection<BlackboardKey>)(((object)_blackboard?.Keys) ?? ((object)Array.Empty<BlackboardKey>()));

	public event Action<BlackboardKey, object?>? ValueChanged;

	public DebugBlackboardDecorator(Blackboard? blackboard = null)
	{
		Attach(blackboard);
	}

	public override void Remove(BlackboardKey key)
	{
		_blackboard?.Remove(key);
	}

	public override void Clear()
	{
		_blackboard?.Clear();
	}

	public override T? GetObject<T>(BlackboardKey key)
	{
		Blackboard? blackboard = _blackboard;
		if (blackboard == null)
		{
			return null;
		}
		return blackboard.GetObject<T>(key);
	}

	public override T? GetValue<T>(BlackboardKey key)
	{
		return _blackboard?.GetValue<T>(key);
	}

	public override void Set(BlackboardKey key, object? value)
	{
		_blackboard?.Set(key, value);
		this.ValueChanged?.Invoke(key, value);
	}

	public override bool HasKey(BlackboardKey key)
	{
		return _blackboard?.HasKey(key) ?? false;
	}

	public override object? GetObject(BlackboardKey key)
	{
		return _blackboard?.GetObject(key);
	}

	public virtual void Attach(Blackboard? blackboard)
	{
		_blackboard = blackboard;
		Set(StateDelayKey, 100);
	}
}
