using System;
using System.Runtime.CompilerServices;
using AirPlay.Core2.Models.Configs;
using AirPlay.Core2.Services;
using Makaretu.Dns;
using Microsoft.Extensions.DependencyInjection;

namespace AirPlay.Core2.Extensions;

public static class DependencyInjectionExtensions
{
	public sealed class _003C_003EE__0
	{
		public void UseAirPlayService()
		{
			throw null;
		}
	}

	[SpecialName]
	public static void UseAirPlayService(this IServiceCollection serviceDescriptors)
	{
		serviceDescriptors.AddOptions<AirTunesConfig>();
		serviceDescriptors.AddOptions<AirPlayConfig>();
		serviceDescriptors.AddSingleton<AirTunesService>();
		serviceDescriptors.AddHostedService((IServiceProvider s) => s.GetRequiredService<AirTunesService>());
		serviceDescriptors.AddSingleton<AirPlayService>();
		serviceDescriptors.AddHostedService((IServiceProvider s) => s.GetRequiredService<AirPlayService>());
		serviceDescriptors.AddSingleton<DacpDiscoveryService>();
		serviceDescriptors.AddHostedService((IServiceProvider s) => s.GetRequiredService<DacpDiscoveryService>());
		serviceDescriptors.AddSingleton<SessionManager>();
		serviceDescriptors.AddSingleton<MulticastService>();
		serviceDescriptors.AddSingleton<AirPlayPublisher>();
		serviceDescriptors.AddHostedService((IServiceProvider s) => s.GetRequiredService<AirPlayPublisher>());
	}
}
