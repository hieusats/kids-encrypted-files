using System.Text.Json;
using _1680;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class AccountVarHeaders
{
	public static bool GetValueFromJsonPath(JsonElement root, string path, out string result)
	{
		result = string.Empty;
		string[] array = path.Split('.');
		JsonElement jsonElement = root;
		string[] array2 = array;
		foreach (string propertyName in array2)
		{
			if (jsonElement.ValueKind == JsonValueKind.Object && jsonElement.TryGetProperty(propertyName, out var value))
			{
				jsonElement = value;
				continue;
			}
			return false;
		}
		result = jsonElement.ValueKind switch
		{
			JsonValueKind.String => jsonElement.GetString() ?? "", 
			JsonValueKind.Number => jsonElement.GetRawText(), 
			JsonValueKind.True => "true", 
			JsonValueKind.False => "false", 
			JsonValueKind.Null => "", 
			_ => jsonElement.GetRawText(), 
		};
		return true;
	}

	public static string? GetFromAccountVar(_203E account, string targetVar)
	{
		if (account == null || string.IsNullOrEmpty(targetVar))
		{
			return null;
		}
		return targetVar switch
		{
			"var_EMail" => account.var_EMail, 
			"var_EMailRecovery" => account.var_EMailRecovery, 
			"var_eID" => account.var_eID, 
			"var_Phonenumber" => account.var_Phonenumber, 
			"var_Password" => account.var_Password, 
			"var_Token" => account.var_Token, 
			"var_Cookies" => account.var_Cookies, 
			"var_2FA" => account.var_2FA, 
			"var_Status" => account.var_Status, 
			"var_Notes" => account.var_Notes, 
			"var_Details" => account.var_Details, 
			"var_Comments" => account.var_Comments, 
			_ => null, 
		};
	}

	public static void AssignToAccountVar(_203E account, string targetVar, string value)
	{
		if (targetVar == null)
		{
			return;
		}
		switch (targetVar.Length)
		{
		case 9:
			switch (targetVar[4])
			{
			case 'E':
				if (targetVar == "var_EMail")
				{
					account.var_EMail = value;
				}
				break;
			case 'T':
				if (targetVar == "var_Token")
				{
					account.var_Token = value;
				}
				break;
			case 'N':
				if (targetVar == "var_Notes")
				{
					account.var_Notes = value;
				}
				break;
			}
			break;
		case 7:
			switch (targetVar[4])
			{
			case 'e':
				if (targetVar == "var_eID")
				{
					account.var_eID = value;
				}
				break;
			case '2':
				if (targetVar == "var_2FA")
				{
					account.var_2FA = value;
				}
				break;
			}
			break;
		case 12:
			switch (targetVar[4])
			{
			case 'P':
				if (targetVar == "var_Password")
				{
					account.var_Password = value;
				}
				break;
			case 'C':
				if (targetVar == "var_Comments")
				{
					account.var_Comments = value;
				}
				break;
			}
			break;
		case 11:
			switch (targetVar[4])
			{
			case 'C':
				if (targetVar == "var_Cookies")
				{
					account.var_Cookies = value;
				}
				break;
			case 'D':
				if (targetVar == "var_Details")
				{
					account.var_Details = value;
				}
				break;
			}
			break;
		case 17:
			if (targetVar == "var_EMailRecovery")
			{
				account.var_EMailRecovery = value;
			}
			break;
		case 15:
			if (targetVar == "var_Phonenumber")
			{
				account.var_Phonenumber = value;
			}
			break;
		case 10:
			if (targetVar == "var_Status")
			{
				account.var_Status = value;
			}
			break;
		case 8:
		case 13:
		case 14:
		case 16:
			break;
		}
	}
}
