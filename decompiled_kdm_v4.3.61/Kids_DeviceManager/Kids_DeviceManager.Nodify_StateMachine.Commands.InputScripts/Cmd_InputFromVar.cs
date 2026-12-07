using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Input From Var")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_InputFromVar : CommonScriptCmd
{
	private string _cmdDescribe = "Username cached";

	[CommandProperty("Lower string", CommandPropertyType.CheckBox, Description = "Input lower text", DefaultValue = false)]
	public bool LowerTextInput { get; set; }

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false)]
	public bool UsePaste { get; set; }

	[CommandProperty("Source Variable", CommandPropertyType.ComboBox, Description = "Which AccountVar field to get the result from?", DefaultValue = "var_Notes", Options = new string[] { "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Notes", "var_Cookies", "var_Details", "var_Password", "var_EMailRecovery" })]
	public string SourceVariable { get; set; } = "var_Notes";

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish input", DefaultValue = false)]
	public double DelayDefaults { get; set; }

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
			if (deviceRunner.CurrentAccountSet == null)
			{
				progress?.Report("[ERROR] No account loaded! Please use Get Account From File first.");
				return "false";
			}
			_203E currentAccountSet = deviceRunner.CurrentAccountSet;
			string getFromVar = GetFromAccountVar(currentAccountSet);
			if (string.IsNullOrEmpty(getFromVar))
			{
				progress?.Report("[ERROR] Text have null in CurrentAccountSet!");
				return "false";
			}
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + getFromVar + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			bool ret = await base.IOSFunctions._00A0(deviceRunner, LowerTextInput ? getFromVar.ToLower() : getFromVar, UsePaste, ctsToken);
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			return ret ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	private string GetFromAccountVar(_203E accVar)
	{
		return SourceVariable switch
		{
			"var_EMail" => accVar.var_EMail, 
			"var_EMailRecovery" => accVar.var_EMailRecovery, 
			"var_eID" => accVar.var_eID, 
			"var_Phonenumber" => accVar.var_Phonenumber, 
			"var_Notes" => accVar.var_Notes, 
			"var_Cookies" => accVar.var_Cookies, 
			"var_Details" => accVar.var_Details, 
			"var_Password" => accVar.var_Password, 
			_ => accVar.var_Notes, 
		};
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_InputFromVar
		{
			LowerTextInput = LowerTextInput,
			UsePaste = UsePaste,
			SourceVariable = SourceVariable,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
