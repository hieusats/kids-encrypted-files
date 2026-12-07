using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Helpers;

public static class TransitionPortHelper
{
	public static TransitionSourcePort Parse(string? portString)
	{
		if (string.IsNullOrWhiteSpace(portString))
		{
			return TransitionSourcePort.Default;
		}
		if (!Enum.TryParse<TransitionSourcePort>(portString, out var result))
		{
			return TransitionSourcePort.Default;
		}
		return result;
	}

	public static string ToString(TransitionSourcePort port)
	{
		return port.ToString();
	}
}
