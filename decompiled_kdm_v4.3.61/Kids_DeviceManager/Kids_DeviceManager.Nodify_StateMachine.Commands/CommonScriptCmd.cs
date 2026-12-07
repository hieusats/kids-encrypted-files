using System;
using System.IO;
using System.Reflection;
using System.Text.Json.Serialization;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

[JsonPolymorphic(TypeDiscriminatorPropertyName = "$type")]
public abstract class CommonScriptCmd
{
	public string AutomatorRootDir = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData");

	public string CmdTitle => GetType().GetCustomAttribute<CommandTitleAttribute>()?.Title ?? GetType().Name;

	public virtual string CmdDescribe { get; set; } = "...";

	public virtual string ResponseKey { get; set; } = "default_response";

	[JsonIgnore]
	public _202A IOSFunctions { get; set; } = new _202A();

	public abstract Task<string> ExecuteAsync(_2006._2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null);

	public abstract CommonScriptCmd Clone();

	public virtual void MakePortablePaths()
	{
	}

	public virtual void ResolvePaths()
	{
	}
}
