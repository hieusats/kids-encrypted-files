using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class SmailMessage
{
	[JsonPropertyName("uid")]
	public string? Uid { get; set; }

	[JsonPropertyName("from")]
	public string? From { get; set; }

	[JsonPropertyName("subject")]
	public string? Subject { get; set; }

	[JsonPropertyName("date")]
	public string? Date { get; set; }

	[JsonPropertyName("message")]
	public string? Message { get; set; }

	[JsonPropertyName("code")]
	public string? Code { get; set; }
}
