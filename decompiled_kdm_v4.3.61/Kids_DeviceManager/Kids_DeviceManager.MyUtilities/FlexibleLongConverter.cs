using System;
using System.Text.Json;
using System.Text.Json.Serialization;

namespace Kids_DeviceManager.MyUtilities;

public class FlexibleLongConverter : JsonConverter<long?>
{
	public override long? Read(ref Utf8JsonReader reader, Type typeToConvert, JsonSerializerOptions options)
	{
		try
		{
			switch (reader.TokenType)
			{
			case JsonTokenType.Null:
				return null;
			case JsonTokenType.Number:
			{
				if (reader.TryGetInt64(out var value))
				{
					return value;
				}
				if (reader.TryGetDouble(out var value2))
				{
					return (long)value2;
				}
				return null;
			}
			case JsonTokenType.String:
			{
				string text = reader.GetString();
				if (string.IsNullOrWhiteSpace(text))
				{
					return null;
				}
				text = text.Replace(",", "").Replace(" ", "").Trim();
				if (long.TryParse(text, out var result))
				{
					return result;
				}
				if (double.TryParse(text, out var result2))
				{
					return (long)result2;
				}
				return null;
			}
			default:
				reader.Skip();
				return null;
			}
		}
		catch
		{
			return null;
		}
	}

	public override void Write(Utf8JsonWriter writer, long? value, JsonSerializerOptions options)
	{
		if (value.HasValue)
		{
			writer.WriteNumberValue(value.Value);
		}
		else
		{
			writer.WriteNullValue();
		}
	}
}
