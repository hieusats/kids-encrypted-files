using Kids_DeviceManager.Nodify_StateMachine.Helpers;

namespace Kids_DeviceManager.Nodify_StateMachine.ViewModels;

public sealed class ConnectorViewModel
{
	public StateNodeViewModel OwnerNode { get; }

	public TransitionSourcePort Port { get; }

	public string PortName => Port.ToString();

	public bool IsTruePort => Port == TransitionSourcePort.True;

	public bool IsFalsePort => Port == TransitionSourcePort.False;

	public ConnectorViewModel(StateNodeViewModel owner, TransitionSourcePort port)
	{
		OwnerNode = owner;
		Port = port;
	}

	public override string ToString()
	{
		return $"{OwnerNode.Name} - {Port}";
	}
}
