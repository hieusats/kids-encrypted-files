using System;
using System.Collections.Generic;
using System.Linq;
using System.Runtime.CompilerServices;
using System.Xml.Linq;
using Microsoft.CSharp.RuntimeBinder;

namespace Kids_DeviceManager.Models;

public class PlistInfo : Dictionary<string, dynamic>
{
	[CompilerGenerated]
	private static class _003C_003Eo__4
	{
		public static CallSite<Action<CallSite, List<object>, object>> _003C_003Ep__0;
	}

	public PlistInfo()
	{
	}

	public PlistInfo(string file)
	{
		Load(file);
	}

	public void Load(string file)
	{
		try
		{
			Clear();
			IEnumerable<XElement> elements = XDocument.Load(file).Element("plist").Element("dict")
				.Elements();
			Parse(this, elements);
		}
		catch (Exception)
		{
		}
	}

	private void Parse(PlistInfo dict, IEnumerable<XElement> elements)
	{
		for (int i = 0; i < elements.Count(); i += 2)
		{
			XElement xElement = elements.ElementAt(i);
			XElement val = elements.ElementAt(i + 1);
			dict[xElement.Value] = (object)ParseValue(val);
		}
	}

	private List<dynamic> ParseArray(IEnumerable<XElement> elements)
	{
		List<object> list = new List<object>();
		foreach (XElement element in elements)
		{
			object arg = ParseValue(element);
			if (_003C_003Eo__4._003C_003Ep__0 == null)
			{
				_003C_003Eo__4._003C_003Ep__0 = CallSite<Action<CallSite, List<object>, object>>.Create(Binder.InvokeMember(CSharpBinderFlags.ResultDiscarded, "Add", null, typeof(PlistInfo), new CSharpArgumentInfo[2]
				{
					CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType, null),
					CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
				}));
			}
			_003C_003Eo__4._003C_003Ep__0.Target(_003C_003Eo__4._003C_003Ep__0, list, arg);
		}
		return list;
	}

	private dynamic ParseValue(XElement val)
	{
		string text = val.Name.ToString();
		if (text != null)
		{
			switch (text.Length)
			{
			case 4:
				switch (text[0])
				{
				case 'r':
					if (!(text == "real"))
					{
						break;
					}
					return float.Parse(val.Value);
				case 't':
					if (!(text == "true"))
					{
						break;
					}
					return true;
				case 'd':
				{
					if (!(text == "dict"))
					{
						break;
					}
					PlistInfo plistInfo = new PlistInfo();
					Parse(plistInfo, val.Elements());
					return plistInfo;
				}
				}
				break;
			case 5:
				switch (text[0])
				{
				case 'f':
					if (!(text == "false"))
					{
						break;
					}
					return false;
				case 'a':
					if (!(text == "array"))
					{
						break;
					}
					return ParseArray(val.Elements());
				}
				break;
			case 6:
				if (!(text == "string"))
				{
					break;
				}
				return val.Value;
			case 7:
				if (!(text == "integer"))
				{
					break;
				}
				return int.Parse(val.Value);
			}
		}
		throw new ArgumentException("Unsupported");
	}
}
