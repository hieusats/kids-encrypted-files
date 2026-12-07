using Newtonsoft.Json;

namespace Kids_DeviceManager.Data;

public class IPDataJson
{
	public class IpInfo
	{
		public string? Proxy { get; set; }

		public string? Port { get; set; } = string.Empty;

		public bool isSock { get; set; }

		public bool isAlive { get; set; }

		public string? Pingms { get; set; }

		public string? Hostname { get; set; }

		[JsonProperty("ip")]
		public string? Ip { get; set; }

		[JsonProperty("city")]
		public string? City { get; set; }

		[JsonProperty("region")]
		public string? Region { get; set; }

		public string? Country { get; set; }

		public string? Language { get; set; }

		[JsonProperty("country")]
		public string? CountryCode { get; set; }

		[JsonProperty("loc")]
		public string? Loc { get; set; }

		public string? Lat { get; set; }

		public string? Lon { get; set; }

		[JsonProperty("org")]
		public string? Org { get; set; }

		[JsonProperty("postal")]
		public string? Postal { get; set; }

		[JsonProperty("timezone")]
		public string? Timezone { get; set; }
	}

	public class Ip_Api
	{
		public bool isAlive { get; set; }

		public string? Pingms { get; set; }

		public string? country { get; set; }

		public string? countryCode { get; set; }

		public string? region { get; set; }

		public string? regionName { get; set; }

		public string? city { get; set; }

		public string? zip { get; set; }

		public string? lat { get; set; }

		public string? lon { get; set; }

		public string? timezone { get; set; }

		public string? isp { get; set; }

		public string? org { get; set; }

		[JsonProperty("as")]
		public string? As { get; set; }

		public string? query { get; set; }
	}
}
