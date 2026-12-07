using System.Collections.Generic;
using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class BResourceData
{
	[JsonPropertyName("trans_id")]
	public string TransId { get; set; } = "";

	[JsonPropertyName("category")]
	public string Category { get; set; } = "";

	[JsonPropertyName("name")]
	public string Name { get; set; } = "";

	[JsonPropertyName("amount")]
	public int Amount { get; set; }

	[JsonPropertyName("time")]
	public long Time { get; set; }

	[JsonPropertyName("lists")]
	public List<BResourceListItem>? Lists { get; set; }
}
