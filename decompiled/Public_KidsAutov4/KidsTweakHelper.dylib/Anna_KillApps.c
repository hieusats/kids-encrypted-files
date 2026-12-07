// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      Anna_KillApps
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_8611f7cf56b1d884f293712599f69c1a0f6d3f8a9ab6ab98f4b1afc651e48b25
// ============================================================================
// --- Anna_KillApps::closingAllBackgroundApps @ 0x28bbc (0x28bbc-0x28c3b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_KillApps::closingAllBackgroundApps(ID param_1,SEL param_2)

{
  dispatch_time_t dVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  _notify_post("com.aple.stableappclose.graceful");
  dVar1 = _dispatch_time(0,500000000);
  local_48 = PTR___NSConcreteStackBlock_00074428;
  local_40 = 0xc0000000;
  local_38 = FUN_00028c3c;
  puStack_30 = &DAT_00075740;
  local_28 = param_1;
  _dispatch_after(dVar1,PTR___dispatch_main_q_00074480,&local_48);
  return;
}

// --- Anna_KillApps::completelyCloseApplication:withIntAction: @ 0x28c44 (0x28c44-0x28d3f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool Anna_KillApps::completelyCloseApplication_withIntAction_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  ID IVar1;
  dispatch_time_t dVar2;
  bool bVar3;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar3 = 0;
  }
  else {
    closeAppFromFBSSystemService_v3_withIntAction_(param_1,param_3,param_4);
    terminateViaBackBoardServices_withIntAction_(param_1,param_3,param_4);
    terminateAppFromFBSSystemService_(param_1,param_3);
    dVar2 = _dispatch_time(0,500000000);
    local_60 = PTR___NSConcreteStackBlock_00074428;
    local_58 = 0xc2000000;
    local_50 = FUN_00028d54;
    puStack_48 = &DAT_00075c28;
    local_40 = param_3;
    local_38 = param_1;
    _dispatch_after(dVar2,PTR___dispatch_main_q_00074480,&local_60);
    bVar3 = 1;
  }
  return bVar3;
}

// --- Anna_KillApps::terminateViaBackBoardServices:withIntAction: @ 0x28d80 (0x28d80-0x28e6b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void Anna_KillApps::terminateViaBackBoardServices_withIntAction_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  long lVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  
  lVar1 = _dlopen("/System/Library/PrivateFrameworks/BackBoardServices.framework/BackBoardServices",
                  1);
  if (lVar1 != 0) {
    pcVar2 = (code *)_dlsym(lVar1,"BKSTerminateApplication");
    pcVar3 = (code *)_dlsym(lVar1,"BKSTerminateApplicationForReasonAndReportWithDescription");
    pcVar4 = (code *)_dlsym(lVar1,"BKSTerminateApplicationForReasonAndReport");
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_3,param_4,1,&cf_ForceterminateBB1);
    }
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_3,param_4,0,&cf_ForceQuit);
    }
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_3,param_4,1,&cf_ForceterminateBB3);
    }
    _dlclose(lVar1);
  }
  return;
}

// --- Anna_KillApps::verifyApplicationTerminated: @ 0x28ea4 (0x28ea4-0x28f13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::verifyApplicationTerminated_(ID param_1,SEL param_2,ID param_3)

{
  pid_t local_24;
  
  clearAllSwitcherApplication(param_1);
  local_24 = 0;
  _SBSProcessIDForDisplayIdentifier(param_3,&local_24);
  if (0 < local_24) {
    _kill(local_24,9);
    _SBSProcessIDForDisplayIdentifier(param_3,&local_24);
  }
  return;
}

// --- Anna_KillApps::forceCloseAppOptimize: @ 0x28f2c (0x28f2c-0x29263 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool Anna_KillApps::forceCloseAppOptimize_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  ulong uVar2;
  ID IVar3;
  ID self_00;
  ID IVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  ID self_01;
  ID IVar9;
  ID IVar10;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    IVar1 = _objc_getClass("SBMainSwitcherViewController");
    self = objc_stub::sharedInstance(IVar1);
    if ((self != 0) || (self = objc_stub::sharedInstanceIfExists(IVar1), self != 0)) {
      uVar2 = _objc_opt_respondsToSelector(self,"appLayouts");
      if ((uVar2 & 1) == 0) {
        uVar2 = _objc_opt_respondsToSelector(self,"recentAppLayouts");
        if ((uVar2 & 1) == 0) {
          IVar1 = 0;
        }
        else {
          IVar1 = objc_stub::recentAppLayouts(self);
        }
      }
      else {
        IVar1 = objc_stub::appLayouts(self);
      }
      uStack_188 = 0;
      local_190 = 0;
      uStack_178 = 0;
      uStack_180 = 0;
      lStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      local_1a0 = (long *)0x0;
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_1b0,auStack_f0,0x10);
      if (IVar3 == 0) {
        bVar8 = 0;
      }
      else {
        lVar6 = *local_1a0;
        do {
          IVar10 = 0;
          do {
            if (*local_1a0 != lVar6) {
              _objc_enumerationMutation(IVar1);
            }
            self_01 = *(ID *)(lStack_1a8 + IVar10 * 8);
            self_00 = objc_stub::allItems(self_01);
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            lStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = (long *)0x0;
            IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1f0,auStack_170,0x10);
            if (IVar4 != 0) {
              lVar7 = *local_1e0;
              do {
                IVar9 = 0;
                do {
                  if (*local_1e0 != lVar7) {
                    _objc_enumerationMutation(self_00);
                  }
                  IVar5 = objc_stub::bundleIdentifier(*(ID *)(lStack_1e8 + IVar9 * 8));
                  IVar5 = objc_stub::isEqualToString_(IVar5,param_3);
                  if ((int)IVar5 != 0) {
                    uVar2 = _objc_opt_respondsToSelector
                                      (self,"_quitAppsRepresentedByAppLayout:forReason:");
                    if ((uVar2 & 1) != 0) {
                      objc_stub::_quitAppsRepresentedByAppLayout_forReason_(self,self_01,1);
                    }
                    uVar2 = _objc_opt_respondsToSelector(self,"_deleteAppLayout:forReason:");
                    if ((uVar2 & 1) != 0) {
                      objc_stub::_deleteAppLayout_forReason_(self,self_01,1);
                    }
                    uVar2 = _objc_opt_respondsToSelector
                                      (self,"removeAppLayoutForDisplayItem:shouldDestroyScene:");
                    if ((uVar2 & 1) != 0) {
                      objc_stub::removeAppLayoutForDisplayItem_shouldDestroyScene_(self,self_01,1);
                    }
                    uVar2 = _objc_opt_respondsToSelector(self,"_rebuildAppListCache");
                    if ((uVar2 & 1) != 0) {
                      objc_stub::_rebuildAppListCache(self);
                    }
                    bVar8 = 1;
                    goto LAB_0002921c;
                  }
                  IVar9 = IVar9 + 1;
                } while (IVar4 != IVar9);
                IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (self_00,&local_1f0,auStack_170,0x10);
              } while (IVar4 != 0);
            }
            IVar10 = IVar10 + 1;
          } while (IVar10 != IVar3);
          IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar1,&local_1b0,auStack_f0,0x10);
          bVar8 = 0;
        } while (IVar3 != 0);
      }
      goto LAB_0002921c;
    }
  }
  bVar8 = 0;
LAB_0002921c:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar8;
}

// --- Anna_KillApps::closeAllBackgroundApps @ 0x292f4 (0x292f4-0x29797 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_KillApps::closeAllBackgroundApps(ID param_1,SEL param_2)

{
  ID IVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  long lVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = _objc_getClass("SBAppSwitcherController");
  IVar1 = objc_stub::sharedInstance(IVar1);
  if (IVar1 != 0) {
    objc_stub::performSelector_(IVar1,"appSwitcherModel");
  }
  IVar1 = _objc_getClass("SBMainSwitcherViewController");
  IVar1 = objc_stub::sharedInstance(IVar1);
  if (IVar1 == 0) {
    IVar1 = _objc_getClass("SBMainSwitcherViewController");
    IVar1 = objc_stub::sharedInstanceIfExists(IVar1);
    if (IVar1 == 0) goto LAB_0002974c;
  }
  uVar2 = _objc_opt_respondsToSelector(IVar1,"appLayouts");
  if ((uVar2 & 1) != 0) {
    IVar3 = objc_stub::appLayouts(IVar1);
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_1b0,auStack_f0,0x10);
    if (IVar4 != 0) {
      lVar6 = *local_1a0;
      do {
        IVar8 = 0;
        do {
          if (*local_1a0 != lVar6) {
            _objc_enumerationMutation(IVar3);
          }
          uVar7 = *(undefined8 *)(lStack_1a8 + IVar8 * 8);
          uVar2 = _objc_opt_respondsToSelector(IVar1,"_quitAppsRepresentedByAppLayout:forReason:");
          if ((uVar2 & 1) != 0) {
            objc_stub::_quitAppsRepresentedByAppLayout_forReason_(IVar1,uVar7,1);
          }
          uVar2 = _objc_opt_respondsToSelector(IVar1,"_removeAppLayout:forReason:");
          if ((uVar2 & 1) != 0) {
            objc_stub::_removeAppLayout_forReason_(IVar1,uVar7,1);
          }
          uVar2 = _objc_opt_respondsToSelector
                            (IVar1,"removeAppLayoutForDisplayItem:shouldDestroyScene:");
          if ((uVar2 & 1) != 0) {
            objc_stub::removeAppLayoutForDisplayItem_shouldDestroyScene_(IVar1,uVar7,1);
          }
          IVar8 = IVar8 + 1;
        } while (IVar4 != IVar8);
        IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_1b0,auStack_f0,0x10);
      } while (IVar4 != 0);
    }
  }
  uVar2 = _objc_opt_respondsToSelector(IVar1,"recentAppLayouts");
  if ((uVar2 & 1) != 0) {
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    lStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1d8 = 0;
    local_1e0 = (long *)0x0;
    IVar3 = objc_stub::recentAppLayouts(IVar1);
    IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_1f0,auStack_170,0x10)
    ;
    if (IVar4 != 0) {
      lVar6 = *local_1e0;
      do {
        IVar8 = 0;
        do {
          if (*local_1e0 != lVar6) {
            _objc_enumerationMutation(IVar3);
          }
          self = *(ID *)(lStack_1e8 + IVar8 * 8);
          IVar5 = objc_stub::allItems(self);
          IVar5 = objc_stub::firstObject(IVar5);
          IVar5 = objc_stub::bundleIdentifier(IVar5);
          uVar2 = _objc_opt_respondsToSelector(IVar1,"_deleteAppLayout:forReason:");
          if ((uVar2 & 1) != 0) {
            objc_stub::_deleteAppLayout_forReason_(IVar1,self,1);
          }
          uVar2 = _objc_opt_respondsToSelector(IVar1,"_removeAppLayout:forReason:");
          if ((uVar2 & 1) != 0) {
            objc_stub::_removeAppLayout_forReason_(IVar1,self,1);
          }
          uVar2 = _objc_opt_respondsToSelector
                            (IVar1,"removeAppLayoutForDisplayItem:shouldDestroyScene:");
          if ((uVar2 & 1) != 0) {
            objc_stub::removeAppLayoutForDisplayItem_shouldDestroyScene_(IVar1,self,1);
          }
          uVar2 = _objc_opt_respondsToSelector
                            (IVar1,"removeAppLayoutTransientOverlayViewController:");
          if ((uVar2 & 1) != 0) {
            objc_stub::removeAppLayoutTransientOverlayViewController_(IVar1,self);
          }
          deleteAppLayoutBySB_(param_1,IVar5);
          IVar8 = IVar8 + 1;
        } while (IVar4 != IVar8);
        IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_1f0,auStack_170,0x10);
      } while (IVar4 != 0);
    }
  }
  uVar2 = _objc_opt_respondsToSelector(IVar1,"_recentAppLayoutsController");
  if ((((uVar2 & 1) != 0) && (IVar3 = objc_stub::_recentAppLayoutsController(IVar1), IVar3 != 0)) &&
     (uVar2 = _objc_opt_respondsToSelector(IVar1,"removeAppLayoutTransientOverlayViewController:"),
     (uVar2 & 1) != 0)) {
    objc_stub::removeAppLayoutTransientOverlayViewController_(IVar1,IVar3);
  }
  uVar2 = _objc_opt_respondsToSelector(IVar1,"_currentAppLayout");
  if (((uVar2 & 1) != 0) && (IVar3 = objc_stub::_currentAppLayout(IVar1), IVar3 != 0)) {
    uVar2 = _objc_opt_respondsToSelector(IVar1,"_removeAppLayout:forReason:");
    if ((uVar2 & 1) != 0) {
      objc_stub::_removeAppLayout_forReason_(IVar1,IVar3,1);
    }
    uVar2 = _objc_opt_respondsToSelector(IVar1,"removeAppLayoutForDisplayItem:shouldDestroyScene:");
    if ((uVar2 & 1) != 0) {
      objc_stub::removeAppLayoutForDisplayItem_shouldDestroyScene_(IVar1,IVar3,1);
    }
  }
LAB_0002974c:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- Anna_KillApps::deleteAppLayoutBySB: @ 0x29864 (0x29864-0x2991f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::deleteAppLayoutBySB_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ulong uVar2;
  
  if (param_3 != 0) {
    IVar1 = _objc_getClass("SBMainSwitcherViewController");
    IVar1 = objc_stub::sharedInstance(IVar1);
    if (IVar1 == 0) {
      IVar1 = _objc_getClass("SBMainSwitcherViewController");
      IVar1 = objc_stub::sharedInstanceIfExists(IVar1);
      if (IVar1 == 0) {
        return;
      }
    }
    uVar2 = _objc_opt_respondsToSelector(IVar1,"_deleteAppLayoutsMatchingBundleIdentifier:");
    if ((uVar2 & 1) != 0) {
      objc_stub::_deleteAppLayoutsMatchingBundleIdentifier_(IVar1,param_3);
    }
    uVar2 = _objc_opt_respondsToSelector(IVar1,"_rebuildAppListCache");
    if ((uVar2 & 1) != 0) {
      objc_stub::_rebuildAppListCache(IVar1);
    }
  }
  return;
}

// --- Anna_KillApps::terminateAppFromSBApplicationProcess: @ 0x29944 (0x29944-0x29a7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::terminateAppFromSBApplicationProcess_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_getClass("SBApplicationController");
  IVar2 = objc_stub::sharedInstance(IVar2);
  IVar2 = objc_stub::applicationWithBundleIdentifier_(IVar2,param_3);
  uVar3 = _objc_getClass("SBApplication");
  lVar4 = _class_getInstanceVariable(uVar3,"_process");
  if (((IVar2 != 0) && (lVar4 != 0)) && (IVar2 = _object_getIvar(IVar2), IVar2 != 0)) {
    uVar5 = _objc_opt_respondsToSelector
                      (IVar2,"_killForReason:andReport:withDescription:completion:");
    if ((uVar5 & 1) != 0) {
      objc_stub::killForReason_andReport_withDescription_completion_(IVar2,2,0,0,0);
    }
    uVar5 = _objc_opt_respondsToSelector
                      (IVar2,"killForReason:andReport:withDescription:completion:");
    if ((uVar5 & 1) != 0) {
      objc_stub::killForReason_andReport_withDescription_completion_(IVar2,2,0,0,0);
    }
  }
  _BKSTerminateApplicationForReasonAndReportWithDescription(param_3,5,0,0);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Anna_KillApps::terminateAppFromFBSSystemService: @ 0x29acc (0x29acc-0x29bd7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::terminateAppFromFBSSystemService_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    local_68 = &local_60;
    local_60 = 0;
    local_50 = 0x3032000000;
    local_48 = FUN_00029c18;
    pcStack_40 = FUN_00029c28;
    local_38 = 0;
    local_90 = PTR___NSConcreteStackBlock_00074428;
    local_88 = 0xc2000000;
    local_80 = FUN_00029c30;
    puStack_78 = &DAT_00075c78;
    local_70 = param_3;
    puStack_58 = local_68;
    IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
    if ((int)IVar1 == 0) {
      _dispatch_sync(PTR___dispatch_main_q_00074480,&local_90);
    }
    else {
      (*local_80)(&local_90);
    }
    __Block_object_dispose(&local_60,8);
  }
  return;
}

// --- Anna_KillApps::closeAppFromFBSSystemService_v3:withIntAction: @ 0x29ed8 (0x29ed8-0x29fb3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void Anna_KillApps::closeAppFromFBSSystemService_v3_withIntAction_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  ID IVar1;
  ulong uVar2;
  
  IVar1 = _objc_getClass("FBSSystemService");
  if ((IVar1 != 0) && (IVar1 = _objc_msgSend(IVar1,"sharedService"), IVar1 != 0)) {
    uVar2 = _objc_opt_respondsToSelector
                      (IVar1,"terminateApplication:forReason:andReport:withDescription:");
    if ((uVar2 & 1) != 0) {
      _objc_msgSend(IVar1,"terminateApplication:forReason:andReport:withDescription:",param_3,
                    (long)(int)param_4,0,&cf_Userswipesimulation);
    }
    uVar2 = _objc_opt_respondsToSelector
                      (IVar1,"terminateApplication:forReason:andReport:withDescription:completion:")
    ;
    if ((uVar2 & 1) != 0) {
      _objc_msgSend(IVar1,"terminateApplication:forReason:andReport:withDescription:completion:",
                    param_3,(long)(int)param_4,0,0,&PTR___NSConcreteGlobalBlock_00075cc8);
    }
  }
  return;
}

// --- Anna_KillApps::forceRemoveFromRecentLayouts: @ 0x2a004 (0x2a004-0x2a173 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::forceRemoveFromRecentLayouts_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ulong uVar2;
  dispatch_time_t dVar3;
  char *op;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    IVar1 = _objc_getClass("SBMainSwitcherViewController");
    IVar1 = objc_stub::sharedInstanceIfExists(IVar1);
    if (IVar1 == 0) {
      dVar3 = _dispatch_time(0,1000000000);
      local_70 = PTR___NSConcreteStackBlock_00074428;
      local_68 = 0xc2000000;
      local_60 = FUN_0002a1c8;
      puStack_58 = &DAT_00075c28;
      local_50 = param_3;
      local_48 = param_1;
      _dispatch_after(dVar3,PTR___dispatch_main_q_00074480,&local_70);
    }
    else {
      uVar2 = _objc_opt_respondsToSelector(IVar1,"_recentAppLayoutsController");
      if (((uVar2 & 1) != 0) &&
         (IVar1 = _objc_msgSend(IVar1,"_recentAppLayoutsController"), IVar1 != 0)) {
        op = "removeAppLayoutsMatchingBundleIdentifier:";
        uVar2 = _objc_opt_respondsToSelector(IVar1,"removeAppLayoutsMatchingBundleIdentifier:");
        if ((uVar2 & 1) == 0) {
          op = "_removeAppLayoutsMatchingBundleIdentifier:";
          uVar2 = _objc_opt_respondsToSelector(IVar1,"_removeAppLayoutsMatchingBundleIdentifier:");
          if ((uVar2 & 1) == 0) {
            return;
          }
        }
        _objc_msgSend(IVar1,op,param_3);
      }
    }
  }
  return;
}

// --- Anna_KillApps::destroySceneForApp: @ 0x2a1d4 (0x2a1d4-0x2a3bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::destroySceneForApp_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ID IVar5;
  cfstringStruct *local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    IVar1 = _objc_getClass("SBApplicationController");
    IVar1 = objc_stub::sharedInstance(IVar1);
    if ((IVar1 != 0) &&
       (IVar1 = _objc_msgSend(IVar1,"applicationWithBundleIdentifier:",param_3), IVar1 != 0)) {
      uVar2 = _objc_getClass("SBApplication");
      lVar3 = _class_getInstanceVariable(uVar2,"_mainScene");
      if (lVar3 == 0) {
        uVar2 = _objc_getClass("SBApplication");
        lVar3 = _class_getInstanceVariable(uVar2,"_scene");
        if (lVar3 == 0) goto LAB_0002a37c;
      }
      IVar1 = _object_getIvar(IVar1);
      if (IVar1 != 0) {
        uVar4 = _objc_opt_respondsToSelector(IVar1,"requestSceneDestructionWithOptions:completion:")
        ;
        if ((uVar4 & 1) == 0) {
          uVar4 = _objc_opt_respondsToSelector(IVar1,"invalidate");
          if ((uVar4 & 1) != 0) {
            _objc_msgSend(IVar1,"invalidate");
          }
        }
        else {
          local_68 = &cf_FBSceneDestructionReason;
          local_60 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
          IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&local_60,&local_68,1);
          _objc_msgSend(IVar1,"requestSceneDestructionWithOptions:completion:",IVar5,0);
        }
      }
    }
  }
LAB_0002a37c:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- Anna_KillApps::destroySceneViaManager: @ 0x2a46c (0x2a46c-0x2a757 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::destroySceneViaManager_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  ID self;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  cfstringStruct *local_100;
  ID local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = objc_stub::length(param_3);
  if ((((IVar1 != 0) && (IVar1 = _objc_getClass("FBSceneManager"), IVar1 != 0)) &&
      (IVar1 = _objc_msgSend(IVar1,"sharedInstance"), IVar1 != 0)) &&
     (((uVar2 = _objc_opt_respondsToSelector(IVar1,"allScenes"), (uVar2 & 1) != 0 &&
       (IVar1 = _objc_msgSend(IVar1,"allScenes"), IVar1 != 0)) &&
      (IVar3 = objc_stub::count(IVar1), IVar3 != 0)))) {
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_140,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar5 = *local_130;
      do {
        IVar6 = 0;
        do {
          if (*local_130 != lVar5) {
            _objc_enumerationMutation(IVar1);
          }
          self = *(ID *)(lStack_138 + IVar6 * 8);
          uVar2 = _objc_opt_respondsToSelector(self,"clientProcess");
          if ((uVar2 & 1) == 0) {
            IVar4 = 0;
          }
          else {
            IVar4 = _objc_msgSend(self,"clientProcess");
            uVar2 = _objc_opt_respondsToSelector(IVar4,"bundleIdentifier");
            if ((uVar2 & 1) == 0) {
              IVar4 = 0;
            }
            else {
              IVar4 = _objc_msgSend(IVar4,"bundleIdentifier");
            }
          }
          IVar4 = objc_stub::isEqualToString_(IVar4,param_3);
          if ((int)IVar4 != 0) {
            uVar2 = _objc_opt_respondsToSelector
                              (self,"requestSceneDestructionWithOptions:completion:");
            if ((uVar2 & 1) == 0) {
              uVar2 = _objc_opt_respondsToSelector(self,"invalidate");
              if ((uVar2 & 1) != 0) {
                _objc_msgSend(self,"invalidate");
              }
            }
            else {
              local_100 = &cf_FBSceneDestructionReason;
              local_f8 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
              IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&local_f8,&local_100,1);
              _objc_msgSend(self,"requestSceneDestructionWithOptions:completion:",IVar4,0);
            }
          }
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_140,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- Anna_KillApps::forceCleanAppFromFluidSwitcherV3: @ 0x2a84c (0x2a84c-0x2a8f7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::forceCleanAppFromFluidSwitcherV3_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  dispatch_time_t dVar2;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    dVar2 = _dispatch_time(0,800000000);
    local_48 = PTR___NSConcreteStackBlock_00074428;
    local_40 = 0xc2000000;
    local_38 = FUN_0002a90c;
    puStack_30 = &DAT_00075b38;
    local_28 = param_3;
    _dispatch_after(dVar2,PTR___dispatch_main_q_00074480,&local_48);
  }
  return;
}

// --- Anna_KillApps::forceCleanAppFromFluidSwitcherV4: @ 0x2ac90 (0x2ac90-0x2ad3b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_KillApps::forceCleanAppFromFluidSwitcherV4_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  dispatch_time_t dVar2;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    dVar2 = _dispatch_time(0,1000000000);
    local_48 = PTR___NSConcreteStackBlock_00074428;
    local_40 = 0xc2000000;
    local_38 = FUN_0002ad50;
    puStack_30 = &DAT_00075b38;
    local_28 = param_3;
    _dispatch_after(dVar2,PTR___dispatch_main_q_00074480,&local_48);
  }
  return;
}

// --- Anna_KillApps::clearAllSwitcherApplication @ 0x2b210 (0x2b210-0x2b42b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_KillApps::clearAllSwitcherApplication(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  long lVar9;
  ID IVar10;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00074460;
  IVar2 = _objc_getClass("SBMainSwitcherViewController");
  IVar2 = objc_stub::sharedInstance(IVar2);
  self = objc_stub::recentAppLayouts(IVar2);
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  lStack_1a8 = 0;
  local_1b0 = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_1b0,auStack_f0,0x10);
  if (IVar3 != 0) {
    lVar7 = *local_1a0;
    do {
      IVar8 = 0;
      do {
        if (*local_1a0 != lVar7) {
          _objc_enumerationMutation(self);
        }
        IVar6 = *(ID *)(lStack_1a8 + IVar8 * 8);
        iVar1 = FUN_0003cde4(2,0xe,0,0);
        if (iVar1 == 0) {
          objc_stub::_deleteAppLayout_forReason_(IVar2,IVar6,1);
        }
        else {
          IVar6 = objc_stub::allItems(IVar6);
          uStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          lStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = (long *)0x0;
          IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar6,&local_1f0,auStack_170,0x10);
          if (IVar4 != 0) {
            lVar9 = *local_1e0;
            do {
              IVar10 = 0;
              do {
                if (*local_1e0 != lVar9) {
                  _objc_enumerationMutation(IVar6);
                }
                IVar5 = objc_stub::bundleIdentifier(*(ID *)(lStack_1e8 + IVar10 * 8));
                objc_stub::_deleteAppLayoutsMatchingBundleIdentifier_(IVar2,IVar5);
                IVar10 = IVar10 + 1;
              } while (IVar4 != IVar10);
              IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar6,&local_1f0,auStack_170,0x10);
            } while (IVar4 != 0);
          }
        }
        IVar8 = IVar8 + 1;
      } while (IVar8 != IVar3);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_1b0,auStack_f0,0x10)
      ;
    } while (IVar3 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}
