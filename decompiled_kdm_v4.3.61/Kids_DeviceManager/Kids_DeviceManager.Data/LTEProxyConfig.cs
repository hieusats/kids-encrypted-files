using System.Collections.Generic;
using _1680;

namespace Kids_DeviceManager.Data;

public class LTEProxyConfig
{
	public bool OBCProxyChecked { get; set; }

	public bool XProxyChecked { get; set; }

	public string DomainOBC { get; set; }

	public string DomainXProxy { get; set; }

	public string ProxyHost { get; set; }

	public string ProxyUserPass { get; set; }

	public List<_2063> obcProxyListAvailable { get; set; }

	public _206B xProxyListAvailable { get; set; }

	public LTEProxyConfig()
	{
		OBCProxyChecked = false;
		XProxyChecked = false;
		ProxyHost = string.Empty;
		ProxyUserPass = string.Empty;
		obcProxyListAvailable = new List<_2063>();
		xProxyListAvailable = new _206B();
	}
}
