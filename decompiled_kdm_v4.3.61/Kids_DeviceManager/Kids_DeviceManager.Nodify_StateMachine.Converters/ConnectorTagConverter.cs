using System;
using System.Globalization;
using System.Windows.Data;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class ConnectorTagConverter : IMultiValueConverter
{
	public static ConnectorTagConverter Default { get; } = new ConnectorTagConverter();

	public object Convert(object[] values, Type targetType, object parameter, CultureInfo culture)
	{
		if (values == null || values.Length < 2)
		{
			return null;
		}
		StateNodeViewModel stateNodeViewModel = null;
		if (values[0] is StateNodeViewModel stateNodeViewModel2)
		{
			stateNodeViewModel = stateNodeViewModel2;
		}
		TransitionSourcePort? transitionSourcePort = null;
		if (values[1] is TransitionSourcePort value)
		{
			transitionSourcePort = value;
		}
		if (stateNodeViewModel != null && transitionSourcePort.HasValue)
		{
			return new ConnectorInfo
			{
				Node = stateNodeViewModel,
				Port = transitionSourcePort.Value
			};
		}
		return null;
	}

	public object[] ConvertBack(object value, Type[] targetTypes, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
