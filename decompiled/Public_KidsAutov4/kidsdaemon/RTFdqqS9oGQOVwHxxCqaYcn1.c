// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      RTFdqqS9oGQOVwHxxCqaYcn1
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_2106c33cfcb9127864a25a1e04074b63c5e32abe89c1079134d0f2f0e906a031
// ============================================================================
// --- RTFdqqS9oGQOVwHxxCqaYcn1::ZcpD2JlnIz0C8cO1N4Cj:XWpPLq3IjGNY8qFohPJtXE: @ 0x100050514 (0x100050514-0x100050823 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool RTFdqqS9oGQOVwHxxCqaYcn1::ZcpD2JlnIz0C8cO1N4Cj_XWpPLq3IjGNY8qFohPJtXE_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined8 local_c0;
  undefined8 local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  ID local_90;
  cfstringStruct *pcStack_88;
  ID local_80;
  cfstringStruct *pcStack_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
  if ((int)IVar1 == 0) {
    bVar5 = 0;
  }
  else {
    IVar1 = objc_stub::stringByAppendingString_(param_3,&cf__tmp);
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_openssl);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    NSTask::setLaunchPath_(IVar2,uVar4);
    local_b0 = &cf_enc;
    pcStack_a8 = &cf__aes_256_cbc;
    local_a0 = &cf__salt;
    pcStack_98 = &cf__in;
    pcStack_88 = &cf__out;
    pcStack_78 = &cf__k;
    local_90 = param_3;
    local_80 = IVar1;
    local_70 = param_4;
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b0,9);
    NSTask::setArguments_(IVar2,IVar3);
    IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(IVar2,IVar3);
    NSTask::launch(IVar2);
    NSTask::waitUntilExit(IVar2);
    IVar2 = NSTask::terminationStatus(IVar2);
    if ((int)IVar2 == 0) {
      IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      local_b8 = 0;
      IVar2 = NSFileManager::removeItemAtPath_error_(IVar2,param_3,&local_b8);
      uVar4 = local_b8;
      if ((IVar2 & 1) == 0) {
        bVar5 = 0;
      }
      else {
        IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        local_c0 = uVar4;
        IVar1 = NSFileManager::moveItemAtPath_toPath_error_(IVar2,IVar1,param_3,&local_c0);
        bVar5 = (bool)IVar1;
      }
    }
    else {
      IVar1 = NSPipe::fileHandleForReading(IVar3);
      IVar1 = NSPipe::readDataToEndOfFile(IVar1);
      IVar2 = _objc_alloc(&_OBJC_CLASS___NSString);
      NSString::initWithData_encoding_(IVar2,IVar1,4);
      bVar5 = 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar5;
}

// --- RTFdqqS9oGQOVwHxxCqaYcn1::o3FRozaEIOEPKTdDhSMSjN:XWpPLq3IjGNY8qFohPJtXE: @ 0x100050858 (0x100050858-0x100050b47 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID RTFdqqS9oGQOVwHxxCqaYcn1::o3FRozaEIOEPKTdDhSMSjN_XWpPLq3IjGNY8qFohPJtXE_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  cfstringStruct *local_b8;
  cfstringStruct *pcStack_b0;
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  ID IStack_90;
  cfstringStruct *local_88;
  ID IStack_80;
  cfstringStruct *local_78;
  ID IStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
  if ((int)IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                      (param_3,&cf__tar_gz,&cf__tmp_tar_gz);
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar2 = NSFileManager::fileExistsAtPath_(IVar2,IVar1);
    if ((int)IVar2 != 0) {
      AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar1,1);
    }
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSTask);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_openssl);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    NSTask::setLaunchPath_(IVar2,uVar4);
    local_b8 = &cf_enc;
    pcStack_b0 = &cf__d;
    local_a8 = &cf__aes_256_cbc;
    pcStack_a0 = &cf__salt;
    local_98 = &cf__in;
    local_88 = &cf__out;
    local_78 = &cf__k;
    IStack_90 = param_3;
    IStack_80 = IVar1;
    IStack_70 = param_4;
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b8,10);
    NSTask::setArguments_(IVar2,IVar3);
    IVar3 = NSPipe::pipe((ID)&_OBJC_CLASS___NSPipe);
    NSTask::setStandardError_(IVar2,IVar3);
    NSTask::launch(IVar2);
    NSTask::waitUntilExit(IVar2);
    IVar2 = NSTask::terminationStatus(IVar2);
    if ((int)IVar2 != 0) {
      IVar1 = NSPipe::fileHandleForReading(IVar3);
      IVar1 = NSPipe::readDataToEndOfFile(IVar1);
      IVar2 = _objc_alloc(&_OBJC_CLASS___NSString);
      NSString::initWithData_encoding_(IVar2,IVar1,4);
      IVar1 = 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}
