using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class BResourceResponse
{
	[JsonPropertyName("status")]
	public string Status { get; set; } = "";

	[JsonPropertyName("msg")]
	public string Msg { get; set; } = "";

	[JsonPropertyName("data")]
	public BResourceData? Data { get; set; }
}
