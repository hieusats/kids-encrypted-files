using System.Collections.Generic;
using _00A0;

namespace Kids_DeviceManager.Data;

public class LuminatiConfig
{
	public string ProxyHost { get; set; }

	public int ProxyPort { get; set; }

	public List<_200B> Lumi_ProxyList { get; set; }

	public LuminatiConfig()
	{
		ProxyHost = "159.223.76.73";
		ProxyPort = 24001;
		Lumi_ProxyList = new List<_200B>();
	}
}
