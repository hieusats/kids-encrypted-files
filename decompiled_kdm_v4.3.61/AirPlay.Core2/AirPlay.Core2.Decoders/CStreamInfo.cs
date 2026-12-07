namespace AirPlay.Core2.Decoders;

public struct CStreamInfo
{
	public int sampleRate;

	public int frameSize;

	public int numChannels;

	private nint pChannelType;

	private nint pChannelIndices;

	public int aacSampleRate;

	public int profile;

	public AudioObjectType aot;

	public int channelConfig;

	public int bitRate;

	public int aacSamplesPerFrame;

	public int aacNumChannels;

	public AudioObjectType extAot;

	public int extSamplingRate;

	public uint outputDelay;

	public uint flags;

	public byte epConfig;

	public int numLostAccessUnits;

	public long numTotalBytes;

	public long numBadBytes;

	public long numTotalAccessUnits;

	public long numBadAccessUnits;

	public byte drcProgRefLev;

	public byte drcPresMode;
}
