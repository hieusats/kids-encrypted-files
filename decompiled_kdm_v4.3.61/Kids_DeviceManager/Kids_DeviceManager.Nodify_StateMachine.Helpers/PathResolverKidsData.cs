using System;
using System.IO;

namespace Kids_DeviceManager.Nodify_StateMachine.Helpers;

public static class PathResolverKidsData
{
	public const string RootToken = "[ROOTDIR]";

	public static string RootDir => Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData");

	public static string MakePortable(string? absolutePath)
	{
		if (string.IsNullOrWhiteSpace(absolutePath))
		{
			return string.Empty;
		}
		try
		{
			string text = absolutePath.Replace('\\', '/');
			string text2 = RootDir.Replace('\\', '/');
			if (text.StartsWith(text2, StringComparison.OrdinalIgnoreCase))
			{
				string text3 = text.Substring(text2.Length);
				text3 = text3.TrimStart('/');
				return "[ROOTDIR]/" + text3;
			}
			if (text.StartsWith("[ROOTDIR]", StringComparison.OrdinalIgnoreCase))
			{
				return text;
			}
			return absolutePath;
		}
		catch
		{
			return absolutePath;
		}
	}

	public static string Resolve(string? portablePath)
	{
		if (string.IsNullOrWhiteSpace(portablePath))
		{
			return string.Empty;
		}
		try
		{
			string text = portablePath.Replace('\\', '/');
			if (text.StartsWith("[ROOTDIR]", StringComparison.OrdinalIgnoreCase))
			{
				string text2 = text.Substring("[ROOTDIR]".Length);
				text2 = text2.TrimStart('/');
				return Path.Combine(RootDir, text2.Replace('/', Path.DirectorySeparatorChar));
			}
			return portablePath;
		}
		catch
		{
			return portablePath;
		}
	}

	public static bool IsPortable(string? path)
	{
		if (string.IsNullOrWhiteSpace(path))
		{
			return false;
		}
		return path.Replace('\\', '/').StartsWith("[ROOTDIR]", StringComparison.OrdinalIgnoreCase);
	}
}
