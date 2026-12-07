using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.ComponentModel;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Text;
using System.Linq;
using System.Runtime.CompilerServices;
using System.Threading;
using System.Threading.Tasks;
using System.Windows.Forms;
using ReaLTaiizor.Controls;
using ReaLTaiizor.Enum.Cyber;
using SkiaSharp.Views.Desktop;
using _00A0;
using _1680;
using _2000;
using _2006;

namespace Kids_DeviceManager;

public class IRemoteFarms : Form
{
	private readonly _00A0._204A _MainInterfaces;

	private bool _bestQuality;

	private bool _allowSync;

	private readonly ConcurrentDictionary<string, DeviceControlItem_v2> _airPlayMapping = new ConcurrentDictionary<string, DeviceControlItem_v2>();

	private _2000._2006? _airPlayHostController;

	private readonly System.Windows.Forms.Timer scrollStopTimer;

	private DeviceControlItem_v2? _selectedDevice;

	private _2000._2007? _RenderView;

	private DateTime _lastMoveSent = DateTime.MinValue;

	private const int MOVE_THROTTLE_MS = 10;

	private bool _isUpdatingVisibility;

	private readonly SemaphoreSlim _initLimiter = new SemaphoreSlim(5);

	private IContainer components;

	private FlowLayoutPanel Flow_Devices;

	private CyberSwitch Switch_SaveEnergy;

	private Label Lbl_SaveEnergy;

	private Label Lbl_SyncControls;

	private CyberSwitch Switch_SyncControls;

	private System.Windows.Forms.Panel Panel_Tool;

	private TableLayoutPanel TableLayoutPanel_Main;

	private ReaLTaiizor.Controls.Button Btn_ChangeRegion;

	private ReaLTaiizor.Controls.Button Btn_ChangeInfo;

	private ReaLTaiizor.Controls.Button Btn_WipeCurrent;

	private ReaLTaiizor.Controls.Button Btn_SendTextSync;

	private ReaLTaiizor.Controls.Button Btn_ConnectAll;

	private ReaLTaiizor.Controls.Button Btn_ReloadDevices;

	private SKControl mainScreenControl;

	private System.Windows.Forms.Panel Panel_MainScreen;

	private TableLayoutPanel Col0_TableLayoutPanel;

	private System.Windows.Forms.Button Btn_Capture;

	private DungeonHeaderLabel DungeonHeaderLabel_Main;

	private System.Windows.Forms.Panel Panel_RightMenu;

	private System.Windows.Forms.Button Btn_CopyClipboards;

	private System.Windows.Forms.Button Btn_CloseFront;

	private System.Windows.Forms.Button Btn_Paste;

	public IRemoteFarms(_00A0._204A mainInterfaces)
	{
		InitializeComponent();
		_MainInterfaces = mainInterfaces;
		DoubleBuffered = true;
		scrollStopTimer = new System.Windows.Forms.Timer
		{
			Interval = 500
		};
		scrollStopTimer.Tick += ScrollStopTimer_Tick;
		Flow_Devices.Scroll += delegate
		{
			ResetScrollTimer();
		};
		Flow_Devices.MouseWheel += delegate
		{
			ResetScrollTimer();
		};
		base.FormClosing += IRemoteFarms_FormClosing;
	}

	private void InitializeGLControl()
	{
		if (_selectedDevice == null)
		{
			return;
		}
		try
		{
			int getCurrentFrameWidth = _selectedDevice.GetCurrentFrameWidth;
			int getCurrentFrameHeight = _selectedDevice.GetCurrentFrameHeight;
			if (getCurrentFrameWidth > 0 && getCurrentFrameHeight > 0)
			{
				(double, Size) tuple = _00A0._205C._00A0(getCurrentFrameWidth, getCurrentFrameHeight, Panel_MainScreen.Height);
				double item = tuple.Item1;
				Size item2 = tuple.Item2;
				Rectangle rectangle = new Rectangle(0, 0, item2.Width, item2.Height);
				_selectedDevice.SetScaleRatio(item);
				if (Panel_MainScreen.Size != item2)
				{
					Panel_MainScreen.MinimumSize = item2;
					Panel_MainScreen.Size = item2;
					Panel_MainScreen.Bounds = rectangle;
				}
				_RenderView = new _2000._2007
				{
					Padding = Padding.Empty,
					Margin = Padding.Empty,
					MinimumSize = item2,
					Size = item2,
					Bounds = rectangle
				};
				_selectedDevice.UpdateMirrorSize(rectangle);
			}
			else
			{
				_RenderView = new _2000._2007
				{
					Padding = Padding.Empty,
					Margin = Padding.Empty
				};
			}
			_RenderView._00A0(_selectedDevice);
			Panel_MainScreen.Controls.Add(_RenderView);
			Panel_MainScreen.BringToFront();
		}
		finally
		{
			if (_RenderView != null)
			{
				_RenderView.BringToFront();
				_RenderView.MouseClick += MainScreenControl_MouseClick;
				_RenderView.MouseDown += MainScreenControl_MouseDown;
				_RenderView.MouseMove += MainScreenControl_MouseMove;
				_RenderView.MouseUp += MainScreenControl_MouseUp;
				_RenderView.ContextMenuStrip = _selectedDevice?.GetCTXStrip();
			}
		}
	}

	private void MainScreenControl_MouseDown(object? sender, MouseEventArgs e)
	{
		if (!_allowSync)
		{
			_selectedDevice?._SubRenderView_MouseDown(sender, e);
			return;
		}
		MouseEventArgs manualArgs = new MouseEventArgs(e.Button, 1, e.X, e.Y, 0);
		Task.Run(delegate
		{
			BroadcastAction(_1680._2054._2003, manualArgs);
		});
	}

	private void MainScreenControl_MouseMove(object? sender, MouseEventArgs e)
	{
		if (!_allowSync)
		{
			_selectedDevice?._SubRenderView_MouseMove(sender, e);
		}
		else if (!((DateTime.Now - _lastMoveSent).TotalMilliseconds < 10.0))
		{
			_lastMoveSent = DateTime.Now;
			MouseEventArgs manualArgs = new MouseEventArgs(e.Button, 2, e.X, e.Y, 1);
			Task.Run(delegate
			{
				BroadcastAction(_1680._2054._2003, manualArgs);
			});
		}
	}

	private void MainScreenControl_MouseUp(object? sender, MouseEventArgs e)
	{
		if (!_allowSync)
		{
			_selectedDevice?._SubRenderView_MouseUp(sender, e);
			return;
		}
		MouseEventArgs manualArgs = new MouseEventArgs(e.Button, 0, e.X, e.Y, 0);
		Task.Run(delegate
		{
			BroadcastAction(_1680._2054._2003, manualArgs);
		});
	}

	private void MainScreenControl_MouseClick(object? sender, EventArgs e)
	{
		if (!_allowSync)
		{
			_selectedDevice?._SubRenderView_Click(sender, e);
			return;
		}
		MouseEventArgs manualArgs = new MouseEventArgs(((MouseEventArgs)e).Button, -1, ((MouseEventArgs)e).X, ((MouseEventArgs)e).Y, 0);
		Task.Run(delegate
		{
			BroadcastAction(_1680._2054._2003, manualArgs);
		});
	}

	protected override bool IsInputKey(Keys keyData)
	{
		return true;
	}

	protected override bool ProcessCmdKey(ref Message msg, Keys keyData)
	{
		if (_RenderView != null && _selectedDevice != null)
		{
			KeyEventArgs e = new KeyEventArgs(keyData);
			if (!_allowSync)
			{
				_selectedDevice?.ControlItem_KeyDown(this, e);
			}
			else
			{
				Task.Run(delegate
				{
					BroadcastAction(_1680._2054._1680, e);
				});
			}
			if (e.Handled || e.SuppressKeyPress)
			{
				return true;
			}
			if (keyData == Keys.Tab || keyData == Keys.Up || keyData == Keys.Down || keyData == Keys.Left || keyData == Keys.Right || keyData == Keys.Back)
			{
				return true;
			}
		}
		return base.ProcessCmdKey(ref msg, keyData);
	}

	internal void MainScreenControl_KeyDown(object sender, KeyEventArgs e)
	{
		if (_RenderView == null || !_RenderView.Focused)
		{
			return;
		}
		if (!_allowSync)
		{
			_selectedDevice?.ControlItem_KeyDown(sender, e);
			return;
		}
		Task.Run(delegate
		{
			BroadcastAction(_1680._2054._1680, e);
		});
	}

	private void ResetScrollTimer()
	{
		scrollStopTimer.Stop();
		scrollStopTimer.Start();
	}

	private async void ScrollStopTimer_Tick(object sender, EventArgs e)
	{
		scrollStopTimer.Stop();
		if (_isUpdatingVisibility)
		{
			return;
		}
		_isUpdatingVisibility = true;
		try
		{
			await Task.Run(delegate
			{
				UpdateDevicesVisibility();
			});
		}
		finally
		{
			_isUpdatingVisibility = false;
		}
	}

	private void UpdateDevicesVisibility()
	{
		List<DeviceControlItem_v2> list = _airPlayMapping.Values.ToList();
		if (list.Count == 0)
		{
			return;
		}
		Parallel.ForEach(list, new ParallelOptions
		{
			MaxDegreeOfParallelism = 8
		}, delegate(DeviceControlItem_v2 target)
		{
			try
			{
				target.CheckAndToggleMirroring();
			}
			catch (Exception)
			{
			}
		});
	}

	private async Task InitializeDeviceAsync(DeviceControlItem_v2 item)
	{
		await _initLimiter.WaitAsync();
		try
		{
			await Task.Delay(10);
			item.OnItemSelected += async delegate(DeviceControlItem_v2 selectedItem)
			{
				try
				{
					_ = _selectedDevice;
					_ = _RenderView;
					_RenderView?.SuspendLayout();
					Panel_MainScreen.SuspendLayout();
					BeginInvoke(delegate
					{
						Btn_ChangeInfo.Enabled = true;
						Btn_ChangeRegion.Enabled = true;
						Btn_WipeCurrent.Enabled = true;
						Panel_RightMenu.Visible = true;
						DungeonHeaderLabel dungeonHeaderLabel_Main = DungeonHeaderLabel_Main;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(19, 2);
						defaultInterpolatedStringHandler.AppendLiteral("[ iDevice ");
						defaultInterpolatedStringHandler.AppendFormatted(selectedItem.DeviceFamilyName);
						defaultInterpolatedStringHandler.AppendLiteral(" | IP: ");
						defaultInterpolatedStringHandler.AppendFormatted(selectedItem.ShortAddress);
						defaultInterpolatedStringHandler.AppendLiteral(" ]");
						dungeonHeaderLabel_Main.Text = defaultInterpolatedStringHandler.ToStringAndClear();
						DungeonHeaderLabel_Main.Visible = true;
					});
					_selectedDevice = selectedItem;
					InitializeGLControl();
				}
				finally
				{
					Panel_MainScreen.ResumeLayout(performLayout: true);
					Panel_MainScreen.PerformLayout();
					_RenderView?.ResumeLayout();
					_RenderView?.PerformLayout();
				}
			};
			item.OnItemDeselected += delegate(DeviceControlItem_v2 selectedItem)
			{
				if (_selectedDevice != null)
				{
					_selectedDevice = null;
				}
				if (_RenderView != null)
				{
					ReleaseCurrentRenderView();
				}
				if (selectedItem != null)
				{
					int getCurrentFrameWidth = selectedItem.GetCurrentFrameWidth;
					int getCurrentFrameHeight = selectedItem.GetCurrentFrameHeight;
					if (getCurrentFrameWidth > 0 && getCurrentFrameHeight > 0)
					{
						(double, Size) tuple = _00A0._205C._00A0(getCurrentFrameWidth, getCurrentFrameHeight, 400);
						double item2 = tuple.Item1;
						Size item3 = tuple.Item2;
						Rectangle newSize = new Rectangle(0, 0, item3.Width, item3.Height);
						selectedItem.SetScaleRatio(item2);
						selectedItem.UpdateMirrorSize(newSize);
					}
				}
			};
			item.OnFrameUpdated += delegate
			{
				if (_selectedDevice == item && _RenderView != null)
				{
					_RenderView?.BeginInvoke(delegate
					{
						_RenderView.Invalidate();
					});
				}
			};
		}
		finally
		{
			_initLimiter.Release();
		}
	}

	private async Task ActivateDevicesParallel(List<DeviceControlItem_v2> targets)
	{
		await Task.WhenAll(((IEnumerable<DeviceControlItem_v2>)targets).Select((Func<DeviceControlItem_v2, Task>)async delegate(DeviceControlItem_v2 target)
		{
			target.CheckAndToggleMirroring();
			await InitializeDeviceAsync(target);
		}));
	}

	private async Task ReloadLoadDevicesv2()
	{
		List<_2006._2048> list = await Task.Run(() => (from d in _1680._205E.Instance._00A0()
			where d.Model.Contains("iPhone") && _1680._204A._2002(d.Address)
			select d).ToList());
		if (list == null)
		{
			return;
		}
		List<DeviceControlItem_v2> newItems = new List<DeviceControlItem_v2>();
		try
		{
			Flow_Devices.SuspendLayout();
			if (Flow_Devices.Controls.Count > 0)
			{
				List<string> list2 = _airPlayMapping.Keys.ToList();
				HashSet<string> hashSet = list.Select((_2006._2048 d) => d.Address).ToHashSet();
				foreach (string item in list2)
				{
					if (hashSet.Contains(item))
					{
						continue;
					}
					if (_airPlayMapping.TryRemove(item, out DeviceControlItem_v2 oldItem))
					{
						Invoke(delegate
						{
							Flow_Devices.Controls.Remove(oldItem);
						});
						oldItem.Dispose();
					}
				}
			}
			foreach (_2006._2048 item2 in list)
			{
				if (_airPlayMapping.ContainsKey(item2.Address))
				{
					continue;
				}
				DeviceControlItem_v2 deviceControlItem_v = _00A0._2051.Instance._00A0(item2, true, 430);
				if (deviceControlItem_v != null)
				{
					deviceControlItem_v.ResetSizeFromRealFrame(400);
					if (_airPlayMapping.TryAdd(item2.Address, deviceControlItem_v))
					{
						newItems.Add(deviceControlItem_v);
					}
				}
			}
			if (newItems.Count > 0)
			{
				Invoke(delegate
				{
					Control.ControlCollection controls = Flow_Devices.Controls;
					List<DeviceControlItem_v2> list3 = newItems;
					int num = 0;
					Control[] array = new Control[list3.Count];
					foreach (DeviceControlItem_v2 item3 in list3)
					{
						array[num] = item3;
						num++;
					}
					controls.AddRange(array);
				});
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			Flow_Devices.ResumeLayout();
		}
		await ActivateDevicesParallel(newItems);
	}

	private void Switch_SyncControls_CheckedChanged()
	{
		_allowSync = Switch_SyncControls.Checked;
		FontStyle newStyle = (_allowSync ? FontStyle.Bold : FontStyle.Regular);
		Lbl_SyncControls.Font = new Font(Lbl_SyncControls.Font, newStyle);
		Lbl_SyncControls.ForeColor = (_allowSync ? Color.DarkGreen : Color.Black);
	}

	private void Switch_SaveEnergy_Load(object sender, EventArgs e)
	{
	}

	private async void Switch_SaveEnergy_CheckedChanged()
	{
		_bestQuality = !Switch_SaveEnergy.Checked;
		FontStyle newStyle = (_bestQuality ? FontStyle.Bold : FontStyle.Regular);
		Lbl_SaveEnergy.Font = new Font(Lbl_SaveEnergy.Font, newStyle);
		Lbl_SaveEnergy.ForeColor = (_bestQuality ? Color.DarkGreen : Color.Black);
		List<Task> list = new List<Task>();
		foreach (Control control in Flow_Devices.Controls)
		{
			DeviceControlItem_v2 targetItem = control as DeviceControlItem_v2;
			if (targetItem == null)
			{
				continue;
			}
			list.Add(Task.Run(delegate
			{
				try
				{
					targetItem.SwitchFpsFromBool(_bestQuality);
				}
				catch (Exception)
				{
				}
			}));
		}
		await Task.WhenAll(list);
	}

	private void Btn_Capture_Click(object sender, EventArgs e)
	{
		if (_selectedDevice == null && _RenderView == null)
		{
			return;
		}
		try
		{
			Btn_Capture.Enabled = false;
			_RenderView?._2001();
		}
		catch
		{
		}
		finally
		{
			Btn_Capture.Enabled = true;
		}
	}

	private async void Btn_CloseFront_Click(object sender, EventArgs e)
	{
		if (_selectedDevice == null)
		{
			return;
		}
		try
		{
			_2006._2048 connectedDevice = _selectedDevice.ConnectedDevice;
			if (connectedDevice != null)
			{
				Btn_CloseFront.Enabled = false;
				_1680._202A iOSFunctions = _selectedDevice._iOSFunctions;
				connectedDevice._1680();
				await iOSFunctions._00A0(connectedDevice, "current", default(CancellationToken));
			}
		}
		catch
		{
		}
		finally
		{
			Btn_CloseFront.Enabled = true;
		}
	}

	private async void Btn_CopyClipboards_Click(object sender, EventArgs e)
	{
		if (_selectedDevice == null)
		{
			return;
		}
		try
		{
			try
			{
				_2006._2048 device = _selectedDevice.ConnectedDevice;
				if (device == null)
				{
					goto end_IL_004c;
				}
				Btn_CopyClipboards.Enabled = false;
				_1680._202A iosF = _selectedDevice._iOSFunctions;
				await Task.Run(async delegate
				{
					_RenderView?._00A0("Getting clipboards...");
					string text2 = await iosF._2005(device, default(CancellationToken));
					if (!string.IsNullOrEmpty(text2))
					{
						Clipboard.SetText(text2);
					}
				});
				goto end_IL_0046;
				end_IL_004c:;
			}
			catch
			{
				goto end_IL_0046;
			}
			end_IL_0046:;
		}
		finally
		{
			string text = Clipboard.GetText() ?? "Null";
			_RenderView?._00A0("[Clipboards]\n" + text);
			Btn_CopyClipboards.Enabled = true;
			await Task.Delay(3000);
			_RenderView?._00A0("");
		}
	}

	private async void Btn_Paste_Click(object sender, EventArgs e)
	{
		if (_selectedDevice == null)
		{
			return;
		}
		try
		{
			_2006._2048 connectedDevice = _selectedDevice.ConnectedDevice;
			if (connectedDevice != null)
			{
				Btn_Paste.Enabled = false;
				string text = Clipboard.GetText();
				_1680._202A iOSFunctions = _selectedDevice._iOSFunctions;
				if (!string.IsNullOrEmpty(text))
				{
					await iOSFunctions._00A0(connectedDevice, text, true, default(CancellationToken));
				}
			}
		}
		catch
		{
		}
		finally
		{
			Btn_Paste.Enabled = true;
		}
	}

	private async void Btn_ReloadDevices_Click(object sender, EventArgs e)
	{
		try
		{
			Btn_ReloadDevices.Enabled = false;
			await ReloadLoadDevicesv2();
		}
		catch
		{
		}
		finally
		{
			Btn_ReloadDevices.Enabled = true;
		}
	}

	private async void Btn_ConnectAll_Click(object sender, EventArgs e)
	{
		try
		{
			Btn_ConnectAll.Enabled = false;
			List<Control> list = Flow_Devices.Controls.Cast<Control>().ToList();
			if (list.Count == 0)
			{
				return;
			}
			(from x in list.OfType<DeviceControlItem_v2>()
				select x.ConnAddress).ToList();
			List<Task> list2 = new List<Task>();
			foreach (Control item in list)
			{
				if (item is DeviceControlItem_v2 deviceControlItem_v && !deviceControlItem_v.AirPlayRunning())
				{
					list2.Add(deviceControlItem_v.StartAirplayMirror());
				}
			}
			if (list2.Count > 0)
			{
				await Task.WhenAll(list2);
			}
		}
		catch
		{
		}
		finally
		{
			Btn_ConnectAll.Enabled = true;
		}
	}

	private async void Btn_SendTextSync_Click(object sender, EventArgs e)
	{
		List<Control> list = Flow_Devices.Controls.Cast<Control>().ToList();
		if (list.Count == 0)
		{
			return;
		}
		List<string> list2 = (from x in list.OfType<DeviceControlItem_v2>()
			select x.ConnAddress).ToList();
		using _00A0._2015 bulkForm = new _00A0._2015(list2);
		if (bulkForm.ShowDialog(this) != DialogResult.OK)
		{
			return;
		}
		Dictionary<string, string> deviceInputs = bulkForm.DeviceInputs;
		List<Task> list3 = new List<Task>();
		foreach (Control item2 in list)
		{
			DeviceControlItem_v2 item = item2 as DeviceControlItem_v2;
			if (item == null || !deviceInputs.TryGetValue(item.ConnAddress, out var userText) || string.IsNullOrEmpty(userText))
			{
				continue;
			}
			list3.Add(Task.Run(delegate
			{
				try
				{
					item.InputText(userText);
				}
				catch (Exception)
				{
				}
			}));
		}
		if (list3.Count > 0)
		{
			await Task.WhenAll(list3);
		}
	}

	private async void Btn_WipeCurrent_Click(object sender, EventArgs e)
	{
		try
		{
			if (_selectedDevice == null || _MainInterfaces == null)
			{
				return;
			}
			Btn_ChangeInfo.Enabled = false;
			Btn_ChangeRegion.Enabled = false;
			Btn_WipeCurrent.Enabled = false;
			_2006._2048 device = _selectedDevice.ConnectedDevice;
			if (device == null)
			{
				return;
			}
			_RenderView?._00A0("Starting Wipeapp...");
			string text = "WipeAndFake." + device.Address;
			_1680._2028._00A0(text);
			await _1680._2028._00A0(device, text, async delegate(CancellationToken ct)
			{
				try
				{
					_ = 1;
					try
					{
						Progress<string> progress = new Progress<string>(delegate(string msg)
						{
							_RenderView?._00A0(msg);
						});
						_1680._202A iosF = _selectedDevice._iOSFunctions;
						_1680._202A obj = iosF;
						if (obj._MainInterface == null)
						{
							obj._MainInterface = _MainInterfaces;
						}
						device._1680();
						using (CancellationTokenSource cts = CancellationTokenSource.CreateLinkedTokenSource(ct))
						{
							string text2 = await iosF._1680(device, cts.Token);
							if (!string.IsNullOrEmpty(text2) && !text2.Equals("none"))
							{
								cts.Cancel();
								_RenderView?._00A0("[Wipe] " + text2 + "...");
								await iosF._00A0(device, text2, "", false, false, false, ct, progress);
								goto end_IL_011a;
							}
							_RenderView?._00A0("[Wipe] have no any app opened.");
							cts.Cancel();
							goto end_IL_0031;
							end_IL_011a:;
						}
						goto end_IL_0028;
						end_IL_0031:;
					}
					catch (OperationCanceledException)
					{
						goto end_IL_0028;
					}
					catch (Exception)
					{
						goto end_IL_0028;
					}
					end_IL_0028:;
				}
				finally
				{
					await Task.Delay(2000, ct);
					_RenderView?._00A0("");
				}
			});
		}
		catch (Exception)
		{
		}
		finally
		{
			Btn_ChangeInfo.Enabled = true;
			Btn_ChangeRegion.Enabled = true;
			Btn_WipeCurrent.Enabled = true;
		}
	}

	private async void Btn_ChangeInfo_Click(object sender, EventArgs e)
	{
		try
		{
			Btn_ChangeInfo.Enabled = false;
			Btn_ChangeRegion.Enabled = false;
			Btn_WipeCurrent.Enabled = false;
			if (_selectedDevice == null || _MainInterfaces == null)
			{
				return;
			}
			_2006._2048 device = _selectedDevice.ConnectedDevice;
			if (device == null)
			{
				return;
			}
			_RenderView?._00A0("Starting Fake info...");
			string text = "WipeAndFake." + device.Address;
			_1680._2028._00A0(text);
			await _1680._2028._00A0(device, text, async delegate(CancellationToken ct)
			{
				try
				{
					Progress<string> progress = new Progress<string>(delegate(string msg)
					{
						_RenderView?._00A0(msg);
					});
					_1680._202A iOSFunctions;
					_1680._202A obj = (iOSFunctions = _selectedDevice._iOSFunctions);
					if (iOSFunctions._MainInterface == null)
					{
						iOSFunctions._MainInterface = _MainInterfaces;
					}
					device._1680();
					await obj._00A0(device, false, ct, progress);
				}
				catch (OperationCanceledException)
				{
				}
				catch (Exception)
				{
				}
				finally
				{
					await Task.Delay(2000, ct);
					_RenderView?._00A0("");
				}
			});
		}
		catch (Exception)
		{
		}
		finally
		{
			Btn_ChangeInfo.Enabled = true;
			Btn_ChangeRegion.Enabled = true;
			Btn_WipeCurrent.Enabled = true;
		}
	}

	private async void Btn_ChangeRegion_Click(object sender, EventArgs e)
	{
		try
		{
			Btn_ChangeInfo.Enabled = false;
			Btn_ChangeRegion.Enabled = false;
			Btn_WipeCurrent.Enabled = false;
			if (_selectedDevice == null)
			{
				return;
			}
			_2006._2048 device = _selectedDevice.ConnectedDevice;
			if (device == null)
			{
				return;
			}
			_RenderView?._00A0("Starting fake region...");
			string text = "WipeAndFake." + device.Address;
			_1680._2028._00A0(text);
			await _1680._2028._00A0(device, text, async delegate(CancellationToken ct)
			{
				try
				{
					Progress<string> progress = new Progress<string>(delegate(string msg)
					{
						_RenderView?._00A0(msg);
					});
					_1680._202A iOSFunctions;
					_1680._202A obj = (iOSFunctions = _selectedDevice._iOSFunctions);
					if (iOSFunctions._MainInterface == null)
					{
						iOSFunctions._MainInterface = _MainInterfaces;
					}
					device._1680();
					await obj._00A0(device, ct, progress);
				}
				catch (OperationCanceledException)
				{
				}
				catch (Exception)
				{
				}
				finally
				{
					await Task.Delay(3000, ct);
					_RenderView?._00A0("");
				}
			});
		}
		catch (Exception)
		{
		}
		finally
		{
			Btn_ChangeInfo.Enabled = true;
			Btn_ChangeRegion.Enabled = true;
			Btn_WipeCurrent.Enabled = true;
		}
	}

	private void BroadcastAction(_1680._2054 actionType, object data)
	{
		Parallel.ForEach(_airPlayMapping.Values.ToList(), new ParallelOptions
		{
			MaxDegreeOfParallelism = 8
		}, delegate(DeviceControlItem_v2 targetItem)
		{
			try
			{
				switch (actionType)
				{
				case _1680._2054._2003:
					targetItem.ExecuteDirectMouseEvent((MouseEventArgs)data);
					break;
				case _1680._2054._2002:
					targetItem.ExecuteSyncSwipe((_1680._2055)data);
					break;
				case _1680._2054._1680:
					targetItem.ExecuteDirectKey((KeyEventArgs)data);
					break;
				case _1680._2054._2000:
					targetItem.ExecuteDirectKeyPaste((KeyEventArgs)data);
					break;
				case _1680._2054._2001:
					targetItem.ExecuteDirectHome();
					break;
				}
			}
			catch (Exception)
			{
			}
		});
	}

	private void ReleaseCurrentRenderView()
	{
		try
		{
			if (_RenderView != null)
			{
				_RenderView.BeginInvoke(delegate
				{
					_RenderView.Invalidate();
				});
				_RenderView.Click -= MainScreenControl_MouseClick;
				_RenderView.MouseDown -= MainScreenControl_MouseDown;
				_RenderView.MouseMove -= MainScreenControl_MouseMove;
				_RenderView.MouseUp -= MainScreenControl_MouseUp;
				_RenderView.ContextMenuStrip = null;
				_RenderView.Dispose();
				_RenderView = null;
			}
		}
		catch
		{
		}
	}

	private async void IRemoteFarms_FormClosing(object sender, FormClosingEventArgs e)
	{
		ReleaseCurrentRenderView();
		try
		{
			_airPlayMapping.Clear();
			if (_RenderView != null)
			{
				_RenderView.ContextMenuStrip?.Dispose();
				_RenderView.ContextMenuStrip = null;
			}
			foreach (Control control in Flow_Devices.Controls)
			{
				try
				{
					if (control is DeviceControlItem_v2 deviceControlItem_v)
					{
						_00A0._2051.Instance._1680(deviceControlItem_v.ConnectedDevice);
					}
					else
					{
						control.Dispose();
					}
				}
				catch
				{
				}
			}
			Flow_Devices.Controls.Clear();
		}
		catch
		{
		}
	}

	protected override void Dispose(bool disposing)
	{
		if (disposing && components != null)
		{
			components.Dispose();
		}
		base.Dispose(disposing);
	}

	private void InitializeComponent()
	{
		System.ComponentModel.ComponentResourceManager resources = new System.ComponentModel.ComponentResourceManager(typeof(Kids_DeviceManager.IRemoteFarms));
		this.Flow_Devices = new System.Windows.Forms.FlowLayoutPanel();
		this.Switch_SaveEnergy = new ReaLTaiizor.Controls.CyberSwitch();
		this.Lbl_SaveEnergy = new System.Windows.Forms.Label();
		this.Lbl_SyncControls = new System.Windows.Forms.Label();
		this.Switch_SyncControls = new ReaLTaiizor.Controls.CyberSwitch();
		this.Panel_Tool = new System.Windows.Forms.Panel();
		this.Btn_ChangeRegion = new ReaLTaiizor.Controls.Button();
		this.Btn_ChangeInfo = new ReaLTaiizor.Controls.Button();
		this.Btn_WipeCurrent = new ReaLTaiizor.Controls.Button();
		this.Btn_SendTextSync = new ReaLTaiizor.Controls.Button();
		this.Btn_ConnectAll = new ReaLTaiizor.Controls.Button();
		this.Btn_ReloadDevices = new ReaLTaiizor.Controls.Button();
		this.Col0_TableLayoutPanel = new System.Windows.Forms.TableLayoutPanel();
		this.Panel_MainScreen = new System.Windows.Forms.Panel();
		this.DungeonHeaderLabel_Main = new ReaLTaiizor.Controls.DungeonHeaderLabel();
		this.Panel_RightMenu = new System.Windows.Forms.Panel();
		this.Btn_Paste = new System.Windows.Forms.Button();
		this.Btn_CopyClipboards = new System.Windows.Forms.Button();
		this.Btn_CloseFront = new System.Windows.Forms.Button();
		this.Btn_Capture = new System.Windows.Forms.Button();
		this.TableLayoutPanel_Main = new System.Windows.Forms.TableLayoutPanel();
		this.Panel_Tool.SuspendLayout();
		this.Col0_TableLayoutPanel.SuspendLayout();
		this.Panel_RightMenu.SuspendLayout();
		this.TableLayoutPanel_Main.SuspendLayout();
		base.SuspendLayout();
		this.Flow_Devices.AutoScroll = true;
		this.Flow_Devices.BackColor = System.Drawing.SystemColors.WindowFrame;
		this.Flow_Devices.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Flow_Devices.Location = new System.Drawing.Point(400, 0);
		this.Flow_Devices.Margin = new System.Windows.Forms.Padding(0);
		this.Flow_Devices.MinimumSize = new System.Drawing.Size(230, 415);
		this.Flow_Devices.Name = "Flow_Devices";
		this.Flow_Devices.Size = new System.Drawing.Size(484, 755);
		this.Flow_Devices.TabIndex = 0;
		this.Switch_SaveEnergy.Alpha = 50;
		this.Switch_SaveEnergy.BackColor = System.Drawing.Color.Transparent;
		this.Switch_SaveEnergy.Background = true;
		this.Switch_SaveEnergy.Background_WidthPen = 2f;
		this.Switch_SaveEnergy.BackgroundPen = true;
		this.Switch_SaveEnergy.Checked = true;
		this.Switch_SaveEnergy.ColorBackground = System.Drawing.Color.White;
		this.Switch_SaveEnergy.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.Switch_SaveEnergy.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.Switch_SaveEnergy.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.Switch_SaveEnergy.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.Switch_SaveEnergy.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.Switch_SaveEnergy.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.Switch_SaveEnergy.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.Switch_SaveEnergy.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.Switch_SaveEnergy.ColorValue = System.Drawing.Color.FromArgb(29, 200, 238);
		this.Switch_SaveEnergy.CyberSwitchStyle = ReaLTaiizor.Enum.Cyber.StateStyle.Custom;
		this.Switch_SaveEnergy.Font = new System.Drawing.Font("Arial", 11f);
		this.Switch_SaveEnergy.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.Switch_SaveEnergy.Lighting = false;
		this.Switch_SaveEnergy.LinearGradient_Background = false;
		this.Switch_SaveEnergy.LinearGradient_Value = false;
		this.Switch_SaveEnergy.LinearGradientPen = false;
		this.Switch_SaveEnergy.Location = new System.Drawing.Point(9, 652);
		this.Switch_SaveEnergy.Name = "Switch_SaveEnergy";
		this.Switch_SaveEnergy.PenWidth = 10;
		this.Switch_SaveEnergy.RGB = false;
		this.Switch_SaveEnergy.Rounding = true;
		this.Switch_SaveEnergy.RoundingInt = 90;
		this.Switch_SaveEnergy.Size = new System.Drawing.Size(35, 20);
		this.Switch_SaveEnergy.SmoothingMode = System.Drawing.Drawing2D.SmoothingMode.HighQuality;
		this.Switch_SaveEnergy.TabIndex = 47;
		this.Switch_SaveEnergy.Tag = "Cyber";
		this.Switch_SaveEnergy.TextRenderingHint = System.Drawing.Text.TextRenderingHint.ClearTypeGridFit;
		this.Switch_SaveEnergy.Timer_RGB = 300;
		this.Switch_SaveEnergy.CheckedChanged += new ReaLTaiizor.Controls.CyberSwitch.EventHandler(Switch_SaveEnergy_CheckedChanged);
		this.Switch_SaveEnergy.Load += new System.EventHandler(Switch_SaveEnergy_Load);
		this.Lbl_SaveEnergy.AutoSize = true;
		this.Lbl_SaveEnergy.Font = new System.Drawing.Font("Segoe UI", 9f, System.Drawing.FontStyle.Bold, System.Drawing.GraphicsUnit.Point, 0);
		this.Lbl_SaveEnergy.ForeColor = System.Drawing.Color.DarkGreen;
		this.Lbl_SaveEnergy.Location = new System.Drawing.Point(43, 655);
		this.Lbl_SaveEnergy.Name = "Lbl_SaveEnergy";
		this.Lbl_SaveEnergy.Size = new System.Drawing.Size(75, 15);
		this.Lbl_SaveEnergy.TabIndex = 48;
		this.Lbl_SaveEnergy.Text = "Energy Save";
		this.Lbl_SyncControls.AutoSize = true;
		this.Lbl_SyncControls.Location = new System.Drawing.Point(176, 655);
		this.Lbl_SyncControls.Name = "Lbl_SyncControls";
		this.Lbl_SyncControls.Size = new System.Drawing.Size(71, 15);
		this.Lbl_SyncControls.TabIndex = 49;
		this.Lbl_SyncControls.Text = "Sync Mouse";
		this.Switch_SyncControls.Alpha = 50;
		this.Switch_SyncControls.BackColor = System.Drawing.Color.Transparent;
		this.Switch_SyncControls.Background = true;
		this.Switch_SyncControls.Background_WidthPen = 2f;
		this.Switch_SyncControls.BackgroundPen = true;
		this.Switch_SyncControls.Checked = false;
		this.Switch_SyncControls.ColorBackground = System.Drawing.Color.White;
		this.Switch_SyncControls.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.Switch_SyncControls.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.Switch_SyncControls.ColorBackground_Pen = System.Drawing.Color.Gray;
		this.Switch_SyncControls.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.Switch_SyncControls.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.Switch_SyncControls.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.Switch_SyncControls.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.Switch_SyncControls.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.Switch_SyncControls.ColorValue = System.Drawing.Color.FromArgb(29, 200, 238);
		this.Switch_SyncControls.CyberSwitchStyle = ReaLTaiizor.Enum.Cyber.StateStyle.Custom;
		this.Switch_SyncControls.Font = new System.Drawing.Font("Arial", 11f);
		this.Switch_SyncControls.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.Switch_SyncControls.Lighting = false;
		this.Switch_SyncControls.LinearGradient_Background = false;
		this.Switch_SyncControls.LinearGradient_Value = false;
		this.Switch_SyncControls.LinearGradientPen = false;
		this.Switch_SyncControls.Location = new System.Drawing.Point(141, 652);
		this.Switch_SyncControls.Name = "Switch_SyncControls";
		this.Switch_SyncControls.PenWidth = 10;
		this.Switch_SyncControls.RGB = false;
		this.Switch_SyncControls.Rounding = true;
		this.Switch_SyncControls.RoundingInt = 90;
		this.Switch_SyncControls.Size = new System.Drawing.Size(35, 20);
		this.Switch_SyncControls.SmoothingMode = System.Drawing.Drawing2D.SmoothingMode.HighQuality;
		this.Switch_SyncControls.TabIndex = 50;
		this.Switch_SyncControls.Tag = "Cyber";
		this.Switch_SyncControls.TextRenderingHint = System.Drawing.Text.TextRenderingHint.ClearTypeGridFit;
		this.Switch_SyncControls.Timer_RGB = 300;
		this.Switch_SyncControls.CheckedChanged += new ReaLTaiizor.Controls.CyberSwitch.EventHandler(Switch_SyncControls_CheckedChanged);
		this.Panel_Tool.Controls.Add(this.Btn_ChangeRegion);
		this.Panel_Tool.Controls.Add(this.Btn_ChangeInfo);
		this.Panel_Tool.Controls.Add(this.Btn_WipeCurrent);
		this.Panel_Tool.Controls.Add(this.Btn_SendTextSync);
		this.Panel_Tool.Controls.Add(this.Btn_ConnectAll);
		this.Panel_Tool.Controls.Add(this.Btn_ReloadDevices);
		this.Panel_Tool.Controls.Add(this.Switch_SyncControls);
		this.Panel_Tool.Controls.Add(this.Switch_SaveEnergy);
		this.Panel_Tool.Controls.Add(this.Lbl_SyncControls);
		this.Panel_Tool.Controls.Add(this.Col0_TableLayoutPanel);
		this.Panel_Tool.Controls.Add(this.Lbl_SaveEnergy);
		this.Panel_Tool.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Panel_Tool.Location = new System.Drawing.Point(0, 0);
		this.Panel_Tool.Margin = new System.Windows.Forms.Padding(0);
		this.Panel_Tool.MinimumSize = new System.Drawing.Size(250, 415);
		this.Panel_Tool.Name = "Panel_Tool";
		this.Panel_Tool.Size = new System.Drawing.Size(400, 755);
		this.Panel_Tool.TabIndex = 54;
		this.Btn_ChangeRegion.BackColor = System.Drawing.Color.Transparent;
		this.Btn_ChangeRegion.BorderColor = System.Drawing.Color.FromArgb(32, 34, 37);
		this.Btn_ChangeRegion.Enabled = false;
		this.Btn_ChangeRegion.EnteredBorderColor = System.Drawing.Color.IndianRed;
		this.Btn_ChangeRegion.EnteredColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ChangeRegion.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25f, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, 0);
		this.Btn_ChangeRegion.Image = null;
		this.Btn_ChangeRegion.ImageAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.Btn_ChangeRegion.InactiveColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ChangeRegion.Location = new System.Drawing.Point(275, 719);
		this.Btn_ChangeRegion.Name = "Btn_ChangeRegion";
		this.Btn_ChangeRegion.PressedBorderColor = System.Drawing.Color.Khaki;
		this.Btn_ChangeRegion.PressedColor = System.Drawing.Color.Goldenrod;
		this.Btn_ChangeRegion.Size = new System.Drawing.Size(115, 26);
		this.Btn_ChangeRegion.TabIndex = 59;
		this.Btn_ChangeRegion.Text = "random region";
		this.Btn_ChangeRegion.TextAlignment = System.Drawing.StringAlignment.Center;
		this.Btn_ChangeRegion.Click += new System.EventHandler(Btn_ChangeRegion_Click);
		this.Btn_ChangeInfo.BackColor = System.Drawing.Color.Transparent;
		this.Btn_ChangeInfo.BorderColor = System.Drawing.Color.FromArgb(32, 34, 37);
		this.Btn_ChangeInfo.Enabled = false;
		this.Btn_ChangeInfo.EnteredBorderColor = System.Drawing.Color.IndianRed;
		this.Btn_ChangeInfo.EnteredColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ChangeInfo.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25f, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, 0);
		this.Btn_ChangeInfo.Image = null;
		this.Btn_ChangeInfo.ImageAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.Btn_ChangeInfo.InactiveColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ChangeInfo.Location = new System.Drawing.Point(143, 719);
		this.Btn_ChangeInfo.Name = "Btn_ChangeInfo";
		this.Btn_ChangeInfo.PressedBorderColor = System.Drawing.Color.Khaki;
		this.Btn_ChangeInfo.PressedColor = System.Drawing.Color.Goldenrod;
		this.Btn_ChangeInfo.Size = new System.Drawing.Size(115, 26);
		this.Btn_ChangeInfo.TabIndex = 58;
		this.Btn_ChangeInfo.Text = "random info";
		this.Btn_ChangeInfo.TextAlignment = System.Drawing.StringAlignment.Center;
		this.Btn_ChangeInfo.Click += new System.EventHandler(Btn_ChangeInfo_Click);
		this.Btn_WipeCurrent.BackColor = System.Drawing.Color.Transparent;
		this.Btn_WipeCurrent.BorderColor = System.Drawing.Color.FromArgb(32, 34, 37);
		this.Btn_WipeCurrent.Enabled = false;
		this.Btn_WipeCurrent.EnteredBorderColor = System.Drawing.Color.IndianRed;
		this.Btn_WipeCurrent.EnteredColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_WipeCurrent.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25f, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, 0);
		this.Btn_WipeCurrent.Image = null;
		this.Btn_WipeCurrent.ImageAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.Btn_WipeCurrent.InactiveColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_WipeCurrent.Location = new System.Drawing.Point(11, 719);
		this.Btn_WipeCurrent.Name = "Btn_WipeCurrent";
		this.Btn_WipeCurrent.PressedBorderColor = System.Drawing.Color.Khaki;
		this.Btn_WipeCurrent.PressedColor = System.Drawing.Color.Goldenrod;
		this.Btn_WipeCurrent.Size = new System.Drawing.Size(115, 26);
		this.Btn_WipeCurrent.TabIndex = 57;
		this.Btn_WipeCurrent.Text = "reset app";
		this.Btn_WipeCurrent.TextAlignment = System.Drawing.StringAlignment.Center;
		this.Btn_WipeCurrent.Click += new System.EventHandler(Btn_WipeCurrent_Click);
		this.Btn_SendTextSync.BackColor = System.Drawing.Color.Transparent;
		this.Btn_SendTextSync.BorderColor = System.Drawing.Color.FromArgb(32, 34, 37);
		this.Btn_SendTextSync.EnteredBorderColor = System.Drawing.Color.IndianRed;
		this.Btn_SendTextSync.EnteredColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_SendTextSync.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25f, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, 0);
		this.Btn_SendTextSync.Image = null;
		this.Btn_SendTextSync.ImageAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.Btn_SendTextSync.InactiveColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_SendTextSync.Location = new System.Drawing.Point(143, 682);
		this.Btn_SendTextSync.Name = "Btn_SendTextSync";
		this.Btn_SendTextSync.PressedBorderColor = System.Drawing.Color.Khaki;
		this.Btn_SendTextSync.PressedColor = System.Drawing.Color.Goldenrod;
		this.Btn_SendTextSync.Size = new System.Drawing.Size(115, 26);
		this.Btn_SendTextSync.TabIndex = 56;
		this.Btn_SendTextSync.Text = "input sync";
		this.Btn_SendTextSync.TextAlignment = System.Drawing.StringAlignment.Center;
		this.Btn_SendTextSync.Click += new System.EventHandler(Btn_SendTextSync_Click);
		this.Btn_ConnectAll.BackColor = System.Drawing.Color.Transparent;
		this.Btn_ConnectAll.BorderColor = System.Drawing.Color.FromArgb(32, 34, 37);
		this.Btn_ConnectAll.EnteredBorderColor = System.Drawing.Color.IndianRed;
		this.Btn_ConnectAll.EnteredColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ConnectAll.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25f, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, 0);
		this.Btn_ConnectAll.Image = null;
		this.Btn_ConnectAll.ImageAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.Btn_ConnectAll.InactiveColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ConnectAll.Location = new System.Drawing.Point(275, 682);
		this.Btn_ConnectAll.Name = "Btn_ConnectAll";
		this.Btn_ConnectAll.PressedBorderColor = System.Drawing.Color.Khaki;
		this.Btn_ConnectAll.PressedColor = System.Drawing.Color.Goldenrod;
		this.Btn_ConnectAll.Size = new System.Drawing.Size(115, 26);
		this.Btn_ConnectAll.TabIndex = 55;
		this.Btn_ConnectAll.Text = "connect all";
		this.Btn_ConnectAll.TextAlignment = System.Drawing.StringAlignment.Center;
		this.Btn_ConnectAll.Click += new System.EventHandler(Btn_ConnectAll_Click);
		this.Btn_ReloadDevices.BackColor = System.Drawing.Color.Transparent;
		this.Btn_ReloadDevices.BorderColor = System.Drawing.Color.FromArgb(32, 34, 37);
		this.Btn_ReloadDevices.EnteredBorderColor = System.Drawing.Color.IndianRed;
		this.Btn_ReloadDevices.EnteredColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ReloadDevices.Font = new System.Drawing.Font("Microsoft Sans Serif", 11.25f, System.Drawing.FontStyle.Regular, System.Drawing.GraphicsUnit.Point, 0);
		this.Btn_ReloadDevices.Image = null;
		this.Btn_ReloadDevices.ImageAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.Btn_ReloadDevices.InactiveColor = System.Drawing.Color.DarkGoldenrod;
		this.Btn_ReloadDevices.Location = new System.Drawing.Point(11, 682);
		this.Btn_ReloadDevices.Name = "Btn_ReloadDevices";
		this.Btn_ReloadDevices.PressedBorderColor = System.Drawing.Color.Khaki;
		this.Btn_ReloadDevices.PressedColor = System.Drawing.Color.Goldenrod;
		this.Btn_ReloadDevices.Size = new System.Drawing.Size(115, 26);
		this.Btn_ReloadDevices.TabIndex = 54;
		this.Btn_ReloadDevices.Text = "reload devices";
		this.Btn_ReloadDevices.TextAlignment = System.Drawing.StringAlignment.Center;
		this.Btn_ReloadDevices.Click += new System.EventHandler(Btn_ReloadDevices_Click);
		this.Col0_TableLayoutPanel.ColumnCount = 2;
		this.Col0_TableLayoutPanel.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Absolute, 337f));
		this.Col0_TableLayoutPanel.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Absolute, 43f));
		this.Col0_TableLayoutPanel.Controls.Add(this.Panel_MainScreen, 0, 1);
		this.Col0_TableLayoutPanel.Controls.Add(this.DungeonHeaderLabel_Main, 0, 0);
		this.Col0_TableLayoutPanel.Controls.Add(this.Panel_RightMenu, 1, 1);
		this.Col0_TableLayoutPanel.Location = new System.Drawing.Point(10, 7);
		this.Col0_TableLayoutPanel.Margin = new System.Windows.Forms.Padding(0);
		this.Col0_TableLayoutPanel.Name = "Col0_TableLayoutPanel";
		this.Col0_TableLayoutPanel.RowCount = 2;
		this.Col0_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Absolute, 30f));
		this.Col0_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Absolute, 600f));
		this.Col0_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Absolute, 20f));
		this.Col0_TableLayoutPanel.Size = new System.Drawing.Size(380, 636);
		this.Col0_TableLayoutPanel.TabIndex = 61;
		this.Panel_MainScreen.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Panel_MainScreen.Location = new System.Drawing.Point(0, 30);
		this.Panel_MainScreen.Margin = new System.Windows.Forms.Padding(0);
		this.Panel_MainScreen.MinimumSize = new System.Drawing.Size(337, 606);
		this.Panel_MainScreen.Name = "Panel_MainScreen";
		this.Panel_MainScreen.Size = new System.Drawing.Size(337, 606);
		this.Panel_MainScreen.TabIndex = 60;
		this.DungeonHeaderLabel_Main.AutoSize = true;
		this.DungeonHeaderLabel_Main.BackColor = System.Drawing.Color.Transparent;
		this.DungeonHeaderLabel_Main.Dock = System.Windows.Forms.DockStyle.Fill;
		this.DungeonHeaderLabel_Main.Font = new System.Drawing.Font("Segoe UI", 11f, System.Drawing.FontStyle.Bold);
		this.DungeonHeaderLabel_Main.ForeColor = System.Drawing.Color.Green;
		this.DungeonHeaderLabel_Main.Location = new System.Drawing.Point(0, 0);
		this.DungeonHeaderLabel_Main.Margin = new System.Windows.Forms.Padding(0);
		this.DungeonHeaderLabel_Main.Name = "DungeonHeaderLabel_Main";
		this.DungeonHeaderLabel_Main.Size = new System.Drawing.Size(337, 30);
		this.DungeonHeaderLabel_Main.TabIndex = 62;
		this.DungeonHeaderLabel_Main.Text = "...";
		this.DungeonHeaderLabel_Main.TextAlign = System.Drawing.ContentAlignment.MiddleCenter;
		this.DungeonHeaderLabel_Main.Visible = false;
		this.Panel_RightMenu.Controls.Add(this.Btn_Paste);
		this.Panel_RightMenu.Controls.Add(this.Btn_CopyClipboards);
		this.Panel_RightMenu.Controls.Add(this.Btn_CloseFront);
		this.Panel_RightMenu.Controls.Add(this.Btn_Capture);
		this.Panel_RightMenu.Location = new System.Drawing.Point(337, 30);
		this.Panel_RightMenu.Margin = new System.Windows.Forms.Padding(0);
		this.Panel_RightMenu.Name = "Panel_RightMenu";
		this.Panel_RightMenu.Size = new System.Drawing.Size(43, 606);
		this.Panel_RightMenu.TabIndex = 63;
		this.Panel_RightMenu.Visible = false;
		this.Btn_Paste.BackColor = System.Drawing.Color.Transparent;
		this.Btn_Paste.BackgroundImage = (System.Drawing.Image)resources.GetObject("Btn_Paste.BackgroundImage");
		this.Btn_Paste.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_Paste.FlatAppearance.BorderSize = 0;
		this.Btn_Paste.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_Paste.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_Paste.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_Paste.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_Paste.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_Paste.Location = new System.Drawing.Point(4, 162);
		this.Btn_Paste.Margin = new System.Windows.Forms.Padding(0);
		this.Btn_Paste.Name = "Btn_Paste";
		this.Btn_Paste.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_Paste.Size = new System.Drawing.Size(34, 34);
		this.Btn_Paste.TabIndex = 64;
		this.Btn_Paste.TabStop = false;
		this.Btn_Paste.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_Paste.UseMnemonic = false;
		this.Btn_Paste.UseVisualStyleBackColor = false;
		this.Btn_Paste.Click += new System.EventHandler(Btn_Paste_Click);
		this.Btn_CopyClipboards.BackColor = System.Drawing.Color.Transparent;
		this.Btn_CopyClipboards.BackgroundImage = (System.Drawing.Image)resources.GetObject("Btn_CopyClipboards.BackgroundImage");
		this.Btn_CopyClipboards.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_CopyClipboards.FlatAppearance.BorderSize = 0;
		this.Btn_CopyClipboards.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_CopyClipboards.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_CopyClipboards.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_CopyClipboards.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_CopyClipboards.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_CopyClipboards.Location = new System.Drawing.Point(4, 109);
		this.Btn_CopyClipboards.Margin = new System.Windows.Forms.Padding(0);
		this.Btn_CopyClipboards.Name = "Btn_CopyClipboards";
		this.Btn_CopyClipboards.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_CopyClipboards.Size = new System.Drawing.Size(34, 34);
		this.Btn_CopyClipboards.TabIndex = 63;
		this.Btn_CopyClipboards.TabStop = false;
		this.Btn_CopyClipboards.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_CopyClipboards.UseMnemonic = false;
		this.Btn_CopyClipboards.UseVisualStyleBackColor = false;
		this.Btn_CopyClipboards.Click += new System.EventHandler(Btn_CopyClipboards_Click);
		this.Btn_CloseFront.BackColor = System.Drawing.Color.Transparent;
		this.Btn_CloseFront.BackgroundImage = (System.Drawing.Image)resources.GetObject("Btn_CloseFront.BackgroundImage");
		this.Btn_CloseFront.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_CloseFront.FlatAppearance.BorderSize = 0;
		this.Btn_CloseFront.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_CloseFront.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_CloseFront.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_CloseFront.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_CloseFront.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_CloseFront.Location = new System.Drawing.Point(4, 56);
		this.Btn_CloseFront.Margin = new System.Windows.Forms.Padding(0);
		this.Btn_CloseFront.Name = "Btn_CloseFront";
		this.Btn_CloseFront.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_CloseFront.Size = new System.Drawing.Size(34, 34);
		this.Btn_CloseFront.TabIndex = 62;
		this.Btn_CloseFront.TabStop = false;
		this.Btn_CloseFront.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_CloseFront.UseMnemonic = false;
		this.Btn_CloseFront.UseVisualStyleBackColor = false;
		this.Btn_CloseFront.Click += new System.EventHandler(Btn_CloseFront_Click);
		this.Btn_Capture.BackColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.BackgroundImage = (System.Drawing.Image)resources.GetObject("Btn_Capture.BackgroundImage");
		this.Btn_Capture.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_Capture.FlatAppearance.BorderSize = 0;
		this.Btn_Capture.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_Capture.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_Capture.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.Location = new System.Drawing.Point(4, 3);
		this.Btn_Capture.Margin = new System.Windows.Forms.Padding(0);
		this.Btn_Capture.Name = "Btn_Capture";
		this.Btn_Capture.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_Capture.Size = new System.Drawing.Size(34, 34);
		this.Btn_Capture.TabIndex = 61;
		this.Btn_Capture.TabStop = false;
		this.Btn_Capture.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_Capture.UseMnemonic = false;
		this.Btn_Capture.UseVisualStyleBackColor = false;
		this.Btn_Capture.Click += new System.EventHandler(Btn_Capture_Click);
		this.TableLayoutPanel_Main.AutoSize = true;
		this.TableLayoutPanel_Main.ColumnCount = 2;
		this.TableLayoutPanel_Main.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle());
		this.TableLayoutPanel_Main.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle());
		this.TableLayoutPanel_Main.Controls.Add(this.Panel_Tool, 0, 0);
		this.TableLayoutPanel_Main.Controls.Add(this.Flow_Devices, 1, 0);
		this.TableLayoutPanel_Main.Dock = System.Windows.Forms.DockStyle.Fill;
		this.TableLayoutPanel_Main.Location = new System.Drawing.Point(0, 0);
		this.TableLayoutPanel_Main.Margin = new System.Windows.Forms.Padding(0);
		this.TableLayoutPanel_Main.Name = "TableLayoutPanel_Main";
		this.TableLayoutPanel_Main.RowCount = 1;
		this.TableLayoutPanel_Main.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Percent, 100f));
		this.TableLayoutPanel_Main.Size = new System.Drawing.Size(874, 755);
		this.TableLayoutPanel_Main.TabIndex = 55;
		base.AutoScaleDimensions = new System.Drawing.SizeF(96f, 96f);
		base.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Dpi;
		this.AutoScroll = true;
		this.AutoSize = true;
		base.ClientSize = new System.Drawing.Size(874, 755);
		base.Controls.Add(this.TableLayoutPanel_Main);
		this.DoubleBuffered = true;
		base.Icon = (System.Drawing.Icon)resources.GetObject("$this.Icon");
		this.MinimumSize = new System.Drawing.Size(670, 510);
		base.Name = "IRemoteFarms";
		base.StartPosition = System.Windows.Forms.FormStartPosition.CenterScreen;
		this.Text = "iRemoteFarms";
		this.Panel_Tool.ResumeLayout(false);
		this.Panel_Tool.PerformLayout();
		this.Col0_TableLayoutPanel.ResumeLayout(false);
		this.Col0_TableLayoutPanel.PerformLayout();
		this.Panel_RightMenu.ResumeLayout(false);
		this.TableLayoutPanel_Main.ResumeLayout(false);
		base.ResumeLayout(false);
		base.PerformLayout();
	}
}
