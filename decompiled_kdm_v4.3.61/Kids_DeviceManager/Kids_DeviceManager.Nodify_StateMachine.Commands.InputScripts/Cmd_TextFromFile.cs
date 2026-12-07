using System;
using System.IO;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Input Text From File")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_TextFromFile : CommonScriptCmd
{
	private string _cmdDescribe = "Input random from file";

	[CommandProperty("File Name", CommandPropertyType.FilePicker, Description = "Select file Text", IsRequired = true)]
	public string TxtFileName { get; set; } = string.Empty;

	[CommandProperty("Delete", CommandPropertyType.CheckBox, Description = "Delete after get?", DefaultValue = false)]
	public bool ShouldDelete { get; set; }

	[CommandProperty("Get Random", CommandPropertyType.CheckBox, Description = "Get random line in file", DefaultValue = false)]
	public bool GetbyRandom { get; set; }

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false)]
	public bool UsePaste { get; set; }

	public override string ResponseKey { get; set; } = "send";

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
		_ = 3;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (string.IsNullOrEmpty(TxtFileName))
			{
				progress?.Report("Have no file selected.!");
				return "false";
			}
			string path = Path.Combine(AutomatorRootDir, "CustomData");
			string fullPath = Path.Combine(path, TxtFileName);
			if (!File.Exists(fullPath))
			{
				progress?.Report("Have no file valid.!");
				return "false";
			}
			await _00A0._206E._00A0(fullPath, 30);
			string inputString = _00A0._206E._00A0(fullPath, true);
			if (string.IsNullOrEmpty(inputString))
			{
				progress?.Report("File content was null.!");
				return "false";
			}
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + inputString + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _1680._202A();
			}
			await deviceRunner._00A0(ctsToken);
			return (await base.IOSFunctions._00A0(deviceRunner, inputString, UsePaste, ctsToken)) ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_TextFromFile
		{
			TxtFileName = TxtFileName,
			ShouldDelete = ShouldDelete,
			GetbyRandom = GetbyRandom,
			UsePaste = UsePaste,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
