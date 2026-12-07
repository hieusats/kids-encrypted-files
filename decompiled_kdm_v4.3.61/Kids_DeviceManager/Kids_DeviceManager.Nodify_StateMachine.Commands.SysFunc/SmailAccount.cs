using System.Collections.Generic;
using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class SmailAccount
{
	[JsonPropertyName("email")]
	public string? Email { get; set; }

	[JsonPropertyName("error")]
	public string? Error { get; set; }

	[JsonPropertyName("mailSource")]
	public string? MailSource { get; set; }

	[JsonPropertyName("messages")]
	public List<SmailMessage>? Messages { get; set; }
}
