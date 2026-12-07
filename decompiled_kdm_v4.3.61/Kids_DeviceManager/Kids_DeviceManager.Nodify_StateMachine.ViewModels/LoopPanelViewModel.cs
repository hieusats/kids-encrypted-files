using System;
using System.Collections.Generic;
using System.Linq;
using System.Windows;
using System.Windows.Input;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Nodify;
using _00A0;

namespace Kids_DeviceManager.Nodify_StateMachine.ViewModels;

public class LoopPanelViewModel : StateNodeViewModel
{
	private LoopType _type;

	private int _minIterations = 2;

	private int _maxIterations = 100;

	private int _timeoutSeconds = 30;

	private int _maxTimeoutSeconds = 30;

	private bool _isExpanded = true;

	private StateNodeViewModel? _entryNode;

	private StateNodeViewModel? _exitNode;

	private TransitionViewModel? _pendingSubTransition;

	private StateNodeViewModel? _selectedSubState;

	private NodifyObservableCollection<StateNodeViewModel> _selectedSubStates = new NodifyObservableCollection<StateNodeViewModel>();

	private bool _isRenaming;

	private string _runtimeStatus = "Idle";

	private bool _isRunning;

	private int _currentIteration;

	private NodeExecutionState _executionState;

	private bool _isLoading;

	public TransitionViewModel? PendingSubTransition
	{
		get
		{
			return _pendingSubTransition;
		}
		set
		{
			SetProperty(ref _pendingSubTransition, value, "PendingSubTransition");
		}
	}

	public ICommand ApplyRenameCommand { get; }

	public ICommand CreateSubTransitionCommand { get; }

	public ICommand DeleteSubTransitionCommand { get; }

	public ICommand DisconnectSubStateCommand { get; }

	public StateNodeViewModel? SelectedSubState
	{
		get
		{
			return _selectedSubState;
		}
		set
		{
			if (!SetProperty(ref _selectedSubState, value, "SelectedSubState"))
			{
				return;
			}
			if (value != null)
			{
				StateMachineViewModel? stateMachineViewModel = _2053.Instance._2000();
				stateMachineViewModel?.CommandConfig.UpdateFromState(value);
				stateMachineViewModel?.SetEditingLoop(this);
				return;
			}
			StateMachineViewModel stateMachineViewModel2 = _2053.Instance._2000();
			if (stateMachineViewModel2 != null)
			{
				stateMachineViewModel2.CommandConfig.CancelSystemFunction();
				stateMachineViewModel2.ResetEditingLoop();
			}
		}
	}

	public NodifyObservableCollection<StateNodeViewModel> SelectedSubStates
	{
		get
		{
			return _selectedSubStates;
		}
		set
		{
			SetProperty(ref _selectedSubStates, value, "SelectedSubStates");
		}
	}

	public new bool IsRenaming
	{
		get
		{
			return _isRenaming;
		}
		set
		{
			SetProperty(ref _isRenaming, value, "IsRenaming");
		}
	}

	public override bool IsEditable => true;

	public string RuntimeStatus
	{
		get
		{
			return _runtimeStatus;
		}
		set
		{
			SetProperty(ref _runtimeStatus, value, "RuntimeStatus");
		}
	}

	public bool IsRunning
	{
		get
		{
			return _isRunning;
		}
		set
		{
			SetProperty(ref _isRunning, value, "IsRunning");
		}
	}

	public int CurrentIteration
	{
		get
		{
			return _currentIteration;
		}
		set
		{
			SetProperty(ref _currentIteration, value, "CurrentIteration");
		}
	}

	public new NodeExecutionState ExecutionState
	{
		get
		{
			return _executionState;
		}
		set
		{
			SetProperty(ref _executionState, value, "ExecutionState");
		}
	}

	public LoopType Type
	{
		get
		{
			return _type;
		}
		set
		{
			if (SetProperty(ref _type, value, "Type"))
			{
				OnPropertyChanged("DisplayIcon");
				OnPropertyChanged("DisplayTitle");
				OnPropertyChanged("IterationDisplay");
			}
		}
	}

	public int MinIterations
	{
		get
		{
			return _minIterations;
		}
		set
		{
			SetProperty(ref _minIterations, value, "MinIterations");
		}
	}

	public int MaxIterations
	{
		get
		{
			return _maxIterations;
		}
		set
		{
			SetProperty(ref _maxIterations, value, "MaxIterations");
		}
	}

	public int TimeoutSeconds
	{
		get
		{
			return _timeoutSeconds;
		}
		set
		{
			SetProperty(ref _timeoutSeconds, value, "TimeoutSeconds");
		}
	}

	public int MaxTimeoutSeconds
	{
		get
		{
			return _maxTimeoutSeconds;
		}
		set
		{
			SetProperty(ref _maxTimeoutSeconds, value, "MaxTimeoutSeconds");
		}
	}

	public StateNodeViewModel? EntryNode
	{
		get
		{
			return _entryNode;
		}
		set
		{
			SetProperty(ref _entryNode, value, "EntryNode");
		}
	}

	public StateNodeViewModel? ExitNode
	{
		get
		{
			return _exitNode;
		}
		set
		{
			SetProperty(ref _exitNode, value, "ExitNode");
		}
	}

	public NodifyObservableCollection<StateNodeViewModel> SubStates { get; } = new NodifyObservableCollection<StateNodeViewModel>();

	public NodifyObservableCollection<TransitionViewModel> SubTransitions { get; } = new NodifyObservableCollection<TransitionViewModel>();

	public string DisplayIcon
	{
		get
		{
			if (Type != LoopType.For)
			{
				return "\ud83d\udd04";
			}
			return "\ud83d\udd01";
		}
	}

	public string DisplayTitle
	{
		get
		{
			if (Type != LoopType.For)
			{
				return "While Loop Seconds";
			}
			return "For Loop Count";
		}
	}

	public string IterationDisplay
	{
		get
		{
			if (Type == LoopType.For)
			{
				return $"{MaxIterations}x";
			}
			return $"{MaxTimeoutSeconds}s";
		}
	}

	public ICommand ResetSizeCommand { get; }

	public ICommand ClearSubgraphCommand { get; }

	public ICommand RenameLoopNodeCommand { get; }

	public ICommand MoveNodeToMainCommand { get; }

	public ICommand RemoveNodeFromSubgraphCommand { get; }

	public override bool IsConditionState => true;

	public event Action? ResetSizeRequested;

	private void InitializeCommands()
	{
		base.Name = "Loop Function";
		InitializeConnectors();
		SubStates.WhenAdded(delegate
		{
			OnSubGraphChanged();
		});
		SubStates.WhenRemoved(delegate
		{
			OnSubGraphChanged();
		});
		SubStates.WhenCleared(delegate
		{
			OnSubGraphChanged();
		});
		SubTransitions.WhenAdded(delegate
		{
			OnSubGraphChanged();
		});
		SubTransitions.WhenRemoved(delegate
		{
			OnSubGraphChanged();
		});
		SubTransitions.WhenCleared(delegate
		{
			OnSubGraphChanged();
		});
		if (PendingSubTransition == null)
		{
			TransitionViewModel transitionViewModel = (PendingSubTransition = new TransitionViewModel());
		}
	}

	public LoopPanelViewModel()
	{
		InitializeCommands();
		ResetSizeCommand = new DelegateCommand(OnResetSizeRequested);
		CreateSubTransitionCommand = new DelegateCommand<object>(CreateSubTransition, CanCreateSubTransition);
		DeleteSubTransitionCommand = new DelegateCommand<TransitionViewModel>(delegate(TransitionViewModel t)
		{
			if (t != null)
			{
				SubTransitions.Remove(t);
				AutoDetectEntryExit();
				StatusService.Instance.Report("Sub-transition deleted");
			}
		});
		DisconnectSubStateCommand = new DelegateCommand<StateNodeViewModel>(DisconnectSubState);
		ClearSubgraphCommand = new DelegateCommand(ClearSubgraph);
		ApplyRenameCommand = new DelegateCommand<string>(ApplyRename);
		RenameLoopNodeCommand = new DelegateCommand(delegate
		{
			IsRenaming = true;
		});
		MoveNodeToMainCommand = new DelegateCommand<StateNodeViewModel>(MoveNodeToMain);
		RemoveNodeFromSubgraphCommand = new DelegateCommand<StateNodeViewModel>(RemoveNodeFromSubgraph);
	}

	public LoopPanelViewModel(Guid id)
		: base(id)
	{
		InitializeCommands();
		ResetSizeCommand = new DelegateCommand(OnResetSizeRequested);
		CreateSubTransitionCommand = new DelegateCommand<object>(CreateSubTransition, CanCreateSubTransition);
		DeleteSubTransitionCommand = new DelegateCommand<TransitionViewModel>(delegate(TransitionViewModel t)
		{
			if (t != null)
			{
				SubTransitions.Remove(t);
				AutoDetectEntryExit();
				StatusService.Instance.Report("Sub-transition deleted");
			}
		});
		DisconnectSubStateCommand = new DelegateCommand<StateNodeViewModel>(DisconnectSubState);
		ClearSubgraphCommand = new DelegateCommand(ClearSubgraph);
		ApplyRenameCommand = new DelegateCommand<string>(ApplyRename);
		RenameLoopNodeCommand = new DelegateCommand(delegate
		{
			IsRenaming = true;
		});
		MoveNodeToMainCommand = new DelegateCommand<StateNodeViewModel>(MoveNodeToMain);
		RemoveNodeFromSubgraphCommand = new DelegateCommand<StateNodeViewModel>(RemoveNodeFromSubgraph);
	}

	public void BeginLoad()
	{
		_isLoading = true;
	}

	public void EndLoad()
	{
		_isLoading = false;
		OnSubGraphChanged();
		RefreshSubGraphMenu();
	}

	private void CreateSubTransition(object? parameter)
	{
		if (parameter == null)
		{
			return;
		}
		try
		{
			StateNodeViewModel sourceNode = null;
			StateNodeViewModel targetNode = null;
			TransitionSourcePort sourcePort = TransitionSourcePort.Default;
			if (parameter is (object, object) { Item1: var item, Item2: var item2 })
			{
				if (item is Connector connector)
				{
					if (connector.Tag is ConnectorInfo connectorInfo)
					{
						sourceNode = connectorInfo.Node;
						sourcePort = connectorInfo.Port;
					}
					else if (connector.DataContext is ConnectorViewModel connectorViewModel)
					{
						sourceNode = connectorViewModel.OwnerNode;
						sourcePort = connectorViewModel.Port;
					}
				}
				else if (item is StateNodeViewModel stateNodeViewModel)
				{
					sourceNode = stateNodeViewModel;
				}
				else if (item is ConnectorViewModel connectorViewModel2)
				{
					sourceNode = connectorViewModel2.OwnerNode;
					sourcePort = connectorViewModel2.Port;
				}
				else if (item is ConnectorInfo connectorInfo2)
				{
					sourceNode = connectorInfo2.Node;
					sourcePort = connectorInfo2.Port;
				}
				if (item2 is StateNodeViewModel stateNodeViewModel2)
				{
					targetNode = stateNodeViewModel2;
				}
				else if (item2 is Connector connector2)
				{
					if (connector2.Tag is ConnectorInfo connectorInfo3)
					{
						targetNode = connectorInfo3.Node;
					}
					else if (connector2.DataContext is ConnectorViewModel connectorViewModel3)
					{
						targetNode = connectorViewModel3.OwnerNode;
					}
				}
			}
			else if (parameter is Connector connector3)
			{
				if (connector3.Tag is ConnectorInfo connectorInfo4)
				{
					sourceNode = connectorInfo4.Node;
					sourcePort = connectorInfo4.Port;
				}
				targetNode = PendingSubTransition?.Target;
			}
			else if (parameter is StateNodeViewModel stateNodeViewModel3)
			{
				sourceNode = stateNodeViewModel3;
				targetNode = PendingSubTransition?.Target;
			}
			if (sourceNode != null && targetNode != null && sourceNode != targetNode && !SubTransitions.Any((TransitionViewModel t) => t.Source == sourceNode && t.Target == targetNode && t.SourcePort == sourcePort))
			{
				SubTransitions.Add(new TransitionViewModel
				{
					Source = sourceNode,
					Target = targetNode,
					SourcePort = sourcePort
				});
				AutoDetectEntryExit();
			}
		}
		catch (Exception)
		{
		}
	}

	private bool CanCreateSubTransition(object? parameter)
	{
		return true;
	}

	private void DisconnectSubState(StateNodeViewModel? state)
	{
		if (state != null)
		{
			SubTransitions.Where((TransitionViewModel t) => t.Source == state || t.Target == state).ToList().ForEach(delegate(TransitionViewModel t)
			{
				SubTransitions.Remove(t);
			});
			AutoDetectEntryExit();
		}
	}

	private void OnSubGraphChanged()
	{
		if (!_isLoading)
		{
			AutoDetectEntryExit();
			OnPropertyChanged("EntryNode");
			OnPropertyChanged("ExitNode");
		}
	}

	private void InitializeConnectors()
	{
		if (base.OutputConnectors.Count == 0 || (base.OutputConnectors.Count == 1 && base.OutputConnectors[0].Port == TransitionSourcePort.Default))
		{
			base.OutputConnectors.Clear();
			base.OutputConnectors.Add(new ConnectorViewModel(this, TransitionSourcePort.True));
			base.OutputConnectors.Add(new ConnectorViewModel(this, TransitionSourcePort.False));
		}
	}

	public void ApplyRename(string newName)
	{
		if (!string.IsNullOrEmpty(newName))
		{
			base.Name = newName;
			IsRenaming = false;
			StatusService.Instance.Report("Loop renamed to: " + newName);
		}
	}

	public void RefreshName()
	{
		base.Name = DisplayTitle;
	}

	public LoopPanelViewModel CloneSubGraph()
	{
		LoopPanelViewModel loopPanelViewModel = new LoopPanelViewModel(base.Id)
		{
			Type = Type,
			MinIterations = MinIterations,
			MaxIterations = MaxIterations,
			TimeoutSeconds = TimeoutSeconds,
			MaxTimeoutSeconds = MaxTimeoutSeconds,
			Location = base.Location,
			Size = Size,
			Name = base.Name
		};
		Dictionary<Guid, StateNodeViewModel> dictionary = new Dictionary<Guid, StateNodeViewModel>();
		foreach (StateNodeViewModel subState in SubStates)
		{
			StateNodeViewModel stateNodeViewModel = null;
			if (subState is StateViewModel stateViewModel)
			{
				stateNodeViewModel = new StateViewModel(stateViewModel.Id)
				{
					Name = stateViewModel.Name,
					Location = stateViewModel.Location,
					Size = stateViewModel.Size,
					IsEditable = stateViewModel.IsEditable,
					ScriptCommand = stateViewModel.ScriptCommand?.Clone()
				};
			}
			else if (subState is ConditionStateViewModel conditionStateViewModel)
			{
				stateNodeViewModel = new ConditionStateViewModel(conditionStateViewModel.Id)
				{
					Name = conditionStateViewModel.Name,
					Location = conditionStateViewModel.Location,
					Size = conditionStateViewModel.Size,
					IsEditable = conditionStateViewModel.IsEditable,
					SystemCommand = conditionStateViewModel.SystemCommand?.Clone()
				};
			}
			else if (subState is LoopPanelViewModel loopPanelViewModel2)
			{
				stateNodeViewModel = loopPanelViewModel2.CloneSubGraph();
			}
			if (stateNodeViewModel != null)
			{
				loopPanelViewModel.SubStates.Add(stateNodeViewModel);
				dictionary[subState.Id] = stateNodeViewModel;
			}
		}
		foreach (TransitionViewModel subTransition in SubTransitions)
		{
			if (dictionary.TryGetValue(subTransition.Source.Id, out var value) && dictionary.TryGetValue(subTransition.Target.Id, out var value2))
			{
				loopPanelViewModel.SubTransitions.Add(new TransitionViewModel
				{
					Source = value,
					Target = value2,
					SourcePort = subTransition.SourcePort,
					ConditionReference = subTransition.ConditionReference
				});
			}
		}
		if (EntryNode != null && dictionary.TryGetValue(EntryNode.Id, out var value3))
		{
			loopPanelViewModel.EntryNode = value3;
		}
		if (ExitNode != null && dictionary.TryGetValue(ExitNode.Id, out var value4))
		{
			loopPanelViewModel.ExitNode = value4;
		}
		return loopPanelViewModel;
	}

	public void AddNodeToSubgraph(StateNodeViewModel node)
	{
		if (SubStates.Contains(node))
		{
			return;
		}
		node.Location = new Point(25.0, 25.0);
		SubStates.Add(node);
		AutoDetectEntryExit();
		if (node is ConditionStateViewModel conditionStateViewModel && conditionStateViewModel.SystemCommand is BREAK_CMD)
		{
			StateNodeViewModel stateNodeViewModel = ExitNode ?? SubStates.LastOrDefault();
			if (stateNodeViewModel != null && stateNodeViewModel != node)
			{
				_ = PendingSubTransition?.Target;
				TransitionViewModel item = new TransitionViewModel
				{
					Source = node,
					Target = stateNodeViewModel,
					SourcePort = TransitionSourcePort.Default
				};
				SubTransitions.Add(item);
			}
		}
		SelectedSubState = node;
		RefreshSubGraphMenu();
	}

	private void MoveNodeToMain(StateNodeViewModel? node)
	{
		if (node == null)
		{
			return;
		}
		if (node is LoopPanelViewModel)
		{
			StatusService.Instance.Error("Cannot move a Loop Panel to main graph");
			return;
		}
		try
		{
			foreach (TransitionViewModel item in SubTransitions.Where((TransitionViewModel t) => t.Source == node || t.Target == node).ToList())
			{
				SubTransitions.Remove(item);
			}
			SubStates.Remove(node);
			StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
			if (stateMachineViewModel != null)
			{
				double num = -200.0;
				double num2 = 0.0;
				List<StateNodeViewModel> list = stateMachineViewModel.States.Where((StateNodeViewModel n) => n.Location.X < base.Location.X && Math.Abs(n.Location.Y - base.Location.Y) < 50.0).ToList();
				if (list.Count != 0)
				{
					num2 = list.Count * 60;
				}
				node.Location = new Point(base.Location.X + num, base.Location.Y + num2);
				stateMachineViewModel.States.Add(node);
				stateMachineViewModel.RefreshContextMenu();
				stateMachineViewModel.RefreshLoopPanels();
				NodeHelpers.FocusOnNode(node);
				StatusService.Instance.Report("Moved node '" + node.Name + "' to main graph");
			}
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("Failed to move node: " + ex.Message);
		}
	}

	public void RemoveNodeFromSubgraph(StateNodeViewModel node)
	{
		if (node == null)
		{
			return;
		}
		try
		{
			foreach (TransitionViewModel item in SubTransitions.Where((TransitionViewModel t) => t.Source == node || t.Target == node).ToList())
			{
				SubTransitions.Remove(item);
			}
			SubStates.Remove(node);
			if (EntryNode == node)
			{
				EntryNode = null;
			}
			if (ExitNode == node)
			{
				ExitNode = null;
			}
			AutoDetectEntryExit();
			RefreshSubGraphMenu();
			StatusService.Instance.Report("Removed node '" + node.Name + "' from loop");
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("Failed to remove node: " + ex.Message);
		}
	}

	public void ClearSubgraph()
	{
		if (MessageBox.Show("Không thể hoàn tác,\nchắc chắn xóa tất cả nội dung?", "WARNING", MessageBoxButton.YesNo, MessageBoxImage.Exclamation) != MessageBoxResult.No)
		{
			SubStates.Clear();
			SubTransitions.Clear();
			EntryNode = null;
			ExitNode = null;
		}
	}

	public void AutoDetectEntryExit()
	{
		if (SubStates.Count == 0)
		{
			EntryNode = null;
			ExitNode = null;
			return;
		}
		HashSet<Guid> hasIncoming = new HashSet<Guid>();
		foreach (TransitionViewModel subTransition in SubTransitions)
		{
			try
			{
				if (subTransition != null)
				{
					hasIncoming.Add(subTransition.Target.Id);
				}
			}
			catch (Exception)
			{
			}
		}
		EntryNode = SubStates.FirstOrDefault((StateNodeViewModel s) => !hasIncoming.Contains(s.Id));
		HashSet<Guid> hasOutgoing = new HashSet<Guid>();
		foreach (TransitionViewModel subTransition2 in SubTransitions)
		{
			try
			{
				if (subTransition2 != null)
				{
					hasOutgoing.Add(subTransition2.Source.Id);
				}
			}
			catch (Exception)
			{
			}
		}
		ExitNode = SubStates.FirstOrDefault((StateNodeViewModel s) => !hasOutgoing.Contains(s.Id));
		if (EntryNode == null && SubStates.Count > 0)
		{
			EntryNode = SubStates[0];
		}
		if (ExitNode == null && SubStates.Count > 0)
		{
			NodifyObservableCollection<StateNodeViewModel> subStates = SubStates;
			ExitNode = subStates[subStates.Count - 1];
		}
	}

	public void RefreshSubGraphMenu()
	{
		OnPropertyChanged("SubStates");
		OnPropertyChanged("SubTransitions");
		OnPropertyChanged("EntryNode");
		OnPropertyChanged("ExitNode");
	}

	private void OnResetSizeRequested()
	{
		this.ResetSizeRequested?.Invoke();
		StatusService.Instance.Report("Reset size requested for '" + base.Name + "'");
	}
}
