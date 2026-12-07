// Original obfuscated symbol: _00A0._2047 (Obfuscar string literals restored inline)
// Inferred roles: general/helper
// Redacted scope-excluded members: 0

using System;
using System.Buffers;
using System.Buffers.Binary;
using System.CodeDom.Compiler;
using System.Collections;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.ComponentModel;
using System.Configuration;
using System.Data.Common;
using System.Diagnostics;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Imaging;
using System.Drawing.Text;
using System.Globalization;
using System.IO;
using System.IO.Compression;
using System.Linq;
using System.Net;
using System.Net.Http;
using System.Net.Http.Headers;
using System.Net.Http.Json;
using System.Net.NetworkInformation;
using System.Net.Sockets;
using System.Reflection;
using System.Resources;
using System.Runtime.CompilerServices;
using System.Runtime.InteropServices;
using System.Runtime.Serialization.Json;
using System.Runtime.Versioning;
using System.Security.Cryptography;
using System.Text;
using System.Text.Json;
using System.Text.Json.Serialization;
using System.Text.RegularExpressions;
using System.Threading;
using System.Threading.Channels;
using System.Threading.Tasks;
using System.Threading.Tasks.Dataflow;
using System.Windows;
using System.Windows.Forms;
using System.Windows.Forms.Integration;
using System.Windows.Media;
using System.Windows.Threading;
using System.Xml;
using System.Xml.Linq;
using AdvancedSharpAdbClient;
using AdvancedSharpAdbClient.DeviceCommands;
using AdvancedSharpAdbClient.Exceptions;
using AdvancedSharpAdbClient.Models;
using AdvancedSharpAdbClient.Receivers;
using AirPlay.Core2.Extensions;
using AirPlay.Core2.Models;
using AirPlay.Core2.Models.Configs;
using AirPlay.Core2.Models.Messages.Audio;
using AirPlay.Core2.Models.Messages.Mirror;
using AirPlay.Core2.Services;
using Dapper;
using Emgu.CV;
using Emgu.CV.CvEnum;
using Emgu.CV.Structure;
using FFmpeg.AutoGen;
using Kids_DeviceManager;
using Kids_DeviceManager.Data;
using Kids_DeviceManager.Functions;
using Kids_DeviceManager.Models;
using Kids_DeviceManager.MyUtilities;
using Kids_DeviceManager.Nodify_StateMachine;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;
using Kids_DeviceManager.Nodify_StateMachine.Controls;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.CommandResults;
using Kids_DeviceManager.Nodify_StateMachine.ScreenMirror;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Kids_DeviceManager.Services;
using Kids_DeviceManager.Services.SQL;
using Microsoft.CSharp.RuntimeBinder;

namespace _00A0;

public class _2047
{
	[CompilerGenerated]
	private sealed class _00A0
	{
		public string _00A0;

		public _2047 _00A0;

		public byte[] _00A0;

		public byte[] _1680;

		internal string _00A0()
		{
			return this._00A0._00A0(this._00A0, _1680, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _1680
	{
		public string _00A0;

		public _2047 _00A0;

		public byte[] _00A0;

		public byte[] _1680;

		internal string _00A0()
		{
			return this._00A0._00A0(this._00A0, _1680, this._00A0);
		}
	}

	private string _00A0(byte[] P_0, byte[] P_1, string P_2)
	{
		using SHA256 sHA = SHA256.Create();
		byte[] key = sHA.ComputeHash(Encoding.UTF8.GetBytes(P_2));
		using Aes aes = Aes.Create();
		aes.Mode = CipherMode.CBC;
		aes.Padding = PaddingMode.PKCS7;
		aes.Key = key;
		aes.IV = P_1;
		using ICryptoTransform transform = aes.CreateDecryptor(aes.Key, aes.IV);
		using MemoryStream stream = new MemoryStream(P_0);
		using CryptoStream stream2 = new CryptoStream(stream, transform, CryptoStreamMode.Read);
		using StreamReader streamReader = new StreamReader(stream2, Encoding.UTF8);
		return streamReader.ReadToEnd();
	}

	public static async Task<string> _00A0(Dictionary<string, object> P_0, string P_1)
	{
		try
		{
			if (P_0 != null && P_0.TryGetValue("encrypted", out object value))
			{
				if (string.IsNullOrEmpty((string)value))
				{
					return "Lỗi: Không tìm thấy thuộc tính 'encrypted' trong JSON.";
				}
				string[] array = ((string)value)?.Split(':') ?? Array.Empty<string>();
				if (array.Length != 2)
				{
					return "Lỗi: Định dạng encrypted không hợp lệ (phải có IV:ciphertext).";
				}
				byte[] array2 = Convert.FromBase64String(array[0]);
				byte[] array3 = Convert.FromBase64String(array[1]);
				_2047 _20472 = new _2047();
				return await Task.Run(() => _20472._00A0(array3, array2, P_1));
			}
		}
		catch (Newtonsoft.Json.JsonException ex)
		{
			return "Lỗi parse JSON: " + ex.Message;
		}
		catch (FormatException ex2)
		{
			return "Lỗi base64: " + ex2.Message;
		}
		catch (CryptographicException ex3)
		{
			return "Lỗi giải mã: " + ex3.Message;
		}
		catch (Exception ex4)
		{
			return "Lỗi không xác định: " + ex4.Message;
		}
		return string.Empty;
	}

	public static async Task<string> _1680(Dictionary<string, object> P_0, string P_1)
	{
		try
		{
			if (P_0 != null && P_0.TryGetValue("encrypted", out object value))
			{
				_ = string.Empty;
				if (string.IsNullOrEmpty((string)value))
				{
					return "Lỗi: Không tìm thấy thuộc tính 'encrypted' trong JSON.";
				}
				string[] array = ((string)value).Split(':');
				if (array.Length != 2)
				{
					return "Lỗi: Định dạng encrypted không hợp lệ (phải có IV:ciphertext).";
				}
				byte[] array2;
				byte[] array3;
				try
				{
					array2 = Convert.FromBase64String(array[0]);
					array3 = Convert.FromBase64String(array[1]);
				}
				catch (FormatException ex)
				{
					return "Lỗi base64 (IV hoặc ciphertext không hợp lệ): " + ex.Message;
				}
				if (array2.Length != 16)
				{
					DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(43, 1);
					defaultInterpolatedStringHandler.AppendLiteral("Lỗi: IV phải dài 16 byte (nhận được ");
					defaultInterpolatedStringHandler.AppendFormatted(array2.Length);
					defaultInterpolatedStringHandler.AppendLiteral(" byte).");
					return defaultInterpolatedStringHandler.ToStringAndClear();
				}
				_2047 _20472 = new _2047();
				string text = await Task.Run(() => _20472._00A0(array3, array2, P_1));
				try
				{
					return JsonConvert.SerializeObject(JsonConvert.DeserializeObject(text), Newtonsoft.Json.Formatting.Indented);
				}
				catch (Newtonsoft.Json.JsonException)
				{
					return text;
				}
			}
		}
		catch (Newtonsoft.Json.JsonException ex3)
		{
			return "Lỗi parse JSON: " + ex3.Message;
		}
		catch (CryptographicException ex4)
		{
			return "Lỗi giải mã: " + ex4.Message;
		}
		catch (Exception ex5)
		{
			return "Lỗi không xác định: " + ex5.Message;
		}
		return string.Empty;
	}
}
