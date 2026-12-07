using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class InfoResourceData
{
	[JsonPropertyName("id")]
	public int Id { get; set; }

	[JsonPropertyName("name")]
	public string Name { get; set; } = "";

	[JsonPropertyName("price")]
	public double Price { get; set; }

	[JsonPropertyName("amount")]
	public int Amount { get; set; }

	[JsonPropertyName("country")]
	public string Country { get; set; } = "";

	[JsonPropertyName("description")]
	public string Description { get; set; } = "";
}
