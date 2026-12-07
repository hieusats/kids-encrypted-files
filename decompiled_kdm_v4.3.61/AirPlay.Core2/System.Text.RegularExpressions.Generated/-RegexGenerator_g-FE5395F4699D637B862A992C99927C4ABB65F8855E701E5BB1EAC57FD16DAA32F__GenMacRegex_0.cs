using System.CodeDom.Compiler;
using System.Runtime.CompilerServices;

namespace System.Text.RegularExpressions.Generated;

[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
[SkipLocalsInit]
internal sealed class _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenMacRegex_0 : Regex
{
	private sealed class RunnerFactory : RegexRunnerFactory
	{
		private sealed class Runner : RegexRunner
		{
			protected override void Scan(ReadOnlySpan<char> inputSpan)
			{
				if (TryFindNextPossibleStartingPosition(inputSpan) && !TryMatchAtCurrentPosition(inputSpan))
				{
					runtextpos = inputSpan.Length;
				}
			}

			private bool TryFindNextPossibleStartingPosition(ReadOnlySpan<char> inputSpan)
			{
				int num = runtextpos;
				if (num <= inputSpan.Length - 17 && num == 0)
				{
					return true;
				}
				runtextpos = inputSpan.Length;
				return false;
			}

			private bool TryMatchAtCurrentPosition(ReadOnlySpan<char> inputSpan)
			{
				int num = runtextpos;
				int start = num;
				int num2 = 0;
				ReadOnlySpan<char> readOnlySpan = inputSpan.Slice(num);
				if (num != 0)
				{
					UncaptureUntil(0);
					return false;
				}
				for (int i = 0; i < 5; i++)
				{
					int start2 = num;
					int start3 = num;
					if ((uint)readOnlySpan.Length < 2u || !char.IsAsciiHexDigit(readOnlySpan[0]) || !char.IsAsciiHexDigit(readOnlySpan[1]))
					{
						UncaptureUntil(0);
						return false;
					}
					num += 2;
					readOnlySpan = inputSpan.Slice(num);
					Capture(2, start3, num);
					if (readOnlySpan.IsEmpty || readOnlySpan[0] != ':')
					{
						UncaptureUntil(0);
						return false;
					}
					num++;
					readOnlySpan = inputSpan.Slice(num);
					Capture(1, start2, num);
				}
				num2 = num;
				if ((uint)readOnlySpan.Length < 2u || !char.IsAsciiHexDigit(readOnlySpan[0]) || !char.IsAsciiHexDigit(readOnlySpan[1]))
				{
					UncaptureUntil(0);
					return false;
				}
				num += 2;
				readOnlySpan = inputSpan.Slice(num);
				Capture(3, num2, num);
				if (num < inputSpan.Length - 1 || ((uint)num < (uint)inputSpan.Length && inputSpan[num] != '\n'))
				{
					UncaptureUntil(0);
					return false;
				}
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

	internal static readonly _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenMacRegex_0 Instance = new _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenMacRegex_0();

	private _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GenMacRegex_0()
	{
		pattern = "^(([0-9a-fA-F][0-9a-fA-F]):){5}([0-9a-fA-F][0-9a-fA-F])$";
		roptions = RegexOptions.None;
		Regex.ValidateMatchTimeout(_003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_defaultTimeout);
		internalMatchTimeout = _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_defaultTimeout;
		factory = new RunnerFactory();
		capsize = 4;
	}
}
