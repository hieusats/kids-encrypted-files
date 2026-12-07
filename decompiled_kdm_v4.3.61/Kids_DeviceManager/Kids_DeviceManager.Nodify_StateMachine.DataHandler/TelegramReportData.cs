namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class TelegramReportData
{
	public string ChatID { get; set; } = "";

	public string ChatToken { get; set; } = "";

	public bool ReportAccountVar { get; set; } = true;

	public bool UseCustomFields { get; set; }

	public string Field1 { get; set; } = "var_EMail";

	public string Field2 { get; set; } = "var_Password";

	public string Field3 { get; set; } = "var_eID";

	public string Field4 { get; set; } = "None";

	public string Field5 { get; set; } = "None";

	public string Field6 { get; set; } = "None";

	public string Field7 { get; set; } = "None";

	public string Field8 { get; set; } = "None";

	public string Field9 { get; set; } = "None";

	public bool ReportTitle { get; set; } = true;

	public bool ReportExtra { get; set; }

	public string ExtraContent { get; set; } = "";

	public int Timeout { get; set; } = 10;

	public int MaxRetries { get; set; } = 2;

	public int RetryDelay { get; set; } = 2;

	public string ParseMode { get; set; } = "None";

	public bool SaveToLog { get; set; }

	public string LogDirectory { get; set; } = "";
}
