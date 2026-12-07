using System;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

public static class BlackboardExtensions
{
	public static bool IsValid(this BlackboardKey key)
	{
		return key != BlackboardKey.Invalid;
	}

	public static bool IsValid(this BlackboardProperty action)
	{
		return action != BlackboardProperty.Invalid;
	}

	public static BackgroundScriptExecutionContext GetContext(this Blackboard bb)
	{
		return bb.GetObject<BackgroundScriptExecutionContext>("__context") ?? throw new InvalidOperationException("Workflow context not found.");
	}
}
