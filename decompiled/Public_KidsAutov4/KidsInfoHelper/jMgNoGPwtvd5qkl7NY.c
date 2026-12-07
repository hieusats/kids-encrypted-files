// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsInfoHelper (arm64 slice SHA-256: 7f0f6e6e49d3059b6b1a04df528dcbc283d10d64d40d267d7167dc150300021d)
// Module:      jMgNoGPwtvd5qkl7NY — Fake Apple plist generator (*_Fake.plist)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_52e2be63d0ff004287a319b12a52572c211359a20904bb204dcceea8b9d1db4b
// ============================================================================
// --- jMgNoGPwtvd5qkl7NY::mX9n0SDxkPm7kACiLqp55j: @ 0x10002234c (0x10002234c-0x100022437 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID jMgNoGPwtvd5qkl7NY::mX9n0SDxkPm7kACiLqp55j_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  cfstringStruct *pcVar2;
  
  if (param_3 == 0) {
    pcVar2 = &cf_N_A;
  }
  else {
    self = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
    IVar1 = _objc_alloc(&_OBJC_CLASS___NSLocale);
    IVar1 = NSLocale::initWithLocaleIdentifier_(IVar1,&cf_en_US_POSIX);
    NSDateFormatter::setLocale_(self,IVar1);
    IVar1 = NSTimeZone::timeZoneWithAbbreviation_((ID)&_OBJC_CLASS___NSTimeZone,&cf_GMT);
    NSDateFormatter::setTimeZone_(self,IVar1);
    NSDateFormatter::setDateFormat_(self,&cf_dd_MM_yyyyHH_mm);
    pcVar2 = (cfstringStruct *)NSDateFormatter::stringFromDate_(self,param_3);
  }
  return (ID)pcVar2;
}

// --- jMgNoGPwtvd5qkl7NY::handleFileContentAtPath:error: @ 0x100022474 (0x100022474-0x100022583 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID jMgNoGPwtvd5qkl7NY::handleFileContentAtPath_error_(ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  undefined8 local_50;
  long local_48;
  
  local_48 = 0;
  IVar1 = NSString::stringWithContentsOfFile_encoding_error_
                    ((ID)&_OBJC_CLASS___NSString,param_3,4,&local_48);
  if (local_48 == 0) {
    IVar4 = NSString::dataUsingEncoding_(IVar1,4);
    local_50 = 0;
    IVar4 = NSJSONSerialization::JSONObjectWithData_options_error_
                      ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar4,0,&local_50);
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar3 = _objc_opt_isKindOfClass(IVar4,uVar2);
    if ((uVar3 & 1) == 0) {
      IVar4 = IVar1;
    }
  }
  else {
    IVar1 = _objc_retainAutorelease();
    IVar4 = 0;
    *param_4 = IVar1;
  }
  return IVar4;
}

// --- jMgNoGPwtvd5qkl7NY::_computeBackoffDelayForFailureCount: @ 0x1000225c0 (0x1000225c0-0x10002263f inclusive) ---
/* Function Stack Size: 0x18 bytes */

double jMgNoGPwtvd5qkl7NY::_computeBackoffDelayForFailureCount_
                 (ID param_1,SEL param_2,long_long param_3)

{
  u_int32_t uVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)_exp2((double)(long)param_3);
  dVar3 = 3600.0;
  if (dVar2 * 15.0 <= 3600.0) {
    dVar3 = dVar2 * 15.0;
  }
  uVar1 = _arc4random_uniform(1000);
  dVar3 = dVar3 * (((double)uVar1 / 1000.0) * 0.29999999999999993 + 0.85);
  dVar2 = 15.0;
  if (15.0 <= dVar3) {
    dVar2 = dVar3;
  }
  dVar3 = 3600.0;
  if (dVar2 <= 3600.0) {
    dVar3 = dVar2;
  }
  return dVar3;
}

// --- jMgNoGPwtvd5qkl7NY::parseUserAgent:intoDictionary: @ 0x100022640 (0x100022640-0x100022857 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void jMgNoGPwtvd5qkl7NY::parseUserAgent_intoDictionary_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100070308;
  self = objc_stub::componentsSeparatedByString_(param_3,&cf_space_s_);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10);
  if (IVar1 != 0) {
    lVar4 = *local_120;
    do {
      IVar3 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(self);
        }
        IVar5 = *(ID *)(lStack_128 + IVar3 * 8);
        IVar2 = objc_stub::hasPrefix_(IVar5,&cf_Version_);
        if ((int)IVar2 == 0) {
          IVar2 = objc_stub::hasPrefix_(IVar5,&cf_Safari_);
          if ((int)IVar2 != 0) {
            IVar2 = objc_stub::componentsSeparatedByString_(IVar5,&cf__);
            IVar5 = objc_stub::count(IVar2);
            if (1 < IVar5) {
              IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,1);
              objc_stub::setObject_forKeyedSubscript_(param_4,IVar2,&cf_SafariVersion);
            }
          }
        }
        else {
          IVar2 = objc_stub::componentsSeparatedByString_(IVar5,&cf__);
          IVar5 = objc_stub::count(IVar2);
          if (1 < IVar5) {
            IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,1);
            objc_stub::setObject_forKeyedSubscript_(param_4,IVar2,&cf_SafariShortVersion);
          }
        }
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10)
      ;
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- jMgNoGPwtvd5qkl7NY::UpdateCorePlistAtPath:fromSrc:updateBlock: @ 0x1000228dc (0x1000228dc-0x100022a13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

bool jMgNoGPwtvd5qkl7NY::UpdateCorePlistAtPath_fromSrc_updateBlock_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  uint uVar1;
  ID IVar2;
  
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,param_3);
  uVar1 = (uint)IVar2;
  if (param_4 == 0) {
    uVar1 = 1;
  }
  if ((uVar1 & 1) == 0) {
    y4cEY6vyuRuwzvNQum::anna_CopyFileFromSrc_toDest_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,param_4,param_3);
  }
  IVar2 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,param_3);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  if (param_5 != 0) {
    (**(code **)(param_5 + 0x10))(param_5,IVar2);
  }
  _EfBeKRuELXFMKYvLLihr5(param_3,IVar2,0);
  y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,param_3,0x100074250);
  return 1;
}

// --- jMgNoGPwtvd5qkl7NY::Generate_AllSpoofPlistsWithInfo: @ 0x100022a80 (0x100022a80-0x10002320b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool jMgNoGPwtvd5qkl7NY::Generate_AllSpoofPlistsWithInfo_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  ID IVar11;
  undefined4 in_w5;
  uint uVar12;
  undefined *local_170;
  undefined8 local_168;
  code *local_160;
  undefined *puStack_158;
  ID local_150;
  ID local_148;
  ID local_140;
  ID local_138;
  undefined *local_130;
  undefined8 local_128;
  code *local_120;
  undefined *puStack_118;
  ID local_110;
  ID local_108;
  ID local_100;
  ID local_f8;
  undefined *local_f0;
  undefined8 local_e8;
  code *local_e0;
  undefined *puStack_d8;
  ID local_d0;
  ID local_c8;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  
  if ((param_3 == 0) || (IVar5 = objc_stub::count(param_3), IVar5 == 0)) {
    uVar12 = 0;
  }
  else {
    IVar5 = objc_stub::objectForKeyedSubscript_(param_3,&cf_SystemName);
    IVar6 = objc_stub::objectForKeyedSubscript_(param_3,&cf_OSVersion);
    IVar7 = objc_stub::objectForKeyedSubscript_(param_3,&cf_SafariShortVersion);
    IVar8 = objc_stub::objectForKeyedSubscript_(param_3,&cf_OSBuildVersion);
    IVar9 = objc_stub::objectForKeyedSubscript_(param_3,&cf_BuildID);
    local_98 = objc_stub::objectForKeyedSubscript_(param_3,&cf_SystemImageID);
    uVar12 = 0;
    if ((IVar5 != 0) && (IVar6 != 0)) {
      uVar10 = _objc_autoreleasePoolPush();
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar11 = NSString::stringWithFormat_
                         ((ID)&_OBJC_CLASS___NSString,&cf____SystemVersion_Fake_plist);
      IVar11 = _UgumLELOteAfXnlRrKFfcfqg(IVar11);
      local_c0 = PTR___NSConcreteStackBlock_1000702c0;
      local_b8 = 0xc2000000;
      local_b0 = FUN_1000234ec;
      puStack_a8 = &DAT_100071350;
      local_a0 = IVar9;
      local_90 = IVar8;
      local_88 = IVar5;
      local_80 = IVar6;
      bVar1 = UpdateCorePlistAtPath_fromSrc_updateBlock_
                        ((ID)&objc::class_t::jMgNoGPwtvd5qkl7NY,IVar11,0x1000734d0,(ID)&local_c0,
                         in_w5);
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar8 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____CoreSuggestionsInternals_Fake_plist);
      IVar8 = _UgumLELOteAfXnlRrKFfcfqg(IVar8);
      local_f0 = PTR___NSConcreteStackBlock_1000702c0;
      local_e8 = 0xc2000000;
      local_e0 = FUN_100023610;
      puStack_d8 = &DAT_100071380;
      local_d0 = IVar5;
      local_c8 = IVar6;
      bVar2 = UpdateCorePlistAtPath_fromSrc_updateBlock_
                        ((ID)&objc::class_t::jMgNoGPwtvd5qkl7NY,IVar8,0x100074350,(ID)&local_f0,
                         in_w5);
      IVar5 = objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar5,&cf_space_s_,&cf___)
      ;
      IVar6 = objc_stub::componentsSeparatedByString_(IVar6,&cf__);
      IVar8 = objc_stub::count(IVar6);
      if (IVar8 < 2) {
        uVar12 = 0;
      }
      else {
        objc_stub::objectAtIndexedSubscript_(IVar6,0);
        objc_stub::objectAtIndexedSubscript_(IVar6,1);
        IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
        objc_stub::lowercaseString(IVar5);
        IVar8 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______internal);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar9 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,&cf____InfoMobileSafari_Fake_plist);
        IVar9 = _UgumLELOteAfXnlRrKFfcfqg(IVar9);
        local_130 = PTR___NSConcreteStackBlock_1000702c0;
        local_128 = 0xc2000000;
        local_120 = FUN_10002395c;
        puStack_118 = &DAT_1000713b0;
        local_110 = IVar7;
        local_108 = IVar6;
        local_100 = IVar8;
        local_f8 = IVar5;
        bVar3 = UpdateCorePlistAtPath_fromSrc_updateBlock_
                          ((ID)&objc::class_t::jMgNoGPwtvd5qkl7NY,IVar9,0x100074470,(ID)&local_130,
                           in_w5);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar9 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,&cf____InfoSafariViewServs_Fake_plist);
        IVar9 = _UgumLELOteAfXnlRrKFfcfqg(IVar9);
        local_170 = PTR___NSConcreteStackBlock_1000702c0;
        local_168 = 0xc2000000;
        local_160 = FUN_100023b44;
        puStack_158 = &DAT_1000713b0;
        local_150 = IVar7;
        local_148 = IVar6;
        local_140 = IVar8;
        local_138 = IVar5;
        bVar4 = UpdateCorePlistAtPath_fromSrc_updateBlock_
                          ((ID)&objc::class_t::jMgNoGPwtvd5qkl7NY,IVar9,0x1000744d0,(ID)&local_170,
                           in_w5);
        uVar12 = bVar1 & bVar2 & bVar3 & bVar4;
      }
      _objc_autoreleasePoolPop(uVar10);
    }
  }
  return uVar12;
}

// --- jMgNoGPwtvd5qkl7NY::generateSampleForBehavior: @ 0x100023cbc (0x100023cbc-0x100024e57 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID jMgNoGPwtvd5qkl7NY::generateSampleForBehavior_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  double extraout_d0;
  double dVar22;
  double extraout_d0_00;
  double extraout_d0_01;
  double extraout_d0_02;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  float local_35c;
  undefined8 local_310;
  cfstringStruct *local_2e0;
  cfstringStruct *local_2d8;
  cfstringStruct *local_2d0;
  cfstringStruct *local_2c8;
  cfstringStruct *local_2c0;
  cfstringStruct *local_2b8;
  cfstringStruct *local_2b0;
  cfstringStruct *local_2a8;
  cfstringStruct *local_2a0;
  ID local_298;
  ID local_290;
  ID local_288;
  ID local_280;
  ID local_278;
  ID local_270;
  ID local_268;
  ID local_260;
  ID local_258;
  cfstringStruct *local_250;
  cfstringStruct *local_248;
  cfstringStruct *local_240;
  ID local_238;
  ID local_230;
  ID local_228;
  cfstringStruct *local_220;
  cfstringStruct *local_218;
  cfstringStruct *local_210;
  ID local_208;
  ID local_200;
  ID local_1f8;
  cfstringStruct *local_1f0;
  cfstringStruct *local_1e8;
  cfstringStruct *local_1e0;
  ID local_1d8;
  ID local_1d0;
  ID local_1c8;
  cfstringStruct *local_1c0;
  cfstringStruct *local_1b8;
  cfstringStruct *local_1b0;
  ID local_1a8;
  ID local_1a0;
  ID local_198;
  cfstringStruct *local_190;
  cfstringStruct *local_188;
  cfstringStruct *local_180;
  ID local_178;
  ID local_170;
  ID local_168;
  cfstringStruct *local_160;
  cfstringStruct *local_158;
  cfstringStruct *local_150;
  cfstringStruct *local_148;
  cfstringStruct *local_140;
  cfstringStruct *local_138;
  cfstringStruct *local_130;
  cfstringStruct *local_128;
  cfstringStruct *local_120;
  cfstringStruct *local_118;
  cfstringStruct *local_110;
  ID local_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  long local_b0;
  
  local_b0 = *(long *)PTR____stack_chk_guard_100070308;
  fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
  if (0.0 <= DAT_10007df90) {
    fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf800000,0x3f800000);
    dVar26 = DAT_10007df90 + (double)fVar6;
    dVar21 = dVar26 + 360.0;
    if (0.0 <= dVar26) {
      dVar21 = dVar26;
    }
    if (360.0 <= dVar21) {
      dVar21 = dVar21 + -360.0;
    }
  }
  else {
    fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0,0x43b40000);
    dVar21 = (double)fVar6;
  }
  DAT_10007df90 = dVar21;
  IVar3 = objc_stub::isEqualToString_(param_3,&cf_stationary);
  dVar26 = (double)fVar5;
  if ((int)IVar3 == 0) {
    IVar3 = objc_stub::isEqualToString_(param_3,&cf_standing);
    if ((int)IVar3 != 0) {
      IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
      NSDate::timeIntervalSince1970(IVar3);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbd4ccccd,0x3d4ccccd,0);
      dVar22 = (double)_sin(extraout_d0_00 * 3.141592653589793 * 5.0);
      fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbd4ccccd,0x3d4ccccd);
      fVar7 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbd4ccccd,0x3d4ccccd);
      fVar8 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbdcccccd,0x3dcccccd);
      fVar9 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbdcccccd,0x3dcccccd);
      fVar10 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbdcccccd,0x3dcccccd);
      dVar23 = (double)fVar5;
      dVar24 = dVar22 * 0.03 + dVar26 + dVar23;
      dVar27 = (double)fVar6;
      local_310 = ___sincos_stret(dVar27);
      dVar26 = dVar23;
      dVar22 = (double)___sincos_stret(dVar24);
      fVar11 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbd4ccccd,0x3d4ccccd);
      fVar12 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbd4ccccd,0x3d4ccccd);
      fVar13 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbd4ccccd,0x3d4ccccd);
      fVar14 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc1f00000,0xc1a00000);
      fVar15 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41700000,0x41a00000);
      fVar16 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc2340000,0xc2200000);
      fVar17 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41400000,0x41500000);
      fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x447d4ccd,0x447d5333);
      fVar18 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x42caa3d7,0x42caa8f6);
      DAT_10007e618 = _eweawtHrNl86WEnD3Be(0,10);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0,0x40a00000);
      DAT_10007e620 = (double)fVar5;
      local_35c = (float)_VuX1SEpe2YfAspxKSKLIFeb(0,0x3e4ccccd);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3f333333,0x3f666666);
      dVar22 = dVar22 * dVar23;
      dVar26 = dVar26 * dVar23;
      goto LAB_1000241c0;
    }
    IVar3 = objc_stub::isEqualToString_(param_3,&cf_walking);
    if ((int)IVar3 == 0) {
      IVar3 = objc_stub::isEqualToString_(param_3,&cf_running);
      if ((int)IVar3 == 0) {
        IVar3 = 0;
        goto LAB_10002495c;
      }
      IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
      NSDate::timeIntervalSince1970(IVar3);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe99999a,0x3e99999a,0);
      dVar22 = (double)_sin(extraout_d0_02 * 3.141592653589793 * 20.0);
      fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe99999a,0x3e99999a);
      fVar7 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe99999a,0x3e99999a);
      fVar8 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf800000,0x3f800000);
      fVar9 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf800000,0x3f800000);
      fVar10 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf800000,0x3f800000);
      dVar23 = (double)fVar5;
      dVar24 = dVar22 * 0.1 + dVar26 + dVar23;
      dVar27 = (double)fVar6;
      local_310 = ___sincos_stret(dVar27);
      dVar26 = dVar23;
      dVar22 = (double)___sincos_stret(dVar24);
      fVar11 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf000000,0x3f000000);
      fVar12 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf000000,0x3f000000);
      fVar13 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf000000,0x3f000000);
      fVar14 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc2200000,0xc1200000);
      fVar15 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x40a00000,0x41f00000);
      fVar16 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc25c0000,0xc1f00000);
      fVar17 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41400000,0x41500000);
      fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x447d4666,0x447d4ccd);
      fVar18 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x42ca9eb8,0x42caa3d7);
      DAT_10007e618 = _eweawtHrNl86WEnD3Be(0x96,300);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x42c80000,0x43480000);
      DAT_10007e620 = (double)fVar5;
      uVar4 = _eweawtHrNl86WEnD3Be(0,5);
      local_35c = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x40200000,0x404ccccd);
      fVar19 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3e99999a,0x3ee66666);
      fVar20 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41700000,0x41f00000);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3e800000,0x3ecccccd);
      dVar22 = dVar22 * dVar23;
      dVar26 = dVar26 * dVar23;
    }
    else {
      IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
      NSDate::timeIntervalSince1970(IVar3);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd,0);
      dVar22 = (double)_sin(extraout_d0_01 * 3.141592653589793 * 10.0);
      fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd);
      fVar7 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd);
      fVar8 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf000000,0x3f000000);
      fVar9 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf000000,0x3f000000);
      fVar10 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbf000000,0x3f000000);
      dVar23 = (double)fVar5;
      dVar24 = dVar22 * 0.06 + dVar26 + dVar23;
      dVar27 = (double)fVar6;
      local_310 = ___sincos_stret(dVar27);
      dVar26 = dVar23;
      dVar22 = (double)___sincos_stret(dVar24);
      fVar11 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd);
      fVar12 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd);
      fVar13 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd);
      fVar14 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc20c0000,0xc1700000);
      fVar15 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41200000,0x41c80000);
      fVar16 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc2480000,0xc20c0000);
      fVar17 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41400000,0x41500000);
      fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x447d499a,0x447d5000);
      fVar18 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x42caa148,0x42caa666);
      DAT_10007e618 = _eweawtHrNl86WEnD3Be(0x32,0x96);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41f00000,0x42c80000);
      DAT_10007e620 = (double)fVar5;
      uVar4 = _eweawtHrNl86WEnD3Be(0,2);
      local_35c = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3fc00000,0x40000000);
      fVar19 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3f19999a,0x3f4ccccd);
      fVar20 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41f00000,0x42700000);
      fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3ecccccd,0x3f19999a);
      dVar22 = dVar22 * dVar23;
      dVar26 = dVar26 * dVar23;
    }
    dVar23 = (double)fVar19;
    dVar25 = (double)fVar20;
  }
  else {
    IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
    NSDate::timeIntervalSince1970(IVar3);
    fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a,0);
    dVar22 = (double)_sin(extraout_d0 * 3.141592653589793 * 4.0);
    fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar7 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar8 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar9 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar10 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    dVar23 = (double)fVar5;
    dVar24 = dVar22 * 0.02 + dVar26 + dVar23;
    dVar27 = (double)fVar6;
    local_310 = ___sincos_stret(dVar27);
    dVar26 = dVar23;
    dVar22 = (double)___sincos_stret(dVar24);
    fVar11 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar12 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar13 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbc23d70a,0x3c23d70a);
    fVar14 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc1f00000,0xc1a00000);
    fVar15 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41700000,0x41a00000);
    fVar16 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xc2340000,0xc2200000);
    fVar17 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x41400000,0x41500000);
    fVar6 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x447d4ccd,0x447d5333);
    fVar18 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x42caa3d7,0x42caa8f6);
    iVar2 = _eweawtHrNl86WEnD3Be(0,2);
    DAT_10007e618 = DAT_10007e618 + iVar2;
    DAT_10007e620 = DAT_10007e620 + 1.2;
    local_35c = (float)_VuX1SEpe2YfAspxKSKLIFeb(0,0x3e4ccccd);
    fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3f800000,0x40400000);
    dVar22 = dVar22 * dVar23;
    dVar26 = dVar26 * dVar23;
LAB_1000241c0:
    uVar4 = 0;
    dVar23 = 0.0;
    dVar25 = 0.0;
  }
  bVar1 = true;
  if ((ABS(dVar24) <= 3.141592653589793) && (bVar1 = true, !NAN(dVar24))) {
    bVar1 = false;
  }
  if (!bVar1) {
    DAT_10007e608 = dVar24;
  }
  bVar1 = true;
  if ((ABS(dVar27) <= 3.141592653589793) && (bVar1 = true, !NAN(dVar27))) {
    bVar1 = false;
  }
  dVar24 = DAT_10007e610;
  if (!bVar1) {
    dVar24 = dVar27;
  }
  bVar1 = true;
  if ((ABS((double)fVar7) <= 3.141592653589793) && (bVar1 = true, !NAN(fVar7))) {
    bVar1 = false;
  }
  dVar27 = DAT_10007e600;
  if (!bVar1) {
    dVar27 = (double)fVar7;
  }
  local_160 = &cf_attitude;
  local_190 = &cf_pitch;
  DAT_10007e600 = dVar27;
  DAT_10007e610 = dVar24;
  local_178 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber);
  local_188 = &cf_roll;
  local_170 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,dVar24);
  local_180 = &cf_yaw;
  local_168 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,dVar27);
  local_108 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_178,&local_190,3);
  local_158 = &cf_rotationRate;
  local_1c0 = &cf_x;
  local_1a8 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar8);
  local_1b8 = &cf_y;
  local_1a0 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar9);
  local_1b0 = &cf_z;
  local_198 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar10);
  local_100 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_1a8,&local_1c0,3);
  local_150 = &cf_gravity;
  local_1f0 = &cf_x;
  local_1d8 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,local_310);
  local_1e8 = &cf_y;
  local_1d0 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,-dVar22);
  local_1e0 = &cf_z;
  local_1c8 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,-dVar26);
  local_f8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_1d8,&local_1f0,3);
  local_148 = &cf_userAcceleration;
  local_220 = &cf_x;
  local_208 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar11);
  local_218 = &cf_y;
  local_200 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar12);
  local_210 = &cf_z;
  local_1f8 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar13);
  local_f0 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_208,&local_220,3);
  local_140 = &cf_magneticField;
  local_250 = &cf_x;
  local_238 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar14);
  local_248 = &cf_y;
  local_230 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar15);
  local_240 = &cf_z;
  local_228 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar16);
  local_e8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_238,&local_250,3);
  local_138 = &cf_heading;
  local_e0 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,dVar21);
  local_130 = &cf_altitude;
  local_d8 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar17);
  local_128 = &cf_ambientPressure;
  local_d0 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar18);
  local_120 = &cf_pressure;
  local_c8 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar6);
  local_118 = &cf_updateInterval;
  local_c0 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)fVar5);
  local_110 = &cf_pedometer;
  local_2e0 = &cf_steps;
  local_298 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)DAT_10007e618);
  local_2d8 = &cf_distance;
  local_290 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,DAT_10007e620);
  local_2d0 = &cf_floorsAscended;
  local_288 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar4);
  local_2c8 = &cf_floorsDescended;
  local_280 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
  local_2c0 = &cf_cadence;
  local_278 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,(double)local_35c);
  local_2b8 = &cf_pace;
  local_270 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,dVar23);
  local_2b0 = &cf_activeTime;
  local_268 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,dVar25);
  local_2a8 = &cf_currentPace;
  fVar5 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0xbe4ccccd,0x3e4ccccd);
  local_260 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber,dVar23 + (double)fVar5);
  local_2a0 = &cf_pushCount;
  local_258 = NSNumber::numberWithInt_
                        ((ID)&_OBJC_CLASS___NSNumber,(ulong)(uint)((int)DAT_10007e618 / 2));
  local_b8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_298,&local_2e0,9);
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_108,&local_160,0xb);
LAB_10002495c:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_b0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- jMgNoGPwtvd5qkl7NY::loadMobileGestaltPlist_Error: @ 0x1000250ec (0x1000250ec-0x10002526f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID jMgNoGPwtvd5qkl7NY::loadMobileGestaltPlist_Error_(ID param_1,SEL param_2,ID *param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100070308;
  IVar1 = NSData::dataWithContentsOfFile_options_error_
                    ((ID)&_OBJC_CLASS___NSData,
                     &
                     cf__private_var_containers_Shared_SystemGroup_systemgroup_com_apple_mobilegestaltcache_Library_Caches_com_apple_MobileGestalt_plist
                     ,0,param_3);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = NSPropertyListSerialization::propertyListWithData_options_format_error_
                      ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar1,2,auStack_60,param_3);
    if (IVar1 != 0) {
      uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
      uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
      if ((uVar3 & 1) != 0) {
        IVar1 = NSPropertyListSerialization::mutableCopy(IVar1);
        goto LAB_100025230;
      }
    }
    IVar1 = 0;
    if (param_3 != (ID *)0x0) {
      if (*param_3 == 0) {
        local_58 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_100070170;
        pcStack_50 = &cf_P;
        IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_50,&local_58,1);
        IVar1 = NSError::errorWithDomain_code_userInfo_
                          ((ID)&_OBJC_CLASS___NSError,&cf_MGPlistEditor,1,IVar1);
        *param_3 = IVar1;
      }
      IVar1 = 0;
    }
  }
LAB_100025230:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- jMgNoGPwtvd5qkl7NY::stringFromPlistObject: @ 0x1000252ac (0x1000252ac-0x100025487 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID jMgNoGPwtvd5qkl7NY::stringFromPlistObject_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID self;
  cfstringStruct *pcVar5;
  undefined8 local_48;
  
  if ((param_3 == 0) || (IVar2 = NSNull::null((ID)&_OBJC_CLASS___NSNull), IVar2 == param_3)) {
    return (ID)&cf___;
  }
  uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar4 = _objc_opt_isKindOfClass(param_3,uVar3);
  if ((uVar4 & 1) == 0) {
    uVar3 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
    uVar4 = _objc_opt_isKindOfClass(param_3,uVar3);
    if ((uVar4 & 1) == 0) {
      uVar3 = _objc_opt_class(&_OBJC_CLASS___NSData);
      uVar4 = _objc_opt_isKindOfClass(param_3,uVar3);
      if ((uVar4 & 1) == 0) {
        uVar3 = _objc_opt_class(&_OBJC_CLASS___NSArray);
        uVar4 = _objc_opt_isKindOfClass(param_3,uVar3);
        if ((uVar4 & 1) == 0) {
          uVar3 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
          uVar4 = _objc_opt_isKindOfClass(param_3,uVar3);
          if ((uVar4 & 1) == 0) {
            IVar2 = objc_stub::description(param_3);
            return IVar2;
          }
        }
        local_48 = 0;
        IVar2 = NSPropertyListSerialization::dataWithPropertyList_format_options_error_
                          ((ID)&_OBJC_CLASS___NSPropertyListSerialization,param_3,100,0,&local_48);
        if (IVar2 == 0) {
          return (ID)&cf___;
        }
        self = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar5 = (cfstringStruct *)NSString::initWithData_encoding_(self,IVar2,4);
        pcVar1 = &cf___;
        if (pcVar5 != (cfstringStruct *)0x0) {
          pcVar1 = pcVar5;
        }
        return (ID)pcVar1;
      }
      param_3 = objc_stub::base64EncodedStringWithOptions_(param_3,0);
    }
    else {
      param_3 = objc_stub::stringValue(param_3);
    }
  }
  return param_3;
}

// --- jMgNoGPwtvd5qkl7NY::replaceCacheExtraValuesByMatchingStringInMobileGestaltPlistBy:error: @ 0x1000254b8 (0x1000254b8-0x100025dbb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autorelease replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID jMgNoGPwtvd5qkl7NY::replaceCacheExtraValuesByMatchingStringInMobileGestaltPlistBy_error_
             (ID param_1,SEL param_2,ID param_3,ID *param_4)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 uVar6;
  ulong uVar7;
  ID IVar8;
  ID IVar9;
  cfstringStruct *pcVar10;
  ID IVar11;
  long lVar12;
  ID self_00;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  undefined8 local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100070308;
  if (param_3 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = loadMobileGestaltPlist_Error_(param_1,param_4);
    if (IVar1 == 0) {
      IVar1 = 0;
    }
    else {
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_CacheExtra);
      IVar2 = objc_stub::mutableCopy(IVar2);
      if (IVar2 == 0) {
        if (param_4 == (ID *)0x0) {
          IVar1 = 0;
        }
        else {
          local_80 = *(undefined8 *)PTR__NSLocalizedDescriptionKey_100070170;
          pcStack_78 = &cf_C;
          IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_78,&local_80,1);
          IVar2 = NSError::errorWithDomain_code_userInfo_
                            ((ID)&_OBJC_CLASS___NSError,&cf_MGPlistEditor,3,IVar1);
          IVar1 = 0;
          *param_4 = IVar2;
        }
      }
      else {
        self = objc_stub::allKeys(IVar2);
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        lStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (self,&local_140,auStack_100,0x10);
        if (IVar3 != 0) {
          lVar12 = *local_130;
          do {
            IVar11 = 0;
            do {
              if (*local_130 != lVar12) {
                _objc_enumerationMutation(self);
              }
              self_00 = *(ID *)(lStack_138 + IVar11 * 8);
              uVar4 = _objc_autoreleasePoolPush();
              if (self_00 != 0) {
                IVar5 = objc_stub::isEqualToString_(self_00,&cf_HWModelStr);
                if ((((IVar5 & 1) != 0) ||
                    (IVar5 = objc_stub::isEqualToString_(self_00,&cf_oYicEKzVTz4_CxxE05pEgQ),
                    (IVar5 & 1) != 0)) ||
                   (IVar5 = objc_stub::isEqualToString_(self_00,&cf__YYygAofPDbhrwToVsXdeA),
                   (IVar5 & 1) != 0)) {
                  pcVar10 = &cf_HardwareModel;
                  goto LAB_100025614;
                }
                IVar5 = objc_stub::isEqualToString_(self_00,&cf_HardwarePlatform);
                if (((IVar5 & 1) != 0) ||
                   (IVar5 = objc_stub::isEqualToString_(self_00,&cf_5pYKlGnYYBzGvAlIU8RjEQ),
                   (int)IVar5 != 0)) {
                  IVar5 = objc_stub::objectForKeyedSubscript_(param_3,&cf_HardwareProcessor);
                  if (IVar5 == 0) goto LAB_100025c08;
                  IVar5 = objc_stub::lowercaseString(IVar5);
                  goto LAB_10002562c;
                }
                IVar5 = objc_stub::isEqualToString_(self_00,&cf_RegulatoryModelNumber);
                if (((IVar5 & 1) == 0) &&
                   (IVar5 = objc_stub::isEqualToString_(self_00,&cf_97JDvERpVwO_GHtthIh7hA),
                   (IVar5 & 1) == 0)) {
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_ModelNumber);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_D0cJ8r7U5zve6uA6QbOiLA),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_DeviceModel;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_marketing_name);
                  if (((((IVar5 & 1) != 0) ||
                       (IVar5 = objc_stub::isEqualToString_(self_00,&cf_MarketingNameString),
                       (IVar5 & 1) != 0)) ||
                      (IVar5 = objc_stub::isEqualToString_(self_00,&cf_PhysicalHardwareNameString),
                      (IVar5 & 1) != 0)) ||
                     ((IVar5 = objc_stub::isEqualToString_(self_00,&cf_bbtR9jQx50Fv5Af_affNtA),
                      (IVar5 & 1) != 0 ||
                      (IVar5 = objc_stub::isEqualToString_(self_00,&cf_Z_dqyWS6OZTRy10UcmUAhw),
                      (IVar5 & 1) != 0)))) {
                    pcVar10 = &cf_DeviceGeneration;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_RegionCode);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_h63QSdBCiT_z0WU6rdQv6Q),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_RegionCode;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_ProductType);
                  if ((((IVar5 & 1) != 0) ||
                      (IVar5 = objc_stub::isEqualToString_(self_00,&cf_0_nc_Udy4WNG8S_Q7a_s1A),
                      (IVar5 & 1) != 0)) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_h9jDsbgj7xIVeIQ8S3_X3Q),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_ProductType;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_BuildVersion);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_mZfUC7qo4pURNhyMHZ62RQ),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_OSBuildVersion;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_ProductVersion);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_qNNddlUK_B_YlooNoymwgA),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_OSVersion;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_RegionInfo);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_zHeENZu_wbg7PUprwNwBWg),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_RegionInfo;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_SystemImageID);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_4qfpxrvLtWillIHpIsVgMA),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_SystemImageID;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_BuildID);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_qwXfFvH5jPXPxrny0XuGtQ),
                     (IVar5 & 1) != 0)) {
                    pcVar10 = &cf_BuildID;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_WifiChipset);
                  if (((IVar5 & 1) != 0) ||
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_NaA_zJV7myg2w4YNmSe4yQ),
                     (int)IVar5 != 0)) {
                    pcVar10 = &cf_ChipID;
                    goto LAB_100025614;
                  }
                  IVar5 = objc_stub::isEqualToString_(self_00,&cf_ArtworkTraits);
                  if (((IVar5 & 1) == 0) &&
                     (IVar5 = objc_stub::isEqualToString_(self_00,&cf_oPeik_9e8lQWMszEjbPzng),
                     (int)IVar5 == 0)) {
                    IVar5 = objc_stub::isEqualToString_(self_00,&cf_CompatibleAppVariants);
                    if (((IVar5 & 1) == 0) &&
                       (IVar5 = objc_stub::isEqualToString_(self_00,&cf_VuGdqp8UBpi9vPWHlPluVQ),
                       (int)IVar5 == 0)) goto LAB_100025648;
                    IVar5 = objc_stub::objectForKeyedSubscript_(IVar2,self_00);
                    uVar6 = _objc_opt_class(&_OBJC_CLASS___NSArray);
                    uVar7 = _objc_opt_isKindOfClass(IVar5,uVar6);
                    if ((uVar7 & 1) == 0) goto LAB_100025c08;
                    IVar5 = objc_stub::mutableCopy(IVar5);
                    IVar8 = objc_stub::objectForKeyedSubscript_(param_3,&cf_ProductType);
                    objc_stub::setObject_atIndexedSubscript_(IVar5,IVar8,0);
                    IVar5 = objc_stub::copy(IVar5);
                  }
                  else {
                    IVar5 = objc_stub::objectForKeyedSubscript_(IVar2,self_00);
                    uVar6 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
                    uVar7 = _objc_opt_isKindOfClass(IVar5,uVar6);
                    if ((uVar7 & 1) == 0) {
LAB_100025c08:
                      IVar5 = 0;
                    }
                    else {
                      IVar5 = objc_stub::mutableCopy(IVar5);
                      IVar8 = objc_stub::objectForKeyedSubscript_(param_3,&cf_DeviceScale);
                      IVar9 = objc_stub::objectForKeyedSubscript_(param_3,&cf_DeviceGeneration);
                      objc_stub::setObject_forKey_(IVar5,IVar9,&cf_ArtworkDeviceProductDescription);
                      IVar8 = objc_stub::intValue(IVar8);
                      IVar8 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,IVar8);
                      objc_stub::setObject_forKey_(IVar5,IVar8,&cf_ArtworkDeviceScaleFactor);
                      IVar8 = objc_stub::objectForKeyedSubscript_(param_3,&cf_ProductType);
                      objc_stub::setObject_forKey_(IVar5,IVar8,&cf_CompatibleDeviceFallback);
                      IVar8 = objc_stub::objectForKeyedSubscript_(param_3,&cf_ProductType);
                      objc_stub::setObject_forKey_(IVar5,IVar8,&cf_CompatibleDeviceFallback);
                      IVar5 = objc_stub::copy(IVar5);
                    }
                  }
                }
                else {
                  pcVar10 = &cf_DeviceANumber;
LAB_100025614:
                  IVar5 = objc_stub::objectForKeyedSubscript_(param_3,pcVar10);
                }
LAB_10002562c:
                if (IVar5 != 0) {
                  objc_stub::setObject_forKeyedSubscript_(IVar2,IVar5,self_00);
                }
              }
LAB_100025648:
              _objc_autoreleasePoolPop(uVar4);
              IVar11 = IVar11 + 1;
            } while (IVar3 != IVar11);
            IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self,&local_140,auStack_100,0x10);
          } while (IVar3 != 0);
        }
        objc_stub::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_CacheExtra);
        IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_CacheVersion);
        if (IVar2 != 0) {
          IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_OSBuildVersion);
          objc_stub::setObject_forKeyedSubscript_(IVar1,IVar2,&cf_CacheVersion);
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}
