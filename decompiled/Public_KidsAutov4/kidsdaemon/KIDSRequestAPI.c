// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      KIDSRequestAPI
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_5ca1d50186dd7f78385dbbfda151ba103ea70204861c93f97f7d702be2dd0a59
// ============================================================================
// --- KIDSRequestAPI::sharedInstance_a170 @ 0x100090704 (0x100090704-0x100090733 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KIDSRequestAPI::sharedInstance_a170(ID param_1,SEL param_2)

{
  if (DAT_1001a24d8 != -1) {
    FUN_1000e6f74();
  }
  return DAT_1001a24d0;
}

// --- KIDSRequestAPI::dataTaskWithRequest_8db0:method_9661:completion_8db0: @ 0x100090760 (0x100090760-0x1000908bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KIDSRequestAPI::dataTaskWithRequest_8db0_method_9661_completion_8db0_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  IVar1 = NSURLSessionConfiguration::defaultSessionConfiguration
                    ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
  NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar1,0x404e000000000000);
  NSURLSessionConfiguration::setRequestCachePolicy_(IVar1,1);
  NSURLSessionConfiguration::setURLCache_(IVar1,0);
  IVar1 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,IVar1);
  objc_stub::setHTTPMethod_(param_3,param_4);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000908bc;
  puStack_50 = &DAT_1001686d8;
  local_48 = param_5;
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_(IVar1,param_3,&local_68);
  NSURLSession::resume(IVar1);
  return;
}

// --- KIDSRequestAPI::postWithRequest_8db0:completion_8db0: @ 0x100090968 (0x100090968-0x100090977 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void __thiscall
KIDSRequestAPI::postWithRequest_8db0_completion_8db0_
          (KIDSRequestAPI *this,ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  dataTaskWithRequest_8db0_method_9661_completion_8db0_
            ((ID)this,(ID)param_2,0x10016b460,param_3,param_5);
  return;
}

// --- KIDSRequestAPI::getWithRequest_8db0:completion_8db0: @ 0x100090978 (0x100090978-0x100090987 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void __thiscall
KIDSRequestAPI::getWithRequest_8db0_completion_8db0_
          (KIDSRequestAPI *this,ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  dataTaskWithRequest_8db0_method_9661_completion_8db0_
            ((ID)this,(ID)param_2,0x100173040,param_3,param_5);
  return;
}

// --- KIDSRequestAPI::putWithRequest_8db0:completion_8db0: @ 0x100090988 (0x100090988-0x100090997 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void __thiscall
KIDSRequestAPI::putWithRequest_8db0_completion_8db0_
          (KIDSRequestAPI *this,ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  dataTaskWithRequest_8db0_method_9661_completion_8db0_
            ((ID)this,(ID)param_2,0x10017bee0,param_3,param_5);
  return;
}

// --- KIDSRequestAPI::uploadFileDataTask_8db0:uploadFileName_8db0:completion_8db0: @ 0x100090998 (0x100090998-0x100090acf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KIDSRequestAPI::uploadFileDataTask_8db0_uploadFileName_8db0_completion_8db0_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,uint param_6)

{
  ID IVar1;
  ID IVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  objc_stub::setHTTPMethod_(param_3,&cf_POST,param_4,param_5,(ulong)param_6);
  IVar1 = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  IVar2 = NSData::dataWithContentsOfFile_((ID)&_OBJC_CLASS___NSData,param_4);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100090ad0;
  puStack_50 = &DAT_1001686d8;
  local_48 = param_5;
  IVar1 = NSURLSession::uploadTaskWithRequest_fromData_completionHandler_
                    (IVar1,param_3,IVar2,&local_68);
  NSURLSession::resume(IVar1);
  return;
}

// --- KIDSRequestAPI::getHttpBodyWithFilePath:formName:newName_8db0: @ 0x100090b7c (0x100090b7c-0x100090d7f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID KIDSRequestAPI::getHttpBodyWithFilePath_formName_newName_8db0_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID self;
  ID IVar1;
  
  self = NSMutableData::data((ID)&_OBJC_CLASS___NSMutableData);
  IVar1 = getLocalFileResponse_(param_1,param_3);
  objc_stub::MIMEType(IVar1);
  if (param_5 == 0) {
    objc_stub::suggestedFilename(IVar1);
  }
  IVar1 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString);
  NSMutableString::appendFormat_(IVar1,&cf_____);
  NSMutableString::appendFormat_(IVar1,&cf_Content_Disposition_form_data_name____filename___);
  NSMutableString::appendFormat_(IVar1,&cf_Content_Type___);
  IVar1 = NSMutableString::dataUsingEncoding_(IVar1,4);
  NSMutableData::appendData_(self,IVar1);
  IVar1 = NSData::dataWithContentsOfFile_((ID)&_OBJC_CLASS___NSData,param_3);
  NSMutableData::appendData_(self,IVar1);
  IVar1 = NSMutableString::stringWithFormat_((ID)&_OBJC_CLASS___NSMutableString,&cf_______);
  IVar1 = NSMutableString::dataUsingEncoding_(IVar1,4);
  NSMutableData::appendData_(self,IVar1);
  return self;
}

// --- KIDSRequestAPI::getLocalFileResponse: @ 0x100090d80 (0x100090d80-0x100090f53 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KIDSRequestAPI::getLocalFileResponse_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  dispatch_semaphore_t dsema;
  ID self;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  dispatch_semaphore_t local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 local_60;
  code *local_58;
  code *pcStack_50;
  undefined8 local_48;
  
  IVar1 = NSCharacterSet::URLFragmentAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar1 = objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(param_3,IVar1);
  IVar1 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,IVar1);
  IVar1 = NSURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSURLRequest,IVar1);
  local_70 = 0;
  local_60 = 0x3032000000;
  local_58 = FUN_100090f6c;
  pcStack_50 = FUN_100090f7c;
  local_48 = 0;
  local_68 = &local_70;
  dsema = _dispatch_semaphore_create(0);
  self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  local_a0 = PTR___NSConcreteStackBlock_1001683f0;
  local_98 = 0xc2000000;
  local_90 = FUN_100090f84;
  puStack_88 = &DAT_100169e18;
  local_80 = dsema;
  local_78 = &local_70;
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_(self,IVar1,&local_a0);
  NSURLSession::resume(IVar1);
  _dispatch_semaphore_wait(dsema,0xffffffffffffffff);
  IVar1 = local_68[5];
  __Block_object_dispose(&local_70,8);
  return IVar1;
}

// --- KIDSRequestAPI::uploadFormTask_8db0:uploadFileName_8db0:newName_8db0:completion_8db0: @ 0x100090fd0 (0x100090fd0-0x100091213 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

void KIDSRequestAPI::uploadFormTask_8db0_uploadFileName_8db0_newName_8db0_completion_8db0_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  ID IVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  objc_stub::setHTTPMethod_(param_3,&cf_POST);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_multipart_form_data_boundary___);
  objc_stub::setValue_forHTTPHeaderField_(param_3,IVar1,&cf_Content_Type);
  IVar1 = getHttpBodyWithFilePath_formName_newName_8db0_(param_1,param_4,0x10017bf80,param_5);
  objc_stub::setHTTPBody_(param_3,IVar1);
  objc_stub::length(IVar1);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__lu);
  objc_stub::setValue_forHTTPHeaderField_(param_3,IVar1,&cf_Content_Length);
  IVar1 = NSURLSessionConfiguration::defaultSessionConfiguration
                    ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
  NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar1,0x404e000000000000);
  NSURLSessionConfiguration::setRequestCachePolicy_(IVar1,1);
  NSURLSessionConfiguration::setURLCache_(IVar1,0);
  IVar1 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,IVar1);
  local_78 = PTR___NSConcreteStackBlock_1001683f0;
  local_70 = 0xc2000000;
  local_68 = FUN_100091214;
  puStack_60 = &DAT_1001686d8;
  local_58 = param_6;
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_(IVar1,param_3,&local_78);
  NSURLSession::resume(IVar1);
  return;
}
