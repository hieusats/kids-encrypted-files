using System.Collections.Concurrent;
using System.Threading;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public interface IScriptExecutionContext
{
	CancellationToken CancellationToken { get; }

	bool IsiOS { get; }

	ConcurrentDictionary<string, string> Variables { get; }

	void LogMessage(string message);
}
