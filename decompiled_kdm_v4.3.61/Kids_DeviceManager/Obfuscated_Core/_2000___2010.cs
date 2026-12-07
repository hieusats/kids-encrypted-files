// Original obfuscated symbol: _2000._2010 (Obfuscar string literals restored inline)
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

internal sealed class _2010<_00A0> : IEnumerable, ICollection, IList, IEnumerable<_00A0>, IReadOnlyCollection<_00A0>, IReadOnlyList<_00A0>, ICollection<_00A0>, IList<_00A0>
{
	[CompilerGenerated]
	private readonly _00A0[] m__00A0;

	int ICollection.Count => this._00A0.Length;

	bool ICollection.IsSynchronized => false;

	object ICollection.SyncRoot => this;

	object? IList.this[int P_0]
	{
		get
		{
			return this._00A0[P_0];
		}
		set
		{
			throw new NotSupportedException();
		}
	}

	bool IList.IsFixedSize => true;

	bool IList.IsReadOnly => true;

	int IReadOnlyCollection<_00A0>.Count => this._00A0.Length;

	_00A0 IReadOnlyList<_00A0>.this[int P_0] => this._00A0[P_0];

	int ICollection<_00A0>.Count => this._00A0.Length;

	bool ICollection<_00A0>.IsReadOnly => true;

	_00A0 IList<_00A0>.this[int P_0]
	{
		get
		{
			return this._00A0[P_0];
		}
		set
		{
			throw new NotSupportedException();
		}
	}

	public _2010(_00A0[] P_0)
	{
		this._00A0 = P_0;
	}

	private IEnumerator _00A0()
	{
		return ((IEnumerable)this._00A0).GetEnumerator();
	}

	IEnumerator IEnumerable.GetEnumerator()
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._00A0();
	}

	private void _00A0(Array array, int P_1)
	{
		((ICollection)this._00A0).CopyTo(array, P_1);
	}

	void ICollection.CopyTo(Array array, int P_1)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._00A0(array, P_1);
	}

	private int _00A0(object? value)
	{
		throw new NotSupportedException();
	}

	int IList.Add(object? value)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._00A0(value);
	}

	private void _1680()
	{
		throw new NotSupportedException();
	}

	void IList.Clear()
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._1680();
	}

	private bool _1680(object? value)
	{
		return ((IList)this._00A0).Contains(value);
	}

	bool IList.Contains(object? value)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._1680(value);
	}

	private int _2000(object? value)
	{
		return ((IList)this._00A0).IndexOf(value);
	}

	int IList.IndexOf(object? value)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._2000(value);
	}

	private void _00A0(int P_0, object? value)
	{
		throw new NotSupportedException();
	}

	void IList.Insert(int P_0, object? value)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._00A0(P_0, value);
	}

	private void _2001(object? value)
	{
		throw new NotSupportedException();
	}

	void IList.Remove(object? value)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._2001(value);
	}

	private void _00A0(int P_0)
	{
		throw new NotSupportedException();
	}

	void IList.RemoveAt(int P_0)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._00A0(P_0);
	}

	private IEnumerator<_00A0> _2000()
	{
		return ((IEnumerable<_00A0>)this._00A0).GetEnumerator();
	}

	IEnumerator<_00A0> IEnumerable<_00A0>.GetEnumerator()
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._2000();
	}

	private void _00A0(_00A0 P_0)
	{
		throw new NotSupportedException();
	}

	void ICollection<_00A0>.Add(_00A0 P_0)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._00A0(P_0);
	}

	private void _2001()
	{
		throw new NotSupportedException();
	}

	void ICollection<_00A0>.Clear()
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._2001();
	}

	private bool _1680(_00A0 P_0)
	{
		return ((ICollection<_00A0>)this._00A0).Contains(P_0);
	}

	bool ICollection<_00A0>.Contains(_00A0 P_0)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._1680(P_0);
	}

	private void _00A0(_00A0[] array, int P_1)
	{
		((ICollection<_00A0>)this._00A0).CopyTo(array, P_1);
	}

	void ICollection<_00A0>.CopyTo(_00A0[] array, int P_1)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._00A0(array, P_1);
	}

	private bool _2000(_00A0 P_0)
	{
		throw new NotSupportedException();
	}

	bool ICollection<_00A0>.Remove(_00A0 P_0)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._2000(P_0);
	}

	private int _2001(_00A0 P_0)
	{
		return ((IList<_00A0>)this._00A0).IndexOf(P_0);
	}

	int IList<_00A0>.IndexOf(_00A0 P_0)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		return this._2001(P_0);
	}

	private void _00A0(int P_0, _00A0 P_1)
	{
		throw new NotSupportedException();
	}

	void IList<_00A0>.Insert(int P_0, _00A0 P_1)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._00A0(P_0, P_1);
	}

	private void _1680(int P_0)
	{
		throw new NotSupportedException();
	}

	void IList<_00A0>.RemoveAt(int P_0)
	{
		//ILSpy generated this explicit interface implementation from .override directive in  
		this._1680(P_0);
	}
}
