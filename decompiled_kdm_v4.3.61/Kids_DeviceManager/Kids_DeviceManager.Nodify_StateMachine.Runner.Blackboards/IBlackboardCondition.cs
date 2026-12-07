using System.Threading.Tasks;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;

public interface IBlackboardCondition
{
	Task<bool> Evaluate(Blackboard blackboard);
}
