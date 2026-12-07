using System;
using System.Collections.Generic;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class LoopData
{
	public string Id { get; set; } = Guid.NewGuid().ToString();

	public string Name { get; set; } = "Loop Function";

	public double X { get; set; }

	public double Y { get; set; }

	public double Width { get; set; } = 300.0;

	public double Height { get; set; } = 180.0;

	public string LoopType { get; set; } = "For";

	public int MinIterations { get; set; } = 5;

	public int MaxIterations { get; set; } = 5;

	public int TimeoutSeconds { get; set; } = 30;

	public int MaxTimeoutSeconds { get; set; } = 60;

	public string? EntryNodeId { get; set; }

	public string? ExitNodeId { get; set; }

	public List<NodeData> SubNodes { get; set; } = new List<NodeData>();

	public List<TransitionData> SubTransitions { get; set; } = new List<TransitionData>();
}
