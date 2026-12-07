// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      kids_utilities
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_88922403cf5e73f009c7c9e592baac74d61e9ebe95a1b43fc5573b0030a7f7ff
// ============================================================================
// --- kids_utilities::getAllDirectoriesFromPath: @ 0x10009b23c (0x10009b23c-0x10009b3e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getAllDirectoriesFromPath_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID self_01;
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  long lVar4;
  ID IVar5;
  char local_131;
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
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_(self,param_3,0);
  self_01 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                    (self_00,&local_130,auStack_e8,0x10);
  if (IVar1 != 0) {
    lVar4 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(self_00);
        }
        uVar3 = *(undefined8 *)(lStack_128 + IVar5 * 8);
        IVar2 = objc_stub::stringByAppendingPathComponent_(param_3,uVar3);
        local_131 = '\0';
        NSFileManager::fileExistsAtPath_isDirectory_(self,IVar2,&local_131);
        if (local_131 == '\x01') {
          NSMutableArray::addObject_(self_01,uVar3);
        }
        IVar5 = IVar5 + 1;
      } while (IVar1 != IVar5);
      IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (self_00,&local_130,auStack_e8,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self_01;
}

// --- kids_utilities::removeFilesAtPath: @ 0x10009b3e8 (0x10009b3e8-0x10009b60b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::removeFilesAtPath_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  char *pcVar2;
  ID IVar3;
  ID IVar4;
  ID self;
  ID IVar5;
  long lVar6;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  objc_stub::stringByAppendingString_(param_3,&cf___);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (char *)objc_stub::UTF8String(IVar1);
  _system(pcVar2);
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::enumeratorAtPath_(IVar1,param_3);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_130,auStack_f0,0x10);
  if (IVar3 != 0) {
    lVar6 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(IVar1);
        }
        self = *(ID *)(lStack_128 + IVar5 * 8);
        IVar4 = objc_stub::rangeOfString_(self,&cf__);
        if (IVar4 == 0x7fffffffffffffff) {
          objc_stub::stringByAppendingPathComponent_(param_3,self);
          IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
          IVar4 = _objc_retainAutorelease(IVar4);
          pcVar2 = (char *)objc_stub::UTF8String(IVar4);
          _system(pcVar2);
        }
        IVar5 = IVar5 + 1;
      } while (IVar3 != IVar5);
      IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_130,auStack_f0,0x10);
    } while (IVar3 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- kids_utilities::removeFile: @ 0x10009b60c (0x10009b60c-0x10009b65f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::removeFile_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  char *pcVar2;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (char *)objc_stub::UTF8String(IVar1);
  _system(pcVar2);
  return;
}

// --- kids_utilities::emptyAppDataContainers: @ 0x10009b660 (0x10009b660-0x10009b79f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::emptyAppDataContainers_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID IVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  self = getSandBoxFromBundle_(param_1,param_3);
  self_00 = getAllDirectoriesFromPath_(param_1,self);
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self_00,&local_120,auStack_d8,0x10);
  if (IVar1 != 0) {
    lVar3 = *local_110;
    do {
      IVar4 = 0;
      do {
        if (*local_110 != lVar3) {
          _objc_enumerationMutation(self_00);
        }
        IVar2 = objc_stub::stringByAppendingPathComponent_
                          (self,*(undefined8 *)(lStack_118 + IVar4 * 8));
        removeFilesAtPath_(param_1,IVar2);
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (self_00,&local_120,auStack_d8,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- kids_utilities::createPreferenceAndCache: @ 0x10009b7a0 (0x10009b7a0-0x10009ba9f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::createPreferenceAndCache_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar6;
  undefined8 uVar7;
  cfstringStruct *pcVar8;
  undefined8 uVar9;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = getSandBoxFromBundle_(param_1,param_3);
  if (IVar1 != 0) {
    uVar6 = *(undefined8 *)PTR__NSFileGroupOwnerAccountName_100168028;
    uVar7 = *(undefined8 *)PTR__NSFileOwnerAccountName_100168040;
    uVar9 = 0;
    pcVar8 = &cf_mobile;
    IVar2 = NSDictionary::dictionaryWithObjectsAndKeys_((ID)&_OBJC_CLASS___NSDictionary);
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_Library);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_Caches);
    local_68 = 0;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,IVar4,1,IVar2,&local_68,in_x6,in_x7,uVar6,pcVar8,uVar7,uVar9);
    uVar6 = local_68;
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_Preferences);
    local_70 = uVar6;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,IVar3,1,IVar2,&local_70);
    uVar6 = local_70;
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_Documents);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_StoreKit);
    IVar5 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_SystemData);
    IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_tmp);
    local_78 = uVar6;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,IVar3,1,IVar2,&local_78);
    local_80 = local_78;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,IVar4,1,IVar2,&local_80);
    local_88 = local_80;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,IVar5,1,IVar2,&local_88);
    local_90 = local_88;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,IVar1,1,IVar2,&local_90);
  }
  return;
}

// --- kids_utilities::createAppGroupAfterClean: @ 0x10009baa0 (0x10009baa0-0x10009bb77 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::createAppGroupAfterClean_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar2;
  undefined8 uVar3;
  cfstringStruct *pcVar4;
  undefined8 uVar5;
  undefined8 local_38;
  
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  if (param_3 != 0) {
    uVar2 = *(undefined8 *)PTR__NSFileGroupOwnerAccountName_100168028;
    uVar3 = *(undefined8 *)PTR__NSFileOwnerAccountName_100168040;
    uVar5 = 0;
    pcVar4 = &cf_mobile;
    IVar1 = NSDictionary::dictionaryWithObjectsAndKeys_((ID)&_OBJC_CLASS___NSDictionary);
    local_38 = 0;
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (self,param_3,1,IVar1,&local_38,in_x6,in_x7,uVar2,pcVar4,uVar3,uVar5);
  }
  return;
}

// --- kids_utilities::cleanJunkPreferencesFiles @ 0x10009bb78 (0x10009bb78-0x10009bc53 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_utilities::cleanJunkPreferencesFiles(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf__var_mobile_Library_Preferences_);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,IVar1,0);
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_10009bc54;
  puStack_40 = &DAT_1001685f8;
  local_38 = IVar1;
  NSFileManager::enumerateObjectsUsingBlock_(IVar2,&local_58);
  return;
}

// --- kids_utilities::removeMessageData @ 0x10009bd1c (0x10009bd1c-0x10009bd1f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void kids_utilities::removeMessageData(ID param_1,SEL param_2)

{
  return;
}

// --- kids_utilities::listFolderAtBundle: @ 0x10009bd20 (0x10009bd20-0x10009c187 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::listFolderAtBundle_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  undefined8 local_370;
  long lStack_368;
  long *local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  long lStack_328;
  long *local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  long lStack_2e8;
  long *local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  long lStack_2a8;
  long *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [128];
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  lStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = (long *)0x0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  uStack_280 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_3,&local_2b0,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar7 = *local_2a0;
    do {
      IVar4 = 0;
      do {
        if (*local_2a0 != lVar7) {
          _objc_enumerationMutation(param_3);
        }
        IVar5 = *(ID *)(lStack_2a8 + IVar4 * 8);
        IVar2 = objc_stub::lowercaseString(IVar5);
        IVar2 = objc_stub::isEqualToString_(IVar2,&cf_com_apple_mobilesafari);
        if ((IVar2 & 1) == 0) {
          IVar2 = getSandBoxFromBundle_(param_1,IVar5);
          if (IVar2 != 0) {
            IVar2 = NSString::stringWithFormat_
                              ((ID)&_OBJC_CLASS___NSString,
                               &cf_____com_apple_mobile_container_manager_metadata_plist);
            NSMutableArray::addObject_(self,IVar2);
          }
          IVar2 = getMainAppGroupPath_242527_(param_1,IVar5);
          lStack_2e8 = 0;
          local_2f0 = 0;
          uStack_2d8 = 0;
          local_2e0 = (long *)0x0;
          uStack_2c8 = 0;
          local_2d0 = 0;
          uStack_2b8 = 0;
          uStack_2c0 = 0;
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_2f0,auStack_170,0x10);
          if (IVar5 != 0) {
            lVar6 = *local_2e0;
            do {
              IVar3 = 0;
              do {
                if (*local_2e0 != lVar6) {
                  _objc_enumerationMutation(IVar2);
                }
                if (*(long *)(lStack_2e8 + IVar3 * 8) != 0) {
                  NSMutableArray::addObject_(self);
                }
                IVar3 = IVar3 + 1;
              } while (IVar5 != IVar3);
              IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar2,&local_2f0,auStack_170,0x10);
            } while (IVar5 != 0);
          }
        }
        IVar4 = IVar4 + 1;
      } while (IVar4 != IVar1);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_2b0,auStack_f0,0x10);
    } while (IVar1 != 0);
  }
  IVar1 = getSandBoxFromBundle_(param_1,0x1001735a0);
  if (IVar1 != 0) {
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_____com_apple_mobile_container_manager_metadata_plist);
    NSMutableArray::addObject_(self,IVar1);
  }
  IVar1 = getMainAppGroupPath_242527_(param_1,0x1001735a0);
  lStack_328 = 0;
  local_330 = 0;
  uStack_318 = 0;
  local_320 = (long *)0x0;
  uStack_308 = 0;
  local_310 = 0;
  uStack_2f8 = 0;
  uStack_300 = 0;
  IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_330,auStack_1f0,0x10);
  if (IVar4 != 0) {
    lVar7 = *local_320;
    do {
      IVar2 = 0;
      do {
        if (*local_320 != lVar7) {
          _objc_enumerationMutation(IVar1);
        }
        if (*(long *)(lStack_328 + IVar2 * 8) != 0) {
          NSMutableArray::addObject_(self);
        }
        IVar2 = IVar2 + 1;
      } while (IVar4 != IVar2);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_330,auStack_1f0,0x10);
    } while (IVar4 != 0);
  }
  IVar1 = getSandBoxFromBundle_(param_1,0x10016bc20);
  if (IVar1 != 0) {
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_____com_apple_mobile_container_manager_metadata_plist);
    NSMutableArray::addObject_(self,IVar1);
  }
  IVar1 = getMainAppGroupPath_242527_(param_1,0x10016bc20);
  lStack_368 = 0;
  local_370 = 0;
  uStack_358 = 0;
  local_360 = (long *)0x0;
  uStack_348 = 0;
  local_350 = 0;
  uStack_338 = 0;
  uStack_340 = 0;
  IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_370,auStack_270,0x10);
  if (IVar4 != 0) {
    lVar7 = *local_360;
    do {
      IVar2 = 0;
      do {
        if (*local_360 != lVar7) {
          _objc_enumerationMutation(IVar1);
        }
        if (*(long *)(lStack_368 + IVar2 * 8) != 0) {
          NSMutableArray::addObject_(self);
        }
        IVar2 = IVar2 + 1;
      } while (IVar4 != IVar2);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_370,auStack_270,0x10);
    } while (IVar4 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- kids_utilities::listFolderPluginKitAtBundle:totalApp: @ 0x10009c188 (0x10009c188-0x10009c6b7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID kids_utilities::listFolderPluginKitAtBundle_totalApp_
             (ID param_1,SEL param_2,ID param_3,int param_4)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  undefined8 local_370;
  long lStack_368;
  long *local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  long lStack_328;
  long *local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  long lStack_2e8;
  long *local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  long lStack_2a8;
  long *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [128];
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  lStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = (long *)0x0;
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  uStack_280 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_3,&local_2b0,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar7 = *local_2a0;
    do {
      IVar6 = 0;
      do {
        if (*local_2a0 != lVar7) {
          _objc_enumerationMutation(param_3);
        }
        IVar8 = *(ID *)(lStack_2a8 + IVar6 * 8);
        uVar2 = _objc_autoreleasePoolPush();
        IVar3 = objc_stub::lowercaseString(IVar8);
        IVar3 = objc_stub::isEqualToString_(IVar3,&cf_com_apple_mobilesafari);
        if ((IVar3 & 1) == 0) {
          getPluginKitFromBundle_(param_1,IVar8);
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,
                             &cf_____com_apple_mobile_container_manager_metadata_plist);
          NSMutableArray::addObject_(self,IVar3);
          _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
          IVar3 = getPlugKitPluginPathFromBundle_(param_1,IVar8);
          uStack_2c8 = 0;
          local_2d0 = 0;
          uStack_2b8 = 0;
          uStack_2c0 = 0;
          lStack_2e8 = 0;
          local_2f0 = 0;
          uStack_2d8 = 0;
          local_2e0 = (long *)0x0;
          IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_2f0,auStack_170,0x10);
          if (IVar8 != 0) {
            lVar4 = *local_2e0;
            do {
              IVar5 = 0;
              do {
                if (*local_2e0 != lVar4) {
                  _objc_enumerationMutation(IVar3);
                }
                NSMutableArray::addObject_(self,*(undefined8 *)(lStack_2e8 + IVar5 * 8));
                IVar5 = IVar5 + 1;
              } while (IVar8 != IVar5);
              IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar3,&local_2f0,auStack_170,0x10);
            } while (IVar8 != 0);
          }
        }
        _objc_autoreleasePoolPop(uVar2);
        IVar6 = IVar6 + 1;
      } while (IVar6 != IVar1);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_2b0,auStack_f0,0x10);
    } while (IVar1 != 0);
  }
  IVar1 = objc_stub::count(param_3);
  if (IVar1 == (long)(int)param_4) {
    uVar2 = _objc_autoreleasePoolPush();
    getPluginKitFromBundle_(param_1,0x1001735a0);
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_____com_apple_mobile_container_manager_metadata_plist);
    NSMutableArray::addObject_(self,IVar1);
    _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
    IVar1 = getPlugKitPluginPathFromBundle_(param_1,0x1001735a0);
    uStack_308 = 0;
    local_310 = 0;
    uStack_2f8 = 0;
    uStack_300 = 0;
    lStack_328 = 0;
    local_330 = 0;
    uStack_318 = 0;
    local_320 = (long *)0x0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_330,auStack_1f0,0x10)
    ;
    if (IVar6 != 0) {
      lVar7 = *local_320;
      do {
        IVar3 = 0;
        do {
          if (*local_320 != lVar7) {
            _objc_enumerationMutation(IVar1);
          }
          NSMutableArray::addObject_(self,*(undefined8 *)(lStack_328 + IVar3 * 8));
          IVar3 = IVar3 + 1;
        } while (IVar6 != IVar3);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_330,auStack_1f0,0x10);
      } while (IVar6 != 0);
    }
    getPluginKitFromBundle_(param_1,0x10016bc20);
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_____com_apple_mobile_container_manager_metadata_plist);
    NSMutableArray::addObject_(self,IVar1);
    _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
    IVar1 = getPlugKitPluginPathFromBundle_(param_1,0x10016bc20);
    uStack_348 = 0;
    local_350 = 0;
    uStack_338 = 0;
    uStack_340 = 0;
    lStack_368 = 0;
    local_370 = 0;
    uStack_358 = 0;
    local_360 = (long *)0x0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_370,auStack_270,0x10)
    ;
    if (IVar6 != 0) {
      lVar7 = *local_360;
      do {
        IVar3 = 0;
        do {
          if (*local_360 != lVar7) {
            _objc_enumerationMutation(IVar1);
          }
          NSMutableArray::addObject_(self,*(undefined8 *)(lStack_368 + IVar3 * 8));
          IVar3 = IVar3 + 1;
        } while (IVar6 != IVar3);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_370,auStack_270,0x10);
      } while (IVar6 != 0);
    }
    _objc_autoreleasePoolPop(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- kids_utilities::loadDaemons: @ 0x10009c6b8 (0x10009c6b8-0x10009c7af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

int kids_utilities::loadDaemons_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID self;
  
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  NSMutableArray::addObject_(self,&cf_load);
  NSMutableArray::addObject_(self,IVar2);
  NSTask::setLaunchPath_(IVar1,&cf__bin_launchctl);
  NSTask::setArguments_(IVar1,self);
  NSTask::launch(IVar1);
  NSTask::waitUntilExit(IVar1);
  IVar1 = NSTask::terminationStatus(IVar1);
  return (int)IVar1;
}

// --- kids_utilities::unloadDaemons: @ 0x10009c7b0 (0x10009c7b0-0x10009c8a7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

int kids_utilities::unloadDaemons_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID self;
  
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  NSMutableArray::addObject_(self,&cf_unload);
  NSMutableArray::addObject_(self,IVar2);
  NSTask::setLaunchPath_(IVar1,&cf__bin_launchctl);
  NSTask::setArguments_(IVar1,self);
  NSTask::launch(IVar1);
  NSTask::waitUntilExit(IVar1);
  IVar1 = NSTask::terminationStatus(IVar1);
  return (int)IVar1;
}

// --- kids_utilities::removeFolder:andDelete: @ 0x10009c8a8 (0x10009c8a8-0x10009ca83 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool kids_utilities::removeFolder_andDelete_(ID param_1,SEL param_2,ID param_3,bool param_4)

{
  ulong uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  char local_61;
  
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_61);
  if (((int)IVar3 == 0) || (local_61 != '\x01')) {
    return 1;
  }
  IVar3 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,0);
  IVar4 = NSFileManager::count(IVar3);
  if (IVar4 != 0) {
    uVar7 = 1;
    uVar1 = 1;
    uVar8 = 0;
    do {
      uVar6 = uVar1;
      IVar4 = NSFileManager::objectAtIndex_(IVar3,uVar8);
      IVar4 = NSFileManager::lastPathComponent(IVar4);
      IVar5 = NSFileManager::isEqualToString_
                        (IVar4,&cf__com_apple_mobile_container_manager_metadata_plist);
      if (((int)IVar5 == 0) ||
         (IVar4 = NSFileManager::isEqualToString_(IVar4,&cf_note_plist), (IVar4 & 1) == 0)) {
        IVar4 = NSFileManager::objectAtIndex_(IVar3,uVar8);
        IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,IVar4);
        IVar4 = NSFileManager::removeItemAtPath_error_(IVar2,IVar4,0);
        uVar7 = (uint)IVar4 & uVar7;
      }
      IVar4 = NSFileManager::count(IVar3);
      uVar1 = (ulong)((int)uVar6 + 1);
      uVar8 = uVar6;
    } while (uVar6 < IVar4);
    if (uVar7 == 0) {
      return 0;
    }
  }
  if ((param_4 == 0) ||
     (IVar2 = NSFileManager::removeItemAtPath_error_(IVar2,param_3,0), (IVar2 & 1) != 0)) {
    return 1;
  }
  return 0;
}

// --- kids_utilities::removeKeyChainData @ 0x10009ca84 (0x10009ca84-0x10009cc47 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_utilities::removeKeyChainData(ID param_1,SEL param_2)

{
  sqlite3 *psVar1;
  int iVar2;
  ID IVar3;
  char *pcVar4;
  char *local_40;
  sqlite3 *local_38;
  
  iVar2 = _sqlite3_open("/var/Keychains/keychain-2.db",&local_38);
  local_40 = (char *)0x0;
  if (iVar2 == 0) {
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
    IVar3 = _objc_retainAutorelease(IVar3);
    pcVar4 = (char *)objc_stub::UTF8String(IVar3);
    _system(pcVar4);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
    IVar3 = _objc_retainAutorelease(IVar3);
    pcVar4 = (char *)objc_stub::UTF8String(IVar3);
    _system(pcVar4);
    psVar1 = local_38;
    pcVar4 = (char *)objc_stub::UTF8String(0x10017cd40);
    _sqlite3_exec(psVar1,pcVar4,(callback *)0x0,(void *)0x0,&local_40);
    psVar1 = local_38;
    pcVar4 = (char *)objc_stub::UTF8String(0x10017cd60);
    _sqlite3_exec(psVar1,pcVar4,(callback *)0x0,(void *)0x0,&local_40);
    _sqlite3_exec(local_38,"DELETE FROM genp WHERE agrp<>\'apple\'",(callback *)0x0,(void *)0x0,
                  &local_40);
    _sqlite3_exec(local_38,"DELETE FROM genp WHERE agrp LIKE \'%%SharedWebCredentials%%\'",
                  (callback *)0x0,(void *)0x0,&local_40);
    _sqlite3_exec(local_38,
                  "DELETE FROM keys WHERE (agrp NOT LIKE \'%%ichat%%\') AND (agrp NOT LIKE \'%%lockdown%%\') AND (agrp NOT LIKE \'%%apple%%\')"
                  ,(callback *)0x0,(void *)0x0,&local_40);
    _sqlite3_exec(local_38,"DELETE FROM inet",(callback *)0x0,(void *)0x0,&local_40);
    _sqlite3_exec(local_38,"DELETE FROM sqlite_sequence",(callback *)0x0,(void *)0x0,&local_40);
    _sqlite3_free(local_40);
    _sqlite3_close(local_38);
    execRunCmd_method_9661_(param_1,0x10017cd80,0x10017cda0);
  }
  return;
}

// --- kids_utilities::removeKeyChainData_Luna @ 0x10009cc48 (0x10009cc48-0x10009cc4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void kids_utilities::removeKeyChainData_Luna(ID param_1,SEL param_2)

{
  return;
}

// --- kids_utilities::copyFilesAtPath:toPath: @ 0x10009cc4c (0x10009cc4c-0x10009ccab inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void kids_utilities::copyFilesAtPath_toPath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rsync_arv__progress_____);
  execRunCmd_method_9661_(param_1,IVar1,0x10017cde0);
  return;
}

// --- kids_utilities::copyFilesAtPath:toPath:exclude: @ 0x10009ccac (0x10009ccac-0x10009ce6b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void kids_utilities::copyFilesAtPath_toPath_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID IVar1;
  cfstringStruct *self;
  long lVar2;
  ID IVar3;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_5,&local_130,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_120;
    self = &cf___;
    do {
      IVar3 = 0;
      do {
        if (*local_120 != lVar2) {
          _objc_enumerationMutation(param_5);
        }
        self = (cfstringStruct *)objc_stub::stringByAppendingFormat_((ID)self,&cf___exclude__);
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_5,&local_130,auStack_f0,0x10);
    } while (IVar1 != 0);
  }
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rsync_arv__progress_______);
  execRunCmd_method_9661_(param_1,IVar1,0x10017ce40);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- kids_utilities::copyFile:toTargetK: @ 0x10009ce6c (0x10009ce6c-0x10009cecb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void kids_utilities::copyFile_toTargetK_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_cp____);
  execRunCmd_method_9661_(param_1,IVar1,0x10017ce80);
  return;
}

// --- kids_utilities::deleteFolder: @ 0x10009cecc (0x10009cecc-0x10009cf2b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::deleteFolder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
  execRunCmd_method_9661_(param_1,IVar1,0x10017cea0);
  return;
}

// --- kids_utilities::execRunCmd:method_9661: @ 0x10009cf2c (0x10009cf2c-0x10009cf47 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void kids_utilities::execRunCmd_method_9661_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  char *pcVar1;
  
  self = _objc_retainAutorelease(param_3);
  pcVar1 = (char *)objc_stub::UTF8String(self);
  _system(pcVar1);
  return;
}

// --- kids_utilities::loadServices: @ 0x10009cf48 (0x10009cf48-0x10009cfa7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::loadServices_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_launchctlload_w_System_Library_LaunchDaemons___
                    );
  execRunCmd_method_9661_(param_1,IVar1,0x10017cee0);
  return;
}

// --- kids_utilities::unloadServices: @ 0x10009cfa8 (0x10009cfa8-0x10009d007 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::unloadServices_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf_launchctlunload_w_System_Library_LaunchDaemons___);
  execRunCmd_method_9661_(param_1,IVar1,0x10017cf20);
  return;
}

// --- kids_utilities::reloadServices: @ 0x10009d008 (0x10009d008-0x10009d0cb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::reloadServices_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf_launchctlunload_w_System_Library_LaunchDaemons___);
  execRunCmd_method_9661_(param_1,IVar1,0x10017cf40);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_launchctlload_w_System_Library_LaunchDaemons___
                    );
  execRunCmd_method_9661_(param_1,IVar1,0x10017cf40);
  return;
}

// --- kids_utilities::SendTouchToText: @ 0x10009d0cc (0x10009d0cc-0x10009d1ab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::SendTouchToText_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  cfstringStruct *local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSDistributedNotificationCenter::defaultCenter
                   ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
  local_48 = &cf_text;
  IStack_40 = param_3;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_48,1);
  NSDistributedNotificationCenter::postNotificationName_object_userInfo_deliverImmediately_
            (self,&cf_com_mins_findText,0,IVar1,1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- kids_utilities::registerSBCenter @ 0x10009d1ac (0x10009d1ac-0x10009d1ff inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_utilities::registerSBCenter(ID param_1,SEL param_2)

{
  ID self;
  
  self = NSDistributedNotificationCenter::defaultCenter
                   ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
  NSDistributedNotificationCenter::addObserver_selector_name_object_
            (self,param_1,"touchToText:",&cf_touchtext,0);
  return;
}

// --- kids_utilities::touchToText: @ 0x10009d200 (0x10009d200-0x10009d287 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::touchToText_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  double in_d1;
  CGPoint CVar2;
  
  IVar1 = objc_stub::userInfo(param_3);
  IVar1 = objc_stub::objectForKey_(IVar1,&cf_points);
  IVar1 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
  CVar2.field0_0x0 = (double)_CGPointFromString(IVar1);
  CVar2.field1_0x8 = in_d1;
  touch_numberOfFinger_(param_1,CVar2,1);
  return;
}

// --- kids_utilities::touch:numberOfFinger: @ 0x10009d288 (0x10009d288-0x10009d28b inclusive) ---
/* Function Stack Size: 0x24 bytes */

void kids_utilities::touch_numberOfFinger_(ID param_1,SEL param_2,CGPoint param_3,int param_4)

{
  return;
}

// --- kids_utilities::getMainAppGroupPath_242527: @ 0x10009d28c (0x10009d28c-0x10009d613 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getMainAppGroupPath_242527_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID self_00;
  ID self_01;
  ID IVar2;
  ID self_02;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  long lVar8;
  ID local_200;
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
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self,&cf__private_var_mobile_Containers_Shared_AppGroup,0);
  self_01 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  IVar2 = objc_stub::lowercaseString(param_3);
  IVar2 = objc_stub::isEqualToString_(IVar2,&cf_com_homeadvisor_consumer);
  if ((int)IVar2 != 0) {
    param_3 = (ID)&cf_group_com_homeadvisor_consumer_appgroup;
  }
  IVar2 = NSFileManager::count(self_00);
  if (IVar2 == 0) {
    self_01 = 0;
  }
  else {
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    local_200 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_1b0,auStack_f0,0x10);
    if (local_200 != 0) {
      lVar7 = *local_1a0;
      do {
        IVar2 = 0;
        do {
          if (*local_1a0 != lVar7) {
            _objc_enumerationMutation(self_00);
          }
          self_02 = objc_stub::stringByAppendingPathComponent_
                              (0x10017cfc0,*(undefined8 *)(lStack_1a8 + IVar2 * 8));
          objc_stub::stringByAppendingPathComponent_
                    (self_02,&cf__com_apple_mobile_container_manager_metadata_plist);
          IVar3 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary);
          IVar3 = NSDictionary::objectForKey_(IVar3,&cf_MCMMetadataIdentifier);
          IVar3 = NSDictionary::lowercaseString(IVar3);
          IVar4 = objc_stub::lowercaseString(param_3);
          IVar3 = NSDictionary::rangeOfString_(IVar3,IVar4);
          if (IVar3 != 0x7fffffffffffffff) {
            IVar3 = NSFileManager::contentsOfDirectoryAtPath_error_(self,self_02,0);
            lStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = (long *)0x0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_1f0,auStack_170,0x10);
            if (IVar4 != 0) {
              lVar8 = *local_1e0;
              do {
                IVar6 = 0;
                do {
                  if (*local_1e0 != lVar8) {
                    _objc_enumerationMutation(IVar3);
                  }
                  IVar5 = objc_stub::stringByAppendingPathComponent_
                                    (self_02,*(undefined8 *)(lStack_1e8 + IVar6 * 8));
                  NSMutableArray::addObject_(self_01,IVar5);
                  IVar6 = IVar6 + 1;
                } while (IVar4 != IVar6);
                IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                                  (IVar3,&local_1f0,auStack_170,0x10);
              } while (IVar4 != 0);
            }
          }
          IVar2 = IVar2 + 1;
        } while (IVar2 != local_200);
        local_200 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1b0,auStack_f0,0x10);
      } while (local_200 != 0);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self_01;
}

// --- kids_utilities::getAppGroupPathFromBundle: @ 0x10009d614 (0x10009d614-0x10009d76b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getAppGroupPathFromBundle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
  IVar3 = objc_stub::count(IVar2);
  if (IVar3 == 1) {
    IVar2 = param_3;
  }
  else {
    IVar3 = objc_stub::count(IVar2);
    objc_stub::objectAtIndex_(IVar2,IVar3 - 2);
    objc_stub::lastObject(IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
  }
  IVar2 = NSString::lowercaseString(IVar2);
  IVar2 = findFolder_andBundle_folder_(param_1,IVar2,param_3,0x10017cfc0);
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}

// --- kids_utilities::findFolder:andBundle:folder: @ 0x10009d76c (0x10009d76c-0x10009db9f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID kids_utilities::findFolder_andBundle_folder_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID self;
  ID self_00;
  ID self_01;
  ID IVar1;
  ID self_02;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  undefined8 uVar8;
  ID IVar9;
  long lVar10;
  ID local_248;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_178 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_(self,param_5,&local_178);
  lVar6 = local_178;
  self_01 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  if (lVar6 == 0) {
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    lStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = (long *)0x0;
    local_248 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_1c0,auStack_f0,0x10);
    uVar8 = 0;
    if (local_248 != 0) {
      lVar6 = *local_1b0;
      do {
        IVar7 = 0;
        do {
          if (*local_1b0 != lVar6) {
            _objc_enumerationMutation(self_00);
          }
          IVar1 = objc_stub::stringByAppendingString_
                            (param_5,*(undefined8 *)(lStack_1b8 + IVar7 * 8));
          local_1c8 = uVar8;
          self_02 = NSFileManager::contentsOfDirectoryAtPath_error_(self,IVar1,&local_1c8);
          uVar8 = local_1c8;
          uStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          lStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          local_200 = (long *)0x0;
          IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (self_02,&local_210,auStack_170,0x10);
          if (IVar2 != 0) {
            lVar10 = *local_200;
            do {
              IVar9 = 0;
              do {
                if (*local_200 != lVar10) {
                  _objc_enumerationMutation(self_02);
                }
                IVar3 = objc_stub::rangeOfString_
                                  (*(ID *)(lStack_208 + IVar9 * 8),
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
                if (IVar3 != 0x7fffffffffffffff) {
                  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                  IVar4 = _objc_alloc(&_OBJC_CLASS___NSDictionary);
                  IVar3 = NSDictionary::initWithContentsOfFile_(IVar4,IVar3);
                  IVar3 = NSDictionary::objectForKeyedSubscript_(IVar3,&cf_MCMMetadataIdentifier);
                  if (IVar3 != 0) {
                    IVar4 = objc_stub::lowercaseString(0x10016b420);
                    IVar4 = objc_stub::containsString_(IVar4,&cf_group_com_apple);
                    if ((int)IVar4 == 0) {
                      IVar4 = NSDictionary::lowercaseString(IVar3);
                      IVar4 = NSDictionary::rangeOfString_(IVar4,param_3);
                      if (IVar4 != 0x7fffffffffffffff) {
                        NSMutableDictionary::setObject_forKey_(self_01,IVar1,IVar3);
                      }
                    }
                    IVar4 = NSDictionary::lowercaseString(IVar3);
                    IVar5 = objc_stub::lowercaseString(0x10016b420);
                    IVar4 = NSDictionary::containsString_(IVar4,IVar5);
                    if ((int)IVar4 != 0) {
                      NSMutableDictionary::setObject_forKey_(self_01,IVar1,IVar3);
                    }
                  }
                }
                IVar9 = IVar9 + 1;
              } while (IVar2 != IVar9);
              IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_02,&local_210,auStack_170,0x10);
            } while (IVar2 != 0);
          }
          IVar7 = IVar7 + 1;
        } while (IVar7 != local_248);
        local_248 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1c0,auStack_f0,0x10);
      } while (local_248 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self_01;
}

// --- kids_utilities::getSandBoxFromBundle: @ 0x10009dba0 (0x10009dba0-0x10009df6f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getSandBoxFromBundle_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID self_01;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  ID local_250;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_178 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self,&cf__var_mobile_Containers_Data_Application_,&local_178);
  if (local_178 == 0) {
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    lStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = (long *)0x0;
    local_250 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_1c0,auStack_f0,0x10);
    uVar4 = 0;
    if (local_250 == 0) {
      local_218 = 0;
    }
    else {
      lVar5 = *local_1b0;
      do {
        IVar6 = 0;
        do {
          if (*local_1b0 != lVar5) {
            _objc_enumerationMutation(self_00);
          }
          local_218 = objc_stub::stringByAppendingString_
                                (0x10017d040,*(undefined8 *)(lStack_1b8 + IVar6 * 8));
          local_1c8 = uVar4;
          self_01 = NSFileManager::contentsOfDirectoryAtPath_error_(self,local_218,&local_1c8);
          uVar4 = local_1c8;
          uStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          lStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          local_200 = (long *)0x0;
          IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (self_01,&local_210,auStack_170,0x10);
          if (IVar1 != 0) {
            lVar7 = *local_200;
            do {
              IVar8 = 0;
              do {
                if (*local_200 != lVar7) {
                  _objc_enumerationMutation(self_01);
                }
                IVar2 = objc_stub::rangeOfString_
                                  (*(ID *)(lStack_208 + IVar8 * 8),
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
                if (IVar2 != 0x7fffffffffffffff) {
                  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                  IVar3 = _objc_alloc(&_OBJC_CLASS___NSDictionary);
                  IVar2 = NSDictionary::initWithContentsOfFile_(IVar3,IVar2);
                  IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_MCMMetadataIdentifier);
                  if (IVar2 != 0) {
                    IVar2 = NSDictionary::lowercaseString(IVar2);
                    IVar3 = objc_stub::lowercaseString(param_3);
                    IVar2 = NSDictionary::isEqualToString_(IVar2,IVar3);
                    if ((IVar2 & 1) != 0) goto LAB_10009df10;
                  }
                }
                IVar8 = IVar8 + 1;
              } while (IVar1 != IVar8);
              IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_01,&local_210,auStack_170,0x10);
            } while (IVar1 != 0);
          }
          IVar6 = IVar6 + 1;
        } while (IVar6 != local_250);
        local_250 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1c0,auStack_f0,0x10);
        local_218 = 0;
      } while (local_250 != 0);
    }
  }
  else {
    local_218 = 0;
  }
LAB_10009df10:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_218;
}

// --- kids_utilities::getSandBoxPathFromBundle: @ 0x10009df70 (0x10009df70-0x10009e47f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getSandBoxPathFromBundle_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID IVar1;
  ID self_01;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  undefined8 uVar6;
  ID IVar7;
  ID self_02;
  ID IVar8;
  long lVar9;
  long lVar10;
  ID local_338;
  ID local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  long *local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  long lStack_288;
  long *local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  long local_1f8;
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_1f8 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self,&cf__var_mobile_Containers_Data_Application_,&local_1f8);
  if (local_1f8 == 0) {
    self_02 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
    lStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    local_230 = (long *)0x0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    local_338 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_240,auStack_f0,0x10);
    uVar6 = 0;
    if (local_338 != 0) {
      lVar5 = *local_230;
      do {
        IVar8 = 0;
        do {
          if (*local_230 != lVar5) {
            _objc_enumerationMutation(self_00);
          }
          IVar1 = objc_stub::stringByAppendingString_
                            (0x10017d040,*(undefined8 *)(lStack_238 + IVar8 * 8));
          local_248 = uVar6;
          self_01 = NSFileManager::contentsOfDirectoryAtPath_error_(self,IVar1,&local_248);
          uVar6 = local_248;
          uStack_268 = 0;
          local_270 = 0;
          uStack_258 = 0;
          uStack_260 = 0;
          lStack_288 = 0;
          local_290 = 0;
          uStack_278 = 0;
          local_280 = (long *)0x0;
          local_2d8 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_01,&local_290,auStack_170,0x10);
          if (local_2d8 != 0) {
            lVar10 = *local_280;
            do {
              IVar7 = 0;
              do {
                if (*local_280 != lVar10) {
                  _objc_enumerationMutation(self_01);
                }
                IVar2 = objc_stub::rangeOfString_
                                  (*(ID *)(lStack_288 + IVar7 * 8),
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
                if (IVar2 == 0x7fffffffffffffff) goto LAB_10009e398;
                IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                IVar3 = _objc_alloc(&_OBJC_CLASS___NSDictionary);
                IVar2 = NSDictionary::initWithContentsOfFile_(IVar3,IVar2);
                IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_MCMMetadataIdentifier);
                if (IVar2 == 0) {
LAB_10009e20c:
                  IVar3 = NSDictionary::lowercaseString(IVar2);
                  IVar4 = objc_stub::lowercaseString(param_3);
                  IVar3 = NSDictionary::hasPrefix_(IVar3,IVar4);
                  if (IVar2 == 0) {
                    if ((int)IVar3 != 0) goto LAB_10009e26c;
                  }
                  else if ((IVar3 & 1) != 0) goto LAB_10009e26c;
                }
                else {
                  IVar3 = NSDictionary::lowercaseString(IVar2);
                  IVar4 = objc_stub::lowercaseString(param_3);
                  IVar3 = NSDictionary::containsString_(IVar3,IVar4);
                  if ((int)IVar3 == 0) goto LAB_10009e20c;
LAB_10009e26c:
                  NSMutableArray::addObject_(self_02,IVar1);
                  IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(self,IVar1,0);
                  uStack_2c8 = 0;
                  local_2d0 = 0;
                  uStack_2b8 = 0;
                  local_2c0 = (long *)0x0;
                  uStack_2a8 = 0;
                  local_2b0 = 0;
                  uStack_298 = 0;
                  uStack_2a0 = 0;
                  IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                                    (IVar2,&local_2d0,auStack_1f0,0x10);
                  if (IVar3 != 0) {
                    lVar9 = *local_2c0;
                    do {
                      IVar4 = 0;
                      do {
                        if (*local_2c0 != lVar9) {
                          _objc_enumerationMutation(IVar2);
                        }
                        IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                        NSMutableArray::addObject_(self_02,IVar1);
                        IVar4 = IVar4 + 1;
                      } while (IVar3 != IVar4);
                      IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                                        (IVar2,&local_2d0,auStack_1f0,0x10);
                    } while (IVar3 != 0);
                  }
                }
LAB_10009e398:
                IVar7 = IVar7 + 1;
              } while (IVar7 != local_2d8);
              local_2d8 = NSFileManager::countByEnumeratingWithState_objects_count_
                                    (self_01,&local_290,auStack_170,0x10);
            } while (local_2d8 != 0);
          }
          IVar8 = IVar8 + 1;
        } while (IVar8 != local_338);
        local_338 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_240,auStack_f0,0x10);
      } while (local_338 != 0);
    }
  }
  else {
    self_02 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self_02;
}

// --- kids_utilities::getPluginKitFromBundle: @ 0x10009e480 (0x10009e480-0x10009e84f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getPluginKitFromBundle_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID self_01;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  ID local_250;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_178 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self,&cf__var_mobile_Containers_Data_PluginKitPlugin_,&local_178);
  if (local_178 == 0) {
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    lStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = (long *)0x0;
    local_250 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_1c0,auStack_f0,0x10);
    uVar4 = 0;
    if (local_250 == 0) {
      local_218 = 0;
    }
    else {
      lVar5 = *local_1b0;
      do {
        IVar6 = 0;
        do {
          if (*local_1b0 != lVar5) {
            _objc_enumerationMutation(self_00);
          }
          local_218 = objc_stub::stringByAppendingString_
                                (0x10017d060,*(undefined8 *)(lStack_1b8 + IVar6 * 8));
          local_1c8 = uVar4;
          self_01 = NSFileManager::contentsOfDirectoryAtPath_error_(self,local_218,&local_1c8);
          uVar4 = local_1c8;
          uStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          lStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          local_200 = (long *)0x0;
          IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (self_01,&local_210,auStack_170,0x10);
          if (IVar1 != 0) {
            lVar7 = *local_200;
            do {
              IVar8 = 0;
              do {
                if (*local_200 != lVar7) {
                  _objc_enumerationMutation(self_01);
                }
                IVar2 = objc_stub::rangeOfString_
                                  (*(ID *)(lStack_208 + IVar8 * 8),
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
                if (IVar2 != 0x7fffffffffffffff) {
                  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                  IVar3 = _objc_alloc(&_OBJC_CLASS___NSDictionary);
                  IVar2 = NSDictionary::initWithContentsOfFile_(IVar3,IVar2);
                  IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_MCMMetadataIdentifier);
                  if (IVar2 != 0) {
                    IVar2 = NSDictionary::lowercaseString(IVar2);
                    IVar3 = objc_stub::lowercaseString(param_3);
                    IVar2 = NSDictionary::containsString_(IVar2,IVar3);
                    if ((IVar2 & 1) != 0) goto LAB_10009e7f0;
                  }
                }
                IVar8 = IVar8 + 1;
              } while (IVar1 != IVar8);
              IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_01,&local_210,auStack_170,0x10);
            } while (IVar1 != 0);
          }
          IVar6 = IVar6 + 1;
        } while (IVar6 != local_250);
        local_250 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1c0,auStack_f0,0x10);
        local_218 = 0;
      } while (local_250 != 0);
    }
  }
  else {
    local_218 = 0;
  }
LAB_10009e7f0:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_218;
}

// --- kids_utilities::getPlugKitPluginPathFromBundle: @ 0x10009e850 (0x10009e850-0x10009ed5f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::getPlugKitPluginPathFromBundle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID self_00;
  ID self_01;
  ID self_02;
  ID self_03;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ID local_328;
  ID local_2d8;
  undefined8 local_2d0;
  long lStack_2c8;
  long *local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  long lStack_288;
  long *local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 uStack_1f9;
  long local_1f8;
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  self_00 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_1f8 = 0;
  self_01 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self_00,&cf__var_mobile_Containers_Data_PluginKitPlugin_,&local_1f8);
  if (local_1f8 == 0) {
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    lStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    local_230 = (long *)0x0;
    local_328 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_01,&local_240,auStack_f0,0x10);
    uVar10 = 0;
    if (local_328 != 0) {
      lVar6 = *local_230;
      do {
        IVar8 = 0;
        do {
          if (*local_230 != lVar6) {
            _objc_enumerationMutation(self_01);
          }
          self_02 = objc_stub::stringByAppendingPathComponent_
                              (0x10017d060,*(undefined8 *)(lStack_238 + IVar8 * 8));
          local_248 = uVar10;
          self_03 = NSFileManager::contentsOfDirectoryAtPath_error_(self_00,self_02,&local_248);
          uVar10 = local_248;
          uStack_268 = 0;
          local_270 = 0;
          uStack_258 = 0;
          uStack_260 = 0;
          lStack_288 = 0;
          local_290 = 0;
          uStack_278 = 0;
          local_280 = (long *)0x0;
          local_2d8 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_03,&local_290,auStack_170,0x10);
          if (local_2d8 != 0) {
            lVar11 = *local_280;
            do {
              IVar9 = 0;
              do {
                if (*local_280 != lVar11) {
                  _objc_enumerationMutation(self_03);
                }
                IVar7 = *(ID *)(lStack_288 + IVar9 * 8);
                IVar2 = objc_stub::rangeOfString_
                                  (IVar7,&cf__com_apple_mobile_container_manager_metadata_plist);
                if (IVar2 == 0x7fffffffffffffff) goto LAB_10009ec70;
                objc_stub::stringByAppendingPathComponent_(self_02,IVar7);
                IVar2 = NSMutableDictionary::dictionaryWithContentsOfFile_
                                  ((ID)&_OBJC_CLASS___NSMutableDictionary);
                IVar2 = NSMutableDictionary::objectForKeyedSubscript_
                                  (IVar2,&cf_MCMMetadataIdentifier);
                if (IVar2 == 0) {
LAB_10009ead0:
                  IVar7 = NSMutableDictionary::lowercaseString(IVar2);
                  IVar3 = objc_stub::lowercaseString(param_3);
                  IVar7 = NSMutableDictionary::hasPrefix_(IVar7,IVar3);
                  if (IVar2 == 0) {
                    if ((int)IVar7 != 0) goto LAB_10009eb60;
                  }
                  else if ((IVar7 & 1) != 0) goto LAB_10009eb60;
                }
                else {
                  IVar7 = NSMutableDictionary::lowercaseString(IVar2);
                  IVar3 = objc_stub::lowercaseString(param_3);
                  IVar7 = NSMutableDictionary::containsString_(IVar7,IVar3);
                  if ((int)IVar7 == 0) goto LAB_10009ead0;
LAB_10009eb60:
                  IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(self_00,self_02,0);
                  lStack_2c8 = 0;
                  local_2d0 = 0;
                  uStack_2b8 = 0;
                  local_2c0 = (long *)0x0;
                  uStack_2a8 = 0;
                  local_2b0 = 0;
                  uStack_298 = 0;
                  uStack_2a0 = 0;
                  IVar7 = NSFileManager::countByEnumeratingWithState_objects_count_
                                    (IVar2,&local_2d0,auStack_1f0,0x10);
                  if (IVar7 != 0) {
                    lVar12 = *local_2c0;
                    do {
                      IVar3 = 0;
                      do {
                        if (*local_2c0 != lVar12) {
                          _objc_enumerationMutation(IVar2);
                        }
                        IVar4 = objc_stub::stringByAppendingPathComponent_
                                          (self_02,*(undefined8 *)(lStack_2c8 + IVar3 * 8));
                        if ((IVar4 != 0) &&
                           (IVar5 = NSFileManager::fileExistsAtPath_isDirectory_
                                              (self_00,IVar4,&uStack_1f9), (int)IVar5 != 0)) {
                          NSMutableArray::addObject_(self,IVar4);
                        }
                        IVar3 = IVar3 + 1;
                      } while (IVar7 != IVar3);
                      IVar7 = NSFileManager::countByEnumeratingWithState_objects_count_
                                        (IVar2,&local_2d0,auStack_1f0,0x10);
                    } while (IVar7 != 0);
                  }
                }
LAB_10009ec70:
                IVar9 = IVar9 + 1;
              } while (IVar9 != local_2d8);
              local_2d8 = NSFileManager::countByEnumeratingWithState_objects_count_
                                    (self_03,&local_290,auStack_170,0x10);
            } while (local_2d8 != 0);
          }
          IVar8 = IVar8 + 1;
        } while (IVar8 != local_328);
        local_328 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_01,&local_240,auStack_f0,0x10);
      } while (local_328 != 0);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- kids_utilities::stringPathFromURL: @ 0x10009ed60 (0x10009ed60-0x10009edb7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_utilities::stringPathFromURL_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = objc_stub::absoluteString(param_3);
  IVar1 = objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar1,&cf_file___,&cf___);
  return IVar1;
}

// --- kids_utilities::GetFilePathFromName:Path: @ 0x10009edb8 (0x10009edb8-0x10009f193 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID kids_utilities::GetFilePathFromName_Path_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ID self_00;
  ID self_01;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  ID local_258;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1c8;
  undefined8 local_1c0;
  long lStack_1b8;
  long *local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  long local_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_178 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_(self,param_4,&local_178);
  if (local_178 == 0) {
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_188 = 0;
    uStack_190 = 0;
    lStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = (long *)0x0;
    local_258 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_1c0,auStack_f0,0x10);
    uVar4 = 0;
    if (local_258 == 0) {
      local_218 = 0;
    }
    else {
      lVar5 = *local_1b0;
      do {
        IVar6 = 0;
        do {
          if (*local_1b0 != lVar5) {
            _objc_enumerationMutation(self_00);
          }
          local_218 = objc_stub::stringByAppendingString_
                                (param_4,*(undefined8 *)(lStack_1b8 + IVar6 * 8));
          local_1c8 = uVar4;
          self_01 = NSFileManager::contentsOfDirectoryAtPath_error_(self,local_218,&local_1c8);
          uVar4 = local_1c8;
          uStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          lStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          local_200 = (long *)0x0;
          IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (self_01,&local_210,auStack_170,0x10);
          if (IVar1 != 0) {
            lVar7 = *local_200;
            do {
              IVar8 = 0;
              do {
                if (*local_200 != lVar7) {
                  _objc_enumerationMutation(self_01);
                }
                IVar2 = objc_stub::rangeOfString_
                                  (*(ID *)(lStack_208 + IVar8 * 8),
                                   &cf__com_apple_mobile_container_manager_metadata_plist);
                if (IVar2 != 0x7fffffffffffffff) {
                  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                  IVar3 = _objc_alloc(&_OBJC_CLASS___NSDictionary);
                  IVar2 = NSDictionary::initWithContentsOfFile_(IVar3,IVar2);
                  IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_MCMMetadataIdentifier);
                  if (IVar2 != 0) {
                    IVar2 = NSDictionary::lowercaseString(IVar2);
                    IVar3 = objc_stub::lowercaseString(param_3);
                    IVar2 = NSDictionary::isEqualToString_(IVar2,IVar3);
                    if ((IVar2 & 1) != 0) goto LAB_10009f12c;
                  }
                }
                IVar8 = IVar8 + 1;
              } while (IVar1 != IVar8);
              IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_01,&local_210,auStack_170,0x10);
            } while (IVar1 != 0);
          }
          IVar6 = IVar6 + 1;
        } while (IVar6 != local_258);
        local_258 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1c0,auStack_f0,0x10);
        local_218 = 0;
      } while (local_258 != 0);
    }
  }
  else {
    local_218 = 0;
  }
LAB_10009f12c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_218;
}

// --- kids_utilities::cleanAppGroup_242527: @ 0x10009f194 (0x10009f194-0x10009f427 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_utilities::cleanAppGroup_242527_(ID param_1,SEL param_2,ID param_3)

{
  char cVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  char *pcVar6;
  ID IVar7;
  long lVar8;
  ID self_00;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  char local_f1;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f1 = '\0';
  NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_f1);
  if (local_f1 == '\x01') {
    self = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,0);
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (self,&local_140,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar8 = *local_130;
      do {
        IVar7 = 0;
        do {
          if (*local_130 != lVar8) {
            _objc_enumerationMutation(self);
          }
          self_00 = *(ID *)(lStack_138 + IVar7 * 8);
          IVar4 = objc_stub::rangeOfString_
                            (self_00,&cf__com_apple_mobile_container_manager_metadata_plist);
          if (IVar4 == 0x7fffffffffffffff) {
            objc_stub::stringByAppendingPathComponent_(param_3,self_00);
            IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
            IVar5 = objc_stub::stringByAppendingPathComponent_(param_3,self_00);
            NSFileManager::fileExistsAtPath_isDirectory_(IVar2,IVar5,&local_f1);
            cVar1 = local_f1;
            IVar4 = _objc_retainAutorelease(IVar4);
            pcVar6 = (char *)objc_stub::UTF8String(IVar4);
            _system(pcVar6);
            if (cVar1 == '\x01') {
              IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,self_00);
              createAppGroupAfterClean_(param_1,IVar4);
            }
          }
          IVar7 = IVar7 + 1;
        } while (IVar3 != IVar7);
        IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self,&local_140,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  else {
    IVar2 = objc_stub::rangeOfString_
                      (param_3,&cf__com_apple_mobile_container_manager_metadata_plist);
    if (IVar2 == 0x7fffffffffffffff) {
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
      IVar2 = _objc_retainAutorelease(IVar2);
      pcVar6 = (char *)objc_stub::UTF8String(IVar2);
      _system(pcVar6);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}
