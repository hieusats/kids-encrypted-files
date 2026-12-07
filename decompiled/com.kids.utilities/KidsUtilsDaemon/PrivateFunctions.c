// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsUtilsDaemon (arm64 slice SHA-256: 168650558867a776f6cb302eed1c219cfac01cd8596df8f743523a59ccc6c730)
// Module:      PrivateFunctions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_919c65013d553223a2e56527b6195ba8e59a81d8bddea3dbdead91403312ce39
// ============================================================================
// --- PrivateFunctions::sharedInstance @ 0x10000a7e4 (0x10000a7e4-0x10000a823 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID PrivateFunctions::sharedInstance(ID param_1,SEL param_2)

{
  if (DAT_1000149f8 != -1) {
    _dispatch_once(&DAT_1000149f8,&PTR___NSConcreteGlobalBlock_100010330);
  }
  return DAT_1000149f0;
}

// --- PrivateFunctions::getStandardizedPath: @ 0x10000a850 (0x10000a850-0x10000acfb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID PrivateFunctions::getStandardizedPath_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  if (param_3 == 0) {
    param_3 = 0;
  }
  else {
    IVar1 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,"URLWithString:",param_3);
    if (IVar1 == 0) {
      IVar1 = NSURL::fileURLWithPath_((ID)&_OBJC_CLASS___NSURL,"fileURLWithPath:",param_3);
    }
    IVar1 = NSURL::standardizedURL(IVar1,"standardizedURL");
    IVar1 = NSURL::path(IVar1,"path");
    if (IVar1 != 0) {
      param_3 = IVar1;
    }
    IVar1 = _objc_msgSend(param_3,"containsString:",&cf____);
    if ((int)IVar1 != 0) {
      do {
        param_3 = _objc_msgSend(param_3,"stringByReplacingOccurrencesOfString:withString:",&cf____,
                                &cf__);
        IVar1 = _objc_msgSend(param_3,"containsString:",&cf____);
      } while ((IVar1 & 1) != 0);
    }
    IVar1 = _objc_msgSend(param_3,"containsString:",&cf___);
    if ((int)IVar1 != 0) {
      do {
        param_3 = _objc_msgSend(param_3,"stringByReplacingOccurrencesOfString:withString:",&cf___,
                                &cf__);
        IVar1 = _objc_msgSend(param_3,"containsString:",&cf___);
      } while ((IVar1 & 1) != 0);
    }
    IVar1 = _objc_msgSend(param_3,"length");
    if (1 < IVar1) {
      IVar1 = _objc_msgSend(param_3,"hasSuffix:",&cf__);
      if ((int)IVar1 != 0) {
        IVar1 = _objc_msgSend(param_3,"length");
        param_3 = _objc_msgSend(param_3,"substringToIndex:",IVar1 - 1);
      }
      IVar1 = _objc_msgSend(param_3,"hasSuffix:",&cf___);
      if ((int)IVar1 != 0) {
        do {
          param_3 = _objc_msgSend(param_3,"stringByDeletingLastPathComponent");
          IVar1 = _objc_msgSend(param_3,"hasSuffix:",&cf___);
        } while ((IVar1 & 1) != 0);
      }
      IVar1 = _objc_msgSend(param_3,"hasSuffix:",&cf____);
      if ((int)IVar1 != 0) {
        do {
          IVar1 = _objc_msgSend(param_3,"stringByDeletingLastPathComponent");
          param_3 = _objc_msgSend(IVar1,"stringByDeletingLastPathComponent");
          IVar1 = _objc_msgSend(param_3,"hasSuffix:",&cf____);
        } while ((IVar1 & 1) != 0);
      }
    }
    IVar1 = _objc_msgSend(param_3,"hasPrefix:",&cf__private_var);
    if (((IVar1 & 1) != 0) ||
       (IVar1 = _objc_msgSend(param_3,"hasPrefix:",&cf__private_etc), (int)IVar1 != 0)) {
      IVar1 = _objc_msgSend(param_3,"pathComponents");
      IVar1 = _objc_msgSend(IVar1,"mutableCopy");
      _objc_msgSend(IVar1,"removeObjectAtIndex:",1);
      param_3 = NSString::pathWithComponents_
                          ((ID)&_OBJC_CLASS___NSString,"pathWithComponents:",IVar1);
    }
    IVar1 = NSString::hasPrefix_(param_3,"hasPrefix:",&cf__var_tmp);
    if ((int)IVar1 != 0) {
      IVar1 = NSString::pathComponents(param_3,"pathComponents");
      IVar1 = NSString::mutableCopy(IVar1,"mutableCopy");
      NSString::removeObjectAtIndex_(IVar1,"removeObjectAtIndex:",1);
      param_3 = NSString::pathWithComponents_
                          ((ID)&_OBJC_CLASS___NSString,"pathWithComponents:",IVar1);
    }
  }
  return param_3;
}

// --- PrivateFunctions::getExecutablePath @ 0x10000acfc (0x10000acfc-0x10000ad43 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID PrivateFunctions::getExecutablePath(ID param_1,SEL param_2)

{
  undefined8 *puVar1;
  ID IVar2;
  
  puVar1 = (undefined8 *)__NSGetArgv();
  if (*(long *)*puVar1 == 0) {
    IVar2 = 0;
  }
  else {
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:");
  }
  return IVar2;
}

// --- PrivateFunctions::getBundleIdentifier @ 0x10000ad44 (0x10000ad44-0x10000ad5f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID PrivateFunctions::getBundleIdentifier(ID param_1,SEL param_2)

{
  long lVar1;
  ID IVar2;
  
  lVar1 = _CFBundleGetMainBundle();
  IVar2 = 0;
  if (lVar1 != 0) {
    IVar2 = _CFBundleGetIdentifier();
  }
  return IVar2;
}

// --- PrivateFunctions::colorWithHexString:alpha: @ 0x10000ad60 (0x10000ad60-0x10000b04f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID PrivateFunctions::colorWithHexString_alpha_(ID param_1,SEL param_2,ID param_3,float param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  
  IVar1 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                    ((ID)&_OBJC_CLASS___NSCharacterSet,"whitespaceAndNewlineCharacterSet");
  IVar1 = _objc_msgSend(param_3,"stringByTrimmingCharactersInSet:",IVar1);
  IVar1 = _objc_msgSend(IVar1,"uppercaseString");
  IVar2 = _objc_msgSend(IVar1,"length");
  if (5 < IVar2) {
    IVar2 = _objc_msgSend(IVar1,"hasPrefix:",&cf__);
    if ((int)IVar2 != 0) {
      IVar1 = _objc_msgSend(IVar1,"substringFromIndex:",2);
    }
    IVar2 = _objc_msgSend(IVar1,"length");
    if (IVar2 == 6) {
      IVar2 = _objc_msgSend(IVar1,"substringWithRange:",0,2);
      IVar3 = _objc_msgSend(IVar1,"substringWithRange:",2,2);
      IVar1 = _objc_msgSend(IVar1,"substringWithRange:",4,2);
      IVar2 = NSScanner::scannerWithString_((ID)&_OBJC_CLASS___NSScanner,"scannerWithString:",IVar2)
      ;
      NSScanner::scanHexInt_(IVar2,"scanHexInt:",&uStack_64);
      IVar2 = NSScanner::scannerWithString_((ID)&_OBJC_CLASS___NSScanner,"scannerWithString:",IVar3)
      ;
      NSScanner::scanHexInt_(IVar2,"scanHexInt:",&local_68);
      IVar1 = NSScanner::scannerWithString_((ID)&_OBJC_CLASS___NSScanner,"scannerWithString:",IVar1)
      ;
      NSScanner::scanHexInt_(IVar1,"scanHexInt:",&local_6c);
      fVar4 = (float)NEON_ucvtf(uStack_64);
      fVar5 = (float)NEON_ucvtf(local_68);
      fVar6 = (float)NEON_ucvtf(local_6c);
      IVar1 = UIColor::colorWithRed_green_blue_alpha_
                        ((ID)&_OBJC_CLASS___UIColor,"colorWithRed:green:blue:alpha:",
                         (double)(fVar4 / 255.0),(double)(fVar5 / 255.0),(double)(fVar6 / 255.0),
                         (double)param_4);
      return IVar1;
    }
  }
  IVar1 = UIColor::grayColor((ID)&_OBJC_CLASS___UIColor,"grayColor");
  return IVar1;
}

// --- PrivateFunctions::buttonAttStringWithText: @ 0x10000b050 (0x10000b050-0x10000b263 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID PrivateFunctions::buttonAttStringWithText_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 local_88;
  ID local_80;
  undefined8 local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1000100a8;
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSMutableAttributedString);
  IVar1 = NSMutableAttributedString::initWithString_(IVar1,"initWithString:",param_3);
  local_78 = *(undefined8 *)PTR__NSFontAttributeName_100010050;
  local_70 = UIFont::fontWithName_size_
                       ((ID)&_OBJC_CLASS___UIFont,"fontWithName:size:",0x4031000000000000,
                        &cf_HelveticaNeue_Medium);
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                     &local_70,&local_78,1);
  IVar3 = _objc_msgSend(param_3,"length");
  NSMutableAttributedString::addAttributes_range_(IVar1,"addAttributes:range:",IVar2,0,IVar3);
  local_88 = *(undefined8 *)PTR__NSForegroundColorAttributeName_100010058;
  local_80 = colorWithHexString_alpha_(param_1,"colorWithHexString:alpha:",0x100010ec0,1.0);
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                     &local_80,&local_88,1);
  IVar3 = _objc_msgSend(param_3,"length");
  NSMutableAttributedString::addAttributes_range_(IVar1,"addAttributes:range:",IVar2,0,IVar3);
  IVar1 = NSMutableAttributedString::copy(IVar1,"copy");
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- PrivateFunctions::retrieveFromPrefsKey: @ 0x10000b264 (0x10000b264-0x10000b317 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID PrivateFunctions::retrieveFromPrefsKey_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  _objc_opt_isKindOfClass
            (&cf__private_var_mobile_Library_Preferences_com_kids_prefssettings_plist,uVar1);
  IVar2 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithContentsOfFile:",
                     &cf__private_var_mobile_Library_Preferences_com_kids_prefssettings_plist);
  if (IVar2 == 0) {
    IVar2 = 0;
  }
  else {
    IVar2 = NSDictionary::objectForKey_(IVar2,"objectForKey:",param_3);
  }
  return IVar2;
}

// --- PrivateFunctions::getLANIP @ 0x10000b318 (0x10000b318-0x10000b42b inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID PrivateFunctions::getLANIP(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  cfstringStruct *pcVar4;
  ifaddrs *piVar5;
  ifaddrs *local_58;
  
  local_58 = (ifaddrs *)0x0;
  iVar1 = _getifaddrs(&local_58);
  if ((iVar1 == 0) && (local_58 != (ifaddrs *)0x0)) {
    pcVar4 = &cf_error;
    piVar5 = local_58;
    do {
      if (piVar5->ifa_addr->sa_family == '\x02') {
        IVar2 = NSString::stringWithUTF8String_
                          ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",piVar5->ifa_name);
        IVar2 = NSString::isEqualToString_(IVar2,"isEqualToString:",&cf_en0);
        if ((int)IVar2 != 0) {
          pcVar3 = _inet_ntoa((in_addr)*(in_addr_t *)(piVar5->ifa_addr->sa_data + 2));
          pcVar4 = (cfstringStruct *)
                   NSString::stringWithUTF8String_
                             ((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:",pcVar3);
        }
      }
      piVar5 = piVar5->ifa_next;
    } while (piVar5 != (ifaddrs *)0x0);
  }
  else {
    pcVar4 = &cf_error;
  }
  _freeifaddrs(local_58);
  return (ID)pcVar4;
}

// --- PrivateFunctions::getPublicIP: @ 0x10000b42c (0x10000b42c-0x10000b543 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void PrivateFunctions::getPublicIP_(ID param_1,SEL param_2,ID param_3,uint param_4)

{
  ID IVar1;
  ID self;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  IVar1 = NSURL::URLWithString_
                    ((ID)&_OBJC_CLASS___NSURL,"URLWithString:",&cf_https___api_ipify_org_format_text
                     ,(ulong)param_4);
  self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession,"sharedSession");
  local_58 = PTR___NSConcreteStackBlock_100010080;
  local_50 = 0xc2000000;
  local_48 = FUN_10000b544;
  puStack_40 = &DAT_100010350;
  local_38 = param_3;
  IVar1 = NSURLSession::dataTaskWithURL_completionHandler_
                    (self,"dataTaskWithURL:completionHandler:",IVar1,&local_58);
  NSURLSession::resume(IVar1,"resume");
  return;
}

// --- PrivateFunctions::checkWANIP:withCompletion: @ 0x10000b614 (0x10000b614-0x10000b7cf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void PrivateFunctions::checkWANIP_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  ID IVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  cfstringStruct *local_48;
  
  IVar1 = _objc_msgSend(param_3,"length",param_3,param_4,(ulong)param_5);
  if (IVar1 == 0) {
    param_3 = (ID)&cf_Vietnam;
  }
  IVar1 = NSURL::URLWithString_
                    ((ID)&_OBJC_CLASS___NSURL,"URLWithString:",&cf_http___ip_api_com_json);
  IVar2 = NSURLSessionConfiguration::defaultSessionConfiguration
                    ((ID)&_OBJC_CLASS___NSURLSessionConfiguration,"defaultSessionConfiguration");
  NSURLSessionConfiguration::setTimeoutIntervalForRequest_
            (IVar2,"setTimeoutIntervalForRequest:",0x4014000000000000);
  NSURLSessionConfiguration::setTimeoutIntervalForResource_
            (IVar2,"setTimeoutIntervalForResource:",0x4014000000000000);
  IVar2 = NSURLSession::sessionWithConfiguration_
                    ((ID)&_OBJC_CLASS___NSURLSession,"sessionWithConfiguration:",IVar2);
  local_70 = PTR___NSConcreteStackBlock_100010080;
  local_68 = 0xc2000000;
  local_60 = FUN_10000b7d0;
  puStack_58 = &DAT_100010380;
  local_50 = param_4;
  local_48 = (cfstringStruct *)param_3;
  IVar1 = NSURLSession::dataTaskWithURL_completionHandler_
                    (IVar2,"dataTaskWithURL:completionHandler:",IVar1,&local_70);
  NSURLSession::resume(IVar1,"resume");
  return;
}

// --- PrivateFunctions::hasAppSandbox @ 0x10000bb1c (0x10000bb1c-0x10000bb23 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool PrivateFunctions::hasAppSandbox(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 8);
}

// --- PrivateFunctions::rootless @ 0x10000bb24 (0x10000bb24-0x10000bb2b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool PrivateFunctions::rootless(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 9);
}
