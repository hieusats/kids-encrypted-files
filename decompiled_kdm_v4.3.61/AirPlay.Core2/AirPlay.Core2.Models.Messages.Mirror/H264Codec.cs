using System;

namespace AirPlay.Core2.Models.Messages.Mirror;

public readonly struct H264Codec
{
	public byte Compatibility { get; }

	public short LengthOfPps { get; }

	public short LengthOfSps { get; }

	public byte Level { get; }

	public short NumberOfPps { get; }

	public byte[] PictureParameterSet { get; }

	public byte ProfileHigh { get; }

	public byte Reserved3AndSps { get; }

	public byte Reserved6AndNal { get; }

	public byte[] SequenceParameterSet { get; }

	public byte Version { get; }

	public H264Codec(byte[] payload)
	{
		Version = payload[0];
		ProfileHigh = payload[1];
		Compatibility = payload[2];
		Level = payload[3];
		Reserved6AndNal = payload[4];
		Reserved3AndSps = payload[5];
		LengthOfSps = (short)(((payload[6] & 0xFF) << 8) + (payload[7] & 0xFF));
		byte[] destinationArray = new byte[LengthOfSps];
		Array.Copy(payload, 8, destinationArray, 0, LengthOfSps);
		SequenceParameterSet = destinationArray;
		NumberOfPps = payload[LengthOfSps + 8];
		LengthOfPps = (short)(((payload[LengthOfSps + 9] & 0x7F8) + payload[LengthOfSps + 10]) & 0xFF);
		byte[] destinationArray2 = new byte[LengthOfPps];
		Array.Copy(payload, LengthOfSps + 11, destinationArray2, 0, LengthOfPps);
		PictureParameterSet = destinationArray2;
	}
}
