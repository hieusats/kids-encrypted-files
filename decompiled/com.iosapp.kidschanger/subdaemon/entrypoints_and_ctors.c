// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      subdaemon (arm64 slice SHA-256: d884aad7054c31faf90c5f2246426ccd8e2ec0bf775e21ed0f403781260df784)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_8819868adef1868ae2af67f1381eb20492e27a7b275182203dd61f03120f4a70, ev_c25096605e973676cfed6d0fed43d0ea48023c2d498f9bf5ebf040532e414b94
// ============================================================================
// --- entry @ 0x100009f7c ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 entry(void)

{
  int iVar1;
  ID self;
  
  _setuid(0);
  iVar1 = _setgid(0);
  if (DAT_100014fe0 != -1) {
    FUN_10000a558(iVar1);
  }
  self = NSRunLoop::currentRunLoop((ID)&_OBJC_CLASS___NSRunLoop);
  NSRunLoop::run(self);
  return 0;
}

// --- FUN_10000a558 @ 0x10000a558 ---
void FUN_10000a558(void)

{
  _dispatch_once(&DAT_100014fe0,&PTR___NSConcreteGlobalBlock_1000103c0);
  return;
}
