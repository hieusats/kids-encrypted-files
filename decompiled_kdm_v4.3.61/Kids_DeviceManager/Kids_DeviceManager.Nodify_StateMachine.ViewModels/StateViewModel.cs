using System;
using Kids_DeviceManager.Nodify_StateMachine.Commands;

namespace Kids_DeviceManager.Nodify_StateMachine.ViewModels;

public class StateViewModel : StateNodeViewModel
{
	private BlackboardItemReferenceViewModel? _actionReference;

	private CommonScriptCmd? _scriptCommand;

	public string? DisplayTitle => null;

	public string? ResultDisplay => null;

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
				SetAction(_actionReference);
			}
		}
	}

	public BlackboardItemViewModel? Action { get; private set; }

	public CommonScriptCmd? ScriptCommand
	{
		get
		{
			return _scriptCommand;
		}
		set
		{
			if (SetProperty(ref _scriptCommand, value, "ScriptCommand") && value != null)
			{
				UpdateNameFromCommand(value);
			}
		}
	}

	public StateViewModel()
	{
	}

	public StateViewModel(Guid id)
		: base(id)
	{
	}

	private void SetAction(BlackboardItemReferenceViewModel? actionRef)
	{
		Action = BlackboardDescriptor.GetItem(actionRef);
		OnPropertyChanged("Action");
	}

	private void UpdateNameFromCommand(CommonScriptCmd command)
	{
		base.Name = ((!string.IsNullOrEmpty(command.CmdDescribe)) ? command.CmdDescribe : command.CmdTitle);
	}

	public void ApplyRename(string newName)
	{
		if (ScriptCommand != null && !string.IsNullOrEmpty(newName))
		{
			ScriptCommand.CmdDescribe = newName;
			base.Name = newName;
		}
	}

	public void RefreshName()
	{
		if (ScriptCommand != null)
		{
			UpdateNameFromCommand(ScriptCommand);
		}
	}
}
