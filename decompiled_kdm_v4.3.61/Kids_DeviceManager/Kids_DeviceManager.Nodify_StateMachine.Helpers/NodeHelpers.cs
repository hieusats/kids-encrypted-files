using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.Linq;
using System.Windows;
using System.Windows.Threading;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;
using _00A0;

namespace Kids_DeviceManager.Nodify_StateMachine.Helpers;

public class NodeHelpers
{
	public static Point CalculateNodePosition()
	{
		StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
		if (stateMachineViewModel == null)
		{
			return new Point(100.0, 100.0);
		}
		int count = stateMachineViewModel.States.Count;
		double x = 100 + count * 180 % 800;
		double y = 100 + count / 3 * 150;
		return new Point(x, y);
	}

	public static Point CalculateCircularPosition(int nodesCode)
	{
		if (nodesCode == 0)
		{
			return new Point(100.0, 100.0);
		}
		double num = Math.PI * 2.0 / (double)(nodesCode + 1) * (double)nodesCode - Math.PI / 2.0;
		double x = 100.0 + 150.0 * Math.Cos(num);
		double y = 100.0 + 150.0 * Math.Sin(num);
		return new Point(x, y);
	}

	public static Point CalculateNodePositionS()
	{
		StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
		if (stateMachineViewModel == null)
		{
			return new Point(100.0, 100.0);
		}
		int count = stateMachineViewModel.States.Count;
		if (stateMachineViewModel.SelectedState != null)
		{
			StateNodeViewModel selectedNode = stateMachineViewModel.SelectedState;
			double offsetX = 200.0;
			double offsetY = 0.0;
			List<StateNodeViewModel> list = stateMachineViewModel.States.Where((StateNodeViewModel n) => n.Id != selectedNode.Id && Math.Abs(n.Location.X - (selectedNode.Location.X + offsetX)) < 50.0 && Math.Abs(n.Location.Y - (selectedNode.Location.Y + offsetY)) < 50.0).ToList();
			if (list.Count != 0)
			{
				offsetY = list.Count * 60;
			}
			return new Point(selectedNode.Location.X + offsetX, selectedNode.Location.Y + offsetY);
		}
		if (count > 0)
		{
			StateNodeViewModel lastNode = stateMachineViewModel.States[count - 1];
			double offsetX2 = 200.0;
			double offsetY2 = 0.0;
			List<StateNodeViewModel> list2 = stateMachineViewModel.States.Where((StateNodeViewModel n) => n.Id != lastNode.Id && Math.Abs(n.Location.X - (lastNode.Location.X + offsetX2)) < 50.0 && Math.Abs(n.Location.Y - (lastNode.Location.Y + offsetY2)) < 50.0).ToList();
			if (list2.Count != 0)
			{
				offsetY2 = list2.Count * 60;
			}
			return new Point(lastNode.Location.X + offsetX2, lastNode.Location.Y + offsetY2);
		}
		int num = 3;
		double num2 = 100.0;
		double num3 = 50.0;
		double num4 = 130.0 + num3;
		double num5 = 150.0;
		int num6 = count / num;
		int num7 = ((num6 % 2 != 0) ? (num - 1 - count % num) : (count % num));
		double x = 100.0 + (double)num7 * num4;
		double y = num2 + (double)num6 * num5;
		return new Point(x, y);
	}

	public static Point CalculateNodePositionZ()
	{
		StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
		if (stateMachineViewModel == null)
		{
			return new Point(100.0, 100.0);
		}
		int count = stateMachineViewModel.States.Count;
		int num = 3;
		double num2 = 100.0;
		double num3 = 100.0;
		double num4 = 50.0;
		double num5 = 130.0 + num4;
		double num6 = 150.0;
		int num7 = count / num;
		int num8 = count % num;
		double x = num2 + (double)num8 * num5;
		double y = num3 + (double)num7 * num6;
		return new Point(x, y);
	}

	public static void FocusOnNode(StateNodeViewModel node)
	{
		try
		{
			StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
			if (stateMachineViewModel == null)
			{
				return;
			}
			stateMachineViewModel.SelectedState = node;
			AutomatorMainWindow automatorMainWindow = _2053.Instance._00A0();
			if (automatorMainWindow != null)
			{
				NodifyEditor nodifyEditor = automatorMainWindow.GetNodifyEditor();
				if (nodifyEditor != null)
				{
					EditorCommands.BringIntoView.Execute(node.Location, nodifyEditor);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	public static void FitGraphToView()
	{
		Application.Current?.Dispatcher.BeginInvoke(DispatcherPriority.Render, (Action)delegate
		{
			try
			{
				AutomatorMainWindow automatorMainWindow = _2053.Instance._00A0();
				if (automatorMainWindow != null)
				{
					NodifyEditor nodifyEditor = automatorMainWindow.GetNodifyEditor();
					if (nodifyEditor != null)
					{
						EditorCommands.FitToScreen.Execute(null, nodifyEditor);
					}
				}
			}
			catch
			{
			}
		});
	}

	public static void PanToNode(NodifyEditor? editor, StateNodeViewModel? node, int animationMs = 200)
	{
		if (editor == null || node == null)
		{
			return;
		}
		double num = node.Location.X + node.Size.Width / 2.0;
		double num2 = node.Location.Y + node.Size.Height / 2.0;
		double actualWidth = editor.ActualWidth;
		double actualHeight = editor.ActualHeight;
		if (!(actualWidth <= 0.0) && !(actualHeight <= 0.0))
		{
			double x = num - actualWidth / 2.0;
			double y = num2 - actualHeight / 2.0;
			Point point = new Point(x, y);
			if (animationMs > 0)
			{
				AnimateViewportLocation(editor, point, animationMs);
			}
			else
			{
				editor.ViewportLocation = point;
			}
		}
	}

	private static void AnimateViewportLocation(NodifyEditor editor, Point target, int durationMs)
	{
		Point start = editor.ViewportLocation;
		if (Math.Abs(start.X - target.X) < 1.0 && Math.Abs(start.Y - target.Y) < 1.0)
		{
			return;
		}
		if (!editor.Dispatcher.CheckAccess())
		{
			editor.Dispatcher.Invoke(delegate
			{
				AnimateViewportLocation(editor, target, durationMs);
			});
			return;
		}
		Stopwatch stopwatch = Stopwatch.StartNew();
		DispatcherTimer timer = new DispatcherTimer
		{
			Interval = TimeSpan.FromMilliseconds(16.0)
		};
		timer.Tick += delegate
		{
			if (!editor.IsLoaded)
			{
				timer.Stop();
			}
			else
			{
				double num = Math.Min(1.0, (double)stopwatch.ElapsedMilliseconds / (double)durationMs);
				double num2 = 1.0 - Math.Pow(1.0 - num, 3.0);
				double x = start.X + (target.X - start.X) * num2;
				double y = start.Y + (target.Y - start.Y) * num2;
				editor.ViewportLocation = new Point(x, y);
				if (num >= 1.0)
				{
					editor.ViewportLocation = target;
					timer.Stop();
				}
			}
		};
		timer.Start();
	}
}
