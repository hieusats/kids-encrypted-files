// Original obfuscated symbol: _00A0._2033 (Obfuscar string literals restored inline)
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

public class _2033
{
	[Serializable]
	[CompilerGenerated]
	private sealed class _00A0
	{
		public static readonly _00A0 _00A0 = new _00A0();

		public static Func<_203E, DateTime> _00A0;

		internal DateTime _00A0(_203E P_0)
		{
			return P_0.Date;
		}
	}

	public static async Task<_203E>? _00A0(string P_0, string P_1, string P_2, IProgress<string>? progress = null)
	{
		string text = P_1;
		if (string.IsNullOrEmpty(text) || string.IsNullOrEmpty(P_2))
		{
			return null;
		}
		string text2 = P_0.Trim();
		if (!string.IsNullOrEmpty(text) && !string.IsNullOrEmpty(text2))
		{
			progress?.Report("");
			if (!text.StartsWith("http"))
			{
				text = "http://" + text;
			}
			text = string.Format(text + "/api/find-by-to?to=" + text2);
			string text3 = await new _2048()._1680(text, 10);
			if (!string.IsNullOrEmpty(text3))
			{
				try
				{
					Dictionary<string, object> dictionary = JsonConvert.DeserializeObject<Dictionary<string, object>>(text3);
					if (dictionary != null && dictionary.TryGetValue("encrypted", out var _))
					{
						string value2 = await _2047._1680(dictionary, P_2);
						if (!string.IsNullOrEmpty(value2))
						{
							List<_203E> list;
							try
							{
								list = JsonConvert.DeserializeObject<List<_203E>>(value2);
							}
							catch (Newtonsoft.Json.JsonException ex)
							{
								System.Windows.Forms.MessageBox.Show("Failed to parse email JSON: " + ex.Message, "Error", MessageBoxButtons.OK, MessageBoxIcon.Hand);
								return null;
							}
							if (list != null && list.Count > 0)
							{
								if (progress != null)
								{
									DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(32, 1);
									defaultInterpolatedStringHandler.AppendLiteral("[PROCESS MAIL] got total ");
									defaultInterpolatedStringHandler.AppendFormatted(list.Count);
									defaultInterpolatedStringHandler.AppendLiteral(" email.");
									progress.Report(defaultInterpolatedStringHandler.ToStringAndClear());
								}
								List<_203E> list2 = new List<_203E>();
								List<_203E> list3 = new List<_203E>();
								list3.AddRange(list.OrderByDescending((_203E _203E2) => _203E2.Date));
								list2.AddRange(new _2011<_203E>(list3));
								return list2[0];
							}
						}
						else
						{
							progress?.Report("[PROCESS MAIL] Can't process email list.!");
						}
					}
					else
					{
						progress?.Report("[CHECK MAIL] Không tìm thấy email.");
					}
				}
				catch (Newtonsoft.Json.JsonException)
				{
					progress?.Report("[CHECK MAIL] Lỗi phân tích cú pháp JSON.");
					await Task.Delay(2000);
					progress?.Report("[CHECK MAIL] " + text3);
				}
			}
			else
			{
				progress?.Report("[CHECK MAIL] Không có phản hồi từ API.!");
			}
		}
		else
		{
			progress?.Report("[CHECK MAIL] Vui lòng nhập URL API và địa chỉ email.");
		}
		return null;
	}
}
