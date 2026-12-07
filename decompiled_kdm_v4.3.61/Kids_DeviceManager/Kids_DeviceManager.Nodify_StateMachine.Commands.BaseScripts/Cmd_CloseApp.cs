using System;
using System.Collections.Generic;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Functions;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Close App")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_CloseApp : CommonScriptCmd
{
	private string _cmdDescribe = "Close App";

	[CommandProperty("App List", CommandPropertyType.AppList, Description = "Select application to close", IsRequired = true)]
	public List<AppDetail> BundleList { get; set; } = new List<AppDetail>();

	[CommandProperty("Bundle ID", CommandPropertyType.BundleId, Description = "Application to close", IsRequired = true)]
	public string BundleID { get; set; } = string.Empty;

	[CommandProperty("App Name", CommandPropertyType.Text, Description = "Display name of the app", IsRequired = false)]
	public string BundleName { get; set; } = string.Empty;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after Close?", DefaultValue = 0.0)]
	public double DelayDefaults { get; set; }

	public override string ResponseKey { get; set; } = "close";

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
			if (string.IsNullOrEmpty(BundleID))
			{
				progress?.Report("No BundleID selected!");
				return "false";
			}
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			progress?.Report("Close '" + BundleName + "'");
			bool ret = await base.IOSFunctions._00A0(deviceRunner, BundleID, ctsToken);
			deviceRunner.LastAppLaunch = string.Empty;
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
		return new Cmd_CloseApp
		{
			BundleID = BundleID,
			BundleName = BundleName,
			DelayDefaults = DelayDefaults,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
