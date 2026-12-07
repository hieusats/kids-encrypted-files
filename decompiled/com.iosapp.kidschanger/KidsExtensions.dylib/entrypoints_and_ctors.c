// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a5fe8d380fe81828d547d705dfec982f69985039b92a6ba1682842b20884af51
// ============================================================================
// --- FUN_000234b0 @ 0x234b0 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

char * FUN_000234b0(void)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  ID IVar4;
  undefined8 uVar5;
  
  pcVar1 = _getprogname();
  pcVar2 = pcVar1;
  if (pcVar1 != (char *)0x0) {
    if (DAT_000409c0 != -1) {
      pcVar2 = (char *)FUN_00024c28();
    }
    if (DAT_00040a68 != 0) {
      FUN_00023850();
      pcVar2 = _strstr(pcVar1,"SpringBoard");
      if (pcVar2 != (char *)0x0) {
        lVar3 = _objc_getClass("SpringBoard");
        if (lVar3 != 0) {
          IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
          HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
                    (IVar4,lVar3,"applicationDidFinishLaunching:",FUN_00023948,&DAT_000409c8);
        }
        lVar3 = _objc_getClass("SBLockScreenManager");
        if (lVar3 != 0) {
          IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
          HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
                    (IVar4,lVar3,"lockUIFromSource:withOptions:",FUN_000239dc,&DAT_000409d0);
        }
        FUN_00021dc0(DAT_00040a68);
        FUN_0001f784(DAT_00040a68);
        FUN_000211ec(DAT_00040a68);
      }
      pcVar2 = _strstr(pcVar1,"MobileSafari");
      if (((pcVar2 != (char *)0x0) ||
          (pcVar2 = _strstr(pcVar1,"com.apple.WebKit.WebContent"), pcVar2 != (char *)0x0)) ||
         (pcVar2 = _strstr(pcVar1,"com.apple.WebKit.Networking"), pcVar2 != (char *)0x0)) {
        uVar5 = _CFNotificationCenterGetDarwinNotifyCenter();
        _CFNotificationCenterAddObserver
                  (uVar5,0,FUN_00023a74,&cf_com_kids_notify_settingsChanged,0,4);
        FUN_00023100(DAT_00040a68);
      }
      IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
      HKSubstitutor::executeHooks(IVar4);
      IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
      HKSubstitutor::setBatching_(IVar4,0);
      return (char *)0x0;
    }
  }
  return pcVar2;
}
