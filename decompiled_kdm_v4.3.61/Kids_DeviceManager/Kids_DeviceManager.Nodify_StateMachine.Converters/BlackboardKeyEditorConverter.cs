using System;
using System.Collections.Generic;
using System.Globalization;
using System.Windows.Data;
using System.Windows.Markup;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class BlackboardKeyEditorConverter : MarkupExtension, IMultiValueConverter
{
	public bool CanChangeInputType { get; set; }

	public object Convert(object[] values, Type targetType, object parameter, CultureInfo culture)
	{
		if (values.Length >= 2 && values[0] is ICollection<BlackboardKeyViewModel> availableKeys && values[1] is BlackboardKeyViewModel blackboardKeyViewModel)
		{
			BlackboardKeyEditorViewModel obj = new BlackboardKeyEditorViewModel
			{
				AvailableKeys = availableKeys,
				Target = blackboardKeyViewModel
			};
			bool flag = default(bool);
			int num;
			if (values.Length >= 3)
			{
				object obj2 = values[2];
				if (obj2 is bool)
				{
					flag = (bool)obj2;
					num = 1;
				}
				else
				{
					num = 0;
				}
			}
			else
			{
				num = 0;
			}
			obj.IsEditing = (byte)((uint)num & (flag ? 1u : 0u)) != 0;
			obj.CanChangeInputType = CanChangeInputType && (blackboardKeyViewModel.Type != BlackboardKeyType.Object || blackboardKeyViewModel.CanChangeType);
			obj.CanChangeKeyType = blackboardKeyViewModel.CanChangeType;
			return obj;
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
