using System;
using System.Drawing;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Threading;
using System.Threading.Tasks;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using SkiaSharp;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.BaseScripts;

[CommandTitle("Find by Image")]
[CommandCategory(CommandCategory.BaseCommand)]
public class Cmd_FindTemplate : CommonScriptCmd
{
	private string _cmdDescribe = "Find template and handle";

	[CommandProperty("Template Image", CommandPropertyType.ImageChoose, Description = "Select template image (.png)", IsRequired = true)]
	[FileFilter("PNG Image|*.png|All Files|*.*")]
	public string TemplateFileName { get; set; } = string.Empty;

	[CommandProperty("Confidence Threshold", CommandPropertyType.Slider, Description = "Match confidence (0.0 - 1.0)", DefaultValue = 0.8, MinDouble = 0.5, MaxDouble = 1.0)]
	public double ConfidenceThreshold { get; set; } = 0.8;

	[CommandProperty("Store Result To", CommandPropertyType.Text, Description = "Variable name to store (X,Y)", DefaultValue = "found_pos")]
	public string ResultVariable { get; set; } = "found_pos";

	[CommandProperty("Result Handling", CommandPropertyType.ComboBox, Description = "How to handle result", DefaultValue = "Get result", Options = new string[] { "Get result", "Touch", "Swipe" })]
	public string ResultHandle { get; set; } = "Get result";

	[CommandProperty("Remove screenshot", CommandPropertyType.CheckBox, Description = "Remove after process", DefaultValue = true)]
	public bool RemoveAfterDone { get; set; } = true;

	[CommandProperty("Swipe Offset X", CommandPropertyType.Number, Description = "Swipe offset X from found position", DefaultValue = 50, MinValue = -500, MaxValue = 500, VisibleIf = "ResultHandle=Swipe")]
	public int SwipeOffsetX { get; set; } = 50;

	[CommandProperty("Swipe Offset Y", CommandPropertyType.Number, Description = "Swipe offset Y from found position", DefaultValue = 50, MinValue = -500, MaxValue = 500, VisibleIf = "ResultHandle=Swipe")]
	public int SwipeOffsetY { get; set; } = 50;

	[CommandProperty("Swipe Speed", CommandPropertyType.Double, Description = "Speed when Swipe (seconds)", DefaultValue = 0.5, MinDouble = 0.1, MaxDouble = 60.0, VisibleIf = "ResultHandle=Swipe")]
	public double SwipeDuration { get; set; } = 0.5;

	public override string ResponseKey { get; set; } = "found_pos";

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
		_ = 7;
		try
		{
			await deviceRunner._00A0(ctsToken);
			if (string.IsNullOrEmpty(TemplateFileName))
			{
				progress?.Report("No template file selected!");
				return "false";
			}
			string imgTempPath = PathResolverKidsData.Resolve(TemplateFileName);
			if (!File.Exists(imgTempPath))
			{
				string text = Path.Combine(PathResolverKidsData.RootDir, "ImgsTemplate", Path.GetFileName(TemplateFileName));
				if (File.Exists(text))
				{
					imgTempPath = text;
				}
			}
			if (!File.Exists(imgTempPath))
			{
				progress?.Report("Template file not found: " + TemplateFileName);
				return "false";
			}
			SKBitmap screenshot = null;
			SKBitmap template = null;
			string deviceIP = deviceRunner.Address;
			try
			{
				ctsToken.ThrowIfCancellationRequested();
				progress?.Report("Loading template: " + TemplateFileName + "...");
				template = SKBitmap.Decode(imgTempPath);
				if (template == null)
				{
					progress?.Report("Failed to decode template image");
					return "false";
				}
				Task<byte[]> screenshotTask = _00A0._204E.Instance._00A0(deviceIP, 15000);
				progress?.Report("Capturing screen...");
				if (base.IOSFunctions == null)
				{
					base.IOSFunctions = new _1680._202A();
				}
				await base.IOSFunctions._2005(deviceRunner);
				await deviceRunner._00A0(ctsToken);
				ctsToken.ThrowIfCancellationRequested();
				progress?.Report("Waiting for screenshot...");
				byte[] screenshotBytes;
				try
				{
					screenshotBytes = await screenshotTask.ConfigureAwait(continueOnCapturedContext: false);
					await Task.Delay(1000, ctsToken);
				}
				catch (TimeoutException)
				{
					progress?.Report("Screenshot timeout!");
					return "false";
				}
				catch (Exception ex2)
				{
					progress?.Report("Screenshot error: " + ex2.Message);
					return "false";
				}
				if (screenshotBytes == null || screenshotBytes.Length == 0)
				{
					progress?.Report("Empty screenshot data!");
					return "false";
				}
				ctsToken.ThrowIfCancellationRequested();
				progress?.Report($"Screenshot received ({screenshotBytes.Length / 1024} KB)");
				screenshot = SKBitmap.Decode(screenshotBytes);
				if (screenshot == null)
				{
					progress?.Report("Failed to decode screenshot");
					return "false";
				}
				progress?.Report($"Comparing template (threshold: {ConfidenceThreshold:P0})...");
				Point? point = await _00A0._204B._00A0._00A0(screenshot, imgTempPath, ConfidenceThreshold, ctsToken);
				if (!point.HasValue)
				{
					progress?.Report($"❌ Template not found (best score below {ConfidenceThreshold:P0})");
					return "false";
				}
				Point realPoint = _1680._202E._00A0(deviceRunner.Model, new Rectangle(0, 0, screenshot.Width, screenshot.Height), point.Value);
				progress?.Report($"✅ Found at ({realPoint.X}, {realPoint.Y})");
				string resultValue = $"{realPoint.X},{realPoint.Y}";
				context.Variables.AddOrUpdate(ResultVariable, resultValue, (string _, string _) => resultValue);
				context.Variables.AddOrUpdate(ResultVariable + "_found", "true", (string _, string _) => "true");
				context.Variables.AddOrUpdate(ResultVariable + "_confidence", ConfidenceThreshold.ToString("F2"), (string _, string _) => ConfidenceThreshold.ToString("F2"));
				await deviceRunner._00A0(ctsToken);
				if (!(await HandleResult(deviceRunner, realPoint, progress)))
				{
					return "false";
				}
				return bool.TrueString;
			}
			catch (OperationCanceledException)
			{
				progress?.Report("Template matching cancelled.");
				return "false";
			}
			catch (Exception ex4)
			{
				progress?.Report("Error: " + ex4.Message);
				return "false";
			}
			finally
			{
				template?.Dispose();
				screenshot?.Dispose();
				_00A0._204E.Instance._2000(deviceIP);
				progress?.Report("Memory cleaned up");
			}
		}
		catch (OperationCanceledException)
		{
			progress?.Report("Cancelled during opening app");
			return bool.FalseString;
		}
	}

	private async Task<bool> HandleResult(_2006._2048 deviceRunner, Point position, IProgress<string>? progress)
	{
		switch (ResultHandle.ToLower())
		{
		case "touch":
			progress?.Report($"Touching at ({position.X}, {position.Y})...");
			base.IOSFunctions._00A0(deviceRunner, position);
			return true;
		case "swipe":
		{
			int num = position.X + SwipeOffsetX;
			int num2 = position.Y + SwipeOffsetY;
			progress?.Report($"Swiping from ({position.X}, {position.Y}) to ({num}, {num2})...");
			await base.IOSFunctions._00A0(deviceRunner, position, new Point(num, num2), SwipeDuration, true);
			return true;
		}
		case "get result":
			progress?.Report($"Template found at ({position.X}, {position.Y}) - shown!");
			return true;
		case "storevariable":
			progress?.Report("Result stored in variable '" + ResultVariable + "'");
			return true;
		default:
			progress?.Report("Unknown result handling: " + ResultHandle);
			return false;
		}
	}

	public void AutoMakePortable()
	{
		foreach (PropertyInfo item in (from p in GetType().GetProperties()
			where p.CanRead && p.CanWrite && p.PropertyType == typeof(string)
			select p).Where(delegate(PropertyInfo p)
		{
			CommandPropertyAttribute customAttribute = p.GetCustomAttribute<CommandPropertyAttribute>();
			return (customAttribute != null && customAttribute.Type == CommandPropertyType.ImageChoose) || (customAttribute != null && customAttribute.Type == CommandPropertyType.FilePicker) || (customAttribute != null && customAttribute.Type == CommandPropertyType.FolderPicker);
		}))
		{
			string text = item.GetValue(this) as string;
			if (!string.IsNullOrEmpty(text))
			{
				item.SetValue(this, PathResolverKidsData.MakePortable(text));
			}
		}
	}

	public void AutoResolvePaths()
	{
		foreach (PropertyInfo item in (from p in GetType().GetProperties()
			where p.CanRead && p.CanWrite && p.PropertyType == typeof(string)
			select p).Where(delegate(PropertyInfo p)
		{
			CommandPropertyAttribute customAttribute = p.GetCustomAttribute<CommandPropertyAttribute>();
			return (customAttribute != null && customAttribute.Type == CommandPropertyType.ImageChoose) || (customAttribute != null && customAttribute.Type == CommandPropertyType.FilePicker) || (customAttribute != null && customAttribute.Type == CommandPropertyType.FolderPicker);
		}))
		{
			string text = item.GetValue(this) as string;
			if (!string.IsNullOrEmpty(text))
			{
				item.SetValue(this, PathResolverKidsData.Resolve(text));
			}
		}
	}

	public override CommonScriptCmd Clone()
	{
		return new Cmd_FindTemplate
		{
			TemplateFileName = TemplateFileName,
			ConfidenceThreshold = ConfidenceThreshold,
			ResultVariable = ResultVariable,
			ResultHandle = ResultHandle,
			RemoveAfterDone = RemoveAfterDone,
			SwipeOffsetX = SwipeOffsetX,
			SwipeOffsetY = SwipeOffsetY,
			SwipeDuration = SwipeDuration,
			ResponseKey = ResponseKey,
			CmdDescribe = CmdDescribe
		};
	}
}
