using System;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Runtime.InteropServices;

namespace AirPlay.Utils;

public static class LibraryLoader
{
	static LibraryLoader()
	{
		if (Environment.OSVersion.Platform == PlatformID.Unix || Environment.OSVersion.Platform == PlatformID.MacOSX || Environment.OSVersion.Platform == (PlatformID)128)
		{
			LoadPosixLibrary();
		}
	}

	private static void LoadPosixLibrary()
	{
		string baseDirectory = AppDomain.CurrentDomain.BaseDirectory;
		Path.GetDirectoryName(Assembly.GetExecutingAssembly().Location);
		bool flag = RuntimeInformation.IsOSPlatform(OSPlatform.OSX);
		string text = (flag ? "libdl.dylib" : "libdl.so");
		string text2 = (flag ? "osx" : "linux") + "-" + (Environment.Is64BitProcess ? "x64" : "x86");
		string[] array = new string[4]
		{
			Path.Combine(baseDirectory, "runtimes", text2, "native", text),
			Path.Combine(baseDirectory, text),
			Path.Combine("/usr/local/lib", text),
			Path.Combine("/usr/lib", text)
		};
		string[] array2 = array;
		foreach (string text3 in array2)
		{
			if (text3 != null && File.Exists(text3))
			{
				if (dlopen(text3, 2) == IntPtr.Zero)
				{
					string text4 = Marshal.PtrToStringAnsi(dlerror());
					throw new Exception("dlopen failed: " + text3 + " : " + text4);
				}
				return;
			}
		}
		if (!flag)
		{
			string text5 = "dlopen failed: unable to locate library " + text + ". Searched: " + array.Aggregate((string a, string b) => a + "; " + b);
			Console.WriteLine(text5);
			throw new Exception(text5);
		}
	}

	public static nint DlOpen(string fileName, int flags)
	{
		if (Environment.OSVersion.Platform == PlatformID.Unix || Environment.OSVersion.Platform == PlatformID.MacOSX || Environment.OSVersion.Platform == (PlatformID)128)
		{
			return dlopen(fileName, flags);
		}
		nint num = LoadLibrary(fileName);
		if (num == IntPtr.Zero)
		{
			string text = Marshal.GetLastWin32Error().ToString();
			Console.WriteLine("Error 'LoadLibrary': " + text);
			throw new Exception(text);
		}
		return num;
	}

	public static nint DlSym(nint handle, string symbol)
	{
		if (Environment.OSVersion.Platform == PlatformID.Unix || Environment.OSVersion.Platform == PlatformID.MacOSX || Environment.OSVersion.Platform == (PlatformID)128)
		{
			return dlsym(handle, symbol);
		}
		return GetProcAddress(handle, symbol);
	}

	public static nint DlClose(nint handle)
	{
		if (Environment.OSVersion.Platform == PlatformID.Unix || Environment.OSVersion.Platform == PlatformID.MacOSX || Environment.OSVersion.Platform == (PlatformID)128)
		{
			return dlclose(handle);
		}
		return FreeLibrary(handle);
	}

	[DllImport("kernel32.dll", SetLastError = true)]
	private static extern nint LoadLibrary(string filename);

	[DllImport("kernel32.dll")]
	private static extern nint GetProcAddress(nint handle, string symbol);

	[DllImport("kernel32.dll")]
	private static extern nint FreeLibrary(nint handle);

	[DllImport("libdl")]
	private static extern nint dlopen(string fileName, int flags);

	[DllImport("libdl")]
	private static extern nint dlerror();

	[DllImport("libdl")]
	private static extern nint dlsym(nint handle, string symbol);

	[DllImport("libdl")]
	private static extern nint dlclose(nint handle);
}
