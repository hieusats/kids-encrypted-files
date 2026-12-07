// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCSettingsManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_23e33cc43545c869cf7636ee1f7d3c23addda201937cdee70428d1e87778292e
// ============================================================================
// --- KCSettingsManager::sharedManager @ 0x1000099b8 (0x1000099b8-0x1000099e7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KCSettingsManager::sharedManager(ID param_1,SEL param_2)

{
  if (DAT_100043548 != -1) {
    FUN_100021b40();
  }
  return DAT_100043540;
}

// --- KCSettingsManager::init @ 0x100009a14 (0x100009a14-0x100009a63 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCSettingsManager::init(ID param_1,SEL param_2)

{
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::KCSettingsManager;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    NSObject::reloadSettings(self);
  }
  return self;
}

// --- KCSettingsManager::reloadSettings @ 0x100009a64 (0x100009a64-0x100009d63 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCSettingsManager::reloadSettings(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  ID IVar7;
  undefined8 local_190;
  long lStack_188;
  long *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [128];
  cfstringStruct *local_d0;
  cfstringStruct *local_c8;
  cfstringStruct *local_c0;
  cfstringStruct *local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__var_mobile_Library_Preferences_com_kidsapp_prefs_plist);
  if ((IVar1 == 0) || (IVar2 = NSDictionary::count(IVar1), IVar2 == 0)) {
    local_d0 = &cf_kKEY_EXT_STATSBAR_ON;
    local_a0 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    local_c8 = &cf_kKEY_EXT_ALWAYS_ON;
    local_98 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    local_c0 = &cf_kKEY_EXT_HIDE_ALERT;
    local_90 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    local_b8 = &cf_kKEY_EXT_WEBRTC;
    local_88 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    local_b0 = &cf_kKEY_EXT_BLOCK_COUNTRY;
    local_80 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    local_a8 = &cf_kKEY_EXT_BLOCK_COUNTRY_TEXT;
    pcStack_78 = &cf_VN;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_a0,&local_d0,6);
    IVar1 = NSDictionary::mutableCopy(IVar1);
    IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    lStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    local_180 = (long *)0x0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    self = NSDictionary::allKeys(IVar1);
    IVar3 = NSDictionary::countByEnumeratingWithState_objects_count_
                      (self,&local_190,auStack_150,0x10);
    if (IVar3 != 0) {
      lVar6 = *local_180;
      do {
        IVar7 = 0;
        do {
          if (*local_180 != lVar6) {
            _objc_enumerationMutation(self);
          }
          uVar5 = *(undefined8 *)(lStack_188 + IVar7 * 8);
          IVar4 = NSUserDefaults::objectForKey_(IVar2,uVar5);
          if (IVar4 != 0) {
            NSDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,uVar5);
          }
          IVar7 = IVar7 + 1;
        } while (IVar3 != IVar7);
        IVar3 = NSDictionary::countByEnumeratingWithState_objects_count_
                          (self,&local_190,auStack_150,0x10);
      } while (IVar3 != 0);
    }
    setSettingsCache_(param_1,IVar1);
    saveAndNotify(param_1);
  }
  else {
    IVar1 = NSDictionary::mutableCopy(IVar1);
    setSettingsCache_(param_1,IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCSettingsManager::boolForKey: @ 0x100009d64 (0x100009d64-0x100009de3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool KCSettingsManager::boolForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = settingsCache(param_1);
  IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
  IVar1 = objc_stub::boolValue(IVar1);
  return (bool)IVar1;
}

// --- KCSettingsManager::setBool:forKey: @ 0x100009de4 (0x100009de4-0x100009ebf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void KCSettingsManager::setBool_forKey_(ID param_1,SEL param_2,bool param_3,ID param_4)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::setBool_forKey_(IVar1,(ulong)param_3,param_4);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  self = settingsCache(param_1);
  objc_stub::setObject_forKeyedSubscript_(self,IVar1,param_4);
  return;
}

// --- KCSettingsManager::stringForKey: @ 0x100009ec0 (0x100009ec0-0x100009f2b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KCSettingsManager::stringForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = settingsCache(param_1);
  IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
  return IVar1;
}

// --- KCSettingsManager::setString:forKey: @ 0x100009f2c (0x100009f2c-0x10000a027 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCSettingsManager::setString_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  if (param_3 == 0) {
    IVar1 = settingsCache(param_1);
    objc_stub::removeObjectForKey_(IVar1,param_4);
  }
  else {
    IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    NSUserDefaults::setObject_forKey_(IVar1,param_3,param_4);
    IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    NSUserDefaults::synchronize(IVar1);
    IVar1 = settingsCache(param_1);
    objc_stub::setObject_forKeyedSubscript_(IVar1,param_3,param_4);
  }
  return;
}

// --- KCSettingsManager::saveAndNotify @ 0x10000a028 (0x10000a028-0x10000a07f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCSettingsManager::saveAndNotify(ID param_1,SEL param_2)

{
  ID self;
  undefined8 uVar1;
  
  self = settingsCache(param_1);
  objc_stub::writeToFile_atomically_
            (self,&cf__var_mobile_Library_Preferences_com_kidsapp_prefs_plist,1);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter(0);
  _CFNotificationCenterPostNotification(uVar1,&cf_com_kids_notify_settingsChanged,0,0,1);
  return;
}

// --- KCSettingsManager::settingsCache @ 0x10000a080 (0x10000a080-0x10000a087 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCSettingsManager::settingsCache(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- KCSettingsManager::setSettingsCache: @ 0x10000a088 (0x10000a088-0x10000a093 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCSettingsManager::setSettingsCache_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- KCSettingsManager::.cxx_destruct @ 0x10000a094 (0x10000a094-0x10000a09f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCSettingsManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
