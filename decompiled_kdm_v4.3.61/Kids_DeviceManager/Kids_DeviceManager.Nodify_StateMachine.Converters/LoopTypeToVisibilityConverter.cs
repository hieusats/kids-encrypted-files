using System;
using System.Globalization;
using System.Windows;
using System.Windows.Data;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class LoopTypeToVisibilityConverter : IValueConverter
{
	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		if (value is LoopType loopType && parameter is string text)
		{
			if (text == "For" && loopType == LoopType.For)
			{
				return Visibility.Visible;
			}
			if (text == "While" && loopType == LoopType.While)
			{
				return Visibility.Visible;
			}
		}
		return Visibility.Collapsed;
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		return Binding.DoNothing;
	}
}
