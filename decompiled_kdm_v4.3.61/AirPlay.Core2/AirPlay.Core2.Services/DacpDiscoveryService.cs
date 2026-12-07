using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Linq;
using System.Net;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Models;
using Makaretu.Dns;
using Microsoft.Extensions.Hosting;

namespace AirPlay.Core2.Services;

public class DacpDiscoveryService : IHostedService
{
	private readonly MulticastService _mdns;

	private ServiceDiscovery? _serviceDiscovery;

	private readonly ConcurrentDictionary<string, (DomainName, IPEndPoint)> _dacpServices;

	public event EventHandler<IPEndPoint>? OnDacpServiceShutdown;

	public DacpDiscoveryService(MulticastService mdns, SessionManager sessionManager)
	{
		_003CsessionManager_003EP = sessionManager;
		_mdns = mdns ?? throw new ArgumentNullException("mdns");
		_dacpServices = new ConcurrentDictionary<string, (DomainName, IPEndPoint)>();
		base._002Ector();
	}

	public Task StartAsync(CancellationToken cancellationToken)
	{
		_serviceDiscovery = new ServiceDiscovery(_mdns);
		_serviceDiscovery.ServiceInstanceDiscovered += OnServiceInstanceDiscovered;
		_serviceDiscovery.ServiceInstanceShutdown += OnServiceInstanceShutdown;
		_003CsessionManager_003EP.SessionCreated += OnSessionCreated;
		return Task.CompletedTask;
	}

	private void OnSessionCreated(object? sender, DeviceSession e)
	{
		if (_dacpServices.TryGetValue(e.DacpId, out (DomainName, IPEndPoint) value))
		{
			e.SetDacpServiceEndPoint(value.Item2);
		}
	}

	private void OnServiceInstanceDiscovered(object? sender, ServiceInstanceDiscoveryEventArgs e)
	{
		if (!e.Message.Answers.Any((ResourceRecord a) => a is SRVRecord && a.CanonicalName.StartsWith("iTunes_Ctrl_", StringComparison.OrdinalIgnoreCase)))
		{
			return;
		}
		SRVRecord sRVRecord = e.Message.Answers.OfType<SRVRecord>().First((SRVRecord a) => (object)a != null);
		AddressRecord addressRecord = e.Message.AdditionalRecords.OfType<AddressRecord>().Concat(e.Message.Answers.OfType<AddressRecord>()).FirstOrDefault((AddressRecord a) => a.Name == sRVRecord.Target && a.Type == DnsType.A);
		if (!(addressRecord == null))
		{
			string key = sRVRecord.Name.Labels[0].Replace("iTunes_Ctrl_", string.Empty);
			IPEndPoint iPEndPoint = new IPEndPoint(addressRecord.Address, sRVRecord.Port);
			_dacpServices.AddOrUpdate(key, (e.ServiceInstanceName, iPEndPoint), (string text, (DomainName, IPEndPoint) oldValue) => (e.ServiceInstanceName, iPEndPoint));
		}
	}

	private void OnServiceInstanceShutdown(object? sender, ServiceInstanceShutdownEventArgs e)
	{
		KeyValuePair<string, (DomainName, IPEndPoint)> keyValuePair = _dacpServices.FirstOrDefault<KeyValuePair<string, (DomainName, IPEndPoint)>>((KeyValuePair<string, (DomainName, IPEndPoint)> kv) => kv.Value.Item1 == e.ServiceInstanceName);
		if (_dacpServices.TryRemove(keyValuePair.Key, out (DomainName, IPEndPoint) value))
		{
			this.OnDacpServiceShutdown?.Invoke(this, value.Item2);
		}
	}

	public Task StopAsync(CancellationToken cancellationToken)
	{
		_serviceDiscovery?.Dispose();
		_mdns.Stop();
		_mdns.Dispose();
		return Task.CompletedTask;
	}
}
