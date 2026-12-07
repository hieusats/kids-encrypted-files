
namespace Kids_DeviceManager.Data;

public class OtherSettings
{
	public decimal WipeTimeOut { get; set; } = 120m;

	public decimal RRSTimeOut { get; set; } = 180m;

	public int DefaultProxyIndex { get; set; } = -1;

	public int DefaultCountryIndex { get; set; } = -1;

	public string DefaultCountryName { get; set; } = "";
}
