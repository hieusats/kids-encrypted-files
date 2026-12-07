using System.Globalization;
using System.Runtime.CompilerServices;

namespace AirPlay.Core2.Extensions;

internal static class StringExtensions
{
	public sealed class _003C_003EE__0
	{
		public byte[] HexToBytes()
		{
			throw null;
		}
	}

	[SpecialName]
	public static byte[] HexToBytes(this string value)
	{
		byte[] array = new byte[value.Length / 2];
		for (int i = 0; i < array.Length; i++)
		{
			string s = value.Substring(i * 2, 2);
			array[i] = byte.Parse(s, NumberStyles.HexNumber, CultureInfo.InvariantCulture);
		}
		return array;
	}
}
