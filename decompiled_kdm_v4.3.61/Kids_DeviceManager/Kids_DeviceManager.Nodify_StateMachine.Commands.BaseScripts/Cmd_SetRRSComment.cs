using System;
using System.Collections.Generic;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Set RRS Comments")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_SetRRSComment : CommonScriptCmd
{
	private string _cmdDescribe = "Set comment to current RRS";

	[CommandProperty("Comment Text (Static)", CommandPropertyType.Text, Description = "Nhập text tĩnh vào đây (Nếu không dùng biến)", DefaultValue = "", VisibleIf = "UseVariables = false")]
	public string UpdateCommentStr { get; set; } = "";

	[CommandProperty("Use Account Variables?", CommandPropertyType.CheckBox, Description = "Check để cấu hình lấy giá trị từ AccountVar", DefaultValue = false)]
	public bool UseVariables { get; set; }

	[CommandProperty("Delimiter", CommandPropertyType.Text, Description = "Ký tự phân tách (VD: | ; , hoặc space)", DefaultValue = "|", VisibleIf = "UseVariables = true")]
	public string Delimiter { get; set; } = "|";

	[CommandProperty("Index 0 (Var)", CommandPropertyType.ComboBox, Description = "Biến AccountVar để lấy giá trị", DefaultValue = "var_EMail", VisibleIf = "UseVariables = true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details"
	})]
	public string VarIndex0 { get; set; } = "var_EMail";

	[CommandProperty("Index 1 (Var)", CommandPropertyType.ComboBox, Description = "Biến AccountVar để lấy giá trị", DefaultValue = "var_Password", VisibleIf = "UseVariables = true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details"
	})]
	public string VarIndex1 { get; set; } = "var_Password";

	[CommandProperty("Index 2 (Var)", CommandPropertyType.ComboBox, Description = "Biến AccountVar để lấy giá trị", DefaultValue = "var_eID", VisibleIf = "UseVariables = true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details"
	})]
	public string VarIndex2 { get; set; } = "var_eID";

	[CommandProperty("Index 3 (Var)", CommandPropertyType.ComboBox, Description = "Biến AccountVar để lấy giá trị", DefaultValue = "None", VisibleIf = "UseVariables = true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details"
	})]
	public string VarIndex3 { get; set; } = "None";

	[CommandProperty("Index 4 (Var)", CommandPropertyType.ComboBox, Description = "Biến AccountVar để lấy giá trị", DefaultValue = "None", VisibleIf = "UseVariables = true", Options = new string[]
	{
		"None", "var_EMail", "var_EMailRecovery", "var_eID", "var_Phonenumber", "var_Password", "var_Token", "var_Cookies", "var_2FA", "var_Status",
		"var_Notes", "var_Details"
	})]
	public string VarIndex4 { get; set; } = "None";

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
		try
		{
			await deviceRunner._00A0(ctsToken);
			_203E currentAccountSet = deviceRunner.CurrentAccountSet;
			if (currentAccountSet == null)
			{
				progress?.Report("[WARNING] CurrentAccountSet is null!");
				return bool.TrueString;
			}
			string text;
			if (!UseVariables)
			{
				if (string.IsNullOrEmpty(UpdateCommentStr))
				{
					return bool.TrueString;
				}
				text = UpdateCommentStr;
			}
			else
			{
				string text2 = Delimiter;
				if (text2 == "\\t")
				{
					text2 = "\t";
				}
				else if (text2.Equals("space", StringComparison.OrdinalIgnoreCase))
				{
					text2 = " ";
				}
				else if (string.IsNullOrEmpty(text2))
				{
					text2 = "";
				}
				List<string> list = new List<string>();
				if (VarIndex0 != "None")
				{
					list.Add(AccountVarHeaders.GetFromAccountVar(currentAccountSet, VarIndex0));
				}
				if (VarIndex1 != "None")
				{
					list.Add(AccountVarHeaders.GetFromAccountVar(currentAccountSet, VarIndex1));
				}
				if (VarIndex2 != "None")
				{
					list.Add(AccountVarHeaders.GetFromAccountVar(currentAccountSet, VarIndex2));
				}
				if (VarIndex3 != "None")
				{
					list.Add(AccountVarHeaders.GetFromAccountVar(currentAccountSet, VarIndex3));
				}
				if (VarIndex4 != "None")
				{
					list.Add(AccountVarHeaders.GetFromAccountVar(currentAccountSet, VarIndex4));
				}
				text = string.Join(text2, list);
			}
			if (!string.IsNullOrEmpty(text))
			{
				currentAccountSet.var_Comments = text;
				deviceRunner.CurrentAccountSet = currentAccountSet;
				progress?.Report("Update Comments => " + text);
			}
		}
		catch (Exception ex)
		{
			progress?.Report("[ERROR] " + ex.Message);
		}
		return bool.TrueString;
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_SetRRSComment
		{
			UpdateCommentStr = UpdateCommentStr,
			UseVariables = UseVariables,
			Delimiter = Delimiter,
			VarIndex0 = VarIndex0,
			VarIndex1 = VarIndex1,
			VarIndex2 = VarIndex2,
			VarIndex3 = VarIndex3,
			VarIndex4 = VarIndex4,
			CmdDescribe = CmdDescribe
		};
	}
}
