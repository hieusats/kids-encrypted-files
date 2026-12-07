using System.Collections.Generic;
using _00A0;

namespace Kids_DeviceManager.Data;

public class _922Configs
{
	public string APIUrl { get; set; }

	public string API { get; set; }

	public string _922_ProxyIP { get; set; }

	public List<int> _922_PortList { get; set; }

	public int _922_ProxyPort { get; set; }

	public int _922_countryIndex { get; set; }

	public string _922_Country { get; set; }

	public string _922_States { get; set; }

	public List<_200B> _922_ProxyList { get; set; }

	public bool isSocks { get; set; }

	public _922Configs()
	{
		APIUrl = string.Empty;
		API = string.Empty;
		_922_ProxyIP = string.Empty;
		_922_PortList = new List<int>();
		_922_ProxyPort = 30000;
		_922_countryIndex = 0;
		_922_Country = string.Empty;
		_922_States = string.Empty;
		_922_ProxyList = new List<_200B>();
		isSocks = true;
	}
}
