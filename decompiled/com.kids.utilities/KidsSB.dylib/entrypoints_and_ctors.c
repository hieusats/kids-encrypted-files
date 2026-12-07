// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsSB.dylib (arm64 slice SHA-256: 9a684e0b628a52e7fc74509cc3e12392801e464ec17d6e47cb4ba2521771eaa1)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_c547bb70888d307672234c9539a9e035950e4fb836be87a15389e1494559db25, ev_f571b50ff2a2a390036456ed3a31ab096d4720a551e8b4340e83d3a00fd93dcb
// ============================================================================
// --- FUN_0000602c @ 0x602c ---
/* [OMITTED BY SCOPE FILTER: matched 'loadKilledSSLHooks' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- FUN_0000b4d8 @ 0xb4d8 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_0000b4d8(void)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 local_78;
  undefined8 local_70;
  ID local_68;
  ID local_60;
  undefined8 local_58;
  ID local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_0001c140;
  if (DAT_000214b8 != -1) {
    _dispatch_once(&DAT_000214b8,&PTR___NSConcreteGlobalBlock_0001c7a8);
  }
  uVar5 = *(undefined8 *)PTR__NSFontAttributeName_0001c048;
  local_58 = uVar5;
  local_50 = UIFont::boldSystemFontOfSize_
                       ((ID)&_OBJC_CLASS___UIFont,"boldSystemFontOfSize:",0x402a000000000000);
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                     &local_50,&local_58,1);
  uVar2 = DAT_00021490;
  DAT_00021490 = IVar1;
  local_78 = uVar5;
  local_68 = UIFont::boldSystemFontOfSize_
                       ((ID)&_OBJC_CLASS___UIFont,"boldSystemFontOfSize:",uVar2,0x402a000000000000);
  local_70 = *(undefined8 *)PTR__NSForegroundColorAttributeName_0001c050;
  local_60 = UIColor::redColor((ID)&_OBJC_CLASS___UIColor,"redColor");
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                     &local_68,&local_78,2);
  uVar2 = DAT_00021498;
  DAT_00021498 = IVar1;
  uVar2 = _objc_autoreleasePoolPush(uVar2,0);
  IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  IVar1 = NSBundle::bundleIdentifier(IVar1,"bundleIdentifier");
  if ((IVar1 != 0) && (_enabled != '\0')) {
    uVar4 = (ulong)DAT_00021368;
    if (DAT_00021368 != 0) {
      uVar3 = FUN_0000bbe0(0);
      uVar4 = DAT_00021488;
      DAT_00021488 = uVar3;
    }
    NSTimer::scheduledTimerWithTimeInterval_repeats_block_
              ((ID)&_OBJC_CLASS___NSTimer,"scheduledTimerWithTimeInterval:repeats:block:",uVar4,
               _refreshInterval,1,&PTR___NSConcreteGlobalBlock_0001c7e8);
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_0001c140 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}
