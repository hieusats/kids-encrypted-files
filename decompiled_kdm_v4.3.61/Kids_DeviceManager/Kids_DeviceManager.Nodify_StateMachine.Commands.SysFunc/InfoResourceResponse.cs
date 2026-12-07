using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class InfoResourceResponse
{
	[JsonPropertyName("status")]
	public string Status { get; set; } = "";

	[JsonPropertyName("msg")]
	public string Msg { get; set; } = "";

	[JsonPropertyName("data")]
	public InfoResourceData? Data { get; set; }
}
