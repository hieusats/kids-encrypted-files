// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      Anna_Capture
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_6a92134083c39c0a692b50029cec477696460669c47984df63f5b567064eb102
// ============================================================================
// --- Anna_Capture::sharedInstance @ 0x2272c (0x2272c-0x2275b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID Anna_Capture::sharedInstance(ID param_1,SEL param_2)

{
  if (DAT_00083c70 != -1) {
    FUN_0003d688();
  }
  return DAT_00083c68;
}

// --- Anna_Capture::init @ 0x22788 (0x22788-0x229b7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_Capture::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID local_a8;
  class_t *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *local_90;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  pcStack_a0 = &objc::class_t::Anna_Capture;
  local_a8 = param_1;
  IVar1 = NSObject::init((ID)&local_a8,"init");
  if (IVar1 != 0) {
    IVar2 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
    NSNotificationCenter::addObserver_selector_name_object_
              (IVar2,IVar1,"didReceiveMemoryWarning",
               *(undefined8 *)PTR__UIApplicationDidReceiveMemoryWarningNotification_00074378,0);
    IVar2 = NSURLSessionConfiguration::ephemeralSessionConfiguration
                      ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
    NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar2,0x402e000000000000);
    NSURLSessionConfiguration::setTimeoutIntervalForResource_(IVar2,0x403e000000000000);
    NSURLSessionConfiguration::setHTTPMaximumConnectionsPerHost_(IVar2,1);
    local_98 = &cf_HTTPEnable;
    local_78 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
    local_90 = &cf_HTTPSEnable;
    local_70 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
    local_88 = &cf_SOCKSEnable;
    local_68 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
    local_80 = &cf_ProxyAutoConfigEnable;
    local_60 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,0);
    IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_78,&local_98,4);
    NSURLSessionConfiguration::setConnectionProxyDictionary_(IVar2,IVar3);
    IVar2 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,IVar2);
    *(ID *)(IVar1 + 0x10) = IVar2;
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- Anna_Capture::didReceiveMemoryWarning @ 0x229b8 (0x229b8-0x22a4f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_Capture::didReceiveMemoryWarning(ID param_1,SEL param_2)

{
  ID IVar1;
  
  if (*(ID *)(param_1 + 0x10) == 0) {
    return;
  }
  objc_stub::invalidateAndCancel(*(ID *)(param_1 + 0x10));
  IVar1 = NSURLSessionConfiguration::ephemeralSessionConfiguration
                    ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
  NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar1,0x402e000000000000);
  NSURLSessionConfiguration::setTimeoutIntervalForResource_(IVar1,0x403e000000000000);
  NSURLSessionConfiguration::setHTTPMaximumConnectionsPerHost_(IVar1,1);
  IVar1 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,IVar1);
  *(ID *)(param_1 + 0x10) = IVar1;
  return;
}

// --- Anna_Capture::dealloc @ 0x22a50 (0x22a50-0x22acf inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_Capture::dealloc(ID param_1,SEL param_2)

{
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  if (*(ID *)(param_1 + 0x10) != 0) {
    objc_stub::finishTasksAndInvalidate(*(ID *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::removeObserver_(self,param_1);
  pcStack_28 = &objc::class_t::Anna_Capture;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- Anna_Capture::captureAndUploadScreenshot:withPort:deviceIP: @ 0x22ad0 (0x22ad0-0x22b93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void Anna_Capture::captureAndUploadScreenshot_withPort_deviceIP_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  ID local_40;
  int local_38;
  
  local_70 = PTR___NSConcreteStackBlock_00074428;
  local_68 = 0xc2000000;
  local_60 = FUN_00022b94;
  puStack_58 = &DAT_000758f8;
  local_50 = param_1;
  local_48 = param_3;
  local_40 = param_5;
  local_38 = param_4;
  _dispatch_async(PTR___dispatch_main_q_00074480,&local_70);
  return;
}

// --- Anna_Capture::takeSBScreenShotv3 @ 0x22cf0 (0x22cf0-0x22dd7 inclusive) ---
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_Capture::takeSBScreenShotv3(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  local_58 = &local_50;
  local_50 = 0;
  local_40 = 0x3032000000;
  local_38 = FUN_00022df0;
  pcStack_30 = FUN_00022e00;
  local_28 = 0;
  local_78 = PTR___NSConcreteStackBlock_00074428;
  local_70 = 0xc2000000;
  local_68 = FUN_00022e08;
  puStack_60 = &DAT_00075310;
  local_48 = local_58;
  IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
  if ((int)IVar1 == 0) {
    _dispatch_sync(PTR___dispatch_main_q_00074480,&local_78);
  }
  else {
    (*local_68)(&local_78);
  }
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- Anna_Capture::uploadCapturedImage:toHost:withPort:deviceIP: @ 0x22fc4 (0x22fc4-0x232cb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void Anna_Capture::uploadCapturedImage_toHost_withPort_deviceIP_
               (ID param_1,SEL param_2,ID param_3,ID param_4,int param_5,ID param_6)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  
  if ((param_3 != 0) && (IVar2 = objc_stub::length(param_3), IVar2 != 0)) {
    IVar2 = objc_stub::length(param_3);
    if (0x100000 < IVar2) {
      uVar3 = _objc_autoreleasePoolPush();
      IVar2 = UIImage::imageWithData_((ID)&_OBJC_CLASS___UIImage,param_3);
      if (IVar2 != 0) {
        param_3 = _UIImageJPEGRepresentation(0x3fe6666666666666,IVar2);
      }
      _objc_autoreleasePoolPop(uVar3);
    }
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_http_______d_screenshot);
    IVar2 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar2);
    if (IVar2 != 0) {
      IVar2 = NSMutableURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSMutableURLRequest,IVar2);
      NSMutableURLRequest::setHTTPMethod_(IVar2,&cf_POST);
      NSMutableURLRequest::setValue_forHTTPHeaderField_
                (IVar2,&cf_application_octet_stream,&cf_Content_Type);
      NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,&cf_image_png,&cf_Accept);
      IVar4 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
      IVar5 = UIDevice::name(IVar4);
      NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,IVar5,&cf_X_Device_Name);
      IVar4 = UIDevice::model(IVar4);
      NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,IVar4,&cf_X_Device_Model);
      pcVar1 = &cf_unknown;
      if (param_6 != 0) {
        pcVar1 = (cfstringStruct *)param_6;
      }
      NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,pcVar1,&cf_X_Device_IP);
      objc_stub::length(param_3);
      IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__lu);
      NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar2,IVar4,&cf_Content_Length);
      NSMutableURLRequest::setHTTPBody_(IVar2,param_3);
      IVar4 = uploadSession(param_1);
      IVar2 = objc_stub::dataTaskWithRequest_completionHandler_
                        (IVar4,IVar2,&PTR___NSConcreteGlobalBlock_00075928);
      objc_stub::resume(IVar2);
    }
  }
  return;
}

// --- Anna_Capture::serverSocket @ 0x23304 (0x23304-0x2330b inclusive) ---
/* Function Stack Size: 0x10 bytes */

int Anna_Capture::serverSocket(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 8);
}

// --- Anna_Capture::setServerSocket: @ 0x2330c (0x2330c-0x23313 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void Anna_Capture::setServerSocket_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 8) = param_3;
  return;
}

// --- Anna_Capture::uploadSession @ 0x23314 (0x23314-0x2331b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_Capture::uploadSession(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- Anna_Capture::setUploadSession: @ 0x2331c (0x2331c-0x23327 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_Capture::setUploadSession_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- Anna_Capture::.cxx_destruct @ 0x23328 (0x23328-0x23333 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_Capture::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}
