using System;
using System.Collections;
using System.Collections.Generic;
using System.Linq;
using System.Text.Json;
using Kids_DeviceManager.Functions;
using Newtonsoft.Json.Linq;
using _00A0;
using _2013;

namespace Kids_DeviceManager.Nodify_StateMachine.Converters;

public class KidsHelpers
{
	public static object? ConvertValue(string value, Type targetType)
	{
		if (string.IsNullOrEmpty(value))
		{
			return null;
		}
		try
		{
			if (targetType.IsGenericType && targetType.GetGenericTypeDefinition() == typeof(List<>))
			{
				if (targetType.GetGenericArguments()[0] == typeof(AppDetail))
				{
					IList list = (IList)Activator.CreateInstance(targetType);
					_2013._2015 appRepo = _204C.AppRepo;
					if (appRepo != null)
					{
						List<AppDetail> result = appRepo._2001(value).GetAwaiter().GetResult();
						if (result != null)
						{
							list.Add(result);
							return list;
						}
					}
					AppDetail value2 = new AppDetail
					{
						AppID = value,
						AppName = value
					};
					list.Add(value2);
					return list;
				}
				return null;
			}
			if (targetType == typeof(int))
			{
				return int.Parse(value);
			}
			if (targetType == typeof(double))
			{
				return double.Parse(value);
			}
			if (targetType == typeof(bool))
			{
				return bool.Parse(value);
			}
			if (targetType == typeof(string))
			{
				return value;
			}
			if (targetType.IsEnum)
			{
				return Enum.Parse(targetType, value);
			}
			return Convert.ChangeType(value, targetType);
		}
		catch
		{
			return null;
		}
	}

	public static object? ConvertObjValue(object? value, Type targetType)
	{
		if (value == null)
		{
			return null;
		}
		if (value is JsonElement element)
		{
			return ConvertJsonElementv2(element, targetType);
		}
		if (value is JToken token)
		{
			return ConvertJToken(token, targetType);
		}
		if (targetType == typeof(string))
		{
			return value.ToString();
		}
		if (targetType == typeof(int) || targetType == typeof(int?))
		{
			if (value is int num)
			{
				return num;
			}
			if (value is double num2)
			{
				return (int)num2;
			}
			if (value is long num3)
			{
				return (int)num3;
			}
			if (value is string s)
			{
				int result;
				return int.TryParse(s, out result) ? result : 0;
			}
			return Convert.ToInt32(value);
		}
		if (targetType == typeof(double) || targetType == typeof(double?))
		{
			if (value is double num4)
			{
				return num4;
			}
			if (value is int num5)
			{
				return (double)num5;
			}
			if (value is long num6)
			{
				return (double)num6;
			}
			if (value is string s2)
			{
				double result2;
				return double.TryParse(s2, out result2) ? result2 : 0.0;
			}
			return Convert.ToDouble(value);
		}
		if (targetType == typeof(bool) || targetType == typeof(bool?))
		{
			if (value is bool flag)
			{
				return flag;
			}
			if (value is string value2)
			{
				bool result3;
				return bool.TryParse(value2, out result3) && result3;
			}
			return Convert.ToBoolean(value);
		}
		if (targetType.IsEnum)
		{
			if (value is string value3)
			{
				return Enum.Parse(targetType, value3);
			}
			return Enum.ToObject(targetType, value);
		}
		if (targetType.IsGenericType && (targetType.GetGenericTypeDefinition() == typeof(List<>) || targetType.GetGenericTypeDefinition() == typeof(IEnumerable<>)))
		{
			Type type = targetType.GetGenericArguments()[0];
			IList list = (IList)Activator.CreateInstance(typeof(List<>).MakeGenericType(type));
			if (value is JArray jArray)
			{
				{
					foreach (JToken item in jArray)
					{
						object obj = ConvertJToken(item, type);
						if (obj != null)
						{
							list.Add(obj);
						}
					}
					return list;
				}
			}
			if (value is IEnumerable enumerable)
			{
				{
					foreach (object item2 in enumerable)
					{
						object obj2 = ConvertObjValue(item2, type);
						if (obj2 != null)
						{
							list.Add(obj2);
						}
					}
					return list;
				}
			}
			return list;
		}
		if (targetType.IsArray)
		{
			Type elementType = targetType.GetElementType();
			if (value is JArray jArray2)
			{
				Array array = Array.CreateInstance(elementType, jArray2.Count);
				for (int i = 0; i < jArray2.Count; i++)
				{
					object value4 = ConvertJToken(jArray2[i], elementType);
					array.SetValue(value4, i);
				}
				return array;
			}
			return Array.CreateInstance(elementType, 0);
		}
		if (targetType.IsGenericType && targetType.GetGenericTypeDefinition() == typeof(Dictionary<, >))
		{
			Type[] genericArguments = targetType.GetGenericArguments();
			Type type2 = genericArguments[0];
			Type type3 = genericArguments[1];
			if (type2 == typeof(string) && type3 == typeof(object))
			{
				Dictionary<string, object> dictionary = new Dictionary<string, object>();
				if (value is JObject jObject)
				{
					foreach (JProperty item3 in jObject.Properties())
					{
						dictionary[item3.Name] = ConvertJToken(item3.Value, typeof(object));
					}
				}
				return dictionary;
			}
		}
		if (targetType.IsClass && targetType != typeof(string))
		{
			if (value is JObject jObject2)
			{
				return jObject2.ToObject(targetType);
			}
			if (value is JsonElement jsonElement)
			{
				return JsonSerializer.Deserialize(jsonElement.GetRawText(), targetType);
			}
		}
		try
		{
			return Convert.ChangeType(value, targetType);
		}
		catch
		{
			return value;
		}
	}

	private static object? ConvertJToken(JToken token, Type targetType)
	{
		if (token == null || token.Type == JTokenType.Null)
		{
			return null;
		}
		if (targetType == typeof(string))
		{
			return token.ToString();
		}
		if (targetType == typeof(int) || targetType == typeof(int?))
		{
			if (token.Type == JTokenType.Integer)
			{
				return token.Value<int>();
			}
			int result;
			if (token.Type == JTokenType.String)
			{
				return int.TryParse(token.Value<string>(), out result) ? result : 0;
			}
			return 0;
		}
		if (targetType == typeof(bool) || targetType == typeof(bool?))
		{
			if (token.Type == JTokenType.Boolean)
			{
				return token.Value<bool>();
			}
			bool result2;
			if (token.Type == JTokenType.String)
			{
				return bool.TryParse(token.Value<string>(), out result2) && result2;
			}
			return false;
		}
		if (targetType == typeof(double) || targetType == typeof(double?))
		{
			if (token.Type == JTokenType.Float || token.Type == JTokenType.Integer)
			{
				return token.Value<double>();
			}
			double result3;
			if (token.Type == JTokenType.String)
			{
				return double.TryParse(token.Value<string>(), out result3) ? result3 : 0.0;
			}
			return 0.0;
		}
		if (targetType.IsEnum)
		{
			if (token.Type == JTokenType.String)
			{
				return Enum.Parse(targetType, token.ToString());
			}
			if (token.Type == JTokenType.Integer)
			{
				return Enum.ToObject(targetType, token.Value<int>());
			}
			return Enum.ToObject(targetType, 0);
		}
		if (targetType.IsGenericType && targetType.GetGenericTypeDefinition() == typeof(List<>))
		{
			Type type = targetType.GetGenericArguments()[0];
			IList list = (IList)Activator.CreateInstance(typeof(List<>).MakeGenericType(type));
			if (token.Type == JTokenType.Array)
			{
				foreach (JToken item in (JArray)token)
				{
					object obj = ConvertJToken(item, type);
					if (obj != null)
					{
						list.Add(obj);
					}
				}
			}
			return list;
		}
		if (targetType.IsArray)
		{
			Type elementType = targetType.GetElementType();
			if (token.Type == JTokenType.Array)
			{
				JArray jArray = (JArray)token;
				Array array = Array.CreateInstance(elementType, jArray.Count);
				for (int i = 0; i < jArray.Count; i++)
				{
					object value = ConvertJToken(jArray[i], elementType);
					array.SetValue(value, i);
				}
				return array;
			}
			return Array.CreateInstance(elementType, 0);
		}
		if (targetType.IsClass && targetType != typeof(string) && token.Type == JTokenType.Object)
		{
			try
			{
				return ((JObject)token).ToObject(targetType);
			}
			catch
			{
				return null;
			}
		}
		try
		{
			return token.ToObject(targetType);
		}
		catch
		{
			return token.ToString();
		}
	}

	public static object? ConvertJsonElement(JsonElement element, Type targetType)
	{
		if (targetType == typeof(string))
		{
			return element.GetString();
		}
		if (targetType == typeof(int))
		{
			return element.GetInt32();
		}
		if (targetType == typeof(long))
		{
			return element.GetInt64();
		}
		if (targetType == typeof(bool))
		{
			return element.GetBoolean();
		}
		if (targetType == typeof(double))
		{
			return element.GetDouble();
		}
		if (targetType == typeof(float))
		{
			return element.GetSingle();
		}
		if (targetType == typeof(decimal))
		{
			return element.GetDecimal();
		}
		if (targetType == typeof(DateTime))
		{
			return element.GetDateTime();
		}
		if (targetType.IsEnum)
		{
			return Enum.Parse(targetType, element.GetString());
		}
		return JsonSerializer.Deserialize(element.GetRawText(), targetType);
	}

	public static object? ConvertJsonElementv2(JsonElement element, Type targetType)
	{
		if (targetType == typeof(string))
		{
			return element.GetString();
		}
		if (targetType == typeof(int))
		{
			return element.GetInt32();
		}
		if (targetType == typeof(double))
		{
			return element.GetDouble();
		}
		if (targetType == typeof(bool))
		{
			return element.GetBoolean();
		}
		if (targetType == typeof(long))
		{
			return element.GetInt64();
		}
		if (targetType == typeof(float))
		{
			return element.GetSingle();
		}
		if (targetType == typeof(decimal))
		{
			return element.GetDecimal();
		}
		if (targetType == typeof(DateTime))
		{
			return element.GetDateTime();
		}
		if (targetType.IsEnum)
		{
			return Enum.Parse(targetType, element.GetString() ?? "");
		}
		if (targetType == typeof(object))
		{
			return element.GetRawText();
		}
		if (targetType.IsGenericType && targetType.GetGenericTypeDefinition() == typeof(List<>))
		{
			Type targetType2 = targetType.GetGenericArguments()[0];
			IList list = (IList)Activator.CreateInstance(targetType);
			{
				foreach (JsonElement item in element.EnumerateArray())
				{
					list.Add(ConvertJsonElementv2(item, targetType2));
				}
				return list;
			}
		}
		if (targetType.IsArray)
		{
			Type itemType = targetType.GetElementType();
			object[] array = (from item in element.EnumerateArray()
				select ConvertJsonElementv2(item, itemType)).ToArray();
			Array array2 = Array.CreateInstance(itemType, array.Length);
			Array.Copy(array, array2, array.Length);
			return array2;
		}
		return JsonSerializer.Deserialize(element.GetRawText(), targetType);
	}
}
