using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Get device Clipboard")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_iClipboard : CommonScriptCmd
{
	private string _cmdDescribe = "Get clipboard of Device";

	[CommandProperty("Assign To Account Var?", CommandPropertyType.CheckBox, Description = "Check to assign clipboard text to an AccountVar", DefaultValue = true)]
	public bool ShouldAssignVar { get; set; } = true;

	[CommandProperty("Target Variable", CommandPropertyType.ComboBox, Description = "Select the AccountVar to assign clipboard data to", DefaultValue = "None", VisibleIf = "ShouldAssignVar=true", Options = new string[]
	{
		"None", "var_EMail", "var_eID", "var_Phonenumber", "var_Password", "var_Cookies", "var_2FA", "var_Token", "var_Notes", "var_Details",
		"var_Comments"
	})]
	public string TargetVar { get; set; } = "None";

	[CommandProperty("Timeout", CommandPropertyType.Number, Description = "Timeout to break (seconds)", DefaultValue = 9, MinValue = 1, MaxValue = 60)]
	public int FTimeout { get; set; } = 9;

	[CommandProperty("Result Key:", CommandPropertyType.Text, Description = "Result key handle", DefaultValue = "ClipBoards")]
	public override string ResponseKey { get; set; } = "ClipBoards";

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
		string text = string.Empty;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			using CancellationTokenSource timeoutCts = CancellationTokenSource.CreateLinkedTokenSource(ctsToken);
			timeoutCts.CancelAfter(TimeSpan.FromSeconds(FTimeout));
			text = await base.IOSFunctions._2005(deviceRunner, timeoutCts.Token);
		}
		catch (OperationCanceledException)
		{
			if (ctsToken.IsCancellationRequested)
			{
				throw;
			}
			context.LogMessage($"Clipboard timeout ({FTimeout}s)");
			return bool.FalseString;
		}
		if (string.IsNullOrEmpty(text))
		{
			progress?.Report("Clipboard is empty");
			return bool.FalseString;
		}
		progress?.Report("Device clipboard: " + text);
		if (ShouldAssignVar && deviceRunner.CurrentAccountSet != null)
		{
			_203E currentAccountSet = deviceRunner.CurrentAccountSet;
			if (TargetVar == "None" || string.IsNullOrEmpty(TargetVar))
			{
				progress?.Report("[WARN] ShouldAssignVar=true but Target Variable is set to 'None'!");
				return bool.FalseString;
			}
			AccountVarHeaders.AssignToAccountVar(currentAccountSet, TargetVar, text);
			progress?.Report("[ASSIGN] " + TargetVar + " = " + text);
			return bool.TrueString;
		}
		return text;
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_iClipboard
		{
			ShouldAssignVar = ShouldAssignVar,
			TargetVar = TargetVar,
			FTimeout = FTimeout,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
