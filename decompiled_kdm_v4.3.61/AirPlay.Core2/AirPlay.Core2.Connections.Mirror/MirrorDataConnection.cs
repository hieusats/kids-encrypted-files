using System;
using System.Buffers;
using System.Diagnostics.CodeAnalysis;
using System.Drawing;
using System.Linq;
using System.Net;
using System.Net.Sockets;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Models.Messages.Mirror;
using AirPlay.Core2.Utils;

namespace AirPlay.Core2.Connections.Mirror;

public class MirrorDataConnection : IDisposable
{
	private readonly TcpListener _tcpListener = new TcpListener(IPAddress.Any, receivePort);

	private readonly AESCTRBufferedCipher _cipher = AESCTRBufferedCipher.CreateStream(streamConnectionId, aesSecret.DecryptedAesKey, aesSecret.EcdhShared);

	private readonly CancellationTokenSource _tokenSource = new CancellationTokenSource();

	private readonly byte[] _og = new byte[16];

	private byte[]? _spsPps;

	private int _nextDecryptCount;

	private long _payloadPts;

	public Size? FrameSize { get; private set; }

	public event EventHandler<Size>? FrameSizeChanged;

	public event EventHandler<H264Data>? DataReceived;

	public MirrorDataConnection(ushort receivePort, string streamConnectionId, (byte[] DecryptedAesKey, byte[] AesIv, byte[] EcdhShared) aesSecret)
	{
	}

	public void BeginDataMessageLoopWorker()
	{
		Task.Run(async delegate
		{
			await DataMessageLoopWorker(_tokenSource.Token);
		}, _tokenSource.Token);
	}

	public void EndDataMessageLoopWorker()
	{
		_tcpListener.Server.Close();
		_tokenSource.Cancel();
	}

	private async Task DataMessageLoopWorker(CancellationToken cancellationToken)
	{
		_tcpListener.Start();
		using IMemoryOwner<byte> headerBuffer = MemoryPool<byte>.Shared.Rent(128);
		_ = 2;
		try
		{
			using TcpClient client = await _tcpListener.AcceptTcpClientAsync(cancellationToken);
			using NetworkStream networkStream = client.GetStream();
			if (!networkStream.CanRead)
			{
				throw new InvalidOperationException();
			}
			while (!cancellationToken.IsCancellationRequested && client.Connected)
			{
				while (networkStream.DataAvailable)
				{
					Memory<byte> memory = headerBuffer.Memory;
					await networkStream.ReadExactlyAsync(memory.Slice(0, 128), cancellationToken);
					memory = headerBuffer.Memory;
					if (memory.Span.Slice(0, 4) == "POST"u8)
					{
						continue;
					}
					memory = headerBuffer.Memory;
					if (memory.Span.Slice(0, 3) == "GET"u8)
					{
						continue;
					}
					memory = headerBuffer.Memory;
					MirroringHeader mirroringHeader = new MirroringHeader(memory.Span.Slice(0, 128));
					byte[] payloadBuffer = ArrayPool<byte>.Shared.Rent(mirroringHeader.PayloadSize);
					try
					{
						await networkStream.ReadExactlyAsync(payloadBuffer, 0, mirroringHeader.PayloadSize, cancellationToken);
						if (mirroringHeader.PayloadType == 0)
						{
							DecryptVideoData(payloadBuffer, mirroringHeader.PayloadSize, out byte[] output);
							if (FrameSize.HasValue && _spsPps != null && TryProcessVideo(output, _spsPps, _payloadPts, FrameSize.Value, out var h264Data))
							{
								this.DataReceived?.Invoke(this, h264Data.Value);
							}
						}
						else if (mirroringHeader.PayloadType == 1)
						{
							if (FrameSize?.Height != mirroringHeader.HeightSource || FrameSize?.Width != mirroringHeader.WidthSource)
							{
								FrameSize = new Size(mirroringHeader.WidthSource, mirroringHeader.HeightSource);
								this.FrameSizeChanged?.Invoke(this, FrameSize.Value);
							}
							_payloadPts = mirroringHeader.PayloadPts;
							TryProcessSpsPps(payloadBuffer, out _spsPps);
						}
					}
					finally
					{
						ArrayPool<byte>.Shared.Return(payloadBuffer);
					}
				}
			}
		}
		finally
		{
			_tcpListener.Stop();
		}
	}

	public void Dispose()
	{
		_tokenSource.Dispose();
		_tcpListener.Dispose();
		_cipher.Dispose();
	}

	private void DecryptVideoData(byte[] input, int length, out byte[] output)
	{
		if (_nextDecryptCount > 0)
		{
			for (int i = 0; i < _nextDecryptCount; i++)
			{
				input[i] ^= _og[16 - _nextDecryptCount + i];
			}
		}
		int num = (length - _nextDecryptCount) / 16 * 16;
		byte[] array = _cipher.ProcessBytes(input.Skip(_nextDecryptCount).Take(num).ToArray());
		Array.Copy(array, 0, input, _nextDecryptCount, array.Length);
		Array.Copy(input, _nextDecryptCount, input, _nextDecryptCount, num);
		int num2 = (length - _nextDecryptCount) % 16;
		int num3 = length - num2;
		_nextDecryptCount = 0;
		if (num2 > 0)
		{
			Array.Fill(_og, (byte)0);
			Array.Copy(input, num3, _og, 0, num2);
			Array.Copy(_cipher.ProcessBytes(_og.Take(16).ToArray()), _og, 16);
			Array.Copy(_og, 0, input, num3, num2);
			_nextDecryptCount = 16 - num2;
		}
		output = new byte[length];
		Array.Copy(input, 0, output, 0, length);
	}

	private static bool TryProcessVideo(byte[] payload, byte[] spsPps, long pts, Size frameSize, [NotNullWhen(true)] out H264Data? h264Data)
	{
		h264Data = null;
		int num = 0;
		while (num < payload.Length)
		{
			int num2 = (payload[num + 3] & 0xFF) | ((payload[num + 2] & 0xFF) << 8) | ((payload[num + 1] & 0xFF) << 16) | ((payload[num] & 0xFF) << 24);
			if (num2 > 0)
			{
				payload[num] = 0;
				payload[num + 1] = 0;
				payload[num + 2] = 0;
				payload[num + 3] = 1;
				num += num2 + 4;
			}
			if (payload.Length - num2 > 4)
			{
				return false;
			}
		}
		if (spsPps.Length == 0)
		{
			return false;
		}
		int num3 = payload[4] & 0x1F;
		if (num3 == 5)
		{
			byte[] array = new byte[payload.Length + spsPps.Length];
			Array.Copy(spsPps, 0, array, 0, spsPps.Length);
			Array.Copy(payload, 0, array, spsPps.Length, payload.Length);
			h264Data = new H264Data
			{
				FrameType = 5,
				Pts = pts,
				Width = frameSize.Width,
				Height = frameSize.Height,
				Data = array,
				Length = payload.Length + spsPps.Length
			};
			payload = null;
			return true;
		}
		h264Data = new H264Data
		{
			FrameType = num3,
			Pts = pts,
			Width = frameSize.Width,
			Height = frameSize.Height,
			Data = payload,
			Length = payload.Length
		};
		return true;
	}

	private static bool TryProcessSpsPps(byte[] payload, [NotNullWhen(true)] out byte[]? spsPps)
	{
		spsPps = null;
		H264Codec h264Codec = new H264Codec(payload);
		if (h264Codec.LengthOfSps + h264Codec.LengthOfPps > 102400)
		{
			return false;
		}
		int num = h264Codec.LengthOfSps + h264Codec.LengthOfPps + 8;
		spsPps = new byte[num];
		spsPps[0] = 0;
		spsPps[1] = 0;
		spsPps[2] = 0;
		spsPps[3] = 1;
		Array.Copy(h264Codec.SequenceParameterSet, 0, spsPps, 4, h264Codec.LengthOfSps);
		spsPps[h264Codec.LengthOfSps + 4] = 0;
		spsPps[h264Codec.LengthOfSps + 5] = 0;
		spsPps[h264Codec.LengthOfSps + 6] = 0;
		spsPps[h264Codec.LengthOfSps + 7] = 1;
		Array.Copy(h264Codec.PictureParameterSet, 0, spsPps, h264Codec.LengthOfSps + 8, h264Codec.LengthOfPps);
		return true;
	}
}
