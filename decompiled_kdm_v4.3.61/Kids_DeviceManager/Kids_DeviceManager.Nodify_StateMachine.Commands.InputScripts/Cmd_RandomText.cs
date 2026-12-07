using System;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Random Text")]
[CommandCategory(CommandCategory.InputCommand)]
public class Cmd_RandomText : CommonScriptCmd
{
	private string _cmdDescribe = "Random Text";

	public int MinLength { get; set; } = 3;

	public int MaxLength { get; set; } = 12;

	public bool IncludeNumbers { get; set; } = true;

	public bool IncludeSpecialChars { get; set; }

	[CommandProperty("Paste method", CommandPropertyType.CheckBox, Description = "Input like Paste text", DefaultValue = false)]
	public bool UsePaste { get; set; }

	public override string ResponseKey { get; set; } = "randomtext";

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
			Random random = new Random();
			int count = random.Next(MinLength, MaxLength + 1);
			string text = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz";
			if (IncludeNumbers)
			{
				text += "0123456789";
			}
			if (IncludeSpecialChars)
			{
				text += "!@#$%^&*()";
			}
			string result = new string(new ReadOnlySpan<char>((from s in Enumerable.Repeat(text, count)
				select s[random.Next(s.Length)]).ToArray()));
			progress?.Report((UsePaste ? "Paste" : "Input") + ": '" + result + "'...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			return (await base.IOSFunctions._00A0(deviceRunner, result, UsePaste, ctsToken)).ToString();
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_RandomText
		{
			MinLength = MinLength,
			MaxLength = MaxLength,
			IncludeNumbers = IncludeNumbers,
			IncludeSpecialChars = IncludeSpecialChars,
			UsePaste = UsePaste,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
