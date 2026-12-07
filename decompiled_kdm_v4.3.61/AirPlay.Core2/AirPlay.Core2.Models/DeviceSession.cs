using System;
using System.Net;
using System.Net.Http;
using System.Threading.Tasks;
using AirPlay.Core2.Controllers;
using AirPlay.Core2.Crypto;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models.Messages;
using AirPlay.Core2.Models.Messages.Audio;
using Microsoft.Extensions.Logging;

namespace AirPlay.Core2.Models;

public class DeviceSession(byte[] aesIv, byte[] ecdhShared, ushort timingPort, ILogger? logger = null) : IDisposable
{
	private readonly byte[] _decryptedAesKey = new byte[16];

	private Action<double>? _remoteSetVolumeAction;

	public required string DeviceDisplayName { get; init; }

	public required string DeviceMacAddress { get; init; }

	public required string DacpId { get; init; }

	public required string ActiveRemote { get; init; }

	public string? DeviceModel { get; init; }

	public bool IsMirrorSession { get; init; }

	public bool RequestedDisconnecet { get; private set; }

	public double Volume { get; private set; } = 100.0;

	public TimeSpan VolumeDelay
	{
		get
		{
			if (!IsMirrorSession)
			{
				return TimeSpan.FromSeconds(1.5);
			}
			return TimeSpan.Zero;
		}
	}

	public IPEndPoint? DacpServiceEndPoint { get; private set; }

	public AudioController? AudioController { get; private set; }

	public MirrorController? MirrorController { get; private set; }

	public event EventHandler? AudioControllerCreated;

	public event EventHandler? AudioControllerClosed;

	public event EventHandler? MirrorControllerCreated;

	public event EventHandler? MirrorControllerClosed;

	public event EventHandler<MediaProgressInfo>? MediaProgressInfoReceived;

	public event EventHandler<MediaWorkInfo>? MediaWorkInfoReceived;

	public event EventHandler<byte[]>? MediaCoverReceived;

	public event EventHandler<double>? RemoteSetVolumeRequest;

	public event EventHandler? DacpServiceFound;

	public void DecrypteAesKey(byte[] keyMsg, byte[] aesKey)
	{
		OmgHax.DecryptAesKey(keyMsg, aesKey, _decryptedAesKey);
	}

	public void CreateAudioController(ushort controlPort, AudioFormat audioFormat, int? latencyMin = null, int? latencyMax = null)
	{
		AudioController = new AudioController(audioFormat, (DecryptedAesKey: _decryptedAesKey, AesIv: aesIv, EcdhShared: ecdhShared))
		{
			RemoteTimingPort = timingPort,
			RemoteControlPort = controlPort,
			LatencyMin = latencyMin,
			LatencyMax = latencyMax
		};
		this.AudioControllerCreated?.Invoke(this, EventArgs.Empty);
		logger?.ControllerCreated("Audio", DeviceDisplayName);
	}

	public void CloseAudioController()
	{
		if (AudioController != null)
		{
			AudioController.EndConnectionWorkers();
			AudioController.Dispose();
			AudioController = null;
			this.AudioControllerClosed?.Invoke(this, EventArgs.Empty);
			logger?.ControllerClosed("Audio", DeviceDisplayName);
		}
	}

	public void CreateMirrorController(string streamConnectionId)
	{
		MirrorController = new MirrorController(streamConnectionId, (DecryptedAesKey: _decryptedAesKey, AesIv: aesIv, EcdhShared: ecdhShared));
		this.MirrorControllerCreated?.Invoke(this, EventArgs.Empty);
		logger?.ControllerCreated("Mirror", DeviceDisplayName);
	}

	public void CloseMirrorController()
	{
		if (MirrorController != null)
		{
			MirrorController.EndConnectionWorkers();
			MirrorController.Dispose();
			MirrorController = null;
			this.MirrorControllerClosed?.Invoke(this, EventArgs.Empty);
			logger?.ControllerClosed("Mirror", DeviceDisplayName);
		}
	}

	public async Task SendMediaControlCommandAsync(HttpClient httpClient, MediaControlCommand command)
	{
		if (DacpServiceEndPoint == null)
		{
			throw new InvalidOperationException("DACP service not found.");
		}
		using HttpRequestMessage request = new HttpRequestMessage(HttpMethod.Get, $"http://{DacpServiceEndPoint.Address}:{DacpServiceEndPoint.Port}/ctrl-int/1/{command.ToString().ToLower()}");
		request.Headers.Add("Active-Remote", ActiveRemote);
		using (await httpClient.SendAsync(request))
		{
		}
	}

	public void Dispose()
	{
		CloseAudioController();
		CloseMirrorController();
	}

	public void Disconnect()
	{
		RequestedDisconnecet = true;
	}

	public async Task SetVolumeAsync(double volume, HttpClient httpClient)
	{
		for (int i = 0; (double)i < Math.Abs(Volume - volume) / 6.0; i++)
		{
			await SendMediaControlCommandAsync(httpClient, (volume < Volume) ? MediaControlCommand.VolumeDown : MediaControlCommand.VolumeUp);
		}
		Volume = volume;
	}

	internal void RemoteSetProgress(MediaProgressInfo progressInfo)
	{
		this.MediaProgressInfoReceived?.Invoke(this, progressInfo);
	}

	internal void RemoteSetWorkInfo(MediaWorkInfo mediaWorkInfo)
	{
		this.MediaWorkInfoReceived?.Invoke(this, mediaWorkInfo);
	}

	internal void RemoteSetCover(byte[] mediaCover)
	{
		this.MediaCoverReceived?.Invoke(this, mediaCover);
	}

	internal void RemoteSetVolume(double volume)
	{
		if (_remoteSetVolumeAction == null)
		{
			_remoteSetVolumeAction = delegate(double num)
			{
				Volume = (num + 30.0) / 30.0 * 100.0;
				this.RemoteSetVolumeRequest?.Invoke(this, Volume);
			};
			_remoteSetVolumeAction = _remoteSetVolumeAction.Debounce(250);
		}
		_remoteSetVolumeAction(volume);
	}

	internal void SetDacpServiceEndPoint(IPEndPoint? endPoint)
	{
		DacpServiceEndPoint = endPoint;
		if (endPoint != null)
		{
			logger?.DacpServiceFound(DeviceDisplayName);
			this.DacpServiceFound?.Invoke(this, EventArgs.Empty);
		}
	}
}
