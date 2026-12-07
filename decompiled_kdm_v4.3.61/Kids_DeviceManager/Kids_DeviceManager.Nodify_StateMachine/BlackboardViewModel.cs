using System.Collections.Generic;
using System.Linq;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class BlackboardViewModel : ObservableObject
{
	private NodifyObservableCollection<BlackboardKeyViewModel> _keys = new NodifyObservableCollection<BlackboardKeyViewModel>();

	private NodifyObservableCollection<BlackboardItemReferenceViewModel> _actions = new NodifyObservableCollection<BlackboardItemReferenceViewModel>();

	private NodifyObservableCollection<BlackboardItemReferenceViewModel> _conditions = new NodifyObservableCollection<BlackboardItemReferenceViewModel>();

	public NodifyObservableCollection<BlackboardKeyViewModel> Keys
	{
		get
		{
			return _keys;
		}
		set
		{
			SetProperty(ref _keys, value, "Keys");
		}
	}

	public NodifyObservableCollection<BlackboardItemReferenceViewModel> Actions
	{
		get
		{
			return _actions;
		}
		set
		{
			SetProperty(ref _actions, value, "Actions");
		}
	}

	public NodifyObservableCollection<BlackboardItemReferenceViewModel> Conditions
	{
		get
		{
			return _conditions;
		}
		set
		{
			SetProperty(ref _conditions, value, "Conditions");
		}
	}

	public INodifyCommand AddKeyCommand { get; }

	public INodifyCommand RemoveKeyCommand { get; }

	public BlackboardViewModel()
	{
		AddKeyCommand = new DelegateCommand(delegate
		{
			Keys.Add(new BlackboardKeyViewModel
			{
				Name = "New Key "
			});
		});
		RemoveKeyCommand = new DelegateCommand<BlackboardKeyViewModel>(delegate(BlackboardKeyViewModel key)
		{
			Keys.Remove(key);
		});
		Keys.WhenAdded(delegate(BlackboardKeyViewModel key)
		{
			List<string> values = (from k in Keys
				where k != key
				select k.Name).ToList();
			key.Name = values.GetUnique(key.Name);
		});
	}
}
