using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class BResourceListItem
{
	[JsonPropertyName("account")]
	public string Account { get; set; } = "";
}
