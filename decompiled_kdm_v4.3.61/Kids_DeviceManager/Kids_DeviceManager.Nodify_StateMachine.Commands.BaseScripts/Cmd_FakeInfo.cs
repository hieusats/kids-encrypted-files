using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Change Info")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_FakeInfo : CommonScriptCmd
{
	private string _cmdDescribe = "Change device information";

	[CommandProperty("Deep Fake", CommandPropertyType.CheckBox, Description = "Perform deep fake (more thorough)", DefaultValue = false)]
	public bool DeepFake { get; set; }

	[CommandProperty("Fake Region Only", CommandPropertyType.CheckBox, Description = "Ignore fake info!", DefaultValue = false)]
	public bool FakeRegion { get; set; }

	public override string ResponseKey { get; set; } = "FakeDeviceInfo";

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
			progress?.Report("Changing Device Info...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			string text = await base.IOSFunctions._00A0(deviceRunner, false, ctsToken, null);
			progress?.Report("Device Info: " + text);
			return text;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_FakeInfo
		{
			DeepFake = DeepFake,
			FakeRegion = FakeRegion,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
