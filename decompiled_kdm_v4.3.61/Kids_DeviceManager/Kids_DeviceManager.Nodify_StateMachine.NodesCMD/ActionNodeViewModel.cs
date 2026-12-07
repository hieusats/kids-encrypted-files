using System;
using System.Collections.ObjectModel;
using System.Reflection;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.CmdEditor;

namespace Kids_DeviceManager.Nodify_StateMachine.NodesCMD;

public class ActionNodeViewModel
{
	public CommonScriptCmd? CurrentCommand { get; private set; }

	public ObservableCollection<CommandPropertyEditor> DynamicProperties { get; } = new ObservableCollection<CommandPropertyEditor>();

	public CommandEditorViewModel CommandConfig { get; } = new CommandEditorViewModel();

	public void LoadCommand(Type commandType)
	{
		if (typeof(CommonScriptCmd).IsAssignableFrom(commandType))
		{
			CurrentCommand = (CommonScriptCmd)Activator.CreateInstance(commandType);
			GenerateEditorsForCurrentCommand();
		}
	}

	private void GenerateEditorsForCurrentCommand()
	{
		DynamicProperties.Clear();
		if (CurrentCommand != null)
		{
			PropertyInfo[] properties = CurrentCommand.GetType().GetProperties(BindingFlags.Instance | BindingFlags.Public);
			foreach (PropertyInfo propertyInfo in properties)
			{
				DynamicProperties.Add(new CommandPropertyEditor(CurrentCommand, propertyInfo, null));
			}
		}
	}
}
