using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2000;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.InputScripts;

[CommandTitle("Generate Recovery Email From Domain")]
[CommandCategory(CommandCategory.InputCommand)]
public class GenRecoveryMailDomain : CommonScriptCmd
{
	private string _cmdDescribe = "Gen new email recovery from domain";

	private static readonly Random _random = new Random();

	private const string _charsU = "abcdefghijklmnopqrstuvwxyz0123456789";

	[CommandProperty("Domain List", CommandPropertyType.MultiLineText, Description = "Email domain (e.g., faniesta.com)", IsRequired = true, DefaultValue = "")]
	public string Domains { get; set; } = "";

	[CommandProperty("Username Length", CommandPropertyType.Number, Description = "Length of username part (before @domain)", IsRequired = true, DefaultValue = 10, MinValue = 4, MaxValue = 16)]
	public int IDLength { get; set; } = 4;

	public override string ResponseKey { get; set; } = "generated_email";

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
		_ = 5;
		try
		{
			await deviceRunner._00A0(ctsToken);
			ctsToken.ThrowIfCancellationRequested();
			if (string.IsNullOrEmpty(Domains))
			{
				progress?.Report("[ERROR] Domain is empty!");
				return "false";
			}
			List<string> list = (from x in Domains.Split(new string[2] { "\r\n", "\n" }, StringSplitOptions.RemoveEmptyEntries)
				select x.Trim() into x
				where x.Length > 0
				select x).Distinct().ToList();
			if (list.Count == 0)
			{
				progress?.Report("[ERROR] No valid domain found!");
				return "false";
			}
			progress?.Report($"[GEN] {list.Count} domain(s) loaded: {string.Join(", ", list)}");
			string pickedDomain = list[Random.Shared.Next(list.Count)];
			progress?.Report("[GEN] Picked domain: " + pickedDomain);
			_2000._2024 instance = _2000._2024.MainInstance;
			if (instance == null)
			{
				progress?.Report("[ERROR] MainForm instance is null!");
				return bool.FalseString;
			}
			string text = string.Concat(str1: await instance._2000("US"), str0: await instance._2001("US"), str2: GenerateRandomString(IDLength));
			string email = text + "@" + pickedDomain;
			progress?.Report("[GEN] Generated: " + email);
			if (deviceRunner.CurrentAccountSet == null)
			{
				progress?.Report("[ERROR] No account loaded! Please use Get Account From File first.");
				return "false";
			}
			deviceRunner.CurrentAccountSet.var_EMailRecovery = email.ToLower();
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			await deviceRunner._00A0(ctsToken);
			await base.IOSFunctions._00A0(deviceRunner, email.ToLower(), false, ctsToken);
			await Task.Delay(TimeSpan.FromSeconds(1.0), ctsToken);
			progress?.Report("[ASSIGN] Account assigned to device: " + email);
			return bool.TrueString;
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[CANCELLED] Operation cancelled");
			return "false";
		}
		catch (Exception ex2)
		{
			progress?.Report("[ERROR] " + ex2.Message);
			return "false";
		}
	}

	private static string GenerateRandomString(int length)
	{
		StringBuilder stringBuilder = new StringBuilder(length);
		lock (_random)
		{
			for (int i = 0; i < length; i++)
			{
				stringBuilder.Append("abcdefghijklmnopqrstuvwxyz0123456789"[_random.Next("abcdefghijklmnopqrstuvwxyz0123456789".Length)]);
			}
		}
		return stringBuilder.ToString();
	}

	public override CommonScriptCmd Clone()
	{
		return new GenRecoveryMailDomain
		{
			Domains = Domains,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
