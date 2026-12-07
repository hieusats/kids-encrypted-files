using System;
using System.Collections.Generic;
using System.Linq;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundGraph
{
	private BackgroundNode? _entryNode;

	public string Name { get; set; } = string.Empty;

	public List<BackgroundNode> Nodes { get; } = new List<BackgroundNode>();

	public List<BackgroundTransition> Transitions { get; } = new List<BackgroundTransition>();

	public Dictionary<Guid, BackgroundNode> NodeLookup { get; } = new Dictionary<Guid, BackgroundNode>();

	public BackgroundNode? EntryNode => _entryNode;

	public void ResolveEntryNode()
	{
		if (Nodes.Count == 0)
		{
			_entryNode = null;
			return;
		}
		HashSet<Guid> hasIncoming = new HashSet<Guid>();
		foreach (BackgroundTransition transition in Transitions)
		{
			if (transition.Target != null)
			{
				hasIncoming.Add(transition.Target.Id);
			}
		}
		_entryNode = Nodes.FirstOrDefault((BackgroundNode n) => !hasIncoming.Contains(n.Id));
		if (_entryNode == null)
		{
			HashSet<Guid> hasOutgoing = new HashSet<Guid>();
			foreach (BackgroundTransition transition2 in Transitions)
			{
				if (transition2.Source != null)
				{
					hasOutgoing.Add(transition2.Source.Id);
				}
			}
			_entryNode = Nodes.FirstOrDefault((BackgroundNode n) => hasOutgoing.Contains(n.Id));
		}
		if (_entryNode == null)
		{
			_entryNode = Nodes.FirstOrDefault();
		}
	}

	public void ResolveLoopNodes()
	{
		foreach (BackgroundNode node in Nodes)
		{
			if (node.NodeType == BackgroundNodeType.Loop)
			{
				ResolveLoopEntryExit(node);
			}
		}
	}

	private void ResolveLoopEntryExit(BackgroundNode loopNode)
	{
		if (loopNode.SubNodes.Count == 0)
		{
			loopNode.EntryNode = null;
			loopNode.ExitNode = null;
			return;
		}
		HashSet<Guid> hasIncoming = new HashSet<Guid>();
		foreach (BackgroundTransition subTransition in loopNode.SubTransitions)
		{
			if (subTransition.Target != null)
			{
				hasIncoming.Add(subTransition.Target.Id);
			}
		}
		loopNode.EntryNode = loopNode.SubNodes.FirstOrDefault((BackgroundNode s) => !hasIncoming.Contains(s.Id));
		HashSet<Guid> hasOutgoing = new HashSet<Guid>();
		foreach (BackgroundTransition subTransition2 in loopNode.SubTransitions)
		{
			if (subTransition2.Source != null)
			{
				hasOutgoing.Add(subTransition2.Source.Id);
			}
		}
		loopNode.ExitNode = loopNode.SubNodes.FirstOrDefault((BackgroundNode s) => !hasOutgoing.Contains(s.Id));
		BackgroundNode backgroundNode = loopNode;
		if (backgroundNode.EntryNode == null)
		{
			BackgroundNode backgroundNode2 = (backgroundNode.EntryNode = loopNode.SubNodes.FirstOrDefault());
		}
		backgroundNode = loopNode;
		if (backgroundNode.ExitNode == null)
		{
			BackgroundNode backgroundNode2 = (backgroundNode.ExitNode = loopNode.SubNodes.LastOrDefault());
		}
	}

	public void AddNode(BackgroundNode node)
	{
		if (NodeLookup.ContainsKey(node.Id))
		{
			throw new InvalidOperationException($"Duplicate node id: {node.Id}");
		}
		Nodes.Add(node);
		NodeLookup.Add(node.Id, node);
	}

	public BackgroundNode? FindNode(Guid id)
	{
		NodeLookup.TryGetValue(id, out BackgroundNode value);
		return value;
	}

	public void AddTransition(BackgroundTransition transition)
	{
		if (transition.Source == null)
		{
			throw new InvalidOperationException("Transition.Source is null.");
		}
		if (transition.Target == null)
		{
			throw new InvalidOperationException("Transition.Target is null.");
		}
		Transitions.Add(transition);
		transition.Source.Outputs.Add(transition);
	}

	public void AddSubTransition(BackgroundNode loopNode, BackgroundTransition transition)
	{
		if (loopNode.NodeType != BackgroundNodeType.Loop)
		{
			throw new InvalidOperationException("Only Loop nodes can have sub-transitions");
		}
		if (transition.Source == null || transition.Target == null)
		{
			throw new InvalidOperationException("Transition.Source or Target is null.");
		}
		loopNode.SubTransitions.Add(transition);
		transition.Source.Outputs.Add(transition);
	}

	public BackgroundNode? FindSubNode(BackgroundNode loopNode, Guid id)
	{
		if (loopNode.NodeType != BackgroundNodeType.Loop)
		{
			return null;
		}
		return loopNode.SubNodes.FirstOrDefault((BackgroundNode n) => n.Id == id);
	}

	public IEnumerable<BackgroundTransition> GetOutgoingTransitions(Guid nodeId)
	{
		BackgroundNode backgroundNode = FindNode(nodeId);
		if (backgroundNode == null)
		{
			return Enumerable.Empty<BackgroundTransition>();
		}
		return backgroundNode.Outputs;
	}
}
