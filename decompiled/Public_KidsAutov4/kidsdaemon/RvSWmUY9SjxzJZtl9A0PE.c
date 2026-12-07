// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      RvSWmUY9SjxzJZtl9A0PE — IP geolocation & fake region/locale synthesizer
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_9beac41e6d50f6cd194f5e10f4ce22c7344ba442b2a68e41b2d1b11c4f4c394a
// ============================================================================
// --- RvSWmUY9SjxzJZtl9A0PE::preferredLanguageFromCountryCode: @ 0x10005870c (0x10005870c-0x10005892f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID RvSWmUY9SjxzJZtl9A0PE::preferredLanguageFromCountryCode_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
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
  cfstringStruct *local_f8;
  cfstringStruct *pcStack_f0;
  cfstringStruct *local_e8;
  cfstringStruct *pcStack_e0;
  cfstringStruct *local_d8;
  cfstringStruct *pcStack_d0;
  cfstringStruct *local_c8;
  cfstringStruct *pcStack_c0;
  cfstringStruct *local_b8;
  cfstringStruct *pcStack_b0;
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  pcVar3 = &cf_en;
  if (param_3 != 0) {
    local_148 = &cf_VN;
    pcStack_140 = &cf_US;
    local_c8 = &cf_vi;
    pcStack_c0 = &cf_en;
    local_138 = &cf_GB;
    pcStack_130 = &cf_JP;
    local_b8 = &cf_en;
    pcStack_b0 = &cf_ja;
    local_128 = &cf_KR;
    pcStack_120 = &cf_CN;
    local_a8 = &cf_ko;
    pcStack_a0 = &cf_zh;
    local_118 = &cf_TW;
    pcStack_110 = &cf_TH;
    local_98 = &cf_zh;
    pcStack_90 = &cf_th;
    local_108 = &cf_FR;
    pcStack_100 = &cf_DE;
    local_88 = &cf_fr;
    pcStack_80 = &cf_de;
    local_f8 = &cf_RU;
    pcStack_f0 = &cf_ES;
    local_78 = &cf_ru;
    pcStack_70 = &cf_es;
    local_e8 = &cf_BR;
    pcStack_e0 = &cf_ID;
    local_68 = &cf_pt;
    pcStack_60 = &cf_id;
    local_d8 = &cf_PH;
    pcStack_d0 = &cf_IN;
    local_58 = &cf_tl;
    pcStack_50 = &cf_hi;
    self = NSDictionary::dictionaryWithObjects_forKeys_count_
                     ((ID)&_OBJC_CLASS___NSDictionary,&local_c8,&local_148,0x10);
    IVar1 = objc_stub::uppercaseString(param_3);
    pcVar2 = (cfstringStruct *)NSDictionary::objectForKeyedSubscript_(self,IVar1);
    pcVar3 = &cf_en;
    if (pcVar2 != (cfstringStruct *)0x0) {
      pcVar3 = pcVar2;
    }
    param_1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1);
  }
  return (ID)pcVar3;
}

// --- RvSWmUY9SjxzJZtl9A0PE::fetchIPDataWithAddress:completion: @ 0x100058930 (0x100058930-0x100058a67 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void RvSWmUY9SjxzJZtl9A0PE::fetchIPDataWithAddress_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  ID self;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_http___ip_api_com_json___,param_4,
                     (ulong)param_5);
  IVar1 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar1);
  self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100058a68;
  puStack_50 = &DAT_1001686d8;
  local_48 = param_4;
  IVar1 = NSURLSession::dataTaskWithURL_completionHandler_(self,IVar1,&local_68);
  NSURLSession::resume(IVar1);
  return;
}

// --- RvSWmUY9SjxzJZtl9A0PE::generateFakeRegionDataFromIP:completion: @ 0x100058b14 (0x100058b14-0x100058bd3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void RvSWmUY9SjxzJZtl9A0PE::generateFakeRegionDataFromIP_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  IVar2 = objc_stub::length(param_3);
  pcVar1 = &cf_76_21_124_103;
  if (IVar2 != 0) {
    pcVar1 = (cfstringStruct *)param_3;
  }
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100058bd4;
  puStack_48 = &DAT_100169ea8;
  local_40 = param_4;
  IStack_38 = param_1;
  fetchIPDataWithAddress_completion_(param_1,(ID)pcVar1,(ID)&local_60,param_5);
  return;
}
