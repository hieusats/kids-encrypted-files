using System.IO;

namespace AirPlay.Core2.Crypto;

public static class SapHash
{
	public static void Hash(byte[] blockIn, byte[] keyOut)
	{
		byte[] array = new byte[20]
		{
			150, 95, 198, 83, 248, 70, 204, 24, 223, 190,
			178, 248, 56, 215, 236, 34, 3, 209, 32, 143
		};
		byte[] array2 = new byte[210];
		byte[] array3 = new byte[35]
		{
			67, 84, 98, 122, 24, 195, 214, 179, 154, 86,
			246, 28, 20, 63, 12, 29, 59, 54, 131, 177,
			57, 81, 74, 170, 9, 62, 254, 68, 175, 222,
			195, 32, 157, 66, 58
		};
		byte[] array4 = new byte[132];
		byte[] buffer = new byte[21]
		{
			237, 37, 209, 187, 188, 39, 159, 2, 162, 169,
			17, 0, 12, 179, 82, 192, 189, 227, 27, 73,
			199
		};
		int[] array5 = new int[11]
		{
			18, 22, 23, 0, 5, 19, 32, 31, 10, 21,
			30
		};
		using MemoryStream memoryStream = new MemoryStream(blockIn);
		using BinaryReader binaryReader = new BinaryReader(memoryStream);
		for (int i = 0; i < 210; i++)
		{
			memoryStream.Position = (i % 64 >> 2) * 4;
			byte b = (byte)((binaryReader.ReadInt32() >> (3 - i % 4 << 3)) & 0xFF);
			array2[i] = b;
		}
		for (int j = 0; j < 840; j++)
		{
			byte input = array2[(int)(((j - 155) & 0xFFFFFFFFu) % 210)];
			byte input2 = array2[(int)(((j - 57) & 0xFFFFFFFFu) % 210)];
			byte input3 = array2[(int)(((j - 13) & 0xFFFFFFFFu) % 210)];
			byte b2 = array2[(int)((j & 0xFFFFFFFFu) % 210)];
			array2[j % 210] = (byte)((Rol8(input2, 5) + (Rol8(input3, 3) ^ b2) - Rol8(input, 7)) & 0xFF);
		}
		HandGarble.Garble(array, array2, array3, array4, buffer);
		for (int k = 0; k < 16; k++)
		{
			keyOut[k] = 225;
		}
		for (int l = 0; l < 11; l++)
		{
			keyOut[l] = (byte)((l == 3) ? 61 : ((byte)((keyOut[l] + array4[array5[l] * 4]) & 0xFF)));
		}
		for (int m = 0; m < 20; m++)
		{
			keyOut[m % 16] ^= array[m];
		}
		for (int n = 0; n < 35; n++)
		{
			keyOut[n % 16] ^= array3[n];
		}
		for (int num = 0; num < 210; num++)
		{
			keyOut[num % 16] ^= array2[num];
		}
		for (int num2 = 0; num2 < 16; num2++)
		{
			for (int num3 = 0; num3 < 16; num3++)
			{
				byte input = keyOut[(int)(((num3 - 7) & 0xFFFFFFFFu) % 16)];
				byte input2 = keyOut[num3 % 16];
				byte input3 = keyOut[(int)(((num3 - 37) & 0xFFFFFFFFu) % 16)];
				byte b2 = keyOut[(int)(((num3 - 177) & 0xFFFFFFFFu) % 16)];
				keyOut[num3] = (byte)(Rol8(input, 1) ^ input2 ^ Rol8(input3, 6) ^ Rol8(b2, 5));
			}
		}
	}

	private static byte Rol8(byte input, int count)
	{
		return (byte)(((input << count) & 0xFF) | ((input & 0xFF) >> 8 - count));
	}
}
