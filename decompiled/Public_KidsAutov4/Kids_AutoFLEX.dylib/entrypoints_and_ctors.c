// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_AutoFLEX.dylib (arm64 slice SHA-256: be9332153d601f2c8125312fc1336132ffbea3e6a88c887e5f9d8fd93b2690aa)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_ac0559b599470f79bb0228a81a14ee78a9b8be32f6500813094744b1d020a1d0
// ============================================================================
// --- FUN_000208a0 @ 0x208a0 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

char * FUN_000208a0(void)

{
  ID IVar1;
  char *pcVar2;
  char *pcVar3;
  
  IVar1 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  IVar1 = NSProcessInfo::processName(IVar1);
  IVar1 = _objc_retainAutorelease(IVar1);
  IVar1 = objc_stub::UTF8String(IVar1);
  pcVar2 = (char *)0x0;
  if ((IVar1 != 0) && (pcVar2 = (char *)_LoYiWjhX2pVkimhLqzYm6(IVar1), ((ulong)pcVar2 & 1) == 0)) {
    IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
    IVar1 = NSBundle::bundleIdentifier(IVar1);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar3 = (char *)objc_stub::UTF8String(IVar1);
    pcVar2 = (char *)0x0;
    if ((pcVar3 != (char *)0x0) &&
       (((pcVar2 = _strstr(pcVar3,"com.apple.Preferences"), pcVar2 != (char *)0x0 ||
         (pcVar2 = (char *)_is_app_store_app(pcVar3), (int)pcVar2 != 0)) && (DAT_0016d418 != -1))))
    {
      pcVar2 = (char *)FUN_000b2af0();
    }
  }
  return pcVar2;
}
