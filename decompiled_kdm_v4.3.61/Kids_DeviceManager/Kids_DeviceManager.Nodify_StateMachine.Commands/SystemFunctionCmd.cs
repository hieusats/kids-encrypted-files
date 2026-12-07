using System.Collections.Generic;
using System.ComponentModel;
using System.Runtime.CompilerServices;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public abstract class SystemFunctionCmd : INotifyPropertyChanged
{
	private string _name = string.Empty;

	private string _description = string.Empty;

	public string Name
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

	public string Description
	{
		get
		{
			return _description;
		}
		set
		{
			SetProperty(ref _description, value, "Description");
		}
	}

	public virtual string FuncDescribe { get; set; } = "...";

	public event PropertyChangedEventHandler? PropertyChanged;

	protected void OnPropertyChanged([CallerMemberName] string? propertyName = null)
	{
		this.PropertyChanged?.Invoke(this, new PropertyChangedEventArgs(propertyName));
	}

	protected bool SetProperty<T>(ref T field, T value, [CallerMemberName] string? propertyName = null)
	{
		if (EqualityComparer<T>.Default.Equals(field, value))
		{
			return false;
		}
		field = value;
		OnPropertyChanged(propertyName);
		return true;
	}

	public abstract Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context);

	public virtual CommonScriptCmd? GetInnerCommand()
	{
		return null;
	}

	public virtual string? GetExpectedResult()
	{
		return null;
	}

	public abstract SystemFunctionCmd Clone();
}
