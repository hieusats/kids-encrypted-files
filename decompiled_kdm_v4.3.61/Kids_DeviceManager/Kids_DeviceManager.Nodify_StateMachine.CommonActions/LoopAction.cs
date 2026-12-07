using System;
using System.Collections.Generic;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;

namespace Kids_DeviceManager.Nodify_StateMachine.CommonActions;

public class LoopAction(LoopPanelViewModel loopNode, List<State> subStates, State entryState, State exitState, Func<MachineState>? getState = null) : IBlackboardAction
{
	private readonly LoopPanelViewModel _loopNode = loopNode;

	private readonly List<State> _subStates = subStates;

	private readonly State _entryState = entryState;

	private readonly State _exitState = exitState;

	private readonly Func<MachineState>? _getState = getState;

	public async Task Execute(Blackboard blackboard)
	{
		int iterations = 0;
		object obj = blackboard.GetObject("__context");
		if (!(obj is BackgroundScriptExecutionContext context))
		{
			blackboard.SetValue("__loop_broken", value: false);
			blackboard.SetValue("__loop_iterations", 0);
			blackboard.SetValue("__loop_result", value: false);
			return;
		}
		if (entryState == null || exitState == null)
		{
			blackboard.SetValue("__loop_broken", value: false);
			blackboard.SetValue("__loop_iterations", 0);
			blackboard.SetValue("__loop_result", value: false);
			return;
		}
		CancellationToken ct = context.CancellationToken;
		blackboard.SetValue("__break_condition_result", value: false);
		context.BGBlackboard.Set("__break_condition_result", false);
		DateTime startTime = DateTime.Now;
		Random random = new Random();
		int actualMaxIterations = ((loopNode.Type == LoopType.For) ? loopNode.MinIterations : loopNode.TimeoutSeconds);
		if (loopNode.Type == LoopType.For)
		{
			if (loopNode.MaxIterations > loopNode.MinIterations)
			{
				actualMaxIterations = random.Next(loopNode.MinIterations, loopNode.MaxIterations);
			}
		}
		else if (loopNode.Type == LoopType.While && loopNode.MaxTimeoutSeconds > loopNode.TimeoutSeconds)
		{
			actualMaxIterations = random.Next(loopNode.TimeoutSeconds, loopNode.MaxTimeoutSeconds);
		}
		try
		{
			while (true)
			{
				ct.ThrowIfCancellationRequested();
				if ((getState != null && getState() == MachineState.Stopped) || context.BGBlackboard.GetBool("__break_condition_result") || (loopNode.Type == LoopType.For && iterations >= actualMaxIterations) || (loopNode.Type == LoopType.While && (DateTime.Now - startTime).TotalSeconds >= (double)actualMaxIterations))
				{
					break;
				}
				foreach (State subState in subStates)
				{
					_ = subState;
				}
				bool value = await new SubGraphRunner(subStates, entryState, exitState, blackboard, startTime, loopNode.Type, actualMaxIterations).RunAsync(ct);
				blackboard.SetValue("__loop_broken", value);
				blackboard.SetValue("__loop_result", value);
				iterations++;
			}
		}
		catch (OperationCanceledException)
		{
		}
		finally
		{
			blackboard.SetValue("__break_condition_result", value: false);
			context.BGBlackboard.Set("__break_condition_result", false);
		}
	}
}
