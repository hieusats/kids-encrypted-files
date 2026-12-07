using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Reflection;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Converters;
using Kids_DeviceManager.Nodify_StateMachine.DataHandler;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Newtonsoft.Json;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundGraphSerializer
{
	public BackgroundGraph Load(string fileName)
	{
		GraphData graphData = JsonConvert.DeserializeObject<GraphData>(File.ReadAllText(fileName));
		if (graphData == null)
		{
			throw new Exception("Invalid graph json.");
		}
		return BuildGraph(graphData);
	}

	public BackgroundGraph FromGraphData(GraphData data)
	{
		return BuildGraph(data);
	}

	private BackgroundGraph BuildGraph(GraphData data)
	{
		BackgroundGraph backgroundGraph = new BackgroundGraph();
		foreach (NodeData node in data.Nodes)
		{
			backgroundGraph.AddNode(node.Type switch
			{
				"State" => new BackgroundNode
				{
					Id = Guid.Parse(node.Id),
					Name = node.Name,
					NodeType = BackgroundNodeType.State,
					ScriptCommand = DeserializeCommand(node.ScriptCommand)
				}, 
				"Condition" => new BackgroundNode
				{
					Id = Guid.Parse(node.Id),
					Name = node.Name,
					NodeType = BackgroundNodeType.Condition,
					SystemCommand = DeserializeSystemFunction(node.SystemCommand)
				}, 
				"Loop" => new BackgroundNode
				{
					Id = Guid.Parse(node.Id),
					Name = node.Name,
					NodeType = BackgroundNodeType.Loop
				}, 
				_ => throw new Exception("Unknown node type: " + node.Type), 
			});
		}
		if (data.Loops != null)
		{
			foreach (LoopData loop in data.Loops)
			{
				BackgroundNode backgroundNode = backgroundGraph.FindNode(Guid.Parse(loop.Id));
				if (backgroundNode == null)
				{
					continue;
				}
				backgroundNode.LoopType = ((loop.LoopType == "While") ? LoopType.While : LoopType.For);
				backgroundNode.MaxIterations = loop.MaxIterations;
				backgroundNode.TimeoutSeconds = loop.TimeoutSeconds;
				backgroundNode.Name = loop.Name ?? "Loop";
				Dictionary<Guid, BackgroundNode> dictionary = new Dictionary<Guid, BackgroundNode>();
				foreach (NodeData subNode in loop.SubNodes)
				{
					BackgroundNode backgroundNode2 = new BackgroundNode
					{
						Id = Guid.Parse(subNode.Id),
						Name = subNode.Name
					};
					switch (subNode.Type)
					{
					case "State":
						backgroundNode2.NodeType = BackgroundNodeType.State;
						backgroundNode2.ScriptCommand = DeserializeCommand(subNode.ScriptCommand);
						break;
					case "Condition":
						backgroundNode2.NodeType = BackgroundNodeType.Condition;
						backgroundNode2.SystemCommand = DeserializeSystemFunction(subNode.SystemCommand);
						break;
					case "Loop":
						backgroundNode2.NodeType = BackgroundNodeType.Loop;
						break;
					default:
						throw new Exception("Unknown sub-node type: " + subNode.Type);
					}
					backgroundNode.SubNodes.Add(backgroundNode2);
					dictionary[backgroundNode2.Id] = backgroundNode2;
				}
				foreach (TransitionData subTransition in loop.SubTransitions)
				{
					if (dictionary.TryGetValue(Guid.Parse(subTransition.SourceId), out var value) && dictionary.TryGetValue(Guid.Parse(subTransition.TargetId), out var value2))
					{
						TransitionSourcePort sourcePort = TransitionPortHelper.Parse(subTransition.SourcePort);
						BackgroundTransition item = new BackgroundTransition
						{
							Source = value,
							Target = value2,
							SourcePort = sourcePort,
							ConditionReference = subTransition.ConditionReference
						};
						backgroundNode.SubTransitions.Add(item);
						value.Outputs.Add(item);
					}
				}
				ResolveLoopEntryExit(backgroundNode);
			}
		}
		Dictionary<Guid, BackgroundNode> dictionary2 = backgroundGraph.Nodes.ToDictionary((BackgroundNode x) => x.Id);
		foreach (TransitionData transition2 in data.Transitions)
		{
			if (dictionary2.TryGetValue(Guid.Parse(transition2.SourceId), out var value3) && dictionary2.TryGetValue(Guid.Parse(transition2.TargetId), out var value4))
			{
				TransitionSourcePort sourcePort2 = TransitionPortHelper.Parse(transition2.SourcePort);
				BackgroundTransition transition = new BackgroundTransition
				{
					Source = value3,
					Target = value4,
					SourcePort = sourcePort2
				};
				backgroundGraph.AddTransition(transition);
			}
		}
		backgroundGraph.ResolveEntryNode();
		return backgroundGraph;
	}

	private static void ResolveLoopEntryExit(BackgroundNode loopNode)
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

	private static CommonScriptCmd? DeserializeCommand(CommandData? data)
	{
		if (data == null)
		{
			return null;
		}
		if (string.IsNullOrEmpty(data.TypeName))
		{
			return null;
		}
		Type type = Type.GetType(data.TypeName);
		if (type == null)
		{
			return null;
		}
		CommonScriptCmd commonScriptCmd = (CommonScriptCmd)Activator.CreateInstance(type);
		if (commonScriptCmd == null)
		{
			return null;
		}
		commonScriptCmd.ResponseKey = data.ResponseKey;
		commonScriptCmd.CmdDescribe = data.CmdDescribe;
		foreach (KeyValuePair<string, object> property2 in data.Properties)
		{
			PropertyInfo property = type.GetProperty(property2.Key);
			if (!(property == null) && property.CanWrite)
			{
				try
				{
					object value = KidsHelpers.ConvertObjValue(property2.Value, property.PropertyType);
					property.SetValue(commonScriptCmd, value);
				}
				catch
				{
				}
			}
		}
		return commonScriptCmd;
	}

	/* [OMITTED BY SCOPE FILTER: member 'private static SystemFunctionCmd? DeserializeSystemFunction(SystemFunctionData? data)' — auth/DRM, cookie, captcha, or account-farming exclusion] */
}