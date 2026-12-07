// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      KCSettingsManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_84a7528536d414d72a693c6090ddc0cae8d24a217a21cb48a953c365465104e4
// ============================================================================
// --- KCSettingsManager::sharedManager @ 0x23ce0 (0x23ce0-0x23d0f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KCSettingsManager::sharedManager(ID param_1,SEL param_2)

{
  if (DAT_000409e8 != -1) {
    FUN_00024c50();
  }
  return DAT_000409e0;
}

// --- KCSettingsManager::init @ 0x23d3c (0x23d3c-0x23d8b inclusive) ---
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

// --- KCSettingsManager::reloadSettings @ 0x23d8c (0x23d8c-0x23f9f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCSettingsManager::reloadSettings(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *local_c8;
  cfstringStruct *local_c0;
  cfstringStruct *local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  cfstringStruct *pcStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00034320;
  IVar1 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__var_mobile_Library_Preferences_com_kidsapp_prefs_plist);
  if ((IVar1 == 0) || (IVar2 = NSDictionary::count(IVar1), IVar2 == 0)) {
    local_c8 = &cf_kKEY_EXT_STATSBAR_ON;
    local_98 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    local_c0 = &cf_kKEY_EXT_ALWAYS_ON;
    local_90 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    local_b8 = &cf_kKEY_EXT_HIDE_ALERT;
    local_88 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    local_b0 = &cf_kKEY_EXT_WEBRTC;
    local_80 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    local_a8 = &cf_kKEY_EXT_BLOCK_COUNTRY;
    local_78 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    local_a0 = &cf_kKEY_EXT_BLOCK_COUNTRY_TEXT;
    pcStack_70 = &cf_VN;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_98,&local_c8,6);
    IVar1 = NSDictionary::mutableCopy(IVar1);
    setSettingsCache_(param_1,IVar1);
  }
  else {
    IVar1 = NSDictionary::mutableCopy(IVar1);
    setSettingsCache_(param_1,IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_00034320 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCSettingsManager::boolForKey: @ 0x23fa0 (0x23fa0-0x2401f inclusive) ---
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

// --- KCSettingsManager::setBool:forKey: @ 0x24020 (0x24020-0x240fb inclusive) ---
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

// --- KCSettingsManager::stringForKey: @ 0x240fc (0x240fc-0x24167 inclusive) ---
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

// --- KCSettingsManager::setString:forKey: @ 0x24168 (0x24168-0x24263 inclusive) ---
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

// --- KCSettingsManager::saveAndNotify @ 0x24264 (0x24264-0x242bb inclusive) ---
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

// --- KCSettingsManager::settingsCache @ 0x242bc (0x242bc-0x242c3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCSettingsManager::settingsCache(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- KCSettingsManager::setSettingsCache: @ 0x242c4 (0x242c4-0x242cf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCSettingsManager::setSettingsCache_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- KCSettingsManager::.cxx_destruct @ 0x242d0 (0x242d0-0x242db inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCSettingsManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
