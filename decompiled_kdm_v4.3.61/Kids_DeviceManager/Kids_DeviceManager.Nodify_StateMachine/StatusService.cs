using System;
using System.ComponentModel;
using System.Runtime.CompilerServices;
using System.Windows;
using System.Windows.Threading;

namespace Kids_DeviceManager.Nodify_StateMachine;

public sealed class StatusService : INotifyPropertyChanged
{
	private string _message = "Ready.";

	private bool _isBusy;

	private bool _isError;

	public static StatusService Instance { get; } = new StatusService();

	public string Message
	{
		get
		{
			return _message;
		}
		private set
		{
			if (!(_message == value))
			{
				_message = value;
				OnPropertyChanged("Message");
			}
		}
	}

	public bool IsBusy
	{
		get
		{
			return _isBusy;
		}
		private set
		{
			if (_isBusy != value)
			{
				_isBusy = value;
				OnPropertyChanged("IsBusy");
			}
		}
	}

	public bool IsError
	{
		get
		{
			return _isError;
		}
		private set
		{
			if (_isError != value)
			{
				_isError = value;
				OnPropertyChanged("IsError");
			}
		}
	}

	public event PropertyChangedEventHandler? PropertyChanged;

	private StatusService()
	{
	}

	private static void Raise(Action update)
	{
		Dispatcher dispatcher = Application.Current?.Dispatcher;
		if (dispatcher == null || dispatcher.CheckAccess())
		{
			update();
		}
		else
		{
			dispatcher.BeginInvoke(update, DispatcherPriority.Normal);
		}
	}

	public void Report(string text)
	{
		Raise(delegate
		{
			Message = text;
			IsBusy = true;
			IsError = false;
		});
	}

	public void Success(string text)
	{
		Raise(delegate
		{
			Message = text;
			IsBusy = false;
			IsError = false;
		});
	}

	public void Error(string text)
	{
		Raise(delegate
		{
			Message = text;
			IsBusy = false;
			IsError = true;
		});
	}

	public void Clear()
	{
		Raise(delegate
		{
			Message = "Ready.";
			IsBusy = false;
			IsError = false;
		});
	}

	private void OnPropertyChanged([CallerMemberName] string? propertyName = null)
	{
		this.PropertyChanged?.Invoke(this, new PropertyChangedEventArgs(propertyName));
	}
}
