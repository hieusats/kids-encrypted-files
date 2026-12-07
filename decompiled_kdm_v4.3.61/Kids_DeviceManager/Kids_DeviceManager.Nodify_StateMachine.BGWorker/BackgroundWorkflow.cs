using System.Threading;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundWorkflow
{
	public required string WorkflowID { get; init; }

	public required string DeviceID { get; init; }

	public required _2048 Device { get; init; }

	public required BackgroundGraph Graph { get; init; }

	public required BackgroundScriptExecutionContext Context { get; init; }

	public required BackgroundRunner Runner { get; init; }

	public required CancellationTokenSource CancellationSource { get; init; }

	public CancellationToken Token => CancellationSource.Token;

	public bool IsRunning => Runner.IsRunning;

	public void Abort()
	{
		if (!CancellationSource.IsCancellationRequested)
		{
			CancellationSource.Cancel();
		}
	}
}
