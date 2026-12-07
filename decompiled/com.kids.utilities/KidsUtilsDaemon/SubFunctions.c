// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsUtilsDaemon (arm64 slice SHA-256: 168650558867a776f6cb302eed1c219cfac01cd8596df8f743523a59ccc6c730)
// Module:      SubFunctions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_74a126ffa98cc5c3aa72b8922fe32f60d38119a5a7e1ed18389781f33d7b5ab4
// ============================================================================
// --- SubFunctions::currentWiFiSSID_2 @ 0x100008238 (0x100008238-0x1000083d3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SubFunctions::currentWiFiSSID_2(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1000100a8;
  IVar1 = _CNCopySupportedInterfaces();
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = _objc_msgSend(IVar1,"countByEnumeratingWithState:objects:count:",&local_130,auStack_e8,
                        0x10);
  if (IVar2 == 0) {
    IVar1 = 0;
  }
  else {
    lVar4 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(IVar1);
        }
        self = _CNCopyCurrentNetworkInfo(*(undefined8 *)(lStack_128 + IVar5 * 8));
        if ((self != 0) && (IVar3 = _objc_msgSend(self,"count"), IVar3 != 0))
        goto code_r0x000100008354;
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = _objc_msgSend(IVar1,"countByEnumeratingWithState:objects:count:",&local_130,auStack_e8
                            ,0x10);
    } while (IVar2 != 0);
    if (self == 0) {
      IVar1 = 0;
    }
    else {
code_r0x000100008354:
      IVar1 = _objc_msgSend(self,"objectForKeyedSubscript:",
                            *(undefined8 *)PTR__kCNNetworkInfoKeySSID_1000100f8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- SubFunctions::currentWiFiSSID_3: @ 0x1000083d4 (0x1000083d4-0x100008493 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void SubFunctions::currentWiFiSSID_3_(ID param_1,SEL param_2,ID param_3,uint param_4)

{
  ID self;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  self = NEHotspotConfigurationManager::sharedManager
                   ((ID)&_OBJC_CLASS___NEHotspotConfigurationManager,"sharedManager",param_3,
                    (ulong)param_4);
  local_58 = PTR___NSConcreteStackBlock_100010080;
  local_50 = 0xc2000000;
  local_48 = FUN_100008494;
  puStack_40 = &DAT_100010250;
  local_38 = param_3;
  NEHotspotConfigurationManager::getConfiguredSSIDsWithCompletionHandler_
            (self,"getConfiguredSSIDsWithCompletionHandler:",&local_58);
  return;
}
