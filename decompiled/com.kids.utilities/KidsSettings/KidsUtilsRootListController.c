// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsSettings (arm64 slice SHA-256: dcdd52e256a3f6040e7eda6a58ef94dfecd30c69935aa311c1eaa9be244e9f46)
// Module:      KidsUtilsRootListController
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_3a59060d211ae286b822d458d54e78b322b515b6e7a54b8a4c4dc65993219559
// ============================================================================
// --- KidsUtilsRootListController::init @ 0x3f758 (0x3f758-0x3f7f3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsRootListController::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::KidsUtilsRootListController;
  local_30 = param_1;
  IVar1 = PSListController::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    IVar2 = KidsUtilsSettings::sharedInstance
                      ((ID)&objc::class_t::KidsUtilsSettings,"sharedInstance");
    IVar2 = _objc_msgSend(IVar2,"myUserDefaults");
    *(ID *)(IVar1 + (long)prefs) = IVar2;
  }
  return IVar1;
}

// --- KidsUtilsRootListController::specifiers @ 0x3f7f4 (0x3f7f4-0x3f85b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsRootListController::specifiers(ID param_1,SEL param_2)

{
  ID IVar1;
  long lVar2;
  
  lVar2 = (long)*(int *)PTR__OBJC_IVAR___PSListController__specifiers_00058110;
  IVar1 = *(ID *)(param_1 + lVar2);
  if (IVar1 == 0) {
    IVar1 = _objc_msgSend(param_1,"loadSpecifiersFromPlistName:target:",&cf_Root,param_1);
    *(ID *)(param_1 + lVar2) = IVar1;
    IVar1 = *(ID *)(param_1 + lVar2);
  }
  return IVar1;
}

// --- KidsUtilsRootListController::readPreferenceValue: @ 0x3f85c (0x3f85c-0x3f8c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KidsUtilsRootListController::readPreferenceValue_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  
  self = *(ID *)(param_1 + (long)prefs);
  IVar1 = _objc_msgSend(param_3,"identifier");
  IVar1 = _objc_msgSend(self,"objectForKey:",IVar1);
  return IVar1;
}

// --- KidsUtilsRootListController::setPreferenceValue:forSpecifier: @ 0x3f8c8 (0x3f8c8-0x3f977 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KidsUtilsRootListController::setPreferenceValue_forSpecifier_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  long lVar2;
  
  IVar1 = _objc_msgSend(param_4,"propertyForKey:",&cf_id);
  lVar2 = (long)prefs;
  _objc_msgSend(*(ID *)(param_1 + lVar2),"setObject:forKey:",param_3,IVar1);
  _objc_msgSend(*(ID *)(param_1 + lVar2),"synchronize");
  performIfNeccessaryForChangedValue_key_
            (param_1,"performIfNeccessaryForChangedValue:key:",param_3,IVar1);
  return;
}

// --- KidsUtilsRootListController::specifierForKey: @ 0x3f978 (0x3f978-0x3fb0b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KidsUtilsRootListController::specifierForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID self_00;
  long lVar4;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000581c0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  self = specifiers(param_1,"specifiers");
  IVar1 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,0x10
                       );
  if (IVar1 != 0) {
    lVar4 = *local_120;
    do {
      IVar3 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(self);
        }
        self_00 = *(ID *)(lStack_128 + IVar3 * 8);
        IVar2 = _objc_msgSend(self_00,"identifier");
        IVar2 = _objc_msgSend(IVar2,"isEqualToString:",param_3);
        if ((IVar2 & 1) != 0) goto LAB_0003fabc;
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,
                            0x10);
    } while (IVar1 != 0);
  }
  self_00 = 0;
LAB_0003fabc:
  if (*(long *)PTR____stack_chk_guard_000581c0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self_00;
}

// --- KidsUtilsRootListController::performIfNeccessaryForChangedValue:key: @ 0x3fb0c (0x3fb0c-0x3fd6f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KidsUtilsRootListController::performIfNeccessaryForChangedValue_key_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  undefined **ppuVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Wifi_AutoConnect);
  if ((IVar2 & 1) == 0) {
    IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Kids_Proxy_Enable);
    if ((IVar2 & 1) == 0) {
      IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Bypass_ProxyDetects);
      if ((IVar2 & 1) == 0) {
        IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Bypass_Jailbreaks);
        if ((IVar2 & 1) == 0) {
          IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Block_App_Open);
          if (((IVar2 & 1) == 0) &&
             (IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Country_Block), (IVar2 & 1) == 0)
             ) {
            IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Status_Bar_Usage);
            if ((IVar2 & 1) == 0) {
              IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Screen_Auto_Unlock);
              if (((((IVar2 & 1) != 0) ||
                   (IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Hide_Alert),
                   (IVar2 & 1) != 0)) ||
                  (IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Appstore_Auto_SignIn),
                  (IVar2 & 1) != 0)) ||
                 (((IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Safari_Auto_Reload),
                   (IVar2 & 1) != 0 ||
                   (IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Enable_SSLKilled),
                   (IVar2 & 1) != 0)) ||
                  (IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Enable_WebGL),
                  (IVar2 & 1) != 0)))) goto LAB_0003fc28;
              IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Enable_WebRTC);
              if ((IVar2 & 1) == 0) {
                IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Bluetooth_toogle);
                if ((IVar2 & 1) == 0) {
                  IVar2 = _objc_msgSend(param_4,"isEqualToString:",&cf_Locations_toogle);
                  if ((int)IVar2 == 0) goto LAB_0003fc28;
                  ppuVar3 = &PTR_s_actionGPSLocation__000672d0;
                }
                else {
                  ppuVar3 = &PTR_s_actionBluetooth__000672c8;
                }
              }
              else {
                ppuVar3 = &PTR_s_actionWebRTC__000672c0;
              }
            }
            else {
              ppuVar3 = &PTR_s_actionStatusBarUsage__000672b8;
            }
          }
          else {
            ppuVar3 = &PTR_s_actionBlockAppOpen__000672b0;
          }
        }
        else {
          ppuVar3 = &PTR_s_actionJBBypass__000672a8;
        }
      }
      else {
        ppuVar3 = &PTR_s_actionProxyBypass__000672a0;
      }
    }
    else {
      ppuVar3 = &PTR_s_actionProxy__00067298;
    }
  }
  else {
    ppuVar3 = &PTR_s_wifiConnecting__00067290;
  }
  actionGPSLocation_(param_1,*ppuVar3,0);
LAB_0003fc28:
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::confirmationSpecifierCancelled: @ 0x3fd70 (0x3fd70-0x3fe73 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::confirmationSpecifierCancelled_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  long lVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  lVar3 = (long)prefs;
  IVar2 = *(ID *)(param_1 + lVar3);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar2 = NSUserDefaults::initWithSuiteName_
                      (IVar2,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar3) = IVar2;
    IVar2 = *(ID *)(param_1 + lVar3);
  }
  IVar2 = _objc_msgSend(IVar2,"boolForKey:",param_3);
  _objc_msgSend(*(ID *)(param_1 + lVar3),"setBool:forKey:",(ulong)((uint)IVar2 ^ 1),param_3);
  _objc_msgSend(*(ID *)(param_1 + lVar3),"synchronize");
  IVar2 = specifierForKey_(param_1,"specifierForKey:",param_3);
  if (IVar2 != 0) {
    _objc_msgSend(param_1,"reloadSpecifier:",IVar2);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::resetall: @ 0x3fe74 (0x3fe74-0x3ffeb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::resetall_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID in_x5;
  undefined4 in_w6;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  self = JKAlertView::alertViewWithTitle_message_style_
                   ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b168,
                    0x5b148,1);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_No,2,0,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  local_78 = PTR___NSConcreteStackBlock_00058178;
  local_70 = 0xc2000000;
  local_68 = FUN_0003ffec;
  puStack_60 = &DAT_00058d48;
  local_58 = param_1;
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Yes_doit__,3,
                     (unsigned_long_long)&local_78,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::wifiConnecting: @ 0x401bc (0x401bc-0x4042f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::wifiConnecting_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID in_x5;
  undefined4 in_w6;
  long lVar6;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  lVar6 = (long)prefs;
  IVar2 = *(ID *)(param_1 + lVar6);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar2 = NSUserDefaults::initWithSuiteName_
                      (IVar2,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar6) = IVar2;
    IVar2 = *(ID *)(param_1 + lVar6);
  }
  IVar2 = _objc_msgSend(IVar2,"valueForKey:",&cf_Wifi_SSID);
  IVar3 = _objc_msgSend(*(ID *)(param_1 + lVar6),"valueForKey:",&cf_Wifi_Passwords);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_ConnecttoWifi__proxy_);
  IVar4 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b168,
                     IVar4,1);
  IVar5 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_No,2,0,in_x5,in_w6);
  JKAlertView::addAction_(IVar4,"addAction:",IVar5);
  local_90 = PTR___NSConcreteStackBlock_00058178;
  local_88 = 0xc2000000;
  local_80 = FUN_00040430;
  puStack_78 = &DAT_00059e58;
  local_70 = IVar2;
  local_68 = IVar3;
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Yes_doit__,3,
                     (unsigned_long_long)&local_90,in_x5,in_w6);
  JKAlertView::addAction_(IVar4,"addAction:",IVar2);
  _objc_msgSend(IVar4,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::actionProxy: @ 0x404e0 (0x404e0-0x4093b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionProxy_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID in_x5;
  undefined4 in_w6;
  long lVar6;
  long lVar7;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  ID local_d8;
  undefined1 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  ID local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  
  uVar2 = _objc_autoreleasePoolPush(param_3);
  lVar7 = (long)prefs;
  lVar6 = *(long *)(param_1 + lVar7);
  if (lVar6 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::initWithSuiteName_
                      (IVar3,"initWithSuiteName:",&cf_com_kids_prefssettings);
    lVar6 = *(long *)(param_1 + lVar7);
    *(ID *)(param_1 + lVar7) = IVar3;
  }
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",lVar6,
                     &cf_CurrentproxydatahaveNull__);
  NSString::stringWithFormat_
            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s_kids_MobileTemp);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____com_kids_ProxyData_plist
                    );
  IVar4 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,"dictionaryWithContentsOfFile:",IVar4);
  setProxyInfo_(param_1,"setProxyInfo:",IVar4);
  IVar4 = proxyInfo(param_1,"proxyInfo");
  if (IVar4 == 0) {
    IVar3 = JKAlertView::alertViewWithTitle_message_style_
                      ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b288,
                       IVar3,1);
    local_a0 = PTR___NSConcreteStackBlock_00058178;
    local_98 = 0xc2000000;
    local_90 = FUN_0004093c;
    puStack_88 = &DAT_00058d48;
    local_80 = param_1;
    IVar4 = JKAlertAction::actionWithTitle_style_handler_
                      ((JKAlertAction *)&objc::class_t::JKAlertAction,
                       (ID)"actionWithTitle:style:handler:",(SEL)&cf_Okbabe__,2,
                       (unsigned_long_long)&local_a0,in_x5,in_w6);
    JKAlertView::addAction_(IVar3,"addAction:",IVar4);
  }
  else {
    IVar3 = _objc_msgSend(*(ID *)(param_1 + lVar7),"boolForKey:",&cf_Kids_Proxy_Enable);
    IVar4 = proxyInfo(param_1,"proxyInfo");
    _objc_msgSend(IVar4,"objectForKeyedSubscript:",&cf_ProxyHost);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_Turn__proxy____);
    IVar4 = JKAlertView::alertViewWithTitle_message_style_
                      ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b288,
                       IVar4,1);
    puVar1 = PTR___NSConcreteStackBlock_00058178;
    local_c8 = PTR___NSConcreteStackBlock_00058178;
    local_c0 = 0xc2000000;
    local_b8 = FUN_00040a10;
    puStack_b0 = &DAT_00058d48;
    local_a8 = param_1;
    IVar5 = JKAlertAction::actionWithTitle_style_handler_
                      ((JKAlertAction *)&objc::class_t::JKAlertAction,
                       (ID)"actionWithTitle:style:handler:",(SEL)&cf_No,2,
                       (unsigned_long_long)&local_c8,in_x5,in_w6);
    JKAlertView::addAction_(IVar4,"addAction:",IVar5);
    local_f8 = puVar1;
    local_f0 = 0xc2000000;
    local_e8 = FUN_00040ae4;
    puStack_e0 = &DAT_00059eb8;
    local_d0 = (undefined1)IVar3;
    local_d8 = param_1;
    IVar3 = JKAlertAction::actionWithTitle_style_handler_
                      ((JKAlertAction *)&objc::class_t::JKAlertAction,
                       (ID)"actionWithTitle:style:handler:",(SEL)&cf_Yes,3,
                       (unsigned_long_long)&local_f8,in_x5,in_w6);
    JKAlertView::addAction_(IVar4,"addAction:",IVar3);
    _objc_msgSend(IVar4,"show");
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KidsUtilsRootListController::actionProxyBypass: @ 0x40d6c (0x40d6c-0x40f8b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionProxyBypass_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID in_x5;
  undefined4 in_w6;
  long lVar4;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  lVar4 = (long)prefs;
  IVar2 = *(ID *)(param_1 + lVar4);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar2 = NSUserDefaults::initWithSuiteName_
                      (IVar2,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar4) = IVar2;
    IVar2 = *(ID *)(param_1 + lVar4);
  }
  _objc_msgSend(IVar2,"boolForKey:",&cf_Bypass_ProxyDetects);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_Turn__proxybypass_);
  IVar2 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b468,
                     IVar2,1);
  local_78 = PTR___NSConcreteStackBlock_00058178;
  local_70 = 0xc2000000;
  local_68 = FUN_00040f8c;
  puStack_60 = &DAT_00058d48;
  local_58 = param_1;
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,
                     (unsigned_long_long)&local_78,in_x5,in_w6);
  JKAlertView::addAction_(IVar2,"addAction:",IVar3);
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,0x59ee8,in_x5,in_w6);
  JKAlertView::addAction_(IVar2,"addAction:",IVar3);
  _objc_msgSend(IVar2,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::actionJBBypass: @ 0x4106c (0x4106c-0x4128b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionJBBypass_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID in_x5;
  undefined4 in_w6;
  long lVar4;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  lVar4 = (long)prefs;
  IVar2 = *(ID *)(param_1 + lVar4);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar2 = NSUserDefaults::initWithSuiteName_
                      (IVar2,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar4) = IVar2;
    IVar2 = *(ID *)(param_1 + lVar4);
  }
  _objc_msgSend(IVar2,"boolForKey:",&cf_Bypass_Jailbreaks);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_Turn__Jailbreaksbypass_);
  IVar2 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b4c8,
                     IVar2,1);
  local_78 = PTR___NSConcreteStackBlock_00058178;
  local_70 = 0xc2000000;
  local_68 = FUN_0004128c;
  puStack_60 = &DAT_00058d48;
  local_58 = param_1;
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,
                     (unsigned_long_long)&local_78,in_x5,in_w6);
  JKAlertView::addAction_(IVar2,"addAction:",IVar3);
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,0x59f08,in_x5,in_w6);
  JKAlertView::addAction_(IVar2,"addAction:",IVar3);
  _objc_msgSend(IVar2,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::actionBlockAppOpen: @ 0x4136c (0x4136c-0x415bf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionBlockAppOpen_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID in_x5;
  undefined4 in_w6;
  long lVar4;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  lVar4 = (long)prefs;
  IVar2 = *(ID *)(param_1 + lVar4);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar2 = NSUserDefaults::initWithSuiteName_
                      (IVar2,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar4) = IVar2;
    IVar2 = *(ID *)(param_1 + lVar4);
  }
  _objc_msgSend(IVar2,"boolForKey:",&cf_Block_App_Open);
  _objc_msgSend(*(ID *)(param_1 + lVar4),"objectForKey:",&cf_Country_Block);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                     &cf___openanyAppsfromcountry______);
  IVar2 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b548,
                     IVar2,1);
  local_88 = PTR___NSConcreteStackBlock_00058178;
  local_80 = 0xc2000000;
  local_78 = FUN_000415c0;
  puStack_70 = &DAT_00058d48;
  local_68 = param_1;
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_No,2,
                     (unsigned_long_long)&local_88,in_x5,in_w6);
  JKAlertView::addAction_(IVar2,"addAction:",IVar3);
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Yes,3,0x59f28,in_x5,in_w6);
  JKAlertView::addAction_(IVar2,"addAction:",IVar3);
  _objc_msgSend(IVar2,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::actionStatusBarUsage: @ 0x416a0 (0x416a0-0x418e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionStatusBarUsage_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID in_x5;
  undefined4 in_w6;
  long lVar5;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  
  uVar2 = _objc_autoreleasePoolPush();
  lVar5 = (long)prefs;
  IVar3 = *(ID *)(param_1 + lVar5);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::initWithSuiteName_
                      (IVar3,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar5) = IVar3;
    IVar3 = *(ID *)(param_1 + lVar5);
  }
  _objc_msgSend(IVar3,"boolForKey:",&cf_Status_Bar_Usage);
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___wifiusageinStatusbar_);
  IVar3 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b548,
                     IVar3,1);
  puVar1 = PTR___NSConcreteStackBlock_00058178;
  local_98 = PTR___NSConcreteStackBlock_00058178;
  local_90 = 0xc2000000;
  local_88 = FUN_000418e4;
  puStack_80 = &DAT_00058d48;
  local_78 = param_1;
  IVar4 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_No,2,
                     (unsigned_long_long)&local_98,in_x5,in_w6);
  JKAlertView::addAction_(IVar3,"addAction:",IVar4);
  local_c0 = puVar1;
  local_b8 = 0xc2000000;
  local_b0 = FUN_000419b8;
  puStack_a8 = &DAT_00058d48;
  local_a0 = param_1;
  IVar4 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Yes,3,
                     (unsigned_long_long)&local_c0,in_x5,in_w6);
  JKAlertView::addAction_(IVar3,"addAction:",IVar4);
  _objc_msgSend(IVar3,"show");
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KidsUtilsRootListController::actionWebRTC: @ 0x41a88 (0x41a88-0x41ccb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionWebRTC_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID in_x5;
  undefined4 in_w6;
  long lVar5;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  
  uVar2 = _objc_autoreleasePoolPush();
  lVar5 = (long)prefs;
  IVar3 = *(ID *)(param_1 + lVar5);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::initWithSuiteName_
                      (IVar3,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar5) = IVar3;
    IVar3 = *(ID *)(param_1 + lVar5);
  }
  _objc_msgSend(IVar3,"boolForKey:",&cf_Enable_WebRTC);
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_Turn__WebRTCservices_);
  IVar3 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b628,
                     IVar3,1);
  puVar1 = PTR___NSConcreteStackBlock_00058178;
  local_98 = PTR___NSConcreteStackBlock_00058178;
  local_90 = 0xc2000000;
  local_88 = FUN_00041ccc;
  puStack_80 = &DAT_00058d48;
  local_78 = param_1;
  IVar4 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,
                     (unsigned_long_long)&local_98,in_x5,in_w6);
  JKAlertView::addAction_(IVar3,"addAction:",IVar4);
  local_c0 = puVar1;
  local_b8 = 0xc2000000;
  local_b0 = FUN_00041da0;
  puStack_a8 = &DAT_00058d48;
  local_a0 = param_1;
  IVar4 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,
                     (unsigned_long_long)&local_c0,in_x5,in_w6);
  JKAlertView::addAction_(IVar3,"addAction:",IVar4);
  _objc_msgSend(IVar3,"show");
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KidsUtilsRootListController::reloadKidsdaemon: @ 0x41e70 (0x41e70-0x41fe7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::reloadKidsdaemon_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID in_x5;
  undefined4 in_w6;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  self = JKAlertView::alertViewWithTitle_message_style_
                   ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b168,
                    0x5b648,1);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_NO,2,0,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  local_78 = PTR___NSConcreteStackBlock_00058178;
  local_70 = 0xc2000000;
  local_68 = FUN_00041fe8;
  puStack_60 = &DAT_00058d48;
  local_58 = param_1;
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_YES,3,
                     (unsigned_long_long)&local_78,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::restoreKeychains: @ 0x42140 (0x42140-0x422b7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::restoreKeychains_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID in_x5;
  undefined4 in_w6;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  self = JKAlertView::alertViewWithTitle_message_style_
                   ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b168,
                    0x5b6c8,1);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_NO,2,0,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  local_78 = PTR___NSConcreteStackBlock_00058178;
  local_70 = 0xc2000000;
  local_68 = FUN_000422b8;
  puStack_60 = &DAT_00058d48;
  local_58 = param_1;
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_YES,3,
                     (unsigned_long_long)&local_78,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::restartSB: @ 0x42390 (0x42390-0x424cb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::restartSB_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID in_x5;
  undefined4 in_w6;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  self = JKAlertView::alertViewWithTitle_message_style_
                   ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b708,
                    0x5b6e8,1);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,0,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,0x59f48,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::actionBluetooth: @ 0x424d0 (0x424d0-0x4271b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionBluetooth_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID in_x5;
  undefined4 in_w6;
  long lVar6;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  undefined1 local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  
  uVar2 = _objc_autoreleasePoolPush(param_3);
  lVar6 = (long)prefs;
  IVar3 = *(ID *)(param_1 + lVar6);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::initWithSuiteName_
                      (IVar3,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar6) = IVar3;
    IVar3 = *(ID *)(param_1 + lVar6);
  }
  IVar3 = _objc_msgSend(IVar3,"boolForKey:",&cf_Bluetooth_toogle);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_Turn__bluetoothservices_);
  IVar4 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b748,
                     IVar4,1);
  puVar1 = PTR___NSConcreteStackBlock_00058178;
  local_88 = PTR___NSConcreteStackBlock_00058178;
  local_80 = 0xc2000000;
  local_78 = FUN_0004271c;
  puStack_70 = &DAT_00058d48;
  local_68 = param_1;
  IVar5 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,
                     (unsigned_long_long)&local_88,in_x5,in_w6);
  JKAlertView::addAction_(IVar4,"addAction:",IVar5);
  local_b0 = puVar1;
  local_a8 = 0xc0000000;
  local_a0 = FUN_000427f0;
  puStack_98 = &DAT_00059f68;
  local_90 = (undefined1)IVar3;
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,
                     (unsigned_long_long)&local_b0,in_x5,in_w6);
  JKAlertView::addAction_(IVar4,"addAction:",IVar3);
  _objc_msgSend(IVar4,"show");
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KidsUtilsRootListController::actionGPSLocation: @ 0x42810 (0x42810-0x42a5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::actionGPSLocation_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID in_x5;
  undefined4 in_w6;
  long lVar6;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  undefined1 local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  
  uVar2 = _objc_autoreleasePoolPush(param_3);
  lVar6 = (long)prefs;
  IVar3 = *(ID *)(param_1 + lVar6);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSUserDefaults);
    IVar3 = NSUserDefaults::initWithSuiteName_
                      (IVar3,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(param_1 + lVar6) = IVar3;
    IVar3 = *(ID *)(param_1 + lVar6);
  }
  IVar3 = _objc_msgSend(IVar3,"boolForKey:",&cf_Locations_toogle);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_Turn__locationservices_);
  IVar4 = JKAlertView::alertViewWithTitle_message_style_
                    ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b788,
                     IVar4,1);
  puVar1 = PTR___NSConcreteStackBlock_00058178;
  local_88 = PTR___NSConcreteStackBlock_00058178;
  local_80 = 0xc2000000;
  local_78 = FUN_00042a5c;
  puStack_70 = &DAT_00058d48;
  local_68 = param_1;
  IVar5 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,
                     (unsigned_long_long)&local_88,in_x5,in_w6);
  JKAlertView::addAction_(IVar4,"addAction:",IVar5);
  local_b0 = puVar1;
  local_a8 = 0xc0000000;
  local_a0 = FUN_00042b30;
  puStack_98 = &DAT_00059f68;
  local_90 = (undefined1)IVar3;
  IVar3 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,
                     (unsigned_long_long)&local_b0,in_x5,in_w6);
  JKAlertView::addAction_(IVar4,"addAction:",IVar3);
  _objc_msgSend(IVar4,"show");
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KidsUtilsRootListController::removeAllofKids: @ 0x42b50 (0x42b50-0x42c8b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::removeAllofKids_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID in_x5;
  undefined4 in_w6;
  
  uVar1 = _objc_autoreleasePoolPush(param_3);
  self = JKAlertView::alertViewWithTitle_message_style_
                   ((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",0x5b7c8,
                    0x5b7a8,1);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_Cancel,2,0,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  IVar2 = JKAlertAction::actionWithTitle_style_handler_
                    ((JKAlertAction *)&objc::class_t::JKAlertAction,
                     (ID)"actionWithTitle:style:handler:",(SEL)&cf_OK,3,0x59f88,in_x5,in_w6);
  JKAlertView::addAction_(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsUtilsRootListController::proxyInfo @ 0x42ccc (0x42ccc-0x42cdb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsRootListController::proxyInfo(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_proxyInfo);
}

// --- KidsUtilsRootListController::setProxyInfo: @ 0x42cdc (0x42cdc-0x42cef inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsRootListController::setProxyInfo_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_proxyInfo) = param_3;
  return;
}

// --- KidsUtilsRootListController::.cxx_destruct @ 0x42cf0 (0x42cf0-0x42d2f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KidsUtilsRootListController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_proxyInfo) = 0;
  *(undefined8 *)(param_1 + (long)prefs) = 0;
  return;
}
