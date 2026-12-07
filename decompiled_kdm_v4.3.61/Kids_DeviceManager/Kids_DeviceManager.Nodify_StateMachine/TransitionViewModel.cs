using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class TransitionViewModel : ObservableObject
{
	private StateNodeViewModel _source;

	private StateNodeViewModel _target;

	private TransitionSourcePort _sourcePort;

	private BlackboardItemReferenceViewModel? _conditionReference;

	private bool _isActive;

	public StateNodeViewModel Source
	{
		get
		{
			return _source;
		}
		set
		{
			SetProperty(ref _source, value, "Source");
		}
	}

	public StateNodeViewModel Target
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

	public TransitionSourcePort SourcePort
	{
		get
		{
			return _sourcePort;
		}
		set
		{
			SetProperty(ref _sourcePort, value, "SourcePort");
		}
	}

	public BlackboardItemReferenceViewModel? ConditionReference
	{
		get
		{
			return _conditionReference;
		}
		set
		{
			if (SetProperty(ref _conditionReference, value, "ConditionReference"))
			{
				SetCondition(_conditionReference);
			}
		}
	}

	public BlackboardItemViewModel? Condition { get; private set; }

	public bool IsActive
	{
		get
		{
			return _isActive;
		}
		set
		{
			SetProperty(ref _isActive, value, "IsActive");
		}
	}

	private void SetCondition(BlackboardItemReferenceViewModel? conditionRef)
	{
		Condition = BlackboardDescriptor.GetItem(conditionRef);
		OnPropertyChanged("Condition");
	}
}
