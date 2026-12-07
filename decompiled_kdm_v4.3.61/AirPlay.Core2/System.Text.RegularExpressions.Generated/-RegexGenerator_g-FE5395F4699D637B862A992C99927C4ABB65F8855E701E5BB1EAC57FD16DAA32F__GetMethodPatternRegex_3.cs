using System.CodeDom.Compiler;
using System.Runtime.CompilerServices;

namespace System.Text.RegularExpressions.Generated;

[GeneratedCode("System.Text.RegularExpressions.Generator", "8.0.12.26602")]
[SkipLocalsInit]
internal sealed class _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GetMethodPatternRegex_3 : Regex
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
				if (num <= inputSpan.Length - 8)
				{
					if (num <= 0 || inputSpan[num - 1] == '\n')
					{
						goto IL_005e;
					}
					int num2 = inputSpan.Slice(num).IndexOf('\n');
					if ((uint)num2 <= inputSpan.Length - num - 1)
					{
						num += num2 + 1;
						if (num <= inputSpan.Length - 8)
						{
							goto IL_005e;
						}
					}
				}
				goto IL_00db;
				IL_005e:
				ReadOnlySpan<char> readOnlySpan = inputSpan.Slice(num);
				int num3;
				for (num3 = 0; num3 < readOnlySpan.Length - 7; num3++)
				{
					int num4 = readOnlySpan.Slice(num3).IndexOfAny('4', '5');
					if (num4 < 0)
					{
						break;
					}
					num3 += num4;
					if ((uint)(num3 + 4) >= (uint)readOnlySpan.Length)
					{
						break;
					}
					if (char.IsBetween(readOnlySpan[num3 + 2], '4', '5') && char.IsBetween(readOnlySpan[num3 + 4], '4', '5'))
					{
						runtextpos = num + num3;
						return true;
					}
				}
				goto IL_00db;
				IL_00db:
				runtextpos = inputSpan.Length;
				return false;
			}

			private bool TryMatchAtCurrentPosition(ReadOnlySpan<char> inputSpan)
			{
				int num = runtextpos;
				int start = num;
				ReadOnlySpan<char> span = inputSpan.Slice(num);
				int num2 = num;
				if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("47455420".AsSpan()))
				{
					int num3 = span.Slice(8).IndexOfAnyExcept('.');
					if (num3 < 0)
					{
						num3 = span.Length - 8;
					}
					span = span.Slice(num3);
					num += num3;
					num += 8;
					span = inputSpan.Slice(num);
				}
				else
				{
					num = num2;
					span = inputSpan.Slice(num);
					if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("504F535420".AsSpan()))
					{
						int num4 = span.Slice(10).IndexOfAnyExcept('.');
						if (num4 < 0)
						{
							num4 = span.Length - 10;
						}
						span = span.Slice(num4);
						num += num4;
						num += 10;
						span = inputSpan.Slice(num);
					}
					else
					{
						num = num2;
						span = inputSpan.Slice(num);
						if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("534554555020".AsSpan()))
						{
							int num5 = span.Slice(12).IndexOfAnyExcept('.');
							if (num5 < 0)
							{
								num5 = span.Length - 12;
							}
							span = span.Slice(num5);
							num += num5;
							num += 12;
							span = inputSpan.Slice(num);
						}
						else
						{
							num = num2;
							span = inputSpan.Slice(num);
							if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("4745545F504152414D4554455220".AsSpan()))
							{
								int num6 = span.Slice(28).IndexOfAnyExcept('.');
								if (num6 < 0)
								{
									num6 = span.Length - 28;
								}
								span = span.Slice(num6);
								num += num6;
								num += 28;
								span = inputSpan.Slice(num);
							}
							else
							{
								num = num2;
								span = inputSpan.Slice(num);
								if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("5245434F524420".AsSpan()))
								{
									int num7 = span.Slice(14).IndexOfAnyExcept('.');
									if (num7 < 0)
									{
										num7 = span.Length - 14;
									}
									span = span.Slice(num7);
									num += num7;
									num += 14;
									span = inputSpan.Slice(num);
								}
								else
								{
									num = num2;
									span = inputSpan.Slice(num);
									if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("5345545F504152414D4554455220".AsSpan()))
									{
										int num8 = span.Slice(28).IndexOfAnyExcept('.');
										if (num8 < 0)
										{
											num8 = span.Length - 28;
										}
										span = span.Slice(num8);
										num += num8;
										num += 28;
										span = inputSpan.Slice(num);
									}
									else
									{
										num = num2;
										span = inputSpan.Slice(num);
										if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("414E4E4F554E4345".AsSpan()))
										{
											int num9 = span.Slice(16).IndexOfAnyExcept('.');
											if (num9 < 0)
											{
												num9 = span.Length - 16;
											}
											span = span.Slice(num9);
											num += num9;
											num += 16;
											span = inputSpan.Slice(num);
										}
										else
										{
											num = num2;
											span = inputSpan.Slice(num);
											if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("464C555348".AsSpan()))
											{
												int num10 = span.Slice(10).IndexOfAnyExcept('.');
												if (num10 < 0)
												{
													num10 = span.Length - 10;
												}
												span = span.Slice(num10);
												num += num10;
												num += 10;
												span = inputSpan.Slice(num);
											}
											else
											{
												num = num2;
												span = inputSpan.Slice(num);
												if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("4F5054494F4E53".AsSpan()))
												{
													int num11 = span.Slice(14).IndexOfAnyExcept('.');
													if (num11 < 0)
													{
														num11 = span.Length - 14;
													}
													span = span.Slice(num11);
													num += num11;
													num += 14;
													span = inputSpan.Slice(num);
												}
												else
												{
													num = num2;
													span = inputSpan.Slice(num);
													if ((num <= 0 || inputSpan[num - 1] == '\n') && span.StartsWith("5041555345".AsSpan()))
													{
														int num12 = span.Slice(10).IndexOfAnyExcept('.');
														if (num12 < 0)
														{
															num12 = span.Length - 10;
														}
														span = span.Slice(num12);
														num += num12;
														num += 10;
														span = inputSpan.Slice(num);
													}
													else
													{
														num = num2;
														span = inputSpan.Slice(num);
														if (num > 0 && inputSpan[num - 1] != '\n')
														{
															return false;
														}
														if (!span.StartsWith("54454152444F574E".AsSpan()))
														{
															return false;
														}
														int num13 = span.Slice(16).IndexOfAnyExcept('.');
														if (num13 < 0)
														{
															num13 = span.Length - 16;
														}
														span = span.Slice(num13);
														num += num13;
														num += 16;
														span = inputSpan.Slice(num);
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
				runtextpos = num;
				Capture(0, start, num);
				return true;
			}
		}

		protected override RegexRunner CreateInstance()
		{
			return new Runner();
		}
	}

	internal static readonly _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GetMethodPatternRegex_3 Instance = new _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GetMethodPatternRegex_3();

	private _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__GetMethodPatternRegex_3()
	{
		pattern = "^47455420[.]*|^504F535420[.]*|^534554555020[.]*|^4745545F504152414D4554455220[.]*|^5245434F524420[.]*|^5345545F504152414D4554455220[.]*|^414E4E4F554E4345[.]*|^464C555348[.]*|^4F5054494F4E53[.]*|^5041555345[.]*|^54454152444F574E[.]*";
		roptions = RegexOptions.Multiline;
		Regex.ValidateMatchTimeout(_003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_defaultTimeout);
		internalMatchTimeout = _003CRegexGenerator_g_003EFE5395F4699D637B862A992C99927C4ABB65F8855E701E5BB1EAC57FD16DAA32F__Utilities.s_defaultTimeout;
		factory = new RunnerFactory();
		capsize = 1;
	}
}
