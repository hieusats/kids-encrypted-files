// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      HTTPMethods
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_b9dae82a4bcf6f20c44753677163ac898c8d297d8f78326908802e2f64e91779
// ============================================================================
// --- HTTPMethods::shared @ 0x10000c22c (0x10000c22c-0x10000c29f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID HTTPMethods::shared(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_100034188;
  local_30 = 0xc0000000;
  local_28 = FUN_10000c2a0;
  puStack_20 = &DAT_100034338;
  if (DAT_100043558 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_100043558,&local_38);
  }
  return DAT_100043550;
}

// --- HTTPMethods::postRequestWithURL:data:isJSON:completion: @ 0x10000c2c8 (0x10000c2c8-0x10000c44f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void HTTPMethods::postRequestWithURL_data_isJSON_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6,
               undefined4 param_7)

{
  ID IVar1;
  ID IVar2;
  long local_48;
  
  IVar1 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,param_3);
  IVar1 = NSMutableURLRequest::requestWithURL_cachePolicy_timeoutInterval_
                    ((ID)&_OBJC_CLASS___NSMutableURLRequest,0x4014000000000000,IVar1,1);
  NSMutableURLRequest::setHTTPMethod_(IVar1,&cf_POST);
  if (param_5 == 0) {
    IVar2 = objc_stub::dataUsingEncoding_(param_4,4);
  }
  else {
    NSMutableURLRequest::setValue_forHTTPHeaderField_(IVar1,&cf_application_json,&cf_Content_Type);
    local_48 = 0;
    IVar2 = NSJSONSerialization::dataWithJSONObject_options_error_
                      ((ID)&_OBJC_CLASS___NSJSONSerialization,param_4,0,&local_48);
    if (local_48 != 0) goto LAB_10000c3c8;
  }
  NSMutableURLRequest::setHTTPBody_(IVar1,IVar2);
LAB_10000c3c8:
  IVar2 = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_(IVar2,IVar1,param_6);
  NSURLSession::resume(IVar1);
  return;
}

// --- HTTPMethods::getRequestWithURL:wiTimeOut:completion: @ 0x10000c450 (0x10000c450-0x10000c53f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void HTTPMethods::getRequestWithURL_wiTimeOut_completion_
               (ID param_1,SEL param_2,ID param_3,double param_4,ID param_5,uint param_6)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,param_3,param_5,(ulong)param_6);
  IVar1 = NSMutableURLRequest::requestWithURL_cachePolicy_timeoutInterval_
                    ((ID)&_OBJC_CLASS___NSMutableURLRequest,param_4,IVar1,1);
  NSMutableURLRequest::setHTTPMethod_(IVar1,&cf_GET);
  self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_(self,IVar1,param_5);
  NSURLSession::resume(IVar1);
  return;
}
