using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.BGWorker;

public sealed class BackgroundCommandExecutor(BackgroundScriptExecutionContext context)
{
	private readonly BackgroundScriptExecutionContext _context = context;

	public async Task<string?> ExecuteAsync(CommonScriptCmd command)
	{
		if (command == null)
		{
			return null;
		}
		try
		{
			_2048 device = context.Device;
			if (device == null)
			{
				return null;
			}
			context.DeviceProgress?.Report("[BGRunner] Command: " + command.CmdDescribe);
			return await command.ExecuteAsync(device, context, context.CancellationToken, context.DeviceProgress);
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception value)
		{
			context.DeviceProgress?.Report($"[BGRunner] Command: {value}");
			return null;
		}
	}
}
