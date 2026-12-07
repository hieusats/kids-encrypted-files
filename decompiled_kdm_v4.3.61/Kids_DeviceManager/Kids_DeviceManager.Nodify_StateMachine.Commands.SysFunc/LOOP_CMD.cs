using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Loop", Description = "For or While loop")]
public class LOOP_CMD : SystemFunctionCmd
{
	private LoopType _mode;

	private int _iterations = 2;

	private int _maxIterations = 5;

	private int _timeoutSeconds = 30;

	private int _maxTimeoutSeconds = 60;

	private string _funcDescribe = string.Empty;

	private CommonScriptCmd? _loopCommand;

	private bool _isBroken;

	private string? _runtimeStatus;

	private bool _isRunning;

	[CommandProperty("Mode", CommandPropertyType.Enum, Description = "Loop type: For or While", Order = 0)]
	public LoopType Mode
	{
		get
		{
			return _mode;
		}
		set
		{
			SetProperty(ref _mode, value, "Mode");
		}
	}

	[CommandProperty("Min loops", CommandPropertyType.Number, Description = "Min Number of count for For loop", MinValue = 2, MaxValue = 100, VisibleIf = "Mode=For", Order = 1)]
	public int Iterations
	{
		get
		{
			return _iterations;
		}
		set
		{
			SetProperty(ref _iterations, value, "Iterations");
		}
	}

	[CommandProperty("Max loops", CommandPropertyType.Number, Description = "Max Number of count for For loop", MinValue = 2, MaxValue = 100, VisibleIf = "Mode=For", Order = 2)]
	public int MaxIterations
	{
		get
		{
			return _maxIterations;
		}
		set
		{
			SetProperty(ref _maxIterations, value, "MaxIterations");
		}
	}

	[CommandProperty("Min (seconds)", CommandPropertyType.Number, Description = "Min Timeout in seconds for While loop", MinValue = 1, MaxValue = 3600, VisibleIf = "Mode=While", Order = 3)]
	public int TimeoutSeconds
	{
		get
		{
			return _timeoutSeconds;
		}
		set
		{
			SetProperty(ref _timeoutSeconds, value, "TimeoutSeconds");
		}
	}

	[CommandProperty("Max (seconds)", CommandPropertyType.Number, Description = "MaxTimeout in seconds for While loop", MinValue = 1, MaxValue = 7200, VisibleIf = "Mode=While", Order = 4)]
	public int MaxTimeoutSeconds
	{
		get
		{
			return _maxTimeoutSeconds;
		}
		set
		{
			SetProperty(ref _maxTimeoutSeconds, value, "MaxTimeoutSeconds");
		}
	}

	[CommandProperty("Name", CommandPropertyType.Text, Description = "Loop display name", Order = -1)]
	public override string FuncDescribe
	{
		get
		{
			if (string.IsNullOrEmpty(_funcDescribe))
			{
				return "Loop extensions";
			}
			return _funcDescribe;
		}
		set
		{
			if (_funcDescribe != value)
			{
				_funcDescribe = value;
				OnPropertyChanged("FuncDescribe");
			}
		}
	}

	public CommonScriptCmd? LoopCommand
	{
		get
		{
			return _loopCommand;
		}
		set
		{
			SetProperty(ref _loopCommand, value, "LoopCommand");
		}
	}

	public bool IsBroken
	{
		get
		{
			return _isBroken;
		}
		set
		{
			SetProperty(ref _isBroken, value, "IsBroken");
		}
	}

	public string? RuntimeStatus
	{
		get
		{
			return _runtimeStatus;
		}
		set
		{
			SetProperty(ref _runtimeStatus, value, "RuntimeStatus");
		}
	}

	public bool IsRunning
	{
		get
		{
			return _isRunning;
		}
		set
		{
			if (SetProperty(ref _isRunning, value, "IsRunning") && !value)
			{
				RuntimeStatus = null;
			}
		}
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		if (LoopCommand == null || context == null)
		{
			return false;
		}
		_2048 runnerDevice = context.Device;
		if (runnerDevice == null)
		{
			return false;
		}
		await runnerDevice._00A0(context.CancellationToken);
		int iterations = 0;
		DateTime startTime = DateTime.Now;
		try
		{
			Random random = new Random();
			int iterationsRandom = ((Mode == LoopType.For) ? Iterations : TimeoutSeconds);
			if (Mode == LoopType.For)
			{
				if (MaxIterations > Iterations)
				{
					iterationsRandom = random.Next(Iterations, MaxIterations);
				}
			}
			else if (Mode == LoopType.While && MaxTimeoutSeconds > TimeoutSeconds)
			{
				iterationsRandom = random.Next(TimeoutSeconds, MaxTimeoutSeconds);
			}
			while (true)
			{
				await runnerDevice._00A0(context.CancellationToken);
				context.CancellationToken.ThrowIfCancellationRequested();
				if (Mode == LoopType.For && iterations >= iterationsRandom)
				{
					context.DeviceProgress?.Report($"[BGRunner] has reached the limit: {iterations}/{Iterations}");
					break;
				}
				if (Mode == LoopType.While)
				{
					TimeSpan timeSpan = DateTime.Now - startTime;
					if (timeSpan.TotalSeconds >= (double)iterationsRandom)
					{
						context.DeviceProgress?.Report($"[BGRunner] has reached time the limit: {timeSpan.TotalSeconds} seconds");
						break;
					}
				}
				await LoopCommand.ExecuteAsync(runnerDevice, context, context.CancellationToken);
				iterations++;
				if (context.BGBlackboard.Get<bool>("__break_condition_result"))
				{
					IsBroken = true;
					context.LogMessage($"[Loop] Break flag detected at iteration {iterations}");
					context.DeviceProgress?.Report($"[BGRunner] Loop broken at iteration {iterations}");
					context.BGBlackboard.Set("__break_condition_result", false);
					break;
				}
			}
		}
		catch (OperationCanceledException)
		{
			context.LogMessage("[Loop] Cancelled");
			throw;
		}
		catch (Exception ex2)
		{
			context.LogMessage("[Loop] Error: " + ex2.Message);
			throw;
		}
		context.Variables["__loop_iterations"] = iterations.ToString();
		context.Variables["__loop_mode"] = Mode.ToString();
		context.Variables["__loop_completed"] = "true";
		context.Variables["__loop_broken"] = IsBroken.ToString();
		context.BGBlackboard.Set("__loop_broken", IsBroken);
		context.BGBlackboard.Set("__loop_iterations", iterations);
		return true;
	}

	public override CommonScriptCmd? GetInnerCommand()
	{
		return LoopCommand;
	}

	public override string? GetExpectedResult()
	{
		return null;
	}

	public void UpdateRuntimeStatus(int currentIteration, int totalIterations, string? additionalInfo = null)
	{
		if (Mode == LoopType.For)
		{
			RuntimeStatus = $"Loop {currentIteration}.{totalIterations}...";
		}
		else
		{
			string text = additionalInfo ?? "0s";
			RuntimeStatus = "Running " + text + "...";
		}
	}

	public void UpdateWhileStatus(TimeSpan elapsed)
	{
		RuntimeStatus = $"Running {elapsed:ss\\s}...";
	}

	public void ResetRuntimeStatus()
	{
		RuntimeStatus = null;
		IsRunning = false;
	}

	public override SystemFunctionCmd Clone()
	{
		return new LOOP_CMD
		{
			Name = base.Name,
			Description = base.Description,
			FuncDescribe = FuncDescribe,
			Mode = Mode,
			Iterations = Iterations,
			MaxIterations = MaxIterations,
			TimeoutSeconds = TimeoutSeconds,
			MaxTimeoutSeconds = MaxTimeoutSeconds,
			LoopCommand = LoopCommand?.Clone()
		};
	}
}
