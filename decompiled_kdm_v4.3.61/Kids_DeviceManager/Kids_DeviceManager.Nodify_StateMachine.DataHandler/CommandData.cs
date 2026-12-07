using System.Collections.Generic;
using System.Linq;
using System.Reflection;
using Kids_DeviceManager.Nodify_StateMachine.Commands;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class CommandData
{
	public string TypeName { get; set; } = string.Empty;

	public Dictionary<string, object> Properties { get; set; } = new Dictionary<string, object>();

	public string ResponseKey { get; set; } = "default_response";

	public string CmdDescribe { get; set; } = string.Empty;

	public CommandData()
	{
	}

	public CommandData(CommonScriptCmd command)
	{
		TypeName = command.GetType().AssemblyQualifiedName ?? command.GetType().FullName ?? string.Empty;
		ResponseKey = command.ResponseKey;
		CmdDescribe = command.CmdDescribe;
		foreach (PropertyInfo item in (from p in command.GetType().GetProperties()
			where p.CanWrite && p.Name != "ResponseKey" && p.Name != "CmdDescribe" && p.Name != "CmdTitle"
			select p).ToList())
		{
			object value = item.GetValue(command);
			if (value != null)
			{
				Properties[item.Name] = value;
			}
		}
	}
}
