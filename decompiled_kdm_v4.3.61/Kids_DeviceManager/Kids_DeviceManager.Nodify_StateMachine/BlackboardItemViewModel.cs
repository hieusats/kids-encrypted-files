using System;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class BlackboardItemViewModel : ObservableObject
{
	private string? _name;

	private Type? _type;

	private NodifyObservableCollection<BlackboardKeyViewModel> _input = new NodifyObservableCollection<BlackboardKeyViewModel>();

	private NodifyObservableCollection<BlackboardKeyViewModel> _output = new NodifyObservableCollection<BlackboardKeyViewModel>();

	public string? Name
	{
		get
		{
			return _name;
		}
		set
		{
			SetProperty(ref _name, value, "Name");
		}
	}

	public Type? Type
	{
		get
		{
			return _type;
		}
		set
		{
			SetProperty(ref _type, value, "Type");
		}
	}

	public NodifyObservableCollection<BlackboardKeyViewModel> Input
	{
		get
		{
			return _input;
		}
		set
		{
			if (value == null)
			{
				value = new NodifyObservableCollection<BlackboardKeyViewModel>();
			}
			SetProperty(ref _input, value, "Input");
		}
	}

	public NodifyObservableCollection<BlackboardKeyViewModel> Output
	{
		get
		{
			return _output;
		}
		set
		{
			if (value == null)
			{
				value = new NodifyObservableCollection<BlackboardKeyViewModel>();
			}
			SetProperty(ref _output, value, "Output");
		}
	}
}
