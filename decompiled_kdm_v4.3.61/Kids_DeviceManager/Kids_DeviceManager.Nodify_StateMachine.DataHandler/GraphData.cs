using System.Collections.Generic;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class GraphData
{
	public string? Name { get; set; }

	public List<NodeData> Nodes { get; set; } = new List<NodeData>();

	public List<TransitionData> Transitions { get; set; } = new List<TransitionData>();

	public List<BlackboardKeyData> BlackboardKeys { get; set; } = new List<BlackboardKeyData>();

	public List<LoopData> Loops { get; set; } = new List<LoopData>();
}
