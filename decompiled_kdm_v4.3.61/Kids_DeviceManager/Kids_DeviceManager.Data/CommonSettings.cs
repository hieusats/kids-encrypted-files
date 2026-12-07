using System.Collections.Generic;

namespace Kids_DeviceManager.Data;

public class CommonSettings
{
	public string DefaultGateway { get; set; } = string.Empty;

	public int ScreenCapListenPort { get; set; } = 8080;

	public string AccountName { get; set; } = string.Empty;

	public string PublicIpv4 { get; set; } = string.Empty;

	public int MainTimePing { get; set; } = 9;

	public string DefaultVideoPath { get; set; } = string.Empty;

	public Dictionary<string, List<string>> CountryList { get; set; } = new Dictionary<string, List<string>>();

	public List<string> KnowAddressList { get; set; } = new List<string>();

	public List<string> BypassDomainList { get; set; } = new List<string>();

	public int ForwardPortStart { get; set; } = 30000;

	public string DefaultRRSFolder { get; set; } = string.Empty;

	public string PrevRRSFolderAndroid { get; set; } = string.Empty;

	public bool ActionToAll { get; set; }

	public bool ActionCheckProxyWhenAdd { get; set; }

	public bool AllowUseDuplicateProxy { get; set; }

	public bool KeepStaticProxyUse { get; set; } = true;

	public bool IgnoreCheckProxyInfoInAuto { get; set; } = true;
}
