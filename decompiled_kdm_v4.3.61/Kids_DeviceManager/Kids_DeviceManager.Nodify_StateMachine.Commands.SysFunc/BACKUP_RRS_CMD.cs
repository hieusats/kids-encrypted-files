using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Backup RRS", Description = "Backup app data")]
public class BACKUP_RRS_CMD : SystemFunctionCmd
{
	private string _funcDescribe = "Backup RRS";

	[CommandProperty("Backup Mode", CommandPropertyType.Enum, Description = "Backup app đang mở hay theo Bundle ID?", DefaultValue = BackupRrsMode.CurrentApp, Order = 1)]
	public BackupRrsMode Mode { get; set; }

	[CommandProperty("Bundle ID", CommandPropertyType.Text, Description = "Bundle ID của app cần backup", DefaultValue = "com.apple.mobilesafari", IsRequired = false, VisibleIf = "Mode=ByBundleID", Order = 2)]
	public string BundleID { get; set; } = "com.apple.mobilesafari";

	[CommandProperty("Note", CommandPropertyType.Text, Description = "Note (comment) gắn với backup", DefaultValue = "", IsRequired = false, Order = 3)]
	public string Note { get; set; } = "";

	[CommandProperty("Timeout (s)", CommandPropertyType.Number, Description = "Timeout cho backup (giây)", DefaultValue = 120, MinValue = 30, MaxValue = 600, Order = 4)]
	public int TimeoutSeconds { get; set; } = 120;

	[CommandProperty("Sleep after backup (s)", CommandPropertyType.Double, Description = "Delay sau khi backup xong", DefaultValue = 0.0, Order = 5)]
	public double DelayAfterBackup { get; set; }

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
				context.LogMessage("[BackupRRS] Device is null!");
				return false;
			}
			await device._00A0(context.CancellationToken);
			CancellationToken ct = context.CancellationToken;
			string bundleID = await ResolveBundleIDAsync(device, context, ct);
			if (string.IsNullOrEmpty(bundleID))
			{
				context.LogMessage("[BackupRRS] Cannot resolve bundle ID!");
				return false;
			}
			context.DeviceProgress?.Report($"[BackupRRS] Backup mode={Mode}, bundleID={bundleID}");
			bool flag = await GetBackupLittleFlagAsync(device);
			context.DeviceProgress?.Report($"[BackupRRS] FastBackup={flag}");
			string text = DateTime.Now.ToString("yyyy_MM_dd_HH_mm_ss_fff");
			string text2 = Note ?? string.Empty;
			context.DeviceProgress?.Report($"[BackupRRS] Backing up '{bundleID}' as '{text}' (note='{text2}')...");
			_202A obj = new _202A();
			using CancellationTokenSource timeoutCts = CancellationTokenSource.CreateLinkedTokenSource(ct);
			timeoutCts.CancelAfter(TimeSpan.FromSeconds(TimeoutSeconds));
			Progress<string> progress = new Progress<string>(delegate(string msg)
			{
				context.DeviceProgress?.Report("[BackupRRS] " + msg);
			});
			bool result;
			try
			{
				result = await obj._00A0(device, flag, bundleID, text, text2, "", "", timeoutCts.Token, progress);
			}
			catch (OperationCanceledException)
			{
				if (ct.IsCancellationRequested)
				{
					throw;
				}
				context.LogMessage($"[BackupRRS] ❌ Timeout after {TimeoutSeconds}s");
				return false;
			}
			catch (Exception ex2)
			{
				context.LogMessage("[BackupRRS] ❌ Error: " + ex2.Message);
				return false;
			}
			if (DelayAfterBackup > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayAfterBackup), ct);
			}
			if (result)
			{
				context.DeviceProgress?.Report("[BackupRRS] ✅ Backup completed: " + bundleID);
			}
			else
			{
				context.DeviceProgress?.Report("[BackupRRS] ⚠\ufe0f Backup returned false");
			}
			return result;
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception ex4)
		{
			context?.LogMessage("[BackupRRS] Error: " + ex4.Message);
			return false;
		}
	}

	private async Task<string?> ResolveBundleIDAsync(_2006._2048 device, BackgroundScriptExecutionContext context, CancellationToken ct)
	{
		if (Mode == BackupRrsMode.ByBundleID)
		{
			if (string.IsNullOrEmpty(BundleID))
			{
				context.LogMessage("[BackupRRS] BundleID is empty!");
				return null;
			}
			return BundleID.Trim();
		}
		context.DeviceProgress?.Report("[BackupRRS] Detecting current app...");
		string text = await new _202A()._1680(device, ct);
		if (string.IsNullOrEmpty(text) || text.Equals("None", StringComparison.OrdinalIgnoreCase))
		{
			context.LogMessage("[BackupRRS] No app in foreground!");
			return null;
		}
		string[] array = text.Split(';');
		if (array.Length < 1)
		{
			context.LogMessage("[BackupRRS] Invalid currentApp format: " + text);
			return null;
		}
		string text2 = array[0];
		string text3;
		try
		{
			if (text2.Length < 2)
			{
				context.LogMessage("[BackupRRS] Bundle ID too short: '" + text2 + "'");
				return null;
			}
			text3 = text2.Remove(text2.Length - 1).Remove(0, 1);
		}
		catch
		{
			context.LogMessage("[BackupRRS] Cannot parse bundle ID from: '" + text2 + "'");
			return null;
		}
		if (string.IsNullOrEmpty(text3))
		{
			context.LogMessage("[BackupRRS] Empty bundle ID after parse");
			return null;
		}
		context.DeviceProgress?.Report("[BackupRRS] Detected app: " + text3);
		return text3;
	}

	private async Task<bool> GetBackupLittleFlagAsync(_2006._2048 device)
	{
		try
		{
			await Task.CompletedTask;
			return false;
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
		return new BACKUP_RRS_CMD
		{
			Name = base.Name,
			Description = base.Description,
			FuncDescribe = FuncDescribe,
			Mode = Mode,
			BundleID = BundleID,
			Note = Note,
			TimeoutSeconds = TimeoutSeconds,
			DelayAfterBackup = DelayAfterBackup
		};
	}
}
