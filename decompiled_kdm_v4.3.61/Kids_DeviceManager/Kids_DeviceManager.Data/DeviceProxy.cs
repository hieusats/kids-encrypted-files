using System;
using System.Runtime.CompilerServices;
using Microsoft.CSharp.RuntimeBinder;
using Newtonsoft.Json;
using Newtonsoft.Json.Linq;

namespace Kids_DeviceManager.Data;

public class DeviceProxy
{
	[CompilerGenerated]
	private static class _003C_003Eo__61
	{
		public static CallSite<Func<CallSite, object, object, object>> _003C_003Ep__0;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__1;

		public static CallSite<Func<CallSite, object, object, object>> _003C_003Ep__2;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__3;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__4;

		public static CallSite<Func<CallSite, object, string>> _003C_003Ep__5;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__6;

		public static CallSite<Func<CallSite, object, string>> _003C_003Ep__7;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__8;

		public static CallSite<Func<CallSite, object, string>> _003C_003Ep__9;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__10;

		public static CallSite<Func<CallSite, object, string>> _003C_003Ep__11;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__12;

		public static CallSite<Func<CallSite, object, string>> _003C_003Ep__13;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__14;

		public static CallSite<Func<CallSite, object, object, object>> _003C_003Ep__15;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__16;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__17;

		public static CallSite<Func<CallSite, Type, object, object>> _003C_003Ep__18;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__19;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__20;

		public static CallSite<Func<CallSite, object, object, object>> _003C_003Ep__21;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__22;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__23;

		public static CallSite<Func<CallSite, object, string>> _003C_003Ep__24;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__25;

		public static CallSite<Func<CallSite, object, object, object>> _003C_003Ep__26;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__27;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__28;

		public static CallSite<Func<CallSite, Type, object, object>> _003C_003Ep__29;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__30;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__31;

		public static CallSite<Func<CallSite, object, object, object>> _003C_003Ep__32;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__33;

		public static CallSite<Func<CallSite, object, object>> _003C_003Ep__34;

		public static CallSite<Func<CallSite, Type, object, object>> _003C_003Ep__35;

		public static CallSite<Func<CallSite, object, bool>> _003C_003Ep__36;
	}

	public int SQL_ID { get; set; } = -1;

	public int ProxyCode { get; set; }

	[JsonProperty("ProxyType")]
	public string ProxyType { get; set; }

	[JsonProperty("ProxyHost")]
	public string IP { get; set; }

	[JsonProperty("ProxyPort")]
	public string Port { get; set; }

	[JsonProperty("UserName")]
	public string UserID { get; set; }

	[JsonProperty("Password")]
	public string UserPass { get; set; }

	[JsonProperty("ProxyEnable")]
	public bool Enabled { get; set; }

	[JsonProperty("IsSOCK5")]
	public bool _Sock5 { get; set; }

	[JsonProperty("CurrentProxyIP")]
	public string CurrentIP { get; set; }

	[JsonProperty("Live")]
	public string Live { get; set; }

	[JsonProperty("Country")]
	public string Country { get; set; } = string.Empty;

	public string ForwardHost { get; set; } = string.Empty;

	public int ForwardPort { get; set; }

	public int UseBy { get; set; }

	public DeviceProxy()
	{
	}

	public DeviceProxy(dynamic? json = null)
	{
		if ((json == null) || ((json == null) ? true : false))
		{
			return;
		}
		if (json is JObject jObject)
		{
			ProxyType = jObject["ProxyType"]?.ToString();
			IP = jObject["IP"]?.ToString();
			Port = jObject["Port"]?.ToString();
			UserID = jObject["UserID"]?.ToString();
			UserPass = jObject["UserPass"]?.ToString();
			if (jObject["Socks5"] != null)
			{
				_Sock5 = Convert.ToBoolean(jObject["Socks5"]);
			}
			else if (jObject["_Sock5"] != null)
			{
				_Sock5 = Convert.ToBoolean(jObject["_Sock5"]);
			}
			else
			{
				_Sock5 = false;
			}
			Enabled = jObject["Enabled"] != null && Convert.ToBoolean(jObject["Enabled"]);
			Live = "live";
			Country = jObject["Country"]?.ToString() ?? "United States";
			return;
		}
		try
		{
			if (_003C_003Eo__61._003C_003Ep__4 == null)
			{
				_003C_003Eo__61._003C_003Ep__4 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "ProxyType", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			ProxyType = (dynamic)_003C_003Eo__61._003C_003Ep__4.Target(_003C_003Eo__61._003C_003Ep__4, (object)json);
			if (_003C_003Eo__61._003C_003Ep__6 == null)
			{
				_003C_003Eo__61._003C_003Ep__6 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "IP", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			IP = (dynamic)_003C_003Eo__61._003C_003Ep__6.Target(_003C_003Eo__61._003C_003Ep__6, (object)json);
			if (_003C_003Eo__61._003C_003Ep__8 == null)
			{
				_003C_003Eo__61._003C_003Ep__8 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "Port", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			Port = (dynamic)_003C_003Eo__61._003C_003Ep__8.Target(_003C_003Eo__61._003C_003Ep__8, (object)json);
			if (_003C_003Eo__61._003C_003Ep__10 == null)
			{
				_003C_003Eo__61._003C_003Ep__10 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "UserID", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			UserID = (dynamic)_003C_003Eo__61._003C_003Ep__10.Target(_003C_003Eo__61._003C_003Ep__10, (object)json);
			if (_003C_003Eo__61._003C_003Ep__12 == null)
			{
				_003C_003Eo__61._003C_003Ep__12 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "UserPass", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			UserPass = (dynamic)_003C_003Eo__61._003C_003Ep__12.Target(_003C_003Eo__61._003C_003Ep__12, (object)json);
			if (_003C_003Eo__61._003C_003Ep__14 == null)
			{
				_003C_003Eo__61._003C_003Ep__14 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "Enabled", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			dynamic val;
			if (!(((dynamic)_003C_003Eo__61._003C_003Ep__14.Target(_003C_003Eo__61._003C_003Ep__14, (object)json) != null) ? true : false))
			{
				val = false;
			}
			else
			{
				if (_003C_003Eo__61._003C_003Ep__18 == null)
				{
					_003C_003Eo__61._003C_003Ep__18 = CallSite<Func<CallSite, Type, object, object>>.Create(Binder.InvokeMember(CSharpBinderFlags.None, "ToBoolean", null, typeof(DeviceProxy), new CSharpArgumentInfo[2]
					{
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.IsStaticType, null),
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
					}));
				}
				Func<CallSite, Type, object, object> target = _003C_003Eo__61._003C_003Ep__18.Target;
				CallSite<Func<CallSite, Type, object, object>> _003C_003Ep__ = _003C_003Eo__61._003C_003Ep__18;
				Type? typeFromHandle = typeof(Convert);
				if (_003C_003Eo__61._003C_003Ep__17 == null)
				{
					_003C_003Eo__61._003C_003Ep__17 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "Enabled", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
				}
				val = target(_003C_003Ep__, typeFromHandle, _003C_003Eo__61._003C_003Ep__17.Target(_003C_003Eo__61._003C_003Ep__17, (object)json));
			}
			Enabled = val;
			Live = "live";
			if (_003C_003Eo__61._003C_003Ep__20 == null)
			{
				_003C_003Eo__61._003C_003Ep__20 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "Country", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			dynamic val2;
			if (!(((dynamic)_003C_003Eo__61._003C_003Ep__20.Target(_003C_003Eo__61._003C_003Ep__20, (object)json) != null) ? true : false))
			{
				val2 = "United States";
			}
			else
			{
				if (_003C_003Eo__61._003C_003Ep__23 == null)
				{
					_003C_003Eo__61._003C_003Ep__23 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "Country", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
				}
				val2 = _003C_003Eo__61._003C_003Ep__23.Target(_003C_003Eo__61._003C_003Ep__23, (object)json);
			}
			Country = val2;
			if (_003C_003Eo__61._003C_003Ep__25 == null)
			{
				_003C_003Eo__61._003C_003Ep__25 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "_Sock5", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			if ((dynamic)_003C_003Eo__61._003C_003Ep__25.Target(_003C_003Eo__61._003C_003Ep__25, (object)json) != null)
			{
				if (_003C_003Eo__61._003C_003Ep__29 == null)
				{
					_003C_003Eo__61._003C_003Ep__29 = CallSite<Func<CallSite, Type, object, object>>.Create(Binder.InvokeMember(CSharpBinderFlags.None, "ToBoolean", null, typeof(DeviceProxy), new CSharpArgumentInfo[2]
					{
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.IsStaticType, null),
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
					}));
				}
				Func<CallSite, Type, object, object> target2 = _003C_003Eo__61._003C_003Ep__29.Target;
				CallSite<Func<CallSite, Type, object, object>> _003C_003Ep__2 = _003C_003Eo__61._003C_003Ep__29;
				Type? typeFromHandle2 = typeof(Convert);
				if (_003C_003Eo__61._003C_003Ep__28 == null)
				{
					_003C_003Eo__61._003C_003Ep__28 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "_Sock5", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
				}
				_Sock5 = (dynamic)target2(_003C_003Ep__2, typeFromHandle2, _003C_003Eo__61._003C_003Ep__28.Target(_003C_003Eo__61._003C_003Ep__28, (object)json));
				return;
			}
			if (_003C_003Eo__61._003C_003Ep__31 == null)
			{
				_003C_003Eo__61._003C_003Ep__31 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "_Sock5", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
			}
			if ((dynamic)_003C_003Eo__61._003C_003Ep__31.Target(_003C_003Eo__61._003C_003Ep__31, (object)json) != null)
			{
				if (_003C_003Eo__61._003C_003Ep__35 == null)
				{
					_003C_003Eo__61._003C_003Ep__35 = CallSite<Func<CallSite, Type, object, object>>.Create(Binder.InvokeMember(CSharpBinderFlags.None, "ToBoolean", null, typeof(DeviceProxy), new CSharpArgumentInfo[2]
					{
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.UseCompileTimeType | CSharpArgumentInfoFlags.IsStaticType, null),
						CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null)
					}));
				}
				Func<CallSite, Type, object, object> target3 = _003C_003Eo__61._003C_003Ep__35.Target;
				CallSite<Func<CallSite, Type, object, object>> _003C_003Ep__3 = _003C_003Eo__61._003C_003Ep__35;
				Type? typeFromHandle3 = typeof(Convert);
				if (_003C_003Eo__61._003C_003Ep__34 == null)
				{
					_003C_003Eo__61._003C_003Ep__34 = CallSite<Func<CallSite, object, object>>.Create(Binder.GetMember(CSharpBinderFlags.None, "Socks5", typeof(DeviceProxy), new CSharpArgumentInfo[1] { CSharpArgumentInfo.Create(CSharpArgumentInfoFlags.None, null) }));
				}
				_Sock5 = (dynamic)target3(_003C_003Ep__3, typeFromHandle3, _003C_003Eo__61._003C_003Ep__34.Target(_003C_003Eo__61._003C_003Ep__34, (object)json));
			}
			else
			{
				_Sock5 = false;
			}
		}
		catch (Exception)
		{
		}
	}

	public bool IsValid()
	{
		if (!string.IsNullOrEmpty(IP))
		{
			return !string.IsNullOrEmpty(Port);
		}
		return false;
	}

	public bool IsForward()
	{
		if (!string.IsNullOrEmpty(ForwardHost))
		{
			return ForwardPort > 0;
		}
		return false;
	}

	public bool IsAuth()
	{
		if (!string.IsNullOrEmpty(UserID))
		{
			return !string.IsNullOrEmpty(UserPass);
		}
		return false;
	}
}
