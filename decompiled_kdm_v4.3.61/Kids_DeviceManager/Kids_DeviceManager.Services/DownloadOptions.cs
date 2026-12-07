
namespace Kids_DeviceManager.Services;

public class DownloadOptions
{
	public bool DeleteAfterDownload { get; set; }

	public bool OverwriteExisting { get; set; } = true;

	public string FileFilter { get; set; } = "*";
}
