// Original obfuscated symbol: _00A0._2052 (Obfuscar string literals restored inline)
// Inferred roles: HID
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

public class _2052
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		internal _2052 _00A0()
		{
			return new _2052();
		}
	}

	private static readonly Lazy<_2052> m__00A0 = new Lazy<_2052>(() => new _2052());

	public static _2052 Instance => _2052.m__00A0.Value;

	private _2052()
	{
	}

	public static void _00A0(int P_0, int P_1, string? P_2 = null)
	{
		if (!_2053.Instance.IsWorkflowActive)
		{
			return;
		}
		try
		{
			StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
			if (stateMachineViewModel != null && stateMachineViewModel.IsRecordEnabled)
			{
				Cmd_Touch obj = new Cmd_Touch
				{
					X = P_0,
					Y = P_1
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(10, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Touch (");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(", ");
				defaultInterpolatedStringHandler.AppendFormatted(P_1);
				defaultInterpolatedStringHandler.AppendLiteral(")");
				obj.CmdDescribe = defaultInterpolatedStringHandler.ToStringAndClear();
				Cmd_Touch cmd_Touch = obj;
				StateViewModel stateViewModel = new StateViewModel
				{
					Name = cmd_Touch.CmdDescribe,
					Location = NodeHelpers.CalculateNodePositionS(),
					ScriptCommand = cmd_Touch
				};
				if (stateMachineViewModel.States.Count > 0)
				{
					NodifyObservableCollection<StateNodeViewModel> states = stateMachineViewModel.States;
					_ = states[states.Count - 1];
				}
				if (_2053.Instance._00A0(stateViewModel))
				{
					NodeHelpers.FocusOnNode(stateViewModel);
				}
			}
		}
		catch (Exception)
		{
		}
	}

	public static void _00A0(int P_0, int P_1, int P_2, int P_3, double P_4, string? P_5 = null)
	{
		if (!_2053.Instance.IsWorkflowActive)
		{
			return;
		}
		try
		{
			StateMachineViewModel stateMachineViewModel = _2053.Instance._2000();
			if (stateMachineViewModel != null && stateMachineViewModel.IsRecordEnabled)
			{
				Cmd_Swipe obj = new Cmd_Swipe
				{
					StartX = P_0,
					StartY = P_1,
					EndX = P_2,
					EndY = P_3,
					Duration = P_4
				};
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(15, 4);
				defaultInterpolatedStringHandler.AppendLiteral("Swipe (");
				defaultInterpolatedStringHandler.AppendFormatted(P_0);
				defaultInterpolatedStringHandler.AppendLiteral(",");
				defaultInterpolatedStringHandler.AppendFormatted(P_1);
				defaultInterpolatedStringHandler.AppendLiteral(") → (");
				defaultInterpolatedStringHandler.AppendFormatted(P_2);
				defaultInterpolatedStringHandler.AppendLiteral(",");
				defaultInterpolatedStringHandler.AppendFormatted(P_3);
				defaultInterpolatedStringHandler.AppendLiteral(")");
				obj.CmdDescribe = defaultInterpolatedStringHandler.ToStringAndClear();
				Cmd_Swipe cmd_Swipe = obj;
				StateViewModel stateViewModel = new StateViewModel
				{
					Name = cmd_Swipe.CmdDescribe,
					Location = NodeHelpers.CalculateNodePositionS(),
					ScriptCommand = cmd_Swipe
				};
				if (_2053.Instance._00A0(stateViewModel))
				{
					NodeHelpers.FocusOnNode(stateViewModel);
				}
			}
		}
		catch (Exception)
		{
		}
	}
}
