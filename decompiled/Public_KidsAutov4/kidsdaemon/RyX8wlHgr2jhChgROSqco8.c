// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      RyX8wlHgr2jhChgROSqco8 — Accessibility / UI hierarchy dumper by PID
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_66edb2efec5978b06be599a874c9a36d6adf53f8c7a04499a2e722e58e999290
// ============================================================================
// --- RyX8wlHgr2jhChgROSqco8::sharedInstance @ 0x1000a7fa4 (0x1000a7fa4-0x1000a7fd3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID RyX8wlHgr2jhChgROSqco8::sharedInstance(ID param_1,SEL param_2)

{
  if (DAT_1001a2508 != -1) {
    FUN_1000e6f9c();
  }
  return DAT_1001a2500;
}

// --- RyX8wlHgr2jhChgROSqco8::dumpUIByPID: @ 0x1000a8000 (0x1000a8000-0x1000a8023 inclusive) ---
/* Function Stack Size: 0x14 bytes */

ID RyX8wlHgr2jhChgROSqco8::dumpUIByPID_(ID param_1,SEL param_2,int param_3)

{
  cfstringStruct *pcVar1;
  long lVar2;
  
  lVar2 = FUN_1000a8024(param_1,param_2,param_3);
  pcVar1 = &cf___error___libAccessibilitynotfound__;
  if (lVar2 != 0) {
    pcVar1 = (cfstringStruct *)0x0;
  }
  return (ID)pcVar1;
}

// --- RyX8wlHgr2jhChgROSqco8::serializeNode:withHandle:depth: @ 0x1000a8460 (0x1000a8460-0x1000a8813 inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x24 bytes */

ID RyX8wlHgr2jhChgROSqco8::serializeNode_withHandle_depth_
             (ID param_1,SEL param_2,__AXUIElement *param_3,void *param_4,int param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  ID IVar6;
  ID self;
  ID IVar7;
  ID IVar8;
  ulong extraout_x1;
  ID self_00;
  ID IVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  ID local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined1 auStack_130 [128];
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_1;
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if ((int)param_5 < 0x10) {
    pcVar4 = (code *)_dlsym(param_4,"AXUIElementCopyAttributeValue");
    pcVar5 = (code *)_dlsym(param_4,"AXValueGetValue");
    self_00 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    local_138 = 0;
    iVar3 = (*pcVar4)(param_3,&cf_AXRole,&local_138);
    if (iVar3 == 0) {
      NSMutableDictionary::setObject_forKey_(self_00,local_138,&cf_type);
      _CFRelease(local_138);
    }
    local_140 = 0;
    iVar3 = (*pcVar4)(param_3,&cf_AXTitle,&local_140);
    if (iVar3 == 0) {
      NSMutableDictionary::setObject_forKey_(self_00,local_140,&cf_label);
      _CFRelease(local_140);
    }
    local_148 = 0;
    iVar3 = (*pcVar4)(param_3,&cf_AXFrame,&local_148);
    if (iVar3 == 0) {
      if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(local_148,1,&local_168), iVar3 != 0)) {
        local_b0 = &cf_x;
        local_90 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_168);
        local_a8 = &cf_y;
        local_88 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_160);
        local_a0 = &cf_w;
        local_80 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_158);
        local_98 = &cf_h;
        local_78 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_150);
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&local_90,&local_b0,4);
        NSMutableDictionary::setObject_forKey_(self_00,IVar6,&cf_frame);
      }
      _CFRelease(local_148);
    }
    local_168 = 0;
    auVar11 = (*pcVar4)(param_3,&cf_AXChildren,&local_168);
    IVar6 = local_168;
    if ((auVar11._0_4_ == 0) &&
       (auVar1._8_8_ = 0, auVar1._0_8_ = auVar11._8_8_, auVar11 = auVar1 << 0x40, local_168 != 0)) {
      self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
      uStack_188 = 0;
      local_190 = 0;
      uStack_178 = 0;
      uStack_180 = 0;
      lStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      local_1a0 = (long *)0x0;
      IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar6,&local_1b0,auStack_130,0x10);
      if (IVar7 != 0) {
        lVar10 = *local_1a0;
        do {
          IVar9 = 0;
          do {
            if (*local_1a0 != lVar10) {
              _objc_enumerationMutation(IVar6);
            }
            IVar8 = serializeNode_withHandle_depth_
                              (param_1,*(__AXUIElement **)(lStack_1a8 + IVar9 * 8),param_4,
                               param_5 + 1);
            if (IVar8 != 0) {
              NSMutableArray::addObject_(self,IVar8);
            }
            IVar9 = IVar9 + 1;
          } while (IVar7 != IVar9);
          IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar6,&local_1b0,auStack_130,0x10);
        } while (IVar7 != 0);
      }
      NSMutableDictionary::setObject_forKey_(self_00,self,&cf_children);
      _CFRelease(local_168);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = extraout_x1;
      auVar11 = auVar2 << 0x40;
    }
  }
  else {
    self_00 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(auVar11._0_8_,auVar11._8_8_);
  }
  return self_00;
}

// --- RyX8wlHgr2jhChgROSqco8::dumpUIFromPID: @ 0x1000a88dc (0x1000a88dc-0x1000a8c1b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID RyX8wlHgr2jhChgROSqco8::dumpUIFromPID_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ID IVar5;
  undefined8 uVar6;
  long lVar7;
  ID IVar8;
  long lVar9;
  undefined8 local_98;
  long local_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  ID local_70;
  ID local_68;
  ID IStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  lVar2 = FUN_1000a8024();
  IVar5 = 0;
  if (lVar2 != 0) {
    DAT_1001a2510 = (code *)_dlsym(lVar2,"AXUIElementCreateApplication");
    DAT_1001a2518 = _dlsym(lVar2,"AXUIElementCopyAttributeValue");
    DAT_1001a2520 = (code *)_dlsym(lVar2,"AXUIElementCopyAttributeValues");
    DAT_1001a2528 = _dlsym(lVar2,"AXUIElementGetPid");
    DAT_1001a2530 = _dlsym(lVar2,"AXValueGetType");
    DAT_1001a2538 = _dlsym(lVar2,"AXValueGetValue");
    if ((DAT_1001a2510 == (code *)0x0) || (DAT_1001a2518 == 0)) {
      _dlclose(lVar2);
    }
    else {
      iVar1 = _getPIDForBundleID(param_3);
      if (iVar1 < 1) {
        _dlclose(lVar2);
      }
      else {
        lVar3 = (*DAT_1001a2510)();
        if (lVar3 == 0) {
          _dlclose(lVar2);
        }
        else {
          local_90 = 0;
          lVar4 = (*DAT_1001a2520)(lVar3,&cf_AXWindows,0,100,&local_90);
          if ((lVar4 == 0) && (local_90 != 0)) {
            lVar4 = _CFArrayGetCount();
            IVar5 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
            if (0 < lVar4) {
              lVar9 = 0;
              do {
                uVar6 = _CFArrayGetValueAtIndex(local_90,lVar9);
                lVar7 = FUN_1000a8cc0(uVar6,0xf);
                if (lVar7 != 0) {
                  NSMutableArray::addObject_(IVar5,lVar7);
                }
                lVar9 = lVar9 + 1;
              } while (lVar4 != lVar9);
            }
            _CFRelease(local_90);
            _CFRelease(lVar3);
            _dlclose(lVar2);
            local_88 = &cf_bundleID;
            pcStack_80 = &cf_timestamp;
            local_70 = param_3;
            IVar8 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
            NSDate::timeIntervalSince1970(IVar8);
            local_68 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber);
            local_78 = &cf_windows;
            IStack_60 = IVar5;
            IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&local_70,&local_88,3);
            local_98 = 0;
            IVar5 = NSJSONSerialization::dataWithJSONObject_options_error_
                              ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar5,1,&local_98);
            IVar8 = _objc_alloc(&_OBJC_CLASS___NSString);
            IVar5 = NSString::initWithData_encoding_(IVar8,IVar5,4);
            goto LAB_1000a8bd8;
          }
          _CFRelease(lVar3);
          _dlclose(lVar2);
        }
      }
    }
    IVar5 = 0;
  }
LAB_1000a8bd8:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar5;
}
