// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      AU6EVQKyPgDcJnhLxvyuaQwD — Root shell / posix_spawn / permissions / app path utilities
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_6fb68b3e9a60eb6b0dc287abb353fb69b055caf31ef1b551b403d79ef0ae4051
// ============================================================================
// --- AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb: @ 0x100059100 (0x100059100-0x100059207 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

int AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_(ID param_1,SEL param_2,const_char__ param_3)

{
  uint uVar1;
  ID IVar2;
  uint local_88;
  pid_t local_84;
  char *local_80;
  char *pcStack_78;
  const_char__ local_70;
  undefined8 uStack_68;
  char *local_60;
  char *pcStack_58;
  char *pcStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  pcStack_58 = "HOME=/";
  local_60 = 
  "PATH=/var/jb/bin:/var/jb/usr/bin:/var/jb/sbin:/var/jb/usr/sbin:/bin:/usr/bin:/sbin:/usr/sbin";
  uStack_48 = 0;
  pcStack_50 = "SHELL=/var/jb/usr/bin/sh";
  local_40 = 0;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_sh);
  IVar2 = _objc_retainAutorelease(IVar2);
  objc_stub::UTF8String(IVar2);
  local_80 = (char *)_WKrIx1LxXumxjHtURxIvyZd();
  pcStack_78 = "-c";
  uStack_68 = 0;
  local_70 = param_3;
  uVar1 = _posix_spawn(&local_84,local_80,(posix_spawn_file_actions_t *)0x0,(posix_spawnattr_t *)0x0
                       ,&local_80,&local_60);
  if (uVar1 == 0) {
    _waitpid(local_84,(int *)&local_88,0);
    uVar1 = 0xffffffff;
    if ((local_88 & 0x7f) == 0) {
      uVar1 = local_88 >> 8 & 0xff;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb:errorOutput: @ 0x100059208 (0x100059208-0x100059437 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

int AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_errorOutput_
              (ID param_1,SEL param_2,const_char__ param_3,ID *param_4)

{
  uint uVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  posix_spawn_file_actions_t pvStack_4b0;
  uint local_4a8;
  pid_t local_4a4;
  undefined1 auStack_4a0 [1024];
  char *local_a0;
  char *pcStack_98;
  const_char__ local_90;
  undefined8 uStack_88;
  char *local_80;
  char *pcStack_78;
  char *pcStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  int local_50;
  int local_4c;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  _pipe(&local_50);
  _posix_spawn_file_actions_init(&pvStack_4b0);
  _posix_spawn_file_actions_adddup2(&pvStack_4b0,local_4c,2);
  _posix_spawn_file_actions_addclose(&pvStack_4b0,local_50);
  pcStack_78 = "HOME=/";
  local_80 = 
  "PATH=/var/jb/bin:/var/jb/usr/bin:/var/jb/sbin:/var/jb/usr/sbin:/bin:/usr/bin:/sbin:/usr/sbin";
  uStack_68 = 0;
  pcStack_70 = "SHELL=/var/jb/usr/bin/sh";
  local_60 = 0;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_sh);
  IVar2 = _objc_retainAutorelease(IVar2);
  objc_stub::UTF8String(IVar2);
  local_a0 = (char *)_WKrIx1LxXumxjHtURxIvyZd();
  pcStack_98 = "-c";
  uStack_88 = 0;
  local_90 = param_3;
  uVar1 = _posix_spawn(&local_4a4,local_a0,&pvStack_4b0,(posix_spawnattr_t *)0x0,&local_a0,&local_80
                      );
  _close(local_4c);
  _posix_spawn_file_actions_destroy(&pvStack_4b0);
  IVar2 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString);
  if (uVar1 == 0) {
    lVar3 = _read(local_50,auStack_4a0,0x3ff);
    while (0 < lVar3) {
      auStack_4a0[lVar3] = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,auStack_4a0);
      NSMutableString::appendString_(IVar2,IVar4);
      lVar3 = _read(local_50,auStack_4a0,0x3ff);
    }
    _close(local_50);
    _waitpid(local_4a4,(int *)&local_4a8,0);
    if ((local_4a8 & 0x7f) == 0) {
      uVar1 = local_4a8 >> 8 & 0xff;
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
    _close(local_50);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return uVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand:forceRemoveAll: @ 0x100059438 (0x100059438-0x1000595ab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

int AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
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
    changePermissionsAndOwnership_mode_own_group_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3,0x1ff,0,0);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
    _UgumLELOteAfXnlRrKFfcfqg(IVar3);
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
      iVar2 = WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar4);
    }
  }
  return iVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::executeCmdWithResponse: @ 0x1000595ac (0x1000595ac-0x100059783 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::executeCmdWithResponse_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  ID IVar4;
  undefined8 uVar5;
  cfstringStruct *local_68;
  ID IStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
  IVar3 = NSPipe::fileHandleForReading(IVar2);
  self = _objc_alloc_init(&_OBJC_CLASS___NSTask);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_bash);
  uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
  NSTask::setLaunchPath_(self,uVar5);
  local_68 = &cf__c;
  IStack_60 = param_3;
  IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_68,2);
  NSTask::setArguments_(self,IVar4);
  NSTask::setStandardOutput_(self,IVar2);
  NSTask::setStandardError_(self,IVar2);
  NSTask::launch(self);
  NSTask::waitUntilExit(self);
  IVar2 = NSPipe::readDataToEndOfFile(IVar3);
  NSPipe::closeFile(IVar3);
  IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar2 = NSString::initWithData_encoding_(IVar3,IVar2,4);
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::_securelyWipeFileOrDir: @ 0x100059784 (0x100059784-0x100059bfb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::_securelyWipeFileOrDir_(ID param_1,SEL param_2,ID param_3)

{
  ulong uVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  void *pvVar11;
  ssize_t sVar12;
  ulong uVar13;
  long lVar14;
  ID IVar15;
  int iVar16;
  undefined8 local_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  char local_f9;
  undefined8 local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar5 = NSFileManager::fileExistsAtPath_(IVar5,param_3);
  if ((int)IVar5 == 0) {
    uVar4 = 1;
  }
  else {
    IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar5 = NSFileManager::attributesOfItemAtPath_error_(IVar5,param_3,0);
    IVar5 = NSFileManager::objectForKeyedSubscript_(IVar5,*(undefined8 *)PTR__NSFileType_100168060);
    IVar5 = NSFileManager::isEqualToString_
                      (IVar5,*(undefined8 *)PTR__NSFileTypeSymbolicLink_100168078);
    if ((int)IVar5 == 0) {
      local_f9 = '\0';
      IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      NSFileManager::fileExistsAtPath_isDirectory_(IVar5,param_3,&local_f9);
      if (local_f9 == '\x01') {
        IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        IVar5 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar5,param_3,0);
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        lStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar6 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar5,&local_140,auStack_f0,0x10);
        if (IVar6 != 0) {
          lVar14 = *local_130;
          do {
            IVar15 = 0;
            do {
              if (*local_130 != lVar14) {
                _objc_enumerationMutation(IVar5);
              }
              IVar7 = objc_stub::stringByAppendingPathComponent_
                                (param_3,*(undefined8 *)(lStack_138 + IVar15 * 8));
              _securelyWipeFileOrDir_(param_1,IVar7);
              IVar15 = IVar15 + 1;
            } while (IVar6 != IVar15);
            IVar6 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar5,&local_140,auStack_f0,0x10);
          } while (IVar6 != 0);
        }
        IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        local_148 = 0;
        IVar5 = NSFileManager::removeItemAtPath_error_(IVar5,param_3,&local_148);
        if ((IVar5 & 1) == 0) {
          _posixRemovePath_(param_1,param_3);
        }
        IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        IVar5 = NSFileManager::fileExistsAtPath_(IVar5,param_3);
        uVar4 = (uint)IVar5 ^ 1;
      }
      else {
        IVar5 = _objc_retainAutorelease(param_3);
        IVar5 = objc_stub::fileSystemRepresentation(IVar5);
        uVar8 = _open(IVar5,2);
        iVar3 = (int)uVar8;
        if (-1 < iVar3) {
          uVar9 = _lseek(iVar3,0,2);
          if (-1 < (long)uVar9) {
            iVar16 = 0;
            uVar1 = uVar9;
            if (0xfffff < uVar9) {
              uVar1 = 0x100000;
            }
            if (uVar1 < 0x1001) {
              uVar1 = 0x1000;
            }
            do {
              uVar10 = _objc_autoreleasePoolPush();
              _lseek(iVar3,0,0);
              pvVar11 = _malloc(uVar1);
              if (pvVar11 == (void *)0x0) {
LAB_100059bb4:
                _close(uVar8);
                uVar4 = _posixRemovePath_(param_1,param_3);
                _objc_autoreleasePoolPop(uVar10);
                goto LAB_100059a34;
              }
              if (iVar16 == 2) {
                _arc4random_buf(pvVar11,uVar1);
              }
              else if (iVar16 == 1) {
                _bzero(pvVar11,uVar1);
              }
              else {
                _memset(pvVar11,0xff,uVar1);
              }
              uVar13 = uVar9;
              if (uVar9 != 0) {
                do {
                  sVar2 = uVar13;
                  if (uVar1 <= uVar13) {
                    sVar2 = uVar1;
                  }
                  sVar12 = _write(iVar3,pvVar11,sVar2);
                  if (sVar12 < 0) {
                    _free(pvVar11);
                    goto LAB_100059bb4;
                  }
                  uVar13 = uVar13 - sVar12;
                } while (0 < (long)uVar13);
              }
              _fsync(iVar3);
              _free(pvVar11);
              _objc_autoreleasePoolPop(uVar10);
              iVar16 = iVar16 + 1;
            } while (iVar16 != 3);
            _close(uVar8);
            IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
            IVar5 = NSFileManager::removeItemAtPath_error_(IVar5,param_3,0);
            uVar4 = (uint)IVar5;
            goto LAB_100059a34;
          }
          _close(uVar8);
        }
        uVar4 = _posixRemovePath_(param_1,param_3);
      }
    }
    else {
      IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      local_f8 = 0;
      IVar5 = NSFileManager::removeItemAtPath_error_(IVar5,param_3,&local_f8);
      uVar4 = (uint)IVar5;
    }
  }
LAB_100059a34:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return uVar4;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::_posixRemovePath: @ 0x100059bfc (0x100059bfc-0x100059d63 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::_posixRemovePath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  uint uVar2;
  pid_t pVar3;
  ID IVar4;
  char *pcVar5;
  uint local_74;
  posix_spawnattr_t pvStack_70;
  pid_t local_64;
  posix_spawn_file_actions_t pvStack_60;
  char *local_58;
  char *pcStack_50;
  ID local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
  IVar4 = _objc_retainAutorelease(IVar4);
  objc_stub::UTF8String(IVar4);
  pcVar5 = (char *)_WKrIx1LxXumxjHtURxIvyZd();
  pcStack_50 = "-rf";
  local_58 = pcVar5;
  IVar4 = _objc_retainAutorelease(param_3);
  local_48 = objc_stub::fileSystemRepresentation(IVar4);
  uStack_40 = 0;
  _posix_spawn_file_actions_init(&pvStack_60);
  _posix_spawn_file_actions_addopen(&pvStack_60,2,"/dev/null",1,0);
  local_64 = 0;
  _posix_spawnattr_init(&pvStack_70);
  iVar1 = _posix_spawn(&local_64,pcVar5,&pvStack_60,&pvStack_70,&local_58,
                       *(char ***)PTR__environ_100168448);
  _posix_spawn_file_actions_destroy(&pvStack_60);
  _posix_spawnattr_destroy(&pvStack_70);
  uVar2 = 0;
  if (iVar1 == 0) {
    local_74 = 0;
    pVar3 = _waitpid(local_64,(int *)&local_74,0);
    uVar2 = (uint)((local_74 & 0xff7f) == 0 && pVar3 != -1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::_resolvedRealPath: @ 0x100059d64 (0x100059d64-0x100059e13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::_resolvedRealPath_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  long lVar2;
  undefined1 auStack_438 [1024];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  if (param_3 != 0) {
    IVar1 = _objc_retainAutorelease(param_3);
    IVar1 = objc_stub::fileSystemRepresentation(IVar1);
    if ((IVar1 != 0) && (lVar2 = _realpath_DARWIN_EXTSN(IVar1,auStack_438), lVar2 != 0)) {
      IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,auStack_438);
      goto LAB_100059dd8;
    }
  }
  IVar1 = 0;
LAB_100059dd8:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::_clearXattrsAtPath: @ 0x100059e14 (0x100059e14-0x100059ec3 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::_clearXattrsAtPath_(ID param_1,SEL param_2,const_char__ param_3)

{
  size_t size;
  char *namebuff;
  ssize_t sVar1;
  size_t sVar2;
  char *name;
  
  size = _listxattr(param_3,(char *)0x0,0,1);
  if (((long)size < 1) || (namebuff = _malloc(size), namebuff == (char *)0x0)) {
    return;
  }
  sVar1 = _listxattr(param_3,namebuff,size,1);
  if (0 < sVar1) {
    name = namebuff;
    do {
      _removexattr(param_3,name,1);
      sVar2 = _strlen(name);
      name = name + sVar2 + 1;
    } while ((long)name - (long)namebuff < (long)size);
  }
  _free(namebuff);
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::pathHasXattrs: @ 0x100059ec4 (0x100059ec4-0x100059ef7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::pathHasXattrs_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  char *path;
  ssize_t sVar1;
  
  self = _objc_retainAutorelease(param_3);
  path = (char *)objc_stub::fileSystemRepresentation(self);
  sVar1 = _listxattr(path,(char *)0x0,0,1);
  return (bool)(0 < sVar1);
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::posixSpawnWithArgs: @ 0x100059ef8 (0x100059ef8-0x10005a087 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

int AU6EVQKyPgDcJnhLxvyuaQwD::posixSpawnWithArgs_(ID param_1,SEL param_2,ID param_3)

{
  uint uVar1;
  ID IVar2;
  char *pcVar3;
  char **__argv;
  char *pcVar4;
  ulong uVar5;
  uint local_54;
  posix_spawnattr_t pvStack_50;
  pid_t local_44;
  
  IVar2 = objc_stub::count(param_3);
  if (IVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,0);
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar3 = (char *)objc_stub::fileSystemRepresentation(IVar2);
    IVar2 = objc_stub::count(param_3);
    __argv = _calloc(IVar2 + 1,8);
    IVar2 = objc_stub::count(param_3);
    if (IVar2 != 0) {
      uVar5 = 0;
      do {
        IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,uVar5);
        IVar2 = _objc_retainAutorelease(IVar2);
        pcVar4 = (char *)objc_stub::UTF8String(IVar2);
        pcVar4 = _strdup(pcVar4);
        __argv[uVar5] = pcVar4;
        uVar5 = uVar5 + 1;
        IVar2 = objc_stub::count(param_3);
      } while (uVar5 < IVar2);
    }
    IVar2 = objc_stub::count(param_3);
    __argv[IVar2] = (char *)0x0;
    _posix_spawnattr_init(&pvStack_50);
    uVar1 = _posix_spawn(&local_44,pcVar3,(posix_spawn_file_actions_t *)0x0,&pvStack_50,__argv,
                         *(char ***)PTR__environ_100168448);
    _posix_spawnattr_destroy(&pvStack_50);
    IVar2 = objc_stub::count(param_3);
    if (IVar2 != 0) {
      uVar5 = 0;
      do {
        _free(__argv[uVar5]);
        uVar5 = uVar5 + 1;
        IVar2 = objc_stub::count(param_3);
      } while (uVar5 < IVar2);
    }
    _free(__argv);
    if (uVar1 == 0) {
      local_54 = 0;
      _waitpid(local_44,(int *)&local_54,0);
      uVar1 = local_54 >> 8 & 0xff;
      if ((local_54 & 0x7f) != 0) {
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::_clearImmutableFlagsAtPath: @ 0x10005a088 (0x10005a088-0x10005a0c7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::_clearImmutableFlagsAtPath_
               (ID param_1,SEL param_2,const_char__ param_3)

{
  int iVar1;
  stat sStack_b0;
  
  iVar1 = _lstat(param_3,&sStack_b0);
  if (iVar1 == 0) {
    _lchflags(param_3,0);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::protectedFlagsRemoveing: @ 0x10005a0c8 (0x10005a0c8-0x10005a187 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::protectedFlagsRemoveing_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  const_char__ pcVar2;
  char local_31;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_31 = '\0';
  IVar1 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_31);
  if (((int)IVar1 != 0) && (local_31 == '\x01')) {
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_chflags_Rnouchg_noschg_nohidden____2>_dev_null__true);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar2);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::changeDirOwner:toOwnerGroup: @ 0x10005a188 (0x10005a188-0x10005a267 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::changeDirOwner_toOwnerGroup_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chown);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____R______);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar2);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::changeDirPermissions:toNewPermissions: @ 0x10005a280 (0x10005a280-0x10005a35f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::changeDirPermissions_toNewPermissions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chmod);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____R______);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar2);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::changeFileOwner:toOwnerGroup: @ 0x10005a378 (0x10005a378-0x10005a457 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::changeFileOwner_toOwnerGroup_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chown);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar2);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::changeFilePermissions:toNewPermissions: @ 0x10005a470 (0x10005a470-0x10005a54f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::changeFilePermissions_toNewPermissions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  const_char__ pcVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_chmod);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
    IVar1 = _objc_retainAutorelease(IVar1);
    pcVar2 = (const_char__)objc_stub::UTF8String(IVar1);
    WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar2);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::backupFilePermissions: @ 0x10005a568 (0x10005a568-0x10005a71b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::backupFilePermissions_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID self;
  ID IVar2;
  char *pcVar3;
  stat sStack_128;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,10);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,param_3);
  if ((int)IVar2 != 0) {
    IVar2 = _objc_retainAutorelease(param_3);
    pcVar3 = (char *)objc_stub::fileSystemRepresentation(IVar2);
    iVar1 = _stat(pcVar3,&sStack_128);
    if (iVar1 == 0) {
      local_98 = &cf_path;
      pcStack_90 = &cf_mode;
      local_78 = param_3;
      local_70 = NSNumber::numberWithUnsignedShort_
                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_128.st_mode);
      local_88 = &cf_uid;
      local_68 = NSNumber::numberWithUnsignedInt_
                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_128.st_uid);
      local_80 = &cf_gid;
      local_60 = NSNumber::numberWithUnsignedInt_
                           ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_128.st_gid);
      IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_78,&local_98,4);
      NSMutableArray::addObject_(self,IVar2);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::backupPermissions: @ 0x10005a71c (0x10005a71c-0x10005aa97 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::backupPermissions_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  char *pcVar6;
  stat sStack_188;
  char local_f1;
  cfstringStruct *local_f0;
  cfstringStruct *pcStack_e8;
  cfstringStruct *local_e0;
  cfstringStruct *local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  cfstringStruct *local_a0;
  cfstringStruct *local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,10);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_f1 = '\0';
  IVar3 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,param_3,&local_f1);
  if ((int)IVar3 == 0) {
    self = 0;
  }
  else {
    IVar3 = NSFileManager::enumeratorAtPath_(IVar2,param_3);
    if (local_f1 == '\x01') {
      IVar4 = NSFileManager::nextObject(IVar3);
      if (IVar4 != 0) {
        do {
          IVar4 = objc_stub::stringByAppendingPathComponent_(param_3,IVar4);
          IVar5 = NSFileManager::fileExistsAtPath_isDirectory_(IVar2,IVar4,&local_f1);
          if (((int)IVar5 != 0) && (local_f1 == '\x01')) {
            IVar5 = _objc_retainAutorelease(IVar4);
            pcVar6 = (char *)objc_stub::fileSystemRepresentation(IVar5);
            iVar1 = _stat(pcVar6,&sStack_188);
            if (iVar1 == 0) {
              local_f0 = &cf_path;
              pcStack_e8 = &cf_mode;
              local_d0 = IVar4;
              local_c8 = NSNumber::numberWithUnsignedShort_
                                   ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_188.st_mode);
              local_e0 = &cf_uid;
              local_c0 = NSNumber::numberWithUnsignedInt_
                                   ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_188.st_uid);
              local_d8 = &cf_gid;
              local_b8 = NSNumber::numberWithUnsignedInt_
                                   ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_188.st_gid);
              IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&local_d0,&local_f0,4);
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
      iVar1 = _stat(pcVar6,&sStack_188);
      if (iVar1 == 0) {
        local_b0 = &cf_path;
        pcStack_a8 = &cf_mode;
        local_90 = param_3;
        local_88 = NSNumber::numberWithUnsignedShort_
                             ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_188.st_mode);
        local_a0 = &cf_uid;
        local_80 = NSNumber::numberWithUnsignedInt_
                             ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_188.st_uid);
        local_98 = &cf_gid;
        local_78 = NSNumber::numberWithUnsignedInt_
                             ((ID)&_OBJC_CLASS___NSNumber,(ulong)sStack_188.st_gid);
        IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&local_90,&local_b0,4);
        NSMutableArray::addObject_(self,IVar2);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership:mode:own:group: @ 0x10005aa98 (0x10005aa98-0x10005abbf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::changePermissionsAndOwnership_mode_own_group_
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

// --- AU6EVQKyPgDcJnhLxvyuaQwD::restorePermissions: @ 0x10005abc0 (0x10005abc0-0x10005ae83 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::restorePermissions_(ID param_1,SEL param_2,ID param_3)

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
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(param_3,&local_130,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar5 = *local_120;
    do {
      IVar4 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(param_3);
        }
        IVar6 = *(ID *)(lStack_128 + IVar4 * 8);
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
            changeDirPermissions_toNewPermissions_(param_1,IVar2,IVar3);
            changeDirOwner_toOwnerGroup_(param_1,IVar2,IVar6);
          }
          else {
            changeFilePermissions_toNewPermissions_(param_1,IVar2,IVar3);
            changeFileOwner_toOwnerGroup_(param_1,IVar2,IVar6);
          }
        }
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_130,auStack_f0,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::isDaemonRunning: @ 0x10005ae84 (0x10005ae84-0x10005b027 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::isDaemonRunning_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  bool bVar4;
  cfstringStruct *local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar4 = 0;
  }
  else {
    IVar1 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    NSTask::setLaunchPath_(IVar2,&cf__bin_ps);
    local_60 = &cf__e;
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_60,1);
    NSTask::setArguments_(IVar2,IVar3);
    NSTask::setStandardOutput_(IVar2,IVar1);
    IVar1 = NSPipe::fileHandleForReading(IVar1);
    NSTask::launch(IVar2);
    NSTask::waitUntilExit(IVar2);
    IVar1 = NSPipe::readDataToEndOfFile(IVar1);
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSString);
    IVar1 = NSString::initWithData_encoding_(IVar2,IVar1,4);
    IVar1 = NSString::rangeOfString_(IVar1,param_3);
    bVar4 = (bool)(IVar1 != 0x7fffffffffffffff);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar4;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::old_ConfigDefaultTimeZone @ 0x10005b028 (0x10005b028-0x10005b0eb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::old_ConfigDefaultTimeZone(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSCalendar::currentCalendar((ID)&_OBJC_CLASS___NSCalendar);
  IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  IVar2 = NSCalendar::components_fromDate_(IVar2,4,IVar3);
  IVar2 = NSCalendar::year(IVar2);
  if ((long)IVar2 < 2000) {
    _TMSetAutomaticTimeEnabled(1);
    _TMSetAutomaticTimeZoneEnabled(1);
  }
  else {
    _TMSetAutomaticTimeZoneEnabled(0);
    _TMSetAutomaticTimeEnabled(0);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::ConfigDefaultTimeZone @ 0x10005b0ec (0x10005b0ec-0x10005b21b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::ConfigDefaultTimeZone(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = _objc_autoreleasePoolPush();
  _TMSetAutomaticTimeEnabled(0);
  _TMSetAutomaticTimeZoneEnabled(0);
  IVar2 = NSLocale::currentLocale((ID)&_OBJC_CLASS___NSLocale);
  NSLocale::localeIdentifier(IVar2);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____hours_h23);
  uVar3 = *(undefined8 *)PTR__kCFPreferencesAnyApplication_100168150;
  uVar4 = *(undefined8 *)PTR__kCFPreferencesAnyUser_100168160;
  uVar5 = *(undefined8 *)PTR__kCFPreferencesAnyHost_100168158;
  _CFPreferencesSetValue(&cf_AppleLocale,IVar2,uVar3,uVar4,uVar5);
  _CFPreferencesSetValue
            (&cf_AppleICUForce24HourTime,*(undefined8 *)PTR__kCFBooleanTrue_100168138,uVar3,uVar4,
             uVar5);
  _CFPreferencesSynchronize(uVar3,uVar4,uVar5);
  _notify_post("com.apple.system.timezone");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::respringDevice @ 0x10005b21c (0x10005b21c-0x10005b24b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::respringDevice(ID param_1,SEL param_2)

{
  const_char__ pcVar1;
  
  pcVar1 = (const_char__)objc_stub::UTF8String(0x100177220);
  WkC36CLWQ8NZBOrwDhUrb_(param_1,pcVar1);
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getAppleDataPaths: @ 0x10005b24c (0x10005b24c-0x10005b4eb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getAppleDataPaths_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  undefined8 uVar7;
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
  self = NSFileManager::contentsOfDirectoryAtPath_error_
                   (IVar1,&cf__var_mobile_Containers_Data_Application,0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10)
  ;
  if (IVar2 != 0) {
    lVar6 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar6) {
          _objc_enumerationMutation(self);
        }
        uVar7 = *(undefined8 *)(lStack_128 + IVar5 * 8);
        IVar3 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_____com_apple_mobile_container_manager_metadata_plist);
        IVar3 = objc_stub::stringByAppendingPathComponent_(0x100177240,IVar3);
        IVar4 = NSFileManager::fileExistsAtPath_(IVar1,IVar3);
        if ((int)IVar4 == 0) {
          IVar3 = objc_stub::stringByAppendingPathComponent_(0x100177240,uVar7);
          E1F1Xa3mxL6rbNmIZ::shouldRemoveInvalidDirApp_fileManager_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,IVar1);
        }
        else {
          IVar3 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar3)
          ;
          IVar3 = NSDictionary::objectForKeyedSubscript_(IVar3,&cf_MCMMetadataIdentifier);
          IVar3 = NSDictionary::isEqualToString_(IVar3,param_3);
          if ((IVar3 & 1) != 0) {
            IVar1 = objc_stub::stringByAppendingPathComponent_(0x100177240,uVar7);
            IVar1 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,IVar1);
            goto LAB_10005b488;
          }
        }
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (self,&local_130,auStack_f0,0x10);
    } while (IVar2 != 0);
  }
  IVar1 = 0;
LAB_10005b488:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getAppleDataGroupsPaths: @ 0x10005b4ec (0x10005b4ec-0x10005b777 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getAppleDataGroupsPaths_(ID param_1,SEL param_2,ID param_3)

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
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  self_00 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  self_01 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self_00,&cf__var_mobile_Containers_Shared_AppGroup,0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                    (self_01,&local_130,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(self_01);
        }
        uVar4 = *(undefined8 *)(lStack_128 + IVar6 * 8);
        IVar2 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_____com_apple_mobile_container_manager_metadata_plist);
        IVar2 = objc_stub::stringByAppendingPathComponent_(0x1001772a0,IVar2);
        IVar3 = NSFileManager::fileExistsAtPath_(self_00,IVar2);
        if ((int)IVar3 == 0) {
          IVar2 = objc_stub::stringByAppendingPathComponent_(0x1001772a0,uVar4);
          E1F1Xa3mxL6rbNmIZ::shouldRemoveInvalidDirApp_fileManager_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar2,self_00);
        }
        else {
          IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar2)
          ;
          IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_MCMMetadataIdentifier);
          IVar2 = NSDictionary::containsString_(IVar2,param_3);
          if ((int)IVar2 != 0) {
            IVar2 = objc_stub::stringByAppendingPathComponent_(0x1001772a0,uVar4);
            IVar2 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,IVar2);
            NSMutableArray::addObject_(self,IVar2);
          }
        }
        IVar6 = IVar6 + 1;
      } while (IVar1 != IVar6);
      IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (self_01,&local_130,auStack_f0,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getAppleDataPluginPaths: @ 0x10005b778 (0x10005b778-0x10005ba03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getAppleDataPluginPaths_(ID param_1,SEL param_2,ID param_3)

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
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  self_00 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  self_01 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self_00,&cf__var_mobile_Containers_Data_PluginKitPlugin,0);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                    (self_01,&local_130,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(self_01);
        }
        uVar4 = *(undefined8 *)(lStack_128 + IVar6 * 8);
        IVar2 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,
                           &cf_____com_apple_mobile_container_manager_metadata_plist);
        IVar2 = objc_stub::stringByAppendingPathComponent_(0x1001772c0,IVar2);
        IVar3 = NSFileManager::fileExistsAtPath_(self_00,IVar2);
        if ((int)IVar3 == 0) {
          IVar2 = objc_stub::stringByAppendingPathComponent_(0x1001772c0,uVar4);
          E1F1Xa3mxL6rbNmIZ::shouldRemoveInvalidDirApp_fileManager_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar2,self_00);
        }
        else {
          IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar2)
          ;
          IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_MCMMetadataIdentifier);
          IVar2 = NSDictionary::containsString_(IVar2,param_3);
          if ((int)IVar2 != 0) {
            IVar2 = objc_stub::stringByAppendingPathComponent_(0x1001772c0,uVar4);
            IVar2 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,IVar2);
            NSMutableArray::addObject_(self,IVar2);
          }
        }
        IVar6 = IVar6 + 1;
      } while (IVar1 != IVar6);
      IVar1 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (self_01,&local_130,auStack_f0,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getInstalledApps @ 0x10005ba04 (0x10005ba04-0x10005bad3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getInstalledApps(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  IVar1 = _objc_getClass("LSApplicationWorkspace");
  IVar1 = objc_stub::performSelector_(IVar1,"defaultWorkspace");
  IVar1 = objc_stub::performSelector_(IVar1,"allApplications");
  IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_10005bad4;
  puStack_40 = &DAT_1001685f8;
  local_38 = IVar2;
  objc_stub::enumerateObjectsUsingBlock_(IVar1,&local_58);
  return IVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::isAppValidInstalled: @ 0x10005bb60 (0x10005bb60-0x10005bbf3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::isAppValidInstalled_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  bool bVar2;
  
  IVar1 = _objc_getClass("LSApplicationWorkspace");
  if (IVar1 == 0) {
    bVar2 = 0;
  }
  else {
    IVar1 = objc_stub::performSelector_(IVar1,"defaultWorkspace");
    if (IVar1 == 0) {
      bVar2 = 0;
    }
    else {
      IVar1 = _objc_msgSend(IVar1,"applicationIsInstalled:",param_3);
      bVar2 = (bool)IVar1;
    }
  }
  return bVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPath: @ 0x10005bbf4 (0x10005bbf4-0x10005c00f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPath_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ulong uVar7;
  long lVar8;
  ID IVar9;
  undefined8 uVar10;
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
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  IVar2 = _objc_getClass("LSApplicationWorkspace");
  if ((((IVar2 != 0) && (IVar2 = objc_stub::performSelector_(IVar2,"defaultWorkspace"), IVar2 != 0))
      && (IVar2 = objc_stub::performSelector_withObject_(IVar2,"applicationIsInstalled:",param_3),
         IVar2 != 0)) &&
     ((IVar2 = _objc_getClass("LSApplicationProxy"), IVar2 != 0 &&
      (IVar2 = objc_stub::applicationProxyForIdentifier_(IVar2,param_3), IVar2 != 0)))) {
    IVar3 = objc_stub::dataContainerURL(IVar2);
    if (IVar3 != 0) {
      IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar3,param_3);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_dataContainerURL);
    }
    IVar3 = objc_stub::groupContainerURLs(IVar2);
    if (IVar3 != 0) {
      IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
      lStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      local_1a0 = (long *)0x0;
      uStack_188 = 0;
      local_190 = 0;
      uStack_178 = 0;
      uStack_180 = 0;
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_1b0,auStack_f0,0x10);
      if (IVar5 != 0) {
        lVar8 = *local_1a0;
        do {
          IVar9 = 0;
          do {
            if (*local_1a0 != lVar8) {
              _objc_enumerationMutation(IVar3);
            }
            uVar10 = *(undefined8 *)(lStack_1a8 + IVar9 * 8);
            IVar6 = objc_stub::objectForKeyedSubscript_(IVar3,uVar10);
            if (IVar6 != 0) {
              NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar6,uVar10);
            }
            IVar9 = IVar9 + 1;
          } while (IVar5 != IVar9);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_1b0,auStack_f0,0x10);
        } while (IVar5 != 0);
      }
      if (IVar4 != 0) {
        NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_groupContainerURLs);
      }
    }
    IVar2 = objc_stub::plugInKitPlugins(IVar2);
    if ((IVar2 != 0) && (IVar3 = objc_stub::count(IVar2), IVar3 != 0)) {
      IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
      _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
      lStack_1e8 = 0;
      local_1f0 = 0;
      uStack_1d8 = 0;
      local_1e0 = (long *)0x0;
      uStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      uStack_1c0 = 0;
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_1f0,auStack_170,0x10);
      if (IVar4 != 0) {
        lVar8 = *local_1e0;
        do {
          IVar5 = 0;
          do {
            if (*local_1e0 != lVar8) {
              _objc_enumerationMutation(IVar2);
            }
            IVar9 = *(ID *)(lStack_1e8 + IVar5 * 8);
            if (IVar9 != 0) {
              IVar6 = objc_stub::pluginIdentifier(IVar9);
              uVar7 = _objc_opt_respondsToSelector(IVar9,"dataContainerURL");
              if (((uVar7 & 1) != 0) &&
                 (IVar9 = objc_stub::performSelector_(IVar9,"dataContainerURL"), IVar9 != 0)) {
                NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,IVar9,IVar6);
              }
            }
            IVar5 = IVar5 + 1;
          } while (IVar4 != IVar5);
          IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_1f0,auStack_170,0x10);
        } while (IVar4 != 0);
      }
      if (IVar3 != 0) {
        NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar3,&cf_PluginKitPlugin);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPath:isGetGroups: @ 0x10005c010 (0x10005c010-0x10005c14b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPath_isGetGroups_
             (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID self_00;
  
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  IVar2 = _objc_getClass("LSApplicationWorkspace");
  if ((IVar2 != 0) && (IVar2 = objc_stub::performSelector_(IVar2,"defaultWorkspace"), IVar2 != 0)) {
    IVar2 = objc_stub::performSelector_withObject_(IVar2,"applicationIsInstalled:",param_3);
    self_00 = _objc_getClass("LSApplicationProxy");
    if ((self_00 != 0) &&
       ((IVar2 != 0 &&
        (IVar2 = objc_stub::applicationProxyForIdentifier_(self_00,param_3), IVar2 != 0)))) {
      if ((param_4 & 1) == 0) {
        IVar2 = objc_stub::dataContainerURL(IVar2);
        if (IVar2 != 0) {
          NSMutableDictionary::setObject_forKey_(self,IVar2,param_3);
        }
      }
      else {
        IVar2 = objc_stub::groupContainerURLs(IVar2);
        if (IVar2 != 0) {
          NSMutableDictionary::addEntriesFromDictionary_(self,IVar2);
        }
      }
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPathsFrom: @ 0x10005c14c (0x10005c14c-0x10005cf4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPathsFrom_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID self_00;
  ID self_01;
  ID self_02;
  ID self_03;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  ulong uVar11;
  ID IVar12;
  ID IVar13;
  ID IVar14;
  ID IVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  ID local_2d8;
  ID local_2c8;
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
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  IVar2 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  self_00 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  self_01 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  self_02 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  self_03 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  IVar3 = _objc_getClass("LSApplicationWorkspace");
  if ((IVar3 != 0) && (IVar3 = objc_stub::performSelector_(IVar3,"defaultWorkspace"), IVar3 != 0)) {
    IVar3 = objc_stub::performSelector_withObject_(IVar3,"applicationIsInstalled:",param_3);
    IVar4 = _objc_getClass("LSApplicationProxy");
    if ((IVar4 != 0) && (IVar3 != 0)) {
      IVar3 = objc_stub::applicationProxyForIdentifier_(IVar4,param_3);
      if (IVar3 == 0) {
        IVar3 = getAppleDataPaths_((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
        if (IVar3 != 0) {
          NSMutableSet::addObject_(self_00,IVar3);
          IVar3 = getAppleDataGroupsPaths_((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
          if (IVar3 != 0) {
            NSMutableSet::addObjectsFromArray_(self_01,IVar3);
          }
          IVar3 = getAppleDataPluginPaths_((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
          if (IVar3 != 0) {
            NSMutableSet::addObjectsFromArray_(self_02,IVar3);
          }
        }
      }
      else {
        IVar4 = objc_stub::dataContainerURL(IVar3);
        if (IVar4 != 0) {
          NSMutableSet::addObject_(self_00,IVar4);
          IVar4 = objc_stub::path(IVar4);
          IVar4 = objc_stub::stringByAppendingPathComponent_
                            (IVar4,&cf__com_apple_mobile_container_manager_metadata_plist);
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Caches);
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Metadatas);
          IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Containers);
          IVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
          IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____plist);
          IVar5 = objc_stub::stringByAppendingPathComponent_(IVar5,IVar6);
          E1F1Xa3mxL6rbNmIZ::copyFileFromSrc_toDes_optReplace_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,0);
        }
        IVar4 = objc_stub::groupContainerURLs(IVar3);
        if (IVar4 != 0) {
          IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
          lStack_228 = 0;
          local_230 = 0;
          uStack_218 = 0;
          local_220 = (long *)0x0;
          uStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          uStack_200 = 0;
          local_2c8 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar4,&local_230,auStack_f0,0x10);
          if (local_2c8 != 0) {
            lVar16 = *local_220;
            do {
              IVar6 = 0;
              do {
                if (*local_220 != lVar16) {
                  _objc_enumerationMutation(IVar4);
                }
                IVar7 = objc_stub::objectForKeyedSubscript_
                                  (IVar4,*(undefined8 *)(lStack_228 + IVar6 * 8));
                if (IVar7 != 0) {
                  NSMutableArray::addObject_(IVar5,IVar7);
                  IVar7 = objc_stub::path(IVar7);
                  IVar7 = objc_stub::stringByAppendingPathComponent_
                                    (IVar7,&cf__com_apple_mobile_container_manager_metadata_plist);
                  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Caches);
                  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Metadatas);
                  IVar8 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____AppGroups);
                  IVar8 = _UgumLELOteAfXnlRrKFfcfqg(IVar8);
                  IVar9 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____plist);
                  IVar8 = objc_stub::stringByAppendingPathComponent_(IVar8,IVar9);
                  E1F1Xa3mxL6rbNmIZ::copyFileFromSrc_toDes_optReplace_
                            ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7,IVar8,0);
                }
                IVar6 = IVar6 + 1;
              } while (local_2c8 != IVar6);
              local_2c8 = objc_stub::countByEnumeratingWithState_objects_count_
                                    (IVar4,&local_230,auStack_f0,0x10);
            } while (local_2c8 != 0);
          }
          NSMutableSet::addObjectsFromArray_(self_01,IVar5);
        }
        IVar4 = objc_stub::plugInKitPlugins(IVar3);
        if ((IVar4 != 0) && (IVar5 = objc_stub::count(IVar4), IVar5 != 0)) {
          IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
          IVar6 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
          lStack_268 = 0;
          local_270 = 0;
          uStack_258 = 0;
          local_260 = (long *)0x0;
          uStack_248 = 0;
          local_250 = 0;
          uStack_238 = 0;
          uStack_240 = 0;
          IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_270,auStack_170,0x10);
          if (IVar7 != 0) {
            lVar16 = *local_260;
            do {
              IVar8 = 0;
              do {
                if (*local_260 != lVar16) {
                  _objc_enumerationMutation(IVar4);
                }
                IVar9 = *(ID *)(lStack_268 + IVar8 * 8);
                uVar10 = _objc_getClass("LSPlugInKitProxy");
                uVar11 = _objc_opt_isKindOfClass(IVar9,uVar10);
                if ((uVar11 & 1) != 0) {
                  uVar11 = _objc_opt_respondsToSelector(IVar9,"dataContainerURL");
                  if (((uVar11 & 1) != 0) &&
                     (IVar12 = objc_stub::dataContainerURL(IVar9), IVar12 != 0)) {
                    NSMutableArray::addObject_(IVar5,IVar12);
                    IVar12 = objc_stub::path(IVar12);
                    IVar12 = objc_stub::stringByAppendingPathComponent_
                                       (IVar12,&
                                               cf__com_apple_mobile_container_manager_metadata_plist
                                       );
                    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Caches);
                    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Metadatas);
                    IVar13 = NSString::stringWithFormat_
                                       ((ID)&_OBJC_CLASS___NSString,&cf____PluginKit);
                    IVar13 = _UgumLELOteAfXnlRrKFfcfqg(IVar13);
                    objc_stub::pluginIdentifier(IVar9);
                    IVar14 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____plist);
                    IVar13 = objc_stub::stringByAppendingPathComponent_(IVar13,IVar14);
                    E1F1Xa3mxL6rbNmIZ::copyFileFromSrc_toDes_optReplace_
                              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar12,IVar13,0);
                  }
                  uVar11 = _objc_opt_respondsToSelector(IVar9,"groupContainerURLs");
                  if (((uVar11 & 1) != 0) &&
                     (IVar9 = objc_stub::groupContainerURLs(IVar9), IVar9 != 0)) {
                    uStack_288 = 0;
                    local_290 = 0;
                    uStack_278 = 0;
                    uStack_280 = 0;
                    lStack_2a8 = 0;
                    local_2b0 = 0;
                    uStack_298 = 0;
                    local_2a0 = (long *)0x0;
                    local_2d8 = objc_stub::countByEnumeratingWithState_objects_count_
                                          (IVar9,&local_2b0,auStack_1f0,0x10);
                    if (local_2d8 != 0) {
                      lVar17 = *local_2a0;
                      do {
                        IVar12 = 0;
                        do {
                          if (*local_2a0 != lVar17) {
                            _objc_enumerationMutation(IVar9);
                          }
                          uVar18 = *(undefined8 *)(lStack_2a8 + IVar12 * 8);
                          uVar10 = _objc_autoreleasePoolPush();
                          IVar13 = objc_stub::objectForKeyedSubscript_(IVar9,uVar18);
                          if (IVar13 != 0) {
                            NSMutableArray::addObject_(IVar6,IVar13);
                            IVar13 = objc_stub::path(IVar13);
                            IVar13 = objc_stub::stringByAppendingPathComponent_
                                               (IVar13,&
                                                  cf__com_apple_mobile_container_manager_metadata_plist
                                               );
                            NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                            NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Caches);
                            NSString::stringWithFormat_
                                      ((ID)&_OBJC_CLASS___NSString,&cf____Metadatas);
                            IVar14 = NSString::stringWithFormat_
                                               ((ID)&_OBJC_CLASS___NSString,&cf____PluginGroup);
                            IVar14 = _UgumLELOteAfXnlRrKFfcfqg(IVar14);
                            IVar15 = NSString::stringWithFormat_
                                               ((ID)&_OBJC_CLASS___NSString,&cf_____plist);
                            IVar14 = objc_stub::stringByAppendingPathComponent_(IVar14,IVar15);
                            E1F1Xa3mxL6rbNmIZ::copyFileFromSrc_toDes_optReplace_
                                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar13,IVar14,0);
                          }
                          _objc_autoreleasePoolPop(uVar10);
                          IVar12 = IVar12 + 1;
                        } while (local_2d8 != IVar12);
                        local_2d8 = objc_stub::countByEnumeratingWithState_objects_count_
                                              (IVar9,&local_2b0,auStack_1f0,0x10);
                      } while (local_2d8 != 0);
                    }
                  }
                }
                IVar8 = IVar8 + 1;
              } while (IVar8 != IVar7);
              IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar4,&local_270,auStack_170,0x10);
            } while (IVar7 != 0);
          }
          IVar4 = NSMutableArray::count(IVar5);
          if (IVar4 != 0) {
            NSMutableSet::addObjectsFromArray_(self_02,IVar5);
          }
          IVar4 = NSMutableArray::count(IVar6);
          if (IVar4 != 0) {
            NSMutableSet::addObjectsFromArray_(self_03,IVar6);
          }
        }
        IVar3 = objc_stub::bundleURL(IVar3);
        if (IVar3 != 0) {
          NSMutableSet::addObject_(IVar2,IVar3);
        }
      }
    }
  }
  IVar3 = NSMutableSet::count(IVar2);
  if (IVar3 != 0) {
    IVar2 = NSMutableSet::allObjects(IVar2);
    NSMutableDictionary::setObject_forKey_(self,IVar2,&cf_bundleURL);
  }
  IVar2 = NSMutableSet::count(self_00);
  if (IVar2 != 0) {
    IVar2 = NSMutableSet::allObjects(self_00);
    NSMutableDictionary::setObject_forKey_(self,IVar2,&cf_dataContainerURL);
  }
  IVar2 = NSMutableSet::count(self_01);
  if (IVar2 != 0) {
    IVar2 = NSMutableSet::allObjects(self_01);
    NSMutableDictionary::setObject_forKey_(self,IVar2,&cf_groupContainerURLs);
  }
  IVar2 = NSMutableSet::count(self_02);
  if (IVar2 != 0) {
    IVar2 = NSMutableSet::allObjects(self_02);
    NSMutableDictionary::setObject_forKey_(self,IVar2,&cf_pluginURLs);
  }
  IVar2 = NSMutableSet::count(self_03);
  if (IVar2 != 0) {
    IVar2 = NSMutableSet::allObjects(self_03);
    NSMutableDictionary::setObject_forKey_(self,IVar2,&cf_pluginGroupURLs);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::GetAppName: @ 0x10005cf50 (0x10005cf50-0x10005d0b3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::GetAppName_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  cfstringStruct *pcVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_getClass("LSApplicationWorkspace");
  if (IVar2 == 0) {
    pcVar3 = &cf_none;
  }
  else {
    IVar2 = objc_stub::performSelector_(IVar2,"defaultWorkspace");
    if (IVar2 == 0) {
      pcVar3 = &cf_none;
    }
    else {
      IVar2 = objc_stub::performSelector_withObject_(IVar2,"applicationIsInstalled:",param_3);
      self = _objc_getClass("LSApplicationProxy");
      pcVar3 = &cf_none;
      if (((self != 0) && (IVar2 != 0)) &&
         (IVar2 = objc_stub::applicationProxyForIdentifier_(self,param_3), IVar2 != 0)) {
        objc_stub::localizedName(IVar2);
        IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____);
        pcVar3 = (cfstringStruct *)objc_stub::stringByAppendingString_(param_3,IVar2);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  return (ID)pcVar3;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::CloseApplication: @ 0x10005d0b4 (0x10005d0b4-0x10005d1e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::CloseApplication_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  CLASS CVar3;
  char *pcVar4;
  int local_44;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    uVar2 = _objc_autoreleasePoolPush();
    CVar3 = _objc_getClass("LSBundleProxy");
    if (CVar3 != 0) {
      IVar1 = y4cEY6vyuRuwzvNQum::invokeClass_selector_withObject_
                        ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,CVar3,0x1001774a0,param_3);
      IVar1 = y4cEY6vyuRuwzvNQum::invokeInstance_selector_
                        ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar1,0x1001774c0);
      if (IVar1 != 0) {
        IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_killall_9____);
        IVar1 = _objc_retainAutorelease(IVar1);
        pcVar4 = (char *)objc_stub::UTF8String(IVar1);
        _system(pcVar4);
      }
    }
    _SBSProcessIDForDisplayIdentifier(param_3,&local_44);
    if ((0 < local_44) || (local_44 = _getPIDForBundleID(param_3), 0 < local_44)) {
      _kill(local_44,9);
    }
    _objc_autoreleasePoolPop(uVar2);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::New_CloseApplication: @ 0x10005d210 (0x10005d290-0x10005d2bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::New_CloseApplication_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  bool bVar4;
  pid_t local_34;
  
  uVar2 = _objc_autoreleasePoolPush();
  if ((param_3 == 0) || (IVar3 = objc_stub::length(param_3), IVar3 == 0)) {
    bVar4 = 0;
  }
  else {
    local_34 = 0;
    iVar1 = _SBSProcessIDForDisplayIdentifier(param_3,&local_34);
    bVar4 = 0;
    if ((iVar1 == 0) && (0 < local_34)) {
      iVar1 = _kill(local_34,9);
      bVar4 = (bool)(iVar1 == 0);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  return bVar4;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::CloseAllApplications @ 0x10005d2c0 (0x10005d2c0-0x10005d3bf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::CloseAllApplications(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  undefined8 local_110;
  long lStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  self = _SBSCopyApplicationDisplayIdentifiers(1,0);
  lStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (long *)0x0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_110,auStack_c8,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_100;
    do {
      IVar3 = 0;
      do {
        if (*local_100 != lVar2) {
          _objc_enumerationMutation(self);
        }
        CloseApplication_(param_1,*(ID *)(lStack_108 + IVar3 * 8));
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_110,auStack_c8,0x10)
      ;
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::GetFilePathbyName:fromPath: @ 0x10005d3c0 (0x10005d3c0-0x10005d79b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::GetFilePathbyName_fromPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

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
                    if ((IVar2 & 1) != 0) goto LAB_10005d734;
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
LAB_10005d734:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_218;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName: @ 0x10005d79c (0x10005d79c-0x10005db7f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID self;
  ID self_00;
  ID self_01;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ID IVar9;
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
  uVar1 = _objc_autoreleasePoolPush();
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_178 = 0;
  self_00 = NSFileManager::contentsOfDirectoryAtPath_error_
                      (self,&cf__private_var_containers_Shared_SystemGroup_,&local_178);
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
                                (0x100177520,*(undefined8 *)(lStack_1b8 + IVar5 * 8));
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
          IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (self_01,&local_210,auStack_170,0x10);
          if (IVar2 != 0) {
            lVar8 = *local_200;
            do {
              IVar9 = 0;
              do {
                if (*local_200 != lVar8) {
                  _objc_enumerationMutation(self_01);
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
                    IVar3 = NSDictionary::lowercaseString(IVar3);
                    IVar4 = objc_stub::lowercaseString(param_3);
                    IVar3 = NSDictionary::isEqualToString_(IVar3,IVar4);
                    if ((IVar3 & 1) != 0) goto LAB_10005db18;
                  }
                }
                IVar9 = IVar9 + 1;
              } while (IVar2 != IVar9);
              IVar2 = NSFileManager::countByEnumeratingWithState_objects_count_
                                (self_01,&local_210,auStack_170,0x10);
            } while (IVar2 != 0);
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
LAB_10005db18:
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return local_218;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getSubFolderNameFromPath: @ 0x10005db80 (0x10005db80-0x10005dd1f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getSubFolderNameFromPath_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  char local_d9;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_d9 = '\0';
  IVar2 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_d9);
  if (((int)IVar2 == 0) || (local_d9 != '\x01')) {
    IVar1 = 0;
  }
  else {
    IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar1,param_3,0);
    IVar1 = NSFileManager::count(IVar2);
    IVar1 = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,IVar1);
    lStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = (long *)0x0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (IVar2,&local_120,auStack_d8,0x10);
    if (IVar3 != 0) {
      lVar4 = *local_110;
      do {
        IVar5 = 0;
        do {
          if (*local_110 != lVar4) {
            _objc_enumerationMutation(IVar2);
          }
          NSMutableArray::addObject_(IVar1,*(undefined8 *)(lStack_118 + IVar5 * 8));
          IVar5 = IVar5 + 1;
        } while (IVar3 != IVar5);
        IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_120,auStack_d8,0x10);
      } while (IVar3 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getSubPathFolderFromPath: @ 0x10005dd20 (0x10005dd20-0x10005dee7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getSubPathFolderFromPath_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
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
  char local_e9;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  local_e9 = '\0';
  IVar2 = NSFileManager::fileExistsAtPath_isDirectory_(IVar1,param_3,&local_e9);
  if (((int)IVar2 == 0) || (local_e9 != '\x01')) {
    IVar1 = 0;
  }
  else {
    IVar2 = NSFileManager::contentsOfDirectoryAtPath_error_(IVar1,param_3,0);
    IVar1 = NSFileManager::count(IVar2);
    IVar1 = NSMutableArray::arrayWithCapacity_((ID)&_OBJC_CLASS___NSMutableArray,IVar1);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                      (IVar2,&local_130,auStack_e8,0x10);
    if (IVar3 != 0) {
      lVar5 = *local_120;
      do {
        IVar6 = 0;
        do {
          if (*local_120 != lVar5) {
            _objc_enumerationMutation(IVar2);
          }
          IVar4 = objc_stub::stringByAppendingPathComponent_
                            (param_3,*(undefined8 *)(lStack_128 + IVar6 * 8));
          NSMutableArray::addObject_(IVar1,IVar4);
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = NSFileManager::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_130,auStack_e8,0x10);
      } while (IVar3 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getSerialNumber @ 0x10005dee8 (0x10005dee8-0x10005e06b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::getSerialNumber(ID param_1,SEL param_2)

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
    goto LAB_10005e034;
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
LAB_10005e018:
        IVar12 = 0;
      }
      else {
        lVar10 = _CFGetTypeID();
        lVar11 = _CFStringGetTypeID();
        if (lVar10 != lVar11) goto LAB_10005e018;
        IVar12 = NSString::stringWithString_((ID)&_OBJC_CLASS___NSString,lVar9);
        _CFRelease(lVar9);
      }
      (*pcVar7)(uVar8);
    }
  }
  _dlclose(lVar2);
LAB_10005e034:
  IVar12 = objc_stub::uppercaseString(IVar12);
  return IVar12;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::XKVAKSih3loKqAEZBKilah0 @ 0x10005e06c (0x10005e06c-0x10005e0ab inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::XKVAKSih3loKqAEZBKilah0(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  DAT_1001a23f8 = (code *)_dlsym(uVar1,"MGCopyAnswer");
                    /* WARNING: Could not recover jumptable at 0x00010005e0a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar2 = (*DAT_1001a23f8)(&cf_ProductType);
  return IVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::tdKHT6cFh2xVnvYU @ 0x10005e0ac (0x10005e0ac-0x10005e0eb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::tdKHT6cFh2xVnvYU(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  DAT_1001a2400 = (code *)_dlsym(uVar1,"MGCopyAnswer");
                    /* WARNING: Could not recover jumptable at 0x00010005e0e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  IVar2 = (*DAT_1001a2400)(&cf_ProductVersion);
  return IVar2;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::bgoXGWovNmNdR0rFAIoIRVze @ 0x10005e0ec (0x10005e0ec-0x10005e463 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AU6EVQKyPgDcJnhLxvyuaQwD::bgoXGWovNmNdR0rFAIoIRVze(ID param_1,SEL param_2)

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
  
  uVar2 = _objc_autoreleasePoolPush();
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  lVar3 = _dlopen("/usr/lib/libMobileGestalt.dylib",9);
  if (lVar3 != 0) {
    DAT_1001a2408 = (code *)_dlsym(lVar3,"MGCopyAnswer");
    pcVar4 = (cfstringStruct *)(*DAT_1001a2408)(&cf_ProductVersion);
    pcVar5 = (cfstringStruct *)(*DAT_1001a2408)(&cf_ProductType);
    pcVar6 = (cfstringStruct *)(*DAT_1001a2408)(&cf_BuildVersion);
    pcVar7 = (cfstringStruct *)(*DAT_1001a2408)(&cf_SerialNumber);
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
    if (pcVar7 != (cfstringStruct *)0x0) goto LAB_10005e24c;
  }
  pcVar7 = (cfstringStruct *)getSerialNumber(param_1);
LAB_10005e24c:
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
  NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_SysBuildID);
  IVar8 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,
                     &cf__System_Library_CoreServices_SystemVersion_plist);
  pcVar4 = (cfstringStruct *)NSDictionary::objectForKey_(IVar8,&cf_SystemImageID);
  pcVar1 = &cf_N_A;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  NSMutableDictionary::setObject_forKey_(self,pcVar1,&cf_SystemImageID);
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
  NSMutableDictionary::writeToFile_atomically_(self,IVar8,1);
  _objc_autoreleasePoolPop(uVar2);
  return self;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::clearTextBox @ 0x10005e464 (0x10005e464-0x10005e4af inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::clearTextBox(ID param_1,SEL param_2)

{
  ID self;
  
  self = NSDistributedNotificationCenter::defaultCenter
                   ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
  NSDistributedNotificationCenter::postNotificationName_object_userInfo_deliverImmediately_
            (self,&cf_clearInputText,0,0,1);
  return;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::getFreeDiskspace @ 0x10005e4b0 (0x10005e4b0-0x10005e563 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_long_long AU6EVQKyPgDcJnhLxvyuaQwD::getFreeDiskspace(ID param_1,SEL param_2)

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
    IVar2 = NSFileManager::objectForKey_(IVar2,*(undefined8 *)PTR__NSFileSystemFreeSize_100168058);
    IVar2 = NSFileManager::unsignedLongLongValue(IVar2);
    uVar3 = IVar2 >> 0x14;
  }
  _objc_autoreleasePoolPop(uVar1);
  return uVar3;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::ODeObm2EzYTdZoSkVIgk0Fo3: @ 0x10005e564 (0x10005e564-0x10005e643 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::ODeObm2EzYTdZoSkVIgk0Fo3_(ID param_1,SEL param_2,ID param_3)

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

// --- AU6EVQKyPgDcJnhLxvyuaQwD::isIPAddressValid: @ 0x10005e644 (0x10005e644-0x10005e717 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::isIPAddressValid_(ID param_1,SEL param_2,ID param_3)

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
LAB_10005e6ec:
    bVar4 = 1;
  }
  else {
    if ((iVar1 == 0) && (IVar2 = objc_stub::rangeOfString_(param_3,&cf_<html>), IVar2 != 0)) {
      IVar2 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
      IVar2 = objc_stub::count(IVar2);
      if (IVar2 == 8) goto LAB_10005e6ec;
    }
    bVar4 = 0;
  }
  return bVar4;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::IsValidIPAddress: @ 0x10005e718 (0x10005e718-0x10005e7ef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool AU6EVQKyPgDcJnhLxvyuaQwD::IsValidIPAddress_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  bool bVar4;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [4];
  
  if (param_3 == 0) {
    bVar4 = 0;
  }
  else {
    IVar2 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    IVar2 = objc_stub::stringByTrimmingCharactersInSet_(param_3,IVar2);
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar3 = (char *)objc_stub::UTF8String(IVar2);
    iVar1 = _inet_pton(2,pcVar3,auStack_34);
    if (iVar1 == 1) {
      bVar4 = 1;
    }
    else {
      iVar1 = _inet_pton(0x1e,pcVar3,auStack_44);
      bVar4 = (bool)(iVar1 == 1);
    }
  }
  return bVar4;
}

// --- AU6EVQKyPgDcJnhLxvyuaQwD::storeFrontIDSwitcherByLocale: @ 0x10005e7f0 (0x10005e7f0-0x10005e93f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void AU6EVQKyPgDcJnhLxvyuaQwD::storeFrontIDSwitcherByLocale_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  ulong uVar2;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    IVar1 = 0;
  }
  else {
    if (DAT_1001a2418 != -1) {
      FUN_1000e6efc();
    }
    IVar1 = objc_stub::uppercaseString(param_3);
    IVar1 = objc_stub::objectForKeyedSubscript_(DAT_1001a2410,IVar1);
  }
  self = _objc_alloc_init(&_OBJC_CLASS___SSAccount);
  uVar2 = _objc_opt_respondsToSelector(self,"setStoreFrontIdentifier:");
  if ((uVar2 & 1) != 0) {
    SSAccount::setStoreFrontIdentifier_(self,IVar1);
  }
  IVar1 = _objc_getClass("SSDevice");
  IVar1 = objc_stub::currentDevice(IVar1);
  objc_stub::reloadStoreFrontIdentifier(IVar1);
  IVar1 = _objc_getClass("SKUIClientContext");
  IVar1 = objc_stub::defaultContext(IVar1);
  IVar1 = objc_stub::applicationController(IVar1);
  objc_stub::_resetUserInterfaceAfterStoreFrontChange(IVar1);
  return;
}
