using System;
using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.Diagnostics.CodeAnalysis;
using System.Linq;
using System.Text;
using System.Text.RegularExpressions;
using System.Text.RegularExpressions.Generated;
using AirPlay.Core2.Extensions;

namespace AirPlay.Core2.Models.Messages.Rtsp;

public class RtspRequestMessage
{
	public enum RequestType : ushort
	{
		GET,
		POST,
		SETUP,
		GET_PARAMETER,
		RECORD,
		SET_PARAMETER,
		ANNOUNCE,
		FLUSH,
		TEARDOWN,
		OPTIONS,
		PAUSE
	}

	public const string GET = "47455420";

	public const string POST = "504F535420";

	public const string SETUP = "534554555020";

	public const string ANNOUNCE = "414E4E4F554E4345";

	public const string RECORD = "5245434F524420";

	public const string GET_PARAMETER = "4745545F504152414D4554455220";

	public const string SET_PARAMETER = "5345545F504152414D4554455220";

	public const string FLUSH = "464C555348";

	public const string TEARDOWN = "54454152444F574E";

	public const string OPTIONS = "4F5054494F4E53";

	public const string PAUSE = "5041555345";

	public static readonly Regex MethodPatternRegex = GetMethodPatternRegex();

	public required RequestType Type { get; set; }

	public required string Path { get; set; }

	public required byte[] Body { get; set; }

	public required RtspHeadersCollection Headers { get; set; }

	public static IEnumerable<RtspRequestMessage> ParseRequestsFromHex(string hexRawData)
	{
		MatchCollection matches = MethodPatternRegex.Matches(hexRawData);
		for (int i = 0; i < matches.Count; i++)
		{
			if (TryParse((i + 1 < matches.Count) ? hexRawData.Substring(matches[i].Index, matches[i + 1].Index - matches[i].Index) : hexRawData.Substring(matches[i].Index), out RtspRequestMessage requestMessage))
			{
				yield return requestMessage;
			}
		}
	}

	public static bool TryParse(string hexRequest, [NotNullWhen(true)] out RtspRequestMessage? requestMessage)
	{
		requestMessage = null;
		string[] array = hexRequest.Split("0D0A");
		if (array.Length == 0)
		{
			return false;
		}
		RequestType? requestType = ParseRequestType(array[0]);
		if (requestType.HasValue)
		{
			RequestType valueOrDefault = requestType.GetValueOrDefault();
			string text = ParsePath(array[0]);
			if (text == null || string.IsNullOrEmpty(text))
			{
				return false;
			}
			RtspHeadersCollection rtspHeadersCollection = new RtspHeadersCollection();
			byte[] body = Array.Empty<byte>();
			foreach (string item in array.Skip(1))
			{
				if (string.IsNullOrWhiteSpace(item))
				{
					break;
				}
				if (RtspHeader.TryParse(item, out RtspHeader header))
				{
					rtspHeadersCollection.Add(header);
				}
			}
			if (rtspHeadersCollection.TryGetValue("Content-Length", out RtspHeader value))
			{
				int num = int.Parse(value.Values[0]);
				if (num > 0)
				{
					byte[] array2 = hexRequest.HexToBytes();
					byte[] array3 = array2.Skip(array2.Length - num).ToArray();
					if (num != array3.Length)
					{
						return false;
					}
					body = array3;
				}
			}
			requestMessage = new RtspRequestMessage
			{
				Type = valueOrDefault,
				Path = text,
				Headers = rtspHeadersCollection,
				Body = body
			};
			return true;
		}
		return false;
	}

	[GeneratedRegex("^47455420[.]*|^504F535420[.]*|^534554555020[.]*|^4745545F504152414D4554455220[.]*|^5245434F524420[.]*|^5345545F504152414D4554455220[.]*|^414E4E4F554E4345[.]*|^464C555348[.]*|^4F5054494F4E53[.]*|^5041555345[.]*|^54454152444F574E[.]*", RegexOptions.Multiline)]
	[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
	private static Regex GetMethodPatternRegex()
	{
		return _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GetMethodPatternRegex_3.Instance;
	}

	private static RequestType? ParseRequestType(string hex)
	{
		if (hex.StartsWith("47455420", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.GET;
		}
		if (hex.StartsWith("504F535420", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.POST;
		}
		if (hex.StartsWith("534554555020", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.SETUP;
		}
		if (hex.StartsWith("5245434F524420", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.RECORD;
		}
		if (hex.StartsWith("4745545F504152414D4554455220", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.GET_PARAMETER;
		}
		if (hex.StartsWith("5345545F504152414D4554455220", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.SET_PARAMETER;
		}
		if (hex.StartsWith("4F5054494F4E53", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.OPTIONS;
		}
		if (hex.StartsWith("414E4E4F554E4345", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.ANNOUNCE;
		}
		if (hex.StartsWith("464C555348", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.FLUSH;
		}
		if (hex.StartsWith("54454152444F574E", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.TEARDOWN;
		}
		if (hex.StartsWith("5041555345", StringComparison.OrdinalIgnoreCase))
		{
			return RequestType.PAUSE;
		}
		return null;
	}

	private static string? ParsePath(string hex)
	{
		Match match = ParsePathRegex().Match(hex);
		if (match.Success && match.Groups.Count >= 1)
		{
			byte[] bytes = match.Groups[1].Value.HexToBytes();
			return Encoding.ASCII.GetString(bytes);
		}
		return null;
	}

	[GeneratedRegex("20(.*)20")]
	[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
	private static Regex ParsePathRegex()
	{
		return _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenParsePathRegex_2.Instance;
	}
}
