using System;
using System.Linq;
using AirPlay.Core2.Connections.Audio;
using AirPlay.Core2.Models.Messages.Audio;
using AirPlay.Core2.Utils;

namespace AirPlay.Core2.Controllers;

public class AudioController : IDisposable
{
	public const int RAOP_PACKET_LENGTH = 50000;

	private readonly AudioDataConnection _dataConnection;

	private readonly AudioControlConnection _controlConnection;

	public ushort ControlPort { get; }

	public ushort TimingPort { get; }

	public ushort DataPort { get; }

	public required ushort RemoteControlPort { get; init; }

	public required ushort RemoteTimingPort { get; init; }

	public AudioFormat AudioFormat { get; }

	public int? LatencyMin { get; init; }

	public int? LatencyMax { get; init; }

	public event EventHandler<PcmAudioData>? AudioDataReceived
	{
		add
		{
			AudioDataConnection dataConnection = _dataConnection;
			if (dataConnection != null)
			{
				dataConnection.DataReceived += value;
			}
		}
		remove
		{
			AudioDataConnection dataConnection = _dataConnection;
			if (dataConnection != null)
			{
				dataConnection.DataReceived -= value;
			}
		}
	}

	public AudioController(AudioFormat audioFormat, (byte[] DecryptedAesKey, byte[] AesIv, byte[] EcdhShared) aesSecret)
	{
		ushort[] array = PortUtils.GetAvalivableUdpPorts(7050, 3).ToArray();
		ControlPort = array[0];
		TimingPort = array[1];
		DataPort = array[2];
		AudioFormat = audioFormat;
		_dataConnection = new AudioDataConnection(DataPort, audioFormat, aesSecret);
		_controlConnection = new AudioControlConnection(RemoteControlPort);
		_controlConnection.SyncDataReceived += delegate(object? _, (ulong SyncTime, ulong SyncTimestamp) data)
		{
			_dataConnection.HandleSyncData(data);
		};
		_controlConnection.ResentDataReceived += delegate(object? _, byte[] data)
		{
			_dataConnection.HandleResendBuffer(data);
		};
		_dataConnection.ResendRequested += delegate(object? _, (ushort MissingSeqNum, ushort Count, ulong Timestamp) r)
		{
			_controlConnection.HandleResendPacket(r);
		};
	}

	public void BeginConnectionWorkers()
	{
		_controlConnection?.BeginControlMessageLoopWorker();
		_dataConnection?.BeginDataMessageLoopWorker();
	}

	public void EndConnectionWorkers()
	{
		_controlConnection?.EndControlMessageLoopWorker();
		_dataConnection?.EndDataMessageLoopWorker();
	}

	public void Flush(int nextSeq)
	{
		_dataConnection?.Flush(nextSeq);
	}

	public void Dispose()
	{
		_dataConnection.Dispose();
		_controlConnection.Dispose();
	}
}
