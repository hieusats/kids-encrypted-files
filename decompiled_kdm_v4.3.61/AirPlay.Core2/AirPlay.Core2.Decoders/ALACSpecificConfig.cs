namespace AirPlay.Core2.Decoders;

public struct ALACSpecificConfig
{
	public uint frameLength;

	public byte compatibleVersion;

	public byte bitDepth;

	public byte pb;

	public byte mb;

	public byte kb;

	public byte numChannels;

	public ushort maxRun;

	public uint maxFrameBytes;

	public uint avgBitRate;

	public uint sampleRate;
}
