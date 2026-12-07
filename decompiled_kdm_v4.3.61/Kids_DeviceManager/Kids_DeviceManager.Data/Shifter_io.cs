using System.Collections.Generic;

namespace Kids_DeviceManager.Data;

public class Shifter_io
{
	public string DomainAPI { get; set; } = "";

	public string Membership { get; set; } = "";

	public string Token { get; set; } = "";

	public string ProxyHost { get; set; } = "";

	public int ProxyPort { get; set; }

	public int NumWaitingTime { get; set; } = 9;

	public bool CheckTrungIP { get; set; }

	public bool CheckIPBeforeBackup { get; set; }

	public int ProxySelectedIndex { get; set; } = -1;

	public List<(string, int)> ListProxies { get; set; } = new List<(string, int)>();
}
