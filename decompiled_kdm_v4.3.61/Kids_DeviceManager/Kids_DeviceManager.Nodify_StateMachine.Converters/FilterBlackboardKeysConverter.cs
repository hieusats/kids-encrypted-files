using System;
using System.Collections.Generic;
using System.Globalization;
using System.Linq;
using System.Windows.Data;
using System.Windows.Markup;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class FilterBlackboardKeysConverter : MarkupExtension, IMultiValueConverter
{
	public object Convert(object[] values, Type targetType, object parameter, CultureInfo culture)
	{
		if (values.Length >= 2 && values[0] is IEnumerable<BlackboardKeyViewModel> source)
		{
			object obj = values[1];
			if (obj is BlackboardKeyType)
			{
				BlackboardKeyType filter = (BlackboardKeyType)obj;
				return source.Where((BlackboardKeyViewModel k) => k.Type == filter || filter == BlackboardKeyType.Object);
			}
		}
		return values;
	}

	public object[] ConvertBack(object value, Type[] targetTypes, object parameter, CultureInfo culture)
	{
		throw new NotImplementedException();
	}

	public override object ProvideValue(IServiceProvider serviceProvider)
	{
		return this;
	}
}
