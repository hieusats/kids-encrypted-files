using System.Collections.Generic;
using _00A0;

namespace Kids_DeviceManager.Data;

public class PyProxyConfigs
{
	public string APIUrl { get; set; }

	public string Py_AccessKey { get; set; }

	public string Py_AccessScret { get; set; }

	public string Py_Token { get; set; }

	public string Py_TokenType { get; set; }

	public long Py_TokenExpireTime { get; set; }

	public List<_200B> Py_ProxyList { get; set; }

	public int Py_CountryIndex { get; set; }

	public string Py_Country { get; set; }

	public int Py_Quantity { get; set; }

	public bool isSocks { get; set; }

	public PyProxyConfigs()
	{
		APIUrl = string.Empty;
		Py_AccessKey = string.Empty;
		Py_AccessScret = string.Empty;
		Py_Token = string.Empty;
		Py_TokenType = string.Empty;
		Py_TokenExpireTime = 0L;
		Py_ProxyList = new List<_200B>();
		Py_CountryIndex = 0;
		Py_Country = string.Empty;
		Py_Quantity = 1;
		isSocks = true;
	}
}
