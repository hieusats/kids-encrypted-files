using System;

namespace Kids_DeviceManager.Data;

public class AutoRRSConfigs
{
	public bool AskWhenRemove { get; set; } = true;

	public bool RandomRRS { get; set; }

	public bool RepeatRRS { get; set; }

	public bool ContinueAutoLead { get; set; }

	public bool SaveRRSDone { get; set; }

	public bool RemoveRRSDone { get; set; }

	public bool RRSInLocalPC { get; set; } = true;

	public int KeepAppAliveSeconds { get; set; } = 5;

	public int ScriptTimeLimit { get; set; } = 20;

	public int MaxQueriesRRS { get; set; } = 1000;

	public bool ScheduleByHour { get; set; } = true;

	public TimeSpan ValAutoRunbyHour { get; set; } = TimeSpan.Zero;

	public bool ScheduleAfterTimer { get; set; }

	public TimeSpan ValAutoRunTimer { get; set; } = TimeSpan.Zero;

	public string ScheduleTargetApp { get; set; } = string.Empty;

	public string ScriptSelected { get; set; } = string.Empty;
}
