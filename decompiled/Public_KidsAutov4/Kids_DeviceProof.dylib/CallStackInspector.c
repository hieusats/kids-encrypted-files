// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_DeviceProof.dylib (arm64 slice SHA-256: d3cd7e5ae6ca9077fcff2620ab9a63835f1a2e3ddd2c891038ad0aeafb4ae1f2)
// Module:      CallStackInspector
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_3634ad1a7dde9e1bd741748a4fd9c5f8ad1672f16d4675d439ac44b2c6b0fc83
// ============================================================================
// --- CallStackInspector::wasCalledByAppAtIndex: @ 0x2633c (0x2633c-0x263f3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool CallStackInspector::wasCalledByAppAtIndex_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  bool bVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  
  uVar2 = FUN_000263f4();
  if ((uVar2 & 1) == 0) {
    IVar3 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
    IVar3 = NSProcessInfo::processName(IVar3);
    IVar4 = NSThread::callStackSymbols((ID)&_OBJC_CLASS___NSThread);
    IVar4 = NSThread::objectAtIndex_(IVar4,param_3);
    IVar3 = NSThread::containsString_(IVar4,IVar3);
    bVar1 = (bool)IVar3;
  }
  else {
    bVar1 = 1;
  }
  return bVar1;
}

// --- CallStackInspector::wasDirectlyCalledByApp @ 0x26474 (0x26474-0x264af inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool CallStackInspector::wasDirectlyCalledByApp(ID param_1,SEL param_2)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = FUN_000263f4();
  if ((uVar2 & 1) == 0) {
    bVar1 = wasCalledByAppAtIndex_(param_1,3);
    return bVar1;
  }
  return 1;
}

// --- CallStackInspector::wasDirectlyCalledByFunctionWithName: @ 0x264b0 (0x264b0-0x2653f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

bool CallStackInspector::wasDirectlyCalledByFunctionWithName_(ID param_1,SEL param_2,ID param_3)

{
  ulong uVar1;
  ID IVar2;
  bool bVar3;
  
  uVar1 = FUN_000263f4();
  if ((uVar1 & 1) == 0) {
    IVar2 = NSThread::callStackSymbols((ID)&_OBJC_CLASS___NSThread);
    IVar2 = NSThread::objectAtIndex_(IVar2,2);
    IVar2 = NSThread::containsString_(IVar2,param_3);
    bVar3 = (bool)IVar2;
  }
  else {
    bVar3 = 1;
  }
  return bVar3;
}
