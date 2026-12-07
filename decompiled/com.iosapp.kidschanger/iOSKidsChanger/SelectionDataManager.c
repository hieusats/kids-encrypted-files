// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      SelectionDataManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a8b4a3022d86ca3380a7fc62b3f246efb4251a1dddf886b18673d1df3f43f981
// ============================================================================
// --- SelectionDataManager::saveObject:forKey: @ 0x10000a0a0 (0x10000a0a0-0x10000a137 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void SelectionDataManager::saveObject_forKey_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::setObject_forKey_(IVar1,param_3,param_4);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  return;
}

// --- SelectionDataManager::objectForKey: @ 0x10000a138 (0x10000a138-0x10000a1a7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID SelectionDataManager::objectForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar1 = NSUserDefaults::objectForKey_(IVar1,param_3);
  return IVar1;
}

// --- SelectionDataManager::removeObjectForKey: @ 0x10000a1a8 (0x10000a1a8-0x10000a223 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::removeObjectForKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::removeObjectForKey_(IVar1,param_3);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  return;
}

// --- SelectionDataManager::saveAppList: @ 0x10000a224 (0x10000a224-0x10000a277 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::saveAppList_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSJSONSerialization::dataWithJSONObject_options_error_
                    ((ID)&_OBJC_CLASS___NSJSONSerialization,param_3,0,0);
  saveObject_forKey_(param_1,IVar1,0x100037668);
  return;
}

// --- SelectionDataManager::getAppList @ 0x10000a278 (0x10000a278-0x10000a2e3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getAppList(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x100037668);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = NSJSONSerialization::JSONObjectWithData_options_error_
                      ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar1,0,0);
  }
  return IVar1;
}

// --- SelectionDataManager::saveSelectedAppsName: @ 0x10000a2e4 (0x10000a2e4-0x10000a2ef inclusive) ---
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::saveSelectedAppsName_(ID param_1,SEL param_2,ID param_3)

{
  saveObject_forKey_(param_1,param_3,0x100037688);
  return;
}

// --- SelectionDataManager::getSelectedAppsName @ 0x10000a2f0 (0x10000a2f0-0x10000a343 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getSelectedAppsName(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x100037688);
  IVar1 = objc_stub::componentsJoinedByString_(IVar1,&cf__);
  return IVar1;
}

// --- SelectionDataManager::saveSelectedApps: @ 0x10000a344 (0x10000a344-0x10000a34f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::saveSelectedApps_(ID param_1,SEL param_2,ID param_3)

{
  saveObject_forKey_(param_1,param_3,0x1000376a8);
  return;
}

// --- SelectionDataManager::getSelectedApps @ 0x10000a350 (0x10000a350-0x10000a35b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getSelectedApps(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x1000376a8);
  return IVar1;
}

// --- SelectionDataManager::saveGPSInput: @ 0x10000a35c (0x10000a35c-0x10000a367 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::saveGPSInput_(ID param_1,SEL param_2,ID param_3)

{
  saveObject_forKey_(param_1,param_3,0x1000376c8);
  return;
}

// --- SelectionDataManager::getsavedGPS @ 0x10000a368 (0x10000a368-0x10000a373 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getsavedGPS(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x1000376c8);
  return IVar1;
}

// --- SelectionDataManager::saveLoginUserKey: @ 0x10000a374 (0x10000a374-0x10000a37f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::saveLoginUserKey_(ID param_1,SEL param_2,ID param_3)

{
  saveObject_forKey_(param_1,param_3,0x1000374e8);
  return;
}

// --- SelectionDataManager::getsavedUsername @ 0x10000a380 (0x10000a380-0x10000a38b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getsavedUsername(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x1000374e8);
  return IVar1;
}

// --- SelectionDataManager::saveLoginUserPass: @ 0x10000a38c (0x10000a38c-0x10000a397 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::saveLoginUserPass_(ID param_1,SEL param_2,ID param_3)

{
  saveObject_forKey_(param_1,param_3,0x100037508);
  return;
}

// --- SelectionDataManager::getsavedPassword @ 0x10000a398 (0x10000a398-0x10000a3a3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getsavedPassword(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x100037508);
  return IVar1;
}

// --- SelectionDataManager::setAppliedBackupFilename: @ 0x10000a3a4 (0x10000a3a4-0x10000a427 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::setAppliedBackupFilename_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::setObject_forKey_(IVar1,param_3,&cf_applied_backup_filename);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  return;
}

// --- SelectionDataManager::getAppliedBackupFilename @ 0x10000a428 (0x10000a428-0x10000a47b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SelectionDataManager::getAppliedBackupFilename(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar1 = NSUserDefaults::stringForKey_(IVar1,&cf_applied_backup_filename);
  return IVar1;
}

// --- SelectionDataManager::removeAppliedBackup @ 0x10000a47c (0x10000a47c-0x10000a4db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void SelectionDataManager::removeAppliedBackup(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::removeObjectForKey_(IVar1,&cf_applied_backup_filename);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  return;
}

// --- SelectionDataManager::setRestoreSuccess: @ 0x10000a4dc (0x10000a4dc-0x10000a527 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void SelectionDataManager::setRestoreSuccess_(ID param_1,SEL param_2,long_long param_3)

{
  ID IVar1;
  
  IVar1 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber);
  saveObject_forKey_(param_1,IVar1,0x100037708);
  return;
}

// --- SelectionDataManager::getRestoreSuccess @ 0x10000a528 (0x10000a528-0x10000a57b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

long_long SelectionDataManager::getRestoreSuccess(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x100037708);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = objc_stub::integerValue(IVar1);
  }
  return IVar1;
}

// --- SelectionDataManager::setSaveRRSSuccess: @ 0x10000a57c (0x10000a57c-0x10000a5c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void SelectionDataManager::setSaveRRSSuccess_(ID param_1,SEL param_2,bool param_3)

{
  ID IVar1;
  
  IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  saveObject_forKey_(param_1,IVar1,0x100034e48);
  return;
}

// --- SelectionDataManager::getToogleSaveRRSSuccess @ 0x10000a5c8 (0x10000a5c8-0x10000a60b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool SelectionDataManager::getToogleSaveRRSSuccess(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objectForKey_(param_1,0x100034e48);
  IVar1 = objc_stub::boolValue(IVar1);
  return (bool)IVar1;
}

// --- SelectionDataManager::resetAllData @ 0x10000a60c (0x10000a60c-0x10000a6a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void SelectionDataManager::resetAllData(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  IVar1 = NSBundle::bundleIdentifier(IVar1);
  self = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::removePersistentDomainForName_(self,IVar1);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  return;
}
