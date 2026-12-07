// Original obfuscated symbol: _00A0._2053 (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 0

using System;
using System.Buffers;
using System.Buffers.Binary;
using System.CodeDom.Compiler;
using System.Collections;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.ComponentModel;
using System.Configuration;
using System.Data.Common;
using System.Diagnostics;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Imaging;
using System.Drawing.Text;
using System.Globalization;
using System.IO;
using System.IO.Compression;
using System.Linq;
using System.Net;
using System.Net.Http;
using System.Net.Http.Headers;
using System.Net.Http.Json;
using System.Net.NetworkInformation;
using System.Net.Sockets;
using System.Reflection;
using System.Resources;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Runtime.Serialization.Json;
using System.Runtime.Versioning;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;
using System.Text.Json.Serialization;
using System.Text.RegularExpressions;
using System.Threading;
using System.Threading.Channels;
using System.Threading.Tasks;
using System.Threading.Tasks.Dataflow;
using System.Windows;
using System.Windows.Forms;
using System.Windows.Forms.Integration;
using System.Windows.Media;
using System.Windows.Threading;
using System.Xml;
using System.Xml.Linq;
using AdvancedSharpAdbClient;
using AdvancedSharpAdbClient.DeviceCommands;
using AdvancedSharpAdbClient.Exceptions;
using AdvancedSharpAdbClient.Models;
using AdvancedSharpAdbClient.Receivers;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models;
using AirPlay.Core2.Models.Configs;
using AirPlay.Core2.Models.Messages.Audio;
using AirPlay.Core2.Models.Messages.Mirror;
using AirPlay.Core2.Services;
using Dapper;
using Emgu.CV;
using Emgu.CV.CvEnum;
using Emgu.CV.Structure;
using FFmpeg.AutoGen;
using Kids_DeviceManager;
using Kids_DeviceManager.Data;
using Kids_DeviceManager.Functions;
using Kids_DeviceManager.Models;
using Kids_DeviceManager.MyUtilities;
using Kids_DeviceManager.Nodify_StateMachine;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;
using Kids_DeviceManager.Nodify_StateMachine.Controls;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.CommandResults;
using Kids_DeviceManager.Nodify_StateMachine.ScreenMirror;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Kids_DeviceManager.Services;
using Kids_DeviceManager.Services.SQL;
using Microsoft.CSharp.RuntimeBinder;

namespace _00A0;

public class _2053
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		internal _2053 _00A0()
		{
			return new _2053();
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public _2053 _00A0;

		public LoopPanelView _00A0;

		public StateNodeViewModel _00A0;

		internal void _00A0()
		{
			this._00A0._1680(this._00A0, this._00A0);
		}
	}

	private static readonly Lazy<_2053> m__00A0 = new Lazy<_2053>(() => new _2053());

	private AutomatorMainWindow m__00A0;

	private bool m__00A0;

	[CompilerGenerated]
	private Action<StateNodeViewModel>? m__00A0;

	public static _2053 Instance => _2053.m__00A0.Value;

	public bool IsWorkflowActive
	{
		get
		{
			if (this.m__00A0)
			{
				return this.m__00A0 != null;
			}
			return false;
		}
	}

	public AutomatorMainWindow _00A0()
	{
		return this.m__00A0;
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(Action<StateNodeViewModel>? value)
	{
		Action<StateNodeViewModel> action = this.m__00A0;
		Action<StateNodeViewModel> action2;
		do
		{
			action2 = action;
			Action<StateNodeViewModel> value2 = (Action<StateNodeViewModel>)Delegate.Combine(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(Action<StateNodeViewModel>? value)
	{
		Action<StateNodeViewModel> action = this.m__00A0;
		Action<StateNodeViewModel> action2;
		do
		{
			action2 = action;
			Action<StateNodeViewModel> value2 = (Action<StateNodeViewModel>)Delegate.Remove(action2, value);
			action = Interlocked.CompareExchange(ref this.m__00A0, value2, action2);
		}
		while ((object)action != action2);
	}

	public void _00A0(AutomatorMainWindow P_0)
	{
		this.m__00A0 = P_0;
		this.m__00A0 = true;
	}

	public void _1680()
	{
		this.m__00A0 = null;
		this.m__00A0 = false;
	}

	public bool _00A0(StateNodeViewModel P_0)
	{
		if (!this.m__00A0 || this.m__00A0 == null)
		{
			return false;
		}
		try
		{
			if (!(this.m__00A0.DataContext is StateMachineViewModel stateMachineViewModel))
			{
				return false;
			}
			stateMachineViewModel.States.Add(P_0);
			if (stateMachineViewModel.States.Count > 1)
			{
				StateNodeViewModel source = stateMachineViewModel.States[stateMachineViewModel.States.Count - 2];
				TransitionViewModel item = new TransitionViewModel
				{
					Source = source,
					Target = P_0,
					SourcePort = TransitionSourcePort.Default
				};
				stateMachineViewModel.Transitions.Add(item);
			}
			this.m__00A0?.Invoke(P_0);
			return true;
		}
		catch (Exception)
		{
			return false;
		}
	}

	public StateMachineViewModel? _2000()
	{
		if (!this.m__00A0 || this.m__00A0 == null)
		{
			return null;
		}
		return this.m__00A0.DataContext as StateMachineViewModel;
	}

	public void _1680(StateNodeViewModel P_0)
	{
		try
		{
			if (_2000() != null)
			{
				if (_00A0(P_0, out LoopPanelView loopPanelView))
				{
					_00A0(loopPanelView, P_0);
				}
				else
				{
					_2000(P_0);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private bool _00A0(StateNodeViewModel P_0, out LoopPanelView? loopPanelView)
	{
		loopPanelView = null;
		StateMachineViewModel stateMachineViewModel = _2000();
		if (stateMachineViewModel == null)
		{
			return false;
		}
		foreach (StateNodeViewModel state in stateMachineViewModel.States)
		{
			if (state is LoopPanelViewModel loopPanelViewModel && loopPanelViewModel.SubStates.Contains(P_0))
			{
				loopPanelView = _00A0(loopPanelViewModel);
				return loopPanelView != null;
			}
		}
		return false;
	}

	private void _00A0(LoopPanelView P_0, StateNodeViewModel P_1)
	{
		try
		{
			if (P_0.SubEditor == null)
			{
				System.Windows.Application.Current?.Dispatcher.BeginInvoke(DispatcherPriority.Render, (Action)delegate
				{
					_1680(P_0, P_1);
				});
			}
			else
			{
				_1680(P_0, P_1);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680(LoopPanelView P_0, StateNodeViewModel P_1)
	{
		try
		{
			NodifyEditor subEditor = P_0.SubEditor;
			if (subEditor != null)
			{
				if (P_0.DataContext is LoopPanelViewModel loopPanelViewModel)
				{
					loopPanelViewModel.SelectedSubState = P_1;
				}
				new Rect(P_1.Location.X - 50.0, P_1.Location.Y - 50.0, P_1.Size.Width + 100.0, P_1.Size.Height + 100.0);
				EditorCommands.FitToScreen.Execute(null, subEditor);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _2000(StateNodeViewModel P_0)
	{
		try
		{
			StateMachineViewModel stateMachineViewModel = _2000();
			if (stateMachineViewModel == null)
			{
				return;
			}
			stateMachineViewModel.SelectedState = P_0;
			AutomatorMainWindow automatorMainWindow = _00A0();
			if (automatorMainWindow != null)
			{
				NodifyEditor nodifyEditor = automatorMainWindow.GetNodifyEditor();
				if (nodifyEditor != null)
				{
					new Rect(P_0.Location.X - 50.0, P_0.Location.Y - 50.0, P_0.Size.Width + 100.0, P_0.Size.Height + 100.0);
					EditorCommands.FitToScreen.Execute(null, nodifyEditor);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	private LoopPanelView? _00A0(LoopPanelViewModel P_0)
	{
		try
		{
			foreach (Window window in System.Windows.Application.Current.Windows)
			{
				LoopPanelView loopPanelView = _00A0<LoopPanelView>(window);
				if (loopPanelView?.DataContext == P_0)
				{
					return loopPanelView;
				}
			}
		}
		catch
		{
		}
		return null;
	}

	private T? _00A0<T>(DependencyObject P_0) where T : DependencyObject
	{
		for (int i = 0; i < VisualTreeHelper.GetChildrenCount(P_0); i++)
		{
			DependencyObject child = VisualTreeHelper.GetChild(P_0, i);
			if (child is T result)
			{
				return result;
			}
			T val = _00A0<T>(child);
			if (val != null)
			{
				return val;
			}
		}
		return null;
	}
}
