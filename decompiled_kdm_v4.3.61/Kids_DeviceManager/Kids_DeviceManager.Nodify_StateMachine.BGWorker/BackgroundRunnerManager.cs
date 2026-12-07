using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Linq;
using System.Threading.Tasks;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundRunnerManager
{
	private readonly ConcurrentDictionary<string, BackgroundWorkflow> _workflows = new ConcurrentDictionary<string, BackgroundWorkflow>();

	public int Count => _workflows.Count;

	public IEnumerable<BackgroundWorkflow> Workflows => _workflows.Values;

	public bool Contains(string deviceID)
	{
		return _workflows.ContainsKey(deviceID);
	}

	public BackgroundWorkflow? GetWorkflow(string deviceID)
	{
		_workflows.TryGetValue(deviceID, out BackgroundWorkflow value);
		return value;
	}

	public BackgroundRunner? GetRunner(string deviceID)
	{
		return GetWorkflow(deviceID)?.Runner;
	}

	public bool Register(BackgroundWorkflow workflow)
	{
		if (workflow == null)
		{
			throw new ArgumentNullException("workflow");
		}
		return _workflows.TryAdd(workflow.DeviceID, workflow);
	}

	public bool Remove(string deviceID)
	{
		BackgroundWorkflow value;
		return _workflows.TryRemove(deviceID, out value);
	}

	public async Task<bool> AbortAsync(string deviceID)
	{
		if (!_workflows.TryRemove(deviceID, out BackgroundWorkflow workflow))
		{
			return false;
		}
		try
		{
			workflow.Abort();
			await workflow.Runner.StopAsync();
		}
		finally
		{
			workflow.CancellationSource.Dispose();
		}
		return true;
	}

	public async Task AbortAllAsync()
	{
		List<BackgroundWorkflow> list = _workflows.Values.ToList();
		_workflows.Clear();
		foreach (BackgroundWorkflow workflow in list)
		{
			try
			{
				workflow.Abort();
				await workflow.Runner.StopAsync();
			}
			catch
			{
			}
			finally
			{
				workflow.CancellationSource.Dispose();
			}
		}
	}

	public void CleanupCompleted()
	{
		KeyValuePair<string, BackgroundWorkflow>[] array = _workflows.ToArray();
		for (int i = 0; i < array.Length; i++)
		{
			KeyValuePair<string, BackgroundWorkflow> keyValuePair = array[i];
			if (!keyValuePair.Value.Runner.IsRunning)
			{
				_workflows.TryRemove(keyValuePair.Key, out BackgroundWorkflow value);
				value?.CancellationSource.Dispose();
			}
		}
	}
}
