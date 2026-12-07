namespace AirPlay.Core2.Crypto;

public static class HandGarble
{
	public static void Garble(byte[] buffer0, byte[] buffer1, byte[] buffer2, byte[] buffer3, byte[] buffer4)
	{
		buffer2[12] = (byte)(20 + (((buffer1[64] & 0xFF & 0x5C) | (((buffer1[99] & 0xFF) / 3) & 0x23)) & buffer4[Rol8x(buffer4[(buffer1[206] & 0xFF) % 21] & 0xFF, 4) % 21] & 0xFF));
		buffer1[4] = (byte)((buffer1[99] & 0xFF) / 5 * ((buffer1[99] & 0xFF) / 5) * 2);
		buffer2[34] = 184;
		buffer1[153] ^= (byte)(buffer2[(buffer1[203] & 0xFF) % 35] * buffer2[(buffer1[203] & 0xFF) % 35] * (buffer1[190] & 0xFF));
		buffer0[3] -= (byte)(((buffer4[(buffer1[205] & 0xFF) % 21] >> 1) & 0x50) | 0xE6440);
		buffer0[16] = 147;
		buffer0[13] = 98;
		buffer1[33] -= (byte)(buffer4[(buffer1[36] & 0xFF) % 21] & 0xF6);
		int num = buffer2[(buffer1[67] & 0xFF) % 35];
		buffer2[12] = 7;
		int num2 = buffer0[(buffer1[181] & 0xFF) % 20];
		int num3 = 3136;
		buffer1[2] -= (byte)num3;
		buffer0[19] = buffer4[(buffer1[58] & 0xFF) % 21];
		buffer3[0] = (byte)(92 - buffer2[(buffer1[32] & 0xFF) % 35]);
		buffer3[4] = (byte)((buffer2[(buffer1[15] & 0xFF) % 35] & 0xFF) + 158);
		buffer1[34] += (byte)((buffer4[(((buffer2[(buffer1[15] & 0xFF) % 35] & 0xFF) + 158) & 0xFF) % 21] & 0xFF) / 5);
		buffer0[19] = (byte)((buffer0[19] & 0xFF) + 4294967014u - (((buffer0[(buffer3[4] & 0xFF) % 20] & 0xFF) >> 1) & 0x66));
		buffer1[15] = (byte)((3 * ((((buffer1[72] & 0xFF) >> (buffer4[(buffer1[190] & 0xFF) % 21] & 0xFF & 7)) ^ ((buffer1[72] & 0xFF) << ((7 - ((buffer4[(buffer1[190] & 0xFF) % 21] & 0xFF) - 1)) & 7))) - 3 * buffer4[(buffer1[126] & 0xFF) % 21])) ^ buffer1[15]);
		buffer0[15] ^= (byte)((buffer2[(buffer1[181] & 0xFF) % 35] & 0xFF) * (buffer2[(buffer1[181] & 0xFF) % 35] & 0xFF) * (buffer2[(buffer1[181] & 0xFF) % 35] & 0xFF));
		buffer2[4] ^= (byte)((buffer1[202] & 0xFF) / 3);
		int num4 = 92 - (buffer0[(buffer3[0] & 0xFF) % 20] & 0xFF);
		int num5 = (num4 & 0xC6) | (~(buffer1[105] & 0xFF) & 0xC6) | (num4 & ~(buffer1[105] & 0xFF));
		buffer2[1] += (byte)(num5 * num5 * num5);
		buffer0[19] ^= (byte)((0xE0 | (buffer4[(buffer1[92] & 0xFF) % 21] & 0xFF & 0x1B)) * (buffer2[(buffer1[41] & 0xFF) % 35] & 0xFF) / 3);
		buffer1[140] += (byte)WeirdRor8(92, buffer1[5] & 0xFF & 7);
		buffer2[12] += (byte)((((~(buffer1[4] & 0xFF) ^ (buffer2[(buffer1[12] & 0xFF) % 35] & 0xFF)) | (buffer1[182] & 0xFF)) & 0xC0) | ((~(buffer1[4] & 0xFF) ^ (buffer2[(buffer1[12] & 0xFF) % 35] & 0xFF)) & buffer1[182] & 0xFF));
		buffer1[36] += 125;
		buffer1[124] = (byte)Rol8x((((0x4A & buffer1[138] & 0xFF) | ((0x4A | (buffer1[138] & 0xFF)) & buffer0[15] & 0xFF)) & buffer0[(buffer1[43] & 0xFF) % 20] & 0xFF) | (((0x4A & buffer1[138] & 0xFF) | ((0x4A | (buffer1[138] & 0xFF)) & buffer0[15] & 0xFF) | (buffer0[(buffer1[43] & 0xFF) % 20] & 0xFF)) & 0x5F), 4);
		buffer3[8] = (byte)(((buffer0[(buffer3[4] & 0xFF) % 20] & 0xFF & 0x5F & ((buffer4[(buffer1[68] & 0xFF) % 21] & 0xFF & 0x2E) << 1)) | 0x10) ^ 0x5C);
		num4 = (buffer1[177] & 0xFF) + (buffer4[(buffer1[79] & 0xFF) % 21] & 0xFF);
		int num6 = (((num4 >> 1) | (3 * (buffer1[148] & 0xFF) / 5)) & buffer2[1] & 0xFF) | ((num4 >> 1) & (3 * (buffer1[148] & 0xFF) / 5));
		buffer3[12] = (byte)(-34 - num6);
		num4 = 8 - (buffer2[22] & 0xFF & 7);
		int num7 = (buffer1[33] & 0xFF) >> (num4 & 7);
		int num8 = (buffer1[33] & 0xFF) << (buffer2[22] & 0xFF & 7);
		buffer2[16] += (byte)(((buffer2[(buffer3[0] & 0xFF) % 35] & 0xFF & 0x9F) | (buffer0[(buffer3[4] & 0xFF) % 20] & 0xFF) | 8) - ((num7 ^ num8) | 0x80));
		buffer0[14] ^= (byte)(buffer2[(buffer3[12] & 0xFF) % 35] & 0xFF);
		num4 = WeirdRol8(buffer4[(buffer0[(buffer1[201] & 0xFF) % 20] & 0xFF) % 21] & 0xFF, ((buffer2[(buffer1[112] & 0xFF) % 35] & 0xFF) << 1) & 7);
		num6 = (buffer0[(buffer1[208] & 0xFF) % 20] & 0x83) | (buffer0[(buffer1[164] & 0xFF) % 20] & 0xFF & 0x7C);
		buffer1[19] += (byte)((num4 & (num6 / 5)) | ((num4 | (num6 / 5)) & 0x25));
		buffer2[8] = (byte)(WeirdRor8(140, (((buffer4[(buffer1[45] & 0xFF) % 21] & 0xFF) + 92) * ((buffer4[(buffer1[45] & 0xFF) % 21] & 0xFF) + 92)) & 7) & 0xFF);
		buffer1[190] = 56;
		buffer2[8] ^= (byte)(buffer3[0] & 0xFF);
		buffer1[53] = (byte)(~(((buffer0[(buffer1[83] & 0xFF) % 20] & 0xFF) | 0xCC) / 5));
		buffer0[13] += (byte)(buffer0[(buffer1[41] & 0xFF) % 20] & 0xFF);
		buffer0[10] = (byte)(((buffer2[(buffer3[0] & 0xFF) % 35] & 0xFF & buffer1[2] & 0xFF) | (((buffer2[(buffer3[0] & 0xFF) % 35] & 0xFF) | (buffer1[2] & 0xFF)) & buffer3[12] & 0xFF)) / 15);
		num4 = ((0x38 | (buffer4[(buffer1[2] & 0xFF) % 21] & 0xFF & 0x44) | (buffer2[(buffer3[8] & 0xFF) % 35] & 0xFF)) & 0x2A) | (((buffer4[(buffer1[2] & 0xFF) % 21] & 0xFF & 0x44) | 0x38) & buffer2[(buffer3[8] & 0xFF) % 35] & 0xFF);
		buffer3[16] = (byte)(num4 * num4 + 110);
		buffer3[20] = (byte)(202 - (buffer3[16] & 0xFF));
		buffer3[24] = buffer1[151];
		buffer2[13] ^= buffer4[(buffer3[0] & 0xFF) % 21];
		num7 = (((buffer2[(buffer1[179] & 0xFF) % 35] & 0xFF) - 38) & 0xB1) | (buffer3[12] & 0xFF & 0xB1);
		num8 = ((buffer2[(buffer1[179] & 0xFF) % 35] & 0xFF) - 38) & buffer3[12] & 0xFF;
		buffer3[28] = (byte)(30 + (num7 | num8) * (num7 | num8));
		buffer3[32] = (byte)(buffer3[28] + 62);
		num4 = (((buffer3[20] & 0xFF) + (buffer3[0] & 0xFF & 0x4A)) | ~(buffer4[(buffer3[0] & 0xFF) % 21] & 0xFF)) & 0x79;
		num7 = ((buffer3[20] & 0xFF) + (buffer3[0] & 0xFF & 0x4A)) & ~(buffer4[(buffer3[0] & 0xFF) % 21] & 0xFF);
		int num9 = num4 | num7;
		num8 = (byte)(((((num4 | num7) ^ 0xFFFFFFA6u) | (buffer3[0] & 0xFF)) & 4) | (((num4 | num7) ^ 0xFFFFFFA6u) & (buffer3[0] & 0xFF)));
		buffer1[47] = (byte)(((buffer2[(buffer1[89] & 0xFF) % 35] & 0xFF) + num8) ^ (buffer1[47] & 0xFF));
		buffer3[36] = (byte)(((Rol8((byte)((num2 & 0xB3) + 68), 2) & (buffer0[3] & 0xFF)) | (num & ~(buffer0[3] & 0xFF))) - 15);
		buffer1[123] ^= 221;
		num4 = (buffer4[(buffer3[0] & 0xFF) % 21] & 0xFF) / 3 - (buffer2[(buffer3[4] & 0xFF) % 35] & 0xFF);
		num8 = (((buffer3[0] & 0xA3) + 92) & 0xF6) | (buffer3[0] & 0x5C);
		num5 = ((num8 | buffer3[24]) & 0x36) | (num8 & buffer3[24]);
		buffer3[40] = (byte)(num4 - num5);
		buffer3[44] = (byte)(num9 ^ 0x51 ^ ((((buffer3[0] & 0xFF) >> 1) & 0x65) + 26));
		buffer3[48] = (byte)(buffer2[(buffer3[4] & 0xFF) % 35] & 0xFF & 0x1B);
		buffer3[52] = 27;
		buffer3[56] = 199;
		buffer3[64] = (byte)((buffer3[4] & 0xFF) + ((((((((buffer3[40] & 0xFF) | (buffer3[24] & 0xFF)) & 0xB1) | (buffer3[40] & 0xFF & buffer3[24] & 0xFF)) & ((buffer4[(buffer3[0] & 0xFF) % 20] & 0xFF & 0xB1) | 0xB0 | (buffer4[(buffer3[0] & 0xFF) % 21] & 0xFF & -4))) | (((buffer3[40] & 0xFF & buffer3[24] & 0xFF) | (((buffer3[40] & 0xFF) | (buffer3[24] & 0xFF)) & 0xB1)) & 0xC7) | ((((buffer4[(buffer3[0] & 0xFF) % 21] & 0xFF & 1 & 0xFF) + 176) | (buffer4[(buffer3[0] & 0xFF) % 21] & 0xFF & -4)) & buffer3[56] & 0xFF)) & ~(buffer3[52] & 0xFF)) | (buffer3[48] & 0xFF)));
		buffer2[33] ^= buffer1[26];
		buffer1[106] ^= (byte)(buffer3[20] ^ 0x85);
		buffer2[30] = (byte)(((buffer3[64] & 0xFF) / 3 - (0x113 | (buffer3[0] & 0xFF & 0xF7))) ^ (buffer0[(buffer1[122] & 0xFF) % 20] & 0xFF));
		buffer1[22] = (byte)((buffer2[(buffer1[90] & 0xFF) % 35] & 0xFF & 0x5F) | 0x44);
		num4 = (buffer4[(buffer3[36] & 0xFF) % 21] & 0xFF & 0xB8) | (buffer2[(buffer3[44] & 0xFF) % 35] & 0xFF & -185);
		buffer2[18] += (byte)(num4 * num4 * num4 >> 1);
		buffer2[5] -= (byte)(buffer4[(buffer1[92] & 0xFF) % 21] & 0xFF);
		num4 = (((buffer1[41] & 0xFF & -25) | (buffer2[(buffer1[183] & 0xFF) % 35] & 0xFF & 0x18)) & ((buffer3[16] & 0xFF) + 53)) | (buffer3[20] & (buffer2[(buffer3[20] & 0xFF) % 35] & 0xFF));
		num7 = (buffer1[17] & 0xFF & ~(buffer3[44] & 0xFF)) | (buffer0[(buffer1[59] & 0xFF) % 20] & 0xFF & buffer3[44] & 0xFF);
		buffer2[18] ^= (byte)(num4 * num7);
		num4 = WeirdRor8(buffer1[11] & 0xFF, buffer2[(buffer1[28] & 0xFF) % 35] & 0xFF & 7) & 7;
		num7 = (((buffer0[(buffer1[93] & 0xFF) % 20] & 0xFF & ~(buffer0[14] & 0xFF)) | (buffer0[14] & 0xFF & 0x96)) & -29) | (buffer1[7] & 0xFF & 0x1C);
		buffer2[22] = (byte)(((((num7 | WeirdRol8(buffer2[(buffer3[0] & 0xFF) % 35] & 0xFF, num4)) & buffer2[33] & 0xFF) | (num7 & WeirdRol8(buffer2[(buffer3[0] & 0xFF) % 35] & 0xFF, num4))) + 74) & 0xFF);
		num4 = buffer4[((buffer0[(buffer1[39] & 0xFF) % 20] & 0xFF) ^ 0xD9) % 21] & 0xFF;
		buffer0[15] -= (byte)((((((buffer3[20] & 0xFF) | (buffer3[0] & 0xFF)) & 0xD6) | (buffer3[20] & 0xFF & buffer3[0] & 0xFF)) & num4) | (((((buffer3[20] & 0xFF) | (buffer3[0] & 0xFF)) & 0xD6) | (buffer3[20] & 0xFF & buffer3[0] & 0xFF) | num4) & buffer3[32] & 0xFF));
		num7 = ((buffer2[(buffer1[57] & 0xFF) % 35] & buffer0[(buffer3[64] & 0xFF) % 20]) | ((buffer0[(buffer3[64] & 0xFF) % 20] | buffer2[(buffer1[57] & 0xFF) % 35]) & 0x5F) | (buffer3[64] & 0x2D) | 0x52) & 0x20;
		num8 = ((buffer2[(buffer1[57] & 0xFF) % 35] & buffer0[(buffer3[64] & 0xFF) % 20]) | ((buffer2[(buffer1[57] & 0xFF) % 35] | buffer0[(buffer3[64] & 0xFF) % 20]) & 0x5F)) & ((buffer3[64] & 0x2D) | 0x52);
		num6 = ((buffer3[0] & 0xFF) / 3 - ((buffer3[64] & 0xFF) | (buffer1[22] & 0xFF))) ^ ((buffer3[28] & 0xFF) + 62) ^ (num7 | num8);
		int num10 = buffer0[(num6 & 0xFF) % 20] & 0xFF;
		buffer3[68] = (byte)(((buffer0[(buffer1[99] & 0xFF) % 20] & 0xFF) * (buffer0[(buffer1[99] & 0xFF) % 20] & 0xFF) * (buffer0[(buffer1[99] & 0xFF) % 20] & 0xFF) * (buffer0[(buffer1[99] & 0xFF) % 20] & 0xFF)) | (buffer2[(buffer3[64] & 0xFF) % 35] & 0xFF));
		int num11 = buffer0[(buffer1[50] & 0xFF) % 20] & 0xFF;
		int num12 = buffer2[(buffer1[138] & 0xFF) % 35] & 0xFF;
		int num13 = buffer4[(buffer1[39] & 0xFF) % 21] & 0xFF;
		int num14 = buffer0[(buffer1[4] & 0xFF) % 20] & 0xFF;
		int num15 = buffer4[(buffer1[202] & 0xFF) % 21] & 0xFF;
		int num16 = buffer0[(buffer1[151] & 0xFF) % 20] & 0xFF;
		int num17 = buffer2[(buffer1[14] & 0xFF) % 35] & 0xFF;
		int num18 = buffer0[(buffer1[145] & 0xFF) % 20] & 0xFF;
		num4 = (buffer2[(buffer3[68] & 0xFF) % 35] & 0xFF & buffer0[(buffer1[209] & 0xFF) % 20] & 0xFF) | (((buffer2[(buffer3[68] & 0xFF) % 35] & 0xFF) | (buffer0[(buffer1[209] & 0xFF) % 20] & 0xFF)) & 0x18);
		num7 = WeirdRol8(buffer4[(buffer1[127] & 0xFF) % 21] & 0xFF, buffer2[(buffer3[68] & 0xFF) % 35] & 0xFF & 7);
		num8 = (num4 & buffer0[10] & 0xFF) | (num7 & ~(buffer0[10] & 0xFF));
		num6 = 7 ^ ((buffer4[(buffer2[(buffer3[36] & 0xFF) % 35] & 0xFF) % 21] & 0xFF) << 1);
		buffer3[72] = (byte)((num8 & 0x47) | (num6 & -72));
		buffer2[2] += (byte)(((((buffer0[(buffer3[20] & 0xFF) % 20] & 0xFF) << 1) & 0x9F) | (buffer4[(buffer1[190] & 0xFF) % 21] & 0xFF & -160)) & ((((buffer4[(buffer3[64] & 0xFF) % 21] & 0xFF & 0x6E) | (buffer0[(buffer1[25] & 0xFF) % 20] & 0xFF & -111)) & -151) | (buffer1[25] & 0xFF & 0x96)));
		buffer2[14] -= (byte)((buffer2[(buffer3[20] & 0xFF) % 35] & 0xFF & ((buffer3[72] & 0xFF) ^ (buffer2[(buffer1[100] & 0xFF) % 35] & 0xFF)) & -35) | (buffer1[97] & 0xFF & 0x22));
		buffer0[17] = 115;
		buffer1[23] ^= (byte)(((((((buffer4[(buffer1[17] & 0xFF) % 21] & 0xFF) | (buffer0[(buffer3[20] & 0xFF) % 20] & 0xFF)) & buffer3[72] & 0xFF) | (buffer4[(buffer1[17] & 0xFF) % 21] & 0xFF & buffer0[(buffer3[20] & 0xFF) % 20] & 0xFF)) & ((buffer1[50] & 0xFF) / 3)) | (((((buffer4[(buffer1[17] & 0xFF) % 21] & 0xFF) | (buffer0[(buffer3[20] & 0xFF) % 20] & 0xFF)) & buffer3[72] & 0xFF) | (buffer4[(buffer1[17] & 0xFF) % 21] & 0xFF & buffer0[(buffer3[20] & 0xFF) % 20]) | ((buffer1[50] & 0xFF) / 3)) & 0xF6)) << 1);
		buffer0[13] = (byte)(((((((buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF) | (buffer1[10] & 0xFF)) & 0x52) | (buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF & buffer1[10] & 0xFF)) & 0xD1) | (((buffer0[(buffer1[39] & 0xFF) % 20] & 0xFF) << 1) & 0x2E)) >> 1);
		buffer2[33] -= (byte)(buffer1[113] & 9);
		buffer2[28] -= (byte)((((2 | (buffer1[110] & 0xDE)) >> 1) & -224) | (buffer3[20] & 0xDF));
		int num19 = WeirdRol8(num16 | num15, num11 & 7);
		num4 = (buffer2[16] & 0xFF & num10) | (num12 & ~(buffer2[16] & 0xFF));
		num7 = (buffer1[33] & 0xFF & 0x11) | (num13 & -18);
		num5 = ((num14 | ((num4 + num7) / 5)) & 0x93) | (num14 & ((num4 + num7) / 5));
		int num20 = (buffer3[40] & 0xFF & buffer4[(((buffer3[8] & 0xFF) + num19 + num5) & 0xFF) % 21] & 0xFF) | (((buffer3[40] & 0xFF) | (buffer4[(((buffer3[8] & 0xFF) + num19 + num5) & 0xFF) % 21] & 0xFF)) & buffer2[23] & 0xFF);
		buffer0[15] = (byte)(((((buffer4[(buffer3[20] & 0xFF) % 21] & 0xFF) - 48) & ~(buffer1[184] & 0xFF)) | (((buffer4[(buffer3[20] & 0xFF) % 21] & 0xFF) - 48) & 0xBD) | (0xBD & ~(buffer1[184] & 0xFF))) & (num20 * num20 * num20));
		buffer2[22] += buffer1[183];
		buffer3[76] = (byte)((3 * buffer4[(buffer1[1] & 0xFF) % 21]) ^ buffer3[0]);
		num4 = buffer2[(((buffer3[8] & 0xFF) + num19 + num5) & 0xFF) % 35] & 0xFF;
		int num21 = ((buffer4[(buffer1[178] & 0xFF) % 21] & 0xFF & num4) | (((buffer4[(buffer1[178] & 0xFF) % 21] & 0xFF) | num4) & 0xD1)) * (buffer0[(buffer1[13] & 0xFF) % 20] & 0xFF) * ((buffer4[(buffer1[26] & 0xFF) % 21] & 0xFF) >> 1);
		int num22 = (num21 + 1933574137) * 198 - (((num21 + 1933574137) * 396 + 212) & 0xD4) + 85;
		buffer3[80] = (byte)((buffer3[36] & 0xFF) + (num22 ^ 0x94) + ((num22 ^ 0x6B) << 1) - 127);
		buffer3[84] = (byte)((buffer2[(buffer3[64] & 0xFF) % 35] & 0xFF & 0xF5) | (buffer2[(buffer3[20] & 0xFF) % 35] & 0xFF & 0xA));
		num4 = (buffer0[(buffer3[68] & 0xFF) % 20] & 0xFF) | 0x51;
		buffer2[18] -= (byte)(((num4 * num4 * num4) & ~buffer0[15]) | (((buffer3[80] & 0xFF) / 15) & buffer0[15] & 0xFF));
		buffer3[88] = (byte)((buffer3[8] & 0xFF) + num19 + num5 - (buffer0[(buffer1[160] & 0xFF) % 20] & 0xFF) + (buffer4[(buffer0[((buffer3[8] + num19 + num5) & 0xFF) % 20] & 0xFF) % 21] & 0xFF) / 3);
		num7 = ((num18 ^ (buffer3[72] & 0xFF)) & -199) | ((num17 * num17) & 0xC6);
		num21 = (buffer4[(buffer1[69] & 0xFF) % 21] & 0xFF & buffer1[172] & 0xFF) | (((buffer4[(buffer1[69] & 0xFF) % 21] & 0xFF) | (buffer1[172] & 0xFF)) & ((buffer3[12] & 0xFF) - num7 + 77));
		buffer0[16] = (byte)(147 - ((buffer3[72] & 0xFF & ((num21 & 0xFB) | 1)) | (((num21 & 0xFA) | (buffer3[72] & 0xFF)) & 0xC6)));
		num8 = (buffer4[(buffer1[168] & 0xFF) % 21] & 0xFF & buffer0[(buffer1[29] & 0xFF) % 20] & 7) | ((buffer4[(buffer1[168] & 0xFF) % 21] | buffer0[(buffer1[29] & 0xFF) % 20]) & 6);
		num21 = (buffer4[(buffer1[155] & 0xFF) % 21] & 0xFF & buffer1[105] & 0xFF) | (((buffer4[(buffer1[155] & 0xFF) % 21] & 0xFF) | (buffer1[105] & 0xFF)) & 0x8D);
		buffer0[3] -= buffer4[WeirdRol32(num21, num8) % 21];
		buffer1[5] = (byte)(WeirdRor8((byte)(buffer0[12] & 0xFF), ((buffer0[(buffer1[61] & 0xFF) % 20] & 0xFF) / 5) & 7) ^ ((~buffer2[(buffer3[84] & 0xFF) % 35] & 0xFFFFFFFFu) / 5));
		buffer1[198] += buffer1[3];
		num4 = 0xA2 | (buffer2[(buffer3[64] & 0xFF) % 35] & 0xFF);
		buffer1[164] += (byte)(num4 * num4 / 5);
		num22 = WeirdRor8(139, buffer3[80] & 0xFF & 7);
		num8 = (((buffer4[(buffer3[64] & 0xFF) % 21] & 0xFF) * (buffer4[(buffer3[64] & 0xFF) % 21] & 0xFF) * (buffer4[(buffer3[64] & 0xFF) % 21] & 0xFF)) & 0x5F) | (buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF & -96);
		buffer3[92] = (byte)((num22 & 0xC) | (buffer0[(buffer3[20] & 0xFF) % 20] & 0xFF & 0xC) | (num22 & buffer0[(buffer3[20] & 0xFF) % 20] & 0xFF) | num8);
		buffer2[12] += (byte)(((buffer1[103] & 0xFF & 0x20) | (buffer3[92] & 0xFF & ((buffer1[103] & 0xFF) | 0x3C)) | 0x10) / 3);
		buffer3[96] = buffer1[143];
		buffer3[100] = 27;
		buffer3[104] = (byte)((((buffer3[40] & 0xFF & ~(buffer2[8] & 0xFF)) | (buffer1[35] & 0xFF & buffer2[8] & 0xFF)) & buffer3[64] & 0xFF) ^ 0x77);
		buffer3[108] = (byte)(0xEE & ((((buffer3[40] & 0xFF & ~(buffer2[8] & 0xFF)) | (buffer1[35] & 0xFF & buffer2[8] & 0xFF)) & buffer3[64] & 0xFF) << 1));
		buffer3[112] = (byte)((~(buffer3[64] & 0xFF) & ((buffer3[84] & 0xFF) / 3)) ^ 0x31);
		buffer3[116] = (byte)(0x62 & ((~(buffer3[64] & 0xFF) & ((buffer3[84] & 0xFF) / 3)) << 1));
		num4 = (buffer1[35] & 0xFF & buffer2[8] & 0xFF) | (buffer3[40] & 0xFF & ~(buffer2[8] & 0xFF));
		num7 = (num4 & buffer3[64]) | (((buffer3[84] & 0xFF) / 3) & ~(buffer3[64] & 0xFF));
		buffer1[143] = (byte)((buffer3[96] & 0xFF) - ((num7 & (86 + ((buffer1[172] & 0xFF & 0x40) >> 1))) | (((((buffer1[172] & 0xFF & 0x41) >> 1) ^ 0x56) | (~(buffer3[64] & 0xFF) & ((buffer3[84] & 0xFF) / 3)) | (((buffer3[40] & 0xFF & ~(buffer2[8] & 0xFF)) | (buffer1[35] & 0xFF & buffer2[8] & 0xFF)) & buffer3[64] & 0xFF)) & buffer3[100] & 0xFF)));
		buffer2[29] = 162;
		num4 = ((buffer4[(buffer3[88] & 0xFF) % 21] & 0xFF & 0xA0) | (buffer0[(buffer1[125] & 0xFF) % 20] & 0xFF & 0x5F)) >> 1;
		num7 = (buffer2[(buffer1[149] & 0xFF) % 35] & 0xFF) ^ ((buffer1[43] & 0xFF) * (buffer1[43] & 0xFF));
		buffer0[15] += (byte)((num7 & num4) | ((num4 | num7) & 0x73));
		buffer3[120] = (byte)((buffer3[64] & 0xFF) - (buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF));
		buffer1[95] = buffer4[(buffer3[20] & 0xFF) % 21];
		num4 = WeirdRor8(buffer2[(buffer3[80] & 0xFF) % 35] & 0xFF, ((buffer2[(buffer1[17] & 0xFF) % 35] & 0xFF) * (buffer2[(buffer1[17] & 0xFF) % 35] & 0xFF) * (buffer2[(buffer1[17] & 0xFF) % 35] & 0xFF)) & 7);
		buffer0[7] -= (byte)(num4 * num4);
		buffer2[8] = (byte)((buffer2[8] & 0xFF) - (buffer1[184] & 0xFF) + (buffer4[(buffer1[202] & 0xFF) % 21] & 0xFF) * (buffer4[(buffer1[202] & 0xFF) % 21] & 0xFF) * (buffer4[(buffer1[202] & 0xFF) % 21] & 0xFF));
		buffer0[16] = (byte)(((buffer2[(buffer1[102] & 0xFF) % 35] & 0xFF) << 1) & 0x84);
		buffer3[124] = (byte)(((buffer4[(buffer3[40] & 0xFF) % 21] & 0xFF) >> 1) ^ (buffer3[68] & 0xFF));
		buffer0[7] -= (byte)((buffer0[(buffer1[191] & 0xFF) % 20] & 0xFF) - ((((buffer4[(buffer1[80] & 0xFF) % 21] & 0xFF) << 1) & -178) | (buffer4[(buffer4[(buffer3[88] & 0xFF) % 21] & 0xFF) % 21] & 0xFF & 0xB1)));
		buffer0[6] = buffer0[(buffer1[119] & 0xFF) % 20];
		num4 = (buffer4[(buffer1[190] & 0xFF) % 21] & -210) | (buffer1[118] & 0xD1);
		num7 = buffer0[(buffer3[120] & 0xFF) % 20] * buffer0[(buffer3[120] & 0xFF) % 20];
		buffer0[12] = (byte)((buffer0[(buffer3[84] & 0xFF) % 20] ^ (buffer2[(buffer1[71] & 0xFF) % 35] + buffer2[(buffer1[15] & 0xFF) % 35])) & ((num4 & num7) | ((num4 | num7) & 0x1B)));
		num7 = (buffer1[32] & 0xFF & buffer2[(buffer3[88] & 0xFF) % 35] & 0xFF) | (((buffer1[32] & 0xFF) | (buffer2[(buffer3[88] & 0xFF) % 35] & 0xFF)) & 0x17);
		num6 = (((buffer4[(buffer1[57] & 0xFF) % 21] & 0xFF) * 231) & 0xA9) | (num7 & 0x56);
		num21 = (((buffer0[(buffer1[82] & 0xFF) % 20] & 0xFF & -30) | (buffer4[(buffer3[124] & 0xFF) % 21] & 0xFF & 0x1D)) & 0xBE) | (buffer4[num6 / 5 % 21] & 0xFF & -191);
		int num23 = (buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF) * (buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF) * (buffer0[(buffer3[40] & 0xFF) % 20] & 0xFF);
		int num24 = (num23 & buffer1[82] & 0xFF) | (num23 & 0x5C) | (buffer1[82] & 0xFF & 0x5C);
		buffer3[128] = (byte)(((num21 & num24) | ((num21 | num24) & 0xC0)) ^ (num6 / 5));
		buffer2[25] ^= (byte)(((buffer0[(buffer3[120] & 0xFF) % 20] & 0xFF) << 1) * (buffer1[5] & 0xFF) - (WeirdRol8(buffer3[76] & 0xFF, buffer4[(buffer3[124] & 0xFF) % 21] & 0xFF & 7) & ((buffer3[20] & 0xFF) + 110)));
	}

	private static byte Rol8(byte input, int count)
	{
		return (byte)(((input << count) & 0xFF) | ((input & 0xFF) >> 8 - count));
	}

	private static int Rol8x(int input, int count)
	{
		return (input << count) | (input >> 8 - count);
	}

	private static int WeirdRor8(int input, int count)
	{
		if (count == 0)
		{
			return 0;
		}
		return ((input >> count) & 0xFF) | ((input & 0xFF) << 8 - count);
	}

	private static int WeirdRol8(int input, int count)
	{
		if (count == 0)
		{
			return 0;
		}
		return ((input << count) & 0xFF) | ((input & 0xFF) >> 8 - count);
	}

	private static int WeirdRol32(int input, int count)
	{
		if (count == 0)
		{
			return 0;
		}
		return (input << count) ^ (input >> 8 - count);
	}
}
