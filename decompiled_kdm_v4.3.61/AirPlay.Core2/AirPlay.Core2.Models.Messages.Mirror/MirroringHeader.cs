using System;
using System.Runtime.InteropServices;

namespace AirPlay.Core2.Models.Messages.Mirror;

public readonly struct MirroringHeader
{
	private ref struct SpanReader
	{
		private readonly ReadOnlySpan<byte> data;

		public int Position { get; set; }

		public SpanReader(ReadOnlySpan<byte> data)
		{
			Position = 0;
			this.data = data;
		}

		public T ReadNext<T>(int size) where T : unmanaged
		{
			T result = MemoryMarshal.Read<T>(data.Slice(Position, size));
			Position += size;
			return result;
		}
	}

	public int PayloadSize { get; }

	public short PayloadType { get; }

	public short PayloadOption { get; }

	public long PayloadNtp { get; }

	public long PayloadPts { get; }

	public int WidthSource { get; }

	public int HeightSource { get; }

	public int Width { get; }

	public int Height { get; }

	public MirroringHeader(ReadOnlySpan<byte> header)
	{
		PayloadNtp = 0L;
		PayloadPts = 0L;
		WidthSource = 0;
		HeightSource = 0;
		Width = 0;
		Height = 0;
		SpanReader spanReader = new SpanReader(header);
		PayloadSize = (int)spanReader.ReadNext<uint>(4);
		PayloadType = (short)(spanReader.ReadNext<ushort>(2) & 0xFF);
		PayloadOption = (short)spanReader.ReadNext<ushort>(2);
		if (PayloadType == 0)
		{
			PayloadNtp = (long)spanReader.ReadNext<ulong>(8);
			PayloadPts = NtpToPts(PayloadNtp);
		}
		else if (PayloadType == 1)
		{
			spanReader.Position = 40;
			WidthSource = (int)spanReader.ReadNext<float>(4);
			HeightSource = (int)spanReader.ReadNext<float>(4);
			spanReader.Position = 56;
			Width = (int)spanReader.ReadNext<float>(4);
			Height = (int)spanReader.ReadNext<float>(4);
		}
	}

	private static long NtpToPts(long ntp)
	{
		return ((ntp >> 32) & 0xFFFFFFFFu) * 1000000 + (ntp & 0xFFFFFFFFu) * 1000 * 1000 / int.MaxValue;
	}
}
