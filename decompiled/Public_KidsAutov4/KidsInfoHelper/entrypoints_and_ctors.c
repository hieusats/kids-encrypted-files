// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsInfoHelper (arm64 slice SHA-256: 7f0f6e6e49d3059b6b1a04df528dcbc283d10d64d40d267d7167dc150300021d)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_d219e5080122780415cc67ca02b2110dd02f997ba38485eb650b98c6b7f27b5a, ev_d88c9a5d2ead86d1a9fbce1fa2fa85c1381190c42f9f6f8244c0706fe2b30113
// ============================================================================
// --- FUN_1000391f4 @ 0x1000391f4 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000391f4(long param_1)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID self;
  void *pvVar4;
  ID IVar5;
  long lVar6;
  
  uVar1 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ProxyData_plist);
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,uVar3);
  if (((int)IVar2 != 0) &&
     (IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar3),
     IVar2 != 0)) {
    IVar2 = NSDictionary::mutableCopy(IVar2);
    self = objc_stub::c5714480d7de7c8(*(ID *)(param_1 + 0x20));
    pvVar4 = _malloc(0xc);
    if (pvVar4 == (void *)0x0) {
      IVar5 = 0;
    }
    else {
      lVar6 = 0;
      do {
        *(byte *)((long)pvVar4 + lVar6) = "H8;%35\x1e:=5\"6"[lVar6 + 1] ^ (byte)lVar6 ^ 0x48;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0xb);
      *(undefined1 *)((long)pvVar4 + 0xb) = 0;
      IVar5 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar4);
      _free(pvVar4);
    }
    objc_stub::setObject_forKeyedSubscript_(self,IVar2,IVar5);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- FUN_10003949c @ 0x10003949c ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003949c(long param_1)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  
  uVar1 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ExtrasParameters_plist);
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,uVar3);
  if (((int)IVar2 != 0) &&
     (IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar3),
     IVar2 != 0)) {
    IVar2 = NSDictionary::mutableCopy(IVar2);
    IVar4 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_BLOCK_ALL_CANOPENURL);
    if (IVar4 == 0) {
      NSDictionary::setObject_forKeyedSubscript_(IVar2,&cf_false,&cf_BLOCK_ALL_CANOPENURL);
    }
    IVar4 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_BYPASS_JB_ENABLED);
    if (IVar4 == 0) {
      NSDictionary::setObject_forKeyedSubscript_(IVar2,&cf_true,&cf_BYPASS_JB_ENABLED);
    }
    IVar4 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_BYPASS_APPSTORE_APPS);
    if (IVar4 == 0) {
      NSDictionary::setObject_forKeyedSubscript_(IVar2,&cf_false,&cf_BYPASS_APPSTORE_APPS);
    }
    IVar4 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_VCAM_ENABLED);
    if (IVar4 == 0) {
      NSDictionary::setObject_forKeyedSubscript_(IVar2,&cf_false,&cf_VCAM_ENABLED);
    }
    IVar4 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_SENSITIVE_FAKE);
    if (IVar4 == 0) {
      NSDictionary::setObject_forKeyedSubscript_(IVar2,&cf_false,&cf_SENSITIVE_FAKE);
    }
    IVar4 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_ENABLE_FAKE_INFO);
    if (IVar4 == 0) {
      NSDictionary::setObject_forKeyedSubscript_(IVar2,&cf_true,&cf_ENABLE_FAKE_INFO);
    }
    IVar4 = objc_stub::c5714480d7de7c8(*(ID *)(param_1 + 0x20));
    objc_stub::setObject_forKeyedSubscript_(IVar4,IVar2,&cf_OtherParams);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}
