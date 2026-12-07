using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.Drawing;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Forms.Integration;
using System.Windows.Input;
using System.Windows.Markup;
using System.Windows.Threading;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;
using Nodify.Interactivity;
using _00A0;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class AutomatorMainWindow : UserControl, IComponentConnector
{
	private DeviceControlItem_v2? _currentDeviceControl;

	private bool _isDisposed;

	private bool _isUpdatingSize;

	internal NodifyEditor Editor;

	internal Expander ExpanderScreenMirror;

	internal Grid ScreenMirrorGrid;

	internal Border ScreenMirrorContainer;

	internal WindowsFormsHost ScreenMirrorHost;

	internal Grid _ZoneOptions;

	private bool _contentLoaded;

	public AutomatorMainWindow()
	{
		try
		{
			InitializeComponent();
			ConnectorState.EnableToggledConnectingMode = true;
			NodifyEditor.EnableCuttingLinePreview = true;
			EditorGestures.Mappings.Connection.Disconnect.Unbind();
			EditorGestures.Mappings.Editor.ZoomModifierKey = ModifierKeys.Control;
			EditorGestures.Mappings.Editor.PanWithMouseWheel = true;
			EventManager.RegisterClassHandler(typeof(UIElement), Keyboard.PreviewGotKeyboardFocusEvent, new KeyboardFocusChangedEventHandler(OnPreviewGotKeyboardFocus));
			_2053.Instance._00A0(this);
			base.Loaded += AutomatorMainWindow_Loaded;
			base.Unloaded += AutomatorMainWindow_Unloaded;
		}
		catch (Exception)
		{
		}
	}

	private void OnRequestPanToNode(StateNodeViewModel node)
	{
		base.Dispatcher.Invoke(delegate
		{
			NodeHelpers.PanToNode(Editor, node, 400);
		}, DispatcherPriority.Loaded);
	}

	private void AutomatorMainWindow_Loaded(object sender, RoutedEventArgs e)
	{
		if (base.DataContext is StateMachineViewModel stateMachineViewModel)
		{
			stateMachineViewModel.RequestPanToNode -= OnRequestPanToNode;
			stateMachineViewModel.RequestPanToNode += OnRequestPanToNode;
		}
	}

	public (double Width, double Height) GetViewportSize()
	{
		return base.Dispatcher.Invoke(() => (Editor == null) ? (800.0, 600.0) : (Editor.ActualWidth, Editor.ActualHeight));
	}

	public void UpdateGraphView(double offsetX, double offsetY, double zoom)
	{
		base.Dispatcher.Invoke(delegate
		{
			try
			{
				Editor.ViewportZoom = zoom;
				Editor.ViewportLocation = new System.Windows.Point(offsetX, offsetY);
				Editor.InvalidateVisual();
			}
			catch (Exception)
			{
			}
		});
	}

	public void Dispose()
	{
		if (_isDisposed)
		{
			return;
		}
		_isDisposed = true;
		try
		{
			CleanupScreenMirror();
			base.Unloaded -= AutomatorMainWindow_Unloaded;
		}
		catch (Exception)
		{
		}
	}

	private void OnPreviewGotKeyboardFocus(object sender, KeyboardFocusChangedEventArgs e)
	{
	}

	private void ScrollViewer_PreviewKeyDown(object sender, KeyEventArgs e)
	{
		if (Keyboard.Modifiers == ModifierKeys.Shift)
		{
			ScrollViewer scrollViewer = (ScrollViewer)sender;
			if (e.Key == Key.Prior)
			{
				scrollViewer.PageLeft();
				e.Handled = true;
			}
			else if (e.Key == Key.Next)
			{
				scrollViewer.PageRight();
				e.Handled = true;
			}
		}
	}

	public NodifyEditor? GetNodifyEditor()
	{
		return Editor;
	}

	private void AutomatorMainWindow_Unloaded(object sender, RoutedEventArgs e)
	{
		if (base.DataContext is StateMachineViewModel stateMachineViewModel)
		{
			stateMachineViewModel.RequestPanToNode -= OnRequestPanToNode;
		}
		Dispose();
	}

	private void OnDeviceSelected(DeviceControlItem_v2 item)
	{
	}

	private void OnFrameUpdated()
	{
	}

	public void UpdateScreenMirror(DeviceControlItem_v2? control)
	{
		if (!base.Dispatcher.CheckAccess())
		{
			base.Dispatcher.Invoke(delegate
			{
				UpdateScreenMirror(control);
			});
			return;
		}
		if (_currentDeviceControl != null)
		{
			CleanupScreenMirror();
		}
		if (control != null)
		{
			_currentDeviceControl = control;
			ScreenMirrorHost.Child = control;
			_currentDeviceControl.OnWorkflowTouch += OnWorkflowTouch;
			_currentDeviceControl.OnWorkflowSwipe += OnWorkflowSwipe;
			_currentDeviceControl.OnFrameSizeChanged += OnFrameSizeChanged;
			ExpanderScreenMirror.IsExpanded = true;
			ScreenMirrorHost.InvalidateMeasure();
			ScreenMirrorHost.InvalidateArrange();
			ScreenMirrorContainer.InvalidateMeasure();
			ScreenMirrorContainer.InvalidateArrange();
		}
		else
		{
			if (ScreenMirrorHost.Child is DeviceControlItem_v2 deviceControlItem_v)
			{
				deviceControlItem_v.OnWorkflowTouch -= OnWorkflowTouch;
				deviceControlItem_v.OnWorkflowSwipe -= OnWorkflowSwipe;
				deviceControlItem_v.OnFrameSizeChanged -= OnFrameSizeChanged;
				deviceControlItem_v.Dispose();
			}
			ScreenMirrorHost.Child = null;
			ExpanderScreenMirror.IsExpanded = false;
		}
	}

	public void CleanupScreenMirror()
	{
		try
		{
			if (_currentDeviceControl != null)
			{
				_currentDeviceControl.OnWorkflowTouch -= OnWorkflowTouch;
				_currentDeviceControl.OnWorkflowSwipe -= OnWorkflowSwipe;
				_currentDeviceControl.OnItemSelected -= OnDeviceSelected;
				_currentDeviceControl.OnFrameUpdated -= OnFrameUpdated;
				if (ScreenMirrorHost.Child == _currentDeviceControl)
				{
					ScreenMirrorHost.Child = null;
				}
				if (_currentDeviceControl.AirPlayRunning())
				{
					_currentDeviceControl.StopAirplayHandle();
				}
				_currentDeviceControl.Dispose();
				_currentDeviceControl = null;
				ExpanderScreenMirror.IsExpanded = false;
			}
		}
		catch (Exception)
		{
		}
	}

	private void OnWorkflowTouch(int x, int y)
	{
		base.Dispatcher.Invoke(delegate
		{
			_2052._00A0(x, y);
		});
	}

	private void OnWorkflowSwipe(int startX, int startY, int endX, int endY, double duration)
	{
		base.Dispatcher.Invoke(delegate
		{
			_2052._00A0(startX, startY, endX, endY, duration);
		});
	}

	private int GetAvailableMirrorHeight()
	{
		if (ScreenMirrorContainer == null)
		{
			return 400;
		}
		double actualHeight = base.ActualHeight;
		if (double.IsNaN(actualHeight) || double.IsInfinity(actualHeight) || actualHeight <= 0.0)
		{
			return 400;
		}
		int num = Math.Max(1, (int)Math.Round(actualHeight));
		bool flag = false;
		if (Editor?.DataContext is StateMachineViewModel stateMachineViewModel && stateMachineViewModel != null)
		{
			flag = stateMachineViewModel.IsFullScreen;
		}
		double num2 = (flag ? 690 : 400);
		if (num2 > (double)num)
		{
			num2 = Math.Max(100, num - 100);
		}
		return (int)num2;
	}

	public void EventResizeScreenControl()
	{
		base.Dispatcher.BeginInvoke(DispatcherPriority.Normal, (Action)delegate
		{
			if (_isUpdatingSize || _currentDeviceControl == null)
			{
				return;
			}
			try
			{
				_isUpdatingSize = true;
				int availableMirrorHeight = GetAvailableMirrorHeight();
				_currentDeviceControl.ResetSizeFromRealFrame(availableMirrorHeight);
			}
			catch (Exception)
			{
			}
			finally
			{
				_isUpdatingSize = false;
			}
		});
	}

	private void OnFrameSizeChanged()
	{
		base.Dispatcher.BeginInvoke(DispatcherPriority.Render, (Action)delegate
		{
			if (_currentDeviceControl != null)
			{
				Rectangle screenBoxSize = _currentDeviceControl.ScreenBoxSize;
				if (screenBoxSize.Width != 0 && screenBoxSize.Height != 0)
				{
					new System.Drawing.Size(screenBoxSize.Width, screenBoxSize.Height + 30);
					ScreenMirrorHost.InvalidateMeasure();
					ScreenMirrorHost.InvalidateArrange();
					ScreenMirrorContainer.InvalidateMeasure();
					ScreenMirrorContainer.InvalidateArrange();
					ScreenMirrorContainer.UpdateLayout();
				}
			}
		});
	}

	[DebuggerNonUserCode]
	[GeneratedCode("PresentationBuildTasks", "9.0.6.0")]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("/Kids_DeviceManager;V4.0.1;component/nodify_statemachine/mainwindow.xaml", UriKind.Relative);
			Application.LoadComponent(this, resourceLocator);
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("PresentationBuildTasks", "9.0.6.0")]
	[EditorBrowsable(EditorBrowsableState.Never)]
	void IComponentConnector.Connect(int connectionId, object target)
	{
		switch (connectionId)
		{
		case 1:
			((ScrollViewer)target).PreviewKeyDown += ScrollViewer_PreviewKeyDown;
			break;
		case 2:
			Editor = (NodifyEditor)target;
			break;
		case 3:
			ExpanderScreenMirror = (Expander)target;
			break;
		case 4:
			ScreenMirrorGrid = (Grid)target;
			break;
		case 5:
			ScreenMirrorContainer = (Border)target;
			break;
		case 6:
			ScreenMirrorHost = (WindowsFormsHost)target;
			break;
		case 7:
			_ZoneOptions = (Grid)target;
			break;
		default:
			_contentLoaded = true;
			break;
		}
	}
}
