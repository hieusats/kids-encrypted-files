using System;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Toogle should BackupRRS", Description = "Set should backup to RRS")]
public class SET_SHOULD_BACKUP_CMD : SystemFunctionCmd
{
	private string _funcDescribe = "Set machine should BackupRRS";

	[CommandProperty("Should backup?", CommandPropertyType.CheckBox, Description = "Should backup RRS?", DefaultValue = false)]
	public bool BackupRRS { get; set; }

	public override string FuncDescribe
	{
		get
		{
			return _funcDescribe;
		}
		set
		{
			_funcDescribe = value;
		}
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		try
		{
			if (context == null)
			{
				return false;
			}
			_2006._2048 device = context.Device;
			if (device == null)
			{
				return false;
			}
			device.ShouldBackupFromMachine = BackupRRS;
			_203E currentAccountSet = device.CurrentAccountSet;
			if (currentAccountSet != null)
			{
				currentAccountSet.var_ShouldBkRRS = BackupRRS;
			}
			return true;
		}
		catch (Exception)
		{
			return false;
		}
	}

	public override CommonScriptCmd? GetInnerCommand()
	{
		return null;
	}

	public override string? GetExpectedResult()
	{
		return null;
	}

	public override SystemFunctionCmd Clone()
	{
		return new SET_SHOULD_BACKUP_CMD
		{
			Name = base.Name,
			Description = base.Description,
			BackupRRS = BackupRRS,
			FuncDescribe = FuncDescribe
		};
	}
}
