using System;
using System.Security.Cryptography;
using System.Text;

namespace AirPlay.Core2.Utils;

internal class AESCTRBufferedCipher : IDisposable
{
	private readonly byte[] counter;

	private readonly int blockSize;

	private readonly Aes aes;

	private readonly ICryptoTransform encryptor;

	public AESCTRBufferedCipher(byte[] key, byte[] iv)
	{
		blockSize = 16;
		counter = new byte[blockSize];
		Buffer.BlockCopy(iv, 0, counter, 0, blockSize);
		aes = Aes.Create();
		aes.Mode = CipherMode.ECB;
		aes.Padding = PaddingMode.None;
		aes.Key = key;
		encryptor = aes.CreateEncryptor();
	}

	public byte[] ProcessBytes(byte[] data)
	{
		byte[] array = new byte[data.Length];
		for (int i = 0; i < data.Length; i += blockSize)
		{
			byte[] array2 = new byte[blockSize];
			encryptor.TransformBlock(counter, 0, blockSize, array2, 0);
			int num = Math.Min(blockSize, data.Length - i);
			for (int j = 0; j < num; j++)
			{
				array[i + j] = (byte)(data[i + j] ^ array2[j]);
			}
			int num2 = blockSize - 1;
			while (num2 >= 0 && ++counter[num2] == 0)
			{
				num2--;
			}
		}
		return array;
	}

	public byte[] DoFinal(byte[] lastBlock)
	{
		return ProcessBytes(lastBlock);
	}

	public void Dispose()
	{
		aes.Dispose();
		encryptor.Dispose();
	}

	public static AESCTRBufferedCipher CreateDefault(byte[] ecdhShared)
	{
		byte[] key = AESUtils.HashAndTruncate(Encoding.UTF8.GetBytes("Pair-Verify-AES-Key"), ecdhShared);
		byte[] iv = AESUtils.HashAndTruncate(Encoding.UTF8.GetBytes("Pair-Verify-AES-IV"), ecdhShared);
		return new AESCTRBufferedCipher(key, iv);
	}

	public static AESCTRBufferedCipher CreateStream(string streamConnectionId, byte[] decryptedAesKey, byte[] ecdhShared)
	{
		byte[] shared = AESUtils.HashAndTruncate(decryptedAesKey, ecdhShared);
		byte[] key = AESUtils.HashAndTruncate(Encoding.UTF8.GetBytes("AirPlayStreamKey" + streamConnectionId), shared);
		byte[] iv = AESUtils.HashAndTruncate(Encoding.UTF8.GetBytes("AirPlayStreamIV" + streamConnectionId), shared);
		return new AESCTRBufferedCipher(key, iv);
	}
}
