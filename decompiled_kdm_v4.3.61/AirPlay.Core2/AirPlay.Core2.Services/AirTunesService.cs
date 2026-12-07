using System.Collections.Concurrent;
using System.Net;
using System.Net.Sockets;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Connections;
using AirPlay.Core2.Models;
using AirPlay.Core2.Models.Configs;
using Microsoft.Extensions.Hosting;
using Microsoft.Extensions.Logging;
using Microsoft.Extensions.Options;

namespace AirPlay.Core2.Services;

public class AirTunesService(SessionManager sessionManager, ILoggerFactory loggerFactory, IOptions<AirTunesConfig> options) : BackgroundService()
{
	private readonly ILogger<AirTunesService> _logger = loggerFactory.CreateLogger<AirTunesService>();

	private readonly TcpListener _tcpListener = new TcpListener(IPAddress.Any, options.Value.Port);

	private readonly ConcurrentDictionary<IPEndPoint, RtspConnection> _rtspConnections = new ConcurrentDictionary<IPEndPoint, RtspConnection>();

	protected override async Task ExecuteAsync(CancellationToken stoppingToken)
	{
		_tcpListener.Start();
		while (!stoppingToken.IsCancellationRequested)
		{
			TcpClient client = await _tcpListener.AcceptTcpClientAsync(stoppingToken);
			_logger.RtspClientAccpeted(client.Client.RemoteEndPoint);
			EndPoint remoteEndPoint = client.Client.RemoteEndPoint;
			IPEndPoint remoteEndPoint2 = remoteEndPoint as IPEndPoint;
			if (remoteEndPoint2 == null)
			{
				client.Close();
				continue;
			}
			RtspConnection rtspConnection = new RtspConnection(client, options, loggerFactory);
			rtspConnection.BeginMessageLoopWorker(stoppingToken);
			rtspConnection.SessionPaired += delegate(object? _, DeviceSession session)
			{
				sessionManager.TryAddSession(remoteEndPoint2, session);
				_logger.DevicePaired(session.DeviceDisplayName, session.DeviceModel);
			};
			rtspConnection.ConnectionClosed += delegate
			{
				_rtspConnections.TryRemove(remoteEndPoint2, out RtspConnection value);
				sessionManager.TryRemoveSession(remoteEndPoint2, out DeviceSession session);
				if (session != null)
				{
					_logger.DeviceDisconnected(session.DeviceDisplayName, session.DeviceModel);
				}
				session?.Dispose();
				value?.Dispose();
				client?.Dispose();
			};
			_rtspConnections.TryAdd(remoteEndPoint2, rtspConnection);
		}
	}

	public override Task StopAsync(CancellationToken cancellationToken)
	{
		_tcpListener.Stop();
		_tcpListener.Dispose();
		return base.StopAsync(cancellationToken);
	}
}
