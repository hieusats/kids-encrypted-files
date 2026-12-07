using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Globalization;
using System.IO;
using System.Linq;
using System.Reflection;
using System.Threading.Tasks;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Controls.Primitives;
using System.Windows.Data;
using System.Windows.Forms;
using System.Windows.Input;
using Kids_DeviceManager.Functions;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.CmdEditor;
using Kids_DeviceManager.Nodify_StateMachine.Controls;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Microsoft.Win32;
using Nodify;
using _00A0;
using _2006;
using _2013;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands;

public class CommandPropertyEditor : ObservableObject
{
	private readonly object _commandInstance;

	private readonly PropertyInfo _propertyInfo;

	private readonly CommandEditorViewModel _owner;

	private readonly Action? _onPropertyChanged;

	private readonly CommandPropertyAttribute? _attribute;

	private UIElement? _editorControl;

	public bool IsReadOnly => !_propertyInfo.CanWrite;

	public string PropertyName => _propertyInfo.Name;

	public string DisplayName => _attribute?.DisplayName ?? _propertyInfo.Name;

	public string PropertyType => _propertyInfo.PropertyType.Name;

	public UIElement EditorControl
	{
		get
		{
			if (_editorControl == null)
			{
				_editorControl = CreateEditorControl();
			}
			return _editorControl;
		}
	}

	public string Value
	{
		get
		{
			return _propertyInfo.GetValue(_commandInstance)?.ToString() ?? "";
		}
		set
		{
			if (string.IsNullOrWhiteSpace(value))
			{
				return;
			}
			try
			{
				object value2 = Convert.ChangeType(value, _propertyInfo.PropertyType);
				_propertyInfo.SetValue(_commandInstance, value2);
				_onPropertyChanged?.Invoke();
			}
			catch
			{
			}
		}
	}

	public bool IsVisible
	{
		get
		{
			if (_attribute == null || string.IsNullOrWhiteSpace(_attribute.VisibleIf))
			{
				return true;
			}
			string text = _attribute.VisibleIf.Trim();
			try
			{
				string text2 = null;
				if (text.Contains(">="))
				{
					text2 = ">=";
				}
				else if (text.Contains("<="))
				{
					text2 = "<=";
				}
				else if (text.Contains("!="))
				{
					text2 = "!=";
				}
				else if (text.Contains("="))
				{
					text2 = "=";
				}
				else if (text.Contains(">"))
				{
					text2 = ">";
				}
				else if (text.Contains("<"))
				{
					text2 = "<";
				}
				if (text2 == null)
				{
					return true;
				}
				string[] array = text.Split(new string[1] { text2 }, StringSplitOptions.None);
				if (array.Length != 2)
				{
					return true;
				}
				string name = array[0].Trim();
				string text3 = array[1].Trim();
				PropertyInfo property = _commandInstance.GetType().GetProperty(name);
				if (property == null)
				{
					return true;
				}
				object value = property.GetValue(_commandInstance);
				if (value == null)
				{
					return false;
				}
				if (double.TryParse(value.ToString(), out var result) && double.TryParse(text3, out var result2))
				{
					return text2 switch
					{
						">" => result > result2, 
						"<" => result < result2, 
						">=" => result >= result2, 
						"<=" => result <= result2, 
						"=" => Math.Abs(result - result2) < 1E-06, 
						"!=" => Math.Abs(result - result2) >= 1E-06, 
						_ => true, 
					};
				}
				string a = value.ToString() ?? string.Empty;
				return (text2 == "=") ? string.Equals(a, text3, StringComparison.OrdinalIgnoreCase) : (!(text2 == "!=") || !string.Equals(a, text3, StringComparison.OrdinalIgnoreCase));
			}
			catch (Exception)
			{
				return true;
			}
		}
	}

	public CommandPropertyEditor(object commandInstance, PropertyInfo propertyInfo, CommandEditorViewModel owner, Action? onPropertyChanged = null)
	{
		_commandInstance = commandInstance;
		_propertyInfo = propertyInfo;
		_owner = owner;
		_onPropertyChanged = onPropertyChanged;
		_attribute = propertyInfo.GetCustomAttribute<CommandPropertyAttribute>();
		if (!(_commandInstance is INotifyPropertyChanged notifyPropertyChanged))
		{
			return;
		}
		notifyPropertyChanged.PropertyChanged += delegate(object? s, PropertyChangedEventArgs e)
		{
			if (e.PropertyName == PropertyName)
			{
				OnPropertyChanged("Value");
			}
		};
	}

	public void Refresh()
	{
		OnPropertyChanged("Value");
	}

	public void RefreshVisibility()
	{
		OnPropertyChanged("IsVisible");
		OnPropertyChanged("EditorControl");
	}

	public void RefreshValue()
	{
		if (_editorControl is System.Windows.Controls.CheckBox checkBox && _propertyInfo.GetValue(_commandInstance) is bool value)
		{
			checkBox.IsChecked = value;
		}
		OnPropertyChanged("Value");
	}

	private UIElement CreateEditorControl()
	{
		if (_attribute != null)
		{
			return _attribute.Type switch
			{
				CommandPropertyType.AppList => CreateAppListComboBox(), 
				CommandPropertyType.CheckBox => CreateCheckBox(), 
				CommandPropertyType.Number => CreateNumberTextBox(), 
				CommandPropertyType.Double => CreateDoubleTextBox(), 
				CommandPropertyType.ComboBox => CreateComboBox(), 
				CommandPropertyType.Enum => CreateEnumComboBox(), 
				CommandPropertyType.HostPort => CreateHostPortTextBox(), 
				CommandPropertyType.Password => CreatePasswordBox(), 
				CommandPropertyType.MultiLineText => CreateMultiLineTextBox(), 
				CommandPropertyType.FolderPicker => CreateFolderPicker(), 
				CommandPropertyType.Text => CreateTextBox(), 
				CommandPropertyType.FilePicker => CreateFilePicker(), 
				CommandPropertyType.ImageChoose => CreateImagePickerWithPreview(), 
				CommandPropertyType.Slider => CreateSlider(), 
				_ => CreateTextBox(), 
			};
		}
		return CreateAutoDetectEditor();
	}

	private UIElement CreateAppListComboBox()
	{
		System.Windows.Controls.ComboBox comboBox = new System.Windows.Controls.ComboBox
		{
			DisplayMemberPath = "AppName",
			SelectedValuePath = "AppID",
			Margin = new Thickness(2.0),
			IsReadOnly = true,
			IsEditable = true,
			IsTextSearchEnabled = true,
			MinWidth = 100.0
		};
		_2006._2048 currentDevice = _202F.CurrentDevice;
		if (currentDevice != null)
		{
			_2013._2015 appdb = _204C.AppRepo;
			if (appdb != null)
			{
				Task.Run(async delegate
				{
					try
					{
						string deviceID = currentDevice.DeviceID;
						List<AppDetail> applistdt = await appdb._2001(deviceID);
						System.Windows.Application.Current.Dispatcher.Invoke(delegate
						{
							comboBox.ItemsSource = applistdt;
							string currentValue = _propertyInfo.GetValue(_commandInstance)?.ToString();
							if (!string.IsNullOrEmpty(currentValue) && applistdt != null)
							{
								AppDetail appDetail = applistdt.FirstOrDefault((AppDetail x) => x.AppID == currentValue);
								if (appDetail != null)
								{
									comboBox.SelectedItem = appDetail;
								}
							}
						});
					}
					catch (Exception)
					{
					}
				});
			}
		}
		comboBox.SelectionChanged += delegate
		{
			if (comboBox.SelectedItem is AppDetail appDetail)
			{
				Type type = _commandInstance.GetType();
				if (_propertyInfo.PropertyType == typeof(string))
				{
					_propertyInfo.SetValue(_commandInstance, appDetail.AppID);
				}
				else if (_propertyInfo.PropertyType == typeof(List<AppDetail>))
				{
					_propertyInfo.SetValue(_commandInstance, new List<AppDetail> { appDetail });
				}
				PropertyInfo property = type.GetProperty("BundleID");
				if (property != null && property.CanWrite && _propertyInfo.Name != "BundleID")
				{
					property.SetValue(_commandInstance, appDetail.AppID);
					_owner?.UpdateAvailableExpectedValuesWithApp(appDetail.AppName);
					_owner?.RefreshAllProperties();
					_owner?.RefreshProperty("BundleID");
				}
				PropertyInfo property2 = type.GetProperty("BundleName");
				if (property2 != null && property2.CanWrite && _propertyInfo.Name != "BundleName")
				{
					property2.SetValue(_commandInstance, appDetail.AppName);
					_owner?.RefreshProperty("BundleName");
				}
				PropertyInfo property3 = type.GetProperty("CmdDescribe");
				if (property3 != null && property3.CanWrite)
				{
					string text = type.GetCustomAttribute<CommandTitleAttribute>()?.Title ?? "Command";
					property3.SetValue(_commandInstance, text + " " + appDetail.AppName);
					_owner?.RefreshProperty("CmdDescribe");
				}
				_onPropertyChanged?.Invoke();
			}
		};
		return comboBox;
	}

	private UIElement CreateCheckBox()
	{
		System.Windows.Controls.CheckBox checkBox = new System.Windows.Controls.CheckBox
		{
			Margin = new Thickness(2.0),
			VerticalAlignment = VerticalAlignment.Center,
			IsChecked = false
		};
		if (_propertyInfo.GetValue(_commandInstance) is bool value)
		{
			checkBox.IsChecked = value;
		}
		else if (_attribute?.DefaultValue != null)
		{
			checkBox.IsChecked = Convert.ToBoolean(_attribute.DefaultValue);
		}
		checkBox.Checked += delegate
		{
			_propertyInfo.SetValue(_commandInstance, true);
			_onPropertyChanged?.Invoke();
			_owner?.RefreshAllProperties();
		};
		checkBox.Unchecked += delegate
		{
			_propertyInfo.SetValue(_commandInstance, false);
			_onPropertyChanged?.Invoke();
			_owner?.RefreshAllProperties();
		};
		return checkBox;
	}

	private UIElement CreateNumberTextBox()
	{
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(2.0),
			Padding = new Thickness(2.0),
			Text = "0"
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		textBox.Text = value?.ToString() ?? _attribute?.DefaultValue?.ToString() ?? "0";
		textBox.TextChanged += delegate
		{
			if (int.TryParse(textBox.Text, out var result))
			{
				int num = _attribute?.MinValue ?? int.MinValue;
				int num2 = _attribute?.MaxValue ?? int.MaxValue;
				if (result >= num && result <= num2)
				{
					_propertyInfo.SetValue(_commandInstance, result);
					_onPropertyChanged?.Invoke();
					_owner?.RefreshAllProperties();
				}
			}
		};
		textBox.PreviewTextInput += delegate(object s, TextCompositionEventArgs e)
		{
			e.Handled = !char.IsDigit(e.Text, 0) && e.Text != "-";
		};
		return textBox;
	}

	private UIElement CreateDoubleTextBox()
	{
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(2.0),
			Padding = new Thickness(2.0),
			Text = "0.0"
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		textBox.Text = value?.ToString() ?? _attribute?.DefaultValue?.ToString() ?? "0.0";
		textBox.TextChanged += delegate
		{
			if (double.TryParse(textBox.Text, NumberStyles.Float, CultureInfo.InvariantCulture, out var result))
			{
				double num = _attribute?.MinDouble ?? double.MinValue;
				double num2 = _attribute?.MaxDouble ?? double.MaxValue;
				if (result >= num && result <= num2)
				{
					_propertyInfo.SetValue(_commandInstance, result);
					_onPropertyChanged?.Invoke();
				}
			}
		};
		textBox.PreviewTextInput += delegate(object s, TextCompositionEventArgs e)
		{
			e.Handled = !char.IsDigit(e.Text, 0) && e.Text != "-" && e.Text != ".";
		};
		return textBox;
	}

	private UIElement CreateEnumComboBox()
	{
		Array values = Enum.GetValues(_propertyInfo.PropertyType);
		System.Windows.Controls.ComboBox comboBox = new System.Windows.Controls.ComboBox
		{
			ItemsSource = values,
			Margin = new Thickness(2.0),
			MinWidth = 80.0
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		if (value != null)
		{
			comboBox.SelectedItem = value;
		}
		if (_propertyInfo.CanWrite)
		{
			System.Windows.Data.Binding binding = new System.Windows.Data.Binding(_propertyInfo.Name)
			{
				Source = _commandInstance,
				Mode = BindingMode.TwoWay,
				UpdateSourceTrigger = UpdateSourceTrigger.PropertyChanged
			};
			comboBox.SetBinding(Selector.SelectedItemProperty, binding);
			comboBox.SelectionChanged += delegate
			{
				if (comboBox.SelectedItem != null)
				{
					_propertyInfo.SetValue(_commandInstance, comboBox.SelectedItem);
					_onPropertyChanged?.Invoke();
					_owner?.RefreshAllProperties();
				}
			};
		}
		else
		{
			comboBox.IsEnabled = false;
		}
		return comboBox;
	}

	private UIElement CreateTextBox()
	{
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(2.0),
			Padding = new Thickness(2.0),
			MinWidth = 80.0,
			MaxWidth = 200.0
		};
		if (!_propertyInfo.CanWrite)
		{
			textBox.Text = _propertyInfo.GetValue(_commandInstance)?.ToString() ?? "";
			textBox.IsReadOnly = true;
			textBox.IsEnabled = false;
			textBox.ToolTip = "Read-only property";
			return textBox;
		}
		textBox.SetBinding(System.Windows.Controls.TextBox.TextProperty, new System.Windows.Data.Binding("Value")
		{
			Source = this,
			Mode = BindingMode.TwoWay,
			UpdateSourceTrigger = UpdateSourceTrigger.PropertyChanged
		});
		return textBox;
	}

	private UIElement CreateHostPortTextBox()
	{
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(2.0),
			Padding = new Thickness(2.0),
			MinWidth = 120.0,
			MaxWidth = 200.0,
			ToolTip = "Format: host:port (e.g., 192.168.1.1:8080)"
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		textBox.Text = value?.ToString() ?? "";
		textBox.TextChanged += delegate
		{
			_propertyInfo.SetValue(_commandInstance, textBox.Text);
			_onPropertyChanged?.Invoke();
		};
		return textBox;
	}

	private UIElement CreatePasswordBox()
	{
		PasswordBox passwordBox = new PasswordBox
		{
			Margin = new Thickness(2.0),
			Padding = new Thickness(2.0),
			MinWidth = 80.0,
			MaxWidth = 200.0
		};
		passwordBox.PasswordChanged += delegate
		{
			_propertyInfo.SetValue(_commandInstance, passwordBox.Password);
			_onPropertyChanged?.Invoke();
		};
		return passwordBox;
	}

	private UIElement CreateMultiLineTextBox()
	{
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(2.0),
			Padding = new Thickness(2.0),
			TextWrapping = TextWrapping.Wrap,
			AcceptsReturn = true,
			MinHeight = 40.0,
			MaxHeight = 100.0,
			VerticalScrollBarVisibility = ScrollBarVisibility.Auto,
			MinWidth = 100.0,
			MaxWidth = 200.0
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		textBox.Text = value?.ToString() ?? "";
		textBox.TextChanged += delegate
		{
			_propertyInfo.SetValue(_commandInstance, textBox.Text);
			_onPropertyChanged?.Invoke();
		};
		return textBox;
	}

	private UIElement CreateFilePicker(string defaultDir = "")
	{
		Grid obj = new Grid
		{
			Margin = new Thickness(2.0),
			ColumnDefinitions = 
			{
				new ColumnDefinition
				{
					Width = new GridLength(1.0, GridUnitType.Star)
				},
				new ColumnDefinition
				{
					Width = GridLength.Auto
				}
			}
		};
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(0.0, 0.0, 4.0, 0.0),
			Padding = new Thickness(2.0),
			MaxWidth = 200.0
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		textBox.Text = value?.ToString() ?? "";
		textBox.TextChanged += delegate
		{
			_propertyInfo.SetValue(_commandInstance, textBox.Text);
			_onPropertyChanged?.Invoke();
		};
		System.Windows.Controls.Button button = new System.Windows.Controls.Button
		{
			Content = "...",
			Width = 30.0,
			Height = 24.0,
			Margin = new Thickness(0.0)
		};
		button.Click += delegate
		{
			Microsoft.Win32.OpenFileDialog openFileDialog = new Microsoft.Win32.OpenFileDialog();
			if (!string.IsNullOrWhiteSpace(defaultDir) && Directory.Exists(defaultDir))
			{
				openFileDialog.InitialDirectory = defaultDir;
			}
			else
			{
				string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
				openFileDialog.InitialDirectory = Path.Combine(folderPath, "KidsData");
			}
			if (openFileDialog.ShowDialog() == true)
			{
				textBox.Text = openFileDialog.FileName;
			}
		};
		obj.Children.Add(textBox);
		Grid.SetColumn(textBox, 0);
		obj.Children.Add(button);
		Grid.SetColumn(button, 1);
		return obj;
	}

	private UIElement CreateFolderPicker()
	{
		Grid obj = new Grid
		{
			Margin = new Thickness(2.0),
			ColumnDefinitions = 
			{
				new ColumnDefinition
				{
					Width = new GridLength(1.0, GridUnitType.Star)
				},
				new ColumnDefinition
				{
					Width = GridLength.Auto
				}
			}
		};
		System.Windows.Controls.TextBox textBox = new System.Windows.Controls.TextBox
		{
			Margin = new Thickness(0.0, 0.0, 4.0, 0.0),
			Padding = new Thickness(2.0),
			MaxWidth = 200.0
		};
		object value = _propertyInfo.GetValue(_commandInstance);
		textBox.Text = value?.ToString() ?? "";
		textBox.TextChanged += delegate
		{
			_propertyInfo.SetValue(_commandInstance, textBox.Text);
			_onPropertyChanged?.Invoke();
		};
		System.Windows.Controls.Button button = new System.Windows.Controls.Button
		{
			Content = "...",
			Width = 30.0,
			Height = 24.0,
			Margin = new Thickness(0.0)
		};
		button.Click += delegate
		{
			string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
			using FolderBrowserDialog folderBrowserDialog = new FolderBrowserDialog();
			folderBrowserDialog.InitialDirectory = Path.Combine(folderPath, "KidsData");
			if (folderBrowserDialog.ShowDialog() == DialogResult.OK)
			{
				textBox.Text = folderBrowserDialog.SelectedPath;
			}
		};
		obj.Children.Add(textBox);
		Grid.SetColumn(textBox, 0);
		obj.Children.Add(button);
		Grid.SetColumn(button, 1);
		return obj;
	}

	private UIElement CreateComboBox()
	{
		System.Windows.Controls.ComboBox comboBox = new System.Windows.Controls.ComboBox
		{
			Margin = new Thickness(2.0),
			IsEditable = false,
			MinWidth = 80.0
		};
		if (_attribute?.Options != null && _attribute.Options.Length != 0)
		{
			comboBox.ItemsSource = _attribute.Options;
		}
		string text = _propertyInfo.GetValue(_commandInstance)?.ToString();
		if (!string.IsNullOrEmpty(text))
		{
			comboBox.SelectedItem = text;
		}
		else if (_attribute?.DefaultValue != null)
		{
			comboBox.SelectedItem = _attribute.DefaultValue.ToString();
		}
		comboBox.SelectionChanged += delegate
		{
			if (comboBox.SelectedItem != null)
			{
				string value = comboBox.SelectedItem.ToString() ?? "";
				_propertyInfo.SetValue(_commandInstance, value);
				_onPropertyChanged?.Invoke();
				_owner?.RefreshAllProperties();
			}
		};
		return comboBox;
	}

	private UIElement CreateImagePickerWithPreview()
	{
		FilePickerWithPreview filePickerWithPreview = new FilePickerWithPreview
		{
			Margin = new Thickness(2.0),
			MaxWidth = 200.0
		};
		string text = _propertyInfo.GetValue(_commandInstance) as string;
		if (!string.IsNullOrEmpty(text))
		{
			filePickerWithPreview.FilePath = PathResolverKidsData.Resolve(text);
		}
		FileFilterAttribute customAttribute = _propertyInfo.GetCustomAttribute<FileFilterAttribute>();
		if (customAttribute != null && !string.IsNullOrEmpty(customAttribute.Filter))
		{
			filePickerWithPreview.FileFilter = customAttribute.Filter;
		}
		System.Windows.Data.Binding binding = new System.Windows.Data.Binding(_propertyInfo.Name)
		{
			Source = _commandInstance,
			Mode = BindingMode.TwoWay,
			UpdateSourceTrigger = UpdateSourceTrigger.PropertyChanged
		};
		filePickerWithPreview.SetBinding(FilePickerWithPreview.FilePathProperty, binding);
		return filePickerWithPreview;
	}

	private UIElement CreateSlider()
	{
		SliderWithValue obj = new SliderWithValue
		{
			Margin = new Thickness(2.0),
			Minimum = (_attribute?.MinDouble ?? 0.0),
			Maximum = (_attribute?.MaxDouble ?? 1.0),
			Value = ((_attribute?.DefaultValue != null) ? Convert.ToDouble(_attribute.DefaultValue) : 0.85)
		};
		obj.SetBinding(binding: new System.Windows.Data.Binding(_propertyInfo.Name)
		{
			Source = _commandInstance,
			Mode = BindingMode.TwoWay,
			UpdateSourceTrigger = UpdateSourceTrigger.PropertyChanged
		}, dp: SliderWithValue.ValueProperty);
		return obj;
	}

	private UIElement CreateAutoDetectEditor()
	{
		Type propertyType = _propertyInfo.PropertyType;
		string text = _propertyInfo.Name.ToLower();
		if (propertyType == typeof(bool))
		{
			return CreateCheckBox();
		}
		if (text.Contains("confidence") || text.Contains("threshold") || text.Contains("score") || text.Contains("match") || text.Contains("similarity") || text.Contains("tolerance"))
		{
			return CreateSlider();
		}
		if (text.Contains("bundle") || text.Contains("app") || text.Contains("package"))
		{
			return CreateAppListComboBox();
		}
		if (propertyType == typeof(int))
		{
			return CreateNumberTextBox();
		}
		if (propertyType == typeof(double))
		{
			return CreateDoubleTextBox();
		}
		if (propertyType.IsEnum)
		{
			return CreateEnumComboBox();
		}
		if (text.Contains("host") || text.Contains("port") || text.Contains("proxy"))
		{
			return CreateHostPortTextBox();
		}
		if (text.Contains("password") || text.Contains("pass"))
		{
			return CreatePasswordBox();
		}
		return CreateTextBox();
	}
}
