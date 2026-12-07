using System.Collections.Generic;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class BlackboardKeyEditorViewModel : ObservableObject
{
	private ICollection<BlackboardKeyViewModel>? _availableKeys;

	private BlackboardKeyViewModel? _target;

	private bool _canChangeInputType;

	private bool _canChangeKeyType = true;

	private bool _isEditing;

	public ICollection<BlackboardKeyViewModel>? AvailableKeys
	{
		get
		{
			return _availableKeys;
		}
		set
		{
			SetProperty(ref _availableKeys, value, "AvailableKeys");
		}
	}

	public BlackboardKeyViewModel? Target
	{
		get
		{
			return _target;
		}
		set
		{
			SetProperty(ref _target, value, "Target");
		}
	}

	public bool CanChangeInputType
	{
		get
		{
			return _canChangeInputType;
		}
		set
		{
			SetProperty(ref _canChangeInputType, value, "CanChangeInputType");
		}
	}

	public bool CanChangeKeyType
	{
		get
		{
			return _canChangeKeyType;
		}
		set
		{
			SetProperty(ref _canChangeKeyType, value, "CanChangeKeyType");
		}
	}

	public bool IsEditing
	{
		get
		{
			return _isEditing;
		}
		set
		{
			SetProperty(ref _isEditing, value, "IsEditing");
		}
	}
}
