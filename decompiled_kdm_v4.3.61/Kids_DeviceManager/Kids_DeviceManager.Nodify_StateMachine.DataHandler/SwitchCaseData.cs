using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class SwitchCaseData
{
	public string? Target1 { get; set; }

	public string? Target2 { get; set; }

	public string? Target3 { get; set; }

	public string? Target4 { get; set; }

	public string? Target5 { get; set; }

	public string? Target6 { get; set; }

	public string? Target7 { get; set; }

	public string? Target8 { get; set; }

	public string? Target9 { get; set; }

	public string? Target10 { get; set; }

	public int TimeoutSeconds { get; set; } = 10;

	public ResultMatchType MatchType { get; set; } = ResultMatchType.ContainsString;

	public bool CaseSensitive { get; set; }
}
