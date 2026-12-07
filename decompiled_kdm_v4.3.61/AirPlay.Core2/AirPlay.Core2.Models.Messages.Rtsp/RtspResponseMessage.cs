using System;
using System.IO;
using System.Threading;
using System.Threading.Tasks;

namespace AirPlay.Core2.Models.Messages.Rtsp;

public class RtspResponseMessage : IDisposable
{
	public enum StatusCode
	{
		OK = 200,
		NOCONTENT = 201,
		BADREQUEST = 400,
		UNAUTHORIZED = 401,
		FORBIDDEN = 403,
		INTERNALSERVERERROR = 500
	}

	private readonly MemoryStream _memoryStream = new MemoryStream();

	public StatusCode Status { get; set; } = StatusCode.OK;

	public RtspHeadersCollection Headers { get; set; } = new RtspHeadersCollection();

	public void Dispose()
	{
		_memoryStream.Dispose();
	}

	public async Task WriteAsync(byte[] buffer, int index, int count, CancellationToken cancellationToken = default(CancellationToken))
	{
		await _memoryStream.WriteAsync(buffer.AsMemory(index, count), cancellationToken);
	}

	public Task<byte[]> ReadToEndAsync()
	{
		return Task.FromResult(_memoryStream.ToArray());
	}
}
