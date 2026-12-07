using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.ViewModels;

public class ConnectorInfo
{
	public StateNodeViewModel Node { get; set; }

	public TransitionSourcePort Port { get; set; }
}
