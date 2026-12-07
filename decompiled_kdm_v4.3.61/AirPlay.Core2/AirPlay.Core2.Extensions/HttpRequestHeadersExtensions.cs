using System.Collections.Generic;
using System.Diagnostics.CodeAnalysis;
using System.Linq;
using System.Net.Http.Headers;
using System.Runtime.CompilerServices;

namespace AirPlay.Core2.Extensions;

internal static class HttpRequestHeadersExtensions
{
	public sealed class _003C_003EE__0
	{
		public bool TryGetValue(string name, [NotNullWhen(true)] out string[]? value)
		{
			throw null;
		}
	}

	[SpecialName]
	public static bool TryGetValue(this HttpRequestHeaders headers, string name, [NotNullWhen(true)] out string[]? value)
	{
		value = null;
		foreach (KeyValuePair<string, IEnumerable<string>> header in headers)
		{
			if (header.Key == name)
			{
				value = header.Value.ToArray();
				return true;
			}
		}
		return false;
	}
}
