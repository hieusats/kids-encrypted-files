using System;
using System.Windows;

namespace Kids_DeviceManager.Nodify_StateMachine.Helpers;

public class ResourceHelper
{
	public static void LoadNodifyResources(FrameworkElement target)
	{
		string[] array = new string[5] { "Brushes.xaml", "Controls.xaml", "Generic.xaml", "Icons.xaml", "Nodify.xaml" };
		foreach (string text in array)
		{
			try
			{
				ResourceDictionary item = new ResourceDictionary
				{
					Source = new Uri("pack://application:,,,/Nodify.Shared;component/Themes/" + text, UriKind.Absolute)
				};
				target.Resources.MergedDictionaries.Add(item);
			}
			catch (Exception)
			{
			}
		}
	}
}
