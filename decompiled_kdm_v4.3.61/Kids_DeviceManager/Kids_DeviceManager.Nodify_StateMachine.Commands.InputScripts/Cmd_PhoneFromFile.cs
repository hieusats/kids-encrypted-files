using System;
using System.IO;
using System.Text.RegularExpressions;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Get Phone From File (Set var)")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_PhoneFromFile : CommonScriptCmd
{
	private string _cmdDescribe = "Get phone + API from file and assign to device";

	[CommandProperty("File Name", CommandPropertyType.FilePicker, Description = "Select file contains phone list (phone|api per line)", IsRequired = true)]
	public string TxtFileName { get; set; } = string.Empty;

	[CommandProperty("Delimiter", CommandPropertyType.Text, Description = "Split character (Ex: , ; |)", IsRequired = true, DefaultValue = "|")]
	public string Delimiter { get; set; } = "|";

	[CommandProperty("Number Index", CommandPropertyType.Number, Description = "Index of Phone Number (starting from 0)", IsRequired = true, DefaultValue = 0, MinValue = 0, MaxValue = 10)]
	public int NumberIndex { get; set; }

	[CommandProperty("API Index", CommandPropertyType.Number, Description = "Index of API (starting from 0)", IsRequired = true, DefaultValue = 1, MinValue = 0, MaxValue = 10)]
	public int ApiIndex { get; set; } = 1;

	[CommandProperty("Get Random", CommandPropertyType.CheckBox, Description = "Get random phone instead of first", DefaultValue = false)]
	public bool GetByRandom { get; set; }

	[CommandProperty("Remove after get", CommandPropertyType.CheckBox, Description = "Xóa line sau khi dùng", DefaultValue = false)]
	public bool RemoveAfterGet { get; set; }

	public override string ResponseKey { get; set; } = "phone";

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
			string path = Path.Combine(AutomatorRootDir, "CustomData");
			string fullPath = Path.Combine(path, TxtFileName);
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
			await _00A0._206E._00A0(fullPath, 30);
			if (_00A0._206E._2009(fullPath) == 0)
			{
				progress?.Report("[WARNING] No more phones available in file!");
				return "false";
			}
			string text = (GetByRandom ? _00A0._206E._1680(fullPath, RemoveAfterGet) : _00A0._206E._00A0(fullPath, RemoveAfterGet));
			if (string.IsNullOrEmpty(text))
			{
				progress?.Report("[WARNING] No more phones available in file!");
				return "false";
			}
			string text2;
			try
			{
				text2 = Regex.Unescape(Delimiter);
			}
			catch
			{
				text2 = Delimiter;
			}
			if (text2.Equals("space", StringComparison.OrdinalIgnoreCase))
			{
				text2 = " ";
			}
			string[] array = ((!(text2 == " ")) ? text.Split(new string[1] { text2 }, StringSplitOptions.RemoveEmptyEntries) : text.Split((char[]?)null, StringSplitOptions.RemoveEmptyEntries));
			if (NumberIndex >= array.Length || ApiIndex >= array.Length)
			{
				progress?.Report($"[ERROR] Index out of range! Line has {array.Length} parts, but required Number index={NumberIndex}, API index={ApiIndex}");
				return "false";
			}
			string text3 = array[NumberIndex].Trim();
			string text4 = array[ApiIndex].Trim();
			if (string.IsNullOrEmpty(text3))
			{
				progress?.Report("[ERROR] Phone number is empty! Raw line: '" + text + "'");
				_00A0._206E._2000(fullPath, text);
				return "false";
			}
			_00A0._206E._00A0._00A0 obj2 = _00A0._206E._2003(fullPath);
			if (deviceRunner.CurrentAccountSet == null)
			{
				deviceRunner.CurrentAccountSet = new _1680._203E();
			}
			deviceRunner.CurrentAccountSet.var_Phonenumber = text3;
			deviceRunner.CurrentAccountSet.var_Notes = text4;
			deviceRunner.CurrentAccountSet.var_Status = "Loaded";
			deviceRunner.CurrentAccountSet.SourceFilePath = fullPath;
			deviceRunner.CurrentAccountSet.SuccessFilePath = obj2?.SuccessFilePath ?? "";
			deviceRunner.CurrentAccountSet.ErrorFilePath = obj2?.ErrorFilePath ?? "";
			deviceRunner.CurrentAccountSet.SourceNodeName = CmdDescribe ?? "Cmd_PhoneFromFile";
			deviceRunner.CurrentAccountSet.AcquiredAt = DateTime.UtcNow;
			progress?.Report($"[SUCCESS] Loaded phone: Number='{text3}', API='{text4}'");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during getting phone");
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
		return new Cmd_PhoneFromFile
		{
			TxtFileName = TxtFileName,
			Delimiter = Delimiter,
			NumberIndex = NumberIndex,
			ApiIndex = ApiIndex,
			GetByRandom = GetByRandom,
			RemoveAfterGet = RemoveAfterGet,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
