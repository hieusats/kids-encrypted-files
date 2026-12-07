using System;
using System.Collections.Generic;
using System.Drawing;
using System.Linq;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Newtonsoft.Json;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Touch from cache Dumps")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_TouchByCache : CommonScriptCmd
{
	private const string CACHE_KEY = "DUMP_TEXT_SCREEN";

	private string _cmdDescribe = "Touch from cache";

	[CommandProperty("Search Text", CommandPropertyType.Text, Description = "Text to search in cache (contains, case-insensitive)", IsRequired = true, DefaultValue = "")]
	public string SearchText { get; set; } = "";

	[CommandProperty("Match Mode", CommandPropertyType.ComboBox, Description = "How to match text", DefaultValue = "Contains", Options = new string[] { "Contains", "Equals", "StartsWith", "EndsWith" })]
	public string MatchMode { get; set; } = "Contains";

	[CommandProperty("Case Sensitive", CommandPropertyType.CheckBox, Description = "Match case sensitive", DefaultValue = false)]
	public bool CaseSensitive { get; set; }

	[CommandProperty("Pick Mode", CommandPropertyType.ComboBox, Description = "Which match to pick if multiple found", DefaultValue = "Random", Options = new string[] { "First", "Random", "HighestConfidence", "LowestY", "HighestY" })]
	public string PickMode { get; set; } = "Random";

	[CommandProperty("Repeat Touch", CommandPropertyType.Number, Description = "Repeat touch count", DefaultValue = 0, MinValue = 1, MaxValue = 9999)]
	public int RepeatTime { get; set; }

	[CommandProperty("Repeat Delays", CommandPropertyType.Double, Description = "Delay time per touch (seconds)", DefaultValue = 0.2, VisibleIf = "RepeatTime>0")]
	public double RepeatDelays { get; set; } = 0.2;

	[CommandProperty("Touch Noise", CommandPropertyType.Number, Description = "Random noise in pixels for X,Y", DefaultValue = 10, MinValue = 0, MaxValue = 100)]
	public int TouchNoise { get; set; } = 10;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish touch", DefaultValue = 0.0)]
	public double DelayDefaults { get; set; }

	[CommandProperty("Clear Cache After Use", CommandPropertyType.CheckBox, Description = "Xóa DUMP_TEXT_SCREEN khỏi _CommandResults sau khi dùng", DefaultValue = false)]
	public bool ClearCache { get; set; }

	public override string ResponseKey { get; set; } = "touch";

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
		_ = 3;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (string.IsNullOrEmpty(SearchText))
			{
				progress?.Report("[TouchByCache] SearchText is empty!");
				return "false";
			}
			string text = deviceRunner._CommandResults._00A0("DUMP_TEXT_SCREEN");
			if (string.IsNullOrEmpty(text))
			{
				progress?.Report("[TouchByCache] ❌ Cache 'DUMP_TEXT_SCREEN' is empty! Run SWITCH_CASE_CMD first with 'SaveToCache' enabled.");
				return "false";
			}
			progress?.Report($"[TouchByCache] Cache found (len={text.Length})");
			List<_202D> list;
			try
			{
				list = JsonConvert.DeserializeObject<List<_202D>>(text);
			}
			catch (JsonException ex)
			{
				progress?.Report("[TouchByCache] JSON parse error: " + ex.Message);
				return "false";
			}
			if (list == null || list.Count == 0)
			{
				progress?.Report("[TouchByCache] No text objects in cache!");
				return "false";
			}
			progress?.Report($"[TouchByCache] Parsed {list.Count} text objects");
			ctsToken.ThrowIfCancellationRequested();
			progress?.Report($"[TouchByCache] Searching '{SearchText}' ({MatchMode})...");
			List<_202D> list2 = FindMatches(list, SearchText);
			if (list2.Count == 0)
			{
				progress?.Report("[TouchByCache] ❌ Text '" + SearchText + "' not found in cache!");
				return "false";
			}
			progress?.Report($"[TouchByCache] Found {list2.Count} matches");
			_202D picked = PickBestMatch(list2);
			if (picked == null)
			{
				progress?.Report("[TouchByCache] PickBestMatch returned null!");
				return "false";
			}
			int baseX = picked.Center.X;
			int baseY = picked.Center.Y;
			progress?.Report($"[TouchByCache] ✅ Picked '{picked.Text}' at ({baseX}, {baseY}) conf={picked.Confidence:F2}");
			ctsToken.ThrowIfCancellationRequested();
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			int touchCount = Math.Max(1, RepeatTime);
			progress?.Report($"Touching ({baseX},{baseY}) {touchCount} time{((touchCount > 1) ? "s" : "")}...");
			for (int i = 0; i < touchCount; i++)
			{
				ctsToken.ThrowIfCancellationRequested();
				int noiseX = 0;
				int noiseY = 0;
				if (TouchNoise > 0)
				{
					noiseX = Random.Shared.Next(-TouchNoise, TouchNoise + 1);
					noiseY = Random.Shared.Next(-TouchNoise, TouchNoise + 1);
				}
				int touchX = baseX + noiseX;
				int touchY = baseY + noiseY;
				await deviceRunner._00A0(ctsToken);
				base.IOSFunctions._00A0(deviceRunner, new Point(touchX, touchY));
				progress?.Report($"Touch {i + 1}/{touchCount} at ({touchX},{touchY})" + ((TouchNoise > 0) ? $" [noise: {noiseX:+#;-#;0},{noiseY:+#;-#;0}]" : ""));
				if (i < touchCount - 1 && RepeatDelays > 0.0)
				{
					await Task.Delay(TimeSpan.FromSeconds(RepeatDelays), ctsToken);
				}
			}
			if (DelayDefaults > 0.0)
			{
				await Task.Delay(TimeSpan.FromSeconds(DelayDefaults), ctsToken);
			}
			if (ClearCache)
			{
				try
				{
					deviceRunner._CommandResults._00A0("DUMP_TEXT_SCREEN", string.Empty);
					progress?.Report("[TouchByCache] \ud83d\uddd1\ufe0f Cleared cache 'DUMP_TEXT_SCREEN'");
				}
				catch (Exception)
				{
				}
			}
			progress?.Report($"TouchByCache completed: '{picked.Text}' at ({baseX},{baseY})");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[TouchByCache] Cancelled at '" + SearchText + "'");
			return "false";
		}
		catch (Exception ex4)
		{
			progress?.Report("[TouchByCache] Error at '" + SearchText + "': " + ex4.Message);
			return "false";
		}
	}

	private List<_202D> FindMatches(List<_202D> textObjects, string keyword)
	{
		if (textObjects == null || textObjects.Count == 0)
		{
			return new List<_202D>();
		}
		StringComparison comparisonType = (CaseSensitive ? StringComparison.Ordinal : StringComparison.OrdinalIgnoreCase);
		List<_202D> list = new List<_202D>();
		foreach (_202D textObject in textObjects)
		{
			if (!string.IsNullOrEmpty(textObject.Text) && MatchMode switch
			{
				"Equals" => textObject.Text.Equals(keyword, comparisonType), 
				"StartsWith" => textObject.Text.StartsWith(keyword, comparisonType), 
				"EndsWith" => textObject.Text.EndsWith(keyword, comparisonType), 
				_ => textObject.Text.Contains(keyword, comparisonType), 
			})
			{
				list.Add(textObject);
			}
		}
		return list;
	}

	private _202D? PickBestMatch(List<_202D> matches)
	{
		if (matches == null || matches.Count == 0)
		{
			return null;
		}
		if (matches.Count == 1)
		{
			return matches[0];
		}
		return PickMode switch
		{
			"Random" => matches[Random.Shared.Next(matches.Count)], 
			"HighestConfidence" => matches.OrderByDescending((_202D m) => m.Confidence).First(), 
			"LowestY" => matches.OrderBy((_202D m) => m.Center.Y).First(), 
			"HighestY" => matches.OrderByDescending((_202D m) => m.Center.Y).First(), 
			_ => matches[0], 
		};
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_TouchByCache
		{
			SearchText = SearchText,
			MatchMode = MatchMode,
			CaseSensitive = CaseSensitive,
			PickMode = PickMode,
			RepeatTime = RepeatTime,
			RepeatDelays = RepeatDelays,
			TouchNoise = TouchNoise,
			DelayDefaults = DelayDefaults,
			ClearCache = ClearCache,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
