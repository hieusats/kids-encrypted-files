using System;
using System.IO;
using System.Security.Cryptography;

namespace AirPlay.Core2.Extensions;

internal static class ByteArrayExtensions
{
	public static byte[] CopyOfRange(byte[] src, int start, int end)
	{
		int num = end - start;
		byte[] array = new byte[num];
		Array.Copy(src, start, array, 0, num);
		return array;
	}

	public static byte[] CombineAndHash(byte[] first, byte[] last)
	{
		int num = 0;
		byte[] array = new byte[first.Length + last.Length];
		ReadOnlySpan<byte> readOnlySpan = new ReadOnlySpan<byte>(first);
		readOnlySpan.CopyTo(new Span<byte>(array).Slice(num, readOnlySpan.Length));
		num += readOnlySpan.Length;
		ReadOnlySpan<byte> readOnlySpan2 = new ReadOnlySpan<byte>(last);
		readOnlySpan2.CopyTo(new Span<byte>(array).Slice(num, readOnlySpan2.Length));
		num += readOnlySpan2.Length;
		return SHA512.HashData(array);
	}

	public static void Swap(byte[] arr, int idxA, int idxB)
	{
		using MemoryStream memoryStream = new MemoryStream(arr);
		using BinaryReader binaryReader = new BinaryReader(memoryStream);
		using BinaryWriter binaryWriter = new BinaryWriter(memoryStream);
		memoryStream.Position = idxA;
		int value = binaryReader.ReadInt32();
		memoryStream.Position = idxB;
		int value2 = binaryReader.ReadInt32();
		memoryStream.Position = idxB;
		binaryWriter.Write(value);
		memoryStream.Position = idxA;
		binaryWriter.Write(value2);
	}

	public static byte[] Reverse(this byte[] b)
	{
		Array.Reverse(b);
		return b;
	}
}
