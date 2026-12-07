using System;
using System.Runtime.CompilerServices;
using System.Threading;
using System.Threading.Tasks;
using Renci.SshNet;
using _1680;

namespace Kids_DeviceManager.Services;

public class CustomSSHCommand
{
	public static async Task<SshCommandResult?> RunCommandAsync(string deviceIP, string command, CancellationToken cts, IProgress<string> progress = null)
	{
		if (string.IsNullOrEmpty(deviceIP) || !_204A._2002(deviceIP))
		{
			progress?.Report("❌ Device or IP không hợp lệ..");
			return null;
		}
		try
		{
			progress?.Report("[SSH] Preparing...");
			SshClient ssh = new SshClient(deviceIP, "root", "alpine");
			try
			{
				await ssh.ConnectAsync(cts);
				cts.ThrowIfCancellationRequested();
				SshCommandResult sshCommandResult = await Task.Run(delegate
				{
					using SshCommand sshCommand = ssh.CreateCommand(command);
					progress?.Report("[SSH] running...");
					string output = sshCommand.Execute();
					return new SshCommandResult
					{
						ExitStatus = ((!sshCommand.ExitStatus.HasValue) ? 1 : sshCommand.ExitStatus.Value),
						Output = output,
						Error = sshCommand.Error
					};
				}, cts);
				IProgress<string> progress2 = progress;
				if (progress2 != null)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 1);
					defaultInterpolatedStringHandler.AppendLiteral("[SSH] Done (Exit: ");
					defaultInterpolatedStringHandler.AppendFormatted(sshCommandResult.ExitStatus);
					defaultInterpolatedStringHandler.AppendLiteral(")");
					progress2.Report(defaultInterpolatedStringHandler.ToStringAndClear());
				}
				return sshCommandResult;
			}
			finally
			{
				if (ssh != null)
				{
					((IDisposable)ssh).Dispose();
				}
			}
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[SSH] ⚠️ abort.!");
		}
		catch (Exception ex2)
		{
			progress?.Report("[SSH] " + ex2.Message);
		}
		return null;
	}
}
