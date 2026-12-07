using System;
using System.Runtime.CompilerServices;
using AirPlay.Core2.Decoders;
using AirPlay.Core2.Models.Messages.Audio;
using Org.BouncyCastle.Crypto;

namespace AirPlay.Core2.Extensions;

internal static class RaopBufferExtensions
{
	public sealed class _003C_003EE__0
	{
		public void Flush(int nextSeq)
		{
			throw null;
		}

		public int Queue(IBufferedCipher decryptor, IDecoder decoder, byte[] data, ushort dataLength)
		{
			throw null;
		}

		public RaopBufferEntry? Dequeue(ref uint pts, bool noResend)
		{
			throw null;
		}
	}

	[SpecialName]
	public static void Flush(this RaopBuffer raopBuffer, int nextSeq)
	{
		lock (raopBuffer)
		{
			for (int i = 0; i < 1024; i++)
			{
				raopBuffer.Entries[i].Available = false;
				raopBuffer.Entries[i].AudioBufferLen = 0;
			}
			raopBuffer.IsEmpty = true;
			if (nextSeq > 0 && nextSeq < 65535)
			{
				raopBuffer.FirstSeqNum = (ushort)nextSeq;
				raopBuffer.LastSeqNum = (ushort)(nextSeq - 1);
			}
		}
	}

	[SpecialName]
	public static int Queue(this RaopBuffer raopBuffer, IBufferedCipher decryptor, IDecoder decoder, byte[] data, ushort dataLength)
	{
		lock (raopBuffer)
		{
			if (dataLength < 12 || dataLength > 50000)
			{
				return -1;
			}
			ushort num = (ushort)((data[2] << 8) | data[3]);
			if (dataLength == 16 && data[12] == 0 && data[13] == 104 && data[14] == 52 && data[15] == 0)
			{
				return 0;
			}
			if (!raopBuffer.IsEmpty && num < raopBuffer.FirstSeqNum && num != 0)
			{
				return 0;
			}
			if (raopBuffer.FirstSeqNum + 1024 < num || num == 0)
			{
				raopBuffer.Flush(num);
			}
			RaopBufferEntry raopBufferEntry = raopBuffer.Entries[num % 1024];
			if (raopBufferEntry.Available && raopBufferEntry.SeqNum == num)
			{
				return 0;
			}
			raopBufferEntry.Flags = data[0];
			raopBufferEntry.Type = data[1];
			raopBufferEntry.SeqNum = num;
			raopBufferEntry.TimeStamp = (uint)((data[4] << 24) | (data[5] << 16) | (data[6] << 8) | data[7]);
			raopBufferEntry.SSrc = (uint)((data[8] << 24) | (data[9] << 16) | (data[10] << 8) | data[11]);
			raopBufferEntry.Available = true;
			int num2 = dataLength - 12;
			int num3 = num2 / 16 * 16;
			byte[] array = new byte[num2];
			if (num3 > 0)
			{
				decryptor.ProcessBytes(data, 12, num3, data, 12);
				Array.Copy(data, 12, array, 0, num3);
			}
			Array.Copy(data, 12 + num3, array, num3, num2 - num3);
			int outputStreamLength = decoder.GetOutputStreamLength();
			byte[] output = new byte[outputStreamLength];
			if (decoder.DecodeFrame(array, ref output) != 0)
			{
				output = new byte[outputStreamLength];
			}
			Array.Copy(output, 0, raopBufferEntry.AudioBuffer, 0, output.Length);
			raopBufferEntry.AudioBufferLen = output.Length;
			if (raopBuffer.IsEmpty)
			{
				raopBuffer.FirstSeqNum = num;
				raopBuffer.LastSeqNum = num;
				raopBuffer.IsEmpty = false;
			}
			if (raopBuffer.LastSeqNum < num)
			{
				raopBuffer.LastSeqNum = num;
			}
			raopBuffer.Entries[num % 1024] = raopBufferEntry;
			return 1;
		}
	}

	[SpecialName]
	public static RaopBufferEntry? Dequeue(this RaopBuffer raopBuffer, ref uint pts, bool noResend)
	{
		lock (raopBuffer)
		{
			short num = (short)(raopBuffer.LastSeqNum - raopBuffer.FirstSeqNum + 1);
			if (raopBuffer.IsEmpty || num <= 0)
			{
				return null;
			}
			RaopBufferEntry raopBufferEntry = raopBuffer.Entries[raopBuffer.FirstSeqNum % 1024];
			try
			{
				if (noResend)
				{
					return raopBufferEntry;
				}
				if (!raopBufferEntry.Available)
				{
					return null;
				}
				return raopBufferEntry;
			}
			finally
			{
				raopBufferEntry.Available = false;
				pts = raopBufferEntry.TimeStamp;
				raopBufferEntry.AudioBufferLen = 0;
				raopBuffer.Entries[raopBuffer.FirstSeqNum % 1024] = raopBufferEntry;
				raopBuffer.FirstSeqNum++;
			}
		}
	}
}
