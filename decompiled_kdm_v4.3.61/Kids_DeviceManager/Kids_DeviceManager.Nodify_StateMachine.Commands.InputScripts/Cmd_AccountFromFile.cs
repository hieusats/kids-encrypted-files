using System;
using System.IO;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Get Account From File (Set var)")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_AccountFromFile : CommonScriptCmd
{
	private string _cmdDescribe = "Get account from file and assign to device";

	[CommandProperty("File Name", CommandPropertyType.FilePicker, Description = "Select file contains account list", IsRequired = true)]
	public string TxtFileName { get; set; } = string.Empty;

	[CommandProperty("Delimiter", CommandPropertyType.Text, Description = "Split character (Ex: , ; |)", IsRequired = true, DefaultValue = "|")]
	public string Delimiter { get; set; } = "|";

	[CommandProperty("Account ID Index", CommandPropertyType.Number, Description = "Index of Account ID (starting from 0)", IsRequired = true, DefaultValue = 0, MinValue = 0, MaxValue = 10)]
	public int IdIndex { get; set; }

	[CommandProperty("Password Index", CommandPropertyType.Number, Description = "Index of Password (starting from 0)", IsRequired = true, DefaultValue = 1, MinValue = 0, MaxValue = 10)]
	public int PasswordIndex { get; set; } = 1;

	[CommandProperty("2FA Code Index", CommandPropertyType.Number, Description = "Index of 2FA Code (starting from 0, leave -1 if none)", IsRequired = false, DefaultValue = 2, MinValue = -1, MaxValue = 10)]
	public int TwoFaIndex { get; set; } = 2;

	[CommandProperty("Get Random", CommandPropertyType.CheckBox, Description = "Get random account instead of first", DefaultValue = false)]
	public bool GetByRandom { get; set; }

	[CommandProperty("Remove after get", CommandPropertyType.CheckBox, Description = "Xóa line sau khi dùng", DefaultValue = false)]
	public bool RemoveAfterGet { get; set; }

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
		_ = 2;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (string.IsNullOrEmpty(TxtFileName))
			{
				progress?.Report("[ERROR] No file selected!");
				return "false";
			}
			string rootDir = Path.Combine(AutomatorRootDir, "CustomData");
			string fullPath = Path.Combine(rootDir, TxtFileName);
			if (!File.Exists(fullPath))
			{
				progress?.Report("[ERROR] File not found: " + fullPath);
				return "false";
			}
			if (string.IsNullOrEmpty(Delimiter))
			{
				progress?.Report("[ERROR] Delimiter cannot be empty!");
				return "false";
			}
			await deviceRunner._00A0(ctsToken);
			Path.Combine(rootDir, "AccountSuccess.txt");
			await _00A0._206E._00A0(fullPath, 30);
			if (_00A0._206E._2009(fullPath) == 0)
			{
				progress?.Report("[WARNING] No more accounts available in file!");
				return "false";
			}
			string text = (GetByRandom ? _00A0._206E._1680(fullPath, RemoveAfterGet) : _00A0._206E._00A0(fullPath, RemoveAfterGet));
			if (string.IsNullOrEmpty(text))
			{
				progress?.Report("[WARNING] No more accounts available in file!");
				return "false";
			}
			string[] array = text.Split(new string[1] { Delimiter }, StringSplitOptions.None);
			if (IdIndex >= array.Length || PasswordIndex >= array.Length)
			{
				progress?.Report($"[ERROR] Index out of range! Line has {array.Length} parts, but required ID index={IdIndex}, Pwd index={PasswordIndex}");
				return "false";
			}
			string text2 = array[IdIndex].Trim();
			string text3 = array[PasswordIndex].Trim();
			string text4 = ((TwoFaIndex >= 0 && TwoFaIndex < array.Length) ? array[TwoFaIndex].Trim() : string.Empty);
			if (string.IsNullOrEmpty(text2) || string.IsNullOrEmpty(text3))
			{
				progress?.Report("[ERROR] Account ID or Password is empty! Raw line: '" + text + "'");
				_00A0._206E._2000(fullPath, text);
				return "false";
			}
			_00A0._206E._00A0._00A0 obj = _00A0._206E._2003(fullPath);
			deviceRunner.CurrentAccountSet = new _1680._203E
			{
				var_eID = text2,
				var_Password = text3,
				var_2FA = text4,
				var_Status = "Loaded",
				SourceFilePath = fullPath,
				SuccessFilePath = (obj?.SuccessFilePath ?? ""),
				ErrorFilePath = (obj?.ErrorFilePath ?? ""),
				SourceNodeName = (CmdDescribe ?? "Cmd_AccountFromFile"),
				AcquiredAt = DateTime.UtcNow
			};
			if (text2.Contains('@'))
			{
				deviceRunner.CurrentAccountSet.var_EMail = text2;
				deviceRunner.CurrentAccountSet.var_eID = text2.Split('@')[0];
			}
			progress?.Report($"[SUCCESS] Loaded account: ID='{text2}', Password='{new string('*', text3.Length)}', 2FA='{(string.IsNullOrEmpty(text4) ? "N/A" : "****")}'");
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

	public override CommonScriptCmd Clone()
	{
		return new Cmd_AccountFromFile
		{
			TxtFileName = TxtFileName,
			Delimiter = Delimiter,
			IdIndex = IdIndex,
			PasswordIndex = PasswordIndex,
			TwoFaIndex = TwoFaIndex,
			GetByRandom = GetByRandom,
			RemoveAfterGet = RemoveAfterGet,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
