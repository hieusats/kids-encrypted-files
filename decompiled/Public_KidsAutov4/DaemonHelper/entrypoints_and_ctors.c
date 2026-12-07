// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      DaemonHelper (arm64 slice SHA-256: afa38807a7c8e11ba15a7af05fde7af7c0f3356dd53e183bdfdff7217a3e19f8)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_7269558f06a539da0933db8e3d5f9dd209c705d63651c22363959108cb66e362, ev_da28751bd1a7e1d7a7a1dbe601aee4384d0a67ce54deb7b642abfe26fd1a0533
// ============================================================================
// --- FUN_100009058 @ 0x100009058 ---
/* [OMITTED BY SCOPE FILTER: matched 'CookiesAppKeychains' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- entry @ 0x100009da0 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 entry(int param_1)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  
  uVar1 = _objc_autoreleasePoolPush();
  _setuid(0);
  _setgid(0);
  _signal(0xf);
  _signal(2);
  DAT_100014a18 = _CFRunLoopGetCurrent();
  _objc_alloc_init(&objc::class_t::Daemon_Helper);
  if (param_1 < 3) {
    _CFRunLoopRun();
    DAT_100014a18 = 0;
  }
  else {
    IVar2 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
    IVar2 = NSProcessInfo::arguments(IVar2);
    IVar3 = NSProcessInfo::objectAtIndex_(IVar2,1);
    IVar4 = NSProcessInfo::isEqualToString_(IVar3,&cf_TEST);
    if (((IVar4 & 1) == 0) &&
       (IVar3 = NSProcessInfo::isEqualToString_(IVar3,&cf_kcdump), (int)IVar3 != 0)) {
      NSProcessInfo::objectAtIndex_(IVar2,2);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  return 0;
}
