// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      old_utilities
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_ceb63879173343cadb8477e35f6d8da5fdbdaad12e27cdc6421d2b549a5a3110
// ============================================================================
// --- old_utilities::copyFilesAtPath_9661:toPath_9661: @ 0x1000a50b0 (0x1000a50b0-0x1000a510f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_utilities::copyFilesAtPath_9661_toPath_9661_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rsync_arv__progress_____);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017d7e0);
  return;
}

// --- old_utilities::copyFilesAtPath_9661:toPath_9661:exclude_9661: @ 0x1000a5110 (0x1000a5110-0x1000a52cf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void old_utilities::copyFilesAtPath_9661_toPath_9661_exclude_9661_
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
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_5,&local_130,auStack_e8,0x10);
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
                        (param_5,&local_130,auStack_e8,0x10);
    } while (IVar1 != 0);
  }
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rsync_arv__progress_______);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017d800);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::copyFile_9661:toTarget_9661: @ 0x1000a52d0 (0x1000a52d0-0x1000a532f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_utilities::copyFile_9661_toTarget_9661_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_cp____);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017d820);
  return;
}

// --- old_utilities::emptyAppDataContainers_9661: @ 0x1000a5330 (0x1000a5330-0x1000a54ab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::emptyAppDataContainers_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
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
  IVar1 = _objc_alloc(&objc::class_t::BundleObject);
  IVar1 = BundleObject::initWithIdOrName_(IVar1,param_3);
  IVar1 = BundleObject::BundleDataPath(IVar1);
  self = getAllDirectoriesFromPath_9661_(param_1,IVar1);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_e8,0x10);
  if (IVar2 != 0) {
    lVar4 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(self);
        }
        IVar3 = objc_stub::stringByAppendingPathComponent_
                          (IVar1,*(undefined8 *)(lStack_128 + IVar5 * 8));
        removeFilesAtPath_9661_(param_1,IVar3);
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_e8,0x10)
      ;
    } while (IVar2 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::removeFile_9661: @ 0x1000a54ac (0x1000a54ac-0x1000a54ff inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::removeFile_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  char *pcVar2;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (char *)objc_stub::UTF8String(IVar1);
  _system(pcVar2);
  return;
}

// --- old_utilities::removeFilesAtPath_9661: @ 0x1000a5500 (0x1000a5500-0x1000a5723 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::removeFilesAtPath_9661_(ID param_1,SEL param_2,ID param_3)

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

// --- old_utilities::removeFilesAtPath_9661:exclude_9661: @ 0x1000a5724 (0x1000a5724-0x1000a5913 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_utilities::removeFilesAtPath_9661_exclude_9661_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_find___typef);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(param_4,&local_130,auStack_e8,0x10);
  if (IVar2 != 0) {
    lVar3 = *local_120;
    do {
      IVar4 = 0;
      do {
        if (*local_120 != lVar3) {
          _objc_enumerationMutation(param_4);
        }
        IVar1 = objc_stub::stringByAppendingFormat_(IVar1,&cf__not_path_______);
        IVar4 = IVar4 + 1;
      } while (IVar2 != IVar4);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_4,&local_130,auStack_e8,0x10);
    } while (IVar2 != 0);
  }
  IVar1 = objc_stub::stringByAppendingFormat_
                    (IVar1,&cf__execrm_____find___typed_not_path___empty_delete);
  IVar1 = objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar1,&cf___,&cf__);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017d8c0);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::loadServices_9661: @ 0x1000a5914 (0x1000a5914-0x1000a5a67 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::loadServices_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  self = objc_stub::componentsSeparatedByString_(param_3,&cf__);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_e8,0x10);
  if (IVar1 != 0) {
    lVar3 = *local_120;
    do {
      IVar4 = 0;
      do {
        if (*local_120 != lVar3) {
          _objc_enumerationMutation(self);
        }
        IVar2 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_launchctlload_w_System_Library_LaunchDaemons___);
        execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar2,0x10017cee0);
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_e8,0x10)
      ;
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::unloadServices_9661: @ 0x1000a5a68 (0x1000a5a68-0x1000a5bbb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::unloadServices_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  self = objc_stub::componentsSeparatedByString_(param_3,&cf__);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_e8,0x10);
  if (IVar1 != 0) {
    lVar3 = *local_120;
    do {
      IVar4 = 0;
      do {
        if (*local_120 != lVar3) {
          _objc_enumerationMutation(self);
        }
        IVar2 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_launchctlunload_w_System_Library_LaunchDaemons___);
        execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar2,0x10017cf20);
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_e8,0x10)
      ;
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::reloadServices_9661: @ 0x1000a5bbc (0x1000a5bbc-0x1000a5d4b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::reloadServices_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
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
  self = objc_stub::componentsSeparatedByString_(param_3,&cf__);
  uStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar4 = *local_120;
    do {
      IVar3 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(self);
        }
        IVar2 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_launchctlunload_w_System_Library_LaunchDaemons___);
        execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar2,0x10017cf40);
        IVar2 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_launchctlload_w_System_Library_LaunchDaemons___);
        execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar2,0x10017cf40);
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10)
      ;
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::cleanAppDataContainers_9661: @ 0x1000a5d4c (0x1000a5d4c-0x1000a6117 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::cleanAppDataContainers_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  ID IVar8;
  ID self_00;
  ID IVar9;
  ID self_01;
  ID local_1f8;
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
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Kids_ProtectData_plist);
  objc_stub::BundleID(param_3);
  IVar1 = NSString::stringByAppendingFormat_(IVar1,&cf_____plist);
  IVar1 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar1);
  if (IVar1 == 0) {
    IVar1 = objc_stub::BundleID(param_3);
    emptyAppDataContainers_9661_(param_1,IVar1);
  }
  else {
    IVar1 = NSMutableDictionary::objectForKey_(IVar1,&cf_listPath);
    IVar2 = objc_stub::BundleDataPath(param_3);
    IVar2 = getAllDirectoriesFromPath_9661_(param_1,IVar2);
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    local_1f8 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_1b0,auStack_f0,0x10);
    if (local_1f8 != 0) {
      lVar6 = *local_1a0;
      do {
        IVar8 = 0;
        do {
          if (*local_1a0 != lVar6) {
            _objc_enumerationMutation(IVar2);
          }
          self_01 = *(ID *)(lStack_1a8 + IVar8 * 8);
          self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
          IVar3 = NSMutableDictionary::copy(IVar1);
          lStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          local_1e0 = (long *)0x0;
          uStack_1c8 = 0;
          local_1d0 = 0;
          uStack_1b8 = 0;
          uStack_1c0 = 0;
          IVar4 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_1f0,auStack_170,0x10);
          if (IVar4 != 0) {
            lVar7 = *local_1e0;
            do {
              IVar9 = 0;
              do {
                if (*local_1e0 != lVar7) {
                  _objc_enumerationMutation(IVar3);
                }
                self_00 = *(ID *)(lStack_1e8 + IVar9 * 8);
                IVar5 = objc_stub::containsStringFromLeft_(self_00,self_01);
                if ((int)IVar5 != 0) {
                  IVar5 = objc_stub::length(self_01);
                  IVar5 = objc_stub::substringFromIndex_(self_00,IVar5);
                  NSMutableArray::addObject_(self,IVar5);
                  NSMutableDictionary::removeObject_(IVar1,self_00);
                }
                IVar9 = IVar9 + 1;
              } while (IVar4 != IVar9);
              IVar4 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                (IVar3,&local_1f0,auStack_170,0x10);
            } while (IVar4 != 0);
          }
          IVar3 = objc_stub::BundleDataPath(param_3);
          IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,self_01);
          removeFilesAtPath_9661_exclude_9661_(param_1,IVar3,self);
          IVar8 = IVar8 + 1;
        } while (IVar8 != local_1f8);
        local_1f8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar2,&local_1b0,auStack_f0,0x10);
      } while (local_1f8 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::cleanAppGroupThanh_9661: @ 0x1000a6118 (0x1000a6118-0x1000a64af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::cleanAppGroupThanh_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID IVar1;
  ID self_01;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  long lVar7;
  ID self_02;
  ID local_218;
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
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self,&cf__private_var_mobile_Containers_Shared_AppGroup,0);
  IVar1 = NSFileManager::count(self_00);
  if (IVar1 != 0) {
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    local_218 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (self_00,&local_1b0,auStack_f0,0x10);
    if (local_218 != 0) {
      lVar6 = *local_1a0;
      do {
        IVar1 = 0;
        do {
          if (*local_1a0 != lVar6) {
            _objc_enumerationMutation(self_00);
          }
          self_01 = objc_stub::stringByAppendingPathComponent_
                              (0x10017cfc0,*(undefined8 *)(lStack_1a8 + IVar1 * 8));
          IVar2 = objc_stub::stringByAppendingPathComponent_
                            (self_01,&cf__com_apple_mobile_container_manager_metadata_plist);
          IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar2)
          ;
          IVar2 = NSDictionary::objectForKey_(IVar2,&cf_MCMMetadataIdentifier);
          IVar3 = NSDictionary::lowercaseString(IVar2);
          IVar4 = objc_stub::lowercaseString(param_3);
          IVar3 = NSDictionary::rangeOfString_(IVar3,IVar4);
          if ((IVar3 != 0x7fffffffffffffff) ||
             (IVar2 = NSDictionary::isEqualToString_
                                (IVar2,&cf_group_com_homeadvisor_consumer_appgroup),
             (IVar2 & 1) != 0)) {
            IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(self,self_01,0);
            lStack_1e8 = 0;
            local_1f0 = 0;
            uStack_1d8 = 0;
            local_1e0 = (long *)0x0;
            uStack_1c8 = 0;
            local_1d0 = 0;
            uStack_1b8 = 0;
            uStack_1c0 = 0;
            IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar2,&local_1f0,auStack_170,0x10);
            if (IVar3 != 0) {
              lVar7 = *local_1e0;
              do {
                IVar4 = 0;
                do {
                  if (*local_1e0 != lVar7) {
                    _objc_enumerationMutation(IVar2);
                  }
                  self_02 = *(ID *)(lStack_1e8 + IVar4 * 8);
                  IVar5 = objc_stub::rangeOfString_
                                    (self_02,&cf__com_apple_mobile_container_manager_metadata_plist)
                  ;
                  if (IVar5 == 0x7fffffffffffffff) {
                    objc_stub::stringByAppendingPathComponent_(self_01,self_02);
                    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
                    execRunCmd_9661_method_9661_(param_1,IVar5,0x10017d8e0);
                  }
                  IVar4 = IVar4 + 1;
                } while (IVar3 != IVar4);
                IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                                  (IVar2,&local_1f0,auStack_170,0x10);
              } while (IVar3 != 0);
            }
          }
          IVar1 = IVar1 + 1;
        } while (IVar1 != local_218);
        local_218 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1b0,auStack_f0,0x10);
      } while (local_218 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- old_utilities::getAllDirectoriesFromPath_9661: @ 0x1000a64b0 (0x1000a64b0-0x1000a665b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID old_utilities::getAllDirectoriesFromPath_9661_(ID param_1,SEL param_2,ID param_3)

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

// --- old_utilities::getAllFileAndDirectoriesFromPath_9661: @ 0x1000a665c (0x1000a665c-0x1000a67e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID old_utilities::getAllFileAndDirectoriesFromPath_9661_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID self_00;
  long lVar4;
  ID IVar5;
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
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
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
  IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_130,auStack_e8,0x10);
  if (IVar2 != 0) {
    lVar4 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(IVar1);
        }
        self_00 = *(ID *)(lStack_128 + IVar5 * 8);
        IVar3 = objc_stub::rangeOfString_(self_00,&cf__);
        if (IVar3 == 0x7fffffffffffffff) {
          NSMutableArray::addObject_(self,self_00);
        }
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_130,auStack_e8,0x10);
    } while (IVar2 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- old_utilities::execRunCmd_9661:method_9661: @ 0x1000a67e4 (0x1000a67e4-0x1000a67ff inclusive) ---
/* Function Stack Size: 0x20 bytes */

void old_utilities::execRunCmd_9661_method_9661_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  char *pcVar1;
  
  self = _objc_retainAutorelease(param_3);
  pcVar1 = (char *)objc_stub::UTF8String(self);
  _system(pcVar1);
  return;
}

// --- old_utilities::removeSandBoxWebContent @ 0x1000a6800 (0x1000a6800-0x1000a6947 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void old_utilities::removeSandBoxWebContent(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  char *pcVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar4;
  double extraout_d0;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSData);
  IVar1 = NSData::initWithBase64EncodedString_options_
                    (IVar1,&
                           cf_PD94bWwgdmVyc2lvbj0iMS4wIiBlbmNvZGluZz0iVVRGLTgiPz4KPCFET0NUWVBFIHBsaXN0IFBVQkxJQyAiLS8vQXBwbGUvL0RURCBQTElTVCAxLjAvL0VOIiAiaHR0cDovL3d3dy5hcHBsZS5jb20vRFREcy9Qcm9wZXJ0eUxpc3QtMS4wLmR0ZCI_CjxwbGlzdCB2ZXJzaW9uPSIxLjAiPgo8ZGljdD4KCTxrZXk_ZHluYW1pYy1jb2Rlc2lnbmluZzwva2V5PgoJPGZhbHNlLz4KCTxrZXk_c2VhdGJlbHQtcHJvZmlsZXM8L2tleT4KCTxhcnJheT48L2FycmF5Pgo8L2RpY3Q_CjwvcGxpc3Q_
                     ,0);
  IVar2 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithData_encoding_(IVar2,IVar1,4);
  IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSince1970(IVar2);
  uVar4 = (ulong)(uint)(int)extraout_d0;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__var_tmp_webContent__i_xml);
  IVar1 = NSString::writeToFile_atomically_encoding_error_(IVar1,IVar2,0,1,0,in_x6,in_x7,uVar4);
  if ((int)IVar1 != 0) {
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &
                       cf_ldid_M_S___System_Library_Frameworks_WebKit_framework_XPCServices_com_apple_WebKit_WebContent_xpc_com_apple_WebKit_WebContent
                      );
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar3 = (char *)objc_stub::UTF8String(IVar1);
    _system(pcVar3);
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    NSFileManager::removeItemAtPath_error_(IVar1,IVar2,0);
  }
  return;
}

// --- old_utilities::removeSandBoxRunningBoard @ 0x1000a6948 (0x1000a6948-0x1000a6a8b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void old_utilities::removeSandBoxRunningBoard(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  char *pcVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 uVar4;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSData);
  IVar1 = NSData::initWithBase64EncodedString_options_
                    (IVar1,&
                           cf_PD94bWwgdmVyc2lvbj0iMS4wIiBlbmNvZGluZz0iVVRGLTgiPz4NCjwhRE9DVFlQRSBwbGlzdCBQVUJMSUMgIi0vL0FwcGxlLy9EVEQgUExJU1QgMS4wLy9FTiIgImh0dHA6Ly93d3cuYXBwbGUuY29tL0RURHMvUHJvcGVydHlMaXN0LTEuMC5kdGQiPg0KPHBsaXN0IHZlcnNpb249IjEuMCI_DQo8ZGljdD4NCgk8a2V5PnNlYXRiZWx0LXByb2ZpbGVzPC9rZXk_DQoJPGFycmF5PjwvYXJyYXk_DQo8L2RpY3Q_DQo8L3BsaXN0Pg__
                     ,0);
  IVar2 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithData_encoding_(IVar2,IVar1,4);
  IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSince1970(IVar2);
  uVar4 = extraout_d0;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__var_tmp_runningboardd__f_xml)
  ;
  IVar1 = NSString::writeToFile_atomically_encoding_error_(IVar1,IVar2,0,1,0,in_x6,in_x7,uVar4);
  if ((int)IVar1 != 0) {
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf_ldid_M_S___usr_libexec_runningboardd);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar3 = (char *)objc_stub::UTF8String(IVar1);
    _system(pcVar3);
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    NSFileManager::removeItemAtPath_error_(IVar1,IVar2,0);
  }
  return;
}

// --- old_utilities::removeSandBoxBackboard @ 0x1000a6a8c (0x1000a6a8c-0x1000a6c2f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void old_utilities::removeSandBoxBackboard(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  ID IVar3;
  char *pcVar4;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 uVar5;
  
  IVar2 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
  IVar2 = UIDevice::systemVersion(IVar2);
  IVar2 = UIDevice::compare_options_(IVar2,&cf_14_0,0x40);
  pcVar1 = &
           cf_PD94bWwgdmVyc2lvbj0iMS4wIiBlbmNvZGluZz0iVVRGLTgiPz4KPCFET0NUWVBFIHBsaXN0IFBVQkxJQyAiLS8vQXBwbGUvL0RURCBQTElTVCAxLjAvL0VOIiAiaHR0cDovL3d3dy5hcHBsZS5jb20vRFREcy9Qcm9wZXJ0eUxpc3QtMS4wLmR0ZCI_CjxwbGlzdCB2ZXJzaW9uPSIxLjAiPgo8ZGljdD4KCTxrZXk_c2VhdGJlbHQtcHJvZmlsZXM8L2tleT4KCTxhcnJheT48L2FycmF5Pgo8L2RpY3Q_CjwvcGxpc3Q_
  ;
  if (IVar2 != 0xffffffffffffffff) {
    pcVar1 = &
             cf_PD94bWwgdmVyc2lvbj0iMS4wIiBlbmNvZGluZz0iVVRGLTgiPz4KPCFET0NUWVBFIHBsaXN0IFBVQkxJQyAiLS8vQXBwbGUvL0RURCBQTElTVCAxLjAvL0VOIiAiaHR0cDovL3d3dy5hcHBsZS5jb20vRFREcy9Qcm9wZXJ0eUxpc3QtMS4wLmR0ZCI_CjxwbGlzdCB2ZXJzaW9uPSIxLjAiPgo8ZGljdD4KCTxrZXk_Y29tLmFwcGxlLnNlY3VyaXR5Lmlva2l0LXVzZXItY2xpZW50LWNsYXNzPC9rZXk_Cgk8YXJyYXk_CiAgICAgICAgPHN0cmluZz5BcHBsZU11bHRpdG91Y2hTUElVc2VyQ2xpZW50PC9zdHJpbmc_CiAgICAgICAgPHN0cmluZz5BcHBsZUhEUUdhc0dhdWdlQ29udHJvbFVzZXJDbGllbnQ8L3N0cmluZz4KICAgICAgICA8c3RyaW5nPklPSElERXZlbnRTZXJ2aWNlVXNlckNsaWVudDwvc3RyaW5nPgogICAgICAgIDxzdHJpbmc_QXBwbGVTUFVISUREcml2ZXJVc2VyQ2xpZW50PC9zdHJpbmc_CiAgICAgICAgPHN0cmluZz5BcHBsZVNQVUhJRERldmljZVVzZXJDbGllbnQ8L3N0cmluZz4KICAgICAgICA8c3RyaW5nPklPTW9iaWxlRnJhbWVidWZmZXJVc2VyQ2xpZW50PC9zdHJpbmc_CiAgICAgICAgPHN0cmluZz5JT1N1cmZhY2VSb290VXNlckNsaWVudDwvc3RyaW5nPgogICAgICAgIDxzdHJpbmc_QUdYRGV2aWNlVXNlckNsaWVudDwvc3RyaW5nPgogICAgICAgIDxzdHJpbmc_QXBwbGVTUFVVc2VyQ2xpZW50PC9zdHJpbmc_CiAgICAgICAgPHN0cmluZz5BcHBsZVNQVVByb2ZpbGVEcml2ZXJVc2VyQ2xpZW50PC9zdHJpbmc_CiAgICAgICAgPHN0cmluZz5BcHBsZU11bHRpdG91Y2hEZXZpY2VVc2VyQ2xpZW50PC9zdHJpbmc_Cgk8L2FycmF5PgoJPGtleT5zZWF0YmVsdC1wcm9maWxlczwva2V5PgoJPGFycmF5PjwvYXJyYXk_CjwvZGljdD4KPC9wbGlzdD4_
    ;
  }
  IVar2 = _objc_alloc(&_OBJC_CLASS___NSData);
  IVar2 = NSData::initWithBase64EncodedString_options_(IVar2,pcVar1,0);
  IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar2 = NSString::initWithData_encoding_(IVar3,IVar2,4);
  IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSince1970(IVar3);
  uVar5 = extraout_d0;
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__var_tmp_backboardd__f_xml);
  IVar2 = NSString::writeToFile_atomically_encoding_error_(IVar2,IVar3,0,1,0,in_x6,in_x7,uVar5);
  if ((int)IVar2 != 0) {
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf_ldid_M_S___usr_libexec_backboardd);
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar4 = (char *)objc_stub::UTF8String(IVar2);
    _system(pcVar4);
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    NSFileManager::removeItemAtPath_error_(IVar2,IVar3,0);
  }
  return;
}

// --- old_utilities::setOwnerShip: @ 0x1000a6c30 (0x1000a6c30-0x1000a6c93 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::setOwnerShip_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_chmod0777___);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017da60);
  return;
}

// --- old_utilities::setOwnerSecurity: @ 0x1000a6c94 (0x1000a6c94-0x1000a6d07 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::setOwnerSecurity_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithFormat_(IVar1,&cf_sudochown_R_securityd__);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017daa0);
  return;
}

// --- old_utilities::randomFloatBetween:and: @ 0x1000a6d08 (0x1000a6d08-0x1000a6d53 inclusive) ---
/* Function Stack Size: 0x18 bytes */

float old_utilities::randomFloatBetween_and_(ID param_1,SEL param_2,float param_3,float param_4)

{
  u_int32_t uVar1;
  
  uVar1 = _arc4random();
  return (float)((double)param_3 +
                (double)(param_4 - param_3) * ((double)(uVar1 & 0x7fffffff) / 2147483647.0));
}

// --- old_utilities::deleteFolder: @ 0x1000a6d54 (0x1000a6d54-0x1000a6db3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::deleteFolder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_rm_rf__);
  execRunCmd_9661_method_9661_((ID)&objc::class_t::old_utilities,IVar1,0x10017cea0);
  return;
}

// --- old_utilities::moveItemFrom:to:error: @ 0x1000a6db4 (0x1000a6db4-0x1000a6e97 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void old_utilities::moveItemFrom_to_error_(ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID IVar1;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_4);
  if ((IVar1 & 1) != 0) {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::removeItemAtPath_error_(IVar1,param_4,0);
    if ((int)IVar1 == 0) {
      return;
    }
  }
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  NSFileManager::moveItemAtPath_toPath_error_(IVar1,param_3,param_4,0);
  return;
}

// --- old_utilities::moveItemFrom:to: @ 0x1000a6e98 (0x1000a6e98-0x1000a6f7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_utilities::moveItemFrom_to_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_4);
  if ((IVar1 & 1) != 0) {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::removeItemAtPath_error_(IVar1,param_4,0);
    if ((int)IVar1 == 0) {
      return;
    }
  }
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  NSFileManager::moveItemAtPath_toPath_error_(IVar1,param_3,param_4,0);
  return;
}

// --- old_utilities::findAppGroupPathFrom: @ 0x1000a6f7c (0x1000a6f7c-0x1000a736b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID old_utilities::findAppGroupPathFrom_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID self_01;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  long lVar7;
  ID IVar8;
  long lVar9;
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
                      (self,&cf__private_var_mobile_Containers_Shared_AppGroup,&local_178);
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
    uVar6 = 0;
    if (local_250 == 0) {
      local_218 = 0;
    }
    else {
      lVar7 = *local_1b0;
      do {
        IVar5 = 0;
        do {
          if (*local_1b0 != lVar7) {
            _objc_enumerationMutation(self_00);
          }
          local_218 = objc_stub::stringByAppendingPathComponent_
                                (0x10017cfc0,*(undefined8 *)(lStack_1b8 + IVar5 * 8));
          local_1c8 = uVar6;
          self_01 = NSFileManager::contentsOfDirectoryAtPath_error_(self,local_218,&local_1c8);
          uVar6 = local_1c8;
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
            lVar9 = *local_200;
            do {
              IVar8 = 0;
              do {
                if (*local_200 != lVar9) {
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
                  IVar3 = NSDictionary::lowercaseString(IVar2);
                  IVar4 = objc_stub::lowercaseString(param_3);
                  IVar3 = NSDictionary::rangeOfString_(IVar3,IVar4);
                  if ((IVar3 != 0x7fffffffffffffff) ||
                     (IVar2 = NSDictionary::isEqualToString_
                                        (IVar2,&cf_group_com_homeadvisor_consumer_appgroup),
                     (IVar2 & 1) != 0)) goto LAB_1000a730c;
                }
                IVar8 = IVar8 + 1;
              } while (IVar1 != IVar8);
              IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_01,&local_210,auStack_170,0x10);
            } while (IVar1 != 0);
          }
          IVar5 = IVar5 + 1;
        } while (IVar5 != local_250);
        local_250 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (self_00,&local_1c0,auStack_f0,0x10);
        local_218 = 0;
      } while (local_250 != 0);
    }
  }
  else {
    local_218 = 0;
  }
LAB_1000a730c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_218;
}

// --- old_utilities::appendLog:content: @ 0x1000a736c (0x1000a736c-0x1000a74b3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void old_utilities::appendLog_content_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  char *pcVar2;
  ID IVar3;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
  if ((IVar1 & 1) == 0) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_echoiThanh>>__);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (char *)objc_stub::UTF8String(IVar1);
    _system(pcVar2);
  }
  IVar1 = NSFileHandle::fileHandleForWritingAtPath_((ID)&_OBJC_CLASS___NSFileHandle,param_3);
  NSFileHandle::seekToEndOfFile(IVar1);
  IVar3 = objc_stub::dataUsingEncoding_(param_4,4);
  NSFileHandle::writeData_(IVar1,IVar3);
  IVar3 = objc_stub::dataUsingEncoding_(0x10017dae0,4);
  NSFileHandle::writeData_(IVar1,IVar3);
  NSFileHandle::closeFile(IVar1);
  return;
}

// --- old_utilities::getRealSerialNumber @ 0x1000a74b4 (0x1000a74b4-0x1000a7637 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_utilities::getRealSerialNumber(ID param_1,SEL param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ID IVar12;
  
  lVar2 = _dlopen("/System/Library/Frameworks/IOKit.framework/IOKit",2);
  if (lVar2 == 0) {
    IVar12 = 0;
    goto LAB_1000a7600;
  }
  puVar3 = (undefined4 *)_dlsym(lVar2,"kIOMasterPortDefault");
  pcVar4 = (code *)_dlsym(lVar2,"IOServiceMatching");
  pcVar5 = (code *)_dlsym(lVar2,"IOServiceGetMatchingService");
  pcVar6 = (code *)_dlsym(lVar2,"IORegistryEntryCreateCFProperty");
  pcVar7 = (code *)_dlsym(lVar2,"IOObjectRelease");
  IVar12 = 0;
  if ((((puVar3 != (undefined4 *)0x0) && (pcVar5 != (code *)0x0)) && (pcVar6 != (code *)0x0)) &&
     (pcVar7 != (code *)0x0)) {
    uVar1 = *puVar3;
    uVar8 = (*pcVar4)("IOPlatformExpertDevice");
    uVar8 = (*pcVar5)(uVar1,uVar8);
    if ((int)uVar8 == 0) {
      IVar12 = 0;
    }
    else {
      lVar9 = (*pcVar6)(uVar8,&cf_IOPlatformSerialNumber,
                        *(undefined8 *)PTR__kCFAllocatorDefault_100168128,0);
      if (lVar9 == 0) {
LAB_1000a75e4:
        IVar12 = 0;
      }
      else {
        lVar10 = _CFGetTypeID();
        lVar11 = _CFStringGetTypeID();
        if (lVar10 != lVar11) goto LAB_1000a75e4;
        IVar12 = NSString::stringWithString_((ID)&_OBJC_CLASS___NSString,lVar9);
        _CFRelease(lVar9);
      }
      (*pcVar7)(uVar8);
    }
  }
  _dlclose(lVar2);
LAB_1000a7600:
  IVar12 = objc_stub::uppercaseString(IVar12);
  return IVar12;
}

// --- old_utilities::tdKHT6cFh2xVnvYU @ 0x1000a7638 (0x1000a7638-0x1000a7677 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID old_utilities::tdKHT6cFh2xVnvYU(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  DAT_1001a24f8 = (code *)_dlsym(uVar1,"MGCopyAnswer");
                    /* WARNING: Could not recover jumptable at 0x0001000a7674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar2 = (*DAT_1001a24f8)(&cf_ProductVersion);
  return IVar2;
}

// --- old_utilities::getRealDeviceName @ 0x1000a7678 (0x1000a7678-0x1000a76c3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_utilities::getRealDeviceName(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
  IVar1 = UIDevice::name(IVar1);
  return IVar1;
}

// --- old_utilities::getRealBuildID @ 0x1000a76c4 (0x1000a76c4-0x1000a771f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_utilities::getRealBuildID(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__System_Library_CoreServices_SystemVersion_plist);
  IVar1 = NSDictionary::objectForKey_(IVar1,&cf_BuildID);
  return IVar1;
}

// --- old_utilities::getRealSystemImageID @ 0x1000a7720 (0x1000a7720-0x1000a777b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_utilities::getRealSystemImageID(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__System_Library_CoreServices_SystemVersion_plist);
  IVar1 = NSDictionary::objectForKey_(IVar1,&cf_SystemImageID);
  return IVar1;
}

// --- old_utilities::cleanJunkPreferencesFiles @ 0x1000a777c (0x1000a777c-0x1000a7857 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void old_utilities::cleanJunkPreferencesFiles(ID param_1,SEL param_2)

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
  local_48 = FUN_1000a7858;
  puStack_40 = &DAT_1001685f8;
  local_38 = IVar1;
  NSFileManager::enumerateObjectsUsingBlock_(IVar2,&local_58);
  return;
}

// --- old_utilities::saveActiveURL: @ 0x1000a7920 (0x1000a7920-0x1000a7a77 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void old_utilities::saveActiveURL_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kidsautopro_activeurl_plist);
  IVar1 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar1);
  if (IVar1 == 0) {
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  NSMutableDictionary::setObject_forKey_(IVar1,param_3,&cf_ActiveUrl);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kidsautopro_activeurl_plist);
  NSMutableDictionary::writeToFile_atomically_(IVar1,IVar2,0);
  return;
}

// --- old_utilities::qZap8g9dNFeZMjO2gqX6 @ 0x1000a7a78 (0x1000a7a78-0x1000a7b9b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID old_utilities::qZap8g9dNFeZMjO2gqX6(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _dlopen("/System/Library/PrivateFrameworks/SpringBoardServices.framework/SpringBoardServices"
                  ,1);
  pcVar2 = (code *)_dlsym(uVar1,"SBSSpringBoardServerPort");
  uVar3 = (*pcVar2)();
  pcVar2 = (code *)_dlsym(uVar1,"SBFrontmostApplicationDisplayIdentifier");
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  (*pcVar2)(uVar3,&local_140);
  IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&local_140);
  _dlclose(uVar1);
  IVar5 = NSString::isEqualToString_(IVar4,&cf___);
  if ((IVar5 & 1) == 0) {
    IVar5 = _objc_alloc(&objc::class_t::BundleObject);
    IVar4 = BundleObject::initWithIdOrName_(IVar5,IVar4);
  }
  else {
    IVar4 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar4;
}

// --- old_utilities::checkRestoreIPA: @ 0x1000a7b9c (0x1000a7b9c-0x1000a7eff inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool old_utilities::checkRestoreIPA_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  bool local_144;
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
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  self = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____IPAApplications);
  IVar2 = objc_stub::hasPrefix_(param_3,&cf_com_apple);
  if ((IVar2 & 1) == 0) {
    IVar2 = NSFileManager::fileExistsAtPath_(IVar1,self);
    if ((int)IVar2 == 0) {
      local_144 = 0;
    }
    else {
      IVar1 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar1,self,0);
      IVar2 = NSFileManager::count(IVar1);
      if (IVar2 == 0) {
        local_144 = 0;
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
        IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_130,auStack_f0,0x10);
        if (IVar2 == 0) {
          local_144 = 0;
        }
        else {
          local_144 = 0;
          lVar5 = *local_120;
          do {
            IVar4 = 0;
            do {
              if (*local_120 != lVar5) {
                _objc_enumerationMutation(IVar1);
              }
              IVar6 = *(ID *)(lStack_128 + IVar4 * 8);
              IVar3 = objc_stub::indexOfString_(IVar6,param_3);
              if ((int)IVar3 != -1) {
                IVar3 = objc_stub::substringToIndex_(IVar6,4);
                IVar3 = objc_stub::isEqualToString_(IVar3,&cf_al_v);
                if ((int)IVar3 != 0) {
                  IVar3 = objc_stub::substringFromIndex_(IVar6,4);
                  IVar3 = objc_stub::componentsSeparatedByString_(IVar3,&cf__v);
                  IVar6 = objc_stub::count(IVar3);
                  if (IVar6 == 2) {
                    IVar3 = objc_stub::objectAtIndexedSubscript_(IVar3,0);
                    IVar3 = objc_stub::isEqualToString_(param_3,IVar3);
                    if ((int)IVar3 != 0) {
                      NSString::stringByAppendingFormat_(self,&cf____);
                      IVar3 = NSString::stringWithFormat_
                                        ((ID)&_OBJC_CLASS___NSString,&cf_ipainstaller_c__);
                      execRunCmd_9661_method_9661_
                                ((ID)&objc::class_t::old_utilities,IVar3,0x10017dba0);
                      local_144 = 1;
                    }
                  }
                }
              }
              IVar4 = IVar4 + 1;
            } while (IVar2 != IVar4);
            IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar1,&local_130,auStack_f0,0x10);
          } while (IVar2 != 0);
        }
      }
    }
  }
  else {
    local_144 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_144;
}

// --- old_utilities::getFreeDiskspace @ 0x1000a7f00 (0x1000a7f00-0x1000a7fa3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_long_long old_utilities::getFreeDiskspace(ID param_1,SEL param_2)

{
  ID IVar1;
  unsigned_long_long uVar2;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::attributesOfFileSystemForPath_error_(IVar1,&cf__var,0);
  if (IVar1 == 0) {
    uVar2 = 0;
  }
  else {
    IVar1 = NSFileManager::objectForKey_(IVar1,*(undefined8 *)PTR__NSFileSystemFreeSize_100168058);
    IVar1 = NSFileManager::unsignedLongLongValue(IVar1);
    uVar2 = IVar1 >> 0x14;
  }
  return uVar2;
}
