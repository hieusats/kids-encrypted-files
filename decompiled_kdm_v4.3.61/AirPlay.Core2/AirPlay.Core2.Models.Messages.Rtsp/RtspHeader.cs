using System;
using System.Collections.Generic;
using System.Diagnostics.CodeAnalysis;
using System.Linq;
using System.Runtime.CompilerServices;
using System.Text;
using AirPlay.Core2.Extensions;

namespace AirPlay.Core2.Models.Messages.Rtsp;

public class RtspHeader
{
	public string Name { get; set; }

	public string[] Values { get; set; }

	public RtspHeader(string name, [ParamCollection] IEnumerable<string> values)
	{
		Name = name;
		Values = values.ToArray();
		base._002Ector();
	}

	public static bool TryParse(string hexRequest, [NotNullWhen(true)] out RtspHeader? header)
	{
		header = null;
		string[] array = (from h in hexRequest.Split("3A", StringSplitOptions.RemoveEmptyEntries)
			select h.Trim()).ToArray();
		if (array.Length < 2)
		{
			return false;
		}
		try
		{
			header = new RtspHeader(ParseName(array[0]), ParseValues(array[1]));
			return true;
		}
		catch (Exception)
		{
			return false;
		}
	}

	private static string ParseName(string hex)
	{
		return Encoding.ASCII.GetString(hex.HexToBytes());
	}

	private static IEnumerable<string> ParseValues(string hex)
	{
		string[] array = hex.Split("2C", StringSplitOptions.RemoveEmptyEntries);
		foreach (string value in array)
		{
			yield return Encoding.ASCII.GetString(value.HexToBytes()).Trim();
		}
	}

	public static implicit operator string[](RtspHeader rtspHeader)
	{
		return rtspHeader.Values;
	}
}
