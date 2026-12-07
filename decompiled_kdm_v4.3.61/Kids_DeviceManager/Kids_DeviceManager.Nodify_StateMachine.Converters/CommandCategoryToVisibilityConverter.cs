using System;
using System.Globalization;
using System.Windows;
using System.Windows.Data;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class CommandCategoryToVisibilityConverter : IValueConverter
{
	public bool ShowSystemFunction { get; set; }

	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		if (!(value is CommandCategory commandCategory))
		{
			return Visibility.Collapsed;
		}
		bool flag = commandCategory == CommandCategory.SystemFunction;
		if (ShowSystemFunction)
		{
			return (!flag) ? Visibility.Collapsed : Visibility.Visible;
		}
		return flag ? Visibility.Collapsed : Visibility.Visible;
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
