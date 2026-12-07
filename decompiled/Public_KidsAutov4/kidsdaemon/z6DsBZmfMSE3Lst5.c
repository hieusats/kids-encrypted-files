// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      z6DsBZmfMSE3Lst5 — RRS application & system backup engine
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_422262c7d0987cda595598f648fc57ef41a78b01f8e3b2ef04cc92166b92d1d4
// ============================================================================
// --- z6DsBZmfMSE3Lst5::batchCopyFromRootItems:destinationRoot:isSourceRootFS:withExclude: @ 0x10007f7f8 (0x10007f7f8-0x10007f9ef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void z6DsBZmfMSE3Lst5::batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6)

{
  bool bVar1;
  ID IVar2;
  dispatch_group_t group;
  dispatch_semaphore_t pdVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  ID IVar7;
  undefined4 in_stack_fffffffffffffeb8;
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
  if (param_3 != 0) {
    IVar2 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),param_4);
    if ((IVar2 & 1) == 0) {
      createDirectoryAtPath_error_(param_1,param_4,(ID *)0x0);
    }
    group = _dispatch_group_create();
    pdVar3 = _dispatch_semaphore_create(4);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_130,auStack_f0,0x10);
    if (IVar2 != 0) {
      lVar5 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(param_3);
          }
          IVar7 = *(ID *)(lStack_128 + IVar6 * 8);
          bVar1 = backupCancelled(param_1);
          if ((bVar1 & 1) != 0) goto LAB_10007f99c;
          IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar7);
          if ((int)IVar4 != 0) {
            E1F1Xa3mxL6rbNmIZ::
            copyItemAsync_toDest_excludingPaths_sourceIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7,param_4,param_6,param_5,
                       (ID)pdVar3,(ID)group,0x10016a4b0,in_stack_fffffffffffffeb8);
          }
          IVar6 = IVar6 + 1;
        } while (IVar2 != IVar6);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_130,auStack_f0,0x10);
      } while (IVar2 != 0);
    }
    _dispatch_group_wait(group,0xffffffffffffffff);
  }
LAB_10007f99c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::batchCopyFromRootItemsDict:destinationRoot:isSourceRootFS:withExclude: @ 0x10007f9f4 (0x10007f9f4-0x10007fcdf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void z6DsBZmfMSE3Lst5::batchCopyFromRootItemsDict_destinationRoot_isSourceRootFS_withExclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6)

{
  bool bVar1;
  dispatch_group_t group;
  dispatch_semaphore_t pdVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  long_long lVar6;
  ID IVar7;
  long lVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  undefined4 in_stack_fffffffffffffe88;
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
  if (param_3 != 0) {
    group = _dispatch_group_create();
    pdVar2 = _dispatch_semaphore_create(4);
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_140,auStack_100,0x10);
    if (IVar3 != 0) {
      lVar8 = *local_130;
      do {
        IVar11 = 0;
        IVar9 = *(ID *)PTR____NSArray0___100168118;
        do {
          if (*local_130 != lVar8) {
            _objc_enumerationMutation(param_3);
          }
          IVar10 = *(ID *)(lStack_138 + IVar11 * 8);
          bVar1 = backupCancelled(param_1);
          if ((bVar1 & 1) != 0) goto LAB_10007fc88;
          uVar4 = _objc_autoreleasePoolPush();
          IVar5 = objc_stub::objectForKeyedSubscript_(IVar10,&cf_src);
          if ((IVar5 != 0) &&
             ((bVar1 = y4cEY6vyuRuwzvNQum::isDirExistsAndHasAnyContent_excluding_
                                 ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar5,IVar9),
              (bVar1 & 1) != 0 ||
              (lVar6 = y4cEY6vyuRuwzvNQum::calculateDirectorySize_
                                 ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar5),
              150.0 <= (double)(long)lVar6 / 1024.0)))) {
            IVar10 = objc_stub::objectForKeyedSubscript_(IVar10,&cf_dest);
            IVar10 = objc_stub::stringByAppendingPathComponent_(param_4,IVar10);
            IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar10);
            if ((IVar7 & 1) == 0) {
              createDirectoryAtPath_error_(param_1,IVar10,(ID *)0x0);
            }
            IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar5);
            if ((int)IVar7 != 0) {
              E1F1Xa3mxL6rbNmIZ::
              copyItemAsync_toDest_excludingPaths_sourceIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,IVar10,param_6,param_5,
                         (ID)pdVar2,(ID)group,0x10016a4d0,in_stack_fffffffffffffe88);
            }
          }
          _objc_autoreleasePoolPop(uVar4);
          IVar11 = IVar11 + 1;
        } while (IVar3 != IVar11);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_140,auStack_100,0x10);
      } while (IVar3 != 0);
    }
    _dispatch_group_wait(group,0xffffffffffffffff);
  }
LAB_10007fc88:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::flushMemory @ 0x10007fce4 (0x10007fce4-0x10007fd1b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::flushMemory(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  objc_stub::removeAllObjects(*(ID *)(param_1 + 0x58));
  purgeCachedResources(param_1);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- z6DsBZmfMSE3Lst5::cancelBackup @ 0x10007fd1c (0x10007fd1c-0x10007fd4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::cancelBackup(ID param_1,SEL param_2)

{
  setBackupCancelled_(param_1,1);
  handleBackupFailure_(param_1,0x10017ab60);
  return;
}

// --- z6DsBZmfMSE3Lst5::createDirectoryAtPath:error: @ 0x10007fd4c (0x10007fd4c-0x10007fdbf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool z6DsBZmfMSE3Lst5::createDirectoryAtPath_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                    (*(ID *)(param_1 + 8),param_3,1,0,param_4);
  y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,param_3,0x100173c20);
  return (bool)IVar1;
}

// --- z6DsBZmfMSE3Lst5::handleBackupFailure: @ 0x10007fdc0 (0x10007fdc0-0x10007feaf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void __thiscall
z6DsBZmfMSE3Lst5::handleBackupFailure_(z6DsBZmfMSE3Lst5 *this,ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  SEL pcVar2;
  undefined4 uVar3;
  
  uVar3 = (undefined4)param_3;
  objc_stub::cancelAllOperations(*(ID *)(this + 0x10));
  IVar1 = completionBlock((ID)this);
  if (IVar1 != 0) {
    IVar1 = completionBlock((ID)this);
    setCompletionBlock_((ID)this,0,uVar3);
    pcVar2 = (SEL)NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_error___);
    completionBlock(IVar1,pcVar2);
  }
  logProgress_((ID)this,(ID)param_2);
  removeSubDirectoriesInRRSPath((ID)this);
  pjZRyhWwAvi2vevb4_WithResult_((ID)this,0x100171640,0x10016b700);
  return;
}

// --- z6DsBZmfMSE3Lst5::logProgress: @ 0x10007feb0 (0x10007feb0-0x10007febf inclusive) ---
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::logProgress_(ID param_1,SEL param_2,ID param_3)

{
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001748a0,param_3);
  return;
}

// --- z6DsBZmfMSE3Lst5::initWithOutput: @ 0x10007fec0 (0x10007fec0-0x1000800bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

ID z6DsBZmfMSE3Lst5::initWithOutput_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID local_50;
  class_t *pcStack_48;
  
  pcStack_48 = &objc::class_t::z6DsBZmfMSE3Lst5;
  local_50 = param_1;
  IVar1 = NSObject::init((ID)&local_50,"init");
  if (IVar1 != 0) {
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    *(ID *)(IVar1 + 8) = IVar2;
    *(ID *)(IVar1 + 0x48) = param_3;
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___NSOperationQueue);
    uVar4 = *(undefined8 *)(IVar1 + 0x10);
    *(undefined8 *)(IVar1 + 0x10) = uVar3;
    objc_stub::setMaxConcurrentOperationCount_(*(ID *)(IVar1 + 0x10),uVar4,4);
    objc_stub::setQualityOfService_(*(ID *)(IVar1 + 0x10),0x11);
    *(undefined1 *)(IVar1 + 0x29) = 0;
    *(cfstringStruct **)(IVar1 + 0x30) = &cf___;
    uVar3 = _objc_opt_new(&_OBJC_CLASS___NSMutableSet);
    *(undefined8 *)(IVar1 + 0x58) = uVar3;
    *(undefined8 *)(IVar1 + 0x60) = 0;
    *(undefined1 *)(IVar1 + 0x39) = 0;
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ServerInfor_plist);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar3);
    uVar3 = *(undefined8 *)(IVar1 + 0x80);
    *(ID *)(IVar1 + 0x80) = IVar2;
    *(undefined8 *)(IVar1 + 0x88) = 0;
    if (*(ID *)(IVar1 + 0x80) != 0) {
      IVar2 = objc_stub::objectForKey_(*(ID *)(IVar1 + 0x80),uVar3,&cf_IsUseServer);
      IVar2 = objc_stub::boolValue(IVar2);
      *(char *)(IVar1 + 0x3a) = (char)IVar2;
    }
  }
  return IVar1;
}

// --- z6DsBZmfMSE3Lst5::pjZRyhWwAvi2vevb4:WithResult: @ 0x1000800bc (0x1000800bc-0x100080173 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void z6DsBZmfMSE3Lst5::pjZRyhWwAvi2vevb4_WithResult_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::delegate(param_1);
  if (((IVar1 != 0) && (*(long *)(param_1 + 0x48) != 0)) &&
     (IVar1 = objc_stub::length(param_4), IVar1 != 0)) {
    IVar1 = objc_stub::delegate(param_1);
    objc_stub::tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (IVar1,param_3,param_4,*(undefined8 *)(param_1 + 0x48));
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::uploadRRS:completion: @ 0x100080174 (0x100080174-0x100080317 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void __thiscall
z6DsBZmfMSE3Lst5::uploadRRS_completion_
          (z6DsBZmfMSE3Lst5 *this,ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  SEL local_50;
  ID local_48;
  
  if ((((param_2 == (SEL)0x0) || (IVar2 = objc_stub::count((ID)param_2), IVar2 != 2)) ||
      (E1F1Xa3mxL6rbNmIZ::disableVPNActive((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ),
      *(long *)(this + 0x80) == 0)) ||
     (bVar1 = E1F1Xa3mxL6rbNmIZ::isInternetConnected((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ),
     bVar1 == 0)) {
    if (param_3 != 0) {
      (**(code **)(param_3 + 0x10))(param_3,0);
    }
    return;
  }
  uVar3 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::objectForKey_(*(ID *)(this + 0x80),&cf_HostIP);
  IVar4 = objc_stub::objectForKey_(*(ID *)(this + 0x80),&cf_HostPort);
  IVar4 = objc_stub::intValue(IVar4);
  IVar5 = _objc_alloc_init(&objc::class_t::pngPJ211TMqcDTaY7xYEP);
  if (IVar5 != 0) {
    pngPJ211TMqcDTaY7xYEP::connectToServer_onPort_(IVar5,IVar2,(unsigned_short)IVar4);
    local_70 = PTR___NSConcreteStackBlock_1001683f0;
    local_68 = 0xc2000000;
    local_60 = FUN_100080318;
    puStack_58 = &DAT_10016a4f0;
    local_50 = param_2;
    local_48 = param_3;
    pngPJ211TMqcDTaY7xYEP::uploadFiles_index_completion_(IVar5,(ID)param_2,0,(ID)&local_70,param_5);
  }
  _objc_autoreleasePoolPop(uVar3);
  return;
}

// --- z6DsBZmfMSE3Lst5::removeSubDirectoriesInRRSPath @ 0x1000803d4 (0x1000803d4-0x10008059b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::removeSubDirectoriesInRRSPath(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined8 local_130;
  char local_121;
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
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar1 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  self = objc_stub::enumeratorAtPath_(*(ID *)(param_1 + 8),IVar1);
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_120,auStack_d8,0x10);
  if (IVar2 != 0) {
    lVar4 = *local_110;
    do {
      IVar5 = 0;
      do {
        if (*local_110 != lVar4) {
          _objc_enumerationMutation(self);
        }
        IVar3 = objc_stub::stringByAppendingPathComponent_
                          (IVar1,*(undefined8 *)(lStack_118 + IVar5 * 8));
        local_121 = '\0';
        objc_stub::fileExistsAtPath_isDirectory_(*(ID *)(param_1 + 8),IVar3,&local_121);
        if (local_121 == '\x01') {
          local_130 = 0;
          objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar3,&local_130);
        }
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_120,auStack_d8,0x10)
      ;
    } while (IVar2 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::purgeCachedResources @ 0x10008059c (0x10008059c-0x1000805d3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::purgeCachedResources(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  _cleanFileOperationCache(param_1);
  _releaseTemporaryBuffers(param_1);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- z6DsBZmfMSE3Lst5::_cleanFileOperationCache @ 0x1000805d4 (0x1000805d4-0x10008062b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::_cleanFileOperationCache(ID param_1,SEL param_2)

{
  ID IVar1;
  SEL extraout_x1;
  
  if (DAT_1001a24a0 != -1) {
    FUN_1000e6f4c();
    param_2 = extraout_x1;
  }
  IVar1 = DAT_1001a2498;
  _objc_sync_enter(DAT_1001a2498,param_2);
  objc_stub::removeAllObjects(DAT_1001a2498);
  _objc_sync_exit(IVar1);
  return;
}

// --- z6DsBZmfMSE3Lst5::_releaseTemporaryBuffers @ 0x10008066c (0x10008066c-0x10008066f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::_releaseTemporaryBuffers(ID param_1,SEL param_2)

{
  return;
}

// --- z6DsBZmfMSE3Lst5::startBackupFromInfoJson: @ 0x100080670 (0x100080670-0x100080893 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::startBackupFromInfoJson_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ulong uVar6;
  cfstringStruct *local_b8;
  cfstringStruct *pcStack_b0;
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::objectForKeyedSubscript_(param_3,&cf_littleRRS);
  IVar1 = objc_stub::boolValue(IVar1);
  *(char *)(param_1 + 0x18) = (char)IVar1;
  uVar6 = (ulong)*(byte *)(param_1 + 0x18);
  if (*(byte *)(param_1 + 0x18) == 1) {
    local_b8 = &cf__png;
    pcStack_b0 = &cf__jpeg;
    local_a8 = &cf__jpg;
    pcStack_a0 = &cf__gif;
    local_98 = &cf__bmp;
    pcStack_90 = &cf__tiff;
    local_88 = &cf__mp3;
    pcStack_80 = &cf__mp4;
    local_78 = &cf__mkv;
    pcStack_70 = &cf__mov;
    local_68 = &cf__avi;
    pcStack_60 = &cf__flv;
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b8,0xc);
    uVar6 = *(ulong *)(param_1 + 0x20);
    *(ID *)(param_1 + 0x20) = IVar1;
  }
  IVar1 = objc_stub::objectForKeyedSubscript_(param_3,uVar6,&cf_bundleIDs);
  IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_backupName);
  IVar3 = objc_stub::objectForKeyedSubscript_(param_3,&cf_runTime);
  IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_timeMod);
  IVar5 = objc_stub::objectForKeyedSubscript_(param_3,&cf_comments);
  qGG7qCyGdKMtThtpj_M1maCDi8Zu62gDwrnEjzM_hFMvRSuwRqeJrfbtH8s72_PHSYzpbJjUH3ZxirDOgoA_mbc6Shn1pJGHWesRGtjh_
            (param_1,IVar1,IVar2,IVar3,IVar4,IVar5);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::qGG7qCyGdKMtThtpj:M1maCDi8Zu62gDwrnEjzM:hFMvRSuwRqeJrfbtH8s72:PHSYzpbJjUH3ZxirDOgoA:mbc6Shn1pJGHWesRGtjh: @ 0x1000808f0 (0x1000808f0-0x100080ad3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x38 bytes */

void z6DsBZmfMSE3Lst5::
     qGG7qCyGdKMtThtpj_M1maCDi8Zu62gDwrnEjzM_hFMvRSuwRqeJrfbtH8s72_PHSYzpbJjUH3ZxirDOgoA_mbc6Shn1pJGHWesRGtjh_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7)

{
  ID IVar1;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID IStack_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  IVar1 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  setBackupStartDate_(param_1,IVar1);
  setBackupCancelled_(param_1,0);
  _sync();
  y4cEY6vyuRuwzvNQum::Anna_FlushCacheSystem((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  _validDBByVacuum(&cf__private_var_Keychains_keychain_2_db);
  _objc_initWeak(auStack_58,param_1);
  IVar1 = *(ID *)(param_1 + 0x10);
  local_b0 = PTR___NSConcreteStackBlock_1001683f0;
  local_a8 = 0xc2000000;
  local_a0 = FUN_100080af0;
  puStack_98 = &DAT_10016a540;
  _objc_copyWeak(auStack_60,auStack_58);
  local_90 = param_4;
  IStack_88 = param_1;
  local_80 = param_3;
  local_78 = param_7;
  local_70 = param_6;
  local_68 = param_5;
  objc_stub::addOperationWithBlock_(IVar1,&local_b0);
  _objc_destroyWeak(auStack_60);
  _objc_destroyWeak(auStack_58);
  return;
}

// --- z6DsBZmfMSE3Lst5::flushBundleIDPrefs: @ 0x100080e00 (0x100080e00-0x100080fdf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::flushBundleIDPrefs_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID self;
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
  if ((param_3 != 0) && (IVar1 = objc_stub::count(param_3), IVar1 != 0)) {
    uVar2 = _objc_autoreleasePoolPush();
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_130,auStack_f0,0x10);
    if (IVar1 != 0) {
      lVar6 = *local_120;
      do {
        IVar5 = 0;
        do {
          if (*local_120 != lVar6) {
            _objc_enumerationMutation(param_3);
          }
          self = *(ID *)(lStack_128 + IVar5 * 8);
          uVar3 = _objc_autoreleasePoolPush();
          IVar4 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
          IVar4 = objc_stub::stringByTrimmingCharactersInSet_(self,IVar4);
          AU6EVQKyPgDcJnhLxvyuaQwD::CloseApplication_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar4);
          _CFPreferencesAppSynchronize(IVar4);
          _objc_autoreleasePoolPop(uVar3);
          IVar5 = IVar5 + 1;
        } while (IVar1 != IVar5);
        IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_130,auStack_f0,0x10);
      } while (IVar1 != 0);
    }
    uVar3 = _objc_opt_class(&_OBJC_CLASS___NSUserDefaults);
    _objc_sync_enter();
    IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    NSUserDefaults::synchronize(IVar1);
    _objc_sync_exit(uVar3);
    _objc_autoreleasePoolPop(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::backupDeviceInfo:Comment:TimeMod:Runtime: @ 0x100080ffc (0x100080ffc-0x100081327 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x30 bytes */

ID z6DsBZmfMSE3Lst5::backupDeviceInfo_Comment_TimeMod_Runtime_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  
  uVar1 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_DeviceInfor_plist)
  ;
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  IVar2 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),uVar3);
  if ((int)IVar2 != 0) {
    IVar2 = _objc_opt_class(param_1);
    _objc_sync_enter();
    IVar4 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar3);
    if (IVar4 == 0) {
      IVar4 = NSString::stringWithContentsOfFile_encoding_error_
                        ((ID)&_OBJC_CLASS___NSString,uVar3,4,0);
    }
    else {
      IVar4 = _FjFljfnCR6DAFPs1lu6J(0,IVar4);
    }
    IVar5 = objc_stub::length(param_5);
    IVar6 = IVar2;
    if (IVar5 == 0) {
      IVar6 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
      NSDateFormatter::setDateFormat_(IVar6,&cf_dd_MM_yyyyHH_mm_ss);
      uVar3 = _objc_alloc_init(&_OBJC_CLASS___NSDate);
      param_5 = NSDateFormatter::stringFromDate_(IVar6,uVar3);
    }
    IVar5 = objc_stub::length(param_4);
    if (IVar5 == 0) {
      param_4 = (ID)&cf______N_A;
    }
    IVar5 = objc_stub::length(param_6);
    if (IVar5 == 0) {
      param_6 = (ID)&cf_0;
    }
    if ((((param_3 != 0 && IVar4 != 0) && (cfstringStruct *)param_4 != (cfstringStruct *)0x0) &&
        param_5 != 0) && (cfstringStruct *)param_6 != (cfstringStruct *)0x0) {
      IVar6 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
      IVar6 = NSMutableDictionary::initWithObjectsAndKeys_(IVar6,param_3);
    }
    _objc_sync_exit(IVar2);
    if ((((param_3 != 0 && IVar4 != 0) && (cfstringStruct *)param_4 != (cfstringStruct *)0x0) &&
        param_5 != 0) && (cfstringStruct *)param_6 != (cfstringStruct *)0x0) goto LAB_1000812d4;
  }
  IVar6 = 0;
LAB_1000812d4:
  _objc_autoreleasePoolPop(uVar1);
  return IVar6;
}

// --- z6DsBZmfMSE3Lst5::prepareBackupEnvironment: @ 0x100081354 (0x100081354-0x100081507 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool z6DsBZmfMSE3Lst5::prepareBackupEnvironment_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  
  uVar2 = _NSTemporaryDirectory();
  IVar3 = _UgumLELOteAfXnlRrKFfcfqg(uVar2);
  IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,param_3);
  uVar2 = *(undefined8 *)(param_1 + 0x60);
  *(ID *)(param_1 + 0x60) = IVar4;
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,uVar2,&cf____plist);
  IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,IVar4);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  *(ID *)(param_1 + 0x68) = IVar4;
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,uVar2,&cf____tar_gz);
  IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,IVar4);
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  *(ID *)(param_1 + 0x70) = IVar3;
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),uVar2,*(undefined8 *)(param_1 + 0x60));
  if ((int)IVar3 != 0) {
    y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x60),1);
  }
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x68));
  if ((int)IVar3 != 0) {
    y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x68),1);
  }
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x70));
  if ((int)IVar3 != 0) {
    y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x70),1);
  }
  bVar1 = createDirectoryAtPath_error_(param_1,*(ID *)(param_1 + 0x60),(ID *)0x0);
  return bVar1;
}

// --- z6DsBZmfMSE3Lst5::backupSystemComponents @ 0x100081508 (0x100081508-0x10008167f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::backupSystemComponents(ID param_1,SEL param_2)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  cfstringStruct *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  logProgress_(param_1,0x10017ae20);
  bVar1 = backupCancelled(param_1);
  if ((bVar1 & 1) == 0) {
    IVar2 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60),&cf_SystemData);
    IVar3 = _func_Get_System_Plist();
    local_40 = &cf_Analytics;
    IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_40,1);
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar3,IVar2,1,IVar4);
    IVar3 = _func_Get_Private_Plist(0);
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar3,IVar2,0,0);
    bVar1 = backupCancelled(param_1);
    if ((bVar1 & 1) == 0) {
      logProgress_(param_1,0x10017ae80);
      backupLibraryComponents_(param_1,IVar2);
      bVar1 = backupCancelled(param_1);
      if ((bVar1 & 1) == 0) {
        logProgress_(param_1,0x10017aea0);
        backupSystemGroupsComponents_(param_1,IVar2);
      }
    }
    bVar1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(bVar1);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::backupLibraryComponents: @ 0x100081680 (0x100081680-0x1000817a7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::backupLibraryComponents_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  
  bVar1 = backupCancelled(param_1);
  if ((bVar1 & 1) == 0) {
    IVar2 = objc_stub::stringByAppendingPathComponent_(param_3,&cf_Library);
    IVar3 = _func_Get_Backup_LIBRARY_Paths();
    IVar4 = _exclude_System_Files_Name();
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar3,IVar2,1,IVar4);
    IVar2 = objc_stub::stringByAppendingPathComponent_(IVar2,&cf_Caches);
    IVar3 = _func_Get_Backup_LIBRARY_CACHES_Paths();
    IVar4 = _exclude_System_Files_Name();
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar3,IVar2,1,IVar4);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::backupSystemGroupsComponents: @ 0x1000817a8 (0x1000817a8-0x100081aaf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::backupSystemGroupsComponents_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  cfstringStruct *local_d0;
  cfstringStruct *pcStack_c8;
  cfstringStruct *local_c0;
  cfstringStruct *local_b8;
  cfstringStruct *pcStack_b0;
  ID local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  ID local_88;
  cfstringStruct *pcStack_80;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = backupCancelled(param_1);
  if ((bVar1 & 1) == 0) {
    AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x10017aee0);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
    AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178ca0);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
    local_98 = &cf_src;
    pcStack_90 = &cf_dest;
    pcStack_80 = &cf_Amg;
    local_88 = IVar2;
    local_78 = NSDictionary::dictionaryWithObjects_forKeys_count_
                         ((ID)&_OBJC_CLASS___NSDictionary,&local_88,&local_98,2);
    local_b8 = &cf_src;
    pcStack_b0 = &cf_dest;
    pcStack_a0 = &cf_Ansurl;
    local_a8 = IVar3;
    local_70 = NSDictionary::dictionaryWithObjects_forKeys_count_
                         ((ID)&_OBJC_CLASS___NSDictionary,&local_a8,&local_b8,2);
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,2);
    batchCopyFromRootItemsDict_destinationRoot_isSourceRootFS_withExclude_
              (param_1,IVar2,param_3,1,0);
    IVar2 = objc_stub::stringByAppendingPathComponent_(param_3,&cf_varlog);
    IVar3 = _func_Get_Backup_VAR_Paths();
    IVar4 = _exclude_System_Files_Name();
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar3,IVar2,1,IVar4);
    IVar2 = objc_stub::stringByAppendingPathComponent_(param_3,&cf_varroot);
    local_d0 = &cf__private_var_root_Library_Caches;
    pcStack_c8 = &cf__private_var_root_Library_Cookies;
    local_c0 = &cf__private_var_root_Library_HTTPStorages;
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_d0,3);
    IVar4 = _exclude_System_Files_Name();
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar3,IVar2,1,IVar4);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::backupAppstoreCachesComponents: @ 0x100081ab0 (0x100081ab0-0x100081c67 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::backupAppstoreCachesComponents_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = backupCancelled(param_1);
  if ((bVar1 & 1) == 0) {
    logProgress_(param_1,0x10017af80);
    IVar2 = _target_Cleaner_Appstore_Path();
    IVar3 = objc_stub::stringByAppendingPathComponent_(param_3,&cf_AppstoreData);
    batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar2,IVar3,1,0);
    bVar1 = backupCancelled(param_1);
    if ((bVar1 & 1) == 0) {
      AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178b80);
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
      IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_sysAppStore);
      local_60 = IVar2;
      IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_60,1);
      batchCopyFromRootItems_destinationRoot_isSourceRootFS_withExclude_(param_1,IVar2,IVar3,1,0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::copyAppContainers:fromOrigPaths:toAppDataPath: @ 0x100081c68 (0x100081c68-0x100082207 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void z6DsBZmfMSE3Lst5::copyAppContainers_fromOrigPaths_toAppDataPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  long_long lVar6;
  ID IVar7;
  ID IVar8;
  undefined8 uVar9;
  char *pcVar10;
  ID IVar11;
  ulong uVar12;
  ID self;
  ID self_00;
  ID IVar13;
  ID IVar14;
  long lVar15;
  ID self_01;
  ID self_02;
  ID IVar16;
  long lVar17;
  ID IVar18;
  ID local_298;
  undefined8 local_290;
  long lStack_288;
  long *local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  long lStack_248;
  long *local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  stat sStack_210;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  cfstringStruct *local_80;
  cfstringStruct *local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = _sanitizeNSSetObject(param_4);
  if ((IVar4 != 0) && (IVar5 = objc_stub::firstObject(IVar4), IVar5 != 0)) {
    IVar4 = objc_stub::firstObject(IVar4);
    IVar4 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4);
    if (IVar4 != 0) {
      local_78 = &cf__com_apple_mobile_container_manager_metadata_plist;
      IVar5 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,1);
      bVar1 = y4cEY6vyuRuwzvNQum::isDirExistsAndHasContent_excluding_
                        ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4,IVar5);
      if (((bVar1 & 1) != 0) ||
         (lVar6 = y4cEY6vyuRuwzvNQum::calculateDirectorySize_
                            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4),
         150.0 <= (double)(long)lVar6 / 1024.0)) {
        IVar5 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),param_5);
        if ((IVar5 & 1) == 0) {
          createDirectoryAtPath_error_(param_1,param_5,(ID *)0x0);
        }
        IVar5 = objc_stub::stringByAppendingPathComponent_(param_5,param_3);
        bVar1 = createDirectoryAtPath_error_(param_1,IVar5,(ID *)0x0);
        if (bVar1 != 0) {
          local_80 = &cf__com_apple_mobile_container_manager_metadata_plist;
          IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,1);
          IVar7 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar7);
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
          IVar8 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,&cf____Kids_ProtectData_plist);
          uVar9 = _UgumLELOteAfXnlRrKFfcfqg(IVar8);
          IVar8 = _objc_retainAutorelease(uVar9);
          pcVar10 = (char *)objc_stub::UTF8String(IVar8);
          iVar2 = _stat(pcVar10,&sStack_210);
          if (((iVar2 == 0) &&
              (IVar8 = NSMutableDictionary::dictionaryWithContentsOfFile_
                                 ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar9), IVar8 != 0)) &&
             (IVar11 = NSMutableDictionary::objectForKeyedSubscript_(IVar8,param_3), IVar11 != 0)) {
            IVar8 = NSMutableDictionary::objectForKeyedSubscript_(IVar8,param_3);
            IVar8 = NSMutableDictionary::mutableCopy(IVar8);
            uVar9 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
            uVar12 = _objc_opt_isKindOfClass(IVar8,uVar9);
            if (((uVar12 & 1) != 0) && (IVar11 = NSMutableDictionary::count(IVar8), IVar11 != 0)) {
              IVar11 = AU6EVQKyPgDcJnhLxvyuaQwD::getSubFolderNameFromPath_
                                 ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar4);
              lStack_248 = 0;
              local_250 = 0;
              uStack_238 = 0;
              local_240 = (long *)0x0;
              uStack_228 = 0;
              local_230 = 0;
              uStack_218 = 0;
              uStack_220 = 0;
              local_298 = objc_stub::countByEnumeratingWithState_objects_count_
                                    (IVar11,&local_250,auStack_100,0x10);
              if (local_298 != 0) {
                lVar15 = *local_240;
                do {
                  IVar16 = 0;
                  do {
                    if (*local_240 != lVar15) {
                      _objc_enumerationMutation(IVar11);
                    }
                    self_02 = *(ID *)(lStack_248 + IVar16 * 8);
                    self = _objc_opt_new(&_OBJC_CLASS___NSMutableArray);
                    lStack_288 = 0;
                    local_290 = 0;
                    uStack_278 = 0;
                    local_280 = (long *)0x0;
                    uStack_268 = 0;
                    local_270 = 0;
                    uStack_258 = 0;
                    uStack_260 = 0;
                    self_00 = NSMutableDictionary::copy(IVar8);
                    IVar13 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                       (self_00,&local_290,auStack_180,0x10);
                    if (IVar13 != 0) {
                      lVar17 = *local_280;
                      do {
                        IVar18 = 0;
                        do {
                          if (*local_280 != lVar17) {
                            _objc_enumerationMutation(self_00);
                          }
                          self_01 = *(ID *)(lStack_288 + IVar18 * 8);
                          IVar14 = objc_stub::containsStringFromLeft_(self_01,self_02);
                          if ((int)IVar14 != 0) {
                            IVar14 = objc_stub::length(self_02);
                            IVar14 = objc_stub::substringFromIndex_(self_01,IVar14);
                            NSMutableArray::addObject_(IVar7,IVar14);
                            objc_stub::addObject_(self,self_01);
                          }
                          IVar18 = IVar18 + 1;
                        } while (IVar13 != IVar18);
                        IVar13 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                           (self_00,&local_290,auStack_180,0x10);
                      } while (IVar13 != 0);
                    }
                    NSMutableDictionary::removeObjectsInArray_(IVar8,self);
                    IVar16 = IVar16 + 1;
                  } while (IVar16 != local_298);
                  local_298 = objc_stub::countByEnumeratingWithState_objects_count_
                                        (IVar11,&local_250,auStack_100,0x10);
                } while (local_298 != 0);
              }
            }
          }
          E1F1Xa3mxL6rbNmIZ::
          backup_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_excludingExtensions_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,IVar7,*(ID *)(param_1 + 0x20)
                    );
        }
      }
    }
  }
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::copyAppGroups:fromOrigPaths:toAppGroupsPath: @ 0x100082208 (0x100082208-0x1000825db inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void z6DsBZmfMSE3Lst5::copyAppGroups_fromOrigPaths_toAppGroupsPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  ID self;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  long_long lVar8;
  ID IVar9;
  ID IVar10;
  long lVar11;
  ID IVar12;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  cfstringStruct *local_110;
  cfstringStruct *local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  self = _sanitizeNSSetObject(param_4);
  if ((self != 0) && (IVar4 = objc_stub::count(self), IVar4 != 0)) {
    IVar4 = objc_stub::stringByAppendingPathComponent_(param_5,param_3);
    bVar2 = createDirectoryAtPath_error_(param_1,IVar4,(ID *)0x0);
    if (bVar2 != 0) {
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (self,&local_150,auStack_100,0x10);
      if (IVar5 != 0) {
        bVar1 = false;
        lVar11 = *local_140;
        do {
          IVar12 = 0;
          do {
            if (*local_140 != lVar11) {
              _objc_enumerationMutation(self);
            }
            IVar10 = *(ID *)(lStack_148 + IVar12 * 8);
            uVar6 = _objc_autoreleasePoolPush();
            IVar10 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                               ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10);
            if (IVar10 != 0) {
              local_108 = &cf__com_apple_mobile_container_manager_metadata_plist;
              IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_108,1);
              bVar2 = y4cEY6vyuRuwzvNQum::isDirExistsAndHasContent_excluding_
                                ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10,IVar7);
              if (((bVar2 & 1) != 0) ||
                 (lVar8 = y4cEY6vyuRuwzvNQum::calculateDirectorySize_
                                    ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10),
                 150.0 <= (double)(long)lVar8 / 1024.0)) {
                IVar7 = objc_stub::stringByAppendingPathComponent_
                                  (IVar10,&cf__com_apple_mobile_container_manager_metadata_plist);
                IVar9 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar7);
                if ((int)IVar9 != 0) {
                  IVar7 = NSDictionary::dictionaryWithContentsOfFile_
                                    ((ID)&_OBJC_CLASS___NSDictionary,IVar7);
                  IVar7 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
                  IVar7 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar7);
                  bVar2 = createDirectoryAtPath_error_(param_1,IVar7,(ID *)0x0);
                  if (bVar2 != 0) {
                    local_110 = &cf__com_apple_mobile_container_manager_metadata_plist;
                    bVar1 = true;
                    IVar9 = NSArray::arrayWithObjects_count_
                                      ((ID)&_OBJC_CLASS___NSArray,&local_110,1);
                    E1F1Xa3mxL6rbNmIZ::
                    backup_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_excludingExtensions_
                              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10,IVar7,IVar9,0);
                  }
                }
              }
            }
            _objc_autoreleasePoolPop(uVar6);
            IVar12 = IVar12 + 1;
          } while (IVar5 != IVar12);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (self,&local_150,auStack_100,0x10);
        } while (IVar5 != 0);
        if (bVar1) goto LAB_100082574;
      }
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar4,0);
    }
  }
LAB_100082574:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::copyAppPlugin:fromOrigPaths:toAppPluginPath: @ 0x1000825dc (0x1000825dc-0x1000829af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void z6DsBZmfMSE3Lst5::copyAppPlugin_fromOrigPaths_toAppPluginPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  ID self;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  long_long lVar8;
  ID IVar9;
  ID IVar10;
  long lVar11;
  ID IVar12;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  cfstringStruct *local_110;
  cfstringStruct *local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  self = _sanitizeNSSetObject(param_4);
  if ((self != 0) && (IVar4 = objc_stub::count(self), IVar4 != 0)) {
    IVar4 = objc_stub::stringByAppendingPathComponent_(param_5,param_3);
    bVar2 = createDirectoryAtPath_error_(param_1,IVar4,(ID *)0x0);
    if (bVar2 != 0) {
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (self,&local_150,auStack_100,0x10);
      if (IVar5 != 0) {
        bVar1 = false;
        lVar11 = *local_140;
        do {
          IVar12 = 0;
          do {
            if (*local_140 != lVar11) {
              _objc_enumerationMutation(self);
            }
            IVar10 = *(ID *)(lStack_148 + IVar12 * 8);
            uVar6 = _objc_autoreleasePoolPush();
            IVar10 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                               ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10);
            if (IVar10 != 0) {
              local_108 = &cf__com_apple_mobile_container_manager_metadata_plist;
              IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_108,1);
              bVar2 = y4cEY6vyuRuwzvNQum::isDirExistsAndHasContent_excluding_
                                ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10,IVar7);
              if (((bVar2 & 1) != 0) ||
                 (lVar8 = y4cEY6vyuRuwzvNQum::calculateDirectorySize_
                                    ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10),
                 150.0 <= (double)(long)lVar8 / 1024.0)) {
                IVar7 = objc_stub::stringByAppendingPathComponent_
                                  (IVar10,&cf__com_apple_mobile_container_manager_metadata_plist);
                IVar9 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar7);
                if ((int)IVar9 != 0) {
                  IVar7 = NSDictionary::dictionaryWithContentsOfFile_
                                    ((ID)&_OBJC_CLASS___NSDictionary,IVar7);
                  IVar7 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
                  IVar7 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar7);
                  bVar2 = createDirectoryAtPath_error_(param_1,IVar7,(ID *)0x0);
                  if (bVar2 != 0) {
                    local_110 = &cf__com_apple_mobile_container_manager_metadata_plist;
                    bVar1 = true;
                    IVar9 = NSArray::arrayWithObjects_count_
                                      ((ID)&_OBJC_CLASS___NSArray,&local_110,1);
                    E1F1Xa3mxL6rbNmIZ::
                    backup_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_excludingExtensions_
                              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10,IVar7,IVar9,
                               *(ID *)(param_1 + 0x20));
                  }
                }
              }
            }
            _objc_autoreleasePoolPop(uVar6);
            IVar12 = IVar12 + 1;
          } while (IVar5 != IVar12);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (self,&local_150,auStack_100,0x10);
        } while (IVar5 != 0);
        if (bVar1) goto LAB_100082948;
      }
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar4,0);
    }
  }
LAB_100082948:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::copyAppPluginGroups:fromOrigPaths:toAppPluginGroupsPath: @ 0x1000829b0 (0x1000829b0-0x100082d83 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void z6DsBZmfMSE3Lst5::copyAppPluginGroups_fromOrigPaths_toAppPluginGroupsPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  ID self;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  long_long lVar8;
  ID IVar9;
  ID IVar10;
  long lVar11;
  ID IVar12;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  cfstringStruct *local_110;
  cfstringStruct *local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  self = _sanitizeNSSetObject(param_4);
  if ((self != 0) && (IVar4 = objc_stub::count(self), IVar4 != 0)) {
    IVar4 = objc_stub::stringByAppendingPathComponent_(param_5,param_3);
    bVar2 = createDirectoryAtPath_error_(param_1,IVar4,(ID *)0x0);
    if (bVar2 != 0) {
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (self,&local_150,auStack_100,0x10);
      if (IVar5 != 0) {
        bVar1 = false;
        lVar11 = *local_140;
        do {
          IVar12 = 0;
          do {
            if (*local_140 != lVar11) {
              _objc_enumerationMutation(self);
            }
            IVar10 = *(ID *)(lStack_148 + IVar12 * 8);
            uVar6 = _objc_autoreleasePoolPush();
            IVar10 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                               ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10);
            if (IVar10 != 0) {
              local_108 = &cf__com_apple_mobile_container_manager_metadata_plist;
              IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_108,1);
              bVar2 = y4cEY6vyuRuwzvNQum::isDirExistsAndHasContent_excluding_
                                ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10,IVar7);
              if (((bVar2 & 1) != 0) ||
                 (lVar8 = y4cEY6vyuRuwzvNQum::calculateDirectorySize_
                                    ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10),
                 150.0 <= (double)(long)lVar8 / 1024.0)) {
                IVar7 = objc_stub::stringByAppendingPathComponent_
                                  (IVar10,&cf__com_apple_mobile_container_manager_metadata_plist);
                IVar9 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar7);
                if ((int)IVar9 != 0) {
                  IVar7 = NSDictionary::dictionaryWithContentsOfFile_
                                    ((ID)&_OBJC_CLASS___NSDictionary,IVar7);
                  IVar7 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
                  IVar7 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar7);
                  bVar2 = createDirectoryAtPath_error_(param_1,IVar7,(ID *)0x0);
                  if (bVar2 != 0) {
                    local_110 = &cf__com_apple_mobile_container_manager_metadata_plist;
                    bVar1 = true;
                    IVar9 = NSArray::arrayWithObjects_count_
                                      ((ID)&_OBJC_CLASS___NSArray,&local_110,1);
                    E1F1Xa3mxL6rbNmIZ::
                    backup_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_excludingExtensions_
                              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10,IVar7,IVar9,
                               *(ID *)(param_1 + 0x20));
                  }
                }
              }
            }
            _objc_autoreleasePoolPop(uVar6);
            IVar12 = IVar12 + 1;
          } while (IVar5 != IVar12);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (self,&local_150,auStack_100,0x10);
        } while (IVar5 != 0);
        if (bVar1) goto LAB_100082d1c;
      }
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 8),IVar4,0);
    }
  }
LAB_100082d1c:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::copyAppleAppCaches:toSavePath: @ 0x100082d84 (0x100082d84-0x10008312b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void z6DsBZmfMSE3Lst5::copyAppleAppCaches_toSavePath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  long_long lVar8;
  long lVar9;
  ID self;
  ID IVar10;
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  cfstringStruct *local_118;
  cfstringStruct *local_110;
  undefined1 auStack_108 [128];
  cfstringStruct *local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  local_88 = &cf__var_containers_Data_System;
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,1);
  IVar3 = E1F1Xa3mxL6rbNmIZ::Anna_CollectSubPathsOptimized_exclude_includeHidden_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,0,0);
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_160,auStack_108,0x10);
  if (IVar4 != 0) {
    lVar9 = *local_150;
    do {
      IVar10 = 0;
      do {
        if (*local_150 != lVar9) {
          _objc_enumerationMutation(IVar3);
        }
        self = *(ID *)(lStack_158 + IVar10 * 8);
        uVar5 = _objc_autoreleasePoolPush();
        IVar6 = objc_stub::stringByAppendingPathComponent_
                          (self,&cf__com_apple_mobile_container_manager_metadata_plist);
        IVar6 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar6);
        IVar6 = NSDictionary::objectForKey_(IVar6,&cf_MCMMetadataIdentifier);
        IVar6 = NSDictionary::lowercaseString(IVar6);
        IVar7 = objc_stub::lowercaseString(param_3);
        IVar6 = NSDictionary::isEqualToString_(IVar6,IVar7);
        if ((int)IVar6 != 0) {
          local_110 = &cf__com_apple_mobile_container_manager_metadata_plist;
          IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_110,1);
          bVar1 = y4cEY6vyuRuwzvNQum::isDirExistsAndHasContent_excluding_
                            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,self,IVar6);
          if (((bVar1 & 1) != 0) ||
             (lVar8 = y4cEY6vyuRuwzvNQum::calculateDirectorySize_
                                ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,self),
             150.0 <= (double)(long)lVar8 / 1024.0)) {
            IVar3 = objc_stub::stringByAppendingPathComponent_(param_4,param_3);
            bVar1 = createDirectoryAtPath_error_(param_1,IVar3,(ID *)0x0);
            if (bVar1 != 0) {
              *(undefined1 *)(param_1 + 0x28) = 0;
              local_118 = &cf__com_apple_mobile_container_manager_metadata_plist;
              IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_118,1);
              E1F1Xa3mxL6rbNmIZ::
              backup_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_excludingExtensions_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,self,IVar3,IVar4,
                         *(ID *)(param_1 + 0x20));
            }
            _objc_autoreleasePoolPop(uVar5);
            goto LAB_1000830c0;
          }
        }
        _objc_autoreleasePoolPop(uVar5);
        IVar10 = IVar10 + 1;
      } while (IVar4 != IVar10);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_160,auStack_108,0x10);
    } while (IVar4 != 0);
  }
LAB_1000830c0:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::backupApplicationDataForBundles: @ 0x10008312c (0x10008312c-0x1000835bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::backupApplicationDataForBundles_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  dispatch_group_t group;
  dispatch_semaphore_t dsema;
  dispatch_queue_t pdVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  long lVar9;
  ID IVar10;
  undefined *local_1e0;
  undefined8 local_1d8;
  code *local_1d0;
  undefined *puStack_1c8;
  ID local_1c0;
  ID IStack_1b8;
  ID local_1b0;
  ID local_1a8;
  dispatch_semaphore_t local_1a0;
  dispatch_group_t local_198;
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
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = backupCancelled(param_1);
  if (((bVar1 & 1) == 0) && (IVar2 = objc_stub::count(param_3), IVar2 != 0)) {
    logProgress_(param_1,0x10017afe0);
    group = _dispatch_group_create();
    dsema = _dispatch_semaphore_create(4);
    pdVar3 = _dispatch_queue_create
                       ("com.kids.backup.appdata",
                        (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_100168420);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
    IVar2 = NSMutableDictionary::initWithContentsOfFile_(IVar2,uVar4);
    if (IVar2 == 0) {
      IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    }
    local_d0 = &cf_AppContainers;
    local_a8 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60));
    local_c8 = &cf_AppGroups;
    local_a0 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60));
    local_c0 = &cf_AppPlugin;
    local_98 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60));
    local_b8 = &cf_AppPluginGroups;
    local_90 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60));
    local_b0 = &cf_ApplePath;
    local_88 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60));
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_a8,&local_d0,5);
    *(undefined1 *)(param_1 + 0x28) = 1;
    lStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    local_180 = (long *)0x0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_158 = 0;
    uStack_160 = 0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_190,auStack_150,0x10);
    if (IVar6 != 0) {
      lVar9 = *local_180;
      do {
        IVar10 = 0;
        do {
          if (*local_180 != lVar9) {
            _objc_enumerationMutation(param_3);
          }
          IVar8 = *(ID *)(lStack_188 + IVar10 * 8);
          bVar1 = backupCancelled(param_1);
          if ((bVar1 & 1) != 0) goto LAB_10008352c;
          if ((IVar2 == 0) ||
             (IVar7 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,IVar8), IVar7 == 0)) {
            IVar7 = AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPathsFrom_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar8);
            if (IVar7 != 0) {
              NSMutableDictionary::setObject_forKey_(IVar2,IVar7,IVar8);
              _EfBeKRuELXFMKYvLLihr5(uVar4,IVar2,1);
              goto LAB_100083460;
            }
          }
          else {
            IVar7 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,IVar8);
            if (IVar7 != 0) {
LAB_100083460:
              _dispatch_semaphore_wait(dsema,0xffffffffffffffff);
              _dispatch_group_enter(group);
              local_1e0 = PTR___NSConcreteStackBlock_1001683f0;
              local_1d8 = 0xc2000000;
              local_1d0 = FUN_1000835bc;
              puStack_1c8 = &DAT_1001699d8;
              local_1c0 = param_1;
              IStack_1b8 = IVar8;
              local_1b0 = IVar7;
              local_1a8 = IVar5;
              local_1a0 = dsema;
              local_198 = group;
              _dispatch_async(pdVar3,&local_1e0);
            }
          }
          IVar10 = IVar10 + 1;
        } while (IVar6 != IVar10);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_190,auStack_150,0x10);
      } while (IVar6 != 0);
    }
LAB_10008352c:
    _dispatch_group_wait(group,0xffffffffffffffff);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::processBundle:fromAppDictPath:toBKPath: @ 0x100083644 (0x100083644-0x100083b7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void z6DsBZmfMSE3Lst5::processBundle_fromAppDictPath_toBKPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  dispatch_group_t group;
  dispatch_queue_t pdVar4;
  ID IVar5;
  undefined *local_268;
  undefined8 local_260;
  code *local_258;
  undefined *puStack_250;
  ID local_248;
  dispatch_group_t local_240;
  undefined *local_238;
  undefined8 local_230;
  code *local_228;
  undefined *puStack_220;
  ID local_218;
  ID local_210;
  ID local_208;
  dispatch_group_t local_200;
  undefined *local_1f8;
  undefined8 local_1f0;
  code *local_1e8;
  undefined *puStack_1e0;
  ID local_1d8;
  ID local_1d0;
  ID local_1c8;
  ID local_1c0;
  dispatch_group_t local_1b8;
  undefined *local_1b0;
  undefined8 local_1a8;
  code *local_1a0;
  undefined *puStack_198;
  ID local_190;
  ID local_188;
  ID local_180;
  ID local_178;
  dispatch_group_t local_170;
  undefined *local_168;
  undefined8 local_160;
  code *local_158;
  undefined *puStack_150;
  ID local_148;
  ID local_140;
  ID local_138;
  ID local_130;
  dispatch_group_t local_128;
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  dispatch_group_t local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  ID local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  undefined8 local_80;
  
  bVar2 = backupCancelled(param_1);
  if ((bVar2 & 1) == 0) {
    IVar3 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    IVar3 = objc_stub::stringByTrimmingCharactersInSet_(param_3,IVar3);
    puVar1 = PTR___NSConcreteStackBlock_1001683f0;
    local_b0 = &local_a8;
    local_a8 = 0;
    local_98 = 0x3032000000;
    local_90 = FUN_100083b94;
    pcStack_88 = FUN_100083ba4;
    local_80 = 0;
    local_d8 = PTR___NSConcreteStackBlock_1001683f0;
    local_d0 = 0xc2000000;
    local_c8 = FUN_100083bac;
    puStack_c0 = &DAT_1001697f8;
    local_b8 = IVar3;
    local_a0 = local_b0;
    _dispatch_sync(PTR___dispatch_main_q_100168418,&local_d8);
    if ((param_4 != 0) && (local_a0[5] != 0)) {
      group = _dispatch_group_create();
      _dispatch_group_enter(group);
      pdVar4 = _dispatch_get_global_queue(0x11,0);
      local_120 = puVar1;
      local_118 = 0xc2000000;
      local_110 = FUN_100083bf4;
      puStack_108 = &DAT_100168f60;
      local_100 = param_1;
      local_f8 = IVar3;
      local_f0 = param_4;
      local_e8 = param_5;
      local_e0 = group;
      _dispatch_async(pdVar4,&local_120);
      _dispatch_group_enter(group);
      local_168 = puVar1;
      local_160 = 0xc2000000;
      local_158 = FUN_100083c84;
      puStack_150 = &DAT_100168f60;
      local_148 = param_1;
      local_140 = IVar3;
      local_138 = param_4;
      local_130 = param_5;
      local_128 = group;
      _dispatch_async(pdVar4,&local_168);
      _dispatch_group_enter(group);
      local_1b0 = puVar1;
      local_1a8 = 0xc2000000;
      local_1a0 = FUN_100083d14;
      puStack_198 = &DAT_100168f60;
      local_190 = param_1;
      local_188 = IVar3;
      local_180 = param_4;
      local_178 = param_5;
      local_170 = group;
      _dispatch_async(pdVar4,&local_1b0);
      _dispatch_group_enter(group);
      local_1f8 = puVar1;
      local_1f0 = 0xc2000000;
      local_1e8 = FUN_100083da4;
      puStack_1e0 = &DAT_100168f60;
      local_1d8 = param_1;
      local_1d0 = IVar3;
      local_1c8 = param_4;
      local_1c0 = param_5;
      local_1b8 = group;
      _dispatch_async(pdVar4,&local_1f8);
      IVar5 = objc_stub::hasPrefix_(IVar3,&cf_com_apple_);
      if ((int)IVar5 != 0) {
        _dispatch_group_enter(group);
        local_238 = PTR___NSConcreteStackBlock_1001683f0;
        local_230 = 0xc2000000;
        local_228 = FUN_100083e3c;
        puStack_220 = &DAT_100168f30;
        local_218 = param_1;
        local_210 = param_5;
        local_208 = IVar3;
        local_200 = group;
        _dispatch_async(pdVar4,&local_238);
        IVar3 = objc_stub::lowercaseString(IVar3);
        IVar3 = objc_stub::isEqualToString_(IVar3,&cf_com_apple_appstore);
        if ((int)IVar3 != 0) {
          _dispatch_group_enter(group);
          local_268 = PTR___NSConcreteStackBlock_1001683f0;
          local_260 = 0xc2000000;
          local_258 = FUN_100083edc;
          puStack_250 = &DAT_100168728;
          local_248 = param_1;
          local_240 = group;
          _dispatch_async(pdVar4,&local_268);
        }
      }
      _dispatch_group_wait(group,0xffffffffffffffff);
    }
    __Block_object_dispose(&local_a8,8);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::LXDCMIghTST0CvPX0MRr1Y:UEVExkyoe48B4cwI: @ 0x100083f08 (0x100083f08-0x1000844af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void z6DsBZmfMSE3Lst5::LXDCMIghTST0CvPX0MRr1Y_UEVExkyoe48B4cwI_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ID IVar4;
  undefined8 uVar5;
  void *pvVar6;
  ID IVar7;
  undefined4 uVar8;
  long lVar9;
  ID IVar10;
  undefined *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined *puStack_f0;
  ID local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  ID local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined1 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  bVar2 = backupCancelled(param_1);
  if ((bVar2 & 1) == 0) {
    if (*(char *)(param_1 + 0x28) == '\x01') {
      IVar10 = *(ID *)(param_1 + 8);
      IVar4 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60),&cf_ApplePath);
      objc_stub::removeItemAtPath_error_(IVar10,IVar4,0);
      bVar2 = 0;
    }
    uVar5 = _NSTemporaryDirectory(bVar2);
    IVar10 = _UgumLELOteAfXnlRrKFfcfqg(uVar5);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_Zipingfile_____);
    logProgress_(param_1,IVar4);
    IVar4 = param_3;
    iVar3 = E1F1Xa3mxL6rbNmIZ::copyFolderWithTar_to_withFileName_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,*(ID *)(param_1 + 0x60),IVar10,param_3)
    ;
    uVar8 = (undefined4)IVar4;
    if (iVar3 == 0) {
      logProgress_(param_1,0x10017b0c0);
      puVar1 = PTR___NSConcreteStackBlock_1001683f0;
      puStack_b8 = &local_b0;
      local_b0 = 0;
      local_a0 = 0x2020000000;
      local_98 = 0;
      local_e0 = PTR___NSConcreteStackBlock_1001683f0;
      local_d8 = 0xc2000000;
      local_d0 = FUN_1000844ec;
      puStack_c8 = &DAT_100168508;
      local_c0 = param_1;
      local_a8 = puStack_b8;
      pvVar6 = _malloc(0x13);
      lVar9 = 0;
      do {
        *(byte *)((long)pvVar6 + (ulong)(ushort)(&DAT_1001436c0)[lVar9]) =
             (&DAT_100145dc0)[lVar9] ^ 0xbe;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 0x12);
      *(undefined1 *)((long)pvVar6 + 0x12) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar6);
      _free(pvVar6);
      if (IVar4 != 0) {
        (*local_d0)(&local_e0,IVar4);
      }
      IVar4 = objc_stub::mutableCopy(param_4);
      IVar10 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)*(byte *)(local_a8 + 3))
      ;
      objc_stub::setObject_forKey_(IVar4,IVar10,&cf_encrypted);
      IVar4 = objc_stub::writeToFile_atomically_(IVar4,*(undefined8 *)(param_1 + 0x68),1);
      if (((uint)*(byte *)(local_a8 + 3) & (uint)IVar4 & 1) == 0) {
        handleBackupFailure_(param_1,0x10017ad20);
      }
      else {
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
        IVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
        IVar10 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar4);
        if ((IVar10 & 1) == 0) {
          createDirectoryAtPath_error_(param_1,IVar4,(ID *)0x0);
        }
        IVar10 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____plist);
        IVar10 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar10);
        IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____tar_gz);
        IVar4 = objc_stub::stringByAppendingPathComponent_(IVar4,IVar7);
        IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar10);
        if ((int)IVar7 != 0) {
          y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
                    ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar10,1);
        }
        IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),IVar4);
        if ((int)IVar7 != 0) {
          y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
                    ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4,1);
        }
        if ((*(byte *)(param_1 + 0x3a) & 1) == 0) {
          objc_stub::moveItemAtPath_toPath_error_
                    (*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x68),IVar10,0);
          objc_stub::moveItemAtPath_toPath_error_
                    (*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x70),IVar4,0);
          uVar8 = 0x16de20;
          pjZRyhWwAvi2vevb4_WithResult_(param_1,0x100171640,0x10016de20);
          IVar4 = completionBlock(param_1);
          if (IVar4 != 0) {
            IVar4 = completionBlock(param_1);
            setCompletionBlock_(param_1,0,uVar8);
            completionBlock(IVar4,(SEL)param_3);
          }
        }
        else {
          local_90 = *(undefined8 *)(param_1 + 0x68);
          uStack_88 = *(undefined8 *)(param_1 + 0x70);
          IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,2);
          logProgress_(param_1,0x10017b100);
          local_108 = puVar1;
          local_100 = 0xc2000000;
          local_f8 = FUN_10008452c;
          puStack_f0 = &DAT_100168a70;
          local_e8 = param_1;
          uploadRRS_completion_(param_1,IVar4,(ID)&local_108,uVar8);
        }
      }
      __Block_object_dispose(&local_b0,8);
    }
    else {
      handleBackupFailure_(param_1,0x10017b120);
    }
    IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x60));
    if ((int)IVar4 != 0) {
      y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
                ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x60),1);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- z6DsBZmfMSE3Lst5::delegate @ 0x1000845e4 (0x1000845e4-0x1000845fb inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- z6DsBZmfMSE3Lst5::setDelegate: @ 0x1000845fc (0x1000845fc-0x100084607 inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::outputStream @ 0x100084608 (0x100084608-0x10008460f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::outputStream(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}

// --- z6DsBZmfMSE3Lst5::setOutputStream: @ 0x100084610 (0x100084610-0x10008461b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setOutputStream_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x48) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::completionBlock @ 0x10008461c (0x10008461c-0x100084623 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::completionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}

// --- z6DsBZmfMSE3Lst5::setCompletionBlock: @ 0x100084624 (0x100084624-0x10008462b inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setCompletionBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x50) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::processedBundleIDs @ 0x10008462c (0x10008462c-0x100084633 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::processedBundleIDs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}

// --- z6DsBZmfMSE3Lst5::setProcessedBundleIDs: @ 0x100084634 (0x100084634-0x10008463f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setProcessedBundleIDs_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::backupRootPath @ 0x100084640 (0x100084640-0x100084647 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::backupRootPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- z6DsBZmfMSE3Lst5::setBackupRootPath: @ 0x100084648 (0x100084648-0x100084653 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setBackupRootPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::backupPlistPath @ 0x100084654 (0x100084654-0x10008465b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::backupPlistPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- z6DsBZmfMSE3Lst5::setBackupPlistPath: @ 0x10008465c (0x10008465c-0x100084667 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setBackupPlistPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::backupTarPath @ 0x100084668 (0x100084668-0x10008466f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::backupTarPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x70);
}

// --- z6DsBZmfMSE3Lst5::setBackupTarPath: @ 0x100084670 (0x100084670-0x10008467b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setBackupTarPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x70) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::backupCancelled @ 0x10008467c (0x10008467c-0x100084687 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool z6DsBZmfMSE3Lst5::backupCancelled(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 0x38) & 1;
}

// --- z6DsBZmfMSE3Lst5::setBackupCancelled: @ 0x100084688 (0x100084688-0x10008468f inclusive) ---
/* Function Stack Size: 0x14 bytes */

void z6DsBZmfMSE3Lst5::setBackupCancelled_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x38) = (char)param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::backupStartDate @ 0x100084690 (0x100084690-0x100084697 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::backupStartDate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x78);
}

// --- z6DsBZmfMSE3Lst5::setBackupStartDate: @ 0x100084698 (0x100084698-0x1000846a3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setBackupStartDate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x78) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::BackupProgressing @ 0x1000846a4 (0x1000846a4-0x1000846ab inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool z6DsBZmfMSE3Lst5::BackupProgressing(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x39);
}

// --- z6DsBZmfMSE3Lst5::setBackupProgressing: @ 0x1000846ac (0x1000846ac-0x1000846b3 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void z6DsBZmfMSE3Lst5::setBackupProgressing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x39) = (char)param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::dictRRSServer @ 0x1000846b4 (0x1000846b4-0x1000846bb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::dictRRSServer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x80);
}

// --- z6DsBZmfMSE3Lst5::setDictRRSServer: @ 0x1000846bc (0x1000846bc-0x1000846c7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setDictRRSServer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x80) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::isRRSServerEnable @ 0x1000846c8 (0x1000846c8-0x1000846cf inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool z6DsBZmfMSE3Lst5::isRRSServerEnable(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x3a);
}

// --- z6DsBZmfMSE3Lst5::setIsRRSServerEnable: @ 0x1000846d0 (0x1000846d0-0x1000846d7 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void z6DsBZmfMSE3Lst5::setIsRRSServerEnable_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x3a) = (char)param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::fileTransfer @ 0x1000846d8 (0x1000846d8-0x1000846df inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID z6DsBZmfMSE3Lst5::fileTransfer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x88);
}

// --- z6DsBZmfMSE3Lst5::setFileTransfer: @ 0x1000846e0 (0x1000846e0-0x1000846eb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void z6DsBZmfMSE3Lst5::setFileTransfer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x88) = param_3;
  return;
}

// --- z6DsBZmfMSE3Lst5::.cxx_destruct @ 0x1000846ec (0x1000846ec-0x1000847a7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void z6DsBZmfMSE3Lst5::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  _objc_destroyWeak(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
