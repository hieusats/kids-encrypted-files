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

public static class BackgroundGraphLoader
{
	public static BackgroundGraph LoadFromJson(string json)
	{
		if (string.IsNullOrWhiteSpace(json))
		{
			throw new ArgumentNullException("json");
		}
		return Load(JsonConvert.DeserializeObject<GraphData>(json) ?? throw new Exception("Invalid graph json."));
	}

	public static BackgroundGraph LoadFromFile(string filePath)
	{
		if (string.IsNullOrWhiteSpace(filePath))
		{
			throw new ArgumentNullException("filePath");
		}
		if (!File.Exists(filePath))
		{
			throw new FileNotFoundException(filePath);
		}
		return LoadFromJson(File.ReadAllText(filePath));
	}

	public static BackgroundGraph Load(GraphData data)
	{
		ArgumentNullException.ThrowIfNull(data, "data");
		BackgroundGraph backgroundGraph = new BackgroundGraph
		{
			Name = (data.Name ?? "")
		};
		foreach (NodeData node in data.Nodes)
		{
			BackgroundNode backgroundNode = new BackgroundNode
			{
				Id = Guid.Parse(node.Id),
				Name = node.Name
			};
			switch (node.Type)
			{
			case "State":
				backgroundNode.NodeType = BackgroundNodeType.State;
				backgroundNode.ScriptCommand = DeserializeCommand(node.ScriptCommand);
				break;
			case "Condition":
				backgroundNode.NodeType = BackgroundNodeType.Condition;
				backgroundNode.SystemCommand = DeserializeSystemFunction(node.SystemCommand);
				break;
			case "Loop":
				backgroundNode.NodeType = BackgroundNodeType.Loop;
				break;
			default:
				throw new Exception("Unknown node type : " + node.Type);
			}
			backgroundGraph.AddNode(backgroundNode);
		}
		if (data.Loops != null && data.Loops.Count != 0)
		{
			foreach (LoopData loop in data.Loops)
			{
				BackgroundNode backgroundNode2 = backgroundGraph.FindNode(Guid.Parse(loop.Id));
				if (backgroundNode2 == null)
				{
					backgroundNode2 = new BackgroundNode
					{
						Id = Guid.Parse(loop.Id),
						Name = (loop.Name ?? "Loop"),
						NodeType = BackgroundNodeType.Loop
					};
					backgroundGraph.AddNode(backgroundNode2);
				}
				backgroundNode2.LoopType = ((loop.LoopType == "While") ? LoopType.While : LoopType.For);
				backgroundNode2.MinIterations = loop.MinIterations;
				backgroundNode2.MaxIterations = loop.MaxIterations;
				backgroundNode2.TimeoutSeconds = loop.TimeoutSeconds;
				backgroundNode2.MaxTimeoutSeconds = loop.MaxTimeoutSeconds;
				backgroundNode2.Name = loop.Name ?? "Loop";
				LOOP_CMD systemCommand = new LOOP_CMD
				{
					Mode = backgroundNode2.LoopType,
					Iterations = backgroundNode2.MinIterations,
					MaxIterations = backgroundNode2.MaxIterations,
					TimeoutSeconds = backgroundNode2.TimeoutSeconds,
					MaxTimeoutSeconds = backgroundNode2.MaxTimeoutSeconds,
					FuncDescribe = backgroundNode2.Name
				};
				backgroundNode2.SystemCommand = systemCommand;
				Dictionary<Guid, BackgroundNode> dictionary = new Dictionary<Guid, BackgroundNode>();
				foreach (NodeData subNode in loop.SubNodes)
				{
					BackgroundNode backgroundNode3 = new BackgroundNode
					{
						Id = Guid.Parse(subNode.Id),
						Name = subNode.Name
					};
					string type = subNode.Type;
					if (!(type == "State"))
					{
						if (type == "Condition")
						{
							backgroundNode3.NodeType = BackgroundNodeType.Condition;
							backgroundNode3.SystemCommand = DeserializeSystemFunction(subNode.SystemCommand);
						}
						else
						{
							backgroundNode3.NodeType = BackgroundNodeType.Loop;
						}
					}
					else
					{
						backgroundNode3.NodeType = BackgroundNodeType.State;
						backgroundNode3.ScriptCommand = DeserializeCommand(subNode.ScriptCommand);
					}
					backgroundNode2.SubNodes.Add(backgroundNode3);
					dictionary[backgroundNode3.Id] = backgroundNode3;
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
						backgroundNode2.SubTransitions.Add(item);
						value.Outputs.Add(item);
					}
				}
				ResolveLoopEntryExit(backgroundNode2);
			}
		}
		foreach (TransitionData transition in data.Transitions)
		{
			BackgroundNode backgroundNode4 = backgroundGraph.FindNode(Guid.Parse(transition.SourceId));
			BackgroundNode backgroundNode5 = backgroundGraph.FindNode(Guid.Parse(transition.TargetId));
			if (backgroundNode4 != null && backgroundNode5 != null)
			{
				TransitionSourcePort sourcePort2 = TransitionPortHelper.Parse(transition.SourcePort);
				backgroundGraph.AddTransition(new BackgroundTransition
				{
					Source = backgroundNode4,
					Target = backgroundNode5,
					SourcePort = sourcePort2,
					ConditionReference = transition.ConditionReference
				});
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
			if (property == null || !property.CanWrite)
			{
				continue;
			}
			try
			{
				object obj = KidsHelpers.ConvertObjValue(property2.Value, property.PropertyType);
				CommandPropertyAttribute customAttribute = property.GetCustomAttribute<CommandPropertyAttribute>();
				if (customAttribute != null && (customAttribute.Type == CommandPropertyType.ImageChoose || customAttribute.Type == CommandPropertyType.FilePicker || customAttribute.Type == CommandPropertyType.FolderPicker) && obj is string portablePath)
				{
					obj = PathResolverKidsData.Resolve(portablePath);
				}
				property.SetValue(commonScriptCmd, obj);
			}
			catch
			{
			}
		}
		return commonScriptCmd;
	}

	/* [OMITTED BY SCOPE FILTER: member 'private static SystemFunctionCmd? DeserializeSystemFunction(SystemFunctionData? data)' — auth/DRM, cookie, captcha, or account-farming exclusion] */
}