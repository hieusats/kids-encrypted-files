using System.Threading.Tasks;
using _2006;

namespace Kids_DeviceManager.Nodify_StateMachine.ScreenMirror;

public interface IScreenMirrorHost
{
	bool IsScreenMirrorVisible { get; }

	void ShowScreenMirror(_2048 device);

	void HideScreenMirror();

	Task ReloadDevices();

	void ToggleFullScreen();
}
