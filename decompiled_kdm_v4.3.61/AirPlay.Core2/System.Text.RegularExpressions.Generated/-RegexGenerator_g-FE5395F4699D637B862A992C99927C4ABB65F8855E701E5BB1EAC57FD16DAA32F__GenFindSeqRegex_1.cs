using System.CodeDom.Compiler;
using System.Runtime.CompilerServices;

namespace System.Text.RegularExpressions.Generated;

[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
[SkipLocalsInit]
internal sealed class _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenFindSeqRegex_1 : Regex
{
	private sealed class RunnerFactory : RegexRunnerFactory
	{
		private sealed class Runner : RegexRunner
		{
			protected override void Scan(ReadOnlySpan<char> inputSpan)
			{
				while (TryFindNextPossibleStartingPosition(inputSpan) && !TryMatchAtCurrentPosition(inputSpan) && runtextpos != inputSpan.Length)
				{
					runtextpos++;
					if (_003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_hasTimeout)
					{
						CheckTimeout();
					}
				}
			}

			private bool TryFindNextPossibleStartingPosition(ReadOnlySpan<char> inputSpan)
			{
				int num = runtextpos;
				if (num <= inputSpan.Length - 4)
				{
					int num2 = inputSpan.Slice(num).IndexOf("seq=".AsSpan());
					if (num2 >= 0)
					{
						runtextpos = num + num2;
						return true;
					}
				}
				runtextpos = inputSpan.Length;
				return false;
			}

			private bool TryMatchAtCurrentPosition(ReadOnlySpan<char> inputSpan)
			{
				int num = runtextpos;
				int start = num;
				int num2 = 0;
				ReadOnlySpan<char> span = inputSpan.Slice(num);
				if (!span.StartsWith("seq=".AsSpan()))
				{
					UncaptureUntil(0);
					return false;
				}
				num += 4;
				span = inputSpan.Slice(num);
				num2 = num;
				int num3 = span.IndexOf(';');
				if (num3 < 0)
				{
					num3 = span.Length;
				}
				span = span.Slice(num3);
				num += num3;
				Capture(1, num2, num);
				runtextpos = num;
				Capture(0, start, num);
				return true;
				[MethodImpl(MethodImplOptions.AggressiveInlining)]
				void UncaptureUntil(int capturePosition)
				{
					while (Crawlpos() > capturePosition)
					{
						Uncapture();
					}
				}
			}
		}

		protected override RegexRunner CreateInstance()
		{
			return new Runner();
		}
	}

	internal static readonly _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenFindSeqRegex_1 Instance = new _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenFindSeqRegex_1();

	private _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenFindSeqRegex_1()
	{
		pattern = "seq\\=([^;]*)";
		roptions = RegexOptions.None;
		Regex.ValidateMatchTimeout(_003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_defaultTimeout);
		internalMatchTimeout = _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_defaultTimeout;
		factory = new RunnerFactory();
		capsize = 2;
	}
}
