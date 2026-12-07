using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Input Name")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_InputName : CommonScriptCmd
{
	private bool _firstName;

	private string _cmdDescribe = "Random Name";

	[CommandProperty("First Name", CommandPropertyType.CheckBox, Description = "First (ON) / Last (OFF)", DefaultValue = false)]
	public bool FirstName
	{
		get
		{
			return _firstName;
		}
		set
		{
			_firstName = value;
			_cmdDescribe = (value ? "Random First Name" : "Random Last Name");
		}
	}

	[CommandProperty("Lower string", CommandPropertyType.CheckBox, Description = "Input lower text", DefaultValue = false)]
	public bool LowerTextInput { get; set; }

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false)]
	public bool UsePaste { get; set; }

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
		_ = 5;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (_00A0._204C.PeopleRepo == null)
			{
				progress?.Report("Have no database for Name.!");
				return string.Empty;
			}
			_ = string.Empty;
			string nameInput = ((!FirstName) ? ((await _00A0._204C.PeopleRepo._2003("US")) ?? string.Empty) : ((await _00A0._204C.PeopleRepo._2002("US")) ?? string.Empty));
			if (string.IsNullOrEmpty(nameInput))
			{
				progress?.Report("Have no Name to input.!");
				return "false";
			}
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + nameInput + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _1680._202A();
			}
			await deviceRunner._00A0(ctsToken);
			bool ret = await base.IOSFunctions._00A0(deviceRunner, LowerTextInput ? nameInput.ToLower() : nameInput, UsePaste, ctsToken);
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

	public override CommonScriptCmd Clone()
	{
		return new Cmd_InputName
		{
			FirstName = FirstName,
			LowerTextInput = LowerTextInput,
			UsePaste = UsePaste,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
