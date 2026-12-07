// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      Anna_RRSManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_39b5b7d1e6c2b3e7dce24c6d206ad46d56ec10f0e5c7f127c9db02e1dd74a291
// ============================================================================
// --- Anna_RRSManager::initWithOutputStream: @ 0x1000847a8 (0x1000847a8-0x1000848df inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID Anna_RRSManager::initWithOutputStream_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID local_50;
  class_t *pcStack_48;
  
  pcStack_48 = &objc::class_t::Anna_RRSManager;
  local_50 = param_1;
  self = NSObject::init((ID)&local_50,"init");
  if (self != 0) {
    *(ID *)(self + 8) = param_3;
    IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    *(ID *)(self + 0x10) = IVar1;
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ServerInfor_plist);
    IVar1 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar1);
    NSObject::setDictRRSServer_(self,IVar1);
  }
  return self;
}

// --- Anna_RRSManager::dealloc @ 0x1000848e0 (0x1000848e0-0x10008494f inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_RRSManager::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  setFileTransfer_(param_1,0);
  setDictRRSServer_(param_1,0);
  pcStack_28 = &objc::class_t::Anna_RRSManager;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- Anna_RRSManager::pjZRyhWwAvi2vevb4:yh7WAM3gg13D5jOzAMO: @ 0x100084950 (0x100084950-0x1000849d3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_RRSManager::pjZRyhWwAvi2vevb4_yh7WAM3gg13D5jOzAMO_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  
  if (*(long *)(param_1 + 8) == 0) {
    return;
  }
  self = objc_stub::delegate(param_1);
  objc_stub::tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
            (self,param_3,param_4,*(undefined8 *)(param_1 + 8));
  return;
}

// --- Anna_RRSManager::uploadRRS:completion: @ 0x1000849d4 (0x1000849d4-0x100084ba7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void __thiscall
Anna_RRSManager::uploadRRS_completion_
          (Anna_RRSManager *this,ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  SEL local_60;
  ID local_58;
  
  if (((param_2 == (SEL)0x0) || (IVar1 = objc_stub::count((ID)param_2), IVar1 == 0)) ||
     (IVar1 = dictRRSServer((ID)this), IVar1 == 0)) {
    if (param_3 != 0) {
      (**(code **)(param_3 + 0x10))(param_3,0);
    }
    return;
  }
  uVar2 = _objc_autoreleasePoolPush(0);
  IVar1 = dictRRSServer((ID)this);
  IVar1 = objc_stub::objectForKey_(IVar1,&cf_HostIP);
  IVar3 = dictRRSServer((ID)this);
  IVar3 = objc_stub::objectForKey_(IVar3,&cf_HostPort);
  IVar3 = objc_stub::intValue(IVar3);
  IVar4 = _objc_alloc_init(&objc::class_t::pngPJ211TMqcDTaY7xYEP);
  if (IVar4 != 0) {
    pngPJ211TMqcDTaY7xYEP::connectToServer_onPort_(IVar4,IVar1,(unsigned_short)IVar3);
    local_80 = PTR___NSConcreteStackBlock_1001683f0;
    local_78 = 0xc2000000;
    local_70 = FUN_100084ba8;
    puStack_68 = &DAT_10016a4f0;
    local_60 = param_2;
    local_58 = param_3;
    pngPJ211TMqcDTaY7xYEP::uploadFiles_index_completion_(IVar4,(ID)param_2,0,(ID)&local_80,param_5);
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- Anna_RRSManager::Anna_BeginUpload: @ 0x100084c64 (0x100084c64-0x100084deb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_RRSManager::Anna_BeginUpload_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined4 in_w4;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar1 = NSString::stringByAppendingPathComponent_(IVar1,param_3);
  IVar2 = NSString::stringByReplacingOccurrencesOfString_withString_(IVar1,&cf__plist,&cf__tar_gz);
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar1);
  if (((int)IVar3 != 0) &&
     (IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar2), (int)IVar3 != 0)) {
    NSMutableArray::addObject_(self,IVar1);
    NSMutableArray::addObject_(self,IVar2);
  }
  if (self != 0) {
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_100084dec;
    puStack_50 = &DAT_100168a70;
    local_48 = param_1;
    uploadRRS_completion_(param_1,self,(ID)&local_68,in_w4);
  }
  return;
}

// --- Anna_RRSManager::delegate @ 0x100084ee0 (0x100084ee0-0x100084ee7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_RRSManager::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- Anna_RRSManager::setDelegate: @ 0x100084ee8 (0x100084ee8-0x100084eef inclusive) ---
/* Function Stack Size: 0x18 bytes */

void Anna_RRSManager::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- Anna_RRSManager::dictRRSServer @ 0x100084ef0 (0x100084ef0-0x100084ef7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_RRSManager::dictRRSServer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- Anna_RRSManager::setDictRRSServer: @ 0x100084ef8 (0x100084ef8-0x100084f03 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_RRSManager::setDictRRSServer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- Anna_RRSManager::fileTransfer @ 0x100084f04 (0x100084f04-0x100084f0b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_RRSManager::fileTransfer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- Anna_RRSManager::setFileTransfer: @ 0x100084f0c (0x100084f0c-0x100084f17 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_RRSManager::setFileTransfer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- Anna_RRSManager::.cxx_destruct @ 0x100084f18 (0x100084f18-0x100084f5f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_RRSManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
