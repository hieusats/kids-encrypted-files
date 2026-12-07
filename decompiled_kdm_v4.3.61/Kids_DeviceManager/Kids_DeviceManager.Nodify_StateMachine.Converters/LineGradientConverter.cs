using System;
using System.Globalization;
using System.Windows;
using System.Windows.Data;
using System.Windows.Media;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class LineGradientConverter : IValueConverter, IMultiValueConverter
{
	public object Convert(object value, Type targetType, object parameter, CultureInfo culture)
	{
		return new SolidColorBrush(Colors.Gray);
	}

	public object ConvertBack(object value, Type targetType, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}

	public object Convert(object[] values, Type targetType, object parameter, CultureInfo culture)
	{
		if (values == null || values.Length < 2)
		{
			return new SolidColorBrush(Colors.Gray);
		}
		Point startPoint = ((values[0] is Point point) ? point : new Point(0.0, 0.0));
		Point endPoint = ((values[1] is Point point2) ? point2 : new Point(1.0, 1.0));
		Color color = Colors.DarkSlateGray;
		Color color2 = Colors.White;
		TransitionSourcePort? transitionSourcePort = null;
		if (values.Length >= 3)
		{
			object obj = values[2];
			TransitionSourcePort result;
			if (obj is TransitionSourcePort value)
			{
				transitionSourcePort = value;
			}
			else if (obj is string value2 && Enum.TryParse<TransitionSourcePort>(value2, out result))
			{
				transitionSourcePort = result;
			}
		}
		if (transitionSourcePort.HasValue)
		{
			switch (transitionSourcePort.Value)
			{
			case TransitionSourcePort.True:
				color = (Color)ColorConverter.ConvertFromString("#1B5E20");
				color2 = Colors.LimeGreen;
				break;
			case TransitionSourcePort.False:
				color = (Color)ColorConverter.ConvertFromString("#4A0000");
				color2 = Colors.OrangeRed;
				break;
			case TransitionSourcePort.Switch0:
				color = (Color)ColorConverter.ConvertFromString("#0A2A5E");
				color2 = (Color)ColorConverter.ConvertFromString("#3B82F6");
				break;
			case TransitionSourcePort.Switch1:
				color = (Color)ColorConverter.ConvertFromString("#2E1A5E");
				color2 = (Color)ColorConverter.ConvertFromString("#8B5CF6");
				break;
			case TransitionSourcePort.Switch2:
				color = (Color)ColorConverter.ConvertFromString("#5E1A3D");
				color2 = (Color)ColorConverter.ConvertFromString("#EC4899");
				break;
			case TransitionSourcePort.Switch3:
				color = (Color)ColorConverter.ConvertFromString("#5E3D0A");
				color2 = (Color)ColorConverter.ConvertFromString("#F59E0B");
				break;
			case TransitionSourcePort.Switch4:
				color = (Color)ColorConverter.ConvertFromString("#0A4A42");
				color2 = (Color)ColorConverter.ConvertFromString("#14B8A6");
				break;
			case TransitionSourcePort.Switch5:
				color = (Color)ColorConverter.ConvertFromString("#3D0A2A");
				color2 = (Color)ColorConverter.ConvertFromString("#D946EF");
				break;
			case TransitionSourcePort.Switch6:
				color = (Color)ColorConverter.ConvertFromString("#4A4200");
				color2 = (Color)ColorConverter.ConvertFromString("#FACC15");
				break;
			case TransitionSourcePort.Switch7:
				color = (Color)ColorConverter.ConvertFromString("#2A3D0A");
				color2 = (Color)ColorConverter.ConvertFromString("#84CC16");
				break;
			case TransitionSourcePort.Switch8:
				color = (Color)ColorConverter.ConvertFromString("#0A3D4A");
				color2 = (Color)ColorConverter.ConvertFromString("#06B6D4");
				break;
			case TransitionSourcePort.Switch9:
				color = (Color)ColorConverter.ConvertFromString("#4A2400");
				color2 = (Color)ColorConverter.ConvertFromString("#F97316");
				break;
			default:
				color = Colors.DarkSlateGray;
				color2 = Colors.LightGray;
				break;
			}
		}
		return new LinearGradientBrush
		{
			StartPoint = startPoint,
			EndPoint = endPoint,
			MappingMode = BrushMappingMode.Absolute,
			GradientStops = 
			{
				new GradientStop(color, 0.0),
				new GradientStop(color, 0.3),
				new GradientStop(color2, 1.0)
			}
		};
	}

	public object[] ConvertBack(object value, Type[] targetTypes, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}
}
