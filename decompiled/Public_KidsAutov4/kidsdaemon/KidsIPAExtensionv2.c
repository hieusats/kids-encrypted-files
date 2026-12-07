// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      KidsIPAExtensionv2
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_d44a65d15a60e7c6031d44fa0a87b69faeadd98473fecdcfa3a2e3919e9e0444
// ============================================================================
// --- KidsIPAExtensionv2::init @ 0x1000934c8 (0x1000934c8-0x10009367f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::init(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::KidsIPAExtensionv2;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    objc_stub::UTF8String(0x10017c2c0);
    _report_memory();
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    uVar2 = *(undefined8 *)(self + 8);
    *(ID *)(self + 8) = IVar1;
    NSObject::setShouldSaveIPA_(self,uVar2,1);
    NSObject::setIpaResult_(self,&cf_done);
    NSObject::setIsForceInstall_(self,0);
    NSObject::setShouldUpdateInfoPlist_(self,0);
    NSObject::setRequiredCapabilities_(self,0);
    NSObject::setCleanInstall_(self,1);
    NSObject::setNotRestore_(self,1);
    NSObject::setAppAlreadyInstalled_(self,0);
    NSObject::setRemoveMetadata_(self,0);
    NSObject::setHasContainer_(self,0);
    NSObject::setSystemVersion_(self,0);
    NSObject::setBundleID_(self,0);
    NSObject::setAction_(self,0);
    NSObject::setActionOptions_(self,0);
    NSObject::setDirIPA_(self,0);
    NSObject::setWorkSpace_(self,0);
    NSObject::setTempIPAPath_(self,0);
    NSObject::setPathInfoPlist_(self,0);
    NSObject::setInfoPath_(self,0);
    NSObject::setAppIdentifier_(self,0);
    NSObject::setAppDisplayName_(self,0);
    NSObject::setAppVersion_(self,0);
    NSObject::setAppShortVersion_(self,0);
    NSObject::setMinSysVersion_(self,0);
    NSObject::setRequiredCapabilities_(self,0);
    NSObject::setInstalledAppLocation_(self,0);
  }
  return self;
}

// --- KidsIPAExtensionv2::dealloc @ 0x100093680 (0x100093680-0x10009377b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KidsIPAExtensionv2::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  setIpaResult_(param_1,0);
  setSystemVersion_(param_1,0);
  setBundleID_(param_1,0);
  setAction_(param_1,0);
  setDirIPA_(param_1,0);
  setWorkSpace_(param_1,0);
  setTempIPAPath_(param_1,0);
  setPathInfoPlist_(param_1,0);
  setInfoPath_(param_1,0);
  setAppIdentifier_(param_1,0);
  setAppDisplayName_(param_1,0);
  setAppVersion_(param_1,0);
  setAppShortVersion_(param_1,0);
  setMinSysVersion_(param_1,0);
  setRequiredCapabilities_(param_1,0);
  setInstalledAppLocation_(param_1,0);
  pcStack_28 = &objc::class_t::KidsIPAExtensionv2;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- KidsIPAExtensionv2::SetupEnvironmentBefore @ 0x10009377c (0x10009377c-0x100093b27 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::SetupEnvironmentBefore(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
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
  IVar4 = *(ID *)(param_1 + 8);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
  IVar1 = objc_stub::fileExistsAtPath_(IVar4,IVar1);
  if ((IVar1 & 1) == 0) {
    IVar5 = *(ID *)(param_1 + 8);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
    objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (IVar5,IVar4,1,0,0,in_x6,in_x7,IVar1);
  }
  IVar1 = _NSTemporaryDirectory(0);
  do {
    _randomStringInLength(6);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf_com_autopear_ipainstaller___);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar1,IVar4);
    setWorkSpace_(param_1,IVar4);
    IVar5 = *(ID *)(param_1 + 8);
    IVar4 = workSpace(param_1);
    IVar4 = objc_stub::fileExistsAtPath_(IVar5,IVar4);
  } while ((IVar4 & 1) != 0);
  IVar4 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),IVar1,0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar5 = objc_stub::countByEnumeratingWithState_objects_count_(IVar4,&local_130,auStack_f0,0x10);
  if (IVar5 != 0) {
    lVar7 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar7) {
          _objc_enumerationMutation(IVar4);
        }
        IVar2 = objc_stub::lastPathComponent(*(ID *)(lStack_128 + IVar6 * 8));
        IVar2 = objc_stub::stringByAppendingPathComponent_(IVar1,IVar2);
        IVar3 = objc_stub::lastPathComponent(IVar2);
        IVar3 = objc_stub::hasPrefix_(IVar3,&cf_com_autopear_ipainstaller_);
        if ((int)IVar3 != 0) {
          objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar2,0);
        }
        IVar6 = IVar6 + 1;
      } while (IVar5 != IVar6);
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_130,auStack_f0,0x10);
    } while (IVar5 != 0);
  }
  IVar4 = *(ID *)(param_1 + 8);
  IVar1 = workSpace(param_1);
  IVar1 = objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                    (IVar4,IVar1,1,0,0);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (bool)IVar1;
}

// --- KidsIPAExtensionv2::compareVersionOfIPA:withSecondIPA: @ 0x100093b28 (0x100093b28-0x100093c63 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

long_long KidsIPAExtensionv2::compareVersionOfIPA_withSecondIPA_
                    (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  
  IVar1 = objc_stub::stringByDeletingPathExtension(param_3);
  IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
  IVar2 = objc_stub::stringByDeletingPathExtension(param_4);
  IVar2 = objc_stub::componentsSeparatedByString_(IVar2,&cf__);
  IVar3 = objc_stub::count(IVar1);
  if ((IVar3 < 2) || (IVar3 = objc_stub::count(IVar2), IVar3 < 2)) {
    IVar1 = 0;
  }
  else {
    IVar1 = objc_stub::objectAtIndexedSubscript_(IVar1,1);
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,1);
    IVar1 = objc_stub::compare_options_(IVar1,IVar2,0x40);
  }
  return IVar1;
}

// --- KidsIPAExtensionv2::IPABackup:withOptions:completion: @ 0x100093c64 (0x100093c64-0x100093dab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void KidsIPAExtensionv2::IPABackup_withOptions_completion_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  IVar1 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
  IVar1 = UIDevice::systemVersion(IVar1);
  setSystemVersion_(param_1,IVar1);
  setBundleID_(param_1,param_3);
  setActionOptions_(param_1,param_4);
  pdVar2 = _dispatch_get_global_queue(0,0);
  local_78 = PTR___NSConcreteStackBlock_1001683f0;
  local_70 = 0xc2000000;
  local_68 = FUN_100093dac;
  puStack_60 = &DAT_1001686a8;
  local_58 = param_3;
  IStack_50 = param_1;
  local_48 = param_5;
  _dispatch_async(pdVar2,&local_78);
  return;
}

// --- KidsIPAExtensionv2::UninstallAppFromList:completion: @ 0x10009462c (0x10009462c-0x10009472f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KidsIPAExtensionv2::UninstallAppFromList_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  if ((param_3 == 0) ||
     (IVar1 = objc_stub::count(param_3,param_3,param_4,(ulong)param_5), IVar1 == 0)) {
    if (param_4 != 0) {
      (**(code **)(param_4 + 0x10))(param_4,&cf_false);
    }
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_100094730;
    puStack_50 = &DAT_1001686a8;
    local_48 = param_3;
    IStack_40 = param_1;
    local_38 = param_4;
    _dispatch_async(pdVar2,&local_68);
  }
  return;
}

// --- KidsIPAExtensionv2::UninstallApp:withKnewVersions:completion: @ 0x10009520c (0x10009520c-0x10009531f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KidsIPAExtensionv2::UninstallApp_withKnewVersions_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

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
  local_70 = FUN_100095320;
  puStack_68 = &DAT_10016a3d0;
  local_60 = param_3;
  IStack_58 = param_1;
  local_50 = param_4;
  local_48 = param_5;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- KidsIPAExtensionv2::IPAInstall:withOptions:completion: @ 0x100095848 (0x100095848-0x100095987 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void KidsIPAExtensionv2::IPAInstall_withOptions_completion_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  undefined1 local_48;
  
  IVar1 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
  IVar1 = UIDevice::systemVersion(IVar1);
  setSystemVersion_(param_1,IVar1);
  setBundleID_(param_1,param_3);
  pdVar2 = _dispatch_get_global_queue(0,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_100095988;
  puStack_68 = &DAT_10016a960;
  local_48 = (undefined1)param_4;
  local_60 = param_3;
  local_58 = param_1;
  local_50 = param_5;
  _dispatch_async(pdVar2,&local_80);
  return;
}

// --- KidsIPAExtensionv2::CompressingIPA:appDir:data: @ 0x100096c1c (0x100096c1c-0x10009748b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

bool KidsIPAExtensionv2::CompressingIPA_appDir_data_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID self;
  ID IVar9;
  long lVar10;
  ID IVar11;
  ID IVar12;
  char local_131;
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
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = workSpace(param_1);
  IVar4 = objc_stub::stringByAppendingPathComponent_(IVar4,&cf_temp_zip);
  IVar5 = _objc_alloc(&objc::class_t::SSZipArchive);
  IVar4 = SSZipArchive::initWithPath_(IVar5,IVar4);
  objc_stub::UTF8String(0x10017c420);
  _report_memory();
  bVar1 = SSZipArchive::openZipForAppending(IVar4);
  if (bVar1 != 0) {
    objc_stub::UTF8String(0x10017c440);
    _report_memory();
    objc_stub::lastPathComponent(param_3);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_Payload____);
    bVar2 = SSZipArchive::writeFolderAtPath_toPathInZip_XWpPLq3IjGNY8qFohPJtXE_
                      (IVar4,param_3,IVar5,0);
    if (bVar2 != 0) {
      IVar9 = *(ID *)(param_1 + 8);
      IVar5 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_iTunesArtwork);
      IVar5 = objc_stub::fileExistsAtPath_(IVar9,IVar5);
      if ((int)IVar5 != 0) {
        IVar5 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_iTunesArtwork);
        SSZipArchive::writeFileAtPath_withFileName_XWpPLq3IjGNY8qFohPJtXE_
                  (IVar4,IVar5,0x10017c480,0);
      }
      IVar9 = *(ID *)(param_1 + 8);
      IVar5 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_iTunesMetadata_plist);
      IVar5 = objc_stub::fileExistsAtPath_(IVar9,IVar5);
      if ((int)IVar5 != 0) {
        IVar5 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_iTunesMetadata_plist);
        SSZipArchive::writeFileAtPath_withFileName_XWpPLq3IjGNY8qFohPJtXE_
                  (IVar4,IVar5,0x10017c4a0,0);
      }
      IVar9 = *(ID *)(param_1 + 8);
      IVar5 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_BundleMetadata_plist);
      IVar5 = objc_stub::fileExistsAtPath_(IVar9,IVar5);
      if ((int)IVar5 != 0) {
        IVar5 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_BundleMetadata_plist);
        SSZipArchive::writeFileAtPath_withFileName_XWpPLq3IjGNY8qFohPJtXE_
                  (IVar4,IVar5,0x10017c4c0,0);
      }
      objc_stub::UTF8String(0x10017c4e0);
      _report_memory();
      bVar2 = actionOptions(param_1);
      if (bVar2 != 0) {
        IVar5 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),param_5,0);
        lStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        local_120 = (long *)0x0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar5,&local_130,auStack_f0,0x10);
        if (IVar9 != 0) {
          lVar10 = *local_120;
          do {
            IVar12 = 0;
            do {
              if (*local_120 != lVar10) {
                _objc_enumerationMutation(IVar5);
              }
              IVar11 = *(ID *)(lStack_128 + IVar12 * 8);
              IVar6 = objc_stub::hasSuffix_(IVar11,&cf__app);
              if (((((((IVar6 & 1) == 0) &&
                     (IVar6 = objc_stub::isEqualToString_
                                        (IVar11,&
                                                cf__com_apple_mobile_container_manager_metadata_plist
                                        ), (IVar6 & 1) == 0)) &&
                    (IVar6 = objc_stub::isEqualToString_
                                       (IVar11,&cf__com_apple_mobileinstallation_placeholder),
                    (IVar6 & 1) == 0)) &&
                   ((IVar6 = objc_stub::isEqualToString_(IVar11,&cf__GlobalPreferences_plist),
                    (IVar6 & 1) == 0 &&
                    (IVar6 = objc_stub::isEqualToString_(IVar11,&cf__GlobalPreferences_m_plist),
                    (IVar6 & 1) == 0)))) &&
                  ((IVar6 = objc_stub::isEqualToString_(IVar11,&cf_com_apple_PeoplePicker_plist),
                   (IVar6 & 1) == 0 &&
                   ((IVar6 = objc_stub::isEqualToString_(IVar11,&cf_iTunesArtwork), (IVar6 & 1) == 0
                    && (IVar6 = objc_stub::isEqualToString_(IVar11,&cf_iTunesMetadata_plist),
                       (IVar6 & 1) == 0)))))) &&
                 (IVar6 = objc_stub::isEqualToString_(IVar11,&cf_BundleMetadata_plist),
                 (IVar6 & 1) == 0)) {
                IVar6 = objc_stub::isEqualToString_(IVar11,&cf_Library);
                if ((int)IVar6 == 0) {
                  IVar6 = objc_stub::stringByAppendingPathComponent_(param_5,IVar11);
                  IVar11 = objc_stub::fileExistsAtPath_isDirectory_
                                     (*(ID *)(param_1 + 8),IVar6,&local_131);
                  if (((int)IVar11 == 0) || (local_131 != '\x01')) {
                    IVar11 = NSString::stringWithFormat_
                                       ((ID)&_OBJC_CLASS___NSString,&cf_Container____);
                    SSZipArchive::writeFileAtPath_withFileName_XWpPLq3IjGNY8qFohPJtXE_
                              (IVar4,IVar6,IVar11,0);
                  }
                  else {
                    IVar11 = NSString::stringWithFormat_
                                       ((ID)&_OBJC_CLASS___NSString,&cf_Container____);
                    SSZipArchive::writeFolderAtPath_withFolderName_XWpPLq3IjGNY8qFohPJtXE_
                              (IVar4,IVar6,IVar11,0);
                  }
                }
                else {
                  IVar7 = *(ID *)(param_1 + 8);
                  IVar6 = objc_stub::stringByAppendingPathComponent_
                                    (param_5,&cf_Library_Preferences__GlobalPreferences_m_plist);
                  IVar11 = objc_stub::stringByAppendingPathComponent_
                                     (param_5,&cf__GlobalPreferences_m_plist);
                  IVar6 = objc_stub::moveItemAtPath_toPath_error_(IVar7,IVar6,IVar11,0);
                  IVar8 = *(ID *)(param_1 + 8);
                  IVar11 = objc_stub::stringByAppendingPathComponent_
                                     (param_5,&cf_Library_Preferences__GlobalPreferences_plist);
                  IVar7 = objc_stub::stringByAppendingPathComponent_
                                    (param_5,&cf__GlobalPreferences_plist);
                  IVar11 = objc_stub::moveItemAtPath_toPath_error_(IVar8,IVar11,IVar7,0);
                  self = *(ID *)(param_1 + 8);
                  IVar7 = objc_stub::stringByAppendingPathComponent_
                                    (param_5,&cf_Library_Preferences_com_apple_PeoplePicker_plist);
                  IVar8 = objc_stub::stringByAppendingPathComponent_
                                    (param_5,&cf_com_apple_PeoplePicker_plist);
                  IVar7 = objc_stub::moveItemAtPath_toPath_error_(self,IVar7,IVar8,0);
                  IVar8 = objc_stub::stringByAppendingPathComponent_(param_5,&cf_Library);
                  SSZipArchive::writeFolderAtPath_withFolderName_XWpPLq3IjGNY8qFohPJtXE_
                            (IVar4,IVar8,0x10017c5c0,0);
                  if (((IVar11 & 1) != 0) || ((int)IVar6 != 0)) {
                    IVar8 = *(ID *)(param_1 + 8);
                    IVar6 = objc_stub::stringByAppendingPathComponent_
                                      (param_5,&cf__GlobalPreferences_m_plist);
                    IVar11 = objc_stub::stringByAppendingPathComponent_
                                       (param_5,&cf_Library_Preferences__GlobalPreferences_m_plist);
                    objc_stub::moveItemAtPath_toPath_error_(IVar8,IVar6,IVar11,0);
                    IVar8 = *(ID *)(param_1 + 8);
                    IVar6 = objc_stub::stringByAppendingPathComponent_
                                      (param_5,&cf__GlobalPreferences_plist);
                    IVar11 = objc_stub::stringByAppendingPathComponent_
                                       (param_5,&cf_Library_Preferences__GlobalPreferences_plist);
                    objc_stub::moveItemAtPath_toPath_error_(IVar8,IVar6,IVar11,0);
                  }
                  if ((int)IVar7 != 0) {
                    IVar7 = *(ID *)(param_1 + 8);
                    IVar6 = objc_stub::stringByAppendingPathComponent_
                                      (param_5,&cf_com_apple_PeoplePicker_plist);
                    IVar11 = objc_stub::stringByAppendingPathComponent_
                                       (param_5,&cf_Library_Preferences_com_apple_PeoplePicker_plist
                                       );
                    objc_stub::moveItemAtPath_toPath_error_(IVar7,IVar6,IVar11,0);
                  }
                }
              }
              IVar12 = IVar12 + 1;
            } while (IVar9 != IVar12);
            IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar5,&local_130,auStack_f0,0x10);
          } while (IVar9 != 0);
        }
      }
    }
    SSZipArchive::close(IVar4);
  }
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar1;
}

// --- KidsIPAExtensionv2::EditingIPAPlist:toTempIPA:withFileName: @ 0x10009748c (0x10009748c-0x1000975ab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

bool KidsIPAExtensionv2::EditingIPAPlist_toTempIPA_withFileName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),param_3);
  if (((int)IVar3 == 0) ||
     (IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),param_4), (int)IVar3 == 0)) {
    bVar1 = 0;
  }
  else {
    IVar3 = _objc_alloc(&objc::class_t::SSZipArchive);
    IVar3 = SSZipArchive::initWithPath_(IVar3,param_4);
    objc_stub::UTF8String(0x10017c420);
    _report_memory();
    bVar1 = SSZipArchive::openZipForAppending(IVar3);
    if (bVar1 == 0) {
      bVar1 = 0;
    }
    else {
      objc_stub::UTF8String(0x10017c440);
      _report_memory();
      bVar1 = SSZipArchive::writeFileAtPath_withFileName_XWpPLq3IjGNY8qFohPJtXE_
                        (IVar3,param_3,param_5,0);
      SSZipArchive::close(IVar3);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  return bVar1;
}

// --- KidsIPAExtensionv2::BackupIPA: @ 0x1000975ac (0x1000975ac-0x100097e17 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool KidsIPAExtensionv2::BackupIPA_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  undefined8 in_x6;
  undefined8 in_x7;
  byte bVar11;
  long lVar12;
  byte local_151;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_108 [128];
  ID local_88;
  ID IStack_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = ShouldSaveIPA(param_1);
  if (bVar1 == 0) {
    bVar1 = 1;
    goto LAB_100097dd0;
  }
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = objc_stub::mutableCopy(param_3);
  objc_stub::objectForKey_(IVar3,&cf_APPLE_ID);
  IVar4 = objc_stub::objectForKey_(IVar3,&cf_BUNDLE_PATH);
  IVar5 = objc_stub::objectForKey_(IVar3,&cf_APP_PATH);
  IVar6 = objc_stub::objectForKey_(IVar3,&cf_DATA_PATH);
  IVar7 = objc_stub::objectForKey_(IVar3,&cf_NAME);
  IVar8 = objc_stub::objectForKey_(IVar3,&cf_DISPLAY_NAME);
  IVar9 = objc_stub::objectForKey_(IVar3,&cf_VERSION);
  IVar3 = objc_stub::objectForKey_(IVar3,&cf_SHORT_VERSION);
  if ((IVar8 != 0) && (IVar10 = objc_stub::length(IVar8), IVar10 != 0)) {
    IVar7 = IVar8;
  }
  setAppDisplayName_(param_1,IVar7);
  if ((IVar3 != 0) && (IVar7 = objc_stub::length(IVar3), IVar7 != 0)) {
    IVar9 = IVar3;
  }
  setAppShortVersion_(param_1,IVar9);
  BundleID(param_1);
  appShortVersion(param_1);
  IVar9 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_fipa__________ipa);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
  IVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar7);
  IVar9 = objc_stub::stringByAppendingPathComponent_(IVar7,IVar9);
  IVar9 = objc_stub::stringByStandardizingPath(IVar9);
  IVar3 = workSpace(param_1);
  IVar3 = objc_stub::stringByStandardizingPath(IVar3);
  setWorkSpace_(param_1,IVar3);
  IVar10 = *(ID *)(param_1 + 8);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar8 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
  IVar8 = objc_stub::fileExistsAtPath_(IVar10,IVar8);
  if ((IVar8 & 1) == 0) {
    objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (*(ID *)(param_1 + 8),IVar7,1,0,0,in_x6,in_x7,IVar3);
  }
  IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar9);
  if ((IVar7 & 1) == 0) {
    IVar7 = workSpace(param_1);
    _setPermissionsForPath(IVar7);
    IVar7 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
    local_88 = IVar4;
    IStack_80 = IVar5;
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,2);
    NSMutableArray::addObjectsFromArray_(IVar7,IVar3);
    bVar1 = actionOptions(param_1);
    if (bVar1 != 0) {
      NSMutableArray::addObject_(IVar7,IVar6);
    }
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    lStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    local_140 = (long *)0x0;
    IVar3 = NSMutableArray::countByEnumeratingWithState_objects_count_
                      (IVar7,&local_150,auStack_108,0x10);
    if (IVar3 == 0) {
LAB_100097a84:
      objc_stub::UTF8String(0x10017c6c0);
      _report_memory();
      bVar1 = SetupEnvironmentBefore(param_1);
      if ((bVar1 != 0) &&
         (bVar1 = CompressingIPA_appDir_data_(param_1,IVar5,IVar4,IVar6), bVar1 != 0)) {
        IVar3 = *(ID *)(param_1 + 8);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
        IVar7 = objc_stub::attributesOfItemAtPath_error_(IVar3,IVar7,0);
        IVar3 = objc_stub::count(IVar7);
        IVar3 = NSMutableDictionary::dictionaryWithCapacity_
                          ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
        NSMutableDictionary::setDictionary_(IVar3,IVar7);
        IVar7 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0x1f5);
        NSMutableDictionary::setObject_forKey_
                  (IVar3,IVar7,*(undefined8 *)PTR__NSFileOwnerAccountID_100168038);
        NSMutableDictionary::setObject_forKey_
                  (IVar3,&cf_mobile,*(undefined8 *)PTR__NSFileOwnerAccountName_100168040);
        IVar7 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0x1f5);
        NSMutableDictionary::setObject_forKey_
                  (IVar3,IVar7,*(undefined8 *)PTR__NSFileGroupOwnerAccountID_100168020);
        NSMutableDictionary::setObject_forKey_
                  (IVar3,&cf_mobile,*(undefined8 *)PTR__NSFileGroupOwnerAccountName_100168028);
        IVar7 = NSNumber::numberWithShort_((ID)&_OBJC_CLASS___NSNumber,0x1ed);
        NSMutableDictionary::setObject_forKey_
                  (IVar3,IVar7,*(undefined8 *)PTR__NSFilePosixPermissions_100168048);
        IVar4 = *(ID *)(param_1 + 8);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
        objc_stub::setAttributes_ofItemAtPath_error_(IVar4,IVar3,IVar7,0);
        objc_stub::UTF8String(0x10017c6e0);
        _report_memory();
        IVar3 = *(ID *)(param_1 + 8);
        IVar7 = workSpace(param_1);
        IVar7 = objc_stub::stringByAppendingPathComponent_(IVar7,&cf_temp_zip);
        IVar9 = objc_stub::moveItemAtPath_toPath_error_(IVar3,IVar7,IVar9,0);
        bVar1 = (bool)IVar9;
        if ((IVar9 & 1) == 0) {
          setIpaResult_(param_1,0x10017c700);
        }
        goto LAB_100097d64;
      }
    }
    else {
      lVar12 = *local_140;
      bVar11 = 1;
      do {
        IVar8 = 0;
        do {
          if (*local_140 != lVar12) {
            _objc_enumerationMutation(IVar7);
          }
          IVar10 = objc_stub::fileExistsAtPath_isDirectory_
                             (*(ID *)(param_1 + 8),*(undefined8 *)(lStack_148 + IVar8 * 8),
                              &local_151);
          if ((IVar10 & 1) == 0) {
            bVar11 = local_151 & bVar11;
          }
          IVar8 = IVar8 + 1;
        } while (IVar3 != IVar8);
        IVar3 = NSMutableArray::countByEnumeratingWithState_objects_count_
                          (IVar7,&local_150,auStack_108,0x10);
      } while (IVar3 != 0);
      if (bVar11 != 0) goto LAB_100097a84;
    }
    bVar1 = 0;
  }
  else {
    bVar1 = 1;
  }
LAB_100097d64:
  _objc_autoreleasePoolPop(uVar2);
LAB_100097dd0:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar1;
}

// --- KidsIPAExtensionv2::CheckValidIPA @ 0x100097e18 (0x100097e18-0x100098773 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::CheckValidIPA(ID param_1,SEL param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  ID IVar12;
  ulong uVar13;
  ID IVar14;
  bool bVar15;
  ID self;
  long lVar16;
  long lVar17;
  undefined1 auVar18 [16];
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
  
  auVar18._8_8_ = param_2;
  auVar18._0_8_ = param_1;
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if (*(long *)(param_1 + 0x40) == 0) {
    bVar15 = 0;
    goto LAB_100098734;
  }
  uVar4 = _objc_autoreleasePoolPush();
  do {
    IVar5 = workSpace(param_1);
    _randomStringInLength(6);
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Info_plist);
    IVar5 = objc_stub::stringByAppendingPathComponent_(IVar5,IVar6);
    setPathInfoPlist_(param_1,IVar5);
    IVar6 = *(ID *)(param_1 + 8);
    IVar5 = pathInfoPlist(param_1);
    IVar5 = objc_stub::fileExistsAtPath_(IVar6,IVar5);
  } while ((IVar5 & 1) != 0);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar5 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
  uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
  IVar5 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),uVar7);
  if ((int)IVar5 == 0) {
    IVar5 = 0;
  }
  else {
    IVar5 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar7);
    IVar5 = NSMutableDictionary::objectForKeyedSubscript_(IVar5,&cf_original_producttype);
  }
  IVar6 = _objc_alloc_init(&objc::class_t::SSZipArchive);
  iVar3 = SSZipArchive::unzipOpenFile_password_(IVar6,*(ID *)(param_1 + 0x40),0);
  if (iVar3 == 0) {
    bVar15 = 0;
  }
  else {
    IVar8 = SSZipArchive::getZipFileContents_(IVar6,0);
    IVar9 = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,0);
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    IVar10 = objc_stub::countByEnumeratingWithState_objects_count_(IVar8,&local_1b0,auStack_f0,0x10)
    ;
    bVar2 = IVar10 != 0;
    if (IVar10 == 0) {
LAB_1000986ec:
      bVar15 = (bool)bVar2;
    }
    else {
      bVar1 = false;
      local_208 = 0;
      lVar16 = *local_1a0;
      do {
        IVar14 = 0;
        do {
          if (*local_1a0 != lVar16) {
            _objc_enumerationMutation(IVar8);
          }
          self = *(ID *)(lStack_1a8 + IVar14 * 8);
          IVar11 = objc_stub::pathComponents(self);
          IVar12 = objc_stub::count(IVar11);
          if (IVar12 < 2) {
LAB_100098138:
            IVar12 = objc_stub::count(IVar11);
            if (IVar12 == 3) {
              IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,0);
              IVar12 = objc_stub::isEqualToString_(IVar12,&cf_Payload);
              if ((IVar12 & 1) != 0) {
                IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,1);
                IVar12 = objc_stub::hasSuffix_(IVar12,&cf__app);
                if ((IVar12 & 1) != 0) {
                  IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,2);
                  IVar12 = objc_stub::isEqualToString_(IVar12,&cf_Info_plist);
                  if ((int)IVar12 != 0) {
                    bVar1 = true;
                    IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,1);
                    local_208 = objc_stub::stringByAppendingPathComponent_(0x10017c760,IVar12);
                    setInfoPath_(param_1,self);
                  }
                }
              }
            }
            IVar12 = objc_stub::count(IVar11);
            if (IVar12 == 4) {
              IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,0);
              IVar12 = objc_stub::isEqualToString_(IVar12,&cf_Payload);
              if ((IVar12 & 1) != 0) {
                IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,1);
                IVar12 = objc_stub::hasSuffix_(IVar12,&cf__app);
                if ((IVar12 & 1) != 0) {
                  IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,2);
                  IVar12 = objc_stub::hasSuffix_(IVar12,&cf__lproj);
                  if ((IVar12 & 1) != 0) {
                    IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,3);
                    IVar12 = objc_stub::isEqualToString_(IVar12,&cf_InfoPlist_strings);
                    if ((int)IVar12 != 0) {
                      IVar11 = objc_stub::objectAtIndexedSubscript_(IVar11,2);
                      NSMutableArray::addObject_(IVar9,IVar11);
                    }
                  }
                }
              }
            }
          }
          else {
            IVar12 = objc_stub::objectAtIndexedSubscript_(IVar11,0);
            IVar12 = objc_stub::isEqualToString_(IVar12,&cf_Container);
            if ((int)IVar12 == 0) goto LAB_100098138;
            setHasContainer_(param_1,1);
          }
          IVar14 = IVar14 + 1;
        } while (IVar10 != IVar14);
        IVar10 = objc_stub::countByEnumeratingWithState_objects_count_
                           (IVar8,&local_1b0,auStack_f0,0x10);
      } while (IVar10 != 0);
      if (bVar1) {
        IVar8 = infoPath(param_1);
        IVar10 = pathInfoPlist(param_1);
        SSZipArchive::unzipFileWithName_toPath_replace_password_(IVar6,IVar8,IVar10,1,0);
        if ((IVar9 != 0) && (IVar8 = NSMutableArray::count(IVar9), IVar8 != 0)) {
          uStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          lStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = (long *)0x0;
          IVar8 = NSMutableArray::countByEnumeratingWithState_objects_count_
                            (IVar9,&local_1f0,auStack_170,0x10);
          if (IVar8 != 0) {
            lVar16 = *local_1e0;
            do {
              IVar10 = 0;
              do {
                if (*local_1e0 != lVar16) {
                  _objc_enumerationMutation(IVar9);
                }
                lVar17 = *(long *)(lStack_1e8 + IVar10 * 8);
                uVar7 = _objc_autoreleasePoolPush();
                if (lVar17 != 0) {
                  IVar14 = workSpace(param_1);
                  IVar14 = objc_stub::stringByAppendingPathComponent_(IVar14,&cf_localizations);
                  IVar14 = objc_stub::stringByAppendingPathComponent_(IVar14,lVar17);
                  IVar11 = objc_stub::
                           createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                                     (*(ID *)(param_1 + 8),IVar14,1,0,0);
                  if ((int)IVar11 != 0) {
                    IVar11 = objc_stub::stringByAppendingPathComponent_(local_208,lVar17);
                    IVar11 = objc_stub::stringByAppendingPathComponent_
                                       (IVar11,&cf_InfoPlist_strings);
                    IVar14 = objc_stub::stringByAppendingPathComponent_
                                       (IVar14,&cf_InfoPlist_strings);
                    SSZipArchive::unzipFileWithName_toPath_replace_password_
                              (IVar6,IVar11,IVar14,1,0);
                  }
                }
                _objc_autoreleasePoolPop(uVar7);
                IVar10 = IVar10 + 1;
              } while (IVar8 != IVar10);
              IVar8 = NSMutableArray::countByEnumeratingWithState_objects_count_
                                (IVar9,&local_1f0,auStack_170,0x10);
            } while (IVar8 != 0);
          }
        }
        IVar8 = pathInfoPlist(param_1);
        IVar8 = NSMutableDictionary::dictionaryWithContentsOfFile_
                          ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar8);
        if (IVar8 != 0) {
          IVar9 = NSMutableDictionary::objectForKeyedSubscript_(IVar8,&cf_UISupportedDevices);
          IVar9 = NSMutableDictionary::mutableCopy(IVar9);
          if (IVar9 != 0) {
            uVar7 = _objc_opt_class(&_OBJC_CLASS___NSArray);
            uVar13 = _objc_opt_isKindOfClass(IVar9,uVar7);
            if (((uVar13 & 1) != 0) &&
               (IVar10 = NSMutableDictionary::containsObject_(IVar9,IVar5), (IVar10 & 1) == 0)) {
              NSMutableDictionary::addObject_(IVar9,IVar5);
              NSMutableDictionary::setObject_forKey_(IVar8,IVar9,&cf_UISupportedDevices);
              IVar5 = NSMutableDictionary::writeToFile_atomically_
                                (IVar8,*(undefined8 *)(param_1 + 0x58),1);
              if ((int)IVar5 != 0) {
                setShouldUpdateInfoPlist_(param_1,1);
              }
            }
          }
        }
        goto LAB_1000986ec;
      }
      bVar15 = 0;
    }
    SSZipArchive::unzipClose(IVar6);
  }
  auVar18 = _objc_autoreleasePoolPop(uVar4);
LAB_100098734:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(auVar18._0_8_,auVar18._8_8_);
  }
  return bVar15;
}

// --- KidsIPAExtensionv2::rebuildAndResignIPA: @ 0x100098774 (0x100098774-0x100098e0f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool KidsIPAExtensionv2::rebuildAndResignIPA_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  ulong uVar11;
  const_char__ pcVar12;
  ID IVar13;
  ID self;
  long lVar14;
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
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar5 = workSpace(param_1);
  IVar5 = objc_stub::stringByAppendingPathComponent_(IVar5,&cf_tem_ipa_mod);
  NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
            (IVar4,IVar5,1,0,0);
  bVar1 = SSZipArchive::unzipFileAtPath_isiSGLrWhSDZlgOpXCNSZE_
                    ((ID)&objc::class_t::SSZipArchive,param_3,IVar5);
  if (bVar1 == 0) {
    bVar1 = 0;
  }
  else {
    IVar6 = objc_stub::stringByAppendingPathComponent_(IVar5,&cf_Payload);
    IVar7 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar4,IVar6,0);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar8 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (IVar7,&local_130,auStack_f0,0x10);
    if (IVar8 == 0) {
      bVar1 = 0;
    }
    else {
      lVar14 = *local_120;
      do {
        IVar13 = 0;
        do {
          if (*local_120 != lVar14) {
            _objc_enumerationMutation(IVar7);
          }
          self = *(ID *)(lStack_128 + IVar13 * 8);
          IVar9 = objc_stub::hasSuffix_(self,&cf__app);
          if ((IVar9 & 1) != 0) {
            if (self == 0) {
              bVar1 = 0;
            }
            else {
              IVar6 = objc_stub::stringByAppendingPathComponent_(IVar6,self);
              IVar7 = objc_stub::stringByAppendingPathComponent_(IVar6,&cf_Info_plist);
              IVar8 = objc_stub::stringByAppendingPathComponent_(IVar6,&cf__CodeSignature);
              IVar8 = NSFileManager::fileExistsAtPath_(IVar4,IVar8);
              if ((int)IVar8 != 0) {
                IVar8 = objc_stub::stringByAppendingPathComponent_(IVar6,&cf__CodeSignature);
                NSFileManager::removeItemAtPath_error_(IVar4,IVar8,0);
              }
              NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
              IVar4 = NSString::stringWithFormat_
                                ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
              uVar10 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
              IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),uVar10);
              if ((int)IVar4 == 0) {
                IVar4 = 0;
              }
              else {
                IVar4 = NSMutableDictionary::dictionaryWithContentsOfFile_
                                  ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar10);
                IVar4 = NSMutableDictionary::objectForKeyedSubscript_
                                  (IVar4,&cf_original_producttype);
              }
              y4cEY6vyuRuwzvNQum::changeDirPermissions_toNewPermissions_
                        ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar6,0x10017c840);
              IVar8 = NSMutableDictionary::dictionaryWithContentsOfFile_
                                ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar7);
              if (((IVar4 != 0) && (IVar13 = objc_stub::length(IVar4), IVar13 != 0)) && (IVar8 != 0)
                 ) {
                IVar13 = NSMutableDictionary::objectForKeyedSubscript_(IVar8,&cf_UISupportedDevices)
                ;
                IVar13 = NSMutableDictionary::mutableCopy(IVar13);
                if (IVar13 != 0) {
                  uVar10 = _objc_opt_class(&_OBJC_CLASS___NSArray);
                  uVar11 = _objc_opt_isKindOfClass(IVar13,uVar10);
                  if (((uVar11 & 1) != 0) &&
                     (IVar9 = NSMutableDictionary::containsObject_(IVar13,IVar4), (IVar9 & 1) == 0))
                  {
                    NSMutableDictionary::addObject_(IVar13,IVar4);
                    NSMutableDictionary::setObject_forKey_(IVar8,IVar13,&cf_UISupportedDevices);
                    NSMutableDictionary::setObject_forKey_(IVar8,&cf_15_0,&cf_MinimumOSVersion);
                    IVar4 = NSMutableDictionary::writeToFile_atomically_(IVar8,IVar7,1);
                    if ((int)IVar4 != 0) {
                      setShouldUpdateInfoPlist_(param_1,1);
                    }
                  }
                }
                IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar8,&cf_CFBundleExecutable);
                IVar4 = objc_stub::stringByAppendingPathComponent_(IVar6,IVar4);
                y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
                          ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4,0x10017c840);
              }
              IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_ldid);
              _UgumLELOteAfXnlRrKFfcfqg(IVar4);
              IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____S_M__);
              IVar4 = _objc_retainAutorelease(IVar4);
              pcVar12 = (const_char__)objc_stub::UTF8String(IVar4);
              iVar2 = y4cEY6vyuRuwzvNQum::WkC36CLWQ8NZBOrwDhUrb_
                                ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,pcVar12);
              if (iVar2 == 0) {
                IVar4 = workSpace(param_1);
                IVar4 = objc_stub::stringByAppendingPathComponent_(IVar4,&cf_final_install_ipa);
                bVar1 = SSZipArchive::
                        createZipFileAtPath_withContentsOfDirectory_keepParentDirectory_
                                  ((ID)&objc::class_t::SSZipArchive,IVar4,IVar5,0);
                if (bVar1 != 0) {
                  setTempIPAPath_(param_1,IVar4);
                  y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
                            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4,0x100173c20);
                }
              }
              else {
                bVar1 = 0;
              }
            }
            goto LAB_100098db0;
          }
          IVar13 = IVar13 + 1;
        } while (IVar8 != IVar13);
        IVar8 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar7,&local_130,auStack_f0,0x10);
      } while (IVar8 != 0);
      bVar1 = 0;
    }
  }
LAB_100098db0:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar1;
}

// --- KidsIPAExtensionv2::GetIPAInfoPlist: @ 0x100098e10 (0x100098e10-0x100099107 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool KidsIPAExtensionv2::GetIPAInfoPlist_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  char local_61;
  
  if (param_3 != 0) {
    uVar2 = _objc_autoreleasePoolPush();
    IVar3 = objc_stub::objectForKey_(param_3,&cf_CFBundleIdentifier);
    setAppIdentifier_(param_1,IVar3);
    IVar3 = objc_stub::objectForKey_(param_3,&cf_CFBundleVersion);
    setAppVersion_(param_1,IVar3);
    IVar3 = objc_stub::objectForKey_(param_3,&cf_CFBundleShortVersionString);
    setAppShortVersion_(param_1,IVar3);
    IVar3 = objc_stub::objectForKey_(param_3,&cf_MinimumOSVersion);
    setMinSysVersion_(param_1,IVar3);
    objc_stub::objectForKey_(param_3,&cf_UIDeviceFamily);
    IVar3 = objc_stub::objectForKey_(param_3,&cf_CFBundleDisplayName);
    pcVar1 = &cf_CFBundleName;
    if (IVar3 != 0) {
      pcVar1 = &cf_CFBundleDisplayName;
    }
    IVar3 = objc_stub::objectForKey_(param_3,pcVar1);
    setAppDisplayName_(param_1,IVar3);
    IVar3 = objc_stub::objectForKey_(param_3,&cf_UIRequiredDeviceCapabilities);
    setRequiredCapabilities_(param_1,IVar3);
    IVar3 = workSpace(param_1);
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_localizations);
    IVar4 = objc_stub::fileExistsAtPath_isDirectory_(*(ID *)(param_1 + 8),IVar3,&local_61);
    if (((int)IVar4 != 0) && (local_61 == '\x01')) {
      IVar4 = NSBundle::bundleWithPath_((ID)&_OBJC_CLASS___NSBundle,IVar3);
      IVar5 = NSBundle::localizedStringForKey_value_table_
                        (IVar4,&cf_CFBundleDisplayName,0,&cf_InfoPlist);
      IVar6 = appDisplayName(param_1);
      pcVar1 = &cf_CFBundleName;
      if (IVar5 != 0) {
        pcVar1 = &cf_CFBundleDisplayName;
      }
      IVar4 = NSBundle::localizedStringForKey_value_table_(IVar4,pcVar1,IVar6,&cf_InfoPlist);
      setAppDisplayName_(param_1,IVar4);
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar3,0);
    }
    _objc_autoreleasePoolPop(uVar2);
  }
  return (bool)(param_3 != 0);
}

// --- KidsIPAExtensionv2::UpdateInfoPlist:withDictionary:withName: @ 0x100099108 (0x100099108-0x100099277 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KidsIPAExtensionv2::UpdateInfoPlist_withDictionary_withName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID self;
  
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = _objc_alloc(&objc::class_t::SSZipArchive);
  IVar4 = dirIPA(param_1);
  IVar3 = SSZipArchive::initWithPath_(IVar3,IVar4);
  bVar1 = SSZipArchive::openZipForAppending(IVar3);
  if (bVar1 != 0) {
    bVar1 = SSZipArchive::writeFileAtPath_withFileName_XWpPLq3IjGNY8qFohPJtXE_
                      (IVar3,param_3,param_5,0);
    if ((bVar1 & 1) == 0) {
      self = *(ID *)(param_1 + 8);
      IVar4 = tempIPAPath(param_1);
      objc_stub::removeItemAtPath_error_(self,IVar4,0);
      SSZipArchive::close(IVar3);
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),param_3,0);
      IVar3 = workSpace(param_1);
      _removeAllContentsUnderPath(IVar3);
    }
    else {
      SSZipArchive::close(IVar3);
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),param_3,0);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KidsIPAExtensionv2::isAppInstalled @ 0x100099278 (0x100099278-0x1000993e3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::isAppInstalled(ID param_1,SEL param_2)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = appIdentifier(param_1);
  IVar4 = FUN_100093e74(IVar4);
  if (IVar4 != 0) {
    IVar5 = objc_stub::objectForKey_(IVar4,&cf_VERSION);
    IVar6 = objc_stub::objectForKey_(IVar4,&cf_SHORT_VERSION);
    if ((IVar6 == 0) || (IVar7 = appShortVersion(param_1), IVar7 == 0)) {
      IVar7 = appVersion(param_1);
    }
    else {
      IVar7 = appShortVersion(param_1);
      IVar5 = IVar6;
    }
    iVar1 = FUN_1000963dc(IVar5,IVar7);
    if ((iVar1 == 1) && (bVar2 = isForceInstall(param_1), (bVar2 & 1) == 0)) {
      IVar5 = workSpace(param_1);
      _removeAllContentsUnderPath(IVar5);
    }
  }
  _objc_autoreleasePoolPop(uVar3);
  return (bool)(IVar4 != 0);
}

// --- KidsIPAExtensionv2::MakeaCopiesInfoPlist @ 0x1000993e4 (0x1000993e4-0x1000994fb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::MakeaCopiesInfoPlist(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = pathInfoPlist(param_1);
  IVar3 = 0;
  if (IVar2 != 0) {
    pathInfoPlist(param_1);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____original);
    IVar2 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar3);
    self = *(ID *)(param_1 + 8);
    if ((int)IVar2 != 0) {
      IVar2 = objc_stub::removeItemAtPath_error_(self,IVar3,0);
      if ((IVar2 & 1) != 0) goto LAB_1000994d8;
      self = *(ID *)(param_1 + 8);
    }
    IVar2 = pathInfoPlist(param_1);
    IVar2 = objc_stub::copyItemAtPath_toPath_error_(self,IVar2,IVar3,0);
    if ((IVar2 & 1) == 0) {
      setIsForceInstall_(param_1,0);
    }
  }
LAB_1000994d8:
  _objc_autoreleasePoolPop(uVar1);
  return IVar3;
}

// --- KidsIPAExtensionv2::CheckCapabilities: @ 0x1000994fc (0x1000994fc-0x100099b4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KidsIPAExtensionv2::CheckCapabilities_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ulong uVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  bool bVar13;
  ID IVar14;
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
  uVar2 = _objc_autoreleasePoolPush();
  self = objc_stub::mutableCopy(param_3);
  if (self == 0) {
    self = 0;
  }
  else {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),uVar4);
    if ((int)IVar3 == 0) {
      IVar3 = 0;
    }
    else {
      IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                        ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar4);
      if (IVar3 == 0) {
        IVar3 = 0;
      }
      else {
        IVar3 = NSMutableDictionary::objectForKeyedSubscript_(IVar3,&cf_original_producttype);
      }
    }
    IVar5 = objc_stub::objectForKey_(param_3,&cf_UISupportedDevices);
    if (((IVar5 == 0) || (IVar3 == 0)) ||
       (IVar3 = objc_stub::containsObject_(IVar5,IVar3), (IVar3 & 1) != 0)) {
      IVar3 = requiredCapabilities(param_1);
      uVar4 = _objc_opt_class(&_OBJC_CLASS___NSArray);
      uVar6 = _objc_opt_isKindOfClass(IVar3,uVar4);
      if ((uVar6 & 1) == 0) {
        IVar3 = requiredCapabilities(param_1);
        uVar4 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        uVar6 = _objc_opt_isKindOfClass(IVar3,uVar4);
        if ((uVar6 & 1) == 0) {
          self = 0;
        }
        else {
          IVar3 = NSMutableDictionary::dictionaryWithCapacity_
                            ((ID)&_OBJC_CLASS___NSMutableDictionary,0);
          lStack_128 = 0;
          local_130 = 0;
          uStack_118 = 0;
          local_120 = (long *)0x0;
          uStack_108 = 0;
          local_110 = 0;
          uStack_f8 = 0;
          uStack_100 = 0;
          IVar5 = requiredCapabilities(param_1);
          IVar5 = objc_stub::allKeys(IVar5);
          IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar5,&local_130,auStack_f0,0x10);
          if (IVar7 != 0) {
            lVar11 = *local_120;
            bVar13 = true;
            do {
              IVar14 = 0;
              do {
                if (*local_120 != lVar11) {
                  _objc_enumerationMutation(IVar5);
                }
                uVar4 = *(undefined8 *)(lStack_128 + IVar14 * 8);
                IVar8 = requiredCapabilities(param_1);
                IVar8 = objc_stub::objectForKey_(IVar8,uVar4);
                IVar8 = objc_stub::boolValue(IVar8);
                IVar9 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
                IVar9 = UIDevice::supportsCapability_(IVar9,uVar4);
                if ((uint)IVar8 == (uint)IVar9) {
                  IVar8 = NSNumber::numberWithBool_
                                    ((ID)&_OBJC_CLASS___NSNumber,(ulong)((uint)IVar8 ^ 1));
                  NSMutableDictionary::setObject_forKey_(IVar3,IVar8,uVar4);
                }
                else {
                  bVar1 = isForceInstall(param_1);
                  if (bVar1 != 0) {
                    setShouldUpdateInfoPlist_(param_1,1);
                  }
                  bVar13 = false;
                }
                IVar14 = IVar14 + 1;
              } while (IVar7 != IVar14);
              IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar5,&local_130,auStack_f0,0x10);
            } while (IVar7 != 0);
            if (!bVar13) {
              bVar1 = isForceInstall(param_1);
              if (bVar1 == 0) {
                IVar3 = workSpace(param_1);
                _removeAllContentsUnderPath(IVar3);
              }
              else {
                objc_stub::setObject_forKey_(self,IVar3,&cf_UIRequiredDeviceCapabilities);
              }
            }
          }
        }
      }
      else {
        IVar3 = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,0);
        IVar5 = requiredCapabilities(param_1);
        IVar5 = objc_stub::count(IVar5);
        if (IVar5 != 0) {
          bVar13 = true;
          uVar6 = 1;
          uVar12 = 0;
          do {
            uVar10 = uVar6;
            IVar5 = requiredCapabilities(param_1);
            IVar5 = objc_stub::objectAtIndex_(IVar5,uVar12);
            IVar7 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
            IVar7 = UIDevice::supportsCapability_(IVar7,IVar5);
            if ((int)IVar7 == 0) {
              bVar1 = isForceInstall(param_1);
              if (bVar1 != 0) {
                setShouldUpdateInfoPlist_(param_1,1);
              }
              bVar13 = false;
            }
            else {
              NSMutableArray::addObject_(IVar3,IVar5);
            }
            IVar5 = requiredCapabilities(param_1);
            IVar5 = objc_stub::count(IVar5);
            uVar6 = (ulong)((int)uVar10 + 1);
            uVar12 = uVar10;
          } while (uVar10 < IVar5);
          if (!bVar13) {
            bVar1 = isForceInstall(param_1);
            if (bVar1 == 0) {
              IVar3 = workSpace(param_1);
              _removeAllContentsUnderPath(IVar3);
            }
            else {
              IVar3 = NSMutableArray::sortedArrayUsingSelector_(IVar3,"compare:");
              objc_stub::setObject_forKey_(self,IVar3,&cf_UIRequiredDeviceCapabilities);
            }
          }
        }
      }
    }
    else {
      objc_stub::removeObjectForKey_(self,&cf_UISupportedDevices);
      setShouldUpdateInfoPlist_(param_1,1);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- KidsIPAExtensionv2::ClearData: @ 0x100099b50 (0x100099b50-0x10009a107 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::ClearData_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  long lVar12;
  ulong uVar13;
  ID IVar14;
  ulong uVar15;
  ulong uVar16;
  char local_131;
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
  uVar2 = _objc_autoreleasePoolPush();
  IVar10 = *(ID *)(param_1 + 8);
  IVar3 = installedAppLocation(param_1);
  IVar3 = objc_stub::contentsOfDirectoryAtPath_error_(IVar10,IVar3,0);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar10 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_130,auStack_f0,0x10);
  if (IVar10 != 0) {
    lVar12 = *local_120;
    do {
      IVar14 = 0;
      do {
        if (*local_120 != lVar12) {
          _objc_enumerationMutation(IVar3);
        }
        IVar11 = *(ID *)(lStack_128 + IVar14 * 8);
        IVar4 = objc_stub::hasSuffix_(IVar11,&cf__app);
        if (((((IVar4 & 1) == 0) &&
             (IVar4 = objc_stub::isEqualToString_
                                (IVar11,&cf__com_apple_mobile_container_manager_metadata_plist),
             (IVar4 & 1) == 0)) &&
            (IVar4 = objc_stub::isEqualToString_
                               (IVar11,&cf__com_apple_mobileinstallation_placeholder),
            (IVar4 & 1) == 0)) &&
           ((IVar4 = objc_stub::isEqualToString_(IVar11,&cf_iTunesArtwork), (IVar4 & 1) == 0 &&
            (IVar4 = objc_stub::isEqualToString_(IVar11,&cf_iTunesMetadata_plist), (IVar4 & 1) == 0)
            ))) {
          IVar4 = objc_stub::isEqualToString_(IVar11,&cf_Library);
          if ((int)IVar4 == 0) {
            IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,IVar11);
            IVar11 = objc_stub::fileExistsAtPath_isDirectory_(*(ID *)(param_1 + 8),IVar4,&local_131)
            ;
            if (((int)IVar11 == 0) || (local_131 != '\x01')) {
              objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar4,0);
            }
            else {
              IVar11 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),IVar4,0);
              IVar5 = objc_stub::count(IVar11);
              if (IVar5 != 0) {
                uVar16 = 0;
                uVar13 = 1;
                do {
                  IVar6 = *(ID *)(param_1 + 8);
                  IVar5 = objc_stub::objectAtIndex_(IVar11,uVar16);
                  IVar5 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar5);
                  objc_stub::removeItemAtPath_error_(IVar6,IVar5,0);
                  IVar5 = objc_stub::count(IVar11);
                  bVar1 = uVar13 < IVar5;
                  uVar16 = uVar13;
                  uVar13 = (ulong)((int)uVar13 + 1);
                } while (bVar1);
              }
            }
          }
          else {
            IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,&cf_Library);
            IVar11 = objc_stub::stringByAppendingPathComponent_(IVar4,&cf_Preferences);
            IVar5 = objc_stub::stringByAppendingPathComponent_(IVar4,&cf_Caches);
            IVar6 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),IVar4,0);
            IVar7 = objc_stub::count(IVar6);
            if (IVar7 != 0) {
              uVar16 = 0;
              do {
                IVar7 = objc_stub::objectAtIndex_(IVar6,uVar16);
                IVar8 = objc_stub::isEqualToString_(IVar7,&cf_Preferences);
                if ((int)IVar8 == 0) {
                  IVar8 = objc_stub::isEqualToString_(IVar7,&cf_Caches);
                  IVar9 = *(ID *)(param_1 + 8);
                  if ((int)IVar8 == 0) {
                    IVar7 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar7);
                    objc_stub::removeItemAtPath_error_(IVar9,IVar7,0);
                  }
                  else {
                    IVar7 = objc_stub::contentsOfDirectoryAtPath_error_(IVar9,IVar5,0);
                    IVar8 = objc_stub::count(IVar7);
                    if (IVar8 != 0) {
                      uVar13 = 0;
                      uVar15 = 1;
                      do {
                        IVar9 = *(ID *)(param_1 + 8);
                        IVar8 = objc_stub::objectAtIndex_(IVar7,uVar13);
                        IVar8 = objc_stub::stringByAppendingPathComponent_(IVar5,IVar8);
                        objc_stub::removeItemAtPath_error_(IVar9,IVar8,0);
                        IVar8 = objc_stub::count(IVar7);
                        bVar1 = uVar15 < IVar8;
                        uVar13 = uVar15;
                        uVar15 = (ulong)((int)uVar15 + 1);
                      } while (bVar1);
                    }
                  }
                }
                else {
                  IVar7 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),IVar11,0)
                  ;
                  IVar8 = objc_stub::count(IVar7);
                  if (IVar8 != 0) {
                    uVar13 = 0;
                    uVar15 = 1;
                    do {
                      IVar8 = objc_stub::objectAtIndex_(IVar7,uVar13);
                      IVar9 = objc_stub::isEqualToString_(IVar8,&cf__GlobalPreferences_plist);
                      if (((IVar9 & 1) == 0) &&
                         (IVar9 = objc_stub::isEqualToString_
                                            (IVar8,&cf_com_apple_PeoplePicker_plist),
                         (IVar9 & 1) == 0)) {
                        IVar9 = *(ID *)(param_1 + 8);
                        IVar8 = objc_stub::stringByAppendingPathComponent_(IVar11,IVar8);
                        objc_stub::removeItemAtPath_error_(IVar9,IVar8,0);
                      }
                      IVar8 = objc_stub::count(IVar7);
                      bVar1 = uVar15 < IVar8;
                      uVar13 = uVar15;
                      uVar15 = (ulong)((int)uVar15 + 1);
                    } while (bVar1);
                  }
                }
                uVar16 = (ulong)((int)uVar16 + 1);
                IVar7 = objc_stub::count(IVar6);
              } while (uVar16 < IVar7);
            }
          }
        }
        IVar14 = IVar14 + 1;
      } while (IVar14 != IVar10);
      IVar10 = objc_stub::countByEnumeratingWithState_objects_count_
                         (IVar3,&local_130,auStack_f0,0x10);
    } while (IVar10 != 0);
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KidsIPAExtensionv2::RecoverDocuments: @ 0x10009a108 (0x10009a108-0x10009a85f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::RecoverDocuments_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID self;
  ID IVar7;
  undefined8 uVar8;
  ID IVar9;
  ID self_00;
  ID IVar10;
  ID IVar11;
  ID IVar12;
  ID IVar13;
  ID IVar14;
  ID IVar15;
  long lVar16;
  ID IVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ID IVar21;
  ID local_180;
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
  uVar4 = _objc_autoreleasePoolPush();
  IVar5 = _objc_alloc(&objc::class_t::SSZipArchive);
  IVar6 = tempIPAPath(param_1);
  IVar5 = SSZipArchive::initWithPath_(IVar5,IVar6);
  IVar6 = dirIPA(param_1);
  iVar2 = SSZipArchive::unzipOpenFile_password_(IVar5,IVar6,0);
  if (iVar2 != 0) {
    IVar6 = workSpace(param_1);
    IVar6 = objc_stub::stringByAppendingPathComponent_(IVar6,&cf_Container);
    bVar3 = SSZipArchive::unzipFileWithName_toPath_replace_password_(IVar5,0x10017c740,IVar6,1,0);
    if (bVar3 != 0) {
      IVar6 = workSpace(param_1);
      IVar6 = objc_stub::stringByAppendingPathComponent_(IVar6,&cf_Container);
      self = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),IVar6,0);
      IVar7 = objc_stub::count(self);
      if (IVar7 != 0) {
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        lStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        local_120 = (long *)0x0;
        local_180 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self,&local_130,auStack_f0,0x10);
        if (local_180 != 0) {
          lVar16 = *local_120;
          do {
            IVar7 = 0;
            do {
              if (*local_120 != lVar16) {
                _objc_enumerationMutation(self);
              }
              IVar21 = *(ID *)(lStack_128 + IVar7 * 8);
              uVar8 = _objc_autoreleasePoolPush();
              IVar9 = objc_stub::isEqualToString_(IVar21,&cf_Library);
              self_00 = objc_stub::stringByAppendingPathComponent_(IVar6,IVar21);
              if ((int)IVar9 == 0) {
                IVar9 = objc_stub::stringByAppendingPathComponent_(param_3,IVar21);
                IVar21 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar9);
                IVar10 = *(ID *)(param_1 + 8);
                if ((int)IVar21 != 0) {
                  IVar21 = objc_stub::removeItemAtPath_error_(IVar10,IVar9,0);
                  if ((int)IVar21 == 0) goto LAB_10009a7a0;
                  IVar10 = *(ID *)(param_1 + 8);
                }
                objc_stub::moveItemAtPath_toPath_error_(IVar10,self_00,IVar9,0);
              }
              else {
                IVar9 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 8),self_00,0);
                IVar10 = objc_stub::count(IVar9);
                if (IVar10 != 0) {
                  uVar18 = 0;
                  do {
                    IVar10 = objc_stub::objectAtIndex_(IVar9,uVar18);
                    IVar11 = objc_stub::isEqualToString_(IVar10,&cf_Caches);
                    if ((int)IVar11 == 0) {
                      IVar11 = objc_stub::isEqualToString_(IVar10,&cf_Preferences);
                      if ((int)IVar11 == 0) {
                        IVar13 = *(ID *)(param_1 + 8);
                        IVar11 = objc_stub::stringByAppendingPathComponent_(self_00,IVar10);
                        IVar12 = objc_stub::stringByAppendingPathComponent_(param_3,IVar21);
                        IVar10 = objc_stub::stringByAppendingPathComponent_(IVar12,IVar10);
                        objc_stub::moveItemAtPath_toPath_error_(IVar13,IVar11,IVar10,0);
                      }
                      else {
                        IVar11 = objc_stub::stringByAppendingPathComponent_(self_00,IVar10);
                        IVar12 = objc_stub::contentsOfDirectoryAtPath_error_
                                           (*(ID *)(param_1 + 8),IVar11,0);
                        IVar13 = objc_stub::count(IVar12);
                        if (IVar13 != 0) {
                          uVar19 = 0;
                          uVar20 = 1;
                          do {
                            IVar13 = objc_stub::objectAtIndex_(IVar12,uVar19);
                            IVar14 = objc_stub::isEqualToString_
                                               (IVar13,&cf__GlobalPreferences_plist);
                            if (((IVar14 & 1) == 0) &&
                               (IVar14 = objc_stub::isEqualToString_
                                                   (IVar13,&cf_com_apple_PeoplePicker_plist),
                               (IVar14 & 1) == 0)) {
                              IVar17 = *(ID *)(param_1 + 8);
                              IVar14 = objc_stub::stringByAppendingPathComponent_(IVar11,IVar13);
                              IVar15 = objc_stub::stringByAppendingPathComponent_(param_3,IVar21);
                              IVar15 = objc_stub::stringByAppendingPathComponent_(IVar15,IVar10);
                              IVar13 = objc_stub::stringByAppendingPathComponent_(IVar15,IVar13);
                              objc_stub::moveItemAtPath_toPath_error_(IVar17,IVar14,IVar13,0);
                            }
                            IVar13 = objc_stub::count(IVar12);
                            bVar1 = uVar20 < IVar13;
                            uVar19 = uVar20;
                            uVar20 = (ulong)((int)uVar20 + 1);
                          } while (bVar1);
                        }
                      }
                    }
                    else {
                      IVar11 = objc_stub::stringByAppendingPathComponent_(self_00,IVar10);
                      IVar12 = objc_stub::contentsOfDirectoryAtPath_error_
                                         (*(ID *)(param_1 + 8),IVar11,0);
                      IVar13 = objc_stub::count(IVar12);
                      if (IVar13 != 0) {
                        uVar19 = 0;
                        uVar20 = 1;
                        do {
                          IVar17 = *(ID *)(param_1 + 8);
                          IVar13 = objc_stub::objectAtIndex_(IVar12,uVar19);
                          IVar13 = objc_stub::stringByAppendingPathComponent_(IVar11,IVar13);
                          IVar14 = objc_stub::stringByAppendingPathComponent_(param_3,IVar21);
                          IVar14 = objc_stub::stringByAppendingPathComponent_(IVar14,IVar10);
                          IVar15 = objc_stub::objectAtIndex_(IVar12,uVar19);
                          IVar14 = objc_stub::stringByAppendingPathComponent_(IVar14,IVar15);
                          objc_stub::moveItemAtPath_toPath_error_(IVar17,IVar13,IVar14,0);
                          IVar13 = objc_stub::count(IVar12);
                          bVar1 = uVar20 < IVar13;
                          uVar19 = uVar20;
                          uVar20 = (ulong)((int)uVar20 + 1);
                        } while (bVar1);
                      }
                    }
                    uVar18 = (ulong)((int)uVar18 + 1);
                    IVar10 = objc_stub::count(IVar9);
                  } while (uVar18 < IVar10);
                }
              }
LAB_10009a7a0:
              _objc_autoreleasePoolPop(uVar8);
              IVar7 = IVar7 + 1;
            } while (IVar7 != local_180);
            local_180 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (self,&local_130,auStack_f0,0x10);
          } while (local_180 != 0);
        }
      }
    }
    SSZipArchive::close(IVar5);
  }
  _objc_autoreleasePoolPop(uVar4);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KidsIPAExtensionv2::AfterInstall: @ 0x10009a860 (0x10009a860-0x10009ac0f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool KidsIPAExtensionv2::AfterInstall_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  byte local_61;
  
  uVar4 = _objc_autoreleasePoolPush();
  IVar5 = appIdentifier(param_1);
  IVar5 = FUN_100093e74(IVar5);
  if (IVar5 == 0) {
    bVar3 = 0;
    goto LAB_10009a9f8;
  }
  IVar6 = objc_stub::objectForKey_(IVar5,&cf_VERSION);
  IVar7 = objc_stub::objectForKey_(IVar5,&cf_SHORT_VERSION);
  IVar8 = objc_stub::objectForKey_(IVar5,&cf_BUNDLE_PATH);
  IVar9 = objc_stub::objectForKey_(IVar5,&cf_DATA_PATH);
  IVar5 = objc_stub::objectForKey_(IVar5,&cf_APP_PATH);
  IVar10 = appVersion(param_1);
  iVar2 = FUN_1000963dc(IVar6,IVar10);
  if (iVar2 == 0) {
    IVar6 = appShortVersion(param_1);
    iVar2 = FUN_1000963dc(IVar7,IVar6);
    if (iVar2 == 0) {
      bVar3 = shouldUpdateInfoPlist(param_1);
      if (bVar3 != 0) {
        IVar6 = infoPath(param_1);
        IVar6 = objc_stub::pathComponents(IVar6);
        objc_stub::objectAtIndex_(IVar6,1);
        IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______Info_plist);
        IVar7 = objc_stub::fileExistsAtPath_isDirectory_(*(ID *)(param_1 + 8),IVar6,&local_61);
        if (((((int)IVar7 != 0) && ((local_61 & 1) == 0)) &&
            (IVar7 = objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar6,0),
            (int)IVar7 != 0)) &&
           ((IVar6 = objc_stub::moveItemAtPath_toPath_error_(*(ID *)(param_1 + 8),param_3,IVar6,0),
            (int)IVar6 != 0 &&
            (IVar6 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),param_3), (int)IVar6 != 0))))
        {
          objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),param_3,0);
        }
      }
      if (((DAT_1001a24f0 & 1) == 0) && (bVar3 = hasContainer(param_1), bVar3 != 0)) {
        bVar1 = true;
        DAT_1001a24f0 = 1;
      }
      else {
        bVar1 = false;
      }
      bVar3 = appAlreadyInstalled(param_1);
      if ((bVar3 != 0) && (DAT_1001a24f0 == 1)) {
        ClearData_(param_1,IVar8);
      }
      if (bVar1) {
        DAT_1001a24f0 = 0;
LAB_10009aba0:
        bVar3 = hasContainer(param_1);
        if (bVar3 != 0) {
          RecoverDocuments_(param_1,IVar8);
        }
      }
      else if ((DAT_1001a24f0 & 1) == 0) goto LAB_10009aba0;
      if (793.0 <= *(double *)PTR__kCFCoreFoundationVersionNumber_100168140) {
        IVar8 = IVar9;
      }
      _setPermissionsForPath(IVar8);
      FUN_10009ac10(IVar5);
      bVar3 = 1;
      goto LAB_10009a9f8;
    }
  }
  bVar3 = 0;
LAB_10009a9f8:
  _objc_autoreleasePoolPop(uVar4);
  return bVar3;
}

// --- KidsIPAExtensionv2::ipaResult @ 0x10009af88 (0x10009af88-0x10009af8f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::ipaResult(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- KidsIPAExtensionv2::setIpaResult: @ 0x10009af90 (0x10009af90-0x10009af9b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setIpaResult_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- KidsIPAExtensionv2::ShouldSaveIPA @ 0x10009af9c (0x10009af9c-0x10009afa3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::ShouldSaveIPA(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x10);
}

// --- KidsIPAExtensionv2::setShouldSaveIPA: @ 0x10009afa4 (0x10009afa4-0x10009afab inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setShouldSaveIPA_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x10) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::isForceInstall @ 0x10009afac (0x10009afac-0x10009afb3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::isForceInstall(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x11);
}

// --- KidsIPAExtensionv2::setIsForceInstall: @ 0x10009afb4 (0x10009afb4-0x10009afbb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setIsForceInstall_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x11) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::shouldUpdateInfoPlist @ 0x10009afbc (0x10009afbc-0x10009afc3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::shouldUpdateInfoPlist(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x12);
}

// --- KidsIPAExtensionv2::setShouldUpdateInfoPlist: @ 0x10009afc4 (0x10009afc4-0x10009afcb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setShouldUpdateInfoPlist_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x12) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::cleanInstall @ 0x10009afcc (0x10009afcc-0x10009afd3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::cleanInstall(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x13);
}

// --- KidsIPAExtensionv2::setCleanInstall: @ 0x10009afd4 (0x10009afd4-0x10009afdb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setCleanInstall_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x13) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::notRestore @ 0x10009afdc (0x10009afdc-0x10009afe3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::notRestore(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x14);
}

// --- KidsIPAExtensionv2::setNotRestore: @ 0x10009afe4 (0x10009afe4-0x10009afeb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setNotRestore_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x14) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::hasContainer @ 0x10009afec (0x10009afec-0x10009aff3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::hasContainer(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x15);
}

// --- KidsIPAExtensionv2::setHasContainer: @ 0x10009aff4 (0x10009aff4-0x10009affb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setHasContainer_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x15) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::removeMetadata @ 0x10009affc (0x10009affc-0x10009b003 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::removeMetadata(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x16);
}

// --- KidsIPAExtensionv2::setRemoveMetadata: @ 0x10009b004 (0x10009b004-0x10009b00b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setRemoveMetadata_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x16) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::appAlreadyInstalled @ 0x10009b00c (0x10009b00c-0x10009b013 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::appAlreadyInstalled(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x17);
}

// --- KidsIPAExtensionv2::setAppAlreadyInstalled: @ 0x10009b014 (0x10009b014-0x10009b01b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setAppAlreadyInstalled_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x17) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::SystemVersion @ 0x10009b01c (0x10009b01c-0x10009b023 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::SystemVersion(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- KidsIPAExtensionv2::setSystemVersion: @ 0x10009b024 (0x10009b024-0x10009b02f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setSystemVersion_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- KidsIPAExtensionv2::BundleID @ 0x10009b030 (0x10009b030-0x10009b037 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::BundleID(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- KidsIPAExtensionv2::setBundleID: @ 0x10009b038 (0x10009b038-0x10009b043 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setBundleID_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- KidsIPAExtensionv2::action @ 0x10009b044 (0x10009b044-0x10009b04b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::action(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- KidsIPAExtensionv2::setAction: @ 0x10009b04c (0x10009b04c-0x10009b057 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setAction_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- KidsIPAExtensionv2::actionOptions @ 0x10009b058 (0x10009b058-0x10009b05f inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KidsIPAExtensionv2::actionOptions(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x18);
}

// --- KidsIPAExtensionv2::setActionOptions: @ 0x10009b060 (0x10009b060-0x10009b067 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KidsIPAExtensionv2::setActionOptions_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x18) = (char)param_3;
  return;
}

// --- KidsIPAExtensionv2::dirIPA @ 0x10009b068 (0x10009b068-0x10009b06f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::dirIPA(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- KidsIPAExtensionv2::setDirIPA: @ 0x10009b070 (0x10009b070-0x10009b07b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setDirIPA_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- KidsIPAExtensionv2::workSpace @ 0x10009b07c (0x10009b07c-0x10009b083 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::workSpace(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}

// --- KidsIPAExtensionv2::setWorkSpace: @ 0x10009b084 (0x10009b084-0x10009b08f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setWorkSpace_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x48) = param_3;
  return;
}

// --- KidsIPAExtensionv2::tempIPAPath @ 0x10009b090 (0x10009b090-0x10009b097 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::tempIPAPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}

// --- KidsIPAExtensionv2::setTempIPAPath: @ 0x10009b098 (0x10009b098-0x10009b0a3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setTempIPAPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x50) = param_3;
  return;
}

// --- KidsIPAExtensionv2::pathInfoPlist @ 0x10009b0a4 (0x10009b0a4-0x10009b0ab inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::pathInfoPlist(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}

// --- KidsIPAExtensionv2::setPathInfoPlist: @ 0x10009b0ac (0x10009b0ac-0x10009b0b7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setPathInfoPlist_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- KidsIPAExtensionv2::infoPath @ 0x10009b0b8 (0x10009b0b8-0x10009b0bf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::infoPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- KidsIPAExtensionv2::setInfoPath: @ 0x10009b0c0 (0x10009b0c0-0x10009b0cb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setInfoPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- KidsIPAExtensionv2::appIdentifier @ 0x10009b0cc (0x10009b0cc-0x10009b0d3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::appIdentifier(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- KidsIPAExtensionv2::setAppIdentifier: @ 0x10009b0d4 (0x10009b0d4-0x10009b0df inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setAppIdentifier_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- KidsIPAExtensionv2::appDisplayName @ 0x10009b0e0 (0x10009b0e0-0x10009b0e7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::appDisplayName(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x70);
}

// --- KidsIPAExtensionv2::setAppDisplayName: @ 0x10009b0e8 (0x10009b0e8-0x10009b0f3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setAppDisplayName_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x70) = param_3;
  return;
}

// --- KidsIPAExtensionv2::appVersion @ 0x10009b0f4 (0x10009b0f4-0x10009b0fb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::appVersion(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x78);
}

// --- KidsIPAExtensionv2::setAppVersion: @ 0x10009b0fc (0x10009b0fc-0x10009b107 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setAppVersion_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x78) = param_3;
  return;
}

// --- KidsIPAExtensionv2::appShortVersion @ 0x10009b108 (0x10009b108-0x10009b10f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::appShortVersion(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x80);
}

// --- KidsIPAExtensionv2::setAppShortVersion: @ 0x10009b110 (0x10009b110-0x10009b11b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setAppShortVersion_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x80) = param_3;
  return;
}

// --- KidsIPAExtensionv2::minSysVersion @ 0x10009b11c (0x10009b11c-0x10009b123 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::minSysVersion(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x88);
}

// --- KidsIPAExtensionv2::setMinSysVersion: @ 0x10009b124 (0x10009b124-0x10009b12f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setMinSysVersion_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x88) = param_3;
  return;
}

// --- KidsIPAExtensionv2::requiredCapabilities @ 0x10009b130 (0x10009b130-0x10009b137 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::requiredCapabilities(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x90);
}

// --- KidsIPAExtensionv2::setRequiredCapabilities: @ 0x10009b138 (0x10009b138-0x10009b143 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setRequiredCapabilities_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x90) = param_3;
  return;
}

// --- KidsIPAExtensionv2::installedAppLocation @ 0x10009b144 (0x10009b144-0x10009b14b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsIPAExtensionv2::installedAppLocation(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x98);
}

// --- KidsIPAExtensionv2::setInstalledAppLocation: @ 0x10009b14c (0x10009b14c-0x10009b157 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsIPAExtensionv2::setInstalledAppLocation_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x98) = param_3;
  return;
}

// --- KidsIPAExtensionv2::.cxx_destruct @ 0x10009b158 (0x10009b158-0x10009b23b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KidsIPAExtensionv2::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
