using System;
using System.IO;
using System.Runtime.InteropServices;
using AirPlay.Core2.Models.Messages.Audio;

namespace AirPlay.Core2.Decoders;

public class AACDecoder : IDecoder, IDisposable
{
	private bool _disposed;

	private nint _handle;

	private nint _decoder;

	private unsafe delegate* unmanaged<int, uint, nint> _aacDecoder_Open;

	private unsafe delegate* unmanaged<nint, byte**, uint*, AACDecoderError> _aacDecoder_ConfigRaw;

	private unsafe delegate* unmanaged<nint, byte**, uint*, uint*, AACDecoderError> _aacDecoder_Fill;

	private unsafe delegate* unmanaged<nint, byte*, int, uint, AACDecoderError> _aacDecoder_DecodeFrame;

	private unsafe delegate* unmanaged<nint, nint> _aacDecoder_Close;

	private AudioObjectType _audioObjectType;

	public int _pcmPktSize;

	public AudioFormat Type
	{
		get
		{
			if (_audioObjectType != AudioObjectType.AOT_ER_AAC_ELD)
			{
				return AudioFormat.AAC;
			}
			return AudioFormat.AAC_ELD;
		}
	}

	public unsafe AACDecoder(TransportType transportFmt, AudioObjectType audioObjectType, uint nrOfLayers)
	{
		_handle = NativeLibrary.Load(Path.Combine(AppContext.BaseDirectory, "libfdk-aac.dll"));
		_aacDecoder_Open = (delegate* unmanaged<int, uint, nint>)NativeLibrary.GetExport(_handle, "aacDecoder_Open");
		_aacDecoder_ConfigRaw = (delegate* unmanaged<nint, byte**, uint*, AACDecoderError>)NativeLibrary.GetExport(_handle, "aacDecoder_ConfigRaw");
		NativeLibrary.GetExport(_handle, "aacDecoder_GetStreamInfo");
		_aacDecoder_Fill = (delegate* unmanaged<nint, byte**, uint*, uint*, AACDecoderError>)NativeLibrary.GetExport(_handle, "aacDecoder_Fill");
		_aacDecoder_DecodeFrame = (delegate* unmanaged<nint, byte*, int, uint, AACDecoderError>)NativeLibrary.GetExport(_handle, "aacDecoder_DecodeFrame");
		_aacDecoder_Close = (delegate* unmanaged<nint, nint>)NativeLibrary.GetExport(_handle, "aacDecoder_Close");
		_decoder = _aacDecoder_Open((int)transportFmt, nrOfLayers);
		_audioObjectType = audioObjectType;
	}

	public int Config(int sampleRate, int channels, int bitDepth, int frameLength)
	{
		_pcmPktSize = frameLength * channels * bitDepth / 8;
		FrequencyIndex frequenceIndex = Enum.Parse<FrequencyIndex>($"F_{sampleRate}", ignoreCase: true);
		byte[] array = AudioSpecificConfig((int)_audioObjectType, (int)frequenceIndex, channels, bitDepth);
		return (int)Config(array);
	}

	public int GetOutputStreamLength()
	{
		return _pcmPktSize;
	}

	public int DecodeFrame(byte[] input, ref byte[] output)
	{
		return (int)DecodeFrame(input, output);
	}

	public AACDecoderError DecodeFrame(Span<byte> input, Span<byte> output)
	{
		uint length = (uint)input.Length;
		uint length2 = (uint)input.Length;
		uint flags = 0u;
		AACDecoderError aACDecoderError = Fill(_decoder, input, length, length2);
		if (aACDecoderError != AACDecoderError.AAC_DEC_OK)
		{
			Console.WriteLine($"aacDecoder_Fill error: {aACDecoderError}");
			return aACDecoderError;
		}
		aACDecoderError = InternalDecodeFrame(output, 1920, flags);
		if (aACDecoderError != AACDecoderError.AAC_DEC_OK)
		{
			Console.WriteLine($"aacDecoder_DecodeFrame error: {aACDecoderError}");
			return aACDecoderError;
		}
		return aACDecoderError;
	}

	public unsafe void Dispose()
	{
		if (!_disposed)
		{
			_disposed = true;
			GC.SuppressFinalize(this);
			_aacDecoder_Close(_decoder);
			_decoder = IntPtr.Zero;
			NativeLibrary.Free(_handle);
			_handle = IntPtr.Zero;
		}
	}

	unsafe ~AACDecoder()
	{
		_disposed = true;
		_aacDecoder_Close(_decoder);
		_decoder = IntPtr.Zero;
		NativeLibrary.Free(_handle);
		_handle = IntPtr.Zero;
	}

	private unsafe AACDecoderError Fill(nint decoder, Span<byte> pBuffer, uint bufferSize, uint pBytesValid)
	{
		fixed (byte* ptr = pBuffer)
		{
			byte** intPtr = stackalloc byte*[1];
			*intPtr = ptr;
			byte** ptr2 = intPtr;
			return _aacDecoder_Fill(decoder, ptr2, &bufferSize, &pBytesValid);
		}
	}

	private unsafe AACDecoderError InternalDecodeFrame(Span<byte> output, int pcm_pkt_size, uint flags)
	{
		void* ptr = NativeMemory.AllocZeroed((nuint)output.Length);
		AACDecoderError aACDecoderError;
		try
		{
			aACDecoderError = _aacDecoder_DecodeFrame(_decoder, (byte*)ptr, pcm_pkt_size, flags);
			if (aACDecoderError == AACDecoderError.AAC_DEC_OK)
			{
				fixed (byte* destination = output)
				{
					NativeMemory.Copy(ptr, destination, (nuint)pcm_pkt_size);
				}
			}
		}
		finally
		{
			if (ptr != null)
			{
				NativeMemory.Free(ptr);
			}
		}
		return aACDecoderError;
	}

	private static byte[] AudioSpecificConfig(int audioObjectType, int frequenceIndex, int channels, int bitDepth)
	{
		string text;
		if (audioObjectType >= 31)
		{
			text = Convert.ToString(31, 2).PadLeft(5, '0');
			text += Convert.ToString(audioObjectType - 32, 2).PadLeft(6, '0');
		}
		else
		{
			text = Convert.ToString(audioObjectType, 2).PadLeft(5, '0');
		}
		text += Convert.ToString(frequenceIndex, 2).PadLeft(4, '0');
		text += Convert.ToString(channels, 2).PadLeft(4, '0');
		text += Convert.ToString(bitDepth, 2).PadLeft(5, '0');
		text += "00000000";
		int num = text.Length / 8;
		byte[] array = new byte[num];
		for (int i = 0; i < num; i++)
		{
			array[i] = Convert.ToByte(text.Substring(8 * i, 8), 2);
		}
		return array;
	}

	private unsafe AACDecoderError Config(Span<byte> config)
	{
		fixed (byte* ptr = config)
		{
			byte** intPtr = stackalloc byte*[1];
			*intPtr = ptr;
			byte** ptr2 = intPtr;
			uint length = (uint)config.Length;
			return _aacDecoder_ConfigRaw(_decoder, ptr2, &length);
		}
	}
}
