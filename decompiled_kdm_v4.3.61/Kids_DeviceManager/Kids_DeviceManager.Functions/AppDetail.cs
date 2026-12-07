using System.Collections.Generic;

namespace Kids_DeviceManager.Functions;

public class AppDetail
{
	public string AppID { get; set; } = string.Empty;

	public string AppName { get; set; } = string.Empty;

	public string AppVersion { get; set; } = string.Empty;

	public string AppShortVersion { get; set; } = string.Empty;

	public string AppNewVersion { get; set; } = string.Empty;

	public string AppNewShortVersion { get; set; } = string.Empty;

	public bool App_InWhiteList { get; set; }

	public bool App_BlockLaunch { get; set; }

	public static AppDetail? FromRawArray(List<string> rawData)
	{
		if (rawData == null || rawData.Count < 4)
		{
			return null;
		}
		return new AppDetail
		{
			AppID = rawData[0],
			AppName = rawData[1],
			AppVersion = rawData[2],
			AppShortVersion = rawData[3],
			AppNewVersion = string.Empty,
			AppNewShortVersion = string.Empty,
			App_InWhiteList = false,
			App_BlockLaunch = false
		};
	}
}
