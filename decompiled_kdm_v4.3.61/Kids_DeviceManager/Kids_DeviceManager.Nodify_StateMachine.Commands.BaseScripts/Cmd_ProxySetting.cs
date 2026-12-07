using System;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Data;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Proxy Config")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_ProxySetting : CommonScriptCmd
{
	private bool _isAutoDescribe = true;

	private bool _isDisableProxy = true;

	private string _cmdDescribe = "Setting Proxy";

	[CommandProperty("Host", CommandPropertyType.Text, Description = "Host address", DefaultValue = false)]
	public string ProxyHost { get; set; } = string.Empty;

	[CommandProperty("Port", CommandPropertyType.Number, Description = "Proxy Port", DefaultValue = false)]
	public int ProxyPort { get; set; } = 30000;

	[CommandProperty("User name", CommandPropertyType.Text, Description = "Proxy User", DefaultValue = false)]
	public string P_User { get; set; } = string.Empty;

	[CommandProperty("Passwords", CommandPropertyType.Text, Description = "Proxy Passwords", DefaultValue = false)]
	public string P_Passwords { get; set; } = string.Empty;

	[CommandProperty("SOCK5", CommandPropertyType.CheckBox, Description = "Is Sock5 type?", DefaultValue = true)]
	public bool Is_Sock5 { get; set; } = true;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish set", DefaultValue = false)]
	public double DelayDefaults { get; set; }

	public override string ResponseKey { get; set; } = "SetProxy";

	[CommandProperty("Disable Proxy", CommandPropertyType.Double, Description = "Turn off device proxy!", DefaultValue = false)]
	public bool IsDisableProxy
	{
		get
		{
			return _isDisableProxy;
		}
		set
		{
			_isDisableProxy = value;
			if (_isAutoDescribe)
			{
				_cmdDescribe = (value ? "Turn off Proxy" : "Setting Proxy");
			}
		}
	}

	public override string CmdDescribe
	{
		get
		{
			return _cmdDescribe;
		}
		set
		{
			_cmdDescribe = value;
		}
	}

	public override async Task<string> ExecuteAsync(_2006._2048 deviceRunner, IScriptExecutionContext context, CancellationToken ctsToken = default(CancellationToken), IProgress<string>? progress = null)
	{
		_ = 4;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			bool ret = true;
			if (IsDisableProxy)
			{
				progress?.Report("Proxy disabled.");
				await base.IOSFunctions._2002(deviceRunner, ctsToken);
			}
			else
			{
				string value = (Is_Sock5 ? $"Setting sock {ProxyHost}:{ProxyPort}" : $"Setting proxy {ProxyHost}:{ProxyPort}");
				progress?.Report(value);
				DeviceProxy devProxy = new DeviceProxy
				{
					IP = ProxyHost,
					Port = ProxyPort.ToString(),
					UserID = P_User,
					UserPass = P_Passwords,
					_Sock5 = Is_Sock5
				};
				await deviceRunner._00A0(ctsToken);
				ret = await base.IOSFunctions._00A0(deviceRunner, devProxy, ctsToken);
			}
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			progress?.Report($"Set {(Is_Sock5 ? "Sock" : "Proxy")} {ret}");
			return ret ? bool.TrueString : bool.FalseString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_ProxySetting
		{
			ProxyHost = ProxyHost,
			ProxyPort = ProxyPort,
			P_User = P_User,
			P_Passwords = P_Passwords,
			Is_Sock5 = Is_Sock5,
			IsDisableProxy = IsDisableProxy,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe,
			DelayDefaults = DelayDefaults
		};
	}
}
