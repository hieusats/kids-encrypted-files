namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class GetStringsApi
{
	public string ApiURL { get; set; } = "";

	public string ApiKey { get; set; } = "";

	public int MaxGet { get; set; } = 1;

	public bool GetRandom { get; set; }

	public string TargetVariable { get; set; } = "var_Notes";

	public int MaxRetries { get; set; } = 2;

	public int RetryDelay { get; set; } = 5;

	public int Timeout { get; set; } = 20;
}
