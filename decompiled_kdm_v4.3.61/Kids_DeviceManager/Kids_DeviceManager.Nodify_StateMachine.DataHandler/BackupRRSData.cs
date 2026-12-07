using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class BackupRRSData
{
	public BackupRrsMode Mode { get; set; }

	public string BundleID { get; set; } = string.Empty;

	public string Note { get; set; } = string.Empty;

	public int TimeoutSeconds { get; set; } = 120;

	public double DelayAfterBackup { get; set; } = 3.0;
}
