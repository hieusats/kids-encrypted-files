using AirPlay.Core2.Models.Messages.Rtsp;

namespace AirPlay.Core2.Extensions;

public static class RtspRequestMessageExtensions
{
	public static RtspResponseMessage CreateResponse(this RtspRequestMessage rtspRequestMessage)
	{
		RtspResponseMessage rtspResponseMessage = new RtspResponseMessage();
		rtspResponseMessage.Headers.Add(new RtspHeader("Server", new _003C_003Ez__ReadOnlySingleElementList<string>("AirTunes/220.68")));
		if (rtspRequestMessage.Headers.TryGetValue("CSeq", out RtspHeader value))
		{
			rtspResponseMessage.Headers.Add(value);
		}
		return rtspResponseMessage;
	}
}
