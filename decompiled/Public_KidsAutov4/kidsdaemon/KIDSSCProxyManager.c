// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      KIDSSCProxyManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_387682e89b8ade0eca57a9fd2adfd68c55f50ff6d46e4fba26adb7fe54fd1766
// ============================================================================
// --- KIDSSCProxyManager::sharedInstance_a170 @ 0x10008f71c (0x10008f71c-0x10008f74b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KIDSSCProxyManager::sharedInstance_a170(ID param_1,SEL param_2)

{
  if (DAT_1001a24c8 != -1) {
    FUN_1000e6f60();
  }
  return DAT_1001a24c0;
}

// --- KIDSSCProxyManager::enableSocksProxy_88fa:host_88fa:port_88fa:excepts_88fa:isSOCK5_88fa: @ 0x10008f788 (0x10008f788-0x10008fc9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

bool KIDSSCProxyManager::enableSocksProxy_88fa_host_88fa_port_88fa_excepts_88fa_isSOCK5_88fa_
               (ID param_1,SEL param_2,bool param_3,ID param_4,int param_5,ID param_6,bool param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  bool bVar9;
  ID IVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 local_1a0;
  long lStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  cfstringStruct *local_160;
  cfstringStruct *pcStack_158;
  cfstringStruct *local_150;
  cfstringStruct *pcStack_148;
  cfstringStruct *local_140;
  cfstringStruct *pcStack_138;
  cfstringStruct *local_130;
  cfstringStruct *pcStack_128;
  cfstringStruct *local_120;
  cfstringStruct *pcStack_118;
  cfstringStruct *local_110;
  cfstringStruct *pcStack_108;
  cfstringStruct *local_100;
  cfstringStruct *pcStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _SCPreferencesCreate(0,&cf_KidsProxy,0);
  uVar2 = _objc_autoreleasePoolPush();
  _SCPreferencesLock(uVar1,1);
  uVar3 = _SCPreferencesGetValue(uVar1,*(undefined8 *)PTR__kSCPrefCurrentSet_100168380);
  IVar4 = _SCPreferencesPathGetValue(uVar1,uVar3);
  if (IVar4 == 0) {
    bVar9 = 0;
  }
  else {
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,*(undefined8 *)PTR__kSCCompNetwork_100168368);
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,*(undefined8 *)PTR__kSCCompService_100168370);
    uVar3 = *(undefined8 *)PTR__kSCPrefNetworkServices_100168388;
    IVar5 = _SCPreferencesGetValue(uVar1);
    lStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    local_190 = (long *)0x0;
    uStack_178 = 0;
    local_180 = 0;
    uStack_168 = 0;
    uStack_170 = 0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_(IVar4,&local_1a0,auStack_f0,0x10);
    if (IVar6 == 0) {
      bVar9 = 0;
    }
    else {
      lVar12 = *local_190;
      uVar11 = *(undefined8 *)PTR__kSCPropUserDefinedName_1001683d8;
      do {
        IVar10 = 0;
        do {
          if (*local_190 != lVar12) {
            _objc_enumerationMutation(IVar4);
          }
          lVar13 = *(long *)(lStack_198 + IVar10 * 8);
          IVar7 = objc_stub::objectForKeyedSubscript_(IVar5,lVar13);
          IVar8 = objc_stub::objectForKeyedSubscript_(IVar7,uVar11);
          if ((IVar7 != 0) &&
             (IVar7 = objc_stub::isEqualToString_(0x10017bc40,IVar8), (IVar7 & 1) != 0)) {
            if (lVar13 == 0) {
              bVar9 = 0;
            }
            else {
              IVar4 = NSPropertyListSerialization::dataWithPropertyList_format_options_error_
                                ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar5,200,0,0);
              IVar4 = NSPropertyListSerialization::propertyListWithData_options_format_error_
                                ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar4,2,0,0);
              IVar5 = NSPropertyListSerialization::objectForKeyedSubscript_(IVar4,lVar13);
              IVar5 = NSPropertyListSerialization::objectForKeyedSubscript_
                                (IVar5,*(undefined8 *)PTR__kSCEntNetProxies_100168378);
              IVar6 = NSPropertyListSerialization::count(IVar5);
              if (IVar6 != 0) {
                NSPropertyListSerialization::removeAllObjects(IVar5);
              }
              IVar6 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
              local_160 = &cf_127_0_0_1;
              pcStack_158 = &cf___local;
              local_150 = &cf_local;
              pcStack_148 = &cf_169_254_16;
              local_140 = &cf___thebigboss_org;
              pcStack_138 = &cf___chariz_com;
              local_130 = &cf___bingner_com;
              pcStack_128 = &cf_ellekit_space;
              local_120 = &cf_havoc_app;
              pcStack_118 = &cf___github_io;
              local_110 = &cf_procurs_us;
              pcStack_108 = &cf___kidsautoios_com;
              local_100 = &cf___iosadsprivate_com;
              pcStack_f8 = &cf_2captcha_com;
              IVar10 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_160,0xe);
              NSMutableArray::addObjectsFromArray_(IVar6,IVar10);
              if (param_6 != 0) {
                NSMutableArray::addObjectsFromArray_(IVar6,param_6);
              }
              IVar6 = NSMutableArray::copy(IVar6);
              NSPropertyListSerialization::setObject_forKey_(IVar5,IVar6,&cf_ExceptionsList);
              setProxyInner_port_proxyDict_mode_isSock_
                        (param_1,param_4,(long)(int)param_5,IVar5,param_3,param_7);
              _SCPreferencesSetValue(uVar1,uVar3,IVar4);
              _SCPreferencesCommitChanges(uVar1);
              _SCPreferencesApplyChanges(uVar1);
              bVar9 = 1;
            }
            goto LAB_10008fc2c;
          }
          IVar10 = IVar10 + 1;
        } while (IVar6 != IVar10);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar4,&local_1a0,auStack_f0,0x10);
      } while (IVar6 != 0);
      bVar9 = 0;
    }
  }
LAB_10008fc2c:
  _SCPreferencesUnlock(uVar1);
  _objc_autoreleasePoolPop(uVar2);
  _CFRelease(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar9;
}

// --- KIDSSCProxyManager::enableSocksProxy:tohost:withPort:exceptsList:isSOCK5: @ 0x10008fc9c (0x10008fc9c-0x10009046f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Removing unreachable block (ram,0x000100090468) */
/* Function Stack Size: 0x2c bytes */

bool KIDSSCProxyManager::enableSocksProxy_tohost_withPort_exceptsList_isSOCK5_
               (ID param_1,SEL param_2,bool param_3,ID param_4,int param_5,ID param_6,bool param_7)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  long lVar10;
  undefined8 uVar11;
  ID IVar12;
  ID IVar13;
  ID self;
  ID IVar14;
  ID IVar15;
  bool bVar16;
  uint uVar17;
  undefined8 uVar18;
  long lVar19;
  long lVar20;
  ID IVar21;
  undefined8 local_1a0;
  long lStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  cfstringStruct *local_160;
  cfstringStruct *pcStack_158;
  cfstringStruct *local_150;
  cfstringStruct *pcStack_148;
  cfstringStruct *local_140;
  cfstringStruct *pcStack_138;
  cfstringStruct *local_130;
  cfstringStruct *pcStack_128;
  cfstringStruct *local_120;
  cfstringStruct *pcStack_118;
  cfstringStruct *local_110;
  cfstringStruct *pcStack_108;
  cfstringStruct *local_100;
  cfstringStruct *pcStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  pcVar2 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesCreate");
  pcVar3 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesLock");
  pcVar4 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesGetValue");
  pcVar5 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesSetValue");
  pcVar6 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesCommitChanges");
  pcVar7 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesApplyChanges");
  pcVar8 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesUnlock");
  pcVar9 = (code *)_dlsym(0xfffffffffffffffe,"SCPreferencesPathGetValue");
  bVar16 = 0;
  if (((((pcVar2 != (code *)0x0) && (pcVar3 != (code *)0x0)) && (pcVar4 != (code *)0x0)) &&
      ((pcVar5 != (code *)0x0 && (pcVar6 != (code *)0x0)))) &&
     ((pcVar7 != (code *)0x0 && ((pcVar8 != (code *)0x0 && (pcVar9 != (code *)0x0)))))) {
    lVar10 = (*pcVar2)(0,&cf_KidsProxy,
                       &cf__Library_Preferences_SystemConfiguration_preferences_plist);
    if (lVar10 != 0) {
      iVar1 = (*pcVar3)(lVar10,1);
      if (iVar1 == 0) {
        bVar16 = 0;
        uVar17 = 1;
      }
      else {
        uVar11 = (*pcVar4)(lVar10,*(undefined8 *)PTR__kSCPrefCurrentSet_100168380);
        IVar12 = (*pcVar9)(lVar10,uVar11);
        IVar12 = objc_stub::objectForKeyedSubscript_(IVar12,&cf_Network);
        IVar12 = objc_stub::objectForKeyedSubscript_(IVar12,&cf_Global);
        IVar12 = objc_stub::objectForKeyedSubscript_(IVar12,&cf_IPv4);
        IVar12 = objc_stub::objectForKeyedSubscript_(IVar12,&cf_ServiceOrder);
        IVar13 = objc_stub::count(IVar12);
        if (IVar13 == 0) {
          bVar16 = 0;
          uVar17 = 1;
        }
        else {
          uVar11 = *(undefined8 *)PTR__kSCPrefNetworkServices_100168388;
          IVar13 = (*pcVar4)(lVar10);
          self = objc_stub::mutableCopy(IVar13);
          uStack_178 = 0;
          local_180 = 0;
          uStack_168 = 0;
          uStack_170 = 0;
          lStack_198 = 0;
          local_1a0 = 0;
          uStack_188 = 0;
          local_190 = (long *)0x0;
          IVar14 = objc_stub::countByEnumeratingWithState_objects_count_
                             (IVar12,&local_1a0,auStack_f0,0x10);
          if (IVar14 != 0) {
            lVar20 = *local_190;
            uVar18 = *(undefined8 *)PTR__kSCPropUserDefinedName_1001683d8;
            do {
              IVar21 = 0;
              do {
                if (*local_190 != lVar20) {
                  _objc_enumerationMutation(IVar12);
                }
                lVar19 = *(long *)(lStack_198 + IVar21 * 8);
                IVar15 = objc_stub::objectForKeyedSubscript_(IVar13,lVar19);
                IVar15 = objc_stub::objectForKeyedSubscript_(IVar15,uVar18);
                IVar15 = objc_stub::localizedCaseInsensitiveContainsString_(IVar15,&cf_Wi_Fi);
                if ((IVar15 & 1) != 0) {
                  if (lVar19 == 0) {
                    bVar16 = 0;
                    uVar17 = 1;
                  }
                  else {
                    IVar12 = objc_stub::objectForKeyedSubscript_(self,lVar19);
                    IVar12 = objc_stub::mutableCopy(IVar12);
                    uVar18 = *(undefined8 *)PTR__kSCEntNetProxies_100168378;
                    IVar13 = objc_stub::objectForKeyedSubscript_(IVar12,uVar18);
                    IVar13 = objc_stub::mutableCopy(IVar13);
                    if (IVar13 == 0) {
                      IVar13 = _objc_opt_new(&_OBJC_CLASS___NSMutableDictionary);
                    }
                    objc_stub::removeAllObjects(IVar13);
                    if (param_3 != 0) {
                      if (param_7 == 0) {
                        IVar14 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,IVar14,
                                   *(undefined8 *)PTR__kSCPropNetProxiesHTTPEnable_100168390);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,param_4,
                                   *(undefined8 *)PTR__kSCPropNetProxiesHTTPProxy_1001683a0);
                        IVar14 = NSNumber::numberWithInt_
                                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)param_5);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,IVar14,
                                   *(undefined8 *)PTR__kSCPropNetProxiesHTTPPort_100168398);
                        IVar14 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,IVar14,
                                   *(undefined8 *)PTR__kSCPropNetProxiesHTTPSEnable_1001683a8);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,param_4,
                                   *(undefined8 *)PTR__kSCPropNetProxiesHTTPSProxy_1001683b8);
                        IVar14 = NSNumber::numberWithInt_
                                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)param_5);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,IVar14,
                                   *(undefined8 *)PTR__kSCPropNetProxiesHTTPSPort_1001683b0);
                      }
                      else {
                        IVar14 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,IVar14,
                                   *(undefined8 *)PTR__kSCPropNetProxiesSOCKSEnable_1001683c0);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,param_4,
                                   *(undefined8 *)PTR__kSCPropNetProxiesSOCKSProxy_1001683d0);
                        IVar14 = NSNumber::numberWithInt_
                                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)param_5);
                        objc_stub::setObject_forKeyedSubscript_
                                  (IVar13,IVar14,
                                   *(undefined8 *)PTR__kSCPropNetProxiesSOCKSPort_1001683c8);
                      }
                      local_160 = &cf_127_0_0_1;
                      pcStack_158 = &cf___local;
                      local_150 = &cf_local;
                      pcStack_148 = &cf_169_254_16;
                      local_140 = &cf___thebigboss_org;
                      pcStack_138 = &cf___chariz_com;
                      local_130 = &cf___bingner_com;
                      pcStack_128 = &cf_ellekit_space;
                      local_120 = &cf_havoc_app;
                      pcStack_118 = &cf___github_io;
                      local_110 = &cf_procurs_us;
                      pcStack_108 = &cf___kidsautoios_com;
                      local_100 = &cf___iosadsprivate_com;
                      pcStack_f8 = &cf_2captcha_com;
                      IVar14 = NSArray::arrayWithObjects_count_
                                         ((ID)&_OBJC_CLASS___NSArray,&local_160,0xe);
                      IVar14 = NSArray::mutableCopy(IVar14);
                      IVar21 = objc_stub::count(param_6);
                      if (IVar21 != 0) {
                        NSArray::addObjectsFromArray_(IVar14,param_6);
                      }
                      objc_stub::setObject_forKeyedSubscript_(IVar13,IVar14,&cf_ExceptionsList);
                    }
                    objc_stub::setObject_forKeyedSubscript_(IVar12,IVar13,uVar18);
                    objc_stub::setObject_forKeyedSubscript_(self,IVar12,lVar19);
                    iVar1 = (*pcVar5)(lVar10,uVar11,self);
                    if ((iVar1 == 0) || (iVar1 = (*pcVar6)(lVar10), iVar1 == 0)) {
                      bVar16 = 0;
                    }
                    else {
                      (*pcVar7)(lVar10);
                      bVar16 = 1;
                    }
                    uVar17 = 0;
                  }
                  goto LAB_1000903d4;
                }
                IVar21 = IVar21 + 1;
              } while (IVar14 != IVar21);
              IVar14 = objc_stub::countByEnumeratingWithState_objects_count_
                                 (IVar12,&local_1a0,auStack_f0,0x10);
            } while (IVar14 != 0);
          }
          bVar16 = 0;
          uVar17 = 1;
        }
      }
LAB_1000903d4:
      (*pcVar8)(lVar10);
      _CFRelease(lVar10);
      if (bVar16 != 0) {
        _system("killall -9 networkd");
        _system("launchctl kickstart -k system/com.apple.networking");
      }
      if ((uVar17 | 2) == 2) goto LAB_100090418;
    }
    bVar16 = 0;
  }
LAB_100090418:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar16;
}

// --- KIDSSCProxyManager::setProxyInner:port:proxyDict:mode:isSock: @ 0x100090524 (0x100090524-0x100090703 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

void KIDSSCProxyManager::setProxyInner_port_proxyDict_mode_isSock_
               (ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4,ID param_5,bool param_6
               ,bool param_7)

{
  ID IVar1;
  undefined8 *puVar2;
  
  if ((param_6 & 1) == 0) {
    objc_stub::removeAllObjects(param_5);
  }
  else {
    IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    if (param_7 == 0) {
      objc_stub::setObject_forKey_
                (param_5,IVar1,*(undefined8 *)PTR__kSCPropNetProxiesHTTPEnable_100168390);
      objc_stub::setObject_forKey_
                (param_5,param_3,*(undefined8 *)PTR__kSCPropNetProxiesHTTPProxy_1001683a0);
      IVar1 = NSNumber::numberWithUnsignedInteger_((ID)&_OBJC_CLASS___NSNumber,param_4);
      objc_stub::setObject_forKey_
                (param_5,IVar1,*(undefined8 *)PTR__kSCPropNetProxiesHTTPPort_100168398);
      IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
      objc_stub::setObject_forKey_
                (param_5,IVar1,*(undefined8 *)PTR__kSCPropNetProxiesHTTPSEnable_1001683a8);
      objc_stub::setObject_forKey_
                (param_5,param_3,*(undefined8 *)PTR__kSCPropNetProxiesHTTPSProxy_1001683b8);
      IVar1 = NSNumber::numberWithUnsignedInteger_((ID)&_OBJC_CLASS___NSNumber,param_4);
      puVar2 = (undefined8 *)PTR__kSCPropNetProxiesHTTPSPort_1001683b0;
    }
    else {
      objc_stub::setObject_forKey_
                (param_5,IVar1,*(undefined8 *)PTR__kSCPropNetProxiesSOCKSEnable_1001683c0);
      objc_stub::setObject_forKey_
                (param_5,param_3,*(undefined8 *)PTR__kSCPropNetProxiesSOCKSProxy_1001683d0);
      IVar1 = NSNumber::numberWithUnsignedInteger_((ID)&_OBJC_CLASS___NSNumber,param_4);
      puVar2 = (undefined8 *)PTR__kSCPropNetProxiesSOCKSPort_1001683c8;
    }
    objc_stub::setObject_forKey_(param_5,IVar1,*puVar2);
  }
  return;
}
