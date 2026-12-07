// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsUtilsDaemon (arm64 slice SHA-256: 168650558867a776f6cb302eed1c219cfac01cd8596df8f743523a59ccc6c730)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_2faec8ce1b2e1d9270911838f048b205c03aeb78d7eaccb0f85482c822503470
// ============================================================================
// --- entry @ 0x10000815c ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 entry(void)

{
  int iVar1;
  ID self;
  undefined4 in_w3;
  
  _setuid(0);
  iVar1 = _setgid(0);
  _RegisterNotifyFunction(iVar1);
  SubFunctions::currentWiFiSSID_3_
            ((ID)&objc::class_t::SubFunctions,"currentWiFiSSID_3:",0x1000101f0,in_w3);
  self = NSRunLoop::currentRunLoop((ID)&_OBJC_CLASS___NSRunLoop,"currentRunLoop");
  NSRunLoop::run(self,"run");
  return 0;
}
