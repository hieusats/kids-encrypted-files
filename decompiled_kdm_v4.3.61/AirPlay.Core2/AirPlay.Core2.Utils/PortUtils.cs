using System;
using System.Collections.Generic;
using System.Linq;
using System.Net;
using System.Net.NetworkInformation;

namespace AirPlay.Core2.Utils;

internal static class PortUtils
{
	public static IEnumerable<ushort> GetAvalivableTcpPorts(ushort startPort, ushort count)
	{
		IPGlobalProperties iPGlobalProperties = IPGlobalProperties.GetIPGlobalProperties();
		int[] tcpPortsUsed = (from i in iPGlobalProperties.GetActiveTcpListeners()
			select i.Port).ToArray();
		ushort maxPort = ushort.MaxValue;
		ushort currentPort = startPort;
		while (count > 0 && currentPort <= maxPort)
		{
			if (((ReadOnlySpan<int>)tcpPortsUsed).Contains((int)currentPort))
			{
				currentPort++;
				continue;
			}
			yield return currentPort;
			currentPort++;
			count--;
		}
	}

	public static IEnumerable<ushort> GetAvalivableUdpPorts(ushort startPort, ushort count)
	{
		IPGlobalProperties iPGlobalProperties = IPGlobalProperties.GetIPGlobalProperties();
		int[] udpPortsUsed = (from i in iPGlobalProperties.GetActiveUdpListeners()
			select i.Port).ToArray();
		ushort maxPort = ushort.MaxValue;
		ushort currentPort = startPort;
		while (count > 0 && currentPort <= maxPort)
		{
			if (((ReadOnlySpan<int>)udpPortsUsed).Contains((int)currentPort))
			{
				currentPort++;
				continue;
			}
			yield return currentPort;
			currentPort++;
			count--;
		}
	}
}
