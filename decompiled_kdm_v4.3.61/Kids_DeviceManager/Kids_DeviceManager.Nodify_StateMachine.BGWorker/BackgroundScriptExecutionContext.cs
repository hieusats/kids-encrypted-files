using System;
using System.Collections.Concurrent;
using System.Threading;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundScriptExecutionContext : IScriptExecutionContext
{
	private readonly _2048 _device = device ?? throw new ArgumentNullException("device");

	private readonly IProgress<string> _DeviceProgress;

	public BackgroundBlackboard BGBlackboard { get; private set; }

	public Blackboard? UIRunnerBlackboard { get; set; }

	public _2048 Device => _device;

	public IProgress<string> DeviceProgress => _DeviceProgress;

	public CancellationToken CancellationToken { get; }

	public bool IsiOS => true;

	public ConcurrentDictionary<string, string> Variables { get; }

	public BackgroundScriptExecutionContext(_2048 device, IProgress<string> deviceGrogress, CancellationToken cancellationToken = default(CancellationToken))
	{
		_DeviceProgress = deviceGrogress;
		BGBlackboard = new BackgroundBlackboard(device);
		CancellationToken = cancellationToken;
		Variables = new ConcurrentDictionary<string, string>();
		base._002Ector();
	}

	public void ThrowIfCancellationRequested()
	{
		CancellationToken.ThrowIfCancellationRequested();
	}

	public void LogMessage(string message)
	{
	}
}
