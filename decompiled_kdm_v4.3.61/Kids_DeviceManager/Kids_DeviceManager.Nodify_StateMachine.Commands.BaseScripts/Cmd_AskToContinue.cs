using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _00A0;
using _2000;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Ask To Continue")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_AskToContinue : CommonScriptCmd
{
	private string _cmdDescribe = "Wait for user to continue";

	[CommandProperty("Button Text", CommandPropertyType.Text, Description = "Chữ hiển thị trên nút bấm (VD: 'Continue', 'OK')", DefaultValue = "Continue")]
	public string ButtonMessage { get; set; } = "Continue";

	[CommandProperty("Auto Pause Device", CommandPropertyType.CheckBox, Description = "Tự động tạm dừng thiết bị trước khi chờ user", DefaultValue = true)]
	public bool AutoPauseDevice { get; set; } = true;

	[CommandProperty("Timeout (s)", CommandPropertyType.Number, Description = "Thời gian chờ tối đa (giây). 0 = Chờ vô hạn", DefaultValue = 0, MinValue = 0, MaxValue = 3600)]
	public int TimeoutSeconds { get; set; }

	public override string ResponseKey { get; set; } = "continue";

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
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (AutoPauseDevice)
			{
				progress?.Report("[ASK] Pausing device...");
				deviceRunner._00A0();
			}
			progress?.Report("[ASK] Waiting for user to press '" + ButtonMessage + "'...");
			TaskCompletionSource<bool> tcs = new TaskCompletionSource<bool>();
			using (ctsToken.Register(delegate
			{
				tcs.TrySetCanceled();
			}))
			{
				_2000._2024 mainInstance = _2000._2024.MainInstance;
				if (mainInstance != null)
				{
					_204A ui = mainInstance;
					if (ui != null)
					{
						mainInstance.Invoke(delegate
						{
							ui._00A0(deviceRunner, ButtonMessage, delegate
							{
								tcs.TrySetResult(result: true);
							});
						});
						if (TimeoutSeconds > 0)
						{
							Task delayTask = Task.Delay(TimeSpan.FromSeconds(TimeoutSeconds), ctsToken);
							if (await Task.WhenAny(tcs.Task, delayTask) == delayTask)
							{
								progress?.Report("[WARNING] Timeout reached while waiting for user.");
								return "false";
							}
						}
						await tcs.Task;
						progress?.Report("[ASK] User pressed continue, resuming...");
						return "true";
					}
				}
				progress?.Report("[ERROR] MainForm is null or does not implement IDeviceStatusInterface!");
				return "false";
			}
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[WARNING] AskToContinue was cancelled.");
			return "false";
		}
		catch (Exception ex2)
		{
			progress?.Report("[ERROR] " + ex2.Message);
			return "false";
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_AskToContinue
		{
			ButtonMessage = ButtonMessage,
			AutoPauseDevice = AutoPauseDevice,
			TimeoutSeconds = TimeoutSeconds,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
