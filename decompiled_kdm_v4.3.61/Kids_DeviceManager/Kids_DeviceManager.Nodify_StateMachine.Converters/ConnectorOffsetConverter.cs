using System;
using System.Globalization;
using System.Windows;
using System.Windows.Data;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class ConnectorOffsetConverter : IValueConverter
{
	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		if (value is Size size)
		{
			return new Point(size.Width + 5.0, size.Height / 2.0);
		}
		return new Point(0.0, 0.0);
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
