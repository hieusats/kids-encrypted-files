using System.Collections.Generic;

namespace Kids_DeviceManager.Services;

public class DownloadResult
{
	public bool Success { get; set; }

	public List<string> DownloadedFiles { get; } = new List<string>();

	public List<string> DeletedRemoteFiles { get; } = new List<string>();

	public int TotalFiles => DownloadedFiles.Count + DeletedRemoteFiles.Count;
}
