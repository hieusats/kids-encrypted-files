using System;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Text.Json;
using System.Text.Json.Serialization;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;
using Kids_DeviceManager.Nodify_StateMachine.Converters;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class GraphSerializer
{
	private readonly JsonSerializerOptions _options;

	public GraphSerializer()
	{
		_options = new JsonSerializerOptions
		{
			WriteIndented = true,
			PropertyNamingPolicy = JsonNamingPolicy.CamelCase,
			DefaultIgnoreCondition = JsonIgnoreCondition.WhenWritingNull
		};
	}

	public string Serialize(StateMachineViewModel viewModel)
	{
		return JsonSerializer.Serialize(new GraphData
		{
			Name = viewModel.Name,
			Nodes = SerializeNodes(viewModel.States),
			Loops = SerializeLoops(viewModel.States),
			Transitions = SerializeTransitions(viewModel.Transitions),
			BlackboardKeys = SerializeBlackboard(viewModel.Blackboard)
		}, _options);
	}

	public void SaveToFile(StateMachineViewModel viewModel, string filePath)
	{
		string contents = Serialize(viewModel);
		File.WriteAllText(filePath, contents);
	}

	public GraphData Deserialize(string json)
	{
		return JsonSerializer.Deserialize<GraphData>(json, _options) ?? new GraphData();
	}

	public GraphData LoadFromFile(string filePath)
	{
		string json = File.ReadAllText(filePath);
		return Deserialize(json);
	}

	private static List<NodeData> SerializeNodes(NodifyObservableCollection<StateNodeViewModel> states)
	{
		List<NodeData> list = new List<NodeData>();
		foreach (StateNodeViewModel state in states)
		{
			try
			{
				if (state is LoopPanelViewModel)
				{
					continue;
				}
				NodeData nodeData = new NodeData
				{
					Id = state.Id.ToString(),
					Name = (state.Name ?? string.Empty),
					X = state.Location.X,
					Y = state.Location.Y,
					Width = state.Size.Width,
					Height = state.Size.Height
				};
				if (state is StateViewModel stateViewModel)
				{
					nodeData.Type = "State";
					if (stateViewModel.ScriptCommand != null)
					{
						nodeData.ScriptCommand = SerializeCommand(stateViewModel.ScriptCommand);
					}
				}
				else if (state is ConditionStateViewModel conditionStateViewModel)
				{
					nodeData.Type = "Condition";
					if (conditionStateViewModel.SystemCommand != null)
					{
						nodeData.SystemCommand = SerializeSystemFunction(conditionStateViewModel.SystemCommand);
					}
					nodeData.ActionReference = conditionStateViewModel.ActionReference?.Name;
				}
				list.Add(nodeData);
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[SerializeNodes] Exceptions: " + state.Name + " " + ex.Message);
			}
		}
		return list;
	}

	private static CommandData SerializeCommand(CommonScriptCmd command)
	{
		CommandData commandData = new CommandData
		{
			TypeName = (command.GetType().AssemblyQualifiedName ?? command.GetType().FullName ?? string.Empty),
			ResponseKey = command.ResponseKey,
			CmdDescribe = command.CmdDescribe
		};
		foreach (PropertyInfo item in (from p in command.GetType().GetProperties()
			where p.CanWrite && p.Name != "ResponseKey" && p.Name != "CmdDescribe" && p.Name != "CmdTitle" && p.Name != "IOSFunctions" && p.Name != "AndroidFunctions" && !p.IsDefined(typeof(JsonIgnoreAttribute), inherit: true)
			select p).ToList())
		{
			object obj = item.GetValue(command);
			if (obj != null)
			{
				CommandPropertyAttribute customAttribute = item.GetCustomAttribute<CommandPropertyAttribute>();
				if (customAttribute != null && (customAttribute.Type == CommandPropertyType.ImageChoose || customAttribute.Type == CommandPropertyType.FilePicker || customAttribute.Type == CommandPropertyType.FolderPicker) && obj is string absolutePath)
				{
					obj = PathResolverKidsData.MakePortable(absolutePath);
				}
				commandData.Properties[item.Name] = obj;
			}
		}
		return commandData;
	}

	/* [OMITTED BY SCOPE FILTER: member 'private static SystemFunctionData SerializeSystemFunction(SystemFunctionCmd systemFunction)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	private static List<LoopData> SerializeLoops(NodifyObservableCollection<StateNodeViewModel> states)
	{
		List<LoopData> list = new List<LoopData>();
		foreach (StateNodeViewModel state in states)
		{
			if (state is LoopPanelViewModel loopPanelViewModel)
			{
				try
				{
					LoopData item = new LoopData
					{
						Id = loopPanelViewModel.Id.ToString(),
						Name = (loopPanelViewModel.Name ?? "Loop Function"),
						X = loopPanelViewModel.Location.X,
						Y = loopPanelViewModel.Location.Y,
						Width = loopPanelViewModel.CustomWidth,
						Height = loopPanelViewModel.CustomHeight,
						LoopType = loopPanelViewModel.Type.ToString(),
						MinIterations = loopPanelViewModel.MinIterations,
						MaxIterations = loopPanelViewModel.MaxIterations,
						TimeoutSeconds = loopPanelViewModel.TimeoutSeconds,
						MaxTimeoutSeconds = loopPanelViewModel.MaxTimeoutSeconds,
						EntryNodeId = loopPanelViewModel.EntryNode?.Id.ToString(),
						ExitNodeId = loopPanelViewModel.ExitNode?.Id.ToString(),
						SubNodes = SerializeNodesFromSubgraph(loopPanelViewModel.SubStates),
						SubTransitions = SerializeTransitionsFromSubgraph(loopPanelViewModel.SubTransitions)
					};
					list.Add(item);
				}
				catch (Exception ex)
				{
					StatusService.Instance.Error("[SerializeLoops] Error: " + ex.Message);
				}
			}
		}
		return list;
	}

	private static List<TransitionData> SerializeTransitions(NodifyObservableCollection<TransitionViewModel> transitions)
	{
		List<TransitionData> list = new List<TransitionData>();
		foreach (TransitionViewModel transition in transitions)
		{
			try
			{
				list.Add(new TransitionData
				{
					SourceId = transition.Source.Id.ToString(),
					TargetId = transition.Target.Id.ToString(),
					SourcePort = transition.SourcePort.ToString(),
					ConditionReference = transition.ConditionReference?.Name
				});
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[SerializeTransitions] Exception: " + ex.Message);
			}
		}
		return list;
	}

	private static List<BlackboardKeyData> SerializeBlackboard(BlackboardViewModel blackboard)
	{
		List<BlackboardKeyData> list = new List<BlackboardKeyData>();
		foreach (BlackboardKeyViewModel key in blackboard.Keys)
		{
			try
			{
				list.Add(new BlackboardKeyData
				{
					Name = key.Name,
					Type = key.Type.ToString(),
					Value = key.Value
				});
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[DeserializeCmd] Exception: " + key.Name + ": " + ex.Message);
			}
		}
		return list;
	}

	private static List<NodeData> SerializeNodesFromSubgraph(NodifyObservableCollection<StateNodeViewModel> subStates)
	{
		List<NodeData> list = new List<NodeData>();
		foreach (StateNodeViewModel subState in subStates)
		{
			try
			{
				NodeData nodeData = new NodeData
				{
					Id = subState.Id.ToString(),
					Name = (subState.Name ?? string.Empty),
					X = subState.Location.X,
					Y = subState.Location.Y,
					Width = subState.Size.Width,
					Height = subState.Size.Height
				};
				if (subState is StateViewModel stateViewModel)
				{
					nodeData.Type = "State";
					if (stateViewModel.ScriptCommand != null)
					{
						nodeData.ScriptCommand = SerializeCommand(stateViewModel.ScriptCommand);
					}
				}
				else if (subState is ConditionStateViewModel conditionStateViewModel)
				{
					nodeData.Type = "Condition";
					if (conditionStateViewModel.SystemCommand != null)
					{
						nodeData.SystemCommand = SerializeSystemFunction(conditionStateViewModel.SystemCommand);
					}
					nodeData.ActionReference = conditionStateViewModel.ActionReference?.Name;
				}
				else if (subState is LoopPanelViewModel)
				{
					nodeData.Type = "Loop";
				}
				list.Add(nodeData);
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[SerializeNodesFromSubgraph] Error: " + ex.Message);
			}
		}
		return list;
	}

	private static List<TransitionData> SerializeTransitionsFromSubgraph(NodifyObservableCollection<TransitionViewModel> transitions)
	{
		List<TransitionData> list = new List<TransitionData>();
		foreach (TransitionViewModel transition in transitions)
		{
			try
			{
				list.Add(new TransitionData
				{
					SourceId = transition.Source.Id.ToString(),
					TargetId = transition.Target.Id.ToString(),
					SourcePort = transition.SourcePort.ToString(),
					ConditionReference = transition.ConditionReference?.Name
				});
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[SerializeTransitionsFromSubgraph] Error: " + ex.Message);
			}
		}
		return list;
	}

	public static CommonScriptCmd? DeserializeCommand(CommandData data)
	{
		if (string.IsNullOrEmpty(data.TypeName))
		{
			return null;
		}
		Type type = null;
		type = Type.GetType(data.TypeName);
		if (type == null)
		{
			type = Type.GetType(data.TypeName.Split(',')[0].Trim());
		}
		if (type == null)
		{
			Assembly[] assemblies = AppDomain.CurrentDomain.GetAssemblies();
			foreach (Assembly assembly in assemblies)
			{
				type = assembly.GetType(data.TypeName);
				if (type != null)
				{
					break;
				}
				string name = data.TypeName.Split(',')[0].Trim();
				type = assembly.GetType(name);
				if (type != null)
				{
					break;
				}
			}
		}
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
			if (property2.Key.Equals("IOSFunctions") || property2.Key.Equals("AndroidFunctions"))
			{
				continue;
			}
			PropertyInfo property = type.GetProperty(property2.Key);
			if (!(property != null) || !property.CanWrite)
			{
				continue;
			}
			try
			{
				object value = property2.Value;
				value = ((!(value is JsonElement element)) ? KidsHelpers.ConvertObjValue(value, property.PropertyType) : KidsHelpers.ConvertJsonElementv2(element, property.PropertyType));
				CommandPropertyAttribute customAttribute = property.GetCustomAttribute<CommandPropertyAttribute>();
				if (customAttribute != null && (customAttribute.Type == CommandPropertyType.ImageChoose || customAttribute.Type == CommandPropertyType.FilePicker || customAttribute.Type == CommandPropertyType.FolderPicker) && value is string portablePath)
				{
					value = PathResolverKidsData.Resolve(portablePath);
				}
				property.SetValue(commonScriptCmd, value);
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[DeserializeCmd] Exception: " + property2.Key + ": " + ex.Message);
			}
		}
		return commonScriptCmd;
	}

	/* [OMITTED BY SCOPE FILTER: member 'public static SystemFunctionCmd? DeserializeSystemFunction(SystemFunctionData data)' — auth/DRM, cookie, captcha, or account-farming exclusion] */
}