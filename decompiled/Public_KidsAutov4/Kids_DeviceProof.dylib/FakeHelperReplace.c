// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_DeviceProof.dylib (arm64 slice SHA-256: d3cd7e5ae6ca9077fcff2620ab9a63835f1a2e3ddd2c891038ad0aeafb4ae1f2)
// Module:      FakeHelperReplace
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_f19e268bd4712a2095724481249e8a0981f9d66bee3dd9447c0291bbf0a15599
// ============================================================================
// --- FakeHelperReplace::urlByFakingParams:fromMapping: @ 0x26540 (0x26540-0x268d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID FakeHelperReplace::urlByFakingParams_fromMapping_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  ID IVar8;
  undefined8 uVar9;
  long lVar10;
  undefined *local_190;
  undefined8 local_188;
  code *local_180;
  undefined *puStack_178;
  undefined8 local_170;
  undefined8 *puStack_168;
  undefined8 local_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_000b46c8;
  if (((param_3 != 0) && (param_4 != 0)) &&
     (IVar1 = NSURLComponents::componentsWithURL_resolvingAgainstBaseURL_
                        ((ID)&_OBJC_CLASS___NSURLComponents,param_3,0), IVar1 != 0)) {
    IVar2 = NSURLComponents::queryItems(IVar1);
    IVar2 = NSURLComponents::mutableCopy(IVar2);
    if (IVar2 != 0) {
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      lStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = (long *)0x0;
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_4,&local_140,auStack_100,0x10);
      if (IVar3 != 0) {
        lVar10 = *local_130;
        do {
          IVar8 = 0;
          do {
            if (*local_130 != lVar10) {
              _objc_enumerationMutation(param_4);
            }
            uVar9 = *(undefined8 *)(lStack_138 + IVar8 * 8);
            IVar4 = objc_stub::objectForKeyedSubscript_(param_4,uVar9);
            if (IVar4 != 0) {
              uVar5 = _objc_opt_class(&_OBJC_CLASS___NSString);
              uVar6 = _objc_opt_isKindOfClass(IVar4,uVar5);
              if ((uVar6 & 1) == 0) {
                uVar5 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
                uVar6 = _objc_opt_isKindOfClass(IVar4,uVar5);
                if ((uVar6 & 1) == 0) goto LAB_00026780;
                IVar4 = objc_stub::stringValue(IVar4);
              }
              IVar7 = objc_stub::length(IVar4);
              if (IVar7 != 0) {
                local_160 = 0;
                local_150 = 0x2020000000;
                local_148 = 0xffffffffffffffff;
                local_190 = PTR___NSConcreteStackBlock_000b4680;
                local_188 = 0xc2000000;
                local_180 = FUN_000268fc;
                puStack_178 = &DAT_000b5ca8;
                local_170 = uVar9;
                puStack_168 = &local_160;
                local_158 = &local_160;
                NSURLComponents::enumerateObjectsUsingBlock_(IVar2,&local_190);
                IVar4 = NSURLQueryItem::queryItemWithName_value_
                                  ((ID)&_OBJC_CLASS___NSURLQueryItem,uVar9,IVar4);
                if (local_158[3] != -1) {
                  NSURLComponents::setObject_atIndexedSubscript_(IVar2,IVar4);
                }
                __Block_object_dispose(&local_160,8);
              }
            }
LAB_00026780:
            IVar8 = IVar8 + 1;
          } while (IVar3 != IVar8);
          IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_4,&local_140,auStack_100,0x10);
        } while (IVar3 != 0);
      }
      NSURLComponents::setQueryItems_(IVar1,IVar2);
      IVar1 = NSURLComponents::URL(IVar1);
      if ((IVar1 != 0) && (IVar2 = NSURLComponents::scheme(IVar1), IVar2 != 0)) {
        IVar2 = NSURLComponents::host(IVar1);
        if (IVar2 != 0) {
          param_3 = IVar1;
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000b46c8 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return param_3;
}

// --- FakeHelperReplace::urlByReplacingParams:fromMapping: @ 0x269d0 (0x269d0-0x26d37 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID FakeHelperReplace::urlByReplacingParams_fromMapping_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  long lVar8;
  undefined *local_190;
  undefined8 local_188;
  code *local_180;
  undefined *puStack_178;
  undefined8 local_170;
  undefined8 *puStack_168;
  undefined8 local_160;
  undefined8 *local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_000b46c8;
  if (((param_3 != 0) && (IVar1 = objc_stub::count(param_4), IVar1 != 0)) &&
     (IVar1 = NSURLComponents::componentsWithString_((ID)&_OBJC_CLASS___NSURLComponents,param_3),
     IVar1 != 0)) {
    IVar2 = NSURLComponents::queryItems(IVar1);
    IVar3 = *(ID *)PTR____NSArray0___000b4478;
    if (IVar2 != 0) {
      IVar3 = IVar2;
    }
    IVar3 = NSURLComponents::mutableCopy(IVar3);
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_4,&local_140,auStack_100,0x10);
    if (IVar2 != 0) {
      lVar8 = *local_130;
      do {
        IVar6 = 0;
        do {
          if (*local_130 != lVar8) {
            _objc_enumerationMutation(param_4);
          }
          uVar7 = *(undefined8 *)(lStack_138 + IVar6 * 8);
          IVar4 = objc_stub::objectForKeyedSubscript_(param_4,uVar7);
          if (IVar4 != 0) {
            IVar4 = objc_stub::description(IVar4);
            IVar5 = objc_stub::length(IVar4);
            if (IVar5 != 0) {
              local_160 = 0;
              local_150 = 0x2020000000;
              local_148 = 0x7fffffffffffffff;
              local_190 = PTR___NSConcreteStackBlock_000b4680;
              local_188 = 0xc2000000;
              local_180 = FUN_00026d5c;
              puStack_178 = &DAT_000b5ca8;
              local_170 = uVar7;
              puStack_168 = &local_160;
              local_158 = &local_160;
              NSURLComponents::enumerateObjectsUsingBlock_(IVar3,&local_190);
              IVar4 = NSURLQueryItem::queryItemWithName_value_
                                ((ID)&_OBJC_CLASS___NSURLQueryItem,uVar7,IVar4);
              if (local_158[3] == 0x7fffffffffffffff) {
                NSURLComponents::addObject_(IVar3,IVar4);
              }
              else {
                NSURLComponents::setObject_atIndexedSubscript_(IVar3,IVar4);
              }
              __Block_object_dispose(&local_160,8);
            }
          }
          IVar6 = IVar6 + 1;
        } while (IVar2 != IVar6);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_140,auStack_100,0x10);
      } while (IVar2 != 0);
    }
    NSURLComponents::setQueryItems_(IVar1,IVar3);
    IVar1 = NSURLComponents::URL(IVar1);
    if (((IVar1 != 0) && (IVar3 = NSURLComponents::scheme(IVar1), IVar3 != 0)) &&
       (IVar3 = NSURLComponents::host(IVar1), IVar3 != 0)) {
      param_3 = NSURLComponents::absoluteString(IVar1);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000b46c8 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return param_3;
}

// --- FakeHelperReplace::dictionaryReplacingParams:fromMapping: @ 0x26dd0 (0x26dd0-0x26ef3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID FakeHelperReplace::dictionaryReplacingParams_fromMapping_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  IVar1 = objc_stub::count(param_3);
  if ((IVar1 != 0) && (IVar1 = objc_stub::count(param_4), IVar1 != 0)) {
    IVar1 = objc_stub::count(param_3);
    IVar1 = NSMutableDictionary::dictionaryWithCapacity_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar1);
    local_68 = PTR___NSConcreteStackBlock_000b4680;
    local_60 = 0xc2000000;
    local_58 = FUN_00026ef4;
    puStack_50 = &DAT_000b5cd8;
    local_48 = param_4;
    local_40 = IVar1;
    local_38 = param_1;
    objc_stub::enumerateKeysAndObjectsUsingBlock_(param_3,&local_68);
    param_3 = NSMutableDictionary::copy(IVar1);
  }
  return param_3;
}
