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

[CommandTitle("Swipe from cache Dumps")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_SwipeByCache : CommonScriptCmd
{
	private const string CACHE_KEY = "DUMP_TEXT_SCREEN";

	private string _cmdDescribe = "Swipe from cache";

	[CommandProperty("Search Text", CommandPropertyType.Text, Description = "Text to search in cache (contains, case-insensitive)", IsRequired = true, DefaultValue = "")]
	public string SearchText { get; set; } = "";

	[CommandProperty("Match Mode", CommandPropertyType.ComboBox, Description = "How to match text", DefaultValue = "Contains", Options = new string[] { "Contains", "Equals", "StartsWith", "EndsWith" })]
	public string MatchMode { get; set; } = "Contains";

	[CommandProperty("Case Sensitive", CommandPropertyType.CheckBox, Description = "Match case sensitive", DefaultValue = false)]
	public bool CaseSensitive { get; set; }

	[CommandProperty("Pick Mode", CommandPropertyType.ComboBox, Description = "Which match to pick if multiple found", DefaultValue = "HighestConfidence", Options = new string[] { "First", "HighestConfidence", "LowestY", "HighestY" })]
	public string PickMode { get; set; } = "HighestConfidence";

	[CommandProperty("Swipe Direction", CommandPropertyType.ComboBox, Description = "Direction to swipe", DefaultValue = "Up", Options = new string[] { "Up", "Down", "Left", "Right" })]
	public string Direction { get; set; } = "Up";

	[CommandProperty("Swipe Distance", CommandPropertyType.Number, Description = "Distance to swipe (pixels)", DefaultValue = 300, MinValue = 10, MaxValue = 500)]
	public int Distance { get; set; } = 100;

	[CommandProperty("Swipe Duration", CommandPropertyType.Double, Description = "Duration of swipe (seconds)", DefaultValue = 0.3, MinDouble = 0.1, MaxDouble = 60.0)]
	public double Duration { get; set; } = 0.3;

	[CommandProperty("Repeat Swipe", CommandPropertyType.Number, Description = "Repeat swipe count", DefaultValue = 0, MinValue = 0, MaxValue = 100)]
	public int RepeatTime { get; set; }

	[CommandProperty("Repeat Delays", CommandPropertyType.Double, Description = "Delay between repeated swipes (seconds)", DefaultValue = 0.3, VisibleIf = "RepeatTime>1")]
	public double RepeatDelays { get; set; } = 0.3;

	[CommandProperty("Swipe Noise", CommandPropertyType.Number, Description = "Random noise in pixels for start/end position", DefaultValue = 5, MinValue = 0, MaxValue = 100)]
	public int SwipeNoise { get; set; } = 5;

	[CommandProperty("Sleep seconds", CommandPropertyType.Double, Description = "Sleep after finish swipe", DefaultValue = 0.0)]
	public double DelayDefaults { get; set; }

	[CommandProperty("Clear Cache After Use", CommandPropertyType.CheckBox, Description = "Xóa Cache sau khi dùng", DefaultValue = false)]
	public bool ClearCache { get; set; }

	public override string ResponseKey { get; set; } = "swipe";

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
			if (string.IsNullOrEmpty(SearchText))
			{
				progress?.Report("[SwipeByCache] SearchText is empty!");
				return "false";
			}
			string text = deviceRunner._CommandResults._00A0("DUMP_TEXT_SCREEN");
			if (string.IsNullOrEmpty(text))
			{
				progress?.Report("[SwipeByCache] ❌ Cache 'DUMP_TEXT_SCREEN' is empty! Run SWITCH_CASE_CMD first with 'SaveToCache' enabled.");
				return "false";
			}
			progress?.Report($"[SwipeByCache] Cache found (len={text.Length})");
			List<_202D> list;
			try
			{
				list = JsonConvert.DeserializeObject<List<_202D>>(text);
			}
			catch (JsonException ex)
			{
				progress?.Report("[SwipeByCache] JSON parse error: " + ex.Message);
				return "false";
			}
			if (list == null || list.Count == 0)
			{
				progress?.Report("[SwipeByCache] No text objects in cache!");
				return "false";
			}
			progress?.Report($"[SwipeByCache] Parsed {list.Count} text objects");
			ctsToken.ThrowIfCancellationRequested();
			progress?.Report($"[SwipeByCache] Searching '{SearchText}' ({MatchMode})...");
			List<_202D> list2 = FindMatches(list, SearchText);
			if (list2.Count == 0)
			{
				progress?.Report("[SwipeByCache] ❌ Text '" + SearchText + "' not found in cache!");
				return "false";
			}
			progress?.Report($"[SwipeByCache] Found {list2.Count} matches");
			_202D picked = PickBestMatch(list2);
			if (picked == null)
			{
				progress?.Report("[SwipeByCache] PickBestMatch returned null!");
				return "false";
			}
			int baseX = picked.Center.X;
			int baseY = picked.Center.Y;
			progress?.Report($"[SwipeByCache] ✅ Picked '{picked.Text}' at ({baseX}, {baseY}) conf={picked.Confidence:F2}");
			ctsToken.ThrowIfCancellationRequested();
			if (base.IOSFunctions == null)
			{
				base.IOSFunctions = new _202A();
			}
			int swipeCount = Math.Max(1, RepeatTime);
			progress?.Report($"Swiping {Direction} from ({baseX},{baseY}) distance={Distance} {swipeCount} time{((swipeCount > 1) ? "s" : "")}...");
			for (int i = 0; i < swipeCount; i++)
			{
				ctsToken.ThrowIfCancellationRequested();
				int noiseStartX = 0;
				int noiseStartY = 0;
				int noiseEndX = 0;
				int noiseEndY = 0;
				if (SwipeNoise > 0)
				{
					noiseStartX = Random.Shared.Next(-SwipeNoise, SwipeNoise + 1);
					noiseStartY = Random.Shared.Next(-SwipeNoise, SwipeNoise + 1);
					noiseEndX = Random.Shared.Next(-SwipeNoise, SwipeNoise + 1);
					noiseEndY = Random.Shared.Next(-SwipeNoise, SwipeNoise + 1);
				}
				int startX = baseX + noiseStartX;
				int startY = baseY + noiseStartY;
				int endX = startX;
				int endY = startY;
				switch (Direction?.ToLower())
				{
				case "up":
					endY = startY - Distance;
					break;
				case "down":
					endY = startY + Distance;
					break;
				case "left":
					endX = startX - Distance;
					break;
				case "right":
					endX = startX + Distance;
					break;
				default:
					progress?.Report("[SwipeByCache] Unknown Direction: " + Direction);
					return "false";
				}
				endX += noiseEndX;
				endY += noiseEndY;
				await deviceRunner._00A0(ctsToken);
				await base.IOSFunctions._00A0(deviceRunner, new Point(startX, startY), new Point(endX, endY), Duration, true);
				progress?.Report($"Swipe {i + 1}/{swipeCount}: ({startX},{startY}) → ({endX},{endY}) dir={Direction} dist={Distance}" + ((SwipeNoise > 0) ? $" [noise: start({noiseStartX:+#;-#;0},{noiseStartY:+#;-#;0}), end({noiseEndX:+#;-#;0},{noiseEndY:+#;-#;0})]" : ""));
				if (i < swipeCount - 1 && RepeatDelays > 0.0)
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
					progress?.Report("[SwipeByCache] \ud83d\uddd1\ufe0f Cleared cache 'DUMP_TEXT_SCREEN'");
				}
				catch (Exception)
				{
				}
			}
			progress?.Report($"SwipeByCache completed: '{picked.Text}' {Direction} {Distance}px");
			return "true";
		}
		catch (OperationCanceledException)
		{
			progress?.Report("[SwipeByCache] Cancelled at '" + SearchText + "'");
			return "false";
		}
		catch (Exception ex4)
		{
			progress?.Report("[SwipeByCache] Error at '" + SearchText + "': " + ex4.Message);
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
			"HighestConfidence" => matches.OrderByDescending((_202D m) => m.Confidence).First(), 
			"LowestY" => matches.OrderBy((_202D m) => m.Center.Y).First(), 
			"HighestY" => matches.OrderByDescending((_202D m) => m.Center.Y).First(), 
			_ => matches[0], 
		};
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_SwipeByCache
		{
			SearchText = SearchText,
			MatchMode = MatchMode,
			CaseSensitive = CaseSensitive,
			PickMode = PickMode,
			Direction = Direction,
			Distance = Distance,
			Duration = Duration,
			RepeatTime = RepeatTime,
			RepeatDelays = RepeatDelays,
			SwipeNoise = SwipeNoise,
			DelayDefaults = DelayDefaults,
			ClearCache = ClearCache,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
