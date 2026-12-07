using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Text;
using System.IO;
using System.Runtime.CompilerServices;
using System.Threading;
using System.Threading.Tasks;
using System.Threading.Tasks.Dataflow;
using System.Windows.Forms;
using OpenTK.GLControl;
using OpenTK.Graphics.OpenGL;
using OpenTK.Windowing.Common;
using ReaLTaiizor.Controls;
using ReaLTaiizor.Enum.Cyber;
using SkiaSharp;
using SkiaSharp.Views.Desktop;
using _00A0;
using _1680;
using _2006;

namespace Kids_DeviceManager;

public class DeviceControlItem : UserControl
{
	private string _BonjourServer = "";

	private bool _isAirPlayRunning;

	private bool _isFocused;

	private bool _IsMouseShowing;

	private int _MaxFPS = 67;

	private ActionBlock<byte[]> _videoProcessor;

	private _1680._2050 _decoder;

	private readonly SKControl skVideoControl;

	private readonly GLControl _GLControl;

	private GRGlInterface _glInterface;

	private GRContext _grContext;

	private bool _IsSKIniSuccess;

	private SKPaint _yellowPaint;

	private SKFont _mainFont;

	private bool _isLoading;

	private float _loadingRotation;

	private System.Windows.Forms.Timer _loadingTimer;

	private bool _isPaused;

	private SKBitmap? _frontBuffer;

	private SKBitmap? _backBuffer;

	private SKImage? _latestImage;

	private readonly object _imageLock = new object();

	private long _lastFrameTicks;

	private int _width;

	private int _height;

	private SKSamplingOptions _Sampling;

	private SKPaint _Paint;

	private bool _IsMainScreen;

	private Rectangle ScreenBoxSize = new Rectangle(0, 0, 225, 400);

	private Point _startPoint;

	private DateTime _startTime;

	private bool _isMouseDown;

	private int _RecordSteps;

	private const int SwipeThreshold = 10;

	private ToolTip _MouseToolTip = new ToolTip();

	private static string text_to_paste = string.Empty;

	private GraphicsPath _cachedPath;

	private GraphicsPath _cachedShadowPath;

	private static _2014? _lastPreview;

	private IContainer components;

	private System.Windows.Forms.Button Btn_StopStream;

	private System.Windows.Forms.Button Btn_Capture;

	private System.Windows.Forms.Button Btn_PauseStream;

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

	private System.Windows.Forms.Panel Panel_Menu;

	private GLControl GLControl_Screen;

	public _2006._2048 ConnectedDevice { get; private set; }

	public string ConnAddress { get; private set; } = string.Empty;

	private string Model { get; set; } = string.Empty;

	public _1680._202A _iOSFunctions { get; set; }

	public object BitmapLock => _imageLock;

	public event Action<DeviceControlItem>? OnItemSelected;

	public event Action? OnFrameUpdated;

	public DeviceControlItem(_2006._2048 _device)
	{
		InitializeComponent();
		DoubleBuffered = true;
		SetStyle(ControlStyles.Selectable, value: true);
		base.TabStop = true;
		ConnectedDevice = _device;
		if (ConnectedDevice != null && !string.IsNullOrEmpty(ConnectedDevice.Address))
		{
			ConnAddress = ConnectedDevice.Address;
			Model = ConnectedDevice.Model;
		}
		_GLControl = new GLControl();
		InitLoadingTimer();
		InitMemberValSK();
		InitSKSampling();
		InitProcessor();
		_GLControl.Load += delegate
		{
			_GLControl.MakeCurrent();
			if (_grContext == null)
			{
				_glInterface = GRGlInterface.Create();
				_grContext = GRContext.CreateGl(_glInterface);
			}
			GL.ClearColor(Color.Black);
		};
		_GLControl.Paint += OnGLPaint;
		base.HandleCreated += delegate
		{
			UpdateLabelText(5);
		};
	}

	private void OnGLPaint(object sender, PaintEventArgs e)
	{
		if (_GLControl == null || _GLControl.IsDisposed)
		{
			return;
		}
		try
		{
			_GLControl.MakeCurrent();
			int width = _GLControl.ClientSize.Width;
			int height = _GLControl.ClientSize.Height;
			_grContext.ResetContext();
			GL.Viewport(0, 0, width, height);
			GL.GetInteger(GetPName.DrawFramebufferBinding, out var data);
			GL.GetInteger(GetPName.StencilBits, out var data2);
			GL.GetInteger(GetPName.Samples, out var data3);
			using (GRBackendRenderTarget renderTarget = new GRBackendRenderTarget(glInfo: new GRGlFramebufferInfo((uint)data, 32856u), width: width, height: height, sampleCount: data2, stencilBits: data3))
			{
				using SKSurface sKSurface = SKSurface.Create(_grContext, renderTarget, GRSurfaceOrigin.BottomLeft, SKColorType.Bgra8888);
				if (sKSurface == null)
				{
					return;
				}
				SKCanvas canvas = sKSurface.Canvas;
				canvas.Clear(SKColors.Black);
				lock (_imageLock)
				{
					if (_latestImage == null)
					{
						return;
					}
					canvas.DrawImage(dest: new SKRect(0f, 0f, width, height), image: _latestImage, sampling: _Sampling, paint: _Paint);
				}
				canvas.Flush();
			}
			_GLControl.SwapBuffers();
		}
		catch (Exception)
		{
			throw;
		}
	}

	private void InitMemberValSK()
	{
		_yellowPaint = new SKPaint
		{
			Color = SKColors.Yellow,
			IsAntialias = true
		};
		_mainFont = new SKFont
		{
			Size = 24f,
			Typeface = SKTypeface.FromFamilyName("Arial", SKFontStyle.Bold)
		};
	}

	private void InitLoadingTimer()
	{
		_loadingTimer = new System.Windows.Forms.Timer
		{
			Interval = 16
		};
		_loadingTimer.Tick += delegate
		{
			_loadingRotation = (_loadingRotation + 10f) % 360f;
			if (_isLoading)
			{
				_GLControl.Invalidate();
			}
		};
		_GLControl.Padding = new Padding(4);
	}

	private void InitProcessor()
	{
		_videoProcessor = new ActionBlock<byte[]>(delegate(byte[] h264Data)
		{
			try
			{
				if (_isLoading)
				{
					SetLoadingState(isLoading: false);
				}
				if (DateTime.Now.Ticks - _lastFrameTicks >= _MaxFPS)
				{
					_lastFrameTicks = DateTime.Now.Ticks;
					if (_decoder != null)
					{
						_decoder._00A0(h264Data, UpdateFramev5);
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
		_IsSKIniSuccess = true;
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

	public SKBitmap? GetLatestBuffer()
	{
		return null;
	}

	private void EnsureBuffers(int width, int height)
	{
		if (_frontBuffer != null && width == _width && height == _height)
		{
			return;
		}
		lock (_imageLock)
		{
			_width = width;
			_height = height;
			_frontBuffer?.Dispose();
			_backBuffer?.Dispose();
			_frontBuffer = new SKBitmap(width, height, SKColorType.Bgra8888, SKAlphaType.Premul);
			_backBuffer = new SKBitmap(width, height, SKColorType.Bgra8888, SKAlphaType.Premul);
		}
	}

	private void EnsureGLBuffers(int width, int height)
	{
		if (_latestImage != null && width == _width && height == _height)
		{
			return;
		}
		lock (_imageLock)
		{
			_latestImage?.Dispose();
			_latestImage = null;
			_width = width;
			_height = height;
			_frontBuffer = new SKBitmap(width, _height, SKColorType.Bgra8888, SKAlphaType.Premul);
			_backBuffer = new SKBitmap(width, _height, SKColorType.Bgra8888, SKAlphaType.Premul);
		}
	}

	public unsafe void UpdateFramev4(nint pAlignedBuffer, int width, int height, int stride)
	{
		if (pAlignedBuffer == IntPtr.Zero)
		{
			return;
		}
		EnsureBuffers(width, height);
		lock (_imageLock)
		{
			if (_backBuffer == null)
			{
				return;
			}
			try
			{
				byte* pixels = (byte*)_backBuffer.GetPixels();
				int rowBytes = _backBuffer.RowBytes;
				int num = height * stride;
				if (stride != rowBytes)
				{
					for (int i = 0; i < height; i++)
					{
						System.Buffer.MemoryCopy((void*)(pAlignedBuffer + i * stride), pixels + i * rowBytes, num, num);
					}
				}
				else
				{
					System.Buffer.MemoryCopy((void*)pAlignedBuffer, pixels, num, num);
				}
				SKBitmap frontBuffer = _frontBuffer;
				SKBitmap backBuffer = _backBuffer;
				_backBuffer = frontBuffer;
				_frontBuffer = backBuffer;
				if (_IsMainScreen)
				{
					_latestImage?.Dispose();
					_latestImage = SKImage.FromPixels(_frontBuffer.Info, _frontBuffer.GetPixels(), _frontBuffer.RowBytes);
				}
			}
			catch (Exception)
			{
			}
		}
		if (base.Visible && !base.IsDisposed && !_GLControl.IsDisposed && _GLControl.Visible)
		{
			if (_GLControl.InvokeRequired)
			{
				_GLControl.BeginInvoke(delegate
				{
					_GLControl.Invalidate();
				});
			}
			else
			{
				_GLControl.Invalidate();
			}
		}
		if (_IsMainScreen)
		{
			this.OnFrameUpdated?.Invoke();
		}
	}

	public unsafe void UpdateFramev5(nint pAlignedBuffer, int width, int height, int stride)
	{
		if (pAlignedBuffer == IntPtr.Zero)
		{
			return;
		}
		EnsureGLBuffers(width, height);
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
				System.Buffer.MemoryCopy((void*)pAlignedBuffer, pixels, num, num);
				SKBitmap frontBuffer = _frontBuffer;
				SKBitmap backBuffer = _backBuffer;
				_backBuffer = frontBuffer;
				_frontBuffer = backBuffer;
				_latestImage?.Dispose();
				_latestImage = SKImage.FromPixels(_frontBuffer.Info, _frontBuffer.GetPixels(), _frontBuffer.RowBytes);
			}
			catch (Exception)
			{
			}
		}
		if (!base.IsDisposed && !_GLControl.IsDisposed && _GLControl.Visible)
		{
			if (_GLControl.InvokeRequired)
			{
				_GLControl.BeginInvoke(delegate
				{
					_GLControl.Invalidate();
				});
			}
			else
			{
				_GLControl.Invalidate();
			}
		}
		if (_IsMainScreen)
		{
			this.OnFrameUpdated?.Invoke();
		}
	}

	private void SkControl_PaintSurface(object sender, SKPaintSurfaceEventArgs e)
	{
		SKCanvas canvas = e.Surface.Canvas;
		SKImageInfo info = e.Info;
		canvas.Clear(SKColors.Black);
		if (_IsMainScreen)
		{
			try
			{
				canvas.DrawText("Under control", info.Width / 2, info.Height / 2, SKTextAlign.Center, _mainFont, _yellowPaint);
				return;
			}
			catch
			{
				return;
			}
		}
		lock (_imageLock)
		{
			if (_frontBuffer == null || _frontBuffer.GetPixels() == IntPtr.Zero)
			{
				return;
			}
			try
			{
				using SKImage sKImage = SKImage.FromPixels(_frontBuffer.Info, _frontBuffer.GetPixels(), _frontBuffer.RowBytes);
				float num = Math.Min((float)info.Width / (float)sKImage.Width, (float)info.Height / (float)sKImage.Height);
				float num2 = ((float)info.Width - (float)sKImage.Width * num) / 2f;
				float num3 = ((float)info.Height - (float)sKImage.Height * num) / 2f;
				SKRect dest = new SKRect(num2, num3, num2 + (float)sKImage.Width * num, num3 + (float)sKImage.Height * num);
				canvas.DrawImage(sKImage, dest, _Sampling, _Paint);
			}
			catch (Exception)
			{
			}
		}
		if (_isLoading)
		{
			DrawLoadingSpinner(canvas, info.Width / 2, info.Height / 2, 40f);
		}
	}

	public void DrawTo(SKCanvas externalCanvas, SKImageInfo myinfo)
	{
		lock (_imageLock)
		{
			if (_latestImage == null)
			{
				return;
			}
			try
			{
				float num = Math.Min((float)myinfo.Width / (float)_latestImage.Width, (float)myinfo.Height / (float)_latestImage.Height);
				float num2 = ((float)myinfo.Width - (float)_latestImage.Width * num) / 2f;
				float num3 = ((float)myinfo.Height - (float)_latestImage.Height * num) / 2f;
				externalCanvas.DrawImage(dest: new SKRect(num2, num3, num2 + (float)_latestImage.Width * num, num3 + (float)_latestImage.Height * num), image: _latestImage, sampling: _Sampling, paint: _Paint);
			}
			catch (Exception)
			{
			}
		}
	}

	public async Task StartAirplayMirror()
	{
		if (_decoder == null)
		{
			_decoder = new _1680._2050();
		}
		if (_iOSFunctions == null)
		{
			_iOSFunctions = new _1680._202A();
		}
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
		SetLoadingState(isLoading: true);
		SetButtonStateStreaming();
		string text = await _iOSFunctions._00A0(ConnectedDevice, _BonjourServer, "on");
		if (string.IsNullOrEmpty(text) || text.Contains("error") || text.Contains("fail"))
		{
			ResetButtonStreamState();
			SetLoadingState(isLoading: false);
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
			if (skVideoControl != null)
			{
				if (skVideoControl.InvokeRequired)
				{
					skVideoControl.BeginInvoke(delegate
					{
						skVideoControl.Invalidate();
					});
				}
				else
				{
					skVideoControl.Invalidate();
				}
			}
		}
		catch
		{
		}
		try
		{
			if (_GLControl != null)
			{
				if (_GLControl.InvokeRequired)
				{
					_GLControl.BeginInvoke(delegate
					{
						_GLControl.Invalidate();
					});
				}
				else
				{
					_GLControl.Invalidate();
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
		_isLoading = false;
		_loadingTimer.Stop();
		try
		{
			lock (_imageLock)
			{
				_latestImage?.Dispose();
				_latestImage = null;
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
		UpdateButtonEnabled(Btn_PauseStream, isEnabled: false);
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
			System.Buffer.BlockCopy(data, 0, array, 0, length);
			_videoProcessor.Post(array);
		}
	}

	public void SetButtonStateStreaming()
	{
		UpdateButtonEnabled(Btn_StartStream, isEnabled: false);
		UpdateButtonEnabled(Btn_PauseStream, isEnabled: true);
		UpdateButtonEnabled(Btn_StopStream, isEnabled: true);
	}

	public void SetLoadingState(bool isLoading)
	{
		try
		{
			_isLoading = isLoading;
			_isPaused = isLoading;
			if (base.InvokeRequired)
			{
				BeginInvoke(delegate
				{
					SetLoadingState(isLoading);
				});
			}
			else if (isLoading)
			{
				UpdateLabelText(3);
				if (!_loadingTimer.Enabled)
				{
					_loadingTimer.Start();
				}
			}
			else
			{
				_loadingTimer.Stop();
				InvalidMyControl();
			}
		}
		catch (Exception)
		{
		}
	}

	public void StopAirplayHandle()
	{
		_isPaused = true;
		_iOSFunctions._00A0(ConnectedDevice, "0", "off");
		ClearScreen();
		_isAirPlayRunning = false;
		_decoder?.Dispose();
		_decoder = null;
	}

	private void InitSKSampling()
	{
		_Sampling = new SKSamplingOptions(SKFilterMode.Linear, SKMipmapMode.Linear);
		_Paint = new SKPaint
		{
			IsAntialias = true
		};
	}

	private void UpdateControlSize(int w, int h)
	{
		skVideoControl.Bounds = new Rectangle(0, 0, w, h);
		skVideoControl.Size = new Size(w, h);
		int x = (base.Width - w) / 2;
		skVideoControl.Location = new Point(x, 0);
		ScreenBoxSize = new Rectangle(0, 0, w, h);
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
				Lbl_DeviceAddress.Text = ConnAddress + " " + empty;
				Lbl_DeviceAddress.ForeColor = color;
				Lbl_DeviceAddress.BackColor = Color.Transparent;
			});
		}
		catch (Exception)
		{
		}
	}

	private void UpdateButtonEnabled(System.Windows.Forms.Button btn, bool isEnabled)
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

	private void DrawLoadingSpinner(SKCanvas canvas, float cx, float cy, float size)
	{
		using SKPaint sKPaint = new SKPaint
		{
			Style = SKPaintStyle.Stroke,
			StrokeWidth = 4f,
			IsAntialias = true,
			StrokeCap = SKStrokeCap.Round
		};
		sKPaint.Color = SKColors.Gray.WithAlpha(50);
		canvas.DrawCircle(cx, cy, size, sKPaint);
		sKPaint.Color = SKColors.White;
		using SKPath sKPath = new SKPath();
		sKPath.AddArc(new SKRect(cx - size, cy - size, cx + size, cy + size), _loadingRotation, 100f);
		canvas.DrawPath(sKPath, sKPaint);
	}

	private void HandlePauseFromEvent()
	{
		UpdateButtonEnabled(Btn_StartStream, isEnabled: true);
		UpdateButtonEnabled(Btn_PauseStream, isEnabled: false);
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

	protected override void OnEnter(EventArgs e)
	{
		base.OnEnter(e);
		_isFocused = true;
		Invalidate();
	}

	protected override void OnLeave(EventArgs e)
	{
		base.OnLeave(e);
		_isFocused = false;
		Invalidate();
	}

	protected override void OnLostFocus(EventArgs e)
	{
		base.OnLostFocus(e);
		_isFocused = false;
	}

	private static GraphicsPath RoundedRect(Rectangle bounds, int radius)
	{
		int num = radius * 2;
		GraphicsPath graphicsPath = new GraphicsPath();
		graphicsPath.AddArc(bounds.X, bounds.Y, num, num, 180f, 90f);
		graphicsPath.AddArc(bounds.Right - num, bounds.Y, num, num, 270f, 90f);
		graphicsPath.AddArc(bounds.Right - num, bounds.Bottom - num, num, num, 0f, 90f);
		graphicsPath.AddArc(bounds.X, bounds.Bottom - num, num, num, 90f, 90f);
		graphicsPath.CloseFigure();
		return graphicsPath;
	}

	protected override void OnResize(EventArgs e)
	{
		base.OnResize(e);
		_cachedPath?.Dispose();
		_cachedShadowPath?.Dispose();
		Rectangle clientRectangle = base.ClientRectangle;
		clientRectangle.Inflate(-2, -2);
		_cachedPath = RoundedRect(clientRectangle, 12);
		Rectangle bounds = clientRectangle;
		bounds.Offset(2, 3);
		_cachedShadowPath = RoundedRect(bounds, 12);
	}

	private void SwitcherToolStripMenuItem_Click(object sender, EventArgs e)
	{
		UpdateLabelText(5, "Switcher");
		_iOSFunctions._00A0(ConnectedDevice, true);
	}

	private void OnOffMouseToolStripMenuItem_Click(object sender, EventArgs e)
	{
		bool flag = !_IsMouseShowing;
		UpdateLabelText(5, flag ? "mouse On" : "mouse Off");
		_iOSFunctions._2000(ConnectedDevice, flag);
		_IsMouseShowing = flag;
	}

	private void RestartMouseToolStripMenuItem_Click(object sender, EventArgs e)
	{
		_iOSFunctions._2008(ConnectedDevice);
		UpdateLabelText(5, "Mouse restarted");
	}

	private void RestartBonjourToolStripMenuItem_Click(object sender, EventArgs e)
	{
		_iOSFunctions._2009(ConnectedDevice);
		UpdateLabelText(5, "Bonjour restarted");
	}

	internal void SKControl_ScreenView_Click(object sender, EventArgs e)
	{
		if (!CheckingStreamTypeIsStarted())
		{
			return;
		}
		Focus();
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

	internal void SKControl_ScreenView_MouseDown(object sender, MouseEventArgs e)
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

	internal void SKControl_ScreenView_MouseMove(object sender, MouseEventArgs e)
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
					skVideoControl.Invoke(delegate
					{
						ToolTip mouseToolTip = _MouseToolTip;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.X);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.Y);
						mouseToolTip.Show(defaultInterpolatedStringHandler.ToStringAndClear(), skVideoControl, locationAtMv.X + 15, locationAtMv.Y, 500);
					});
				}
			}
			else if (_IsMouseShowing)
			{
				_iOSFunctions._2000(ConnectedDevice, currentRealPoint);
			}
		});
	}

	internal void SKControl_ScreenView_MouseUp(object sender, MouseEventArgs e)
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
			_MouseToolTip.Hide(skVideoControl);
		}
		Task.Run(delegate
		{
			Point point = _1680._202E._00A0(Model, ScreenBoxSize, locationAtUp);
			try
			{
				double num = Math.Sqrt(Math.Pow(point.X - _startPoint.X, 2.0) + Math.Pow(point.Y - _startPoint.Y, 2.0));
				double totalSeconds = (DateTime.Now - _startTime).TotalSeconds;
				if (totalSeconds < 0.05)
				{
					totalSeconds = 0.2;
				}
				if (num > 10.0)
				{
					_iOSFunctions._2000(ConnectedDevice, point);
				}
				else
				{
					if (_isFocused)
					{
						DeviceControlItem deviceControlItem = this;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(8, 2);
						defaultInterpolatedStringHandler.AppendLiteral("touch(");
						defaultInterpolatedStringHandler.AppendFormatted(point.X);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(point.Y);
						defaultInterpolatedStringHandler.AppendLiteral(")");
						deviceControlItem.UpdateLabelText(5, defaultInterpolatedStringHandler.ToStringAndClear());
					}
					_iOSFunctions._2000(ConnectedDevice, point);
				}
			}
			catch (Exception)
			{
				_iOSFunctions._2000(ConnectedDevice, point);
			}
		});
	}

	private async void Btn_StartStream_Click(object sender, EventArgs e)
	{
		await StartAirplayMirror();
	}

	private void Btn_PauseStream_Click(object sender, EventArgs e)
	{
		HandlePauseFromEvent();
	}

	private void Btn_StopStream_Click(object sender, EventArgs e)
	{
		if (_IsMainScreen)
		{
			CSwitch_ImMainScreen.Checked = false;
		}
		StopAirplayHandle();
		ResetButtonStreamState();
	}

	private void Btn_Capture_Click(object sender, EventArgs e)
	{
		SKImage imgToSave = null;
		lock (_imageLock)
		{
			if (_latestImage == null)
			{
				return;
			}
			imgToSave = _latestImage.Subset(SKRectI.Create(0, 0, _latestImage.Width, _latestImage.Height));
		}
		if (imgToSave == null)
		{
			return;
		}
		Task.Run(delegate
		{
			try
			{
				string deviceAddress = ConnAddress;
				string text = Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.Personal), "KidsData", "Screenshots");
				if (!Directory.Exists(text))
				{
					Directory.CreateDirectory(text);
				}
				DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(13, 2);
				defaultInterpolatedStringHandler.AppendLiteral("Capture_");
				defaultInterpolatedStringHandler.AppendFormatted(deviceAddress.Replace(".", "_"));
				defaultInterpolatedStringHandler.AppendLiteral("_");
				defaultInterpolatedStringHandler.AppendFormatted(DateTime.Now, "yyyyMMdd_HHmmss");
				defaultInterpolatedStringHandler.AppendLiteral(".png");
				string path = defaultInterpolatedStringHandler.ToStringAndClear();
				string fullPath = Path.Combine(text, path);
				using (SKData sKData = imgToSave.Encode(SKEncodedImageFormat.Png, 100))
				{
					using FileStream target = File.OpenWrite(fullPath);
					sKData.SaveTo(target);
				}
				imgToSave.Dispose();
				BeginInvoke(delegate
				{
					_lastPreview?.Close();
					_lastPreview = new _2014(fullPath, deviceAddress);
					_lastPreview.Show();
				});
			}
			catch (Exception)
			{
			}
		});
	}

	private void CSwitch_ImMainScreen_Load(object sender, EventArgs e)
	{
	}

	private void CSwitch_ImMainScreen_CheckedChanged()
	{
		try
		{
			CSwitch_ImMainScreen.Enabled = false;
			_IsMainScreen = CSwitch_ImMainScreen.Checked;
			if (!_IsMainScreen)
			{
				UpdateControlSize(225, 400);
			}
			else
			{
				this.OnItemSelected?.Invoke(this);
			}
		}
		catch (Exception)
		{
		}
		finally
		{
			CSwitch_ImMainScreen.Enabled = true;
		}
	}

	protected override bool ProcessCmdKey(ref Message msg, Keys keyData)
	{
		if (!CheckingStreamTypeIsStarted())
		{
			return base.ProcessCmdKey(ref msg, keyData);
		}
		KeyEventArgs e = new KeyEventArgs(keyData);
		ControlItem_KeyDown(this, e);
		if (keyData == Keys.Tab || keyData == Keys.Up || keyData == Keys.Down || keyData == Keys.Left || keyData == Keys.Right || keyData == Keys.Back)
		{
			return true;
		}
		return base.ProcessCmdKey(ref msg, keyData);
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
					skVideoControl.Invoke(delegate
					{
						ToolTip mouseToolTip = _MouseToolTip;
						DefaultInterpolatedStringHandler defaultInterpolatedStringHandler = new DefaultInterpolatedStringHandler(1, 2);
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.X);
						defaultInterpolatedStringHandler.AppendLiteral(",");
						defaultInterpolatedStringHandler.AppendFormatted(currentRealPoint.Y);
						mouseToolTip.Show(defaultInterpolatedStringHandler.ToStringAndClear(), skVideoControl, locationAtMv.X + 15, locationAtMv.Y, 500);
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

	public new void Dispose()
	{
		if (_loadingTimer != null)
		{
			_loadingTimer.Stop();
			_loadingTimer.Dispose();
			_loadingTimer = null;
		}
		if (skVideoControl != null)
		{
			skVideoControl.PaintSurface -= SkControl_PaintSurface;
		}
		if (_GLControl != null)
		{
			_GLControl.Paint -= OnGLPaint;
			_glInterface?.Dispose();
			_grContext?.Dispose();
		}
		lock (_imageLock)
		{
			_latestImage?.Dispose();
			_latestImage = null;
			_backBuffer?.Dispose();
			_backBuffer = null;
			_frontBuffer?.Dispose();
			_frontBuffer = null;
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
		this.Btn_Capture = new System.Windows.Forms.Button();
		this.Btn_PauseStream = new System.Windows.Forms.Button();
		this.Btn_StartStream = new System.Windows.Forms.Button();
		this.Screen_ContextMenuStrip = new System.Windows.Forms.ContextMenuStrip(this.components);
		this.switcherToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.onOffMouseToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.restartMouseToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.RestartBonjourToolStripMenuItem = new System.Windows.Forms.ToolStripMenuItem();
		this.Lbl_DeviceAddress = new System.Windows.Forms.Label();
		this.CSwitch_ImMainScreen = new ReaLTaiizor.Controls.CyberSwitch();
		this.Device_TableLayoutPanel = new System.Windows.Forms.TableLayoutPanel();
		this.Panel_Screen = new System.Windows.Forms.Panel();
		this.GLControl_Screen = new OpenTK.GLControl.GLControl();
		this.Panel_Menu = new System.Windows.Forms.Panel();
		this.Screen_ContextMenuStrip.SuspendLayout();
		this.Device_TableLayoutPanel.SuspendLayout();
		this.Panel_Screen.SuspendLayout();
		this.Panel_Menu.SuspendLayout();
		base.SuspendLayout();
		this.Btn_StopStream.BackColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.BackgroundImage = _00A0._2054.stop_button;
		this.Btn_StopStream.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_StopStream.FlatAppearance.BorderSize = 0;
		this.Btn_StopStream.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_StopStream.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_StopStream.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_StopStream.Location = new System.Drawing.Point(161, 1);
		this.Btn_StopStream.Name = "Btn_StopStream";
		this.Btn_StopStream.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_StopStream.Size = new System.Drawing.Size(26, 26);
		this.Btn_StopStream.TabIndex = 34;
		this.Btn_StopStream.TabStop = false;
		this.Btn_StopStream.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_StopStream.UseMnemonic = false;
		this.Btn_StopStream.UseVisualStyleBackColor = false;
		this.Btn_StopStream.Visible = false;
		this.Btn_StopStream.Click += new System.EventHandler(Btn_StopStream_Click);
		this.Btn_Capture.BackColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.BackgroundImage = _00A0._2054.camera_button;
		this.Btn_Capture.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_Capture.FlatAppearance.BorderSize = 0;
		this.Btn_Capture.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_Capture.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_Capture.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_Capture.Location = new System.Drawing.Point(75, 433);
		this.Btn_Capture.Name = "Btn_Capture";
		this.Btn_Capture.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_Capture.Size = new System.Drawing.Size(26, 26);
		this.Btn_Capture.TabIndex = 35;
		this.Btn_Capture.TabStop = false;
		this.Btn_Capture.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_Capture.UseMnemonic = false;
		this.Btn_Capture.UseVisualStyleBackColor = false;
		this.Btn_Capture.Click += new System.EventHandler(Btn_Capture_Click);
		this.Btn_PauseStream.BackColor = System.Drawing.Color.Transparent;
		this.Btn_PauseStream.BackgroundImage = _00A0._2054.pause_button;
		this.Btn_PauseStream.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_PauseStream.FlatAppearance.BorderSize = 0;
		this.Btn_PauseStream.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_PauseStream.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_PauseStream.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_PauseStream.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_PauseStream.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_PauseStream.Location = new System.Drawing.Point(3, 433);
		this.Btn_PauseStream.Name = "Btn_PauseStream";
		this.Btn_PauseStream.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_PauseStream.Size = new System.Drawing.Size(26, 26);
		this.Btn_PauseStream.TabIndex = 36;
		this.Btn_PauseStream.TabStop = false;
		this.Btn_PauseStream.TextImageRelation = System.Windows.Forms.TextImageRelation.ImageAboveText;
		this.Btn_PauseStream.UseMnemonic = false;
		this.Btn_PauseStream.UseVisualStyleBackColor = false;
		this.Btn_PauseStream.Visible = false;
		this.Btn_PauseStream.Click += new System.EventHandler(Btn_PauseStream_Click);
		this.Btn_StartStream.BackgroundImage = _00A0._2054.play_button;
		this.Btn_StartStream.BackgroundImageLayout = System.Windows.Forms.ImageLayout.Zoom;
		this.Btn_StartStream.FlatAppearance.BorderSize = 0;
		this.Btn_StartStream.FlatAppearance.MouseDownBackColor = System.Drawing.Color.Transparent;
		this.Btn_StartStream.FlatAppearance.MouseOverBackColor = System.Drawing.Color.Transparent;
		this.Btn_StartStream.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Btn_StartStream.Font = new System.Drawing.Font("Segoe UI Semibold", 9.75f, System.Drawing.FontStyle.Bold);
		this.Btn_StartStream.ForeColor = System.Drawing.Color.Transparent;
		this.Btn_StartStream.Location = new System.Drawing.Point(161, 1);
		this.Btn_StartStream.Name = "Btn_StartStream";
		this.Btn_StartStream.RightToLeft = System.Windows.Forms.RightToLeft.No;
		this.Btn_StartStream.Size = new System.Drawing.Size(26, 26);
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
		this.Lbl_DeviceAddress.AutoSize = true;
		this.Lbl_DeviceAddress.FlatStyle = System.Windows.Forms.FlatStyle.Flat;
		this.Lbl_DeviceAddress.ForeColor = System.Drawing.Color.DarkGreen;
		this.Lbl_DeviceAddress.Location = new System.Drawing.Point(3, 7);
		this.Lbl_DeviceAddress.Name = "Lbl_DeviceAddress";
		this.Lbl_DeviceAddress.Size = new System.Drawing.Size(16, 15);
		this.Lbl_DeviceAddress.TabIndex = 39;
		this.Lbl_DeviceAddress.Text = "...";
		this.Lbl_DeviceAddress.TextAlign = System.Drawing.ContentAlignment.MiddleCenter;
		this.CSwitch_ImMainScreen.Alpha = 50;
		this.CSwitch_ImMainScreen.BackColor = System.Drawing.Color.Transparent;
		this.CSwitch_ImMainScreen.Background = true;
		this.CSwitch_ImMainScreen.Background_WidthPen = 2f;
		this.CSwitch_ImMainScreen.BackgroundPen = true;
		this.CSwitch_ImMainScreen.Checked = false;
		this.CSwitch_ImMainScreen.ColorBackground = System.Drawing.Color.FromArgb(37, 52, 68);
		this.CSwitch_ImMainScreen.ColorBackground_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.CSwitch_ImMainScreen.ColorBackground_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.CSwitch_ImMainScreen.ColorBackground_Pen = System.Drawing.Color.FromArgb(29, 200, 238);
		this.CSwitch_ImMainScreen.ColorBackground_Value_1 = System.Drawing.Color.FromArgb(28, 200, 238);
		this.CSwitch_ImMainScreen.ColorBackground_Value_2 = System.Drawing.Color.FromArgb(100, 208, 232);
		this.CSwitch_ImMainScreen.ColorLighting = System.Drawing.Color.FromArgb(29, 200, 238);
		this.CSwitch_ImMainScreen.ColorPen_1 = System.Drawing.Color.FromArgb(37, 52, 68);
		this.CSwitch_ImMainScreen.ColorPen_2 = System.Drawing.Color.FromArgb(41, 63, 86);
		this.CSwitch_ImMainScreen.ColorValue = System.Drawing.Color.FromArgb(29, 200, 238);
		this.CSwitch_ImMainScreen.CyberSwitchStyle = ReaLTaiizor.Enum.Cyber.StateStyle.Custom;
		this.CSwitch_ImMainScreen.Font = new System.Drawing.Font("Arial", 11f);
		this.CSwitch_ImMainScreen.ForeColor = System.Drawing.Color.FromArgb(245, 245, 245);
		this.CSwitch_ImMainScreen.Lighting = false;
		this.CSwitch_ImMainScreen.LinearGradient_Background = false;
		this.CSwitch_ImMainScreen.LinearGradient_Value = false;
		this.CSwitch_ImMainScreen.LinearGradientPen = false;
		this.CSwitch_ImMainScreen.Location = new System.Drawing.Point(188, 4);
		this.CSwitch_ImMainScreen.Name = "CSwitch_ImMainScreen";
		this.CSwitch_ImMainScreen.PenWidth = 10;
		this.CSwitch_ImMainScreen.RGB = false;
		this.CSwitch_ImMainScreen.Rounding = true;
		this.CSwitch_ImMainScreen.RoundingInt = 90;
		this.CSwitch_ImMainScreen.Size = new System.Drawing.Size(35, 20);
		this.CSwitch_ImMainScreen.SmoothingMode = System.Drawing.Drawing2D.SmoothingMode.HighQuality;
		this.CSwitch_ImMainScreen.TabIndex = 40;
		this.CSwitch_ImMainScreen.Tag = "Cyber";
		this.CSwitch_ImMainScreen.TextRenderingHint = System.Drawing.Text.TextRenderingHint.ClearTypeGridFit;
		this.CSwitch_ImMainScreen.Timer_RGB = 300;
		this.CSwitch_ImMainScreen.CheckedChanged += new ReaLTaiizor.Controls.CyberSwitch.EventHandler(CSwitch_ImMainScreen_CheckedChanged);
		this.CSwitch_ImMainScreen.Load += new System.EventHandler(CSwitch_ImMainScreen_Load);
		this.Device_TableLayoutPanel.ColumnCount = 1;
		this.Device_TableLayoutPanel.ColumnStyles.Add(new System.Windows.Forms.ColumnStyle(System.Windows.Forms.SizeType.Absolute, 225f));
		this.Device_TableLayoutPanel.Controls.Add(this.Panel_Screen, 0, 1);
		this.Device_TableLayoutPanel.Controls.Add(this.Panel_Menu, 0, 0);
		this.Device_TableLayoutPanel.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Device_TableLayoutPanel.Location = new System.Drawing.Point(0, 0);
		this.Device_TableLayoutPanel.Margin = new System.Windows.Forms.Padding(0);
		this.Device_TableLayoutPanel.MinimumSize = new System.Drawing.Size(225, 430);
		this.Device_TableLayoutPanel.Name = "Device_TableLayoutPanel";
		this.Device_TableLayoutPanel.RowCount = 2;
		this.Device_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Absolute, 30f));
		this.Device_TableLayoutPanel.RowStyles.Add(new System.Windows.Forms.RowStyle(System.Windows.Forms.SizeType.Absolute, 400f));
		this.Device_TableLayoutPanel.Size = new System.Drawing.Size(225, 430);
		this.Device_TableLayoutPanel.TabIndex = 41;
		this.Panel_Screen.Controls.Add(this.GLControl_Screen);
		this.Panel_Screen.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Panel_Screen.Location = new System.Drawing.Point(0, 30);
		this.Panel_Screen.Margin = new System.Windows.Forms.Padding(0);
		this.Panel_Screen.MinimumSize = new System.Drawing.Size(225, 400);
		this.Panel_Screen.Name = "Panel_Screen";
		this.Panel_Screen.Size = new System.Drawing.Size(225, 400);
		this.Panel_Screen.TabIndex = 0;
		this.GLControl_Screen.API = OpenTK.Windowing.Common.ContextAPI.OpenGL;
		this.GLControl_Screen.APIVersion = new System.Version(3, 3, 0, 0);
		this.GLControl_Screen.Flags = OpenTK.Windowing.Common.ContextFlags.Default;
		this.GLControl_Screen.IsEventDriven = true;
		this.GLControl_Screen.Location = new System.Drawing.Point(0, 0);
		this.GLControl_Screen.Margin = new System.Windows.Forms.Padding(0);
		this.GLControl_Screen.Name = "GLControl_Screen";
		this.GLControl_Screen.Profile = OpenTK.Windowing.Common.ContextProfile.Core;
		this.GLControl_Screen.SharedContext = null;
		this.GLControl_Screen.Size = new System.Drawing.Size(224, 400);
		this.GLControl_Screen.TabIndex = 42;
		this.Panel_Menu.Controls.Add(this.CSwitch_ImMainScreen);
		this.Panel_Menu.Controls.Add(this.Btn_StopStream);
		this.Panel_Menu.Controls.Add(this.Lbl_DeviceAddress);
		this.Panel_Menu.Controls.Add(this.Btn_StartStream);
		this.Panel_Menu.Dock = System.Windows.Forms.DockStyle.Fill;
		this.Panel_Menu.Location = new System.Drawing.Point(0, 0);
		this.Panel_Menu.Margin = new System.Windows.Forms.Padding(0);
		this.Panel_Menu.MinimumSize = new System.Drawing.Size(225, 30);
		this.Panel_Menu.Name = "Panel_Menu";
		this.Panel_Menu.Size = new System.Drawing.Size(225, 30);
		this.Panel_Menu.TabIndex = 1;
		base.AutoScaleDimensions = new System.Drawing.SizeF(7f, 15f);
		base.AutoScaleMode = System.Windows.Forms.AutoScaleMode.Font;
		this.BackColor = System.Drawing.SystemColors.ButtonFace;
		base.BorderStyle = System.Windows.Forms.BorderStyle.FixedSingle;
		base.Controls.Add(this.Btn_Capture);
		base.Controls.Add(this.Btn_PauseStream);
		base.Controls.Add(this.Device_TableLayoutPanel);
		this.DoubleBuffered = true;
		this.MinimumSize = new System.Drawing.Size(225, 430);
		base.Name = "DeviceControlItem";
		base.Size = new System.Drawing.Size(225, 430);
		this.Screen_ContextMenuStrip.ResumeLayout(false);
		this.Device_TableLayoutPanel.ResumeLayout(false);
		this.Panel_Screen.ResumeLayout(false);
		this.Panel_Menu.ResumeLayout(false);
		this.Panel_Menu.PerformLayout();
		base.ResumeLayout(false);
	}
}
