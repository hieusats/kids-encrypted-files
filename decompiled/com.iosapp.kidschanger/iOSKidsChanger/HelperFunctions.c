// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      HelperFunctions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_af7530aa5a05bd71a2fb8b54f9bc8ba38ccbc939837fa7fe402a8efed87ae009
// ============================================================================
// --- HelperFunctions::getFullListFromData:isOS: @ 0x10000bcc8 (0x10000bcc8-0x10000bd6b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID HelperFunctions::getFullListFromData_isOS_(ID param_1,SEL param_2,ID param_3,bool param_4)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  
  IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_info);
  if (IVar2 == 0) {
    IVar2 = 0;
  }
  else {
    pcVar1 = &cf_os_versions;
    if (param_4 == 0) {
      pcVar1 = &cf_models;
    }
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,pcVar1);
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_iphone);
  }
  return IVar2;
}

// --- HelperFunctions::getRandomFromSavedRangeForSpoofInfo: @ 0x10000bd6c (0x10000bd6c-0x10000bfe7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID HelperFunctions::getRandomFromSavedRangeForSpoofInfo_(ID param_1,SEL param_2,long_long param_3)

{
  ID IVar1;
  u_int32_t uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  cfstringStruct *pcVar7;
  cfstringStruct *pcVar8;
  
  IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  pcVar7 = &cf_SavedModelRange;
  if (param_3 != 0) {
    pcVar7 = &cf_SavedIOSRange;
  }
  IVar3 = NSUserDefaults::dictionaryForKey_(IVar3,pcVar7);
  IVar4 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
  IVar4 = DeviceInfoMan::cachedServerData(IVar4);
  if (IVar4 == 0) {
    IVar4 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
    DeviceInfoMan::loadCachedData(IVar4);
    IVar4 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
    IVar4 = DeviceInfoMan::cachedServerData(IVar4);
  }
  IVar4 = getFullListFromData_isOS_(param_1,IVar4,(uint)(param_3 == 1));
  if ((IVar3 == 0 || IVar4 == 0) || (IVar5 = objc_stub::count(IVar4), IVar5 == 0)) {
    pcVar8 = (cfstringStruct *)objc_stub::firstObject(IVar4);
    pcVar7 = &cf_Unknown;
    if (pcVar8 != (cfstringStruct *)0x0) {
      pcVar7 = pcVar8;
    }
  }
  else {
    IVar5 = NSUserDefaults::objectForKeyedSubscript_(IVar3,&cf_start);
    IVar5 = objc_stub::indexOfObject_(IVar4,IVar5);
    IVar3 = NSUserDefaults::objectForKeyedSubscript_(IVar3,&cf_end);
    IVar3 = objc_stub::indexOfObject_(IVar4,IVar3);
    if ((IVar5 != 0x7fffffffffffffff) && (IVar3 != 0x7fffffffffffffff)) {
      IVar1 = IVar5;
      if ((long)IVar5 <= (long)IVar3) {
        IVar1 = IVar3;
      }
      IVar6 = objc_stub::count(IVar4);
      if (IVar1 + 1 <= IVar6) {
        if ((long)IVar3 <= (long)IVar5) {
          IVar5 = IVar3;
        }
        IVar3 = objc_stub::subarrayWithRange_(IVar4,IVar5,(IVar1 - IVar5) + 1);
        IVar4 = objc_stub::count(IVar3);
        uVar2 = _arc4random_uniform((u_int32_t)IVar4);
        pcVar7 = (cfstringStruct *)objc_stub::objectAtIndexedSubscript_(IVar3,(ulong)uVar2);
        goto LAB_10000bf68;
      }
    }
    pcVar7 = (cfstringStruct *)objc_stub::firstObject(IVar4);
  }
LAB_10000bf68:
  return (ID)pcVar7;
}

// --- HelperFunctions::getRandomValueFromDynamicList:isIOS: @ 0x10000bfe8 (0x10000bfe8-0x10000c0c3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID HelperFunctions::getRandomValueFromDynamicList_isIOS_
             (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  cfstringStruct *pcVar1;
  u_int32_t uVar2;
  ID IVar3;
  ID IVar4;
  
  if (param_3 == 0) {
    IVar3 = 0;
  }
  else {
    IVar3 = objc_stub::objectForKeyedSubscript_(param_3,&cf_info);
    if (IVar3 == 0) {
      IVar3 = 0;
    }
    else {
      pcVar1 = &cf_os_versions;
      if (param_4 == 0) {
        pcVar1 = &cf_models;
      }
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,pcVar1);
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_iphone);
      IVar4 = objc_stub::count(IVar3);
      uVar2 = _arc4random_uniform((u_int32_t)IVar4);
      IVar3 = objc_stub::objectAtIndexedSubscript_(IVar3,(ulong)uVar2);
    }
  }
  return IVar3;
}

// --- HelperFunctions::getCurrentDateString @ 0x10000c0c4 (0x10000c0c4-0x10000c143 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID HelperFunctions::getCurrentDateString(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
  NSDateFormatter::setDateFormat_(IVar1,&cf_dd_MM_yyyyHH_mm_ss);
  IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  IVar1 = NSDateFormatter::stringFromDate_(IVar1,IVar2);
  return IVar1;
}

// --- HelperFunctions::getCurrentLANIP @ 0x10000c144 (0x10000c144-0x10000c22b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID HelperFunctions::getCurrentLANIP(ID param_1,SEL param_2)

{
  ifaddrs *piVar1;
  int iVar2;
  ID IVar3;
  char *pcVar4;
  cfstringStruct *pcVar5;
  ifaddrs *local_48;
  
  local_48 = (ifaddrs *)0x0;
  iVar2 = _getifaddrs(&local_48);
  pcVar5 = &cf_error;
  piVar1 = local_48;
  if (iVar2 == 0) {
    for (; piVar1 != (ifaddrs *)0x0; piVar1 = piVar1->ifa_next) {
      if (piVar1->ifa_addr->sa_family == '\x02') {
        IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,piVar1->ifa_name);
        IVar3 = NSString::isEqualToString_(IVar3,&cf_en0);
        if ((int)IVar3 != 0) {
          pcVar4 = _inet_ntoa((in_addr)*(in_addr_t *)(piVar1->ifa_addr->sa_data + 2));
          pcVar5 = (cfstringStruct *)
                   NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar4);
        }
      }
    }
  }
  _freeifaddrs(local_48);
  return (ID)pcVar5;
}
