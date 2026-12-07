// Original obfuscated symbol: _1680._2001 (Obfuscar string literals restored inline)
// Inferred roles: HID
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

namespace _1680;

public sealed class _2001 : IDisposable
{
	private sealed class _00A0 : IDisposable
	{
		public readonly Mat _00A0 = new Mat();

		public void Dispose()
		{
			_00A0.Dispose();
		}
	}

	private static readonly double[] m__00A0 = new double[4] { 0.75, 1.0, 1.35, 2.0 };

	private readonly ConcurrentBag<_00A0> m__00A0 = new ConcurrentBag<_00A0>();

	private readonly ConcurrentDictionary<string, Mat> m__00A0 = new ConcurrentDictionary<string, Mat>(StringComparer.OrdinalIgnoreCase);

	private readonly SemaphoreSlim m__00A0;

	private readonly int m__00A0;

	private volatile bool m__00A0;

	private const int m__1680 = 30;

	private readonly ConcurrentQueue<string> m__00A0 = new ConcurrentQueue<string>();

	public int CachedTemplateCount => this.m__00A0.Count;

	public _2001(int? P_0 = null)
	{
		this.m__00A0 = P_0 ?? Math.Max(1, Environment.ProcessorCount / 2);
		this.m__00A0 = new SemaphoreSlim(this.m__00A0, this.m__00A0);
		for (int i = 0; i < this.m__00A0; i++)
		{
			this.m__00A0.Add(new _00A0());
		}
	}

	public async Task<System.Drawing.Point?> _00A0(SKBitmap P_0, string P_1, double P_2, CancellationToken P_3 = default(CancellationToken))
	{
		if (this.m__00A0)
		{
			throw new ObjectDisposedException("TemplateMatcherService");
		}
		ArgumentNullException.ThrowIfNull(P_0, "screenshot");
		if (string.IsNullOrWhiteSpace(P_1))
		{
			throw new ArgumentException("Template path is empty.", "templatePath");
		}
		if (!File.Exists(P_1))
		{
			throw new FileNotFoundException("Template file not found.", P_1);
		}
		if (P_2 < 0.0 || P_2 > 1.0)
		{
			throw new ArgumentOutOfRangeException("threshold", "Threshold must be between 0 and 1.");
		}
		P_3.ThrowIfCancellationRequested();
		Mat mat = _00A0(P_1);
		await this.m__00A0.WaitAsync(P_3).ConfigureAwait(continueOnCapturedContext: false);
		_00A0 result = null;
		try
		{
			P_3.ThrowIfCancellationRequested();
			if (!this.m__00A0.TryTake(out result))
			{
				result = new _00A0();
			}
			using Mat mat2 = _00A0(P_0);
			P_3.ThrowIfCancellationRequested();
			if (mat.Width > mat2.Width || mat.Height > mat2.Height)
			{
				return null;
			}
			System.Drawing.Point point;
			double num = _00A0(mat2, mat, 1.0, result._00A0, out point, P_3);
			if (num >= P_2)
			{
				return new System.Drawing.Point(point.X + mat.Width / 2, point.Y + mat.Height / 2);
			}
			double num2 = num;
			System.Drawing.Point point2 = point;
			int num3 = mat.Width;
			int num4 = mat.Height;
			double[] array = _2001.m__00A0;
			foreach (double num5 in array)
			{
				P_3.ThrowIfCancellationRequested();
				if (Math.Abs(num5 - 1.0) < 0.0001)
				{
					continue;
				}
				int num6 = (int)Math.Round((double)mat.Width * num5);
				int num7 = (int)Math.Round((double)mat.Height * num5);
				if (num6 < 5 || num7 < 5 || num6 > mat2.Width || num7 > mat2.Height)
				{
					continue;
				}
				using Mat mat3 = new Mat();
				CvInvoke.Resize(mat, mat3, new System.Drawing.Size(num6, num7));
				System.Drawing.Point point3;
				double num8 = _00A0(mat2, mat3, result._00A0, out point3, P_3);
				if (num8 > num2)
				{
					num2 = num8;
					point2 = point3;
					num3 = num6;
					num4 = num7;
				}
				if (num2 >= P_2)
				{
					break;
				}
			}
			if (num2 < P_2)
			{
				return null;
			}
			return new System.Drawing.Point(point2.X + num3 / 2, point2.Y + num4 / 2);
		}
		finally
		{
			if (result != null)
			{
				this.m__00A0.Add(result);
			}
			this.m__00A0.Release();
		}
	}

	private static double _00A0(Mat P_0, Mat P_1, double P_2, Mat P_3, out System.Drawing.Point P_4, CancellationToken P_5)
	{
		P_4 = default(System.Drawing.Point);
		if (Math.Abs(P_2 - 1.0) < 0.0001)
		{
			return _00A0(P_0, P_1, P_3, out P_4, P_5);
		}
		using Mat mat = new Mat();
		int width = (int)Math.Round((double)P_1.Width * P_2);
		int height = (int)Math.Round((double)P_1.Height * P_2);
		CvInvoke.Resize(P_1, mat, new System.Drawing.Size(width, height));
		return _00A0(P_0, mat, P_3, out P_4, P_5);
	}

	private static double _00A0(Mat P_0, Mat P_1, Mat P_2, out System.Drawing.Point P_3, CancellationToken P_4)
	{
		P_3 = default(System.Drawing.Point);
		P_4.ThrowIfCancellationRequested();
		if (P_1.Width > P_0.Width || P_1.Height > P_0.Height)
		{
			return double.MinValue;
		}
		P_2.SetTo(new MCvScalar(0.0));
		CvInvoke.MatchTemplate(P_0, P_1, P_2, TemplateMatchingType.CcoeffNormed);
		P_4.ThrowIfCancellationRequested();
		double minVal = 0.0;
		double maxVal = 0.0;
		System.Drawing.Point minLoc = default(System.Drawing.Point);
		System.Drawing.Point maxLoc = default(System.Drawing.Point);
		CvInvoke.MinMaxLoc(P_2, ref minVal, ref maxVal, ref minLoc, ref maxLoc);
		P_3 = maxLoc;
		return maxVal;
	}

	private Mat _00A0(string P_0)
	{
		string fullPath = Path.GetFullPath(P_0);
		if (this.m__00A0.TryGetValue(fullPath, out Mat value))
		{
			return value;
		}
		if (this.m__00A0.Count >= 30 && this.m__00A0.TryDequeue(out string result) && this.m__00A0.TryRemove(result, out Mat value2))
		{
			value2?.Dispose();
		}
		Mat mat = _1680(fullPath);
		this.m__00A0[fullPath] = mat;
		this.m__00A0.Enqueue(fullPath);
		return mat;
	}

	private static Mat _1680(string P_0)
	{
		using FileStream stream = new FileStream(P_0, FileMode.Open, FileAccess.Read, FileShare.Read);
		using SKBitmap sKBitmap = SKBitmap.Decode(stream) ?? throw new InvalidOperationException("Unable to decode template: " + P_0);
		return _00A0(sKBitmap);
	}

	private static Mat _00A0(SKBitmap P_0)
	{
		SKBitmap sKBitmap = null;
		try
		{
			SKBitmap sKBitmap2 = P_0;
			if (P_0.ColorType != SKColorType.Bgra8888)
			{
				sKBitmap = new SKBitmap(P_0.Width, P_0.Height, SKColorType.Bgra8888, SKAlphaType.Premul);
				using (SKCanvas sKCanvas = new SKCanvas(sKBitmap))
				{
					sKCanvas.Clear(SKColors.Transparent);
					sKCanvas.DrawBitmap(P_0, 0f, 0f);
					sKCanvas.Flush();
				}
				sKBitmap2 = sKBitmap;
			}
			using SKPixmap sKPixmap = sKBitmap2.PeekPixels() ?? throw new InvalidOperationException("Cannot access SKBitmap pixels.");
			nint pixels = sKPixmap.GetPixels();
			using Mat src = new Mat(sKBitmap2.Height, sKBitmap2.Width, DepthType.Cv8U, 4, pixels, sKPixmap.RowBytes);
			Mat mat = new Mat();
			CvInvoke.CvtColor(src, mat, ColorConversion.Bgra2Gray);
			return mat;
		}
		finally
		{
			sKBitmap?.Dispose();
		}
	}

	public bool _2000(string P_0)
	{
		if (string.IsNullOrWhiteSpace(P_0))
		{
			return false;
		}
		string fullPath = Path.GetFullPath(P_0);
		if (this.m__00A0.TryRemove(fullPath, out Mat value))
		{
			value.Dispose();
			return true;
		}
		return false;
	}

	public void _00A0()
	{
		foreach (KeyValuePair<string, Mat> item in this.m__00A0)
		{
			if (this.m__00A0.TryRemove(item.Key, out Mat value))
			{
				value.Dispose();
			}
		}
	}

	public void Dispose()
	{
		if (this.m__00A0)
		{
			return;
		}
		this.m__00A0 = true;
		_00A0 result;
		while (this.m__00A0.TryTake(out result))
		{
			result.Dispose();
		}
		foreach (KeyValuePair<string, Mat> item in this.m__00A0)
		{
			if (this.m__00A0.TryRemove(item.Key, out Mat value))
			{
				value.Dispose();
			}
		}
		this.m__00A0.Dispose();
	}
}
