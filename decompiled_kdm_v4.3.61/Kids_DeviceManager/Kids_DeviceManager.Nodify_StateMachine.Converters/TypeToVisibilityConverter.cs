using System;
using System.Globalization;
using System.Windows;
using System.Windows.Data;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class TypeToVisibilityConverter : IValueConverter
{
	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		if (value is LoopPanelViewModel)
		{
			return Visibility.Visible;
		}
		return Visibility.Collapsed;
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
