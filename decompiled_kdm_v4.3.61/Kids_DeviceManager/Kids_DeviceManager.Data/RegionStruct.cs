using _1680;

namespace Kids_DeviceManager.Data;

public class RegionStruct
{
	public string kDeviceName { get; set; }

	public string kTimeZone { get; set; }

	public _205F.iOS_Carrier kCarrier { get; set; }

	public string kLocaleCode { get; set; }

	public string kLanguageCode { get; set; }

	public double kBattery { get; set; }

	public int kFakeScreen { get; set; }

	public int k4GEnabled { get; set; }

	public string k4GIpv4 { get; set; }

	public int kGPSEnable { get; set; }

	public double kLat { get; set; }

	public double kLong { get; set; }

	public int kCustomUAEnabled { get; set; }

	public string kCustomUserAgent { get; set; }

	public int kIDFAEnabled { get; set; }

	public RegionStruct()
	{
		kDeviceName = string.Empty;
		kTimeZone = "Asia/Tokyo";
		kCarrier = null;
		kLocaleCode = "JP";
		kLanguageCode = "en";
		kBattery = 0.7;
		kFakeScreen = 0;
		k4GEnabled = 0;
		k4GIpv4 = string.Empty;
		kGPSEnable = 1;
		kLat = 35.695104;
		kLong = 139.667366;
		kCustomUAEnabled = 0;
		kCustomUserAgent = string.Empty;
		kIDFAEnabled = 0;
	}
}
