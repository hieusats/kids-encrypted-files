using System;

namespace Kids_DeviceManager.Nodify_StateMachine.Runner;

public delegate void StateTransitionEventHandler(Guid from, Guid to);
