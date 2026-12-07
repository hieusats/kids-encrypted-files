using System;
using System.Buffers;
using System.Linq;
using System.Net;
using System.Net.Sockets;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Decoders;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models.Messages.Audio;
using AirPlay.Core2.Utils;
using Org.BouncyCastle.Crypto;
using Org.BouncyCastle.Crypto.Parameters;
using Org.BouncyCastle.Security;

namespace AirPlay.Core2.Connections.Audio;

public class AudioDataConnection : IDisposable
{
	private readonly byte[] _aesKey;

	private readonly IDecoder _decoder;

	private readonly IBufferedCipher _aesCbcDecrypt = CipherUtilities.GetCipher("AES/CBC/NoPadding");

	private readonly (byte[] DecryptedAesKey, byte[] AesIv, byte[] EcdhShared) _aesSecret;

	private readonly Socket _udpListener = new Socket(AddressFamily.InterNetwork, SocketType.Dgram, ProtocolType.Udp);

	private readonly CancellationTokenSource _tokenSource = new CancellationTokenSource();

	private readonly RaopBuffer _raopBuffer = RaopBuffer.Create();

	private readonly object _resentLock = new object();

	private bool _resentBeforeDequeue;

	private (ulong SyncTime, ulong SyncTimestamp) _syncData;

	private TaskCompletionSource? _handingResentBuffer;

	public event EventHandler<PcmAudioData>? DataReceived;

	public event EventHandler<(ushort MissingSeqNum, ushort Count, ulong Timestamp)>? ResendRequested;

	public AudioDataConnection(ushort receivePort, AudioFormat audioFormat, (byte[] DecryptedAesKey, byte[] AesIv, byte[] EcdhShared) aesSecret)
	{
		_udpListener.Bind(new IPEndPoint(IPAddress.Any, receivePort));
		_aesSecret = aesSecret;
		_aesKey = AESUtils.HashAndTruncate(_aesSecret.DecryptedAesKey, _aesSecret.EcdhShared);
		switch (audioFormat)
		{
		case AudioFormat.ALAC:
			_decoder = new ALACDecoder();
			_decoder.Config(44100, 2, 16, 352);
			break;
		case AudioFormat.AAC:
			_decoder = new AACDecoder(TransportType.TT_MP4_RAW, AudioObjectType.AOT_AAC_MAIN, 1u);
			_decoder.Config(44100, 2, 16, 1024);
			break;
		case AudioFormat.AAC_ELD:
			_decoder = new AACDecoder(TransportType.TT_MP4_RAW, AudioObjectType.AOT_ER_AAC_ELD, 1u);
			_decoder.Config(44100, 2, 16, 480);
			break;
		default:
			_decoder = new PCMDecoder();
			break;
		}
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
		_udpListener.Close();
		_tokenSource.Cancel();
	}

	public void HandleResendBuffer(byte[] buffer)
	{
		lock (_resentLock)
		{
			_handingResentBuffer = new TaskCompletionSource();
			InitAesCbcCipher();
			if (_raopBuffer.Queue(_aesCbcDecrypt, _decoder, buffer, (ushort)buffer.Length) == 1)
			{
				_resentBeforeDequeue = true;
			}
			_handingResentBuffer.SetResult();
		}
	}

	public void HandleSyncData((ulong SyncTime, ulong SyncTimestamp) syncData)
	{
		_syncData = syncData;
	}

	public void Flush(int nextSeq)
	{
		_raopBuffer.Flush(nextSeq);
	}

	private async Task DataMessageLoopWorker(CancellationToken cancellationToken)
	{
		byte[] buffer = ArrayPool<byte>.Shared.Rent(50000);
		try
		{
			while (!cancellationToken.IsCancellationRequested)
			{
				if (_handingResentBuffer != null)
				{
					await _handingResentBuffer.Task;
					_handingResentBuffer = null;
				}
				int num = await _udpListener.ReceiveAsync(buffer, SocketFlags.None, cancellationToken);
				if (num < 12)
				{
					continue;
				}
				uint pts = 0u;
				InitAesCbcCipher();
				_raopBuffer.Queue(_aesCbcDecrypt, _decoder, buffer, (ushort)num);
				while (true)
				{
					RaopBufferEntry? raopBufferEntry2;
					RaopBufferEntry? raopBufferEntry = (raopBufferEntry2 = _raopBuffer.Dequeue(ref pts, _resentBeforeDequeue));
					if (!raopBufferEntry.HasValue)
					{
						break;
					}
					PcmAudioData e = new PcmAudioData
					{
						Length = raopBufferEntry2.Value.AudioBufferLen,
						Data = raopBufferEntry2.Value.AudioBuffer.Take(raopBufferEntry2.Value.AudioBufferLen).ToArray(),
						Pts = (pts - _syncData.SyncTimestamp) * 1000000 / 44100 + _syncData.SyncTime
					};
					this.DataReceived?.Invoke(this, e);
					_resentBeforeDequeue = false;
				}
				CheckAndRequestResend();
			}
		}
		finally
		{
			ArrayPool<byte>.Shared.Return(buffer);
		}
	}

	public void Dispose()
	{
		_tokenSource.Dispose();
		_udpListener.Dispose();
		if (_decoder is AACDecoder aACDecoder)
		{
			aACDecoder.Dispose();
		}
	}

	private void InitAesCbcCipher()
	{
		ParametersWithIV parameters = new ParametersWithIV(ParameterUtilities.CreateKeyParameter("AES", _aesKey), _aesSecret.AesIv, 0, _aesSecret.AesIv.Length);
		_aesCbcDecrypt.Init(forEncryption: false, parameters);
	}

	private void CheckAndRequestResend()
	{
		ushort num = _raopBuffer.FirstSeqNum;
		while (SeqNumCmp(num, _raopBuffer.LastSeqNum) < 0)
		{
			RaopBufferEntry raopBufferEntry = _raopBuffer.Entries[num % 1024];
			if (raopBufferEntry.Available)
			{
				break;
			}
			num++;
		}
		if (SeqNumCmp(num, _raopBuffer.FirstSeqNum) != 0)
		{
			int num2 = num - _raopBuffer.FirstSeqNum;
			ulong item = _raopBuffer.Entries[_raopBuffer.FirstSeqNum % 1024].TimeStamp;
			this.ResendRequested?.Invoke(this, (_raopBuffer.FirstSeqNum, (ushort)num2, item));
		}
	}

	private static short SeqNumCmp(ushort s1, ushort s2)
	{
		return (short)(s1 - s2);
	}
}
