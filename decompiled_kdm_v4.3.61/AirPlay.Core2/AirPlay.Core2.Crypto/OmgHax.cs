using System;
using System.IO;
using AirPlay.Core2.Extensions;

namespace AirPlay.Core2.Crypto;

public class OmgHax
{
	public static void DecryptAesKey(byte[] message3, byte[] cipherText, byte[] keyOut)
	{
		byte[] array = ByteArrayExtensions.CopyOfRange(cipherText, 16, cipherText.Length);
		byte[] array2 = ByteArrayExtensions.CopyOfRange(cipherText, 56, cipherText.Length);
		byte[] array3 = new byte[16];
		byte[] array4 = new byte[16];
		int[][] key_schedule = new int[11][];
		GenerateSessionKey(OmgHaxHex.DefaultSap, message3, array4);
		GenerateKeySchedule(array4, key_schedule);
		ZXor(array2, array3, 1);
		Cycle(array3, key_schedule);
		for (int i = 0; i < 16; i++)
		{
			keyOut[i] = (byte)(array3[i] ^ array[i]);
		}
		XXor(keyOut, keyOut, 1);
		ZXor(keyOut, keyOut, 1);
	}

	private static void DecryptMessage(byte[] messageIn, byte[] decryptedMessage)
	{
		byte[] array = new byte[16];
		int num = messageIn[12];
		for (int i = 0; i < 8; i++)
		{
			for (int j = 0; j < 16; j++)
			{
				switch (num)
				{
				case 3:
					array[j] = messageIn[128 - 16 * i + j];
					break;
				case 0:
				case 1:
				case 2:
					array[j] = messageIn[16 * (i + 1) + j];
					break;
				}
			}
			byte b;
			for (int k = 0; k < 9; k++)
			{
				int num2 = 128 - 16 * k;
				array[0] = (byte)(MessageTableIndex(num2)[array[0] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2]);
				array[4] = (byte)(MessageTableIndex(num2 + 4)[array[4] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 4]);
				array[8] = (byte)(MessageTableIndex(num2 + 8)[array[8] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 8]);
				array[12] = (byte)(MessageTableIndex(num2 + 12)[array[12] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 12]);
				b = array[13];
				array[13] = (byte)(MessageTableIndex(num2 + 13)[array[9] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 13]);
				array[9] = (byte)(MessageTableIndex(num2 + 9)[array[5] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 9]);
				array[5] = (byte)(MessageTableIndex(num2 + 5)[array[1] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 5]);
				array[1] = (byte)(MessageTableIndex(num2 + 1)[b & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 1]);
				b = array[2];
				array[2] = (byte)(MessageTableIndex(num2 + 2)[array[10] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 2]);
				array[10] = (byte)(MessageTableIndex(num2 + 10)[b & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 10]);
				b = array[6];
				array[6] = (byte)(MessageTableIndex(num2 + 6)[array[14] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 6]);
				array[14] = (byte)(MessageTableIndex(num2 + 14)[b & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 14]);
				b = array[3];
				array[3] = (byte)(MessageTableIndex(num2 + 3)[array[7] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 3]);
				array[7] = (byte)(MessageTableIndex(num2 + 7)[array[11] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 7]);
				array[11] = (byte)(MessageTableIndex(num2 + 11)[array[15] & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 11]);
				array[15] = (byte)(MessageTableIndex(num2 + 15)[b & 0xFF] ^ OmgHaxHex.MessageKey[num][num2 + 15]);
				using MemoryStream output = new MemoryStream(array);
				using BinaryWriter binaryWriter = new BinaryWriter(output);
				binaryWriter.Write(OmgHaxHex.TableS9[array[0] & 0xFF] ^ OmgHaxHex.TableS9[256 + (array[1] & 0xFF)] ^ OmgHaxHex.TableS9[512 + (array[2] & 0xFF)] ^ OmgHaxHex.TableS9[768 + (array[3] & 0xFF)]);
				binaryWriter.Write(OmgHaxHex.TableS9[array[4] & 0xFF] ^ OmgHaxHex.TableS9[256 + (array[5] & 0xFF)] ^ OmgHaxHex.TableS9[512 + (array[6] & 0xFF)] ^ OmgHaxHex.TableS9[768 + (array[7] & 0xFF)]);
				binaryWriter.Write(OmgHaxHex.TableS9[array[8] & 0xFF] ^ OmgHaxHex.TableS9[256 + (array[9] & 0xFF)] ^ OmgHaxHex.TableS9[512 + (array[10] & 0xFF)] ^ OmgHaxHex.TableS9[768 + (array[11] & 0xFF)]);
				binaryWriter.Write(OmgHaxHex.TableS9[array[12] & 0xFF] ^ OmgHaxHex.TableS9[256 + (array[13] & 0xFF)] ^ OmgHaxHex.TableS9[512 + (array[14] & 0xFF)] ^ OmgHaxHex.TableS9[768 + (array[15] & 0xFF)]);
			}
			array[0] = OmgHaxHex.TableS10[array[0] & 0xFF];
			array[4] = OmgHaxHex.TableS10[1024 + (array[4] & 0xFF)];
			array[8] = OmgHaxHex.TableS10[2048 + (array[8] & 0xFF)];
			array[12] = OmgHaxHex.TableS10[3072 + (array[12] & 0xFF)];
			b = array[13];
			array[13] = OmgHaxHex.TableS10[3328 + (array[9] & 0xFF)];
			array[9] = OmgHaxHex.TableS10[2304 + (array[5] & 0xFF)];
			array[5] = OmgHaxHex.TableS10[1280 + (array[1] & 0xFF)];
			array[1] = OmgHaxHex.TableS10[256 + (b & 0xFF)];
			b = array[2];
			array[2] = OmgHaxHex.TableS10[512 + (array[10] & 0xFF)];
			array[10] = OmgHaxHex.TableS10[2560 + (b & 0xFF)];
			b = array[6];
			array[6] = OmgHaxHex.TableS10[1536 + (array[14] & 0xFF)];
			array[14] = OmgHaxHex.TableS10[3584 + (b & 0xFF)];
			b = array[3];
			array[3] = OmgHaxHex.TableS10[768 + (array[7] & 0xFF)];
			array[7] = OmgHaxHex.TableS10[1792 + (array[11] & 0xFF)];
			array[11] = OmgHaxHex.TableS10[2816 + (array[15] & 0xFF)];
			array[15] = OmgHaxHex.TableS10[3840 + (b & 0xFF)];
			byte[] array2 = new byte[16];
			if (num == 2 || num == 1 || num == 0)
			{
				if (i > 0)
				{
					XorBlocks(array, ByteArrayExtensions.CopyOfRange(messageIn, 16 * i, 16 * i + 16), array2);
					Array.Copy(array2, 0, decryptedMessage, 16 * i, 16);
				}
				else
				{
					XorBlocks(array, OmgHaxHex.MessageIv[num], array2);
					Array.Copy(array2, 0, decryptedMessage, 16 * i, 16);
				}
			}
			else if (i < 7)
			{
				XorBlocks(array, ByteArrayExtensions.CopyOfRange(messageIn, 112 - 16 * i, 112 - 16 * i + 16), array2);
				Array.Copy(array2, 0, decryptedMessage, 112 - 16 * i, 16);
			}
			else
			{
				XorBlocks(array, OmgHaxHex.MessageIv[num], array2);
				Array.Copy(array2, 0, decryptedMessage, 112 - 16 * i, 16);
			}
		}
	}

	private static void GenerateKeySchedule(byte[] key_material, int[][] key_schedule)
	{
		int[] array = new int[4];
		uint num = 3735928559u;
		for (int i = 0; i < 11; i++)
		{
			key_schedule[i] = new int[4]
			{
				(byte)num,
				(byte)num,
				(byte)num,
				(byte)num
			};
		}
		byte[] array2 = new byte[16];
		int num2 = 0;
		TXor(key_material, array2);
		using MemoryStream memoryStream = new MemoryStream(array2);
		using BinaryReader binaryReader = new BinaryReader(memoryStream);
		using BinaryWriter binaryWriter = new BinaryWriter(memoryStream);
		for (int j = 0; j < 4; j++)
		{
			array[j] = binaryReader.ReadInt32();
		}
		for (int k = 0; k < 11; k++)
		{
			key_schedule[k][0] = array[0];
			byte[] array3 = TableIndex(num2);
			byte[] array4 = TableIndex(num2 + 1);
			byte[] array5 = TableIndex(num2 + 2);
			byte[] array6 = TableIndex(num2 + 3);
			num2 += 4;
			array2[0] ^= (byte)(array3[array2[13] & 0xFF] ^ OmgHaxHex.IndexMAngle[k]);
			array2[1] ^= array4[array2[14] & 0xFF];
			array2[2] ^= array5[array2[15] & 0xFF];
			array2[3] ^= array6[array2[12] & 0xFF];
			memoryStream.Position = 0L;
			array[0] = binaryReader.ReadInt32();
			key_schedule[k][1] = array[1];
			array[1] ^= array[0];
			memoryStream.Position = 4L;
			binaryWriter.Write(array[1]);
			key_schedule[k][2] = array[2];
			array[2] ^= array[1];
			memoryStream.Position = 8L;
			binaryWriter.Write(array[2]);
			key_schedule[k][3] = array[3];
			array[3] ^= array[2];
			memoryStream.Position = 12L;
			binaryWriter.Write(array[3]);
		}
		for (int l = 0; l < 11; l++)
		{
			using MemoryStream output = new MemoryStream(new byte[16]);
			using BinaryWriter binaryWriter2 = new BinaryWriter(output);
			for (int m = 0; m < 4; m++)
			{
				binaryWriter2.Write(key_schedule[l][m]);
			}
		}
	}

	private static void GenerateSessionKey(byte[] oldSap, byte[] messageIn, byte[] sessionKey)
	{
		byte[] array = new byte[128];
		byte[] array2 = new byte[320];
		byte[] array3 = new byte[16];
		DecryptMessage(messageIn, array);
		Array.Copy(OmgHaxHex.StaticSource1, 0, array2, 0, 17);
		Array.Copy(array, 0, array2, 17, 128);
		Array.Copy(oldSap, 128, array2, 145, 128);
		Array.Copy(OmgHaxHex.StaticSource2, 0, array2, 273, 47);
		Array.Copy(OmgHaxHex.InitialSessionKey, 0, sessionKey, 0, 16);
		for (int i = 0; i < 5; i++)
		{
			byte[] array4 = ByteArrayExtensions.CopyOfRange(array2, i * 64, array2.Length);
			ModifiedMD5.ModifiedMd5(array4, sessionKey, array3);
			SapHash.Hash(array4, sessionKey);
			using MemoryStream memoryStream = new MemoryStream(array3);
			using MemoryStream memoryStream2 = new MemoryStream(sessionKey);
			using BinaryReader binaryReader = new BinaryReader(memoryStream);
			using BinaryReader binaryReader2 = new BinaryReader(memoryStream2);
			using BinaryWriter binaryWriter = new BinaryWriter(memoryStream2);
			for (int j = 0; j < 4; j++)
			{
				memoryStream2.Position = j * 4;
				int num = binaryReader2.ReadInt32();
				memoryStream.Position = j * 4;
				int num2 = binaryReader.ReadInt32();
				int num3 = j * 4;
				int value = (int)((num + num2) & 0xFFFFFFFFu);
				memoryStream2.Position = num3;
				binaryWriter.Write(value);
			}
		}
		for (int k = 0; k < 16; k += 4)
		{
			ref byte reference = ref sessionKey[k + 3];
			ref byte reference2 = ref sessionKey[k];
			byte b = sessionKey[k];
			byte b2 = sessionKey[k + 3];
			reference = b;
			reference2 = b2;
			reference = ref sessionKey[k + 2];
			ref byte reference3 = ref sessionKey[k + 1];
			b2 = sessionKey[k + 1];
			b = sessionKey[k + 2];
			reference = b2;
			reference3 = b;
		}
		for (int l = 0; l < 16; l++)
		{
			sessionKey[l] ^= 121;
		}
	}

	private static void Cycle(byte[] block, int[][] key_schedule)
	{
		using MemoryStream memoryStream = new MemoryStream(block);
		using BinaryReader binaryReader = new BinaryReader(memoryStream);
		using BinaryWriter binaryWriter = new BinaryWriter(memoryStream);
		memoryStream.Position = 0L;
		int value = binaryReader.ReadInt32() ^ key_schedule[10][0];
		memoryStream.Position = 0L;
		binaryWriter.Write(value);
		memoryStream.Position = 4L;
		int value2 = binaryReader.ReadInt32() ^ key_schedule[10][1];
		memoryStream.Position = 4L;
		binaryWriter.Write(value2);
		memoryStream.Position = 8L;
		int value3 = binaryReader.ReadInt32() ^ key_schedule[10][2];
		memoryStream.Position = 8L;
		binaryWriter.Write(value3);
		memoryStream.Position = 12L;
		int value4 = binaryReader.ReadInt32() ^ key_schedule[10][3];
		memoryStream.Position = 12L;
		binaryWriter.Write(value4);
		PermuteBlock1(block);
		for (int i = 0; i < 9; i++)
		{
			byte[] array = new byte[16];
			using (BinaryWriter binaryWriter2 = new BinaryWriter(new MemoryStream(array)))
			{
				for (int j = 0; j < 4; j++)
				{
					binaryWriter2.Write(key_schedule[9 - i][j]);
				}
			}
			int num = OmgHaxHex.TableS5[(block[3] & 0xFF) ^ (array[3] & 0xFF)];
			int num2 = OmgHaxHex.TableS6[(block[2] & 0xFF) ^ (array[2] & 0xFF)];
			int num3 = OmgHaxHex.TableS8[(block[0] & 0xFF) ^ (array[0] & 0xFF)];
			int num4 = OmgHaxHex.TableS7[(block[1] & 0xFF) ^ (array[1] & 0xFF)];
			int value5 = num ^ num2 ^ num3 ^ num4;
			memoryStream.Position = 0L;
			binaryWriter.Write(value5);
			num2 = OmgHaxHex.TableS5[(block[7] & 0xFF) ^ (array[7] & 0xFF)];
			int num5 = OmgHaxHex.TableS6[(block[6] & 0xFF) ^ (array[6] & 0xFF)];
			num4 = OmgHaxHex.TableS7[(block[5] & 0xFF) ^ (array[5] & 0xFF)];
			num3 = OmgHaxHex.TableS8[(block[4] & 0xFF) ^ (array[4] & 0xFF)];
			value5 = num5 ^ num2 ^ num3 ^ num4;
			memoryStream.Position = 4L;
			binaryWriter.Write(value5);
			memoryStream.Position = 8L;
			binaryWriter.Write(OmgHaxHex.TableS5[(block[11] & 0xFF) ^ (array[11] & 0xFF)] ^ OmgHaxHex.TableS6[(block[10] & 0xFF) ^ (array[10] & 0xFF)] ^ OmgHaxHex.TableS7[(block[9] & 0xFF) ^ (array[9] & 0xFF)] ^ OmgHaxHex.TableS8[(block[8] & 0xFF) ^ (array[8] & 0xFF)]);
			memoryStream.Position = 12L;
			binaryWriter.Write(OmgHaxHex.TableS5[(block[15] & 0xFF) ^ (array[15] & 0xFF)] ^ OmgHaxHex.TableS6[(block[14] & 0xFF) ^ (array[14] & 0xFF)] ^ OmgHaxHex.TableS7[(block[13] & 0xFF) ^ (array[13] & 0xFF)] ^ OmgHaxHex.TableS8[(block[12] & 0xFF) ^ (array[12] & 0xFF)]);
			PermuteBlock2(block, 8 - i);
		}
		memoryStream.Position = 0L;
		int value6 = binaryReader.ReadInt32() ^ key_schedule[0][0];
		memoryStream.Position = 0L;
		binaryWriter.Write(value6);
		memoryStream.Position = 4L;
		int value7 = binaryReader.ReadInt32() ^ key_schedule[0][1];
		memoryStream.Position = 4L;
		binaryWriter.Write(value7);
		memoryStream.Position = 8L;
		int value8 = binaryReader.ReadInt32() ^ key_schedule[0][2];
		memoryStream.Position = 8L;
		binaryWriter.Write(value8);
		memoryStream.Position = 12L;
		int value9 = binaryReader.ReadInt32() ^ key_schedule[0][3];
		memoryStream.Position = 12L;
		binaryWriter.Write(value9);
	}

	private static void XorBlocks(byte[] a, byte[] b, byte[] @out)
	{
		for (int i = 0; i < 16; i++)
		{
			@out[i] = (byte)(a[i] ^ b[i]);
		}
	}

	private static void ZXor(byte[] @in, byte[] @out, int blocks)
	{
		for (int i = 0; i < blocks; i++)
		{
			for (int j = 0; j < 16; j++)
			{
				@out[i * 16 + j] = (byte)(@in[i * 16 + j] ^ OmgHaxHex.ZKey[j]);
			}
		}
	}

	private static void XXor(byte[] @in, byte[] @out, int blocks)
	{
		for (int i = 0; i < blocks; i++)
		{
			for (int j = 0; j < 16; j++)
			{
				@out[i * 16 + j] = (byte)(@in[i * 16 + j] ^ OmgHaxHex.XKey[j]);
			}
		}
	}

	private static void TXor(byte[] @in, byte[] @out)
	{
		for (int i = 0; i < 16; i++)
		{
			@out[i] = (byte)(@in[i] ^ OmgHaxHex.TKey[i]);
		}
	}

	private static byte[] TableIndex(int i)
	{
		return ByteArrayExtensions.CopyOfRange(OmgHaxHex.TableS1, 31 * i % 40 << 8, OmgHaxHex.TableS1.Length);
	}

	private static byte[] MessageTableIndex(int i)
	{
		return ByteArrayExtensions.CopyOfRange(OmgHaxHex.TableS2, 97 * i % 144 << 8, OmgHaxHex.TableS2.Length);
	}

	private static void PermuteBlock1(byte[] block)
	{
		block[0] = OmgHaxHex.TableS3[block[0] & 0xFF];
		block[4] = OmgHaxHex.TableS3[1024 + (block[4] & 0xFF)];
		block[8] = OmgHaxHex.TableS3[2048 + (block[8] & 0xFF)];
		block[12] = OmgHaxHex.TableS3[3072 + (block[12] & 0xFF)];
		byte b = block[13];
		block[13] = OmgHaxHex.TableS3[256 + (block[9] & 0xFF)];
		block[9] = OmgHaxHex.TableS3[3328 + (block[5] & 0xFF)];
		block[5] = OmgHaxHex.TableS3[2304 + (block[1] & 0xFF)];
		block[1] = OmgHaxHex.TableS3[1280 + (b & 0xFF)];
		b = block[2];
		block[2] = OmgHaxHex.TableS3[2560 + (block[10] & 0xFF)];
		block[10] = OmgHaxHex.TableS3[512 + (b & 0xFF)];
		b = block[6];
		block[6] = OmgHaxHex.TableS3[3584 + (block[14] & 0xFF)];
		block[14] = OmgHaxHex.TableS3[1536 + (b & 0xFF)];
		b = block[3];
		block[3] = OmgHaxHex.TableS3[3840 + (block[7] & 0xFF)];
		block[7] = OmgHaxHex.TableS3[768 + (block[11] & 0xFF)];
		block[11] = OmgHaxHex.TableS3[1792 + (block[15] & 0xFF)];
		block[15] = OmgHaxHex.TableS3[2816 + (b & 0xFF)];
	}

	private static byte[] PermuteTable2(int i)
	{
		return ByteArrayExtensions.CopyOfRange(OmgHaxHex.TableS4, 71 * i % 144 << 8, OmgHaxHex.TableS4.Length);
	}

	private static void PermuteBlock2(byte[] block, int round)
	{
		block[0] = PermuteTable2(round * 16)[block[0] & 0xFF];
		block[4] = PermuteTable2(round * 16 + 4)[block[4] & 0xFF];
		block[8] = PermuteTable2(round * 16 + 8)[block[8] & 0xFF];
		block[12] = PermuteTable2(round * 16 + 12)[block[12] & 0xFF];
		byte b = block[13];
		block[13] = PermuteTable2(round * 16 + 13)[block[9] & 0xFF];
		block[9] = PermuteTable2(round * 16 + 9)[block[5] & 0xFF];
		block[5] = PermuteTable2(round * 16 + 5)[block[1] & 0xFF];
		block[1] = PermuteTable2(round * 16 + 1)[b & 0xFF];
		b = block[2];
		block[2] = PermuteTable2(round * 16 + 2)[block[10] & 0xFF];
		block[10] = PermuteTable2(round * 16 + 10)[b & 0xFF];
		b = block[6];
		block[6] = PermuteTable2(round * 16 + 6)[block[14] & 0xFF];
		block[14] = PermuteTable2(round * 16 + 14)[b & 0xFF];
		b = block[3];
		block[3] = PermuteTable2(round * 16 + 3)[block[7] & 0xFF];
		block[7] = PermuteTable2(round * 16 + 7)[block[11] & 0xFF];
		block[11] = PermuteTable2(round * 16 + 11)[block[15] & 0xFF];
		block[15] = PermuteTable2(round * 16 + 15)[b & 0xFF];
	}
}
