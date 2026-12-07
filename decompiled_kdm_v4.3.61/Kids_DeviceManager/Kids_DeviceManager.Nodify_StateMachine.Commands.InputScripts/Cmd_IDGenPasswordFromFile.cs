using System;
using System.IO;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Generate Password From Email File")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_IDGenPasswordFromFile : CommonScriptCmd
{
	private string _cmdDescribe = "Get email from file and generate random password";

	private const string UPPER_CASE = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

	private const string LOWER_CASE = "abcdefghijklmnopqrstuvwxyz";

	private const string DIGITS = "0123456789";

	private const string SPECIAL_CHARS = "!@#$%^&*()_+-=[]{}|;:,.<>?";

	[CommandProperty("Email File", CommandPropertyType.FilePicker, Description = "Select file contains email list (one per line)", IsRequired = true)]
	public string TxtFileName { get; set; } = string.Empty;

	[CommandProperty("Min Length", CommandPropertyType.Number, Description = "Minimum password length", IsRequired = true, DefaultValue = 8, MinValue = 8, MaxValue = 32)]
	public int MinPasswordLength { get; set; } = 8;

	[CommandProperty("Max Length", CommandPropertyType.Number, Description = "Maximum password length", IsRequired = true, DefaultValue = 12, MinValue = 8, MaxValue = 32)]
	public int MaxPasswordLength { get; set; } = 12;

	[CommandProperty("Special Characters ?", CommandPropertyType.CheckBox, Description = "Include special characters (!@#$%^&* etc.)", DefaultValue = false)]
	public bool IncludeSpecialChars { get; set; }

	[CommandProperty("Get by Random Email", CommandPropertyType.CheckBox, Description = "Get random email instead of first", DefaultValue = false)]
	public bool GetByRandom { get; set; }

	public override string ResponseKey { get; set; } = "account";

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

	public override async Task<string> ExecuteAsync(_2006._2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null)
	{
		_ = 1;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (string.IsNullOrEmpty(TxtFileName))
			{
				progress?.Report("[ERROR] No file selected!");
				return "false";
			}
			string path = Path.Combine(AutomatorRootDir, "CustomData");
			string fullPath = Path.Combine(path, TxtFileName);
			if (!File.Exists(fullPath))
			{
				progress?.Report("[ERROR] File not found: " + fullPath);
				return "false";
			}
			if (MinPasswordLength < 4 || MaxPasswordLength < 4 || MinPasswordLength > MaxPasswordLength)
			{
				progress?.Report($"[ERROR] Invalid password length range: min={MinPasswordLength}, max={MaxPasswordLength}");
				return "false";
			}
			Path.Combine(path, "AccountSuccess.txt");
			await _00A0._206E._00A0(fullPath, 30);
			if (_00A0._206E._2009(fullPath) == 0)
			{
				progress?.Report("[WARNING] No more emails available in file!");
				return "false";
			}
			string text = (GetByRandom ? _00A0._206E._1680(fullPath) : _00A0._206E._00A0(fullPath, true));
			if (string.IsNullOrEmpty(text))
			{
				progress?.Report("[WARNING] No more emails available in file!");
				return "false";
			}
			string text2 = text.Trim();
			if (string.IsNullOrEmpty(text2) || !text2.Contains('@'))
			{
				progress?.Report("[ERROR] Invalid email format: '" + text + "'");
				_00A0._206E._1680(fullPath, text);
				return "false";
			}
			_00A0._206E._00A0._00A0 obj = _00A0._206E._2003(fullPath);
			string text3 = GenerateRandomPassword(MinPasswordLength, MaxPasswordLength, IncludeSpecialChars);
			deviceRunner.CurrentAccountSet = new _1680._203E
			{
				var_eID = text2,
				var_Password = text3,
				var_2FA = string.Empty,
				var_Status = "Generated",
				SourceFilePath = fullPath,
				SuccessFilePath = (obj?.SuccessFilePath ?? ""),
				ErrorFilePath = (obj?.ErrorFilePath ?? ""),
				SourceNodeName = (CmdDescribe ?? "Cmd_AccountFromFile"),
				AcquiredAt = DateTime.UtcNow
			};
			progress?.Report($"[SUCCESS] Email: '{text2}', Password: '{new string('*', text3.Length)}' (length: {text3.Length})");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
		catch (Exception ex2)
		{
			progress?.Report("[ERROR] " + ex2.Message);
			return "false";
		}
	}

	private static string GenerateRandomPassword(int minLength, int maxLength, bool includeSpecial)
	{
		Random random = new Random();
		int num = random.Next(minLength, maxLength + 1);
		string text = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789";
		if (includeSpecial)
		{
			text += "!@#$%^&*()_+-=[]{}|;:,.<>?";
		}
		char[] array = new char[num];
		array[0] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"[random.Next("ABCDEFGHIJKLMNOPQRSTUVWXYZ".Length)];
		array[1] = "abcdefghijklmnopqrstuvwxyz"[random.Next("abcdefghijklmnopqrstuvwxyz".Length)];
		array[2] = "0123456789"[random.Next("0123456789".Length)];
		if (includeSpecial && num > 3)
		{
			array[3] = "!@#$%^&*()_+-=[]{}|;:,.<>?"[random.Next("!@#$%^&*()_+-=[]{}|;:,.<>?".Length)];
		}
		for (int i = 3; i < num; i++)
		{
			if (includeSpecial && i == num - 1 && num <= 4)
			{
				array[i] = "!@#$%^&*()_+-=[]{}|;:,.<>?"[random.Next("!@#$%^&*()_+-=[]{}|;:,.<>?".Length)];
			}
			else
			{
				array[i] = text[random.Next(text.Length)];
			}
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
		return new Cmd_IDGenPasswordFromFile
		{
			TxtFileName = TxtFileName,
			MinPasswordLength = MinPasswordLength,
			MaxPasswordLength = MaxPasswordLength,
			IncludeSpecialChars = IncludeSpecialChars,
			GetByRandom = GetByRandom,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
