namespace Kids_DeviceManager.Services;

public class SshCommandResult
{
	public int ExitStatus { get; set; }

	public string Output { get; set; }

	public string Error { get; set; }

	public bool Success => ExitStatus == 0;
}
