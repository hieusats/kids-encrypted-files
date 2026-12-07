// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      TTSystemProxyManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_fa751851eb4740a618bec88aecc2f0c356f11de419087216e136f8c9e1e54ea6
// ============================================================================
// --- TTSystemProxyManager::sharedInstance_a170 @ 0x100092684 (0x100092684-0x1000926b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID TTSystemProxyManager::sharedInstance_a170(ID param_1,SEL param_2)

{
  if (DAT_1001a24e8 != -1) {
    FUN_1000e6f88();
  }
  return DAT_1001a24e0;
}

// --- TTSystemProxyManager::setIPv4_bd54:Router_bd54:Subnet_bd54: @ 0x1000926e0 (0x1000926e0-0x100092707 inclusive) ---
/* Function Stack Size: 0x28 bytes */

bool TTSystemProxyManager::setIPv4_bd54_Router_bd54_Subnet_bd54_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  __CFDictionary *p_Var2;
  
  p_Var2 = _getIPv4ConfigDic_Router_bd54_Subnet_bd54_(param_1,param_3,param_4,param_5);
  bVar1 = _setIPv4_bd54_(param_1,p_Var2);
  return bVar1;
}

// --- TTSystemProxyManager::enableSocksProxy_88fa:port_bd54:exceptList_bd54: @ 0x100092708 (0x100092708-0x10009272f inclusive) ---
/* Function Stack Size: 0x24 bytes */

bool TTSystemProxyManager::enableSocksProxy_88fa_port_bd54_exceptList_bd54_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  bool bVar1;
  __CFDictionary *p_Var2;
  
  p_Var2 = _getSocksConfigDic_port_bd54_exceptList_bd54_(param_1,param_3,param_4,param_5);
  bVar1 = _setProxyDic_(param_1,p_Var2);
  return bVar1;
}

// --- TTSystemProxyManager::enableHTTPProxy_bd54:port_bd54:exceptList_bd54: @ 0x100092730 (0x100092730-0x100092757 inclusive) ---
/* Function Stack Size: 0x24 bytes */

bool TTSystemProxyManager::enableHTTPProxy_bd54_port_bd54_exceptList_bd54_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  bool bVar1;
  __CFDictionary *p_Var2;
  
  p_Var2 = _getHTTPConfigDic_port_bd54_exceptList_bd54_(param_1,param_3,param_4,param_5);
  bVar1 = _setProxyDic_(param_1,p_Var2);
  return bVar1;
}

// --- TTSystemProxyManager::enablePACProxy_bd54: @ 0x100092758 (0x100092758-0x10009277f inclusive) ---
/* Function Stack Size: 0x18 bytes */

bool TTSystemProxyManager::enablePACProxy_bd54_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  __CFDictionary *p_Var2;
  
  p_Var2 = _getPACConfigDic_(param_1,param_3);
  bVar1 = _setProxyDic_(param_1,p_Var2);
  return bVar1;
}

// --- TTSystemProxyManager::disableProxy_bd54 @ 0x100092780 (0x100092780-0x1000927a7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool TTSystemProxyManager::disableProxy_bd54(ID param_1,SEL param_2)

{
  bool bVar1;
  __CFDictionary *p_Var2;
  
  p_Var2 = _getEmptyConfigDic(param_1);
  bVar1 = _setProxyDic_(param_1,p_Var2);
  return bVar1;
}

// --- TTSystemProxyManager::_getIPv4ConfigDic:Router_bd54:Subnet_bd54: @ 0x1000927a8 (0x1000927a8-0x1000928e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

__CFDictionary *
TTSystemProxyManager::_getIPv4ConfigDic_Router_bd54_Subnet_bd54_
          (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  __CFDictionary *p_Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  p_Var2 = (__CFDictionary *)
           _CFDictionaryCreateMutable
                     (uVar4,0,PTR__kCFTypeDictionaryKeyCallBacks_1001681a8,
                      PTR__kCFTypeDictionaryValueCallBacks_1001681b0);
  puVar1 = PTR__kCFTypeArrayCallBacks_1001681a0;
  uVar3 = _CFArrayCreateMutable(uVar4,0,PTR__kCFTypeArrayCallBacks_1001681a0);
  uVar4 = _CFArrayCreateMutable(uVar4,0,puVar1);
  _CFArrayAppendValue(uVar3,param_3);
  _CFArrayAppendValue(uVar4,param_5);
  _CFDictionarySetValue(p_Var2,&cf_Addresses,uVar3);
  _CFDictionarySetValue(p_Var2,&cf_ConfigMethod,&cf_Manual);
  _CFDictionarySetValue(p_Var2,&cf_Router,param_4);
  _CFDictionarySetValue(p_Var2,&cf_SubnetMasks,uVar4);
  return p_Var2;
}

// --- TTSystemProxyManager::_getSocksConfigDic:port_bd54:exceptList_bd54: @ 0x1000928e8 (0x1000928e8-0x100092c3b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

__CFDictionary *
TTSystemProxyManager::_getSocksConfigDic_port_bd54_exceptList_bd54_
          (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  __CFDictionary *p_Var1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  undefined4 local_134;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int local_ec;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar4 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  local_ec = param_4;
  p_Var1 = (__CFDictionary *)
           _CFDictionaryCreateMutable
                     (uVar4,0,PTR__kCFTypeDictionaryKeyCallBacks_1001681a8,
                      PTR__kCFTypeDictionaryValueCallBacks_1001681b0);
  uVar2 = _CFArrayCreateMutable(uVar4,0,PTR__kCFTypeArrayCallBacks_1001681a0);
  _CFArrayAppendValue(uVar2,&cf___local);
  _CFArrayAppendValue(uVar2,&cf_169_254_16);
  _CFArrayAppendValue(uVar2,&cf_local);
  _CFArrayAppendValue(uVar2,&cf_localhost);
  _CFArrayAppendValue(uVar2,&cf_127_0_0_1);
  _CFArrayAppendValue(uVar2,&cf___bingner_com);
  _CFArrayAppendValue(uVar2,&cf___thebigboss_org);
  _CFArrayAppendValue(uVar2,&cf___chariz_io);
  _CFArrayAppendValue(uVar2,&cf___kidsautoios_com);
  _CFArrayAppendValue(uVar2,&cf___iosadsprivate_com);
  _CFArrayAppendValue(uVar2,&cf___dynastic_co);
  _CFArrayAppendValue(uVar2,&cf___modmyi_com);
  _CFArrayAppendValue(uVar2,&cf___zodttd_com);
  _CFArrayAppendValue(uVar2,&cf___github_io);
  _CFArrayAppendValue(uVar2,&cf_2captcha_com);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(param_5,&local_130,auStack_e8,0x10);
  if (IVar3 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(param_5);
        }
        _CFArrayAppendValue(uVar2,*(undefined8 *)(lStack_128 + IVar6 * 8));
        IVar6 = IVar6 + 1;
      } while (IVar3 != IVar6);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_5,&local_130,auStack_e8,0x10);
    } while (IVar3 != 0);
  }
  _CFDictionarySetValue(p_Var1,&cf_ExceptionsList,uVar2);
  local_134 = 0;
  uVar2 = _CFNumberCreate(uVar4,9,&local_134);
  _CFDictionarySetValue(p_Var1,&cf_ProxyAutoConfigEnable,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_HTTPEnable,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_HTTPSEnable,uVar2);
  local_134 = 1;
  uVar2 = _CFNumberCreate(uVar4,9,&local_134);
  _CFDictionarySetValue(p_Var1,&cf_SOCKSEnable,uVar2);
  IVar3 = _objc_retainAutorelease(param_3);
  IVar3 = objc_stub::UTF8String(IVar3);
  uVar2 = _CFStringCreateWithCString(uVar4,IVar3,0x8000100);
  _CFDictionarySetValue(p_Var1,&cf_SOCKSProxy,uVar2);
  uVar2 = _CFNumberCreate(uVar4,9,&local_ec);
  _CFDictionarySetValue(p_Var1,&cf_SOCKSPort,uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return p_Var1;
}

// --- TTSystemProxyManager::_getHTTPConfigDic:port_bd54:exceptList_bd54: @ 0x100092c3c (0x100092c3c-0x100092fc3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

__CFDictionary *
TTSystemProxyManager::_getHTTPConfigDic_port_bd54_exceptList_bd54_
          (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  __CFDictionary *p_Var1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  undefined4 local_134;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  int local_ec;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar4 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  local_ec = param_4;
  p_Var1 = (__CFDictionary *)
           _CFDictionaryCreateMutable
                     (uVar4,0,PTR__kCFTypeDictionaryKeyCallBacks_1001681a8,
                      PTR__kCFTypeDictionaryValueCallBacks_1001681b0);
  uVar2 = _CFArrayCreateMutable(uVar4,0,PTR__kCFTypeArrayCallBacks_1001681a0);
  _CFArrayAppendValue(uVar2,&cf___local);
  _CFArrayAppendValue(uVar2,&cf_169_254_16);
  _CFArrayAppendValue(uVar2,&cf_local);
  _CFArrayAppendValue(uVar2,&cf_localhost);
  _CFArrayAppendValue(uVar2,&cf_127_0_0_1);
  _CFArrayAppendValue(uVar2,&cf___bingner_com);
  _CFArrayAppendValue(uVar2,&cf___thebigboss_org);
  _CFArrayAppendValue(uVar2,&cf___chariz_io);
  _CFArrayAppendValue(uVar2,&cf___kidsautoios_com);
  _CFArrayAppendValue(uVar2,&cf___iosadsprivate_com);
  _CFArrayAppendValue(uVar2,&cf___dynastic_co);
  _CFArrayAppendValue(uVar2,&cf___modmyi_com);
  _CFArrayAppendValue(uVar2,&cf___zodttd_com);
  _CFArrayAppendValue(uVar2,&cf___github_io);
  _CFArrayAppendValue(uVar2,&cf_2captcha_com);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(param_5,&local_130,auStack_e8,0x10);
  if (IVar3 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(param_5);
        }
        _CFArrayAppendValue(uVar2,*(undefined8 *)(lStack_128 + IVar6 * 8));
        IVar6 = IVar6 + 1;
      } while (IVar3 != IVar6);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_5,&local_130,auStack_e8,0x10);
    } while (IVar3 != 0);
  }
  _CFDictionarySetValue(p_Var1,&cf_ExceptionsList,uVar2);
  local_134 = 0;
  uVar2 = _CFNumberCreate(uVar4,9,&local_134);
  _CFDictionarySetValue(p_Var1,&cf_ProxyAutoConfigEnable,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_SOCKSEnable,uVar2);
  local_134 = 1;
  uVar2 = _CFNumberCreate(uVar4,9,&local_134);
  _CFDictionarySetValue(p_Var1,&cf_HTTPEnable,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_HTTPSEnable,uVar2);
  IVar3 = _objc_retainAutorelease(param_3);
  IVar3 = objc_stub::UTF8String(IVar3);
  uVar2 = _CFStringCreateWithCString(uVar4,IVar3,0x8000100);
  _CFDictionarySetValue(p_Var1,&cf_HTTPProxy,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_HTTPSProxy,uVar2);
  uVar2 = _CFNumberCreate(uVar4,9,&local_ec);
  _CFDictionarySetValue(p_Var1,&cf_HTTPPort,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_HTTPSPort,uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return p_Var1;
}

// --- TTSystemProxyManager::_getPACConfigDic: @ 0x100092fc4 (0x100092fc4-0x10009310b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

__CFDictionary * TTSystemProxyManager::_getPACConfigDic_(ID param_1,SEL param_2,ID param_3)

{
  __CFDictionary *p_Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined4 local_44;
  
  uVar6 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  p_Var1 = (__CFDictionary *)
           _CFDictionaryCreateMutable
                     (uVar6,0,PTR__kCFTypeDictionaryKeyCallBacks_1001681a8,
                      PTR__kCFTypeDictionaryValueCallBacks_1001681b0);
  local_44 = 0;
  uVar2 = _CFNumberCreate(uVar6,9,&local_44);
  local_44 = 1;
  uVar3 = _CFNumberCreate(uVar6,9,&local_44);
  local_44 = 2;
  uVar4 = _CFNumberCreate(uVar6,9,&local_44);
  _CFDictionarySetValue(p_Var1,&cf_HTTPProxyType,uVar4);
  _CFDictionarySetValue(p_Var1,&cf_HTTPEnable,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_HTTPSEnable,uVar2);
  _CFDictionarySetValue(p_Var1,&cf_ProxyAutoConfigEnable,uVar3);
  IVar5 = _objc_retainAutorelease(param_3);
  IVar5 = objc_stub::UTF8String(IVar5);
  uVar2 = _CFStringCreateWithCString(uVar6,IVar5,0x8000100);
  _CFDictionarySetValue(p_Var1,&cf_ProxyAutoConfigURLString,uVar2);
  return p_Var1;
}

// --- TTSystemProxyManager::_getEmptyConfigDic @ 0x10009310c (0x10009310c-0x1000931f7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

__CFDictionary * TTSystemProxyManager::_getEmptyConfigDic(ID param_1,SEL param_2)

{
  __CFDictionary *p_Var1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 local_34;
  
  uVar3 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  p_Var1 = (__CFDictionary *)
           _CFDictionaryCreateMutable
                     (uVar3,0,PTR__kCFTypeDictionaryKeyCallBacks_1001681a8,
                      PTR__kCFTypeDictionaryValueCallBacks_1001681b0);
  uVar2 = _CFArrayCreateMutable(uVar3,0,PTR__kCFTypeArrayCallBacks_1001681a0);
  _CFArrayAppendValue(uVar2,&cf___local);
  _CFArrayAppendValue(uVar2,&cf_localhost);
  _CFArrayAppendValue(uVar2,&cf_127_0_0_1);
  _CFArrayAppendValue(uVar2,&cf_169_254_16);
  _CFDictionarySetValue(p_Var1,&cf_ExceptionsList,uVar2);
  local_34 = 1;
  uVar2 = _CFNumberCreate(uVar3,9,&local_34);
  _CFDictionarySetValue(p_Var1,&cf_FTPPassive,uVar2);
  return p_Var1;
}

// --- TTSystemProxyManager::_setProxyDic: @ 0x1000931f8 (0x1000931f8-0x10009335f inclusive) ---
/* Function Stack Size: 0x18 bytes */

bool TTSystemProxyManager::_setProxyDic_(ID param_1,SEL param_2,__CFDictionary *param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  uVar9 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  lVar3 = _SCPreferencesCreateWithAuthorization(uVar9,&cf_PrettyTunnel,0,0);
  bVar2 = 0;
  if (lVar3 != 0) {
    lVar4 = _SCPreferencesGetValue(lVar3,&cf_NetworkServices);
    bVar2 = 0;
    if (lVar4 != 0) {
      lVar4 = _CFDictionaryCreateCopy(uVar9,lVar4);
      bVar2 = 0;
      if (lVar4 != 0) {
        lVar5 = _CFDictionaryGetCount();
        puVar6 = _malloc(lVar5 << 3);
        _CFDictionaryGetKeysAndValues(lVar4,puVar6,0);
        if (0 < lVar5) {
          puVar10 = puVar6;
          do {
            lVar7 = _CFDictionaryGetValue(lVar4,*puVar10);
            if (((lVar7 == 0) || (lVar7 = _CFDictionaryGetValue(lVar7,&cf_PrimaryRank), lVar7 == 0))
               || (lVar7 = _CFStringCompare(lVar7,&cf_Never,0), lVar7 != 0)) {
              uVar8 = _CFStringCreateWithFormat(uVar9,0,&cf__NetworkServices____Proxies);
              iVar1 = _SCPreferencesPathSetValue(lVar3,uVar8,param_3);
              if (iVar1 == 0) {
                return 0;
              }
            }
            puVar10 = puVar10 + 1;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
        _free(puVar6);
        iVar1 = _SCPreferencesCommitChanges(lVar3);
        bVar2 = 0;
        if (iVar1 != 0) {
          iVar1 = _SCPreferencesApplyChanges(lVar3);
          bVar2 = 0;
          if (iVar1 != 0) {
            _SCPreferencesSynchronize(lVar3);
            bVar2 = 1;
          }
        }
      }
    }
  }
  return bVar2;
}

// --- TTSystemProxyManager::_setIPv4_bd54: @ 0x100093360 (0x100093360-0x1000934c7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

bool TTSystemProxyManager::_setIPv4_bd54_(ID param_1,SEL param_2,__CFDictionary *param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  uVar9 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  lVar3 = _SCPreferencesCreateWithAuthorization(uVar9,&cf_PrettyTunnel,0,0);
  bVar2 = 0;
  if (lVar3 != 0) {
    lVar4 = _SCPreferencesGetValue(lVar3,&cf_NetworkServices);
    bVar2 = 0;
    if (lVar4 != 0) {
      lVar4 = _CFDictionaryCreateCopy(uVar9,lVar4);
      bVar2 = 0;
      if (lVar4 != 0) {
        lVar5 = _CFDictionaryGetCount();
        puVar6 = _malloc(lVar5 << 3);
        _CFDictionaryGetKeysAndValues(lVar4,puVar6,0);
        if (0 < lVar5) {
          puVar10 = puVar6;
          do {
            lVar7 = _CFDictionaryGetValue(lVar4,*puVar10);
            if (((lVar7 == 0) || (lVar7 = _CFDictionaryGetValue(lVar7,&cf_PrimaryRank), lVar7 == 0))
               || (lVar7 = _CFStringCompare(lVar7,&cf_Never,0), lVar7 != 0)) {
              uVar8 = _CFStringCreateWithFormat(uVar9,0,&cf__NetworkServices____IPv4);
              iVar1 = _SCPreferencesPathSetValue(lVar3,uVar8,param_3);
              if (iVar1 == 0) {
                return 0;
              }
            }
            puVar10 = puVar10 + 1;
            lVar5 = lVar5 + -1;
          } while (lVar5 != 0);
        }
        _free(puVar6);
        iVar1 = _SCPreferencesCommitChanges(lVar3);
        bVar2 = 0;
        if (iVar1 != 0) {
          iVar1 = _SCPreferencesApplyChanges(lVar3);
          bVar2 = 0;
          if (iVar1 != 0) {
            _SCPreferencesSynchronize(lVar3);
            bVar2 = 1;
          }
        }
      }
    }
  }
  return bVar2;
}
