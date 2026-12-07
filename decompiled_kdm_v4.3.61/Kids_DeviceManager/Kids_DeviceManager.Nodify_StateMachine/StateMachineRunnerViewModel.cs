using System;
using System.Collections.Generic;
using System.Linq;
using System.Reflection;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.CommonActions;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Debugging;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class StateMachineRunnerViewModel : ObservableObject
{
	private StateMachine? _stateMachine;

	private StateNodeViewModel? _activeState;

	private TransitionViewModel? _activeTransition;

	private readonly DebugBlackboardDecorator _debugger = new DebugBlackboardDecorator();

	private readonly Blackboard _original = new Blackboard();

	private MachineState _state;

	private int _nodesVisited;

	protected StateMachineViewModel StateMachineViewModel { get; }

	public MachineState State
	{
		get
		{
			return _state;
		}
		protected set
		{
			SetProperty(ref _state, value, "State");
		}
	}

	public int NodesVisited
	{
		get
		{
			return _nodesVisited;
		}
		protected set
		{
			SetProperty(ref _nodesVisited, value, "NodesVisited");
		}
	}

	public StateMachineRunnerViewModel(StateMachineViewModel stateMachineViewModel)
	{
		StateMachineViewModel = stateMachineViewModel;
		_debugger.ValueChanged += OnBlackboardKeyValueChanged;
	}

	private void OnBlackboardKeyValueChanged(BlackboardKey key, object? newValue)
	{
		if (_stateMachine != null && _stateMachine.State != MachineState.Stopped)
		{
			BlackboardKeyViewModel blackboardKeyViewModel = StateMachineViewModel.Blackboard.Keys.FirstOrDefault((BlackboardKeyViewModel k) => k.Name == key.Name && k.Type == key.Type);
			if (blackboardKeyViewModel != null)
			{
				blackboardKeyViewModel.Value = newValue;
			}
		}
	}

	private Guid FindEntryNodeId()
	{
		NodifyObservableCollection<StateNodeViewModel> states = StateMachineViewModel.States;
		NodifyObservableCollection<TransitionViewModel> transitions = StateMachineViewModel.Transitions;
		if (states.Count == 0)
		{
			return Guid.Empty;
		}
		HashSet<Guid> hasIncoming = new HashSet<Guid>();
		foreach (TransitionViewModel item in transitions)
		{
			hasIncoming.Add(item.Target.Id);
		}
		StateNodeViewModel stateNodeViewModel = states.FirstOrDefault((StateNodeViewModel s) => !hasIncoming.Contains(s.Id));
		if (stateNodeViewModel == null)
		{
			HashSet<Guid> hasOutgoing = new HashSet<Guid>();
			foreach (TransitionViewModel item2 in transitions)
			{
				hasOutgoing.Add(item2.Source.Id);
			}
			stateNodeViewModel = states.FirstOrDefault((StateNodeViewModel s) => hasOutgoing.Contains(s.Id));
		}
		if (stateNodeViewModel == null)
		{
			stateNodeViewModel = states.FirstOrDefault();
		}
		return stateNodeViewModel?.Id ?? states[0].Id;
	}

	public async void Start()
	{
		NodesVisited = 0;
		_2048 runnerDevice = StateMachineViewModel.SelectedDevice;
		if (runnerDevice == null)
		{
			StatusService.Instance.Error("[WorkFlow] Have no device selected.");
			return;
		}
		if (runnerDevice.CtsAutomationScripts != null)
		{
			try
			{
				runnerDevice.CtsAutomationScripts.Cancel();
				await Task.Delay(1000);
				runnerDevice.CtsAutomationScripts?.Dispose();
				runnerDevice.CtsAutomationScripts = null;
			}
			catch
			{
			}
		}
		runnerDevice.CtsAutomationScripts = new CancellationTokenSource();
		CancellationToken token = runnerDevice.CtsAutomationScripts.Token;
		Blackboard blackboard = CreateBlackboard(StateMachineViewModel.Blackboard);
		blackboard.SetValue("__random_picked_index", -1);
		blackboard.SetValue("__switch_matched_index", -1);
		blackboard.SetValue("__switch_matched_target", string.Empty);
		blackboard.SetValue("__condition_result", value: false);
		BackgroundScriptExecutionContext value = new BackgroundScriptExecutionContext(runnerDevice, null, token)
		{
			UIRunnerBlackboard = blackboard
		};
		blackboard.SetValue("__context", value);
		Guid root = FindEntryNodeId();
		_stateMachine = new StateMachine(root, CreateStates(StateMachineViewModel.States), blackboard);
		_stateMachine.StateTransition += HandleStateTransition;
		_stateMachine.StateChanged += HandleStateChange;
		await _stateMachine.StartAsync();
	}

	public async void StartManually(Guid runID, RunMode runMode = RunMode.SingleNode)
	{
		NodesVisited = 0;
		_2048 runnerDevice = StateMachineViewModel.SelectedDevice;
		if (runnerDevice == null)
		{
			StatusService.Instance.Error("[WorkFlow] Have no device selected.");
			return;
		}
		if (runnerDevice.CtsAutomationScripts != null)
		{
			try
			{
				runnerDevice.CtsAutomationScripts.Cancel();
				await Task.Delay(1000);
				runnerDevice.CtsAutomationScripts?.Dispose();
				runnerDevice.CtsAutomationScripts = null;
			}
			catch
			{
			}
		}
		runnerDevice.CtsAutomationScripts = new CancellationTokenSource();
		CancellationToken token = runnerDevice.CtsAutomationScripts.Token;
		Blackboard blackboard = CreateBlackboard(StateMachineViewModel.Blackboard);
		blackboard.SetValue("__random_picked_index", -1);
		blackboard.SetValue("__switch_matched_index", -1);
		blackboard.SetValue("__switch_matched_target", string.Empty);
		blackboard.SetValue("__condition_result", value: false);
		BackgroundScriptExecutionContext value = new BackgroundScriptExecutionContext(runnerDevice, null, token)
		{
			UIRunnerBlackboard = blackboard
		};
		blackboard.SetValue("__context", value);
		_stateMachine = new StateMachine(runID, CreateStates(StateMachineViewModel.States), blackboard, runMode);
		_stateMachine.StateTransition += HandleStateTransition;
		_stateMachine.StateChanged += HandleStateChange;
		try
		{
			await _stateMachine.StartAsync();
		}
		catch (OperationCanceledException)
		{
		}
		catch (Exception ex2)
		{
			StatusService.Instance.Error("[WorkFlow] Error: " + ex2.Message);
		}
	}

	public void Stop()
	{
		_2048 selectedDevice = StateMachineViewModel.SelectedDevice;
		if (selectedDevice?.CtsAutomationScripts != null)
		{
			try
			{
				selectedDevice.CtsAutomationScripts.Cancel();
			}
			catch (ObjectDisposedException)
			{
			}
		}
		_stateMachine?.Stop();
		_stateMachine = null;
	}

	private void HandleStateTransition(Guid from, Guid to)
	{
		if (_activeState is ConditionStateViewModel conditionStateViewModel)
		{
			if (conditionStateViewModel.SystemCommand is SWITCH_CASE_CMD)
			{
				int num = -1;
				string text = "";
				object obj = _stateMachine?.Blackboard.GetObject("__switch_matched_index");
				int result;
				if (obj is int num2)
				{
					num = num2;
				}
				else if (obj != null && int.TryParse(obj.ToString(), out result))
				{
					num = result;
				}
				text = (_stateMachine?.Blackboard.GetObject("__switch_matched_target"))?.ToString() ?? "";
				conditionStateViewModel.ResultDisplay = ((num >= 0) ? $"Switch → [{num}] '{text}'" : "Switch: no match");
			}
			else if (conditionStateViewModel.SystemCommand is RANDOM_OUTPUT_CMD rANDOM_OUTPUT_CMD)
			{
				int num3 = -1;
				object obj2 = _stateMachine?.Blackboard.GetObject("__random_picked_index");
				int result2;
				if (obj2 is int num4)
				{
					num3 = num4;
				}
				else if (obj2 != null && int.TryParse(obj2.ToString(), out result2))
				{
					num3 = result2;
				}
				if (num3 < 0)
				{
					num3 = rANDOM_OUTPUT_CMD.PickedPortIndex;
				}
				conditionStateViewModel.ResultDisplay = ((num3 >= 0) ? $"Random → [{num3}]" : $"Random: {rANDOM_OUTPUT_CMD.OutputCount} outputs");
			}
			else
			{
				bool valueOrDefault = _stateMachine?.Blackboard.GetValue<bool>("__condition_result") == true;
				conditionStateViewModel.UpdateResult(valueOrDefault);
			}
		}
		NodesVisited++;
		SetActiveStateAndTransition(value: false);
		_activeTransition = StateMachineViewModel.Transitions.FirstOrDefault((TransitionViewModel t) => t.Source.Id == from && t.Target.Id == to);
		if (_activeTransition == null)
		{
			_activeTransition = StateMachineViewModel.Transitions.FirstOrDefault((TransitionViewModel t) => t.Source.Id == from);
		}
		_activeState = StateMachineViewModel.States.FirstOrDefault((StateNodeViewModel st) => st.Id == to);
		if (_activeState != null)
		{
			_activeState.ExecutionState = NodeExecutionState.Running;
		}
		SetActiveStateAndTransition(value: true);
	}

	private void SetActiveStateAndTransition(bool value)
	{
		if (_activeState != null)
		{
			_activeState.IsActive = value;
			_activeState.ExecutionState = (value ? NodeExecutionState.Running : NodeExecutionState.Success);
		}
		if (_activeTransition != null)
		{
			_activeTransition.IsActive = value;
		}
	}

	private void HandleStateChange(MachineState newState)
	{
		if (newState == MachineState.Stopped)
		{
			SetActiveStateAndTransition(value: false);
			ResetBlackboardToOriginal();
			foreach (StateNodeViewModel state in StateMachineViewModel.States)
			{
				if (state is ConditionStateViewModel conditionStateViewModel)
				{
					conditionStateViewModel.ResetResult();
				}
			}
		}
		State = newState;
	}

	private void ResetBlackboardToOriginal()
	{
		NodifyObservableCollection<BlackboardKeyViewModel> keys = StateMachineViewModel.Blackboard.Keys;
		for (int i = 0; i < keys.Count; i++)
		{
			BlackboardKeyViewModel blackboardKeyViewModel = keys[i];
			blackboardKeyViewModel.Value = _original.GetObject(blackboardKeyViewModel.Name);
		}
	}

	public void TogglePause()
	{
		if (State == MachineState.Paused)
		{
			_stateMachine?.Unpause();
		}
		else if (State != MachineState.Stopped)
		{
			_stateMachine?.Pause();
		}
	}

	private State CreateRuntimeState(StateNodeViewModel node)
	{
		if (!(node is StateViewModel stateViewModel))
		{
			if (!(node is ConditionStateViewModel conditionStateViewModel))
			{
				if (node is LoopPanelViewModel loopPanelViewModel)
				{
					return new DebugStateDecorator(new State(loopPanelViewModel.Id, CreateTransitions(loopPanelViewModel), CreateLoopAction(loopPanelViewModel)));
				}
				throw new NotSupportedException(node.GetType().Name);
			}
			return new DebugStateDecorator(new State(conditionStateViewModel.Id, CreateTransitions(conditionStateViewModel), new SystemFunctionAction(conditionStateViewModel.SystemCommand)));
		}
		return new DebugStateDecorator(new State(stateViewModel.Id, CreateTransitions(stateViewModel), new CommandAction(stateViewModel.ScriptCommand)));
	}

	private IEnumerable<State> CreateStates(IEnumerable<StateNodeViewModel> states)
	{
		return states.Select(CreateRuntimeState);
	}

	private IEnumerable<Transition> CreateTransitions(StateNodeViewModel state)
	{
		if (!(state is StateViewModel))
		{
			if (!(state is ConditionStateViewModel))
			{
				if (state is LoopPanelViewModel)
				{
					List<TransitionViewModel> list = StateMachineViewModel.Transitions.Where((TransitionViewModel t) => t.Source == state).ToList();
					List<Transition> list2 = new List<Transition>();
					{
						foreach (TransitionViewModel item in list)
						{
							IBlackboardCondition condition = item.SourcePort switch
							{
								TransitionSourcePort.True => new LoopResultCondition(expectedResult: true), 
								TransitionSourcePort.False => new LoopResultCondition(expectedResult: false), 
								TransitionSourcePort.Switch0 => new SwitchResultCondition(0), 
								TransitionSourcePort.Switch1 => new SwitchResultCondition(1), 
								TransitionSourcePort.Switch2 => new SwitchResultCondition(2), 
								TransitionSourcePort.Switch3 => new SwitchResultCondition(3), 
								TransitionSourcePort.Switch4 => new SwitchResultCondition(4), 
								TransitionSourcePort.Switch5 => new SwitchResultCondition(5), 
								TransitionSourcePort.Switch6 => new SwitchResultCondition(6), 
								TransitionSourcePort.Switch7 => new SwitchResultCondition(7), 
								TransitionSourcePort.Switch8 => new SwitchResultCondition(8), 
								TransitionSourcePort.Switch9 => new SwitchResultCondition(9), 
								_ => null, 
							};
							list2.Add(new Transition(item.Source.Id, item.Target.Id, condition));
						}
						return list2;
					}
				}
				return null;
			}
			List<TransitionViewModel> list3 = StateMachineViewModel.Transitions.Where((TransitionViewModel t) => t.Source == state).ToList();
			List<Transition> list4 = new List<Transition>();
			bool flag = (state as ConditionStateViewModel)?.SystemCommand is SWITCH_CASE_CMD;
			{
				foreach (TransitionViewModel item2 in list3)
				{
					IBlackboardCondition blackboardCondition;
					switch (item2.SourcePort)
					{
					case TransitionSourcePort.True:
						blackboardCondition = new ConditionResultCondition(expectedResult: true);
						break;
					case TransitionSourcePort.False:
						blackboardCondition = new ConditionResultCondition(expectedResult: false);
						break;
					case TransitionSourcePort.Switch0:
						blackboardCondition = new SwitchResultCondition(0);
						break;
					case TransitionSourcePort.Switch1:
						blackboardCondition = new SwitchResultCondition(1);
						break;
					case TransitionSourcePort.Switch2:
						blackboardCondition = new SwitchResultCondition(2);
						break;
					case TransitionSourcePort.Switch3:
						blackboardCondition = new SwitchResultCondition(3);
						break;
					case TransitionSourcePort.Switch4:
						blackboardCondition = new SwitchResultCondition(4);
						break;
					case TransitionSourcePort.Switch5:
						blackboardCondition = new SwitchResultCondition(5);
						break;
					case TransitionSourcePort.Switch6:
						blackboardCondition = new SwitchResultCondition(6);
						break;
					case TransitionSourcePort.Switch7:
						blackboardCondition = new SwitchResultCondition(7);
						break;
					case TransitionSourcePort.Switch8:
						blackboardCondition = new SwitchResultCondition(8);
						break;
					case TransitionSourcePort.Switch9:
						blackboardCondition = new SwitchResultCondition(9);
						break;
					case TransitionSourcePort.Default:
					{
						object obj;
						if (!flag)
						{
							obj = null;
						}
						else
						{
							IBlackboardCondition blackboardCondition2 = new SwitchDefaultCondition();
							obj = blackboardCondition2;
						}
						blackboardCondition = (IBlackboardCondition)obj;
						break;
					}
					default:
						blackboardCondition = null;
						break;
					}
					IBlackboardCondition condition2 = blackboardCondition;
					list4.Add(new Transition(item2.Source.Id, item2.Target.Id, condition2));
				}
				return list4;
			}
		}
		List<TransitionViewModel> list5 = StateMachineViewModel.Transitions.Where((TransitionViewModel t) => t.Source == state).ToList();
		List<Transition> list6 = new List<Transition>(list5.Count);
		for (int num = 0; num < list5.Count; num++)
		{
			TransitionViewModel transitionViewModel = list5[num];
			Transition transition = new Transition(transitionViewModel.Source.Id, transitionViewModel.Target.Id, CreateCondition(transitionViewModel.Condition));
			list6.Add(new DebugTransitionDecorator(transition));
		}
		return list6;
	}

	private static IBlackboardCondition? CreateCondition(BlackboardItemViewModel? condition)
	{
		if (condition?.Type != null && typeof(IBlackboardCondition).IsAssignableFrom(condition.Type))
		{
			IBlackboardCondition blackboardCondition = (IBlackboardCondition)Activator.CreateInstance(condition.Type);
			InitializeKeys(condition.Input, blackboardCondition, condition.Type);
			return blackboardCondition;
		}
		return null;
	}

	private LoopAction CreateLoopAction(LoopPanelViewModel loopNode)
	{
		List<State> list = new List<State>();
		foreach (StateNodeViewModel subState in loopNode.SubStates)
		{
			list.Add(CreateRuntimeLoopState(subState, loopNode));
		}
		State state = list.FirstOrDefault(delegate(State s)
		{
			Guid id = s.Id;
			Guid? obj = loopNode.EntryNode?.Id;
			return id == obj;
		});
		State state2 = list.FirstOrDefault(delegate(State s)
		{
			Guid id = s.Id;
			Guid? obj = loopNode.ExitNode?.Id;
			return id == obj;
		});
		if (state == null && list.Count > 0)
		{
			state = list[0];
		}
		if (state2 == null && list.Count > 0)
		{
			state2 = list[list.Count - 1];
		}
		return new LoopAction(loopNode, list, state, state2, () => (_stateMachine?.State).GetValueOrDefault());
	}

	private IEnumerable<Transition> CreateSubTransitions(StateNodeViewModel state, LoopPanelViewModel parentLoop)
	{
		List<TransitionViewModel> list = parentLoop.SubTransitions.Where((TransitionViewModel t) => t.Source == state).ToList();
		List<Transition> list2 = new List<Transition>();
		bool flag = (state as ConditionStateViewModel)?.SystemCommand is SWITCH_CASE_CMD;
		foreach (TransitionViewModel item in list)
		{
			IBlackboardCondition blackboardCondition;
			switch (item.SourcePort)
			{
			case TransitionSourcePort.True:
				blackboardCondition = new ConditionResultCondition(expectedResult: true);
				break;
			case TransitionSourcePort.False:
				blackboardCondition = new ConditionResultCondition(expectedResult: false);
				break;
			case TransitionSourcePort.Switch0:
				blackboardCondition = new SwitchResultCondition(0);
				break;
			case TransitionSourcePort.Switch1:
				blackboardCondition = new SwitchResultCondition(1);
				break;
			case TransitionSourcePort.Switch2:
				blackboardCondition = new SwitchResultCondition(2);
				break;
			case TransitionSourcePort.Switch3:
				blackboardCondition = new SwitchResultCondition(3);
				break;
			case TransitionSourcePort.Switch4:
				blackboardCondition = new SwitchResultCondition(4);
				break;
			case TransitionSourcePort.Switch5:
				blackboardCondition = new SwitchResultCondition(5);
				break;
			case TransitionSourcePort.Switch6:
				blackboardCondition = new SwitchResultCondition(6);
				break;
			case TransitionSourcePort.Switch7:
				blackboardCondition = new SwitchResultCondition(7);
				break;
			case TransitionSourcePort.Switch8:
				blackboardCondition = new SwitchResultCondition(8);
				break;
			case TransitionSourcePort.Switch9:
				blackboardCondition = new SwitchResultCondition(9);
				break;
			case TransitionSourcePort.Default:
			{
				object obj;
				if (!flag)
				{
					obj = null;
				}
				else
				{
					IBlackboardCondition blackboardCondition2 = new SwitchDefaultCondition();
					obj = blackboardCondition2;
				}
				blackboardCondition = (IBlackboardCondition)obj;
				break;
			}
			default:
				blackboardCondition = null;
				break;
			}
			IBlackboardCondition condition = blackboardCondition;
			list2.Add(new Transition(item.Source.Id, item.Target.Id, condition));
		}
		return list2;
	}

	private State CreateRuntimeLoopState(StateNodeViewModel node, LoopPanelViewModel? parentLoop = null)
	{
		if (!(node is StateViewModel stateViewModel))
		{
			if (!(node is ConditionStateViewModel conditionStateViewModel))
			{
				if (node is LoopPanelViewModel loopPanelViewModel)
				{
					return new DebugStateDecorator(new State(loopPanelViewModel.Id, (parentLoop != null) ? CreateSubTransitions(loopPanelViewModel, parentLoop) : CreateTransitions(loopPanelViewModel), CreateLoopAction(loopPanelViewModel)));
				}
				throw new NotSupportedException(node.GetType().Name);
			}
			return new DebugStateDecorator(new State(conditionStateViewModel.Id, (parentLoop != null) ? CreateSubTransitions(conditionStateViewModel, parentLoop) : CreateTransitions(conditionStateViewModel), new SystemFunctionAction(conditionStateViewModel.SystemCommand)));
		}
		return new DebugStateDecorator(new State(stateViewModel.Id, (parentLoop != null) ? CreateSubTransitions(stateViewModel, parentLoop) : CreateTransitions(stateViewModel), new CommandAction(stateViewModel.ScriptCommand)));
	}

	private static void InitializeKeys(NodifyObservableCollection<BlackboardKeyViewModel> keys, object? instance, Type type)
	{
		for (int i = 0; i < keys.Count; i++)
		{
			BlackboardKeyViewModel blackboardKeyViewModel = keys[i];
			BlackboardProperty blackboardProperty = CreateActionValue(blackboardKeyViewModel);
			if (blackboardKeyViewModel.PropertyName != null)
			{
				PropertyInfo property = type.GetProperty(blackboardKeyViewModel.PropertyName);
				if ((object)property != null && property.CanWrite)
				{
					property.SetValue(instance, blackboardProperty);
				}
			}
		}
	}

	private Blackboard CreateBlackboard(BlackboardViewModel blackboard)
	{
		Blackboard blackboard2 = new Blackboard();
		for (int i = 0; i < blackboard.Keys.Count; i++)
		{
			BlackboardKeyViewModel blackboardKeyViewModel = blackboard.Keys[i];
			if (!string.IsNullOrWhiteSpace(blackboardKeyViewModel.Name))
			{
				blackboard2.Set(new BlackboardKey(blackboardKeyViewModel.Name, blackboardKeyViewModel.Type), blackboardKeyViewModel.Value);
			}
		}
		blackboard2.CopyTo(_original);
		_debugger.Attach(blackboard2);
		return _debugger;
	}

	private static BlackboardProperty CreateActionValue(BlackboardKeyViewModel key)
	{
		if (key.Value is BlackboardKeyViewModel blackboardKeyViewModel)
		{
			return new BlackboardProperty(new BlackboardKey(blackboardKeyViewModel.Name, blackboardKeyViewModel.Type));
		}
		return new BlackboardProperty(key.Value);
	}
}
