using System;
using System.Drawing;
using System.Linq;
using AirPlay.Core2.Connections.Mirror;
using AirPlay.Core2.Models.Messages.Mirror;
using AirPlay.Core2.Utils;

namespace AirPlay.Core2.Controllers;

public class MirrorController : IDisposable
{
	private readonly MirrorDataConnection _dataConnection;

	public ushort DataPort { get; }

	public ushort TimingPort { get; } = 7010;

	public Size? FrameSize => _dataConnection.FrameSize;

	public event EventHandler<Size>? FrameSizeChanged
	{
		add
		{
			MirrorDataConnection dataConnection = _dataConnection;
			if (dataConnection != null)
			{
				dataConnection.FrameSizeChanged += value;
			}
		}
		remove
		{
			MirrorDataConnection dataConnection = _dataConnection;
			if (dataConnection != null)
			{
				dataConnection.FrameSizeChanged -= value;
			}
		}
	}

	public event EventHandler<H264Data>? H264DataReceived
	{
		add
		{
			MirrorDataConnection dataConnection = _dataConnection;
			if (dataConnection != null)
			{
				dataConnection.DataReceived += value;
			}
		}
		remove
		{
			MirrorDataConnection dataConnection = _dataConnection;
			if (dataConnection != null)
			{
				dataConnection.DataReceived -= value;
			}
		}
	}

	public MirrorController(string streamConnectionId, (byte[] DecryptedAesKey, byte[] AesIv, byte[] EcdhShared) aesSecret)
	{
		ushort[] array = PortUtils.GetAvalivableTcpPorts(7050, 1).ToArray();
		DataPort = array[0];
		_dataConnection = new MirrorDataConnection(DataPort, streamConnectionId, aesSecret);
	}

	public void BeginConnectionWorkers()
	{
		_dataConnection?.BeginDataMessageLoopWorker();
	}

	public void EndConnectionWorkers()
	{
		_dataConnection?.EndDataMessageLoopWorker();
	}

	public void Dispose()
	{
		_dataConnection.Dispose();
	}
}
