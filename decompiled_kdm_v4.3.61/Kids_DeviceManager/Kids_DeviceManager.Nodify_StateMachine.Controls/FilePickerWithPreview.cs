using System;
using System.CodeDom.Compiler;
using System.ComponentModel;
using System.Diagnostics;
using System.IO;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Markup;
using System.Windows.Media.Imaging;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Microsoft.Win32;

namespace Kids_DeviceManager.Nodify_StateMachine.Controls;

public class FilePickerWithPreview : UserControl, INotifyPropertyChanged, IComponentConnector
{
	private string _filePath = string.Empty;

	private BitmapImage? _previewImage;

	private string _fileName = string.Empty;

	private bool _hasImage;

	private string _fileFilter = "PNG Image|*.png|All Files|*.*";

	public static readonly DependencyProperty FilePathProperty = DependencyProperty.Register("FilePath", typeof(string), typeof(FilePickerWithPreview), new FrameworkPropertyMetadata(string.Empty, FrameworkPropertyMetadataOptions.BindsTwoWayByDefault, OnFilePathChanged));

	public static readonly DependencyProperty FileFilterProperty = DependencyProperty.Register("FileFilter", typeof(string), typeof(FilePickerWithPreview), new PropertyMetadata("PNG Image|*.png|All Files|*.*"));

	internal TextBox FilePathTextBox;

	internal Border PreviewBorder;

	internal Image PreviewImageControl;

	internal TextBlock FileNameText;

	private bool _contentLoaded;

	public string FilePath
	{
		get
		{
			return (string)GetValue(FilePathProperty);
		}
		set
		{
			SetValue(FilePathProperty, value);
		}
	}

	public string FileFilter
	{
		get
		{
			return (string)GetValue(FileFilterProperty);
		}
		set
		{
			SetValue(FileFilterProperty, value);
		}
	}

	public BitmapImage? PreviewImage
	{
		get
		{
			return _previewImage;
		}
		set
		{
			_previewImage = value;
			PreviewImageControl.Source = value;
			OnPropertyChanged("PreviewImage");
		}
	}

	public string FileName
	{
		get
		{
			return _fileName;
		}
		set
		{
			_fileName = value;
			FileNameText.Text = value;
			OnPropertyChanged("FileName");
		}
	}

	public bool HasImage
	{
		get
		{
			return _hasImage;
		}
		set
		{
			_hasImage = value;
			PreviewBorder.Visibility = ((!value) ? Visibility.Collapsed : Visibility.Visible);
			OnPropertyChanged("HasImage");
		}
	}

	public event PropertyChangedEventHandler? PropertyChanged;

	public FilePickerWithPreview()
	{
		InitializeComponent();
		base.DataContext = this;
	}

	private static void OnFilePathChanged(DependencyObject d, DependencyPropertyChangedEventArgs e)
	{
		if (d is FilePickerWithPreview filePickerWithPreview)
		{
			filePickerWithPreview.LoadPreview();
		}
	}

	private void Browse_Click(object sender, RoutedEventArgs e)
	{
		OpenFileDialog openFileDialog = new OpenFileDialog
		{
			Title = "Select Template Image",
			Filter = FileFilter,
			Multiselect = false,
			CheckFileExists = true
		};
		string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
		openFileDialog.InitialDirectory = Path.Combine(folderPath, "KidsData", "ImgsTemplate");
		if (!Directory.Exists(openFileDialog.InitialDirectory))
		{
			openFileDialog.InitialDirectory = folderPath;
		}
		if (openFileDialog.ShowDialog() == true)
		{
			FilePath = openFileDialog.FileName;
		}
	}

	private void LoadPreview()
	{
		string text = PathResolverKidsData.Resolve(FilePath);
		if (string.IsNullOrEmpty(text) || !File.Exists(text))
		{
			PreviewImage = null;
			FileName = string.Empty;
			HasImage = false;
			return;
		}
		try
		{
			BitmapImage bitmapImage = new BitmapImage();
			using (FileStream streamSource = File.OpenRead(text))
			{
				bitmapImage.BeginInit();
				bitmapImage.StreamSource = streamSource;
				bitmapImage.CacheOption = BitmapCacheOption.OnLoad;
				bitmapImage.DecodePixelWidth = 96;
				bitmapImage.DecodePixelHeight = 96;
				bitmapImage.EndInit();
				bitmapImage.Freeze();
			}
			PreviewImage = bitmapImage;
			FileName = Path.GetFileName(text);
			HasImage = true;
		}
		catch (Exception)
		{
			PreviewImage = null;
			FileName = string.Empty;
			HasImage = false;
		}
	}

	protected void OnPropertyChanged(string name)
	{
		this.PropertyChanged?.Invoke(this, new PropertyChangedEventArgs(name));
	}

	[DebuggerNonUserCode]
	[GeneratedCode("PresentationBuildTasks", "9.0.6.0")]
	public void InitializeComponent()
	{
		if (!_contentLoaded)
		{
			_contentLoaded = true;
			Uri resourceLocator = new Uri("/Kids_DeviceManager;V4.0.1;component/nodify_statemachine/controls/filepickerwithpreview.xaml", UriKind.Relative);
			Application.LoadComponent(this, resourceLocator);
		}
	}

	[DebuggerNonUserCode]
	[GeneratedCode("PresentationBuildTasks", "9.0.6.0")]
	[EditorBrowsable(EditorBrowsableState.Never)]
	void IComponentConnector.Connect(int connectionId, object target)
	{
		switch (connectionId)
		{
		case 1:
			FilePathTextBox = (TextBox)target;
			break;
		case 2:
			((Button)target).Click += Browse_Click;
			break;
		case 3:
			PreviewBorder = (Border)target;
			break;
		case 4:
			PreviewImageControl = (Image)target;
			break;
		case 5:
			FileNameText = (TextBlock)target;
			break;
		default:
			_contentLoaded = true;
			break;
		}
	}
}
