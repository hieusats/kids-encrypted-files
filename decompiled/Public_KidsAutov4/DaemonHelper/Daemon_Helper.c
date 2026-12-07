// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      DaemonHelper (arm64 slice SHA-256: afa38807a7c8e11ba15a7af05fde7af7c0f3356dd53e183bdfdff7217a3e19f8)
// Module:      Daemon_Helper
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_81f89c38aa6cf58784158ae30b0c0673f632e5adc6aeba076d55e8fe7ac916a9
// ============================================================================
// --- Daemon_Helper::init @ 0x100008f2c (0x100008f2c-0x100008f7b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Daemon_Helper::init(ID param_1,SEL param_2)

{
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::Daemon_Helper;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    NSObject::t6c5U6pV1HeOzB2I1gMRBZD(self);
  }
  return self;
}

// --- Daemon_Helper::t6c5U6pV1HeOzB2I1gMRBZD @ 0x100008f7c (0x100008f7c-0x100009057 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Daemon_Helper::t6c5U6pV1HeOzB2I1gMRBZD(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_1000101d8;
  local_40 = 0xc2000000;
  local_38 = FUN_100009058;
  puStack_30 = &DAT_100010338;
  local_28 = param_1;
  pvVar1 = _malloc(0x24);
  lVar3 = 0;
  do {
    *(byte *)((long)pvVar1 + (ulong)(ushort)(&DAT_10000bc8c)[lVar3]) =
         (&DAT_10000e28c)[lVar3] ^ 0xbe;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x23);
  *(undefined1 *)((long)pvVar1 + 0x23) = 0;
  IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
  _free(pvVar1);
  if (IVar2 != 0) {
    (*local_38)(&local_48,IVar2);
  }
  return;
}

// --- Daemon_Helper::DumpCookieAppKeychains:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100009110 ---
/* [OMITTED BY SCOPE FILTER: matched 'DumpCookieAppKeychains' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- Daemon_Helper::ResetAppKeychainsValue: @ 0x100009228 (0x100009228-0x1000092db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Daemon_Helper::ResetAppKeychainsValue_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  cfstringStruct *local_38;
  ID local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1000101e0;
  bVar1 = KeychainCleaner::removeAllKeychainDataForApp((ID)&objc::class_t::KeychainCleaner);
  local_38 = &cf_results;
  local_30 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)bVar1);
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_30,&local_38,1);
  if (*(long *)PTR____stack_chk_guard_1000101e0 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- Daemon_Helper::KeychainsRestore:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x1000092dc (0x1000092dc-0x100009997 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID Daemon_Helper::KeychainsRestore_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID self;
  ID IVar7;
  ID IVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ID IVar12;
  ID self_00;
  ID IVar13;
  ID IVar14;
  dispatch_queue_t pdVar15;
  SEL extraout_x1;
  ID IVar16;
  ID IVar17;
  ID self_01;
  long lVar18;
  long lVar19;
  undefined *local_230;
  undefined8 local_228;
  code *local_220;
  undefined *puStack_218;
  ID local_210;
  ID local_208;
  undefined8 local_200;
  long lStack_1f8;
  long *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  cfstringStruct *local_180;
  ID local_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000101e0;
  if (param_4 == 0) {
    IVar4 = 0;
  }
  else {
    uVar2 = _objc_autoreleasePoolPush();
    IVar3 = objc_stub::objectForKeyedSubscript_(param_4,&cf_BundleList);
    IVar4 = *(ID *)PTR____NSArray0___100010018;
    if (IVar3 != 0) {
      IVar4 = IVar3;
    }
    IVar4 = NSMutableSet::setWithArray_((ID)&_OBJC_CLASS___NSMutableSet,IVar4);
    IVar3 = objc_stub::objectForKeyedSubscript_(param_4,&cf_Known_List);
    IVar5 = objc_stub::objectForKeyedSubscript_(param_4,&cf_DB_BackupPath);
    if ((IVar4 == 0 || IVar3 == 0) || IVar5 == 0) {
      bVar1 = 0;
    }
    else {
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar6 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_Keychains_plist);
      IVar6 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar6);
      self = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar3);
      bVar1 = 0;
      if ((IVar6 != 0) && (self != 0)) {
        uStack_198 = 0;
        local_1a0 = 0;
        uStack_188 = 0;
        uStack_190 = 0;
        lStack_1b8 = 0;
        local_1c0 = 0;
        uStack_1a8 = 0;
        local_1b0 = (long *)0x0;
        IVar7 = NSMutableSet::countByEnumeratingWithState_objects_count_
                          (IVar4,&local_1c0,auStack_f0,0x10);
        if (IVar7 == 0) {
          bVar1 = 0;
        }
        else {
          bVar1 = 0;
          lVar19 = *local_1b0;
          do {
            IVar16 = 0;
            do {
              if (*local_1b0 != lVar19) {
                _objc_enumerationMutation(IVar4);
              }
              IVar17 = *(ID *)(lStack_1b8 + IVar16 * 8);
              if ((IVar17 != 0) && (IVar8 = objc_stub::length(IVar17), IVar8 != 0)) {
                uVar9 = _objc_autoreleasePoolPush();
                IVar8 = NSDictionary::objectForKeyedSubscript_(self,IVar17);
                uVar10 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
                uVar11 = _objc_opt_isKindOfClass(IVar8,uVar10);
                if (((uVar11 & 1) != 0) &&
                   (IVar17 = NSDictionary::objectForKeyedSubscript_(IVar6,IVar17),
                   IVar8 != 0 && IVar17 != 0)) {
                  IVar12 = NSDictionary::objectForKeyedSubscript_(IVar8,&cf_TeamID);
                  self_00 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
                  IVar13 = NSDictionary::objectForKeyedSubscript_(IVar8,&cf_AccessGroupList);
                  if (IVar13 != 0) {
                    IVar13 = NSDictionary::objectForKeyedSubscript_(IVar8,&cf_AccessGroupList);
                    uVar10 = _objc_opt_class(&_OBJC_CLASS___NSArray);
                    uVar11 = _objc_opt_isKindOfClass(IVar13,uVar10);
                    if ((uVar11 & 1) != 0) {
                      IVar8 = NSDictionary::objectForKeyedSubscript_(IVar8,&cf_AccessGroupList);
                      self_00 = NSMutableSet::setWithArray_((ID)&_OBJC_CLASS___NSMutableSet,IVar8);
                    }
                  }
                  IVar17 = NSDictionary::objectForKeyedSubscript_(IVar17,&cf_TeamID);
                  if (((IVar12 != 0) && (IVar17 != 0)) && (self_00 != 0)) {
                    uStack_1d8 = 0;
                    local_1e0 = 0;
                    uStack_1c8 = 0;
                    uStack_1d0 = 0;
                    lStack_1f8 = 0;
                    local_200 = 0;
                    uStack_1e8 = 0;
                    local_1f0 = (long *)0x0;
                    IVar8 = NSMutableSet::countByEnumeratingWithState_objects_count_
                                      (self_00,&local_200,auStack_170,0x10);
                    if (IVar8 != 0) {
                      lVar18 = *local_1f0;
                      do {
                        IVar13 = 0;
                        do {
                          if (*local_1f0 != lVar18) {
                            _objc_enumerationMutation(self_00);
                          }
                          self_01 = *(ID *)(lStack_1f8 + IVar13 * 8);
                          if (self_01 != 0) {
                            IVar14 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                                               (self_01,IVar12,IVar17);
                            bVar1 = KeychainCleaner::
                                    restoreKeychainDataFrom_withBKAgroup_toMyAGroup_
                                              ((ID)&objc::class_t::KeychainCleaner,IVar5,self_01,
                                               IVar14);
                          }
                          IVar13 = IVar13 + 1;
                        } while (IVar8 != IVar13);
                        IVar8 = NSMutableSet::countByEnumeratingWithState_objects_count_
                                          (self_00,&local_200,auStack_170,0x10);
                      } while (IVar8 != 0);
                    }
                  }
                }
                _objc_autoreleasePoolPop(uVar9);
              }
              IVar16 = IVar16 + 1;
            } while (IVar16 != IVar7);
            IVar7 = NSMutableSet::countByEnumeratingWithState_objects_count_
                              (IVar4,&local_1c0,auStack_f0,0x10);
          } while (IVar7 != 0);
        }
        pdVar15 = _dispatch_get_global_queue(0x19,0);
        local_230 = PTR___NSConcreteStackBlock_1000101d8;
        local_228 = 0xc2000000;
        local_220 = FUN_100009998;
        puStack_218 = &DAT_100010368;
        local_210 = IVar3;
        local_208 = IVar5;
        _dispatch_async(pdVar15,&local_230);
      }
    }
    local_180 = &cf_results;
    local_178 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)(bVar1 & 1));
    IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_178,&local_180,1);
    _objc_autoreleasePoolPop(uVar2);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_1000101e0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return IVar4;
}

// --- Daemon_Helper::RestoreAppKeychains:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100009c40 (0x100009c40-0x100009d8b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID Daemon_Helper::RestoreAppKeychains_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  
  if (param_4 == 0) {
    IVar3 = 0;
  }
  else {
    uVar2 = _objc_autoreleasePoolPush();
    IVar3 = objc_stub::objectForKeyedSubscript_(param_4,&cf_backup_TeamID);
    IVar4 = objc_stub::objectForKeyedSubscript_(param_4,&cf_current_TeamID);
    IVar5 = objc_stub::objectForKeyedSubscript_(param_4,&cf_source_KeyChains);
    bVar1 = KeychainCleaner::restoreKeychainDataFrom_withBKAgroup_toMyAGroup_
                      ((ID)&objc::class_t::KeychainCleaner,IVar5,IVar3,IVar4);
    IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    IVar4 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)bVar1);
    NSMutableDictionary::setObject_forKey_(IVar3,IVar4,&cf_results);
    _objc_autoreleasePoolPop(uVar2);
  }
  return IVar3;
}
