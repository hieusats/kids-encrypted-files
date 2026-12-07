namespace Kids_DeviceManager.Services.SQL;

public class BackupStats
{
	public int Total { get; set; }

	public int iOS { get; set; }

	public int Android { get; set; }

	public int Available { get; set; }

	public int Used { get; set; }

	public string Oldest { get; set; }

	public string Newest { get; set; }

	public double AvgRuntime { get; set; }
}
