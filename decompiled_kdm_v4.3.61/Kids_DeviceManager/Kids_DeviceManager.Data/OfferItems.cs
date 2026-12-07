namespace Kids_DeviceManager.Data;

public class OfferItems
{
	public bool offerEnaled { get; set; }

	public string offerName { get; set; } = string.Empty;

	public string offerURL { get; set; } = string.Empty;

	public string appName { get; set; } = string.Empty;

	public string appID { get; set; } = string.Empty;

	public string appUID { get; set; } = string.Empty;

	public int range1 { get; set; } = 5;

	public int range2 { get; set; } = 10;

	public int timeSleep { get; set; } = 5;

	public int ScriptRunTimeLimit { get; set; } = 15;

	public bool useScript { get; set; }

	public string referer { get; set; } = string.Empty;

	public string targetScriptJson { get; set; } = string.Empty;
}
