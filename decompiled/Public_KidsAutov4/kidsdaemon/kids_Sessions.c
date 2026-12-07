// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      kids_Sessions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_b020728b5b3d29028d20481a588bcbd7724b2f1082b500620dd1b13054d1cd09
// ============================================================================
// --- kids_Sessions::init @ 0x1000a27d0 (0x1000a27d0-0x1000a28b3 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID kids_Sessions::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::kids_Sessions;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    *(undefined8 *)(IVar1 + 8) = 0;
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    *(ID *)(IVar1 + 0x10) = IVar2;
    *(undefined8 *)(IVar1 + 0x20) = 0;
    *(undefined8 *)(IVar1 + 0x28) = 0;
    *(undefined8 *)(IVar1 + 0x30) = 0;
    *(undefined8 *)(IVar1 + 0x38) = 0;
    *(undefined8 *)(IVar1 + 0x18) = 0;
    *(undefined8 *)(IVar1 + 0x40) = 0;
    *(undefined8 *)(IVar1 + 0x48) = 0;
    *(undefined8 *)(IVar1 + 0x50) = 0;
    *(undefined8 *)(IVar1 + 0x58) = 0;
  }
  return IVar1;
}

// --- kids_Sessions::pjZRyhWwAvi2vevb4:WithResult: @ 0x1000a28b4 (0x1000a28b4-0x1000a293f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void kids_Sessions::pjZRyhWwAvi2vevb4_WithResult_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  if ((*(long *)(param_1 + 8) != 0) && (IVar1 = objc_stub::length(param_4), IVar1 != 0)) {
    IVar1 = objc_stub::delegate(param_1);
    objc_stub::tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (IVar1,param_3,param_4,*(undefined8 *)(param_1 + 8));
  }
  return;
}

// --- kids_Sessions::Kids_StartRestore:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000a2940 (0x1000a2940-0x1000a2abb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void kids_Sessions::Kids_StartRestore_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  
  *(ID *)(param_1 + 8) = param_4;
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar1 = NSString::stringByAppendingPathComponent_(IVar1,param_3);
  IVar1 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar1);
  if ((IVar1 != 0) &&
     (IVar2 = NSDictionary::objectForKeyedSubscript_(IVar1,&cf_bundleID), IVar2 != 0)) {
    IVar1 = NSDictionary::objectForKeyedSubscript_(IVar1,&cf_bundleID);
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017d500);
    RestoreExtractData_bundleID_(param_1,param_3,IVar1);
  }
  return;
}

// --- kids_Sessions::RestoreExtractData:bundleID: @ 0x1000a2abc (0x1000a2abc-0x1000a2def inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void kids_Sessions::RestoreExtractData_bundleID_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = objc_stub::stringByReplacingOccurrencesOfString_withString_(param_3,&cf__plist,&cf___);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar4 = NSString::stringByAppendingPathComponent_(IVar4,param_3);
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  *(ID *)(param_1 + 0x40) = IVar4;
  IVar4 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                    (*(ID *)(param_1 + 0x40),uVar5,&cf__plist,&cf__tgz);
  uVar5 = *(undefined8 *)(param_1 + 0x48);
  *(ID *)(param_1 + 0x48) = IVar4;
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,uVar5,&cf__s_kids_MobileTemp);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar3 = NSString::stringByAppendingPathComponent_(IVar4,IVar3);
  uVar5 = *(undefined8 *)(param_1 + 0x50);
  *(ID *)(param_1 + 0x50) = IVar3;
  IVar4 = *(ID *)(param_1 + 0x50);
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,uVar5,
                     &cf__private_var_mobile_Library_KidsAutoRRS___);
  IVar3 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar3);
  *(ID *)(param_1 + 0x58) = IVar3;
  AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,*(ID *)(param_1 + 0x40),0x1ff,0,0);
  AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,*(ID *)(param_1 + 0x48),0x1ff,0,0);
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x40));
  if (((int)IVar3 == 0) ||
     (IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x48)),
     (IVar3 & 1) == 0)) {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x100173620);
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x100170000);
  }
  else {
    IVar3 = objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                      (*(ID *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x58),1,0,0);
    if ((int)IVar3 != 0) {
      AU6EVQKyPgDcJnhLxvyuaQwD::changeFilePermissions_toNewPermissions_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,*(ID *)(param_1 + 0x58),0x100173c20);
    }
    iVar1 = E1F1Xa3mxL6rbNmIZ::_ExtractFolderWithTar_to_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,*(ID *)(param_1 + 0x48),
                       *(ID *)(param_1 + 0x50));
    if (iVar1 != 0) {
      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x100170000);
    }
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017d540);
    RestoreSystemData_fileName_bundleID_(param_1,*(ID *)(param_1 + 0x58),param_3,param_4);
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- kids_Sessions::performRestoreOperations: @ 0x1000a2df0 (0x1000a2df0-0x1000a3057 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_Sessions::performRestoreOperations_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  void *pvVar5;
  long lVar6;
  ID self_00;
  long lVar7;
  ID IVar8;
  undefined *local_170;
  undefined8 local_168;
  code *local_160;
  undefined *puStack_158;
  ID local_150;
  ID IStack_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_3,&local_140,auStack_100,0x10)
  ;
  if (IVar1 != 0) {
    lVar7 = *local_130;
    do {
      IVar8 = 0;
      do {
        if (*local_130 != lVar7) {
          _objc_enumerationMutation(param_3);
        }
        self_00 = *(ID *)(lStack_138 + IVar8 * 8);
        uVar2 = _objc_autoreleasePoolPush();
        IVar3 = objc_stub::objectForKeyedSubscript_(self_00,&cf_current_TeamID);
        IVar4 = NSMutableSet::containsObject_(self,IVar3);
        if ((IVar4 & 1) == 0) {
          NSMutableSet::addObject_(self,IVar3);
          local_170 = PTR___NSConcreteStackBlock_1001683f0;
          local_168 = 0xc2000000;
          local_160 = FUN_1000a3058;
          puStack_158 = &DAT_100169358;
          local_150 = param_1;
          IStack_148 = self_00;
          pvVar5 = _malloc(0x24);
          lVar6 = 0;
          do {
            *(byte *)((long)pvVar5 + (ulong)(ushort)(&DAT_100152f78)[lVar6]) =
                 (&DAT_100155578)[lVar6] ^ 0xbe;
            lVar6 = lVar6 + 1;
          } while (lVar6 != 0x23);
          *(undefined1 *)((long)pvVar5 + 0x23) = 0;
          IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
          _free(pvVar5);
          if (IVar3 != 0) {
            (*local_160)(&local_170,IVar3);
          }
        }
        _objc_autoreleasePoolPop(uVar2);
        IVar8 = IVar8 + 1;
      } while (IVar8 != IVar1);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_140,auStack_100,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- kids_Sessions::_newRestoreKeychainsData: @ 0x1000a30d4 (0x1000a30d4-0x1000a31db inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_Sessions::_newRestoreKeychainsData_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017d580);
  IVar3 = *(ID *)(param_1 + 0x58);
  local_50 = param_3;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_50,1);
  IVar2 = XuJAsYRaGM5g8uK7rdSSfPqG::restoreKeychainsMethodWithSysDataPath_byBundleList_
                    ((ID)&objc::class_t::XuJAsYRaGM5g8uK7rdSSfPqG,IVar3,IVar2);
  if (IVar2 != 0) {
    performRestoreOperations_(param_1,IVar2);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- kids_Sessions::RestoreSystemData:fileName:bundleID: @ 0x1000a31dc (0x1000a31dc-0x1000a32e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void kids_Sessions::RestoreSystemData_fileName_bundleID_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  _newRestoreKeychainsData_(param_1,param_5);
  IVar2 = objc_stub::stringByAppendingPathComponent_(param_3,&cf_com_apple_Pasteboard);
  kids_utilities::copyFilesAtPath_toPath_((ID)&objc::class_t::kids_utilities,IVar2,0x10016d4e0);
  old_utilities::setOwnerShip_((ID)&objc::class_t::old_utilities,0x10016d4e0);
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017d5a0);
  RestoreAppData_bundleID_(param_1,param_4,param_5);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- kids_Sessions::RestoreAppDataContainers:folderPath:isBackup: @ 0x1000a32e8 (0x1000a32e8-0x1000a3823 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void kids_Sessions::RestoreAppDataContainers_folderPath_isBackup_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  
  IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist)
  ;
  IVar2 = NSMutableDictionary::initWithContentsOfFile_(IVar2,IVar3);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  IVar3 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x58),&cf_AppData);
  IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
  if ((int)IVar4 == 0) {
    return;
  }
  IVar4 = objc_stub::length(param_3);
  if (IVar4 < 2) {
    return;
  }
  IVar4 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar4 = objc_stub::stringByTrimmingCharactersInSet_(param_3,IVar4);
  IVar5 = LSApplicationProxy::applicationProxyForIdentifier_
                    ((ID)&_OBJC_CLASS___LSApplicationProxy,IVar4);
  if (((IVar5 == 0) && (IVar4 = objc_stub::hasPrefix_(IVar4,&cf_com_apple_), (IVar4 & 1) == 0)) &&
     (bVar1 = E1F1Xa3mxL6rbNmIZ::installApp_be46_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,param_3),
     (bVar1 & 1) == 0)) {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x100170000);
    return;
  }
  if ((IVar2 == 0) ||
     (IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,param_3), IVar4 == 0)) {
    IVar4 = AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPathsFrom_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
    if (IVar4 == 0) goto LAB_1000a37ac;
    NSMutableDictionary::setObject_forKey_(IVar2,IVar4,param_3);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar5 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist);
    _EfBeKRuELXFMKYvLLihr5(IVar5,IVar2,1);
  }
  else {
    IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,param_3);
    if (IVar4 == 0) {
LAB_1000a37ac:
      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x1001703e0);
      return;
    }
  }
  IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_dataContainerURL);
  IVar4 = _sanitizeNSSetObject(IVar4);
  if ((IVar4 != 0) && (IVar5 = objc_stub::firstObject(IVar4), IVar5 != 0)) {
    IVar4 = objc_stub::firstObject(IVar4);
    IVar4 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4);
    if (IVar4 != 0) {
      IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
      NSMutableArray::addObject_(IVar5,&cf__com_apple_mobile_container_manager_metadata_plist);
      E1F1Xa3mxL6rbNmIZ::_CopyContentsOfDirectory_isiSGLrWhSDZlgOpXCNSZE_exclude_
                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,IVar4,IVar5);
      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017d5c0);
      IVar3 = objc_stub::containsString_(param_3,&cf_mobilesafari);
      if ((IVar3 & 1) != 0) {
        return;
      }
      IVar2 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,&cf_com_apple_mobilesafari);
      IVar2 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,&cf_dataContainerURL);
      IVar2 = _sanitizeNSSetObject(IVar2);
      if (IVar2 == 0) {
        return;
      }
      IVar3 = objc_stub::firstObject(IVar2);
      if (IVar3 == 0) {
        return;
      }
      IVar2 = objc_stub::firstObject(IVar2);
      IVar2 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar2);
      if (IVar2 == 0) {
        return;
      }
      kids_utilities::getAppGroupPathFromBundle_((ID)&objc::class_t::kids_utilities,0x1001735a0);
      IVar3 = objc_stub::stringByAppendingPathComponent_
                        (*(ID *)(param_1 + 0x58),&cf_com_apple_mobilesafari_tar_gz);
      IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
      if ((int)IVar4 == 0) {
        return;
      }
      E1F1Xa3mxL6rbNmIZ::_ExtractFolderWithTar_to_
                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,IVar2);
      return;
    }
  }
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x100170000);
  return;
}

// --- kids_Sessions::Kids_RestoreAppGroup:fromPath: @ 0x1000a3824 (0x1000a3824-0x1000a3827 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void kids_Sessions::Kids_RestoreAppGroup_fromPath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}

// --- kids_Sessions::RestoreAppData:bundleID: @ 0x1000a3828 (0x1000a3828-0x1000a38af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void kids_Sessions::RestoreAppData_bundleID_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  RestoreAppDataContainers_folderPath_isBackup_(param_1,param_4,*(ID *)(param_1 + 0x58),0);
  Kids_RestoreAppGroup_fromPath_(param_1,param_4,*(ID *)(param_1 + 0x58));
  _restoreDeviceInformation_(param_1,param_3);
  finalizeRestoreWithBundleString(param_1);
  return;
}

// --- kids_Sessions::_restoreDeviceInformation: @ 0x1000a38b0 (0x1000a38b0-0x1000a3d23 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool kids_Sessions::_restoreDeviceInformation_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  ID IVar8;
  undefined8 in_x6;
  undefined8 in_x7;
  
  uVar1 = _objc_autoreleasePoolPush();
  uVar2 = _objc_opt_class(param_1);
  _objc_sync_enter();
  IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,*(undefined8 *)(param_1 + 0x40));
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b3c0);
  if (IVar3 != 0) {
    IVar4 = NSMutableDictionary::objectForKey_(IVar3,&cf_deviceinfo);
    uVar5 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar6 = _objc_opt_isKindOfClass(IVar4,uVar5);
    if ((uVar6 & 1) == 0) {
      uVar5 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
      uVar6 = _objc_opt_isKindOfClass(IVar4,uVar5);
      if (((uVar6 & 1) != 0) && (IVar4 != 0)) {
        IVar4 = getSubstringUserAgent_(param_1,IVar4);
        IVar4 = objc_stub::copy(IVar4);
        IVar7 = objc_stub::copy(IVar4);
        uVar5 = *(undefined8 *)(param_1 + 0x18);
        *(ID *)(param_1 + 0x18) = IVar7;
        IVar4 = _FjFljfnCR6DAFPs1lu6J(uVar5,0,IVar4);
        IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar8 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_DeviceInfor_plist);
        objc_stub::writeToFile_atomically_encoding_error_(IVar4,IVar8,1,4,0,in_x6,in_x7,IVar7);
        NSMutableDictionary::setObject_forKey_(IVar3,IVar4,&cf_deviceinfo);
        _EfBeKRuELXFMKYvLLihr5(*(undefined8 *)(param_1 + 0x40),IVar3,0);
      }
    }
    else {
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar7 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_DeviceInfor_plist);
      NSMutableDictionary::writeToFile_atomically_encoding_error_
                (IVar4,IVar7,1,4,0,in_x6,in_x7,IVar3);
    }
  }
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
  IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
  if (IVar3 != 0) {
    IVar4 = AU6EVQKyPgDcJnhLxvyuaQwD::bgoXGWovNmNdR0rFAIoIRVze
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD);
    if (IVar4 != 0) {
      IVar7 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_original_version);
      IVar8 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_original_producttype);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_original_osbuildversion);
      NSMutableDictionary::setObject_forKey_(IVar3,IVar7,&cf_original_version);
      NSMutableDictionary::setObject_forKey_(IVar3,IVar8,&cf_original_producttype);
      NSMutableDictionary::setObject_forKey_(IVar3,IVar4,&cf_original_osbuildversion);
    }
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
    _EfBeKRuELXFMKYvLLihr5(IVar4,IVar3,0);
  }
  _objc_sync_exit(uVar2);
  _objc_autoreleasePoolPop(uVar1);
  return 1;
}

// --- kids_Sessions::getSubstringUserAgent: @ 0x1000a3d5c (0x1000a3d5c-0x1000a3f9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID kids_Sessions::getSubstringUserAgent_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID self_00;
  ID IVar6;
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
  uVar1 = _objc_autoreleasePoolPush();
  self = objc_stub::mutableCopy(param_3);
  if (self != 0) {
    IVar2 = objc_stub::objectForKeyedSubscript_(self,&cf_UserAgent);
    IVar2 = objc_stub::componentsSeparatedByString_(IVar2,&cf_space_s_);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(IVar2,&local_130,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar5 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(IVar2);
          }
          self_00 = *(ID *)(lStack_128 + IVar6 * 8);
          IVar4 = objc_stub::hasPrefix_(self_00,&cf_Version_);
          if ((int)IVar4 != 0) {
            IVar4 = objc_stub::componentsSeparatedByString_(self_00,&cf__);
            IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
            objc_stub::setObject_forKey_(self,IVar4,&cf_SafariShortVersion);
          }
          IVar4 = objc_stub::hasPrefix_(self_00,&cf_Safari_);
          if ((int)IVar4 != 0) {
            IVar4 = objc_stub::componentsSeparatedByString_(self_00,&cf__);
            IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
            objc_stub::setObject_forKey_(self,IVar4,&cf_SafariVersion);
          }
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_130,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- kids_Sessions::create_Fake_SystemVersionPlist @ 0x1000a3f9c (0x1000a3f9c-0x1000a4017 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::create_Fake_SystemVersionPlist(ID param_1,SEL param_2)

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
  local_38 = FUN_1000a4018;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- kids_Sessions::create_Fake_CoreSuggestionsInternalsPlist @ 0x1000a43c8 (0x1000a43c8-0x1000a4443 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::create_Fake_CoreSuggestionsInternalsPlist(ID param_1,SEL param_2)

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
  local_38 = FUN_1000a4444;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- kids_Sessions::create_Fake_MobileSafariPlist @ 0x1000a48f4 (0x1000a48f4-0x1000a496f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::create_Fake_MobileSafariPlist(ID param_1,SEL param_2)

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
  local_38 = FUN_1000a4970;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- kids_Sessions::finalizeRestoreWithBundleString @ 0x1000a4e54 (0x1000a4e54-0x1000a4eab inclusive) ---
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::finalizeRestoreWithBundleString(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1001683f0;
  local_30 = 0xc2000000;
  local_28 = FUN_1000a4eac;
  puStack_20 = &DAT_100168878;
  local_18 = param_1;
  _dispatch_async(PTR___dispatch_main_q_100168418,&local_38);
  return;
}

// --- kids_Sessions::Kids_SessionsBackupSuccess @ 0x1000a4fbc (0x1000a4fbc-0x1000a4fbf inclusive) ---
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::Kids_SessionsBackupSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- kids_Sessions::Kids_SessionsRestoreSuccess @ 0x1000a4fc0 (0x1000a4fc0-0x1000a4fc3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::Kids_SessionsRestoreSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- kids_Sessions::Kids_SessionsRestoreError: @ 0x1000a4fc4 (0x1000a4fc4-0x1000a4fc7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void kids_Sessions::Kids_SessionsRestoreError_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- kids_Sessions::delegate @ 0x1000a4fc8 (0x1000a4fc8-0x1000a4fdf inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID kids_Sessions::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- kids_Sessions::setDelegate: @ 0x1000a4fe0 (0x1000a4fe0-0x1000a4feb inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_Sessions::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- kids_Sessions::processedBundleIDs @ 0x1000a4fec (0x1000a4fec-0x1000a4ff3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID kids_Sessions::processedBundleIDs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- kids_Sessions::setProcessedBundleIDs: @ 0x1000a4ff4 (0x1000a4ff4-0x1000a4fff inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void kids_Sessions::setProcessedBundleIDs_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- kids_Sessions::.cxx_destruct @ 0x1000a5000 (0x1000a5000-0x1000a50af inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void kids_Sessions::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x68) = 0;
  _objc_destroyWeak(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
