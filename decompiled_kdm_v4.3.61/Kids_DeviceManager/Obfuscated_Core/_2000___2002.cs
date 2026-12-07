// Original obfuscated symbol: _2000._2002 (Obfuscar string literals restored inline)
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

namespace _2000;

public static class _2002
{
	public static string _00A0(string P_0, string P_1, string P_2)
	{
		UTF8Encoding uTF8Encoding = new UTF8Encoding();
		byte[] bytes = uTF8Encoding.GetBytes(P_0);
		byte[] bytes2 = uTF8Encoding.GetBytes(P_1);
		byte[] inArray;
		using (RijndaelManaged rijndaelManaged = new RijndaelManaged())
		{
			try
			{
				rijndaelManaged.Padding = PaddingMode.PKCS7;
				rijndaelManaged.Mode = CipherMode.CBC;
				rijndaelManaged.KeySize = 128;
				rijndaelManaged.BlockSize = 128;
				rijndaelManaged.Key = bytes;
				rijndaelManaged.IV = bytes2;
				MemoryStream memoryStream = new MemoryStream();
				using CryptoStream stream = new CryptoStream(memoryStream, rijndaelManaged.CreateEncryptor(bytes, bytes2), CryptoStreamMode.Write);
				using (StreamWriter streamWriter = new StreamWriter(stream))
				{
					streamWriter.Write(P_2);
				}
				inArray = memoryStream.ToArray();
			}
			finally
			{
				rijndaelManaged.Clear();
			}
		}
		return Convert.ToBase64String(inArray);
	}

	public static string _1680(string P_0, string P_1, string P_2)
	{
		RijndaelManaged obj = new RijndaelManaged
		{
			Padding = PaddingMode.PKCS7,
			Mode = CipherMode.CBC,
			KeySize = 256,
			BlockSize = 256
		};
		byte[] bytes = Encoding.ASCII.GetBytes(P_0);
		byte[] bytes2 = Encoding.ASCII.GetBytes(P_1);
		ICryptoTransform transform = obj.CreateEncryptor(bytes, bytes2);
		MemoryStream memoryStream = new MemoryStream();
		CryptoStream cryptoStream = new CryptoStream(memoryStream, transform, CryptoStreamMode.Write);
		byte[] bytes3 = Encoding.ASCII.GetBytes(P_2);
		cryptoStream.Write(bytes3, 0, bytes3.Length);
		cryptoStream.FlushFinalBlock();
		return Convert.ToBase64String(memoryStream.ToArray());
	}

	public static string _2000(string P_0, string P_1, string P_2)
	{
		string result = "";
		UTF8Encoding uTF8Encoding = new UTF8Encoding();
		byte[] buffer = Convert.FromBase64String(P_0);
		byte[] bytes = uTF8Encoding.GetBytes(P_1);
		byte[] bytes2 = uTF8Encoding.GetBytes(P_2);
		using (RijndaelManaged rijndaelManaged = new RijndaelManaged())
		{
			try
			{
				rijndaelManaged.Padding = PaddingMode.PKCS7;
				rijndaelManaged.Mode = CipherMode.CBC;
				rijndaelManaged.KeySize = 128;
				rijndaelManaged.BlockSize = 128;
				rijndaelManaged.Key = bytes;
				rijndaelManaged.IV = bytes2;
				using CryptoStream stream = new CryptoStream(new MemoryStream(buffer), rijndaelManaged.CreateDecryptor(bytes, bytes2), CryptoStreamMode.Read);
				using StreamReader streamReader = new StreamReader(stream);
				result = streamReader.ReadLine();
			}
			catch
			{
				result = "";
			}
			finally
			{
				rijndaelManaged.Clear();
			}
		}
		return result;
	}

	public static string _2001(string P_0, string P_1, string P_2)
	{
		RijndaelManaged obj = new RijndaelManaged
		{
			Padding = PaddingMode.PKCS7,
			Mode = CipherMode.CBC,
			KeySize = 256,
			BlockSize = 256
		};
		byte[] bytes = Encoding.ASCII.GetBytes(P_1);
		byte[] bytes2 = Encoding.ASCII.GetBytes(P_2);
		ICryptoTransform transform = obj.CreateDecryptor(bytes, bytes2);
		byte[] array = Convert.FromBase64String(P_0);
		byte[] array2 = new byte[array.Length];
		new CryptoStream(new MemoryStream(array), transform, CryptoStreamMode.Read).Read(array2, 0, array2.Length);
		return Encoding.ASCII.GetString(array2);
	}

	public static string _2002(string P_0, string P_1, string P_2)
	{
		string text = "";
		UTF8Encoding uTF8Encoding = new UTF8Encoding();
		byte[] buffer = Convert.FromBase64String(P_0);
		byte[] bytes = uTF8Encoding.GetBytes(P_1);
		byte[] bytes2 = uTF8Encoding.GetBytes(P_2);
		using RijndaelManaged rijndaelManaged = new RijndaelManaged();
		try
		{
			rijndaelManaged.Padding = PaddingMode.PKCS7;
			rijndaelManaged.Mode = CipherMode.CBC;
			rijndaelManaged.KeySize = 256;
			rijndaelManaged.BlockSize = 256;
			rijndaelManaged.Key = bytes;
			rijndaelManaged.IV = bytes2;
			using CryptoStream stream = new CryptoStream(new MemoryStream(buffer), rijndaelManaged.CreateDecryptor(bytes, bytes2), CryptoStreamMode.Read);
			using StreamReader streamReader = new StreamReader(stream);
			return streamReader.ReadLine();
		}
		finally
		{
			rijndaelManaged.Clear();
		}
	}
}
