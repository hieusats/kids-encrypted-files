// Original obfuscated symbol: _1680._206D (Obfuscar string literals restored inline)
// Inferred roles: TCP_2702, HID
// Redacted scope-excluded members: 1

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

public class _206D
{
	public enum _00A0
	{
		_00A0 = 1,
		_1680,
		_2000
	}

	public enum _1680 : byte
	{
		_00A0 = 1,
		_1680,
		_2000,
		_2001,
		_2002
	}

	[CompilerGenerated]
	private sealed class _2001
	{
		public Socket _00A0;

		internal bool _00A0(KeyValuePair<string, Socket> P_0)
		{
			return P_0.Value == this._00A0;
		}
	}

	[CompilerGenerated]
	private sealed class _2002
	{
		public _206D _00A0;

		public DateTime _00A0;

		internal async Task _00A0(global::_2006._2048 P_0)
		{
			if (P_0 == null || !(P_0.Model?.Contains("iPhone", StringComparison.OrdinalIgnoreCase) ?? false))
			{
				return;
			}
			string address = P_0.Address;
			Socket value;
			bool flag = SocketInstance._00A0.TryGetValue(address, out value);
			bool flag2 = flag && value != null && value.Connected && (!value.Poll(1, SelectMode.SelectRead) || value.Available != 0);
			if (P_0.AutoReconnect && !flag2)
			{
				P_0._00A0();
				global::_2000._2024.MainInstance?.DG_UI_Manager._00A0(address, "Auto Reconnect ...", System.Drawing.Color.DarkRed, null);
				await this._00A0._1680(address);
			}
			else if (!P_0.AutoReconnect && flag2 && (P_0.Status == _205B._1680 || P_0.Status == _205B._00A0))
			{
				if (this._00A0._00A0.TryGetValue(address, out var value2) && this._00A0 - value2 > this._00A0.m__1680)
				{
					this._00A0._00A0(address, value, "Inactive timeout");
				}
			}
			else if (flag && !flag2 && !P_0.AutoReconnect)
			{
				P_0._00A0();
				this._00A0._00A0(address, value, "Socket dead");
			}
		}
	}

	[CompilerGenerated]
	private sealed class _2003
	{
		public _206D _00A0;

		public string _00A0;
	}

	[CompilerGenerated]
	private sealed class _2004
	{
		public int _00A0;

		public byte[] _00A0;

		public _2003 _00A0;

		internal void _00A0()
		{
			this._00A0._00A0._00A0(this._00A0._00A0, this._00A0, this._00A0);
		}
	}

	[CompilerGenerated]
	private sealed class _2005
	{
		public _206D _00A0;

		public Socket _00A0;

		public string _00A0;

		internal Task? _00A0()
		{
			return this._00A0._00A0(this._00A0, this._00A0);
		}
	}

	private static _206D? m__00A0;

	private readonly System.Threading.Timer m__00A0;

	private readonly TimeSpan m__00A0 = TimeSpan.FromSeconds(60.0);

	private readonly TimeSpan m__1680 = TimeSpan.FromMinutes(5.0);

	public ConcurrentDictionary<string, Socket> _00A0 = new ConcurrentDictionary<string, Socket>();

	public ConcurrentDictionary<string, DateTime> _00A0 = new ConcurrentDictionary<string, DateTime>();

	[CompilerGenerated]
	private EventHandler<_3000>? m__00A0;

	[CompilerGenerated]
	private EventHandler<global::_2000._00A0>? m__00A0;

	[CompilerGenerated]
	private EventHandler<_206E>? m__00A0;

	[CompilerGenerated]
	private EventHandler<_206F> m__00A0;

	private readonly byte[] m__00A0 = new byte[21];

	public static _206D SocketInstance
	{
		get
		{
			if (_206D.m__00A0 == null)
			{
				_206D.m__00A0 = new _206D();
			}
			return _206D.m__00A0;
		}
	}

	public _206D()
	{
		this.m__00A0 = new System.Threading.Timer(async delegate(object? P_0)
		{
			await _00A0(P_0);
		}, null, this.m__00A0, this.m__00A0);
	}

	private async Task _00A0(object? state)
	{
		try
		{
			await _1680(state);
		}
		catch (Exception)
		{
		}
	}

	private void _00A0(string P_0, Socket P_1, string P_2)
	{
		try
		{
			if (string.IsNullOrEmpty(P_0))
			{
				P_0 = this._00A0.FirstOrDefault<KeyValuePair<string, Socket>>((KeyValuePair<string, Socket> keyValuePair) => keyValuePair.Value == P_1).Key;
			}
			if (!string.IsNullOrEmpty(P_0))
			{
				this._00A0.TryRemove(P_0, out Socket _);
				this._00A0.TryRemove(P_0, out var _);
			}
			if (P_1 != null)
			{
				try
				{
					if (P_1.Connected)
					{
						P_1.Shutdown(SocketShutdown.Both);
						P_1.Close();
					}
					P_1.Dispose();
				}
				catch (Exception)
				{
				}
			}
			if (!string.IsNullOrEmpty(P_0))
			{
				this.m__00A0?.Invoke(this, new global::_2000._00A0(P_0, P_2));
			}
		}
		catch (Exception)
		{
		}
	}

	private async Task _1680(object? state)
	{
		List<global::_2006._2048> list = _205E.Instance._00A0();
		if (this._00A0.IsEmpty && list == null)
		{
			return;
		}
		DateTime now = DateTime.Now;
		IEnumerable<Task> tasks = ((IEnumerable<global::_2006._2048>)list).Select((Func<global::_2006._2048, Task>)async delegate(global::_2006._2048 P_0)
		{
			if (P_0 != null && (P_0.Model?.Contains("iPhone", StringComparison.OrdinalIgnoreCase) ?? false))
			{
				string address = P_0.Address;
				Socket value;
				bool flag = SocketInstance._00A0.TryGetValue(address, out value);
				bool flag2 = flag && value != null && value.Connected && (!value.Poll(1, SelectMode.SelectRead) || value.Available != 0);
				if (P_0.AutoReconnect && !flag2)
				{
					P_0._00A0();
					global::_2000._2024.MainInstance?.DG_UI_Manager._00A0(address, "Auto Reconnect ...", System.Drawing.Color.DarkRed, null);
					await _1680(address);
				}
				else if (!P_0.AutoReconnect && flag2 && (P_0.Status == _205B._1680 || P_0.Status == _205B._00A0))
				{
					if (this._00A0.TryGetValue(address, out var value2) && now - value2 > this.m__1680)
					{
						_00A0(address, value, "Inactive timeout");
					}
				}
				else if (flag && !flag2 && !P_0.AutoReconnect)
				{
					P_0._00A0();
					_00A0(address, value, "Socket dead");
				}
			}
		});
		try
		{
			await Task.WhenAll(tasks);
		}
		catch (Exception)
		{
		}
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<_3000>? value)
	{
		EventHandler<_3000> eventHandler = this.m__00A0;
		EventHandler<_3000> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<_3000> value2 = (EventHandler<_3000>)Delegate.Combine(eventHandler2, value);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value2, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<_3000>? value)
	{
		EventHandler<_3000> eventHandler = this.m__00A0;
		EventHandler<_3000> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<_3000> value2 = (EventHandler<_3000>)Delegate.Remove(eventHandler2, value);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value2, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<global::_2000._00A0>? value)
	{
		EventHandler<global::_2000._00A0> eventHandler = this.m__00A0;
		EventHandler<global::_2000._00A0> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<global::_2000._00A0> value2 = (EventHandler<global::_2000._00A0>)Delegate.Combine(eventHandler2, value);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value2, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<global::_2000._00A0>? value)
	{
		EventHandler<global::_2000._00A0> eventHandler = this.m__00A0;
		EventHandler<global::_2000._00A0> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<global::_2000._00A0> value2 = (EventHandler<global::_2000._00A0>)Delegate.Remove(eventHandler2, value);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value2, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<_206E>? value)
	{
		EventHandler<_206E> eventHandler = this.m__00A0;
		EventHandler<_206E> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<_206E> value2 = (EventHandler<_206E>)Delegate.Combine(eventHandler2, value);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value2, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<_206E>? value)
	{
		EventHandler<_206E> eventHandler = this.m__00A0;
		EventHandler<_206E> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<_206E> value2 = (EventHandler<_206E>)Delegate.Remove(eventHandler2, value);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value2, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _00A0(EventHandler<_206F> P_0)
	{
		EventHandler<_206F> eventHandler = this.m__00A0;
		EventHandler<_206F> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<_206F> value = (EventHandler<_206F>)Delegate.Combine(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	[SpecialName]
	[CompilerGenerated]
	public void _1680(EventHandler<_206F> P_0)
	{
		EventHandler<_206F> eventHandler = this.m__00A0;
		EventHandler<_206F> eventHandler2;
		do
		{
			eventHandler2 = eventHandler;
			EventHandler<_206F> value = (EventHandler<_206F>)Delegate.Remove(eventHandler2, P_0);
			eventHandler = Interlocked.CompareExchange(ref this.m__00A0, value, eventHandler2);
		}
		while ((object)eventHandler != eventHandler2);
	}

	public bool _00A0(string P_0)
	{
		if (this._00A0 == null || this._00A0.IsEmpty)
		{
			return true;
		}
		if (this._00A0.TryRemove(P_0, out Socket value))
		{
			try
			{
				if (value.Connected)
				{
					value.Shutdown(SocketShutdown.Both);
				}
				value.Close();
				value.Dispose();
			}
			catch (Exception)
			{
			}
			return true;
		}
		return false;
	}

	private void _00A0(IAsyncResult P_0)
	{
		try
		{
			((global::_2000._1680)P_0.AsyncState).Socket.EndSend(P_0);
		}
		catch (Exception)
		{
		}
	}

	private void _00A0(Socket P_0, global::_2000._1680 P_1)
	{
		try
		{
			if (P_0 != null && P_0.Connected)
			{
				P_0.BeginReceive(P_1.Buffer, 0, P_1.Buffer.Length, SocketFlags.None, _1680, P_1);
			}
		}
		catch (Exception)
		{
		}
	}

	private void _1680(IAsyncResult P_0)
	{
		global::_2000._1680 obj = (global::_2000._1680)P_0.AsyncState;
		Socket socket = obj.Socket;
		byte[] buffer = obj.Buffer;
		string ipAddress = obj.IpAddress;
		try
		{
			if (socket == null || !socket.Connected)
			{
				return;
			}
			int num = socket.EndReceive(P_0);
			if (num == 0)
			{
				_00A0(ipAddress, socket, "Disconnected from Device.");
			}
			else
			{
				if (num <= 0)
				{
					return;
				}
				obj._00A0.Write(buffer, 0, num);
				while (true)
				{
					long length = obj._00A0.Length;
					if (obj.CurrentPacketType == -1 && length >= 8)
					{
						byte[] array = new byte[8];
						obj._00A0.Position = 0L;
						obj._00A0.Read(array, 0, 8);
						byte[] array2 = new byte[4];
						byte[] array3 = new byte[4];
						System.Buffer.BlockCopy(array, 0, array2, 0, 4);
						System.Buffer.BlockCopy(array, 4, array3, 0, 4);
						if (BitConverter.IsLittleEndian)
						{
							Array.Reverse(array2);
							Array.Reverse(array3);
						}
						obj.CurrentPacketType = BitConverter.ToInt32(array2, 0);
						obj.CurrentPayloadLength = BitConverter.ToInt32(array3, 0);
						_00A0(obj._00A0, 8);
						length = obj._00A0.Length;
					}
					if (obj.CurrentPacketType == -1 || length < obj.CurrentPayloadLength)
					{
						break;
					}
					byte[] array4 = new byte[obj.CurrentPayloadLength];
					obj._00A0.Position = 0L;
					obj._00A0.Read(array4, 0, obj.CurrentPayloadLength);
					_00A0(obj._00A0, obj.CurrentPayloadLength);
					int currentPacketType = obj.CurrentPacketType;
					_ = obj.CurrentPayloadLength;
					obj.CurrentPacketType = -1;
					obj.CurrentPayloadLength = -1;
					Task.Run(delegate
					{
						_00A0(ipAddress, currentPacketType, array4);
					});
				}
				_00A0(socket, obj);
			}
		}
		catch (SocketException)
		{
			_00A0(ipAddress, socket, "Disconnected from Device.");
		}
		catch (Exception)
		{
		}
	}

	private static void _00A0(MemoryStream P_0, int P_1)
	{
		if (P_1 >= P_0.Length)
		{
			P_0.SetLength(0L);
			return;
		}
		byte[] array = new byte[P_0.Length - P_1];
		P_0.Position = P_1;
		P_0.Read(array, 0, array.Length);
		P_0.SetLength(0L);
		P_0.Write(array, 0, array.Length);
	}

	private void _00A0(string P_0, int P_1, byte[] P_2)
	{
		switch (P_1)
		{
		case 1:
		{
			string text = Encoding.Unicode.GetString(P_2);
			this.m__00A0?.Invoke(this, new _206E(P_0, text, P_2));
			break;
		}
		case 2:
			this.m__00A0?.Invoke(this, new _206F(P_0, P_2));
			break;
		case 3:
			break;
		}
	}

	public async Task _1680(string P_0)
	{
		if (this._00A0.ContainsKey(P_0))
		{
			_00A0(P_0);
			await Task.Delay(200);
		}
		Socket socket = new Socket(AddressFamily.InterNetwork, SocketType.Stream, ProtocolType.Tcp)
		{
			NoDelay = true,
			LingerState = new LingerOption(enable: false, 0),
			Blocking = false,
			ReceiveBufferSize = 65536,
			SendBufferSize = 65536
		};
		try
		{
			socket.SetSocketOption(SocketOptionLevel.Socket, SocketOptionName.KeepAlive, optionValue: true);
			socket.SetSocketOption(SocketOptionLevel.Socket, SocketOptionName.ReuseAddress, optionValue: true);
			try
			{
				socket.SetSocketOption(SocketOptionLevel.Tcp, SocketOptionName.TypeOfService, 5);
				socket.SetSocketOption(SocketOptionLevel.Tcp, SocketOptionName.BlockSource, 1);
				socket.SetSocketOption(SocketOptionLevel.Tcp, SocketOptionName.DontRoute, 3);
			}
			catch (SocketException)
			{
			}
			IPAddress address = IPAddress.Parse(P_0);
			using CancellationTokenSource cancellationTokenSource = new CancellationTokenSource(TimeSpan.FromSeconds(10.0));
			await socket.ConnectAsync(new IPEndPoint(address, 2702), cancellationTokenSource.Token);
			if (socket.Connected && this._00A0.TryAdd(P_0, socket))
			{
				Task.Run(() => _00A0(socket, P_0));
				this.m__00A0?.Invoke(this, new _3000(P_0));
			}
		}
		catch (OperationCanceledException)
		{
			socket.Dispose();
		}
		catch (SocketException)
		{
			socket.Dispose();
		}
		catch (Exception)
		{
			socket.Dispose();
		}
	}

	private async Task _00A0(Socket P_0, string P_1)
	{
		ArrayPool<byte> shared = ArrayPool<byte>.Shared;
		byte[] array = shared.Rent(8);
		try
		{
			while (P_0.Connected)
			{
				int num;
				for (int i = 0; i < 8; i += num)
				{
					num = await P_0.ReceiveAsync(array.AsMemory(i, 8 - i), SocketFlags.None);
					if (num == 0)
					{
						this.m__00A0?.Invoke(this, new global::_2000._00A0(P_1, "Invalid header"));
						return;
					}
				}
				int num2 = BinaryPrimitives.ReadInt32BigEndian(array);
				int num3 = BinaryPrimitives.ReadInt32BigEndian(array.AsSpan(4));
				if (num3 <= 0 || num3 > 10485760)
				{
					continue;
				}
				byte[] array2 = shared.Rent(num3);
				try
				{
					int num4;
					for (int j = 0; j < num3; j += num4)
					{
						num4 = await P_0.ReceiveAsync(array2.AsMemory(j, num3 - j), SocketFlags.None);
						if (num4 == 0)
						{
							this.m__00A0?.Invoke(this, new global::_2000._00A0(P_1, "Connection has reset"));
							throw new SocketException(10054);
						}
					}
					byte[] array3 = new byte[num3];
					System.Buffer.BlockCopy(array2, 0, array3, 0, num3);
					if (num2 == 2)
					{
						this.m__00A0?.Invoke(this, new _206F(P_1, array3));
						this.m__00A0?.Invoke(this, new _206E(P_1, "[IMAGE_DATA_PACKET]", array3));
						continue;
					}
					string text = Encoding.Unicode.GetString(array3);
					if (string.IsNullOrEmpty(text))
					{
						this.m__00A0?.Invoke(this, new global::_2000._00A0(P_1, "Device was disconnected."));
						throw new SocketException(10054);
					}
					this.m__00A0?.Invoke(this, new _206E(P_1, text, array3));
				}
				finally
				{
					shared.Return(array2);
				}
			}
		}
		catch (SocketException ex)
		{
			if (ex.SocketErrorCode != SocketError.OperationAborted && ex.SocketErrorCode != SocketError.ConnectionReset)
			{
				_ = ex.SocketErrorCode;
				_ = 10053;
			}
			_00A0(P_1);
		}
		catch (ObjectDisposedException)
		{
		}
		catch (Exception)
		{
			_00A0(P_1);
		}
		finally
		{
			shared.Return(array);
		}
	}

	public void _00A0()
	{
		this.m__00A0?.Dispose();
		KeyValuePair<string, Socket>[] array = this._00A0.ToArray();
		foreach (KeyValuePair<string, Socket> keyValuePair in array)
		{
			_00A0(keyValuePair.Key);
		}
		this._00A0.Clear();
		this._00A0.Clear();
	}

	private string _00A0(Socket P_0)
	{
		try
		{
			foreach (KeyValuePair<string, Socket> item in this._00A0)
			{
				if (item.Value == P_0)
				{
					return item.Key;
				}
			}
			if (P_0.RemoteEndPoint is IPEndPoint iPEndPoint)
			{
				return iPEndPoint.Address.ToString();
			}
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}

	private static byte[] _00A0(byte[] P_0)
	{
		using MemoryStream memoryStream = new MemoryStream();
		using (GZipStream gZipStream = new GZipStream(memoryStream, CompressionMode.Compress))
		{
			gZipStream.Write(P_0, 0, P_0.Length);
		}
		return memoryStream.ToArray();
	}

	public void _00A0(Socket P_0, byte[] P_1, string P_2 = "")
	{
		try
		{
			if (P_0 != null && P_0.Connected)
			{
				string text = P_2;
				if (string.IsNullOrEmpty(P_2))
				{
					text = _00A0(P_0);
				}
				global::_2000._1680 state = new global::_2000._1680(P_0, P_1, text);
				P_0.BeginSend(P_1, 0, P_1.Length, SocketFlags.None, _00A0, state);
				if (!string.IsNullOrEmpty(text))
				{
					this._00A0[text] = DateTime.Now;
				}
			}
		}
		catch (IOException)
		{
		}
		catch (SocketException)
		{
		}
		catch (Exception)
		{
		}
	}

	/* [OMITTED BY SCOPE FILTER: member 'public void _1680(Socket P_0)' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public void _2000(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetClipboard={|}");
		_00A0(P_0, bytes, "");
	}

	public void _2001(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SelectAllText={|}");
		_00A0(P_0, bytes, "");
	}

	public void _1680(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SendFull=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2000(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SetReferer=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, double P_1, double P_2, double P_3, double P_4, double P_5, double P_6)
	{
		Encoding.Unicode.GetBytes("randomtouch=" + P_1 + " " + P_2 + " " + P_3 + " " + P_4 + " " + P_5 + " " + P_6 + "{|}");
	}

	public void _00A0(Socket P_0, bool P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("enablemouse=" + (P_1 ? "true" : "false") + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _1680(Socket P_0, bool P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FLEXING=" + (P_1 ? "true" : "false") + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2002(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("RestartMouseServices={|}");
		_00A0(P_0, bytes, "");
	}

	public void _2003(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("RestartBonjour={|}");
		_00A0(P_0, bytes, "");
	}

	public void _2001(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetIPAddressLink=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2004(Socket P_0)
	{
		_2002(P_0, "com.game.apple.xpoker");
		byte[] bytes = Encoding.Unicode.GetBytes("DisableProxySC={|}");
		_00A0(P_0, bytes, "");
	}

	private string _2000(string P_0)
	{
		return Regex.Replace(P_0, "[/ ,\\\r\n\t_]", string.Empty);
	}

	private string _2001(string P_0)
	{
		string text = "";
		if (IPAddress.TryParse(P_0, out IPAddress _))
		{
			return P_0;
		}
		return _2000(P_0);
	}

	public void _00A0(Socket P_0, string P_1, int P_2, bool P_3, List<string> P_4)
	{
		string value = _2001(P_1);
		string value2 = (P_3 ? "1" : "0");
		string value3 = "";
		string value4 = "";
		string value5 = "";
		if (P_4 != null && P_4.Count > 0)
		{
			value5 = string.Join("|", P_4);
		}
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(16, 6);
		defaultInterpolatedStringHandler.AppendLiteral("SetProxySC=");
		defaultInterpolatedStringHandler.AppendFormatted(value);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(value3);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(value4);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(value2);
		defaultInterpolatedStringHandler.AppendLiteral(":");
		defaultInterpolatedStringHandler.AppendFormatted(value5);
		string s = defaultInterpolatedStringHandler.ToStringAndClear() + "{|}";
		byte[] bytes = Encoding.Unicode.GetBytes(s);
		_00A0(P_0, bytes, "");
	}

	public void _2002(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("close=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2005(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("getapp=install{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2003(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("AuthoriseDevice=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2004(Socket P_0, string P_1)
	{
		string text = P_1.Replace(" ", "").Replace("\r", "").Replace("\n", "");
		if (!text.StartsWith("http"))
		{
			text = "http://" + text;
		}
		byte[] bytes = Encoding.Unicode.GetBytes("OpenUrl=" + text + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2005(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("LoadSafariUrl=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2006(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("open=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2007(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("close=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2006(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("Resping={|}");
		_00A0(P_0, bytes, "");
	}

	public void _2008(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("VerifyAccount=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, string P_1, bool P_2 = false, bool P_3 = false, bool P_4 = false)
	{
		Encoding unicode = Encoding.Unicode;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 4);
		defaultInterpolatedStringHandler.AppendLiteral("WipeApp_Luna=");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral("||");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral("||");
		defaultInterpolatedStringHandler.AppendFormatted(P_3);
		defaultInterpolatedStringHandler.AppendLiteral("||");
		defaultInterpolatedStringHandler.AppendFormatted(P_4);
		byte[] bytes = unicode.GetBytes(defaultInterpolatedStringHandler.ToStringAndClear() + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, string P_1, string P_2, string P_3, string P_4, string P_5, bool P_6 = false)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("Backup=" + P_1 + "||" + P_2 + "||" + P_3 + "||" + P_4 + "||" + P_5 + "||" + P_6 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, string P_1, string P_2)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SaveComment=" + P_1 + "=" + P_2 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2007(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GettingRRSPath=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2008(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetBackupList=0{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2009(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("DeleteBackupList=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _200A(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("Restore=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _200B(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeDeviceInfo=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2009(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("RestartDaemon=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _200A(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("RebootUserSpace=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _200B(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("Respringboards=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2010(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("RebootDevice=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2010(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SetDeviceID=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2000(Socket P_0, bool P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("Fake4G=" + (P_1 ? "true" : "false") + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2011(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeTimezone=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, string P_1, string P_2, string P_3, string P_4)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeCarrier=" + P_1 + "|" + P_2 + "|" + P_3 + "|" + P_4 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2012(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeDeviceName=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, bool P_1, double P_2, double P_3)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeLocation=" + (P_1 ? "1" : "0") + "|" + P_2 + "|" + P_3 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2013(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeRegion=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2014(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeLanguage=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2015(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("FakeBatteryPercent=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2022(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("Fake4GIP=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2001(Socket P_0, bool P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("fakeIDFAiOS14=" + (P_1 ? "1" : "0") + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2011(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("getapp=front{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2024(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("smartsafaritouch=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2025(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("InstallApp=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2027(Socket P_0, string P_1)
	{
		if (P_1.Length > 0)
		{
			try
			{
				byte[] array = _00A0(Encoding.UTF8.GetBytes(P_1));
				_00A0(P_0, array, "");
			}
			catch (Exception ex)
			{
				Console.WriteLine("Lỗi khi nén hoặc gửi dữ liệu: " + ex.Message);
			}
		}
	}

	public void _2028(Socket P_0, string P_1)
	{
		if (P_1.Length > 0)
		{
			try
			{
				byte[] array = _00A0(Encoding.UTF8.GetBytes(P_1));
				_00A0(P_0, array, "");
			}
			catch (Exception ex)
			{
				Console.WriteLine("Lỗi khi nén hoặc gửi dữ liệu: " + ex.Message);
			}
		}
	}

	public void _2029(Socket P_0, string P_1)
	{
		if (P_1.Length > 0)
		{
			try
			{
				byte[] array = _00A0(Encoding.UTF8.GetBytes(P_1));
				_00A0(P_0, array, "");
			}
			catch (Exception)
			{
			}
		}
	}

	public void _202A(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetAppCookies=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _202B(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GET_COOKIES=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _202C(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetAppContainerPath=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2012(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GettingIPAPath=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _202D(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetProtectData=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _202E(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("AddProtectData=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _202F(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("RemoveProtectData=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, int P_1)
	{
		Encoding unicode = Encoding.Unicode;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(22, 1);
		defaultInterpolatedStringHandler.AppendLiteral("MainTaskCancelRequest=");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		byte[] bytes = unicode.GetBytes(defaultInterpolatedStringHandler.ToStringAndClear() + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2032(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("isRRSValidOnServer=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, string P_1, string P_2, int P_3)
	{
		Encoding unicode = Encoding.Unicode;
		DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(20, 3);
		defaultInterpolatedStringHandler.AppendLiteral("UpdateRRSStatus=");
		defaultInterpolatedStringHandler.AppendFormatted(P_1);
		defaultInterpolatedStringHandler.AppendLiteral("<>");
		defaultInterpolatedStringHandler.AppendFormatted(P_2);
		defaultInterpolatedStringHandler.AppendLiteral("<>");
		defaultInterpolatedStringHandler.AppendFormatted(P_3);
		byte[] bytes = unicode.GetBytes(defaultInterpolatedStringHandler.ToStringAndClear() + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2035(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("AppleID=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2013(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("TAKE_SCREEN_SHOTS=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2033(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("StartingStreams=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2014(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("PauseStreams={|}");
		_00A0(P_0, bytes, "");
	}

	public void _2015(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("StopingStreams={|}");
		_00A0(P_0, bytes, "");
	}

	public void _2022(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("GetVPNList=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2036(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SwitchVPN=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2024(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("ResetAppPathStats={|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, double P_1, double P_2, double P_3, double P_4, double P_5)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SwipeFast=" + P_1 + " " + P_2 + " " + P_3 + " " + P_4 + " " + P_5 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _203E(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("smarttouch=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2047(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SmartSwipe=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2048(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SmartSwipeShort=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2049(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes(P_1);
		_00A0(P_0, bytes, "");
	}

	public void _204A(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("SET_WHITE_LIST=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _204B(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("UNSET_WHITE_LIST=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _204C(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("BLOCK_AUTO_LAUNCH=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _204D(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("UNLOCK_AUTO_LAUNCH=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _00A0(Socket P_0, _1680 P_1, double P_2, double P_3, double P_4 = 0.0, double P_5 = 0.0, double P_6 = 0.0)
	{
		this.m__00A0[0] = (byte)P_1;
		System.Buffer.BlockCopy(BitConverter.GetBytes((float)P_2), 0, this.m__00A0, 1, 4);
		System.Buffer.BlockCopy(BitConverter.GetBytes((float)P_3), 0, this.m__00A0, 5, 4);
		System.Buffer.BlockCopy(BitConverter.GetBytes((float)P_4), 0, this.m__00A0, 9, 4);
		System.Buffer.BlockCopy(BitConverter.GetBytes((float)P_5), 0, this.m__00A0, 13, 4);
		System.Buffer.BlockCopy(BitConverter.GetBytes((float)P_6), 0, this.m__00A0, 17, 4);
		P_0.Send(this.m__00A0);
	}

	public void _00A0(Socket P_0, int P_1, int P_2)
	{
		_00A0(P_0, _206D._1680._00A0, P_1, P_2);
	}

	public void _1680(Socket P_0, int P_1, int P_2)
	{
		_00A0(P_0, _206D._1680._1680, P_1, P_2);
	}

	public void _00A0(Socket P_0, double P_1, double P_2)
	{
		_00A0(P_0, _206D._1680._2000, P_1, P_2);
	}

	public void _1680(Socket P_0, double P_1, double P_2)
	{
		_00A0(P_0, _206D._1680._2001, P_1, P_2);
	}

	public void _1680(Socket P_0, double P_1, double P_2, double P_3, double P_4, double P_5)
	{
		_00A0(P_0, _206D._1680._2002, P_1, P_2, P_3, P_4, P_5);
	}

	public void _204E(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("TEXT_TOUCHED=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public void _204F(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("send=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	public static void _2050(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.UTF8.GetBytes(P_1);
		byte[] buffer = new byte[3]
		{
			6,
			(byte)(bytes.Length & 0xFF),
			(byte)((bytes.Length >> 8) & 0xFF)
		};
		P_0.Send(buffer);
		P_0.Send(bytes);
	}

	public static void _00A0(Socket P_0, byte P_1, byte[] P_2)
	{
		if (P_0 != null && P_0.Connected)
		{
			uint num = (uint)P_2.Length;
			uint num2 = 5 + num;
			byte[] array = new byte[5 + num2];
			array[0] = 7;
			BitConverter.TryWriteBytes(new Span<byte>(array, 1, 4), num2);
			array[5] = P_1;
			BitConverter.TryWriteBytes(new Span<byte>(array, 6, 4), num);
			System.Buffer.BlockCopy(P_2, 0, array, 10, P_2.Length);
			P_0.Send(array, 0, array.Length, SocketFlags.None);
		}
	}

	public void _2025(Socket P_0)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("ACTION_CLOSE_ADS=1{|}");
		_00A0(P_0, bytes, "");
	}

	public void _2051(Socket P_0, string P_1)
	{
		byte[] bytes = Encoding.Unicode.GetBytes("ACTION_SETTING_SERIAL=" + P_1 + "{|}");
		_00A0(P_0, bytes, "");
	}

	[CompilerGenerated]
	private async void _2000(object? P_0)
	{
		await _00A0(P_0);
	}
}
