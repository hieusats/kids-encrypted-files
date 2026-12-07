using System;
using System.Drawing;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Touch Point")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_Touch : CommonScriptCmd
{
	private string _cmdDescribe = "Touch";

	[CommandProperty("Point X", CommandPropertyType.Number, Description = "Point X", DefaultValue = 0)]
	public int X { get; set; }

	[CommandProperty("Point Y", CommandPropertyType.Number, Description = "Point Y", DefaultValue = 0)]
	public int Y { get; set; }

	[CommandProperty("Repeat Touch", CommandPropertyType.Number, Description = "Repeate time", DefaultValue = 0)]
	public int RepeatTime { get; set; }

	[CommandProperty("Repeat Delays", CommandPropertyType.Double, Description = "Delay time per touch", DefaultValue = 0.2, VisibleIf = "RepeatTime>1")]
	public double RepeatDelays { get; set; } = 0.2;

	[CommandProperty("Touch Noise", CommandPropertyType.Number, Description = "Random noise in pixels for X,Y", DefaultValue = 10, MinValue = 0, MaxValue = 100)]
	public int TouchNoise { get; set; } = 10;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish touch", DefaultValue = 0.0)]
	public double DelayDefaults { get; set; }

	public override string ResponseKey { get; set; } = "touch";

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
			ctsToken.ThrowIfCancellationRequested();
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			int touchCount = Math.Max(1, RepeatTime);
			progress?.Report($"Touching {X},{Y} ({touchCount} time{((touchCount > 1) ? "s" : "")})...");
			for (int i = 0; i < touchCount; i++)
			{
				ctsToken.ThrowIfCancellationRequested();
				int noiseX = 0;
				int noiseY = 0;
				if (TouchNoise > 0)
				{
					noiseX = Random.Shared.Next(-TouchNoise, TouchNoise + 1);
					noiseY = Random.Shared.Next(-TouchNoise, TouchNoise + 1);
				}
				int touchX = X + noiseX;
				int touchY = Y + noiseY;
				await deviceRunner._00A0(ctsToken);
				base.IOSFunctions._00A0(deviceRunner, new Point(touchX, touchY));
				progress?.Report($"Touch {i + 1}/{touchCount} at ({touchX},{touchY})" + ((TouchNoise > 0) ? $" [noise: {noiseX:+#;-#;0},{noiseY:+#;-#;0}]" : ""));
				if (i < touchCount - 1 && RepeatDelays > 0.0)
				{
					await Task.Delay(TimeSpan.FromSeconds(RepeatDelays), ctsToken);
				}
			}
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			progress?.Report($"Touch completed at ({X},{Y})");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report($"Touch cancelled at ({X},{Y})");
			return "false";
		}
		catch (Exception ex2)
		{
			progress?.Report($"Touch error at ({X},{Y}): {ex2.Message}");
			return "false";
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_Touch
		{
			X = X,
			Y = Y,
			RepeatTime = RepeatTime,
			RepeatDelays = RepeatDelays,
			TouchNoise = TouchNoise,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
