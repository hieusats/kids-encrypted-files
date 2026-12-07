// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      QZahxYzFNkwijEr1g — Entitlements extractor & dynamic ldid re-signer for DaemonHelper
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a418ba54e50dc1fddc5d768da6664e915e1c53c910e45a6be7d8c44ed443d80e
// ============================================================================
// --- QZahxYzFNkwijEr1g::getBundleAppPath: @ 0x10006b460 (0x10006b460-0x10006b553 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID QZahxYzFNkwijEr1g::getBundleAppPath_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_getClass("LSApplicationWorkspace");
  if (IVar2 == 0) {
    IVar2 = 0;
    goto LAB_10006b52c;
  }
  IVar2 = objc_stub::performSelector_(IVar2,"defaultWorkspace");
  if (IVar2 != 0) {
    IVar3 = objc_stub::performSelector_withObject_(IVar2,"applicationIsInstalled:",param_3);
    self = _objc_getClass("LSApplicationProxy");
    IVar2 = 0;
    if ((self == 0) || (IVar3 == 0)) goto LAB_10006b52c;
    IVar2 = objc_stub::applicationProxyForIdentifier_(self,param_3);
    if (IVar2 != 0) {
      IVar2 = objc_stub::bundleURL(IVar2);
      goto LAB_10006b52c;
    }
  }
  IVar2 = 0;
LAB_10006b52c:
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}

// --- QZahxYzFNkwijEr1g::getTeamIDFromPathsBundleID: @ 0x10006b554 (0x10006b554-0x10006b69f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID QZahxYzFNkwijEr1g::getTeamIDFromPathsBundleID_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  
  if (param_3 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = getBundleAppPath_(param_1,param_3);
    if (IVar1 == 0) {
      IVar1 = 0;
    }
    else {
      IVar1 = objc_stub::path(IVar1);
      IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_Info_plist);
      IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      IVar2 = NSFileManager::fileExistsAtPath_(IVar2,IVar1);
      if (((int)IVar2 == 0) ||
         (IVar1 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar1)
         , IVar1 == 0)) {
        IVar1 = 0;
      }
      else {
        IVar1 = NSDictionary::objectForKeyedSubscript_(IVar1,&cf_AppIdentifierPrefix);
        IVar2 = NSDictionary::hasSuffix_(IVar1,&cf__);
        if ((int)IVar2 != 0) {
          IVar2 = NSDictionary::length(IVar1);
          IVar1 = NSDictionary::substringToIndex_(IVar1,IVar2 - 1);
        }
      }
    }
  }
  return IVar1;
}

// --- QZahxYzFNkwijEr1g::getGroupSecurityFromPathsBundleID: @ 0x10006b6a0 (0x10006b6a0-0x10006b7af inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID QZahxYzFNkwijEr1g::getGroupSecurityFromPathsBundleID_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  
  if (param_3 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = getBundleAppPath_(param_1,param_3);
    if (IVar1 == 0) {
      IVar1 = 0;
    }
    else {
      IVar1 = objc_stub::path(IVar1);
      IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_Info_plist);
      IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      IVar2 = NSFileManager::fileExistsAtPath_(IVar2,IVar1);
      if (((int)IVar2 == 0) ||
         (IVar1 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar1)
         , IVar1 == 0)) {
        IVar1 = 0;
      }
      else {
        IVar1 = NSDictionary::objectForKeyedSubscript_
                          (IVar1,&cf_com_apple_security_application_groups);
      }
    }
  }
  return IVar1;
}

// --- QZahxYzFNkwijEr1g::getTeamIDFromBundleID: @ 0x10006b7b0 (0x10006b7b0-0x10006b907 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID QZahxYzFNkwijEr1g::getTeamIDFromBundleID_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_getClass("LSApplicationWorkspace");
  if (IVar2 == 0) {
    IVar2 = 0;
    goto LAB_10006b8e0;
  }
  IVar2 = objc_stub::performSelector_(IVar2,"defaultWorkspace");
  if (IVar2 != 0) {
    IVar3 = objc_stub::performSelector_withObject_(IVar2,"applicationIsInstalled:",param_3);
    self = _objc_getClass("LSApplicationProxy");
    IVar2 = 0;
    if ((self == 0) || (IVar3 == 0)) goto LAB_10006b8e0;
    IVar2 = objc_stub::applicationProxyForIdentifier_(self,param_3);
    if (IVar2 != 0) {
      IVar3 = objc_stub::appIDPrefix(IVar2);
      if (IVar3 == 0) {
        IVar3 = objc_stub::teamID(IVar2);
        if (IVar3 == 0) {
          IVar2 = getTeamIDFromPathsBundleID_(param_1,param_3);
        }
        else {
          IVar2 = objc_stub::teamID(IVar2);
        }
      }
      else {
        IVar2 = objc_stub::appIDPrefix(IVar2);
      }
      goto LAB_10006b8e0;
    }
  }
  IVar2 = 0;
LAB_10006b8e0:
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}

// --- QZahxYzFNkwijEr1g::getDynamicKeychainAndAppGroupsForBundleID: @ 0x10006b908 (0x10006b908-0x10006bac3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID QZahxYzFNkwijEr1g::getDynamicKeychainAndAppGroupsForBundleID_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  if (param_3 == 0) {
    IVar1 = 0;
  }
  else {
    self = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
    IVar1 = _objc_getClass("LSApplicationProxy");
    if (IVar1 == 0) {
      IVar1 = 0;
    }
    else {
      IVar2 = objc_stub::performSelector_withObject_(IVar1,"applicationProxyForIdentifier:",param_3)
      ;
      IVar1 = 0;
      if (IVar2 != 0) {
        uVar3 = _objc_opt_respondsToSelector(IVar2,"entitlements");
        if (((uVar3 & 1) != 0) &&
           (IVar1 = objc_stub::performSelector_(IVar2,"entitlements"), IVar1 != 0)) {
          uVar4 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
          uVar3 = _objc_opt_isKindOfClass(IVar1,uVar4);
          if ((uVar3 & 1) != 0) {
            IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_keychain_access_groups);
            uVar4 = _objc_opt_class(&_OBJC_CLASS___NSArray);
            uVar3 = _objc_opt_isKindOfClass(IVar2,uVar4);
            if ((uVar3 & 1) != 0) {
              NSMutableSet::addObjectsFromArray_(self,IVar2);
            }
            IVar1 = objc_stub::objectForKeyedSubscript_
                              (IVar1,&cf_com_apple_security_application_groups);
            uVar4 = _objc_opt_class(&_OBJC_CLASS___NSArray);
            uVar3 = _objc_opt_isKindOfClass(IVar1,uVar4);
            if ((uVar3 & 1) != 0) {
              NSMutableSet::addObjectsFromArray_(self,IVar1);
            }
          }
        }
        IVar1 = NSMutableSet::allObjects(self);
      }
    }
  }
  return IVar1;
}

// --- QZahxYzFNkwijEr1g::generateNewAccessGroups:withCurrentTeamID: @ 0x10006baec (0x10006baec-0x10006bc97 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID QZahxYzFNkwijEr1g::generateNewAccessGroups_withCurrentTeamID_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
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
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::count(param_3);
  IVar4 = 0;
  if ((param_4 != 0) && (IVar1 != 0)) {
    IVar1 = objc_stub::objectAtIndexedSubscript_(param_3,0);
    IVar4 = _objc_opt_new(&_OBJC_CLASS___NSMutableArray);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_130,auStack_e8,0x10);
    if (IVar2 != 0) {
      lVar5 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(param_3);
          }
          IVar3 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                            (*(ID *)(lStack_128 + IVar6 * 8),IVar1,param_4);
          objc_stub::addObject_(IVar4,IVar3);
          IVar6 = IVar6 + 1;
        } while (IVar2 != IVar6);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_130,auStack_e8,0x10);
      } while (IVar2 != 0);
    }
    IVar4 = objc_stub::copy(IVar4);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar4;
}

// --- QZahxYzFNkwijEr1g::getSameAppAccessGroup:compareWith: @ 0x10006bc98 (0x10006bc98-0x10006bf03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID QZahxYzFNkwijEr1g::getSameAppAccessGroup_compareWith_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) != 0) {
      uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
      uVar2 = _objc_opt_isKindOfClass(param_4,uVar1);
      if ((uVar2 & 1) != 0) {
        IVar3 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
        IVar4 = objc_stub::componentsSeparatedByString_(param_4,&cf__);
        IVar5 = objc_stub::firstObject(IVar3);
        IVar6 = objc_stub::firstObject(IVar4);
        IVar7 = objc_stub::count(IVar3);
        if (IVar7 < 2) {
          IVar3 = 0;
        }
        else {
          IVar7 = objc_stub::count(IVar3);
          IVar3 = objc_stub::subarrayWithRange_(IVar3,1,IVar7 - 1);
          IVar3 = objc_stub::componentsJoinedByString_(IVar3,&cf__);
        }
        IVar7 = objc_stub::count(IVar4);
        if (IVar7 < 2) {
          IVar4 = 0;
        }
        else {
          IVar7 = objc_stub::count(IVar4);
          IVar4 = objc_stub::subarrayWithRange_(IVar4,1,IVar7 - 1);
          IVar4 = objc_stub::componentsJoinedByString_(IVar4,&cf__);
        }
        IVar5 = objc_stub::isEqualToString_(IVar5,IVar6);
        if ((int)IVar5 != 0) {
          if (IVar3 == 0) {
            return IVar6;
          }
          IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
          return IVar3;
        }
        if (IVar3 == 0) {
          return 0;
        }
        if (IVar4 == 0) {
          return 0;
        }
        IVar3 = objc_stub::isEqualToString_(IVar3,IVar4);
        if ((int)IVar3 == 0) {
          return 0;
        }
        return param_4;
      }
    }
  }
  return 0;
}

// --- QZahxYzFNkwijEr1g::updateDaemonEntitlementsForBundleID:withKeychainKey: @ 0x10006bf04 (0x10006bf04-0x10006c41b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

bool QZahxYzFNkwijEr1g::updateDaemonEntitlementsForBundleID_withKeychainKey_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  SEL extraout_x1;
  bool bVar8;
  ulong uVar9;
  bool bVar10;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  bVar8 = 0;
  if ((param_3 == 0) || (param_4 == 0)) goto LAB_10006c3cc;
  IVar1 = objc_stub::isEqualToString_(param_3,&cf_com_ss_iphone_ugc_tiktok_lite);
  if ((int)IVar1 != 0) {
    param_3 = (ID)&cf_com_ss_iphone_ugc_Ame;
  }
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_RawEntitlements_plist);
  IVar1 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar1);
  if (IVar1 == 0) {
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  IVar2 = NSMutableDictionary::objectForKey_(IVar1,&cf_keychain_access_groups);
  IVar2 = NSMutableDictionary::mutableCopy(IVar2);
  if (IVar2 == 0) {
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  }
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
  IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group______);
  IVar6 = NSMutableArray::count(IVar2);
  if (IVar6 == 0) {
LAB_10006c13c:
    IVar6 = NSMutableArray::containsObject_(IVar2,IVar3);
    if ((IVar6 & 1) == 0) {
      NSMutableArray::addObject_(IVar2,IVar3);
    }
    IVar3 = NSMutableArray::containsObject_(IVar2,IVar4);
    if ((IVar3 & 1) == 0) {
      NSMutableArray::addObject_(IVar2,IVar4);
    }
    bVar8 = 0;
  }
  else {
    uVar9 = 0;
    bVar10 = false;
    do {
      IVar6 = NSMutableArray::objectAtIndexedSubscript_(IVar2,uVar9);
      IVar7 = NSMutableArray::isEqualToString_(IVar6,IVar3);
      if ((IVar7 & 1) == 0) {
        IVar7 = NSMutableArray::containsString_(IVar6,param_3);
        if (((int)IVar7 != 0) &&
           (IVar6 = NSMutableArray::containsString_(IVar6,param_4), (int)IVar6 != 0)) {
          NSMutableArray::setObject_atIndexedSubscript_(IVar2,IVar4,uVar9);
          goto LAB_10006c194;
        }
      }
      else {
        bVar10 = true;
      }
      uVar9 = uVar9 + 1;
      IVar6 = NSMutableArray::count(IVar2);
    } while (uVar9 < IVar6);
    if (!bVar10) goto LAB_10006c13c;
LAB_10006c194:
    bVar8 = 1;
  }
  IVar2 = NSOrderedSet::orderedSetWithArray_((ID)&_OBJC_CLASS___NSOrderedSet,IVar2);
  IVar2 = NSOrderedSet::array(IVar2);
  IVar2 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar2);
  IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  NSMutableDictionary::setValue_forKey_(IVar1,IVar3,&cf_platform_application);
  IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
  NSMutableDictionary::setValue_forKey_
            (IVar1,IVar3,&cf_com_apple_private_security_container_required);
  NSMutableDictionary::setValue_forKey_(IVar1,param_4,&cf_com_apple_developer_team_identifier);
  NSMutableDictionary::setObject_forKey_(IVar1,IVar2,&cf_keychain_access_groups);
  local_70 = IVar5;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,1);
  NSMutableDictionary::setObject_forKey_(IVar1,IVar2,&cf_com_apple_security_application_groups);
  IVar2 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  NSMutableDictionary::setValue_forKey_(IVar1,IVar2,&cf_com_apple_private_keychain_lockdown);
  IVar2 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  NSMutableDictionary::setValue_forKey_(IVar1,IVar2,&cf_get_task_allow);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_RawEntitlements_plist);
  _EfBeKRuELXFMKYvLLihr5(IVar2,IVar1,0);
  param_2 = extraout_x1;
LAB_10006c3cc:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return bVar8;
}

// --- QZahxYzFNkwijEr1g::updateDaemonEntitlementsFromList: @ 0x10006c41c (0x10006c41c-0x10006ca4b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool QZahxYzFNkwijEr1g::updateDaemonEntitlementsFromList_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  SEL extraout_x1;
  ID self;
  long lVar8;
  uint uVar9;
  ID IVar10;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if (param_3 == 0) {
    uVar9 = 0;
  }
  else {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_RawEntitlements_plist);
    uVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
    IVar1 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar2);
    if (IVar1 == 0) {
      IVar1 = _objc_opt_new(&_OBJC_CLASS___NSMutableDictionary);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_platform_application);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_developer_group_session);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_security_no_sandbox);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_security_container_manager);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_security_container_required);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_keychain_lockdown);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_keychain_access);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_keychain_admin);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_keychain_modify);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_keychain_item_deletion);
      IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setValue_forKey_(IVar1,IVar3,&cf_com_apple_private_security_disk_encryption);
      local_80 = &cf_kTCCServiceKeychain;
      pcStack_78 = &cf_kTCCServiceAddressBook;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,2);
      objc_stub::setObject_forKey_(IVar1,IVar3,&cf_com_apple_private_tcc_allow);
    }
    IVar3 = objc_stub::objectForKey_(IVar1,&cf_keychain_access_groups);
    IVar4 = objc_stub::mutableCopy(IVar3);
    IVar3 = IVar4;
    if (IVar4 == 0) {
      IVar3 = _objc_opt_new(&_OBJC_CLASS___NSMutableArray);
    }
    IVar5 = objc_stub::mutableCopy(IVar3);
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_140,auStack_100,0x10);
    if (IVar6 != 0) {
      lVar8 = *local_130;
      do {
        IVar10 = 0;
        do {
          if (*local_130 != lVar8) {
            _objc_enumerationMutation(param_3);
          }
          self = *(ID *)(lStack_138 + IVar10 * 8);
          IVar7 = objc_stub::containsString_(self,&cf__);
          if (((int)IVar7 != 0) &&
             (IVar7 = objc_stub::containsObject_(IVar5,self), (IVar7 & 1) == 0)) {
            objc_stub::addObject_(IVar5,self);
          }
          IVar10 = IVar10 + 1;
        } while (IVar6 != IVar10);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_140,auStack_100,0x10);
      } while (IVar6 != 0);
    }
    objc_stub::addObject_(IVar5,&cf_com_apple_appattest_identities);
    IVar5 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar5);
    IVar5 = NSSet::allObjects(IVar5);
    IVar5 = NSSet::sortedArrayUsingSelector_(IVar5,"compare:");
    IVar3 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar3);
    IVar3 = NSSet::allObjects(IVar3);
    IVar3 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar3);
    IVar6 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar5);
    IVar3 = NSSet::isEqualToSet_(IVar3,IVar6);
    uVar9 = (uint)IVar3 ^ 1;
    if ((IVar4 == 0) || ((IVar3 & 1) == 0)) {
      objc_stub::setObject_forKey_
                (IVar1,IVar5,&cf_com_apple_private_security_keychain_access_groups);
      objc_stub::setObject_forKey_(IVar1,IVar5,&cf_keychain_access_groups);
    }
    _EfBeKRuELXFMKYvLLihr5(uVar2,IVar1,0);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return uVar9;
}

// --- QZahxYzFNkwijEr1g::resignDaemonWithNewEntitlements @ 0x10006ca4c (0x10006ca4c-0x10006ced3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool QZahxYzFNkwijEr1g::resignDaemonWithNewEntitlements(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  const_char__ pcVar4;
  ID IVar5;
  ID IVar6;
  bool bVar7;
  ID local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf__s_Library_LaunchDaemons_com_kids_DaemonHelper_plist);
  uVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_RawEntitlements_plist);
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,uVar2);
  if ((IVar1 & 1) != 0) {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::fileExistsAtPath_(IVar1,uVar3);
    if ((int)IVar1 != 0) {
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
      _UgumLELOteAfXnlRrKFfcfqg(IVar1);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___unload_w__);
      IVar1 = _objc_retainAutorelease(IVar1);
      pcVar4 = (const_char__)objc_stub::UTF8String(IVar1);
      AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar4);
      local_78 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__S__);
      IVar1 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf__s_usr_local_bin_DaemonHelper);
      local_70 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
      IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,2);
      IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
      IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_ldid);
      uVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
      NSTask::setLaunchPath_(IVar5,uVar2);
      NSTask::setArguments_(IVar5,IVar1);
      IVar1 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
      NSTask::setStandardOutput_(IVar5,IVar1);
      NSTask::setStandardError_(IVar5,IVar1);
      NSTask::launch(IVar5);
      NSTask::waitUntilExit(IVar5);
      IVar5 = NSTask::terminationStatus(IVar5);
      bVar7 = (bool)((int)IVar5 == 0);
      if ((int)IVar5 != 0) {
        IVar1 = NSPipe::fileHandleForReading(IVar1);
        IVar1 = NSPipe::readDataToEndOfFile(IVar1);
        IVar5 = _objc_alloc(&_OBJC_CLASS___NSString);
        NSString::initWithData_encoding_(IVar5,IVar1,4);
      }
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
      _UgumLELOteAfXnlRrKFfcfqg(IVar1);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___load_w__);
      _objc_retainAutorelease(IVar1);
      pcVar4 = (const_char__)NSString::UTF8String(IVar1);
      AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar4);
      goto LAB_10006ce84;
    }
  }
  bVar7 = 0;
LAB_10006ce84:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar7;
}
