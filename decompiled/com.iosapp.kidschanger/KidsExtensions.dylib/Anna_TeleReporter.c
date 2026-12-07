// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      Anna_TeleReporter — Canonical unobfuscated Telegram reporting client (== iu1Qt6p7He6ZeroY4oem)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_ee5e1b07d7995f719cf4d889ee37c124d6f1744e313e2a0a8d17da1fb813d44b
// ============================================================================
// --- Anna_TeleReporter::init @ 0x1e19c (0x1e19c-0x1e1cf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_TeleReporter::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_20;
  class_t *pcStack_18;
  
  pcStack_18 = &objc::class_t::Anna_TeleReporter;
  local_20 = param_1;
  IVar1 = NSObject::init((ID)&local_20,"init");
  return IVar1;
}

// --- Anna_TeleReporter::initWithBotToken:chatID: @ 0x1e1d0 (0x1e1d0-0x1e463 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_TeleReporter::initWithBotToken_chatID_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
  cfstringStruct *pcVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  cfstringStruct *local_70;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  cfstringStruct *local_58;
  
  pvVar1 = _malloc(0x19);
  if (pvVar1 == (void *)0x0) {
    pcVar2 = &cf___;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar7) = (&DAT_000301e4)[lVar7] ^ 0x4b;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x18);
    *(undefined1 *)((long)pvVar1 + 0x18) = 0;
    pcVar2 = (cfstringStruct *)NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(0xb);
  if (pvVar1 == (void *)0x0) {
    pcVar3 = &cf___;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar7) = (&DAT_000301fc)[lVar7] ^ 0x4b;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 10);
    *(undefined1 *)((long)pvVar1 + 10) = 0;
    pcVar3 = (cfstringStruct *)NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(0x2f);
  if (pvVar1 == (void *)0x0) {
    pcVar4 = &cf___;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar7) = (&DAT_00030206)[lVar7] ^ 0x4b;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x2e);
    *(undefined1 *)((long)pvVar1 + 0x2e) = 0;
    pcVar4 = (cfstringStruct *)NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  local_80 = &cf_f1e3be3af854a4f335a14f30a;
  pcStack_78 = &cf_b79bfa8f6c55e417956;
  local_70 = &cf_c2ef2c91bc0a79889b689c;
  local_68 = pcVar2;
  pcStack_60 = pcVar3;
  local_58 = pcVar4;
  IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_68,&local_80,3);
  if (IVar5 != 0) {
    _objc_sync_enter();
    IVar6 = NSDictionary::objectForKeyedSubscript_(IVar5,&cf_b79bfa8f6c55e417956);
    setBeb89acab721369c4a3_(param_1,IVar6);
    IVar5 = NSDictionary::objectForKeyedSubscript_(IVar5,&cf_c2ef2c91bc0a79889b689c);
    setA793ea1a3d670917647_(param_1,IVar5);
    _objc_sync_exit(param_1);
  }
  return;
}

// --- Anna_TeleReporter::sessionIgnoringSystemProxy @ 0x1e478 (0x1e478-0x1e53f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_TeleReporter::sessionIgnoringSystemProxy(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = NSURLSessionConfiguration::ephemeralSessionConfiguration
                    ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
  NSURLSessionConfiguration::setConnectionProxyDictionary_
            (IVar1,*(undefined8 *)PTR____NSDictionary0___00034280);
  NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar1,0x4024000000000000);
  NSURLSessionConfiguration::setTimeoutIntervalForResource_(IVar1,0x403e000000000000);
  NSURLSessionConfiguration::setRequestCachePolicy_(IVar1,1);
  NSURLSessionConfiguration::setURLCache_(IVar1,0);
  NSURLSessionConfiguration::setAllowsCellularAccess_(IVar1,1);
  NSURLSessionConfiguration::setAllowsExpensiveNetworkAccess_(IVar1,1);
  NSURLSessionConfiguration::setAllowsConstrainedNetworkAccess_(IVar1,0);
  NSURLSessionConfiguration::setHTTPShouldUsePipelining_(IVar1,0);
  IVar1 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,IVar1);
  return IVar1;
}

// --- Anna_TeleReporter::bot_ReportingbyString: @ 0x1e540 (0x1e540-0x1e7ff inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_TeleReporter::bot_ReportingbyString_(ID param_1,SEL param_2,ID param_3)

{
  void *pvVar1;
  ID IVar2;
  ID self;
  long lVar3;
  
  pvVar1 = _malloc(0x1d);
  if (pvVar1 != (void *)0x0) {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = (&DAT_00030181)[lVar3] ^ (byte)lVar3 ^ 0x35;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x1c);
    *(undefined1 *)((long)pvVar1 + 0x1c) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(0x16);
  if (pvVar1 != (void *)0x0) {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = (&DAT_0003019f)[lVar3] ^ (byte)lVar3 ^ 0xe3;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x15);
    *(undefined1 *)((long)pvVar1 + 0x15) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(7);
  if (pvVar1 != (void *)0x0) {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = (&DAT_000301b6)[lVar3] ^ (byte)lVar3 ^ 0xd3;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 6);
    *(undefined1 *)((long)pvVar1 + 6) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(param_3,IVar2);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____________);
  IVar2 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar2);
  IVar2 = NSURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSURLRequest,IVar2);
  self = sessionIgnoringSystemProxy(param_1);
  IVar2 = objc_stub::dataTaskWithRequest_completionHandler_
                    (self,IVar2,&PTR___NSConcreteGlobalBlock_000352b8);
  objc_stub::resume(IVar2);
  return;
}

// --- Anna_TeleReporter::bot_ReportingByImage: @ 0x1e804 (0x1e804-0x1ed4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_TeleReporter::bot_ReportingByImage_(ID param_1,SEL param_2,ID param_3)

{
  void *pvVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  
  pvVar1 = _malloc(0x1d);
  if (pvVar1 != (void *)0x0) {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = (&DAT_00030181)[lVar5] ^ (byte)lVar5 ^ 0x35;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x1c);
    *(undefined1 *)((long)pvVar1 + 0x1c) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(0x14);
  if (pvVar1 != (void *)0x0) {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = (&DAT_000301be)[lVar5] ^ (byte)lVar5 ^ 0xa9;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x13);
    *(undefined1 *)((long)pvVar1 + 0x13) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
  IVar2 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar2);
  IVar3 = NSMutableData::data((ID)&_OBJC_CLASS___NSMutableData);
  pvVar1 = _malloc(8);
  if (pvVar1 != (void *)0x0) {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = (&DAT_000301d3)[lVar5] ^ (byte)lVar5 ^ 0x76;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 7);
    *(undefined1 *)((long)pvVar1 + 7) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_Content_Disposition_form_data_name_____);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf_Content_Disposition_form_data_name__photo__filename__image_jpg_);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = objc_stub::dataUsingEncoding_(0x378b8,4);
  NSMutableData::appendData_(IVar3,IVar4);
  NSMutableData::appendData_(IVar3,param_3);
  IVar4 = objc_stub::dataUsingEncoding_(0x35718,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar2 = NSMutableURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSMutableURLRequest,IVar2);
  NSMutableURLRequest::setHTTPMethod_(IVar2,&cf_POST);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_multipart_form_data_boundary___);
  NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,IVar4,&cf_Content_Type);
  NSMutableURLRequest::setHTTPBody_(IVar2,IVar3);
  IVar3 = sessionIgnoringSystemProxy(param_1);
  IVar2 = objc_stub::dataTaskWithRequest_completionHandler_
                    (IVar3,IVar2,&PTR___NSConcreteGlobalBlock_000352d8);
  objc_stub::resume(IVar2);
  return;
}

// --- Anna_TeleReporter::bot_ReportingByImage:withCaption: @ 0x1ed54 (0x1ed54-0x1f33b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_TeleReporter::bot_ReportingByImage_withCaption_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  
  pvVar1 = _malloc(0x1d);
  if (pvVar1 != (void *)0x0) {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = (&DAT_00030181)[lVar5] ^ (byte)lVar5 ^ 0x35;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x1c);
    *(undefined1 *)((long)pvVar1 + 0x1c) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(0x14);
  if (pvVar1 != (void *)0x0) {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = (&DAT_000301be)[lVar5] ^ (byte)lVar5 ^ 0xa9;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x13);
    *(undefined1 *)((long)pvVar1 + 0x13) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  pvVar1 = _malloc(8);
  if (pvVar1 != (void *)0x0) {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = (&DAT_000301d3)[lVar5] ^ (byte)lVar5 ^ 0x76;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 7);
    *(undefined1 *)((long)pvVar1 + 7) = 0;
    NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
  IVar2 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar2);
  IVar3 = NSMutableData::data((ID)&_OBJC_CLASS___NSMutableData);
  IVar4 = objc_stub::length(param_4);
  if (IVar4 != 0) {
    pvVar1 = _malloc(8);
    if (pvVar1 != (void *)0x0) {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar1 + lVar5) = (&DAT_000301dc)[lVar5] ^ (byte)lVar5 ^ 0xce;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 7);
      *(undefined1 *)((long)pvVar1 + 7) = 0;
      NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
      _free(pvVar1);
    }
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____);
    IVar4 = NSString::dataUsingEncoding_(IVar4,4);
    NSMutableData::appendData_(IVar3,IVar4);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf_Content_Disposition_form_data_name_____);
    IVar4 = NSString::dataUsingEncoding_(IVar4,4);
    NSMutableData::appendData_(IVar3,IVar4);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___);
    IVar4 = NSString::dataUsingEncoding_(IVar4,4);
    NSMutableData::appendData_(IVar3,IVar4);
  }
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf_Content_Disposition_form_data_name__photo__filename__image_jpg_);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = objc_stub::dataUsingEncoding_(0x378b8,4);
  NSMutableData::appendData_(IVar3,IVar4);
  NSMutableData::appendData_(IVar3,param_3);
  IVar4 = objc_stub::dataUsingEncoding_(0x35718,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______);
  IVar4 = NSString::dataUsingEncoding_(IVar4,4);
  NSMutableData::appendData_(IVar3,IVar4);
  IVar2 = NSMutableURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSMutableURLRequest,IVar2);
  NSMutableURLRequest::setHTTPMethod_(IVar2,&cf_POST);
  IVar4 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_multipart_form_data_boundary___);
  NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,IVar4,&cf_Content_Type);
  NSMutableURLRequest::setHTTPBody_(IVar2,IVar3);
  IVar3 = sessionIgnoringSystemProxy(param_1);
  IVar2 = objc_stub::dataTaskWithRequest_completionHandler_
                    (IVar3,IVar2,&PTR___NSConcreteGlobalBlock_000352f8);
  objc_stub::resume(IVar2);
  return;
}

// --- Anna_TeleReporter::a793ea1a3d670917647 @ 0x1f340 (0x1f340-0x1f347 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_TeleReporter::a793ea1a3d670917647(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- Anna_TeleReporter::setA793ea1a3d670917647: @ 0x1f348 (0x1f348-0x1f353 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_TeleReporter::setA793ea1a3d670917647_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- Anna_TeleReporter::beb89acab721369c4a3 @ 0x1f354 (0x1f354-0x1f35b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_TeleReporter::beb89acab721369c4a3(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- Anna_TeleReporter::setBeb89acab721369c4a3: @ 0x1f35c (0x1f35c-0x1f367 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_TeleReporter::setBeb89acab721369c4a3_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- Anna_TeleReporter::.cxx_destruct @ 0x1f368 (0x1f368-0x1f397 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_TeleReporter::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
