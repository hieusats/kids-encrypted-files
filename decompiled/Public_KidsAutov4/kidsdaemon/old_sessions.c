// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      old_sessions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_723b40d0848cca7342867adf3e0920529da699b28813ee9e7ad2207885c35ca9
// ============================================================================
// --- old_sessions::init @ 0x10009f474 (0x10009f474-0x10009f50f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_sessions::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::old_sessions;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    *(ID *)(IVar1 + 8) = IVar2;
    *(undefined8 *)(IVar1 + 0x10) = 0;
    *(undefined8 *)(IVar1 + 0x18) = 0;
    *(undefined8 *)(IVar1 + 0x20) = 0;
    *(undefined8 *)(IVar1 + 0x28) = 0;
  }
  return IVar1;
}

// --- old_sessions::Anna_StartBackup:folderPath_8fc8:isBackup_8fc8:backupfile_8fc8:comment_8fc8:timemodify_8fc8:runningtime_8fc8: @ 0x10009f510 (0x10009f510-0x10009f643 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x44 bytes */

void old_sessions::
     Anna_StartBackup_folderPath_8fc8_isBackup_8fc8_backupfile_8fc8_comment_8fc8_timemodify_8fc8_runningtime_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6,ID param_7,
               ID param_8,ID param_9)

{
  *(ID *)(param_1 + 0x10) = param_6;
  *(ID *)(param_1 + 0x18) = param_7;
  *(ID *)(param_1 + 0x20) = param_8;
  *(ID *)(param_1 + 0x28) = param_9;
  copyAppDataContainers_folderPath_8fc8_isBackup_8fc8_(param_1,param_3,param_4,param_5);
  return;
}

// --- old_sessions::copyAppDataContainers:folderPath_8fc8:isBackup_8fc8: @ 0x10009f644 (0x10009f644-0x10009f733 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::copyAppDataContainers_folderPath_8fc8_isBackup_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_10009f734;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_5;
  local_60 = param_3;
  local_58 = param_4;
  local_50 = param_1;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::CopySafariDataandOther:folderPath_8fc8:isBackup: @ 0x10009fd0c (0x10009fd0c-0x10009fdfb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::CopySafariDataandOther_folderPath_8fc8_isBackup_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_10009fdfc;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_5;
  local_60 = param_3;
  local_58 = param_4;
  local_50 = param_1;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::backupAppGroup:folderPath_8fc8:isBackup_8fc8:toPath_9661: @ 0x10009fee4 (0x10009fee4-0x10009ffd3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void old_sessions::backupAppGroup_folderPath_8fc8_isBackup_8fc8_toPath_9661_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_10009ffd4;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_5;
  local_60 = param_4;
  IStack_58 = param_1;
  local_50 = param_3;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::copyPreference:folderPath_8fc8:isBackup_8fc8: @ 0x1000a01dc (0x1000a01dc-0x1000a02cb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::copyPreference_folderPath_8fc8_isBackup_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_1000a02cc;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_5;
  local_60 = param_3;
  IStack_58 = param_1;
  local_50 = param_4;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::zipAppData:folderPath_8fc8:isBackup_8fc8: @ 0x1000a0398 (0x1000a0398-0x1000a0487 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::zipAppData_folderPath_8fc8_isBackup_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_1000a0488;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_5;
  local_60 = param_4;
  IStack_58 = param_1;
  local_50 = param_3;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::deleteAppStore:folderPath_8fc8:isBackup_8fc8: @ 0x1000a050c (0x1000a050c-0x1000a05fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::deleteAppStore_folderPath_8fc8_isBackup_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_1000a05fc;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_5;
  local_60 = param_4;
  IStack_58 = param_1;
  local_50 = param_3;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::saveDeviceInfo:folderPath_8fc8:isBackup_8fc8: @ 0x1000a0644 (0x1000a0644-0x1000a0723 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::saveDeviceInfo_folderPath_8fc8_isBackup_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000a0724;
  puStack_50 = &DAT_100169208;
  local_48 = param_1;
  local_40 = param_3;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- old_sessions::Anna_startRestore:bundleID_8fc8: @ 0x1000a0974 (0x1000a0974-0x1000a0977 inclusive) ---
/* Function Stack Size: 0x20 bytes */

ID __objc_msgSend_stub old_sessions::Anna_startRestore_bundleID_8fc8_(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100168008)(self,"restoreExtractData:bundleID_8fc8:");
  return IVar1;
}

// --- old_sessions::restoreExtractData:bundleID_8fc8: @ 0x1000a0978 (0x1000a0978-0x1000a0a57 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_sessions::restoreExtractData_bundleID_8fc8_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000a0a58;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- old_sessions::restoreSystemData:fileName:bundleID_8fc8: @ 0x1000a0c48 (0x1000a0c48-0x1000a0d5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void old_sessions::restoreSystemData_fileName_bundleID_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  ID local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_1000a0d5c;
  puStack_68 = &DAT_100168f30;
  local_60 = param_3;
  IStack_58 = param_1;
  local_50 = param_4;
  local_48 = param_5;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::RestoreOther:fileName:bundleID: @ 0x1000a10a4 (0x1000a10a4-0x1000a11b7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void old_sessions::RestoreOther_fileName_bundleID_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  ID local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_1000a11b8;
  puStack_68 = &DAT_100168f30;
  local_60 = param_3;
  IStack_58 = param_1;
  local_50 = param_4;
  local_48 = param_5;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- old_sessions::restoreAppDataContainers:folderPath_8fc8:isBackup_8fc8: @ 0x1000a1530 (0x1000a1530-0x1000a1deb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void old_sessions::restoreAppDataContainers_folderPath_8fc8_isBackup_8fc8_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID self;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  long lVar10;
  ID self_00;
  ID IVar11;
  ID self_01;
  ID IVar12;
  long lVar13;
  ID local_208;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = _objc_alloc(&objc::class_t::BundleObject);
  IVar1 = BundleObject::initWithIdOrName_(IVar1,param_3);
  if (IVar1 == 0) {
    IVar1 = objc_stub::delegate(param_1);
    old_sessionsRestoreError_(IVar1,0x100173620);
  }
  else {
    IVar2 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_AppData);
    IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8));
    if ((IVar3 & 1) == 0) {
      objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                (*(ID *)(param_1 + 8),IVar2,1,0,0);
    }
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Kids_ProtectData_plist);
    BundleObject::BundleID(IVar1);
    IVar3 = NSString::stringByAppendingFormat_(IVar3,&cf_____plist);
    IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
    if (IVar3 == 0) {
      IVar3 = BundleObject::BundleDataPath(IVar1);
      if (param_5 == 0) {
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar2,IVar3);
        IVar1 = BundleObject::BundleDataPath(IVar1);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,IVar1);
        IVar1 = objc_stub::isEqual_(param_3,&cf_com_apple_mobilesafari);
        if ((IVar1 & 1) == 0) {
          IVar1 = objc_stub::stringByAppendingPathComponent_
                            (param_4,&cf_com_apple_mobilesafari_tar_gz);
          IVar1 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar1);
          if (((int)IVar1 != 0) &&
             (IVar1 = kids_utilities::getSandBoxFromBundle_
                                ((ID)&objc::class_t::kids_utilities,0x1001735a0), IVar1 != 0)) {
            objc_stub::containsString_(IVar1,&cf_mobile_Containers_Data_Application);
          }
        }
        IVar1 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_OtherCacheData);
        IVar2 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_Safari);
        IVar3 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_SafariSafeBrowsing);
        IVar4 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_WebClips);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar2,0x10017d2e0);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d2e0);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar3,0x10017d300);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d300);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar4,0x10017d320);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d320);
        IVar2 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_com_apple_mobilesafari);
        IVar3 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_com_apple_Safari_SafeBrowsing);
        IVar4 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_com_apple_WebKit_Networking);
        IVar12 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_com_apple_WebKit_WebContent);
        IVar5 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_com_apple_WebAppCache);
        IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_WebKit);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar2,0x10017d3e0);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d3e0);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar3,0x10017d400);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d400);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar4,0x10017d420);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d420);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar12,0x10017d440);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d440);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar5,0x10017d460);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d460);
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar1,0x10017d480);
        old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10017d480);
      }
      else {
        old_utilities::copyFilesAtPath_9661_toPath_9661_
                  ((ID)&objc::class_t::old_utilities,IVar3,IVar2);
      }
    }
    else {
      IVar3 = NSMutableDictionary::objectForKey_(IVar3,&cf_listPath);
      IVar4 = NSMutableDictionary::count(IVar3);
      if (IVar4 != 0) {
        if ((param_5 & 1) == 0) {
          IVar4 = old_utilities::getAllDirectoriesFromPath_9661_
                            ((ID)&objc::class_t::old_utilities,IVar2);
        }
        else {
          IVar4 = BundleObject::BundleDataPath(IVar1);
          IVar4 = old_utilities::getAllDirectoriesFromPath_9661_
                            ((ID)&objc::class_t::old_utilities,IVar4);
        }
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        uStack_180 = 0;
        lStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = (long *)0x0;
        local_208 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar4,&local_1b0,auStack_f0,0x10);
        if (local_208 != 0) {
          lVar10 = *local_1a0;
          do {
            IVar12 = 0;
            do {
              if (*local_1a0 != lVar10) {
                _objc_enumerationMutation(IVar4);
              }
              self_00 = *(ID *)(lStack_1a8 + IVar12 * 8);
              IVar5 = BundleObject::BundleDataPath(IVar1);
              IVar5 = objc_stub::stringByAppendingPathComponent_(IVar5,self_00);
              IVar6 = objc_stub::stringByAppendingPathComponent_(IVar2,self_00);
              self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
              IVar7 = NSMutableDictionary::copy(IVar3);
              lStack_1e8 = 0;
              local_1f0 = 0;
              uStack_1d8 = 0;
              local_1e0 = (long *)0x0;
              uStack_1c8 = 0;
              local_1d0 = 0;
              uStack_1b8 = 0;
              uStack_1c0 = 0;
              IVar8 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                (IVar7,&local_1f0,auStack_170,0x10);
              if (IVar8 != 0) {
                lVar13 = *local_1e0;
                do {
                  IVar11 = 0;
                  do {
                    if (*local_1e0 != lVar13) {
                      _objc_enumerationMutation(IVar7);
                    }
                    self_01 = *(ID *)(lStack_1e8 + IVar11 * 8);
                    IVar9 = objc_stub::containsStringFromLeft_(self_01,self_00);
                    if ((int)IVar9 != 0) {
                      IVar9 = objc_stub::length(self_00);
                      IVar9 = objc_stub::substringFromIndex_(self_01,IVar9);
                      NSMutableArray::addObject_(self,IVar9);
                      NSMutableDictionary::removeObject_(IVar3,self_01);
                    }
                    IVar11 = IVar11 + 1;
                  } while (IVar8 != IVar11);
                  IVar8 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                    (IVar7,&local_1f0,auStack_170,0x10);
                } while (IVar8 != 0);
              }
              if (param_5 == 0) {
                IVar7 = IVar6;
              }
              else {
                IVar7 = IVar5;
                IVar5 = IVar6;
              }
              old_utilities::copyFilesAtPath_9661_toPath_9661_exclude_9661_
                        ((ID)&objc::class_t::old_utilities,IVar7,IVar5,self);
              IVar12 = IVar12 + 1;
            } while (IVar12 != local_208);
            local_208 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar4,&local_1b0,auStack_f0,0x10);
          } while (local_208 != 0);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_sessions::restoreAppGroup:fromPath: @ 0x1000a1dec (0x1000a1dec-0x1000a21af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_sessions::restoreAppGroup_fromPath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_AppGroup);
  IVar6 = *(ID *)(param_1 + 8);
  IVar3 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_com_apple_mobilesafari_tar_gz);
  IVar3 = objc_stub::fileExistsAtPath_(IVar6,IVar3);
  if ((IVar3 & 1) == 0) {
    old_utilities::copyFilesAtPath_9661_toPath_9661_
              ((ID)&objc::class_t::old_utilities,IVar2,0x10017cfc0);
  }
  IVar3 = kids_utilities::getAppGroupPathFromBundle_((ID)&objc::class_t::kids_utilities,param_3);
  IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____tar_gz);
  IVar6 = objc_stub::stringByAppendingPathComponent_(IVar2,IVar6);
  if ((IVar3 != 0) &&
     (IVar6 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar6), (int)IVar6 != 0)) {
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_1b0,auStack_f0,0x10);
    if (IVar6 != 0) {
      lVar7 = *local_1a0;
      do {
        IVar5 = 0;
        do {
          if (*local_1a0 != lVar7) {
            _objc_enumerationMutation(IVar3);
          }
          if (*(long *)(lStack_1a8 + IVar5 * 8) != 0) {
            IVar4 = objc_stub::objectForKeyedSubscript_(IVar3);
            old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,IVar4);
          }
          IVar5 = IVar5 + 1;
        } while (IVar6 != IVar5);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_1b0,auStack_f0,0x10);
      } while (IVar6 != 0);
    }
  }
  IVar3 = objc_stub::isEqual_(param_3,&cf_com_apple_mobilesafari);
  if ((IVar3 & 1) == 0) {
    IVar3 = kids_utilities::getAppGroupPathFromBundle_
                      ((ID)&objc::class_t::kids_utilities,0x1001735a0);
    IVar2 = objc_stub::stringByAppendingPathComponent_(IVar2,&cf_com_apple_mobilesafari_tar_gz);
    IVar2 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar2);
    if (((int)IVar2 != 0) && (IVar3 != 0)) {
      uStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      uStack_1c0 = 0;
      lStack_1e8 = 0;
      local_1f0 = 0;
      uStack_1d8 = 0;
      local_1e0 = (long *)0x0;
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_1f0,auStack_170,0x10);
      if (IVar2 != 0) {
        lVar7 = *local_1e0;
        do {
          IVar6 = 0;
          do {
            if (*local_1e0 != lVar7) {
              _objc_enumerationMutation(IVar3);
            }
            if (*(long *)(lStack_1e8 + IVar6 * 8) != 0) {
              IVar5 = objc_stub::objectForKeyedSubscript_(IVar3);
              old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,IVar5);
            }
            IVar6 = IVar6 + 1;
          } while (IVar2 != IVar6);
          IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_1f0,auStack_170,0x10);
        } while (IVar2 != 0);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_sessions::restoreAppData:bundleID_8fc8: @ 0x1000a21b0 (0x1000a21b0-0x1000a225f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_sessions::restoreAppData_bundleID_8fc8_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_1000a2260;
  puStack_48 = &DAT_100168728;
  local_40 = param_4;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- old_sessions::saveDeviceInformation: @ 0x1000a242c (0x1000a242c-0x1000a24a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_sessions::saveDeviceInformation_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_1000a24a8;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- old_sessions::old_sessionsBackupSuccess @ 0x1000a2738 (0x1000a2738-0x1000a273b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void old_sessions::old_sessionsBackupSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- old_sessions::old_sessionsRestoreSuccess @ 0x1000a273c (0x1000a273c-0x1000a273f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void old_sessions::old_sessionsRestoreSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- old_sessions::old_sessionsRestoreError: @ 0x1000a2740 (0x1000a2740-0x1000a2743 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void old_sessions::old_sessionsRestoreError_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- old_sessions::delegate @ 0x1000a2744 (0x1000a2744-0x1000a275b inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_sessions::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- old_sessions::setDelegate: @ 0x1000a275c (0x1000a275c-0x1000a2767 inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void old_sessions::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- old_sessions::.cxx_destruct @ 0x1000a2768 (0x1000a2768-0x1000a27cf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void old_sessions::_cxx_destruct(ID param_1,SEL param_2)

{
  _objc_destroyWeak(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
