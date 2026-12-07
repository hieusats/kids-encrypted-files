// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      E1F1Xa3mxL6rbNmIZ — Async filesystem copy/tar/removal & LaunchServices helper
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_5a5e1b62d2cb9f44cb13eeba2983cf133e7a49cf2517251973ef250ea590a3c0
// ============================================================================
// --- E1F1Xa3mxL6rbNmIZ::copyFolderAsync:toDest:withSemaphore:dispatchGroup:completion: @ 0x10005ebe0 (0x10005ebe0-0x10005ee63 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x38 bytes */

void E1F1Xa3mxL6rbNmIZ::copyFolderAsync_toDest_withSemaphore_dispatchGroup_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               undefined4 param_8)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID local_88;
  ID local_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  ID local_68;
  ID IStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  _dispatch_group_enter((dispatch_group_t)param_6);
  _dispatch_semaphore_wait((dispatch_semaphore_t)param_5,0xffffffffffffffff);
  self = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
  uVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  NSTask::setLaunchPath_(self,uVar2);
  local_78 = &cf__a;
  pcStack_70 = &cf___inplace;
  local_68 = param_3;
  IStack_60 = param_4;
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,4);
  NSTask::setArguments_(self,IVar1);
  IVar1 = NSFileHandle::fileHandleWithNullDevice((ID)&_OBJC_CLASS___NSFileHandle);
  NSTask::setStandardOutput_(self,IVar1);
  IVar1 = NSFileHandle::fileHandleWithNullDevice((ID)&_OBJC_CLASS___NSFileHandle);
  NSTask::setStandardError_(self,IVar1);
  local_b0 = PTR___NSConcreteStackBlock_1001683f0;
  local_a8 = 0xc2000000;
  local_a0 = FUN_10005eed0;
  puStack_98 = &DAT_100169f20;
  local_90 = param_5;
  local_88 = param_6;
  local_80 = param_7;
  NSTask::setTerminationHandler_(self,&local_b0);
  NSTask::launch(self);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::copyFolderAsync:toDest:excludingPaths:withSemaphore:dispatchGroup:kH5Ql4bLePhJMeX4: @ 0x10005ef1c (0x10005ef1c-0x10005f313 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x40 bytes */

void E1F1Xa3mxL6rbNmIZ::
     copyFolderAsync_toDest_excludingPaths_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               ID param_8,undefined4 param_9)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  ID local_158;
  ID local_150;
  ID local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if ((((param_3 == 0) || (param_4 == 0)) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) ||
     (IVar1 = objc_stub::length(param_4), IVar1 == 0)) {
    if (param_8 != 0) {
      (**(code **)(param_8 + 0x10))(param_8,0);
    }
  }
  else {
    _dispatch_group_enter((dispatch_group_t)param_7);
    _dispatch_semaphore_wait((dispatch_semaphore_t)param_6,0xffffffffffffffff);
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    NSTask::setLaunchPath_(IVar1,uVar3);
    local_80 = &cf__a;
    pcStack_78 = &cf___inplace;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,2);
    IVar2 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar2);
    if ((param_5 != 0) && (IVar4 = objc_stub::count(param_5), IVar4 != 0)) {
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      uStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = (long *)0x0;
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_5,&local_140,auStack_100,0x10);
      if (IVar4 != 0) {
        lVar7 = *local_130;
        do {
          IVar6 = 0;
          do {
            if (*local_130 != lVar7) {
              _objc_enumerationMutation(param_5);
            }
            IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___exclude___);
            NSMutableArray::addObject_(IVar2,IVar5);
            IVar6 = IVar6 + 1;
          } while (IVar4 != IVar6);
          IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_5,&local_140,auStack_100,0x10);
        } while (IVar4 != 0);
      }
    }
    NSMutableArray::addObject_(IVar2,param_3);
    NSMutableArray::addObject_(IVar2,param_4);
    NSTask::setArguments_(IVar1,IVar2);
    IVar2 = NSFileHandle::fileHandleWithNullDevice((ID)&_OBJC_CLASS___NSFileHandle);
    NSTask::setStandardOutput_(IVar1,IVar2);
    IVar2 = NSFileHandle::fileHandleWithNullDevice((ID)&_OBJC_CLASS___NSFileHandle);
    NSTask::setStandardError_(IVar1,IVar2);
    local_178 = PTR___NSConcreteStackBlock_1001683f0;
    local_170 = 0xc2000000;
    local_168 = FUN_10005f380;
    puStack_160 = &DAT_100169f20;
    local_158 = param_6;
    local_150 = param_7;
    local_148 = param_8;
    NSTask::setTerminationHandler_(IVar1,&local_178);
    NSTask::launch(IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::copyFileAsync:toDest:withSemaphore:dispatchGroup:kH5Ql4bLePhJMeX4: @ 0x10005f3cc (0x10005f3cc-0x10005f68f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x38 bytes */

void E1F1Xa3mxL6rbNmIZ::copyFileAsync_toDest_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               undefined4 param_8)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  ID local_78;
  ID IStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  if ((((param_3 == 0) || (param_4 == 0)) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) ||
     (IVar1 = objc_stub::length(param_4), IVar1 == 0)) {
    if (param_7 != 0) {
      (**(code **)(param_7 + 0x10))(param_7,0);
    }
  }
  else {
    _dispatch_group_enter((dispatch_group_t)param_6);
    _dispatch_semaphore_wait((dispatch_semaphore_t)param_5,0xffffffffffffffff);
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    NSTask::setLaunchPath_(IVar1,uVar3);
    local_88 = &cf__a;
    pcStack_80 = &cf___inplace;
    local_78 = param_3;
    IStack_70 = param_4;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,4);
    NSTask::setArguments_(IVar1,IVar2);
    IVar2 = NSFileHandle::fileHandleWithNullDevice((ID)&_OBJC_CLASS___NSFileHandle);
    NSTask::setStandardOutput_(IVar1,IVar2);
    IVar2 = NSFileHandle::fileHandleWithNullDevice((ID)&_OBJC_CLASS___NSFileHandle);
    NSTask::setStandardError_(IVar1,IVar2);
    local_c0 = PTR___NSConcreteStackBlock_1001683f0;
    local_b8 = 0xc2000000;
    local_b0 = FUN_10005f6fc;
    puStack_a8 = &DAT_100169f20;
    local_a0 = param_5;
    local_98 = param_6;
    local_90 = param_7;
    NSTask::setTerminationHandler_(IVar1,&local_c0);
    NSTask::launch(IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::copyItemAsync:toDest:excludingPaths:sourceIsRootFS:withSemaphore:dispatchGroup:retCompletion: @ 0x10005f748 (0x10005f748-0x10005f9db inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x44 bytes */

void E1F1Xa3mxL6rbNmIZ::
     copyItemAsync_toDest_excludingPaths_sourceIsRootFS_withSemaphore_dispatchGroup_retCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6,ID param_7,
               ID param_8,ID param_9,undefined4 param_10)

{
  ID IVar1;
  ID IVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffffffffff40;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  char local_61;
  
  local_61 = '\0';
  IVar2 = param_8;
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  uVar3 = (undefined4)IVar2;
  IVar2 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_61);
  if ((IVar2 & 1) == 0) {
    if (param_9 != 0) {
      (**(code **)(param_9 + 0x10))(param_9,0);
    }
  }
  else if (local_61 == '\x01') {
    local_90 = PTR___NSConcreteStackBlock_1001683f0;
    local_88 = 0xc2000000;
    local_80 = FUN_10005f9dc;
    puStack_78 = &DAT_100169c68;
    local_70 = param_9;
    copyFolderAsync_toDest_excludingPaths_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,param_3,param_4,param_5,param_7,param_8,
               (ID)&local_90,in_stack_ffffffffffffff40);
  }
  else {
    IVar2 = objc_stub::lastPathComponent(param_3);
    IVar1 = objc_stub::containsObject_(param_5,IVar2);
    if ((int)IVar1 == 0) {
      IVar2 = objc_stub::stringByAppendingPathComponent_(param_4,IVar2);
      local_b8 = PTR___NSConcreteStackBlock_1001683f0;
      local_b0 = 0xc2000000;
      local_a8 = FUN_10005f9e8;
      puStack_a0 = &DAT_100169c68;
      local_98 = param_9;
      copyFileAsync_toDest_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,param_3,IVar2,param_7,param_8,(ID)&local_b8,
                 uVar3);
    }
    else if (param_9 != 0) {
      (**(code **)(param_9 + 0x10))(param_9,0);
    }
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::copyItemAsync:toDest:excludingPaths:destinationIsRootFS:withSemaphore:dispatchGroup:retCompletion: @ 0x10005f9f4 (0x10005f9f4-0x10005fc8f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x44 bytes */

void E1F1Xa3mxL6rbNmIZ::
     copyItemAsync_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6,ID param_7,
               ID param_8,ID param_9,undefined4 param_10)

{
  ID self;
  ID IVar1;
  undefined4 uVar2;
  undefined4 in_stack_ffffffffffffff40;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  char local_61;
  
  local_61 = '\0';
  IVar1 = param_8;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  uVar2 = (undefined4)IVar1;
  IVar1 = NSFileManager::fileExistsAtPath_isDirectory_(self,param_3,&local_61);
  if ((IVar1 & 1) != 0) {
    IVar1 = objc_stub::lastPathComponent(param_3);
    IVar1 = objc_stub::containsObject_(param_5,IVar1);
    if ((int)IVar1 == 0) {
      if (local_61 == '\x01') {
        local_90 = PTR___NSConcreteStackBlock_1001683f0;
        local_88 = 0xc2000000;
        local_80 = FUN_10005fc90;
        puStack_78 = &DAT_100169c68;
        local_70 = param_9;
        copyFolderAsync_toDest_excludingPaths_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
                  ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,param_3,param_4,param_5,param_7,param_8,
                   (ID)&local_90,in_stack_ffffffffffffff40);
        return;
      }
      IVar1 = objc_stub::lastPathComponent(param_3);
      IVar1 = objc_stub::stringByAppendingPathComponent_(param_4,IVar1);
      local_b8 = PTR___NSConcreteStackBlock_1001683f0;
      local_b0 = 0xc2000000;
      local_a8 = FUN_10005fc9c;
      puStack_a0 = &DAT_100169c68;
      local_98 = param_9;
      copyFileAsync_toDest_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,param_3,IVar1,param_7,param_8,(ID)&local_b8,
                 uVar2);
      return;
    }
  }
  if (param_9 != 0) {
    (**(code **)(param_9 + 0x10))(param_9,0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::copyContentOfDir:toDest:excludingPaths:destinationIsRootFS:withSemaphore:dispatchGroup:retCompletion: @ 0x10005fca8 (0x10005fca8-0x10005ffb3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x44 bytes */

void E1F1Xa3mxL6rbNmIZ::
     copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,bool param_6,ID param_7,
               ID param_8,ID param_9,undefined4 param_10)

{
  long lVar1;
  AnonymousStructure5 AVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ID IVar9;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  ID local_158;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  uVar6 = (undefined4)param_8;
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  AVar2 = y4cEY6vyuRuwzvNQum::isFileOrDirExistsByJBRoot_
                    ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,param_3);
  if (((ulong)AVar2.field0_0x0 & 1) == 0) {
    if (param_9 != 0) {
      (**(code **)(param_9 + 0x10))(param_9,0);
    }
  }
  else {
    IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_108 = 0;
    IVar3 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar3,param_3,&local_108);
    lVar1 = local_108;
    if (local_108 == 0) {
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_150,auStack_100,0x10);
      if (IVar4 != 0) {
        lVar7 = *local_140;
        do {
          IVar9 = 0;
          do {
            if (*local_140 != lVar7) {
              _objc_enumerationMutation(IVar3);
            }
            uVar8 = *(undefined8 *)(lStack_148 + IVar9 * 8);
            IVar5 = objc_stub::containsObject_(param_5,uVar8);
            if ((IVar5 & 1) == 0) {
              IVar5 = objc_stub::stringByAppendingPathComponent_(param_3,uVar8);
              local_178 = PTR___NSConcreteStackBlock_1001683f0;
              local_170 = 0xc2000000;
              local_168 = FUN_10005ffb4;
              puStack_160 = &DAT_100169c68;
              local_158 = param_9;
              copyFileAsync_toDest_withSemaphore_dispatchGroup_kH5Ql4bLePhJMeX4_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,param_4,param_7,param_8,
                         (ID)&local_178,uVar6);
            }
            IVar9 = IVar9 + 1;
          } while (IVar4 != IVar9);
          IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_150,auStack_100,0x10);
        } while (IVar4 != 0);
      }
    }
    if (param_9 != 0) {
      (**(code **)(param_9 + 0x10))(param_9,lVar1 == 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::private_RemoveDirectoryAtPath:error: @ 0x10005ffc0 (0x10005ffc0-0x100060497 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

bool E1F1Xa3mxL6rbNmIZ::private_RemoveDirectoryAtPath_error_
               (ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  pid_t pVar4;
  ID IVar5;
  ID IVar6;
  char *pcVar7;
  size_t size;
  char *pcVar8;
  ssize_t sVar9;
  char *path;
  size_t sVar10;
  int *piVar11;
  bool bVar12;
  uint local_184;
  posix_spawnattr_t pvStack_180;
  pid_t local_174;
  posix_spawn_file_actions_t pvStack_170;
  stat sStack_168;
  undefined8 local_d8;
  undefined1 local_c9;
  undefined8 local_c8;
  cfstringStruct *pcStack_c0;
  undefined8 local_b8;
  ID local_b0;
  undefined8 local_a8;
  ID local_a0;
  char *local_98;
  char *pcStack_90;
  ID local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  cfstringStruct *pcStack_70;
  undefined8 local_68;
  
  puVar1 = (undefined1 *)((long)register0x00000008 + -0x10);
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar5 = objc_stub::length(param_3);
  if (IVar5 == 0) {
    if (param_4 == (ID *)0x0) {
      bVar12 = 0;
    }
    else {
      local_78 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_1001680b0;
      pcStack_70 = &cf_Emptypath;
      IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_70,&local_78,1);
      IVar5 = NSError::errorWithDomain_code_userInfo_
                        ((ID)&_OBJC_CLASS___NSError,&cf_RemovePath,0xffffffffffffffff,IVar5);
      bVar12 = 0;
      *param_4 = IVar5;
    }
    goto LAB_1000602f8;
  }
  IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_c9 = 0;
  IVar6 = NSFileManager::fileExistsAtPath_isDirectory_(IVar5,param_3,&local_c9);
  if ((int)IVar6 == 0) {
    bVar12 = 1;
    goto LAB_1000602f8;
  }
  local_d8 = 0;
  IVar5 = NSFileManager::removeItemAtPath_error_(IVar5,param_3,&local_d8);
  if ((IVar5 & 1) == 0) {
    _NSLog(&cf_NSFileManagerremovefailed____path____);
    IVar5 = _objc_retainAutorelease(param_3);
    pcVar7 = (char *)objc_stub::fileSystemRepresentation(IVar5);
    iVar3 = _stat(pcVar7,&sStack_168);
    if ((iVar3 == 0) && ((sStack_168.st_flags & 0x20002) != 0)) {
      IVar5 = _objc_retainAutorelease(param_3);
      pcVar7 = (char *)objc_stub::fileSystemRepresentation(IVar5);
      iVar3 = _chflags(pcVar7,0);
      if (iVar3 != 0) {
        piVar11 = ___error();
        _strerror(*piVar11);
        _NSLog(&cf_chflagsfailed__s);
      }
    }
    IVar5 = _objc_retainAutorelease(param_3);
    pcVar7 = (char *)objc_stub::fileSystemRepresentation(IVar5);
    size = _listxattr(pcVar7,(char *)0x0,0,1);
    if ((0 < (long)size) && (pcVar7 = _malloc(size), pcVar7 != (char *)0x0)) {
      IVar5 = _objc_retainAutorelease(param_3);
      pcVar8 = (char *)objc_stub::fileSystemRepresentation(IVar5);
      sVar9 = _listxattr(pcVar8,pcVar7,size,1);
      if (0 < sVar9) {
        pcVar8 = pcVar7;
        do {
          IVar5 = _objc_retainAutorelease(param_3);
          path = (char *)objc_stub::fileSystemRepresentation(IVar5);
          _removexattr(path,pcVar8,1);
          sVar10 = _strlen(pcVar8);
          pcVar8 = pcVar8 + sVar10 + 1;
        } while ((long)pcVar8 - (long)pcVar7 < (long)size);
      }
      _free(pcVar7);
    }
    pcVar7 = (char *)_WKrIx1LxXumxjHtURxIvyZd("/bin/rm");
    pcStack_90 = "-rf";
    local_98 = pcVar7;
    IVar5 = _objc_retainAutorelease(param_3);
    local_88 = objc_stub::fileSystemRepresentation(IVar5);
    uStack_80 = 0;
    _posix_spawn_file_actions_init(&pvStack_170);
    _posix_spawn_file_actions_addopen(&pvStack_170,2,"/dev/null",1,0);
    local_174 = 0;
    _posix_spawnattr_init(&pvStack_180);
    iVar3 = _posix_spawn(&local_174,pcVar7,&pvStack_170,&pvStack_180,&local_98,
                         *(char ***)PTR__environ_100168448);
    _posix_spawn_file_actions_destroy(&pvStack_170);
    _posix_spawnattr_destroy(&pvStack_180);
    if (iVar3 == 0) {
      local_184 = 0;
      pVar4 = _waitpid(local_174,(int *)&local_184,0);
      if (pVar4 == -1) {
        if (param_4 != (ID *)0x0) {
          piVar11 = ___error();
          iVar3 = *piVar11;
          local_b8 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_1001680b0;
          piVar11 = ___error();
          pcVar7 = _strerror(*piVar11);
          local_b0 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar7);
          goto LAB_100060298;
        }
      }
      else {
        if ((local_184 & 0xff7f) == 0) goto LAB_100060060;
        if (param_4 != (ID *)0x0) {
          uVar2 = local_184 >> 8;
          local_c8 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_1001680b0;
          pcStack_c0 = &cf_rmexitedwithnon_zero;
          IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_c0,&local_c8,1);
          IVar5 = NSError::errorWithDomain_code_userInfo_
                            ((ID)&_OBJC_CLASS___NSError,&cf_RemovePath,(ulong)uVar2 & 0xff,IVar5);
          *param_4 = IVar5;
        }
      }
    }
    else if (param_4 != (ID *)0x0) {
      local_a8 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_1001680b0;
      local_a0 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_posix_spawnfailed__d);
      puVar1 = (undefined1 *)register0x00000008;
LAB_100060298:
      IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,puVar1 + -0xa0,puVar1 + -0xa8,1);
      IVar5 = NSError::errorWithDomain_code_userInfo_
                        ((ID)&_OBJC_CLASS___NSError,&cf_RemovePath,(long)iVar3,IVar5);
      *param_4 = IVar5;
    }
    bVar12 = 0;
  }
  else {
LAB_100060060:
    bVar12 = 1;
  }
LAB_1000602f8:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar12;
}

// --- E1F1Xa3mxL6rbNmIZ::Anna_CollectSubPathsOptimized:exclude:includeHidden: @ 0x100060498 (0x100060498-0x100060847 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x24 bytes */

ID E1F1Xa3mxL6rbNmIZ::Anna_CollectSubPathsOptimized_exclude_includeHidden_
             (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  dispatch_queue_t pdVar4;
  dispatch_semaphore_t dsema;
  dispatch_group_t group;
  long lVar5;
  ID IVar6;
  ID IVar7;
  undefined *local_288;
  undefined8 local_280;
  code *local_278;
  undefined *puStack_270;
  ID local_268;
  dispatch_semaphore_t local_260;
  ID local_258;
  undefined8 *puStack_250;
  undefined1 local_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 *local_1f8;
  undefined8 local_1f0;
  code *local_1e8;
  code *pcStack_1e0;
  ID local_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar1 = objc_stub::count(param_3), IVar1 == 0)) {
    IVar1 = *(ID *)PTR____NSArray0___100168118;
  }
  else {
    IVar1 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    lStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    local_1c0 = (long *)0x0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_4,&local_1d0,auStack_108,0x10);
    if (IVar2 != 0) {
      lVar5 = *local_1c0;
      do {
        IVar6 = 0;
        do {
          if (*local_1c0 != lVar5) {
            _objc_enumerationMutation(param_4);
          }
          IVar7 = *(ID *)(lStack_1c8 + IVar6 * 8);
          if ((IVar7 != 0) && (IVar3 = objc_stub::length(IVar7), IVar3 != 0)) {
            IVar7 = objc_stub::lastPathComponent(IVar7);
            IVar7 = objc_stub::lowercaseString(IVar7);
            NSMutableSet::addObject_(IVar1,IVar7);
          }
          IVar6 = IVar6 + 1;
        } while (IVar2 != IVar6);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_1d0,auStack_108,0x10);
      } while (IVar2 != 0);
    }
    local_1f8 = &local_200;
    local_200 = 0;
    local_1f0 = 0x3032000000;
    local_1e8 = FUN_100060874;
    pcStack_1e0 = FUN_100060884;
    local_1d8 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    pdVar4 = _dispatch_get_global_queue(2,0);
    dsema = _dispatch_semaphore_create(8);
    group = _dispatch_group_create();
    lStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    local_230 = (long *)0x0;
    uStack_218 = 0;
    local_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_3,&local_240,auStack_188,0x10);
    if (IVar2 != 0) {
      lVar5 = *local_230;
      do {
        IVar6 = 0;
        do {
          if (*local_230 != lVar5) {
            _objc_enumerationMutation(param_3);
          }
          IVar7 = *(ID *)(lStack_238 + IVar6 * 8);
          if ((IVar7 != 0) && (IVar3 = objc_stub::length(IVar7), IVar3 != 0)) {
            _dispatch_semaphore_wait(dsema,0xffffffffffffffff);
            local_288 = PTR___NSConcreteStackBlock_1001683f0;
            local_280 = 0xc2000000;
            local_278 = FUN_10006088c;
            puStack_270 = &DAT_100169f50;
            local_248 = (undefined1)param_5;
            local_268 = IVar7;
            local_260 = dsema;
            local_258 = IVar1;
            puStack_250 = &local_200;
            _dispatch_group_async(group,pdVar4,&local_288);
          }
          IVar6 = IVar6 + 1;
        } while (IVar2 != IVar6);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_240,auStack_188,0x10);
      } while (IVar2 != 0);
    }
    _dispatch_group_wait(group,0xffffffffffffffff);
    IVar1 = objc_stub::copy(local_1f8[5]);
    __Block_object_dispose(&local_200,8);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- E1F1Xa3mxL6rbNmIZ::backup_CopyFolderFromSrc:isiSGLrWhSDZlgOpXCNSZE:excludingPaths:excludingExtensions: @ 0x100060bbc (0x100060bbc-0x100060edf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

bool E1F1Xa3mxL6rbNmIZ::
     backup_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_excludingExtensions_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  dispatch_queue_t pdVar6;
  dispatch_group_t group;
  dispatch_time_t timeout;
  SEL extraout_x1;
  uint unaff_w19;
  ID IVar7;
  long lVar8;
  undefined *local_198;
  undefined8 local_190;
  code *local_188;
  undefined *puStack_180;
  undefined8 local_178;
  ID local_170;
  ID local_168;
  ID local_160;
  undefined1 local_158;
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
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar3 = _objc_autoreleasePoolPush();
    NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_88 = param_3;
    IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,1);
    IVar4 = Anna_CollectSubPathsOptimized_exclude_includeHidden_(param_1,IVar4,param_5,1);
    if ((IVar4 == 0) || (IVar5 = objc_stub::count(IVar4), IVar5 == 0)) {
      bVar2 = true;
    }
    else {
      pdVar6 = _dispatch_queue_create("com.kids.Backup-CopyQueue",(dispatch_queue_attr_t)0x0);
      group = _dispatch_group_create();
      if (param_6 == 0) {
        bVar2 = false;
      }
      else {
        IVar5 = objc_stub::count(param_6);
        bVar2 = IVar5 != 0;
      }
      uStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      uStack_120 = 0;
      lStack_148 = 0;
      local_150 = 0;
      uStack_138 = 0;
      local_140 = (long *)0x0;
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_150,auStack_108,0x10);
      puVar1 = PTR___NSConcreteStackBlock_1001683f0;
      if (IVar5 != 0) {
        lVar8 = *local_140;
        do {
          IVar7 = 0;
          do {
            if (*local_140 != lVar8) {
              _objc_enumerationMutation(IVar4);
            }
            local_178 = *(undefined8 *)(lStack_148 + IVar7 * 8);
            local_198 = puVar1;
            local_190 = 0xc2000000;
            local_188 = FUN_100060ee0;
            puStack_180 = &DAT_100169f80;
            local_170 = param_4;
            local_168 = param_6;
            local_160 = param_1;
            local_158 = bVar2;
            _dispatch_group_async(group,pdVar6,&local_198);
            IVar7 = IVar7 + 1;
          } while (IVar5 != IVar7);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_150,auStack_108,0x10);
        } while (IVar5 != 0);
      }
      timeout = _dispatch_time(0,120000000000);
      lVar8 = _dispatch_group_wait(group,timeout);
      unaff_w19 = (uint)(lVar8 == 0);
      bVar2 = false;
    }
    _objc_autoreleasePoolPop(uVar3);
    param_2 = extraout_x1;
    if (!bVar2) goto LAB_100060e7c;
  }
  unaff_w19 = 0;
LAB_100060e7c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return unaff_w19 & 1;
}

// --- E1F1Xa3mxL6rbNmIZ::copyDirectory:toDestinationDir:withExclude: @ 0x100060f58 (0x100060f58-0x100061243 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::copyDirectory_toDestinationDir_withExclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID self;
  ID self_00;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  long lVar7;
  char local_141;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f8 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_(self,param_3,&local_f8);
  if (local_f8 == 0) {
    IVar1 = objc_stub::lastPathComponent(param_3);
    IVar1 = objc_stub::stringByAppendingPathComponent_(param_4,IVar1);
    IVar2 = NSFileManager::fileExistsAtPath_(self,IVar1);
    if ((IVar2 & 1) == 0) {
      local_100 = 0;
      NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                (self,IVar1,1,0,&local_100);
    }
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (self_00,&local_140,auStack_f0,0x10);
    if (IVar2 != 0) {
      lVar7 = *local_130;
      do {
        IVar6 = 0;
        do {
          if (*local_130 != lVar7) {
            _objc_enumerationMutation(self_00);
          }
          uVar5 = *(undefined8 *)(lStack_138 + IVar6 * 8);
          IVar3 = objc_stub::containsObject_(param_5,uVar5);
          if ((IVar3 & 1) == 0) {
            IVar3 = objc_stub::stringByAppendingPathComponent_(param_3,uVar5);
            IVar4 = NSFileManager::fileExistsAtPath_isDirectory_(self,IVar3,&local_141);
            if ((int)IVar4 != 0) {
              if (local_141 == '\x01') {
                IVar4 = objc_stub::copy(param_5);
                copyDirectory_toDestinationDir_withExclude_(param_1,IVar3,IVar1,IVar4);
              }
              else {
                copyFileFromSrc_toDes_optReplace_(param_1,IVar3,IVar1,1);
              }
            }
          }
          IVar6 = IVar6 + 1;
        } while (IVar2 != IVar6);
        IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_140,auStack_f0,0x10);
      } while (IVar2 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFolderFromSrc:isiSGLrWhSDZlgOpXCNSZE:excludingPaths: @ 0x100061244 (0x100061408-0x10006160b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

bool E1F1Xa3mxL6rbNmIZ::_CopyFolderFromSrc_isiSGLrWhSDZlgOpXCNSZE_excludingPaths_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ID IVar4;
  ID self;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  dispatch_queue_t pdVar8;
  dispatch_group_t group;
  dispatch_time_t timeout;
  SEL extraout_x1;
  uint uVar9;
  ID IVar10;
  undefined8 uVar11;
  long lVar12;
  undefined *local_248;
  undefined8 local_240;
  code *local_238;
  undefined *puStack_230;
  undefined8 local_228;
  ID local_220;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long local_190;
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar3 = _objc_autoreleasePoolPush();
    IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_190 = 0;
    IVar4 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar4,param_3,&local_190);
    if (local_190 == 0) {
      self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
      uStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      uStack_1a0 = 0;
      uStack_1b8 = 0;
      local_1c0 = (long *)0x0;
      lStack_1c8 = 0;
      local_1d0 = 0;
      IVar5 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_1d0,auStack_108,0x10);
      IVar10 = param_4;
      if (IVar5 != 0) {
        lVar12 = *local_1c0;
        do {
          IVar10 = 0;
          do {
            if (*local_1c0 != lVar12) {
              _objc_enumerationMutation(IVar4);
            }
            uVar11 = *(undefined8 *)(lStack_1c8 + IVar10 * 8);
            uVar6 = _objc_autoreleasePoolPush();
            if ((param_5 == 0) ||
               (IVar7 = objc_stub::containsObject_(param_5,uVar11), (IVar7 & 1) == 0)) {
              IVar7 = objc_stub::stringByAppendingPathComponent_(param_3,uVar11);
              NSMutableArray::addObject_(self,IVar7);
            }
            _objc_autoreleasePoolPop(uVar6);
            IVar10 = IVar10 + 1;
          } while (IVar5 != IVar10);
          IVar5 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_1d0,auStack_108,0x10);
        } while (IVar5 != 0);
      }
      uVar9 = (uint)IVar10;
      if ((self == 0) || (IVar4 = NSMutableArray::count(self), IVar4 == 0)) {
        bVar1 = true;
      }
      else {
        pdVar8 = _dispatch_queue_create("com.kids.copyqueue",(dispatch_queue_attr_t)0x0);
        group = _dispatch_group_create();
        lStack_208 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        local_200 = (long *)0x0;
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        uStack_1e0 = 0;
        IVar4 = NSMutableArray::countByEnumeratingWithState_objects_count_
                          (self,&local_210,auStack_188,0x10);
        puVar2 = PTR___NSConcreteStackBlock_1001683f0;
        if (IVar4 != 0) {
          lVar12 = *local_200;
          do {
            IVar10 = 0;
            do {
              if (*local_200 != lVar12) {
                _objc_enumerationMutation(self);
              }
              local_228 = *(undefined8 *)(lStack_208 + IVar10 * 8);
              local_248 = puVar2;
              local_240 = 0xc2000000;
              local_238 = FUN_100061610;
              puStack_230 = &DAT_100169fb0;
              local_220 = param_4;
              local_218 = param_1;
              _dispatch_group_async(group,pdVar8,&local_248);
              IVar10 = IVar10 + 1;
            } while (IVar4 != IVar10);
            IVar4 = NSMutableArray::countByEnumeratingWithState_objects_count_
                              (self,&local_210,auStack_188,0x10);
          } while (IVar4 != 0);
        }
        timeout = _dispatch_time(0,120000000000);
        lVar12 = _dispatch_group_wait(group,timeout);
        uVar9 = (uint)(lVar12 == 0);
        bVar1 = false;
      }
    }
    else {
      bVar1 = false;
      uVar9 = 0;
    }
    _objc_autoreleasePoolPop(uVar3);
    param_2 = extraout_x1;
    if (!bVar1) goto LAB_1000615b0;
  }
  uVar9 = 0;
LAB_1000615b0:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return uVar9 & 1;
}

// --- E1F1Xa3mxL6rbNmIZ::copyFileFromSrc:toDes:optReplace: @ 0x100061620 (0x100061620-0x100061817 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void E1F1Xa3mxL6rbNmIZ::copyFileFromSrc_toDes_optReplace_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  const_char__ pcVar5;
  long local_60;
  byte local_52;
  byte local_51;
  
  if (param_3 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  IVar1 = objc_stub::length(param_3);
  if (IVar1 == 0) {
    return;
  }
  IVar1 = objc_stub::length(param_4);
  if (IVar1 == 0) {
    return;
  }
  uVar2 = _objc_autoreleasePoolPush();
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_51 = 0;
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_4,0);
  IVar4 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_51);
  if ((int)IVar4 != 0) {
    local_52 = 0;
    if ((int)IVar3 == 0) {
      IVar3 = objc_stub::stringByDeletingLastPathComponent(param_4);
      IVar4 = NSFileManager::fileExistsAtPath_(IVar1,IVar3);
      if ((IVar4 & 1) == 0) {
        local_60 = 0;
        NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                  (IVar1,IVar3,1,0,&local_60);
        if (local_60 != 0) goto LAB_1000617dc;
      }
    }
    else if ((param_5 == 0) ||
            ((NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_4,&local_52),
             (local_52 & 1) == 0 && ((local_51 & 1) != 0)))) goto LAB_1000617dc;
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
    _UgumLELOteAfXnlRrKFfcfqg(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____ar________);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar5 = (const_char__)objc_stub::UTF8String(IVar1);
    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar5);
  }
LAB_1000617dc:
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyContentsOfDirectory:isiSGLrWhSDZlgOpXCNSZE:exclude: @ 0x100061818 (0x100061818-0x100061a13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyContentsOfDirectory_isiSGLrWhSDZlgOpXCNSZE_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  long lVar7;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f8 = 0;
  IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,&local_f8);
  if (local_f8 == 0) {
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (IVar2,&local_140,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar7 = *local_130;
      do {
        IVar6 = 0;
        do {
          if (*local_130 != lVar7) {
            _objc_enumerationMutation(IVar2);
          }
          uVar5 = *(undefined8 *)(lStack_138 + IVar6 * 8);
          IVar4 = objc_stub::containsObject_(param_5,uVar5);
          if ((IVar4 & 1) == 0) {
            IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,uVar5);
            _CopyFileFromSrc_toDes_(param_1,IVar4,param_4);
          }
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_140,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyContentsOfDirectoryAsync:isiSGLrWhSDZlgOpXCNSZE:exclude: @ 0x100061a14 (0x100061a14-0x100061c0f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyContentsOfDirectoryAsync_isiSGLrWhSDZlgOpXCNSZE_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  long lVar7;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f8 = 0;
  IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,&local_f8);
  if (local_f8 == 0) {
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (IVar2,&local_140,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar7 = *local_130;
      do {
        IVar6 = 0;
        do {
          if (*local_130 != lVar7) {
            _objc_enumerationMutation(IVar2);
          }
          uVar5 = *(undefined8 *)(lStack_138 + IVar6 * 8);
          IVar4 = objc_stub::containsObject_(param_5,uVar5);
          if ((IVar4 & 1) == 0) {
            IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,uVar5);
            _CopyFileFromSrcAsync_toDes_(param_1,IVar4,param_4);
          }
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_140,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrcAsync:toDes: @ 0x100061c10 (0x100061c10-0x100061ce7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrcAsync_toDes_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100061ce8;
  puStack_48 = &DAT_100168728;
  local_40 = param_3;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc:toDes: @ 0x100061e84 (0x100061e84-0x10006204b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  undefined8 uVar3;
  SEL extraout_x1;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  ID local_58;
  ID IStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_autoreleasePoolPush();
    self = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    NSTask::setLaunchPath_(self,uVar3);
    local_88 = &cf__ar;
    pcStack_80 = &cf___exclude___mp4;
    local_78 = &cf___exclude___mkv;
    pcStack_70 = &cf___exclude___mov;
    local_68 = &cf___exclude___avi;
    pcStack_60 = &cf___exclude___flv;
    local_58 = param_3;
    IStack_50 = param_4;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,8);
    NSTask::setArguments_(self,IVar2);
    IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(self,IVar2);
    NSTask::launch(self);
    NSTask::waitUntilExit(self);
    NSTask::terminationStatus(self);
    _objc_autoreleasePoolPop(uVar1);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc:toDes:excludeExtensions: @ 0x100062064 (0x100062064-0x10006234f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_excludeExtensions_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  SEL extraout_x1;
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
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_autoreleasePoolPush();
    IVar2 = NSMutableArray::arrayWithObjects_((ID)&_OBJC_CLASS___NSMutableArray,&cf__ar);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_5,&local_130,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar7 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar7) {
            _objc_enumerationMutation(param_5);
          }
          IVar4 = objc_stub::length(*(ID *)(lStack_128 + IVar6 * 8));
          if (IVar4 != 0) {
            IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___exclude____);
            NSMutableArray::addObject_(IVar2,IVar4);
          }
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_5,&local_130,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
    NSMutableArray::addObject_(IVar2,param_3);
    NSMutableArray::addObject_(IVar2,param_4);
    IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
    uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
    NSTask::setLaunchPath_(IVar3,uVar5);
    NSTask::setArguments_(IVar3,IVar2);
    IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(IVar3,IVar2);
    NSTask::launch(IVar3);
    NSTask::waitUntilExit(IVar3);
    IVar3 = NSTask::terminationStatus(IVar3);
    if ((int)IVar3 != 0) {
      IVar2 = NSPipe::fileHandleForReading(IVar2);
      IVar2 = NSPipe::readDataToEndOfFile(IVar2);
      IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
      NSString::initWithData_encoding_(IVar3,IVar2,4);
    }
    _objc_autoreleasePoolPop(uVar1);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc:toDes:exclude: @ 0x100062370 (0x100062370-0x100062667 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  long lVar4;
  long lVar5;
  ID IVar6;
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
  cfstringStruct *local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
  uVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  NSTask::setLaunchPath_(self,uVar2);
  local_78 = &cf__a;
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,1);
  IVar1 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar1);
  local_88 = param_3;
  IStack_80 = param_4;
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,2);
  NSMutableArray::addObjectsFromArray_(IVar1,IVar3);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  lStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = (long *)0x0;
  IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(param_5,&local_150,auStack_108,0x10)
  ;
  if (IVar3 != 0) {
    lVar5 = *local_140;
    do {
      IVar6 = 0;
      do {
        if (*local_140 != lVar5) {
          _objc_enumerationMutation(param_5);
        }
        lVar4 = *(long *)(lStack_148 + IVar6 * 8);
        if (lVar4 != 0) {
          NSMutableArray::addObject_(IVar1,&cf___exclude);
          NSMutableArray::addObject_(IVar1,lVar4);
        }
        IVar6 = IVar6 + 1;
      } while (IVar3 != IVar6);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_5,&local_150,auStack_108,0x10);
    } while (IVar3 != 0);
  }
  NSTask::setArguments_(self,IVar1);
  IVar1 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardOutput_(self,IVar1);
  IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(self,IVar3);
  IVar1 = NSPipe::fileHandleForReading(IVar1);
  NSPipe::waitForDataInBackgroundAndNotify(IVar1);
  NSTask::launch(self);
  NSTask::waitUntilExit(self);
  NSTask::terminationStatus(self);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::copyFolderWithTar:to:withFileName: @ 0x100062668 (0x100062668-0x100062a6b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

int E1F1Xa3mxL6rbNmIZ::copyFolderWithTar_to_withFileName_
              (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = objc_stub::stringByAppendingString_(param_5,&cf__tar);
  IVar3 = objc_stub::stringByAppendingPathComponent_(param_4,IVar3);
  IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  NSMutableArray::addObject_(IVar4,&cf__cf);
  NSMutableArray::addObject_(IVar4,IVar3);
  NSMutableArray::addObject_(IVar4,&cf__C);
  NSMutableArray::addObject_(IVar4,param_3);
  NSMutableArray::addObject_(IVar4,&cf__);
  IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_tar);
  uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
  NSTask::setLaunchPath_(IVar5,uVar7);
  NSTask::setArguments_(IVar5,IVar4);
  IVar4 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(IVar5,IVar4);
  NSTask::launch(IVar5);
  NSTask::waitUntilExit(IVar5);
  IVar5 = NSTask::terminationStatus(IVar5);
  iVar1 = (int)IVar5;
  if (iVar1 == 0) {
    local_70 = IVar3;
    IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,1);
    IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_gzip);
    uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
    NSTask::setLaunchPath_(IVar5,uVar7);
    NSTask::setArguments_(IVar5,IVar4);
    IVar4 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(IVar5,IVar4);
    NSTask::launch(IVar5);
    NSTask::waitUntilExit(IVar5);
    IVar5 = NSTask::terminationStatus(IVar5);
    iVar1 = (int)IVar5;
    if (iVar1 == 0) {
      IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      NSFileManager::removeItemAtPath_error_(IVar4,IVar3,0);
      iVar1 = 0;
    }
    else {
      IVar3 = NSPipe::fileHandleForReading(IVar4);
      IVar3 = NSPipe::readDataToEndOfFile(IVar3);
      IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
      NSString::initWithData_encoding_(IVar4,IVar3,4);
    }
  }
  else {
    IVar3 = NSPipe::fileHandleForReading(IVar4);
    IVar3 = NSPipe::readDataToEndOfFile(IVar3);
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    NSString::initWithData_encoding_(IVar4,IVar3,4);
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return iVar1;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFolderWithTar:to:withFileName: @ 0x100062ab8 (0x100062ab8-0x100062d93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

int E1F1Xa3mxL6rbNmIZ::_CopyFolderWithTar_to_withFileName_
              (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  cfstringStruct *local_90;
  ID IStack_88;
  cfstringStruct *local_80;
  ID IStack_78;
  cfstringStruct *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::stringByAppendingString_(param_5,&cf__tar);
  IStack_88 = objc_stub::stringByAppendingPathComponent_(param_4,IVar2);
  local_90 = &cf__zpcf;
  local_80 = &cf__C;
  local_70 = &cf__;
  IStack_78 = param_3;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,5);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_tar);
  uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
  NSTask::setLaunchPath_(IVar3,uVar5);
  NSTask::setArguments_(IVar3,IVar2);
  IVar2 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  IVar2 = NSProcessInfo::environment(IVar2);
  IVar2 = NSProcessInfo::mutableCopy(IVar2);
  NSProcessInfo::setObject_forKeyedSubscript_
            (IVar2,&
                   cf_PATH__var_jb_bin__var_jb_usr_bin__var_jb_sbin__var_jb_usr_sbin__bin__usr_bin__sbin__usr_sbin
             ,&cf_PATH);
  NSTask::setEnvironment_(IVar3,IVar2);
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(IVar3,IVar2);
  NSTask::launch(IVar3);
  NSTask::waitUntilExit(IVar3);
  IVar3 = NSTask::terminationStatus(IVar3);
  if ((int)IVar3 != 0) {
    IVar2 = NSPipe::fileHandleForReading(IVar2);
    IVar2 = NSPipe::readDataToEndOfFile(IVar2);
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    NSString::initWithData_encoding_(IVar4,IVar2,4);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (int)IVar3;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFolderWithTarAsync:to:withFileName: @ 0x100062dcc (0x100062dcc-0x10006305f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::_CopyFolderWithTarAsync_to_withFileName_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  undefined8 uVar4;
  cfstringStruct *local_90;
  ID IStack_88;
  cfstringStruct *local_80;
  ID IStack_78;
  cfstringStruct *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::stringByAppendingString_(param_5,&cf__tar_gz);
  IVar2 = objc_stub::stringByAppendingPathComponent_(param_4,IVar2);
  self = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_tar);
  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  NSTask::setLaunchPath_(self,uVar4);
  local_90 = &cf__zpcf;
  local_80 = &cf__C;
  local_70 = &cf__;
  IStack_88 = IVar2;
  IStack_78 = param_3;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,5);
  NSTask::setArguments_(self,IVar2);
  IVar2 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  IVar2 = NSProcessInfo::environment(IVar2);
  IVar2 = NSProcessInfo::mutableCopy(IVar2);
  NSProcessInfo::setObject_forKeyedSubscript_
            (IVar2,&
                   cf_PATH__var_jb_bin__var_jb_usr_bin__var_jb_sbin__var_jb_usr_sbin__bin__usr_bin__sbin__usr_sbin
             ,&cf_PATH);
  NSTask::setEnvironment_(self,IVar2);
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardOutput_(self,IVar2);
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(self,IVar2);
  NSTask::launch(self);
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_CopyFolderWithTar:to:withFileName:exclude: @ 0x10006308c (0x10006308c-0x100063467 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

int E1F1Xa3mxL6rbNmIZ::_CopyFolderWithTar_to_withFileName_exclude_
              (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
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
  IVar2 = objc_stub::stringByAppendingString_(param_5,&cf__tar_gz);
  objc_stub::stringByAppendingPathComponent_(param_4,IVar2);
  IVar2 = NSMutableArray::arrayWithObjects_((ID)&_OBJC_CLASS___NSMutableArray,&cf__zpcf);
  IVar3 = objc_stub::count(param_6);
  if (IVar3 != 0) {
    NSMutableArray::addObject_(IVar2,&cf___exclude);
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_6,&local_130,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar5 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(param_6);
          }
          NSMutableArray::addObject_(IVar2,*(undefined8 *)(lStack_128 + IVar6 * 8));
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_6,&local_130,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  NSMutableArray::addObject_(IVar2,&cf__C);
  NSMutableArray::addObject_(IVar2,param_3);
  NSMutableArray::addObject_(IVar2,&cf__);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_tar);
  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
  NSTask::setLaunchPath_(IVar3,uVar4);
  NSTask::setArguments_(IVar3,IVar2);
  IVar2 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  IVar2 = NSProcessInfo::environment(IVar2);
  IVar2 = NSProcessInfo::mutableCopy(IVar2);
  NSProcessInfo::setObject_forKeyedSubscript_
            (IVar2,&
                   cf_PATH__var_jb_bin__var_jb_usr_bin__var_jb_sbin__var_jb_usr_sbin__bin__usr_bin__sbin__usr_sbin
             ,&cf_PATH);
  NSTask::setEnvironment_(IVar3,IVar2);
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardOutput_(IVar3,IVar2);
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(IVar3,IVar2);
  NSTask::launch(IVar3);
  NSTask::waitUntilExit(IVar3);
  IVar3 = NSTask::terminationStatus(IVar3);
  if ((int)IVar3 != 0) {
    IVar2 = NSPipe::fileHandleForReading(IVar2);
    IVar2 = NSPipe::readDataToEndOfFile(IVar2);
    IVar6 = _objc_alloc(&_OBJC_CLASS___NSString);
    NSString::initWithData_encoding_(IVar6,IVar2,4);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (int)IVar3;
}

// --- E1F1Xa3mxL6rbNmIZ::_RemoveAllFileAtPath:exclude: @ 0x100063468 (0x100063468-0x1000636c7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

int E1F1Xa3mxL6rbNmIZ::_RemoveAllFileAtPath_exclude_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ID IVar10;
  undefined8 local_158;
  undefined8 local_150;
  char local_141;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_100;
  char local_f1;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_f1);
  if ((int)IVar3 != 0) {
    if (local_f1 == '\x01') {
      local_100 = 0;
      IVar3 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,&local_100);
      if (local_100 == 0) {
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        lStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_140,auStack_f0,0x10);
        if (IVar4 != 0) {
          lVar9 = *local_130;
          do {
            IVar10 = 0;
            do {
              if (*local_130 != lVar9) {
                _objc_enumerationMutation(IVar3);
              }
              uVar8 = *(undefined8 *)(lStack_138 + IVar10 * 8);
              IVar5 = objc_stub::containsObject_(param_4,uVar8);
              if ((IVar5 & 1) == 0) {
                IVar5 = objc_stub::stringByAppendingPathComponent_(param_3,uVar8);
                IVar6 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,IVar5,&local_141);
                if ((int)IVar6 != 0) {
                  if (local_141 == '\x01') {
                    _RemoveAllFileAtPath_exclude_(param_1,IVar5,param_4);
                  }
                  else {
                    local_150 = 0;
                    NSFileManager::removeItemAtPath_error_(IVar2,IVar5,&local_150);
                  }
                }
              }
              IVar10 = IVar10 + 1;
            } while (IVar4 != IVar10);
            IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_140,auStack_f0,0x10);
          } while (IVar4 != 0);
        }
LAB_100063664:
        iVar7 = 0;
        goto LAB_100063668;
      }
    }
    else {
      local_158 = 0;
      IVar2 = NSFileManager::removeItemAtPath_error_(IVar2,param_3,&local_158);
      if ((int)IVar2 != 0) goto LAB_100063664;
    }
  }
  iVar7 = 0xffffffff;
LAB_100063668:
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return iVar7;
}

// --- E1F1Xa3mxL6rbNmIZ::_RemoveItemsFrom:exclude: @ 0x1000636c8 (0x1000636c8-0x100063a7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::_RemoveItemsFrom_exclude_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  const_char__ pcVar7;
  ID IVar8;
  undefined8 uVar9;
  long lVar10;
  char local_141;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_100;
  char local_f1;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  objc_stub::mutableCopy(param_4);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f1 = '\0';
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_f1);
  if ((int)IVar3 != 0) {
    if (local_f1 == '\x01') {
      local_100 = 0;
      IVar3 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,&local_100);
      if (local_100 == 0) {
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        lStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_140,auStack_f0,0x10);
        if (IVar4 != 0) {
          lVar10 = *local_130;
          do {
            IVar8 = 0;
            do {
              if (*local_130 != lVar10) {
                _objc_enumerationMutation(IVar3);
              }
              uVar9 = *(undefined8 *)(lStack_138 + IVar8 * 8);
              IVar5 = objc_stub::containsObject_(param_4,uVar9);
              if ((IVar5 & 1) == 0) {
                IVar5 = objc_stub::stringByAppendingPathComponent_(param_3,uVar9);
                local_141 = '\0';
                IVar6 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,IVar5,&local_141);
                if ((int)IVar6 != 0) {
                  if (local_141 == '\x01') {
                    _RemoveItemsFrom_exclude_(param_1,IVar5,param_4);
                  }
                  else {
                    IVar5 = NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
                    _UgumLELOteAfXnlRrKFfcfqg(IVar5);
                    IVar5 = NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
                    IVar5 = _objc_retainAutorelease(IVar5);
                    pcVar7 = (const_char__)objc_stub::UTF8String(IVar5);
                    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar7);
                  }
                }
              }
              IVar8 = IVar8 + 1;
            } while (IVar4 != IVar8);
            IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_140,auStack_f0,0x10);
          } while (IVar4 != 0);
        }
      }
    }
    else if ((param_3 != 0) &&
            (IVar2 = objc_stub::containsObject_(param_4,param_3), (IVar2 & 1) == 0)) {
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
      _UgumLELOteAfXnlRrKFfcfqg(IVar2);
      IVar2 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
      IVar2 = _objc_retainAutorelease(IVar2);
      pcVar7 = (const_char__)objc_stub::UTF8String(IVar2);
      AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar7);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsFrom:exclude: @ 0x100063a7c (0x100063a7c-0x100063e3b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsFrom_exclude_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  char *pcVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  const_char__ pcVar9;
  undefined8 uVar10;
  ID IVar11;
  long lVar12;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long local_190;
  char local_181;
  stat sStack_180;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = objc_stub::mutableCopy(param_4);
  IVar4 = _objc_retainAutorelease(param_3);
  pcVar5 = (char *)objc_stub::UTF8String(IVar4);
  iVar1 = _stat(pcVar5,&sStack_180);
  if (iVar1 == 0) {
    IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_181 = '\0';
    IVar6 = NSFileManager::fileExistsAtPath_isDirectory_(IVar4,param_3,&local_181);
    if ((int)IVar6 != 0) {
      if (local_181 == '\x01') {
        local_190 = 0;
        IVar6 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar4,param_3,&local_190);
        if (local_190 == 0) {
          uStack_1a8 = 0;
          local_1b0 = 0;
          uStack_198 = 0;
          uStack_1a0 = 0;
          lStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          local_1c0 = (long *)0x0;
          IVar7 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (IVar6,&local_1d0,auStack_f0,0x10);
          if (IVar7 != 0) {
            lVar12 = *local_1c0;
            do {
              IVar11 = 0;
              do {
                if (*local_1c0 != lVar12) {
                  _objc_enumerationMutation(IVar6);
                }
                uVar10 = *(undefined8 *)(lStack_1c8 + IVar11 * 8);
                IVar8 = objc_stub::containsObject_(IVar3,uVar10);
                if ((IVar8 & 1) == 0) {
                  IVar8 = objc_stub::stringByAppendingPathComponent_(param_3,uVar10);
                  IVar8 = NSFileManager::fileExistsAtPath_(IVar4,IVar8);
                  if ((int)IVar8 != 0) {
                    IVar8 = NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
                    _UgumLELOteAfXnlRrKFfcfqg(IVar8);
                    IVar8 = NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
                    _objc_retainAutorelease(IVar8);
                    pcVar9 = (const_char__)NSString::UTF8String(IVar8);
                    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar9);
                  }
                }
                IVar11 = IVar11 + 1;
              } while (IVar7 != IVar11);
              IVar7 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (IVar6,&local_1d0,auStack_f0,0x10);
            } while (IVar7 != 0);
          }
        }
      }
      else if (((param_3 != 0) &&
               (IVar3 = objc_stub::containsObject_(IVar3,param_3), (IVar3 & 1) == 0)) &&
              (IVar3 = NSFileManager::fileExistsAtPath_(IVar4,param_3), (int)IVar3 != 0)) {
        IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
        _UgumLELOteAfXnlRrKFfcfqg(IVar3);
        IVar3 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
        _objc_retainAutorelease(IVar3);
        pcVar9 = (const_char__)NSString::UTF8String(IVar3);
        AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                  ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar9);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsAt:exclude: @ 0x100063e7c (0x100063e7c-0x1000640cb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsAt_exclude_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  long lVar8;
  ID IVar9;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_100;
  byte local_f1;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f1 = 0;
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_f1);
  if ((int)IVar3 != 0) {
    if ((local_f1 & 1) == 0) {
      IVar2 = objc_stub::lastPathComponent(param_3);
      IVar2 = objc_stub::containsObject_(param_4,IVar2);
      if ((IVar2 & 1) == 0) {
        _forkRemovePath_(param_1,param_3);
      }
    }
    else {
      local_100 = 0;
      IVar3 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,&local_100);
      if (local_100 == 0) {
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        lStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_140,auStack_f0,0x10);
        if (IVar4 != 0) {
          lVar8 = *local_130;
          do {
            IVar9 = 0;
            do {
              if (*local_130 != lVar8) {
                _objc_enumerationMutation(IVar3);
              }
              uVar7 = *(undefined8 *)(lStack_138 + IVar9 * 8);
              IVar5 = objc_stub::containsObject_(param_4,uVar7);
              if ((IVar5 & 1) == 0) {
                IVar5 = objc_stub::stringByAppendingPathComponent_(param_3,uVar7);
                IVar6 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,IVar5,&local_f1);
                if ((int)IVar6 != 0) {
                  if (local_f1 == 1) {
                    _FastRemoveItemsAt_exclude_(param_1,IVar5,param_4);
                  }
                  else {
                    _forkRemovePathAsync_(param_1,IVar5);
                  }
                }
              }
              IVar9 = IVar9 + 1;
            } while (IVar4 != IVar9);
            IVar4 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_140,auStack_f0,0x10);
          } while (IVar4 != 0);
        }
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

// --- E1F1Xa3mxL6rbNmIZ::anna_FastRemoveItemsAtFolder:exclude: @ 0x1000640cc (0x1000640cc-0x100064463 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::anna_FastRemoveItemsAtFolder_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  const_char__ pcVar4;
  undefined8 uVar5;
  long lVar6;
  ID IVar7;
  ID local_138 [3];
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 != 0) && (IVar2 = objc_stub::length(param_3), IVar2 != 0)) {
    IVar2 = objc_stub::count(param_4);
    if (IVar2 == 0) {
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
      _UgumLELOteAfXnlRrKFfcfqg(IVar2);
      IVar2 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____rf______2>_dev_null__true);
    }
    else {
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
      _UgumLELOteAfXnlRrKFfcfqg(IVar2);
      IVar2 = NSMutableString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSMutableString,&cf________typef);
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      local_138[2] = 0;
      local_138[1] = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_4,local_138 + 1,auStack_f0,0x10);
      if (IVar3 != 0) {
        lVar6 = *local_120;
        do {
          IVar7 = 0;
          do {
            if (*local_120 != lVar6) {
              _objc_enumerationMutation(param_4);
            }
            NSMutableString::appendFormat_(IVar2,&cf___name____);
            IVar7 = IVar7 + 1;
          } while (IVar3 != IVar7);
          IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_4,local_138 + 1,auStack_f0,0x10);
        } while (IVar3 != 0);
      }
      NSMutableString::appendString_(IVar2,&cf__delete);
    }
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar4 = (const_char__)objc_stub::UTF8String(IVar2);
    local_138[0] = 0;
    iVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_errorOutput_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar4,local_138);
    if ((iVar1 != 0) && (IVar2 = objc_stub::length(local_138[0]), IVar2 != 0)) {
      IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
      NSDate::description(IVar2);
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Exit__d_>____);
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
      uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
      IVar2 = NSString::copy(IVar2);
      _pnY4mlo4VFiRXaLXqWP(uVar5,&cf_FastRemoveItemsAtFolder,IVar2);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::old_Anna_FastRemoveItemsAtFolder:exclude:HF7MxrNcbgSFX7LSmdc4a3: @ 0x100064464 (0x100064464-0x100064c93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::old_Anna_FastRemoveItemsAtFolder_exclude_HF7MxrNcbgSFX7LSmdc4a3_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  dispatch_queue_t pdVar8;
  ID self_00;
  long lVar9;
  ID IVar10;
  bool bVar11;
  undefined *local_180;
  undefined8 local_178;
  code *local_170;
  undefined *puStack_168;
  ID local_160;
  ID local_158;
  ID local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  ID local_108;
  ID local_100;
  byte local_f1;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,0);
    }
  }
  else {
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_f1 = 0;
    IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_f1);
    if ((IVar3 & 1) == 0) {
      if (param_5 != 0) {
        (**(code **)(param_5 + 0x10))(param_5,1);
      }
    }
    else {
      IVar3 = AU6EVQKyPgDcJnhLxvyuaQwD::backupPermissions_
                        ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
      AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
      if ((local_f1 & 1) == 0) {
        IVar5 = objc_stub::containsObject_(param_4,param_3);
        if ((IVar5 & 1) == 0) {
          local_100 = 0;
          IVar5 = NSFileManager::removeItemAtPath_error_(IVar2,param_3,&local_100);
          IVar2 = local_100;
          bVar11 = true;
          if (((IVar5 & 1) == 0) && (local_100 != 0)) {
            NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
            IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
            uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
            objc_stub::localizedDescription(IVar2);
            IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______>__);
            _pnY4mlo4VFiRXaLXqWP(uVar4,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_>,IVar2);
            bVar11 = true;
            iVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,1);
            if (iVar1 != 0) {
              NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
              IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
              uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
              IVar2 = NSString::stringWithFormat_
                                ((ID)&_OBJC_CLASS___NSString,&cf______>Shellremovefailed_code__d_);
              _pnY4mlo4VFiRXaLXqWP
                        (uVar4,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_>>,IVar2);
              bVar11 = false;
            }
          }
        }
        else {
          bVar11 = true;
        }
      }
      else {
        local_108 = 0;
        self = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,param_3,&local_108);
        IVar5 = local_108;
        if (local_108 != 0) {
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
          IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
          uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
          objc_stub::localizedDescription(IVar5);
          IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______>__);
          _pnY4mlo4VFiRXaLXqWP(uVar4,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_,IVar2);
          if (param_5 != 0) {
            (**(code **)(param_5 + 0x10))(param_5,0);
          }
          goto LAB_100064c2c;
        }
        uStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        uStack_120 = 0;
        lStack_148 = 0;
        local_150 = 0;
        uStack_138 = 0;
        local_140 = (long *)0x0;
        IVar5 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self,&local_150,auStack_f0,0x10);
        if (IVar5 == 0) {
          bVar11 = true;
        }
        else {
          self_00 = 0;
          bVar11 = true;
          lVar9 = *local_140;
          do {
            IVar10 = 0;
            do {
              if (*local_140 != lVar9) {
                _objc_enumerationMutation(self);
              }
              uVar4 = *(undefined8 *)(lStack_148 + IVar10 * 8);
              IVar6 = objc_stub::containsObject_(param_4,uVar4);
              if ((IVar6 & 1) == 0) {
                IVar6 = objc_stub::stringByAppendingPathComponent_(param_3,uVar4);
                local_158 = self_00;
                IVar7 = NSFileManager::removeItemAtPath_error_(IVar2,IVar6,&local_158);
                self_00 = local_158;
                if (((IVar7 & 1) == 0) && (local_158 != 0)) {
                  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                  IVar7 = NSString::stringWithFormat_
                                    ((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
                  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar7);
                  objc_stub::localizedDescription(self_00);
                  IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______>__);
                  _pnY4mlo4VFiRXaLXqWP
                            (uVar4,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_>,IVar7);
                  iVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar6,1);
                  bVar11 = iVar1 == 0;
                  if (!bVar11) {
                    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                    IVar6 = NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
                    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
                    IVar6 = NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,
                                       &cf______>Shellremovefailed_code__d_);
                    _pnY4mlo4VFiRXaLXqWP
                              (uVar4,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_>>,IVar6);
                  }
                }
              }
              IVar10 = IVar10 + 1;
            } while (IVar5 != IVar10);
            IVar5 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self,&local_150,auStack_f0,0x10);
          } while (IVar5 != 0);
        }
      }
      if ((IVar3 != 0) && (IVar2 = objc_stub::count(IVar3), IVar2 != 0)) {
        pdVar8 = _dispatch_get_global_queue(0,0);
        local_180 = PTR___NSConcreteStackBlock_1001683f0;
        local_178 = 0xc2000000;
        local_170 = FUN_100064c94;
        puStack_168 = &DAT_100168878;
        local_160 = IVar3;
        _dispatch_async(pdVar8,&local_180);
      }
      if (param_5 != 0) {
        (**(code **)(param_5 + 0x10))(param_5,bVar11);
      }
    }
  }
LAB_100064c2c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::Anna_FastRemoveItemsAtFolder:exclude:HF7MxrNcbgSFX7LSmdc4a3: @ 0x100064ca8 (0x100064ca8-0x10006521b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::Anna_FastRemoveItemsAtFolder_exclude_HF7MxrNcbgSFX7LSmdc4a3_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  ID self_00;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  const_char__ pcVar7;
  undefined8 uVar8;
  dispatch_queue_t pdVar9;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID local_78;
  ID local_70;
  byte local_61;
  
  if ((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,0);
    }
  }
  else {
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_61 = 0;
    IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_61);
    if ((IVar3 & 1) == 0) {
      if (param_5 != 0) {
        (**(code **)(param_5 + 0x10))(param_5,1);
      }
    }
    else {
      if ((local_61 & 1) == 0) {
        IVar3 = objc_stub::containsObject_(param_4,param_3);
        if ((IVar3 & 1) == 0) {
          AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
          local_70 = 0;
          IVar2 = NSFileManager::removeItemAtPath_error_(IVar2,param_3,&local_70);
          IVar3 = local_70;
          if (((IVar2 & 1) == 0) && (local_70 != 0)) {
            iVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,1);
            if (iVar1 == 0) {
              IVar3 = 0;
            }
            else {
              NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
              IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
              uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
              objc_stub::localizedDescription(IVar3);
              IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______>__);
              _pnY4mlo4VFiRXaLXqWP(uVar5,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_>,IVar2)
              ;
            }
          }
        }
        else {
          IVar3 = 0;
        }
      }
      else {
        self = AU6EVQKyPgDcJnhLxvyuaQwD::backupPermissions_
                         ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
        AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
                  ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
        self_00 = NSFileManager::enumeratorAtPath_(IVar2,param_3);
        IVar4 = NSFileManager::nextObject(self_00);
        if (IVar4 == 0) {
          IVar3 = 0;
        }
        else {
          IVar3 = 0;
          IVar6 = IVar4;
          do {
            uVar5 = _objc_autoreleasePoolPush(IVar4);
            IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,IVar6);
            IVar6 = _objc_retainAutorelease();
            pcVar7 = (const_char__)objc_stub::UTF8String(IVar6);
            AU6EVQKyPgDcJnhLxvyuaQwD::_clearImmutableFlagsAtPath_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar7);
            IVar6 = _objc_retainAutorelease(IVar4);
            pcVar7 = (const_char__)objc_stub::UTF8String(IVar6);
            AU6EVQKyPgDcJnhLxvyuaQwD::_clearXattrsAtPath_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar7);
            local_78 = IVar3;
            IVar6 = NSFileManager::removeItemAtPath_error_(IVar2,IVar4,&local_78);
            IVar3 = local_78;
            if (((IVar6 & 1) == 0) && (local_78 != 0)) {
              iVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar4,1);
              if (iVar1 == 0) {
                IVar3 = 0;
              }
              else {
                NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips)
                ;
                uVar8 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
                objc_stub::localizedDescription(IVar3);
                IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______>__);
                _pnY4mlo4VFiRXaLXqWP
                          (uVar8,&cf_FastRemoveItemsAtFolder_HF7MxrNcbgSFX7LSmdc4a3_>,IVar4);
              }
            }
            _objc_autoreleasePoolPop(uVar5);
            IVar6 = NSFileManager::nextObject(self_00);
            IVar4 = 0;
          } while (IVar6 != 0);
        }
        if ((self != 0) && (IVar2 = objc_stub::count(self), IVar2 != 0)) {
          pdVar9 = _dispatch_get_global_queue(0,0);
          local_a0 = PTR___NSConcreteStackBlock_1001683f0;
          local_98 = 0xc2000000;
          local_90 = FUN_10006521c;
          puStack_88 = &DAT_100168878;
          local_80 = self;
          _dispatch_async(pdVar9,&local_a0);
        }
      }
      if (param_5 != 0) {
        (**(code **)(param_5 + 0x10))(param_5,IVar3 == 0);
      }
    }
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::Anna_OptimizedRemoveItemsAtFolder:exclude:HF7MxrNcbgSFX7LSmdc4a3: @ 0x100065230 (0x100065230-0x10006566b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::Anna_OptimizedRemoveItemsAtFolder_exclude_HF7MxrNcbgSFX7LSmdc4a3_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  dispatch_queue_t pdVar8;
  ID IVar9;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  byte local_61;
  
  if ((param_3 == 0) || (IVar4 = objc_stub::length(param_3), IVar4 == 0)) {
    if (param_5 == 0) {
      return;
    }
    (**(code **)(param_5 + 0x10))(param_5,0);
    return;
  }
  IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_61 = 0;
  IVar4 = NSFileManager::fileExistsAtPath_isDirectory_(IVar5,param_3,&local_61);
  if ((IVar4 & 1) == 0) {
    if (param_5 == 0) {
      return;
    }
    (**(code **)(param_5 + 0x10))(param_5,1);
    return;
  }
  if (param_4 == 0) {
LAB_10006538c:
    IVar6 = 0;
  }
  else {
    IVar6 = objc_stub::count(param_4);
    IVar4 = 0;
    if (IVar6 == 0) goto LAB_10006538c;
    IVar4 = objc_stub::valueForKey_(param_4,&cf_lastPathComponent);
    objc_stub::componentsJoinedByString_(IVar4,&cf__);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_SELFMATCHES___i_______);
    IVar6 = NSPredicate::predicateWithFormat_((ID)&_OBJC_CLASS___NSPredicate,IVar4);
    IVar4 = 0;
  }
  if ((local_61 & 1) == 0) {
    IVar4 = _objc_retainAutorelease(param_3);
    IVar4 = objc_stub::UTF8String(IVar4);
    iVar2 = _access(IVar4,2);
    if (iVar2 != 0) {
      AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
    }
    if (IVar6 != 0) {
      IVar4 = objc_stub::lastPathComponent(param_3);
      IVar4 = objc_stub::evaluateWithObject_(IVar6,IVar4);
      if ((int)IVar4 != 0) goto LAB_1000654e0;
    }
    local_70 = 0;
    IVar5 = NSFileManager::removeItemAtPath_error_(IVar5,param_3,&local_70);
    IVar4 = local_70;
    if (((IVar5 & 1) == 0) &&
       (iVar3 = AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                          ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,1), iVar3 != 0)) {
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
      uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
      objc_stub::localizedDescription(IVar4);
      IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______>__);
      _pnY4mlo4VFiRXaLXqWP(uVar7,&cf_FastRemoveItemsAtFolder_file,IVar5);
    }
    if (param_5 == 0) {
      return;
    }
    bVar1 = IVar4 == 0;
  }
  else {
    uVar7 = _objc_autoreleasePoolPush(IVar4);
    IVar4 = AU6EVQKyPgDcJnhLxvyuaQwD::getSubPathFolderFromPath_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
    pdVar8 = _dispatch_get_global_queue(2,0);
    IVar9 = objc_stub::count(IVar4);
    local_a8 = PTR___NSConcreteStackBlock_1001683f0;
    local_a0 = 0xc2000000;
    local_98 = FUN_10006566c;
    puStack_90 = &DAT_100169fe0;
    local_88 = IVar4;
    local_80 = IVar6;
    local_78 = IVar5;
    _dispatch_apply(IVar9,pdVar8,&local_a8);
    _objc_autoreleasePoolPop(uVar7);
LAB_1000654e0:
    if (param_5 == 0) {
      return;
    }
    bVar1 = true;
  }
  (**(code **)(param_5 + 0x10))(param_5,bVar1);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::Anna_OptimizedRemoveItemsAtFolder_v2:exclude:HF7MxrNcbgSFX7LSmdc4a3: @ 0x100065898 (0x100065898-0x10006636b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::Anna_OptimizedRemoveItemsAtFolder_v2_exclude_HF7MxrNcbgSFX7LSmdc4a3_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulong uVar13;
  uint uVar14;
  ID IVar15;
  ID IVar16;
  long lVar17;
  ID IVar18;
  ID local_3f0;
  ID local_3e8 [3];
  long *local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  long lStack_398;
  long *local_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  long lStack_358;
  long *local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  ID local_318 [3];
  long *local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  byte local_2c1;
  ID local_2c0;
  cfstringStruct *pcStack_2b8;
  ID local_2b0;
  cfstringStruct *local_2a8;
  cfstringStruct *pcStack_2a0;
  ID local_298;
  undefined1 auStack_290 [128];
  undefined1 auStack_210 [128];
  undefined1 auStack_190 [128];
  ID local_110;
  cfstringStruct *pcStack_108;
  ID local_100;
  undefined1 auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar6 = objc_stub::length(param_3), IVar6 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,0);
    }
  }
  else {
    IVar6 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_2c1 = 0;
    IVar7 = NSFileManager::fileExistsAtPath_isDirectory_(IVar6,param_3,&local_2c1);
    if ((IVar7 & 1) == 0) {
      if (param_5 != 0) {
        (**(code **)(param_5 + 0x10))(param_5,1);
      }
    }
    else {
      if ((param_4 == 0) || (IVar7 = objc_stub::count(param_4), IVar7 == 0)) {
        IVar7 = 0;
      }
      else {
        IVar7 = objc_stub::count(param_4);
        IVar7 = NSMutableSet::setWithCapacity_((ID)&_OBJC_CLASS___NSMutableSet,IVar7);
        local_318[2] = 0;
        local_318[1] = 0;
        uStack_2f8 = 0;
        local_300 = (long *)0x0;
        uStack_2e8 = 0;
        local_2f0 = 0;
        uStack_2d8 = 0;
        uStack_2e0 = 0;
        IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,local_318 + 1,auStack_f8,0x10);
        if (IVar8 != 0) {
          lVar17 = *local_300;
          do {
            IVar18 = 0;
            do {
              if (*local_300 != lVar17) {
                _objc_enumerationMutation(param_4);
              }
              IVar16 = *(ID *)(local_318[2] + IVar18 * 8);
              if ((IVar16 != 0) && (IVar9 = objc_stub::length(IVar16), IVar9 != 0)) {
                IVar16 = objc_stub::lastPathComponent(IVar16);
                IVar16 = objc_stub::lowercaseString(IVar16);
                NSMutableSet::addObject_(IVar7,IVar16);
              }
              IVar18 = IVar18 + 1;
            } while (IVar8 != IVar18);
            IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (param_4,local_318 + 1,auStack_f8,0x10);
          } while (IVar8 != 0);
        }
        IVar7 = NSMutableSet::copy(IVar7);
      }
      if ((local_2c1 & 1) == 0) {
        IVar8 = objc_stub::lastPathComponent(param_3);
        IVar8 = objc_stub::lowercaseString(IVar8);
        if ((IVar7 == 0) || (IVar7 = objc_stub::containsObject_(IVar7,IVar8), (int)IVar7 == 0)) {
          IVar7 = _objc_retainAutorelease(param_3);
          pcVar12 = (char *)objc_stub::fileSystemRepresentation(IVar7);
          iVar4 = _unlink(pcVar12);
          if (iVar4 != 0) {
            uVar11 = _WKrIx1LxXumxjHtURxIvyZd("/usr/bin/rm");
            local_110 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,uVar11);
            pcStack_108 = &cf__rf;
            local_100 = param_3;
            IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_110,3);
            iVar3 = AU6EVQKyPgDcJnhLxvyuaQwD::posixSpawnWithArgs_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar7);
            if (iVar3 == 0) {
              if (param_5 != 0) {
                (**(code **)(param_5 + 0x10))(param_5,1);
              }
            }
            else {
              local_318[0] = 0;
              IVar7 = NSFileManager::removeItemAtPath_error_(IVar6,param_3,local_318);
              IVar6 = local_318[0];
              if ((IVar7 & 1) == 0) {
                NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                IVar8 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips)
                ;
                uVar11 = _UgumLELOteAfXnlRrKFfcfqg(IVar8);
                objc_stub::localizedDescription(IVar6);
                IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____>__);
                _pnY4mlo4VFiRXaLXqWP(uVar11,&cf_OptimizedRemoveItemsAtFolder_file,IVar6);
              }
              if (param_5 != 0) {
                (**(code **)(param_5 + 0x10))(param_5,IVar7);
              }
            }
            goto LAB_10006631c;
          }
        }
        if (param_5 != 0) {
          (**(code **)(param_5 + 0x10))(param_5,1);
        }
      }
      else {
        IVar8 = AU6EVQKyPgDcJnhLxvyuaQwD::getSubPathFolderFromPath_
                          ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
        if ((IVar8 == 0) || (IVar18 = objc_stub::count(IVar8), IVar18 == 0)) {
          if (param_5 != 0) {
            (**(code **)(param_5 + 0x10))(param_5,1);
          }
        }
        else {
          IVar18 = objc_stub::count(IVar8);
          IVar18 = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,IVar18);
          lStack_358 = 0;
          local_360 = 0;
          uStack_348 = 0;
          local_350 = (long *)0x0;
          uStack_338 = 0;
          local_340 = 0;
          uStack_328 = 0;
          uStack_330 = 0;
          IVar16 = objc_stub::countByEnumeratingWithState_objects_count_
                             (IVar8,&local_360,auStack_190,0x10);
          if (IVar16 != 0) {
            lVar17 = *local_350;
            do {
              IVar9 = 0;
              do {
                if (*local_350 != lVar17) {
                  _objc_enumerationMutation(IVar8);
                }
                IVar15 = *(ID *)(lStack_358 + IVar9 * 8);
                IVar10 = objc_stub::lastPathComponent(IVar15);
                IVar10 = objc_stub::lowercaseString(IVar10);
                if ((IVar7 == 0) ||
                   (IVar10 = objc_stub::containsObject_(IVar7,IVar10), (IVar10 & 1) == 0)) {
                  NSMutableArray::addObject_(IVar18,IVar15);
                }
                IVar9 = IVar9 + 1;
              } while (IVar16 != IVar9);
              IVar16 = objc_stub::countByEnumeratingWithState_objects_count_
                                 (IVar8,&local_360,auStack_190,0x10);
            } while (IVar16 != 0);
          }
          IVar7 = NSMutableArray::count(IVar18);
          if (IVar7 == 0) {
            if (param_5 == 0) goto LAB_10006631c;
            uVar14 = 1;
          }
          else {
            IVar7 = NSMutableArray::count(IVar18);
            if (IVar7 == 0) {
              uVar14 = 1;
            }
            else {
              uVar14 = 0;
              uVar13 = 0;
              do {
                uVar1 = uVar13 + 0x14;
                uVar2 = uVar1;
                if (IVar7 <= uVar1) {
                  uVar2 = IVar7;
                }
                IVar8 = NSMutableArray::subarrayWithRange_(IVar18,uVar13,uVar2 - uVar13);
                IVar16 = NSMutableArray::count(IVar8);
                IVar16 = NSMutableArray::arrayWithCapacity_
                                   ((ID)&_OBJC_CLASS___NSMutableArray,IVar16 + 2);
                uVar11 = _WKrIx1LxXumxjHtURxIvyZd("/usr/bin/rm");
                IVar9 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,uVar11);
                NSMutableArray::addObject_(IVar16,IVar9);
                NSMutableArray::addObject_(IVar16,&cf__rf);
                uStack_378 = 0;
                local_380 = 0;
                uStack_368 = 0;
                uStack_370 = 0;
                lStack_398 = 0;
                local_3a0 = 0;
                uStack_388 = 0;
                local_390 = (long *)0x0;
                IVar9 = NSMutableArray::countByEnumeratingWithState_objects_count_
                                  (IVar8,&local_3a0,auStack_210,0x10);
                if (IVar9 != 0) {
                  lVar17 = *local_390;
                  do {
                    IVar10 = 0;
                    do {
                      if (*local_390 != lVar17) {
                        _objc_enumerationMutation(IVar8);
                      }
                      NSMutableArray::addObject_(IVar16,*(undefined8 *)(lStack_398 + IVar10 * 8));
                      IVar10 = IVar10 + 1;
                    } while (IVar9 != IVar10);
                    IVar9 = NSMutableArray::countByEnumeratingWithState_objects_count_
                                      (IVar8,&local_3a0,auStack_210,0x10);
                  } while (IVar9 != 0);
                }
                iVar3 = AU6EVQKyPgDcJnhLxvyuaQwD::posixSpawnWithArgs_
                                  ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar16);
                if (iVar3 != 0) {
                  uStack_3b8 = 0;
                  local_3c0 = 0;
                  uStack_3a8 = 0;
                  uStack_3b0 = 0;
                  local_3e8[2] = 0;
                  local_3e8[1] = 0;
                  uStack_3c8 = 0;
                  local_3d0 = (long *)0x0;
                  local_3f0 = NSMutableArray::countByEnumeratingWithState_objects_count_
                                        (IVar8,local_3e8 + 1,auStack_290,0x10);
                  if (local_3f0 != 0) {
                    lVar17 = *local_3d0;
                    do {
                      IVar16 = 0;
                      do {
                        if (*local_3d0 != lVar17) {
                          _objc_enumerationMutation(IVar8);
                        }
                        IVar10 = *(ID *)(local_3e8[2] + IVar16 * 8);
                        IVar9 = _objc_retainAutorelease(IVar10);
                        pcVar12 = (char *)objc_stub::fileSystemRepresentation(IVar9);
                        iVar4 = _unlink(pcVar12);
                        if (iVar4 != 0) {
                          local_3e8[0] = 0;
                          IVar15 = NSFileManager::removeItemAtPath_error_(IVar6,IVar10,local_3e8);
                          IVar9 = local_3e8[0];
                          if ((IVar15 & 1) == 0) {
                            bVar5 = AU6EVQKyPgDcJnhLxvyuaQwD::pathHasXattrs_
                                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar10);
                            if (bVar5 != 0) {
                              local_2a8 = &cf__usr_bin_xattr;
                              pcStack_2a0 = &cf__c;
                              local_298 = IVar10;
                              IVar15 = NSArray::arrayWithObjects_count_
                                                 ((ID)&_OBJC_CLASS___NSArray,&local_2a8,3);
                              AU6EVQKyPgDcJnhLxvyuaQwD::posixSpawnWithArgs_
                                        ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar15);
                            }
                            uVar11 = _WKrIx1LxXumxjHtURxIvyZd("/usr/bin/rm");
                            local_2c0 = NSString::stringWithUTF8String_
                                                  ((ID)&_OBJC_CLASS___NSString,uVar11);
                            pcStack_2b8 = &cf__rf;
                            local_2b0 = IVar10;
                            IVar10 = NSArray::arrayWithObjects_count_
                                               ((ID)&_OBJC_CLASS___NSArray,&local_2c0,3);
                            iVar3 = AU6EVQKyPgDcJnhLxvyuaQwD::posixSpawnWithArgs_
                                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar10);
                            if (iVar3 != 0) {
                              NSString::stringWithFormat_
                                        ((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                              IVar10 = NSString::stringWithFormat_
                                                 ((ID)&_OBJC_CLASS___NSString,&cf____TempLogs_ips);
                              uVar11 = _UgumLELOteAfXnlRrKFfcfqg(IVar10);
                              objc_stub::localizedDescription(IVar9);
                              IVar9 = NSString::stringWithFormat_
                                                ((ID)&_OBJC_CLASS___NSString,
                                                 &cf______>spawn__dremove___);
                              _pnY4mlo4VFiRXaLXqWP
                                        (uVar11,&cf_OptimizedRemoveItemsAtFolder_batch_fallback,
                                         IVar9);
                              uVar14 = 1;
                            }
                          }
                        }
                        IVar16 = IVar16 + 1;
                      } while (local_3f0 != IVar16);
                      local_3f0 = NSMutableArray::countByEnumeratingWithState_objects_count_
                                            (IVar8,local_3e8 + 1,auStack_290,0x10);
                    } while (local_3f0 != 0);
                  }
                }
                uVar13 = uVar2;
              } while (uVar1 < IVar7);
              uVar14 = uVar14 ^ 1;
            }
            if (param_5 == 0) goto LAB_10006631c;
          }
          (**(code **)(param_5 + 0x10))(param_5,uVar14);
        }
      }
    }
  }
LAB_10006631c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::Anna_SafeRemoveItemsAtFolder:exclude: @ 0x10006636c (0x10006636c-0x1000666a3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::Anna_SafeRemoveItemsAtFolder_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  char *pcVar4;
  const_char__ pcVar5;
  ID IVar6;
  long lVar7;
  undefined8 local_140;
  undefined8 uStack_138;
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
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    local_f1 = '\0';
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_f1);
    if (((int)IVar1 != 0) &&
       ((IVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::backupPermissions_
                           ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3), IVar1 != 0 &&
        (IVar2 = objc_stub::count(IVar1), IVar2 != 0)))) {
      AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
      if ((param_4 == 0) || (IVar2 = objc_stub::count(param_4), IVar2 == 0)) {
        if (local_f1 == '\x01') {
          IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
          _UgumLELOteAfXnlRrKFfcfqg(IVar2);
          IVar2 = NSMutableString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSMutableString,&cf____rf______2>_dev_null__true);
        }
        else {
          _objc_retainAutorelease(param_3);
          pcVar4 = (char *)objc_stub::UTF8String(param_3);
          _unlink(pcVar4);
          IVar2 = 0;
        }
      }
      else {
        IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_find);
        _UgumLELOteAfXnlRrKFfcfqg(IVar2);
        IVar2 = NSMutableString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSMutableString,&cf________typef);
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_140,auStack_f0,0x10);
        if (IVar3 != 0) {
          lVar7 = *local_130;
          do {
            IVar6 = 0;
            do {
              if (*local_130 != lVar7) {
                _objc_enumerationMutation(param_4);
              }
              NSMutableString::appendFormat_(IVar2,&cf___name____);
              IVar6 = IVar6 + 1;
            } while (IVar3 != IVar6);
            IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                              (param_4,&local_140,auStack_f0,0x10);
          } while (IVar3 != 0);
        }
        NSMutableString::appendString_(IVar2,&cf__delete);
      }
      _objc_retainAutorelease(IVar2);
      pcVar5 = (const_char__)NSMutableString::UTF8String(IVar2);
      AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar5);
      AU6EVQKyPgDcJnhLxvyuaQwD::restorePermissions_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar1);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::Anna_SafeRemoveItemsAtFolder:exclude:HF7MxrNcbgSFX7LSmdc4a3: @ 0x1000666d4 (0x1000666d4-0x100066a57 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void E1F1Xa3mxL6rbNmIZ::Anna_SafeRemoveItemsAtFolder_exclude_HF7MxrNcbgSFX7LSmdc4a3_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  cfstringStruct *pcVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  const_char__ pcVar8;
  ID IVar9;
  long lVar10;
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
  if ((param_3 == 0) || (IVar3 = objc_stub::length(param_3), IVar3 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,1);
    }
    goto LAB_100066a04;
  }
  local_f1 = '\0';
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar3,param_3,&local_f1);
  if ((IVar3 & 1) == 0) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,1);
    }
    goto LAB_100066a04;
  }
  uVar4 = _objc_autoreleasePoolPush();
  IVar3 = AU6EVQKyPgDcJnhLxvyuaQwD::backupPermissions_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
  AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
  if ((param_4 == 0) || (IVar5 = objc_stub::count(param_4), IVar5 == 0)) {
LAB_1000669a0:
    iVar2 = AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,1);
  }
  else if (local_f1 == '\x01') {
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_find);
    _UgumLELOteAfXnlRrKFfcfqg(IVar5);
    IVar5 = NSMutableString::stringWithFormat_((ID)&_OBJC_CLASS___NSMutableString,&cf________typef);
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_4,&local_140,auStack_f0,0x10);
    if (IVar6 != 0) {
      lVar10 = *local_130;
      do {
        IVar9 = 0;
        do {
          if (*local_130 != lVar10) {
            _objc_enumerationMutation(param_4);
          }
          IVar7 = objc_stub::hasPrefix_(*(ID *)(lStack_138 + IVar9 * 8),&cf__);
          pcVar1 = &cf___path____;
          if ((int)IVar7 == 0) {
            pcVar1 = &cf___name____;
          }
          NSMutableString::appendFormat_(IVar5,pcVar1);
          IVar9 = IVar9 + 1;
        } while (IVar6 != IVar9);
        IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_140,auStack_f0,0x10);
      } while (IVar6 != 0);
    }
    NSMutableString::appendString_(IVar5,&cf__delete);
    _objc_retainAutorelease(IVar5);
    pcVar8 = (const_char__)NSMutableString::UTF8String(IVar5);
    iVar2 = AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar8);
  }
  else {
    IVar5 = objc_stub::containsObject_(param_4,param_3);
    if ((IVar5 & 1) == 0) goto LAB_1000669a0;
    iVar2 = 0xffffffff;
  }
  if ((IVar3 != 0) && (IVar5 = objc_stub::count(IVar3), IVar5 != 0)) {
    AU6EVQKyPgDcJnhLxvyuaQwD::restorePermissions_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar3);
  }
  if (param_5 != 0) {
    (**(code **)(param_5 + 0x10))(param_5,iVar2 == 0);
  }
  _objc_autoreleasePoolPop(uVar4);
LAB_100066a04:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::Async_SafeRemoveItemsAtFolder:exclude: @ 0x100066aa4 (0x100066aa4-0x100066bc3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::Async_SafeRemoveItemsAtFolder_exclude_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  undefined1 local_38;
  undefined1 local_31;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    local_31 = 0;
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_31);
    if ((int)IVar1 != 0) {
      pdVar2 = _dispatch_get_global_queue(0,0);
      local_68 = PTR___NSConcreteStackBlock_1001683f0;
      local_60 = 0xc2000000;
      local_58 = FUN_100066bc4;
      puStack_50 = &DAT_100169708;
      local_38 = local_31;
      local_48 = param_3;
      local_40 = param_4;
      _dispatch_async(pdVar2,&local_68);
    }
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::shouldRemoveInvalidDirApp:fileManager: @ 0x100066efc (0x100066efc-0x100066faf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool E1F1Xa3mxL6rbNmIZ::shouldRemoveInvalidDirApp_fileManager_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  uint uVar2;
  char local_31;
  
  local_31 = '\0';
  IVar1 = objc_stub::fileExistsAtPath_isDirectory_(param_4,param_3,&local_31);
  if (((int)IVar1 == 0) || (local_31 != '\x01')) {
    uVar2 = 0;
  }
  else {
    IVar1 = objc_stub::stringByAppendingPathComponent_
                      (param_3,&cf__com_apple_mobile_container_manager_metadata_plist);
    IVar1 = objc_stub::fileExistsAtPath_(param_4,IVar1);
    uVar2 = (uint)IVar1 ^ 1;
  }
  return uVar2;
}

// --- E1F1Xa3mxL6rbNmIZ::shouldIgnoreNSTaskError: @ 0x100066fb0 (0x100066fb0-0x10006700b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

int E1F1Xa3mxL6rbNmIZ::shouldIgnoreNSTaskError_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  uint uVar2;
  
  IVar1 = objc_stub::containsString_(param_3,&cf_trailinggarbageignored);
  if ((IVar1 & 1) == 0) {
    IVar1 = objc_stub::containsString_(param_3,&cf_decompressionOK);
    uVar2 = (uint)IVar1 ^ 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// --- E1F1Xa3mxL6rbNmIZ::_ExtractFolderWithTar:to: @ 0x10006700c (0x10006700c-0x10006731b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

int E1F1Xa3mxL6rbNmIZ::_ExtractFolderWithTar_to_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  ID local_88;
  cfstringStruct *pcStack_80;
  ID local_78;
  cfstringStruct *pcStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  local_98 = &cf__xz;
  pcStack_90 = &cf__f;
  pcStack_80 = &cf__C;
  pcStack_70 = &cf___same_owner;
  local_88 = param_3;
  local_78 = param_4;
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,6);
  IVar3 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar3);
  IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_tar);
  uVar6 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
  NSTask::setLaunchPath_(IVar4,uVar6);
  NSTask::setArguments_(IVar4,IVar3);
  IVar3 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  IVar3 = NSProcessInfo::environment(IVar3);
  IVar3 = NSProcessInfo::mutableCopy(IVar3);
  NSProcessInfo::setObject_forKeyedSubscript_
            (IVar3,&
                   cf_PATH__var_jb_bin__var_jb_usr_bin__var_jb_sbin__var_jb_usr_sbin__bin__usr_bin__sbin__usr_sbin
             ,&cf_PATH);
  NSTask::setEnvironment_(IVar4,IVar3);
  IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardOutput_(IVar4,IVar3);
  IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(IVar4,IVar3);
  NSTask::launch(IVar4);
  NSTask::waitUntilExit(IVar4);
  IVar4 = NSTask::terminationStatus(IVar4);
  if ((int)IVar4 == 0) {
    iVar1 = 0;
  }
  else {
    IVar3 = NSPipe::fileHandleForReading(IVar3);
    IVar3 = NSPipe::readDataToEndOfFile(IVar3);
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    IVar3 = NSString::initWithData_encoding_(IVar4,IVar3,4);
    iVar1 = shouldIgnoreNSTaskError_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3);
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return iVar1;
}

// --- E1F1Xa3mxL6rbNmIZ::ClearDirectoryURLContents: @ 0x10006731c (0x10006731c-0x1000673e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::ClearDirectoryURLContents_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID IVar1;
  
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  self_00 = NSFileManager::enumeratorAtURL_includingPropertiesForKeys_options_errorHandler_
                      (self,param_3,0,1,0);
  IVar1 = NSFileManager::nextObject(self_00);
  if (IVar1 != 0) {
    do {
      NSFileManager::removeItemAtURL_error_(self,IVar1,0);
      IVar1 = NSFileManager::nextObject(self_00);
    } while (IVar1 != 0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_removeFolderAtPath: @ 0x1000673e4 (0x1000673e4-0x100067463 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::_removeFolderAtPath_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  undefined8 local_28;
  
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(self,param_3);
  if ((int)IVar1 != 0) {
    local_28 = 0;
    NSFileManager::removeItemAtPath_error_(self,param_3,&local_28);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_forkRemovePath: @ 0x100067464 (0x100067464-0x10006763b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool E1F1Xa3mxL6rbNmIZ::_forkRemovePath_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  bool bVar4;
  cfstringStruct *local_58;
  ID IStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::length(param_3);
  if (IVar1 == 0) {
    bVar4 = 0;
  }
  else {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
    bVar4 = 0;
    if ((int)IVar1 != 0) {
      IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
      uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
      NSTask::setLaunchPath_(IVar1,uVar3);
      local_58 = &cf__rf;
      IStack_50 = param_3;
      IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_58,2);
      NSTask::setArguments_(IVar1,IVar2);
      IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
      NSTask::setStandardOutput_(IVar1,IVar2);
      IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
      NSTask::setStandardError_(IVar1,IVar2);
      NSTask::launch(IVar1);
      NSTask::waitUntilExit(IVar1);
      IVar1 = NSTask::terminationStatus(IVar1);
      bVar4 = (bool)((int)IVar1 == 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar4;
}

// --- E1F1Xa3mxL6rbNmIZ::_forkRemovePath:exclude: @ 0x10006763c (0x10006763c-0x1000678b3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

bool E1F1Xa3mxL6rbNmIZ::_forkRemovePath_exclude_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ID IVar6;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  cfstringStruct *local_e8;
  ID IStack_e0;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar4 = 0;
  }
  else {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                      (param_4,&local_130,auStack_d8,0x10);
    if (IVar1 != 0) {
      lVar5 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(param_4);
          }
          IVar2 = objc_stub::rangeOfString_(param_3,*(undefined8 *)(lStack_128 + IVar6 * 8));
          if (IVar2 != 0x7fffffffffffffff) {
            bVar4 = 0;
            goto LAB_100067868;
          }
          IVar6 = IVar6 + 1;
        } while (IVar1 != IVar6);
        IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_130,auStack_d8,0x10);
      } while (IVar1 != 0);
    }
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
    NSTask::setLaunchPath_(IVar1,uVar3);
    local_e8 = &cf__rf;
    IStack_e0 = param_3;
    IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_e8,2);
    NSTask::setArguments_(IVar1,IVar6);
    IVar6 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardOutput_(IVar1,IVar6);
    IVar6 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(IVar1,IVar6);
    NSTask::launch(IVar1);
    NSTask::waitUntilExit(IVar1);
    IVar1 = NSTask::terminationStatus(IVar1);
    bVar4 = (bool)((int)IVar1 == 0);
  }
LAB_100067868:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar4;
}

// --- E1F1Xa3mxL6rbNmIZ::_forkRemovePathAsync: @ 0x1000678b4 (0x1000678b4-0x100067963 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::_forkRemovePathAsync_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_48 = PTR___NSConcreteStackBlock_1001683f0;
    local_40 = 0xc2000000;
    local_38 = FUN_100067964;
    puStack_30 = &DAT_100168878;
    local_28 = param_3;
    _dispatch_async(pdVar2,&local_48);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::_forkRemovePathAsync:completion: @ 0x100067acc (0x100067acc-0x100067bc7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::_forkRemovePathAsync_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  if ((param_3 == 0) ||
     (IVar1 = objc_stub::length(param_3,param_3,param_4,(ulong)param_5), IVar1 == 0)) {
    if (param_4 != 0) {
      (**(code **)(param_4 + 0x10))(param_4,0);
    }
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_60 = PTR___NSConcreteStackBlock_1001683f0;
    local_58 = 0xc2000000;
    local_50 = FUN_100067bc8;
    puStack_48 = &DAT_100168d10;
    local_40 = param_3;
    local_38 = param_4;
    _dispatch_async(pdVar2,&local_60);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::forceKillApplicationWithBundleID: @ 0x100067dc0 (0x100067dc0-0x100068067 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool E1F1Xa3mxL6rbNmIZ::forceKillApplicationWithBundleID_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  ulong uVar3;
  ID IVar4;
  ID IVar5;
  bool bVar6;
  long lVar7;
  ID IVar8;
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
  if (((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) ||
     (IVar2 = _objc_getClass("FBProcessManager"), IVar2 == 0)) {
    bVar6 = 0;
  }
  else {
    IVar2 = _objc_msgSend(IVar2,"sharedInstance");
    if (IVar2 == 0) {
      bVar6 = 0;
    }
    else {
      self = _objc_msgSend(IVar2,"createApplicationProcessForBundleID:",param_3);
      if (self == 0) {
        IVar2 = _objc_msgSend(IVar2,"applicationProcesses");
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        lStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        local_120 = (long *)0x0;
        IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_130,auStack_f0,0x10);
        if (IVar4 != 0) {
          lVar7 = *local_120;
          do {
            IVar8 = 0;
            do {
              if (*local_120 != lVar7) {
                _objc_enumerationMutation(IVar2);
              }
              self = *(ID *)(lStack_128 + IVar8 * 8);
              IVar5 = _objc_msgSend(self,"bundleIdentifier");
              IVar5 = objc_stub::isEqualToString_(IVar5,param_3);
              if ((IVar5 & 1) != 0) {
                if (self != 0) goto LAB_100067e64;
                goto LAB_100068004;
              }
              IVar8 = IVar8 + 1;
            } while (IVar4 != IVar8);
            IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar2,&local_130,auStack_f0,0x10);
          } while (IVar4 != 0);
        }
        bVar6 = 0;
      }
      else {
LAB_100067e64:
        uVar3 = _objc_opt_respondsToSelector(self,"killForReason:andReport:withDescription:");
        if ((uVar3 & 1) == 0) {
LAB_100068004:
          bVar6 = 0;
        }
        else {
          IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,5);
          IVar4 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
          IVar2 = _objc_msgSend(self,"killForReason:andReport:withDescription:",IVar2,IVar4,
                                &cf__KidsDaemon_Forcekilledbydaemon);
          bVar6 = (bool)IVar2;
        }
      }
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar6;
}

// --- E1F1Xa3mxL6rbNmIZ::removeLSDForApplications: @ 0x100068084 (0x100068084-0x10006848f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::removeLSDForApplications_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  ID IVar8;
  undefined8 uVar9;
  long lVar10;
  ID IVar11;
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
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178140);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
  IVar4 = NSFileManager::fileExistsAtPath_(IVar2,IVar3);
  if ((int)IVar4 != 0) {
    IVar3 = NSString::stringByAppendingPathComponent_(IVar3,&cf_com_apple_lsdidentifiers_plist);
    IVar2 = NSFileManager::fileExistsAtPath_(IVar2,IVar3);
    if ((int)IVar2 != 0) {
      IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
      IVar2 = NSMutableDictionary::initWithContentsOfFile_(IVar2,IVar3);
      if ((IVar2 != 0) &&
         (IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,&cf_LSVendors), IVar4 != 0)) {
        IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
        lStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        local_120 = (long *)0x0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        IVar6 = NSMutableDictionary::allKeys(IVar4);
        IVar7 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                          (IVar6,&local_130,auStack_f0,0x10);
        if (IVar7 != 0) {
          lVar10 = *local_120;
          do {
            IVar11 = 0;
            do {
              if (*local_120 != lVar10) {
                _objc_enumerationMutation(IVar6);
              }
              uVar9 = *(undefined8 *)(lStack_128 + IVar11 * 8);
              self = NSMutableDictionary::objectForKeyedSubscript_(IVar4,uVar9);
              IVar8 = NSMutableDictionary::objectForKeyedSubscript_(self,&cf_LSApplications);
              IVar8 = NSMutableDictionary::containsObject_(IVar8,param_3);
              if ((int)IVar8 != 0) {
                NSMutableDictionary::setObject_forKeyedSubscript_(IVar5,self,uVar9);
                NSMutableDictionary::removeObjectForKey_(IVar4,uVar9);
                goto LAB_1000682d4;
              }
              IVar11 = IVar11 + 1;
            } while (IVar7 != IVar11);
            IVar7 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                              (IVar6,&local_130,auStack_f0,0x10);
          } while (IVar7 != 0);
        }
LAB_1000682d4:
        if (IVar5 != 0) {
          IVar4 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
          IVar6 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,&cf____com_kidsautopro_bundleLSD_plist);
          IVar4 = NSMutableDictionary::initWithContentsOfFile_(IVar4,IVar6);
          if (IVar4 == 0) {
            IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
          }
          NSMutableDictionary::addEntriesFromDictionary_(IVar4,IVar5);
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
          IVar5 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,&cf____com_kidsautopro_bundleLSD_plist);
          NSMutableDictionary::writeToFile_atomically_(IVar4,IVar5,1);
          NSMutableDictionary::writeToFile_atomically_(IVar2,IVar3,1);
        }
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

// --- E1F1Xa3mxL6rbNmIZ::restoreLSDForApplications: @ 0x100068490 (0x100068490-0x1000687cf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::restoreLSDForApplications_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  ID IVar8;
  long lVar9;
  ID IVar10;
  undefined8 uVar11;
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
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178140);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
  IVar4 = NSFileManager::fileExistsAtPath_(IVar2,IVar3);
  if ((int)IVar4 != 0) {
    IVar3 = NSString::stringByAppendingPathComponent_(IVar3,&cf_com_apple_lsdidentifiers_plist);
    IVar2 = NSFileManager::fileExistsAtPath_(IVar2,IVar3);
    if ((int)IVar2 != 0) {
      IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
      IVar2 = NSMutableDictionary::initWithContentsOfFile_(IVar2,IVar3);
      if ((IVar2 != 0) &&
         (IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,&cf_LSVendors), IVar4 != 0)) {
        IVar5 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar6 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,&cf____com_kidsautopro_bundleLSD_plist);
        IVar5 = NSMutableDictionary::initWithContentsOfFile_(IVar5,IVar6);
        if (IVar5 != 0) {
          uStack_108 = 0;
          local_110 = 0;
          uStack_f8 = 0;
          uStack_100 = 0;
          lStack_128 = 0;
          local_130 = 0;
          uStack_118 = 0;
          local_120 = (long *)0x0;
          IVar6 = NSMutableDictionary::allKeys(IVar5);
          IVar7 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                            (IVar6,&local_130,auStack_f0,0x10);
          if (IVar7 != 0) {
            lVar9 = *local_120;
            do {
              IVar10 = 0;
              do {
                if (*local_120 != lVar9) {
                  _objc_enumerationMutation(IVar6);
                }
                uVar11 = *(undefined8 *)(lStack_128 + IVar10 * 8);
                self = NSMutableDictionary::objectForKeyedSubscript_(IVar5,uVar11);
                IVar8 = NSMutableDictionary::objectForKeyedSubscript_(self,&cf_LSApplications);
                IVar8 = NSMutableDictionary::containsObject_(IVar8,param_3);
                if ((int)IVar8 != 0) {
                  NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,self,uVar11);
                  goto LAB_100068730;
                }
                IVar10 = IVar10 + 1;
              } while (IVar7 != IVar10);
              IVar7 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                (IVar6,&local_130,auStack_f0,0x10);
            } while (IVar7 != 0);
          }
LAB_100068730:
          NSMutableDictionary::writeToFile_atomically_(IVar2,IVar3,1);
        }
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

// --- E1F1Xa3mxL6rbNmIZ::cleanIPA: @ 0x1000687d0 (0x1000687d0-0x100068b23 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID E1F1Xa3mxL6rbNmIZ::cleanIPA_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  long lVar7;
  ID IVar8;
  ID self;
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
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
  IVar3 = NSFileManager::fileExistsAtPath_(IVar2,IVar3);
  if ((int)IVar3 == 0) {
    pcVar6 = &cf_failed;
  }
  else {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
    if (param_3 == 0) {
      _RemoveAllFileAtPath_exclude_(param_1,IVar3,0);
      pcVar6 = &cf_done;
    }
    else {
      IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,IVar3,0);
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_130,auStack_f0,0x10);
      if (IVar3 != 0) {
        lVar7 = *local_120;
        do {
          IVar8 = 0;
          do {
            if (*local_120 != lVar7) {
              _objc_enumerationMutation(IVar2);
            }
            self = *(ID *)(lStack_128 + IVar8 * 8);
            IVar4 = objc_stub::lowercaseString(self);
            IVar5 = objc_stub::lowercaseString(param_3);
            IVar4 = objc_stub::containsString_(IVar4,IVar5);
            if ((int)IVar4 != 0) {
              NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
              IVar4 = NSString::stringWithFormat_
                                ((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
              IVar4 = NSString::stringByAppendingPathComponent_(IVar4,self);
              _RemoveAllFileAtPath_exclude_(param_1,IVar4,0);
            }
            IVar8 = IVar8 + 1;
          } while (IVar3 != IVar8);
          IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_130,auStack_f0,0x10);
        } while (IVar3 != 0);
      }
      pcVar6 = &cf_done;
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (ID)pcVar6;
}

// --- E1F1Xa3mxL6rbNmIZ::backupIPA:withVersion: @ 0x100068b24 (0x100068b24-0x100068b27 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::backupIPA_withVersion_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::uninstallApp_be46: @ 0x100068b28 (0x100068b28-0x100068d0b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

bool E1F1Xa3mxL6rbNmIZ::uninstallApp_be46_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  const_char__ pcVar2;
  undefined4 in_w5;
  uint uVar3;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined1 local_58;
  
  IVar1 = objc_stub::hasPrefix_(param_3,&cf_com_apple);
  if ((IVar1 & 1) == 0) {
    removeLSDForApplications_(param_1,param_3);
    local_70 = 0;
    local_60 = 0x2020000000;
    local_58 = 0;
    local_68 = &local_70;
    IVar1 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
    local_98 = PTR___NSConcreteStackBlock_1001683f0;
    local_90 = 0xc2000000;
    local_88 = FUN_100068d24;
    puStack_80 = &DAT_1001691d8;
    local_78 = &local_70;
    KidsIPAExtensionv2::UninstallApp_withKnewVersions_completion_
              (IVar1,param_3,0,(ID)&local_98,in_w5);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___stopcom_apple_lsd);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar2);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___startcom_apple_lsd);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar2);
    uVar3 = (uint)*(byte *)(local_68 + 3);
    __Block_object_dispose(&local_70,8);
  }
  else {
    uVar3 = 1;
  }
  return uVar3 & 1;
}

// --- E1F1Xa3mxL6rbNmIZ::installApp_be46: @ 0x100068d54 (0x100068d54-0x100068f37 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

bool E1F1Xa3mxL6rbNmIZ::installApp_be46_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  const_char__ pcVar2;
  undefined4 in_w5;
  uint uVar3;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined1 local_58;
  
  IVar1 = objc_stub::hasPrefix_(param_3,&cf_com_apple);
  if ((IVar1 & 1) == 0) {
    local_70 = 0;
    local_60 = 0x2020000000;
    local_58 = 0;
    local_68 = &local_70;
    IVar1 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
    local_98 = PTR___NSConcreteStackBlock_1001683f0;
    local_90 = 0xc2000000;
    local_88 = FUN_100068f50;
    puStack_80 = &DAT_1001691d8;
    local_78 = &local_70;
    KidsIPAExtensionv2::IPAInstall_withOptions_completion_(IVar1,param_3,0,(ID)&local_98,in_w5);
    restoreLSDForApplications_(param_1,param_3);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___stopcom_apple_lsd);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar2);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___startcom_apple_lsd);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar2);
    uVar3 = (uint)*(byte *)(local_68 + 3);
    __Block_object_dispose(&local_70,8);
  }
  else {
    uVar3 = 1;
  }
  return uVar3 & 1;
}

// --- E1F1Xa3mxL6rbNmIZ::openAppWithBundleID: @ 0x100068f80 (0x100068f80-0x10006903f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::openAppWithBundleID_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  char *pcVar2;
  pid_t pStack_44;
  char *local_40;
  ID local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  local_40 = "open";
  IVar1 = _objc_retainAutorelease(param_3);
  local_38 = objc_stub::UTF8String(IVar1);
  uStack_30 = 0;
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_open);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (char *)objc_stub::UTF8String(IVar1);
  _posix_spawn(&pStack_44,pcVar2,(posix_spawn_file_actions_t *)0x0,(posix_spawnattr_t *)0x0,
               &local_40,(char **)0x0);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString: @ 0x100069040 (0x100069040-0x10006914b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  ID IVar5;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = _objc_autoreleasePoolPush();
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar3 = _objc_opt_isKindOfClass(param_3,uVar2);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_opt_class();
    uVar3 = _objc_opt_isKindOfClass(param_3,uVar2);
    if ((uVar3 & 1) != 0) {
      IVar4 = objc_stub::path(param_3);
      goto joined_r0x0001000690f4;
    }
  }
  else {
    IVar4 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,param_3);
    IVar4 = NSURL::path(IVar4);
joined_r0x0001000690f4:
    if ((IVar4 != 0) && (IVar5 = NSURL::length(IVar4), IVar5 != 0)) goto LAB_100069120;
  }
  IVar4 = 0;
LAB_100069120:
  _objc_autoreleasePoolPop(uVar1);
  return IVar4;
}

// --- E1F1Xa3mxL6rbNmIZ::refreshAppAfterClean @ 0x10006914c (0x10006914c-0x1000691cf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void E1F1Xa3mxL6rbNmIZ::refreshAppAfterClean(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ulong uVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_getClass("LSApplicationWorkspace");
  if (((IVar2 != 0) && (IVar2 = objc_stub::performSelector_(IVar2,"defaultWorkspace"), IVar2 != 0))
     && (uVar3 = _objc_opt_respondsToSelector(IVar2,"_LSPrivateRebuildApplicationDatabases"),
        (uVar3 & 1) != 0)) {
    objc_stub::performSelector_(IVar2,"_LSPrivateRebuildApplicationDatabases");
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::getVPNNames @ 0x1000691d0 (0x1000691d0-0x10006955f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID E1F1Xa3mxL6rbNmIZ::getVPNNames(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 extraout_x1;
  ID IVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  long lVar8;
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
  IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_sbin_scutil);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____nclist);
  IVar2 = AU6EVQKyPgDcJnhLxvyuaQwD::executeCmdWithResponse_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar2);
  IVar3 = objc_stub::length(IVar2);
  if (IVar3 != 0) {
    IVar2 = objc_stub::componentsSeparatedByString_(IVar2,&cf_newline_s_);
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
      lVar8 = *local_120;
      do {
        IVar7 = 0;
        do {
          pcVar6 = &cf_Connected;
          if (*local_120 != lVar8) {
            _objc_enumerationMutation(IVar2);
          }
          IVar5 = *(ID *)(lStack_128 + IVar7 * 8);
          IVar4 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
          IVar4 = objc_stub::stringByTrimmingCharactersInSet_(IVar5,IVar4);
          IVar5 = objc_stub::containsString_(IVar4,&cf_VPN);
          if ((int)IVar5 != 0) {
            IVar5 = objc_stub::containsString_(IVar4,&cf__Connected_);
            if ((IVar5 & 1) == 0) {
              IVar5 = objc_stub::containsString_(IVar4,&cf__Disconnected_);
              pcVar6 = &cf_Disconnected;
              if ((int)IVar5 == 0) {
                pcVar6 = &cf_Unknown;
              }
            }
            IVar5 = objc_stub::rangeOfString_options_(IVar4,&cf______,0x400);
            if (IVar5 != 0x7fffffffffffffff) {
              IVar4 = objc_stub::substringWithRange_(IVar4,IVar5,extraout_x1);
              IVar5 = NSCharacterSet::characterSetWithCharactersInString_
                                ((ID)&_OBJC_CLASS___NSCharacterSet,&cf__);
              IVar4 = objc_stub::stringByTrimmingCharactersInSet_(IVar4,IVar5);
              IVar5 = objc_stub::length(IVar4);
              if (IVar5 != 0) {
                NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,pcVar6,IVar4);
              }
            }
          }
          IVar7 = IVar7 + 1;
        } while (IVar3 != IVar7);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_130,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
  }
  if ((IVar1 == 0) || (IVar2 = NSMutableDictionary::count(IVar1), IVar2 == 0)) {
    IVar1 = getVPNNamesNative((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ);
  }
  else {
    IVar1 = NSMutableDictionary::copy(IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- E1F1Xa3mxL6rbNmIZ::getVPNNamesNative @ 0x100069560 (0x100069560-0x1000697ef inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID E1F1Xa3mxL6rbNmIZ::getVPNNamesNative(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ulong uVar7;
  ID IVar8;
  cfstringStruct *pcVar9;
  long lVar10;
  ID IVar11;
  ID self;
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
  IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  IVar2 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__var_mobile_Library_Preferences_com_apple_networkextension_plist);
  if ((IVar2 != 0) && (IVar3 = NSDictionary::count(IVar2), IVar3 != 0)) {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar3 = NSDictionary::allKeys(IVar2);
    IVar4 = NSDictionary::countByEnumeratingWithState_objects_count_
                      (IVar3,&local_130,auStack_f0,0x10);
    if (IVar4 != 0) {
      lVar10 = *local_120;
      do {
        IVar11 = 0;
        do {
          if (*local_120 != lVar10) {
            _objc_enumerationMutation(IVar3);
          }
          self = *(ID *)(lStack_128 + IVar11 * 8);
          IVar5 = objc_stub::containsString_(self,&cf_VPN);
          if ((int)IVar5 != 0) {
            IVar5 = NSDictionary::objectForKeyedSubscript_(IVar2,self);
            uVar6 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
            uVar7 = _objc_opt_isKindOfClass(IVar5,uVar6);
            if ((uVar7 & 1) != 0) {
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar5,&cf_LocalizedDescription);
              if (IVar8 != 0) {
                self = IVar8;
              }
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar5,&cf_Status);
              if (IVar8 == 0) {
                pcVar9 = &cf_Unknown;
              }
              else {
                pcVar9 = (cfstringStruct *)NSDictionary::objectForKeyedSubscript_(IVar5,&cf_Status);
              }
              NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,pcVar9,self);
            }
          }
          IVar11 = IVar11 + 1;
        } while (IVar4 != IVar11);
        IVar4 = NSDictionary::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_130,auStack_f0,0x10);
      } while (IVar4 != 0);
    }
  }
  IVar2 = NSMutableDictionary::count(IVar1);
  if (IVar2 == 0) {
    IVar1 = getVPNNamesFromPreferences((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ);
  }
  else {
    IVar1 = NSMutableDictionary::copy(IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- E1F1Xa3mxL6rbNmIZ::getVPNNamesFromPreferences @ 0x100069820 (0x100069820-0x1000699eb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID E1F1Xa3mxL6rbNmIZ::getVPNNamesFromPreferences(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  undefined8 uVar8;
  ID self_00;
  long lVar9;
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
  IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  uVar8 = *(undefined8 *)PTR__kCFPreferencesAnyHost_100168158;
  self = _CFPreferencesCopyKeyList(&cf_com_apple_Preferences,&cf_root,uVar8);
  if (self != 0) {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10);
    if (IVar2 != 0) {
      lVar9 = *local_120;
      do {
        IVar7 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(self);
          }
          self_00 = *(ID *)(lStack_128 + IVar7 * 8);
          uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
          uVar4 = _objc_opt_isKindOfClass(self_00,uVar3);
          if ((((uVar4 & 1) != 0) &&
              (IVar5 = objc_stub::containsString_(self_00,&cf_VPN), (int)IVar5 != 0)) &&
             (lVar6 = _CFPreferencesCopyValue(self_00,&cf_com_apple_Preferences,&cf_root,uVar8),
             lVar6 != 0)) {
            _CFRelease();
          }
          IVar7 = IVar7 + 1;
        } while (IVar2 != IVar7);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (self,&local_130,auStack_f0,0x10);
      } while (IVar2 != 0);
    }
    _CFRelease(self);
  }
  IVar1 = NSMutableDictionary::copy(IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- E1F1Xa3mxL6rbNmIZ::currentLiveVPN @ 0x1000699ec (0x1000699ec-0x100069c27 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID E1F1Xa3mxL6rbNmIZ::currentLiveVPN(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  dispatch_semaphore_t dsema;
  dispatch_time_t timeout;
  undefined4 in_w5;
  ID IVar4;
  long lVar5;
  ID IVar6;
  undefined *local_158;
  undefined8 local_150;
  code *local_148;
  undefined *puStack_140;
  dispatch_semaphore_t local_138;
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
  self = getVPNNames((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ);
  if (self == 0) {
    IVar6 = 0;
  }
  else {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10);
    if (IVar2 == 0) {
      IVar6 = 0;
    }
    else {
      lVar5 = *local_120;
      do {
        IVar4 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(self);
          }
          IVar6 = *(ID *)(lStack_128 + IVar4 * 8);
          IVar3 = objc_stub::objectForKeyedSubscript_(self,IVar6);
          IVar3 = objc_stub::lowercaseString(IVar3);
          IVar3 = objc_stub::isEqualToString_(IVar3,&cf_connected);
          if ((int)IVar3 != 0) {
            dsema = _dispatch_semaphore_create(0);
            local_158 = PTR___NSConcreteStackBlock_1001683f0;
            local_150 = 0xc2000000;
            local_148 = FUN_100069c28;
            puStack_140 = &DAT_100168a70;
            local_138 = dsema;
            toogleVPNStats_toStats_completionHandler_(param_1,IVar6,0,(ID)&local_158,in_w5);
            timeout = _dispatch_time(0,30000000000);
            _dispatch_semaphore_wait(dsema,timeout);
            goto LAB_100069bd8;
          }
          IVar4 = IVar4 + 1;
        } while (IVar2 != IVar4);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (self,&local_130,auStack_f0,0x10);
      } while (IVar2 != 0);
      IVar6 = 0;
    }
  }
LAB_100069bd8:
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar6;
}

// --- E1F1Xa3mxL6rbNmIZ::isVPNConnected: @ 0x100069c30 (0x100069c30-0x100069d03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool E1F1Xa3mxL6rbNmIZ::isVPNConnected_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_sbin_scutil);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____ncstatus____);
  IVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::executeCmdWithResponse_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar1);
  IVar1 = objc_stub::containsString_(IVar1,&cf_Disconnected);
  return (uint)IVar1 ^ 1;
}

// --- E1F1Xa3mxL6rbNmIZ::toogleVPNStats:toStats:completionHandler: @ 0x100069d04 (0x100069d04-0x100069e8b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void E1F1Xa3mxL6rbNmIZ::toogleVPNStats_toStats_completionHandler_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  const_char__ pcVar2;
  dispatch_time_t dVar3;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_sbin_scutil);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____nc______);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,pcVar2);
    dVar3 = _dispatch_time(0,3000000000);
    local_70 = PTR___NSConcreteStackBlock_1001683f0;
    local_68 = 0xc2000000;
    local_60 = FUN_100069e8c;
    puStack_58 = &DAT_100168d10;
    local_50 = param_3;
    local_48 = param_5;
    _dispatch_after(dVar3,PTR___dispatch_main_q_100168418,&local_70);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::disableVPNActive @ 0x100069ed4 (0x100069ed4-0x100069f1b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void E1F1Xa3mxL6rbNmIZ::disableVPNActive(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined4 in_w5;
  
  IVar1 = currentLiveVPN((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ);
  toogleVPNStats_toStats_completionHandler_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar1,0,0,in_w5);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::isInternetConnected @ 0x100069f1c (0x100069f1c-0x10006a193 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

bool E1F1Xa3mxL6rbNmIZ::isInternetConnected(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  dispatch_semaphore_t dsema;
  void *pvVar3;
  dispatch_time_t timeout;
  long lVar4;
  uint uVar5;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  dispatch_semaphore_t local_d8;
  undefined8 *local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  code *local_88;
  code *pcStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined1 local_58;
  
  local_68 = &local_70;
  local_70 = 0;
  local_60 = 0x2020000000;
  local_58 = 0;
  IVar2 = NSURLCache::sharedURLCache((ID)&_OBJC_CLASS___NSURLCache);
  NSURLCache::removeAllCachedResponses(IVar2);
  dsema = _dispatch_semaphore_create(0);
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_a8 = &local_a0;
  local_a0 = 0;
  local_90 = 0x3032000000;
  local_88 = FUN_100060874;
  pcStack_80 = FUN_100060884;
  local_78 = 0;
  local_c8 = PTR___NSConcreteStackBlock_1001683f0;
  local_c0 = 0xc2000000;
  local_b8 = FUN_10006a1c4;
  puStack_b0 = &DAT_1001691d8;
  local_98 = local_a8;
  pvVar3 = _malloc(0x1b);
  lVar4 = 0;
  do {
    *(byte *)((long)pvVar3 + (ulong)(ushort)(&DAT_100139768)[lVar4]) =
         (&DAT_10013a368)[lVar4] ^ 0xf9;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x1a);
  *(undefined1 *)((long)pvVar3 + 0x1a) = 0;
  IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
  _free(pvVar3);
  if (IVar2 != 0) {
    (*local_b8)(&local_c8,IVar2);
  }
  if (local_98[5] == 0) {
    uVar5 = 0;
  }
  else {
    IVar2 = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
    local_f8 = puVar1;
    local_f0 = 0xc2000000;
    local_e8 = FUN_10006a240;
    puStack_e0 = &DAT_100169e18;
    local_d0 = &local_70;
    local_d8 = dsema;
    IVar2 = NSURLSession::dataTaskWithRequest_completionHandler_(IVar2,local_98[5],&local_f8);
    NSURLSession::resume(IVar2);
    timeout = _dispatch_time(0,9000000000);
    lVar4 = _dispatch_semaphore_wait(dsema,timeout);
    if (lVar4 == 0) {
      uVar5 = (uint)*(byte *)(local_68 + 3);
    }
    else {
      uVar5 = 0;
      *(undefined1 *)(local_68 + 3) = 0;
    }
  }
  __Block_object_dispose(&local_a0,8);
  __Block_object_dispose(&local_70,8);
  return uVar5 & 1;
}

// --- E1F1Xa3mxL6rbNmIZ::recursivelyRemoveKey:fromCollection: @ 0x10006a584 (0x10006a584-0x10006a883 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool E1F1Xa3mxL6rbNmIZ::recursivelyRemoveKey_fromCollection_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  uint uVar8;
  long lVar9;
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
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSMutableDictionary);
  uVar3 = _objc_opt_isKindOfClass(param_4,uVar2);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
    uVar3 = _objc_opt_isKindOfClass(param_4,uVar2);
    if ((uVar3 & 1) == 0) {
      uVar8 = 0;
    }
    else {
      lStack_1e8 = 0;
      local_1f0 = 0;
      uStack_1d8 = 0;
      local_1e0 = (long *)0x0;
      uStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      uStack_1c0 = 0;
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_4,&local_1f0,auStack_170,0x10);
      if (IVar4 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        lVar9 = *local_1e0;
        do {
          IVar5 = 0;
          do {
            if (*local_1e0 != lVar9) {
              _objc_enumerationMutation(param_4);
            }
            IVar7 = *(ID *)(lStack_1e8 + IVar5 * 8);
            uVar2 = _objc_opt_class(&_OBJC_CLASS___NSMutableDictionary);
            uVar3 = _objc_opt_isKindOfClass(IVar7,uVar2);
            if ((uVar3 & 1) == 0) {
              uVar2 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
              uVar3 = _objc_opt_isKindOfClass(IVar7,uVar2);
              if ((uVar3 & 1) != 0) goto LAB_10006a7cc;
            }
            else {
LAB_10006a7cc:
              bVar1 = recursivelyRemoveKey_fromCollection_(param_1,param_3,IVar7);
              uVar8 = bVar1 | uVar8;
            }
            IVar5 = IVar5 + 1;
          } while (IVar4 != IVar5);
          IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_4,&local_1f0,auStack_170,0x10);
        } while (IVar4 != 0);
      }
    }
  }
  else {
    IVar4 = objc_stub::allKeys(param_4);
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    IVar5 = objc_stub::countByEnumeratingWithState_objects_count_(IVar4,&local_1b0,auStack_f0,0x10);
    if (IVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      lVar9 = *local_1a0;
      do {
        IVar7 = 0;
        do {
          if (*local_1a0 != lVar9) {
            _objc_enumerationMutation(IVar4);
          }
          self = *(ID *)(lStack_1a8 + IVar7 * 8);
          IVar6 = objc_stub::isEqualToString_(self,param_3);
          if ((int)IVar6 == 0) {
            IVar6 = objc_stub::objectForKeyedSubscript_(param_4,self);
            uVar2 = _objc_opt_class(&_OBJC_CLASS___NSMutableDictionary);
            uVar3 = _objc_opt_isKindOfClass(IVar6,uVar2);
            if ((uVar3 & 1) == 0) {
              uVar2 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
              uVar3 = _objc_opt_isKindOfClass(IVar6,uVar2);
              if ((uVar3 & 1) == 0) goto LAB_10006a6f0;
            }
            bVar1 = recursivelyRemoveKey_fromCollection_(param_1,param_3,IVar6);
            uVar8 = bVar1 | uVar8;
          }
          else {
            objc_stub::removeObjectForKey_(param_4,self);
            uVar8 = 1;
          }
LAB_10006a6f0:
          IVar7 = IVar7 + 1;
        } while (IVar5 != IVar7);
        IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar4,&local_1b0,auStack_f0,0x10);
      } while (IVar5 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return uVar8 & 1;
}

// --- E1F1Xa3mxL6rbNmIZ::removeKey:fromAllPlistsInDirectory: @ 0x10006a884 (0x10006a884-0x10006abf7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void E1F1Xa3mxL6rbNmIZ::removeKey_fromAllPlistsInDirectory_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  long lVar8;
  ID IVar9;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 != 0) && (param_4 != 0)) {
    self = objc_stub::copy(param_4);
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_f8 = 0;
    IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar2,self,&local_f8);
    if (local_f8 == 0) {
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      lStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = (long *)0x0;
      IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_140,auStack_f0,0x10);
      if (IVar3 != 0) {
        lVar8 = *local_130;
        do {
          IVar9 = 0;
          do {
            if (*local_130 != lVar8) {
              _objc_enumerationMutation(IVar2);
            }
            IVar7 = *(ID *)(lStack_138 + IVar9 * 8);
            IVar4 = objc_stub::pathExtension(IVar7);
            IVar4 = objc_stub::isEqualToString_(IVar4,&cf_plist);
            if ((int)IVar4 != 0) {
              IVar4 = objc_stub::stringByAppendingPathComponent_(self,IVar7);
              IVar7 = NSData::dataWithContentsOfFile_((ID)&_OBJC_CLASS___NSData,IVar4);
              if (IVar7 != 0) {
                local_150 = 0;
                IVar7 = NSPropertyListSerialization::propertyListWithData_options_format_error_
                                  ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar7,2,&local_148
                                   ,&local_150);
                if (IVar7 != 0) {
                  uVar5 = _objc_opt_class(&_OBJC_CLASS___NSMutableDictionary);
                  uVar6 = _objc_opt_isKindOfClass(IVar7,uVar5);
                  if ((uVar6 & 1) == 0) {
                    uVar5 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
                    uVar6 = _objc_opt_isKindOfClass(IVar7,uVar5);
                    if ((uVar6 & 1) == 0) goto LAB_10006ab4c;
                  }
                  bVar1 = recursivelyRemoveKey_fromCollection_(param_1,param_3,IVar7);
                  if (bVar1 != 0) {
                    local_158 = 0;
                    IVar7 = NSPropertyListSerialization::dataWithPropertyList_format_options_error_
                                      ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar7,
                                       local_148,0,&local_158);
                    if ((IVar7 != 0) &&
                       (IVar7 = NSPropertyListSerialization::writeToFile_atomically_(IVar7,IVar4,1),
                       (int)IVar7 != 0)) {
                      IVar7 = _objc_retainAutorelease(IVar4);
                      IVar7 = objc_stub::UTF8String(IVar7);
                      _chown(IVar7,0x1f5,0x1f5);
                      IVar4 = _objc_retainAutorelease(IVar4);
                      IVar4 = objc_stub::UTF8String(IVar4);
                      _chmod(IVar4,0x1a4);
                    }
                  }
                }
              }
            }
LAB_10006ab4c:
            IVar9 = IVar9 + 1;
          } while (IVar3 != IVar9);
          IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_140,auStack_f0,0x10);
        } while (IVar3 != 0);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::reset_TCC_Permissions_For_Bundle: @ 0x10006abf8 (0x10006abf8-0x10006ad1b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::reset_TCC_Permissions_For_Bundle_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  long local_38;
  
  if (param_3 != 0) {
    uVar1 = _xpc_dictionary_create(0,0,0);
    _xpc_dictionary_set_string(uVar1,"function","tccd_access_reset");
    IVar2 = _objc_retainAutorelease(param_3);
    IVar2 = objc_stub::UTF8String(IVar2);
    _xpc_dictionary_set_string(uVar1,"service",IVar2);
    local_38 = _xpc_connection_create_mach_service("com.apple.tccd",0,2);
    if (local_38 != 0) {
      _xpc_connection_set_event_handler(local_38,&PTR___NSConcreteGlobalBlock_10016a030);
      _xpc_connection_resume(local_38);
      local_58 = PTR___NSConcreteStackBlock_1001683f0;
      local_50 = 0xc2000000;
      local_48 = FUN_10006ad20;
      puStack_40 = &DAT_10016a050;
      _xpc_connection_send_message_with_reply
                (local_38,uVar1,PTR___dispatch_main_q_100168418,&local_58);
    }
  }
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::takeScreenShot @ 0x10006ad28 (0x10006ad28-0x10006ad67 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void E1F1Xa3mxL6rbNmIZ::takeScreenShot(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  _dispatch_async(pdVar1,&PTR___NSConcreteGlobalBlock_10016a080);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::qhOb7A0lrmYpCm2DRRJz: @ 0x10006af10 (0x10006af10-0x10006af8f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void E1F1Xa3mxL6rbNmIZ::qhOb7A0lrmYpCm2DRRJz_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_10006af90;
  puStack_30 = &DAT_100168658;
  local_28 = param_3;
  _dispatch_async(PTR___dispatch_main_q_100168418,&local_48,param_3,param_4);
  return;
}

// --- E1F1Xa3mxL6rbNmIZ::cleanLocalNetworkCache @ 0x10006b0bc (0x10006b0bc-0x10006b413 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void E1F1Xa3mxL6rbNmIZ::cleanLocalNetworkCache(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID self;
  ID self_00;
  ID IVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  long lVar9;
  ID IVar10;
  undefined8 uVar11;
  undefined8 local_2b0;
  long lStack_2a8;
  long *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  long lStack_268;
  long *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  long lStack_228;
  long *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSURLCache::sharedURLCache((ID)&_OBJC_CLASS___NSURLCache);
  NSURLCache::removeAllCachedResponses(IVar2);
  IVar2 = NSURLCache::sharedURLCache((ID)&_OBJC_CLASS___NSURLCache);
  NSURLCache::setMemoryCapacity_(IVar2,0);
  IVar2 = NSURLCache::sharedURLCache((ID)&_OBJC_CLASS___NSURLCache);
  NSURLCache::setDiskCapacity_(IVar2,0);
  IVar2 = NSHTTPCookieStorage::sharedHTTPCookieStorage((ID)&_OBJC_CLASS___NSHTTPCookieStorage);
  IVar3 = NSHTTPCookieStorage::cookies(IVar2);
  lStack_228 = 0;
  local_230 = 0;
  uStack_218 = 0;
  local_220 = (long *)0x0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  IVar4 = NSHTTPCookieStorage::countByEnumeratingWithState_objects_count_
                    (IVar3,&local_230,auStack_f0,0x10);
  if (IVar4 != 0) {
    lVar7 = *local_220;
    do {
      IVar8 = 0;
      do {
        if (*local_220 != lVar7) {
          _objc_enumerationMutation(IVar3);
        }
        NSHTTPCookieStorage::deleteCookie_(IVar2,*(undefined8 *)(lStack_228 + IVar8 * 8));
        IVar8 = IVar8 + 1;
      } while (IVar4 != IVar8);
      IVar4 = NSHTTPCookieStorage::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_230,auStack_f0,0x10);
    } while (IVar4 != 0);
  }
  IVar2 = NSURLCredentialStorage::sharedCredentialStorage((ID)&_OBJC_CLASS___NSURLCredentialStorage)
  ;
  lStack_268 = 0;
  local_270 = 0;
  uStack_258 = 0;
  local_260 = (long *)0x0;
  uStack_248 = 0;
  local_250 = 0;
  uStack_238 = 0;
  uStack_240 = 0;
  IVar3 = NSURLCredentialStorage::allCredentials(IVar2);
  IVar3 = NSURLCredentialStorage::allKeys(IVar3);
  IVar4 = NSURLCredentialStorage::countByEnumeratingWithState_objects_count_
                    (IVar3,&local_270,auStack_170,0x10);
  if (IVar4 != 0) {
    lVar7 = *local_260;
    do {
      IVar8 = 0;
      do {
        if (*local_260 != lVar7) {
          _objc_enumerationMutation(IVar3);
        }
        uVar11 = *(undefined8 *)(lStack_268 + IVar8 * 8);
        self = NSURLCredentialStorage::credentialsForProtectionSpace_(IVar2,uVar11);
        lStack_2a8 = 0;
        local_2b0 = 0;
        uStack_298 = 0;
        local_2a0 = (long *)0x0;
        uStack_288 = 0;
        local_290 = 0;
        uStack_278 = 0;
        uStack_280 = 0;
        self_00 = NSURLCredentialStorage::allKeys(self);
        IVar5 = NSURLCredentialStorage::countByEnumeratingWithState_objects_count_
                          (self_00,&local_2b0,auStack_1f0,0x10);
        if (IVar5 != 0) {
          lVar9 = *local_2a0;
          do {
            IVar10 = 0;
            do {
              if (*local_2a0 != lVar9) {
                _objc_enumerationMutation(self_00);
              }
              IVar6 = NSURLCredentialStorage::objectForKey_
                                (self,*(undefined8 *)(lStack_2a8 + IVar10 * 8));
              NSURLCredentialStorage::removeCredential_forProtectionSpace_(IVar2,IVar6,uVar11);
              IVar10 = IVar10 + 1;
            } while (IVar5 != IVar10);
            IVar5 = NSURLCredentialStorage::countByEnumeratingWithState_objects_count_
                              (self_00,&local_2b0,auStack_1f0,0x10);
          } while (IVar5 != 0);
        }
        IVar8 = IVar8 + 1;
      } while (IVar8 != IVar4);
      IVar4 = NSURLCredentialStorage::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_270,auStack_170,0x10);
    } while (IVar4 != 0);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}
