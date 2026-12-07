using System;
using System.Collections.Concurrent;
using System.Collections.Generic;
using System.Diagnostics.CodeAnalysis;
using System.Net;
using AirPlay.Core2.Models;

namespace AirPlay.Core2.Services;

public class SessionManager
{
	private readonly ConcurrentDictionary<IPEndPoint, DeviceSession> _sessions = new ConcurrentDictionary<IPEndPoint, DeviceSession>();

	public event EventHandler<DeviceSession>? SessionCreated;

	public event EventHandler<DeviceSession>? SessionClosed;

	public bool TryAddSession(IPEndPoint endpoint, DeviceSession session)
	{
		if (_sessions.TryAdd(endpoint, session))
		{
			this.SessionCreated?.Invoke(this, session);
			return true;
		}
		return false;
	}

	public bool TryRemoveSession(IPEndPoint endpoint, [NotNullWhen(true)] out DeviceSession? session)
	{
		if (_sessions.TryRemove(endpoint, out session))
		{
			this.SessionClosed?.Invoke(this, session);
			return true;
		}
		return false;
	}

	public bool TryGetSession(IPEndPoint endpoint, [NotNullWhen(true)] out DeviceSession? session)
	{
		return _sessions.TryGetValue(endpoint, out session);
	}

	public bool TryGetSession(string dacpId, [NotNullWhen(true)] out DeviceSession? session)
	{
		foreach (KeyValuePair<IPEndPoint, DeviceSession> session2 in _sessions)
		{
			if (session2.Value.DacpId == dacpId)
			{
				session = session2.Value;
				return true;
			}
		}
		session = null;
		return false;
	}
}
