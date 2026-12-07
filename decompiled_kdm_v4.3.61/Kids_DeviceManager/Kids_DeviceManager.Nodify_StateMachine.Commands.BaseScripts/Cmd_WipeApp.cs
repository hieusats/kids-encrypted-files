using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Wipe App")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_WipeApp : CommonScriptCmd
{
	private string _cmdDescribe = "Wipe App";

	[CommandProperty("App", CommandPropertyType.AppList, Description = "Select application to wipe", IsRequired = true)]
	public string BundleID { get; set; } = string.Empty;

	[CommandProperty("Deep Wipe", CommandPropertyType.CheckBox, Description = "Perform deep wipe (more thorough)", DefaultValue = false)]
	public bool DeepWipe { get; set; }

	[CommandProperty("Remove App", CommandPropertyType.CheckBox, Description = "Remove app after wipe", DefaultValue = false)]
	public bool RemoveApp { get; set; }

	[CommandProperty("Only Wipe", CommandPropertyType.CheckBox, Description = "Only wipe data, skip backup", DefaultValue = false)]
	public bool OnlyWipe { get; set; }

	public override string ResponseKey { get; set; } = "WipeApp";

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
			if (string.IsNullOrEmpty(BundleID))
			{
				progress?.Report("No BundleID selected!");
				return "false";
			}
			progress?.Report("Starting wipe: " + BundleID + "...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			bool flag = await base.IOSFunctions._00A0(deviceRunner, BundleID, "", RemoveApp, DeepWipe, false, ctsToken);
			progress?.Report($"Wipe: {BundleID} => '{flag}'.");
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
		return new Cmd_WipeApp
		{
			BundleID = BundleID,
			DeepWipe = DeepWipe,
			RemoveApp = RemoveApp,
			OnlyWipe = OnlyWipe,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
