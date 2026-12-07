using System;
using System.Collections.Generic;
using System.Linq;
using System.Reflection;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Nodify;

namespace Kids_DeviceManager.Nodify_StateMachine;

public static class BlackboardDescriptor
{
	private class KeyDescription(string displayName, string propertyName, BlackboardKeyType type, bool canChangeType)
	{
		public string DisplayName { get; } = displayName;

		public string PropertyName { get; } = propertyName;

		public BlackboardKeyType Type { get; } = type;

		public bool CanChangeType { get; } = canChangeType;
	}

	private class ItemDescription
	{
		public string? Name { get; set; }

		public List<KeyDescription> Input { get; } = new List<KeyDescription>();

		public List<KeyDescription> Output { get; } = new List<KeyDescription>();
	}

	private static readonly Dictionary<Type, ItemDescription> _descriptions = new Dictionary<Type, ItemDescription>();

	public static BlackboardItemViewModel? GetItem(BlackboardItemReferenceViewModel? actionRef)
	{
		if (actionRef?.Type != null)
		{
			ItemDescription description = GetDescription(actionRef.Type);
			IEnumerable<BlackboardKeyViewModel> collection = description.Input.Select((KeyDescription d) => new BlackboardKeyViewModel
			{
				Name = d.DisplayName,
				Type = d.Type,
				PropertyName = d.PropertyName,
				CanChangeType = d.CanChangeType,
				ValueIsKey = true
			});
			IEnumerable<BlackboardKeyViewModel> collection2 = description.Output.Select((KeyDescription d) => new BlackboardKeyViewModel
			{
				Name = d.DisplayName,
				Type = d.Type,
				PropertyName = d.PropertyName,
				CanChangeType = d.CanChangeType,
				ValueIsKey = true
			});
			return new BlackboardItemViewModel
			{
				Name = actionRef.Name,
				Type = actionRef.Type,
				Input = new NodifyObservableCollection<BlackboardKeyViewModel>(collection),
				Output = new NodifyObservableCollection<BlackboardKeyViewModel>(collection2)
			};
		}
		return null;
	}

	public static BlackboardItemReferenceViewModel GetReference(Type type)
	{
		ItemDescription description = GetDescription(type);
		return new BlackboardItemReferenceViewModel
		{
			Name = description.Name,
			Type = type
		};
	}

	private static ItemDescription GetDescription(Type type)
	{
		if (!_descriptions.TryGetValue(type, out ItemDescription value))
		{
			BlackboardItemAttribute customAttribute = type.GetCustomAttribute<BlackboardItemAttribute>();
			ItemDescription itemDescription = new ItemDescription
			{
				Name = (customAttribute?.DisplayName ?? type.Name)
			};
			PropertyInfo[] properties = type.GetProperties();
			foreach (PropertyInfo propertyInfo in properties)
			{
				BlackboardPropertyAttribute customAttribute2 = propertyInfo.GetCustomAttribute<BlackboardPropertyAttribute>();
				if (customAttribute2 != null)
				{
					KeyDescription item = new KeyDescription(customAttribute2.Name ?? propertyInfo.Name, propertyInfo.Name, customAttribute2.Type, customAttribute2.CanChangeType);
					if (customAttribute2.Usage == BlackboardKeyUsage.Input)
					{
						itemDescription.Input.Add(item);
					}
					else
					{
						itemDescription.Output.Add(item);
					}
				}
			}
			_descriptions.Add(type, itemDescription);
			return itemDescription;
		}
		return value;
	}

	public static List<BlackboardItemReferenceViewModel> GetAvailableItems<T>()
	{
		List<BlackboardItemReferenceViewModel> list = new List<BlackboardItemReferenceViewModel>();
		Type typeFromHandle = typeof(T);
		Type[] types = typeFromHandle.Assembly.GetTypes();
		foreach (Type type in types)
		{
			if (type.IsClass && !type.IsAbstract && typeFromHandle.IsAssignableFrom(type) && type.GetCustomAttribute<BlackboardItemAttribute>() != null)
			{
				list.Add(GetReference(type));
			}
		}
		return list;
	}
}
