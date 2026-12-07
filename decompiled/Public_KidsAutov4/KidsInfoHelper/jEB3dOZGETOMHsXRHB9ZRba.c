// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsInfoHelper (arm64 slice SHA-256: 7f0f6e6e49d3059b6b1a04df528dcbc283d10d64d40d267d7167dc150300021d)
// Module:      jEB3dOZGETOMHsXRHB9ZRba — Locale/language/IMSI/device dictionary synthesizer
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_8ed16c3202350adc97ae5af5a6668f589333361479e27be512345024e6501f32
// ============================================================================
// --- jEB3dOZGETOMHsXRHB9ZRba::generateRandomMSIN @ 0x100025f28 (0x100025f28-0x100025f97 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID jEB3dOZGETOMHsXRHB9ZRba::generateRandomMSIN(ID param_1,SEL param_2)

{
  ID self;
  int iVar1;
  
  self = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString);
  iVar1 = 9;
  do {
    _arc4random_uniform(10);
    NSMutableString::appendFormat_(self,&cf__d);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return self;
}

// --- jEB3dOZGETOMHsXRHB9ZRba::generateIMSI:withNetCode: @ 0x100025fac (0x100025fac-0x10002604b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID jEB3dOZGETOMHsXRHB9ZRba::generateIMSI_withNetCode_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  generateRandomMSIN((ID)&objc::class_t::jEB3dOZGETOMHsXRHB9ZRba);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______);
  return IVar1;
}

// --- jEB3dOZGETOMHsXRHB9ZRba::settingsLocale:andLanguage: @ 0x100026078 (0x100026078-0x100026c4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID jEB3dOZGETOMHsXRHB9ZRba::settingsLocale_andLanguage_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID self;
  ID IVar5;
  undefined8 uVar6;
  ulong uVar7;
  ID IVar8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  ID local_a0;
  cfstringStruct *pcStack_98;
  ID local_90;
  ID local_88;
  cfstringStruct *pcStack_80;
  ID local_78;
  cfstringStruct *pcStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100070308;
  uVar1 = _objc_autoreleasePoolPush();
  IVar8 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    IVar8 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
    IVar2 = NSString::stringByReplacingOccurrencesOfString_withString_(IVar8,&cf__,&cf__);
    NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    IVar3 = NSString::isEqualToString_(IVar8,&cf_en_US);
    if ((IVar3 & 1) == 0) {
      pcStack_70 = &cf_en_US;
      local_78 = IVar8;
      IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,2);
      IVar8 = NSArray::mutableCopy(IVar8);
      pcStack_80 = &cf_en_US;
      local_88 = IVar2;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,2);
      IVar3 = NSArray::mutableCopy(IVar3);
    }
    else {
      local_90 = IVar8;
      IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,1);
      IVar8 = NSArray::mutableCopy(IVar8);
      pcStack_98 = &cf_emoji;
      local_a0 = IVar2;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a0,2);
      IVar3 = NSArray::mutableCopy(IVar3);
    }
    IVar4 = NSPredicate::predicateWithBlock_
                      ((ID)&_OBJC_CLASS___NSPredicate,&PTR___NSConcreteGlobalBlock_100071400);
    IVar8 = NSArray::filteredArrayUsingPredicate_(IVar8,IVar4);
    IVar8 = NSArray::mutableCopy(IVar8);
    IVar4 = NSPredicate::predicateWithBlock_
                      ((ID)&_OBJC_CLASS___NSPredicate,&PTR___NSConcreteGlobalBlock_100071420);
    IVar3 = NSArray::filteredArrayUsingPredicate_(IVar3,IVar4);
    IVar3 = NSArray::mutableCopy(IVar3);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4,0x100074f30);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    y4cEY6vyuRuwzvNQum::changeFileOwner_toOwnerGroup_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar4,0x100074f50);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    IVar4 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar4);
    if (IVar4 == 0) {
      IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    }
    self = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    NSUserDefaults::setObject_forKey_(self,IVar8,&cf_NSLanguages);
    NSUserDefaults::setObject_forKey_(self,IVar2,&cf_AKLastLocale);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar2,&cf_AKLastLocale);
    NSUserDefaults::setObject_forKey_(self,IVar2,&cf_AppleLocale);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar2,&cf_AppleLocale);
    NSUserDefaults::setBool_forKey_(self,0,&cf_AppleICUForce12HourTime);
    NSUserDefaults::setBool_forKey_(self,1,&cf_AppleICUForce24HourTime);
    IVar5 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar5,&cf_AppleICUForce12HourTime);
    IVar5 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar5,&cf_AppleICUForce24HourTime);
    if (IVar8 != 0) {
      IVar5 = NSMutableDictionary::objectForKeyedSubscript_(IVar4,&cf_AppleLanguages);
      uVar6 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
      uVar7 = _objc_opt_isKindOfClass(IVar5,uVar6);
      if ((uVar7 & 1) != 0) {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar8,&cf_AppleLanguages);
        NSUserDefaults::setObject_forKey_(self,IVar8,&cf_AppleLanguages);
      }
    }
    if (IVar3 != 0) {
      IVar5 = NSMutableDictionary::objectForKeyedSubscript_(IVar4,&cf_ApplePasscodeKeyboards);
      uVar6 = _objc_opt_class(&_OBJC_CLASS___NSMutableArray);
      uVar7 = _objc_opt_isKindOfClass(IVar5,uVar6);
      if ((uVar7 & 1) != 0) {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar3,&cf_ApplePasscodeKeyboards);
        NSUserDefaults::setObject_forKey_(self,IVar3,&cf_ApplePasscodeKeyboards);
      }
    }
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSMutableArray);
    IVar5 = NSMutableDictionary::objectForKeyedSubscript_(IVar4,&cf_AppleKeyboards);
    IVar3 = NSMutableArray::initWithArray_(IVar3,IVar5);
    IVar5 = NSPredicate::predicateWithBlock_
                      ((ID)&_OBJC_CLASS___NSPredicate,&PTR___NSConcreteGlobalBlock_100071440);
    IVar3 = NSMutableArray::filteredArrayUsingPredicate_(IVar3,IVar5);
    IVar3 = NSMutableArray::mutableCopy(IVar3);
    if ((IVar3 == 0) || (IVar5 = NSMutableArray::count(IVar3), IVar5 == 0)) {
      local_b0 = &cf_ja_JP_Kana_sw_Kana_hw_Automatic;
      pcStack_a8 = &cf_en_JP_sw_QWERTY_hw_Automatic;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b0,2);
      IVar3 = NSArray::mutableCopy(IVar3);
    }
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar3,&cf_AppleKeyboards);
    NSUserDefaults::setObject_forKey_(self,IVar3,&cf_AppleKeyboards);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    _EfBeKRuELXFMKYvLLihr5(IVar3,IVar4,0);
    NSUserDefaults::synchronize(self);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x100074f30);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    y4cEY6vyuRuwzvNQum::changeFileOwner_toOwnerGroup_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x100074f50);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
    if (IVar3 == 0) {
      IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    }
    if (IVar8 != 0) {
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,IVar8,&cf_AppleLanguages);
    }
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,IVar2,&cf_AppleLocale);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    _EfBeKRuELXFMKYvLLihr5(IVar4,IVar3,0);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x1000750d0);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    y4cEY6vyuRuwzvNQum::changeFileOwner_toOwnerGroup_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x1000750f0);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x1000750d0);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    y4cEY6vyuRuwzvNQum::changeFileOwner_toOwnerGroup_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x100074f50);
    _CFPreferencesSynchronize
              (*(undefined8 *)PTR__kCFPreferencesAnyApplication_100070220,
               *(undefined8 *)PTR__kCFPreferencesCurrentUser_100070230,
               *(undefined8 *)PTR__kCFPreferencesAnyHost_100070228);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_RegionInfor_plist);
    uVar6 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar6);
    if (IVar3 == 0) {
      IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    }
    NSMutableDictionary::setObject_forKey_(IVar3,IVar2,&cf_AppleLocale);
    NSMutableDictionary::setObject_forKey_(IVar3,IVar8,&cf_AppleLanguages);
    IVar8 = NSMutableDictionary::copy(IVar3);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100070308 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar8;
}

// --- jEB3dOZGETOMHsXRHB9ZRba::preparedLocaleDictFromLocaleData: @ 0x100027118 (0x100027118-0x100027783 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID jEB3dOZGETOMHsXRHB9ZRba::preparedLocaleDictFromLocaleData_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  dispatch_queue_t pdVar8;
  cfstringStruct *pcVar9;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  ID local_58;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::count(param_3), IVar1 == 0)) {
    IVar1 = 0;
  }
  else {
    pcVar2 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(param_3,&cf_kLocaleCode);
    pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(param_3,&cf_kLanguageCode);
    pcVar9 = &cf_US;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar9 = pcVar2;
    }
    pcVar2 = &cf_en;
    if (pcVar3 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar3;
    }
    IVar1 = settingsLocale_andLanguage_
                      ((ID)&objc::class_t::jEB3dOZGETOMHsXRHB9ZRba,(ID)pcVar9,(ID)pcVar2);
    IVar1 = objc_stub::mutableCopy(IVar1);
    if (IVar1 == 0) {
      IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    }
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_k4GEnabled);
    IVar4 = objc_stub::integerValue(IVar4);
    IVar4 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar4);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,&cf_Fake4G);
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kGPSEnable);
    IVar4 = objc_stub::integerValue(IVar4);
    IVar4 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar4);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,&cf_GPSEnable);
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kLat);
    if (IVar4 == 0) {
      IVar4 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber,0x420712bd);
    }
    else {
      IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kLat);
      objc_stub::floatValue(IVar4);
      IVar4 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber);
    }
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,&cf_GPSLatitude);
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kLong);
    if (IVar4 == 0) {
      IVar4 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber,0xc2a8cac7);
    }
    else {
      IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kLong);
      objc_stub::floatValue(IVar4);
      IVar4 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber);
    }
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,&cf_GPSLongitude);
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kCarrier);
    if (IVar4 != 0) {
      IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_CarrierName);
      IVar6 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_mobileCountryCode);
      IVar7 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_mobileCarrierCode);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_ISOCountryCode);
      if ((((IVar5 != 0) && (IVar6 != 0)) && (IVar7 != 0)) && (IVar4 != 0)) {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar5,&cf_CarrierName);
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,&cf_ISOCountryCode);
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar6,&cf_MobileCountryCode);
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar7,&cf_MobileNetworkCode);
        pdVar8 = _dispatch_get_global_queue(9,0);
        local_88 = PTR___NSConcreteStackBlock_1000702c0;
        local_80 = 0xc2000000;
        local_78 = FUN_100027880;
        puStack_70 = &DAT_100071460;
        local_68 = IVar6;
        local_60 = IVar7;
        local_58 = IVar5;
        _dispatch_async(pdVar8,&local_88);
      }
    }
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kTimeZone);
    if (IVar4 != 0) {
      IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kTimeZone);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar4,&cf_TimezoneName);
    }
    pcVar2 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(param_3,&cf_kLocaleCode);
    pcVar9 = &cf_us;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar9 = pcVar2;
    }
    IVar4 = objc_stub::lowercaseString((ID)pcVar9);
    IVar4 = objc_stub::isEqualToString_(IVar4,&cf_jp);
    if ((int)IVar4 == 0) {
      IVar4 = objc_stub::lowercaseString((ID)pcVar9);
      IVar4 = objc_stub::isEqualToString_(IVar4,&cf_kr);
      if ((int)IVar4 == 0) {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,&cf_LL,&cf_RegionCode);
        pcVar9 = &cf_LL_A;
      }
      else {
        NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,&cf_KH,&cf_RegionCode);
        pcVar9 = &cf_KH_A;
      }
    }
    else {
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,&cf_J,&cf_RegionCode);
      pcVar9 = &cf_J_A;
    }
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,pcVar9,&cf_RegionInfo);
    IVar1 = NSMutableDictionary::copy(IVar1);
  }
  return IVar1;
}

// --- jEB3dOZGETOMHsXRHB9ZRba::preparedDeviceDictFromDeviceData:existingDeviceCache: @ 0x1000279bc (0x1000279bc-0x100027e9f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID jEB3dOZGETOMHsXRHB9ZRba::preparedDeviceDictFromDeviceData_existingDeviceCache_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  
  if (param_3 == 0) {
    IVar1 = 0;
  }
  else {
    if (param_4 == 0) {
      IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    }
    else {
      IVar1 = objc_stub::mutableCopy(param_4);
    }
    IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kDeviceName);
    if ((IVar2 != 0) && (IVar2 = objc_stub::length(IVar2), IVar2 != 0)) {
      IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kDeviceName);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_DeviceName);
    }
    IVar2 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_EthernetMacAddress);
    if (IVar2 == 0) {
      uVar3 = _generateRandomMACAddress(0);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_EthernetMacAddress);
    }
    IVar2 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_EthernetIPv4Address);
    if (IVar2 == 0) {
      uVar3 = _randomIPV4Address(0);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_EthernetIPv4Address);
    }
    IVar2 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_EthernetIPv6Address);
    if (IVar2 == 0) {
      uVar3 = _generateStaticIPv6(0);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_EthernetIPv6Address);
    }
    IVar2 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_EthernetMacAddress);
    IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_EthernetIPv4Address);
    IVar5 = NSMutableDictionary::objectForKeyedSubscript_(IVar1,&cf_EthernetIPv6Address);
    uVar3 = _getIPv4DefaultGateway(IVar4);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_GatewayIPv4LAN);
    uVar3 = _macToIPv6DefaultGateway(IVar5,IVar2);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_GatewayEthernetIPv6);
    uVar3 = _randomIPv4CellularAddress(0);
    uVar6 = _generateStaticIPv6();
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_CellularIPv4Address);
    uVar3 = _randomIPv4CellularGateway(uVar3);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_GatewayIPv4CELL);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar6,&cf_CellularIPv6Address);
    uVar3 = _macToIPv6DefaultGateway(uVar6,IVar2);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_GatewayIPv6CELL);
    uVar3 = _generateStaticIPv6(0);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_awdl0_IPv6);
    uVar3 = _macToIPv6DefaultGateway(uVar3,IVar2);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,uVar3,&cf_awdl0_IPv6Gateway);
    IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kFakeScreen);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_FakeScreen);
    IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kIDFAEnabled);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_fakeIDFAiOS14);
    IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kCustomUAEnabled);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_isFakeCustomUserAgent);
    IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kCustomUserAgent);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_UserAgentOffer);
    IVar1 = NSMutableDictionary::copy(IVar1);
  }
  return IVar1;
}
