// Original obfuscated symbol: _00A0._206F (Obfuscar string literals restored inline)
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

public static class _206F
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<XElement, bool> _00A0;

		internal bool _00A0(XElement P_0)
		{
			return P_0.NodeType == XmlNodeType.Element;
		}
	}

	[StructLayout(LayoutKind.Auto)]
	[CompilerGenerated]
	private struct _1680
	{
		public XElement _00A0;
	}

	[CompilerGenerated]
	private sealed class _2000
	{
		public string _00A0;

		internal bool _00A0(XElement P_0)
		{
			return P_0.Value == this._00A0;
		}
	}

	public static void _00A0(string P_0)
	{
		if (!File.Exists(P_0))
		{
			return;
		}
		try
		{
			XDocument xDocument = XDocument.Load(P_0, LoadOptions.PreserveWhitespace);
			if (xDocument.Root == null)
			{
				return;
			}
			XmlWriterSettings settings = new XmlWriterSettings
			{
				Indent = true,
				IndentChars = "\t",
				OmitXmlDeclaration = false,
				NewLineHandling = NewLineHandling.Entitize,
				CheckCharacters = false
			};
			using (FileStream output = new FileStream(P_0, FileMode.Create, FileAccess.Write))
			{
				using XmlWriter xmlWriter = XmlWriter.Create(output, settings);
				xmlWriter.WriteStartDocument();
				xmlWriter.WriteDocType("plist", "-//Apple//DTD PLIST 1.0//EN", "http://www.apple.com/DTDs/PropertyList-1.0.dtd", null);
				xDocument.Root.WriteTo(xmlWriter);
				xmlWriter.WriteEndDocument();
			}
			Console.WriteLine("[Success] Normalized: " + P_0);
		}
		catch (Exception ex)
		{
			Console.WriteLine("[Error] Failed to normalize " + P_0 + ": " + ex.Message);
		}
	}

	public static void _1680(string P_0)
	{
		if (!Directory.Exists(P_0))
		{
			Console.WriteLine("[Error] Directory not found: " + P_0);
			return;
		}
		string[] files = Directory.GetFiles(P_0, "*.plist", SearchOption.AllDirectories);
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(45, 1);
		defaultInterpolatedStringHandler.AppendLiteral("Found ");
		defaultInterpolatedStringHandler.AppendFormatted(files.Length);
		defaultInterpolatedStringHandler.AppendLiteral(" plist files. Starting normalization...");
		Console.WriteLine(defaultInterpolatedStringHandler.ToStringAndClear());
		string[] array = files;
		for (int i = 0; i < array.Length; i++)
		{
			_00A0(array[i]);
		}
		Console.WriteLine("All done!");
	}

	public static BackupData? _2000(string P_0)
	{
		BackupData result = null;
		if (File.Exists(P_0))
		{
			try
			{
				string fileName = Path.GetFileName(P_0);
				PlistInfo plistInfo = new PlistInfo(P_0);
				object value;
				string text = (plistInfo.TryGetValue("bundleID", out value) ? ((value as string) ?? "") : "");
				string[] array = Path.GetFileNameWithoutExtension(P_0).Split('_');
				if (!string.IsNullOrEmpty(text) && array.Length >= 6)
				{
					DateTime dateTime = new DateTime(int.Parse(array[0]), int.Parse(array[1]), int.Parse(array[2]), int.Parse(array[3]), int.Parse(array[4]), int.Parse(array[5]));
					string comment;
					object value2;
					string text2 = (comment = (plistInfo.TryGetValue("comment", out value2) ? ((value2 as string) ?? "") : ""));
					string country = string.Empty;
					string[] array2 = text2.Split("[]");
					if (array2.Length == 2)
					{
						comment = array2[0];
						country = array2[1];
					}
					object value4;
					string value3 = (plistInfo.TryGetValue("runtime", out value4) ? ((value4 as string) ?? "") : "");
					if (string.IsNullOrEmpty(value3))
					{
						value3 = "0";
					}
					object value5;
					DateTime timemod = global::_1680._1680._00A0(plistInfo.TryGetValue("timemod", out value5) ? ((value5 as string) ?? "") : "", (DateTime?)dateTime);
					result = new BackupData
					{
						filename = fileName,
						timecreate = dateTime,
						timemod = timemod,
						comment = comment,
						country = country,
						runtime = Convert.ToInt32(value3),
						appID = text
					};
				}
			}
			catch
			{
			}
		}
		return result;
	}

	public static void _00A0(string P_0, string P_1, DateTime P_2, int P_3)
	{
		if (!File.Exists(P_0))
		{
			return;
		}
		try
		{
			XDocument xDocument = XDocument.Load(P_0, LoadOptions.PreserveWhitespace);
			_1680 obj = default(_1680);
			obj._00A0 = xDocument.Root.Element("dict");
			if (obj._00A0 == null)
			{
				return;
			}
			_00A0("comment", P_1, ref obj);
			_00A0("timemod", P_2.ToString("dd/MM/yyyy HH:mm:ss"), ref obj);
			_00A0("runtime", P_3.ToString(), ref obj);
			XmlWriterSettings settings = new XmlWriterSettings
			{
				Indent = true,
				IndentChars = "\t",
				OmitXmlDeclaration = false,
				NewLineHandling = NewLineHandling.Entitize
			};
			using (FileStream output = new FileStream(P_0, FileMode.Create, FileAccess.Write))
			{
				using XmlWriter xmlWriter = XmlWriter.Create(output, settings);
				xmlWriter.WriteStartDocument();
				xmlWriter.WriteDocType("plist", "-//Apple//DTD PLIST 1.0//EN", "http://www.apple.com/DTDs/PropertyList-1.0.dtd", null);
				xDocument.Root.WriteTo(xmlWriter);
				xmlWriter.WriteEndDocument();
			}
			Console.WriteLine("[Plist] Updated metadata successfully: " + P_0);
		}
		catch (Exception ex)
		{
			Console.WriteLine("[Plist] Update error: " + ex.Message);
		}
	}

	[CompilerGenerated]
	internal static void _00A0(string P_0, string P_1, ref _1680 P_2)
	{
		XElement xElement = P_2._00A0.Elements("key").FirstOrDefault((XElement xElement3) => xElement3.Value == P_0);
		if (xElement != null)
		{
			XElement xElement2 = xElement.ElementsAfterSelf().FirstOrDefault((XElement xElement3) => xElement3.NodeType == XmlNodeType.Element);
			if (xElement2 != null)
			{
				xElement2.Value = P_1;
			}
			else
			{
				xElement.AddAfterSelf(new XElement("string", P_1));
			}
		}
		else
		{
			P_2._00A0.Add(new XElement("key", P_0));
			P_2._00A0.Add(new XElement("string", P_1));
		}
	}
}
