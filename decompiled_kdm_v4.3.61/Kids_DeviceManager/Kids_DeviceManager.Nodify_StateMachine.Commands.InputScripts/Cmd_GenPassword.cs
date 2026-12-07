using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Generate Password")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_GenPassword : CommonScriptCmd
{
	private string _cmdDescribe = "Generate random password";

	private const string UPPER_CASE = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

	private const string LOWER_CASE = "abcdefghijklmnopqrstuvwxyz";

	private const string DIGITS = "0123456789";

	[CommandProperty("Min Length", CommandPropertyType.Number, Description = "Minimum password length", IsRequired = true, DefaultValue = 8, MinValue = 4, MaxValue = 64)]
	public int MinPasswordLength { get; set; } = 8;

	[CommandProperty("Max Length", CommandPropertyType.Number, Description = "Maximum password length", IsRequired = true, DefaultValue = 12, MinValue = 4, MaxValue = 64)]
	public int MaxPasswordLength { get; set; } = 12;

	[CommandProperty("Special Characters ?", CommandPropertyType.CheckBox, Description = "Include special characters (!@#$%^&* etc.)", DefaultValue = false)]
	public bool IncludeSpecialChars { get; set; }

	[CommandProperty("Custom Special Chars", CommandPropertyType.Text, Description = "Custom special chars (leave empty for default: !@#$%^&*)", DefaultValue = "!@#$%^&*", VisibleIf = "IncludeSpecialChars=true")]
	public string CustomSpecialChars { get; set; } = "!@#$%^&*";

	public override string ResponseKey { get; set; } = "password";

	public override string CmdDescribe
	{
		get
		{
			return _cmdDescribe;
		}
		set
		{
			_cmdDescribe = value;
		}
	}

	public override async Task<string> ExecuteAsync(_2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null)
	{
		try
		{
			await deviceRunner._00A0(ctsToken);
			ctsToken.ThrowIfCancellationRequested();
			if (MinPasswordLength < 4 || MaxPasswordLength < 4 || MinPasswordLength > MaxPasswordLength)
			{
				progress?.Report($"[ERROR] Invalid password length range: min={MinPasswordLength}, max={MaxPasswordLength}");
				return "false";
			}
			string text = GenerateRandomPassword(MinPasswordLength, MaxPasswordLength, IncludeSpecialChars, CustomSpecialChars);
			progress?.Report($"[PASSWORD] Generated (length: {text.Length})");
			if (deviceRunner.CurrentAccountSet == null)
			{
				progress?.Report("[ERROR] No account set! Please run 'Get Account' first.");
				return "false";
			}
			deviceRunner.CurrentAccountSet.var_Password = text;
			progress?.Report("[ASSIGN] Password set for '" + deviceRunner.CurrentAccountSet.var_eID + "'");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[CANCELLED] Operation cancelled");
			return "false";
		}
		catch (Exception ex2)
		{
			progress?.Report("[ERROR] " + ex2.Message);
			return "false";
		}
	}

	private static string GenerateRandomPassword(int minLength, int maxLength, bool includeSpecial, string customSpecialChars)
	{
		Random random = new Random();
		int num = random.Next(minLength, maxLength + 1);
		string text = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
		string text2 = ((!string.IsNullOrEmpty(customSpecialChars)) ? customSpecialChars : "!@#$%^&*");
		if (includeSpecial)
		{
			text += text2;
		}
		char[] array = new char[num];
		array[0] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"[random.Next("ABCDEFGHIJKLMNOPQRSTUVWXYZ".Length)];
		array[1] = "abcdefghijklmnopqrstuvwxyz"[random.Next("abcdefghijklmnopqrstuvwxyz".Length)];
		array[2] = "0123456789"[random.Next("0123456789".Length)];
		int num2 = 3;
		if (includeSpecial && num > 3)
		{
			array[num2] = text2[random.Next(text2.Length)];
			num2++;
		}
		for (int i = num2; i < num; i++)
		{
			array[i] = text[random.Next(text.Length)];
		}
		return ShuffleString(new string(array), random);
	}

	private static string ShuffleString(string input, Random random)
	{
		char[] array = input.ToCharArray();
		for (int num = array.Length - 1; num > 0; num--)
		{
			int num2 = random.Next(num + 1);
			ref char reference = ref array[num];
			ref char reference2 = ref array[num2];
			char c = array[num2];
			char c2 = array[num];
			reference = c;
			reference2 = c2;
		}
		return new string(array);
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_GenPassword
		{
			MinPasswordLength = MinPasswordLength,
			MaxPasswordLength = MaxPasswordLength,
			IncludeSpecialChars = IncludeSpecialChars,
			CustomSpecialChars = CustomSpecialChars,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
