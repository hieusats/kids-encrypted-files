using System;
using System.IO;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Input Email From File")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_MailFromFile : CommonScriptCmd
{
	private string _cmdDescribe = "Input random email from file";

	[CommandProperty("File Name", CommandPropertyType.FilePicker, Description = "Select file include Email", IsRequired = true)]
	public string MailFileName { get; set; } = string.Empty;

	[CommandProperty("Delete", CommandPropertyType.CheckBox, Description = "Delete after get mail", DefaultValue = false)]
	public bool ShouldDelete { get; set; }

	[CommandProperty("Get Random", CommandPropertyType.CheckBox, Description = "Get random line in file", DefaultValue = false)]
	public bool GetbyRandom { get; set; }

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false)]
	public bool UsePaste { get; set; }

	[CommandProperty("Save success", CommandPropertyType.CheckBox, Description = "Save the email success", DefaultValue = false)]
	public bool ShouldSaveEmail { get; set; }

	[CommandProperty("Save name", CommandPropertyType.Text, Description = "Save file name", IsRequired = false)]
	public string SuccessName { get; set; } = "EmailSuccess.txt";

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
			if (string.IsNullOrEmpty(MailFileName))
			{
				progress?.Report("No email file selected.!");
				return "false";
			}
			string path = Path.Combine(AutomatorRootDir, "CustomData");
			string fullPath = Path.Combine(path, MailFileName);
			if (!File.Exists(fullPath))
			{
				progress?.Report("Path '" + fullPath + "' invalid.!");
				return "false";
			}
			if (!ShouldSaveEmail)
			{
				_ = string.Empty;
			}
			else
			{
				Path.Combine(path, SuccessName);
			}
			await _00A0._206E._00A0(fullPath, 30);
			string inputEmail = _00A0._206E._00A0(fullPath, true);
			if (string.IsNullOrEmpty(inputEmail))
			{
				progress?.Report("Cannot select the Email to input.!");
				return "false";
			}
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + inputEmail + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _1680._202A();
			}
			await deviceRunner._00A0(ctsToken);
			return (await base.IOSFunctions._00A0(deviceRunner, inputEmail, UsePaste, ctsToken)).ToString();
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_MailFromFile
		{
			MailFileName = MailFileName,
			ShouldDelete = ShouldDelete,
			GetbyRandom = GetbyRandom,
			UsePaste = UsePaste,
			ShouldSaveEmail = ShouldSaveEmail,
			SuccessName = SuccessName,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
