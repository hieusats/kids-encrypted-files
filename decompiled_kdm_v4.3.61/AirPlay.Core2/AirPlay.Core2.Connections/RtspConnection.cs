using System;
using System.Buffers;
using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.IO;
using System.Linq;
using System.Net;
using System.Net.Sockets;
using System.Text;
using System.Text.RegularExpressions;
using System.Text.RegularExpressions.Generated;
using System.Threading;
using System.Threading.Tasks;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models;
using AirPlay.Core2.Models.Configs;
using AirPlay.Core2.Models.Messages;
using AirPlay.Core2.Models.Messages.Audio;
using AirPlay.Core2.Models.Messages.Rtsp;
using AirPlay.Core2.Utils;
using Claunia.PropertyList;
using Microsoft.Extensions.Logging;
using Microsoft.Extensions.Options;
using Rebex.Security.Cryptography;

namespace AirPlay.Core2.Connections;

public class RtspConnection : IDisposable
{
	private readonly ILoggerFactory? _loggerFactory;

	private readonly ILogger<RtspConnection>? _logger;

	private readonly AirTunesConfig _airTunesConfig;

	private readonly TcpClient _client;

	private readonly IPEndPoint _endPoint;

	private readonly Ed25519 _ed25519;

	private readonly byte[] _publicKey;

	private Curve25519? _curve25519;

	private byte[]? _ecdhOurs;

	private byte[]? _ecdhTheirs;

	private byte[]? _edTheirs;

	private byte[]? _ecdhShared;

	private bool _pairVerified;

	private byte[]? _keyMsg;

	private string? _ActiveRemote;

	private string? _DACPID;

	private DeviceSession? _deviceSession;

	private bool _disconnectRequested;

	private static readonly Regex FindSeqRegex = GenFindSeqRegex();

	public event EventHandler? ConnectionClosed;

	public event EventHandler<DeviceSession>? SessionPaired;

	public RtspConnection(TcpClient client, IOptions<AirTunesConfig> options, ILoggerFactory? loggerFactory = null)
	{
		_client = client;
		_endPoint = (client.Client.RemoteEndPoint as IPEndPoint) ?? throw new ArgumentException("TcpClient must be connected to a remote endpoint");
		_airTunesConfig = options.Value;
		_loggerFactory = loggerFactory;
		_logger = loggerFactory?.CreateLogger<RtspConnection>();
		_ed25519 = Ed25519.Create("ed25519-sha512") as Ed25519;
		_ed25519.FromSeed((from r in Enumerable.Range(0, 32)
			select (byte)r).ToArray());
		_publicKey = _ed25519.GetPublicKey();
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
				foreach (RtspRequestMessage requestMessage in RtspRequestMessage.ParseRequestsFromHex(rawHexData))
				{
					await HandleRequestMessageAsync(requestMessage, cancellationToken).ContinueWith((Func<Task<RtspResponseMessage>, Task>)async delegate(Task<RtspResponseMessage> t)
					{
						await HandleResponseMessageAsync(requestMessage, t.Result, networkStream, cancellationToken);
					}, TaskContinuationOptions.OnlyOnRanToCompletion);
				}
				lastRequestTime = DateTime.Now;
				if (_disconnectRequested || (_deviceSession?.RequestedDisconnecet ?? false))
				{
					await _client.Client.DisconnectAsync(reuseSocket: false, cancellationToken);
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

	private async Task<RtspResponseMessage> HandleRequestMessageAsync(RtspRequestMessage requestMessage, CancellationToken cancellationToken)
	{
		RtspResponseMessage responseMessage = requestMessage.CreateResponse();
		_ActiveRemote = requestMessage.Headers["Active-Remote"][0];
		_DACPID = requestMessage.Headers["DACP-ID"][0];
		_logger?.RtspRequestMessageReceived(_ActiveRemote, requestMessage.Type, requestMessage.Path);
		if (requestMessage.Type == RtspRequestMessage.RequestType.GET && "/info".Equals(requestMessage.Path, StringComparison.OrdinalIgnoreCase))
		{
			await OnGetInfoRequested(responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.POST && "/pair-setup".Equals(requestMessage.Path, StringComparison.OrdinalIgnoreCase))
		{
			await OnPostPairSetupRequested(responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.POST && "/pair-verify".Equals(requestMessage.Path, StringComparison.OrdinalIgnoreCase))
		{
			await OnPostPairVerifyRequested(requestMessage, responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.POST && "/fp-setup".Equals(requestMessage.Path, StringComparison.OrdinalIgnoreCase))
		{
			await OnPostFpSetupRequested(requestMessage, responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.SETUP)
		{
			await OnSetupRequested(requestMessage, responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.SETUP)
		{
			await OnSetupRequested(requestMessage, responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.GET_PARAMETER)
		{
			await OnGetParameterRequested(requestMessage, responseMessage, cancellationToken);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.RECORD)
		{
			await OnRecordRequested();
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.POST && "/feedback".Equals(requestMessage.Path, StringComparison.OrdinalIgnoreCase))
		{
			await OnPostFeedbackRequested();
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.FLUSH)
		{
			await OnFlushRequested(requestMessage);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.TEARDOWN)
		{
			await OnTeardownRequested(requestMessage);
		}
		else if (requestMessage.Type == RtspRequestMessage.RequestType.SET_PARAMETER)
		{
			await OnSetParameterRequested(requestMessage);
		}
		return responseMessage;
	}

	private async Task HandleResponseMessageAsync(RtspRequestMessage requestMessage, RtspResponseMessage responseMessage, NetworkStream networkStream, CancellationToken cancellationToken)
	{
		byte[] array = await responseMessage.ReadToEndAsync();
		responseMessage.Headers["Content-Length"] = new string[1] { array.Length.ToString() };
		StringBuilder stringBuilder = new StringBuilder();
		StringBuilder stringBuilder2 = stringBuilder;
		StringBuilder stringBuilder3 = stringBuilder2;
		StringBuilder.AppendInterpolatedStringHandler handler = new StringBuilder.AppendInterpolatedStringHandler(10, 2, stringBuilder2);
		handler.AppendLiteral("RTSP/1.0 ");
		handler.AppendFormatted((int)responseMessage.Status);
		handler.AppendLiteral(" ");
		handler.AppendFormatted(responseMessage.Status);
		stringBuilder3.AppendLine(ref handler);
		foreach (RtspHeader header in responseMessage.Headers)
		{
			stringBuilder2 = stringBuilder;
			StringBuilder stringBuilder4 = stringBuilder2;
			handler = new StringBuilder.AppendInterpolatedStringHandler(2, 2, stringBuilder2);
			handler.AppendFormatted(header.Name);
			handler.AppendLiteral(": ");
			handler.AppendFormatted(string.Join(",", header));
			stringBuilder4.AppendLine(ref handler);
		}
		stringBuilder.AppendLine();
		byte[] bytes = Encoding.ASCII.GetBytes(stringBuilder.ToString());
		byte[] array2 = array;
		int num = 0;
		byte[] array3 = new byte[bytes.Length + array2.Length];
		ReadOnlySpan<byte> readOnlySpan = new ReadOnlySpan<byte>(bytes);
		readOnlySpan.CopyTo(new Span<byte>(array3).Slice(num, readOnlySpan.Length));
		num += readOnlySpan.Length;
		ReadOnlySpan<byte> readOnlySpan2 = new ReadOnlySpan<byte>(array2);
		readOnlySpan2.CopyTo(new Span<byte>(array3).Slice(num, readOnlySpan2.Length));
		_ = num + readOnlySpan2.Length;
		byte[] array4 = array3;
		try
		{
			await networkStream.WriteAsync(array4, cancellationToken);
			await networkStream.FlushAsync(cancellationToken);
		}
		catch (IOException)
		{
			_logger?.SendResponseMessageError(_ActiveRemote, requestMessage.Type, requestMessage.Path);
		}
		finally
		{
			responseMessage.Dispose();
		}
	}

	public void Dispose()
	{
		_client.Dispose();
	}

	private async Task OnGetInfoRequested(RtspResponseMessage responseMessage, CancellationToken cancellationToken)
	{
		byte[] array = BinaryPropertyListWriter.WriteToArray(NSObject.Wrap(new Dictionary<string, object>
		{
			{ "features", 130367356919L },
			{ "name", "airserver" },
			{
				"displays",
				new List<Dictionary<string, object>>
				{
					new Dictionary<string, object>
					{
						{ "primaryInputDevice", 1 },
						{ "rotation", false },
						{ "width", 1920 },
						{ "height", 1080 },
						{ "widthPhysical", false },
						{ "heightPhysical", false },
						{ "widthPixels", 1920.0 },
						{ "heightPixels", 1080.0 },
						{
							"refreshRate",
							1f / 60f
						},
						{ "maxFPS", 60 },
						{ "features", 14 },
						{ "overscanned", false },
						{ "uuid", "061013ae-7b0f-4305-984b-974f677a150b" }
					}
				}
			},
			{
				"audioFormats",
				new List<Dictionary<string, object>>
				{
					new Dictionary<string, object>
					{
						{ "type", 100 },
						{ "audioInputFormats", 67108860 },
						{ "audioOutputFormats", 67108860 }
					},
					new Dictionary<string, object>
					{
						{ "type", 101 },
						{ "audioInputFormats", 67108860 },
						{ "audioOutputFormats", 67108860 }
					}
				}
			},
			{ "vv", 2 },
			{ "statusFlags", 4 },
			{ "keepAliveLowPower", true },
			{ "sourceVersion", "220.68" },
			{ "pk", "29fbb183a58b466e05b9ab667b3c429d18a6b785637333d3f0f3a34baa89f45c" },
			{ "keepAliveSendStatsAsBody", true },
			{ "deviceID", _airTunesConfig.MacAddress },
			{ "model", "AppleTV5,3" },
			{
				"audioLatencies",
				new List<Dictionary<string, object>>
				{
					new Dictionary<string, object>
					{
						{ "outputLatencyMicros", false },
						{ "type", 100 },
						{ "audioType", "default" },
						{ "inputLatencyMicros", false }
					},
					new Dictionary<string, object>
					{
						{ "outputLatencyMicros", false },
						{ "type", 101 },
						{ "audioType", "default" },
						{ "inputLatencyMicros", false }
					}
				}
			},
			{ "macAddress", _airTunesConfig.MacAddress }
		}));
		responseMessage.Headers.Add("Content-Type", "application/x-apple-binary-plist");
		await responseMessage.WriteAsync(array, 0, array.Length, cancellationToken);
	}

	private async Task OnPostPairSetupRequested(RtspResponseMessage responseMessage, CancellationToken cancellationToken)
	{
		responseMessage.Headers.Add("Content-Type", "application/octet-stream");
		await responseMessage.WriteAsync(_publicKey, 0, _publicKey.Length, cancellationToken);
	}

	private async Task OnPostPairVerifyRequested(RtspRequestMessage requestMessage, RtspResponseMessage responseMessage, CancellationToken cancellationToken)
	{
		using MemoryStream memoryStream = new MemoryStream(requestMessage.Body);
		using BinaryReader reader = new BinaryReader(memoryStream);
		byte b = reader.ReadByte();
		reader.ReadBytes(3);
		switch (b)
		{
		case 0:
		{
			byte[] lastBlock = reader.ReadBytes(64);
			using AESCTRBufferedCipher aESCTRBufferedCipher = AESCTRBufferedCipher.CreateDefault(_ecdhShared);
			byte[] data = new byte[64];
			aESCTRBufferedCipher.ProcessBytes(data);
			data = aESCTRBufferedCipher.DoFinal(lastBlock);
			byte[] array = new byte[64];
			Array.Copy(_ecdhTheirs, 0, array, 0, 32);
			Array.Copy(_ecdhOurs, 0, array, 32, 32);
			Ed25519 ed = Ed25519.Create("ed25519-sha512") as Ed25519;
			ed.FromPublicKey(_edTheirs);
			_pairVerified = ed.VerifyMessage(array, data);
			if (_pairVerified)
			{
				_logger?.PairVerified(_ActiveRemote);
			}
			else
			{
				_logger?.PairVerifyFailed(_ActiveRemote);
			}
			break;
		}
		case 1:
		{
			_ecdhTheirs = reader.ReadBytes(32);
			_edTheirs = reader.ReadBytes(32);
			_curve25519 = Curve25519.Create("curve25519-sha256");
			_ecdhOurs = _curve25519.GetPublicKey();
			_ecdhShared = _curve25519.GetSharedSecret(_ecdhTheirs);
			byte[] array2 = new byte[64];
			Array.Copy(_ecdhOurs, 0, array2, 0, 32);
			Array.Copy(_ecdhTheirs, 0, array2, 32, 32);
			byte[] lastBlock2 = _ed25519.SignMessage(array2);
			using (AESCTRBufferedCipher cipher = AESCTRBufferedCipher.CreateDefault(_ecdhShared))
			{
				byte[] array3 = cipher.DoFinal(lastBlock2);
				byte[] ecdhOurs = _ecdhOurs;
				byte[] array4 = array3;
				int num = 0;
				byte[] array5 = new byte[ecdhOurs.Length + array4.Length];
				ReadOnlySpan<byte> readOnlySpan = new ReadOnlySpan<byte>(ecdhOurs);
				readOnlySpan.CopyTo(new Span<byte>(array5).Slice(num, readOnlySpan.Length));
				num += readOnlySpan.Length;
				ReadOnlySpan<byte> readOnlySpan2 = new ReadOnlySpan<byte>(array4);
				readOnlySpan2.CopyTo(new Span<byte>(array5).Slice(num, readOnlySpan2.Length));
				_ = num + readOnlySpan2.Length;
				byte[] array6 = array5;
				responseMessage.Headers.Add("Content-Type", "application/octet-stream");
				await responseMessage.WriteAsync(array6, 0, array6.Length, cancellationToken);
			}
			break;
		}
		default:
			_logger?.UnknownFlagInPairVerify(b);
			break;
		}
	}

	private async Task OnPostFpSetupRequested(RtspRequestMessage requestMessage, RtspResponseMessage responseMessage, CancellationToken cancellationToken)
	{
		if (_ecdhShared == null || !_pairVerified)
		{
			responseMessage.Status = RtspResponseMessage.StatusCode.UNAUTHORIZED;
			return;
		}
		if (requestMessage.Body.Length < 4 || requestMessage.Body[4] != 3)
		{
			_logger?.UnsupportedFairPlayVersion(requestMessage.Body[4]);
			return;
		}
		if (requestMessage.Body.Length == 16)
		{
			byte[] array = (new byte[4][]
			{
				new byte[142]
				{
					70, 80, 76, 89, 3, 1, 2, 0, 0, 0,
					0, 130, 2, 0, 15, 159, 63, 158, 10, 37,
					33, 219, 223, 49, 42, 178, 191, 178, 158, 141,
					35, 43, 99, 118, 168, 200, 24, 112, 29, 34,
					174, 147, 216, 39, 55, 254, 175, 157, 180, 253,
					244, 28, 45, 186, 157, 31, 73, 202, 170, 191,
					101, 145, 172, 31, 123, 198, 247, 224, 102, 61,
					33, 175, 224, 21, 101, 149, 62, 171, 129, 244,
					24, 206, 237, 9, 90, 219, 124, 61, 14, 37,
					73, 9, 167, 152, 49, 212, 156, 57, 130, 151,
					52, 52, 250, 203, 66, 198, 58, 28, 217, 17,
					166, 254, 148, 26, 138, 109, 74, 116, 59, 70,
					195, 167, 100, 158, 68, 199, 137, 85, 228, 157,
					129, 85, 0, 149, 73, 196, 226, 247, 163, 246,
					213, 186
				},
				new byte[142]
				{
					70, 80, 76, 89, 3, 1, 2, 0, 0, 0,
					0, 130, 2, 1, 207, 50, 162, 87, 20, 178,
					82, 79, 138, 160, 173, 122, 241, 100, 227, 123,
					207, 68, 36, 226, 0, 4, 126, 252, 10, 214,
					122, 252, 217, 93, 237, 28, 39, 48, 187, 89,
					27, 150, 46, 214, 58, 156, 77, 237, 136, 186,
					143, 199, 141, 230, 77, 145, 204, 253, 92, 123,
					86, 218, 136, 227, 31, 92, 206, 175, 199, 67,
					25, 149, 160, 22, 101, 165, 78, 25, 57, 210,
					91, 148, 219, 100, 185, 228, 93, 141, 6, 62,
					30, 106, 240, 126, 150, 86, 22, 43, 14, 250,
					64, 66, 117, 234, 90, 68, 217, 89, 28, 114,
					86, 185, 251, 230, 81, 56, 152, 184, 2, 39,
					114, 25, 136, 87, 22, 80, 148, 42, 217, 70,
					104, 138
				},
				new byte[142]
				{
					70, 80, 76, 89, 3, 1, 2, 0, 0, 0,
					0, 130, 2, 2, 193, 105, 163, 82, 238, 237,
					53, 177, 140, 221, 156, 88, 214, 79, 22, 193,
					81, 154, 137, 235, 83, 23, 189, 13, 67, 54,
					205, 104, 246, 56, 255, 157, 1, 106, 91, 82,
					183, 250, 146, 22, 178, 182, 84, 130, 199, 132,
					68, 17, 129, 33, 162, 199, 254, 216, 61, 183,
					17, 158, 145, 130, 170, 215, 209, 140, 112, 99,
					226, 164, 87, 85, 89, 16, 175, 158, 14, 252,
					118, 52, 125, 22, 64, 67, 128, 127, 88, 30,
					228, 251, 228, 44, 169, 222, 220, 27, 94, 178,
					163, 170, 61, 46, 205, 89, 231, 238, 231, 11,
					54, 41, 242, 42, 253, 22, 29, 135, 115, 83,
					221, 185, 154, 220, 142, 7, 0, 110, 86, 248,
					80, 206
				},
				new byte[142]
				{
					70, 80, 76, 89, 3, 1, 2, 0, 0, 0,
					0, 130, 2, 3, 144, 1, 225, 114, 126, 15,
					87, 249, 245, 136, 13, 177, 4, 166, 37, 122,
					35, 245, 207, 255, 26, 187, 225, 233, 48, 69,
					37, 26, 251, 151, 235, 159, 192, 1, 30, 190,
					15, 58, 129, 223, 91, 105, 29, 118, 172, 178,
					247, 165, 199, 8, 227, 211, 40, 245, 107, 179,
					157, 189, 229, 242, 156, 138, 23, 244, 129, 72,
					126, 58, 232, 99, 198, 120, 50, 84, 34, 230,
					247, 142, 22, 109, 24, 170, 127, 214, 54, 37,
					139, 206, 40, 114, 111, 102, 31, 115, 136, 147,
					206, 68, 49, 30, 75, 230, 192, 83, 81, 147,
					229, 239, 114, 232, 104, 98, 51, 114, 156, 34,
					125, 130, 12, 153, 148, 69, 216, 146, 70, 200,
					195, 89
				}
			})[requestMessage.Body[14]];
			responseMessage.Headers.Add("Content-Type", "application/octet-stream");
			await responseMessage.WriteAsync(array, 0, array.Length, cancellationToken);
		}
		if (requestMessage.Body.Length == 164)
		{
			byte[] sourceArray = new byte[12]
			{
				70, 80, 76, 89, 3, 1, 4, 0, 0, 0,
				0, 20
			};
			byte[] array2 = new byte[164];
			byte[] array3 = new byte[32];
			Array.Copy(requestMessage.Body, 0, array2, 0, 164);
			_keyMsg = array2;
			_logger?.FairPlaySetUp(_ActiveRemote);
			byte[] sourceArray2 = requestMessage.Body.Skip(144).ToArray();
			Array.Copy(sourceArray, 0, array3, 0, 12);
			Array.Copy(sourceArray2, 0, array3, 12, 20);
			responseMessage.Headers.Add("Content-Type", "application/octet-stream");
			await responseMessage.WriteAsync(array3, 0, array3.Length, cancellationToken);
		}
	}

	private async Task OnSetupRequested(RtspRequestMessage requestMessage, RtspResponseMessage responseMessage, CancellationToken cancellationToken)
	{
		if (_keyMsg == null || _ecdhShared == null || !_pairVerified)
		{
			responseMessage.Status = RtspResponseMessage.StatusCode.BADREQUEST;
			return;
		}
		Dictionary<string, NSObject> dictionary = (PropertyListParser.Parse(requestMessage.Body) as NSDictionary).ToDictionary();
		NSObject value11;
		NSObject value12;
		NSObject value13;
		NSObject value14;
		NSObject value15;
		if (dictionary.TryGetValue("streams", out var value))
		{
			Dictionary<string, object> dictionary2 = (Dictionary<string, object>)((object[])value.ToObject())[0];
			short num = Convert.ToInt16((int)dictionary2["type"]);
			NSDictionary nSDictionary = null;
			switch (num)
			{
			case 96:
			{
				if (!dictionary2.TryGetValue("audioFormat", out var value5) || !dictionary2.TryGetValue("controlPort", out var value6))
				{
					return;
				}
				dictionary2.TryGetValue("latencyMin", out var value7);
				dictionary2.TryGetValue("latencyMax", out var value8);
				_deviceSession?.CreateAudioController(Convert.ToUInt16((int)value6), (AudioFormat)(int)value5, (value7 is int value9) ? new int?(value9) : ((int?)null), (value8 is int value10) ? new int?(value10) : ((int?)null));
				_deviceSession?.AudioController?.BeginConnectionWorkers();
				nSDictionary = new NSDictionary
				{
					{
						"streams",
						new NSArray
						{
							new NSDictionary
							{
								{
									"dataPort",
									(int)_deviceSession.AudioController.DataPort
								},
								{
									"controlPort",
									(int)_deviceSession.AudioController.ControlPort
								},
								{ "type", 96L }
							}
						}
					},
					{
						"timingPort",
						(int)_deviceSession.AudioController.TimingPort
					}
				};
				break;
			}
			case 110:
			{
				if (!dictionary2.TryGetValue("streamConnectionID", out var value2))
				{
					return;
				}
				dictionary2.TryGetValue("latencyMs", out var _);
				dictionary2.TryGetValue("timestampinfo", out var _);
				_deviceSession?.CreateMirrorController(((ulong)(long)value2).ToString());
				_deviceSession?.MirrorController?.BeginConnectionWorkers();
				nSDictionary = new NSDictionary
				{
					{
						"streams",
						new NSArray
						{
							new NSDictionary
							{
								{
									"dataPort",
									(int)_deviceSession.MirrorController.DataPort
								},
								{ "type", 110L }
							}
						}
					},
					{
						"timingPort",
						(int)_deviceSession.MirrorController.TimingPort
					}
				};
				break;
			}
			}
			if (nSDictionary != null)
			{
				byte[] array = BinaryPropertyListWriter.WriteToArray(nSDictionary);
				responseMessage.Headers.Add("Content-Type", "application/x-apple-binary-plist");
				await responseMessage.WriteAsync(array, 0, array.Length, cancellationToken);
			}
		}
		else if (dictionary.TryGetValue("eiv", out value11) && dictionary.TryGetValue("ekey", out value12) && dictionary.TryGetValue("timingPort", out value13) && dictionary.TryGetValue("name", out value14) && dictionary.TryGetValue("macAddress", out value15))
		{
			dictionary.TryGetValue("model", out var value16);
			dictionary.TryGetValue("isScreenMirroringSession", out var value17);
			RtspConnection rtspConnection = this;
			DeviceSession obj = new DeviceSession((byte[])value11.ToObject(), _ecdhShared, Convert.ToUInt16((int)value13.ToObject()), _loggerFactory?.CreateLogger<DeviceSession>())
			{
				DeviceMacAddress = (string)value15.ToObject(),
				DeviceDisplayName = (string)value14.ToObject(),
				DeviceModel = (value16?.ToObject() as string),
				DacpId = _DACPID,
				ActiveRemote = _ActiveRemote
			};
			object obj2 = value17?.ToObject();
			bool flag = default(bool);
			int num2;
			if (obj2 is bool)
			{
				flag = (bool)obj2;
				num2 = 1;
			}
			else
			{
				num2 = 0;
			}
			obj.IsMirrorSession = (byte)((uint)num2 & (flag ? 1u : 0u)) != 0;
			rtspConnection._deviceSession = obj;
			_deviceSession.DecrypteAesKey(_keyMsg, (byte[])value12.ToObject());
			this.SessionPaired?.Invoke(this, _deviceSession);
		}
	}

	private async Task OnGetParameterRequested(RtspRequestMessage requestMessage, RtspResponseMessage responseMessage, CancellationToken cancellationToken)
	{
		if (Encoding.ASCII.GetString(requestMessage.Body).Trim() == "volume")
		{
			double value = (_deviceSession?.Volume ?? 100.0) / 100.0 * 30.0 - 30.0;
			byte[] bytes = Encoding.ASCII.GetBytes($"volume: {value:0.000000}\r\n");
			responseMessage.Headers.Add("Content-Type", "text/parameters");
			await responseMessage.WriteAsync(bytes, 0, bytes.Length, cancellationToken);
		}
	}

	private static Task OnRecordRequested()
	{
		return Task.CompletedTask;
	}

	private static Task OnPostFeedbackRequested()
	{
		return Task.CompletedTask;
	}

	private Task OnFlushRequested(RtspRequestMessage requestMessage)
	{
		int nextSeq = -1;
		if (requestMessage.Headers.TryGetValue("RTP-Info", out RtspHeader value))
		{
			string text = ((string[])value)[0].Trim();
			if (!string.IsNullOrEmpty(text))
			{
				Match match = FindSeqRegex.Match(text);
				if (match.Success)
				{
					nextSeq = int.Parse(match.Groups[1].Value);
				}
			}
		}
		_deviceSession?.AudioController?.Flush(nextSeq);
		return Task.CompletedTask;
	}

	private Task OnTeardownRequested(RtspRequestMessage requestMessage)
	{
		if ((PropertyListParser.Parse(requestMessage.Body) as NSDictionary).ToDictionary().TryGetValue("streams", out var value))
		{
			object[] array = (object[])value.ToObject();
			for (int i = 0; i < array.Length; i++)
			{
				short num = Convert.ToInt16((int)((Dictionary<string, object>)array[i])["type"]);
				if (num == 96)
				{
					_deviceSession?.CloseAudioController();
				}
				if (num == 110)
				{
					_deviceSession?.CloseMirrorController();
				}
			}
		}
		else
		{
			_deviceSession?.CloseAudioController();
			_deviceSession?.CloseMirrorController();
			_disconnectRequested = true;
		}
		return Task.CompletedTask;
	}

	private Task OnSetParameterRequested(RtspRequestMessage requestMessage)
	{
		if (!requestMessage.Headers.TryGetValue("Content-Type", out RtspHeader value))
		{
			return Task.CompletedTask;
		}
		string text = value.Values[0];
		if (text.Equals("text/parameters", StringComparison.OrdinalIgnoreCase))
		{
			string[] array = (from b in Encoding.ASCII.GetString(requestMessage.Body).Split(":", StringSplitOptions.RemoveEmptyEntries)
				select b.Trim()).ToArray();
			string text2 = array[0];
			string text3 = array[1];
			string text4 = text2;
			if (text4.Equals("volume", StringComparison.OrdinalIgnoreCase))
			{
				_deviceSession?.RemoteSetVolume(double.Parse(text3));
			}
			else if (text4.Equals("progress", StringComparison.OrdinalIgnoreCase))
			{
				string[] array2 = text3.Split("/", StringSplitOptions.RemoveEmptyEntries);
				long num = long.Parse(array2[0]);
				long num2 = long.Parse(array2[1]);
				long num3 = long.Parse(array2[2]);
				_deviceSession?.RemoteSetProgress(new MediaProgressInfo(TimeSpan.FromSeconds((num3 - num) / 44100), TimeSpan.FromSeconds((num2 - num) / 44100)));
			}
		}
		else if (text.Equals("application/x-dmap-tagged", StringComparison.OrdinalIgnoreCase))
		{
			Dictionary<string, object> dictionary = new DMapTagged().Decode(requestMessage.Body);
			if (!dictionary.TryGetValue("minm", out var value2))
			{
				return Task.CompletedTask;
			}
			dictionary.TryGetValue("asar", out var value3);
			dictionary.TryGetValue("asal", out var value4);
			_deviceSession?.RemoteSetWorkInfo(new MediaWorkInfo((string)value2, (string)value3, (string)value4));
		}
		else if (text.Equals("image/jpeg", StringComparison.OrdinalIgnoreCase))
		{
			_deviceSession?.RemoteSetCover(requestMessage.Body);
		}
		return Task.CompletedTask;
	}

	[GeneratedRegex("seq\\=([^;]*)")]
	[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
	private static Regex GenFindSeqRegex()
	{
		return _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenFindSeqRegex_1.Instance;
	}
}
