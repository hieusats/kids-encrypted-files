using System;
using System.Drawing;
using System.Net.Sockets;
using System.Windows.Forms;
using SkiaSharp;
using _00A0;

internal class FFmpegH264TcpServerv2
{
	private TcpListener _listener;

	private TcpClient _currentClient;

	private _2002 _decoder;

	public bool _isDisposing;

	public bool IsPaused;

	private GRContext _grContext;

	private GRBackendRenderTarget _renderTarget;

	private SKSurface _skSurface;

	private byte[] _payloadBuffer = new byte[1048576];

	private bool _isRendering;

	private SKBitmap _latestFrame;

	private readonly object _frameLock = new object();

	private int _videoTexture = -1;

	private bool _textureInitialized;

	private GRGlInterface _glInterface;

	private Timer _renderTimer;

	public bool IsRunning => _listener != null;

	public event EventHandler OnConnectionSuccess;

	public event EventHandler<string> OnConnectionFailure;

	public event EventHandler<Bitmap> OnScreenshotReceived;
}
