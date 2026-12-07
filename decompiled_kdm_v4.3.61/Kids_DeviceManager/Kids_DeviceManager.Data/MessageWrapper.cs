namespace Kids_DeviceManager.Data;

public class MessageWrapper(string messageType, object data)
{
	public string MessageType { get; set; } = messageType;

	public object Data { get; set; } = data;
}
