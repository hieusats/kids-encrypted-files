// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsSettings (arm64 slice SHA-256: dcdd52e256a3f6040e7eda6a58ef94dfecd30c69935aa311c1eaa9be244e9f46)
// Module:      KidsUtilsSettings
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4acf3e2e655cd71962083d6b4421c731d8091b6e25a9f32a8162c577fe9f648f
// ============================================================================
// --- KidsUtilsSettings::init @ 0x6d40 (0x6d40-0x70ef inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsSettings::init(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ID local_198;
  class_t *pcStack_190;
  cfstringStruct *local_188;
  cfstringStruct *pcStack_180;
  cfstringStruct *local_178;
  cfstringStruct *pcStack_170;
  cfstringStruct *local_168;
  cfstringStruct *pcStack_160;
  cfstringStruct *local_158;
  cfstringStruct *pcStack_150;
  cfstringStruct *local_148;
  cfstringStruct *pcStack_140;
  cfstringStruct *local_138;
  cfstringStruct *pcStack_130;
  cfstringStruct *local_128;
  cfstringStruct *pcStack_120;
  cfstringStruct *local_118;
  cfstringStruct *pcStack_110;
  cfstringStruct *local_108;
  cfstringStruct *pcStack_100;
  undefined *local_f8;
  cfstringStruct *pcStack_f0;
  cfstringStruct *local_e8;
  ID local_e0;
  undefined *puStack_d8;
  undefined *local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  undefined *puStack_b8;
  cfstringStruct *local_b0;
  undefined *puStack_a8;
  undefined *local_a0;
  undefined *puStack_98;
  undefined *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_000581c0;
  pcStack_190 = &objc::class_t::KidsUtilsSettings;
  local_198 = param_1;
  IVar2 = NSObject::init((ID)&local_198,"init");
  if (IVar2 != 0) {
    if (*(long *)(IVar2 + 8) == 0) {
      *(undefined **)(IVar2 + 8) = PTR____NSDictionary0__struct_00058190;
    }
    NSString::stringWithFormat_
              ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                       &cf____com_kids_ProxyData_plist);
    uVar4 = _objc_opt_class(&_OBJC_CLASS___NSString);
    _objc_opt_isKindOfClass(IVar3,uVar4);
    IVar3 = NSDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithContentsOfFile:",IVar3);
    if (IVar3 == 0) {
      IVar3 = 0;
    }
    else {
      IVar3 = NSDictionary::objectForKeyedSubscript_
                        (IVar3,"objectForKeyedSubscript:",&cf_ProxyEnable);
      IVar3 = NSDictionary::boolValue(IVar3,"boolValue");
    }
    puVar1 = PTR____kCFBooleanFalse_000581a0;
    local_188 = &cf_Wifi_AutoConnect;
    pcStack_180 = &cf_Wifi_SSID;
    local_f8 = PTR____kCFBooleanFalse_000581a0;
    pcStack_f0 = &cf_Notworkyet_;
    local_e8 = &cf_Notworkyet_;
    local_178 = &cf_Wifi_Passwords;
    pcStack_170 = &cf_Kids_Proxy_Enable;
    local_e0 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,"numberWithBool:",IVar3);
    puStack_d8 = PTR____kCFBooleanTrue_000581a8;
    local_168 = &cf_Bypass_ProxyDetects;
    pcStack_160 = &cf_Bypass_Jailbreaks;
    local_d0 = PTR____kCFBooleanTrue_000581a8;
    puStack_c8 = puVar1;
    local_158 = &cf_Status_Bar_Usage;
    pcStack_150 = &cf_Screen_Auto_Unlock;
    local_c0 = puVar1;
    puStack_b8 = puVar1;
    local_148 = &cf_Hide_Alert;
    pcStack_140 = &cf_Country_Block;
    local_b0 = &cf_vn_Vietnam;
    puStack_a8 = puVar1;
    local_138 = &cf_Block_App_Open;
    pcStack_130 = &cf_Appstore_Auto_SignIn;
    local_a0 = puVar1;
    puStack_98 = puVar1;
    local_128 = &cf_Safari_Auto_Reload;
    pcStack_120 = &cf_Enable_SSLKilled;
    local_90 = puVar1;
    puStack_88 = PTR____kCFBooleanTrue_000581a8;
    local_118 = &cf_Enable_WebGL;
    pcStack_110 = &cf_Enable_WebRTC;
    local_80 = puVar1;
    puStack_78 = PTR____kCFBooleanTrue_000581a8;
    local_108 = &cf_Bluetooth_toogle;
    pcStack_100 = &cf_Locations_toogle;
    local_70 = PTR____kCFBooleanTrue_000581a8;
    IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                       &local_f8,&local_188,0x12);
    uVar4 = *(undefined8 *)(IVar2 + 8);
    *(ID *)(IVar2 + 8) = IVar3;
    IVar3 = _objc_alloc(uVar4,&_OBJC_CLASS___NSUserDefaults);
    IVar3 = _objc_msgSend(IVar3,"initWithSuiteName:",&cf_com_kids_prefssettings);
    *(ID *)(IVar2 + 0x10) = IVar3;
    if (*(long *)(IVar2 + 0x10) == 0) {
      _objc_msgSend(0,"registerDefaults:",*(undefined8 *)(IVar2 + 8));
    }
    else {
      uVar4 = _objc_opt_class(&_OBJC_CLASS___NSString);
      _objc_opt_isKindOfClass
                (&cf__private_var_mobile_Library_Preferences_com_kids_prefssettings_plist,uVar4);
      IVar3 = NSDictionary::dictionaryWithContentsOfFile_
                        ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithContentsOfFile:",
                         &cf__private_var_mobile_Library_Preferences_com_kids_prefssettings_plist);
      if (IVar3 != 0) {
        _objc_msgSend(*(ID *)(IVar2 + 0x10),"registerDefaults:",IVar3);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000581c0 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- KidsUtilsSettings::sharedInstance @ 0x70f0 (0x70f0-0x7163 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsSettings::sharedInstance(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00058178;
  local_30 = 0xc2000000;
  local_28 = FUN_00007164;
  puStack_20 = &DAT_00058510;
  if (DAT_00068c08 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_00068c08,&local_38);
  }
  return DAT_00068c00;
}

// --- KidsUtilsSettings::getPreferencesFromKey: @ 0x7194 (0x7194-0x71bf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KidsUtilsSettings::getPreferencesFromKey_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = 0;
  if (*(ID *)(param_1 + 0x10) != 0) {
    IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x10),"objectForKey:");
  }
  return IVar1;
}

// --- KidsUtilsSettings::defaultSettings @ 0x71c0 (0x71c0-0x71c7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsSettings::defaultSettings(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- KidsUtilsSettings::myUserDefaults @ 0x71c8 (0x71c8-0x71cf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KidsUtilsSettings::myUserDefaults(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- KidsUtilsSettings::setMyUserDefaults: @ 0x71d0 (0x71d0-0x71db inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KidsUtilsSettings::setMyUserDefaults_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- KidsUtilsSettings::.cxx_destruct @ 0x71dc (0x71dc-0x720b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KidsUtilsSettings::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
