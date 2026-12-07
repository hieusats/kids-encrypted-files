using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Current Front App")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_FrontApp : CommonScriptCmd
{
	private string _cmdDescribe = "Check current app openned";

	private bool _compareWith;

	private string _compareText = string.Empty;

	public override string ResponseKey { get; set; } = "getapp-front";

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

	[CommandProperty("Compare With", CommandPropertyType.CheckBox, Description = "Enable compare with specific app name", DefaultValue = false)]
	public bool CompareWith
	{
		get
		{
			return _compareWith;
		}
		set
		{
			_compareWith = value;
		}
	}

	[CommandProperty("Compare to:", CommandPropertyType.Text, Description = "BundleID to compare with", IsRequired = false, VisibleIf = "CompareWith = true")]
	public string CompareText
	{
		get
		{
			return _compareText;
		}
		set
		{
			_compareText = value;
		}
	}

	public override async Task<string> ExecuteAsync(_2006._2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null)
	{
		_ = 1;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			string text = await base.IOSFunctions._1680(deviceRunner, ctsToken);
			if (!CompareWith || string.IsNullOrEmpty(CompareText))
			{
				return text ?? string.Empty;
			}
			string text2 = string.Empty;
			if (text.Contains(';'))
			{
				text2 = text.Split(';')[0];
			}
			string a = text2?.Trim().ToLowerInvariant() ?? string.Empty;
			string b = CompareText.Trim().ToLowerInvariant();
			bool flag = string.Equals(a, b, StringComparison.OrdinalIgnoreCase);
			progress?.Report($"Front app: '{text}', Compare with: '{CompareText}', Match: {flag}");
			return flag ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_FrontApp
		{
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			CompareWith = CompareWith,
			CompareText = CompareText
		};
	}
}
