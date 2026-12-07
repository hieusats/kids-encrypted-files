// Original obfuscated symbol: _1680._2000 (Obfuscar string literals restored inline)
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

namespace _1680;

public sealed class _2000 : IDisposable
{
	private sealed class _00A0 : IDisposable
	{
		public readonly Mat _00A0 = new Mat();

		public void Dispose()
		{
			_00A0.Dispose();
		}
	}

	private readonly ConcurrentBag<_00A0> m__00A0 = new ConcurrentBag<_00A0>();

	private readonly SemaphoreSlim m__00A0;

	private readonly ConcurrentDictionary<string, Mat> m__00A0 = new ConcurrentDictionary<string, Mat>();

	private bool m__00A0;

	public _2000(int? P_0 = null)
	{
		int num = P_0 ?? Math.Max(1, Environment.ProcessorCount / 2);
		this.m__00A0 = new SemaphoreSlim(num, num);
		for (int i = 0; i < num; i++)
		{
			this.m__00A0.Add(new _00A0());
		}
	}

	public async Task<System.Drawing.Point?> _00A0(SKBitmap P_0, SKBitmap P_1, double P_2, CancellationToken P_3 = default(CancellationToken))
	{
		if (this.m__00A0)
		{
			throw new ObjectDisposedException("TemplateMatcherPool");
		}
		await this.m__00A0.WaitAsync(P_3).ConfigureAwait(continueOnCapturedContext: false);
		_00A0 result = null;
		try
		{
			if (!this.m__00A0.TryTake(out result))
			{
				result = new _00A0();
			}
			using Mat image = _00A0(P_0);
			using Mat templ = _00A0(P_1);
			result._00A0.SetTo(new MCvScalar(0.0));
			CvInvoke.MatchTemplate(image, templ, result._00A0, TemplateMatchingType.CcoeffNormed);
			double minVal = 0.0;
			double maxVal = 0.0;
			System.Drawing.Point minLoc = default(System.Drawing.Point);
			System.Drawing.Point maxLoc = default(System.Drawing.Point);
			CvInvoke.MinMaxLoc(result._00A0, ref minVal, ref maxVal, ref minLoc, ref maxLoc);
			if (maxVal < P_2)
			{
				return null;
			}
			return new System.Drawing.Point(maxLoc.X + P_1.Width / 2, maxLoc.Y + P_1.Height / 2);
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

	private static Mat _00A0(SKBitmap P_0)
	{
		using Bitmap bitmap = _1680(P_0);
		return bitmap.ToMat();
	}

	private unsafe static Bitmap _1680(SKBitmap P_0)
	{
		Bitmap bitmap = new Bitmap(P_0.Width, P_0.Height, System.Drawing.Imaging.PixelFormat.Format32bppArgb);
		Rectangle rect = new Rectangle(0, 0, P_0.Width, P_0.Height);
		BitmapData bitmapData = bitmap.LockBits(rect, ImageLockMode.WriteOnly, System.Drawing.Imaging.PixelFormat.Format32bppArgb);
		try
		{
			nint pixels = P_0.GetPixels();
			int num = P_0.Width * 4;
			for (int i = 0; i < P_0.Height; i++)
			{
				nint num2 = bitmapData.Scan0 + i * bitmapData.Stride;
				System.Buffer.MemoryCopy(((IntPtr)(pixels + i * P_0.RowBytes)).ToPointer(), ((IntPtr)num2).ToPointer(), bitmapData.Stride, num);
			}
		}
		finally
		{
			bitmap.UnlockBits(bitmapData);
		}
		return bitmap;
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
			item.Value.Dispose();
		}
		this.m__00A0.Clear();
		this.m__00A0.Dispose();
	}
}
