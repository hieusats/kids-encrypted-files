using System;
using System.Globalization;
using System.Windows.Data;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class BooleanToVisibilityWrapper : IValueConverter
{
	private readonly BooleanToVisibilityConverter _converter = new BooleanToVisibilityConverter();

	public static BooleanToVisibilityWrapper Default { get; } = new BooleanToVisibilityWrapper();

	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		return _converter.Convert(value, targetType, parameter, culture);
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		return _converter.ConvertBack(value, targetType, parameter, culture);
	}
}
