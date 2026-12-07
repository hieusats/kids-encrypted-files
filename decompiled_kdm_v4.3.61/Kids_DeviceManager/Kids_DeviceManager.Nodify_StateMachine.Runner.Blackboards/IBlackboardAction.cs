using System.Threading.Tasks;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

public interface IBlackboardAction
{
	Task Execute(Blackboard blackboard);
}
