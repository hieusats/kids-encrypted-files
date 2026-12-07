using System.Collections.Generic;
using _2000;

namespace Kids_DeviceManager.Nodify_StateMachine.Commands.Attributes;

public static class LoopTypeValues
{
	public static IEnumerable<LoopType> Values => new _2010<LoopType>(new LoopType[2]
	{
		LoopType.For,
		LoopType.While
	});
}
