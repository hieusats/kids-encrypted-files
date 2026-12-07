using System.Windows.Forms;

namespace Kids_DeviceManager.Data;

public class BackupAssignment
{
	public BackupData? Backup { get; set; }

	public string? DeviceAddress { get; set; }

	public BackupStatus Status { get; set; }

	public ListViewItem? ListViewItem { get; set; }
}
