using System;
using System.CodeDom.Compiler;
using System.Collections.Generic;
using System.Diagnostics.CodeAnalysis;
using System.IO;
using System.Linq;
using System.Net.Http;
using System.Runtime.CompilerServices;
using System.Text;
using System.Text.RegularExpressions;
using System.Text.RegularExpressions.Generated;
using AirPlay.Core2.Models.Messages.Rtsp;

namespace AirPlay.Core2.Extensions;

internal static class HttpRequestMessageExtensions
{
	public sealed class _003C_003EE__0
	{
		public static IEnumerable<HttpRequestMessage> ParseRequestsFromHex(string hexRawData)
		{
			throw null;
		}

		public static bool TryParse(string hexRequest, [NotNullWhen(true)] out HttpRequestMessage? requestMessage)
		{
			throw null;
		}
	}

	private static readonly Regex ParsePathRegex = GenParsePathRegex();

	[SpecialName]
	public static IEnumerable<HttpRequestMessage> ParseRequestsFromHex(string hexRawData)
	{
		MatchCollection matches = RtspRequestMessage.MethodPatternRegex.Matches(hexRawData);
		for (int i = 0; i < matches.Count; i++)
		{
			if (TryParse((i + 1 < matches.Count) ? hexRawData.Substring(matches[i].Index, matches[i + 1].Index - matches[i].Index) : hexRawData.Substring(matches[i].Index), out HttpRequestMessage requestMessage))
			{
				yield return requestMessage;
			}
		}
	}

	[SpecialName]
	public static bool TryParse(string hexRequest, [NotNullWhen(true)] out HttpRequestMessage? requestMessage)
	{
		requestMessage = null;
		string[] array = hexRequest.Split("0D0A");
		if (array.Length == 0)
		{
			return false;
		}
		HttpMethod httpMethod = ParseRequestType(array[0]);
		if ((object)httpMethod == null)
		{
			return false;
		}
		string text = ParsePath(array[0]);
		if (text == null || string.IsNullOrEmpty(text))
		{
			return false;
		}
		requestMessage = new HttpRequestMessage(httpMethod, text);
		Dictionary<string, string[]> dictionary = new Dictionary<string, string[]>();
		foreach (string item in array.Skip(1))
		{
			if (string.IsNullOrWhiteSpace(item))
			{
				break;
			}
			if (TryParseHeader(item, out (string, IEnumerable<string>)? header))
			{
				if (header.Value.Item1.Contains("Content"))
				{
					dictionary.Add(header.Value.Item1, header.Value.Item2.ToArray());
				}
				else
				{
					requestMessage.Headers.Add(header.Value.Item1, header.Value.Item2);
				}
			}
		}
		if (dictionary.TryGetValue("Content-Length", out var value))
		{
			int num = int.Parse(value[0]);
			if (num > 0)
			{
				byte[] array2 = hexRequest.HexToBytes();
				byte[] array3 = array2.Skip(array2.Length - num).ToArray();
				if (num != array3.Length)
				{
					return false;
				}
				MemoryStream content = new MemoryStream(array3);
				requestMessage.Content = new StreamContent(content);
				foreach (KeyValuePair<string, string[]> item2 in dictionary)
				{
					requestMessage.Content.Headers.Add(item2.Key, item2.Value);
				}
			}
		}
		return true;
	}

	[GeneratedRegex("20(.*)20")]
	[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
	private static Regex GenParsePathRegex()
	{
		return _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenParsePathRegex_2.Instance;
	}

	private static bool TryParseHeader(string hexRequest, [NotNullWhen(true)] out (string key, IEnumerable<string> value)? header)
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
			header = (ParseName(array[0]), ParseValues(array[1]));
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

	private static HttpMethod? ParseRequestType(string hex)
	{
		if (hex.StartsWith("47455420", StringComparison.OrdinalIgnoreCase))
		{
			return HttpMethod.Get;
		}
		if (hex.StartsWith("504F535420", StringComparison.OrdinalIgnoreCase))
		{
			return HttpMethod.Post;
		}
		return null;
	}

	private static string? ParsePath(string hex)
	{
		Match match = ParsePathRegex.Match(hex);
		if (match.Success && match.Groups.Count >= 1)
		{
			byte[] bytes = match.Groups[1].Value.HexToBytes();
			return Encoding.ASCII.GetString(bytes);
		}
		return null;
	}
}
