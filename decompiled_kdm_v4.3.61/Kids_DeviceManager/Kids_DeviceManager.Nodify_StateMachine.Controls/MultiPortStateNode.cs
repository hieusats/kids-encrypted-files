using System.Windows;
using System.Windows.Input;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine.Controls;

public class MultiPortStateNode : StateNode
{
	public static readonly DependencyProperty OutputConnectorsProperty;

	public NodifyObservableCollection<ConnectorViewModel> OutputConnectors
	{
		get
		{
			return (NodifyObservableCollection<ConnectorViewModel>)GetValue(OutputConnectorsProperty);
		}
		set
		{
			SetValue(OutputConnectorsProperty, value);
		}
	}

	static MultiPortStateNode()
	{
		OutputConnectorsProperty = DependencyProperty.Register("OutputConnectors", typeof(NodifyObservableCollection<ConnectorViewModel>), typeof(MultiPortStateNode), new PropertyMetadata(new NodifyObservableCollection<ConnectorViewModel>()));
		FrameworkElement.DefaultStyleKeyProperty.OverrideMetadata(typeof(MultiPortStateNode), new FrameworkPropertyMetadata(typeof(MultiPortStateNode)));
	}

	protected override void OnPreviewMouseDown(MouseButtonEventArgs e)
	{
		if (!(e.OriginalSource is FrameworkElement frameworkElement) || !(frameworkElement.DataContext is ConnectorViewModel))
		{
			base.OnPreviewMouseDown(e);
		}
	}
}
