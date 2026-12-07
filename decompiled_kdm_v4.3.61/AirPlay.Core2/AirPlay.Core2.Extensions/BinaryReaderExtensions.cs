using System;
using System.IO;
using System.Runtime.CompilerServices;

namespace AirPlay.Core2.Extensions;

internal static class BinaryReaderExtensions
{
	public sealed class _003C_003EE__0
	{
		public ushort ReadUInt16BE()
		{
			throw null;
		}

		public short ReadInt16BE()
		{
			throw null;
		}

		public uint ReadUInt32BE()
		{
			throw null;
		}

		public int ReadInt32BE()
		{
			throw null;
		}

		public ulong ReadUInt64BE()
		{
			throw null;
		}

		public long ReadInt64BE()
		{
			throw null;
		}

		public byte[] ReadBytesRequired(int byteCount)
		{
			throw null;
		}
	}

	[SpecialName]
	public static ushort ReadUInt16BE(this BinaryReader reader)
	{
		return BitConverter.ToUInt16(reader.ReadBytesRequired(2).Reverse(), 0);
	}

	[SpecialName]
	public static short ReadInt16BE(this BinaryReader reader)
	{
		return BitConverter.ToInt16(reader.ReadBytesRequired(2).Reverse(), 0);
	}

	[SpecialName]
	public static uint ReadUInt32BE(this BinaryReader reader)
	{
		return BitConverter.ToUInt32(reader.ReadBytesRequired(4).Reverse(), 0);
	}

	[SpecialName]
	public static int ReadInt32BE(this BinaryReader reader)
	{
		return BitConverter.ToInt32(reader.ReadBytesRequired(4).Reverse(), 0);
	}

	[SpecialName]
	public static ulong ReadUInt64BE(this BinaryReader reader)
	{
		return BitConverter.ToUInt64(reader.ReadBytesRequired(8).Reverse(), 0);
	}

	[SpecialName]
	public static long ReadInt64BE(this BinaryReader reader)
	{
		return BitConverter.ToInt64(reader.ReadBytesRequired(8).Reverse(), 0);
	}

	[SpecialName]
	public static byte[] ReadBytesRequired(this BinaryReader reader, int byteCount)
	{
		byte[] array = reader.ReadBytes(byteCount);
		if (array.Length != byteCount)
		{
			throw new EndOfStreamException($"{byteCount} bytes required from stream, but only {array.Length} returned.");
		}
		return array;
	}
}
