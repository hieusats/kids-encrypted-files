// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      iMnjeAnYpWXERCpD5AiQ — GCDWebServer HTTP REST API wrapper (port 16688, 21 GET routes)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_97efd03fd44535af4fcb92122dcb0ee9f749b2df275c1c3d80385d907e6cd863
// ============================================================================
// --- iMnjeAnYpWXERCpD5AiQ::sharedInstance @ 0x10007a8fc (0x10007a8fc-0x10007a96f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID iMnjeAnYpWXERCpD5AiQ::sharedInstance(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1001683f0;
  local_30 = 0xc0000000;
  local_28 = FUN_10007a970;
  puStack_20 = &DAT_100168688;
  if (DAT_1001a2468 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_1001a2468,&local_38);
  }
  return DAT_1001a2460;
}

// --- iMnjeAnYpWXERCpD5AiQ::init @ 0x10007a998 (0x10007a998-0x10007aa03 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID iMnjeAnYpWXERCpD5AiQ::init(ID param_1,SEL param_2)

{
  ID self;
  undefined8 uVar1;
  undefined8 uVar2;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::iMnjeAnYpWXERCpD5AiQ;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    uVar1 = _objc_alloc_init(&objc::class_t::GCDWebServer);
    uVar2 = *(undefined8 *)(self + 8);
    *(undefined8 *)(self + 8) = uVar1;
    NSObject::setupRoutes(self,uVar2);
  }
  return self;
}

// --- iMnjeAnYpWXERCpD5AiQ::setupRoutes @ 0x10007aa04 (0x10007aa04-0x10007aab3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void iMnjeAnYpWXERCpD5AiQ::setupRoutes(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID self;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  _objc_initWeak(auStack_38,param_1);
  self = *(ID *)(param_1 + 8);
  uVar1 = _objc_opt_class(&objc::class_t::GCDWebServerRequest);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_10007aad8;
  puStack_48 = &DAT_10016a430;
  _objc_copyWeak(auStack_40,auStack_38);
  objc_stub::addDefaultHandlerForMethod_requestClass_processBlock_(self,&cf_GET,uVar1,&local_60);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- iMnjeAnYpWXERCpD5AiQ::jsonResponse: @ 0x10007cf24 (0x10007cf24-0x10007cfe3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x14 bytes */

ID iMnjeAnYpWXERCpD5AiQ::jsonResponse_(ID param_1,SEL param_2,bool param_3)

{
  ID IVar1;
  cfstringStruct *local_38;
  cfstringStruct *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  pcStack_30 = &cf_success;
  if (param_3 == 0) {
    pcStack_30 = &cf_failed;
  }
  local_38 = &cf_status;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_30,&local_38,1);
  IVar1 = GCDWebServerDataResponse::responseWithJSONObject_
                    ((ID)&objc::class_t::GCDWebServerDataResponse,IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- iMnjeAnYpWXERCpD5AiQ::startServerWithPort: @ 0x10007cfe4 (0x10007cfe4-0x10007d027 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void iMnjeAnYpWXERCpD5AiQ::startServerWithPort_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  ID IVar1;
  
  IVar1 = objc_stub::isRunning(*(ID *)(param_1 + 8));
  if ((IVar1 & 1) == 0) {
    objc_stub::startWithPort_bonjourName_(*(ID *)(param_1 + 8),param_3,0);
    return;
  }
  return;
}

// --- iMnjeAnYpWXERCpD5AiQ::stopServer @ 0x10007d028 (0x10007d028-0x10007d05f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void iMnjeAnYpWXERCpD5AiQ::stopServer(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = objc_stub::isRunning(*(ID *)(param_1 + 8));
  if ((int)IVar1 == 0) {
    return;
  }
  objc_stub::stop(*(ID *)(param_1 + 8));
  return;
}

// --- iMnjeAnYpWXERCpD5AiQ::decodeURLString: @ 0x10007d060 (0x10007d060-0x10007d08f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID iMnjeAnYpWXERCpD5AiQ::decodeURLString_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  if (param_3 == 0) {
    return 0x10016b420;
  }
  IVar1 = objc_stub::stringByRemovingPercentEncoding(param_3);
  return IVar1;
}

// --- iMnjeAnYpWXERCpD5AiQ::loginFromUserAccount: @ 0x10007d090 ---
/* [OMITTED BY SCOPE FILTER: matched 'loginFromUserAccount' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- iMnjeAnYpWXERCpD5AiQ::handleDeviceChangeWithVersion:andRawModel: @ 0x10007d44c (0x10007d44c-0x10007d8f3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID iMnjeAnYpWXERCpD5AiQ::handleDeviceChangeWithVersion_andRawModel_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  dispatch_semaphore_t dsema;
  ID self;
  void *pvVar5;
  dispatch_time_t timeout;
  long lVar6;
  undefined *local_138;
  undefined8 local_130;
  code *local_128;
  undefined *puStack_120;
  ID local_118;
  ID local_110;
  ID local_108;
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  dispatch_semaphore_t local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  code *local_b8;
  code *pcStack_b0;
  undefined8 local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  local_a0 = &cf_status;
  pcStack_98 = &cf_result;
  local_90 = &cf_failed;
  pcStack_88 = &cf_invalid_params;
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_90,&local_a0,2);
  IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
  if ((param_3 == 0) || (param_4 == 0)) {
    IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                      ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
  }
  else {
    IVar4 = decodeURLString_(param_1,param_4);
    dsema = _dispatch_semaphore_create(0);
    local_c8 = &local_d0;
    local_d0 = 0;
    local_c0 = 0x3032000000;
    local_b8 = FUN_10007d3f0;
    pcStack_b0 = FUN_10007d400;
    local_a8 = 0;
    self = delegate(param_1);
    puVar1 = PTR___NSConcreteStackBlock_1001683f0;
    if (self == 0) {
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,&cf_delegate_missing,&cf_result);
      IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                        ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
    }
    else {
      local_100 = PTR___NSConcreteStackBlock_1001683f0;
      local_f8 = 0xc2000000;
      local_f0 = FUN_10007d918;
      puStack_e8 = &DAT_100168508;
      local_d8 = &local_d0;
      local_e0 = dsema;
      objc_stub::setFakeCompletionBlock_(self,&local_100);
      local_138 = puVar1;
      local_130 = 0xc2000000;
      local_128 = FUN_10007d958;
      puStack_120 = &DAT_1001693e8;
      local_118 = self;
      local_110 = param_3;
      local_108 = IVar4;
      pvVar5 = _malloc(0x25);
      lVar6 = 0;
      do {
        *(byte *)((long)pvVar5 + (ulong)(ushort)(&DAT_10013ee00)[lVar6]) =
             (&DAT_100141380)[lVar6] ^ 0xbe;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0x24);
      *(undefined1 *)((long)pvVar5 + 0x24) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
      _free(pvVar5);
      if (IVar4 != 0) {
        (*local_128)(&local_138,IVar4);
      }
      timeout = _dispatch_time(0,10000000000);
      lVar6 = _dispatch_semaphore_wait(dsema,timeout);
      if (lVar6 == 0) {
        if (local_c8[5] != 0) {
          IVar4 = objc_stub::containsString_(local_c8[5],&cf_true_);
          if ((int)IVar4 == 0) {
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,&cf_failed,&cf_status);
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,local_c8[5],&cf_result);
          }
          else {
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,&cf_success,&cf_status);
            IVar4 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                              (local_c8[5],&cf_true_,&cf___);
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,IVar4,&cf_result);
          }
        }
      }
      else {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,&cf_timeout,&cf_status);
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,&cf_IPCresponsetimeout,&cf_result);
        objc_stub::setFakeCompletionBlock_(self,0);
      }
      IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                        ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
    }
    __Block_object_dispose(&local_d0,8);
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- iMnjeAnYpWXERCpD5AiQ::handleWipeApplicationFromBundle:inTimeOut: @ 0x10007dd50 (0x10007dd50-0x10007e013 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID iMnjeAnYpWXERCpD5AiQ::handleWipeApplicationFromBundle_inTimeOut_
             (ID param_1,SEL param_2,ID param_3,int param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  dispatch_semaphore_t dsema;
  dispatch_time_t timeout;
  long lVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *local_f0;
  undefined8 local_e8;
  code *local_e0;
  undefined *puStack_d8;
  dispatch_semaphore_t local_d0;
  cfstringStruct *local_c8;
  cfstringStruct *pcStack_c0;
  cfstringStruct *local_b8;
  cfstringStruct *pcStack_b0;
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  iVar5 = param_4;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_alloc_init(&objc::class_t::qVuZpkLvdBNj8Jf1yjM);
  IVar3 = delegate(param_1);
  qVuZpkLvdBNj8Jf1yjM::setDelegate_(IVar2,IVar3);
  dsema = _dispatch_semaphore_create(0);
  local_f0 = PTR___NSConcreteStackBlock_1001683f0;
  local_e8 = 0xc2000000;
  local_e0 = FUN_10007e014;
  puStack_d8 = &DAT_100168878;
  local_d0 = dsema;
  qVuZpkLvdBNj8Jf1yjM::setCompletionBlock_(IVar2,(ID)&local_f0,iVar5);
  local_a8 = &cf_BundleIDs;
  pcStack_a0 = &cf_IsRemove;
  local_88 = param_3;
  local_80 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
  local_98 = &cf_FakeTask;
  local_78 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
  local_90 = &cf_Strongest;
  local_70 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_88,&local_a8,4);
  uVar6 = 0;
  qVuZpkLvdBNj8Jf1yjM::DiZSN8b5gLNdZGm8_Y7L6Jc8tVB8o0zFZSba_(IVar2,IVar3,0);
  timeout = _dispatch_time(0,(long)(int)param_4 * 1000000000);
  lVar4 = _dispatch_semaphore_wait(dsema,timeout);
  if (lVar4 == 0) {
    pcStack_b0 = &cf_Devicecleanedsuccessfully;
    local_b8 = &cf_success;
  }
  else {
    qVuZpkLvdBNj8Jf1yjM::setCompletionBlock_(IVar2,0,uVar6);
    pcStack_b0 = &cf_Wipetooktoolong;
    local_b8 = &cf_timeout;
  }
  local_c8 = &cf_status;
  pcStack_c0 = &cf_message;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_b8,&local_c8,2);
  IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                    ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- iMnjeAnYpWXERCpD5AiQ::handleBackupRRSFromBundle:withBKName:withComment:inTimeOut: @ 0x10007e01c (0x10007e01c-0x10007e51b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x2c bytes */

ID iMnjeAnYpWXERCpD5AiQ::handleBackupRRSFromBundle_withBKName_withComment_inTimeOut_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,int param_6)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  unsigned_long_long uVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  dispatch_semaphore_t dsema;
  dispatch_time_t timeout;
  long lVar8;
  undefined4 uVar9;
  undefined *local_f0;
  undefined8 local_e8;
  code *local_e0;
  undefined *puStack_d8;
  dispatch_semaphore_t local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  code *local_a8;
  code *pcStack_a0;
  undefined8 local_98;
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  local_90 = &cf_status;
  pcStack_88 = &cf_message;
  local_80 = &cf_failed;
  pcStack_78 = &cf_error_cannot_backup;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_80,&local_90,2);
  IVar2 = NSMutableDictionary::dictionaryWithDictionary_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar2);
  IVar3 = objc_stub::length(param_3);
  if (IVar3 == 0) {
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_error_bundle_empty,&cf_message);
    IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                      ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
  }
  else {
    IVar3 = delegate(param_1);
    if (IVar3 == 0) {
      NSMutableDictionary::setObject_forKeyedSubscript_
                (IVar2,&cf_error_delegate_missing,&cf_message);
    }
    else {
      uVar4 = y4cEY6vyuRuwzvNQum::getFreeDiskspace((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
      if ((int)uVar4 < 0x80) {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_error_storage_full,&cf_message);
        IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                          ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
        goto LAB_10007e4b4;
      }
      if ((param_4 == 0) || (IVar5 = objc_stub::isEqualToString_(param_4,&cf___), (int)IVar5 != 0))
      {
        IVar5 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
        NSDateFormatter::setDateFormat_(IVar5,&cf_yyyy_MM_dd_HH_mm_ss_SSS);
        IVar6 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
        param_4 = NSDateFormatter::stringFromDate_(IVar5,IVar6);
      }
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
      uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
      IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      uVar9 = 1;
      NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                (IVar5,uVar7,1,0,0);
      IVar5 = _objc_alloc(&objc::class_t::z6DsBZmfMSE3Lst5);
      IVar5 = z6DsBZmfMSE3Lst5::initWithOutput_(IVar5,0);
      z6DsBZmfMSE3Lst5::setDelegate_(IVar5,IVar3);
      dsema = _dispatch_semaphore_create(0);
      local_c8 = &local_c0;
      local_c0 = 0;
      local_b0 = 0x3032000000;
      local_a8 = FUN_10007d3f0;
      pcStack_a0 = FUN_10007d400;
      local_98 = 0;
      local_f0 = PTR___NSConcreteStackBlock_1001683f0;
      local_e8 = 0xc2000000;
      local_e0 = FUN_10007e5f0;
      puStack_d8 = &DAT_100168508;
      local_d0 = dsema;
      local_b8 = local_c8;
      z6DsBZmfMSE3Lst5::setCompletionBlock_(IVar5,(ID)&local_f0,uVar9);
      z6DsBZmfMSE3Lst5::
      qGG7qCyGdKMtThtpj_M1maCDi8Zu62gDwrnEjzM_hFMvRSuwRqeJrfbtH8s72_PHSYzpbJjUH3ZxirDOgoA_mbc6Shn1pJGHWesRGtjh_
                (IVar5,param_3,param_4,0,0,param_5);
      timeout = _dispatch_time(0,(long)(int)param_6 * 1000000000);
      lVar8 = _dispatch_semaphore_wait(dsema,timeout);
      if (lVar8 == 0) {
        if (local_b8[5] != 0) {
          IVar3 = objc_stub::containsString_(local_b8[5],&cf_error_);
          if ((IVar3 & 1) == 0) {
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_success,&cf_status);
          }
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,local_b8[5],&cf_message);
        }
      }
      else {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_timeout,&cf_status);
        uVar9 = 0x16fdc0;
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_error_backup_timeout);
        z6DsBZmfMSE3Lst5::setCompletionBlock_(IVar5,0,uVar9);
      }
      __Block_object_dispose(&local_c0,8);
    }
    IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                      ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
  }
LAB_10007e4b4:
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- iMnjeAnYpWXERCpD5AiQ::handleRestoreRRSFromName:inTimeOut: @ 0x10007e630 (0x10007e630-0x10007eadf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID iMnjeAnYpWXERCpD5AiQ::handleRestoreRRSFromName_inTimeOut_
             (ID param_1,SEL param_2,ID param_3,int param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  dispatch_semaphore_t dsema;
  dispatch_time_t timeout;
  long lVar6;
  undefined4 uVar7;
  cfstringStruct **ppcVar8;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  dispatch_semaphore_t local_c8;
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  code *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  local_88 = &cf_status;
  pcStack_80 = &cf_message;
  local_78 = &cf_failed;
  pcStack_70 = &cf_error_cannot_restore;
  ppcVar8 = &local_88;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_78,ppcVar8,2);
  uVar7 = SUB84(ppcVar8,0);
  IVar2 = NSMutableDictionary::dictionaryWithDictionary_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar2);
  IVar3 = objc_stub::length(param_3);
  if (IVar3 == 0) {
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_error_rrsname_empty,&cf_message);
    IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                      ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
  }
  else {
    IVar3 = delegate(param_1);
    if (IVar3 == 0) {
      NSMutableDictionary::setObject_forKeyedSubscript_
                (IVar2,&cf_error_delegate_missing,&cf_message);
      IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                        ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
    }
    else {
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
      IVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
      IVar5 = objc_stub::containsString_(param_3,&cf__plist);
      if ((int)IVar5 == 0) {
        param_3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____plist);
      }
      IVar4 = objc_stub::stringByAppendingPathComponent_(IVar4,param_3);
      IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      IVar4 = NSFileManager::fileExistsAtPath_(IVar5,IVar4);
      if ((IVar4 & 1) == 0) {
        NSMutableDictionary::setObject_forKeyedSubscript_
                  (IVar2,&cf_error_rrs_not_exist_in_path,&cf_message);
        IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                          ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
      }
      else {
        IVar4 = _objc_alloc_init(&objc::class_t::H9Da0FAK72NORI8P5zrFsRzG);
        H9Da0FAK72NORI8P5zrFsRzG::setDelegate_(IVar4,IVar3);
        dsema = _dispatch_semaphore_create(0);
        local_c0 = &local_b8;
        local_b8 = 0;
        local_a8 = 0x3032000000;
        local_a0 = FUN_10007d3f0;
        pcStack_98 = FUN_10007d400;
        local_90 = 0;
        local_e8 = PTR___NSConcreteStackBlock_1001683f0;
        local_e0 = 0xc2000000;
        local_d8 = FUN_10007ebb0;
        puStack_d0 = &DAT_100168508;
        local_c8 = dsema;
        local_b0 = local_c0;
        H9Da0FAK72NORI8P5zrFsRzG::setCompletionBlock_(IVar4,(ID)&local_e8,uVar7);
        H9Da0FAK72NORI8P5zrFsRzG::MkZd99Tu34TzQVkPLBZqR4H_N2zAi706OboDk8dczk0jE7KY_(IVar4,param_3,0)
        ;
        timeout = _dispatch_time(0,(long)(int)param_4 * 1000000000);
        lVar6 = _dispatch_semaphore_wait(dsema,timeout);
        if (lVar6 == 0) {
          if (local_b0[5] != 0) {
            IVar3 = objc_stub::containsString_(local_b0[5],&cf_error_);
            if ((IVar3 & 1) == 0) {
              NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_success,&cf_status);
            }
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,local_b0[5],&cf_message);
          }
        }
        else {
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_timeout,&cf_status);
          uVar7 = 0x16fdc0;
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,&cf_error_backup_timeout);
          H9Da0FAK72NORI8P5zrFsRzG::setCompletionBlock_(IVar4,0,uVar7);
        }
        __Block_object_dispose(&local_b8,8);
        IVar2 = GCDWebServerDataResponse::responseWithJSONObject_
                          ((ID)&objc::class_t::GCDWebServerDataResponse,IVar2);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- iMnjeAnYpWXERCpD5AiQ::handleFakeRegionFrom:byIPAddress: @ 0x10007ebf0 (0x10007ebf0-0x10007f0a7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x20 bytes */

ID __thiscall
iMnjeAnYpWXERCpD5AiQ::handleFakeRegionFrom_byIPAddress_
          (iMnjeAnYpWXERCpD5AiQ *this,ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  dispatch_semaphore_t pdVar4;
  ID IVar5;
  ID self;
  dispatch_time_t dVar6;
  undefined4 uVar7;
  cfstringStruct *pcVar8;
  undefined *local_1e8;
  undefined8 local_1e0;
  code *local_1d8;
  undefined *puStack_1d0;
  iMnjeAnYpWXERCpD5AiQ *local_1c8;
  dispatch_semaphore_t local_1c0;
  undefined8 *local_1b8;
  undefined8 *puStack_1b0;
  undefined8 *local_1a8;
  undefined8 local_1a0;
  undefined8 *local_198;
  undefined8 local_190;
  code *local_188;
  code *pcStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 *local_168;
  undefined8 local_160;
  code *local_158;
  code *pcStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 *local_138;
  undefined8 local_130;
  code *local_128;
  code *pcStack_120;
  cfstringStruct *local_118;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  dispatch_semaphore_t local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 *local_d8;
  undefined8 local_d0;
  code *local_c8;
  code *pcStack_c0;
  SEL local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  cfstringStruct *local_a0;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  long local_80;
  
  uVar7 = (undefined4)param_4;
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  local_d8 = &local_e0;
  local_e0 = 0;
  local_d0 = 0x3032000000;
  local_c8 = FUN_10007d3f0;
  pcStack_c0 = FUN_10007d400;
  local_b8 = param_2;
  IVar3 = objc_stub::isEqualToString_((ID)param_2,&cf_0);
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  if (((IVar3 & 1) != 0) || (IVar3 = objc_stub::length(local_d8[5]), IVar3 == 0)) {
    pdVar4 = _dispatch_semaphore_create(0);
    IVar3 = NSURLSessionConfiguration::ephemeralSessionConfiguration
                      ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
    NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar3,0x4024000000000000);
    IVar5 = delegate((ID)this);
    objc_stub::applySystemProxyToConfiguration_(IVar5,IVar3);
    IVar5 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,param_3);
    self = delegate((ID)this);
    local_110 = puVar1;
    local_108 = 0xc2000000;
    local_100 = FUN_10007f10c;
    puStack_f8 = &DAT_100168508;
    local_e8 = &local_e0;
    uVar7 = 0;
    local_f0 = pdVar4;
    objc_stub::fetchIPAddressFromURL_sessionConfig_checkDuplicate_duplicateCheck_completion_
              (self,IVar5,IVar3,0,&PTR___NSConcreteGlobalBlock_10016a460,&local_110);
    dVar6 = _dispatch_time(0,12000000000);
    _dispatch_semaphore_wait(pdVar4,dVar6);
  }
  IVar3 = objc_stub::length(local_d8[5]);
  if (IVar3 < 7) {
    IVar3 = jsonResponse_((ID)this,0);
  }
  else {
    local_140 = 0;
    local_130 = 0x3032000000;
    local_128 = FUN_10007d3f0;
    pcStack_120 = FUN_10007d400;
    local_118 = &cf_error_unknown;
    local_138 = &local_140;
    pdVar4 = _dispatch_semaphore_create(0);
    puStack_1b0 = &local_170;
    local_170 = 0;
    local_160 = 0x3032000000;
    local_158 = FUN_10007d3f0;
    pcStack_150 = FUN_10007d400;
    local_148 = 0;
    local_1a8 = &local_1a0;
    local_1a0 = 0;
    local_190 = 0x3032000000;
    local_188 = FUN_10007d3f0;
    pcStack_180 = FUN_10007d400;
    local_178 = 0;
    local_1e8 = puVar1;
    local_1e0 = 0xc2000000;
    local_1d8 = FUN_10007f154;
    puStack_1d0 = &DAT_10016a480;
    local_1c8 = this;
    local_1c0 = pdVar4;
    local_1b8 = &local_140;
    local_198 = local_1a8;
    local_168 = puStack_1b0;
    RvSWmUY9SjxzJZtl9A0PE::generateFakeRegionDataFromIP_completion_
              ((ID)&objc::class_t::RvSWmUY9SjxzJZtl9A0PE,local_d8[5],(ID)&local_1e8,uVar7);
    dVar6 = _dispatch_time(0,20000000000);
    _dispatch_semaphore_wait(pdVar4,dVar6);
    IVar3 = objc_stub::containsString_(local_138[5],&cf_error);
    pcVar8 = &cf_failed;
    if ((IVar3 & 1) == 0) {
      IVar3 = objc_stub::isEqualToString_(local_138[5],&cf_false);
      pcVar8 = &cf_failed;
      if ((int)IVar3 == 0) {
        pcVar8 = &cf_success;
      }
    }
    if ((local_168[5] == 0) || (local_198[5] == 0)) {
      pcStack_90 = &cf_timeout;
    }
    else {
      pcStack_90 = (cfstringStruct *)
                   NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
    }
    local_b0 = &cf_status;
    pcStack_a8 = &cf_message;
    local_a0 = &cf_ip_address;
    local_88 = &cf_unknown;
    if ((cfstringStruct *)local_d8[5] != (cfstringStruct *)0x0) {
      local_88 = (cfstringStruct *)local_d8[5];
    }
    local_98 = pcVar8;
    IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_98,&local_b0,3);
    IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                      ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
    __Block_object_dispose(&local_1a0,8);
    __Block_object_dispose(&local_170,8);
    __Block_object_dispose(&local_140,8);
  }
  __Block_object_dispose(&local_e0,8);
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- iMnjeAnYpWXERCpD5AiQ::delegate @ 0x10007f420 (0x10007f420-0x10007f427 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID iMnjeAnYpWXERCpD5AiQ::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- iMnjeAnYpWXERCpD5AiQ::setDelegate: @ 0x10007f428 (0x10007f428-0x10007f42f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void iMnjeAnYpWXERCpD5AiQ::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- iMnjeAnYpWXERCpD5AiQ::.cxx_destruct @ 0x10007f430 (0x10007f430-0x10007f43b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void iMnjeAnYpWXERCpD5AiQ::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
