using System;
using System.Drawing;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Swipe")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_Swipe : CommonScriptCmd
{
	private string _cmdDescribe = "Swipe";

	public int StartX { get; set; }

	public int StartY { get; set; }

	public int EndX { get; set; }

	public int EndY { get; set; }

	public double Duration { get; set; }

	[CommandProperty("Swipe Fast", CommandPropertyType.CheckBox, Description = "Swipe faster?", DefaultValue = false)]
	public bool FastSwipe { get; set; }

	public override string ResponseKey { get; set; } = "swipe";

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
			progress?.Report("Swipe...");
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			bool num = await base.IOSFunctions._00A0(deviceRunner, new Point(StartX, StartY), new Point(EndX, EndY), Duration, FastSwipe);
			progress?.Report("Swipe done.");
			return num ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_Swipe
		{
			StartX = StartX,
			StartY = StartY,
			EndX = EndX,
			EndY = EndY,
			Duration = Duration,
			FastSwipe = FastSwipe,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
