namespace AirPlay.Core2.Decoders;

public enum TransportType
{
	TT_UNKNOWN = -1,
	TT_MP4_RAW = 0,
	TT_MP4_ADIF = 1,
	TT_MP4_ADTS = 2,
	TT_MP4_LATM_MCP1 = 6,
	TT_MP4_LATM_MCP0 = 7,
	TT_MP4_LOAS = 10,
	TT_DRM = 12
}
