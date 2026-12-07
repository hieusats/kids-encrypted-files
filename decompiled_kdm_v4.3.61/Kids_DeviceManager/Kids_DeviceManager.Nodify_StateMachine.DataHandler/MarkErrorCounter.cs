namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class MarkErrorCounter
{
	public int SetWhenGetLimited { get; set; } = 3;

	public bool IsMarkGrowth { get; set; } = true;

	public bool MarkStopAuto { get; set; }
}
