// Original obfuscated symbol: _1680._2050 (Obfuscar string literals restored inline)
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

namespace _1680;

public class _2050 : IDisposable
{
	public delegate void _00A0(nint P_0, int P_1, int P_2, int P_3);

	private unsafe AVCodecContext* m__00A0;

	private unsafe SwsContext* m__00A0;

	private unsafe AVPacket* m__00A0;

	private unsafe byte* m__00A0;

	private int m__00A0;

	private unsafe AVFrame* m__00A0;

	private unsafe AVFrame* m__1680;

	private bool m__00A0;

	private readonly object m__00A0 = new object();

	private const int m__1680 = -11;

	private _00A0 m__00A0;

	private int _2000;

	private int _2001;

	public unsafe _2050()
	{
		ffmpeg.RootPath = Path.Combine(AppDomain.CurrentDomain.BaseDirectory, "runtimes", "win-x64", "native");
		try
		{
			AVCodec* ptr = ffmpeg.avcodec_find_decoder(AVCodecID.AV_CODEC_ID_H264);
			if (ptr == null)
			{
				throw new InvalidOperationException("H.264 codec not found.");
			}
			this.m__00A0 = ffmpeg.avcodec_alloc_context3(ptr);
			if (this.m__00A0 == null)
			{
				throw new Exception("Failed to allocate codec context");
			}
			this.m__00A0->flags |= 524288;
			this.m__00A0->flags2 |= 1;
			this.m__00A0->thread_count = 1;
			if (ffmpeg.avcodec_open2(this.m__00A0, ptr, null) < 0)
			{
				throw new InvalidOperationException("Could not open H.264 codec.");
			}
			this.m__00A0 = ffmpeg.av_packet_alloc();
			this.m__00A0 = ffmpeg.av_frame_alloc();
			this.m__1680 = ffmpeg.av_frame_alloc();
		}
		catch (Exception)
		{
			Dispose();
			throw;
		}
	}

	public unsafe void _00A0(byte[] P_0, _00A0 P_1)
	{
		lock (this.m__00A0)
		{
			this.m__00A0 = P_1;
			GCHandle gCHandle = GCHandle.Alloc(P_0, GCHandleType.Pinned);
			try
			{
				byte* data = (byte*)gCHandle.AddrOfPinnedObject();
				_2051 _20512 = new _2051();
				try
				{
					AVPacket* packet = _20512.Packet;
					if (packet == null)
					{
						return;
					}
					packet->data = data;
					packet->size = P_0.Length;
					if (ffmpeg.avcodec_send_packet(this.m__00A0, packet) >= 0 && ffmpeg.avcodec_receive_frame(this.m__00A0, this.m__00A0) == 0)
					{
						int width = this.m__00A0->width;
						int height = this.m__00A0->height;
						if (this.m__00A0 == null || width != _2000 || height != _2001)
						{
							_00A0(width, height);
						}
						ffmpeg.sws_scale(this.m__00A0, this.m__00A0->data, this.m__00A0->linesize, 0, height, this.m__1680->data, this.m__1680->linesize);
						P_1((nint)this.m__1680->data[0u], width, height, this.m__1680->linesize[0u]);
					}
				}
				finally
				{
					_20512._00A0();
				}
			}
			catch
			{
			}
			finally
			{
				gCHandle.Free();
			}
		}
	}

	public unsafe void _1680(byte[] P_0, _00A0 P_1)
	{
		if (P_0 == null || P_0.Length == 0 || P_1 == null)
		{
			return;
		}
		lock (this.m__00A0)
		{
			if (this.m__00A0 || this.m__00A0 == null || this.m__00A0 == null || this.m__00A0 == null || this.m__1680 == null)
			{
				return;
			}
			GCHandle gCHandle = GCHandle.Alloc(P_0, GCHandleType.Pinned);
			try
			{
				byte* data = (byte*)gCHandle.AddrOfPinnedObject();
				ffmpeg.av_packet_unref(this.m__00A0);
				this.m__00A0->data = data;
				this.m__00A0->size = P_0.Length;
				int num = ffmpeg.avcodec_send_packet(this.m__00A0, this.m__00A0);
				if (num < 0)
				{
					return;
				}
				while (true)
				{
					num = ffmpeg.avcodec_receive_frame(this.m__00A0, this.m__00A0);
					if (num != ffmpeg.AVERROR(ffmpeg.EAGAIN) && num != ffmpeg.AVERROR_EOF && num >= 0)
					{
						int width = this.m__00A0->width;
						int height = this.m__00A0->height;
						if (this.m__00A0 == null || width != _2000 || height != _2001)
						{
							_00A0(width, height);
						}
						ffmpeg.sws_scale(this.m__00A0, this.m__00A0->data, this.m__00A0->linesize, 0, height, this.m__1680->data, this.m__1680->linesize);
						P_1((nint)this.m__1680->data[0u], width, height, this.m__1680->linesize[0u]);
						continue;
					}
					break;
				}
			}
			catch (Exception)
			{
			}
			finally
			{
				gCHandle.Free();
				this.m__00A0->data = null;
				this.m__00A0->size = 0;
			}
		}
	}

	private unsafe void _00A0(int P_0, int P_1)
	{
		if (this.m__00A0 != null)
		{
			ffmpeg.sws_freeContext(this.m__00A0);
			this.m__00A0 = null;
		}
		if (this.m__00A0 != null)
		{
			ffmpeg.av_free(this.m__00A0);
			this.m__00A0 = null;
		}
		_2000 = P_0;
		_2001 = P_1;
		this.m__00A0 = ffmpeg.sws_getContext(P_0, P_1, (AVPixelFormat)this.m__00A0->format, P_0, P_1, AVPixelFormat.AV_PIX_FMT_BGRA, 1, null, null, null);
		if (this.m__00A0 == null)
		{
			throw new Exception("Failed to create SwsContext");
		}
		this.m__00A0 = ffmpeg.av_image_get_buffer_size(AVPixelFormat.AV_PIX_FMT_BGRA, P_0, P_1, 32);
		this.m__00A0 = (byte*)ffmpeg.av_mallocz((ulong)this.m__00A0);
		if (this.m__00A0 == null)
		{
			throw new OutOfMemoryException("Failed to allocate RGB buffer");
		}
		byte_ptrArray4 dst_data = default(byte_ptrArray4);
		int_array4 dst_linesize = default(int_array4);
		ffmpeg.av_image_fill_arrays(ref dst_data, ref dst_linesize, this.m__00A0, AVPixelFormat.AV_PIX_FMT_BGRA, P_0, P_1, 32);
		for (uint num = 0u; num < 4; num++)
		{
			this.m__1680->data[num] = dst_data[num];
			this.m__1680->linesize[num] = dst_linesize[num];
		}
		this.m__1680->width = P_0;
		this.m__1680->height = P_1;
		this.m__1680->format = 28;
	}

	public unsafe void Dispose()
	{
		if (this.m__00A0)
		{
			return;
		}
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
			if (this.m__1680 != null)
			{
				fixed (AVFrame** frame = &this.m__1680)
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
			}
		}
	}
}
