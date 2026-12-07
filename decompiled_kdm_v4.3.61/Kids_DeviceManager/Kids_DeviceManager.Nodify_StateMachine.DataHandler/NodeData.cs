using System;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class NodeData
{
	public string Id { get; set; } = Guid.NewGuid().ToString();

	public string Type { get; set; } = string.Empty;

	public string Name { get; set; } = string.Empty;

	public double X { get; set; }

	public double Y { get; set; }

	public double Width { get; set; }

	public double Height { get; set; }

	public CommandData? ScriptCommand { get; set; }

	public SystemFunctionData? SystemCommand { get; set; }

	public string? ActionReference { get; set; }
}
