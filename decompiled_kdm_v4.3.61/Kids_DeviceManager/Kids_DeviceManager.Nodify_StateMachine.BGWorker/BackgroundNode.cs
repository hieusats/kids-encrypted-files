using System;
using System.Collections.Generic;
using System.Linq;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundNode
{
	public Guid Id { get; set; }

	public string Name { get; set; } = string.Empty;

	public BackgroundNodeType NodeType { get; set; }

	public CommonScriptCmd? ScriptCommand { get; set; }

	public SystemFunctionCmd? SystemCommand { get; set; }

	public LoopType LoopType { get; set; }

	public int MinIterations { get; set; } = 2;

	public int MaxIterations { get; set; } = 5;

	public int TimeoutSeconds { get; set; } = 30;

	public int MaxTimeoutSeconds { get; set; } = 60;

	public List<BackgroundNode> SubNodes { get; } = new List<BackgroundNode>();

	public List<BackgroundTransition> SubTransitions { get; } = new List<BackgroundTransition>();

	public BackgroundNode? EntryNode { get; set; }

	public BackgroundNode? ExitNode { get; set; }

	public List<BackgroundTransition> Outputs { get; } = new List<BackgroundTransition>();

	public BackgroundTransition? DefaultTransition => Outputs.Find((BackgroundTransition x) => x.SourcePort == TransitionSourcePort.Default);

	public BackgroundTransition? TrueTransition => Outputs.Find((BackgroundTransition x) => x.SourcePort == TransitionSourcePort.True);

	public BackgroundTransition? FalseTransition => Outputs.Find((BackgroundTransition x) => x.SourcePort == TransitionSourcePort.False);

	public bool HasAnySwitchTransition => Outputs.Any((BackgroundTransition x) => x.SourcePort >= TransitionSourcePort.Switch0 && x.SourcePort <= TransitionSourcePort.Switch9);

	public BackgroundTransition? GetSwitchTransition(int switchIndex)
	{
		if (switchIndex < 0 || switchIndex > 9)
		{
			return null;
		}
		TransitionSourcePort port = (TransitionSourcePort)(3 + switchIndex);
		return Outputs.Find((BackgroundTransition x) => x.SourcePort == port);
	}
}
