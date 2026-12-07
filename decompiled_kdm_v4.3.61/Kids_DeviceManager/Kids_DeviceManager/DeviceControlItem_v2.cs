using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Text;
using System.Linq;
using System.Runtime.CompilerServices;
using System.Threading;
using System.Threading.Tasks;
using System.Threading.Tasks.Dataflow;
using System.Windows.Forms;
using Kids_DeviceManager.Nodify_StateMachine;
using ReaLTaiizor.Controls;
using ReaLTaiizor.Enum.Cyber;
using SkiaSharp;
using _00A0;
using _1680;
using _2000;
using _2006;

namespace Kids_DeviceManager;

public class DeviceControlItem_v2 : UserControl
{
	private _2000._2007? _SubRenderView;

	private string _BonjourServer = "";

	private bool _isAirPlayRunning;

	private bool _isFocused;

	private bool _IsMouseShowing;

	private int _MaxFPS = 67;

	private ActionBlock<byte[]>? _videoProcessor;

	private _1680._2050? _decoder;

	private double SCALE_RATIO;

	private const int HEADER_HEIGHT = 30;

	private bool _isFirstFrameReceived;

	private bool _isPaused;

	private SKBitmap? _frontBuffer;

	private SKBitmap? _backBuffer;

	private readonly object _imageLock = new object();

	private long _lastFrameTicks;

	private int _width;

	private int _height;

	private bool _IsMainScreen;

	private Point _startPoint;

	private DateTime _startTime;

	private bool _isMouseDown;

	private int _RecordSteps;

	private const int SwipeThreshold = 10;

	private ToolTip _MouseToolTip = new ToolTip();

	private static string text_to_paste = string.Empty;

	private GraphicsPath? _cachedPath;

	private _00A0._2029? _cropOverlay;

	private IContainer components;

	private System.Windows.Forms.Button Btn_StopStream;

	private System.Windows.Forms.Button Btn_StartStream;

	private Label Lbl_DeviceAddress;

	private ContextMenuStrip Screen_ContextMenuStrip;

	private ToolStripMenuItem switcherToolStripMenuItem;

	private ToolStripMenuItem onOffMouseToolStripMenuItem;

	private ToolStripMenuItem restartMouseToolStripMenuItem;

	private ToolStripMenuItem RestartBonjourToolStripMenuItem;

	private CyberSwitch CSwitch_ImMainScreen;

	private TableLayoutPanel Device_TableLayoutPanel;

	private System.Windows.Forms.Panel Panel_Screen;

	private TableLayoutPanel TableLayoutPanel_Header;

	private System.Windows.Forms.Panel Panel_ButtonOpts;

	public _2006._2048 ConnectedDevice { get; private set; }

	public string ConnAddress { get; private set; } = string.Empty;

	public string DeviceFamilyName { get; private set; } = string.Empty;

	public string ShortAddress { get; private set; } = string.Empty;

	public string Model { get; set; } = string.Empty;

	public _1680._202A _iOSFunctions { get; set; }

	private bool UsingIniFarm { get; set; } = true;

	public float GetScaleRatio => (float)SCALE_RATIO;

	public int TargetScreenHeight { get; set; } = 400;

	public int GetCurrentFrameWidth => _width;

	public int GetCurrentFrameHeight => _height;

	public object BitmapLock => _imageLock;

	public SKBitmap? GetFrontBuffer => _frontBuffer ?? (_frontBuffer = new SKBitmap());

	public Rectangle ScreenBoxSize { get; private set; } = new Rectangle(0, 0, 225, 400);

	public event Action? OnFrameSizeChanged;

	public event Action<int, int>? OnWorkflowTouch;

	public event Action<int, int, int, int, double>? OnWorkflowSwipe;

	public event Action<DeviceControlItem_v2>? OnItemSelected;

	public event Action<DeviceControlItem_v2>? OnItemDeselected;

	public event Action? OnFrameUpdated;

	public event Action<Rectangle, SKBitmap>? OnCropCompleted;

	public event Action? OnCropCancelled;

	public DeviceControlItem_v2(_2006._2048 _device, bool UseIniFarm = true)
	{
		InitializeComponent();
		DoubleBuffered = true;
		UsingIniFarm = UseIniFarm;
		ConnectedDevice = _device;
		if (ConnectedDevice != null && !string.IsNullOrEmpty(ConnectedDevice.Address))
		{
			ConnAddress = ConnectedDevice.Address;
			Model = ConnectedDevice.Model;
			try
			{
				DeviceFamilyName = _1680._2003._00A0(Model);
				ShortAddress = ConnAddress.Split('.').Last();
			}
			catch
			{
			}
		}
		base.HandleCreated += delegate
		{
			UpdateLabelText(5);
		};
		InitProcessor();
	}

	public void SetScaleRatio(double newRatio)
	{
		SCALE_RATIO = newRatio;
	}

	public override Size GetPreferredSize(Size proposedSize)
	{
		if (ScreenBoxSize.Width > 0 && ScreenBoxSize.Height > 0)
		{
			return new Size(ScreenBoxSize.Width, ScreenBoxSize.Height + 30);
		}
		return base.Size;
	}

	public void PreInitDevice()
	{
		if (base.InvokeRequired)
		{
			BeginInvoke(delegate
			{
				PreInitDevice();
			});
		}
		else if (ConnectedDevice != null)
		{
			TableLayoutPanel_Header.Layout += TableLayoutPanel_Header_Layout;
			if (_SubRenderView != null)
			{
				_SubRenderView.Dispose();
				_SubRenderView = null;
			}
			if (_SubRenderView == null)
			{
				_SubRenderView = new _2000._2007();
			}
			_SubRenderView.Size = new Size(ScreenBoxSize.Width, ScreenBoxSize.Height);
			_SubRenderView.Bounds = ScreenBoxSize;
			_SubRenderView.Margin = Padding.Empty;
			_SubRenderView.Padding = Padding.Empty;
			_SubRenderView.Dock = DockStyle.Fill;
			_SubRenderView._00A0(this);
			Device_TableLayoutPanel.Controls.Add(_SubRenderView, 0, 1);
			_SubRenderView.BringToFront();
			AssignGLControlEvent(enabled: true);
		}
	}

	public void ResetSizeFromRealFrame(int targetHeight)
	{
		if (ScreenBoxSize.Width == 0 || ScreenBoxSize.Height == 0 || TargetScreenHeight == targetHeight)
		{
			return;
		}
		try
		{
			TargetScreenHeight = targetHeight;
			if (_width == 0 || _height == 0)
			{
				_isFirstFrameReceived = false;
			}
			else
			{
				UpdateControlSize(_width, _height);
			}
		}
		catch (Exception)
		{
		}
	}

	private void SetControlSize(int w, int h)
	{
		if (base.InvokeRequired)
		{
			Invoke(delegate
			{
				SetControlSize(w, h);
			});
			return;
		}
		SuspendLayout();
		Device_TableLayoutPanel.SuspendLayout();
		TableLayoutPanel_Header.SuspendLayout();
		try
		{
			Size size = new Size(w, h + 30);
			Rectangle rectangle = new Rectangle(0, 0, w, h);
			MinimumSize = size;
			base.Size = size;
			UpdateRControlEnabled(CSwitch_ImMainScreen, UsingIniFarm);
			ScreenBoxSize = rectangle;
			if (_SubRenderView != null)
			{
				_SubRenderView.MinimumSize = new Size(w, h);
				_SubRenderView.Size = new Size(w, h);
				_SubRenderView.Bounds = rectangle;
			}
		}
		finally
		{
			TableLayoutPanel_Header.ResumeLayout(performLayout: true);
			Device_TableLayoutPanel.ResumeLayout(performLayout: true);
			ResumeLayout(performLayout: true);
			TableLayoutPanel_Header.PerformLayout();
			Device_TableLayoutPanel.PerformLayout();
			PerformLayout();
			this.OnFrameSizeChanged?.Invoke();
		}
	}

	private void UpdateControlSize(int w, int h)
	{
		(double, Size) tuple = _00A0._205C._00A0(w, h, TargetScreenHeight);
		double item = tuple.Item1;
		Size item2 = tuple.Item2;
		SCALE_RATIO = item;
		if (base.Size.Width != item2.Width || base.Size.Height != item2.Height + 30)
		{
			SetControlSize(item2.Width, item2.Height);
		}
	}

	private void InitProcessor()
	{
		_videoProcessor = new ActionBlock<byte[]>(delegate(byte[] h264Data)
		{
			try
			{
				if (DateTime.Now.Ticks - _lastFrameTicks >= _MaxFPS)
				{
					_lastFrameTicks = DateTime.Now.Ticks;
					if (_decoder != null)
					{
						_decoder?._1680(h264Data, UpdateFramev5);
					}
				}
			}
			catch (Exception)
			{
			}
		}, new ExecutionDataflowBlockOptions
		{
			MaxDegreeOfParallelism = 1,
			BoundedCapacity = 10,
			TaskScheduler = TaskScheduler.Default
		});
	}

	public void SetBonjourHost(string newHost)
	{
		_BonjourServer = newHost;
	}

	public bool CurrentMainMirror()
	{
		return _IsMainScreen;
	}

	public bool AirPlayRunning()
	{
		return _isAirPlayRunning;
	}

	public ContextMenuStrip GetCTXStrip()
	{
		return Screen_ContextMenuStrip;
	}

	private void EnsureGLBuffers(int width, int height)
	{
		if (_backBuffer != null && width == _width && height == _height)
		{
			return;
		}
		lock (_imageLock)
		{
			_width = width;
			_height = height;
			_frontBuffer = new SKBitmap(_width, _height, SKColorType.Bgra8888, SKAlphaType.Premul);
			_backBuffer = new SKBitmap(_width, _height, SKColorType.Bgra8888, SKAlphaType.Premul);
		}
	}

	public unsafe void UpdateFramev5(nint pAlignedBuffer, int width, int height, int stride)
	{
		if (_SubRenderView == null || pAlignedBuffer == IntPtr.Zero)
		{
			return;
		}
		EnsureGLBuffers(width, height);
		if (!_isFirstFrameReceived && width > 0 && height > 0)
		{
			_isFirstFrameReceived = true;
			UpdateControlSize(width, height);
		}
		lock (_imageLock)
		{
			if (_backBuffer == null)
			{
				return;
			}
			try
			{
				byte* pixels = (byte*)_backBuffer.GetPixels();
				int num = height * stride;
				int rowBytes = _backBuffer.RowBytes;
				long num2 = _backBuffer.ByteCount;
				if ((long)height * (long)stride > num2)
				{
					int num3 = Math.Min(stride, rowBytes);
					for (int i = 0; i < height; i++)
					{
						Buffer.MemoryCopy((void*)(pAlignedBuffer + i * stride), pixels + i * rowBytes, num3, num3);
					}
				}
				else
				{
					Buffer.MemoryCopy((void*)pAlignedBuffer, pixels, num, num);
				}
				SKBitmap frontBuffer = _frontBuffer;
				SKBitmap backBuffer = _backBuffer;
				_backBuffer = frontBuffer;
				_frontBuffer = backBuffer;
			}
			catch (Exception)
			{
			}
		}
		if (!base.IsDisposed && !_SubRenderView.IsDisposed && _SubRenderView.Visible)
		{
			if (_SubRenderView.InvokeRequired)
			{
				_SubRenderView.BeginInvoke(delegate
				{
					_SubRenderView.Invalidate();
				});
			}
			else
			{
				_SubRenderView.Invalidate();
			}
		}
		if (_IsMainScreen)
		{
			this.OnFrameUpdated?.Invoke();
		}
	}

	public async Task StartAirplayMirror()
	{
		if (ConnectedDevice == null)
		{
			UpdateLabelText(5, "Device invalid");
			return;
		}
		if (string.IsNullOrEmpty(_BonjourServer))
		{
			UpdateLabelText(5, "Host Null");
			return;
		}
		_isPaused = false;
		if (_decoder == null)
		{
			_decoder = new _1680._2050();
		}
		if (_iOSFunctions == null)
		{
			_iOSFunctions = new _1680._202A();
		}
		if (_SubRenderView == null)
		{
			PreInitDevice();
		}
		SetLoadingState(isLoading: true);
		SetButtonStateStreaming();
		string text = await _iOSFunctions._00A0(ConnectedDevice, _BonjourServer, "on");
		if (string.IsNullOrEmpty(text) || text.Contains("_target_") || text.Contains("disconnected") || text.Contains("error") || text.Contains("fail"))
		{
			SetLoadingState(isLoading: false);
			StopAirplayHandle();
		}
		_isAirPlayRunning = true;
		UpdateLabelText(5, text);
	}

	public void CheckAndToggleMirroring()
	{
		if (base.Parent != null)
		{
			if (base.Parent.ClientRectangle.IntersectsWith(base.Bounds))
			{
				_isPaused = false;
			}
			else
			{
				HandlePauseFromEvent();
			}
		}
	}

	private void InvalidMyControl()
	{
		try
		{
			if (_SubRenderView != null)
			{
				_SubRenderView._1680(false);
				if (_SubRenderView.InvokeRequired)
				{
					_SubRenderView.BeginInvoke(delegate
					{
						_SubRenderView.Invalidate();
					});
				}
				else
				{
					_SubRenderView.Invalidate();
				}
			}
		}
		catch
		{
		}
		if (_IsMainScreen)
		{
			this.OnFrameUpdated?.Invoke();
		}
	}

	public void ClearScreen()
	{
		try
		{
			lock (_imageLock)
			{
				_backBuffer?.Dispose();
				_backBuffer = null;
				_frontBuffer?.Dispose();
				_frontBuffer = null;
			}
		}
		catch
		{
		}
		InvalidMyControl();
	}

	private void ResetButtonStreamState()
	{
		UpdateButtonEnabled(Btn_StartStream, isEnabled: true);
		UpdateButtonEnabled(Btn_StopStream, isEnabled: false);
		SetLoadingState(isLoading: false);
		ClearScreen();
		UpdateLabelText(0);
	}

	public void ProcessVideoFrame(byte[] data, int length)
	{
		if (!_isPaused)
		{
			byte[] array = new byte[length];
			Buffer.BlockCopy(data, 0, array, 0, length);
			_videoProcessor?.Post(array);
		}
	}

	public void SetButtonStateStreaming()
	{
		UpdateButtonEnabled(Btn_StartStream, isEnabled: false);
		UpdateButtonEnabled(Btn_StopStream, isEnabled: true);
	}

	public void SetLoadingState(bool isLoading)
	{
		try
		{
			if (base.InvokeRequired)
			{
				BeginInvoke(delegate
				{
					SetLoadingState(isLoading);
				});
				return;
			}
			_isPaused = isLoading;
			_SubRenderView?._1680(isLoading);
			Invalidate();
			if (isLoading)
			{
				UpdateLabelText(3);
			}
		}
		catch (Exception)
		{
		}
	}

	public void StopAirplayHandle()
	{
		try
		{
			_isPaused = true;
			_isAirPlayRunning = false;
			if (_iOSFunctions == null)
			{
				_1680._202A obj = (_iOSFunctions = new _1680._202A());
			}
			_iOSFunctions._00A0(ConnectedDevice, "0", "off");
			if (UsingIniFarm && _IsMainScreen)
			{
				CSwitch_ImMainScreen.Checked = false;
			}
			_decoder?.Dispose();
			_decoder = null;
			UpdateButtonEnabled(Btn_StartStream, isEnabled: true);
			UpdateButtonEnabled(Btn_StopStream, isEnabled: false);
			ClearScreen();
		}
		catch (Exception)
		{
		}
	}

	private void UpdateLabelText(int casetext = -1, string textcb = null)
	{
		if (Lbl_DeviceAddress == null)
		{
			return;
		}
		try
		{
			Lbl_DeviceAddress.Invoke((MethodInvoker)delegate
			{
				Color color = default(Color);
				string empty = string.Empty;
				switch (casetext)
				{
				case 0:
					empty = "stoped";
					color = Color.DarkRed;
					break;
				case 1:
					empty = "running...";
					color = Color.DarkGreen;
					break;
				case 2:
					empty = "pause";
					color = Color.DarkGray;
					break;
				case 3:
					empty = "connecting...";
					color = Color.Black;
					break;
				case 4:
				{
					string text = ((textcb.Length > 5) ? (textcb.Substring(0, 5) + "...") : textcb);
					empty = "ok: " + text;
					color = Color.DarkGreen;
					break;
				}
				case 5:
					empty = textcb ?? "";
					color = Color.DarkGreen;
					break;
				default:
					empty = "error";
					color = Color.DarkRed;
					break;
				}
				Label lbl_DeviceAddress = Lbl_DeviceAddress;
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(4, 3);
				defaultInterpolatedStringHandler.AppendFormatted(DeviceFamilyName);
				defaultInterpolatedStringHandler.AppendLiteral(" (");
				defaultInterpolatedStringHandler.AppendFormatted(ShortAddress);
				defaultInterpolatedStringHandler.AppendLiteral(") ");
				defaultInterpolatedStringHandler.AppendFormatted(empty);
				lbl_DeviceAddress.Text = defaultInterpolatedStringHandler.ToStringAndClear();
				Lbl_DeviceAddress.ForeColor = color;
				Lbl_DeviceAddress.BackColor = Color.Transparent;
			});
		}
		catch (Exception)
		{
		}
	}

	private static void UpdateButtonEnabled(System.Windows.Forms.Button btn, bool isEnabled)
	{
		if (btn == null)
		{
			return;
		}
		try
		{
			btn.Invoke((MethodInvoker)delegate
			{
				btn.Visible = isEnabled;
			});
		}
		catch (Exception)
		{
		}
	}

	private static void UpdateRControlEnabled(CyberSwitch switchBox, bool isEnabled)
	{
		if (switchBox == null)
		{
			return;
		}
		try
		{
			switchBox.Invoke((MethodInvoker)delegate
			{
				switchBox.Enabled = isEnabled;
			});
		}
		catch (Exception)
		{
		}
	}

	private void HandlePauseFromEvent()
	{
		UpdateButtonEnabled(Btn_StartStream, isEnabled: true);
		UpdateButtonEnabled(Btn_StopStream, isEnabled: true);
		ClearScreen();
		SetLoadingState(isLoading: false);
		UpdateLabelText(2);
	}

	public void UpdateMirrorSize(Rectangle newSize)
	{
		ScreenBoxSize = newSize;
	}

	private bool CheckingStreamTypeIsStarted()
	{
		if (ConnectedDevice != null)
		{
			return _isAirPlayRunning;
		}
		return false;
	}

	internal void ControlItem_KeyDown(object sender, KeyEventArgs e)
	{
		if (!CheckingStreamTypeIsStarted())
		{
			return;
		}
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		bool flag = true;
		string command = string.Empty;
		if (e.Control)
		{
			switch (e.KeyCode)
			{
			case Keys.A:
				UpdateLabelText(5, "Select all");
				Task.Run(async delegate
				{
					await _iOSFunctions._2006(ConnectedDevice, default(CancellationToken));
				});
				break;
			case Keys.C:
				UpdateLabelText(5, "Copying...");
				Task.Run(async delegate
				{
					string txt = await _iOSFunctions._2005(ConnectedDevice, default(CancellationToken));
					if (!string.IsNullOrEmpty(txt))
					{
						Invoke(delegate
						{
							Clipboard.SetText(txt);
							UpdateLabelText(4, "Copied");
						});
					}
				});
				break;
			case Keys.V:
			{
				UpdateLabelText(5, "Pasting...");
				string clipText = Clipboard.GetText();
				if (!string.IsNullOrEmpty(clipText))
				{
					Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, clipText, true, default(CancellationToken)));
				}
				break;
			}
			default:
				flag = false;
				break;
			}
		}
		else
		{
			switch (e.KeyCode)
			{
			case Keys.Back:
				command = "{BACKSPACE}";
				break;
			case Keys.Delete:
				command = "{DELETE}";
				break;
			case Keys.Tab:
				command = "{TAB}";
				break;
			case Keys.Return:
				command = "{ENTER}";
				break;
			case Keys.Space:
				command = " ";
				break;
			default:
				if (IsCharacterKey(e.KeyCode))
				{
					char keyChar = (char)e.KeyCode;
					if (!e.Shift)
					{
						keyChar = char.ToLower(keyChar);
					}
					if (e.Control)
					{
						try
						{
							string clipboardText = Clipboard.GetText();
							if (!string.IsNullOrEmpty(clipboardText))
							{
								Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, clipboardText, false, default(CancellationToken)));
							}
						}
						catch (Exception)
						{
						}
					}
					else
					{
						Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, keyChar.ToString(), false, default(CancellationToken)));
					}
				}
				if (IsNumberKey(e.KeyCode))
				{
					if (e.Shift)
					{
						try
						{
							string specialCharacter = GetSpecialCharacter(e.KeyCode, isShift: false);
							if (!string.IsNullOrEmpty(specialCharacter))
							{
								Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, specialCharacter, false, default(CancellationToken)));
							}
						}
						catch (Exception)
						{
						}
					}
					else
					{
						Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, ((char)(48 + (e.KeyCode - 48))).ToString(), false, default(CancellationToken)));
					}
					break;
				}
				try
				{
					string specialCharacter2 = GetSpecialCharacter(e.KeyCode, e.Shift);
					if (!string.IsNullOrEmpty(specialCharacter2))
					{
						Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, specialCharacter2, false, default(CancellationToken)));
					}
				}
				catch (Exception)
				{
				}
				break;
			}
			if (!string.IsNullOrEmpty(command))
			{
				UpdateLabelText(5, "Input...");
				Task.Run(async () => await _iOSFunctions._00A0(ConnectedDevice, command, false, default(CancellationToken)));
			}
		}
		if (flag)
		{
			e.SuppressKeyPress = true;
			e.Handled = true;
		}
	}

	private static bool IsCharacterKey(Keys key)
	{
		if (key >= Keys.A)
		{
			return key <= Keys.Z;
		}
		return false;
	}

	private static bool IsNumberKey(Keys key)
	{
		if (key >= Keys.D0)
		{
			return key <= Keys.D9;
		}
		return false;
	}

	private static string GetSpecialCharacter(Keys key, bool isShift)
	{
		try
		{
			string value = string.Empty;
			if (isShift)
			{
				if (new Dictionary<Keys, string>
				{
					{
						Keys.OemMinus,
						"_"
					},
					{
						Keys.Oemplus,
						"+"
					},
					{
						Keys.OemOpenBrackets,
						"{"
					},
					{
						Keys.OemCloseBrackets,
						"}"
					},
					{
						Keys.Oemcomma,
						"<"
					},
					{
						Keys.OemPeriod,
						">"
					},
					{
						Keys.OemQuestion,
						"?"
					},
					{
						Keys.OemSemicolon,
						":"
					},
					{
						Keys.OemQuotes,
						"\""
					},
					{
						Keys.Oem8,
						"~"
					},
					{
						Keys.OemBackslash,
						"|"
					},
					{
						Keys.OemPipe,
						"|"
					}
				}.TryGetValue(key, out value))
				{
					return value;
				}
			}
			else if (new Dictionary<Keys, string>
			{
				{
					Keys.D1,
					"!"
				},
				{
					Keys.D2,
					"@"
				},
				{
					Keys.D3,
					"#"
				},
				{
					Keys.D4,
					"$"
				},
				{
					Keys.D5,
					"%"
				},
				{
					Keys.D6,
					"^"
				},
				{
					Keys.D7,
					"&"
				},
				{
					Keys.D8,
					"*"
				},
				{
					Keys.D9,
					"("
				},
				{
					Keys.D0,
					")"
				},
				{
					Keys.OemMinus,
					"-"
				},
				{
					Keys.Oemplus,
					"="
				},
				{
					Keys.OemOpenBrackets,
					"["
				},
				{
					Keys.OemCloseBrackets,
					"]"
				},
				{
					Keys.Oemcomma,
					","
				},
				{
					Keys.OemPeriod,
					"."
				},
				{
					Keys.OemQuestion,
					"/"
				},
				{
					Keys.OemSemicolon,
					";"
				},
				{
					Keys.OemQuotes,
					"'"
				},
				{
					Keys.Oem8,
					"`"
				},
				{
					Keys.OemBackslash,
					"\\"
				},
				{
					Keys.OemPipe,
					"\\"
				}
			}.TryGetValue(key, out value))
			{
				return value;
			}
		}
		catch (Exception)
		{
		}
		return string.Empty;
	}

	protected override bool IsInputKey(Keys keyData)
	{
		return true;
	}

	private static GraphicsPath RoundedRect(RectangleF bounds, float radius)
	{
		int num = (int)radius * 2;
		GraphicsPath graphicsPath = new GraphicsPath();
		graphicsPath.AddArc(bounds.X, bounds.Y, num, num, 180f, 90f);
		graphicsPath.AddArc(bounds.Right - (float)num, bounds.Y, num, num, 270f, 90f);
		graphicsPath.AddArc(bounds.Right - (float)num, bounds.Bottom - (float)num, num, num, 0f, 90f);
		graphicsPath.AddArc(bounds.X, bounds.Bottom - (float)num, num, num, 90f, 90f);
		graphicsPath.CloseFigure();
		return graphicsPath;
	}

	private void UpdatePath()
	{
		if (base.Width > 0 && base.Height > 0)
		{
			_cachedPath?.Dispose();
			float radius = 12f;
			float num = 2f;
			RectangleF bounds = new RectangleF(0f, 0f, base.Width, base.Height);
			using (GraphicsPath path = RoundedRect(bounds, radius))
			{
				base.Region = new Region(path);
			}
			bounds.Inflate((0f - num) / 2f, (0f - num) / 2f);
			_cachedPath = RoundedRect(bounds, radius);
		}
	}

	protected override void OnResize(EventArgs e)
	{
		base.OnResize(e);
		UpdatePath();
	}

	protected override void OnPaint(PaintEventArgs e)
	{
		if (_cachedPath == null)
		{
			return;
		}
		Graphics graphics = e.Graphics;
		graphics.SmoothingMode = SmoothingMode.AntiAlias;
		graphics.InterpolationMode = InterpolationMode.HighQualityBicubic;
		graphics.PixelOffsetMode = PixelOffsetMode.HighQuality;
		graphics.CompositingQuality = CompositingQuality.HighQuality;
		using Pen pen = new Pen(_isFocused ? Color.Gold : Color.FromArgb(45, 45, 48), 2f);
		pen.Alignment = PenAlignment.Center;
		graphics.DrawPath(pen, _cachedPath);
	}

	private void SwitcherToolStripMenuItem_Click(object sender, EventArgs e)
	{
		try
		{
			UpdateLabelText(5, "Switcher");
			_iOSFunctions._00A0(ConnectedDevice, true);
		}
		catch
		{
		}
	}

	private void OnOffMouseToolStripMenuItem_Click(object sender, EventArgs e)
	{
		try
		{
			bool flag = !_IsMouseShowing;
			UpdateLabelText(5, flag ? "mouse On" : "mouse Off");
			_iOSFunctions._2000(ConnectedDevice, flag);
			_IsMouseShowing = flag;
		}
		catch
		{
		}
	}

	private void RestartMouseToolStripMenuItem_Click(object sender, EventArgs e)
	{
		try
		{
			_iOSFunctions._2008(ConnectedDevice);
			UpdateLabelText(5, "Mouse restarted");
		}
		catch
		{
		}
	}

	private void RestartBonjourToolStripMenuItem_Click(object sender, EventArgs e)
	{
		try
		{
			if (_iOSFunctions == null)
			{
				_1680._202A obj = (_iOSFunctions = new _1680._202A());
			}
			_iOSFunctions._2009(ConnectedDevice);
			UpdateLabelText(5, "Bonjour restarted");
		}
		catch
		{
		}
	}

	internal void _SubRenderView_Click(object sender, EventArgs e)
	{
		if (!CheckingStreamTypeIsStarted())
		{
			return;
		}
		_isFocused = true;
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		try
		{
			if (((MouseEventArgs)e).Button == MouseButtons.Middle)
			{
				if (_isFocused)
				{
					UpdateLabelText(5, "HOME");
				}
				Task.Run(delegate
				{
					_iOSFunctions._00A0(ConnectedDevice, false);
				});
			}
		}
		catch
		{
		}
	}

	internal void _SubRenderView_MouseDown(object sender, MouseEventArgs e)
	{
		if (!CheckingStreamTypeIsStarted() || e.Button != MouseButtons.Left)
		{
			return;
		}
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		Point locationAtDo = e.Location;
		Task.Run(delegate
		{
			try
			{
				_startPoint = _1680._202E._00A0(Model, ScreenBoxSize, locationAtDo);
				_startTime = DateTime.Now;
				_isMouseDown = true;
				_RecordSteps = 1;
				_iOSFunctions._1680(ConnectedDevice, _startPoint);
			}
			catch (Exception)
			{
				_iOSFunctions._2000(ConnectedDevice, _startPoint);
			}
		});
	}

	internal void _SubRenderView_MouseMove(object sender, MouseEventArgs e)
	{
		if (!CheckingStreamTypeIsStarted())
		{
			return;
		}
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		Point locationAtMv = e.Location;
		Task.Run(delegate
		{
			Point currentRealPoint = _1680._202E._00A0(Model, ScreenBoxSize, locationAtMv);
			if (_isMouseDown)
			{
				_RecordSteps++;
				_iOSFunctions._1680(ConnectedDevice, currentRealPoint);
				if (!_IsMainScreen && _isFocused)
				{
					_SubRenderView.Invoke(delegate
					{
						ToolTip mouseToolTip = _MouseToolTip;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.X);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.Y);
						mouseToolTip.Show(defaultInterpolatedStringHandler.ToStringAndClear(), _SubRenderView, locationAtMv.X + 15, locationAtMv.Y, 500);
					});
				}
			}
			else if (_IsMouseShowing)
			{
				_iOSFunctions._2000(ConnectedDevice, currentRealPoint);
			}
		});
	}

	internal void _SubRenderView_MouseUp(object sender, MouseEventArgs e)
	{
		if (!_isMouseDown || !CheckingStreamTypeIsStarted())
		{
			return;
		}
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		_isMouseDown = false;
		_RecordSteps = 0;
		Point locationAtUp = e.Location;
		if (_isFocused)
		{
			_MouseToolTip.Hide(_SubRenderView);
		}
		Task.Run(delegate
		{
			Point point = _1680._202E._00A0(Model, ScreenBoxSize, locationAtUp);
			try
			{
				double num = Math.Sqrt(Math.Pow(point.X - _startPoint.X, 2.0) + Math.Pow(point.Y - _startPoint.Y, 2.0));
				double num2 = (DateTime.Now - _startTime).TotalSeconds;
				if (num2 < 0.05)
				{
					num2 = 0.2;
				}
				if (num > 10.0)
				{
					_iOSFunctions._2000(ConnectedDevice, point);
					if (_00A0._2053.Instance.IsWorkflowActive)
					{
						double arg = num2;
						this.OnWorkflowSwipe?.Invoke(_startPoint.X, _startPoint.Y, point.X, point.Y, arg);
					}
				}
				else
				{
					if (_isFocused)
					{
						DeviceControlItem_v2 deviceControlItem_v = this;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 2);
						defaultInterpolatedStringHandler.AppendLiteral("touch(");
						defaultInterpolatedStringHandler.AppendFormatted(point.X);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(point.Y);
						defaultInterpolatedStringHandler.AppendLiteral(")");
						deviceControlItem_v.UpdateLabelText(5, defaultInterpolatedStringHandler.ToStringAndClear());
					}
					_iOSFunctions._2000(ConnectedDevice, point);
					if (_00A0._2053.Instance.IsWorkflowActive)
					{
						this.OnWorkflowTouch?.Invoke(point.X, point.Y);
					}
				}
			}
			catch (Exception)
			{
				_iOSFunctions._2000(ConnectedDevice, point);
			}
		});
	}

	private void TableLayoutPanel_Header_Layout(object? sender, LayoutEventArgs e)
	{
		int[] columnWidths = TableLayoutPanel_Header.GetColumnWidths();
		if (columnWidths.Length > 1)
		{
			int num = columnWidths[1];
			if (num > 0 && Lbl_DeviceAddress.MaximumSize.Width != num)
			{
				Lbl_DeviceAddress.MaximumSize = new Size(num, 30);
			}
		}
	}

	private async void Btn_StartStream_Click(object sender, EventArgs e)
	{
		await StartAirplayMirror();
	}

	private void Btn_StopStream_Click(object sender, EventArgs e)
	{
		StopAirplayHandle();
		ResetButtonStreamState();
	}

	private void AssignGLControlEvent(bool enabled)
	{
		if (_SubRenderView == null)
		{
			return;
		}
		try
		{
			if (enabled)
			{
				_SubRenderView.MouseClick += delegate
				{
					_SubRenderView.Focus();
				};
				_SubRenderView.Click += _SubRenderView_Click;
				_SubRenderView.MouseDown += _SubRenderView_MouseDown;
				_SubRenderView.MouseMove += _SubRenderView_MouseMove;
				_SubRenderView.MouseUp += _SubRenderView_MouseUp;
				_SubRenderView.KeyDown += ControlItem_KeyDown;
				_SubRenderView.ContextMenuStrip = GetCTXStrip();
			}
			else
			{
				_SubRenderView.MouseClick -= delegate
				{
					_SubRenderView.Focus();
				};
				_SubRenderView.Click -= _SubRenderView_Click;
				_SubRenderView.MouseDown -= _SubRenderView_MouseDown;
				_SubRenderView.MouseMove -= _SubRenderView_MouseMove;
				_SubRenderView.MouseUp -= _SubRenderView_MouseUp;
				_SubRenderView.KeyDown -= ControlItem_KeyDown;
				_SubRenderView.ContextMenuStrip = null;
			}
		}
		catch
		{
		}
	}

	private void CSwitch_ImMainScreen_Load(object sender, EventArgs e)
	{
	}

	private void CSwitch_ImMainScreen_CheckedChanged()
	{
		try
		{
			CSwitch_ImMainScreen.Enabled = false;
			bool flag = CSwitch_ImMainScreen.Checked;
			if (!flag && _width > 0 && _height > 0)
			{
				this.OnItemDeselected?.Invoke(this);
				UpdateControlSize(_width, _height);
			}
			else
			{
				this.OnItemSelected?.Invoke(this);
			}
			AssignGLControlEvent(!flag);
			_SubRenderView?._00A0(flag);
			_IsMainScreen = flag;
		}
		catch (Exception)
		{
		}
		finally
		{
			CSwitch_ImMainScreen.Enabled = true;
		}
	}

	public void SwitchFpsFromBool(bool isBest)
	{
		_MaxFPS = (isBest ? 16 : 67);
		string textcb = (isBest ? "working FPS 60" : "working FPS 30");
		if (_isFocused)
		{
			UpdateLabelText(5, textcb);
		}
	}

	public void InputText(string alltext)
	{
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		if (!string.IsNullOrEmpty(alltext))
		{
			Task.Run(async delegate
			{
				await _iOSFunctions._00A0(ConnectedDevice, alltext, false, default(CancellationToken));
			});
		}
	}

	public void ExecuteDirectMouseEvent(MouseEventArgs e)
	{
		if (!CheckingStreamTypeIsStarted() || e.Location.IsEmpty)
		{
			return;
		}
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		MouseButtons button = e.Button;
		int clicks = e.Clicks;
		_ = e.Delta;
		Point locationAtMv = e.Location;
		switch (button)
		{
		case MouseButtons.Left:
		{
			Point currentRealPoint = _1680._202E._00A0(Model, ScreenBoxSize, locationAtMv);
			switch (clicks)
			{
			case 0:
				_isMouseDown = false;
				_iOSFunctions._2000(ConnectedDevice, currentRealPoint);
				break;
			case 1:
				_isMouseDown = true;
				_iOSFunctions._1680(ConnectedDevice, currentRealPoint);
				if (!_IsMainScreen && _isFocused)
				{
					_SubRenderView.Invoke(delegate
					{
						ToolTip mouseToolTip = _MouseToolTip;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.X);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.Y);
						mouseToolTip.Show(defaultInterpolatedStringHandler.ToStringAndClear(), _SubRenderView, locationAtMv.X + 15, locationAtMv.Y, 500);
					});
				}
				break;
			case 2:
				if (_isMouseDown)
				{
					_iOSFunctions._1680(ConnectedDevice, currentRealPoint);
				}
				else if (_IsMouseShowing)
				{
					_iOSFunctions._2000(ConnectedDevice, currentRealPoint);
				}
				break;
			case 3:
				break;
			}
			break;
		}
		case MouseButtons.Middle:
			_iOSFunctions._00A0(ConnectedDevice, false);
			break;
		}
	}

	public void ExecuteDirectTouch(Point pt)
	{
		if (_iOSFunctions == null)
		{
			_1680._202A obj = (_iOSFunctions = new _1680._202A());
		}
		if (_isFocused)
		{
			UpdateLabelText(5, "touch...");
		}
		Task.Run(delegate
		{
			_iOSFunctions._00A0(ConnectedDevice, pt);
		});
	}

	public void ExecuteSyncSwipe(_1680._2055 swipeData)
	{
		if (swipeData == null)
		{
			return;
		}
		try
		{
			if (_iOSFunctions == null)
			{
				_1680._202A obj = (_iOSFunctions = new _1680._202A());
			}
			if (!swipeData.StartPoint.IsEmpty && !swipeData.EndPoint.IsEmpty)
			{
				if (_isFocused)
				{
					UpdateLabelText(5, "swipe...");
				}
				Task.Run(async delegate
				{
					await _iOSFunctions._00A0(ConnectedDevice, swipeData.StartPoint, swipeData.EndPoint, swipeData.Speed, swipeData.IsFast);
				});
			}
		}
		catch
		{
		}
	}

	public void ExecuteDirectHome()
	{
		if (_isFocused)
		{
			UpdateLabelText(5, "Home...");
		}
		Task.Run(delegate
		{
			_iOSFunctions._00A0(ConnectedDevice, false);
		});
	}

	public void ExecuteDirectKey(KeyEventArgs e)
	{
		if (_isFocused)
		{
			UpdateLabelText(5, "input...");
		}
		ControlItem_KeyDown(this, e);
	}

	public void ExecuteDirectKeyPaste(KeyEventArgs e)
	{
		if (!e.Control || e.KeyCode != Keys.V)
		{
			return;
		}
		try
		{
			if (_iOSFunctions == null)
			{
				_1680._202A obj = (_iOSFunctions = new _1680._202A());
			}
			string clipboardText = text_to_paste;
			if (!string.IsNullOrEmpty(clipboardText))
			{
				if (_isFocused)
				{
					UpdateLabelText(5, "paste...");
				}
				Task.Run(async delegate
				{
					await _iOSFunctions._00A0(ConnectedDevice, clipboardText, true, default(CancellationToken));
				});
			}
		}
		catch (Exception)
		{
		}
		e.SuppressKeyPress = true;
		e.Handled = true;
	}

	public void ShowCropOverlay()
	{
		if (_SubRenderView == null || !_isAirPlayRunning)
		{
			return;
		}
		RemoveCropOverlay();
		try
		{
			_isPaused = true;
			SKBitmap originalFrame = GetOriginalFrame();
			if (originalFrame == null || originalFrame.Width == 0 || originalFrame.Height == 0)
			{
				StatusService.Instance.Error("No frame available");
				_isPaused = false;
				return;
			}
			_cropOverlay = new _00A0._2029(ConnectedDevice, originalFrame.Copy());
			_cropOverlay._00A0(OnOverlayCropCompleted);
			_cropOverlay._00A0(OnOverlayCropCancelled);
			_SubRenderView.Controls.Add(_cropOverlay);
			_cropOverlay.BringToFront();
			_cropOverlay.Focus();
			StatusService.Instance.Report("Crop mode activated - drag to select area");
		}
		catch (Exception ex)
		{
			StatusService.Instance.Report("Cannot start crop mode: " + ex.Message);
			RemoveCropOverlay();
			_isPaused = false;
		}
	}

	public void RemoveCropOverlay()
	{
		Action action = delegate
		{
			if (_cropOverlay != null)
			{
				_cropOverlay._1680(OnOverlayCropCompleted);
				_cropOverlay._1680(OnOverlayCropCancelled);
				_cropOverlay.Parent?.Controls.Remove(_cropOverlay);
				_cropOverlay.Dispose();
				_cropOverlay = null;
				_isPaused = false;
				StatusService.Instance.Report("Crop overlay removed");
			}
		};
		if (_cropOverlay != null)
		{
			if (_cropOverlay.InvokeRequired)
			{
				_cropOverlay.BeginInvoke(action);
			}
			else
			{
				action();
			}
		}
	}

	public SKBitmap? GetOriginalFrame()
	{
		lock (_imageLock)
		{
			return _frontBuffer?.Copy();
		}
	}

	public (SKBitmap? Bitmap, int Width, int Height) GetOriginalFrameInfo()
	{
		lock (_imageLock)
		{
			if (_frontBuffer == null)
			{
				return (Bitmap: null, Width: 0, Height: 0);
			}
			return (Bitmap: _frontBuffer.Copy(), Width: _frontBuffer.Width, Height: _frontBuffer.Height);
		}
	}

	private void OnOverlayCropCompleted(Rectangle rect, SKBitmap cropped)
	{
		this.OnCropCompleted?.Invoke(rect, cropped);
		RemoveCropOverlay();
	}

	private void OnOverlayCropCancelled()
	{
		this.OnCropCancelled?.Invoke();
		RemoveCropOverlay();
	}

	public new void Dispose()
	{
		try
		{
			if (_isAirPlayRunning)
			{
				StopAirplayHandle();
			}
			if (_SubRenderView != null)
			{
				AssignGLControlEvent(enabled: false);
				_SubRenderView?.Dispose();
				_SubRenderView = null;
			}
		}
		catch
		{
		}
		try
		{
			lock (_imageLock)
			{
				_backBuffer?.Dispose();
				_backBuffer = null;
				_frontBuffer?.Dispose();
				_frontBuffer = null;
			}
		}
		catch
		{
		}
		_decoder?.Dispose();
	}

	protected override void Dispose(bool disposing)
	{
		if (disposing)
		{
			_iOSFunctions = null;
			if (components != null)
			{
				components.Dispose();
			}
		}
		base.Dispose(disposing);
	}

	private void InitializeComponent()
	{
		this.components = new System.ComponentModel.Container();
		this.Btn_StopStream = new System.Windows.Forms.Button();
		this.Btn_StartStream = new System.Windows.Forms.Button();
		this.Screen_ContextMenuStrip = new System.Windows.Forms.ContextMenuStrip(this.components);
		this.switcherToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.onOffMouseToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.restartMouseToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.RestartBonjourToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.Lbl_DeviceAddress = new System.Windows.Forms.Label();
		this.CSwitch_ImMainScreen = new ReaLTaiizor.Controls.CyberSwitch();
		this.Device_TableLayoutPanel = new System.Windows.Forms.TableLayoutPanel();
		this.TableLayoutPanel_Header = new System.Windows.Forms.TableLayoutPanel();
		this.Panel_ButtonOpts = new System.Windows.Forms.Panel();
		this.Panel_Screen = new System.Windows.Forms.Panel();
		this.Screen_ContextMenuStrip.SuspendLayout();
		this.Device_TableLayoutPanel.SuspendLayout();
		this.TableLayoutPanel_Header.SuspendLayout();
		this.Panel_ButtonOpts.SuspendLayout();
		base.SuspendLayout();
		this.Btn_StopStream.BackColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.BackgroundImage = _00A0._2054.stop_button;
		this.Btn_StopStream.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_StopStream.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Btn_StopStream.FlatAppearance.BorderSize = 0;
		this.Btn_StopStream.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_StopStream.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_StopStream.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.Location = new System.Drawing.Point(5, 0);
		this.Btn_StopStream.Margin = new System.Windows.Forms.Padding(0);
		this.Btn_StopStream.MaximumSize = new System.Drawing.Size(23, 23);
		this.Btn_StopStream.MinimumSize = new System.Drawing.Size(23, 23);
		this.Btn_StopStream.Name = "Btn_StopStream";
		this.Btn_StopStream.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_StopStream.Size = new System.Drawing.Size(23, 23);
		this.Btn_StopStream.TabIndex = 34;
		this.Btn_StopStream.TabStop = false;
		this.Btn_StopStream.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_StopStream.UseMnemonic = false;
		this.Btn_StopStream.UseVisualStyleBackColor = false;
		this.Btn_StopStream.Visible = false;
		this.Btn_StopStream.Click += new System.EventHandler(Btn_StopStream_Click);
		this.Btn_StartStream.BackgroundImage = _00A0._2054.play_button;
		this.Btn_StartStream.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_StartStream.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Btn_StartStream.FlatAppearance.BorderSize = 0;
		this.Btn_StartStream.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_StartStream.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_StartStream.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_StartStream.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_StartStream.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_StartStream.Location = new System.Drawing.Point(5, 0);
		this.Btn_StartStream.Margin = new System.Windows.Forms.Padding(0);
		this.Btn_StartStream.MaximumSize = new System.Drawing.Size(23, 23);
		this.Btn_StartStream.MinimumSize = new System.Drawing.Size(23, 23);
		this.Btn_StartStream.Name = "Btn_StartStream";
		this.Btn_StartStream.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_StartStream.Size = new System.Drawing.Size(23, 23);
		this.Btn_StartStream.TabIndex = 37;
		this.Btn_StartStream.TabStop = false;
		this.Btn_StartStream.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_StartStream.UseMnemonic = false;
		this.Btn_StartStream.UseVisualStyleBackColor = false;
		this.Btn_StartStream.Click += new System.EventHandler(Btn_StartStream_Click);
		this.Screen_ContextMenuStrip.Items.AddRange(new System.Windows.Forms.ToolStripItem[4] { this.switcherToolStripMenuItem, this.onOffMouseToolStripMenuItem, this.restartMouseToolStripMenuItem, this.RestartBonjourToolStripMenuItem });
		this.Screen_ContextMenuStrip.Name = "Screen_ContextMenuStrip";
		this.Screen_ContextMenuStrip.Size = new System.Drawing.Size(156, 92);
		this.switcherToolStripMenuItem.Name = "switcherToolStripMenuItem";
		this.switcherToolStripMenuItem.Size = new System.Drawing.Size(155, 22);
		this.switcherToolStripMenuItem.Text = "Switcher";
		this.switcherToolStripMenuItem.Click += new System.EventHandler(SwitcherToolStripMenuItem_Click);
		this.onOffMouseToolStripMenuItem.Name = "onOffMouseToolStripMenuItem";
		this.onOffMouseToolStripMenuItem.Size = new System.Drawing.Size(155, 22);
		this.onOffMouseToolStripMenuItem.Text = "On/Off Mouse";
		this.onOffMouseToolStripMenuItem.Click += new System.EventHandler(OnOffMouseToolStripMenuItem_Click);
		this.restartMouseToolStripMenuItem.Name = "restartMouseToolStripMenuItem";
		this.restartMouseToolStripMenuItem.Size = new System.Drawing.Size(155, 22);
		this.restartMouseToolStripMenuItem.Text = "Restart Mouse";
		this.restartMouseToolStripMenuItem.Click += new System.EventHandler(RestartMouseToolStripMenuItem_Click);
		this.RestartBonjourToolStripMenuItem.Name = "RestartBonjourToolStripMenuItem";
		this.RestartBonjourToolStripMenuItem.Size = new System.Drawing.Size(155, 22);
		this.RestartBonjourToolStripMenuItem.Text = "Restart Bonjour";
		this.RestartBonjourToolStripMenuItem.Click += new System.EventHandler(RestartBonjourToolStripMenuItem_Click);
		this.Lbl_DeviceAddress.AutoEllipsis = true;
		this.Lbl_DeviceAddress.AutoSize = true;
		this.Lbl_DeviceAddress.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Lbl_DeviceAddress.ForeColor = System.Drawing.Color.DarkGreen;
		this.Lbl_DeviceAddress.Location = new System.Drawing.Point(28, 8);
		this.Lbl_DeviceAddress.Margin = new System.Windows.Forms.Padding(0, 8, 0, 0);
		this.Lbl_DeviceAddress.Name = "Lbl_DeviceAddress";
		this.Lbl_DeviceAddress.Size = new System.Drawing.Size(16, 15);
		this.Lbl_DeviceAddress.TabIndex = 39;
		this.Lbl_DeviceAddress.Text = "...";
		this.Lbl_DeviceAddress.TextAlign = System.Drawing.ContentAlignment.MiddleLeft;
		this.CSwitch_ImMainScreen.Alpha = 50;
		this.CSwitch_ImMainScreen.Anchor = System.Windows.Forms.AnchorStyles.None;
		this.CSwitch_ImMainScreen.BackColor = System.Drawing.Color.Transparent;
		this.CSwitch_ImMainScreen.Background = true;
		this.CSwitch_ImMainScreen.Background_WidthPen = 2f;
		this.CSwitch_ImMainScreen.BackgroundPen = true;
		this.CSwitch_ImMainScreen.Checked = false;
		this.CSwitch_ImMainScreen.ColorBackground = System.Drawing.Color.White;
		this.CSwitch_ImMainScreen.ColorBackground_1 = System.Drawing.Color.Gainsboro;
		this.CSwitch_ImMainScreen.ColorBackground_2 = System.Drawing.Color.Gainsboro;
		this.CSwitch_ImMainScreen.ColorBackground_Pen = System.Drawing.Color.DarkGray;
		this.CSwitch_ImMainScreen.ColorBackground_Value_1 = System.Drawing.Color.LimeGreen;
		this.CSwitch_ImMainScreen.ColorBackground_Value_2 = System.Drawing.Color.LimeGreen;
		this.CSwitch_ImMainScreen.ColorLighting = System.Drawing.Color.LimeGreen;
		this.CSwitch_ImMainScreen.ColorPen_1 = System.Drawing.Color.LightGray;
		this.CSwitch_ImMainScreen.ColorPen_2 = System.Drawing.Color.Gainsboro;
		this.CSwitch_ImMainScreen.ColorValue = System.Drawing.Color.Lime;
		this.CSwitch_ImMainScreen.CyberSwitchStyle = ReaLTaiizor.Enum.Cyber.StateStyle.Custom;
		this.CSwitch_ImMainScreen.Font = new System.Drawing.Font("Arial", 11f);
		this.CSwitch_ImMainScreen.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.CSwitch_ImMainScreen.Lighting = false;
		this.CSwitch_ImMainScreen.LinearGradient_Background = false;
		this.CSwitch_ImMainScreen.LinearGradient_Value = false;
		this.CSwitch_ImMainScreen.LinearGradientPen = false;
		this.CSwitch_ImMainScreen.Location = new System.Drawing.Point(192, 5);
		this.CSwitch_ImMainScreen.Margin = new System.Windows.Forms.Padding(0);
		this.CSwitch_ImMainScreen.MaximumSize = new System.Drawing.Size(30, 20);
		this.CSwitch_ImMainScreen.MinimumSize = new System.Drawing.Size(30, 20);
		this.CSwitch_ImMainScreen.Name = "CSwitch_ImMainScreen";
		this.CSwitch_ImMainScreen.PenWidth = 10;
		this.CSwitch_ImMainScreen.RGB = false;
		this.CSwitch_ImMainScreen.Rounding = true;
		this.CSwitch_ImMainScreen.RoundingInt = 90;
		this.CSwitch_ImMainScreen.Size = new System.Drawing.Size(30, 20);
		this.CSwitch_ImMainScreen.SmoothingMode = System.Drawing.Drawing2D.SmoothingMode.HighQuality;
		this.CSwitch_ImMainScreen.TabIndex = 40;
		this.CSwitch_ImMainScreen.Tag = "Cyber";
		this.CSwitch_ImMainScreen.TextRenderingHint = System.Drawing.Text.TextRenderingHint.ClearTypeGridFit;
		this.CSwitch_ImMainScreen.Timer_RGB = 300;
		this.CSwitch_ImMainScreen.CheckedChanged += new ReaLTaiizor.Controls.CyberSwitch.EventHandler(CSwitch_ImMainScreen_CheckedChanged);
		this.CSwitch_ImMainScreen.Load += new System.EventHandler(CSwitch_ImMainScreen_Load);
		this.Device_TableLayoutPanel.ColumnCount = 1;
		this.Device_TableLayoutPanel.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Percent, 100f));
		this.Device_TableLayoutPanel.Controls.Add(this.TableLayoutPanel_Header, 0, 0);
		this.Device_TableLayoutPanel.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Device_TableLayoutPanel.Location = new System.Drawing.Point(0, 0);
		this.Device_TableLayoutPanel.Margin = new System.Windows.Forms.Padding(0);
		this.Device_TableLayoutPanel.Name = "Device_TableLayoutPanel";
		this.Device_TableLayoutPanel.RowCount = 2;
		this.Device_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Absolute, 30f));
		this.Device_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle());
		this.Device_TableLayoutPanel.Size = new System.Drawing.Size(225, 430);
		this.Device_TableLayoutPanel.TabIndex = 41;
		this.TableLayoutPanel_Header.Anchor = System.Windows.Forms.AnchorStyles.Top | System.Windows.Forms.AnchorStyles.Bottom | System.Windows.Forms.AnchorStyles.Left | System.Windows.Forms.AnchorStyles.Right;
		this.TableLayoutPanel_Header.BackColor = System.Drawing.Color.WhiteSmoke;
		this.TableLayoutPanel_Header.ColumnCount = 3;
		this.TableLayoutPanel_Header.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Absolute, 28f));
		this.TableLayoutPanel_Header.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Percent, 100f));
		this.TableLayoutPanel_Header.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Absolute, 35f));
		this.TableLayoutPanel_Header.Controls.Add(this.Panel_ButtonOpts, 0, 0);
		this.TableLayoutPanel_Header.Controls.Add(this.CSwitch_ImMainScreen, 2, 0);
		this.TableLayoutPanel_Header.Controls.Add(this.Lbl_DeviceAddress, 1, 0);
		this.TableLayoutPanel_Header.Location = new System.Drawing.Point(0, 0);
		this.TableLayoutPanel_Header.Margin = new System.Windows.Forms.Padding(0);
		this.TableLayoutPanel_Header.Name = "TableLayoutPanel_Header";
		this.TableLayoutPanel_Header.RowCount = 1;
		this.TableLayoutPanel_Header.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Percent, 100f));
		this.TableLayoutPanel_Header.Size = new System.Drawing.Size(225, 30);
		this.TableLayoutPanel_Header.TabIndex = 2;
		this.Panel_ButtonOpts.Controls.Add(this.Btn_StartStream);
		this.Panel_ButtonOpts.Controls.Add(this.Btn_StopStream);
		this.Panel_ButtonOpts.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Panel_ButtonOpts.Location = new System.Drawing.Point(0, 4);
		this.Panel_ButtonOpts.Margin = new System.Windows.Forms.Padding(0, 4, 0, 0);
		this.Panel_ButtonOpts.MaximumSize = new System.Drawing.Size(0, 30);
		this.Panel_ButtonOpts.MinimumSize = new System.Drawing.Size(23, 23);
		this.Panel_ButtonOpts.Name = "Panel_ButtonOpts";
		this.Panel_ButtonOpts.Padding = new System.Windows.Forms.Padding(5, 0, 0, 0);
		this.Panel_ButtonOpts.Size = new System.Drawing.Size(28, 26);
		this.Panel_ButtonOpts.TabIndex = 0;
		this.Panel_Screen.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Panel_Screen.Location = new System.Drawing.Point(0, 30);
		this.Panel_Screen.Margin = new System.Windows.Forms.Padding(0);
		this.Panel_Screen.Name = "Panel_Screen";
		this.Panel_Screen.Size = new System.Drawing.Size(225, 400);
		this.Panel_Screen.TabIndex = 2;
		base.AutoScaleDimensions = new System.Drawing.SizeF(96f, 96f);
		base.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Dpi;
		this.AutoValidate = System.Windows.Forms.AutoValidate.EnableAllowFocusChange;
		this.BackColor = System.Drawing.SystemColors.Desktop;
		this.BackgroundImageLayout = System.Windows.Forms.ImageLayout.None;
		base.Controls.Add(this.Device_TableLayoutPanel);
		this.DoubleBuffered = true;
		base.Margin = new System.Windows.Forms.Padding(5);
		this.MinimumSize = new System.Drawing.Size(185, 430);
		base.Name = "DeviceControlItem_v2";
		base.Size = new System.Drawing.Size(225, 430);
		this.Screen_ContextMenuStrip.ResumeLayout(false);
		this.Device_TableLayoutPanel.ResumeLayout(false);
		this.TableLayoutPanel_Header.ResumeLayout(false);
		this.TableLayoutPanel_Header.PerformLayout();
		this.Panel_ButtonOpts.ResumeLayout(false);
		base.ResumeLayout(false);
	}
}
