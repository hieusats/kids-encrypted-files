using System;
using System.Threading;
using System.Threading.Tasks;

namespace AirPlay.Core2.Extensions;

public static class ActionExtensions
{
	public static Action<T> Debounce<T>(this Action<T> func, int milliseconds = 300)
	{
		CancellationTokenSource cancelTokenSource = null;
		return delegate(T arg)
		{
			cancelTokenSource?.Cancel();
			cancelTokenSource = new CancellationTokenSource();
			Task.Delay(milliseconds, cancelTokenSource.Token).ContinueWith(delegate(Task t)
			{
				if (t.IsCompletedSuccessfully)
				{
					func(arg);
				}
			}, TaskScheduler.Default);
		};
	}
}
