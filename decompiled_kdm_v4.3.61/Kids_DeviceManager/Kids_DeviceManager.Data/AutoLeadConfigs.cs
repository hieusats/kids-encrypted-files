using System.Collections.Generic;

namespace Kids_DeviceManager.Data;

public class AutoLeadConfigs
{
	public List<OfferItems> OfferListItems { get; set; } = new List<OfferItems>();

	public bool BackupEnable { get; set; }

	public int BackupRate { get; set; }

	public bool LimitRunEnable { get; set; }

	public int RunWithLimit { get; set; }

	public bool CommentEnable { get; set; }

	public string Str_Comment { get; set; } = string.Empty;

	public bool SaveAccountVar { get; set; }

	public bool SaveCommentVar { get; set; }

	public bool SaveCookieEnable { get; set; }

	public bool Rm_Install_Enable { get; set; }

	public bool Change_Per_Load_Enable { get; set; }

	public bool Check_Match_App_Enable { get; set; }

	public bool Run_Script_Only_Enable { get; set; }

	public bool Sub_Script_Enable { get; set; }

	public string Sub_Script { get; set; } = string.Empty;

	public bool Url_Param_Enable { get; set; }

	public string Url_Parammetters { get; set; } = string.Empty;
}
