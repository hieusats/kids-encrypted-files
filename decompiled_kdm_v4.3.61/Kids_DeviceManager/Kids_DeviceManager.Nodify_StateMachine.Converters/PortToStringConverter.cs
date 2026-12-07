using System;
using System.Globalization;
using System.Windows.Data;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class PortToStringConverter : IValueConverter
{
	public static PortToStringConverter Default { get; } = new PortToStringConverter();

	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		if (value is TransitionSourcePort transitionSourcePort)
		{
			return transitionSourcePort switch
			{
				TransitionSourcePort.True => "True", 
				TransitionSourcePort.False => "False", 
				_ => "Default", 
			};
		}
		return "Default";
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
