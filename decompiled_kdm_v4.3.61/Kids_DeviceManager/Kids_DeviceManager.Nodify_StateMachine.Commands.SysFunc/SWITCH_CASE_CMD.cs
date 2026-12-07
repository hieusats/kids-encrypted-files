using System;
using System.Collections.Generic;
using System.Linq;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.BGWorker;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Newtonsoft.Json;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.SysFunc;

[SystemFunctionTitle("Switch Case", Description = "Dump screen and match text to switch port")]
public class SWITCH_CASE_CMD : SystemFunctionCmd
{
	private string _target1 = string.Empty;

	private string _target2 = string.Empty;

	private string _target3 = string.Empty;

	private string _target4 = string.Empty;

	private string _target5 = string.Empty;

	private string _target6 = string.Empty;

	private string _target7 = string.Empty;

	private string _target8 = string.Empty;

	private string _target9 = string.Empty;

	private string _target10 = string.Empty;

	private int _timeoutSeconds = 10;

	private ResultMatchType _matchType = ResultMatchType.ContainsString;

	private bool _caseSensitive;

	private string _funcDescribe = "Switch Case";

	[CommandProperty("Target 1", CommandPropertyType.Text, Order = 1)]
	public string Target1
	{
		get
		{
			return _target1;
		}
		set
		{
			if (SetProperty(ref _target1, value, "Target1"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 2", CommandPropertyType.Text, Order = 2, IsRequired = false)]
	public string Target2
	{
		get
		{
			return _target2;
		}
		set
		{
			if (SetProperty(ref _target2, value, "Target2"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 3", CommandPropertyType.Text, Order = 3, IsRequired = false)]
	public string Target3
	{
		get
		{
			return _target3;
		}
		set
		{
			if (SetProperty(ref _target3, value, "Target3"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 4", CommandPropertyType.Text, Order = 4, IsRequired = false)]
	public string Target4
	{
		get
		{
			return _target4;
		}
		set
		{
			if (SetProperty(ref _target4, value, "Target4"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 5", CommandPropertyType.Text, Order = 5, IsRequired = false)]
	public string Target5
	{
		get
		{
			return _target5;
		}
		set
		{
			if (SetProperty(ref _target5, value, "Target5"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 6", CommandPropertyType.Text, Order = 6, IsRequired = false)]
	public string Target6
	{
		get
		{
			return _target6;
		}
		set
		{
			if (SetProperty(ref _target6, value, "Target6"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 7", CommandPropertyType.Text, Order = 7, IsRequired = false)]
	public string Target7
	{
		get
		{
			return _target7;
		}
		set
		{
			if (SetProperty(ref _target7, value, "Target7"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 8", CommandPropertyType.Text, Order = 8, IsRequired = false)]
	public string Target8
	{
		get
		{
			return _target8;
		}
		set
		{
			if (SetProperty(ref _target8, value, "Target8"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 9", CommandPropertyType.Text, Order = 9, IsRequired = false)]
	public string Target9
	{
		get
		{
			return _target9;
		}
		set
		{
			if (SetProperty(ref _target9, value, "Target9"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Target 10", CommandPropertyType.Text, Order = 10, IsRequired = false)]
	public string Target10
	{
		get
		{
			return _target10;
		}
		set
		{
			if (SetProperty(ref _target10, value, "Target10"))
			{
				OnTargetsChanged();
			}
		}
	}

	[CommandProperty("Timeout (s)", CommandPropertyType.Number, MinValue = 1, MaxValue = 60, Order = 10, Description = "Timeout để đợi device trả dump")]
	public int TimeoutSeconds
	{
		get
		{
			return _timeoutSeconds;
		}
		set
		{
			SetProperty(ref _timeoutSeconds, value, "TimeoutSeconds");
		}
	}

	[CommandProperty("Match Type", CommandPropertyType.Enum, Order = 12)]
	public ResultMatchType MatchType
	{
		get
		{
			return _matchType;
		}
		set
		{
			SetProperty(ref _matchType, value, "MatchType");
		}
	}

	[CommandProperty("Case Sensitive", CommandPropertyType.CheckBox, Order = 13)]
	public bool CaseSensitive
	{
		get
		{
			return _caseSensitive;
		}
		set
		{
			SetProperty(ref _caseSensitive, value, "CaseSensitive");
		}
	}

	[JsonIgnore]
	public int MatchedPortIndex { get; private set; } = -1;

	[JsonIgnore]
	public List<string> MatchedTargets { get; private set; } = new List<string>();

	public override string FuncDescribe
	{
		get
		{
			return _funcDescribe;
		}
		set
		{
			SetProperty(ref _funcDescribe, value, "FuncDescribe");
		}
	}

	public event EventHandler? TargetsChanged;

	public SWITCH_CASE_CMD()
	{
		base.Name = "SWITCH_CASE_CMD";
		base.Description = "Dump screen, match text, switch to corresponding port";
	}

	public List<string> GetValidTargets()
	{
		List<string> list = new List<string>();
		string[] array = new string[10] { Target1, Target2, Target3, Target4, Target5, Target6, Target7, Target8, Target9, Target10 };
		foreach (string text in array)
		{
			if (!string.IsNullOrWhiteSpace(text))
			{
				list.Add(text.Trim());
			}
		}
		return list;
	}

	public int GetValidTargetCount()
	{
		return GetValidTargets().Count;
	}

	private void OnTargetsChanged()
	{
		OnPropertyChanged("GetValidTargets");
		OnPropertyChanged("GetValidTargetCount");
		this.TargetsChanged?.Invoke(this, EventArgs.Empty);
	}

	public override async Task<bool> EvaluateAsync(BackgroundScriptExecutionContext context)
	{
		MatchedPortIndex = -1;
		MatchedTargets.Clear();
		context?.BGBlackboard?.Set("__switch_matched_index", -1);
		context?.UIRunnerBlackboard?.SetValue("__switch_matched_index", -1);
		if (context == null)
		{
			return false;
		}
		_2006._2048 device = context.Device;
		if (device == null)
		{
			return false;
		}
		List<string> targets = GetValidTargets();
		if (targets.Count == 0)
		{
			return false;
		}
		try
		{
			await device._00A0(context.CancellationToken);
			string jsonDump = await new _202A()._00A0(device, TimeoutSeconds, context.CancellationToken, null);
			await Task.Delay(1000);
			if (string.IsNullOrEmpty(jsonDump))
			{
				return false;
			}
			List<_202D> list;
			try
			{
				list = JsonConvert.DeserializeObject<List<_202D>>(jsonDump);
			}
			catch (JsonException)
			{
				return false;
			}
			if (list == null || list.Count == 0)
			{
				return false;
			}
			List<_202D> source = list;
			int num = -1;
			for (int i = 0; i < targets.Count; i++)
			{
				string target = targets[i];
				if (source.Any((_202D obj) => IsMatch(obj.Text, target)))
				{
					MatchedTargets.Add(target);
					if (num < 0)
					{
						num = i;
					}
				}
			}
			if (num < 0)
			{
				context.BGBlackboard?.Set("__switch_matched_index", -1);
				context.BGBlackboard?.Set("__switch_matched_target", string.Empty);
				context.UIRunnerBlackboard?.SetValue("__switch_matched_index", -1);
				context.UIRunnerBlackboard?.SetValue("__switch_matched_target", string.Empty);
				return false;
			}
			MatchedPortIndex = num;
			context.BGBlackboard?.Set("__switch_matched_index", MatchedPortIndex);
			context.BGBlackboard?.Set("__switch_matched_target", targets[num]);
			context.UIRunnerBlackboard?.SetValue("__switch_matched_index", MatchedPortIndex);
			context.UIRunnerBlackboard?.SetValue("__switch_matched_target", targets[num]);
			return true;
		}
		catch (OperationCanceledException)
		{
			throw;
		}
		catch (Exception)
		{
			return false;
		}
	}

	private bool IsMatch(string actualText, string target)
	{
		if (string.IsNullOrEmpty(actualText) || string.IsNullOrEmpty(target))
		{
			return false;
		}
		StringComparison comparisonType = (CaseSensitive ? StringComparison.Ordinal : StringComparison.OrdinalIgnoreCase);
		return MatchType switch
		{
			ResultMatchType.EqualString => string.Equals(actualText, target, comparisonType), 
			ResultMatchType.ContainsString => actualText.Contains(target, comparisonType), 
			ResultMatchType.HasPrefix => actualText.StartsWith(target, comparisonType), 
			ResultMatchType.HasSufix => actualText.EndsWith(target, comparisonType), 
			ResultMatchType.Boolean => actualText.Contains(target, comparisonType), 
			_ => false, 
		};
	}

	public override CommonScriptCmd? GetInnerCommand()
	{
		return null;
	}

	public override string? GetExpectedResult()
	{
		return null;
	}

	public override SystemFunctionCmd Clone()
	{
		return new SWITCH_CASE_CMD
		{
			Name = base.Name,
			Description = base.Description,
			FuncDescribe = FuncDescribe,
			Target1 = Target1,
			Target2 = Target2,
			Target3 = Target3,
			Target4 = Target4,
			Target5 = Target5,
			Target6 = Target6,
			Target7 = Target7,
			Target8 = Target8,
			Target9 = Target9,
			Target10 = Target10,
			TimeoutSeconds = TimeoutSeconds,
			MatchType = MatchType,
			CaseSensitive = CaseSensitive
		};
	}
}
