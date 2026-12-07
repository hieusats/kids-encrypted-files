using System;
using System.Collections.Generic;
using System.Linq;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.CommonActions;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.ViewModels;

public class ConditionStateViewModel : StateNodeViewModel
{
	private bool _connectorsInitialized;

	private SystemFunctionCmd? _systemCommand;

	private string _displayTitle = "if";

	private string _commandDisplayName = "Select command...";

	private string _resultDisplay = "Result: ???";

	private BlackboardItemViewModel? _action;

	private BlackboardItemReferenceViewModel? _actionReference;

	public SystemFunctionCmd? SystemCommand
	{
		get
		{
			return _systemCommand;
		}
		set
		{
			if (_systemCommand is SWITCH_CASE_CMD sWITCH_CASE_CMD)
			{
				sWITCH_CASE_CMD.TargetsChanged -= OnSwitchTargetsChanged;
			}
			if (_systemCommand is RANDOM_OUTPUT_CMD rANDOM_OUTPUT_CMD)
			{
				rANDOM_OUTPUT_CMD.OutputCountChanged -= OnRandomOutputCountChanged;
			}
			if (SetProperty(ref _systemCommand, value, "SystemCommand"))
			{
				UpdateDisplayInfo();
				if (value is SWITCH_CASE_CMD sWITCH_CASE_CMD2)
				{
					sWITCH_CASE_CMD2.TargetsChanged += OnSwitchTargetsChanged;
				}
				if (value is RANDOM_OUTPUT_CMD rANDOM_OUTPUT_CMD2)
				{
					rANDOM_OUTPUT_CMD2.OutputCountChanged += OnRandomOutputCountChanged;
				}
				_connectorsInitialized = false;
				InitializeConnectors();
				if (value is IfElse_CMD ifElse_CMD)
				{
					ResultDisplay = $"{ifElse_CMD.ResultType}: {ifElse_CMD.ExpectedResult}";
				}
				else if (value is SWITCH_CASE_CMD sWITCH_CASE_CMD3)
				{
					ResultDisplay = $"Switch: {sWITCH_CASE_CMD3.GetValidTargetCount()} targets";
				}
				else if (value is RANDOM_OUTPUT_CMD rANDOM_OUTPUT_CMD3)
				{
					ResultDisplay = $"Random: {rANDOM_OUTPUT_CMD3.OutputCount} outputs";
				}
			}
		}
	}

	public string DisplayTitle
	{
		get
		{
			return _displayTitle;
		}
		set
		{
			SetProperty(ref _displayTitle, value, "DisplayTitle");
		}
	}

	public new string CommandDisplayName
	{
		get
		{
			return _commandDisplayName;
		}
		set
		{
			SetProperty(ref _commandDisplayName, value, "CommandDisplayName");
		}
	}

	public string ResultDisplay
	{
		get
		{
			return _resultDisplay;
		}
		set
		{
			SetProperty(ref _resultDisplay, value, "ResultDisplay");
		}
	}

	public string? ExpectedResultDisplay
	{
		get
		{
			if (SystemCommand is IfElse_CMD ifElse_CMD)
			{
				return "Result: " + ifElse_CMD.ExpectedResult;
			}
			return null;
		}
	}

	public override bool IsConditionState => true;

	public BlackboardItemViewModel? Action { get; private set; }

	public BlackboardItemReferenceViewModel? ActionReference
	{
		get
		{
			return _actionReference;
		}
		set
		{
			if (SetProperty(ref _actionReference, value, "ActionReference"))
			{
				SetAction(value);
			}
		}
	}

	public ConditionStateViewModel()
	{
		InitializeDefaultAction();
	}

	public ConditionStateViewModel(Guid id)
		: base(id)
	{
		InitializeDefaultAction();
	}

	/* [OMITTED BY SCOPE FILTER: member 'private void InitializeConnectors()' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private void InitializeSwitchConnectors(SWITCH_CASE_CMD switchCmd)
	{
		List<string> validTargets = switchCmd.GetValidTargets();
		if (validTargets.Count == 0)
		{
			base.OutputConnectors.Add(new ConnectorViewModel(this, TransitionSourcePort.Default));
			return;
		}
		for (int i = 0; i < validTargets.Count && i < 10; i++)
		{
			TransitionSourcePort port = (TransitionSourcePort)(3 + i);
			base.OutputConnectors.Add(new ConnectorViewModel(this, port));
		}
	}

	public void RefreshSwitchConnectors()
	{
		if (SystemCommand is SWITCH_CASE_CMD sWITCH_CASE_CMD)
		{
			sWITCH_CASE_CMD.TargetsChanged -= OnSwitchTargetsChanged;
			sWITCH_CASE_CMD.TargetsChanged += OnSwitchTargetsChanged;
			int validTargetCount = sWITCH_CASE_CMD.GetValidTargetCount();
			RemoveInvalidSwitchTransitions(validTargetCount);
			_connectorsInitialized = false;
			InitializeConnectors();
			UpdateDisplayInfo();
			RefreshDisplayTitle();
		}
	}

	private void OnSwitchTargetsChanged(object? sender, EventArgs e)
	{
		if (SystemCommand is SWITCH_CASE_CMD sWITCH_CASE_CMD)
		{
			int validTargetCount = sWITCH_CASE_CMD.GetValidTargetCount();
			RemoveInvalidSwitchTransitions(validTargetCount);
			_connectorsInitialized = false;
			InitializeConnectors();
			ResultDisplay = $"Switch: {validTargetCount} targets";
			OnPropertyChanged("ResultDisplay");
		}
	}

	private void InitializeRandomConnectors(RANDOM_OUTPUT_CMD randomCmd)
	{
		int outputCount = randomCmd.OutputCount;
		if (outputCount < 2)
		{
			base.OutputConnectors.Add(new ConnectorViewModel(this, TransitionSourcePort.Default));
			return;
		}
		for (int i = 0; i < outputCount && i < 10; i++)
		{
			TransitionSourcePort port = (TransitionSourcePort)(3 + i);
			base.OutputConnectors.Add(new ConnectorViewModel(this, port));
		}
	}

	private void OnRandomOutputCountChanged(object? sender, EventArgs e)
	{
		if (SystemCommand is RANDOM_OUTPUT_CMD rANDOM_OUTPUT_CMD)
		{
			RemoveInvalidSwitchTransitions(rANDOM_OUTPUT_CMD.OutputCount);
			_connectorsInitialized = false;
			InitializeConnectors();
			ResultDisplay = $"Random: {rANDOM_OUTPUT_CMD.OutputCount} outputs";
			OnPropertyChanged("ResultDisplay");
		}
	}

	private void RemoveInvalidSwitchTransitions(int validCount)
	{
		StateMachineViewModel graph = base.Graph;
		LoopPanelViewModel loopPanelViewModel = FindParentLoopPanel();
		HashSet<TransitionSourcePort> invalidPorts = new HashSet<TransitionSourcePort>();
		for (int i = validCount; i < 10; i++)
		{
			TransitionSourcePort item = (TransitionSourcePort)(3 + i);
			invalidPorts.Add(item);
		}
		if (invalidPorts.Count == 0)
		{
			return;
		}
		if (loopPanelViewModel != null)
		{
			foreach (TransitionViewModel item2 in loopPanelViewModel.SubTransitions.Where((TransitionViewModel t) => t.Source == this && invalidPorts.Contains(t.SourcePort)).ToList())
			{
				loopPanelViewModel.SubTransitions.Remove(item2);
			}
			return;
		}
		if (graph == null)
		{
			return;
		}
		foreach (TransitionViewModel item3 in graph.Transitions.Where((TransitionViewModel t) => t.Source == this && invalidPorts.Contains(t.SourcePort)).ToList())
		{
			graph.Transitions.Remove(item3);
		}
	}

	private LoopPanelViewModel? FindParentLoopPanel()
	{
		return base.Graph?.States.OfType<LoopPanelViewModel>().FirstOrDefault((LoopPanelViewModel loop) => loop.SubStates.Contains(this));
	}

	private void InitializeDefaultAction()
	{
		BlackboardItemReferenceViewModel blackboardItemReferenceViewModel = BlackboardDescriptor.GetAvailableItems<IBlackboardAction>().FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Type == typeof(IfElseAction));
		if (blackboardItemReferenceViewModel != null)
		{
			ActionReference = blackboardItemReferenceViewModel;
		}
		_action = null;
		_actionReference = null;
	}

	public void UpdateResultDisplay(ResultMatchType resultType, string expectedResult)
	{
		ResultDisplay = $"{resultType}: {expectedResult}";
	}

	public void RefreshDisplayTitle()
	{
		if (_systemCommand != null)
		{
			DisplayTitle = ((!string.IsNullOrEmpty(_systemCommand.FuncDescribe)) ? _systemCommand.FuncDescribe : (_systemCommand.Name ?? "Condition"));
		}
	}

	public void UpdateResult(bool result)
	{
		ResultDisplay = $"Result: {result}";
	}

	public void ResetResult()
	{
		if (_systemCommand is IfElse_CMD ifElse_CMD)
		{
			ResultDisplay = $"{ifElse_CMD.ResultType}: {ifElse_CMD.ExpectedResult}";
		}
		else if (_systemCommand is SWITCH_CASE_CMD sWITCH_CASE_CMD)
		{
			ResultDisplay = $"Switch: {sWITCH_CASE_CMD.GetValidTargetCount()} targets";
		}
		else if (_systemCommand is RANDOM_OUTPUT_CMD rANDOM_OUTPUT_CMD)
		{
			ResultDisplay = $"Random: {rANDOM_OUTPUT_CMD.OutputCount} outputs";
		}
		else
		{
			ResultDisplay = "Result: ???";
		}
	}

	private void UpdateDisplayInfo()
	{
		if (_systemCommand != null)
		{
			CommonScriptCmd innerCommand = _systemCommand.GetInnerCommand();
			if (innerCommand != null)
			{
				CommandDisplayName = innerCommand.CmdDescribe ?? innerCommand.CmdTitle ?? innerCommand.GetType().Name;
			}
			else
			{
				CommandDisplayName = "No command";
			}
			base.Name = _systemCommand.FuncDescribe ?? _systemCommand.Name ?? "[ System Function ]";
			bool flag = false;
			if (_systemCommand is IfElse_CMD ifElse_CMD)
			{
				flag = true;
				ResultDisplay = $"{ifElse_CMD.ResultType}: {ifElse_CMD.ExpectedResult}";
			}
			DisplayTitle = ((!string.IsNullOrEmpty(_systemCommand.FuncDescribe)) ? _systemCommand.FuncDescribe : (_systemCommand.Name ?? "Condition"));
			if (flag)
			{
				OnPropertyChanged("CommandDisplayName");
			}
			if (flag)
			{
				OnPropertyChanged("ResultDisplay");
			}
			OnPropertyChanged("DisplayTitle");
		}
	}

	private void SetAction(BlackboardItemReferenceViewModel? actionRef)
	{
		Action = BlackboardDescriptor.GetItem(actionRef);
		OnPropertyChanged("Action");
		if (Action != null && actionRef != null)
		{
			BlackboardKeyViewModel blackboardKeyViewModel = Action.Input.FirstOrDefault((BlackboardKeyViewModel k) => k.PropertyName == "ConditionCommand");
			if (blackboardKeyViewModel != null)
			{
				CommandDisplayName = blackboardKeyViewModel.Value?.ToString() ?? "No command";
			}
			BlackboardKeyViewModel blackboardKeyViewModel2 = Action.Input.FirstOrDefault((BlackboardKeyViewModel k) => k.PropertyName == "ExpectedResult");
			if (blackboardKeyViewModel2 != null)
			{
				ResultDisplay = "Result: " + (blackboardKeyViewModel2.Value?.ToString() ?? "true/false");
			}
			try
			{
				DisplayTitle = (string.IsNullOrEmpty(_systemCommand?.FuncDescribe) ? (_systemCommand?.Name ?? "Condition") : _systemCommand?.FuncDescribe);
			}
			catch
			{
			}
		}
	}

	public void ApplyRename(string newName)
	{
		if (SystemCommand != null && !string.IsNullOrEmpty(newName))
		{
			SystemCommand.FuncDescribe = newName;
			RefreshDisplayTitle();
		}
	}

	public void RefreshName()
	{
		if (SystemCommand != null)
		{
			RefreshDisplayTitle();
			base.Name = SystemCommand.FuncDescribe ?? SystemCommand.Name ?? "[ System Function ]";
		}
	}

	public void UpdateCommandDisplayName(string displayName)
	{
		CommandDisplayName = displayName;
	}
}