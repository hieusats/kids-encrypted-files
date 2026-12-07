using System.Collections.Generic;
using Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

namespace Kids_DeviceManager.Nodify_StateMachine.DataHandler;

public class SystemFunctionData
{
	public string TypeName { get; set; } = string.Empty;

	public string Name { get; set; } = string.Empty;

	public string FuncDescribe { get; set; } = string.Empty;

	public ResultMatchType ResultType { get; set; }

	public string ExpectedResult { get; set; } = "true";

	public MarkErrorCounter? MarkErrorCounter { get; set; }

	public GetStringsApi? GetStringsApi { get; set; }

	/* [OMITTED BY SCOPE FILTER: member 'public KidsHotmailReg? KidsHotmailReg { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public KidsHotmailGetAccept? KidsHotmailGetAccept { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public KidsHotmailRead? KidsHotmailRead { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public BackupRRSData? BackupRRSData { get; set; }

	public SwitchCaseData? SwitchCase { get; set; }

	public RandomOutputData? RandomOutput { get; set; }

	/* [OMITTED BY SCOPE FILTER: member 'public ShopCloneData? ShopClone { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public ShopCloneReader? ShopCloneReader { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public MailCheapData? MailCheapShop { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public MailCheapReader? MailCheapReader { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	/* [OMITTED BY SCOPE FILTER: member 'public MailCheapRefunds? MailCheapRefunds { get; set; }' — auth/DRM, cookie, captcha, or account-farming exclusion] */

	public TelegramReportData? TelegramReport { get; set; }

	public Dictionary<string, object>? FallbackProperties { get; set; }

	public CommandData? InnerCommand { get; set; }
}