using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Input;
using System.Windows.Markup;
using System.Windows.Media;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine.Controls;

public class LoopPanelView : UserControl, IComponentConnector
{
	private bool IsResizing;

	internal NodifyEditor SubEditor;

	private bool _contentLoaded;

	public LoopPanelView()
	{
		InitializeComponent();
		base.Loaded += delegate
		{
			if (base.DataContext is LoopPanelViewModel loopPanelViewModel)
			{
				if (loopPanelViewModel.CustomWidth > 0.0 && loopPanelViewModel.CustomHeight > 0.0)
				{
					Size size = new Size(loopPanelViewModel.CustomWidth - 12.0, loopPanelViewModel.CustomHeight - 40.0);
					base.Width = size.Width;
					base.Height = size.Height;
				}
				loopPanelViewModel.ResetSizeRequested += OnResetSizeRequested;
				loopPanelViewModel.PropertyChanged += OnViewModelPropertyChanged;
			}
			SubEditor.KeyDown += SubEditor_KeyDown;
			SubEditor.PreviewMouseRightButtonDown += SubEditor_PreviewMouseRightButtonDown;
			SubEditor.AllowDrop = true;
		};
	}

	private void OnResetSizeRequested()
	{
		if (base.DataContext is LoopPanelViewModel loopPanelViewModel)
		{
			loopPanelViewModel.CustomWidth = double.NaN;
			loopPanelViewModel.CustomHeight = double.NaN;
		}
		base.Width = double.NaN;
		base.Height = double.NaN;
		ClearValue(FrameworkElement.WidthProperty);
		ClearValue(FrameworkElement.HeightProperty);
		InvalidateMeasure();
		InvalidateArrange();
		StateNode stateNode = FindVisualParent<StateNode>(this);
		if (stateNode != null)
		{
			stateNode.InvalidateMeasure();
			stateNode.InvalidateArrange();
		}
		StatusService.Instance.Report("Loop panel set to auto-size (NaN)");
	}

	private void OnViewModelPropertyChanged(object sender, PropertyChangedEventArgs e)
	{
		if ((e.PropertyName != "CustomWidth" && e.PropertyName != "CustomHeight") || IsResizing)
		{
			return;
		}
		IsResizing = true;
		if (sender is LoopPanelViewModel loopPanelViewModel)
		{
			StateNode stateNode = FindVisualParent<StateNode>(this);
			if (stateNode != null)
			{
				double width = stateNode.RenderSize.Width;
				double height = stateNode.RenderSize.Height;
				if (!double.IsNaN(width) && !double.IsNaN(height))
				{
					try
					{
						Size size = new Size(width - 12.0, height - 40.0);
						base.Width = size.Width;
						base.Height = size.Height;
						loopPanelViewModel.CustomWidth = width;
						loopPanelViewModel.CustomHeight = height;
						stateNode.InvalidateMeasure();
						stateNode.InvalidateArrange();
					}
					catch (Exception)
					{
					}
				}
			}
		}
		IsResizing = false;
	}

	private void OnUnloaded(object sender, RoutedEventArgs e)
	{
		if (base.DataContext is LoopPanelViewModel loopPanelViewModel)
		{
			loopPanelViewModel.ResetSizeRequested -= OnResetSizeRequested;
			loopPanelViewModel.PropertyChanged -= OnViewModelPropertyChanged;
		}
	}

	private void SubEditor_KeyDown(object sender, KeyEventArgs e)
	{
		if (e.Key != Key.Delete)
		{
			return;
		}
		NodifyEditor nodifyEditor = sender as NodifyEditor;
		if (!(base.DataContext is LoopPanelViewModel loopPanelViewModel) || nodifyEditor?.SelectedItems == null)
		{
			return;
		}
		try
		{
			foreach (object selectedItem in nodifyEditor.SelectedItems)
			{
				if (selectedItem is StateNodeViewModel node)
				{
					loopPanelViewModel.RemoveNodeFromSubgraph(node);
				}
			}
		}
		catch
		{
		}
	}

	private static T? FindVisualParent<T>(DependencyObject? child) where T : DependencyObject
	{
		while (child != null)
		{
			if (child is T result)
			{
				return result;
			}
			child = VisualTreeHelper.GetParent(child);
		}
		return null;
	}

	private void SubEditor_ContextMenuOpening(object sender, ContextMenuEventArgs e)
	{
		if (base.DataContext is LoopPanelViewModel loopPanelViewModel)
		{
			loopPanelViewModel.RefreshSubGraphMenu();
		}
	}

	private void SubEditor_PreviewMouseRightButtonDown(object sender, MouseButtonEventArgs e)
	{
		if (!(sender is NodifyEditor nodifyEditor))
		{
			return;
		}
		Point position = e.GetPosition(nodifyEditor);
		IInputElement inputElement = nodifyEditor.InputHitTest(position);
		if (inputElement != null && FindVisualParent<ItemContainer>(inputElement as DependencyObject)?.DataContext is StateNodeViewModel selectedSubState)
		{
			if (base.DataContext is LoopPanelViewModel loopPanelViewModel)
			{
				loopPanelViewModel.SelectedSubState = selectedSubState;
			}
			e.Handled = true;
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("PresentationBuildTasks", "9.0.6.0")]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("/Kids_DeviceManager;V4.0.1;component/nodify_statemachine/controls/looppanelview.xaml", UriKind.Relative);
			Application.LoadComponent(this, resourceLocator);
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("PresentationBuildTasks", "9.0.6.0")]
	[EditorBrowsable(EditorBrowsableState.Never)]
	void IComponentConnector.Connect(int connectionId, object target)
	{
		if (connectionId == 1)
		{
			SubEditor = (NodifyEditor)target;
			SubEditor.KeyDown += SubEditor_KeyDown;
		}
		else
		{
			_contentLoaded = true;
		}
	}
}
