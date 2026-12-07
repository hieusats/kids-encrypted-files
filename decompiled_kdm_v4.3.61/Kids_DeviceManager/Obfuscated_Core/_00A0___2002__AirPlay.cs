// Original obfuscated symbol: _00A0._2002 (Obfuscar string literals restored inline)
// Inferred roles: AirPlay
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

internal class _2002
{
	private unsafe AVCodecContext* m__00A0;

	private unsafe AVFrame* m__00A0;

	private unsafe AVPacket* m__00A0;

	private unsafe SwsContext* m__00A0;

	private readonly object m__00A0 = new object();

	private const int m__00A0 = 1;

	private bool m__00A0;

	private int m__1680;

	private int _2000;

	private AVPixelFormat m__00A0 = AVPixelFormat.AV_PIX_FMT_NONE;

	private byte[] m__00A0;

	public unsafe _2002()
	{
		ffmpeg.RootPath = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "runtimes", "win-x64", "native");
		AVCodec* ptr = ffmpeg.avcodec_find_decoder(AVCodecID.AV_CODEC_ID_H264);
		if (ptr == null)
		{
			throw new ApplicationException("Codec not found");
		}
		this.m__00A0 = ffmpeg.avcodec_alloc_context3(ptr);
		if (this.m__00A0 == null)
		{
			throw new ApplicationException("Could not allocate codec context");
		}
		this.m__00A0->flags |= 524288;
		this.m__00A0->flags2 |= 1;
		this.m__00A0->delay = 0;
		this.m__00A0->thread_count = 1;
		int num = ffmpeg.avcodec_open2(this.m__00A0, ptr, null);
		if (num < 0)
		{
			DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(29, 1);
			defaultInterpolatedStringHandler.AppendLiteral("Could not open codec. Error: ");
			defaultInterpolatedStringHandler.AppendFormatted(num);
			throw new ApplicationException(defaultInterpolatedStringHandler.ToStringAndClear());
		}
		this.m__00A0 = ffmpeg.av_frame_alloc();
		this.m__00A0 = ffmpeg.av_packet_alloc();
	}

	public unsafe void _00A0(byte[] P_0, Action<byte[], int, int, int> P_1 = null)
	{
		if (this.m__00A0 || P_0 == null || P_0.Length < 4 || this.m__00A0 == null || this.m__00A0 == null || (P_0[0] == byte.MaxValue && P_0[1] == 216))
		{
			return;
		}
		try
		{
			lock (this.m__00A0)
			{
				if (this.m__00A0 || this.m__00A0 == null)
				{
					return;
				}
				fixed (byte* ptr = P_0)
				{
					if (this.m__00A0 != null)
					{
						ffmpeg.av_packet_unref(this.m__00A0);
					}
					ffmpeg.av_new_packet(this.m__00A0, P_0.Length);
					Marshal.Copy(P_0, 0, (nint)this.m__00A0->data, P_0.Length);
					if (ffmpeg.avcodec_send_packet(this.m__00A0, this.m__00A0) < 0)
					{
						return;
					}
					while (ffmpeg.avcodec_receive_frame(this.m__00A0, this.m__00A0) == 0)
					{
						int width = this.m__00A0->width;
						int height = this.m__00A0->height;
						AVPixelFormat pix_fmt = this.m__00A0->pix_fmt;
						int num = width * 4;
						if (this.m__00A0 == null || this.m__1680 != width || _2000 != height || this.m__00A0 != pix_fmt)
						{
							if (this.m__00A0 != null)
							{
								ffmpeg.sws_freeContext(this.m__00A0);
							}
							this.m__00A0 = ffmpeg.sws_getContext(width, height, pix_fmt, width, height, AVPixelFormat.AV_PIX_FMT_BGRA, 1, null, null, null);
							this.m__1680 = width;
							_2000 = height;
							this.m__00A0 = pix_fmt;
						}
						if (this.m__00A0 == null || this.m__00A0.Length != num * height)
						{
							this.m__00A0 = new byte[num * height];
						}
						fixed (byte* value = this.m__00A0)
						{
							byte_ptrArray4 byte_ptrArray = new byte_ptrArray4 { [0u] = value };
							int_array4 int_array = new int_array4 { [0u] = num };
							ffmpeg.sws_scale(this.m__00A0, this.m__00A0->data, this.m__00A0->linesize, 0, height, byte_ptrArray, int_array);
						}
						P_1?.Invoke(this.m__00A0, width, height, num);
						if (this.m__00A0 != null)
						{
							ffmpeg.av_frame_unref(this.m__00A0);
						}
					}
				}
			}
		}
		catch (Exception)
		{
			throw;
		}
	}

	public unsafe void _1680(byte[] P_0, Action<byte[], int, int, int> P_1 = null)
	{
		if (this.m__00A0 || P_0 == null || P_0.Length < 4 || this.m__00A0 == null || this.m__00A0 == null || (P_0[0] == byte.MaxValue && P_0[1] == 216))
		{
			return;
		}
		try
		{
			lock (this.m__00A0)
			{
				if (this.m__00A0 || this.m__00A0 == null)
				{
					return;
				}
				fixed (byte* source = P_0)
				{
					ffmpeg.av_packet_unref(this.m__00A0);
					ffmpeg.av_new_packet(this.m__00A0, P_0.Length);
					System.Buffer.MemoryCopy(source, this.m__00A0->data, P_0.Length, P_0.Length);
					if (ffmpeg.avcodec_send_packet(this.m__00A0, this.m__00A0) < 0)
					{
						return;
					}
					while (ffmpeg.avcodec_receive_frame(this.m__00A0, this.m__00A0) == 0)
					{
						int width = this.m__00A0->width;
						int height = this.m__00A0->height;
						AVPixelFormat pix_fmt = this.m__00A0->pix_fmt;
						int num = width * 4;
						if (this.m__00A0 == null || this.m__1680 != width || _2000 != height || this.m__00A0 != pix_fmt)
						{
							if (this.m__00A0 != null)
							{
								ffmpeg.sws_freeContext(this.m__00A0);
							}
							this.m__00A0 = ffmpeg.sws_getContext(width, height, pix_fmt, width, height, AVPixelFormat.AV_PIX_FMT_BGRA, 1, null, null, null);
							this.m__1680 = width;
							_2000 = height;
							this.m__00A0 = pix_fmt;
						}
						if (this.m__00A0 == null || this.m__00A0.Length != num * height)
						{
							this.m__00A0 = new byte[num * height];
						}
						fixed (byte* value = this.m__00A0)
						{
							byte_ptrArray4 byte_ptrArray = new byte_ptrArray4 { [0u] = value };
							int_array4 int_array = new int_array4 { [0u] = num };
							ffmpeg.sws_scale(this.m__00A0, this.m__00A0->data, this.m__00A0->linesize, 0, height, byte_ptrArray, int_array);
						}
						P_1?.Invoke(this.m__00A0, width, height, num);
						if (this.m__00A0 != null)
						{
							ffmpeg.av_frame_unref(this.m__00A0);
						}
					}
				}
			}
		}
		catch (Exception)
		{
			throw;
		}
	}

	public unsafe void _00A0()
	{
		this.m__00A0 = true;
		lock (this.m__00A0)
		{
			if (this.m__00A0 != null)
			{
				ffmpeg.sws_freeContext(this.m__00A0);
			}
			if (this.m__00A0 != null)
			{
				fixed (AVFrame** frame = &this.m__00A0)
				{
					ffmpeg.av_frame_free(frame);
				}
			}
			if (this.m__00A0 != null)
			{
				fixed (AVPacket** pkt = &this.m__00A0)
				{
					ffmpeg.av_packet_free(pkt);
				}
			}
			if (this.m__00A0 != null)
			{
				fixed (AVCodecContext** avctx = &this.m__00A0)
				{
					ffmpeg.avcodec_free_context(avctx);
				}
				this.m__00A0 = null;
			}
		}
	}
}
