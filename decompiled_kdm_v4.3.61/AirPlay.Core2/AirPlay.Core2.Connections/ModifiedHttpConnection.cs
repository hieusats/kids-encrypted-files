using System;
using System.Buffers;
using System.IO;
using System.Linq;
using System.Net;
using System.Net.Http;
using System.Net.Sockets;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models.Configs;
using Microsoft.Extensions.Logging;
using Microsoft.Extensions.Options;

namespace AirPlay.Core2.Connections;

public class ModifiedHttpConnection : IDisposable
{
	private readonly ILoggerFactory? _loggerFactory;

	private readonly ILogger<ModifiedHttpConnection>? _logger;

	private readonly AirPlayConfig _airPlayConfig;

	private readonly TcpClient _client;

	private readonly IPEndPoint _endPoint;

	public event EventHandler? ConnectionClosed;

	public ModifiedHttpConnection(TcpClient client, IOptions<AirPlayConfig> options, ILoggerFactory? loggerFactory = null)
	{
		_client = client;
		_endPoint = (client.Client.RemoteEndPoint as IPEndPoint) ?? throw new ArgumentException("TcpClient must be connected to a remote endpoint");
		_airPlayConfig = options.Value;
		_loggerFactory = loggerFactory;
		_logger = loggerFactory?.CreateLogger<ModifiedHttpConnection>();
	}

	public void BeginMessageLoopWorker(CancellationToken cancellationToken)
	{
		Task.Run(async delegate
		{
			await MessageLoopWorker(cancellationToken);
		}, cancellationToken).ContinueWith(delegate
		{
			this.ConnectionClosed?.Invoke(this, EventArgs.Empty);
		}, cancellationToken);
	}

	private async Task MessageLoopWorker(CancellationToken cancellationToken)
	{
		_logger?.RunningMessageLoopWorker(_endPoint);
		ConnectionClosed += delegate
		{
			_logger?.EndMessageLoopWorker(_endPoint);
		};
		DateTime? lastRequestTime = null;
		using IMemoryOwner<byte> memoryOwner = MemoryPool<byte>.Shared.Rent(1024);
		NetworkStream networkStream = _client.GetStream();
		try
		{
			if (!_client.Connected)
			{
				throw new InvalidOperationException("TcpClient is not connected");
			}
			if (!networkStream.CanRead)
			{
				throw new InvalidOperationException("Can't read the NetworkStream");
			}
			while (_client.Connected)
			{
				long readTotleBytesLength = 0L;
				string rawHexData = string.Empty;
				while (networkStream.DataAvailable)
				{
					try
					{
						Memory<byte> buffer = memoryOwner.Memory;
						int num = await networkStream.ReadAsync(buffer, cancellationToken);
						readTotleBytesLength += num;
						rawHexData += string.Join(string.Empty, from b in buffer.Slice(0, num).ToArray()
							select b.ToString("X2"));
						await Task.Delay(10, cancellationToken);
					}
					catch (IOException)
					{
					}
				}
				if (string.IsNullOrEmpty(rawHexData))
				{
					if (lastRequestTime.HasValue && DateTime.Now.Subtract(lastRequestTime.Value).TotalSeconds > 10.0)
					{
						_logger?.ConnectionIdle(_endPoint);
						break;
					}
					await Task.Delay(10, cancellationToken);
					continue;
				}
				foreach (HttpRequestMessage requestMessage in HttpRequestMessageExtensions.ParseRequestsFromHex(rawHexData))
				{
					await HandleRequestMessageAsync(requestMessage, cancellationToken).ContinueWith((Func<Task<HttpResponseMessage>, Task>)async delegate(Task<HttpResponseMessage> t)
					{
						await HandleResponseMessageAsync(requestMessage, t.Result, networkStream, cancellationToken);
					}, TaskContinuationOptions.OnlyOnRanToCompletion);
				}
			}
		}
		finally
		{
			if (networkStream != null)
			{
				((IDisposable)networkStream).Dispose();
			}
		}
	}

	private async Task<HttpResponseMessage> HandleRequestMessageAsync(HttpRequestMessage requestMessage, CancellationToken cancellationToken)
	{
		HttpResponseMessage result = new HttpResponseMessage();
		_logger?.HttpRequestMessageReceived(_endPoint, requestMessage.Method, requestMessage.RequestUri);
		return result;
	}

	private async Task HandleResponseMessageAsync(HttpRequestMessage requestMessage, HttpResponseMessage responseMessage, NetworkStream networkStream, CancellationToken cancellationToken)
	{
		byte[] array = await responseMessage.Content.ReadAsByteArrayAsync(cancellationToken);
		try
		{
			await networkStream.WriteAsync(array, cancellationToken);
			await networkStream.FlushAsync(cancellationToken);
		}
		catch (IOException)
		{
			_logger?.SendResponseMessageError(_endPoint, requestMessage.Method, requestMessage.RequestUri);
		}
		finally
		{
			requestMessage.Dispose();
			responseMessage.Dispose();
		}
	}

	public void Dispose()
	{
		_client?.Dispose();
	}
}
