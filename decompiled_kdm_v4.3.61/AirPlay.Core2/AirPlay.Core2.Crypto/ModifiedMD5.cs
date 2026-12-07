using System;
using System.IO;
using AirPlay.Core2.Extensions;

namespace AirPlay.Core2.Crypto;

public static class ModifiedMD5
{
	private static readonly int[] _shift = new int[64]
	{
		7, 12, 17, 22, 7, 12, 17, 22, 7, 12,
		17, 22, 7, 12, 17, 22, 5, 9, 14, 20,
		5, 9, 14, 20, 5, 9, 14, 20, 5, 9,
		14, 20, 4, 11, 16, 23, 4, 11, 16, 23,
		4, 11, 16, 23, 4, 11, 16, 23, 6, 10,
		15, 21, 6, 10, 15, 21, 6, 10, 15, 21,
		6, 10, 15, 21
	};

	public static void ModifiedMd5(byte[] originalblockIn, byte[] keyIn, byte[] keyOut)
	{
		byte[] array = new byte[64];
		Array.Copy(originalblockIn, 0, array, 0, 64);
		using MemoryStream memoryStream = new MemoryStream(keyIn);
		using BinaryReader binaryReader = new BinaryReader(memoryStream);
		long num = binaryReader.ReadInt32() & 0xFFFFFFFFu;
		long num2 = binaryReader.ReadInt32() & 0xFFFFFFFFu;
		long num3 = binaryReader.ReadInt32() & 0xFFFFFFFFu;
		long num4 = binaryReader.ReadInt32() & 0xFFFFFFFFu;
		for (int i = 0; i < 64; i++)
		{
			int num5 = 0;
			if (i < 16)
			{
				num5 = i;
			}
			else if (i < 32)
			{
				num5 = (5 * i + 1) % 16;
			}
			else if (i < 48)
			{
				num5 = (3 * i + 5) % 16;
			}
			else if (i < 64)
			{
				num5 = 7 * i % 16;
			}
			int num6 = ((array[4 * num5] & 0xFF) << 24) | ((array[4 * num5 + 1] & 0xFF) << 16) | ((array[4 * num5 + 2] & 0xFF) << 8) | (array[4 * num5 + 3] & 0xFF);
			long num7 = num + num6 + (long)(4294967296.0 * Math.Abs(Math.Sin(i + 1)));
			if (i < 16)
			{
				num7 = Rol(num7 + F(num2, num3, num4), _shift[i]);
			}
			else if (i < 32)
			{
				num7 = Rol(num7 + G(num2, num3, num4), _shift[i]);
			}
			else if (i < 48)
			{
				num7 = Rol(num7 + H(num2, num3, num4), _shift[i]);
			}
			else if (i < 64)
			{
				num7 = Rol(num7 + I(num2, num3, num4), _shift[i]);
			}
			num7 += num2;
			long num8 = num4;
			num4 = num3;
			num3 = num2;
			num2 = num7;
			num = num8;
			if (i == 31)
			{
				ByteArrayExtensions.Swap(array, 4 * (int)(num & 0xF), 4 * (int)(num2 & 0xF));
				ByteArrayExtensions.Swap(array, 4 * (int)(num3 & 0xF), 4 * (int)(num4 & 0xF));
				ByteArrayExtensions.Swap(array, 4 * (int)((num & 0xF0) >> 4), 4 * (int)((num2 & 0xF0) >> 4));
				ByteArrayExtensions.Swap(array, 4 * (int)((num & 0xF00) >> 8), 4 * (int)((num2 & 0xF00) >> 8));
				ByteArrayExtensions.Swap(array, 4 * (int)((num & 0xF000) >> 12), 4 * (int)((num2 & 0xF000) >> 12));
			}
		}
		using MemoryStream output = new MemoryStream(keyOut);
		using BinaryWriter binaryWriter = new BinaryWriter(output);
		memoryStream.Position = 0L;
		binaryWriter.Write((int)(binaryReader.ReadInt32() + num));
		memoryStream.Position = 4L;
		binaryWriter.Write((int)(binaryReader.ReadInt32() + num2));
		memoryStream.Position = 8L;
		binaryWriter.Write((int)(binaryReader.ReadInt32() + num3));
		memoryStream.Position = 12L;
		binaryWriter.Write((int)(binaryReader.ReadInt32() + num4));
	}

	private static long F(long B, long C, long D)
	{
		return (B & C) | (~B & D);
	}

	private static long G(long B, long C, long D)
	{
		return (B & D) | (C & ~D);
	}

	private static long H(long B, long C, long D)
	{
		return B ^ C ^ D;
	}

	private static long I(long B, long C, long D)
	{
		return C ^ (B | ~D);
	}

	private static long Rol(long input, int count)
	{
		return ((input << count) & 0xFFFFFFFFu) | ((input & 0xFFFFFFFFu) >> 32 - count);
	}
}
