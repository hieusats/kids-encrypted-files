using System;
using System.Globalization;
using System.Windows.Data;
using System.Windows.Media;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class PortToBrushConverter : IValueConverter
{
	public static PortToBrushConverter Default { get; } = new PortToBrushConverter();

	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		if (value is TransitionSourcePort)
		{
			return (TransitionSourcePort)value switch
			{
				TransitionSourcePort.Default => new SolidColorBrush(Colors.DodgerBlue), 
				TransitionSourcePort.True => new SolidColorBrush(Colors.LimeGreen), 
				TransitionSourcePort.False => new SolidColorBrush(Colors.Red), 
				_ => new SolidColorBrush(Colors.Gray), 
			};
		}
		return new SolidColorBrush(Colors.Gray);
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
