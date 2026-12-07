using System;
using System.Collections.Generic;
using System.Collections.ObjectModel;
using System.Linq;
using System.Reflection;
using System.Runtime.InteropServices;
using System.Windows.Input;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Converters;
using Kids_DeviceManager.Nodify_StateMachine.SubViews;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;
using _00A0;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.CmdEditor;

public class CommandEditorViewModel : ObservableObject
{
	private CommonScriptCmd? _currentCommand;

	private CommonScriptCmd? _innerCommandInstance;

	private ObservableCollection<CommandPropertyEditor> _innerCommandProperties;

	private Type? _selectedInnerCommandType;

	private StateNodeViewModel? _currentEditingNode;

	private bool _isEditingNode;

	public bool _isSystemFunctionMode;

	private SystemFunctionCmd? _currentSystemFunction;

	private SystemFunctionTypeDisplay? _selectedSystemFunctionType;

	private CommandTypeDisplay? _selectedCommandOrInnerType;

	private CommandCategory _selectedCategoryCmd;

	private ResultMatchType _selectedResultType;

	private bool _isInnerCommandSelected;

	private string _systemFunctionExpectedResult;

	private ObservableCollection<string> _availableExpectedValues;

	private ObservableCollection<CommandPropertyEditor> _dynamicProperties;

	public CommonScriptCmd? CurrentCommand
	{
		get
		{
			return _currentCommand;
		}
		private set
		{
			SetProperty(ref _currentCommand, value, "CurrentCommand");
		}
	}

	public ObservableCollection<CommandPropertyEditor> DynamicProperties
	{
		get
		{
			return _dynamicProperties;
		}
		set
		{
			SetProperty(ref _dynamicProperties, value, "DynamicProperties");
		}
	}

	public List<ResultMatchType> AvailableResultTypes { get; }

	public ObservableCollection<string> AvailableExpectedValues
	{
		get
		{
			return _availableExpectedValues;
		}
		set
		{
			SetProperty(ref _availableExpectedValues, value, "AvailableExpectedValues");
		}
	}

	public bool IsTextInputModeForExpected
	{
		get
		{
			if (SelectedResultType != ResultMatchType.EqualString && SelectedResultType != ResultMatchType.ContainsString && SelectedResultType != ResultMatchType.HasPrefix)
			{
				return SelectedResultType == ResultMatchType.HasSufix;
			}
			return true;
		}
	}

	public bool IsInnerCommandSelected
	{
		get
		{
			return _isInnerCommandSelected;
		}
		set
		{
			SetProperty(ref _isInnerCommandSelected, value, "IsInnerCommandSelected");
		}
	}

	public CommonScriptCmd? InnerCommandInstance
	{
		get
		{
			return _innerCommandInstance;
		}
		private set
		{
			SetProperty(ref _innerCommandInstance, value, "InnerCommandInstance");
		}
	}

	public ObservableCollection<CommandPropertyEditor> InnerCommandProperties
	{
		get
		{
			return _innerCommandProperties;
		}
		set
		{
			SetProperty(ref _innerCommandProperties, value, "InnerCommandProperties");
		}
	}

	public Type? SelectedInnerCommandType
	{
		get
		{
			return _selectedInnerCommandType;
		}
		set
		{
			if (SetProperty(ref _selectedInnerCommandType, value, "SelectedInnerCommandType"))
			{
				if (value != null)
				{
					UpdateInnerCommandProperties(value);
				}
				else
				{
					InnerCommandProperties.Clear();
					IsInnerCommandSelected = false;
				}
				RefreshCommands();
			}
		}
	}

	public StateNodeViewModel? CurrentEditingNode
	{
		get
		{
			return _currentEditingNode;
		}
		private set
		{
			SetProperty(ref _currentEditingNode, value, "CurrentEditingNode");
		}
	}

	public bool IsEditingNode
	{
		get
		{
			return _isEditingNode;
		}
		private set
		{
			SetProperty(ref _isEditingNode, value, "IsEditingNode");
		}
	}

	public ObservableCollection<SystemFunctionTypeDisplay> AvailableSystemFunctionTypes { get; }

	public bool IsSystemFunctionMode
	{
		get
		{
			return _isSystemFunctionMode;
		}
		private set
		{
			SetProperty(ref _isSystemFunctionMode, value, "IsSystemFunctionMode");
		}
	}

	public SystemFunctionCmd? CurrentSystemFunction
	{
		get
		{
			return _currentSystemFunction;
		}
		private set
		{
			if (SetProperty(ref _currentSystemFunction, value, "CurrentSystemFunction"))
			{
				OnPropertyChanged("ShowResultCondition");
			}
		}
	}

	public SystemFunctionTypeDisplay? SelectedSystemFunctionType
	{
		get
		{
			return _selectedSystemFunctionType;
		}
		set
		{
			if (!SetProperty(ref _selectedSystemFunctionType, value, "SelectedSystemFunctionType"))
			{
				return;
			}
			if (value?.FunctionType != null)
			{
				IsSystemFunctionMode = true;
				SelectedCategoryCmd = CommandCategory.SystemFunction;
				DynamicProperties.Clear();
				InnerCommandProperties.Clear();
				IsInnerCommandSelected = false;
				CurrentSystemFunction = (SystemFunctionCmd)Activator.CreateInstance(value.FunctionType);
				CurrentSystemFunction.Name = value.DisplayName;
				LoadSystemFunctionProperties(value.FunctionType);
				if (CurrentSystemFunction is IfElse_CMD ifElse_CMD)
				{
					UpdateAvailableExpectedValues();
					ifElse_CMD.ResultType = ResultMatchType.Boolean;
					ifElse_CMD.ExpectedResult = "true";
					_selectedResultType = ResultMatchType.Boolean;
					_systemFunctionExpectedResult = "true";
					OnPropertyChanged("SelectedResultType");
					OnPropertyChanged("SystemFunctionExpectedResult");
				}
				if (SelectedCommandOrInnerType?.CommandType != null)
				{
					UpdateInnerCommandProperties(SelectedCommandOrInnerType.CommandType);
				}
			}
			RefreshCommands();
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'public bool ShowResultCondition' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public CommandTypeDisplay? SelectedCommandOrInnerType
	{
		get
		{
			return _selectedCommandOrInnerType;
		}
		set
		{
			if (!SetProperty(ref _selectedCommandOrInnerType, value, "SelectedCommandOrInnerType"))
			{
				return;
			}
			if (value?.CommandType != null)
			{
				if (IsSystemFunctionMode)
				{
					UpdateInnerCommandProperties(value.CommandType);
				}
				else
				{
					LoadCommandEditor(value.CommandType);
				}
			}
			else
			{
				InnerCommandProperties.Clear();
				IsInnerCommandSelected = false;
				IsSystemFunctionMode = false;
				InnerCommandInstance = null;
				DynamicProperties.Clear();
				CurrentCommand = null;
			}
			RefreshCommands();
		}
	}

	public CommandCategory SelectedCategoryCmd
	{
		get
		{
			return _selectedCategoryCmd;
		}
		set
		{
			if (SetProperty(ref _selectedCategoryCmd, value, "SelectedCategoryCmd"))
			{
				OnPropertyChanged("IsSystemFunctionMode");
				RefreshCommands();
			}
		}
	}

	public ObservableCollection<CommandTypeDisplay> AvailableBaseCommands { get; set; }

	public ObservableCollection<CommandTypeDisplay> AvailableInputCommands { get; set; }

	public ObservableCollection<CommandTypeDisplay> AvailableSafariCommands { get; set; }

	public ObservableCollection<CommandTypeDisplay> AvailableOCRCommands { get; set; }

	public ObservableCollection<CommandTypeDisplay> AvailableAICommands { get; set; }

	public ResultMatchType SelectedResultType
	{
		get
		{
			return _selectedResultType;
		}
		set
		{
			if (SetProperty(ref _selectedResultType, value, "SelectedResultType"))
			{
				if (CurrentSystemFunction is IfElse_CMD ifElse_CMD)
				{
					ifElse_CMD.ResultType = value;
				}
				UpdateAvailableExpectedValues();
				if (value == ResultMatchType.Boolean)
				{
					_systemFunctionExpectedResult = "true";
					return;
				}
				_systemFunctionExpectedResult = string.Empty;
				RefreshAllProperties();
			}
		}
	}

	public string SystemFunctionExpectedResult
	{
		get
		{
			return _systemFunctionExpectedResult;
		}
		set
		{
			if (SetProperty(ref _systemFunctionExpectedResult, value, "SystemFunctionExpectedResult") && CurrentSystemFunction is IfElse_CMD ifElse_CMD)
			{
				ifElse_CMD.ExpectedResult = value;
			}
		}
	}

	public ICommand AddCommandToGraphCommand { get; }

	public ICommand AddSystemFunctionToGraphCommand { get; }

	public ICommand CancelSystemFunctionCommand { get; }

	public ICommand UpdateNodeCommand { get; }

	public ICommand ResetEditorCommand { get; }

	public bool IsNormalCommandValid
	{
		get
		{
			if (SelectedCategoryCmd != CommandCategory.None)
			{
				return SelectedCategoryCmd != CommandCategory.SystemFunction;
			}
			return false;
		}
	}

	public event Action<CommonScriptCmd>? OnCommandAdded;

	public event Action<SystemFunctionCmd>? OnSystemFunctionCreated;

	public event Action<LoopPanelViewModel>? OnLoopNodeCreated;

	public event Action? OnSystemFunctionCancelled;

	private void AddCommandToGraph()
	{
		if (CurrentCommand == null)
		{
			return;
		}
		CommonScriptCmd commonScriptCmd = CurrentCommand.Clone();
		foreach (CommandPropertyEditor dynamicProperty in DynamicProperties)
		{
			PropertyInfo property = commonScriptCmd.GetType().GetProperty(dynamicProperty.PropertyName);
			if (property != null && property.CanWrite)
			{
				object value = KidsHelpers.ConvertValue(dynamicProperty.Value, property.PropertyType);
				property.SetValue(commonScriptCmd, value);
			}
		}
		this.OnCommandAdded?.Invoke(commonScriptCmd);
		ResetEditor();
	}

	private void AddSystemFunctionToGraph()
	{
		if (CurrentSystemFunction == null)
		{
			return;
		}
		SystemFunctionCmd systemFunctionCmd = CurrentSystemFunction.Clone();
		if (!(systemFunctionCmd is IfElse_CMD) && systemFunctionCmd is LOOP_CMD lOOP_CMD)
		{
			LoopPanelViewModel obj = new LoopPanelViewModel
			{
				Name = (lOOP_CMD.FuncDescribe ?? "Loop"),
				Type = lOOP_CMD.Mode,
				MinIterations = lOOP_CMD.Iterations,
				MaxIterations = lOOP_CMD.MaxIterations,
				TimeoutSeconds = lOOP_CMD.TimeoutSeconds,
				MaxTimeoutSeconds = lOOP_CMD.MaxTimeoutSeconds
			};
			this.OnLoopNodeCreated?.Invoke(obj);
			ResetEditor();
			return;
		}
		foreach (CommandPropertyEditor dynamicProperty in DynamicProperties)
		{
			PropertyInfo property = systemFunctionCmd.GetType().GetProperty(dynamicProperty.PropertyName);
			if (property != null && property.CanWrite)
			{
				object value = KidsHelpers.ConvertValue(dynamicProperty.Value, property.PropertyType);
				property.SetValue(systemFunctionCmd, value);
			}
		}
		if (InnerCommandInstance != null)
		{
			CommonScriptCmd commonScriptCmd = InnerCommandInstance.Clone();
			foreach (CommandPropertyEditor innerCommandProperty in InnerCommandProperties)
			{
				PropertyInfo property2 = commonScriptCmd.GetType().GetProperty(innerCommandProperty.PropertyName);
				if (property2 != null && property2.CanWrite)
				{
					object value2 = KidsHelpers.ConvertValue(innerCommandProperty.Value, property2.PropertyType);
					property2.SetValue(commonScriptCmd, value2);
				}
			}
			if (systemFunctionCmd is IfElse_CMD ifElse_CMD)
			{
				ifElse_CMD.ConditionCommand = commonScriptCmd;
			}
		}
		systemFunctionCmd.GetInnerCommand();
		this.OnSystemFunctionCreated?.Invoke(systemFunctionCmd);
		ResetEditor();
	}

	private void ResetCurrentSelectState()
	{
		StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
		if (stateMachineViewModel != null)
		{
			stateMachineViewModel.SelectedStates.Clear();
			stateMachineViewModel.SelectedState = null;
			stateMachineViewModel.ResetEditingLoop();
		}
	}

	private void UpdateCommandToNode()
	{
		SaveChangesToNode();
		if (CurrentEditingNode != null)
		{
			StateNodeViewModel currentEditingNode = CurrentEditingNode;
			UpdateFromState(currentEditingNode);
		}
		ResetEditor();
		ResetCurrentSelectState();
	}

	private void UpdateInnerCommandProperties(Type commandType)
	{
		InnerCommandProperties.Clear();
		IsInnerCommandSelected = false;
		if (commandType == null)
		{
			return;
		}
		InnerCommandInstance = (CommonScriptCmd)Activator.CreateInstance(commandType);
		if (InnerCommandInstance == null)
		{
			return;
		}
		IsInnerCommandSelected = true;
		foreach (PropertyInfo item in (from p in commandType.GetProperties()
			where p.CanWrite && p.Name != "ResponseKey" && p.Name != "CmdTitle" && p.Name != "PickedPortIndex" && p.Name != "IOSFunctions" && p.Name != "AndroidFunctions"
			select p).ToList())
		{
			InnerCommandProperties.Add(new CommandPropertyEditor(InnerCommandInstance, item, this, OnEditorPropertyChanged));
		}
		if (CurrentSystemFunction is LOOP_CMD lOOP_CMD)
		{
			lOOP_CMD.LoopCommand = InnerCommandInstance;
		}
		else if (CurrentSystemFunction is IfElse_CMD ifElse_CMD)
		{
			ifElse_CMD.ConditionCommand = InnerCommandInstance;
		}
	}

	private void LoadCommandEditorWithInstance(CommonScriptCmd commandInstance)
	{
		DynamicProperties.Clear();
		CurrentCommand = commandInstance;
		foreach (PropertyInfo item in (from p in commandInstance.GetType().GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.CanWrite && p.Name != "ResponseKey" && p.Name != "CmdTitle" && p.Name != "PickedPortIndex" && p.Name != "IOSFunctions" && p.Name != "AndroidFunctions"
			select p).ToList())
		{
			_ = item.Name == "CmdDescribe";
			DynamicProperties.Add(new CommandPropertyEditor(CurrentCommand, item, this, OnEditorPropertyChanged));
		}
	}

	private void OnEditorPropertyChanged()
	{
		OnPropertyChanged("DynamicProperties");
	}

	private void LoadCommandEditor(Type commandType)
	{
		SelectedCategoryCmd = commandType.GetCustomAttribute<CommandCategoryAttribute>()?.Category ?? CommandCategory.BaseCommand;
		if (SelectedCategoryCmd == CommandCategory.None || SelectedCategoryCmd == CommandCategory.SystemFunction)
		{
			return;
		}
		DynamicProperties.Clear();
		CurrentCommand = (CommonScriptCmd)Activator.CreateInstance(commandType);
		foreach (PropertyInfo item in (from p in commandType.GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.Name != "ResponseKey" && p.Name != "CmdTitle" && p.Name != "IOSFunctions" && p.Name != "AndroidFunctions"
			select p).ToList())
		{
			DynamicProperties.Add(new CommandPropertyEditor(CurrentCommand, item, this));
		}
	}

	private void LoadSystemFunctionProperties(Type funcType)
	{
		DynamicProperties.Clear();
		if (CurrentSystemFunction == null)
		{
			return;
		}
		foreach (PropertyInfo item in (from p in funcType.GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.Name != "Name" && p.Name != "Description" && p.Name != "ConditionCommand" && p.Name != "LoopCommand" && p.Name != "StopCondition" && p.Name != "ExpectedResult" && p.Name != "ResultType" && p.Name != "FuncTitle" && p.Name != "PickedPortIndex" && p.Name != "IOSFunctions" && p.Name != "IsBroken" && p.Name != "RuntimeStatus" && p.Name != "IsRunning" && p.Name != "AndroidFunctions" && p.Name != "MatchedPortIndex" && p.Name != "MatchedTargets" && p.Name != "TargetsChanged" && p.CanWrite
			orderby p.GetCustomAttribute<CommandPropertyAttribute>()?.Order ?? 0
			select p).ToList())
		{
			DynamicProperties.Add(new CommandPropertyEditor(CurrentSystemFunction, item, this));
		}
	}

	private void UpdateAvailableExpectedValues()
	{
		_availableExpectedValues.Clear();
		switch (_selectedResultType)
		{
		case ResultMatchType.Boolean:
			_availableExpectedValues.Add("true");
			_availableExpectedValues.Add("false");
			break;
		case ResultMatchType.ContainsString:
		case ResultMatchType.EqualString:
			_availableExpectedValues.Add("error");
			_availableExpectedValues.Add("touch");
			_availableExpectedValues.Add("swipe");
			_availableExpectedValues.Add("wait");
			_availableExpectedValues.Add("done");
			_availableExpectedValues.Add("failed");
			break;
		}
	}

	private static void CopyCommandValues(CommonScriptCmd source, CommonScriptCmd? target)
	{
		if (target == null || source == null)
		{
			return;
		}
		foreach (PropertyInfo item in (from p in source.GetType().GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.CanWrite && p.Name != "ResponseKey"
			select p).ToList())
		{
			try
			{
				object value = item.GetValue(source);
				item.SetValue(target, value);
			}
			catch (Exception)
			{
			}
		}
	}

	private static void CopySystemFunctionValues(SystemFunctionCmd source, SystemFunctionCmd target)
	{
		if (source == null || target == null)
		{
			return;
		}
		foreach (PropertyInfo item in (from p in source.GetType().GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.CanWrite && p.Name != "ConditionCommand" && p.Name != "LoopCommand" && p.Name != "StopCommand"
			select p).ToList())
		{
			try
			{
				object value = item.GetValue(source);
				item.SetValue(target, value);
			}
			catch
			{
			}
		}
		if (source is IfElse_CMD ifElse_CMD && target is IfElse_CMD ifElse_CMD2)
		{
			ifElse_CMD2.ResultType = ifElse_CMD.ResultType;
			ifElse_CMD2.ExpectedResult = ifElse_CMD.ExpectedResult;
		}
	}

	private static void CopyAllProperties(object source, object target)
	{
		if (source == null || target == null || source.GetType() != target.GetType())
		{
			return;
		}
		foreach (PropertyInfo item in (from p in source.GetType().GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.CanWrite
			select p).ToList())
		{
			try
			{
				object value = item.GetValue(source);
				item.SetValue(target, value);
			}
			catch (Exception)
			{
			}
		}
	}

	private void RefreshCommands()
	{
		(AddCommandToGraphCommand as DelegateCommand)?.RaiseCanExecuteChanged();
		(AddSystemFunctionToGraphCommand as DelegateCommand)?.RaiseCanExecuteChanged();
		(CancelSystemFunctionCommand as DelegateCommand)?.RaiseCanExecuteChanged();
		(UpdateNodeCommand as DelegateCommand)?.RaiseCanExecuteChanged();
		(ResetEditorCommand as DelegateCommand)?.RaiseCanExecuteChanged();
	}

	public void UpdateFromState(StateNodeViewModel currentNode)
	{
		ResetEditor();
		CurrentEditingNode = currentNode;
		IsEditingNode = true;
		if (!(currentNode is StateViewModel stateViewModel))
		{
			if (!(currentNode is ConditionStateViewModel conditionStateViewModel))
			{
				if (currentNode is LoopPanelViewModel loopPanelViewModel)
				{
					IsSystemFunctionMode = true;
					IsInnerCommandSelected = false;
					SelectedCategoryCmd = CommandCategory.SystemFunction;
					if (CurrentSystemFunction is LOOP_CMD lOOP_CMD)
					{
						lOOP_CMD.FuncDescribe = loopPanelViewModel.Name ?? "Loop";
						lOOP_CMD.Mode = loopPanelViewModel.Type;
						lOOP_CMD.Iterations = loopPanelViewModel.MinIterations;
						lOOP_CMD.MaxIterations = loopPanelViewModel.MaxIterations;
						lOOP_CMD.TimeoutSeconds = loopPanelViewModel.TimeoutSeconds;
						lOOP_CMD.MaxTimeoutSeconds = loopPanelViewModel.MaxTimeoutSeconds;
					}
					else
					{
						LOOP_CMD currentSystemFunction = new LOOP_CMD
						{
							Name = loopPanelViewModel.DisplayTitle,
							FuncDescribe = (loopPanelViewModel.Name ?? "Loop"),
							Mode = loopPanelViewModel.Type,
							Iterations = loopPanelViewModel.MinIterations,
							MaxIterations = loopPanelViewModel.MaxIterations,
							TimeoutSeconds = loopPanelViewModel.TimeoutSeconds,
							MaxTimeoutSeconds = loopPanelViewModel.MaxTimeoutSeconds
						};
						CurrentSystemFunction = currentSystemFunction;
					}
					LoadSystemFunctionWithInstance(CurrentSystemFunction);
				}
			}
			else if (conditionStateViewModel.SystemCommand != null)
			{
				Type funcType = conditionStateViewModel.SystemCommand.GetType();
				SystemFunctionTypeDisplay systemFunctionTypeDisplay = AvailableSystemFunctionTypes.FirstOrDefault((SystemFunctionTypeDisplay d) => d.FunctionType == funcType);
				if (systemFunctionTypeDisplay != null)
				{
					SelectedSystemFunctionType = systemFunctionTypeDisplay;
				}
				if (conditionStateViewModel.SystemCommand is IfElse_CMD ifElse_CMD)
				{
					_selectedResultType = ifElse_CMD.ResultType;
					_systemFunctionExpectedResult = ifElse_CMD.ExpectedResult;
					OnPropertyChanged("SelectedResultType");
					OnPropertyChanged("SystemFunctionExpectedResult");
				}
				LoadSystemFunctionWithInstance(conditionStateViewModel.SystemCommand);
				CommonScriptCmd innerCommand = conditionStateViewModel.SystemCommand.GetInnerCommand();
				if (innerCommand != null)
				{
					Type innerCmdType = innerCommand.GetType();
					SelectedCategoryCmd = innerCmdType.GetCustomAttribute<CommandCategoryAttribute>()?.Category ?? CommandCategory.BaseCommand;
					CommandTypeDisplay commandTypeDisplay = GetCommandCollection(SelectedCategoryCmd).FirstOrDefault((CommandTypeDisplay d) => d.CommandType == innerCmdType);
					if (commandTypeDisplay != null)
					{
						SelectedCommandOrInnerType = commandTypeDisplay;
					}
					LoadInnerCommandWithInstance(innerCommand);
					IsInnerCommandSelected = true;
				}
			}
		}
		else
		{
			IsInnerCommandSelected = false;
			InnerCommandProperties.Clear();
			if (stateViewModel.ScriptCommand != null)
			{
				Type cmdType = stateViewModel.ScriptCommand.GetType();
				SelectedCategoryCmd = cmdType.GetCustomAttribute<CommandCategoryAttribute>()?.Category ?? CommandCategory.BaseCommand;
				CommandTypeDisplay commandTypeDisplay2 = GetCommandCollection(SelectedCategoryCmd).FirstOrDefault((CommandTypeDisplay d) => d.CommandType == cmdType);
				if (commandTypeDisplay2 != null)
				{
					SelectedCommandOrInnerType = commandTypeDisplay2;
				}
				LoadCommandEditorWithInstance(stateViewModel.ScriptCommand);
			}
		}
		RefreshCommands();
	}

	public void SaveChangesToNode()
	{
		if (CurrentEditingNode == null)
		{
			return;
		}
		StateNodeViewModel currentEditingNode = CurrentEditingNode;
		if (!(currentEditingNode is StateViewModel stateViewModel))
		{
			if (!(currentEditingNode is ConditionStateViewModel conditionStateViewModel))
			{
				if (currentEditingNode is LoopPanelViewModel loopPanelViewModel && CurrentSystemFunction is LOOP_CMD lOOP_CMD)
				{
					loopPanelViewModel.Name = lOOP_CMD.FuncDescribe ?? lOOP_CMD.Name ?? "Loop";
					loopPanelViewModel.Type = lOOP_CMD.Mode;
					loopPanelViewModel.MinIterations = lOOP_CMD.Iterations;
					loopPanelViewModel.MaxIterations = lOOP_CMD.MaxIterations;
					loopPanelViewModel.TimeoutSeconds = lOOP_CMD.TimeoutSeconds;
					loopPanelViewModel.MaxTimeoutSeconds = lOOP_CMD.MaxTimeoutSeconds;
					loopPanelViewModel.RefreshSubGraphMenu();
					OnPropertyChanged("DisplayTitle");
					OnPropertyChanged("IterationDisplay");
				}
			}
			else
			{
				if (conditionStateViewModel.SystemCommand == null || CurrentSystemFunction == null)
				{
					return;
				}
				conditionStateViewModel.SystemCommand.FuncDescribe = CurrentSystemFunction.FuncDescribe;
				conditionStateViewModel.RefreshDisplayTitle();
				CopySystemFunctionValues(CurrentSystemFunction, conditionStateViewModel.SystemCommand);
				if (conditionStateViewModel.SystemCommand is IfElse_CMD ifElse_CMD && CurrentSystemFunction is IfElse_CMD ifElse_CMD2)
				{
					ifElse_CMD.ResultType = ifElse_CMD2.ResultType;
					ifElse_CMD.ExpectedResult = ifElse_CMD2.ExpectedResult;
					conditionStateViewModel.UpdateResultDisplay(ifElse_CMD.ResultType, ifElse_CMD.ExpectedResult);
				}
				CommonScriptCmd innerCommand = conditionStateViewModel.SystemCommand.GetInnerCommand();
				if (innerCommand != null && InnerCommandInstance != null)
				{
					CopyAllProperties(InnerCommandInstance, innerCommand);
					if (conditionStateViewModel.SystemCommand is LOOP_CMD lOOP_CMD2)
					{
						lOOP_CMD2.LoopCommand = innerCommand;
					}
					else if (conditionStateViewModel.SystemCommand is IfElse_CMD ifElse_CMD3)
					{
						ifElse_CMD3.ConditionCommand = innerCommand;
					}
					conditionStateViewModel.UpdateCommandDisplayName(innerCommand.CmdDescribe ?? innerCommand.CmdTitle ?? innerCommand.GetType().Name);
				}
				conditionStateViewModel.RefreshName();
			}
		}
		else if (stateViewModel.ScriptCommand != null && CurrentCommand != null)
		{
			CopyCommandValues(CurrentCommand, stateViewModel.ScriptCommand);
			stateViewModel.RefreshName();
			_ = stateViewModel.ScriptCommand.GetType().GetProperty("X") != null;
		}
	}

	private void RefreshNodeName()
	{
		if (CurrentEditingNode is StateViewModel stateViewModel)
		{
			stateViewModel.RefreshName();
		}
	}

	public void ResetEditor()
	{
		IsEditingNode = false;
		IsInnerCommandSelected = false;
		IsSystemFunctionMode = false;
		SelectedCategoryCmd = CommandCategory.None;
		CurrentEditingNode = null;
		CurrentSystemFunction = null;
		InnerCommandInstance = null;
		CurrentCommand = null;
		SelectedSystemFunctionType = null;
		SelectedCommandOrInnerType = null;
		SelectedInnerCommandType = null;
		DynamicProperties.Clear();
		InnerCommandProperties.Clear();
		SelectedResultType = ResultMatchType.Boolean;
		SystemFunctionExpectedResult = "true";
		RefreshCommands();
		OnPropertyChanged("ShowResultCondition");
		this.OnSystemFunctionCancelled?.Invoke();
	}

	public void CancelSystemFunction()
	{
		ResetEditor();
		ResetCurrentSelectState();
	}

	private void LoadAvailableSystemFunctions()
	{
		Type baseType = typeof(SystemFunctionCmd);
		IEnumerable<Type> enumerable = from t in Assembly.GetAssembly(baseType).GetTypes()
			where t.IsClass && !t.IsAbstract && t.IsSubclassOf(baseType)
			select t;
		AvailableSystemFunctionTypes.Clear();
		foreach (Type item in enumerable)
		{
			try
			{
				string displayName = item.GetCustomAttribute<SystemFunctionTitleAttribute>()?.Title ?? item.Name;
				AvailableSystemFunctionTypes.Add(new SystemFunctionTypeDisplay(item, displayName));
			}
			catch (Exception)
			{
				AvailableSystemFunctionTypes.Add(new SystemFunctionTypeDisplay(item, item.Name));
			}
		}
	}

	private void LoadSystemFunctionWithInstance(SystemFunctionCmd systemFunctionInstance)
	{
		DynamicProperties.Clear();
		CurrentSystemFunction = systemFunctionInstance;
		foreach (PropertyInfo item in (from p in systemFunctionInstance.GetType().GetProperties(BindingFlags.Instance | BindingFlags.Public)
			where p.Name != "Name" && p.Name != "Description" && p.Name != "ConditionCommand" && p.Name != "LoopCommand" && p.Name != "StopCondition" && p.Name != "ExpectedResult" && p.Name != "ResultType" && p.Name != "IsBroken" && p.Name != "RuntimeStatus" && p.Name != "IsRunning" && p.Name != "FuncTitle" && p.Name != "MatchedPortIndex" && p.Name != "MatchedTargets" && p.Name != "TargetsChanged" && p.CanWrite
			select p).ToList())
		{
			DynamicProperties.Add(new CommandPropertyEditor(CurrentSystemFunction, item, this));
		}
	}

	private void LoadInnerCommandWithInstance(CommonScriptCmd innerCommandInstance)
	{
		InnerCommandProperties.Clear();
		IsInnerCommandSelected = false;
		if (innerCommandInstance == null)
		{
			return;
		}
		InnerCommandInstance = innerCommandInstance;
		IsInnerCommandSelected = true;
		foreach (PropertyInfo item in (from p in innerCommandInstance.GetType().GetProperties()
			where p.CanWrite && p.Name != "ResponseKey" && p.Name != "CmdTitle" && p.Name != "IOSFunctions" && p.Name != "AndroidFunctions"
			select p).ToList())
		{
			item.GetValue(InnerCommandInstance);
			InnerCommandProperties.Add(new CommandPropertyEditor(InnerCommandInstance, item, this, OnEditorPropertyChanged));
		}
		if (CurrentSystemFunction is IfElse_CMD ifElse_CMD)
		{
			ifElse_CMD.ConditionCommand = InnerCommandInstance;
		}
		else if (CurrentSystemFunction is LOOP_CMD lOOP_CMD)
		{
			lOOP_CMD.LoopCommand = InnerCommandInstance;
		}
	}

	private static IEnumerable<Type> GetCommands(CommandCategory group)
	{
		return (from t in Assembly.GetAssembly(typeof(CommonScriptCmd)).GetTypes()
			where t.IsClass && !t.IsAbstract && t.IsSubclassOf(typeof(CommonScriptCmd))
			select t).Where(delegate(Type t)
		{
			CommandCategoryAttribute? customAttribute = t.GetCustomAttribute<CommandCategoryAttribute>();
			return customAttribute != null && customAttribute.Category == group;
		});
	}

	private void LoadAvailableCommands()
	{
		AvailableBaseCommands = LoadCommands(CommandCategory.BaseCommand);
		AvailableInputCommands = LoadCommands(CommandCategory.InputCommand);
		AvailableSafariCommands = LoadCommands(CommandCategory.SafariCommand);
	}

	private static ObservableCollection<CommandTypeDisplay> LoadCommands(CommandCategory category)
	{
		ObservableCollection<CommandTypeDisplay> observableCollection = new ObservableCollection<CommandTypeDisplay>();
		foreach (Type item in GetCommands(category).OrderBy<Type, string>((Type type) => type.GetCustomAttribute<CommandTitleAttribute>()?.Title ?? type.Name, StringComparer.OrdinalIgnoreCase).ToList())
		{
			observableCollection.Add(new CommandTypeDisplay(item, item.GetCustomAttribute<CommandTitleAttribute>()?.Title ?? item.Name));
		}
		return observableCollection;
	}

	private ObservableCollection<CommandTypeDisplay> GetCommandCollection(CommandCategory category)
	{
		return category switch
		{
			CommandCategory.BaseCommand => AvailableBaseCommands, 
			CommandCategory.InputCommand => AvailableInputCommands, 
			CommandCategory.SafariCommand => AvailableSafariCommands, 
			CommandCategory.OCRCommand => AvailableOCRCommands, 
			CommandCategory.AICommand => AvailableAICommands, 
			_ => AvailableBaseCommands, 
		};
	}

	public void UpdateAvailableExpectedValuesWithApp(string appName)
	{
		if (!string.IsNullOrEmpty(appName) && IsTextInputModeForExpected && !_availableExpectedValues.Contains(appName))
		{
			_availableExpectedValues.Add(appName);
			OnPropertyChanged("AvailableExpectedValues");
			OnPropertyChanged("SystemFunctionExpectedResult");
		}
	}

	public CommandEditorViewModel()
	{
		int num = 5;
		List<ResultMatchType> list = new List<ResultMatchType>(num);
		CollectionsMarshal.SetCount(list, num);
		Span<ResultMatchType> span = CollectionsMarshal.AsSpan(list);
		int num2 = 0;
		span[num2] = ResultMatchType.Boolean;
		num2++;
		span[num2] = ResultMatchType.ContainsString;
		num2++;
		span[num2] = ResultMatchType.EqualString;
		num2++;
		span[num2] = ResultMatchType.HasPrefix;
		span[num2 + 1] = ResultMatchType.HasSufix;
		AvailableResultTypes = list;
		_innerCommandProperties = new ObservableCollection<CommandPropertyEditor>();
		AvailableSystemFunctionTypes = new ObservableCollection<SystemFunctionTypeDisplay>();
		AvailableBaseCommands = new ObservableCollection<CommandTypeDisplay>();
		AvailableInputCommands = new ObservableCollection<CommandTypeDisplay>();
		AvailableSafariCommands = new ObservableCollection<CommandTypeDisplay>();
		AvailableOCRCommands = new ObservableCollection<CommandTypeDisplay>();
		AvailableAICommands = new ObservableCollection<CommandTypeDisplay>();
		_systemFunctionExpectedResult = "true";
		_availableExpectedValues = new ObservableCollection<string>();
		_dynamicProperties = new ObservableCollection<CommandPropertyEditor>();
		base._002Ector();
		AddCommandToGraphCommand = new DelegateCommand(AddCommandToGraph, () => !IsEditingNode && CurrentCommand != null && IsNormalCommandValid);
		AddSystemFunctionToGraphCommand = new DelegateCommand(AddSystemFunctionToGraph, () => !IsEditingNode && IsSystemFunctionMode && CurrentSystemFunction != null);
		CancelSystemFunctionCommand = new DelegateCommand(CancelSystemFunction, () => IsSystemFunctionMode);
		UpdateNodeCommand = new DelegateCommand(UpdateCommandToNode, () => IsEditingNode);
		ResetEditorCommand = new DelegateCommand(ResetEditor, () => true);
		LoadAvailableCommands();
		LoadAvailableSystemFunctions();
		UpdateAvailableExpectedValues();
	}

	public void RefreshProperty(string propertyName)
	{
		DynamicProperties.FirstOrDefault((CommandPropertyEditor x) => x.PropertyName == propertyName)?.Refresh();
	}

	public void RefreshAllProperties()
	{
		foreach (CommandPropertyEditor dynamicProperty in DynamicProperties)
		{
			dynamicProperty.RefreshValue();
			dynamicProperty.RefreshVisibility();
		}
	}
}