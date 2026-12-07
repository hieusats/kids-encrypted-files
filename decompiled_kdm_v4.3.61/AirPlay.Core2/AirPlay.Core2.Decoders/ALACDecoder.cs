using System;
using AirPlay.Core2.Models.Messages.Audio;
using LibALAC;

namespace AirPlay.Core2.Decoders;

public class ALACDecoder : IDecoder
{
	private int _pcm_pkt_size;

	private Decoder? _alacDecoder;

	public AudioFormat Type => AudioFormat.ALAC;

	public int Config(int sampleRate, int channels, int bitDepth, int frameLength)
	{
		_pcm_pkt_size = frameLength * channels * bitDepth / 8;
		_alacDecoder = new Decoder(sampleRate, channels, bitDepth, frameLength);
		if (_alacDecoder == null)
		{
			return -1;
		}
		return 0;
	}

	public int GetOutputStreamLength()
	{
		return _pcm_pkt_size;
	}

	public int DecodeFrame(byte[] input, ref byte[] output)
	{
		if (_alacDecoder == null)
		{
			throw new InvalidOperationException("Decoder is not initialized. Call Config() first.");
		}
		output = _alacDecoder.Decode(input, input.Length);
		return 0;
	}
}
