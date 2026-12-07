// Original obfuscated symbol: _00A0._205C (Obfuscar string literals restored inline)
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

public class _205C
{
	public static (double, System.Drawing.Size) _00A0(int P_0, int P_1, int P_2)
	{
		if (P_0 <= 0 || P_1 <= 0)
		{
			return (0.0, System.Drawing.Size.Empty);
		}
		double num = (double)P_2 / (double)P_1;
		int width = (int)Math.Round((double)P_0 * num);
		return (num, new System.Drawing.Size(width, P_2));
	}

	public static bool _00A0(Keys P_0)
	{
		if (P_0 >= Keys.A)
		{
			return P_0 <= Keys.Z;
		}
		return false;
	}

	public static bool _1680(Keys P_0)
	{
		if (P_0 >= Keys.D0)
		{
			return P_0 <= Keys.D9;
		}
		return false;
	}

	public static string _00A0(Keys P_0, bool P_1)
	{
		try
		{
			string value = string.Empty;
			if (P_1)
			{
				if (new Dictionary<Keys, string>
				{
					{
						Keys.OemMinus,
						"_"
					},
					{
						Keys.Oemplus,
						"+"
					},
					{
						Keys.OemOpenBrackets,
						"{"
					},
					{
						Keys.OemCloseBrackets,
						"}"
					},
					{
						Keys.Oemcomma,
						"<"
					},
					{
						Keys.OemPeriod,
						">"
					},
					{
						Keys.OemQuestion,
						"?"
					},
					{
						Keys.OemSemicolon,
						":"
					},
					{
						Keys.OemQuotes,
						"\""
					},
					{
						Keys.Oem8,
						"~"
					},
					{
						Keys.OemBackslash,
						"|"
					},
					{
						Keys.OemPipe,
						"|"
					}
				}.TryGetValue(P_0, out value))
				{
					return value;
				}
			}
			else if (new Dictionary<Keys, string>
			{
				{
					Keys.D1,
					"!"
				},
				{
					Keys.D2,
					"@"
				},
				{
					Keys.D3,
					"#"
				},
				{
					Keys.D4,
					"$"
				},
				{
					Keys.D5,
					"%"
				},
				{
					Keys.D6,
					"^"
				},
				{
					Keys.D7,
					"&"
				},
				{
					Keys.D8,
					"*"
				},
				{
					Keys.D9,
					"("
				},
				{
					Keys.D0,
					")"
				},
				{
					Keys.OemMinus,
					"-"
				},
				{
					Keys.Oemplus,
					"="
				},
				{
					Keys.OemOpenBrackets,
					"["
				},
				{
					Keys.OemCloseBrackets,
					"]"
				},
				{
					Keys.Oemcomma,
					","
				},
				{
					Keys.OemPeriod,
					"."
				},
				{
					Keys.OemQuestion,
					"/"
				},
				{
					Keys.OemSemicolon,
					";"
				},
				{
					Keys.OemQuotes,
					"'"
				},
				{
					Keys.Oem8,
					"`"
				},
				{
					Keys.OemBackslash,
					"\\"
				},
				{
					Keys.OemPipe,
					"\\"
				}
			}.TryGetValue(P_0, out value))
			{
				return value;
			}
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}
}
