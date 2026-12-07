using System.Collections.Concurrent;
using System.Net;
using System.Net.Sockets;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Connections;
using AirPlay.Core2.Models.Configs;
using Microsoft.Extensions.Hosting;
using Microsoft.Extensions.Logging;
using Microsoft.Extensions.Options;

namespace AirPlay.Core2.Services;

public class AirPlayService(ILoggerFactory loggerFactory, IOptions<AirPlayConfig> options) : BackgroundService()
{
	private readonly ILogger<AirPlayService> _logger = loggerFactory.CreateLogger<AirPlayService>();

	private readonly TcpListener _tcpListener = new TcpListener(IPAddress.Any, options.Value.Port);

	private readonly ConcurrentDictionary<IPEndPoint, ModifiedHttpConnection> _httpConnections = new ConcurrentDictionary<IPEndPoint, ModifiedHttpConnection>();

	protected override async Task ExecuteAsync(CancellationToken stoppingToken)
	{
		_tcpListener.Start();
		while (!stoppingToken.IsCancellationRequested)
		{
			TcpClient tcpClient = await _tcpListener.AcceptTcpClientAsync(stoppingToken);
			_logger.HttpClientAccpeted(tcpClient.Client.RemoteEndPoint);
			if (!(tcpClient.Client.RemoteEndPoint is IPEndPoint key))
			{
				tcpClient.Close();
				continue;
			}
			ModifiedHttpConnection modifiedHttpConnection = new ModifiedHttpConnection(tcpClient, options, loggerFactory);
			modifiedHttpConnection.BeginMessageLoopWorker(stoppingToken);
			_httpConnections.TryAdd(key, modifiedHttpConnection);
		}
	}

	public override Task StopAsync(CancellationToken cancellationToken)
	{
		return base.StopAsync(cancellationToken);
	}
}
