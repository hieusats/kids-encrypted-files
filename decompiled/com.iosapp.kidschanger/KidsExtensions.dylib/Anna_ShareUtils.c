// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      Anna_ShareUtils — Canonical unobfuscated shared utility framework (== y4cEY6vyuRuwzvNQum in KidsAutov4)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_6fdd9ecf3c56ef9666096fc2a695b77fb67b4a52291036ed5b2ae61c6bd3503d
// ============================================================================
// --- Anna_ShareUtils::executeShellCommand: @ 0x19314 (0x19314-0x193ef inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

int Anna_ShareUtils::executeShellCommand_(ID param_1,SEL param_2,const_char__ param_3)

{
  uint uVar1;
  ID IVar2;
  char *local_80;
  char *pcStack_78;
  const_char__ local_70;
  undefined8 uStack_68;
  char *local_60;
  char *pcStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  uint local_38;
  pid_t local_34;
  
  pcStack_58 = "HOME=/";
  local_60 = 
  "PATH=/var/jb/bin:/var/jb/usr/bin:/var/jb/sbin:/var/jb/usr/sbin:/bin:/usr/bin:/sbin:/usr/sbin";
  uStack_48 = 0;
  pcStack_50 = "SHELL=/var/jb/usr/bin/sh";
  local_40 = 0;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_sh);
  IVar2 = _objc_retainAutorelease(IVar2);
  objc_stub::UTF8String(IVar2);
  local_80 = (char *)_get_C_JailbreaksFilePath();
  pcStack_78 = "-c";
  uStack_68 = 0;
  local_70 = param_3;
  uVar1 = _posix_spawn(&local_34,local_80,(posix_spawn_file_actions_t *)0x0,(posix_spawnattr_t *)0x0
                       ,&local_80,&local_60);
  if (uVar1 == 0) {
    _waitpid(local_34,(int *)&local_38,0);
    uVar1 = 0xffffffff;
    if ((local_38 & 0x7f) == 0) {
      uVar1 = local_38 >> 8 & 0xff;
    }
  }
  return uVar1;
}

// --- Anna_ShareUtils::executeShellCommand:errorOutput: @ 0x193f0 (0x193f0-0x19623 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

int Anna_ShareUtils::executeShellCommand_errorOutput_
              (ID param_1,SEL param_2,const_char__ param_3,ID *param_4)

{
  uint uVar1;
  ID IVar2;
  char *pcVar3;
  long lVar4;
  ID IVar5;
  undefined1 auStack_4b0 [1024];
  char *local_b0;
  char *pcStack_a8;
  const_char__ local_a0;
  undefined8 uStack_98;
  char *local_90;
  char *pcStack_88;
  char *pcStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  posix_spawn_file_actions_t pvStack_68;
  int local_60;
  int local_5c;
  uint local_58;
  pid_t local_54;
  
  _pipe(&local_60);
  _posix_spawn_file_actions_init(&pvStack_68);
  _posix_spawn_file_actions_adddup2(&pvStack_68,local_5c,2);
  _posix_spawn_file_actions_addclose(&pvStack_68,local_60);
  pcStack_88 = "HOME=/";
  local_90 = 
  "PATH=/var/jb/bin:/var/jb/usr/bin:/var/jb/sbin:/var/jb/usr/sbin:/bin:/usr/bin:/sbin:/usr/sbin";
  uStack_78 = 0;
  pcStack_80 = "SHELL=/var/jb/usr/bin/sh";
  local_70 = 0;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_sh);
  IVar2 = _objc_retainAutorelease(IVar2);
  local_b0 = (char *)objc_stub::UTF8String(IVar2);
  pcStack_a8 = "-c";
  uStack_98 = 0;
  local_a0 = param_3;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_sh);
  IVar2 = _objc_retainAutorelease(IVar2);
  pcVar3 = (char *)objc_stub::UTF8String(IVar2);
  uVar1 = _posix_spawn(&local_54,pcVar3,&pvStack_68,(posix_spawnattr_t *)0x0,&local_b0,&local_90);
  _close(local_5c);
  _posix_spawn_file_actions_destroy(&pvStack_68);
  IVar2 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString);
  if (uVar1 == 0) {
    lVar4 = _read(local_60,auStack_4b0,0x3ff);
    while (0 < lVar4) {
      auStack_4b0[lVar4] = 0;
      IVar5 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,auStack_4b0);
      NSMutableString::appendString_(IVar2,IVar5);
      lVar4 = _read(local_60,auStack_4b0,0x3ff);
    }
    _close(local_60);
    _waitpid(local_54,(int *)&local_58,0);
    if ((local_58 & 0x7f) == 0) {
      uVar1 = local_58 >> 8 & 0xff;
    }
    else {
      uVar1 = 0xffffffff;
    }
    if (param_4 != (ID *)0x0) {
      _objc_retainAutorelease(IVar2);
      *param_4 = IVar2;
    }
  }
  else {
    if (param_4 != (ID *)0x0) {
      IVar2 = NSMutableString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSMutableString,&cf_posix_spawnfailed__d);
      *param_4 = IVar2;
    }
    _close(local_60);
  }
  return uVar1;
}

// --- Anna_ShareUtils::removebyShellCommand:forceRemoveAll: @ 0x19624 (0x19624-0x19793 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

int Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  ID IVar3;
  const_char__ pcVar4;
  char local_41;
  
  local_41 = '\0';
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar3,param_3,&local_41);
  iVar2 = 0;
  if ((int)IVar3 != 0) {
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
    _get_JailbreaksFilePath(IVar3);
    changePermissionsAndOwnership_mode_own_group_(param_1,param_3,0x1ff,0,0);
    pcVar1 = &cf___________2>_dev_null__true;
    if (local_41 == '\0') {
      pcVar1 = &cf_________2>_dev_null__true;
    }
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,pcVar1);
    if (IVar3 == 0) {
      iVar2 = 0;
    }
    else {
      IVar3 = _objc_retainAutorelease(IVar3);
      pcVar4 = (const_char__)objc_stub::UTF8String(IVar3);
      iVar2 = executeShellCommand_(param_1,pcVar4);
    }
  }
  return iVar2;
}

// --- Anna_ShareUtils::executeCmdWithResponse: @ 0x19794 (0x19794-0x19997 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x00019990) */
/* Function Stack Size: 0x18 bytes */

ID Anna_ShareUtils::executeCmdWithResponse_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  cfstringStruct *local_70;
  ID IStack_68;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  self = NSPipe::fileHandleForReading(IVar2);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_bash);
  uVar5 = _get_JailbreaksFilePath(IVar4);
  NSTask::setLaunchPath_(IVar3,uVar5);
  local_70 = &cf__c;
  IStack_68 = param_3;
  IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,2);
  NSTask::setArguments_(IVar3,IVar4);
  NSTask::setStandardOutput_(IVar3,IVar2);
  NSTask::setStandardError_(IVar3,IVar2);
  NSTask::launch(IVar3);
  NSTask::waitUntilExit(IVar3);
  IVar2 = NSPipe::readDataToEndOfFile(self);
  IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar2 = NSString::initWithData_encoding_(IVar3,IVar2,4);
  IVar3 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar2 = NSString::stringByTrimmingCharactersInSet_(IVar2,IVar3);
  NSPipe::closeFile(self);
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}

// --- Anna_ShareUtils::executeSHCmdWithResponse: @ 0x199ec (0x199ec-0x19bef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x00019be8) */
/* Function Stack Size: 0x18 bytes */

ID Anna_ShareUtils::executeSHCmdWithResponse_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  cfstringStruct *local_70;
  ID IStack_68;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  self = NSPipe::fileHandleForReading(IVar2);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_sh);
  uVar5 = _get_JailbreaksFilePath(IVar4);
  NSTask::setLaunchPath_(IVar3,uVar5);
  local_70 = &cf__c;
  IStack_68 = param_3;
  IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,2);
  NSTask::setArguments_(IVar3,IVar4);
  NSTask::setStandardOutput_(IVar3,IVar2);
  NSTask::setStandardError_(IVar3,IVar2);
  NSTask::launch(IVar3);
  NSTask::waitUntilExit(IVar3);
  IVar2 = NSPipe::readDataToEndOfFile(self);
  IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar2 = NSString::initWithData_encoding_(IVar3,IVar2,4);
  IVar3 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar2 = NSString::stringByTrimmingCharactersInSet_(IVar2,IVar3);
  NSPipe::closeFile(self);
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}

// --- Anna_ShareUtils::anna_CopyFileFromSrc:toDest: @ 0x19c44 (0x19c44-0x19daf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_ShareUtils::anna_CopyFileFromSrc_toDest_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  undefined8 uVar3;
  cfstringStruct *local_60;
  cfstringStruct *pcStack_58;
  ID local_50;
  ID IStack_48;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    uVar1 = _objc_autoreleasePoolPush();
    self = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rsync);
    uVar3 = _get_JailbreaksFilePath(IVar2);
    NSTask::setLaunchPath_(self,uVar3);
    local_60 = &cf__ar;
    pcStack_58 = &cf___progress;
    local_50 = param_3;
    IStack_48 = param_4;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_60,4);
    NSTask::setArguments_(self,IVar2);
    IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(self,IVar2);
    NSTask::launch(self);
    NSTask::waitUntilExit(self);
    _objc_autoreleasePoolPop(uVar1);
  }
  return;
}

// --- Anna_ShareUtils::isIPAddressValid: @ 0x19db0 (0x19db0-0x19e83 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool Anna_ShareUtils::isIPAddressValid_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [4];
  
  IVar2 = _objc_retainAutorelease();
  pcVar3 = (char *)objc_stub::UTF8String(IVar2);
  iVar1 = _inet_pton(2,pcVar3,auStack_34);
  if ((iVar1 == 1) || (iVar1 = _inet_pton(0x1e,pcVar3,auStack_44), iVar1 == 1)) {
LAB_00019e58:
    bVar4 = 1;
  }
  else {
    if ((iVar1 == 0) && (IVar2 = objc_stub::rangeOfString_(param_3,&cf_<html>), IVar2 != 0)) {
      IVar2 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
      IVar2 = objc_stub::count(IVar2);
      if (IVar2 == 8) goto LAB_00019e58;
    }
    bVar4 = 0;
  }
  return bVar4;
}

// --- Anna_ShareUtils::changeDirOwner:toOwnerGroup: @ 0x19e84 (0x19e84-0x19f7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_ShareUtils::changeDirOwner_toOwnerGroup_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chown);
    _get_JailbreaksFilePath(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____R______);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    executeShellCommand_(param_1,pcVar2);
  }
  return;
}

// --- Anna_ShareUtils::changeDirPermissions:toNewPermissions: @ 0x19f94 (0x19f94-0x1a08b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_ShareUtils::changeDirPermissions_toNewPermissions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chmod);
    _get_JailbreaksFilePath(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____R______);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    executeShellCommand_(param_1,pcVar2);
  }
  return;
}

// --- Anna_ShareUtils::changeFileOwner:toOwnerGroup: @ 0x1a0a4 (0x1a0a4-0x1a19b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_ShareUtils::changeFileOwner_toOwnerGroup_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chown);
    _get_JailbreaksFilePath(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    executeShellCommand_(param_1,pcVar2);
  }
  return;
}

// --- Anna_ShareUtils::changeFilePermissions:toNewPermissions: @ 0x1a1b4 (0x1a1b4-0x1a2ab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_ShareUtils::changeFilePermissions_toNewPermissions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chmod);
    _get_JailbreaksFilePath(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    executeShellCommand_(param_1,pcVar2);
  }
  return;
}

// --- Anna_ShareUtils::backupFilePermissions: @ 0x1a2c4 (0x1a2c4-0x1a44b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Anna_ShareUtils::backupFilePermissions_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID self;
  ID IVar2;
  char *pcVar3;
  cfstringStruct *local_120;
  cfstringStruct *pcStack_118;
  cfstringStruct *local_110;
  cfstringStruct *local_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  stat sStack_e0;
  
  self = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,10);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,param_3);
  if ((int)IVar2 != 0) {
    IVar2 = _objc_retainAutorelease(param_3);
    pcVar3 = (char *)objc_stub::fileSystemRepresentation(IVar2);
    iVar1 = _stat(pcVar3,&sStack_e0);
    if (iVar1 == 0) {
      local_120 = &cf_path;
      pcStack_118 = &cf_mode;
      local_100 = param_3;
      local_f8 = NSNumber::numberWithUnsignedShort_
                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_e0.st_mode);
      local_110 = &cf_uid;
      local_f0 = NSNumber::numberWithUnsignedInt_
                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_e0.st_uid);
      local_108 = &cf_gid;
      local_e8 = NSNumber::numberWithUnsignedInt_
                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_e0.st_gid);
      IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_100,&local_120,4);
      NSMutableArray::addObject_(self,IVar2);
    }
  }
  return self;
}

// --- Anna_ShareUtils::backupPermissions: @ 0x1a44c (0x1a44c-0x1a79b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Anna_ShareUtils::backupPermissions_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  char *pcVar6;
  cfstringStruct *local_180;
  cfstringStruct *pcStack_178;
  cfstringStruct *local_170;
  cfstringStruct *local_168;
  ID local_160;
  ID local_158;
  ID local_150;
  ID local_148;
  cfstringStruct *local_140;
  cfstringStruct *pcStack_138;
  cfstringStruct *local_130;
  cfstringStruct *local_128;
  ID local_120;
  ID local_118;
  ID local_110;
  ID local_108;
  stat sStack_100;
  char local_69 [9];
  
  self = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,10);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_69[0] = '\0';
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,local_69);
  if ((int)IVar3 == 0) {
    self = 0;
  }
  else {
    IVar3 = NSFileManager::enumeratorAtPath_(IVar2,param_3);
    if (local_69[0] == '\x01') {
      IVar4 = NSFileManager::nextObject(IVar3);
      if (IVar4 != 0) {
        do {
          IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,IVar4);
          IVar5 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,IVar4,local_69);
          if (((int)IVar5 != 0) && (local_69[0] == '\x01')) {
            IVar5 = _objc_retainAutorelease(IVar4);
            pcVar6 = (char *)objc_stub::fileSystemRepresentation(IVar5);
            iVar1 = _stat(pcVar6,&sStack_100);
            if (iVar1 == 0) {
              local_180 = &cf_path;
              pcStack_178 = &cf_mode;
              local_160 = IVar4;
              local_158 = NSNumber::numberWithUnsignedShort_
                                    ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_100.st_mode);
              local_170 = &cf_uid;
              local_150 = NSNumber::numberWithUnsignedInt_
                                    ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_100.st_uid);
              local_168 = &cf_gid;
              local_148 = NSNumber::numberWithUnsignedInt_
                                    ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_100.st_gid);
              IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&local_160,&local_180,4);
              NSMutableArray::addObject_(self,IVar4);
            }
          }
          IVar4 = NSFileManager::nextObject(IVar3);
        } while (IVar4 != 0);
      }
    }
    else {
      IVar2 = _objc_retainAutorelease(param_3);
      pcVar6 = (char *)objc_stub::fileSystemRepresentation(IVar2);
      iVar1 = _stat(pcVar6,&sStack_100);
      if (iVar1 == 0) {
        local_140 = &cf_path;
        pcStack_138 = &cf_mode;
        local_120 = param_3;
        local_118 = NSNumber::numberWithUnsignedShort_
                              ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_100.st_mode);
        local_130 = &cf_uid;
        local_110 = NSNumber::numberWithUnsignedInt_
                              ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_100.st_uid);
        local_128 = &cf_gid;
        local_108 = NSNumber::numberWithUnsignedInt_
                              ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_100.st_gid);
        IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&local_120,&local_140,4);
        NSMutableArray::addObject_(self,IVar2);
      }
    }
  }
  return self;
}

// --- Anna_ShareUtils::changePermissionsAndOwnership:mode:own:group: @ 0x1a79c (0x1a79c-0x1a8c3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void Anna_ShareUtils::changePermissionsAndOwnership_mode_own_group_
               (ID param_1,SEL param_2,ID param_3,unsigned_short param_4,unsigned_int param_5,
               unsigned_int param_6)

{
  ID IVar1;
  ID IVar2;
  char local_51;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_51);
  if ((int)IVar1 != 0) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__o);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d__d);
    if (local_51 == '\x01') {
      changeDirPermissions_toNewPermissions_(param_1,param_3,IVar1);
      changeDirOwner_toOwnerGroup_(param_1,param_3,IVar2);
    }
    else {
      changeFilePermissions_toNewPermissions_(param_1,param_3,IVar1);
      changeFileOwner_toOwnerGroup_(param_1,param_3,IVar2);
    }
  }
  return;
}

// --- Anna_ShareUtils::restorePermissions: @ 0x1a8c4 (0x1a8c4-0x1ab53 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::restorePermissions_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID self_00;
  ID IVar4;
  long lVar5;
  ID IVar6;
  char local_131;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_3,&local_b0,auStack_130,0x10);
  if (IVar1 != 0) {
    lVar5 = *local_a0;
    do {
      IVar4 = 0;
      do {
        if (*local_a0 != lVar5) {
          _objc_enumerationMutation(param_3);
        }
        IVar6 = *(ID *)(lStack_a8 + IVar4 * 8);
        IVar2 = objc_stub::objectForKeyedSubscript_(IVar6,&cf_path);
        IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(self,IVar2,&local_131);
        if ((int)IVar3 != 0) {
          IVar3 = objc_stub::objectForKeyedSubscript_(IVar6,&cf_mode);
          objc_stub::intValue(IVar3);
          IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__o);
          self_00 = objc_stub::objectForKeyedSubscript_(IVar6,&cf_uid);
          objc_stub::intValue(self_00);
          IVar6 = objc_stub::objectForKeyedSubscript_(IVar6,&cf_gid);
          objc_stub::intValue(IVar6);
          IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d__d);
          if (local_131 == '\x01') {
            changeDirPermissions_toNewPermissions_((ID)&objc::class_t::Anna_ShareUtils,IVar2,IVar3);
            changeDirOwner_toOwnerGroup_((ID)&objc::class_t::Anna_ShareUtils,IVar2,IVar6);
          }
          else {
            changeFilePermissions_toNewPermissions_((ID)&objc::class_t::Anna_ShareUtils,IVar2,IVar3)
            ;
            changeFileOwner_toOwnerGroup_((ID)&objc::class_t::Anna_ShareUtils,IVar2,IVar6);
          }
        }
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_b0,auStack_130,0x10);
    } while (IVar1 != 0);
  }
  return;
}

// --- Anna_ShareUtils::invokeClass:selector:withObject: @ 0x1ab54 (0x1ab54-0x1ac67 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID Anna_ShareUtils::invokeClass_selector_withObject_
             (ID param_1,SEL param_2,CLASS param_3,ID param_4,ID param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID local_50;
  ID local_48;
  
  local_48 = param_5;
  uVar1 = _NSSelectorFromString(param_4);
  uVar2 = _objc_opt_respondsToSelector(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    local_50 = 0;
  }
  else {
    IVar3 = objc_stub::methodSignatureForSelector_(param_3,uVar1);
    IVar3 = NSInvocation::invocationWithMethodSignature_((ID)&_OBJC_CLASS___NSInvocation,IVar3);
    NSInvocation::setSelector_(IVar3,uVar1);
    NSInvocation::setTarget_(IVar3,param_3);
    if (param_5 != 0) {
      NSInvocation::setArgument_atIndex_(IVar3,&local_48,2);
    }
    NSInvocation::invoke(IVar3);
    local_50 = 0;
    NSInvocation::getReturnValue_(IVar3,&local_50);
  }
  return local_50;
}

// --- Anna_ShareUtils::invokeInstance:selector: @ 0x1ac68 (0x1ac68-0x1ad53 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID Anna_ShareUtils::invokeInstance_selector_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID local_38;
  
  uVar1 = _NSSelectorFromString(param_4);
  uVar2 = _objc_opt_respondsToSelector(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    local_38 = 0;
  }
  else {
    IVar3 = objc_stub::methodSignatureForSelector_(param_3,uVar1);
    IVar3 = NSInvocation::invocationWithMethodSignature_((ID)&_OBJC_CLASS___NSInvocation,IVar3);
    NSInvocation::setSelector_(IVar3,uVar1);
    NSInvocation::setTarget_(IVar3,param_3);
    NSInvocation::invoke(IVar3);
    local_38 = 0;
    NSInvocation::getReturnValue_(IVar3,&local_38);
  }
  return local_38;
}

// --- Anna_ShareUtils::updateTime: @ 0x1ad54 (0x1ad54-0x1adc7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::updateTime_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  double extraout_d0;
  timeval local_30;
  
  if (param_3 == 0) {
    IVar1 = NSDate::dateWithTimeIntervalSinceNow_((ID)&_OBJC_CLASS___NSDate,0);
    NSDate::timeIntervalSince1970(IVar1);
    local_30.tv_sec = (__darwin_time_t)extraout_d0;
  }
  else {
    IVar1 = objc_stub::intValue(param_3);
    local_30.tv_sec = (__darwin_time_t)(int)IVar1;
  }
  local_30.tv_usec = 0;
  _settimeofday(&local_30,(timezone *)0x0);
  return;
}

// --- Anna_ShareUtils::updateTimeByTimeZone: @ 0x1adc8 (0x1adc8-0x1aedf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::updateTimeByTimeZone_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  double extraout_d0;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSTimeZone::timeZoneWithName_((ID)&_OBJC_CLASS___NSTimeZone,param_3);
  IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  self = NSCalendar::calendarWithIdentifier_
                   ((ID)&_OBJC_CLASS___NSCalendar,
                    *(undefined8 *)PTR__NSCalendarIdentifierGregorian_00034268);
  NSCalendar::setTimeZone_(self,IVar2);
  IVar2 = NSCalendar::componentsInTimeZone_fromDate_(self,IVar2,IVar3);
  IVar2 = NSCalendar::dateFromComponents_(self,IVar2);
  NSCalendar::timeIntervalSince1970(IVar2);
  _set_system_time((long)extraout_d0);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Anna_ShareUtils::respringDevice @ 0x1aee0 (0x1aee0-0x1af13 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::respringDevice(ID param_1,SEL param_2)

{
  const_char__ pcVar1;
  
  pcVar1 = (const_char__)objc_stub::UTF8String(0x36b18);
  executeShellCommand_((ID)&objc::class_t::Anna_ShareUtils,pcVar1);
  return;
}

// --- Anna_ShareUtils::configJetsamWithSize: @ 0x1af14 (0x1af14-0x1b017 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void Anna_ShareUtils::configJetsamWithSize_(ID param_1,SEL param_2,int param_3)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  cfstringStruct *local_50;
  cfstringStruct *local_48;
  ID IStack_40;
  ID local_38;
  
  uVar1 = _getpid();
  IVar2 = _objc_getClass("CrossOverIPC");
  IVar2 = objc_stub::centerNamed_type_(IVar2,&cf_com_kids_jetsamlisten,0);
  local_50 = &cf_pid;
  IStack_40 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)uVar1);
  local_48 = &cf_limit;
  local_38 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_50,2);
  objc_stub::sendMessageName_userInfo_(IVar2,&cf_setupHighWaterMark,IVar3);
  return;
}

// --- Anna_ShareUtils::configJetsamWithPriority: @ 0x1b018 (0x1b018-0x1b11b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void Anna_ShareUtils::configJetsamWithPriority_(ID param_1,SEL param_2,int param_3)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  cfstringStruct *local_50;
  cfstringStruct *local_48;
  ID IStack_40;
  ID local_38;
  
  uVar1 = _getpid();
  IVar2 = _objc_getClass("CrossOverIPC");
  IVar2 = objc_stub::centerNamed_type_(IVar2,&cf_com_kids_jetsamlisten,0);
  local_50 = &cf_pid;
  IStack_40 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)uVar1);
  local_48 = &cf_priority;
  local_38 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_50,2);
  objc_stub::sendMessageName_userInfo_(IVar2,&cf_setupPriority,IVar3);
  return;
}

// --- Anna_ShareUtils::getSerialNumber @ 0x1b11c (0x1b11c-0x1b29f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_ShareUtils::getSerialNumber(ID param_1,SEL param_2)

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
    goto LAB_0001b268;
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
                        *(undefined8 *)PTR__kCFAllocatorDefault_00034288,0);
      if (lVar9 == 0) {
LAB_0001b24c:
        IVar12 = 0;
      }
      else {
        lVar10 = _CFGetTypeID();
        lVar11 = _CFStringGetTypeID();
        if (lVar10 != lVar11) goto LAB_0001b24c;
        IVar12 = NSString::stringWithString_((ID)&_OBJC_CLASS___NSString,lVar9);
        _CFRelease(lVar9);
      }
      (*pcVar7)(uVar8);
    }
  }
  _dlclose(lVar2);
LAB_0001b268:
  IVar12 = objc_stub::uppercaseString(IVar12);
  return IVar12;
}

// --- Anna_ShareUtils::getRealProductType @ 0x1b2a0 (0x1b2a0-0x1b2df inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_ShareUtils::getRealProductType(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  DAT_00040880 = (code *)_dlsym(uVar1,"MGCopyAnswer");
                    /* WARNING: Could not recover jumptable at 0x0001b2dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar2 = (*DAT_00040880)(&cf_ProductType);
  return IVar2;
}

// --- Anna_ShareUtils::getRealOSVersion @ 0x1b2e0 (0x1b2e0-0x1b31f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_ShareUtils::getRealOSVersion(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  DAT_00040888 = (code *)_dlsym(uVar1,"MGCopyAnswer");
                    /* WARNING: Could not recover jumptable at 0x0001b31c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar2 = (*DAT_00040888)(&cf_ProductVersion);
  return IVar2;
}

// --- Anna_ShareUtils::getRealOSInfor @ 0x1b320 (0x1b320-0x1b6d7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_ShareUtils::getRealOSInfor(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  undefined8 uVar2;
  ID self;
  long lVar3;
  cfstringStruct *pcVar4;
  cfstringStruct *pcVar5;
  cfstringStruct *pcVar6;
  cfstringStruct *pcVar7;
  ID IVar8;
  unsigned_long_long uVar9;
  undefined8 uVar10;
  
  uVar2 = _objc_autoreleasePoolPush();
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  lVar3 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  if (lVar3 != 0) {
    DAT_00040890 = (code *)_dlsym(lVar3,"MGCopyAnswer");
    pcVar4 = (cfstringStruct *)(*DAT_00040890)(&cf_ProductVersion);
    pcVar5 = (cfstringStruct *)(*DAT_00040890)(&cf_ProductType);
    pcVar6 = (cfstringStruct *)(*DAT_00040890)(&cf_BuildVersion);
    pcVar7 = (cfstringStruct *)(*DAT_00040890)(&cf_SerialNumber);
    pcVar1 = &cf_N_A;
    if (pcVar4 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar4;
    }
    NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_original_version);
    pcVar1 = &cf_N_A;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar5;
    }
    NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_original_producttype);
    pcVar1 = &cf_N_A;
    if (pcVar6 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar6;
    }
    NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_original_osbuildversion);
    _dlclose(lVar3);
    if (pcVar7 != (cfstringStruct *)0x0) goto LAB_0001b480;
  }
  pcVar7 = (cfstringStruct *)getSerialNumber(param_1);
LAB_0001b480:
  pcVar1 = &cf_N_A;
  if (pcVar7 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar7;
  }
  NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_original_serialnumber);
  IVar8 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
  pcVar4 = (cfstringStruct *)UIDevice::name(IVar8);
  pcVar1 = &cf_iPhone;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_DeviceName);
  IVar8 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__System_Library_CoreServices_SystemVersion_plist);
  pcVar4 = (cfstringStruct *)NSDictionary::objectForKey_(IVar8,&cf_BuildID);
  pcVar1 = &cf_N_A;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  IVar8 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__System_Library_CoreServices_SystemVersion_plist);
  pcVar5 = (cfstringStruct *)NSDictionary::objectForKey_(IVar8,&cf_SystemImageID);
  pcVar4 = &cf_N_A;
  if (pcVar5 != (cfstringStruct *)0x0) {
    pcVar4 = pcVar5;
  }
  NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_SysBuildID);
  NSMutableDictionary::setObject_forKey_(self,pcVar4,&cf_SystemImageID);
  uVar9 = getFreeDiskspace(param_1);
  pcVar4 = (cfstringStruct *)
           NSNumber::numberWithUnsignedLongLong_((ID)&_OBJC_CLASS___NSNumber,uVar9);
  pcVar1 = &cf_N_A;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_original_freediskspace);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar8 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
  uVar10 = _get_JailbreaksFilePath(IVar8);
  NSMutableDictionary::writeToFile_atomically_(self,uVar10,1);
  _objc_autoreleasePoolPop(uVar2);
  return self;
}

// --- Anna_ShareUtils::getOriginalDefaultGateway @ 0x1b6d8 (0x1b6d8-0x1b857 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_ShareUtils::getOriginalDefaultGateway(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  long lVar2;
  long lVar3;
  long lVar4;
  cfstringStruct *local_50;
  cfstringStruct *pcStack_48;
  cfstringStruct *local_40;
  cfstringStruct *pcStack_38;
  
  local_50 = &cf_DefaultGateway_v4;
  pcStack_48 = &cf_DefaultGateway_v6;
  local_40 = &cf___;
  pcStack_38 = &cf___;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_40,&local_50,2);
  self = NSDictionary::mutableCopy(IVar1);
  lVar2 = _SCDynamicStoreCreate(0,&cf_kids_daemon,0,0);
  IVar1 = 0;
  if (lVar2 != 0) {
    lVar3 = _SCDynamicStoreCopyValue(lVar2,&cf_State__Network_Global_IPv4);
    if (lVar3 != 0) {
      lVar4 = _CFDictionaryGetValue(lVar3,&cf_Router);
      if (lVar4 != 0) {
        NSDictionary::setObject_forKeyedSubscript_(self,lVar4,&cf_DefaultGateway_v4);
      }
      _CFRelease(lVar3);
    }
    lVar3 = _SCDynamicStoreCopyValue(lVar2,&cf_State__Network_Global_IPv6);
    if (lVar3 != 0) {
      lVar4 = _CFDictionaryGetValue(lVar3,&cf_Router);
      if (lVar4 != 0) {
        NSDictionary::setObject_forKeyedSubscript_(self,lVar4,&cf_DefaultGateway_v6);
      }
      _CFRelease(lVar3);
    }
    _CFRelease(lVar2);
    IVar1 = NSDictionary::count(self);
    if (IVar1 == 0) {
      IVar1 = 0;
    }
    else {
      IVar1 = NSDictionary::copy(self);
    }
  }
  return IVar1;
}

// --- Anna_ShareUtils::dumpAllSCDynamicStore @ 0x1b858 (0x1b858-0x1b9df inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::dumpAllSCDynamicStore(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ID IVar8;
  ID self;
  
  uVar1 = _objc_autoreleasePoolPush();
  lVar2 = _SCDynamicStoreCreate(0,&cf_kids_daemon,0,0);
  if (lVar2 != 0) {
    lVar3 = _SCDynamicStoreCopyKeyList(lVar2,&cf___);
    if (lVar3 != 0) {
      lVar4 = _CFArrayGetCount();
      if (0 < lVar4) {
        lVar4 = 0;
        do {
          lVar5 = _CFArrayGetValueAtIndex(lVar3,lVar4);
          if ((lVar5 != 0) && (lVar5 = _SCDynamicStoreCopyValue(lVar2,lVar5), lVar5 != 0)) {
            lVar6 = _CFGetTypeID();
            lVar7 = _CFDictionaryGetTypeID();
            if (lVar6 == lVar7) {
LAB_0001b924:
              IVar8 = NSJSONSerialization::dataWithJSONObject_options_error_
                                ((ID)&_OBJC_CLASS___NSJSONSerialization,lVar5,1,0);
              if (IVar8 == 0) goto LAB_0001b96c;
              self = _objc_alloc(&_OBJC_CLASS___NSString);
              IVar8 = NSString::initWithData_encoding_(self,IVar8,4);
              if (IVar8 == 0) goto LAB_0001b96c;
            }
            else {
              lVar6 = _CFGetTypeID(lVar5);
              lVar7 = _CFArrayGetTypeID();
              if (lVar6 == lVar7) goto LAB_0001b924;
LAB_0001b96c:
              NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___);
            }
            _CFRelease(lVar5);
          }
          lVar4 = lVar4 + 1;
          lVar5 = _CFArrayGetCount(lVar3);
        } while (lVar4 < lVar5);
      }
      _CFRelease(lVar3);
    }
    _CFRelease(lVar2);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Anna_ShareUtils::getAllRunningDaemonsSnapshot @ 0x1b9e0 (0x1be2c-0x1be4f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_ShareUtils::getAllRunningDaemonsSnapshot(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  long lVar10;
  ID self;
  long lVar11;
  ID IVar12;
  undefined1 auStack_1f0 [128];
  undefined8 local_170;
  long lStack_168;
  long *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  cfstringStruct *local_70 [2];
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
  uVar2 = _get_JailbreaksFilePath(IVar1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  NSTask::setLaunchPath_(IVar1,uVar2);
  local_70[0] = &cf_list;
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,local_70,1);
  NSTask::setArguments_(IVar1,IVar3);
  IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardOutput_(IVar1,IVar3);
  IVar4 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  NSTask::setStandardError_(IVar1,IVar4);
  NSTask::launch(IVar1);
  NSTask::waitUntilExit(IVar1);
  IVar1 = NSPipe::fileHandleForReading(IVar3);
  IVar1 = NSPipe::readDataToEndOfFile(IVar1);
  IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithData_encoding_(IVar3,IVar1,4);
  IVar3 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  IVar1 = NSString::componentsSeparatedByString_(IVar1,&cf_newline_s_);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  IVar4 = NSString::countByEnumeratingWithState_objects_count_(IVar1,&local_b0,auStack_130,0x10);
  if (IVar4 != 0) {
    lVar10 = *local_a0;
    do {
      IVar12 = 0;
      do {
        if (*local_a0 != lVar10) {
          _objc_enumerationMutation(IVar1);
        }
        IVar8 = *(ID *)(lStack_a8 + IVar12 * 8);
        IVar5 = objc_stub::length(IVar8);
        if (IVar5 != 0) {
          IVar5 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
          IVar5 = objc_stub::componentsSeparatedByCharactersInSet_(IVar8,IVar5);
          IVar8 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
          uStack_148 = 0;
          local_150 = 0;
          uStack_138 = 0;
          uStack_140 = 0;
          lStack_168 = 0;
          local_170 = 0;
          uStack_158 = 0;
          local_160 = (long *)0x0;
          IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar5,&local_170,auStack_1f0,0x10);
          if (IVar6 != 0) {
            lVar11 = *local_160;
            do {
              IVar9 = 0;
              do {
                if (*local_160 != lVar11) {
                  _objc_enumerationMutation(IVar5);
                }
                self = *(ID *)(lStack_168 + IVar9 * 8);
                IVar7 = objc_stub::length(self);
                if (IVar7 != 0) {
                  NSMutableArray::addObject_(IVar8,self);
                }
                IVar9 = IVar9 + 1;
              } while (IVar6 != IVar9);
              IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar5,&local_170,auStack_1f0,0x10);
            } while (IVar6 != 0);
          }
          IVar5 = NSMutableArray::count(IVar8);
          if (2 < IVar5) {
            IVar5 = NSMutableArray::objectAtIndexedSubscript_(IVar8,0);
            IVar5 = NSMutableArray::intValue(IVar5);
            if (-1 < (int)IVar5) {
              IVar5 = NSMutableArray::objectAtIndexedSubscript_(IVar8,2);
              NSMutableArray::addObject_(IVar3,IVar5);
            }
          }
        }
        IVar12 = IVar12 + 1;
      } while (IVar12 != IVar4);
      IVar4 = NSString::countByEnumeratingWithState_objects_count_(IVar1,&local_b0,auStack_130,0x10)
      ;
    } while (IVar4 != 0);
  }
  IVar1 = NSMutableArray::copy(IVar3);
  return IVar1;
}

// --- Anna_ShareUtils::isDaemonRunning: @ 0x1be54 (0x1c10c-0x1c137 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _get_RootFSFilePath replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool Anna_ShareUtils::isDaemonRunning_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  dispatch_time_t timeout;
  dispatch_semaphore_t dsema;
  dispatch_queue_t pdVar4;
  long lVar5;
  bool bVar6;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  dispatch_semaphore_t local_60;
  cfstringStruct *local_58;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar6 = 0;
  }
  else {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::isExecutableFileAtPath_(IVar1,&cf__bin_ps);
    if ((IVar1 & 1) == 0) {
      bVar6 = 0;
    }
    else {
      IVar1 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
      IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
      NSTask::setLaunchPath_(IVar2,&cf__bin_ps);
      local_58 = &cf__e;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_58,1);
      NSTask::setArguments_(IVar2,IVar3);
      NSTask::setStandardOutput_(IVar2,IVar1);
      IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
      NSTask::setStandardError_(IVar2,IVar3);
      NSTask::launch(IVar2);
      timeout = _dispatch_time(0,2000000000);
      dsema = _dispatch_semaphore_create(0);
      pdVar4 = _dispatch_get_global_queue(-2,0);
      local_88 = PTR___NSConcreteStackBlock_00034300;
      local_80 = 0xc2000000;
      local_78 = FUN_0001c13c;
      puStack_70 = &DAT_00034af8;
      local_68 = IVar2;
      local_60 = dsema;
      _dispatch_async(pdVar4,&local_88);
      lVar5 = _dispatch_semaphore_wait(dsema,timeout);
      if (lVar5 == 0) {
        IVar1 = NSPipe::fileHandleForReading(IVar1);
        IVar1 = NSPipe::readDataToEndOfFile(IVar1);
        IVar2 = _objc_alloc(&_OBJC_CLASS___NSString);
        IVar1 = NSString::initWithData_encoding_(IVar2,IVar1,4);
        if (IVar1 == 0) {
          bVar6 = 0;
        }
        else {
          IVar1 = NSString::containsString_(IVar1,param_3);
          bVar6 = (bool)IVar1;
        }
      }
      else {
        NSTask::terminate(IVar2);
        bVar6 = 0;
      }
    }
  }
  return bVar6;
}

// --- Anna_ShareUtils::_unLoadDaemon: @ 0x1c164 (0x1c164-0x1c2bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::_unLoadDaemon_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  const_char__ pcVar3;
  long lVar4;
  
  if ((param_3 != 0) && (IVar2 = objc_stub::length(param_3), IVar2 != 0)) {
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    _get_JailbreaksFilePath(IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___bootoutsystem___);
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar3 = (const_char__)objc_stub::UTF8String(IVar2);
    iVar1 = executeShellCommand_(param_1,pcVar3);
    if (iVar1 != 0) {
      IVar2 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf__System_Library_LaunchDaemons____plist);
      IVar2 = _objc_retainAutorelease(IVar2);
      objc_stub::UTF8String(IVar2);
      lVar4 = _get_Valid_RootFS_Path();
      if (lVar4 != 0) {
        IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___unload_w__s_);
        IVar2 = _objc_retainAutorelease(IVar2);
        pcVar3 = (const_char__)objc_stub::UTF8String(IVar2);
        executeShellCommand_(param_1,pcVar3);
      }
    }
  }
  return;
}

// --- Anna_ShareUtils::_LoadDaemon: @ 0x1c2bc (0x1c2bc-0x1c41b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::_LoadDaemon_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  long lVar3;
  const_char__ pcVar4;
  
  if ((param_3 != 0) && (IVar2 = objc_stub::length(param_3), IVar2 != 0)) {
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    _get_JailbreaksFilePath(IVar2);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__System_Library_LaunchDaemons____plist);
    IVar2 = _objc_retainAutorelease(IVar2);
    objc_stub::UTF8String(IVar2);
    lVar3 = _get_Valid_RootFS_Path();
    if (lVar3 != 0) {
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___bootstrapsystem__s_);
      IVar2 = _objc_retainAutorelease(IVar2);
      pcVar4 = (const_char__)objc_stub::UTF8String(IVar2);
      iVar1 = executeShellCommand_(param_1,pcVar4);
      if (iVar1 != 0) {
        IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___load_w__s_);
        IVar2 = _objc_retainAutorelease(IVar2);
        pcVar4 = (const_char__)objc_stub::UTF8String(IVar2);
        executeShellCommand_(param_1,pcVar4);
      }
    }
  }
  return;
}

// --- Anna_ShareUtils::_SafeReloadServices: @ 0x1c41c (0x1c41c-0x1c47f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::_SafeReloadServices_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    _unLoadDaemon_(param_1,param_3);
    NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3fd0000000000000);
    _LoadDaemon_(param_1,param_3);
  }
  return;
}

// --- Anna_ShareUtils::_launchctlForceRestart: @ 0x1c480 (0x1c480-0x1c54f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::_launchctlForceRestart_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  const_char__ pcVar2;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_launchctl);
    _get_JailbreaksFilePath(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___kickstart_ksystem___);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    executeShellCommand_((ID)&objc::class_t::Anna_ShareUtils,pcVar2);
  }
  return;
}

// --- Anna_ShareUtils::disableAutoUpdate @ 0x1c550 (0x1c550-0x1c743 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::disableAutoUpdate(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  cfstringStruct *local_70;
  cfstringStruct *pcStack_68;
  cfstringStruct *local_60;
  cfstringStruct *pcStack_58;
  
  uVar1 = _objc_autoreleasePoolPush();
  local_70 = &cf__var_MobileAsset_Assets_com_apple_MobileAsset_SoftwareUpdate;
  pcStack_68 = &cf__var_MobileAsset_Assets_com_apple_MobileAsset_SoftwareUpdateDocumentation;
  local_60 = &cf__var_MobileAsset_AssetsV2_com_apple_MobileAsset_SoftwareUpdate;
  pcStack_58 = &cf__var_MobileAsset_AssetsV2_com_apple_MobileAsset_SoftwareUpdateDocumentation;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,4);
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  IVar3 = NSArray::countByEnumeratingWithState_objects_count_(IVar2,&local_b0,auStack_130,0x10);
  if (IVar3 != 0) {
    lVar5 = *local_a0;
    do {
      IVar6 = 0;
      do {
        if (*local_a0 != lVar5) {
          _objc_enumerationMutation(IVar2);
        }
        IVar4 = _objc_retainAutorelease(*(undefined8 *)(lStack_a8 + IVar6 * 8));
        IVar4 = objc_stub::UTF8String(IVar4);
        _ensure_symlink("/dev/null",IVar4);
        IVar6 = IVar6 + 1;
      } while (IVar3 != IVar6);
      IVar3 = NSArray::countByEnumeratingWithState_objects_count_(IVar2,&local_b0,auStack_130,0x10);
    } while (IVar3 != 0);
  }
  IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
  IVar2 = NSMutableDictionary::initWithContentsOfFile_
                    (IVar2,&cf__var_mobile_Library_Preferences_com_apple_Preferences_plist);
  if (IVar2 != 0) {
    IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
    NSMutableDictionary::setObject_forKey_(IVar2,IVar3,&cf_kBadgedForSoftwareUpdateKey);
    IVar3 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
    NSMutableDictionary::setObject_forKey_(IVar2,IVar3,&cf_kBadgedForSoftwareUpdateJumpOnceKey);
    NSMutableDictionary::writeToFile_atomically_
              (IVar2,&cf__var_mobile_Library_Preferences_com_apple_Preferences_plist,1);
    executeShellCommand_(param_1,"killall -HUP cfprefsd 2>/dev/null || true");
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Anna_ShareUtils::disableLowerPowerMode @ 0x1c744 (0x1c744-0x1c81f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::disableLowerPowerMode(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSBundle::bundleWithPath_
                    ((ID)&_OBJC_CLASS___NSBundle,
                     &cf__System_Library_PrivateFrameworks_LowPowerMode_framework);
  NSBundle::load(IVar2);
  IVar2 = _objc_getClass("_PMLowPowerMode");
  if (IVar2 == 0) {
    IVar2 = NSBundle::bundleWithPath_
                      ((ID)&_OBJC_CLASS___NSBundle,
                       &cf__System_Library_PrivateFrameworks_CoreDuet_framework);
    NSBundle::load(IVar2);
    IVar2 = _objc_getClass("_CDBatterySaver");
  }
  IVar2 = objc_stub::sharedInstance(IVar2);
  IVar3 = objc_stub::getPowerMode(IVar2);
  if (IVar3 != 0) {
    objc_stub::setPowerMode_fromSource_(IVar2,0,&cf_Settings);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Anna_ShareUtils::KilliOSUpdateServices @ 0x1c820 (0x1c820-0x1c863 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::KilliOSUpdateServices(ID param_1,SEL param_2)

{
  _unLoadDaemon_(param_1,0x37178);
  _unLoadDaemon_(param_1,0x37198);
  _unLoadDaemon_(param_1,0x371b8);
  return;
}

// --- Anna_ShareUtils::RestartiOSUpdateServices @ 0x1c864 (0x1c864-0x1c8a7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::RestartiOSUpdateServices(ID param_1,SEL param_2)

{
  _LoadDaemon_(param_1,0x37178);
  _LoadDaemon_(param_1,0x37198);
  _LoadDaemon_(param_1,0x371b8);
  return;
}

// --- Anna_ShareUtils::_StopSecuritydServices @ 0x1c8a8 (0x1c8a8-0x1c93f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::_StopSecuritydServices(ID param_1,SEL param_2)

{
  int iVar1;
  
  iVar1 = FUN_000242e4(2,0x11,0,0);
  if ((((iVar1 == 0) && (iVar1 = FUN_000242e4(2,0x12,0,0), iVar1 == 0)) &&
      (iVar1 = FUN_000242e4(2,0x1a,0,0), iVar1 == 0)) &&
     (iVar1 = FUN_000242e4(2,0x1b,0,0), iVar1 == 0)) {
    _unLoadDaemon_(param_1,0x371d8);
  }
  _unLoadDaemon_(param_1,0x371f8);
  return;
}

// --- Anna_ShareUtils::_RestartSecuritydServices @ 0x1c940 (0x1c940-0x1c9d7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::_RestartSecuritydServices(ID param_1,SEL param_2)

{
  int iVar1;
  
  iVar1 = FUN_000242e4(2,0x11,0,0);
  if ((((iVar1 == 0) && (iVar1 = FUN_000242e4(2,0x12,0,0), iVar1 == 0)) &&
      (iVar1 = FUN_000242e4(2,0x1a,0,0), iVar1 == 0)) &&
     (iVar1 = FUN_000242e4(2,0x1b,0,0), iVar1 == 0)) {
    _LoadDaemon_(param_1,0x371d8);
  }
  _LoadDaemon_(param_1,0x371f8);
  return;
}

// --- Anna_ShareUtils::RestartSystemTime @ 0x1c9d8 (0x1c9d8-0x1ca0b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::RestartSystemTime(ID param_1,SEL param_2)

{
  _SafeReloadServices_(param_1,0x37218);
  _SafeReloadServices_(param_1,0x37238);
  return;
}

// --- Anna_ShareUtils::RestartSystemMobileInfo @ 0x1ca0c (0x1ca0c-0x1ca4f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::RestartSystemMobileInfo(ID param_1,SEL param_2)

{
  _SafeReloadServices_(param_1,0x37258);
  _SafeReloadServices_(param_1,0x37278);
  _SafeReloadServices_(param_1,0x37298);
  return;
}

// --- Anna_ShareUtils::KillSystemServices @ 0x1ca50 (0x1ca50-0x1ca93 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::KillSystemServices(ID param_1,SEL param_2)

{
  _unLoadDaemon_(param_1,0x36038);
  _unLoadDaemon_(param_1,0x372b8);
  _unLoadDaemon_(param_1,0x372d8);
  return;
}

// --- Anna_ShareUtils::ReloadSystemServices @ 0x1ca94 (0x1ca94-0x1cad7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::ReloadSystemServices(ID param_1,SEL param_2)

{
  _LoadDaemon_(param_1,0x36038);
  _LoadDaemon_(param_1,0x372b8);
  _LoadDaemon_(param_1,0x372d8);
  return;
}

// --- Anna_ShareUtils::RestartSystemServices @ 0x1cad8 (0x1cad8-0x1cb0b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::RestartSystemServices(ID param_1,SEL param_2)

{
  _SafeReloadServices_(param_1,0x372f8);
  executeShellCommand_(param_1,"killall -9 cfprefsd tccd apsd 2>/dev/null || true");
  return;
}

// --- Anna_ShareUtils::StopiStoreServices @ 0x1cb0c (0x1cb0c-0x1cbaf inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::StopiStoreServices(ID param_1,SEL param_2)

{
  _unLoadDaemon_(param_1,0x37318);
  _unLoadDaemon_(param_1,0x37338);
  _unLoadDaemon_(param_1,0x37358);
  _unLoadDaemon_(param_1,0x37378);
  _unLoadDaemon_(param_1,0x37398);
  _unLoadDaemon_(param_1,0x373b8);
  _unLoadDaemon_(param_1,0x373d8);
  _unLoadDaemon_(param_1,0x373f8);
  _unLoadDaemon_(param_1,0x37418);
  return;
}

// --- Anna_ShareUtils::RestartiStoreServices @ 0x1cbb0 (0x1cbb0-0x1cc53 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::RestartiStoreServices(ID param_1,SEL param_2)

{
  _LoadDaemon_(param_1,0x37418);
  _LoadDaemon_(param_1,0x37398);
  _LoadDaemon_(param_1,0x373b8);
  _LoadDaemon_(param_1,0x373d8);
  _LoadDaemon_(param_1,0x373f8);
  _LoadDaemon_(param_1,0x37378);
  _LoadDaemon_(param_1,0x37358);
  _LoadDaemon_(param_1,0x37338);
  _LoadDaemon_(param_1,0x37318);
  return;
}

// --- Anna_ShareUtils::verifySysDaemonLoadCompely @ 0x1cc54 (0x1cc54-0x1cdc3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::verifySysDaemonLoadCompely(ID param_1,SEL param_2)

{
  ID self;
  ID self_00;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined1 auStack_150 [128];
  undefined8 local_d0;
  long lStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  cfstringStruct *local_58;
  
  local_88 = &cf_com_apple_mobile_installd;
  pcStack_80 = &cf_com_apple_nsurlsessiond;
  local_78 = &cf_com_apple_akd;
  pcStack_70 = &cf_com_apple_amsaccountsd;
  local_68 = &cf_com_apple_itunesstored;
  pcStack_60 = &cf_com_apple_appstored;
  local_58 = &cf_com_apple_accountsd;
  self = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,7);
  self_00 = getAllRunningDaemonsSnapshot((ID)&objc::class_t::Anna_ShareUtils);
  lStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = (long *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_d0,auStack_150,0x10);
  if (IVar1 != 0) {
    lVar4 = *local_c0;
    do {
      IVar5 = 0;
      do {
        if (*local_c0 != lVar4) {
          _objc_enumerationMutation(self);
        }
        IVar3 = *(ID *)(lStack_c8 + IVar5 * 8);
        IVar2 = objc_stub::containsObject_(self_00,IVar3);
        if ((IVar2 & 1) == 0) {
          _SafeReloadServices_((ID)&objc::class_t::Anna_ShareUtils,IVar3);
        }
        IVar5 = IVar5 + 1;
      } while (IVar1 != IVar5);
      IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_d0,auStack_150,0x10);
    } while (IVar1 != 0);
  }
  return;
}

// --- Anna_ShareUtils::ReloadAppStore @ 0x1cdc4 (0x1cdc4-0x1cedb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::ReloadAppStore(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  long lStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  cfstringStruct *local_48;
  
  local_58 = &cf_com_apple_akd;
  pcStack_50 = &cf_com_apple_online_auth_agent_xpc;
  local_48 = &cf_com_apple_deleted_helper;
  self = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_58,3);
  lStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = (long *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_a0,auStack_120,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_90;
    do {
      IVar3 = 0;
      do {
        if (*local_90 != lVar2) {
          _objc_enumerationMutation(self);
        }
        _SafeReloadServices_(param_1,*(ID *)(lStack_98 + IVar3 * 8));
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_a0,auStack_120,0x10);
    } while (IVar1 != 0);
  }
  executeShellCommand_(param_1,"killall -9 com.apple.AppStore");
  return;
}

// --- Anna_ShareUtils::ReloadSafari @ 0x1cedc (0x1cedc-0x1d007 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::ReloadSafari(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  cfstringStruct *local_48;
  
  local_68 = &cf_com_apple_SafariBookmarksSyncAgent;
  pcStack_60 = &cf_com_apple_safarifetcherd;
  local_58 = &cf_com_apple_Safari_History;
  pcStack_50 = &cf_com_apple_Safari_SafeBrowsing_Service;
  local_48 = &cf_com_apple_WebBookmarks_webbookmarksd;
  self = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_68,5);
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_b0,auStack_130,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_a0;
    do {
      IVar3 = 0;
      do {
        if (*local_a0 != lVar2) {
          _objc_enumerationMutation(self);
        }
        _SafeReloadServices_(param_1,*(ID *)(lStack_a8 + IVar3 * 8));
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_b0,auStack_130,0x10);
    } while (IVar1 != 0);
  }
  executeShellCommand_(param_1,"killall -9 MobileSafari");
  return;
}

// --- Anna_ShareUtils::Anna_FlushCacheSystem @ 0x1d008 (0x1d008-0x1d12f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::Anna_FlushCacheSystem(ID param_1,SEL param_2)

{
  ID IVar1;
  const_char__ pcVar2;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_purge);
  _get_JailbreaksFilePath(IVar1);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___2>_dev_null__true);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
  executeShellCommand_(param_1,pcVar2);
  executeShellCommand_(param_1,"killall -TERM aggregated apsd tccd 2>/dev/null || true");
  executeShellCommand_(param_1,"killall -TERM AssetCacheLocatorService 2>/dev/null || true");
  executeShellCommand_(param_1,"killall -TERM calaccessd 2>/dev/null || true");
  executeShellCommand_(param_1,"killall -TERM suggestd 2>/dev/null || true");
  executeShellCommand_(param_1,"killall -TERM suggestionsd 2>/dev/null || true");
  executeShellCommand_(param_1,"killall -TERM nsurlsessiond 2>/dev/null || true");
  executeShellCommand_(param_1,"killall -TERM cfprefsd 2>/dev/null || true");
  return;
}

// --- Anna_ShareUtils::resetUICaches @ 0x1d130 (0x1d130-0x1d1e7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::resetUICaches(ID param_1,SEL param_2)

{
  ID IVar1;
  const_char__ pcVar2;
  
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_uicache);
  _get_JailbreaksFilePath(IVar1);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____all);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
  executeShellCommand_(param_1,pcVar2);
  return;
}

// --- Anna_ShareUtils::getFreeDiskspace @ 0x1d1e8 (0x1d1e8-0x1d29b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_long_long Anna_ShareUtils::getFreeDiskspace(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  unsigned_long_long uVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::attributesOfFileSystemForPath_error_(IVar2,&cf__var,0);
  if (IVar2 == 0) {
    uVar3 = 0;
  }
  else {
    IVar2 = NSFileManager::objectForKey_(IVar2,*(undefined8 *)PTR__NSFileSystemFreeSize_00034180);
    IVar2 = NSFileManager::unsignedLongLongValue(IVar2);
    uVar3 = IVar2 >> 0x14;
  }
  _objc_autoreleasePoolPop(uVar1);
  return uVar3;
}

// --- Anna_ShareUtils::isDeviceBetterThaniPhone6s: @ 0x1d29c (0x1d29c-0x1d37b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool Anna_ShareUtils::isDeviceBetterThaniPhone6s_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  bool bVar3;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::hasPrefix_(param_3,&cf_iPhone), (int)IVar1 == 0)) {
    bVar3 = 0;
  }
  else {
    IVar1 = objc_stub::substringFromIndex_(param_3,6);
    IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
    IVar2 = objc_stub::count(IVar1);
    if (IVar2 == 0) {
      bVar3 = 0;
    }
    else {
      IVar1 = objc_stub::objectAtIndex_(IVar1,0);
      IVar1 = objc_stub::integerValue(IVar1);
      bVar3 = (bool)(8 < (long)IVar1);
    }
  }
  return bVar3;
}

// --- Anna_ShareUtils::isFileOrDirExistsByJBRoot: @ 0x1d37c (0x1d37c-0x1d49f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _get_RootFSFilePath replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

AnonymousStructure0 Anna_ShareUtils::isFileOrDirExistsByJBRoot_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  AnonymousStructure0 AVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) {
    uVar6 = 0;
    uVar5 = 0;
  }
  else {
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_if__d______thenechoDIR_elif__f______thenechoFILE_fi);
    IVar2 = executeSHCmdWithResponse_(param_1,IVar2);
    IVar3 = objc_stub::isEqualToString_(IVar2,&cf_DIR);
    bVar1 = (IVar3 & 1) == 0;
    if (bVar1) {
      IVar2 = objc_stub::isEqualToString_(IVar2,&cf_FILE);
      uVar5 = (uint)IVar2;
    }
    else {
      uVar5 = 1;
    }
    uVar6 = (uint)!bVar1;
  }
  AVar4.field1_0x4 = 0;
  AVar4.field0_0x0 = uVar5 | uVar6 << 8;
  return AVar4;
}

// --- Anna_ShareUtils::isDirExistsAndHasContent:excluding: @ 0x1d4a0 (0x1d4a0-0x1d753 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _get_RootFSFilePath replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool Anna_ShareUtils::isDirExistsAndHasContent_excluding_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  bool bVar3;
  long lVar4;
  ID IVar5;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar3 = 1;
  }
  else {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
    if ((int)IVar1 == 0) {
      bVar3 = 0;
    }
    else {
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_find);
      _get_JailbreaksFilePath(IVar1);
      IVar1 = NSMutableString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSMutableString,
                         &cf________typef_not_path________maxdepth3);
      if ((param_4 != 0) && (IVar2 = objc_stub::count(param_4), IVar2 != 0)) {
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        local_a0 = (long *)0x0;
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_b0,auStack_130,0x10);
        if (IVar2 != 0) {
          lVar4 = *local_a0;
          do {
            IVar5 = 0;
            do {
              if (*local_a0 != lVar4) {
                _objc_enumerationMutation(param_4);
              }
              NSMutableString::appendFormat_(IVar1,&cf___name____);
              IVar5 = IVar5 + 1;
            } while (IVar2 != IVar5);
            IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                              (param_4,&local_b0,auStack_130,0x10);
          } while (IVar2 != 0);
        }
      }
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_head);
      _get_JailbreaksFilePath(IVar2);
      NSMutableString::appendFormat_(IVar1,&cf_____n12>_dev_null);
      IVar1 = executeSHCmdWithResponse_(param_1,IVar1);
      IVar2 = objc_stub::length(IVar1);
      if ((IVar2 == 0) || (IVar1 = objc_stub::isEqualToString_(IVar1,&cf_error), (int)IVar1 != 0)) {
        bVar3 = 0;
      }
      else {
        bVar3 = 1;
      }
    }
  }
  return bVar3;
}

// --- Anna_ShareUtils::isDirExistsAndHasAnyContent:excluding: @ 0x1d754 (0x1d754-0x1dae3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _get_RootFSFilePath replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool Anna_ShareUtils::isDirExistsAndHasAnyContent_excluding_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  bool bVar3;
  long lVar4;
  ID IVar5;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar3 = 1;
  }
  else {
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
    if ((int)IVar1 == 0) {
      bVar3 = 0;
    }
    else {
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_find);
      _get_JailbreaksFilePath(IVar1);
      IVar1 = NSMutableString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSMutableString,
                         &cf________typef_not_path________maxdepth3);
      if ((param_4 != 0) && (IVar2 = objc_stub::count(param_4), IVar2 != 0)) {
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        local_a0 = (long *)0x0;
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_b0,auStack_130,0x10);
        if (IVar2 != 0) {
          lVar4 = *local_a0;
          do {
            IVar5 = 0;
            do {
              if (*local_a0 != lVar4) {
                _objc_enumerationMutation(param_4);
              }
              NSMutableString::appendFormat_(IVar1,&cf___name____);
              IVar5 = IVar5 + 1;
            } while (IVar2 != IVar5);
            IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                              (param_4,&local_b0,auStack_130,0x10);
          } while (IVar2 != 0);
        }
      }
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_head);
      _get_JailbreaksFilePath(IVar2);
      NSMutableString::appendFormat_(IVar1,&cf_____n12>_dev_null);
      IVar1 = executeSHCmdWithResponse_(param_1,IVar1);
      IVar2 = objc_stub::length(IVar1);
      if ((IVar2 == 0) || (IVar1 = objc_stub::isEqualToString_(IVar1,&cf_error), (int)IVar1 != 0)) {
        IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_find);
        _get_JailbreaksFilePath(IVar1);
        IVar1 = NSMutableString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSMutableString,
                           &cf________typed_not_path________mindepth1_maxdepth2_grep_v___com__apple_
                          );
        IVar1 = executeSHCmdWithResponse_(param_1,IVar1);
        IVar2 = objc_stub::length(IVar1);
        if ((IVar2 == 0) || (IVar1 = objc_stub::isEqualToString_(IVar1,&cf_error), (int)IVar1 != 0))
        {
          bVar3 = 0;
        }
        else {
          bVar3 = 1;
        }
      }
      else {
        bVar3 = 1;
      }
    }
  }
  return bVar3;
}

// --- Anna_ShareUtils::calculateDirectorySize: @ 0x1dae4 (0x1dae4-0x1de43 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

long_long Anna_ShareUtils::calculateDirectorySize_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID self;
  ID IVar5;
  long_long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ID IVar10;
  long lVar11;
  long lVar12;
  ID local_150;
  long local_148;
  undefined1 auStack_140 [128];
  undefined8 local_c0;
  long lStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  long local_78 [3];
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
  if ((int)IVar2 == 0) {
    local_150 = 0;
  }
  else {
    local_78[0] = 0;
    IVar2 = NSFileManager::attributesOfItemAtPath_error_(IVar1,param_3,local_78);
    if (local_78[0] == 0) {
      uVar7 = *(undefined8 *)PTR__NSFileType_00034188;
      IVar3 = NSFileManager::objectForKeyedSubscript_(IVar2);
      IVar3 = NSFileManager::isEqualToString_(IVar3,*(undefined8 *)PTR__NSFileTypeRegular_00034198);
      if ((int)IVar3 == 0) {
        local_80 = 0;
        IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar1,param_3,&local_80);
        if (local_80 == 0) {
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          lStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          local_b0 = (long *)0x0;
          IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_c0,auStack_140,0x10);
          if (IVar3 == 0) {
            local_150 = 0;
          }
          else {
            local_150 = 0;
            lVar12 = 0;
            lVar11 = *local_b0;
            uVar8 = *(undefined8 *)PTR__NSFileTypeDirectory_00034190;
            uVar9 = *(undefined8 *)PTR__NSFileSize_00034178;
            do {
              IVar10 = 0;
              do {
                if (*local_b0 != lVar11) {
                  _objc_enumerationMutation(IVar2);
                }
                IVar4 = objc_stub::stringByAppendingPathComponent_
                                  (param_3,*(undefined8 *)(lStack_b8 + IVar10 * 8));
                local_148 = lVar12;
                self = NSFileManager::attributesOfItemAtPath_error_(IVar1,IVar4,&local_148);
                lVar12 = local_148;
                if (local_148 == 0) {
                  IVar5 = NSFileManager::objectForKeyedSubscript_(self,uVar7);
                  IVar5 = NSFileManager::isEqualToString_(IVar5,uVar8);
                  if ((int)IVar5 == 0) {
                    IVar4 = NSFileManager::objectForKeyedSubscript_(self,uVar9);
                    lVar6 = NSFileManager::longLongValue(IVar4);
                  }
                  else {
                    lVar6 = calculateDirectorySize_(param_1,IVar4);
                  }
                  local_150 = lVar6 + local_150;
                }
                IVar10 = IVar10 + 1;
              } while (IVar3 != IVar10);
              IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (IVar2,&local_c0,auStack_140,0x10);
            } while (IVar3 != 0);
          }
        }
        else {
          local_150 = 0;
        }
      }
      else {
        IVar1 = NSFileManager::objectForKeyedSubscript_
                          (IVar2,*(undefined8 *)PTR__NSFileSize_00034178);
        local_150 = NSFileManager::longLongValue(IVar1);
      }
    }
    else {
      local_150 = 0;
    }
  }
  return local_150;
}

// --- Anna_ShareUtils::cleanVolumePath: @ 0x1de44 (0x1de44-0x1deaf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::cleanVolumePath_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  code *pcVar2;
  
  lVar1 = _dlopen("/System/Library/PrivateFrameworks/CacheDelete.framework/CacheDelete",1);
  if (lVar1 != 0) {
    pcVar2 = (code *)_dlsym(lVar1,"CacheDeletePurgeSpace");
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_3,0,3);
    }
    _dlclose(lVar1);
  }
  return;
}

// --- Anna_ShareUtils::refreshDiskStats @ 0x1deb0 (0x1deb0-0x1df87 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::refreshDiskStats(ID param_1,SEL param_2)

{
  long lVar1;
  code *pcVar2;
  ID IVar3;
  cfstringStruct *local_50;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  ID local_38;
  
  lVar1 = _dlopen("/System/Library/PrivateFrameworks/CacheDelete.framework/CacheDelete",1);
  if (lVar1 != 0) {
    pcVar2 = (code *)_dlsym(lVar1,"CacheDeleteUpdatePurgeable");
    if (pcVar2 != (code *)0x0) {
      local_50 = &cf_Volume;
      local_48 = &cf_Urgency;
      pcStack_40 = &cf__private_var;
      local_38 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,3);
      IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,&local_50,2);
      (*pcVar2)(IVar3);
    }
    _dlclose(lVar1);
  }
  return;
}

// --- Anna_ShareUtils::generateRandomPassword: @ 0x1dfcc (0x1dfcc-0x1e10f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x14 bytes */

ID Anna_ShareUtils::generateRandomPassword_(ID param_1,SEL param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  u_int32_t uVar3;
  ID self;
  ID IVar4;
  ulong uVar5;
  
  uVar1 = 0x10;
  if (7 < (int)param_3) {
    uVar1 = param_3;
  }
  uVar5 = (ulong)uVar1;
  self = NSMutableString::stringWithCapacity_((ID)&_OBJC_CLASS___NSMutableString,uVar5);
  do {
    IVar4 = objc_stub::length(0x37738);
    uVar3 = _arc4random_uniform((u_int32_t)IVar4);
    objc_stub::characterAtIndex_(0x37738,(ulong)uVar3);
    NSMutableString::appendFormat_(self,&cf__C);
    uVar2 = (int)uVar5 - 1;
    uVar5 = (ulong)uVar2;
  } while (uVar2 != 0);
  if (0xb < uVar1) {
    _arc4random_uniform(0x1a);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__c);
    NSMutableString::replaceCharactersInRange_withString_(self,0,1,IVar4);
    _arc4random_uniform(10);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__c);
    NSMutableString::replaceCharactersInRange_withString_(self,1,1,IVar4);
  }
  return self;
}

// --- Anna_ShareUtils::resetSudoPassword @ 0x1e110 (0x1e110-0x1e193 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::resetSudoPassword(ID param_1,SEL param_2)

{
  ID IVar1;
  const_char__ pcVar2;
  
  generateRandomPassword_(param_1,0x14);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_echo_alpine______sudo_Spasswdroot);
  IVar1 = _objc_retainAutorelease(IVar1);
  pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
  executeShellCommand_(param_1,pcVar2);
  return;
}

// --- Anna_ShareUtils::removeProcessWithName: @ 0x1e194 (0x1e194-0x1e197 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void Anna_ShareUtils::removeProcessWithName_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- Anna_ShareUtils::clearAllTrustedComputers @ 0x1e198 (0x1e198-0x1e19b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_ShareUtils::clearAllTrustedComputers(ID param_1,SEL param_2)

{
  return;
}
