using System.Collections.Generic;
using System.Text.Json.Serialization;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

public class SmailResponse
{
	[JsonPropertyName("data")]
	public List<SmailAccount>? Data { get; set; }
}
