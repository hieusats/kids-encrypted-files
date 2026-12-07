using System;
using System.Collections.Generic;
using System.Drawing;
using System.IO;
using System.Linq;
using System.Threading;
using System.Windows;
using System.Windows.Forms;
using System.Windows.Input;
using Kids_DeviceManager.Nodify_StateMachine.Commands;
using Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;
using Kids_DeviceManager.Nodify_StateMachine.Commands.CmdEditor;
using Kids_DeviceManager.Nodify_StateMachine.DataHandler;
using Kids_DeviceManager.Nodify_StateMachine.Helpers;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Actions;
using Kids_DeviceManager.Nodify_StateMachine.Runner.Blackboards;
using Kids_DeviceManager.Nodify_StateMachine.ScreenMirror;
using Kids_DeviceManager.Nodify_StateMachine.ViewModels;
using Microsoft.Win32;
using Nodify;
using SkiaSharp;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine;

public class StateMachineViewModel : ObservableObject
{
	private bool _isRecordEnabled;

	private _00A0._202A? _cropForm;

	private bool _isCropping;

	private IScreenMirrorHost? _screenMirrorHost;

	private DeviceControlItem_v2? _deviceControl;

	private bool _isFullScreen;

	private readonly GraphSerializer _serializer = new GraphSerializer();

	private NodifyObservableCollection<StateNodeViewModel> _states = new NodifyObservableCollection<StateNodeViewModel>();

	private NodifyObservableCollection<StateNodeViewModel> _selectedStates = new NodifyObservableCollection<StateNodeViewModel>();

	private NodifyObservableCollection<TransitionViewModel> _connections = new NodifyObservableCollection<TransitionViewModel>();

	private StateNodeViewModel? _selectedState;

	private string? _name = "Automator Machine";

	private _2006._2048? _selectedDevice;

	private bool _hasLoopPanels;

	private IEnumerable<LoopPanelViewModel> _loopPanels = Enumerable.Empty<LoopPanelViewModel>();

	private LoopPanelViewModel? _editingInLoop;

	public ICommand ReloadDeviceCommand { get; }

	public ICommand WipeAppCommand { get; }

	public ICommand ChangeInfoCommand { get; }

	public ICommand CloseFrontAppCommand { get; }

	public INodifyCommand RunSelectedNodeCmd { get; }

	public INodifyCommand RunFromSelectedNodeCmd { get; }

	public bool IsRecordEnabled
	{
		get
		{
			return _isRecordEnabled;
		}
		set
		{
			SetProperty(ref _isRecordEnabled, value, "IsRecordEnabled");
		}
	}

	public ICommand CropFrameCommand { get; }

	public bool IsFullScreen
	{
		get
		{
			return _isFullScreen;
		}
		set
		{
			if (SetProperty(ref _isFullScreen, value, "IsFullScreen"))
			{
				OnPropertyChanged("FullScreenIcon");
				OnPropertyChanged("FullScreenTooltip");
			}
		}
	}

	public string FullScreenIcon
	{
		get
		{
			if (!_isFullScreen)
			{
				return "⛶";
			}
			return "⛶ Exit";
		}
	}

	public string FullScreenTooltip
	{
		get
		{
			if (!_isFullScreen)
			{
				return "Enter Full Screen";
			}
			return "Exit Full Screen";
		}
	}

	public ICommand CaptureScreenCommand { get; }

	public ICommand ToggleFullScreenCommand { get; }

	public ICommand SaveGraphCommand { get; }

	public ICommand LoadGraphCommand { get; }

	public CommandEditorViewModel CommandConfig { get; } = new CommandEditorViewModel();

	public ICommand AddCommandToGraphCommand { get; }

	public ICommand AddLoopPanelCommand { get; }

	public ICommand UpdateCommandInGraphCommand { get; }

	public ICommand RenameLoopNodeCommand { get; }

	public ICommand ClearAllGraphCommand { get; }

	public ICommand DuplicateNodeCommand { get; }

	public ICommand MoveSelectionCommand { get; }

	public ICommand AlignSelectionCommand { get; }

	public NodifyObservableCollection<StateNodeViewModel> States
	{
		get
		{
			return _states;
		}
		set
		{
			SetProperty(ref _states, value, "States");
		}
	}

	public NodifyObservableCollection<StateNodeViewModel> SelectedStates
	{
		get
		{
			return _selectedStates;
		}
		set
		{
			SetProperty(ref _selectedStates, value, "SelectedStates");
		}
	}

	public NodifyObservableCollection<TransitionViewModel> Transitions
	{
		get
		{
			return _connections;
		}
		set
		{
			SetProperty(ref _connections, value, "Transitions");
		}
	}

	public StateNodeViewModel? SelectedState
	{
		get
		{
			return _selectedState;
		}
		set
		{
			if (SetProperty(ref _selectedState, value, "SelectedState"))
			{
				if (_selectedState != null)
				{
					CommandConfig.UpdateFromState(_selectedState);
				}
				else
				{
					CommandConfig.CancelSystemFunction();
				}
				(DuplicateNodeCommand as DelegateCommand)?.RaiseCanExecuteChanged();
			}
		}
	}

	public string? Name
	{
		get
		{
			return _name;
		}
		set
		{
			SetProperty(ref _name, value, "Name");
		}
	}

	public bool IsRunning => Runner.State != MachineState.Stopped;

	public bool IsPaused => Runner.State == MachineState.Paused;

	public TransitionViewModel PendingTransition { get; }

	public StateMachineRunnerViewModel Runner { get; }

	public BlackboardViewModel Blackboard { get; }

	public INodifyCommand DeleteTransitionCommand { get; }

	public INodifyCommand DeleteSelectionCommand { get; }

	public INodifyCommand DisconnectStateCommand { get; }

	public INodifyCommand DisconnectSelectionCommand { get; }

	public INodifyCommand RenameStateCommand { get; }

	public INodifyCommand ImportGraphCommand { get; }

	public INodifyCommand CreateTransitionCommand { get; }

	public INodifyCommand RunCommand { get; }

	public INodifyCommand PauseCommand { get; }

	public _2006._2048? SelectedDevice
	{
		get
		{
			return _selectedDevice;
		}
		set
		{
			if (SetProperty(ref _selectedDevice, value, "SelectedDevice"))
			{
				OnDeviceChanged();
				(CropFrameCommand as DelegateCommand)?.RaiseCanExecuteChanged();
			}
		}
	}

	public ICommand MoveNodeToLoopCommand { get; }

	public ICommand RefreshContextMenuCommand { get; }

	public bool HasLoopPanels
	{
		get
		{
			return _hasLoopPanels;
		}
		set
		{
			SetProperty(ref _hasLoopPanels, value, "HasLoopPanels");
		}
	}

	public IEnumerable<LoopPanelViewModel> LoopPanels
	{
		get
		{
			return _loopPanels;
		}
		set
		{
			SetProperty(ref _loopPanels, value, "LoopPanels");
		}
	}

	public event Action<StateNodeViewModel>? RequestPanToNode;

	private void ReloadDevices()
	{
		try
		{
			DeviceControlItem_v2 deviceControlItem_v = _00A0._2051.Instance._00A0(_selectedDevice);
			if (deviceControlItem_v == null || !deviceControlItem_v.IsMirrored || System.Windows.Forms.MessageBox.Show("Still have screen mirror now\nAre you sure reload screen?", "WARNING !!!", MessageBoxButtons.YesNo, MessageBoxIcon.Exclamation) != DialogResult.No)
			{
				_selectedDevice = null;
				StatusService.Instance.Report("[Workflow] Reloading devices...");
				_screenMirrorHost?.ReloadDevices();
				OnDeviceChanged();
			}
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("[Workflow] Reload devices error: " + ex.Message);
		}
	}

	private async void WipeDeviceApp()
	{
		_2006._2048 currentDevice = _selectedDevice;
		if (currentDevice == null)
		{
			StatusService.Instance.Error("[Wipe] Error, no device selected.");
			return;
		}
		CancellationTokenSource cts = new CancellationTokenSource();
		cts.CancelAfter(TimeSpan.FromMinutes(2.0));
		_1680._202A _iosfunc = new _1680._202A();
		string text = await _iosfunc._1680(currentDevice, cts.Token);
		if (string.IsNullOrEmpty(text) || text.Equals("None"))
		{
			text = "com.apple.mobilesafari";
		}
		string[] array = text.Split(';');
		if (array.Length != 2)
		{
			StatusService.Instance.Error("[GetApp] Target app is invalid.");
			return;
		}
		StatusService.Instance.Report("[Wipe] '" + array[1] + "'...");
		Progress<string> progress = new Progress<string>(delegate(string msg)
		{
			StatusService.Instance.Report("[Wipe] " + msg);
		});
		bool value = await _iosfunc._00A0(currentDevice, array[0], array[1], false, false, false, cts.Token, progress);
		StatusService.Instance.Report($"[Wipe] Finish result: {value}");
	}

	private async void ChangeDeviceInfo()
	{
		_2006._2048 selectedDevice = _selectedDevice;
		if (selectedDevice == null)
		{
			StatusService.Instance.Error("[Fake] Error, no device selected.");
			return;
		}
		Progress<string> progress = new Progress<string>(delegate(string msg)
		{
			StatusService.Instance.Report("[Fake] " + msg);
		});
		CancellationTokenSource cancellationTokenSource = new CancellationTokenSource();
		cancellationTokenSource.CancelAfter(TimeSpan.FromSeconds(90.0));
		string text = await new _1680._202A()._00A0(selectedDevice, false, cancellationTokenSource.Token, progress);
		StatusService.Instance.Report("[Fake] Done: " + text);
	}

	private async void CloseFrontApp()
	{
		_2006._2048 currentDevice = _selectedDevice;
		if (currentDevice == null)
		{
			StatusService.Instance.Error("[CloseFront] Error, no device selected.");
			return;
		}
		CancellationTokenSource cts = new CancellationTokenSource();
		cts.CancelAfter(TimeSpan.FromMinutes(2.0));
		_1680._202A _iosfunc = new _1680._202A();
		string text = await _iosfunc._1680(currentDevice, cts.Token);
		if (string.IsNullOrEmpty(text) || text.Equals("None"))
		{
			StatusService.Instance.Error("[CloseFront] No any app opened.");
			return;
		}
		string[] array = text.Split(';');
		if (array.Length != 2)
		{
			StatusService.Instance.Error("[CloseFront] Target app is invalid.");
			return;
		}
		StatusService.Instance.Report("[CloseFront] '" + array[1] + "'");
		await _iosfunc._00A0(currentDevice, array[0], cts.Token);
	}

	private void RunSelectedNode()
	{
		try
		{
			if (_selectedState == null)
			{
				StatusService.Instance.Report("[Workflow] Error, no device selected.");
				return;
			}
			if (IsRunning)
			{
				StatusService.Instance.Report("[Workflow] still running...");
				return;
			}
			if (SelectedState == null)
			{
				_ = States[0].Id;
			}
			else
			{
				_ = SelectedState.Id;
			}
			StatusService.Instance.Report("[Workflow] run: " + _selectedState.Name);
			Runner.StartManually(_selectedState.Id);
		}
		catch (Exception ex)
		{
			StatusService.Instance.Report("[Workflow] Error: " + ex.Message);
		}
	}

	private void RunFromSelectedNode()
	{
		try
		{
			if (_selectedState == null)
			{
				StatusService.Instance.Report("[Workflow] Error, no device selected.");
				return;
			}
			if (IsRunning)
			{
				StatusService.Instance.Report("[Workflow] still running...");
				return;
			}
			if (SelectedState == null)
			{
				_ = States[0].Id;
			}
			else
			{
				_ = SelectedState.Id;
			}
			StatusService.Instance.Report($"[Workflow] run: {_selectedState.Id}");
			Runner.StartManually(_selectedState.Id, RunMode.FromSelected);
		}
		catch (Exception ex)
		{
			StatusService.Instance.Report("[Workflow] Error: " + ex.Message);
		}
	}

	private bool CanCropFrame()
	{
		if (_selectedDevice != null)
		{
			return !_isCropping;
		}
		return false;
	}

	private void ActionCropFrameCommand()
	{
		_2006._2048 selectedDevice = _selectedDevice;
		if (selectedDevice == null)
		{
			StatusService.Instance.Error("[CropFrame] No device selected.");
			return;
		}
		DeviceControlItem_v2 deviceControlItem_v = _00A0._2051.Instance._00A0(selectedDevice);
		if (deviceControlItem_v == null)
		{
			StatusService.Instance.Error("[CropFrame] No screen mirror shown.");
			return;
		}
		if (!deviceControlItem_v.AirPlayRunning())
		{
			StatusService.Instance.Error("[CropFrame] AirPlay not running, please start mirror first.");
			return;
		}
		try
		{
			deviceControlItem_v.OnCropCompleted += OnCropCompleted;
			deviceControlItem_v.OnCropCancelled += OnCropCancelled;
			deviceControlItem_v.ShowCropOverlay();
			StatusService.Instance.Report("[CropFrame] Crop mode activated - drag to select area");
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("[CropFrame] Cannot start crop mode: " + ex.Message);
		}
	}

	private void OnCropCompleted(Rectangle rect, SKBitmap cropped)
	{
		DeviceControlItem_v2 deviceControlItem_v = _00A0._2051.Instance._00A0(_selectedDevice);
		if (deviceControlItem_v != null)
		{
			deviceControlItem_v.OnCropCompleted -= OnCropCompleted;
			deviceControlItem_v.OnCropCancelled -= OnCropCancelled;
		}
		try
		{
			StatusService.Instance.Report("[CropFrame] Crop completed, saving...");
			string text = $"crop_{DateTime.Now:yyyyMMdd_HHmmss}.png";
			string text2 = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "ImgsTemplate");
			if (!Directory.Exists(text2))
			{
				Directory.CreateDirectory(text2);
			}
			string path = Path.Combine(text2, text);
			using (SKData sKData = cropped.Encode(SKEncodedImageFormat.Png, 100))
			{
				using FileStream target = File.OpenWrite(path);
				sKData.SaveTo(target);
			}
			StatusService.Instance.Report($"[CropFrame] Saved: {text} ({rect.Width}x{rect.Height})");
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("[CropFrame] Save crop error: " + ex.Message);
		}
		finally
		{
			if (_cropForm != null && !_cropForm.IsDisposed)
			{
				_cropForm.Close();
				_cropForm = null;
			}
			_isCropping = false;
			try
			{
				(CropFrameCommand as DelegateCommand)?.RaiseCanExecuteChanged();
			}
			catch (Exception)
			{
			}
		}
	}

	private void OnCropCancelled()
	{
		DeviceControlItem_v2 deviceControlItem_v = _00A0._2051.Instance._00A0(_selectedDevice);
		if (deviceControlItem_v != null)
		{
			deviceControlItem_v.OnCropCompleted -= OnCropCompleted;
			deviceControlItem_v.OnCropCancelled -= OnCropCancelled;
		}
		StatusService.Instance.Report("[CropFrame] Crop cancelled");
	}

	private async void TakeDeviceScreen()
	{
		_2006._2048 currentDevice = _selectedDevice;
		if (currentDevice == null)
		{
			StatusService.Instance.Error("[Capture] Error, no device selected.");
			return;
		}
		await new _1680._202A()._2005(currentDevice);
		string text = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "ScreenShots");
		string text2 = await _00A0._204E.Instance._00A0(currentDevice, text, $"screenshot_{currentDevice.Address.Replace(".", "_")}_{DateTime.UtcNow.Ticks}");
		if (!string.IsNullOrEmpty(text2))
		{
			StatusService.Instance.Report("Screenshot saved: " + text2);
		}
		else
		{
			StatusService.Instance.Error("Failed to capture screenshot.");
		}
	}

	private void ToggleFullScreen()
	{
		if (_screenMirrorHost != null)
		{
			IsFullScreen = !IsFullScreen;
			_screenMirrorHost.ToggleFullScreen();
		}
		_ = _deviceControl;
	}

	public void UpdateFullScreenState(bool isFullScreen)
	{
		_isFullScreen = isFullScreen;
		OnPropertyChanged("FullScreenIcon");
		OnPropertyChanged("FullScreenTooltip");
	}

	public void SetScreenMirrorHost(IScreenMirrorHost host)
	{
		_screenMirrorHost = host;
	}

	private void OnDeviceChanged()
	{
		if (_selectedDevice != null && _screenMirrorHost != null)
		{
			_screenMirrorHost.ShowScreenMirror(_selectedDevice);
			StatusService.Instance.Report("[Workflow] Current device: " + _selectedDevice.Address + ", " + _selectedDevice.Model);
			return;
		}
		if (_selectedDevice != null)
		{
			StatusService.Instance.Report("[Workflow] Hide device " + _selectedDevice.Address);
		}
		_screenMirrorHost?.HideScreenMirror();
	}

	public Rect CalculateGraphBounds()
	{
		if (States.Count == 0)
		{
			return new Rect(0.0, 0.0, 800.0, 600.0);
		}
		double num = double.MaxValue;
		double num2 = double.MaxValue;
		double num3 = double.MinValue;
		double num4 = double.MinValue;
		foreach (StateNodeViewModel state in States)
		{
			double num5 = state.Location.X + state.Size.Width;
			double num6 = state.Location.Y + state.Size.Height;
			if (state.Location.X < num)
			{
				num = state.Location.X;
			}
			if (state.Location.Y < num2)
			{
				num2 = state.Location.Y;
			}
			if (num5 > num3)
			{
				num3 = num5;
			}
			if (num6 > num4)
			{
				num4 = num6;
			}
		}
		double num7 = 100.0;
		num = Math.Max(0.0, num - num7);
		num2 = Math.Max(0.0, num2 - num7);
		num3 += num7;
		num4 += num7;
		return new Rect(num, num2, num3 - num, num4 - num2);
	}

	public StateNodeViewModel? GetEntryNode()
	{
		if (States.Count == 0)
		{
			return null;
		}
		HashSet<Guid> hasIncoming = new HashSet<Guid>();
		foreach (TransitionViewModel transition in Transitions)
		{
			if (transition.Target != null)
			{
				hasIncoming.Add(transition.Target.Id);
			}
		}
		return States.FirstOrDefault((StateNodeViewModel s) => !hasIncoming.Contains(s.Id));
	}

	public System.Drawing.Point GetEntryNodeCenter()
	{
		StateNodeViewModel entryNode = GetEntryNode();
		if (entryNode != null)
		{
			return new System.Drawing.Point((int)(entryNode.Location.X + entryNode.Size.Width / 2.0), (int)(entryNode.Location.Y + entryNode.Size.Height / 2.0));
		}
		Rect rect = CalculateGraphBounds();
		return new System.Drawing.Point((int)(rect.X + rect.Width / 2.0), (int)(rect.Y + rect.Height / 2.0));
	}

	public double CalculateFitZoom(double viewportWidth, double viewportHeight)
	{
		if (States.Count == 0)
		{
			return 1.0;
		}
		Rect rect = CalculateGraphBounds();
		if (rect.Width <= 0.0 || rect.Height <= 0.0)
		{
			return 1.0;
		}
		double num = 50.0;
		double num2 = viewportWidth - num * 2.0;
		double num3 = viewportHeight - num * 2.0;
		double val = num2 / rect.Width;
		double val2 = num3 / rect.Height;
		double val3 = Math.Min(val, val2);
		return Math.Max(0.1, Math.Min(2.0, val3));
	}

	private void MoveSelection(MoveDirection direction)
	{
		if (SelectedStates == null || SelectedStates.Count == 0)
		{
			if (SelectedState != null)
			{
				MoveNode(SelectedState, direction);
			}
			return;
		}
		foreach (StateNodeViewModel selectedState in SelectedStates)
		{
			MoveNode(selectedState, direction);
		}
	}

	private void MoveNode(StateNodeViewModel node, MoveDirection direction)
	{
		double num = (Keyboard.Modifiers.HasFlag(ModifierKeys.Shift) ? 50.0 : 10.0);
		System.Windows.Point location = node.Location;
		switch (direction)
		{
		case MoveDirection.Up:
			node.Location = new System.Windows.Point(location.X, location.Y - num);
			break;
		case MoveDirection.Down:
			node.Location = new System.Windows.Point(location.X, location.Y + num);
			break;
		case MoveDirection.Left:
			node.Location = new System.Windows.Point(location.X - num, location.Y);
			break;
		case MoveDirection.Right:
			node.Location = new System.Windows.Point(location.X + num, location.Y);
			break;
		}
	}

	private List<StateNodeViewModel> GetSelectedNodes()
	{
		List<StateNodeViewModel> list = new List<StateNodeViewModel>();
		if (SelectedStates != null && SelectedStates.Count > 0)
		{
			list.AddRange(SelectedStates);
		}
		else if (SelectedState != null)
		{
			list.Add(SelectedState);
		}
		return list;
	}

	private void AlignSelection(AlignMode mode)
	{
		List<StateNodeViewModel> selectedNodes = GetSelectedNodes();
		if (selectedNodes.Count >= 2)
		{
			switch (mode)
			{
			case AlignMode.Left:
				AlignLeft(selectedNodes);
				break;
			case AlignMode.Right:
				AlignRight(selectedNodes);
				break;
			case AlignMode.Top:
				AlignTop(selectedNodes);
				break;
			case AlignMode.Bottom:
				AlignBottom(selectedNodes);
				break;
			case AlignMode.HorizontalCenter:
				AlignHorizontalCenter(selectedNodes);
				break;
			case AlignMode.VerticalCenter:
				AlignVerticalCenter(selectedNodes);
				break;
			case AlignMode.DistributeHorizontally:
				DistributeHorizontally(selectedNodes);
				break;
			case AlignMode.DistributeVertically:
				DistributeVertically(selectedNodes);
				break;
			}
		}
	}

	private void AlignLeft(List<StateNodeViewModel> nodes)
	{
		double x = nodes.Min((StateNodeViewModel n) => n.Location.X);
		foreach (StateNodeViewModel node in nodes)
		{
			node.Location = new System.Windows.Point(x, node.Location.Y);
		}
	}

	private void AlignRight(List<StateNodeViewModel> nodes)
	{
		double num = nodes.Max((StateNodeViewModel n) => n.Location.X + n.Size.Width);
		foreach (StateNodeViewModel node in nodes)
		{
			node.Location = new System.Windows.Point(num - node.Size.Width, node.Location.Y);
		}
	}

	private void AlignTop(List<StateNodeViewModel> nodes)
	{
		double y = nodes.Min((StateNodeViewModel n) => n.Location.Y);
		foreach (StateNodeViewModel node in nodes)
		{
			node.Location = new System.Windows.Point(node.Location.X, y);
		}
	}

	private void AlignBottom(List<StateNodeViewModel> nodes)
	{
		double num = nodes.Max((StateNodeViewModel n) => n.Location.Y + n.Size.Height);
		foreach (StateNodeViewModel node in nodes)
		{
			node.Location = new System.Windows.Point(node.Location.X, num - node.Size.Height);
		}
	}

	private void AlignHorizontalCenter(List<StateNodeViewModel> nodes)
	{
		double num = nodes.Average((StateNodeViewModel n) => n.Location.Y + n.Size.Height / 2.0);
		foreach (StateNodeViewModel node in nodes)
		{
			double y = num - node.Size.Height / 2.0;
			node.Location = new System.Windows.Point(node.Location.X, y);
		}
	}

	private void AlignVerticalCenter(List<StateNodeViewModel> nodes)
	{
		double num = nodes.Average((StateNodeViewModel n) => n.Location.X + n.Size.Width / 2.0);
		foreach (StateNodeViewModel node in nodes)
		{
			double x = num - node.Size.Width / 2.0;
			node.Location = new System.Windows.Point(x, node.Location.Y);
		}
	}

	private void DistributeHorizontally(List<StateNodeViewModel> nodes)
	{
		if (nodes.Count < 3)
		{
			return;
		}
		List<StateNodeViewModel> list = nodes.OrderBy((StateNodeViewModel n) => n.Location.X).ToList();
		double x = list.First().Location.X;
		double x2 = list.Last().Location.X;
		double num = list.Sum((StateNodeViewModel n) => n.Size.Width);
		double num2 = (x2 + list.Last().Size.Width - x - num) / (double)(list.Count - 1);
		double num3 = x;
		foreach (StateNodeViewModel item in list)
		{
			item.Location = new System.Windows.Point(num3, item.Location.Y);
			num3 += item.Size.Width + num2;
		}
	}

	private void DistributeVertically(List<StateNodeViewModel> nodes)
	{
		if (nodes.Count < 3)
		{
			return;
		}
		List<StateNodeViewModel> list = nodes.OrderBy((StateNodeViewModel n) => n.Location.Y).ToList();
		double y = list.First().Location.Y;
		double y2 = list.Last().Location.Y;
		double num = list.Sum((StateNodeViewModel n) => n.Size.Height);
		double num2 = (y2 + list.Last().Size.Height - y - num) / (double)(list.Count - 1);
		double num3 = y;
		foreach (StateNodeViewModel item in list)
		{
			item.Location = new System.Windows.Point(item.Location.X, num3);
			num3 += item.Size.Height + num2;
		}
	}

	private void RefreshCommands()
	{
		(SaveGraphCommand as DelegateCommand)?.RaiseCanExecuteChanged();
		(LoadGraphCommand as DelegateCommand)?.RaiseCanExecuteChanged();
	}

	private void SaveGraph()
	{
		try
		{
			string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
			Microsoft.Win32.SaveFileDialog saveFileDialog = new Microsoft.Win32.SaveFileDialog
			{
				InitialDirectory = Path.Combine(folderPath, "KidsData", "ScriptTemp"),
				Filter = "KidsAuto Scripts (*.json)|*.json|All Files (*.*)|*.*",
				DefaultExt = ".json",
				FileName = (Name ?? "KidsMachine") + ".json"
			};
			if (saveFileDialog.ShowDialog() == true)
			{
				_serializer.SaveToFile(this, saveFileDialog.FileName);
				StatusService.Instance.Report("[SaveGraph] Saved to: " + saveFileDialog.FileName);
			}
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("[SaveGraph] Error: " + ex.Message);
		}
	}

	public bool LoadGraph(string fullPath = "")
	{
		try
		{
			GraphData graphData = null;
			if (!string.IsNullOrEmpty(fullPath) && File.Exists(fullPath))
			{
				graphData = _serializer.LoadFromFile(fullPath);
				StatusService.Instance.Report("[LoadGraph] Loaded from: " + fullPath);
			}
			else
			{
				string folderPath = Environment.GetFolderPath(Environment.SpecialFolder.Personal);
				Microsoft.Win32.OpenFileDialog openFileDialog = new Microsoft.Win32.OpenFileDialog
				{
					InitialDirectory = Path.Combine(folderPath, "KidsData", "ScriptTemp"),
					Filter = "KidsAuto Scripts (*.json)|*.json|All Files (*.*)|*.*",
					DefaultExt = ".json"
				};
				if (openFileDialog.ShowDialog() == true)
				{
					graphData = _serializer.LoadFromFile(openFileDialog.FileName);
					StatusService.Instance.Report("[LoadGraph] Loaded from: " + openFileDialog.FileName);
				}
			}
			if (graphData != null && !string.IsNullOrEmpty(graphData.Name))
			{
				LoadFromData(graphData);
				return true;
			}
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("[LoadGraph] Ex: " + ex.Message);
		}
		return false;
	}

	private void LoadGraph()
	{
		LoadGraph(string.Empty);
	}

	private void LoadLoops(List<LoopData> loopDataList)
	{
		Dictionary<string, LoopPanelViewModel> dictionary = new Dictionary<string, LoopPanelViewModel>();
		foreach (LoopData loopData in loopDataList)
		{
			if (!States.Any((StateNodeViewModel s) => s.Id.ToString() == loopData.Id))
			{
				LoopPanelViewModel loopPanelViewModel = new LoopPanelViewModel(Guid.Parse(loopData.Id))
				{
					CustomWidth = loopData.Width,
					CustomHeight = loopData.Height,
					Name = loopData.Name,
					Location = new System.Windows.Point(loopData.X, loopData.Y),
					Type = ((loopData.LoopType == "While") ? LoopType.While : LoopType.For),
					MinIterations = loopData.MinIterations,
					MaxIterations = loopData.MaxIterations,
					TimeoutSeconds = loopData.TimeoutSeconds,
					MaxTimeoutSeconds = loopData.MaxTimeoutSeconds
				};
				loopPanelViewModel.BeginLoad();
				States.Add(loopPanelViewModel);
				dictionary[loopData.Id] = loopPanelViewModel;
			}
		}
		foreach (LoopData loopData2 in loopDataList)
		{
			LoopPanelViewModel loopPanelViewModel2 = dictionary[loopData2.Id];
			if (loopPanelViewModel2 == null)
			{
				continue;
			}
			Dictionary<string, StateNodeViewModel> dictionary2 = new Dictionary<string, StateNodeViewModel>();
			foreach (NodeData subNode in loopData2.SubNodes)
			{
				StateNodeViewModel stateNodeViewModel = CreateNodeFromData(subNode);
				if (stateNodeViewModel != null)
				{
					loopPanelViewModel2.SubStates.Add(stateNodeViewModel);
					dictionary2[subNode.Id] = stateNodeViewModel;
				}
			}
			foreach (TransitionData transitionData in loopData2.SubTransitions)
			{
				if (!dictionary2.TryGetValue(transitionData.SourceId, out var value) || !dictionary2.TryGetValue(transitionData.TargetId, out var value2))
				{
					continue;
				}
				TransitionSourcePort sourcePort = TransitionPortHelper.Parse(transitionData.SourcePort);
				TransitionViewModel transitionViewModel = new TransitionViewModel
				{
					Source = value,
					Target = value2,
					SourcePort = sourcePort
				};
				if (transitionData.ConditionReference != null)
				{
					BlackboardItemReferenceViewModel conditionReference = Blackboard.Conditions.FirstOrDefault((BlackboardItemReferenceViewModel c) => c.Name == transitionData.ConditionReference);
					transitionViewModel.ConditionReference = conditionReference;
				}
				loopPanelViewModel2.SubTransitions.Add(transitionViewModel);
			}
			if (loopData2.EntryNodeId != null && dictionary2.TryGetValue(loopData2.EntryNodeId, out var value3))
			{
				loopPanelViewModel2.EntryNode = value3;
			}
			if (loopData2.ExitNodeId != null && dictionary2.TryGetValue(loopData2.ExitNodeId, out var value4))
			{
				loopPanelViewModel2.ExitNode = value4;
			}
			if (loopPanelViewModel2.EntryNode == null || loopPanelViewModel2.ExitNode == null)
			{
				loopPanelViewModel2.AutoDetectEntryExit();
			}
			loopPanelViewModel2.RefreshSubGraphMenu();
		}
		foreach (LoopPanelViewModel value5 in dictionary.Values)
		{
			value5.EndLoad();
		}
	}

	private StateNodeViewModel? CreateNodeFromData(NodeData nodeData)
	{
		Guid id = Guid.Parse(nodeData.Id);
		System.Windows.Point location = new System.Windows.Point(nodeData.X, nodeData.Y);
		System.Windows.Size size = new System.Windows.Size(nodeData.Width, nodeData.Height);
		if (nodeData.Type == "State")
		{
			StateViewModel stateViewModel = new StateViewModel(id)
			{
				Name = nodeData.Name,
				Location = location,
				Size = size
			};
			if (nodeData.ScriptCommand != null)
			{
				stateViewModel.ScriptCommand = GraphSerializer.DeserializeCommand(nodeData.ScriptCommand);
			}
			return stateViewModel;
		}
		if (nodeData.Type == "Condition")
		{
			ConditionStateViewModel conditionStateViewModel = new ConditionStateViewModel(id)
			{
				Name = nodeData.Name,
				Location = location,
				Size = size,
				CustomWidth = size.Width,
				CustomHeight = size.Height
			};
			if (nodeData.SystemCommand != null)
			{
				conditionStateViewModel.SystemCommand = GraphSerializer.DeserializeSystemFunction(nodeData.SystemCommand);
			}
			if (nodeData.ActionReference != null)
			{
				BlackboardItemReferenceViewModel blackboardItemReferenceViewModel = Blackboard.Actions.FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Name == nodeData.ActionReference);
				if (blackboardItemReferenceViewModel != null)
				{
					conditionStateViewModel.ActionReference = blackboardItemReferenceViewModel;
				}
			}
			return conditionStateViewModel;
		}
		return null;
	}

	private void LoadFromData(GraphData data)
	{
		States.Clear();
		Transitions.Clear();
		Blackboard.Keys.Clear();
		Name = data.Name ?? "State Machine";
		foreach (BlackboardKeyData blackboardKey in data.BlackboardKeys)
		{
			if (Enum.TryParse<BlackboardKeyType>(blackboardKey.Type, out var result))
			{
				Blackboard.Keys.Add(new BlackboardKeyViewModel
				{
					Name = blackboardKey.Name,
					Type = result,
					Value = blackboardKey.Value
				});
			}
		}
		Dictionary<string, StateNodeViewModel> dictionary = new Dictionary<string, StateNodeViewModel>();
		foreach (NodeData node in data.Nodes)
		{
			StateNodeViewModel stateNodeViewModel = CreateNodeFromData(node);
			if (stateNodeViewModel != null)
			{
				States.Add(stateNodeViewModel);
				dictionary[node.Id] = stateNodeViewModel;
			}
		}
		if (data.Loops != null && data.Loops.Count != 0)
		{
			LoadLoops(data.Loops);
			foreach (LoopData loopData in data.Loops)
			{
				if (States.FirstOrDefault((StateNodeViewModel s) => s.Id.ToString() == loopData.Id) is LoopPanelViewModel value)
				{
					dictionary[loopData.Id] = value;
				}
			}
		}
		foreach (TransitionData transitionData in data.Transitions)
		{
			if (!dictionary.TryGetValue(transitionData.SourceId, out var value2) || !dictionary.TryGetValue(transitionData.TargetId, out var value3))
			{
				continue;
			}
			TransitionSourcePort sourcePort = TransitionPortHelper.Parse(transitionData.SourcePort);
			TransitionViewModel transitionViewModel = new TransitionViewModel
			{
				Source = value2,
				Target = value3,
				SourcePort = sourcePort
			};
			if (transitionData.ConditionReference != null)
			{
				BlackboardItemReferenceViewModel conditionReference = Blackboard.Conditions.FirstOrDefault((BlackboardItemReferenceViewModel c) => c.Name == transitionData.ConditionReference);
				transitionViewModel.ConditionReference = conditionReference;
			}
			Transitions.Add(transitionViewModel);
		}
		if (data.Loops != null && data.Loops.Count != 0)
		{
			RefreshLoopPanels();
			RefreshContextMenu();
		}
		NodeHelpers.FitGraphToView();
	}

	private (double MaxX, double MinY) GetGraphBounds()
	{
		if (States == null || States.Count == 0)
		{
			return (MaxX: 0.0, MinY: 0.0);
		}
		double item = States.Max((StateNodeViewModel n) => n.Location.X + ((n.Size.Width > 0.0) ? n.Size.Width : 200.0));
		double item2 = States.Min((StateNodeViewModel n) => n.Location.Y);
		return (MaxX: item, MinY: item2);
	}

	private void ImportGraphFromJson_Merge()
	{
		Microsoft.Win32.OpenFileDialog openFileDialog = new Microsoft.Win32.OpenFileDialog
		{
			InitialDirectory = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "ScriptTemp"),
			Filter = "KidsAuto Scripts (*.json)|*.json|All Files (*.*)|*.*",
			DefaultExt = ".json"
		};
		if (openFileDialog.ShowDialog() != true)
		{
			return;
		}
		try
		{
			GraphData graphData = _serializer.LoadFromFile(openFileDialog.FileName);
			if (graphData == null || (graphData.Nodes.Count == 0 && (graphData.Loops == null || graphData.Loops.Count == 0)))
			{
				System.Windows.MessageBox.Show("Graph is empty or invalid!", "Warning");
				return;
			}
			(double MaxX, double MinY) graphBounds = GetGraphBounds();
			double item = graphBounds.MaxX;
			double item2 = graphBounds.MinY;
			double num = item + 100.0;
			double num2 = item2;
			Dictionary<string, string> idMap = new Dictionary<string, string>();
			List<StateNodeViewModel> list = new List<StateNodeViewModel>();
			Dictionary<string, StateNodeViewModel> dictionary = new Dictionary<string, StateNodeViewModel>();
			foreach (NodeData node in graphData.Nodes)
			{
				node.X += num;
				node.Y += num2;
				node.Id = GetSafeId(node.Id);
				StateNodeViewModel stateNodeViewModel = CreateNodeFromData(node);
				if (stateNodeViewModel != null)
				{
					States.Add(stateNodeViewModel);
					dictionary[node.Id] = stateNodeViewModel;
					list.Add(stateNodeViewModel);
				}
			}
			if (graphData.Loops != null && graphData.Loops.Count > 0)
			{
				foreach (LoopData loop in graphData.Loops)
				{
					loop.X += num;
					loop.Y += num2;
					loop.Id = GetSafeId(loop.Id);
					if (loop.SubNodes == null)
					{
						continue;
					}
					foreach (NodeData subNode in loop.SubNodes)
					{
						subNode.X += num;
						subNode.Y += num2;
						subNode.Id = GetSafeId(subNode.Id);
					}
				}
				LoadLoops(graphData.Loops);
				foreach (LoopData loopData in graphData.Loops)
				{
					if (States.FirstOrDefault((StateNodeViewModel s) => s.Id.ToString() == loopData.Id) is LoopPanelViewModel loopPanelViewModel)
					{
						dictionary[loopData.Id] = loopPanelViewModel;
						list.Add(loopPanelViewModel);
					}
				}
			}
			foreach (TransitionData transitionData in graphData.Transitions)
			{
				string key = (idMap.ContainsKey(transitionData.SourceId) ? idMap[transitionData.SourceId] : transitionData.SourceId);
				string key2 = (idMap.ContainsKey(transitionData.TargetId) ? idMap[transitionData.TargetId] : transitionData.TargetId);
				if (!dictionary.TryGetValue(key, out var value) || !dictionary.TryGetValue(key2, out var value2))
				{
					continue;
				}
				TransitionSourcePort sourcePort = TransitionPortHelper.Parse(transitionData.SourcePort);
				TransitionViewModel transitionViewModel = new TransitionViewModel
				{
					Source = value,
					Target = value2,
					SourcePort = sourcePort
				};
				if (transitionData.ConditionReference != null)
				{
					BlackboardItemReferenceViewModel conditionReference = Blackboard.Conditions.FirstOrDefault((BlackboardItemReferenceViewModel c) => c.Name == transitionData.ConditionReference);
					transitionViewModel.ConditionReference = conditionReference;
				}
				Transitions.Add(transitionViewModel);
			}
			if (graphData.Loops != null && graphData.Loops.Count > 0)
			{
				RefreshLoopPanels();
				RefreshContextMenu();
			}
			SelectedStates.Clear();
			foreach (StateNodeViewModel item3 in list)
			{
				SelectedStates.Add(item3);
			}
			if (list.Count > 0)
			{
				SelectedState = list[0];
			}
			StatusService.Instance.Report($"Import & Merge successful! Selected {list.Count} nodes.");
			string GetSafeId(string oldId)
			{
				if (string.IsNullOrEmpty(oldId))
				{
					return Guid.NewGuid().ToString();
				}
				if (States.Any((StateNodeViewModel s) => s.Id.ToString() == oldId))
				{
					string text = Guid.NewGuid().ToString();
					idMap[oldId] = text;
					return text;
				}
				idMap[oldId] = oldId;
				return oldId;
			}
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("Error merging graph: " + ex.Message);
		}
	}

	public StateMachineViewModel()
	{
		PendingTransition = new TransitionViewModel();
		Runner = new StateMachineRunnerViewModel(this);
		Blackboard = new BlackboardViewModel
		{
			Actions = new NodifyObservableCollection<BlackboardItemReferenceViewModel>(BlackboardDescriptor.GetAvailableItems<IBlackboardAction>()),
			Conditions = new NodifyObservableCollection<BlackboardItemReferenceViewModel>(BlackboardDescriptor.GetAvailableItems<IBlackboardCondition>())
		};
		Transitions.WhenAdded(delegate(TransitionViewModel c)
		{
			c.Source.Transitions.Add(c.Target);
			c.Target.Transitions.Add(c.Source);
		}).WhenRemoved(delegate(TransitionViewModel c)
		{
			c.Source.Transitions.Remove(c.Target);
			c.Target.Transitions.Remove(c.Source);
		}).WhenCleared(delegate(IList<TransitionViewModel> c)
		{
			c.ForEach(delegate(TransitionViewModel i)
			{
				i.Source.Transitions.Clear();
				i.Target.Transitions.Clear();
			});
		});
		States.WhenAdded(delegate(StateNodeViewModel x)
		{
			x.Graph = this;
			RefreshCommands();
			RefreshLoopPanels();
		}).WhenRemoved(delegate(StateNodeViewModel x)
		{
			DisconnectState(x);
			RefreshCommands();
			RefreshLoopPanels();
		}).WhenCleared(delegate
		{
			Transitions.Clear();
			RefreshCommands();
			RefreshLoopPanels();
		});
		AddCommandToGraphCommand = new DelegateCommand(AddCommandToGraph, () => !IsRunning);
		AddLoopPanelCommand = new DelegateCommand(AddLoopPanel, () => !IsRunning);
		UpdateCommandInGraphCommand = new DelegateCommand(UpdateCommandInGraph, () => !IsRunning);
		DuplicateNodeCommand = new DelegateCommand(DuplicateSelectedNode, () => SelectedState != null && !IsRunning);
		RenameStateCommand = new RequeryCommand(delegate
		{
			SelectedStates[0].IsRenaming = true;
		}, () => SelectedStates.Count == 1 && SelectedStates[0].IsEditable);
		DisconnectStateCommand = new RequeryCommand<StateNodeViewModel>(delegate(StateNodeViewModel x)
		{
			DisconnectState(x);
		}, (StateNodeViewModel x) => !IsRunning && x.Transitions.Count > 0);
		DisconnectSelectionCommand = new RequeryCommand(delegate
		{
			SelectedStates.ForEach(delegate(StateNodeViewModel x)
			{
				DisconnectState(x);
			});
		}, () => !IsRunning && SelectedStates.Count > 0 && Transitions.Count > 0);
		DeleteSelectionCommand = new RequeryCommand(delegate
		{
			SelectedStates.ToList().ForEach(delegate(StateNodeViewModel x)
			{
				x.IsEditable.Then((Action)delegate
				{
					States.Remove(x);
				});
			});
		}, () => !IsRunning && (SelectedStates.Count > 1 || (SelectedStates.Count == 1 && SelectedStates[0].IsEditable)));
		CreateTransitionCommand = new DelegateCommand<object>(delegate(object s)
		{
			StateNodeViewModel sourceNode = null;
			TransitionSourcePort sourcePort = TransitionSourcePort.Default;
			StateNodeViewModel targetNode = null;
			try
			{
				if (s != null && s.GetType().IsGenericType && s.GetType().GetGenericTypeDefinition() == typeof(ValueTuple<, >))
				{
					object obj = ((dynamic)s).Item1;
					object obj2 = ((dynamic)s).Item2;
					if (obj is Connector connector)
					{
						if (connector.Tag is ConnectorInfo connectorInfo)
						{
							sourceNode = connectorInfo.Node;
							sourcePort = connectorInfo.Port;
						}
						else if (connector.Tag is ConnectorViewModel connectorViewModel)
						{
							sourceNode = connectorViewModel.OwnerNode;
							sourcePort = connectorViewModel.Port;
						}
						else if (connector.DataContext is ConnectorViewModel connectorViewModel2)
						{
							sourceNode = connectorViewModel2.OwnerNode;
							sourcePort = connectorViewModel2.Port;
						}
					}
					else if (obj is ConnectorViewModel connectorViewModel3)
					{
						sourceNode = connectorViewModel3.OwnerNode;
						sourcePort = connectorViewModel3.Port;
					}
					else if (obj is ConnectorInfo connectorInfo2)
					{
						sourceNode = connectorInfo2.Node;
						sourcePort = connectorInfo2.Port;
					}
					else if (obj is StateNodeViewModel stateNodeViewModel)
					{
						sourceNode = stateNodeViewModel;
						sourcePort = TransitionSourcePort.Default;
					}
					if (obj2 is StateNodeViewModel stateNodeViewModel2)
					{
						targetNode = stateNodeViewModel2;
					}
					else if (obj2 is Connector connector2)
					{
						if (connector2.Tag is ConnectorInfo connectorInfo3)
						{
							targetNode = connectorInfo3.Node;
						}
						else if (connector2.DataContext is ConnectorViewModel connectorViewModel4)
						{
							targetNode = connectorViewModel4.OwnerNode;
						}
					}
				}
				else if (s is Connector connector3)
				{
					if (connector3.Tag is ConnectorInfo connectorInfo4)
					{
						sourceNode = connectorInfo4.Node;
						sourcePort = connectorInfo4.Port;
					}
					else if (connector3.Tag is ConnectorViewModel connectorViewModel5)
					{
						sourceNode = connectorViewModel5.OwnerNode;
						sourcePort = connectorViewModel5.Port;
					}
					targetNode = PendingTransition.Target;
				}
				else if (s is StateNodeViewModel stateNodeViewModel3)
				{
					sourceNode = stateNodeViewModel3;
					sourcePort = TransitionSourcePort.Default;
					targetNode = PendingTransition.Target;
				}
				else if (s is ConnectorInfo connectorInfo5)
				{
					sourceNode = connectorInfo5.Node;
					sourcePort = connectorInfo5.Port;
					targetNode = PendingTransition.Target;
				}
				else if (s is ConnectorViewModel connectorViewModel6)
				{
					sourceNode = connectorViewModel6.OwnerNode;
					sourcePort = connectorViewModel6.Port;
					targetNode = PendingTransition.Target;
				}
			}
			catch (Exception)
			{
				return;
			}
			if (sourceNode != null && targetNode != null && targetNode != sourceNode && !Transitions.Any((TransitionViewModel t) => t.Source == sourceNode && t.Target == targetNode && t.SourcePort == sourcePort))
			{
				Transitions.Add(new TransitionViewModel
				{
					Source = sourceNode,
					Target = targetNode,
					SourcePort = sourcePort
				});
			}
		}, (object s) => !IsRunning && s != null);
		DeleteTransitionCommand = new RequeryCommand<TransitionViewModel>(delegate(TransitionViewModel t)
		{
			Transitions.Remove(t);
		}, (TransitionViewModel t) => !IsRunning);
		RunCommand = new RequeryCommand(delegate
		{
			StartWorkflow();
		}, () => Transitions.Count > 0);
		PauseCommand = new RequeryCommand(Runner.TogglePause, () => IsRunning);
		CommandConfig.OnCommandAdded += OnCommandAdded;
		CommandConfig.OnSystemFunctionCreated += OnSystemFunctionCreated;
		CommandConfig.OnLoopNodeCreated += OnLoopNodeCreated;
		CommandConfig.OnSystemFunctionCancelled += ResetEditingLoop;
		SaveGraphCommand = new DelegateCommand(SaveGraph, () => States.Count > 0);
		LoadGraphCommand = new DelegateCommand(LoadGraph, () => true);
		ImportGraphCommand = new DelegateCommand(ImportGraphFromJson_Merge, () => true);
		ReloadDeviceCommand = new DelegateCommand(ReloadDevices, () => true);
		ToggleFullScreenCommand = new DelegateCommand(ToggleFullScreen, () => true);
		RunSelectedNodeCmd = new DelegateCommand(RunSelectedNode);
		RunFromSelectedNodeCmd = new DelegateCommand(RunFromSelectedNode);
		CaptureScreenCommand = new DelegateCommand(TakeDeviceScreen);
		WipeAppCommand = new DelegateCommand(WipeDeviceApp);
		ChangeInfoCommand = new DelegateCommand(ChangeDeviceInfo);
		CloseFrontAppCommand = new DelegateCommand(CloseFrontApp);
		CropFrameCommand = new DelegateCommand(ActionCropFrameCommand, CanCropFrame);
		ClearAllGraphCommand = new DelegateCommand(ClearGraph, () => !IsRunning);
		RenameLoopNodeCommand = new DelegateCommand(delegate
		{
			if (SelectedState is LoopPanelViewModel loopPanelViewModel)
			{
				loopPanelViewModel.IsRenaming = true;
			}
		}, () => SelectedState is LoopPanelViewModel);
		MoveNodeToLoopCommand = new DelegateCommand<LoopPanelViewModel>(MoveNodeToLoop);
		RefreshContextMenuCommand = new DelegateCommand(RefreshContextMenu);
		MoveSelectionCommand = new DelegateCommand<MoveDirection>(MoveSelection);
		AlignSelectionCommand = new DelegateCommand<AlignMode>(AlignSelection);
	}

	public void SelectNode(StateNodeViewModel node)
	{
		SelectedState = node;
	}

	public void DisconnectState(StateNodeViewModel state)
	{
		Transitions.Where((TransitionViewModel t) => t.Source == state || t.Target == state).ToList().ForEach(delegate(TransitionViewModel t)
		{
			Transitions.Remove(t);
		});
	}

	private StateNodeViewModel CreateNode()
	{
		System.Windows.Point location = NodeHelpers.CalculateNodePositionS();
		if (CommandConfig.SelectedSystemFunctionType != null)
		{
			string name = CommandConfig.SelectedSystemFunctionType.DisplayName ?? "Condition";
			ConditionStateViewModel conditionStateViewModel = new ConditionStateViewModel
			{
				Name = name,
				Location = location
			};
			BlackboardItemReferenceViewModel blackboardItemReferenceViewModel = Blackboard.Actions.FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Name == CommandConfig.SelectedSystemFunctionType.FunctionType?.Name);
			if (blackboardItemReferenceViewModel != null)
			{
				conditionStateViewModel.ActionReference = blackboardItemReferenceViewModel;
			}
			if (CommandConfig.CurrentSystemFunction != null && !string.IsNullOrEmpty(CommandConfig.CurrentSystemFunction.FuncDescribe))
			{
				conditionStateViewModel.Name = CommandConfig.CurrentSystemFunction.FuncDescribe;
			}
			return conditionStateViewModel;
		}
		string name2 = CommandConfig.SelectedCommandOrInnerType?.DisplayName ?? "Action";
		if (CommandConfig.CurrentCommand != null && !string.IsNullOrEmpty(CommandConfig.CurrentCommand.CmdDescribe))
		{
			name2 = CommandConfig.CurrentCommand.CmdDescribe;
		}
		return new StateViewModel
		{
			Name = name2,
			Location = location,
			ScriptCommand = CommandConfig.CurrentCommand
		};
	}

	private void AddCommandToGraph()
	{
		if (CommandConfig.SelectedCommandOrInnerType != null)
		{
			StateNodeViewModel item = CreateNode();
			States.Add(item);
		}
	}

	private void AddLoopPanel()
	{
		LoopPanelViewModel item = new LoopPanelViewModel
		{
			Location = new System.Windows.Point(300.0, 300.0),
			Size = new System.Windows.Size(400.0, 250.0)
		};
		States.Add(item);
	}

	private void UpdateCommandInGraph()
	{
		if (_editingInLoop != null && SelectedState != null)
		{
			CommandConfig.SaveChangesToNode();
			_editingInLoop.RefreshSubGraphMenu();
		}
		else
		{
			CommandConfig.SaveChangesToNode();
		}
	}

	private static IBlackboardAction? CreateConditionAction(SystemFunctionCmd? systemFunction)
	{
		if (systemFunction == null)
		{
			return null;
		}
		return new SystemFunctionAction(systemFunction);
	}

	protected virtual void OnCreateDefaultNodes()
	{
		StateViewModel stateViewModel = new StateViewModel
		{
			Name = "Enter",
			Location = new System.Windows.Point(100.0, 100.0),
			IsEditable = false
		};
		BlackboardKeyViewModel blackboardKeyViewModel = Blackboard.Keys.First((BlackboardKeyViewModel k) => k.Name == "Current Delay");
		BlackboardKeyViewModel value = Blackboard.Keys.First((BlackboardKeyViewModel k) => k.Name == "Original Delay");
		BlackboardKeyViewModel value2 = Blackboard.Keys.First((BlackboardKeyViewModel k) => k.Name == "Welcome");
		StateViewModel stateViewModel2 = new StateViewModel
		{
			Name = "Set delay value",
			Location = new System.Windows.Point(300.0, 100.0),
			ActionReference = Blackboard.Actions.FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Type == typeof(SetKeyValueAction))
		};
		stateViewModel2.Action.Input[0].Value = blackboardKeyViewModel;
		stateViewModel2.Action.Input[1].ValueIsKey = false;
		stateViewModel2.Action.Input[1].Type = BlackboardKeyType.Integer;
		stateViewModel2.Action.Input[1].Value = 100;
		StateViewModel stateViewModel3 = new StateViewModel
		{
			Name = "Set new delay",
			Location = new System.Windows.Point(380.0, 250.0),
			ActionReference = Blackboard.Actions.FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Type == typeof(SetStateDelayAction))
		};
		stateViewModel3.Action.Input[0].Value = blackboardKeyViewModel;
		StateViewModel stateViewModel4 = new StateViewModel
		{
			Name = "Reset delay",
			Location = new System.Windows.Point(300.0, 350.0),
			ActionReference = Blackboard.Actions.FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Type == typeof(CopyKeyAction))
		};
		stateViewModel4.Action.Input[0].Value = value;
		stateViewModel4.Action.Input[1].Value = blackboardKeyViewModel;
		StateViewModel stateViewModel5 = new StateViewModel
		{
			Name = "Set original delay",
			Location = new System.Windows.Point(200.0, 250.0),
			ActionReference = Blackboard.Actions.FirstOrDefault((BlackboardItemReferenceViewModel a) => a.Type == typeof(SetStateDelayAction))
		};
		stateViewModel5.Action.Input[0].Value = value;
		States.Add(stateViewModel);
		States.Add(stateViewModel2);
		States.Add(stateViewModel3);
		States.Add(stateViewModel4);
		States.Add(stateViewModel5);
		Transitions.Add(new TransitionViewModel
		{
			Source = stateViewModel,
			Target = stateViewModel2,
			ConditionReference = Blackboard.Conditions.FirstOrDefault((BlackboardItemReferenceViewModel c) => c.Type == typeof(HasKeyCondition))
		});
		Transitions[0].Condition.Input[0].Value = value2;
		Transitions.Add(new TransitionViewModel
		{
			Source = stateViewModel2,
			Target = stateViewModel3,
			ConditionReference = Blackboard.Conditions.FirstOrDefault((BlackboardItemReferenceViewModel c) => c.Type == typeof(AreEqualCondition))
		});
		Transitions[1].Condition.Input[0].Value = value2;
		Transitions[1].Condition.Input[1].ValueIsKey = false;
		Transitions[1].Condition.Input[1].Type = BlackboardKeyType.String;
		Transitions[1].Condition.Input[1].Value = blackboardKeyViewModel.Name;
		Transitions.Add(new TransitionViewModel
		{
			Source = stateViewModel3,
			Target = stateViewModel4
		});
		Transitions.Add(new TransitionViewModel
		{
			Source = stateViewModel4,
			Target = stateViewModel5
		});
		Transitions.Add(new TransitionViewModel
		{
			Source = stateViewModel5,
			Target = stateViewModel2
		});
	}

	protected virtual void OnCreateDefaultKeys()
	{
		Blackboard.Keys.Add(new BlackboardKeyViewModel
		{
			Name = "Current Delay",
			Type = BlackboardKeyType.Integer,
			Value = 1000
		});
		Blackboard.Keys.Add(new BlackboardKeyViewModel
		{
			Name = "Original Delay",
			Type = BlackboardKeyType.Integer,
			Value = 1000
		});
		Blackboard.Keys.Add(new BlackboardKeyViewModel
		{
			Name = "Welcome",
			Type = BlackboardKeyType.String,
			Value = "Current Delay"
		});
	}

	private void OnCommandAdded(CommonScriptCmd command)
	{
		StatusService.Instance.Report("[Node] added command: " + command.CmdTitle);
		System.Windows.Point location = NodeHelpers.CalculateNodePositionS();
		string name = command.CmdDescribe ?? command.CmdTitle ?? command.GetType().Name;
		StateViewModel stateViewModel = new StateViewModel
		{
			Name = name,
			Location = location,
			ScriptCommand = command
		};
		States.Add(stateViewModel);
		this.RequestPanToNode?.Invoke(stateViewModel);
	}

	private void OnSystemFunctionCreated(SystemFunctionCmd systemFunction)
	{
		StatusService.Instance.Report("[Node] added system: " + systemFunction.FuncDescribe);
		System.Windows.Point location = NodeHelpers.CalculateNodePositionS();
		string name = ((!string.IsNullOrEmpty(systemFunction.FuncDescribe)) ? systemFunction.FuncDescribe : (systemFunction.Name ?? "Condition"));
		ConditionStateViewModel conditionStateViewModel = new ConditionStateViewModel
		{
			Name = name,
			Location = location,
			SystemCommand = systemFunction
		};
		States.Add(conditionStateViewModel);
		this.RequestPanToNode?.Invoke(conditionStateViewModel);
	}

	private void OnLoopNodeCreated(LoopPanelViewModel loopNode)
	{
		System.Windows.Point location = NodeHelpers.CalculateNodePositionS();
		loopNode.Location = location;
		loopNode.SubStates.Clear();
		loopNode.SubTransitions.Clear();
		States.Add(loopNode);
		StatusService.Instance.Report("[Node] Added Loop: " + loopNode.Name);
		this.RequestPanToNode?.Invoke(loopNode);
	}

	private void StartWorkflow()
	{
		try
		{
			if (IsRunning)
			{
				StatusService.Instance.Report("[WorkFlow] Status running, stoping...");
				Runner.Stop();
				return;
			}
			foreach (StateNodeViewModel state in States)
			{
				state.ExecutionState = NodeExecutionState.Idle;
			}
			StatusService.Instance.Report("[WorkFlow] Starting...");
			Runner.Start();
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("[Workflow] Error: " + ex.Message);
		}
	}

	private void ClearGraph()
	{
		if (IsRunning)
		{
			StatusService.Instance.Error("[Workflow] Cannot clear graph while running. Please stop first.");
		}
		else if (System.Windows.Forms.MessageBox.Show("Are you sure you want to clear all nodes and connections?", "Clear Graph", MessageBoxButtons.YesNo, MessageBoxIcon.Exclamation) == DialogResult.Yes)
		{
			try
			{
				Transitions.Clear();
				States.Clear();
				SelectedState = null;
				_editingInLoop = null;
				CommandConfig.ResetEditorCommand?.Execute(null);
				StatusService.Instance.Report("[Workflow] Graph cleared successfully.");
			}
			catch (Exception ex)
			{
				StatusService.Instance.Error("[Workflow] Clear graph error: " + ex.Message);
			}
		}
	}

	public void RefreshLoopPanels()
	{
		LoopPanels = States.OfType<LoopPanelViewModel>().ToList();
		HasLoopPanels = LoopPanels.Any();
	}

	private void OnStatesCollectionChanged()
	{
		RefreshLoopPanels();
	}

	private void MoveNodeToLoop(LoopPanelViewModel? targetLoop)
	{
		if (targetLoop == null || SelectedState == null)
		{
			return;
		}
		StateNodeViewModel node = SelectedState;
		if (node is LoopPanelViewModel)
		{
			StatusService.Instance.Error("Cannot move a Loop Panel into another Loop Panel");
			return;
		}
		if (targetLoop.SubStates.Contains(node))
		{
			StatusService.Instance.Report($"Node '{node.Name}' is already in '{targetLoop.Name}'");
			return;
		}
		try
		{
			foreach (TransitionViewModel item in Transitions.Where((TransitionViewModel t) => t.Source == node || t.Target == node).ToList())
			{
				Transitions.Remove(item);
			}
			States.Remove(node);
			targetLoop.AddNodeToSubgraph(node);
			RefreshContextMenu();
			StatusService.Instance.Report($"Moved node '{node.Name}' to loop '{targetLoop.Name}'");
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("Failed to move node: " + ex.Message);
		}
	}

	private void DuplicateSelectedNode()
	{
		if (SelectedState == null)
		{
			return;
		}
		try
		{
			StateNodeViewModel stateNodeViewModel = CloneNode(SelectedState);
			stateNodeViewModel.Location = new System.Windows.Point(SelectedState.Location.X + 30.0, SelectedState.Location.Y + 30.0);
			States.Add(stateNodeViewModel);
			SelectedState = stateNodeViewModel;
			StatusService.Instance.Report("Duplicated: " + stateNodeViewModel.Name);
		}
		catch (Exception ex)
		{
			StatusService.Instance.Error("Duplicate error: " + ex.Message);
		}
	}

	private StateNodeViewModel CloneNode(StateNodeViewModel node)
	{
		StateNodeViewModel stateNodeViewModel;
		if (!(node is StateViewModel stateViewModel))
		{
			if (!(node is ConditionStateViewModel conditionStateViewModel))
			{
				throw new NotSupportedException("Cannot clone node type: " + node.GetType().Name);
			}
			stateNodeViewModel = new ConditionStateViewModel
			{
				Name = conditionStateViewModel.Name + " (copy)",
				Location = conditionStateViewModel.Location,
				Size = conditionStateViewModel.Size,
				IsEditable = conditionStateViewModel.IsEditable,
				SystemCommand = conditionStateViewModel.SystemCommand?.Clone(),
				ActionReference = conditionStateViewModel.ActionReference
			};
		}
		else
		{
			stateNodeViewModel = new StateViewModel
			{
				Name = stateViewModel.Name + " (copy)",
				Location = stateViewModel.Location,
				Size = stateViewModel.Size,
				IsEditable = stateViewModel.IsEditable,
				ScriptCommand = stateViewModel.ScriptCommand?.Clone(),
				ActionReference = stateViewModel.ActionReference
			};
		}
		stateNodeViewModel.OutputConnectors.Clear();
		foreach (ConnectorViewModel outputConnector in node.OutputConnectors)
		{
			stateNodeViewModel.OutputConnectors.Add(new ConnectorViewModel(stateNodeViewModel, outputConnector.Port));
		}
		return stateNodeViewModel;
	}

	public void RefreshContextMenu()
	{
		OnPropertyChanged("HasLoopPanels");
		OnPropertyChanged("LoopPanels");
		OnPropertyChanged("SelectedState");
	}

	private void OnStatesChanged()
	{
		RefreshContextMenu();
	}

	public void SetEditingLoop(LoopPanelViewModel? loop)
	{
		_editingInLoop = loop;
	}

	public LoopPanelViewModel? GetEditingLoop()
	{
		return _editingInLoop;
	}

	public void ResetEditingLoop()
	{
		if (_editingInLoop != null)
		{
			_editingInLoop.SelectedSubState = null;
			_editingInLoop = null;
		}
	}
}
