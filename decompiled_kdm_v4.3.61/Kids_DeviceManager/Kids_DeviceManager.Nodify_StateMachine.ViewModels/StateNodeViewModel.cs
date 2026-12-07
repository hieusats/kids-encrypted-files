using System;
using System.Linq;
using System.Windows;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine.ViewModels;

public abstract class StateNodeViewModel : ObservableObject
{
	private double _customWidth;

	private double _customHeight;

	private bool _isEditable = true;

	private Point _location;

	private Point _anchor;

	private Size _size = new Size(120.0, 80.0);

	private string? _name;

	private string? _displayName;

	private string? _displayResult;

	private bool _isRenaming;

	private bool _isActive;

	private NodeExecutionState _executionState;

	public double CustomWidth
	{
		get
		{
			return _customWidth;
		}
		set
		{
			if (double.IsNaN(value))
			{
				_customWidth = double.NaN;
				OnPropertyChanged("CustomWidth");
				OnPropertyChanged("Size");
			}
			else if (SetProperty(ref _customWidth, Math.Max(200.0, value), "CustomWidth"))
			{
				OnPropertyChanged("Size");
			}
		}
	}

	public double CustomHeight
	{
		get
		{
			return _customHeight;
		}
		set
		{
			if (double.IsNaN(value))
			{
				_customHeight = double.NaN;
				OnPropertyChanged("CustomHeight");
				OnPropertyChanged("Size");
			}
			else if (SetProperty(ref _customHeight, Math.Max(150.0, value), "CustomHeight"))
			{
				OnPropertyChanged("Size");
			}
		}
	}

	public Guid Id { get; }

	public StateMachineViewModel? Graph { get; internal set; }

	public NodifyObservableCollection<StateNodeViewModel> Transitions { get; } = new NodifyObservableCollection<StateNodeViewModel>();

	public NodifyObservableCollection<ConnectorViewModel> OutputConnectors { get; } = new NodifyObservableCollection<ConnectorViewModel>();

	public virtual bool IsEditable
	{
		get
		{
			return _isEditable;
		}
		set
		{
			SetProperty(ref _isEditable, value, "IsEditable");
		}
	}

	public Point Location
	{
		get
		{
			return _location;
		}
		set
		{
			SetProperty(ref _location, value, "Location");
		}
	}

	public Point Anchor
	{
		get
		{
			return _anchor;
		}
		set
		{
			SetProperty(ref _anchor, value, "Anchor");
		}
	}

	public virtual Size Size
	{
		get
		{
			return _size;
		}
		set
		{
			SetProperty(ref _size, value, "Size");
		}
	}

	public string? Name
	{
		get
		{
			return _name;
		}
		set
		{
			if (SetProperty(ref _name, value, "Name"))
			{
				if (this is StateViewModel { ScriptCommand: not null } stateViewModel)
				{
					stateViewModel.ApplyRename(value ?? string.Empty);
				}
				else if (this is ConditionStateViewModel { SystemCommand: not null } conditionStateViewModel)
				{
					conditionStateViewModel.ApplyRename(value ?? string.Empty);
				}
			}
		}
	}

	public string? CommandDisplayName
	{
		get
		{
			return _displayName;
		}
		set
		{
			SetProperty(ref _displayName, value, "CommandDisplayName");
		}
	}

	public string? DisplayResult
	{
		get
		{
			return _displayResult;
		}
		set
		{
			SetProperty(ref _displayResult, value, "DisplayResult");
		}
	}

	public bool IsRenaming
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

	public NodeExecutionState ExecutionState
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

	public virtual bool IsConditionState => false;

	public StateNodeViewModel()
	{
		Id = Guid.NewGuid();
		OutputConnectors.Add(new ConnectorViewModel(this, TransitionSourcePort.Default));
	}

	public StateNodeViewModel(Guid id)
	{
		Id = id;
		OutputConnectors.Add(new ConnectorViewModel(this, TransitionSourcePort.Default));
	}

	public ConnectorViewModel? GetConnector(TransitionSourcePort port)
	{
		return OutputConnectors.FirstOrDefault((ConnectorViewModel c) => c.Port == port);
	}
}
