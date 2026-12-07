using System;
using System.Linq;

namespace AirPlay.Core2.Models.Messages.Audio;

public class RaopBuffer
{
	public const int RAOP_BUFFER_LENGTH = 1024;

	public bool IsEmpty { get; set; }

	public ushort FirstSeqNum { get; set; }

	public ushort LastSeqNum { get; set; }

	public RaopBufferEntry[] Entries { get; } = new RaopBufferEntry[1024];

	public int BufferSize { get; set; }

	public byte[] Buffer { get; set; } = Array.Empty<byte>();

	public static RaopBuffer Create()
	{
		int num = 1920;
		int num2 = num * 1024;
		RaopBuffer raopBuffer = new RaopBuffer
		{
			BufferSize = num2,
			Buffer = new byte[num2]
		};
		for (int i = 0; i < 1024; i++)
		{
			raopBuffer.Entries[i].AudioBufferSize = num;
			raopBuffer.Entries[i].AudioBufferLen = 0;
			raopBuffer.Entries[i].AudioBuffer = raopBuffer.Buffer.Skip(i).Take(num).ToArray();
		}
		raopBuffer.IsEmpty = true;
		return raopBuffer;
	}
}
