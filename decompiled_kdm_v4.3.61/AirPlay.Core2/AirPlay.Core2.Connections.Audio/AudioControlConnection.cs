using System;
using System.Buffers;
using System.IO;
using System.Net;
using System.Net.Sockets;
using System.Threading;
using System.Threading.Tasks;

namespace AirPlay.Core2.Connections.Audio;

public class AudioControlConnection : IDisposable
{
	private const ulong OFFSET_1900_TO_1970 = 2208988800uL;

	private readonly Socket _udpListener = new Socket(AddressFamily.InterNetwork, SocketType.Dgram, ProtocolType.Udp);

	private ushort _controlSeqNum;

	private readonly object _lock = new object();

	private readonly CancellationTokenSource _tokenSource = new CancellationTokenSource();

	public event EventHandler<(ulong SyncTime, ulong SyncTimestamp)>? SyncDataReceived;

	public event EventHandler<byte[]>? ResentDataReceived;

	public AudioControlConnection(ushort receivePort)
	{
		_udpListener.Bind(new IPEndPoint(IPAddress.Any, receivePort));
	}

	public void BeginControlMessageLoopWorker()
	{
		Task.Run(async delegate
		{
			await ControlMessageLoopWorker(_tokenSource.Token);
		}, _tokenSource.Token);
	}

	public void EndControlMessageLoopWorker()
	{
		_tokenSource.Cancel();
		_udpListener.Close();
	}

	public void HandleResendPacket((ushort MissingSeqNum, ushort Count, ulong Timestamp) resendRequest)
	{
		if (!_udpListener.Connected)
		{
			return;
		}
		lock (_lock)
		{
			_controlSeqNum++;
			byte[] array = new byte[12]
			{
				128,
				213,
				(byte)(_controlSeqNum >> 8),
				(byte)_controlSeqNum,
				(byte)(resendRequest.Timestamp >> 24),
				(byte)(resendRequest.Timestamp >> 16),
				(byte)(resendRequest.Timestamp >> 8),
				(byte)resendRequest.Timestamp,
				(byte)(resendRequest.MissingSeqNum >> 8),
				(byte)resendRequest.MissingSeqNum,
				(byte)(resendRequest.Count >> 8),
				(byte)resendRequest.Count
			};
			_udpListener.Send(array, 0, array.Length, SocketFlags.None);
		}
	}

	private async Task ControlMessageLoopWorker(CancellationToken cancellationToken)
	{
		byte[] packet = ArrayPool<byte>.Shared.Rent(50000);
		try
		{
			while (!cancellationToken.IsCancellationRequested)
			{
				int num = await _udpListener.ReceiveAsync(packet, SocketFlags.None, cancellationToken);
				using MemoryStream memoryStream = new MemoryStream(packet);
				using BinaryReader binaryReader = new BinaryReader(memoryStream);
				memoryStream.Position = 1L;
				switch (binaryReader.ReadByte() & -129)
				{
				case 86:
					memoryStream.Position = 4L;
					binaryReader.ReadBytes(num - 4);
					this.ResentDataReceived?.Invoke(this, packet);
					break;
				case 84:
				{
					memoryStream.Position = 8L;
					ulong num2 = (ulong)((long)binaryReader.ReadInt32() * 1000000L) + (ulong)((long)binaryReader.ReadInt32() * 1000000L) / 2147483647uL;
					uint num3 = (uint)((packet[4] << 24) | (packet[5] << 16) | (packet[6] << 8) | packet[7]);
					_ = packet[16];
					_ = packet[17];
					_ = packet[18];
					_ = packet[19];
					this.SyncDataReceived?.Invoke(this, (num2 - 2208988800000000L, num3));
					break;
				}
				}
			}
		}
		finally
		{
			ArrayPool<byte>.Shared.Return(packet);
		}
	}

	public void Dispose()
	{
		_udpListener.Dispose();
		_tokenSource.Dispose();
	}
}
