using System;
using System.CodeDom.Compiler;
using System.Text.RegularExpressions;
using System.Text.RegularExpressions.Generated;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Models.Configs;
using Makaretu.Dns;
using Microsoft.Extensions.Hosting;
using Microsoft.Extensions.Logging;
using Microsoft.Extensions.Options;

namespace AirPlay.Core2;

public class AirPlayPublisher(MulticastService multicastService, ILogger<AirPlayPublisher> logger, IOptions<AirTunesConfig> airTunesConfig, IOptions<AirPlayConfig> airPlayConfig) : IHostedService
{
	private readonly ServiceDiscovery _serviceDiscovery = new ServiceDiscovery(multicastService);

	public const string AirPlayType = "_airplay._tcp";

	public const string AirTunesType = "_raop._tcp";

	public static Regex MacRegex = GenMacRegex();

	Task IHostedService.StartAsync(CancellationToken cancellationToken)
	{
		Match match = MacRegex.Match(airTunesConfig.Value.MacAddress);
		if (!match.Success)
		{
			throw new ArgumentException("Must be a mac address");
		}
		string text = string.Join(string.Empty, match.Groups[2].Captures) + match.Groups[3].Value;
		ServiceProfile serviceProfile = new ServiceProfile(text + "@" + airTunesConfig.Value.ServiceName, "_raop._tcp", airTunesConfig.Value.Port);
		serviceProfile.AddProperty("cn", "0,1,2");
		serviceProfile.AddProperty("da", "true");
		serviceProfile.AddProperty("et", "0,3,5");
		serviceProfile.AddProperty("ft", "0x5A7FFFF7,0x1E");
		serviceProfile.AddProperty("sf", "0x4");
		serviceProfile.AddProperty("md", "0,1,2");
		serviceProfile.AddProperty("am", "AppleTV5,3");
		serviceProfile.AddProperty("pw", "false");
		serviceProfile.AddProperty("pk", "29fbb183a58b466e05b9ab667b3c429d18a6b785637333d3f0f3a34baa89f45e");
		serviceProfile.AddProperty("tp", "UDP");
		serviceProfile.AddProperty("vn", "65537");
		serviceProfile.AddProperty("vs", "220.68");
		serviceProfile.AddProperty("ov", "11");
		serviceProfile.AddProperty("vv", "2");
		_serviceDiscovery.Advertise(serviceProfile);
		logger.AirTunesPublished(airTunesConfig.Value.Port);
		ServiceProfile serviceProfile2 = new ServiceProfile(text + "@" + airPlayConfig.Value.ServiceName, "_airplay._tcp", airPlayConfig.Value.Port);
		serviceProfile2.AddProperty("acl", "0");
		serviceProfile2.AddProperty("deviceid", airTunesConfig.Value.MacAddress);
		serviceProfile2.AddProperty("features", "0x5A7FFFF7,0x1E");
		serviceProfile2.AddProperty("rsf", "0x0");
		serviceProfile2.AddProperty("flags", "0x4");
		serviceProfile2.AddProperty("model", "AppleTV5,3");
		serviceProfile2.AddProperty("protovers", "1.1");
		serviceProfile2.AddProperty("srcvers", "220.68");
		serviceProfile2.AddProperty("pi", "1842bdae-8a92-b965-f657-5efd9b909b1a");
		serviceProfile2.AddProperty("gid", "d2e4a324-bfa0-7535-d42a-9048f1ad20ca");
		serviceProfile2.AddProperty("gcgl", "0");
		serviceProfile2.AddProperty("pk", "29fbb183a58b466e05b9ab667b3c429d18a6b785637333d3f0f3a34baa89f45e");
		_serviceDiscovery.Advertise(serviceProfile2);
		logger.AirPlayPublished(airPlayConfig.Value.Port);
		multicastService.Start();
		return Task.CompletedTask;
	}

	Task IHostedService.StopAsync(CancellationToken cancellationToken)
	{
		_serviceDiscovery.Dispose();
		multicastService.Stop();
		return Task.CompletedTask;
	}

	[GeneratedRegex("^(([0-9a-fA-F][0-9a-fA-F]):){5}([0-9a-fA-F][0-9a-fA-F])$")]
	[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
	private static Regex GenMacRegex()
	{
		return _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenMacRegex_0.Instance;
	}
}
