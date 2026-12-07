using System;

namespace Kids_DeviceManager.Data;

public class BackupData
{
	public bool iOSType { get; set; } = true;

	public string filename { get; set; }

	public string filesize { get; set; }

	public string folderpath { get; set; }

	public string oldDIR { get; set; } = string.Empty;

	public string appID { get; set; }

	public string comment { get; set; }

	public DateTime timecreate { get; set; }

	public DateTime timemod { get; set; }

	public int runtime { get; set; }

	public string country { get; set; }

	public string UseBy { get; set; } = string.Empty;

	public BackupStatus Status { get; set; }

	public BackupData()
	{
		filename = string.Empty;
		filesize = string.Empty;
		folderpath = string.Empty;
		appID = string.Empty;
		comment = string.Empty;
		runtime = 0;
		country = string.Empty;
		timecreate = DateTime.Now;
		timemod = DateTime.Now;
	}
}
