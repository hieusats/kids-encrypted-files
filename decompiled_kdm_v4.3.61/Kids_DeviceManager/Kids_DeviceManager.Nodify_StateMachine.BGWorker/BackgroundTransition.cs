using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundTransition
{
	public BackgroundNode Source { get; set; }

	public BackgroundNode Target { get; set; }

	public TransitionSourcePort SourcePort { get; set; }

	public string? ConditionReference { get; set; }

	public override string ToString()
	{
		return $"{Source.Name} --[{SourcePort}]--> {Target.Name}";
	}
}
