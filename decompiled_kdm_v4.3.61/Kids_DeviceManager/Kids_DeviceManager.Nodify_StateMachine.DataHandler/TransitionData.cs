namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class TransitionData
{
	public string SourceId { get; set; } = string.Empty;

	public string TargetId { get; set; } = string.Empty;

	public string SourcePort { get; set; } = "Default";

	public string? ConditionReference { get; set; }
}
