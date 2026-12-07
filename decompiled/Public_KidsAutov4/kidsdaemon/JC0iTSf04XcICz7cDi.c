// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      JC0iTSf04XcICz7cDi — Core kidsdaemon orchestrator (TCP :2702 + HTTP :16688 + IPC dispatch)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_6de2b8c8ab3815fb174836030f6004b57ed04ae448fa1115b6874fa263e84d1e
// ============================================================================
// --- JC0iTSf04XcICz7cDi::init @ 0x1000234b8 (0x1000234b8-0x10002358b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::JC0iTSf04XcICz7cDi;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    _libSandy_applyProfile("kidsdaemon_FileAccess");
    y4cEY6vyuRuwzvNQum::configJetsamWithSize_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0x200);
    y4cEY6vyuRuwzvNQum::configJetsamWithPriority_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0xffffff9d)
    ;
    local_58 = PTR___NSConcreteStackBlock_1001683f0;
    local_50 = 0xc2000000;
    local_48 = FUN_10002358c;
    puStack_40 = &DAT_100168878;
    if (DAT_1001a2380 != -1) {
      local_38 = IVar1;
      _dispatch_once(&DAT_1001a2380,&local_58);
    }
  }
  return IVar1;
}

// --- JC0iTSf04XcICz7cDi::dealloc @ 0x100023a04 (0x100023a04-0x100023a67 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  if (*(ID *)(param_1 + 0x78) != 0) {
    objc_stub::stop(*(ID *)(param_1 + 0x78));
    objc_stub::setDelegate_(*(ID *)(param_1 + 0x78),0);
    setKCurrentStream_(param_1,0);
  }
  pcStack_28 = &objc::class_t::JC0iTSf04XcICz7cDi;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- JC0iTSf04XcICz7cDi::yYw22YBLREg3UKPT59JN: @ 0x100023a68 (0x100023a68-0x100023b0f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::yYw22YBLREg3UKPT59JN_(ID param_1,SEL param_2,double param_3)

{
  dispatch_time_t dVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  DAT_1001a2388 = 0xe00000001;
  DAT_1001a2390 = 1;
  DAT_1001a2394 = _getpid();
  dVar1 = _dispatch_time(0,(long)(param_3 * 1000000000.0));
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_100023b10;
  puStack_40 = &DAT_100168878;
  local_38 = param_1;
  _dispatch_after(dVar1,*(undefined8 *)(param_1 + 0xb8),&local_58);
  return;
}

// --- JC0iTSf04XcICz7cDi::D8tZYIulXUOgdUiD:TldM6U0Npe500u3SKg: @ 0x100023c50 (0x100023c50-0x100023d17 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::D8tZYIulXUOgdUiD_TldM6U0Npe500u3SKg_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100023d18;
  puStack_50 = &DAT_100169208;
  local_48 = param_1;
  local_40 = param_4;
  local_38 = param_1;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::eeJKkZc3W1Vxh10XUvoex4eJ: @ 0x100023e60 (0x100023e60-0x100023f03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::eeJKkZc3W1Vxh10XUvoex4eJ_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_100023f04;
  puStack_30 = &DAT_100168878;
  local_28 = param_3;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::D0TNwmAvxkdkcK228x9mLdeD:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100024220 ---
/* [OMITTED BY SCOPE FILTER: matched 'Kids_Authenticate' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- JC0iTSf04XcICz7cDi::mbMncmU4VRQom2AmDVrsPc: @ 0x100024860 (0x100024860-0x100024953 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool JC0iTSf04XcICz7cDi::mbMncmU4VRQom2AmDVrsPc_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  ID IVar2;
  SEL extraout_x1;
  bool bVar3;
  double extraout_d0;
  
  if (DAT_1001a23a0 != -1) {
    FUN_1000e6ed4();
    param_2 = extraout_x1;
  }
  IVar1 = DAT_1001a2378;
  _objc_sync_enter(DAT_1001a2378,param_2);
  self = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  IVar2 = objc_stub::objectForKey_(DAT_1001a2378,param_3);
  if ((IVar2 == 0) || (NSDate::timeIntervalSinceDate_(self,IVar2), 10.0 <= extraout_d0)) {
    objc_stub::setObject_forKey_(DAT_1001a2378,self,param_3);
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  _objc_sync_exit(IVar1);
  return bVar3;
}

// --- JC0iTSf04XcICz7cDi::Rwchd4I0OECRQ4B5z7ze7cU:uVhZk34VrX9dEXklEL: @ 0x1000249a0 (0x1000249a0-0x1000249a3 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Rwchd4I0OECRQ4B5z7ze7cU_uVhZk34VrX9dEXklEL_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::pZ3iBPorEfiUUIRVEXg @ 0x1000249a4 (0x1000249a4-0x100024d93 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

bool JC0iTSf04XcICz7cDi::pZ3iBPorEfiUUIRVEXg(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 local_80;
  code *local_78;
  code *pcStack_70;
  undefined8 local_68;
  
  uVar1 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____kids91_pub_der);
  IVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar4 = NSFileManager::fileExistsAtPath_(IVar3,IVar2);
  if ((IVar4 & 1) == 0) {
    IVar4 = objc_stub::stringByDeletingLastPathComponent(IVar2);
    IVar5 = NSFileManager::fileExistsAtPath_(IVar3,IVar4);
    if ((IVar5 & 1) == 0) {
      NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                (IVar3,IVar4,1,0,0);
    }
    local_98 = &local_90;
    local_90 = 0;
    local_80 = 0x3032000000;
    local_78 = FUN_100023308;
    pcStack_70 = FUN_100023318;
    local_68 = 0;
    local_b8 = PTR___NSConcreteStackBlock_1001683f0;
    local_b0 = 0xc2000000;
    local_a8 = FUN_100024dc4;
    puStack_a0 = &DAT_1001691d8;
    local_88 = local_98;
    pvVar6 = _malloc(0x29);
    lVar9 = 0;
    do {
      *(byte *)((long)pvVar6 + (ulong)(ushort)(&DAT_100137808)[lVar9]) =
           (&DAT_100138308)[lVar9] ^ 0xf9;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x28);
    *(undefined1 *)((long)pvVar6 + 0x28) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar6);
    _free(pvVar6);
    if (IVar3 != 0) {
      (*local_a8)(&local_b8,IVar3);
    }
    if (local_88[5] == 0) {
      bVar10 = 0;
    }
    else {
      IVar3 = NSJSONSerialization::JSONObjectWithData_options_error_
                        ((ID)&_OBJC_CLASS___NSJSONSerialization,local_88[5],0,0);
      IVar3 = NSJSONSerialization::objectForKeyedSubscript_(IVar3,&cf_info);
      uVar7 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
      uVar8 = _objc_opt_isKindOfClass(IVar3,uVar7);
      if ((uVar8 & 1) == 0) {
        bVar10 = 0;
      }
      else {
        pvVar6 = _malloc(0xc);
        if (pvVar6 == (void *)0x0) {
          IVar4 = 0;
        }
        else {
          lVar9 = 0;
          do {
            *(byte *)((long)pvVar6 + lVar9) = s__1000fffc3[lVar9 + 1] ^ (byte)lVar9 ^ 0xd2;
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0xb);
          *(undefined1 *)((long)pvVar6 + 0xb) = 0;
          IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar6);
          _free(pvVar6);
        }
        IVar3 = NSJSONSerialization::objectForKeyedSubscript_(IVar3,IVar4);
        if (IVar3 == 0) {
          bVar10 = 0;
        }
        else {
          IVar4 = _objc_alloc(&_OBJC_CLASS___NSData);
          IVar3 = NSData::initWithBase64EncodedString_options_(IVar4,IVar3,0);
          if ((IVar3 == 0) || (IVar4 = NSData::length(IVar3), IVar4 == 0)) {
            bVar10 = 0;
          }
          else {
            IVar3 = NSData::writeToFile_atomically_(IVar3,IVar2,1);
            bVar10 = (bool)IVar3;
            if ((IVar3 & 1) != 0) {
              IVar3 = _objc_retainAutorelease(IVar2);
              IVar3 = objc_stub::UTF8String(IVar3);
              _chmod(IVar3,0x180);
              IVar2 = _objc_retainAutorelease(IVar2);
              IVar2 = objc_stub::UTF8String(IVar2);
              _chown(IVar2,0,0);
            }
          }
        }
      }
    }
    __Block_object_dispose(&local_90,8);
  }
  else {
    bVar10 = 1;
  }
  _objc_autoreleasePoolPop(uVar1);
  return bVar10;
}

// --- JC0iTSf04XcICz7cDi::PrintMyTestKey: @ 0x100024e50 (0x100024e50-0x100024e53 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::PrintMyTestKey_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::ExXxL7Umge8PM7serjc @ 0x100024e54 (0x100024e54-0x100024ecf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::ExXxL7Umge8PM7serjc(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_100024ed0;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::mFZ2WrYFo5jW40YE: @ 0x100025170 (0x100025170-0x1000255bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID JC0iTSf04XcICz7cDi::mFZ2WrYFo5jW40YE_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  void *pvVar3;
  ID IVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  ID local_110;
  cfstringStruct *local_108;
  cfstringStruct *pcStack_100;
  cfstringStruct *local_f8;
  cfstringStruct *local_f0;
  cfstringStruct *local_e8;
  cfstringStruct *local_e0;
  cfstringStruct *local_d8;
  cfstringStruct *pcStack_d0;
  cfstringStruct *local_c8;
  ID local_c0;
  cfstringStruct *pcStack_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  ID IStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  if (PTR_cf____1001a18b8 == (undefined *)0x0 || PTR_cf____1001a18c0 == (undefined *)0x0) {
    ExXxL7Umge8PM7serjc(param_1);
  }
  IVar2 = AU6EVQKyPgDcJnhLxvyuaQwD::bgoXGWovNmNdR0rFAIoIRVze
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD);
  pvVar3 = _malloc(0xe);
  if (pvVar3 == (void *)0x0) {
    IVar4 = 0;
  }
  else {
    lVar8 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar8) = "M\t-*#&&\x1d/77.)/"[lVar8 + 1] ^ (byte)lVar8 ^ 0x4d;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0xd);
    *(undefined1 *)((long)pvVar3 + 0xd) = 0;
    IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  local_110 = IVar4;
  pvVar3 = _malloc(0x15);
  if (pvVar3 == (void *)0x0) {
    IVar4 = 0;
  }
  else {
    lVar8 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar8) = s__100102be9[lVar8 + 1] ^ (byte)lVar8 ^ 0x87;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x14);
    *(undefined1 *)((long)pvVar3 + 0x14) = 0;
    IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  pcStack_b8 = &cf_N_A;
  if (*(cfstringStruct **)(param_1 + 0xa0) != (cfstringStruct *)0x0) {
    pcStack_b8 = *(cfstringStruct **)(param_1 + 0xa0);
  }
  local_108 = &cf_Account;
  pcStack_100 = &cf_Name;
  local_c0 = IVar4;
  local_b0 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_DeviceName);
  local_f8 = &cf_Model;
  local_a8 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_original_producttype);
  local_f0 = &cf_Version;
  local_a0 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_original_version);
  local_e8 = &cf_Serial;
  local_98 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_original_serialnumber);
  local_e0 = &cf_DeviceID;
  local_90 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_SysBuildID);
  pcStack_88 = &cf_N_A;
  if (PTR_cf____1001a18b8 != (undefined *)0x0) {
    pcStack_88 = (cfstringStruct *)PTR_cf____1001a18b8;
  }
  local_d8 = &cf_IPAddr;
  pcStack_d0 = &cf_Locations;
  local_80 = &cf_N_A;
  if (PTR_cf____1001a18c0 != (undefined *)0x0) {
    local_80 = (cfstringStruct *)PTR_cf____1001a18c0;
  }
  local_c8 = &cf_UserInfo;
  IStack_78 = *(ID *)PTR____NSDictionary0___100168120;
  if (param_3 != 0) {
    IStack_78 = param_3;
  }
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_c0,&local_110,10);
  if (IVar2 == 0) {
    IVar2 = 0;
  }
  else {
    uVar5 = _Jpa6DfSgtXUC8xotdoecTP(IVar2);
    pcVar6 = _malloc(0x20);
    lVar8 = 0;
    do {
      pcVar6[(ushort)(&DAT_100139018)[lVar8]] = (&DAT_100139558)[lVar8] ^ 0xbe;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x1f);
    pcVar6[0x1f] = '\0';
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar6);
    sVar7 = _strlen(pcVar6);
    ___memset_chk(pcVar6,0,sVar7,0x20);
    _free(pcVar6);
    IVar2 = _rUHeIYYge6WUgZS7koSgowtj(uVar5,IVar2);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- JC0iTSf04XcICz7cDi::JnoNFoRY8D2K1X9qYUi0ezm @ 0x1000255bc (0x1000255bc-0x100025637 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::JnoNFoRY8D2K1X9qYUi0ezm(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(9,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_100025638;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::MyS4Vm4yOOru7IXWN:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100025848 (0x100025848-0x100025923 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::MyS4Vm4yOOru7IXWN_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  _objc_initWeak(auStack_38,param_1);
  pdVar1 = _dispatch_get_global_queue(9,0);
  local_70 = PTR___NSConcreteStackBlock_1001683f0;
  local_68 = 0xc2000000;
  local_60 = FUN_100025924;
  puStack_58 = &DAT_1001692c8;
  _objc_copyWeak(auStack_40,auStack_38);
  local_50 = param_1;
  local_48 = param_4;
  _dispatch_async(pdVar1,&local_70);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- JC0iTSf04XcICz7cDi::XdKXYoyHVAuXesYryGA @ 0x100025b80 (0x100025b80-0x100025c8f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::XdKXYoyHVAuXesYryGA(ID param_1,SEL param_2)

{
  dispatch_queue_t queue;
  dispatch_object_t object;
  dispatch_time_t start;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  queue = _dispatch_get_global_queue(-0x8000,0);
  object._os_obj =
       (_os_object_s *)
       _dispatch_source_create
                 ((dispatch_source_type_t)PTR___dispatch_source_type_timer_100168430,0,0,queue);
  if (object._os_obj != (_os_object_s *)0x0) {
    start = _dispatch_time(0,0);
    _dispatch_source_set_timer((dispatch_source_t)object._os_obj,start,10800000000000,60000000000);
    _objc_initWeak(auStack_38,param_1);
    local_60 = PTR___NSConcreteStackBlock_1001683f0;
    local_58 = 0xc2000000;
    local_50 = FUN_100025c90;
    puStack_48 = &DAT_1001692f8;
    _objc_copyWeak(auStack_40,auStack_38);
    _dispatch_source_set_event_handler(object._os_obj,&local_60);
    _dispatch_resume(object);
    _objc_destroyWeak(auStack_40);
    _objc_destroyWeak(auStack_38);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::n4segV6U7eB7i1TYdr @ 0x100025cd0 (0x100025cd0-0x100025e6b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::n4segV6U7eB7i1TYdr(ID param_1,SEL param_2)

{
  undefined *puVar1;
  char *pcVar2;
  dispatch_queue_t pdVar3;
  size_t sVar4;
  ID IVar5;
  long lVar6;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100025e6c;
  puStack_50 = &DAT_100169328;
  local_48 = param_1;
  FUN_100023320(8,&local_68);
  pcVar2 = _malloc(0x21);
  lVar6 = 0;
  do {
    pcVar2[(ushort)(&DAT_100138f18)[lVar6]] = (&DAT_1001394d8)[lVar6] ^ 0xbe;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x20);
  pcVar2[0x20] = '\0';
  pdVar3 = _dispatch_get_global_queue(2,0);
  local_90 = puVar1;
  local_88 = 0xc2000000;
  local_80 = FUN_100026250;
  puStack_78 = &DAT_100169388;
  local_70 = param_1;
  _notify_register_dispatch(pcVar2,&DAT_1001a23a8,pdVar3,&local_90);
  sVar4 = _strlen(pcVar2);
  ___memset_chk(pcVar2,0,sVar4,0x21);
  _free(pcVar2);
  IVar5 = _objc_getClass("CrossOverIPC");
  IVar5 = objc_stub::centerNamed_type_(IVar5,&cf_com_kids_message_results,1);
  objc_stub::registerForMessageName_target_selector_
            (IVar5,&cf_ReturnResult,param_1,"Ua53dNuKa7mYeURO8JKa:n3LCzwKkSHR9UaUB7GUnlwg8:");
  objc_stub::registerForMessageName_target_selector_
            (IVar5,&cf_Re_InitScreen,param_1,"handleScreenInit:n3LCzwKkSHR9UaUB7GUnlwg8:");
  return;
}

// --- JC0iTSf04XcICz7cDi::handleScreenInit:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100026344 (0x100026344-0x100026427 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::handleScreenInit_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID self;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  
  if (param_4 == 0) {
    return;
  }
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_width);
  self = objc_stub::objectForKeyedSubscript_(param_4,&cf_height);
  objc_stub::doubleValue(IVar1);
  objc_stub::doubleValue(self);
  IVar1 = anna_HIDManager(param_1);
  if (IVar1 != 0) {
    IVar1 = anna_HIDManager(param_1);
    objc_stub::initMainScreenSize_(IVar1,extraout_d0,extraout_d0_00);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::handleInitHIDManager @ 0x100026428 (0x100026428-0x1000264db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::handleInitHIDManager(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = anna_HIDManager(param_1);
  if (IVar1 == 0) {
    _objc_sync_enter();
    IVar1 = _objc_alloc(&objc::class_t::XZ4wk8R7QP9bcakUtwVc);
    IVar1 = XZ4wk8R7QP9bcakUtwVc::initWidthScreenWidth_Height_
                      (IVar1,(double)*(int *)(param_1 + 0x44),(double)*(int *)(param_1 + 0x48));
    setAnna_HIDManager_(param_1,IVar1);
    IVar1 = anna_HIDManager(param_1);
    objc_stub::setDelegate_(IVar1,param_1);
    _objc_sync_exit(param_1);
    return;
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::RkAXRDTL2zozIBnd @ 0x1000264f0 (0x1000264f0-0x1000265af inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::RkAXRDTL2zozIBnd(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  self = NSDistributedNotificationCenter::defaultCenter
                   ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
  IVar1 = NSOperationQueue::mainQueue((ID)&_OBJC_CLASS___NSOperationQueue);
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_1000265b0;
  puStack_40 = &DAT_1001693b8;
  local_38 = param_1;
  NSDistributedNotificationCenter::addObserverForName_object_queue_usingBlock_
            (self,&cf_Safari_Center,0,IVar1,&local_58);
  return;
}

// --- JC0iTSf04XcICz7cDi::laShjOZMIB3aHXFN9i @ 0x1000268bc (0x1000268bc-0x10002697b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::laShjOZMIB3aHXFN9i(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  self = NSDistributedNotificationCenter::defaultCenter
                   ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
  IVar1 = NSOperationQueue::mainQueue((ID)&_OBJC_CLASS___NSOperationQueue);
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_10002697c;
  puStack_40 = &DAT_1001693b8;
  local_38 = param_1;
  NSDistributedNotificationCenter::addObserverForName_object_queue_usingBlock_
            (self,&cf_Message_Center,0,IVar1,&local_58);
  return;
}

// --- JC0iTSf04XcICz7cDi::xkwmkOvAcowSjDkU @ 0x100026c14 (0x100026c14-0x100026cd3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::xkwmkOvAcowSjDkU(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  self = NSDistributedNotificationCenter::defaultCenter
                   ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
  IVar1 = NSOperationQueue::mainQueue((ID)&_OBJC_CLASS___NSOperationQueue);
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_100026cd4;
  puStack_40 = &DAT_1001693b8;
  local_38 = param_1;
  NSDistributedNotificationCenter::addObserverForName_object_queue_usingBlock_
            (self,&cf_com_apple_autoservices_center,0,IVar1,&local_58);
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_DirectRawReturnToStream:byOutputStream: @ 0x1000270e4 (0x1000270e4-0x1000272a3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Anna_DirectRawReturnToStream_byOutputStream_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  uint uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  uint local_68 [2];
  
  if ((((param_3 != 0) && (param_4 != 0)) && (IVar2 = objc_stub::length(param_3), IVar2 != 0)) &&
     ((*(byte *)(param_1 + 0x4c) & 1) == 0)) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    uVar3 = _objc_autoreleasePoolPush();
    IVar2 = objc_stub::dataUsingEncoding_(param_3,4);
    IVar2 = ZLib_HandleData::compressGZipData_((ID)&objc::class_t::ZLib_HandleData,IVar2);
    IVar2 = objc_stub::mutableCopy(IVar2);
    IVar4 = objc_stub::dataUsingEncoding_(0x10016fd40,4);
    objc_stub::appendData_(IVar2,IVar4);
    IVar4 = NSMutableData::data((ID)&_OBJC_CLASS___NSMutableData);
    IVar5 = objc_stub::length(IVar2);
    uVar1 = ((uint)IVar5 & 0xff00ff00) >> 8 | ((uint)IVar5 & 0xff00ff) << 8;
    local_68[0] = uVar1 >> 0x10 | uVar1 << 0x10;
    local_68[1] = 0x1000000;
    NSMutableData::appendBytes_length_(IVar4,local_68 + 1,4);
    NSMutableData::appendBytes_length_(IVar4,local_68,4);
    NSMutableData::appendData_(IVar4,IVar2);
    IVar2 = objc_stub::hasSpaceAvailable(param_4);
    if ((int)IVar2 != 0) {
      IVar2 = _objc_retainAutorelease(IVar4);
      IVar2 = objc_stub::bytes(IVar2);
      IVar4 = NSMutableData::length(IVar4);
      objc_stub::write_maxLength_(param_4,IVar2,IVar4);
    }
    _objc_autoreleasePoolPop(uVar3);
    *(undefined1 *)(param_1 + 0x4c) = 0;
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::jzcp1inEsN4Jvd9Z4q5Kp: @ 0x1000272f4 (0x1000272f4-0x1000273e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::jzcp1inEsN4Jvd9Z4q5Kp_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  
  if (param_3 != 0) {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    uVar1 = _objc_autoreleasePoolPush();
    IVar2 = objc_stub::copy(param_3);
    self = objc_stub::objectForKey_(IVar2,&cf_stream);
    IVar2 = objc_stub::objectForKey_(IVar2,&cf_data);
    if ((self != 0) && (IVar3 = objc_stub::hasSpaceAvailable(self), (int)IVar3 != 0)) {
      IVar3 = _objc_retainAutorelease(IVar2);
      IVar3 = objc_stub::bytes(IVar3);
      IVar2 = objc_stub::length(IVar2);
      objc_stub::write_maxLength_(self,IVar3,IVar2);
    }
    _objc_autoreleasePoolPop(uVar1);
    *(undefined1 *)(param_1 + 0x4c) = 0;
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::tzMwvYXfjnHO6CfuPIv:MXdCJ1KCIS955FBJd:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000273e8 (0x1000273e8-0x1000275d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void JC0iTSf04XcICz7cDi::tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  uint uVar1;
  undefined8 uVar2;
  ID IVar3;
  ID self;
  ID IVar4;
  uint local_90 [2];
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  ID local_78;
  ID IStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  if ((param_5 != 0) || (param_5 = *(ID *)(param_1 + 0x80), param_5 != 0)) {
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___________);
    IVar3 = NSString::dataUsingEncoding_(IVar3,4);
    self = NSMutableData::data((ID)&_OBJC_CLASS___NSMutableData);
    IVar4 = NSString::length(IVar3);
    uVar1 = ((uint)IVar4 & 0xff00ff00) >> 8 | ((uint)IVar4 & 0xff00ff) << 8;
    local_90[0] = uVar1 >> 0x10 | uVar1 << 0x10;
    local_90[1] = 0x1000000;
    NSMutableData::appendBytes_length_(self,local_90 + 1,4);
    NSMutableData::appendBytes_length_(self,local_90,4);
    NSMutableData::appendData_(self,IVar3);
    local_88 = &cf_stream;
    pcStack_80 = &cf_data;
    local_78 = param_5;
    IStack_70 = self;
    IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_78,&local_88,2);
    NSThread::detachNewThreadSelector_toTarget_withObject_
              ((ID)&_OBJC_CLASS___NSThread,"jzcp1inEsN4Jvd9Z4q5Kp:",param_1,IVar3);
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::Ua53dNuKa7mYeURO8JKa:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x1000275d8 (0x1000275d8-0x10002769f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Ua53dNuKa7mYeURO8JKa_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000276a0;
  puStack_50 = &DAT_100169208;
  local_48 = param_1;
  local_40 = param_4;
  local_38 = param_1;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::X7R3sgv29txSKw7PJHe4t1f:N2zAi706OboDk8dczk0jE7KY: @ 0x100027950 (0x100027950-0x100028ea7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::X7R3sgv29txSKw7PJHe4t1f_N2zAi706OboDk8dczk0jE7KY_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  void *pvVar6;
  ID IVar7;
  cfstringStruct *pcVar8;
  undefined8 uVar9;
  ID IVar10;
  undefined8 uVar11;
  ulong uVar12;
  dispatch_queue_t pdVar13;
  cfstringStruct *pcVar14;
  undefined4 uVar15;
  code *pcVar16;
  long lVar17;
  ID self;
  undefined **ppuVar18;
  cfstringStruct *local_450;
  undefined *local_410;
  undefined8 local_408;
  code *local_400;
  undefined *puStack_3f8;
  ID local_3f0;
  undefined *local_3e8;
  undefined8 local_3e0;
  code *local_3d8;
  undefined *puStack_3d0;
  ID local_3c8;
  ID IStack_3c0;
  ID local_3b8;
  undefined *local_3b0;
  undefined8 local_3a8;
  code *local_3a0;
  undefined *puStack_398;
  ID local_390;
  ID local_388;
  undefined *local_380;
  undefined8 local_378;
  code *local_370;
  undefined *puStack_368;
  ID local_360;
  ID local_358;
  undefined *local_350;
  undefined8 local_348;
  code *local_340;
  undefined *puStack_338;
  ID local_330;
  ID local_328;
  undefined8 local_320;
  long lStack_318;
  long *local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined *local_2d8 [6];
  undefined *local_2a8 [6];
  undefined *local_278;
  undefined8 local_270;
  code *local_268;
  undefined *local_260;
  ID local_258;
  cfstringStruct *local_250;
  ID local_248;
  ID local_240;
  ID local_238;
  cfstringStruct *local_230;
  cfstringStruct *local_228;
  cfstringStruct *local_220;
  cfstringStruct *local_218;
  cfstringStruct *local_210;
  cfstringStruct *local_208;
  cfstringStruct *local_200;
  cfstringStruct *local_1f8;
  undefined1 auStack_1f0 [128];
  cfstringStruct *local_170;
  cfstringStruct *local_168;
  cfstringStruct *local_160;
  cfstringStruct *local_158;
  ID local_150;
  ID local_148;
  cfstringStruct *local_140;
  cfstringStruct *local_138;
  cfstringStruct *local_130;
  undefined8 local_128;
  cfstringStruct *local_120;
  cfstringStruct *local_118;
  cfstringStruct *local_110;
  undefined8 local_108;
  cfstringStruct *local_100;
  cfstringStruct *local_f8;
  cfstringStruct *pcStack_f0;
  undefined8 local_e8;
  cfstringStruct *local_e0;
  cfstringStruct *local_d8;
  cfstringStruct *pcStack_d0;
  undefined8 local_c8;
  cfstringStruct *local_c0;
  cfstringStruct *local_b8;
  cfstringStruct *pcStack_b0;
  undefined8 local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  ID local_88;
  ID IStack_80;
  cfstringStruct *local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  setKCurrentStream_(param_1,param_4);
  tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
            (param_1,0x10016fec0,0x10016fee0,param_4);
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = dfec27fe49d0077(param_1);
  IVar4 = objc_stub::hasPrefix_(IVar4,&cf__);
  if ((IVar4 & 1) == 0) {
    pvVar6 = _malloc(0xd);
    if (pvVar6 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar17 = 0;
      do {
        *(byte *)((long)pvVar6 + lVar17) = (&DAT_10013372e)[lVar17] ^ (byte)lVar17 ^ 0xa9;
        lVar17 = lVar17 + 1;
      } while (lVar17 != 0xc);
      *(undefined1 *)((long)pvVar6 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar6);
      _free(pvVar6);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,IVar4,*(ID *)(param_1 + 0x80));
    goto LAB_100028970;
  }
  IVar4 = ZLib_HandleData::J0b1fzBUPSjise6tfwi4QdmF_((ID)&objc::class_t::ZLib_HandleData,param_3);
  if (IVar4 == 0) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,0x10016ff20,param_4);
    goto LAB_100028970;
  }
  IVar5 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar5 = NSString::initWithData_encoding_(IVar5,IVar4,4);
  if (IVar5 == 0) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,0x10016ff40,param_4);
    goto LAB_100028970;
  }
  local_238 = 0;
  IVar5 = NSJSONSerialization::JSONObjectWithData_options_error_
                    ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar4,0,&local_238);
  IVar4 = local_238;
  IVar5 = _sanitizedDictionary(IVar5);
  if (IVar4 != 0) {
    IVar4 = objc_stub::localizedDescription(IVar4);
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
    goto LAB_100028970;
  }
  IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_MessageType);
  IVar5 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_Data);
  IVar5 = _sanitizedDictionary(IVar5);
  if ((IVar4 == 0) || (IVar5 == 0)) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,0x10016ffa0,param_4);
    goto LAB_100028970;
  }
  IVar7 = objc_stub::isEqualToString_(IVar4,&cf_FakeOtherDataInfo);
  if ((int)IVar7 != 0) {
    if (((DAT_1001a23ac & 1) == 0) && (DAT_1001a2398 == '\0')) {
      pcVar8 = (cfstringStruct *)spoofRegionInfoFromDictionary_(param_1,IVar5);
      pcVar14 = &cf_false;
      if (pcVar8 != (cfstringStruct *)0x0) {
        pcVar14 = pcVar8;
      }
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x10016ffc0,(ID)pcVar14,param_4);
    }
    else {
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x10016ffc0,0x10016ffe0,param_4);
    }
    goto LAB_100028970;
  }
  IVar7 = objc_stub::isEqualToString_(IVar4,&cf_ProxySwitcher);
  if ((IVar7 & 1) != 0) goto LAB_100027ca4;
  IVar7 = objc_stub::isEqualToString_(IVar4,&cf_FileTransfer);
  if ((int)IVar7 != 0) {
    uVar9 = _objc_autoreleasePoolPush();
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_FileType);
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSData);
    IVar10 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_FileData);
    IVar7 = NSData::initWithBase64EncodedString_options_(IVar7,IVar10,0);
    if ((IVar7 == 0) ||
       (IVar4 = objc_stub::isEqualToString_(IVar4,&cf_BinaryCookies), (int)IVar4 == 0)) {
      local_250 = &cf_error;
    }
    else {
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_BundleID);
      IVar4 = AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPath_isGetGroups_
                        ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar4,0);
      IVar4 = objc_stub::allValues(IVar4);
      IVar4 = objc_stub::firstObject(IVar4);
      if (IVar4 == 0) {
        local_250 = &cf_error;
      }
      else {
        IVar4 = objc_stub::path(IVar4);
        IVar4 = objc_stub::stringByAppendingPathComponent_(IVar4,&cf_Library_Cookies);
        IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                  (IVar5,IVar4,1,0,0);
        IVar4 = objc_stub::stringByAppendingPathComponent_(IVar4,&cf_Cookies_binarycookies);
        IVar5 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        IVar5 = NSFileManager::fileExistsAtPath_(IVar5,IVar4);
        if ((int)IVar5 != 0) {
          AU6EVQKyPgDcJnhLxvyuaQwD::removebyShellCommand_forceRemoveAll_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar4,1);
        }
        local_240 = 0;
        IVar4 = NSData::writeToFile_options_error_(IVar7,IVar4,1,&local_240);
        if ((IVar4 & 1) == 0) {
          local_250 = (cfstringStruct *)objc_stub::localizedDescription(local_240);
        }
        else {
          local_250 = &cf_done;
        }
      }
    }
    local_278 = PTR___NSConcreteStackBlock_1001683f0;
    local_270 = 0xc2000000;
    local_268 = FUN_100028ec4;
    local_260 = &DAT_100169208;
    local_258 = param_1;
    local_248 = param_4;
    _dispatch_async(PTR___dispatch_main_q_100168418,&local_278);
    _objc_autoreleasePoolPop(uVar9);
    goto LAB_100028970;
  }
  IVar7 = objc_stub::isEqualToString_(IVar4,&cf_APPLE_ID);
  if ((int)IVar7 == 0) {
    IVar7 = objc_stub::isEqualToString_(IVar4,&cf_BYPASS_DOMAINS_UPDATE);
    if ((int)IVar7 == 0) {
      IVar7 = objc_stub::isEqualToString_(IVar4,&cf_UNINSTALL_LIST);
      if ((int)IVar7 == 0) {
        IVar7 = objc_stub::isEqualToString_(IVar4,&cf_STREAM_START);
        if ((int)IVar7 != 0) {
          uVar9 = _objc_autoreleasePoolPush();
          IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_StreamType);
          if ((IVar4 == 0) || (IVar4 = objc_stub::boolValue(IVar4), (int)IVar4 == 0)) {
            tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                      (param_1,0x100170480,0x100170520,param_4);
          }
          else {
            IVar4 = _objc_getClass("CrossOverIPC");
            IVar4 = objc_stub::centerNamed_type_(IVar4,&cf_com_kidstweak_KidsScreen_Streams,0);
            IVar4 = objc_stub::sendMessageAndReceiveReplyName_userInfo_
                              (IVar4,&cf_InitKidsScreen,IVar5);
            if (IVar4 == 0) {
              tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                        (param_1,0x100170480,0x100170540,param_4);
            }
            else {
              pcVar8 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar4,&cf_streamstate);
              pcVar14 = &cf_stoped;
              if (pcVar8 != (cfstringStruct *)0x0) {
                pcVar14 = pcVar8;
              }
              tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                        (param_1,0x100170480,(ID)pcVar14,param_4);
            }
          }
          _objc_autoreleasePoolPop(uVar9);
          goto LAB_100028970;
        }
        IVar7 = objc_stub::isEqualToString_(IVar4,&cf_BLACKLIST_APPS);
        if ((IVar7 & 1) != 0) {
LAB_100027ca4:
          tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                    (param_1,0x10016ff00,0x100170820,param_4);
          goto LAB_100028970;
        }
        IVar7 = objc_stub::isEqualToString_(IVar4,&cf_SET_APP_VERSIONS);
        if ((int)IVar7 != 0) {
          pdVar13 = _dispatch_get_global_queue(0x21,0);
          local_3e8 = PTR___NSConcreteStackBlock_1001683f0;
          local_3e0 = 0xc2000000;
          local_3d8 = FUN_1000291c8;
          puStack_3d0 = &DAT_100169208;
          local_3c8 = IVar5;
          IStack_3c0 = param_1;
          local_3b8 = param_4;
          _dispatch_async(pdVar13,&local_3e8);
          goto LAB_100028970;
        }
        IVar7 = objc_stub::isEqualToString_(IVar4,&cf_DOES_OBJECT_SHOWED);
        if ((int)IVar7 == 0) {
          IVar7 = objc_stub::isEqualToString_(IVar4,&cf_TAKE_UPLOAD_SCREENSHOTS);
          if ((int)IVar7 != 0) {
            local_210 = &cf_CaptureAndUploadScreenshot;
            local_230 = &cf_cmd;
            local_228 = &cf_host;
            pcVar14 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_Host);
            local_208 = &cf___;
            if (pcVar14 != (cfstringStruct *)0x0) {
              local_208 = pcVar14;
            }
            local_220 = &cf_port;
            pcVar14 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_Port);
            local_200 = &cf___;
            if (pcVar14 != (cfstringStruct *)0x0) {
              local_200 = pcVar14;
            }
            local_218 = &cf_deviceIP;
            pcVar14 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_DeviceIP);
            local_1f8 = &cf___;
            if (pcVar14 != (cfstringStruct *)0x0) {
              local_1f8 = pcVar14;
            }
            IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&local_210,&local_230,4);
            B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar4);
            goto LAB_100028970;
          }
          IVar4 = objc_stub::isEqualToString_(IVar4,&cf_SAFARI_TOOLS);
          if ((int)IVar4 != 0) {
            local_410 = PTR___NSConcreteStackBlock_1001683f0;
            local_408 = 0xc2000000;
            local_400 = FUN_1000296c0;
            puStack_3f8 = &DAT_100169328;
            local_3f0 = IVar5;
            FUN_100023320(0xd,&local_410);
            goto LAB_100028970;
          }
          goto LAB_100027ca4;
        }
        IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_RetryTime);
        if ((IVar4 == 0) ||
           (uVar12 = _objc_opt_respondsToSelector(IVar4,"intValue"), (uVar12 & 1) == 0)) {
          iVar1 = 3;
        }
        else {
          IVar4 = objc_stub::intValue(IVar4);
          iVar1 = (int)IVar4;
          if ((int)iVar1 < 1) {
            iVar1 = 3;
          }
        }
        IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_List_String);
        if (IVar4 == 0) {
LAB_100028e0c:
          pcVar14 = &cf_NULL;
        }
        else {
          uVar9 = _objc_opt_class(&_OBJC_CLASS___NSArray);
          uVar12 = _objc_opt_isKindOfClass(IVar4,uVar9);
          if (((uVar12 & 1) == 0) || (IVar5 = objc_stub::count(IVar4), IVar5 == 0))
          goto LAB_100028e0c;
          bVar2 = checkingTargetObjStringWithRetyLogic_jjbYE4LLwTUZSNZjID_(param_1,IVar4,iVar1);
          pcVar14 = &cf_true;
          if (bVar2 == 0) {
            pcVar14 = &cf_false;
          }
        }
        tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                  (param_1,0x100170620,(ID)pcVar14,param_4);
        goto LAB_100028970;
      }
      uVar9 = _objc_autoreleasePoolPush();
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_BundleList);
      if (IVar4 == 0) {
LAB_100028330:
        local_3b0 = PTR___NSConcreteStackBlock_1001683f0;
        local_3a8 = 0xc2000000;
        local_3a0 = FUN_1000291ac;
        puStack_398 = &DAT_100168728;
        local_390 = param_1;
        local_388 = param_4;
        _dispatch_async(PTR___dispatch_main_q_100168418,&local_3b0);
      }
      else {
        uVar11 = _objc_opt_class(&_OBJC_CLASS___NSArray);
        uVar12 = _objc_opt_isKindOfClass(IVar4,uVar11);
        if (((uVar12 & 1) == 0) || (IVar7 = objc_stub::count(IVar4), IVar7 == 0))
        goto LAB_100028330;
        AU6EVQKyPgDcJnhLxvyuaQwD::CloseAllApplications((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD)
        ;
        local_170 = &cf_cmd;
        local_168 = &cf_KillAll;
        uVar15 = 1;
        IVar7 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&local_168,&local_170);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar7);
        IVar5 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_SaveIPA);
        IVar5 = objc_stub::boolValue(IVar5);
        if ((IVar5 & 1) == 0) {
          uStack_2f8 = 0;
          local_300 = 0;
          uStack_2e8 = 0;
          uStack_2f0 = 0;
          lStack_318 = 0;
          local_320 = 0;
          uStack_308 = 0;
          local_310 = (long *)0x0;
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_320,auStack_1f0,0x10);
          if (IVar5 != 0) {
            lVar17 = *local_310;
            do {
              IVar7 = 0;
              do {
                if (*local_310 != lVar17) {
                  _objc_enumerationMutation(IVar4);
                }
                self = *(ID *)(lStack_318 + IVar7 * 8);
                IVar10 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                                   ((ID)&_OBJC_CLASS___NSCharacterSet);
                IVar10 = objc_stub::stringByTrimmingCharactersInSet_(self,IVar10);
                if (IVar10 != 0) {
                  FUN_100028f14(IVar10);
                }
                IVar7 = IVar7 + 1;
              } while (IVar5 != IVar7);
              IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar4,&local_320,auStack_1f0,0x10);
            } while (IVar5 != 0);
          }
          local_350 = PTR___NSConcreteStackBlock_1001683f0;
          local_348 = 0xc2000000;
          local_340 = FUN_1000290d8;
          puStack_338 = &DAT_100168728;
          local_330 = param_1;
          local_328 = param_4;
          _dispatch_async(PTR___dispatch_main_q_100168418,&local_350);
        }
        else {
          IVar5 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
          KidsIPAExtensionv2::setShouldSaveIPA_(IVar5,1);
          local_380 = PTR___NSConcreteStackBlock_1001683f0;
          local_378 = 0xc2000000;
          local_370 = FUN_1000290f4;
          puStack_368 = &DAT_100169358;
          local_360 = param_1;
          local_358 = param_4;
          KidsIPAExtensionv2::UninstallAppFromList_completion_(IVar5,IVar4,(ID)&local_380,uVar15);
        }
      }
      _objc_autoreleasePoolPop(uVar9);
      goto LAB_100028970;
    }
    uVar9 = _objc_autoreleasePoolPush();
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_DomainList);
    if (IVar4 == 0) {
LAB_1000281d8:
      local_2d8[0] = PTR___NSConcreteStackBlock_1001683f0;
      pcVar16 = FUN_100028ef8;
      ppuVar18 = local_2d8;
    }
    else {
      uVar11 = _objc_opt_class(&_OBJC_CLASS___NSArray);
      uVar12 = _objc_opt_isKindOfClass(IVar4,uVar11);
      if ((uVar12 & 1) == 0) goto LAB_1000281d8;
      ApplyBypassDomainProxy_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar4,param_4);
      local_2a8[0] = PTR___NSConcreteStackBlock_1001683f0;
      pcVar16 = FUN_100028edc;
      ppuVar18 = local_2a8;
    }
    ppuVar18[1] = (undefined *)0xc2000000;
    ppuVar18[2] = pcVar16;
    ppuVar18[3] = &DAT_100168728;
    ppuVar18[4] = (undefined *)param_1;
    ppuVar18[5] = (undefined *)param_4;
    _dispatch_async(PTR___dispatch_main_q_100168418,ppuVar18);
    _objc_autoreleasePoolPop(uVar9);
    goto LAB_100028970;
  }
  uVar9 = _objc_autoreleasePoolPush();
  if (DAT_1001a23ad == '\x01') {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016fe00,0x100170160,param_4);
  }
  else {
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_ID);
    IVar7 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_Password);
    IVar10 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_VVV);
    if (IVar10 == 0) {
LAB_100028058:
      local_450 = &cf___;
    }
    else {
      IVar10 = objc_stub::objectForKeyedSubscript_(IVar5,&cf_VVV);
      IVar10 = objc_stub::isEqualToString_(IVar10,&cf_N_A);
      if ((IVar10 & 1) != 0) goto LAB_100028058;
      local_450 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_VVV);
    }
    _objc_sync_enter();
    IVar5 = NSDictionary::dictionary((ID)&_OBJC_CLASS___NSDictionary);
    setCurrentAppleID_(param_1,IVar5);
    local_a0 = &cf_a_ID;
    pcStack_98 = &cf_a_PW;
    local_90 = &cf_a_VV;
    local_78 = local_450;
    local_88 = IVar4;
    IStack_80 = IVar7;
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_88,&local_a0,3);
    setCurrentAppleID_(param_1,IVar5);
    _objc_sync_exit(param_1);
    local_c0 = &cf_cmd;
    local_b8 = &cf_payloads;
    pcStack_b0 = &cf_UpdateToast;
    local_a8 = _encodeStringToBase64(&cf__);
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_b0,&local_c0,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar5);
    AppleLoginEngine::performFastLogout((ID)&objc::class_t::AppleLoginEngine);
    E1F1Xa3mxL6rbNmIZ::cleanLocalNetworkCache((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ);
    NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3ff0000000000000);
    local_e0 = &cf_cmd;
    local_d8 = &cf_payloads;
    pcStack_d0 = &cf_UpdateToast;
    local_c8 = _encodeStringToBase64(&cf_>);
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_d0,&local_e0,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar5);
    y4cEY6vyuRuwzvNQum::ruQEhXUpLi6pF3gch5R3((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    local_100 = &cf_cmd;
    local_f8 = &cf_payloads;
    pcStack_f0 = &cf_UpdateToast;
    local_e8 = _encodeStringToBase64(&cf_>);
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_f0,&local_100,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar5);
    AppleLoginEngine::removeiStoreCache((ID)&objc::class_t::AppleLoginEngine);
    local_110 = &cf_UpdateToast;
    local_120 = &cf_cmd;
    local_118 = &cf_payloads;
    local_108 = _encodeStringToBase64(&cf_>);
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_110,&local_120,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar5);
    AppleLoginEngine::performSQLCleanup((ID)&objc::class_t::AppleLoginEngine);
    local_130 = &cf_UpdateToast;
    local_140 = &cf_cmd;
    local_138 = &cf_payloads;
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
    local_128 = _encodeStringToBase64(IVar5);
    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_130,&local_140,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar5);
    y4cEY6vyuRuwzvNQum::qDmU8VHfqZE79lEqmk1((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    _smartDelayFromSeconds(0x3ff0000000000000);
    openApplication_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016fe80,0);
    y4cEY6vyuRuwzvNQum::RpQrhvxohdhUHaJxSjlqp2g((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    _smartDelayFromSeconds(0x4000000000000000);
    IVar5 = AppleLoginEngine::sharedEngine((ID)&objc::class_t::AppleLoginEngine);
    AppleLoginEngine::initializeEngine(IVar5);
    _smartDelayFromSeconds(0x4000000000000000,0);
    IVar5 = _objc_getClass("CrossOverIPC");
    IVar5 = objc_stub::centerNamed_type_(IVar5,&cf_com_apple_pref_AppstoreSignIn,0);
    local_160 = &cf_username;
    local_158 = &cf_password;
    local_150 = IVar4;
    local_148 = IVar7;
    IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_150,&local_160,2);
    objc_stub::sendMessageName_userInfo_(IVar5,&cf_APPLEID_LOGIN,IVar4);
  }
  _objc_autoreleasePoolPop(uVar9);
LAB_100028970:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::LQKwq4i6PxgvCsx5Dva:DBcgSwKsciCgGjrZbtZ1V: @ 0x100029814 ---
/* [OMITTED BY SCOPE FILTER: matched 'SafariCookie' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- JC0iTSf04XcICz7cDi::NiKFhmW7bM0RltZI:N2zAi706OboDk8dczk0jE7KY: @ 0x100033d74 (0x100033d74-0x100033f83 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::NiKFhmW7bM0RltZI_N2zAi706OboDk8dczk0jE7KY_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  uint uVar1;
  char cVar2;
  ID IVar3;
  void *pvVar4;
  char *pcVar5;
  cfstringStruct *pcVar6;
  long lVar7;
  
  setKCurrentStream_(param_1,param_4);
  IVar3 = dfec27fe49d0077(param_1);
  IVar3 = objc_stub::hasPrefix_(IVar3,&cf__);
  if ((IVar3 & 1) == 0) {
    pvVar4 = _malloc(0xd);
    if (pvVar4 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar7 = 0;
      do {
        *(byte *)((long)pvVar4 + lVar7) = (&DAT_10013372e)[lVar7] ^ (byte)lVar7 ^ 0xa9;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0xc);
      *(undefined1 *)((long)pvVar4 + 0xc) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar4);
      _free(pvVar4);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,IVar3,*(ID *)(param_1 + 0x80));
  }
  else {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x100172b20,0x10016fee0,param_4);
    IVar3 = objc_stub::length(param_3);
    if (IVar3 < 5) {
      IVar3 = *(ID *)(param_1 + 0x80);
      pcVar6 = &cf_packettooshort;
    }
    else {
      IVar3 = _objc_retainAutorelease(param_3);
      pcVar5 = (char *)objc_stub::bytes(IVar3);
      cVar2 = *pcVar5;
      uVar1 = *(uint *)(pcVar5 + 1);
      IVar3 = objc_stub::length(param_3);
      if (uVar1 + 5 <= IVar3) {
        IVar3 = objc_stub::subdataWithRange_(param_3,5,(ulong)uVar1);
        if (cVar2 == '\x01') {
          return;
        }
        if (cVar2 == '\0') {
          XCCyewLyR5zuFr26_JGfHlNA1wON5fTzE37O_(param_1,IVar3,param_4);
          return;
        }
        tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                  (param_1,0x10016ff00,0x100172b80,*(ID *)(param_1 + 0x80));
        return;
      }
      IVar3 = *(ID *)(param_1 + 0x80);
      pcVar6 = &cf_payloadmismatch;
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,(ID)pcVar6,IVar3);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::updateAppSettingWithBundleID:fromKey:withValue:actionName:toOStream: @ 0x100033f84 (0x100033f84-0x100034127 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x38 bytes */

void JC0iTSf04XcICz7cDi::updateAppSettingWithBundleID_fromKey_withValue_actionName_toOStream_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7)

{
  dispatch_queue_t pdVar1;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  _objc_initWeak(auStack_58,param_1);
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_a8 = PTR___NSConcreteStackBlock_1001683f0;
  local_a0 = 0xc2000000;
  local_98 = FUN_100034128;
  puStack_90 = &DAT_100169608;
  _objc_copyWeak(auStack_60,auStack_58);
  local_88 = param_3;
  local_80 = param_6;
  local_78 = param_7;
  local_70 = param_4;
  local_68 = param_5;
  _dispatch_async(pdVar1,&local_a8);
  _objc_destroyWeak(auStack_60);
  _objc_destroyWeak(auStack_58);
  return;
}

// --- JC0iTSf04XcICz7cDi::yE9hRw8JAm4wNG5Ua9 @ 0x100034534 (0x100034534-0x100034573 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::yE9hRw8JAm4wNG5Ua9(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  _dispatch_async(pdVar1,&PTR___NSConcreteGlobalBlock_100169638);
  return;
}

// --- JC0iTSf04XcICz7cDi::currentUserAccount @ 0x100034614 (0x100034614-0x100034617 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID __objc_msgSend_stub JC0iTSf04XcICz7cDi::currentUserAccount(ID self,...)

{
  ID IVar1;
  
  IVar1 = (*(code *)PTR__objc_msgSend_100168008)(self,"d7a19df9c37e5ef");
  return IVar1;
}

// --- JC0iTSf04XcICz7cDi::JUsZBEuXOO7mZ2qT6aTSE4T:DBcgSwKsciCgGjrZbtZ1V: @ 0x100034618 (0x100034618-0x10003487b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::JUsZBEuXOO7mZ2qT6aTSE4T_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  cfstringStruct *self;
  cfstringStruct *pcVar1;
  ID IVar2;
  ID IVar3;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  
  pcVar1 = (cfstringStruct *)
           AU6EVQKyPgDcJnhLxvyuaQwD::getSerialNumber((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD);
  self = &cf___;
  if (pcVar1 != (cfstringStruct *)0x0) {
    self = pcVar1;
  }
  IVar2 = objc_stub::length(param_3);
  if ((IVar2 == 0) || (IVar2 = objc_stub::length((ID)self), IVar2 == 0)) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x100172c20,0x100172c40,param_4);
  }
  else {
    *(ID *)(param_1 + 0xa0) = param_3;
    *(cfstringStruct **)(param_1 + 0x28) = self;
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____api_device____user___);
    IVar2 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar2);
    if (IVar2 == 0) {
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x100172c20,0x100172c80,param_4);
    }
    else {
      IVar3 = NSURLSessionConfiguration::ephemeralSessionConfiguration
                        ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
      NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar3,0x404e000000000000);
      NSURLSessionConfiguration::setRequestCachePolicy_(IVar3,1);
      NSURLSessionConfiguration::setURLCache_(IVar3,0);
      NSURLSessionConfiguration::setConnectionProxyDictionary_
                (IVar3,*(undefined8 *)PTR____NSDictionary0___100168120);
      IVar3 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,IVar3);
      local_80 = PTR___NSConcreteStackBlock_1001683f0;
      local_78 = 0xc2000000;
      local_70 = FUN_10003487c;
      puStack_68 = &DAT_100169658;
      local_60 = param_1;
      local_58 = param_4;
      IVar2 = NSURLSession::dataTaskWithURL_completionHandler_(IVar3,IVar2,&local_80);
      NSURLSession::resume(IVar2);
    }
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::Ic7dMwyss9Yt4IKNPYa3:uVhZk34VrX9dEXklEL: @ 0x100034a88 (0x100034a88-0x100034c7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Ic7dMwyss9Yt4IKNPYa3_uVhZk34VrX9dEXklEL_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  ID IVar2;
  ID IVar3;
  dispatch_queue_t pdVar4;
  long lVar5;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  ID local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  pvVar1 = _malloc(0xe);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar5) = s__1000fffb4[lVar5 + 1] ^ (byte)lVar5 ^ 0xef;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0xd);
    *(undefined1 *)((long)pvVar1 + 0xd) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar3 = dfec27fe49d0077(param_1);
  IVar3 = objc_stub::containsString_(IVar3,&cf__);
  if ((int)IVar3 == 0) {
    _objc_initWeak(auStack_48,param_1);
    pdVar4 = _dispatch_get_current_queue();
    local_88 = PTR___NSConcreteStackBlock_1001683f0;
    local_80 = 0xc2000000;
    local_78 = FUN_100034c7c;
    puStack_70 = &DAT_100169688;
    _objc_copyWeak(auStack_50,auStack_48);
    local_68 = param_4;
    local_60 = param_3;
    local_58 = IVar2;
    _dispatch_async(pdVar4,&local_88);
    _objc_destroyWeak(auStack_50);
    _objc_destroyWeak(auStack_48);
  }
  else {
    IVar3 = dfec27fe49d0077(param_1);
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar2,IVar3,param_4);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::rFaYQWzHkJTgGS4ny5Ir:uVhZk34VrX9dEXklEL: @ 0x100035908 (0x100035908-0x1000359ef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::rFaYQWzHkJTgGS4ny5Ir_uVhZk34VrX9dEXklEL_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  *(ID *)(param_1 + 0xa0) = param_3;
  pdVar1 = _dispatch_get_current_queue();
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000359f0;
  puStack_50 = &DAT_100169208;
  local_48 = param_1;
  local_40 = param_4;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::Z1b2ATI2LHptcCotEBw: @ 0x1000360c0 (0x1000360c0-0x1000361ab inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void JC0iTSf04XcICz7cDi::Z1b2ATI2LHptcCotEBw_(ID param_1,SEL param_2,int param_3)

{
  if ((int)param_3 < 4) {
    if (param_3 != 0) {
      if (param_3 == 2) {
        if (*(ID *)(param_1 + 0x18) == 0) {
          return;
        }
        objc_stub::cancelBackup(*(ID *)(param_1 + 0x18));
        _sync();
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
      else {
        if (param_3 != 3) {
          return;
        }
        if (*(ID *)(param_1 + 0x20) == 0) {
          return;
        }
        objc_stub::restoreCancelRequest(*(ID *)(param_1 + 0x20));
        _sync();
        *(undefined8 *)(param_1 + 0x20) = 0;
      }
      return;
    }
    if (*(ID *)(param_1 + 0x10) != 0) {
      objc_stub::cancelWipingTask(*(ID *)(param_1 + 0x10));
      _sync();
      *(undefined8 *)(param_1 + 0x10) = 0;
      return;
    }
  }
  else if (param_3 == 4) {
    if (*(ID *)(param_1 + 0x98) != 0) {
      objc_stub::stopSwipeEvent(*(ID *)(param_1 + 0x98));
      return;
    }
  }
  else if (param_3 == 5) {
    if (*(ID *)(param_1 + 0x98) != 0) {
      objc_stub::stopKeyboardInput(*(ID *)(param_1 + 0x98));
      return;
    }
  }
  else if ((param_3 == 6) && (DAT_1001a23ad == '\x01')) {
    DAT_1001a23ad = '\0';
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::KlVnRBHOKhQ9nlOHGFfEo:hBjh1wHDMEARcizYCHv: @ 0x1000361ac (0x1000361ac-0x1000362bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID JC0iTSf04XcICz7cDi::KlVnRBHOKhQ9nlOHGFfEo_hBjh1wHDMEARcizYCHv_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  undefined8 *puStack_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  puStack_68 = &local_60;
  local_60 = 0;
  local_50 = 0x3032000000;
  local_48 = FUN_100023308;
  pcStack_40 = FUN_100023318;
  local_38 = 0;
  local_98 = PTR___NSConcreteStackBlock_1001683f0;
  local_90 = 0xc2000000;
  local_88 = FUN_1000362d4;
  puStack_80 = &DAT_1001696b8;
  local_78 = param_3;
  local_70 = param_4;
  local_58 = puStack_68;
  FUN_100023320(7,&local_98);
  IVar1 = local_58[5];
  __Block_object_dispose(&local_60,8);
  return IVar1;
}

// --- JC0iTSf04XcICz7cDi::B0zNy2RLvALy83lHRLHCvNsf: @ 0x100036398 (0x100036398-0x10003643b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::B0zNy2RLvALy83lHRLHCvNsf_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_10003643c;
  puStack_30 = &DAT_100168878;
  local_28 = param_3;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::eIcP37zMjxtER5Fzm1diu19: @ 0x1000364f4 (0x1000364f4-0x1000365c3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID JC0iTSf04XcICz7cDi::eIcP37zMjxtER5Fzm1diu19_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  puStack_58 = &local_50;
  local_50 = 0;
  local_40 = 0x3032000000;
  local_38 = FUN_100023308;
  pcStack_30 = FUN_100023318;
  local_28 = 0;
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_1000365dc;
  puStack_68 = &DAT_100168508;
  local_60 = param_3;
  local_48 = puStack_58;
  FUN_100023320(9,&local_80);
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- JC0iTSf04XcICz7cDi::i3CeFjTgi2UxXgvfo6: @ 0x100036798 (0x100036798-0x100036867 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID JC0iTSf04XcICz7cDi::i3CeFjTgi2UxXgvfo6_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  puStack_58 = &local_50;
  local_50 = 0;
  local_40 = 0x3032000000;
  local_38 = FUN_100023308;
  pcStack_30 = FUN_100023318;
  local_28 = 0;
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_100036880;
  puStack_68 = &DAT_100168508;
  local_60 = param_3;
  local_48 = puStack_58;
  FUN_100023320(9,&local_80);
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- JC0iTSf04XcICz7cDi::LqeU63r0Uiqai5uEJrZ7c:fcJugUHEqkNiXKqJUlfhf:c0nLuY0AGcoKuIWfAZZKOsN: @ 0x100036938 (0x100036938-0x100036a3f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void JC0iTSf04XcICz7cDi::LqeU63r0Uiqai5uEJrZ7c_fcJugUHEqkNiXKqJUlfhf_c0nLuY0AGcoKuIWfAZZKOsN_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100036a40;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_5;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::NKKUYsq6ZWHxOHQaX0IIC6E:fcJugUHEqkNiXKqJUlfhf:c0nLuY0AGcoKuIWfAZZKOsN: @ 0x100036a9c (0x100036a9c-0x100036b9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID JC0iTSf04XcICz7cDi::NKKUYsq6ZWHxOHQaX0IIC6E_fcJugUHEqkNiXKqJUlfhf_c0nLuY0AGcoKuIWfAZZKOsN_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  long lVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  
  IVar3 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    lVar1 = FUN_1000e64c8(param_3);
    if (lVar1 == 0) {
      IVar3 = 0;
    }
    else {
      self = FUN_1000e650c(lVar1,param_4,param_5);
      if (self == 0) {
        IVar3 = 0;
      }
      else {
        IVar2 = objc_stub::objectForKeyedSubscript_(self,&cf_results);
        IVar3 = 0;
        if (IVar2 != 0) {
          IVar3 = objc_stub::objectForKeyedSubscript_(self,&cf_results);
        }
      }
    }
  }
  return IVar3;
}

// --- JC0iTSf04XcICz7cDi::XODlpdKuzBqsGr93smRtrF9:fcJugUHEqkNiXKqJUlfhf:c0nLuY0AGcoKuIWfAZZKOsN: @ 0x100036b9c (0x100036b9c-0x100036c3f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID JC0iTSf04XcICz7cDi::XODlpdKuzBqsGr93smRtrF9_fcJugUHEqkNiXKqJUlfhf_c0nLuY0AGcoKuIWfAZZKOsN_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  long lVar1;
  ID IVar2;
  
  IVar2 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    lVar1 = FUN_1000e64c8(param_3);
    if (lVar1 == 0) {
      IVar2 = 0;
    }
    else {
      IVar2 = FUN_1000e650c(lVar1,param_4,param_5);
    }
  }
  return IVar2;
}

// --- JC0iTSf04XcICz7cDi::activeDeviceConnect @ 0x100036c40 (0x100036c40-0x100036cdb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::activeDeviceConnect(ID param_1,SEL param_2)

{
  ID IVar1;
  cfstringStruct *local_38;
  cfstringStruct *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  local_38 = &cf_cmd;
  pcStack_30 = &cf_SetScreen_0;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_30,&local_38,1);
  B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::PressHomeButton: @ 0x100036cdc (0x100036cdc-0x100036da3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void JC0iTSf04XcICz7cDi::PressHomeButton_(ID param_1,SEL param_2,int param_3)

{
  ID IVar1;
  cfstringStruct *local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  IStack_40 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_PressHome__d);
  local_48 = &cf_cmd;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_48,1);
  B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::restartBackBoard_dh89 @ 0x100036da4 (0x100036da4-0x100036db7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::restartBackBoard_dh89(ID param_1,SEL param_2)

{
  AU6EVQKyPgDcJnhLxvyuaQwD::WkC36CLWQ8NZBOrwDhUrb_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,
             "killall -9 runningboardd backboardd SpringBoard");
  return;
}

// --- JC0iTSf04XcICz7cDi::settingNewTimeZone:bySmartPath: @ 0x100036db8 (0x100036db8-0x100036f13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool JC0iTSf04XcICz7cDi::settingNewTimeZone_bySmartPath_
               (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  char *pcVar4;
  bool bVar5;
  
  if ((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) {
    bVar5 = 0;
  }
  else {
    IVar2 = objc_stub::stringByAppendingPathComponent_(0x100172ea0,param_3);
    IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    IVar3 = NSFileManager::fileExistsAtPath_(IVar3,IVar2);
    if ((int)IVar3 == 0) {
      bVar5 = 0;
    }
    else {
      IVar3 = _objc_retainAutorelease(&cf__var_db_timezone_localtime);
      pcVar4 = (char *)objc_stub::UTF8String(IVar3);
      iVar1 = _unlink(pcVar4);
      if (iVar1 != 0) {
        ___error();
      }
      IVar2 = _objc_retainAutorelease(IVar2);
      IVar2 = objc_stub::UTF8String(IVar2);
      IVar3 = _objc_retainAutorelease(&cf__var_db_timezone_localtime);
      IVar3 = objc_stub::UTF8String(IVar3);
      iVar1 = _ensure_symlink(IVar2,IVar3);
      bVar5 = (bool)(iVar1 != 0);
    }
  }
  return bVar5;
}

// --- JC0iTSf04XcICz7cDi::_internal_ApplySystemPreferences: @ 0x100036f14 (0x100036f14-0x1000371df inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::_internal_ApplySystemPreferences_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kTimeZone);
  if ((IVar3 != 0) && (IVar4 = objc_stub::length(IVar3), IVar4 != 0)) {
    bVar1 = settingNewTimeZone_bySmartPath_(param_1,IVar3,0);
    if ((bVar1 & 1) == 0) {
      settingNewTimeZone_bySmartPath_(param_1,IVar3,1);
    }
    objc_stub::objectForKeyedSubscript_(param_3,&cf_kLocaleCode);
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_kLanguageCode);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
    uVar6 = *(undefined8 *)PTR__kCFPreferencesAnyApplication_100168150;
    uVar7 = *(undefined8 *)PTR__kCFPreferencesAnyUser_100168160;
    uVar8 = *(undefined8 *)PTR__kCFPreferencesAnyHost_100168158;
    _CFPreferencesSetValue(&cf_AppleTimeZone,IVar3,uVar6,uVar7,uVar8);
    _CFPreferencesSetValue(&cf_AppleLocale,IVar5,uVar6,uVar7,uVar8);
    if (IVar4 != 0) {
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
      IVar4 = _CFPreferencesCopyValue(&cf_AppleLanguages,uVar6,uVar7,uVar8);
      if (IVar4 == 0) {
        IVar5 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
      }
      else {
        IVar5 = objc_stub::mutableCopy(IVar4);
        _CFRelease(IVar4);
      }
      IVar4 = NSMutableArray::containsObject_(IVar5,IVar3);
      if ((int)IVar4 != 0) {
        NSMutableArray::removeObject_(IVar5,IVar3);
      }
      NSMutableArray::insertObject_atIndex_(IVar5,IVar3,0);
      _CFPreferencesSetValue(&cf_AppleLanguages,IVar5,uVar6,uVar7,uVar8);
    }
    _CFPreferencesSynchronize(uVar6,uVar7,uVar8);
    _notify_post("com.apple.system.timezone");
    _notify_post("com.apple.system.timezone/SignificantTimeChangeNotification");
    _notify_post("SignificantTimeChangeNotification");
    _notify_post("com.apple.language.changed");
    _notify_post("AppleLanguagePreferencesChangedNotification");
    _notify_post("NSCurrentLocaleDidChangeNotification");
    IVar3 = _objc_retainAutorelease
                      (*(undefined8 *)PTR__kCFLocaleCurrentLocaleDidChangeNotification_100168148);
    objc_stub::UTF8String(IVar3);
    _notify_post();
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- JC0iTSf04XcICz7cDi::spoofRegionInfoFromDictionary: @ 0x1000371e0 (0x1000371e0-0x10003732b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID JC0iTSf04XcICz7cDi::spoofRegionInfoFromDictionary_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
  cfstringStruct *local_58;
  ID IStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  pcVar3 = &cf_Invaliddata_;
  if ((param_3 != 0) && ((DAT_1001a2398 & 1) == 0)) {
    if ((DAT_1001a23ac & 1) == 0) {
      DAT_1001a23ac = 1;
      IVar1 = objc_stub::copy(param_3);
      _internal_ApplySystemPreferences_(param_1,IVar1);
      local_58 = &cf_Data;
      IStack_50 = IVar1;
      IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&IStack_50,&local_58,1);
      pcVar2 = (cfstringStruct *)
               KlVnRBHOKhQ9nlOHGFfEo_hBjh1wHDMEARcizYCHv_(param_1,0x100173000,IVar1);
      pcVar3 = &cf_false;
      if (pcVar2 != (cfstringStruct *)0x0) {
        pcVar3 = pcVar2;
      }
      DAT_1001a23ac = 0;
    }
    else {
      pcVar3 = &cf_Beingprocessing___;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (ID)pcVar3;
}

// --- JC0iTSf04XcICz7cDi::getNearbyWifiWithLat:lon: @ 0x100037394 (0x100037394-0x1000374c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::getNearbyWifiWithLat_lon_
               (ID param_1,SEL param_2,double param_3,double param_4)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &
                     cf_https___beacondb_net_api_v1_networks_lat_min__f_lat_max__f_lon_min__f_lon_max__f
                    );
  IVar1 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,IVar1);
  IVar1 = NSMutableURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSMutableURLRequest,IVar1);
  NSMutableURLRequest::setHTTPMethod_(IVar1,&cf_GET);
  NSMutableURLRequest::setValue_forHTTPHeaderField_
            (IVar1,&cf_Mozilla_5_0_iPhone_CPUiPhoneOS16_5likeMacOSX_,&cf_User_Agent);
  self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_
                    (self,IVar1,&PTR___NSConcreteGlobalBlock_1001696e8);
  NSURLSession::resume(IVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::handleSwipeActivity:shortActy: @ 0x1000375e8 (0x1000375e8-0x10003769f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void JC0iTSf04XcICz7cDi::handleSwipeActivity_shortActy_
               (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  undefined1 local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000376a0;
  puStack_50 = &DAT_100169708;
  local_38 = (undefined1)param_4;
  local_48 = param_1;
  local_40 = param_3;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::handleSwipeFromPoints: @ 0x100037d98 (0x100037d98-0x100037e47 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::handleSwipeFromPoints_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100037e48;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::handleSmartTouchByZone: @ 0x1000381e4 (0x1000381e4-0x10003826f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void JC0iTSf04XcICz7cDi::handleSmartTouchByZone_(ID param_1,SEL param_2,int param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  int local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100038270;
  puStack_48 = &DAT_100169738;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::openUrlInApplication:byApplication:N2zAi706OboDk8dczk0jE7KY: @ 0x1000384a4 (0x1000384a4-0x100038593 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void JC0iTSf04XcICz7cDi::openUrlInApplication_byApplication_N2zAi706OboDk8dczk0jE7KY_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  undefined1 local_48;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_100038594;
  puStack_68 = &DAT_100169768;
  local_48 = (undefined1)param_4;
  local_60 = param_3;
  IStack_58 = param_1;
  local_50 = param_5;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- JC0iTSf04XcICz7cDi::openUrlByReferer:completion: @ 0x100038e48 (0x100038e48-0x100038f47 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::openUrlByReferer_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  if ((param_3 == 0) ||
     (IVar1 = objc_stub::length(param_3,param_3,param_4,(ulong)param_5), IVar1 == 0)) {
    (**(code **)(param_4 + 0x10))(param_4,&cf_false);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x19,0);
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_100038f48;
    puStack_50 = &DAT_1001686a8;
    local_48 = param_3;
    IStack_40 = param_1;
    local_38 = param_4;
    _dispatch_async(pdVar2,&local_68);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::openApp:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100039bd4 (0x100039bd4-0x100039c5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::openApp_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_openApp);
  if (IVar1 != 0) {
    IVar1 = objc_stub::objectForKey_(param_4,&cf_bundleName);
    openApplication_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar1,0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::openApplication_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100039c5c (0x100039c5c-0x100039d03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::openApplication_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_current_queue();
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100039d04;
  puStack_48 = &DAT_100168728;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::closeApp:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100039e30 (0x100039e30-0x100039eb3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::closeApp_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_closeApp);
  if (IVar1 != 0) {
    IVar1 = objc_stub::objectForKey_(param_4,&cf_bundleName);
    closeApplication_be46_(param_1,IVar1);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::closeApplication_be46: @ 0x100039eb4 (0x100039eb4-0x100039f5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::closeApplication_be46_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_current_queue();
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100039f5c;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::getProxyInfo_be46: @ 0x10003a100 (0x10003a100-0x10003a1af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::getProxyInfo_be46_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_10003a1b0;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::getIsGettingIPAddress @ 0x10003a39c (0x10003a39c-0x10003a427 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool JC0iTSf04XcICz7cDi::getIsGettingIPAddress(ID param_1,SEL param_2)

{
  byte bVar1;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  
  puStack_48 = &local_40;
  local_40 = 0;
  local_30 = 0x2020000000;
  local_70 = PTR___NSConcreteStackBlock_1001683f0;
  local_68 = 0xc2000000;
  local_60 = FUN_10003a428;
  puStack_58 = &DAT_1001697f8;
  local_50 = param_1;
  local_38 = puStack_48;
  _dispatch_sync(*(undefined8 *)(param_1 + 0xb0),&local_70);
  bVar1 = *(byte *)(local_38 + 3);
  __Block_object_dispose(&local_40,8);
  return (bool)bVar1;
}

// --- JC0iTSf04XcICz7cDi::setIsGettingIPAddress: @ 0x10003a43c (0x10003a43c-0x10003a497 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void JC0iTSf04XcICz7cDi::setIsGettingIPAddress_(ID param_1,SEL param_2,bool param_3)

{
  undefined *local_40;
  undefined8 local_38;
  code *local_30;
  undefined *puStack_28;
  ID local_20;
  undefined1 local_18;
  
  local_40 = PTR___NSConcreteStackBlock_1001683f0;
  local_38 = 0xc2000000;
  local_30 = FUN_10003a498;
  puStack_28 = &DAT_100169828;
  local_18 = (undefined1)param_3;
  local_20 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0xb0),&local_40);
  return;
}

// --- JC0iTSf04XcICz7cDi::applySystemProxyToConfiguration: @ 0x10003a528 (0x10003a528-0x10003a8e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::applySystemProxyToConfiguration_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  cfstringStruct *local_100;
  cfstringStruct *local_f8;
  cfstringStruct *local_f0;
  ID local_e8;
  cfstringStruct *local_e0;
  ID local_d8;
  cfstringStruct *local_d0;
  cfstringStruct *local_c8;
  cfstringStruct *local_c0;
  cfstringStruct *local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  ID local_a0;
  cfstringStruct *local_98;
  ID local_90;
  ID local_88;
  cfstringStruct *local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = _CFNetworkCopySystemProxySettings();
  IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_HTTPEnable);
  IVar2 = objc_stub::intValue(IVar2);
  if ((int)IVar2 == 1) {
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_HTTPSEnable);
    IVar2 = objc_stub::intValue(IVar2);
    if ((int)IVar2 == 1) {
      local_d0 = &cf_HTTPEnable;
      local_a0 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
      local_c8 = &cf_HTTPProxy;
      pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar1);
      local_98 = &cf___;
      if (pcVar3 != (cfstringStruct *)0x0) {
        local_98 = pcVar3;
      }
      local_c0 = &cf_HTTPPort;
      local_90 = objc_stub::objectForKeyedSubscript_(IVar1);
      if (local_90 == 0) {
        local_90 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
      }
      local_b8 = &cf_HTTPSEnable;
      local_88 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
      local_b0 = &cf_HTTPSProxy;
      pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar1);
      local_80 = &cf___;
      if (pcVar3 != (cfstringStruct *)0x0) {
        local_80 = pcVar3;
      }
      local_a8 = &cf_HTTPSPort;
      local_78 = objc_stub::objectForKeyedSubscript_(IVar1);
      if (local_78 == 0) {
        local_78 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
      }
      IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_a0,&local_d0,6);
      objc_stub::setConnectionProxyDictionary_(param_3,IVar1);
      goto LAB_10003a898;
    }
  }
  IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_SOCKSEnable);
  IVar2 = objc_stub::intValue(IVar2);
  if ((int)IVar2 == 1) {
    local_100 = &cf_SOCKSEnable;
    local_e8 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
    local_f8 = &cf_SOCKSProxy;
    pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar1);
    local_e0 = &cf___;
    if (pcVar3 != (cfstringStruct *)0x0) {
      local_e0 = pcVar3;
    }
    local_f0 = &cf_SOCKSPort;
    local_d8 = objc_stub::objectForKeyedSubscript_(IVar1);
    if (local_d8 == 0) {
      local_d8 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    }
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_e8,&local_100,3);
    objc_stub::setConnectionProxyDictionary_(param_3,IVar1);
  }
LAB_10003a898:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fetchIPAddressFromURL:sessionConfig:checkDuplicate:duplicateCheck:completion: @ 0x10003a8e4 (0x10003a8e4-0x10003aad3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x34 bytes */

void JC0iTSf04XcICz7cDi::
     fetchIPAddressFromURL_sessionConfig_checkDuplicate_duplicateCheck_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,bool param_5,ID param_6,uint param_7,
               ID param_8,undefined4 param_9)

{
  ID IVar1;
  ID self;
  ID IVar2;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  ulong local_68;
  ID local_60;
  undefined1 local_58;
  
  IVar1 = NSURLSession::sessionWithConfiguration_((ID)&_OBJC_CLASS___NSURLSession,param_4);
  self = NSMutableURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSMutableURLRequest,param_3);
  NSMutableURLRequest::setHTTPMethod_(self,&cf_GET);
  IVar2 = AU6EVQKyPgDcJnhLxvyuaQwD::getSerialNumber((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD);
  NSMutableURLRequest::setValue_forHTTPHeaderField_(self,IVar2,&cf_serial_number);
  NSMutableURLRequest::setTimeoutInterval_(self,0x4022000000000000);
  if (param_5 != 0) {
    NSMutableURLRequest::setValue_forHTTPHeaderField_(self,&cf_1,&cf_duplicate);
  }
  local_98 = PTR___NSConcreteStackBlock_1001683f0;
  local_90 = 0xc2000000;
  local_88 = FUN_10003aad4;
  puStack_80 = &DAT_1001698e8;
  local_58 = (undefined1)param_5;
  local_78 = param_1;
  local_70 = param_4;
  local_68 = (ulong)param_7;
  local_60 = param_6;
  IVar1 = NSURLSession::dataTaskWithRequest_completionHandler_(IVar1,self,&local_98);
  NSURLSession::resume(IVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::returnIPAddress:toStream: @ 0x10003ae00 (0x10003ae00-0x10003ae13 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::returnIPAddress_toStream_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x100173980,param_3,param_4);
  return;
}

// --- JC0iTSf04XcICz7cDi::getExternalIPAddressWithOutStream_be46: @ 0x10003ae14 (0x10003ae14-0x10003aebb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::getExternalIPAddressWithOutStream_be46_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_current_queue();
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_10003aebc;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::getExternalIPAddress_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003b5e4 (0x10003b5e4-0x10003b6bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::getExternalIPAddress_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_current_queue();
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10003b6bc;
  puStack_50 = &DAT_100169208;
  local_48 = param_1;
  local_40 = param_3;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::zzvnvCstmP1j76x81n: @ 0x10003b704 (0x10003b704-0x10003ba6b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID JC0iTSf04XcICz7cDi::zzvnvCstmP1j76x81n_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  dispatch_semaphore_t dsema;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  dispatch_time_t timeout;
  ID in_x7;
  undefined4 uVar7;
  undefined *local_128;
  undefined8 local_120;
  code *local_118;
  undefined *puStack_110;
  ID local_108;
  undefined8 local_100;
  dispatch_semaphore_t local_f8;
  undefined8 *local_f0;
  undefined1 auStack_e8 [8];
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  dispatch_semaphore_t local_c0;
  undefined8 *local_b8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  code *local_90;
  code *pcStack_88;
  cfstringStruct *local_80;
  
  dsema = _dispatch_semaphore_create(0);
  local_a0 = &local_a8;
  local_a8 = 0;
  local_98 = 0x3032000000;
  local_90 = FUN_100023308;
  pcStack_88 = FUN_100023318;
  local_80 = &cf_error;
  IVar2 = NSURLSessionConfiguration::ephemeralSessionConfiguration
                    ((ID)&_OBJC_CLASS___NSURLSessionConfiguration);
  NSURLSessionConfiguration::setTimeoutIntervalForRequest_(IVar2,0x4022000000000000);
  NSURLSessionConfiguration::setTimeoutIntervalForResource_(IVar2,0x402e000000000000);
  NSURLSessionConfiguration::setRequestCachePolicy_(IVar2,1);
  NSURLSessionConfiguration::setURLCache_(IVar2,0);
  applySystemProxyToConfiguration_(param_1,IVar2);
  IVar3 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,param_3);
  setIsGettingIPAddress_(param_1,1);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  uVar7 = (undefined4)IVar4;
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ProxyData_plist);
  uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
  IVar4 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar5);
  if (IVar4 == 0) {
    IVar4 = NSDictionary::dictionary((ID)&_OBJC_CLASS___NSDictionary);
  }
  IVar6 = NSDictionary::objectForKeyedSubscript_(IVar4,&cf_DuplicateIPEnabled);
  _objc_initWeak(auStack_b0,param_1);
  if (IVar6 == 0) {
    bVar1 = 0;
  }
  else {
    IVar6 = NSDictionary::boolValue(IVar6);
    bVar1 = (bool)IVar6;
  }
  local_e0 = PTR___NSConcreteStackBlock_1001683f0;
  local_d8 = 0xc2000000;
  local_d0 = FUN_10003bab4;
  puStack_c8 = &DAT_100169948;
  local_128 = PTR___NSConcreteStackBlock_1001683f0;
  local_120 = 0xc2000000;
  local_118 = FUN_10003baf0;
  puStack_110 = &DAT_100169978;
  local_c0 = dsema;
  local_b8 = &local_a8;
  _objc_copyWeak(auStack_e8,auStack_b0);
  local_108 = IVar4;
  local_100 = uVar5;
  local_f8 = dsema;
  local_f0 = &local_a8;
  fetchIPAddressFromURL_sessionConfig_checkDuplicate_duplicateCheck_completion_
            (param_1,IVar3,IVar2,bVar1,(ID)&local_e0,(int)&local_128,in_x7,uVar7);
  timeout = _dispatch_time(0,15000000000);
  _dispatch_semaphore_wait(dsema,timeout);
  IVar2 = local_a0[5];
  _objc_destroyWeak(auStack_e8);
  _objc_destroyWeak(auStack_b0);
  __Block_object_dispose(&local_a8,8);
  return IVar2;
}

// --- JC0iTSf04XcICz7cDi::fakeCarrier:mobileCountryCode_be46:mobileCarrierCode_be46:IOSCountryCode_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003bf7c (0x10003bf7c-0x10003c187 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x38 bytes */

void JC0iTSf04XcICz7cDi::
     fakeCarrier_mobileCountryCode_be46_mobileCarrierCode_be46_IOSCountryCode_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  ID IStack_60;
  ID local_58;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_7);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_a0 = PTR___NSConcreteStackBlock_1001683f0;
    local_98 = 0xc2000000;
    local_90 = FUN_10003c188;
    puStack_88 = &DAT_1001699d8;
    local_80 = param_3;
    local_78 = param_6;
    local_70 = param_4;
    local_68 = param_5;
    IStack_60 = param_1;
    local_58 = param_7;
    _dispatch_async(pdVar2,&local_a0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeCarrier:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003c5ec (0x10003c5ec-0x10003c76b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeCarrier_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_10003c76c;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::setTimezone:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003ca14 (0x10003ca14-0x10003ca5f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::setTimezone_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::objectForKey_(param_4,&cf_params);
  fakeTimezone_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar1,0);
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeTimezone_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003ca60 (0x10003ca60-0x10003cbdf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeTimezone_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_10003cbe0;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::SetOtherInfor:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003d03c (0x10003d03c-0x10003d1d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::SetOtherInfor_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::objectForKey_(param_4,&cf_info);
  IVar2 = objc_stub::componentsSeparatedByString_(IVar2,&cf__);
  IVar3 = objc_stub::count(IVar2);
  if (IVar3 != 0) {
    IVar3 = objc_stub::objectAtIndexedSubscript_(IVar2,0);
    IVar4 = objc_stub::objectAtIndexedSubscript_(IVar2,1);
    IVar5 = objc_stub::count(IVar2);
    if (IVar5 == 4) {
      IVar4 = objc_stub::objectAtIndexedSubscript_(IVar2,2);
      IVar3 = objc_stub::objectAtIndexedSubscript_(IVar2,3);
    }
    fakeLocation_be46_latitude_longitude_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x100173b20,IVar4,IVar3,0);
    fakeLanguage_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x100173340,0);
    fakeRegion_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x100173b00,0);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::qCnhvEPHOo7UNIjhF94Gg:SfGDxYqczm6yyPkr:Np5ZqS2cXpQ5r72HDn7m9SG1: @ 0x10003d1d8 (0x10003d1d8-0x10003d2c7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void JC0iTSf04XcICz7cDi::qCnhvEPHOo7UNIjhF94Gg_SfGDxYqczm6yyPkr_Np5ZqS2cXpQ5r72HDn7m9SG1_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  int iVar1;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  ID local_40;
  ID IStack_38;
  
  iVar1 = FUN_100037b68(param_1);
  if (iVar1 != 0) {
    local_70 = PTR___NSConcreteStackBlock_1001683f0;
    local_68 = 0xc2000000;
    local_60 = FUN_10003d2c8;
    puStack_58 = &DAT_100169478;
    local_50 = param_3;
    local_48 = param_4;
    local_40 = param_5;
    IStack_38 = param_1;
    FUN_100023320(7,&local_70);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeLocation_be46:latitude:longitude:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003d4d0 (0x10003d4d0-0x10003d613 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

void JC0iTSf04XcICz7cDi::fakeLocation_be46_latitude_longitude_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  dispatch_queue_t pdVar1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  ID local_58;
  ID local_50;
  ID local_48;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_88 = PTR___NSConcreteStackBlock_1001683f0;
  local_80 = 0xc2000000;
  local_78 = FUN_10003d614;
  puStack_70 = &DAT_100168f60;
  local_68 = param_1;
  local_60 = param_3;
  local_58 = param_4;
  local_50 = param_5;
  local_48 = param_6;
  _dispatch_async(pdVar1,&local_88);
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeRegionLanguage:N2zAi706OboDk8dczk0jE7KY: @ 0x10003d6bc (0x10003d6bc-0x10003d83b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeRegionLanguage_N2zAi706OboDk8dczk0jE7KY_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_10003d83c;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeLanguage_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003e630 (0x10003e630-0x10003e7af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeLanguage_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x19,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_10003e7b0;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeRegion_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003f304 (0x10003f304-0x10003f483 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeRegion_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x19,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_10003f484;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeScreen_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10003fdd8 (0x10003fdd8-0x10003ff57 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeScreen_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x19,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_10003ff58;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeLanIP_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004038c (0x10004038c-0x10004046b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeLanIP_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10004046c;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::Fake4GIP:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000406c4 (0x1000406c4-0x1000407a3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Fake4GIP_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_1000407a4;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeDeviceName_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000409fc (0x1000409fc-0x100040af7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeDeviceName_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  if (param_3 == 0) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x100171260,0x1001703e0,param_4);
  }
  else {
    pdVar1 = _dispatch_get_global_queue(0,0);
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_100040af8;
    puStack_50 = &DAT_100169208;
    local_48 = param_3;
    IStack_40 = param_1;
    local_38 = param_4;
    _dispatch_async(pdVar1,&local_68);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::getAppleAccountWithOutStream_be46: @ 0x100040da0 (0x100040da0-0x100040e4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::getAppleAccountWithOutStream_be46_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100040e50;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::applyAppleAccount_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100041088 (0x100041088-0x100041207 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::applyAppleAccount_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x19,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_100041208;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::uploadOldDevice_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000413b0 (0x1000413b0-0x100041653 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::uploadOldDevice_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  dispatch_queue_t pdVar4;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID IStack_78;
  ID local_70;
  ID local_68;
  
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_DeviceInfor_plist)
  ;
  uVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  IVar1 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar2);
  if (IVar1 == 0) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x100171320,0x100173f40,param_4);
  }
  else {
    NSMutableDictionary::objectForKey_(IVar1,&cf_OSVersion);
    NSMutableDictionary::objectForKey_(IVar1,&cf_ISOCountryCode);
    objc_stub::objectAtIndexedSubscript_(*(ID *)(param_1 + 0x68),0);
    IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
    NSDate::timeIntervalSince1970(IVar3);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______________f_kidsdevice);
    NSMutableDictionary::setObject_forKey_
              (IVar1,&cf_61f353e9_5c8c_46f6_ad9f_682e63bbd42e,&cf_iThanhDeviceMD5);
    pdVar4 = _dispatch_get_global_queue(0,0);
    local_a0 = PTR___NSConcreteStackBlock_1001683f0;
    local_98 = 0xc2000000;
    local_90 = FUN_100041654;
    puStack_88 = &DAT_100168f30;
    local_80 = IVar1;
    IStack_78 = param_1;
    local_70 = IVar3;
    local_68 = param_4;
    _dispatch_async(pdVar4,&local_a0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeOldDeviceInfo_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000417a4 (0x1000417a4-0x100041883 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeOldDeviceInfo_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100041884;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::disableProxy_be46:isSystemConfig_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100041af4 (0x100041af4-0x100041bdf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void JC0iTSf04XcICz7cDi::disableProxy_be46_isSystemConfig_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5)

{
  undefined *puVar1;
  dispatch_queue_t pdVar2;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  undefined1 local_58;
  
  pdVar2 = _dispatch_get_current_queue();
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_88 = PTR___NSConcreteStackBlock_1001683f0;
  local_80 = 0xc2000000;
  local_78 = FUN_100041be0;
  puStack_70 = &DAT_100169708;
  local_58 = (undefined1)param_4;
  local_68 = param_1;
  local_60 = param_5;
  _dispatch_async(pdVar2,&local_88);
  local_b0 = puVar1;
  local_a8 = 0xc2000000;
  local_a0 = FUN_100041cd4;
  puStack_98 = &DAT_100168878;
  local_90 = param_1;
  _dispatch_async(pdVar2,&local_b0);
  return;
}

// --- JC0iTSf04XcICz7cDi::SetProxyFromMessage:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004202c (0x10004202c-0x1000424b7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::SetProxyFromMessage_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  cfstringStruct *pcVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  cfstringStruct *pcVar9;
  undefined4 in_w6;
  
  uVar3 = _objc_autoreleasePoolPush();
  if (param_4 != 0) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ProxyData_plist)
    ;
    uVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar4);
    IVar4 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar5);
    if (IVar4 == 0) {
      IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    }
    IVar6 = objc_stub::objectForKey_(param_4,&cf_ProxyEnabled);
    IVar6 = objc_stub::boolValue(IVar6);
    if ((IVar6 & 1) == 0) {
      IVar7 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar7,&cf_IsSOCK5);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,&cf___,&cf_ProxyHost);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,&cf___,&cf_ProxyPort);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,&cf___,&cf_UserName);
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,&cf___,&cf_Password);
    }
    else {
      IVar7 = objc_stub::objectForKey_(param_4,&cf_ProxyData);
      IVar8 = objc_stub::length(IVar7);
      if (IVar8 != 0) {
        IVar7 = objc_stub::componentsSeparatedByString_(IVar7,&cf__);
        IVar8 = objc_stub::count(IVar7);
        if (IVar8 == 5) {
          IVar8 = objc_stub::objectAtIndexedSubscript_(IVar7,4);
          if (IVar8 == 0) {
            IVar8 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar8,&cf_IsSOCK5);
          }
          else {
            IVar8 = objc_stub::objectAtIndexedSubscript_(IVar7,4);
            IVar8 = objc_stub::intValue(IVar8);
            IVar8 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,IVar8);
            NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar8,&cf_IsSOCK5);
          }
          IVar8 = objc_stub::objectAtIndexedSubscript_(IVar7,0);
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar8,&cf_ProxyHost);
          IVar8 = objc_stub::objectAtIndexedSubscript_(IVar7,1);
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar8,&cf_ProxyPort);
          pcVar9 = (cfstringStruct *)objc_stub::objectAtIndexedSubscript_(IVar7,2);
          pcVar2 = &cf___;
          if (pcVar9 != (cfstringStruct *)0x0) {
            pcVar2 = pcVar9;
          }
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,pcVar2,&cf_UserName);
          pcVar9 = (cfstringStruct *)objc_stub::objectAtIndexedSubscript_(IVar7,3);
          pcVar2 = &cf___;
          if (pcVar9 != (cfstringStruct *)0x0) {
            pcVar2 = pcVar9;
          }
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,pcVar2,&cf_Password);
        }
      }
    }
    IVar7 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar6);
    NSMutableDictionary::setObject_forKeyedSubscript_(IVar4,IVar7,&cf_ProxyEnable);
    _EfBeKRuELXFMKYvLLihr5(uVar5,IVar4,0);
    iVar1 = 0;
    if (IVar4 != 0) {
      iVar1 = (int)IVar6;
    }
    if (iVar1 == 1) {
      IVar4 = NSMutableDictionary::mutableCopy(IVar4);
      SetProxy_ProxyInfo_withExceptions_completion_(param_1,1,IVar4,0,0,in_w6);
    }
    else {
      disableProxy_be46_isSystemConfig_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016b420,1,0);
    }
  }
  _objc_autoreleasePoolPop(uVar3);
  return;
}

// --- JC0iTSf04XcICz7cDi::ConfigProxyChains:port:user:pass:type: @ 0x1000424b8 (0x1000424b8-0x10004267f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x34 bytes */

void JC0iTSf04XcICz7cDi::ConfigProxyChains_port_user_pass_type_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,bool param_7)

{
  undefined8 uVar1;
  ID IVar2;
  dispatch_queue_t pdVar3;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  undefined8 local_70;
  undefined1 local_68;
  
  uVar1 = _UgumLELOteAfXnlRrKFfcfqg(&cf__var_jb_etc_redirections_conf);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,uVar1);
  if ((IVar2 & 1) == 0) {
    yE9hRw8JAm4wNG5Ua9(param_1);
  }
  pdVar3 = _dispatch_get_global_queue(0x19,0);
  local_b0 = PTR___NSConcreteStackBlock_1001683f0;
  local_a8 = 0xc2000000;
  local_a0 = FUN_100042680;
  puStack_98 = &DAT_100169a88;
  local_68 = (undefined1)param_7;
  local_90 = param_3;
  local_88 = param_4;
  local_80 = param_5;
  local_78 = param_6;
  local_70 = uVar1;
  _dispatch_async(pdVar3,&local_b0);
  return;
}

// --- JC0iTSf04XcICz7cDi::ConfigProxyChainsv2:port:user:pass:exct:type: @ 0x100042868 (0x100042868-0x100042a2f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x3c bytes */

void JC0iTSf04XcICz7cDi::ConfigProxyChainsv2_port_user_pass_exct_type_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               bool param_8)

{
  undefined8 uVar1;
  ID IVar2;
  dispatch_queue_t pdVar3;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  undefined8 local_70;
  undefined1 local_68;
  
  uVar1 = _UgumLELOteAfXnlRrKFfcfqg(&cf__var_jb_etc_redirections_conf);
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_(IVar2,uVar1);
  if ((IVar2 & 1) == 0) {
    yE9hRw8JAm4wNG5Ua9(param_1);
  }
  pdVar3 = _dispatch_get_global_queue(0x19,0);
  local_b0 = PTR___NSConcreteStackBlock_1001683f0;
  local_a8 = 0xc2000000;
  local_a0 = FUN_100042a30;
  puStack_98 = &DAT_100169a88;
  local_68 = (undefined1)param_8;
  local_90 = param_3;
  local_88 = param_4;
  local_80 = param_5;
  local_78 = param_6;
  local_70 = uVar1;
  _dispatch_async(pdVar3,&local_b0);
  return;
}

// --- JC0iTSf04XcICz7cDi::ApplyBypassDomainProxy:DBcgSwKsciCgGjrZbtZ1V: @ 0x100042c18 (0x100042c18-0x100042d93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::ApplyBypassDomainProxy_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID local_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_current_queue();
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_100042d94;
    puStack_60 = &DAT_100169208;
    local_58 = param_1;
    local_50 = param_3;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::SetProxy:ProxyInfo:withExceptions:completion: @ 0x100042fa8 (0x100042fa8-0x10004346b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void JC0iTSf04XcICz7cDi::SetProxy_ProxyInfo_withExceptions_completion_
               (ID param_1,SEL param_2,bool param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  cfstringStruct *pcVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ID IVar6;
  undefined8 uVar7;
  ID IVar8;
  ID IVar9;
  cfstringStruct *pcVar10;
  cfstringStruct *pcVar11;
  void *pvVar12;
  int iVar13;
  long lVar14;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  undefined1 local_68;
  
  uVar4 = FUN_100037b68(param_1);
  if ((uVar4 & 1) == 0) {
    pvVar12 = _malloc(0xd);
    if (pvVar12 == (void *)0x0) {
      IVar6 = 0;
    }
    else {
      lVar14 = 0;
      do {
        *(byte *)((long)pvVar12 + lVar14) = (&DAT_10013372e)[lVar14] ^ (byte)lVar14 ^ 0xa9;
        lVar14 = lVar14 + 1;
      } while (lVar14 != 0xc);
      *(undefined1 *)((long)pvVar12 + 0xc) = 0;
      IVar6 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar12);
      _free(pvVar12);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,IVar6,*(ID *)(param_1 + 0x80));
    return;
  }
  uVar5 = _objc_autoreleasePoolPush();
  if (param_4 == 0) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ProxyData_plist)
    ;
    uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
    param_4 = NSMutableDictionary::dictionaryWithContentsOfFile_
                        ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar7);
  }
  IVar6 = NSMutableDictionary::objectForKeyedSubscript_(param_4,&cf_ProxyEnable);
  IVar6 = NSMutableDictionary::boolValue(IVar6);
  IVar8 = NSMutableDictionary::objectForKeyedSubscript_(param_4,&cf_IsSOCK5);
  IVar8 = NSMutableDictionary::boolValue(IVar8);
  bVar2 = (bool)IVar8;
  IVar8 = NSMutableDictionary::objectForKeyedSubscript_(param_4,&cf_ProxyHost);
  IVar9 = NSMutableDictionary::objectForKeyedSubscript_(param_4,&cf_ProxyPort);
  IVar9 = NSMutableDictionary::intValue(IVar9);
  pcVar10 = (cfstringStruct *)NSMutableDictionary::objectForKeyedSubscript_(param_4,&cf_UserName);
  pcVar1 = &cf___;
  if (pcVar10 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar10;
  }
  pcVar11 = (cfstringStruct *)NSMutableDictionary::objectForKeyedSubscript_(param_4,&cf_Password);
  pcVar10 = &cf___;
  if (pcVar11 != (cfstringStruct *)0x0) {
    pcVar10 = pcVar11;
  }
  if ((int)IVar6 != 0) {
    iVar13 = (int)IVar9;
    if (param_3 == 0) {
      IVar6 = TTSystemProxyManager::sharedInstance_a170((ID)&objc::class_t::TTSystemProxyManager);
      if (bVar2 != 0) {
        uVar3 = TTSystemProxyManager::enableSocksProxy_88fa_port_bd54_exceptList_bd54_
                          (IVar6,IVar8,iVar13,param_5);
        goto LAB_10004335c;
      }
      uVar3 = TTSystemProxyManager::enableHTTPProxy_bd54_port_bd54_exceptList_bd54_
                        (IVar6,IVar8,iVar13,param_5);
    }
    else {
      IVar6 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice);
      IVar6 = UIDevice::systemVersion(IVar6);
      IVar6 = UIDevice::compare_options_(IVar6,&cf_16_0,0x40);
      IVar9 = KIDSSCProxyManager::sharedInstance_a170((ID)&objc::class_t::KIDSSCProxyManager);
      if (IVar6 == 0xffffffffffffffff) {
        uVar3 = KIDSSCProxyManager::
                enableSocksProxy_88fa_host_88fa_port_88fa_excepts_88fa_isSOCK5_88fa_
                          (IVar9,1,IVar8,iVar13,param_5,bVar2);
      }
      else {
        uVar3 = KIDSSCProxyManager::enableSocksProxy_tohost_withPort_exceptsList_isSOCK5_
                          (IVar9,1,IVar8,iVar13,param_5,bVar2);
      }
LAB_10004335c:
      uVar3 = uVar3 & 1;
    }
    if (uVar3 != 0) {
      IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d);
      ConfigProxyChains_port_user_pass_type_(param_1,IVar8,IVar6,(ID)pcVar1,(ID)pcVar10,bVar2);
      local_68 = 1;
      goto LAB_1000433b8;
    }
  }
  local_68 = 0;
LAB_1000433b8:
  local_90 = PTR___NSConcreteStackBlock_1001683f0;
  local_88 = 0xc2000000;
  local_80 = FUN_10004346c;
  puStack_78 = &DAT_100168d70;
  local_70 = param_6;
  _dispatch_async(PTR___dispatch_main_q_100168418,&local_90);
  _objc_autoreleasePoolPop(uVar5);
  return;
}

// --- JC0iTSf04XcICz7cDi::TurnOnProxy:dataToAnaly_be46:dataWhiteList_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100043480 (0x100043480-0x1000435fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void JC0iTSf04XcICz7cDi::TurnOnProxy_dataToAnaly_be46_dataWhiteList_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,bool param_3,ID param_4,ID param_5,ID param_6)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  undefined1 local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_6);
  }
  else {
    pdVar2 = _dispatch_get_current_queue();
    local_80 = PTR___NSConcreteStackBlock_1001683f0;
    local_78 = 0xc2000000;
    local_70 = FUN_1000435fc;
    puStack_68 = &DAT_100169768;
    local_48 = (undefined1)param_3;
    local_60 = param_4;
    IStack_58 = param_1;
    local_50 = param_6;
    _dispatch_async(pdVar2,&local_80);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::cleanIpa_be46: @ 0x100043eec (0x100043eec-0x100043f9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::cleanIpa_be46_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_100043f9c;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::backupIPA_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100043fec (0x100043fec-0x10004415b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::backupIPA_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  ID IVar2;
  void *pvVar3;
  undefined4 in_w5;
  long lVar4;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar4 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar4) = (&DAT_10013372e)[lVar4] ^ (byte)lVar4 ^ 0xa9;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar2,param_4);
  }
  else {
    IVar2 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
    local_70 = PTR___NSConcreteStackBlock_1001683f0;
    local_68 = 0xc2000000;
    local_60 = FUN_10004415c;
    puStack_58 = &DAT_100169358;
    local_50 = param_1;
    local_48 = param_4;
    KidsIPAExtensionv2::IPABackup_withOptions_completion_(IVar2,param_3,0,(ID)&local_70,in_w5);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::uninstallApp_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100044214 (0x100044214-0x100044413 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::uninstallApp_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  void *pvVar5;
  undefined4 in_w5;
  long lVar6;
  ID IVar7;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID IStack_60;
  ID local_58;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar5 = _malloc(0xd);
    if (pvVar5 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar6 = 0;
      do {
        *(byte *)((long)pvVar5 + lVar6) = (&DAT_10013372e)[lVar6] ^ (byte)lVar6 ^ 0xa9;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 0xc);
      *(undefined1 *)((long)pvVar5 + 0xc) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
      _free(pvVar5);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar2,param_4);
  }
  else {
    IVar2 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
    IVar3 = objc_stub::count(IVar2);
    IVar4 = objc_stub::objectAtIndexedSubscript_(IVar2,0);
    IVar7 = 0;
    if (IVar3 == 2) {
      IVar7 = objc_stub::objectAtIndexedSubscript_(IVar2,1);
    }
    IVar2 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
    local_88 = PTR___NSConcreteStackBlock_1001683f0;
    local_80 = 0xc2000000;
    local_78 = FUN_100044414;
    puStack_70 = &DAT_1001693e8;
    local_68 = IVar4;
    IStack_60 = param_1;
    local_58 = param_4;
    KidsIPAExtensionv2::UninstallApp_withKnewVersions_completion_
              (IVar2,IVar4,IVar7,(ID)&local_88,in_w5);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::installApp_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000445cc (0x1000445cc-0x10004474f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::installApp_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  ID IVar2;
  void *pvVar3;
  undefined4 in_w5;
  long lVar4;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar4 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar4) = (&DAT_10013372e)[lVar4] ^ (byte)lVar4 ^ 0xa9;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016ff00,IVar2,*(ID *)(param_1 + 0x80));
  }
  else {
    IVar2 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_100044750;
    puStack_60 = &DAT_1001693e8;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    KidsIPAExtensionv2::IPAInstall_withOptions_completion_(IVar2,param_3,0,(ID)&local_78,in_w5);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::y1ByseC6N7z6LmrUS3t:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100044920 (0x100044920-0x1000449e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::y1ByseC6N7z6LmrUS3t_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::objectForKeyedSubscript_(param_4,&cf_bundleName);
  if ((IVar2 != 0) && (IVar2 = objc_stub::objectForKey_(param_4,&cf_bundleName), IVar2 != 0)) {
    y1ByseC6N7z6LmrUS3t_m9n3c7GSLnoKdoD39Q_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,IVar2,0,*(ID *)(param_1 + 0x80));
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::y1ByseC6N7z6LmrUS3t:m9n3c7GSLnoKdoD39Q:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000449e4 (0x1000449e4-0x100044b6f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void JC0iTSf04XcICz7cDi::y1ByseC6N7z6LmrUS3t_m9n3c7GSLnoKdoD39Q_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  undefined1 local_48;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_5);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x21,0);
    local_80 = PTR___NSConcreteStackBlock_1001683f0;
    local_78 = 0xc2000000;
    local_70 = FUN_100044b70;
    puStack_68 = &DAT_100169768;
    local_48 = (undefined1)param_4;
    local_60 = param_1;
    local_58 = param_3;
    local_50 = param_5;
    _dispatch_async(pdVar2,&local_80);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_WipeApp:m9n3c7GSLnoKdoD39Q:andFake:DBcgSwKsciCgGjrZbtZ1V: @ 0x100044c80 (0x100044c80-0x100044e13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void JC0iTSf04XcICz7cDi::Anna_WipeApp_m9n3c7GSLnoKdoD39Q_andFake_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,bool param_4,bool param_5,ID param_6)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  undefined1 local_48;
  undefined1 local_47;
  
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_6);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x21,0);
    local_80 = PTR___NSConcreteStackBlock_1001683f0;
    local_78 = 0xc2000000;
    local_70 = FUN_100044e14;
    puStack_68 = &DAT_100169ab8;
    local_48 = (undefined1)param_4;
    local_47 = (undefined1)param_5;
    local_60 = param_1;
    local_58 = param_3;
    local_50 = param_6;
    _dispatch_async(pdVar2,&local_80);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_WipeApp:DBcgSwKsciCgGjrZbtZ1V: @ 0x100044f38 (0x100044f38-0x100045017 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Anna_WipeApp_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100045018;
  puStack_50 = &DAT_100169208;
  local_48 = param_1;
  local_40 = param_4;
  local_38 = param_3;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::kids_cleansWipeSuccess @ 0x1000453dc (0x1000453dc-0x100045457 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::kids_cleansWipeSuccess(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_100045458;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::wipeApp_be46:m9n3c7GSLnoKdoD39Q:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000454ec (0x1000454ec-0x1000454ef inclusive) ---
/* Function Stack Size: 0x24 bytes */

void JC0iTSf04XcICz7cDi::wipeApp_be46_m9n3c7GSLnoKdoD39Q_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::old_cleansWipeSuccess @ 0x1000454f0 (0x1000454f0-0x1000454f3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::old_cleansWipeSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeDevice:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x1000454f4 (0x1000454f4-0x100045903 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::fakeDevice_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  u_int32_t uVar1;
  u_int32_t uVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  cfstringStruct *local_1b8;
  cfstringStruct *pcStack_1b0;
  cfstringStruct *local_1a8;
  cfstringStruct *pcStack_1a0;
  cfstringStruct *local_198;
  cfstringStruct *pcStack_190;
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
  cfstringStruct *local_110;
  cfstringStruct *pcStack_108;
  cfstringStruct *local_100;
  cfstringStruct *pcStack_f8;
  cfstringStruct *local_f0;
  cfstringStruct *pcStack_e8;
  cfstringStruct *local_e0;
  cfstringStruct *pcStack_d8;
  cfstringStruct *local_d0;
  cfstringStruct *pcStack_c8;
  cfstringStruct *local_c0;
  cfstringStruct *pcStack_b8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  cfstringStruct *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = objc_stub::objectForKey_(param_4,&cf_params);
  IVar5 = objc_stub::isEqualToString_(IVar4,&cf_0);
  if ((IVar5 & 1) == 0) {
    IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
    IVar5 = objc_stub::count(IVar4);
    if (IVar5 == 2) {
      objc_stub::objectAtIndexedSubscript_(IVar4,0);
      objc_stub::objectAtIndexedSubscript_(IVar4,1);
    }
  }
  else {
    local_110 = &cf_iPhone7Plus;
    pcStack_108 = &cf_iPhone8;
    local_100 = &cf_iPhone8Plus;
    pcStack_f8 = &cf_iPhoneX;
    local_f0 = &cf_iPhoneXR;
    pcStack_e8 = &cf_iPhoneXS;
    local_e0 = &cf_iPhoneXSMax;
    pcStack_d8 = &cf_iPhoneXSProMax;
    local_d0 = &cf_iPhone11;
    pcStack_c8 = &cf_iPhone11Pro;
    local_c0 = &cf_iPhone11ProMax;
    pcStack_b8 = &cf_iPhone12;
    local_b0 = &cf_iPhone12Pro;
    pcStack_a8 = &cf_iPhone12ProMax;
    local_a0 = &cf_iPhone13;
    pcStack_98 = &cf_iPhone13Pro;
    local_90 = &cf_iPhone13ProMax;
    pcStack_88 = &cf_iPhone14;
    local_80 = &cf_iPhone14Pro;
    pcStack_78 = &cf_iPhone14Plus;
    local_70 = &cf_iPhone14ProMax;
    IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_110,0x15);
    local_1b8 = &cf_15_1_1;
    pcStack_1b0 = &cf_15_2;
    local_1a8 = &cf_15_2_1;
    pcStack_1a0 = &cf_15_3;
    local_198 = &cf_15_3_1;
    pcStack_190 = &cf_15_4;
    local_188 = &cf_15_4_1;
    pcStack_180 = &cf_15_5;
    local_178 = &cf_15_6;
    pcStack_170 = &cf_15_6_1;
    local_168 = &cf_15_7;
    pcStack_160 = &cf_16_0;
    local_158 = &cf_16_0_1;
    pcStack_150 = &cf_16_0_2;
    local_148 = &cf_16_0_3;
    pcStack_140 = &cf_16_1;
    local_138 = &cf_16_1_1;
    pcStack_130 = &cf_16_1_2;
    local_128 = &cf_16_2;
    pcStack_120 = &cf_16_3;
    local_118 = &cf_16_3_1;
    IVar5 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_1b8,0x15);
    IVar6 = NSArray::count(IVar4);
    uVar1 = _arc4random_uniform((u_int32_t)IVar6);
    IVar6 = NSArray::count(IVar5);
    uVar2 = _arc4random_uniform((u_int32_t)IVar6);
    IVar6 = NSArray::count(IVar4);
    if ((uVar1 < IVar6) || (IVar6 = NSArray::count(IVar5), uVar2 < IVar6)) {
      NSArray::objectAtIndex_(IVar5,(ulong)uVar1);
      NSArray::objectAtIndex_(IVar4,(ulong)uVar2);
    }
  }
  *(cfstringStruct **)(param_1 + 0xa0) = &cf_kids;
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______NO_NO);
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::qASCcdulGTSQ6X1e5i8wB4SE:uVhZk34VrX9dEXklEL: @ 0x100045904 (0x100045904-0x100045a8f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::qASCcdulGTSQ6X1e5i8wB4SE_uVhZk34VrX9dEXklEL_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  dispatch_queue_t pdVar2;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  *(ID *)(param_1 + 0x80) = param_4;
  uVar1 = FUN_100037b68(param_1);
  if ((uVar1 & 1) == 0) {
    pvVar3 = _malloc(0xd);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = (&DAT_10013372e)[lVar5] ^ (byte)lVar5 ^ 0xa9;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar3 + 0xc) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016ff00,IVar4,param_4);
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0x21,0);
    local_78 = PTR___NSConcreteStackBlock_1001683f0;
    local_70 = 0xc2000000;
    local_68 = FUN_100045a90;
    puStack_60 = &DAT_100169208;
    local_58 = param_3;
    IStack_50 = param_1;
    local_48 = param_4;
    _dispatch_async(pdVar2,&local_78);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::backup_Test:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100045eb0 (0x100045eb0-0x100045f5f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::backup_Test_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::objectForKey_(param_4,&cf_bundleName);
  Anna_BackUp_Name_Comment_TimeMod_RunTime_outStream_
            (param_1,IVar2,0x10016b420,0x100174880,0x10016b420,0x10016b420,*(ID *)(param_1 + 0x80));
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_BackUpWithOptions:outStream: @ 0x100045f60 (0x100045f60-0x100046043 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Anna_BackUpWithOptions_outStream_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  ID local_40;
  dispatch_queue_t local_38;
  
  local_38 = _dispatch_get_current_queue();
  local_70 = PTR___NSConcreteStackBlock_1001683f0;
  local_68 = 0xc2000000;
  local_60 = FUN_100046044;
  puStack_58 = &DAT_100168f30;
  local_50 = param_1;
  local_48 = param_4;
  local_40 = param_3;
  _dispatch_async(local_38,&local_70);
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_BackUp:Name:Comment:TimeMod:RunTime:outStream: @ 0x1000465cc (0x1000465cc-0x100046787 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x40 bytes */

void JC0iTSf04XcICz7cDi::Anna_BackUp_Name_Comment_TimeMod_RunTime_outStream_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               ID param_8)

{
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  dispatch_queue_t local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  
  local_80 = _dispatch_get_current_queue();
  local_c0 = PTR___NSConcreteStackBlock_1001683f0;
  local_b8 = 0xc2000000;
  local_b0 = FUN_100046788;
  puStack_a8 = &DAT_100169b18;
  local_a0 = param_1;
  local_98 = param_8;
  local_90 = param_3;
  local_88 = param_4;
  local_78 = param_7;
  local_70 = param_6;
  local_68 = param_5;
  _dispatch_async(local_80,&local_c0);
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_SessionsBackupSuccess @ 0x100046e10 (0x100046e10-0x100046e13 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::Anna_SessionsBackupSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::BackUpAppLite_Kids:backupfile:comment:timemodify:runningtime:DBcgSwKsciCgGjrZbtZ1V: @ 0x100046e14 (0x100046e14-0x100046fe3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x40 bytes */

void JC0iTSf04XcICz7cDi::
     BackUpAppLite_Kids_backupfile_comment_timemodify_runningtime_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               ID param_8)

{
  ID IVar1;
  unsigned_long_long uVar2;
  dispatch_queue_t pdVar3;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID IStack_58;
  
  if (*(char *)(param_1 + 0x4f) != '\0') {
    IVar1 = objc_stub::isEqualToString_(param_3,&cf___);
    if ((param_3 == 0) || ((int)IVar1 != 0)) {
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x100171640,0x10016de20,param_8);
    }
    else {
      uVar2 = y4cEY6vyuRuwzvNQum::getFreeDiskspace((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
      if ((int)uVar2 < 0x200) {
        IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_LowDiskSpace__d);
        tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                  (param_1,0x100171640,IVar1,*(ID *)(param_1 + 0x80));
      }
      else {
        pdVar3 = _dispatch_get_global_queue(0,0);
        local_80 = PTR___NSConcreteStackBlock_1001683f0;
        local_78 = 0xc2000000;
        local_70 = FUN_100046fe4;
        puStack_68 = &DAT_100168728;
        local_60 = param_4;
        IStack_58 = param_1;
        _dispatch_async(pdVar3,&local_80);
      }
    }
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::saveComment_be46:comment:DBcgSwKsciCgGjrZbtZ1V: @ 0x100047360 (0x100047360-0x10004743f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void JC0iTSf04XcICz7cDi::saveComment_be46_comment_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100047440;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_1;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::updateRRSStatus_be46:dateMod:hFMvRSuwRqeJrfbtH8s72:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000475a4 (0x1000475a4-0x1000476e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

void JC0iTSf04XcICz7cDi::updateRRSStatus_be46_dateMod_hFMvRSuwRqeJrfbtH8s72_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  dispatch_queue_t pdVar1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_88 = PTR___NSConcreteStackBlock_1001683f0;
  local_80 = 0xc2000000;
  local_78 = FUN_1000476e8;
  puStack_70 = &DAT_100168f60;
  local_68 = param_3;
  local_60 = param_4;
  local_58 = param_5;
  IStack_50 = param_1;
  local_48 = param_6;
  _dispatch_async(pdVar1,&local_88);
  return;
}

// --- JC0iTSf04XcICz7cDi::KrARrPgMsBZotSqxL @ 0x100047890 (0x100047890-0x100047abf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::KrARrPgMsBZotSqxL(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID self;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID self_00;
  long lVar8;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  iVar1 = FUN_100037b68();
  if (iVar1 == 0) {
    IVar3 = 0;
  }
  else {
    uVar2 = _objc_autoreleasePoolPush();
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    local_f8 = 0;
    self = NSFileManager::contentsOfDirectoryAtPath_error_(IVar3,uVar4,&local_f8);
    IVar3 = 0;
    if (local_f8 == 0) {
      IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
      lStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = (long *)0x0;
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      IVar5 = NSFileManager::countByEnumeratingWithState_objects_count_
                        (self,&local_140,auStack_f0,0x10);
      if (IVar5 != 0) {
        lVar8 = *local_130;
        do {
          IVar7 = 0;
          do {
            if (*local_130 != lVar8) {
              _objc_enumerationMutation(self);
            }
            self_00 = *(ID *)(lStack_138 + IVar7 * 8);
            IVar6 = objc_stub::containsString_(self_00,&cf__plist);
            if ((int)IVar6 != 0) {
              NSMutableArray::addObject_(IVar3,self_00);
            }
            IVar7 = IVar7 + 1;
          } while (IVar5 != IVar7);
          IVar5 = NSFileManager::countByEnumeratingWithState_objects_count_
                            (self,&local_140,auStack_f0,0x10);
        } while (IVar5 != 0);
      }
    }
    _objc_autoreleasePoolPop(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar3;
}

// --- JC0iTSf04XcICz7cDi::xXqqHFobH5Y8q4YyN @ 0x100047ac0 (0x100047ac0-0x100047ea7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::xXqqHFobH5Y8q4YyN(ID param_1,SEL param_2)

{
  cfstringStruct *self;
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  ID self_00;
  long lVar7;
  int iVar8;
  ID IVar9;
  ID local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = KrARrPgMsBZotSqxL(param_1);
  if ((IVar2 == 0) || (IVar3 = objc_stub::count(IVar2), IVar3 == 0)) {
    IVar2 = 0;
  }
  else {
    IVar3 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString);
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    local_140 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_130,auStack_f0,0x10);
    if (local_140 != 0) {
      iVar8 = 0;
      lVar7 = *local_120;
      do {
        IVar9 = 0;
        do {
          if (*local_120 != lVar7) {
            _objc_enumerationMutation(IVar2);
          }
          if (999 < iVar8) goto LAB_100047e2c;
          uVar4 = _objc_autoreleasePoolPush();
          NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
          IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
          IVar5 = _UgumLELOteAfXnlRrKFfcfqg(IVar5);
          IVar5 = objc_stub::stringByAppendingFormat_(IVar5,&cf____);
          IVar5 = NSMutableDictionary::dictionaryWithContentsOfFile_
                            ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar5);
          if (IVar5 != 0) {
            NSMutableDictionary::objectForKeyedSubscript_(IVar5,&cf_bundleID);
            pcVar6 = (cfstringStruct *)
                     NSMutableDictionary::objectForKeyedSubscript_(IVar5,&cf_comment);
            self = &cf___;
            if (pcVar6 != (cfstringStruct *)0x0) {
              self = pcVar6;
            }
            self_00 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                                ((ID)self,&cf__,&cf__);
            objc_stub::stringByReplacingOccurrencesOfString_withString_(self_00,&cf__,&cf__);
            NSMutableDictionary::objectForKeyedSubscript_(IVar5,&cf_timemod);
            NSMutableDictionary::objectForKeyedSubscript_(IVar5,&cf_runtime);
            NSMutableString::appendFormat_(IVar3,&cf________________);
            iVar8 = iVar8 + 1;
          }
          _objc_autoreleasePoolPop(uVar4);
          IVar9 = IVar9 + 1;
        } while (local_140 != IVar9);
        local_140 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar2,&local_130,auStack_f0,0x10);
      } while (local_140 != 0);
    }
LAB_100047e2c:
    IVar2 = NSMutableString::copy(IVar3);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar2;
}

// --- JC0iTSf04XcICz7cDi::getBackupList_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100047ea8 (0x100047ea8-0x100047f5f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void JC0iTSf04XcICz7cDi::getBackupList_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,int param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  if (*(char *)(param_1 + 0x4f) != '\0') {
    pdVar1 = _dispatch_get_global_queue(0x19,0);
    local_60 = PTR___NSConcreteStackBlock_1001683f0;
    local_58 = 0xc2000000;
    local_50 = FUN_100047f60;
    puStack_48 = &DAT_100168728;
    local_40 = param_1;
    local_38 = param_4;
    _dispatch_async(pdVar1,&local_60);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::removeRRSFromFilesName: @ 0x100047fe8 (0x100047fe8-0x100048303 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID JC0iTSf04XcICz7cDi::removeRRSFromFilesName_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  long lVar8;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar2 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  self = objc_stub::componentsSeparatedByString_(param_3,&cf___);
  if ((self == 0) && (IVar3 = objc_stub::count(0), IVar3 == 0)) {
    pcVar6 = &cf_false;
  }
  else {
    NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_130,auStack_f0,0x10);
    if (IVar3 != 0) {
      lVar8 = *local_120;
      do {
        IVar7 = 0;
        do {
          if (*local_120 != lVar8) {
            _objc_enumerationMutation(self);
          }
          IVar4 = *(ID *)(lStack_128 + IVar7 * 8);
          IVar5 = objc_stub::length(IVar4);
          if (5 < IVar5) {
            IVar5 = objc_stub::stringByAppendingPathComponent_(IVar2,IVar4);
            E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsAt_exclude_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,0);
            IVar5 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                              (IVar4,&cf__plist,&cf__tgz);
            IVar5 = objc_stub::stringByAppendingPathComponent_(IVar2,IVar5);
            E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsAt_exclude_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,0);
            IVar4 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                              (IVar4,&cf__plist,&cf__tar_gz);
            IVar4 = objc_stub::stringByAppendingPathComponent_(IVar2,IVar4);
            E1F1Xa3mxL6rbNmIZ::_FastRemoveItemsAt_exclude_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,0);
          }
          IVar7 = IVar7 + 1;
        } while (IVar3 != IVar7);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (self,&local_130,auStack_f0,0x10);
      } while (IVar3 != 0);
    }
    pcVar6 = &cf_true;
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (ID)pcVar6;
}

// --- JC0iTSf04XcICz7cDi::deleteBackupList_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100048304 (0x100048304-0x1000483e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::deleteBackupList_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  if (*(char *)(param_1 + 0x4f) != '\0') {
    pdVar1 = _dispatch_get_global_queue(0x19,0);
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_1000483e8;
    puStack_50 = &DAT_100169208;
    local_48 = param_1;
    local_40 = param_3;
    local_38 = param_4;
    _dispatch_async(pdVar1,&local_68);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::RemoveAllRRSFiles: @ 0x100048438 (0x100048438-0x1000484ef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::RemoveAllRRSFiles_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  if (*(char *)(param_1 + 0x4f) != '\0') {
    pdVar1 = _dispatch_get_global_queue(0x19,0);
    local_60 = PTR___NSConcreteStackBlock_1001683f0;
    local_58 = 0xc2000000;
    local_50 = FUN_1000484f0;
    puStack_48 = &DAT_100168728;
    local_40 = param_1;
    local_38 = param_3;
    _dispatch_async(pdVar1,&local_60);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_AppRestore:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x1000485e8 (0x1000485e8-0x100048633 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Anna_AppRestore_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::objectForKey_(param_4,&cf_fileName);
  GM002Jk4ecSD1OPx_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar1,*(ID *)(param_1 + 0x80));
  return;
}

// --- JC0iTSf04XcICz7cDi::GM002Jk4ecSD1OPx:DBcgSwKsciCgGjrZbtZ1V: @ 0x100048634 (0x100048634-0x100048717 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::GM002Jk4ecSD1OPx_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  ID local_40;
  dispatch_queue_t local_38;
  
  local_38 = _dispatch_get_current_queue();
  local_70 = PTR___NSConcreteStackBlock_1001683f0;
  local_68 = 0xc2000000;
  local_60 = FUN_100048718;
  puStack_58 = &DAT_100168f30;
  local_50 = param_1;
  local_48 = param_4;
  local_40 = param_3;
  _dispatch_async(local_38,&local_70);
  return;
}

// --- JC0iTSf04XcICz7cDi::old_sessionsRestoreSuccess @ 0x100048c54 (0x100048c54-0x100048c57 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::old_sessionsRestoreSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::old_sessionsRestoreError: @ 0x100048c58 (0x100048c58-0x100048c5b inclusive) ---
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::old_sessionsRestoreError_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::Kids_Restore:DBcgSwKsciCgGjrZbtZ1V: @ 0x100048c5c (0x100048c5c-0x100048c5f inclusive) ---
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Kids_Restore_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::Kids_SessionsRestoreSuccess @ 0x100048c60 (0x100048c60-0x100048c63 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::Kids_SessionsRestoreSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::Kids_SessionsRestoreError: @ 0x100048c64 (0x100048c64-0x100048c67 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::Kids_SessionsRestoreError_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_SessionsRestoreError: @ 0x100048c68 (0x100048c68-0x100048c6b inclusive) ---
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::Anna_SessionsRestoreError_(ID param_1,SEL param_2,ID param_3)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::Anna_SessionsRestoreSuccess @ 0x100048c6c (0x100048c6c-0x100048c6f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::Anna_SessionsRestoreSuccess(ID param_1,SEL param_2)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::KaMZwKL6oKxgAA8MjO8 @ 0x100048c70 (0x100048c70-0x100048d33 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::KaMZwKL6oKxgAA8MjO8(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  local_48 = &cf_cmd;
  pcStack_40 = &cf_GetListApp;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,&local_48,1);
  IVar2 = eIcP37zMjxtER5Fzm1diu19_(param_1,IVar2);
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar2;
}

// --- JC0iTSf04XcICz7cDi::TJ62EIJi9QeTau5lE93FQ @ 0x100048d34 (0x100048d34-0x10004909f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::TJ62EIJi9QeTau5lE93FQ(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  long lVar9;
  ID IVar10;
  undefined8 local_180;
  long lStack_178;
  long *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  long local_138;
  cfstringStruct *local_130;
  cfstringStruct *local_128;
  cfstringStruct *local_120;
  ID local_118;
  ID local_110;
  ID local_108;
  undefined1 auStack_100 [128];
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  local_80 = &cf_cmd;
  pcStack_78 = &cf_GetListApp;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_78,&local_80,1);
  IVar2 = eIcP37zMjxtER5Fzm1diu19_(param_1,IVar2);
  if ((IVar2 == 0) || (IVar3 = objc_stub::length(IVar2), IVar3 == 0)) {
    IVar2 = *(ID *)PTR____NSDictionary0___100168120;
    goto LAB_100049050;
  }
  IVar2 = objc_stub::dataUsingEncoding_(IVar2,4);
  local_138 = 0;
  IVar2 = NSJSONSerialization::JSONObjectWithData_options_error_
                    ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar2,0,&local_138);
  if (local_138 == 0) {
    uVar4 = _objc_opt_class(&_OBJC_CLASS___NSArray);
    uVar5 = _objc_opt_isKindOfClass(IVar2,uVar4);
    if ((uVar5 & 1) == 0) goto LAB_100048e48;
  }
  else {
LAB_100048e48:
    IVar2 = *(ID *)PTR____NSArray0___100168118;
  }
  IVar3 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  lStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  local_170 = (long *)0x0;
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  IVar6 = objc_stub::countByEnumeratingWithState_objects_count_(IVar2,&local_180,auStack_100,0x10);
  if (IVar6 != 0) {
    lVar9 = *local_170;
    do {
      IVar8 = 0;
      do {
        if (*local_170 != lVar9) {
          _objc_enumerationMutation(IVar2);
        }
        IVar10 = *(ID *)(lStack_178 + IVar8 * 8);
        IVar7 = objc_stub::count(IVar10);
        if (3 < IVar7) {
          IVar7 = objc_stub::objectAtIndexedSubscript_(IVar10,0);
          local_130 = &cf_Name;
          local_118 = objc_stub::objectAtIndexedSubscript_(IVar10,1);
          local_128 = &cf_BundleVersion;
          local_110 = objc_stub::objectAtIndexedSubscript_(IVar10,2);
          local_120 = &cf_ShortVersion;
          local_108 = objc_stub::objectAtIndexedSubscript_(IVar10,3);
          IVar10 = NSDictionary::dictionaryWithObjects_forKeys_count_
                             ((ID)&_OBJC_CLASS___NSDictionary,&local_118,&local_130,3);
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar3,IVar10,IVar7);
        }
        IVar8 = IVar8 + 1;
      } while (IVar6 != IVar8);
      IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_180,auStack_100,0x10);
    } while (IVar6 != 0);
  }
  IVar2 = NSMutableDictionary::copy(IVar3);
LAB_100049050:
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar2;
}

// --- JC0iTSf04XcICz7cDi::Anna_GetApp:DBcgSwKsciCgGjrZbtZ1V: @ 0x1000490a0 (0x1000490a0-0x100049273 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::Anna_GetApp_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::isEqualToString_(param_3,&cf_install);
  if ((int)IVar2 == 0) {
    IVar2 = objc_stub::isEqualToString_(param_3,&cf_front);
    if ((int)IVar2 == 0) {
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x10016ff00,0x100174b80,param_4);
    }
    else {
      local_58 = &cf_cmd;
      pcStack_50 = &cf_GetFrontApp;
      IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_50,&local_58,1);
      IVar2 = eIcP37zMjxtER5Fzm1diu19_(param_1,IVar2);
      AU6EVQKyPgDcJnhLxvyuaQwD::GetAppName_((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar2);
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___);
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x100174b60,IVar2,param_4);
    }
  }
  else {
    IVar2 = KaMZwKL6oKxgAA8MjO8(param_1);
    Anna_DirectRawReturnToStream_byOutputStream_(param_1,IVar2,param_4);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::InputTextMessage:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x100049274 (0x100049274-0x10004930f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::InputTextMessage_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = objc_stub::objectForKey_(param_4,&cf_Text);
  if (IVar2 != 0) {
    sendtext_be46_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar2,0);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::sendtext_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x100049310 (0x100049310-0x1000493fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::sendtext_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 == 0) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x100171000,0x1001703e0,param_4);
  }
  else {
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_1000493fc;
    puStack_50 = &DAT_100169208;
    local_48 = param_1;
    local_40 = param_3;
    local_38 = param_4;
    _dispatch_async(PTR___dispatch_main_q_100168418,&local_68);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::MO2WvBeVz9BarJO7cw3H:DBcgSwKsciCgGjrZbtZ1V: @ 0x100049534 (0x100049534-0x100049623 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::MO2WvBeVz9BarJO7cw3H_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x100171000,0x1001703e0,param_4);
  }
  else {
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_100049624;
    puStack_50 = &DAT_100169208;
    local_48 = param_1;
    local_40 = param_3;
    local_38 = param_4;
    _dispatch_async(PTR___dispatch_main_q_100168418,&local_68);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::CreateMoveItinerary:and:to:and:withSpeed: @ 0x100049960 (0x100049960-0x100049c07 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void JC0iTSf04XcICz7cDi::CreateMoveItinerary_and_to_and_withSpeed_
               (AnonymousStructure0 *__return_storage_ptr__,ID param_1,SEL param_2,float param_3,
               float param_4,float param_5,float param_6,ID param_7)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  __CFRunLoopSource *p_Var4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  double extraout_d0;
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double local_88;
  
  uVar3 = _objc_autoreleasePoolPush();
  dVar15 = (double)param_3;
  dVar18 = (double)param_4;
  dVar14 = (double)param_5;
  dVar16 = (double)param_6;
  objc_stub::doubleValue(param_7);
  iVar6 = (int)(extraout_d0 * 0.15000000596046448 * 100.0);
  uVar1 = iVar6 + 0x28;
  bVar2 = true;
  if ((200.0 <= ABS(param_3 - param_5)) && (bVar2 = false, !NAN(ABS(param_4 - param_6)))) {
    bVar2 = ABS(param_4 - param_6) < 200.0;
  }
  if (bVar2) {
    local_88 = (dVar15 + dVar14) * 0.5;
    dVar17 = (dVar18 + dVar16) * 0.5;
    fVar13 = 0.02;
  }
  else {
    local_88 = (dVar15 + dVar14) * 0.5;
    if (ABS(dVar14 - dVar15) <= ABS(dVar16 - dVar18)) {
      local_88 = local_88 + (double)(&DAT_100133700)[param_4 < param_6] * ABS(dVar16 - dVar18);
      dVar17 = (dVar18 + dVar16) * 0.5;
    }
    else {
      dVar17 = (dVar18 + dVar16) * 0.5 +
               (double)(&DAT_100133700)[param_5 < param_3] * ABS(dVar14 - dVar15);
    }
    fVar13 = 0.1;
  }
  (__return_storage_ptr__->field0_0x0).field0_0x0 = param_3;
  (__return_storage_ptr__->field0_0x0).field1_0x4 = param_4;
  (__return_storage_ptr__->field1_0x8).field0_0x0 = param_5;
  (__return_storage_ptr__->field1_0x8).field1_0x4 = param_6;
  __return_storage_ptr__->field3_0x18 = (float)(extraout_d0 * 0.15000000596046448);
  __return_storage_ptr__->field4_0x1c = uVar1;
  p_Var4 = _malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
  __return_storage_ptr__->field2_0x10 = p_Var4;
  if ((p_Var4 != (__CFRunLoopSource *)0x0) && (-0x28 < iVar6)) {
    uVar7 = 0;
    if ((int)uVar1 < 2) {
      uVar1 = 1;
    }
    p_Var4 = p_Var4 + 4;
    do {
      uVar5 = _objc_autoreleasePoolPush();
      dVar10 = (double)(uVar7 & 0xffffffff) / (double)(iVar6 + 0x27);
      dVar12 = 1.0 - dVar10;
      dVar11 = dVar10 * (dVar12 + dVar12);
      fVar8 = (float)_VuX1SEpe2YfAspxKSKLIFeb(-fVar13,fVar13);
      fVar9 = (float)_VuX1SEpe2YfAspxKSKLIFeb(-fVar13,fVar13);
      *(float *)(p_Var4 + -4) =
           fVar8 + (float)(dVar11 * (double)(float)local_88 + dVar15 * dVar12 * dVar12 +
                          dVar14 * dVar10 * dVar10);
      *(float *)p_Var4 =
           fVar9 + (float)(dVar11 * (double)(float)dVar17 + dVar18 * dVar12 * dVar12 +
                          dVar16 * dVar10 * dVar10);
      _objc_autoreleasePoolPop(uVar5);
      uVar7 = uVar7 + 1;
      p_Var4 = p_Var4 + 8;
    } while (uVar1 != uVar7);
  }
  _objc_autoreleasePoolPop(uVar3);
  return;
}

// --- JC0iTSf04XcICz7cDi::HandleSwipeFromRequest:N2zAi706OboDk8dczk0jE7KY: @ 0x100049c08 (0x100049c08-0x10004a02b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void JC0iTSf04XcICz7cDi::HandleSwipeFromRequest_N2zAi706OboDk8dczk0jE7KY_
               (ID param_1,SEL param_2,AnonymousStructure4 *param_3,ID param_4)

{
  uint uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined8 local_140;
  undefined8 uStack_138;
  void *local_130;
  float local_128;
  uint local_124;
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  ID local_100;
  ID local_f8;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  void *local_e0;
  float local_d8;
  uint local_d4;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  ID local_b0;
  ID local_a8;
  
  uVar3 = _objc_autoreleasePoolPush();
  fVar10 = param_3->field0_0x0;
  fVar13 = param_3->field2_0x8;
  if (fVar10 == fVar13) {
    bVar2 = true;
    if ((!NAN(fVar13) && !NAN(fVar10)) &&
       (bVar2 = false, !NAN(param_3->field1_0x4) && !NAN(param_3->field3_0xc))) {
      bVar2 = param_3->field1_0x4 == param_3->field3_0xc;
    }
    if (bVar2) goto LAB_100049fec;
  }
  else if (NAN(fVar10) || NAN(fVar13)) goto LAB_100049fec;
  handleInitHIDManager(param_1);
  local_154 = param_3->field2_0x8;
  local_158 = param_3->field3_0xc;
  local_160 = param_3->field0_0x0;
  local_15c = param_3->field1_0x4;
  fVar10 = (float)_hypotf(local_154 - local_160,local_158 - local_15c);
  if (100.0 <= fVar10) {
    bVar2 = true;
    if ((!NAN(local_158) && !NAN(local_15c)) && (bVar2 = true, !NAN(local_160) && !NAN(local_154)))
    {
      bVar2 = false;
    }
    if (bVar2 || local_15c == local_158 && local_160 == local_154) {
      uVar7 = 0;
      pvVar6 = (void *)0x0;
      fVar13 = 0.0;
      local_158 = 0.0;
      local_154 = 0.0;
      local_15c = 0.0;
      local_160 = 0.0;
    }
    else {
      fVar10 = param_3->field4_0x10;
      uVar4 = _objc_autoreleasePoolPush();
      dVar19 = (double)local_160;
      dVar22 = (double)local_15c;
      dVar21 = (double)local_154;
      dVar20 = (double)local_158;
      dVar14 = (double)fVar10 * 0.15000000596046448;
      if (fVar10 <= 0.0) {
        dVar14 = 0.15000000596046448;
      }
      iVar5 = (int)(dVar14 * 100.0);
      if (iVar5 < -0x1d) {
        iVar5 = -0x1e;
      }
      uVar7 = iVar5 + 0x28;
      fVar10 = (float)_hypotf((float)(dVar21 - dVar19),(float)(dVar20 - dVar22));
      if (150.0 <= fVar10) {
        dVar18 = ABS(dVar21 - dVar19);
        dVar15 = ABS(dVar20 - dVar22);
        dVar17 = (dVar21 + dVar19) * 0.5;
        if (dVar18 <= dVar15) {
          dVar17 = dVar17 + (double)(&DAT_100133700)[local_15c < local_158] * dVar15;
          dVar18 = (dVar20 + dVar22) * 0.5;
        }
        else {
          dVar18 = (double)(&DAT_100133700)[local_154 < local_160] * dVar18 +
                   (dVar20 + dVar22) * 0.5;
        }
        fVar10 = 0.1;
      }
      else {
        dVar17 = (dVar21 + dVar19) * 0.5;
        dVar18 = (dVar20 + dVar22) * 0.5;
        fVar10 = 0.02;
      }
      pvVar6 = _malloc((ulong)uVar7 << 3);
      if (pvVar6 == (void *)0x0) {
        uVar7 = 0;
        fVar13 = 0.0;
        local_158 = 0.0;
        local_154 = 0.0;
        local_160 = 0.0;
        local_15c = 0.0;
      }
      else {
        uVar8 = 0;
        fVar13 = (float)dVar14;
        uVar1 = uVar7;
        if ((int)uVar7 < 2) {
          uVar1 = 1;
        }
        pfVar9 = (float *)((long)pvVar6 + 4);
        do {
          fVar11 = (float)_VuX1SEpe2YfAspxKSKLIFeb(-fVar10,fVar10);
          fVar12 = (float)_VuX1SEpe2YfAspxKSKLIFeb(-fVar10,fVar10);
          dVar14 = (double)(uVar8 & 0xffffffff) / (double)(iVar5 + 0x27);
          dVar16 = 1.0 - dVar14;
          dVar15 = dVar14 * (dVar16 + dVar16);
          pfVar9[-1] = fVar11 + (float)(dVar15 * (double)(float)dVar17 + dVar19 * dVar16 * dVar16 +
                                       dVar21 * dVar14 * dVar14);
          *pfVar9 = fVar12 + (float)(dVar15 * (double)(float)dVar18 + dVar22 * dVar16 * dVar16 +
                                    dVar20 * dVar14 * dVar14);
          uVar8 = uVar8 + 1;
          pfVar9 = pfVar9 + 2;
        } while (uVar1 != uVar8);
      }
      _objc_autoreleasePoolPop(uVar4);
    }
    local_120 = PTR___NSConcreteStackBlock_1001683f0;
    local_118 = 0xc2000000;
    local_110 = FUN_10004a114;
    puStack_108 = &DAT_100169b98;
    local_140 = CONCAT44(local_15c,local_160);
    uStack_138 = CONCAT44(local_158,local_154);
    local_130 = pvVar6;
    local_128 = fVar13;
    local_124 = uVar7;
    local_100 = param_1;
    local_f8 = param_4;
    local_f0 = local_160;
    fStack_ec = local_15c;
    local_e8 = local_154;
    fStack_e4 = local_158;
    local_e0 = pvVar6;
    local_d8 = fVar13;
    local_d4 = uVar7;
    objc_stub::v3_SendSwipeEventByItinerary_kidsCompletion_
              (*(ID *)(param_1 + 0x98),&local_140,&local_120);
  }
  else {
    local_d0 = PTR___NSConcreteStackBlock_1001683f0;
    local_c8 = 0xc2000000;
    local_c0 = FUN_10004a0d8;
    puStack_b8 = &DAT_100168728;
    uStack_138._0_4_ = param_3->field2_0x8;
    uStack_138._4_4_ = param_3->field3_0xc;
    local_140._0_4_ = param_3->field0_0x0;
    local_140._4_4_ = param_3->field1_0x4;
    local_130 = (void *)CONCAT44(local_130._4_4_,param_3->field4_0x10);
    local_b0 = param_1;
    local_a8 = param_4;
    objc_stub::v3_SendDirectSwipeByMT_kidsCompletion_(*(ID *)(param_1 + 0x98),&local_140,&local_d0);
  }
LAB_100049fec:
  _objc_autoreleasePoolPop(uVar3);
  return;
}

// --- JC0iTSf04XcICz7cDi::randomTouch_be46:y:x1:y1:time:speed:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004a15c (0x10004a15c-0x10004a30b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x48 bytes */

void JC0iTSf04XcICz7cDi::randomTouch_be46_y_x1_y1_time_speed_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,ID param_7,
               ID param_8,ID param_9)

{
  dispatch_queue_t pdVar1;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  local_b8 = PTR___NSConcreteStackBlock_1001683f0;
  local_b0 = 0xc2000000;
  local_a8 = FUN_10004a30c;
  puStack_a0 = &DAT_100169ae8;
  local_98 = param_1;
  local_90 = param_7;
  local_88 = param_3;
  local_80 = param_5;
  local_78 = param_4;
  local_70 = param_6;
  local_68 = param_8;
  _dispatch_async(pdVar1,&local_b8);
  return;
}

// --- JC0iTSf04XcICz7cDi::TouchToText: @ 0x10004a4e4 (0x10004a4e4-0x10004a4ef inclusive) ---
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::TouchToText_(ID param_1,SEL param_2,ID param_3)

{
  kids_utilities::SendTouchToText_((ID)&objc::class_t::kids_utilities,param_3);
  return;
}

// --- JC0iTSf04XcICz7cDi::getProtectData_JSON:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004a4f0 (0x10004a4f0-0x10004a5cf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::getProtectData_JSON_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10004a5d0;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::saveProtectData_JSON:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004a788 (0x10004a788-0x10004a867 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::saveProtectData_JSON_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10004a868;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::removeProtectData_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004aad8 (0x10004aad8-0x10004abb7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::removeProtectData_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10004abb8;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::getSubFolder_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004ad54 (0x10004ad54-0x10004ae33 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::getSubFolder_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10004ae34;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::setReferer_be46:DBcgSwKsciCgGjrZbtZ1V: @ 0x10004afe4 (0x10004afe4-0x10004b0c3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::setReferer_be46_DBcgSwKsciCgGjrZbtZ1V_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  ID local_38;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_10004b0c4;
  puStack_50 = &DAT_100169208;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(pdVar1,&local_68);
  return;
}

// --- JC0iTSf04XcICz7cDi::pushCookiestoHostDB @ 0x10004b2d8 ---
/* [OMITTED BY SCOPE FILTER: matched 'pushCookiestoHostDB' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- JC0iTSf04XcICz7cDi::allwayCheckIP @ 0x10004b4e4 (0x10004b4e4-0x10004b4e7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::allwayCheckIP(ID param_1,SEL param_2)

{
  return;
}

// --- JC0iTSf04XcICz7cDi::openAppFromAppStoreDownload_7b407825:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004b4e8 (0x10004b4e8-0x10004b4ff inclusive) ---
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::openAppFromAppStoreDownload_7b407825_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
            (param_1,0x100170fa0,0x1001703e0,*(ID *)(param_1 + 0x80));
  return;
}

// --- JC0iTSf04XcICz7cDi::safarisearch_7b407825:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004b500 (0x10004b500-0x10004b6bf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::safarisearch_7b407825_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
  if (IVar1 != 0) {
    IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
    IVar1 = objc_stub::isEqualToString_(IVar1,&cf_TYPE);
    if (((IVar1 & 1) != 0) &&
       (IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_text), IVar1 != 0)) {
      pdVar2 = _dispatch_get_global_queue(0x19,0);
      local_70 = PTR___NSConcreteStackBlock_1001683f0;
      local_68 = 0xc2000000;
      local_60 = FUN_10004b6c0;
      puStack_58 = &DAT_100168728;
      local_50 = param_1;
      local_48 = param_4;
      _dispatch_async(pdVar2,&local_70);
    }
  }
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
  if (IVar1 != 0) {
    IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
    IVar1 = objc_stub::isEqualToString_(IVar1,&cf_DONE);
    if ((int)IVar1 != 0) {
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x100174f60,0x1001703e0,*(ID *)(param_1 + 0x80));
    }
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::safarigoto_7b407825:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004b798 (0x10004b798-0x10004b923 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::safarigoto_7b407825_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID IStack_48;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
  if (IVar1 != 0) {
    IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
    IVar1 = objc_stub::isEqualToString_(IVar1,&cf_TYPE);
    if ((int)IVar1 != 0) {
      pdVar2 = _dispatch_get_global_queue(0x19,0);
      local_70 = PTR___NSConcreteStackBlock_1001683f0;
      local_68 = 0xc2000000;
      local_60 = FUN_10004b924;
      puStack_58 = &DAT_100168728;
      local_50 = param_4;
      IStack_48 = param_1;
      _dispatch_async(pdVar2,&local_70);
    }
  }
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
  if (IVar1 != 0) {
    IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_msg);
    IVar1 = objc_stub::isEqualToString_(IVar1,&cf_DONE);
    if ((int)IVar1 != 0) {
      tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
                (param_1,0x100174fa0,0x1001703e0,*(ID *)(param_1 + 0x80));
    }
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::BackUpAppLite:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004b9cc (0x10004b9cc-0x10004ba77 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::BackUpAppLite_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_bundleName);
  if ((IVar1 != 0) && (IVar1 = objc_stub::objectForKey_(param_4,&cf_bundleName), IVar1 != 0)) {
    BackUpAppLite_Kids_backupfile_comment_timemodify_runningtime_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,IVar1,0x100174fc0,0x100174fe0,0x100175000,0x10016b9a0,*(ID *)(param_1 + 0x80)
              );
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::RestoreAppLite:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004ba78 (0x10004ba78-0x10004bb03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::RestoreAppLite_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_fileRRSName);
  if ((IVar1 != 0) && (IVar1 = objc_stub::objectForKey_(param_4,&cf_fileRRSName), IVar1 != 0)) {
    GM002Jk4ecSD1OPx_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar1,*(ID *)(param_1 + 0x80));
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::TouchToText:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004bb04 (0x10004bb04-0x10004bc5f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::TouchToText_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *local_58;
  ID IStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_stringText);
  if ((IVar1 != 0) && (IVar1 = objc_stub::objectForKey_(param_4,&cf_stringText), IVar1 != 0)) {
    IVar2 = NSDistributedNotificationCenter::defaultCenter
                      ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
    NSDistributedNotificationCenter::postNotificationName_object_userInfo_deliverImmediately_
              (IVar2,&cf_com_kidssmart_getCurrentViews,0,0,1);
    IVar2 = NSDistributedNotificationCenter::defaultCenter
                      ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
    local_58 = &cf_stringText;
    IStack_50 = IVar1;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&IStack_50,&local_58,1);
    NSDistributedNotificationCenter::postNotificationName_object_userInfo_deliverImmediately_
              (IVar2,&cf_com_kidssmart_findtext,0,IVar1,1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::XKVAKSih3loKqAEZBKilah0 @ 0x10004bc60 (0x10004bc60-0x10004bd83 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::XKVAKSih3loKqAEZBKilah0(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  
  uVar1 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  IVar2 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar3);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  IVar4 = y4cEY6vyuRuwzvNQum::XKVAKSih3loKqAEZBKilah0((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  NSMutableDictionary::setObject_forKey_(IVar2,IVar4,&cf_original_producttype);
  _EfBeKRuELXFMKYvLLihr5(uVar3,IVar2,0);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::checkRRSCommentAndHeal:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10004bd84 (0x10004bd84-0x10004c133 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::checkRRSCommentAndHeal_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  ID IVar6;
  cfstringStruct *self_00;
  ID IVar7;
  long lVar8;
  undefined8 local_130;
  undefined8 uStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_stringText);
  if (IVar1 != 0) {
    uVar2 = _objc_autoreleasePoolPush(0);
    IVar1 = objc_stub::objectForKey_(param_4,&cf_stringText);
    if (IVar1 != 0) {
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
      IVar1 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
      IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
      IVar3 = NSFileManager::fileExistsAtPath_(IVar3,IVar1);
      if ((int)IVar3 != 0) {
        IVar3 = KrARrPgMsBZotSqxL(param_1);
        uStack_128 = 0;
        local_130 = 0;
        uStack_118 = 0;
        local_120 = (long *)0x0;
        uStack_108 = 0;
        local_110 = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_130,auStack_f0,0x10);
        if (IVar4 != 0) {
          lVar8 = *local_120;
          do {
            IVar7 = 0;
            do {
              if (*local_120 != lVar8) {
                _objc_enumerationMutation(IVar3);
              }
              IVar5 = objc_stub::stringByAppendingFormat_(IVar1,&cf____);
              self = NSMutableDictionary::dictionaryWithContentsOfFile_
                               ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar5);
              if (self != 0) {
                IVar6 = NSMutableDictionary::objectForKey_(self,&cf_comment);
                if (IVar6 == 0) {
                  self_00 = &cf___;
                }
                else {
                  self_00 = (cfstringStruct *)NSMutableDictionary::objectForKey_(self,&cf_comment);
                }
                IVar6 = objc_stub::rangeOfString_((ID)self_00,&cf__);
                if (IVar6 != 0x7fffffffffffffff) {
                  IVar6 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                                    ((ID)self_00,&cf__,&cf__);
                  NSMutableDictionary::setObject_forKey_(self,IVar6,&cf_comment);
                }
                IVar6 = objc_stub::rangeOfString_((ID)self_00,&cf__);
                if (IVar6 != 0x7fffffffffffffff) {
                  IVar6 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                                    ((ID)self_00,&cf__,&cf__);
                  NSMutableDictionary::setObject_forKey_(self,IVar6,&cf_comment);
                }
                NSMutableDictionary::writeToFile_atomically_(self,IVar5,1);
              }
              IVar7 = IVar7 + 1;
            } while (IVar4 != IVar7);
            IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_130,auStack_f0,0x10);
          } while (IVar4 != 0);
        }
      }
    }
    _objc_autoreleasePoolPop(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::createFakeCustomUserAgent: @ 0x10004c134 (0x10004c134-0x10004c673 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::createFakeCustomUserAgent_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID self;
  ID self_00;
  
  uVar1 = _objc_autoreleasePoolPush();
  uVar2 = _objc_opt_class(param_1);
  _objc_sync_enter();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_DeviceInfor_plist)
  ;
  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar4);
  if (IVar3 == 0) {
    IVar3 = NSString::stringWithContentsOfFile_encoding_error_
                      ((ID)&_OBJC_CLASS___NSString,uVar4,4,0);
    IVar3 = _uFkr4BeQ6wya1TSE57(IVar3);
    IVar3 = objc_stub::mutableCopy(IVar3);
    if (IVar3 == 0) goto LAB_10004c630;
  }
  IVar5 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
  IVar6 = objc_stub::hasPrefix_(param_3,&cf_Instagram);
  if ((int)IVar6 == 0) {
    IVar5 = objc_stub::objectAtIndexedSubscript_(IVar5,0);
    objc_stub::setObject_forKeyedSubscript_(IVar3,IVar5,&cf_UserAgentOffer);
    IVar5 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    objc_stub::setObject_forKeyedSubscript_(IVar3,IVar5,&cf_isFakeCustomUserAgent);
  }
  else {
    _gettingKidsInfoCenter(&cf_deviceInfo,&cf_UserAgentApp);
    _gettingKidsInfoCenter(&cf_deviceInfo,&cf_ProductType);
    IVar6 = _gettingKidsInfoCenter(&cf_deviceInfo,&cf_OSVersion);
    if (IVar6 != 0) {
      objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar6,&cf__,&cf__);
    }
    IVar6 = _gettingKidsInfoCenter(&cf_deviceInfo,&cf_DeviceScale);
    if (IVar6 == 0) {
      IVar6 = 0;
    }
    else {
      objc_stub::intValue(IVar6);
      IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d_0);
    }
    self = _gettingKidsInfoCenter(&cf_deviceInfo,&cf_ScreenWidth);
    self_00 = _gettingKidsInfoCenter(&cf_deviceInfo,&cf_ScreenHeight);
    if ((self != 0) && (self_00 != 0)) {
      objc_stub::integerValue(self);
      objc_stub::intValue(IVar6);
      objc_stub::integerValue(self_00);
      objc_stub::intValue(IVar6);
    }
    IVar6 = _gettingKidsInfoCenter(&cf_regionInfo,&cf_AppleLocale);
    objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar6,&cf__,&cf__);
    objc_stub::objectAtIndexedSubscript_(IVar5,0);
    objc_stub::objectAtIndexedSubscript_(IVar5,1);
    IVar5 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf_________iOS_________scale_____dx_d____NW_3);
    objc_stub::setObject_forKeyedSubscript_(IVar3,IVar5,&cf_UserAgentOffer);
    IVar5 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
    objc_stub::setObject_forKeyedSubscript_(IVar3,IVar5,&cf_isFakeCustomUserAgent);
  }
  IVar3 = _FjFljfnCR6DAFPs1lu6J(0,IVar3);
  objc_stub::writeToFile_atomically_encoding_error_(IVar3,uVar4,1,4,0);
LAB_10004c630:
  _objc_sync_exit(uVar2);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- JC0iTSf04XcICz7cDi::nFldIDZezxrOwaxg:JGfHlNA1wON5fTzE37O: @ 0x10004c6d0 (0x10004c6d0-0x10004c7bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::nFldIDZezxrOwaxg_JGfHlNA1wON5fTzE37O_
               (ID param_1,SEL param_2,AnonymousStructure12 *param_3,ID param_4)

{
  byte bVar1;
  ID self;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  AnonymousStructure4 local_50;
  
  handleInitHIDManager(param_1);
  bVar1 = param_3->field0_0x0;
  if (bVar1 < 3) {
    if ((bVar1 != 1) && (bVar1 != 2)) {
      return;
    }
    self = *(ID *)(param_1 + 0x98);
    fVar3 = param_3->field1_0x1;
    fVar4 = param_3->field2_0x5;
    uVar2 = 1;
  }
  else {
    if (bVar1 != 3) {
      if (bVar1 != 4) {
        if (bVar1 == 5) {
          local_50.field4_0x10 = param_3->field5_0x11;
          local_50.field2_0x8 = param_3->field3_0x9;
          local_50.field3_0xc = param_3->field4_0xd;
          local_50.field0_0x0 = param_3->field1_0x1;
          local_50.field1_0x4 = param_3->field2_0x5;
          HandleSwipeFromRequest_N2zAi706OboDk8dczk0jE7KY_(param_1,&local_50,param_4);
          return;
        }
        return;
      }
      objc_stub::v3_SendTouchEventatX_atY_aClick_
                (*(ID *)(param_1 + 0x98),param_3->field1_0x1,(ulong)(uint)param_3->field2_0x5,1);
      _random_sleep_duration(0x28,0x50);
    }
    self = *(ID *)(param_1 + 0x98);
    fVar3 = param_3->field1_0x1;
    fVar4 = param_3->field2_0x5;
    uVar2 = 0;
  }
  objc_stub::v3_SendTouchEventatX_atY_aClick_(self,fVar3,(ulong)(uint)fVar4,uVar2);
  return;
}

// --- JC0iTSf04XcICz7cDi::n36aZmcVFggh2EaZtO3qcyq:JGfHlNA1wON5fTzE37O: @ 0x10004c7bc (0x10004c7bc-0x10004c967 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::n36aZmcVFggh2EaZtO3qcyq_JGfHlNA1wON5fTzE37O_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  int iVar2;
  cfstringStruct *pcVar3;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 != 0) {
    handleInitHIDManager(param_1);
    IVar1 = objc_stub::isEqualToString_(param_3,&cf__HOME_);
    if ((int)IVar1 == 0) {
      IVar1 = objc_stub::isEqualToString_(param_3,&cf__HOME2_);
      if ((int)IVar1 == 0) {
        IVar1 = objc_stub::isEqualToString_(param_3,&cf__BACKSPACE_);
        if ((int)IVar1 == 0) {
          IVar1 = objc_stub::isEqualToString_(param_3,&cf__DELETE_);
          if ((int)IVar1 == 0) {
            IVar1 = objc_stub::isEqualToString_(param_3,&cf__ENTER_);
            if ((int)IVar1 == 0) {
              IVar1 = objc_stub::isEqualToString_(param_3,&cf__TAB_);
              if ((int)IVar1 == 0) {
                IVar1 = objc_stub::length(param_3);
                if (IVar1 == 0) goto LAB_10004c8f0;
                IVar1 = *(ID *)(param_1 + 0x98);
                pcVar3 = (cfstringStruct *)param_3;
              }
              else {
                IVar1 = *(ID *)(param_1 + 0x98);
                pcVar3 = &cf_tab_s_;
              }
            }
            else {
              IVar1 = *(ID *)(param_1 + 0x98);
              pcVar3 = &cf_newline_s_;
            }
          }
          else {
            IVar1 = *(ID *)(param_1 + 0x98);
            pcVar3 = &cfstringStruct_100174c60;
          }
        }
        else {
          IVar1 = *(ID *)(param_1 + 0x98);
          pcVar3 = &cf__;
        }
        objc_stub::sendKeyboardsEventBy_(IVar1,pcVar3);
        goto LAB_10004c8f0;
      }
      iVar2 = 1;
    }
    else {
      iVar2 = 0;
    }
    PressHomeButton_(param_1,iVar2);
  }
LAB_10004c8f0:
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_10004c968;
  puStack_48 = &DAT_100168728;
  local_40 = param_1;
  local_38 = param_4;
  _dispatch_async(PTR___dispatch_main_q_100168418,&local_60);
  return;
}

// --- JC0iTSf04XcICz7cDi::ybhkQNQLm7XUBrJ5F: @ 0x10004c984 (0x10004c984-0x10004cbef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool JC0iTSf04XcICz7cDi::ybhkQNQLm7XUBrJ5F_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  SEL extraout_x1;
  uint uVar4;
  uint unaff_w25;
  double extraout_d0;
  double extraout_d0_00;
  double dVar5;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  ID IStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  uVar4 = 0;
  if ((param_1 == 0) || (param_3 == 0)) goto LAB_10004cba0;
  uVar1 = _objc_autoreleasePoolPush();
  local_88 = &cf_cmd;
  pcStack_80 = &cf_DataObj;
  local_78 = &cf_Obj_Location;
  IStack_70 = param_3;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_78,&local_88,2);
  IVar2 = i3CeFjTgi2UxXgvfo6_(param_1,IVar2);
  if (IVar2 == 0) {
    unaff_w25 = 0;
    uVar4 = 1;
  }
  else {
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_cmd);
    IVar3 = objc_stub::isEqualToString_(IVar3,&cf_true);
    if ((int)IVar3 == 0) {
      unaff_w25 = 0;
    }
    else {
      handleInitHIDManager(param_1);
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_payload);
      if (IVar2 == 0) {
        uVar4 = 0;
        goto LAB_10004cb84;
      }
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_x);
      objc_stub::doubleValue(IVar3);
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_y);
      objc_stub::doubleValue(IVar2);
      dVar5 = (double)NEON_fminnm(extraout_d0,extraout_d0_00);
      unaff_w25 = (uint)(0.0 < dVar5);
      if (0.0 < dVar5) {
        objc_stub::v3_SendTouchEventatX_atY_aClick_
                  (*(ID *)(param_1 + 0x98),(ulong)(uint)(float)extraout_d0,(float)extraout_d0_00,1);
        _random_sleep_duration(0x28,0x50);
        objc_stub::v3_SendTouchEventatX_atY_aClick_
                  (*(ID *)(param_1 + 0x98),(ulong)(uint)(float)extraout_d0,(float)extraout_d0_00,0);
      }
    }
    uVar4 = 1;
  }
LAB_10004cb84:
  _objc_autoreleasePoolPop(uVar1);
  uVar4 = uVar4 & unaff_w25;
  param_2 = extraout_x1;
LAB_10004cba0:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return uVar4;
}

// --- JC0iTSf04XcICz7cDi::SOZsent9FZ6y79BodcB:JGfHlNA1wON5fTzE37O: @ 0x10004cbf0 (0x10004cbf0-0x10004cd03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::SOZsent9FZ6y79BodcB_JGfHlNA1wON5fTzE37O_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID IStack_60;
  ID local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  _objc_initWeak(auStack_48,param_1);
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_88 = PTR___NSConcreteStackBlock_1001683f0;
  local_80 = 0xc2000000;
  local_78 = FUN_10004cd04;
  puStack_70 = &DAT_100169688;
  _objc_copyWeak(auStack_50,auStack_48);
  local_68 = param_3;
  IStack_60 = param_1;
  local_58 = param_4;
  _dispatch_async(pdVar1,&local_88);
  _objc_destroyWeak(auStack_50);
  _objc_destroyWeak(auStack_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::XCCyewLyR5zuFr26:JGfHlNA1wON5fTzE37O: @ 0x10004cdfc (0x10004cdfc-0x10004cf0f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void JC0iTSf04XcICz7cDi::XCCyewLyR5zuFr26_JGfHlNA1wON5fTzE37O_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID IStack_60;
  ID local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  _objc_initWeak(auStack_48,param_1);
  pdVar1 = _dispatch_get_global_queue(0x21,0);
  local_88 = PTR___NSConcreteStackBlock_1001683f0;
  local_80 = 0xc2000000;
  local_78 = FUN_10004cf10;
  puStack_70 = &DAT_100169688;
  _objc_copyWeak(auStack_50,auStack_48);
  local_68 = param_3;
  IStack_60 = param_1;
  local_58 = param_4;
  _dispatch_async(pdVar1,&local_88);
  _objc_destroyWeak(auStack_50);
  _objc_destroyWeak(auStack_48);
  return;
}

// --- JC0iTSf04XcICz7cDi::a5sikO689lU0Fdsa @ 0x10004d1f0 (0x10004d1f0-0x10004d353 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::a5sikO689lU0Fdsa(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  long local_50;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  local_48 = &cf_cmd;
  pcStack_40 = &cf_DumpInView;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,&local_48,1);
  IVar1 = i3CeFjTgi2UxXgvfo6_(param_1,IVar1);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_nsdata);
    if ((IVar1 != 0) && (IVar2 = objc_stub::length(IVar1), IVar2 != 0)) {
      local_50 = 0;
      IVar1 = NSJSONSerialization::JSONObjectWithData_options_error_
                        ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar1,0,&local_50);
      if (local_50 == 0) {
        uVar3 = _objc_opt_class(&_OBJC_CLASS___NSArray);
        uVar4 = _objc_opt_isKindOfClass(IVar1,uVar3);
        if ((uVar4 & 1) != 0) goto LAB_10004d318;
      }
    }
    IVar1 = 0;
  }
LAB_10004d318:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- JC0iTSf04XcICz7cDi::jM8kU2uWTszBvazDdl2HNACF: @ 0x10004d354 (0x10004d354-0x10004d35b inclusive) ---
/* Function Stack Size: 0x18 bytes */

bool JC0iTSf04XcICz7cDi::jM8kU2uWTszBvazDdl2HNACF_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  
  bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,param_3,3);
  return bVar1;
}

// --- JC0iTSf04XcICz7cDi::hc4IDeipCIsqNf5xOa3z:k51Y9v7TsBztbQKO26WF:YM6LttMX1dC0ykYJa: @ 0x10004d35c (0x10004d35c-0x10004d593 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

bool JC0iTSf04XcICz7cDi::hc4IDeipCIsqNf5xOa3z_k51Y9v7TsBztbQKO26WF_YM6LttMX1dC0ykYJa_
               (ID param_1,SEL param_2,ID param_3,ID param_4,int param_5)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  cfstringStruct *local_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  undefined8 local_68;
  cfstringStruct *local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = 0;
  if ((param_3 == 0) || (param_4 == 0)) goto LAB_10004d548;
  IVar2 = objc_stub::length(param_4);
  if (IVar2 == 0) {
    bVar1 = 0;
    goto LAB_10004d548;
  }
  uVar3 = _objc_autoreleasePoolPush();
  if (param_1 == 0) {
LAB_10004d52c:
    bVar1 = 0;
  }
  else {
    local_60 = &cf_EmailorPhone;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_60,1);
    bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar2,param_5);
    if (bVar1 == 0) goto LAB_10004d52c;
    local_80 = &cf_cmd;
    local_78 = &cf_payloads;
    pcStack_70 = &cf_UpdateToast;
    local_68 = _encodeStringToBase64(&cf_Re_enteraccount___);
    IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_70,&local_80,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar2);
    MO2WvBeVz9BarJO7cw3H_DBcgSwKsciCgGjrZbtZ1V_(param_1,param_3,0);
    _smartDelayFromSeconds(0x3fc999999999999a);
    bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175220);
    _smartDelayFromSeconds(0x4008000000000000,bVar1);
    MO2WvBeVz9BarJO7cw3H_DBcgSwKsciCgGjrZbtZ1V_(param_1,param_4,0);
    _smartDelayFromSeconds(0x3fc999999999999a);
    bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175220);
    _smartDelayFromSeconds(0x3fe0000000000000,bVar1);
    bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175240);
    _smartDelayFromSeconds(0x4008000000000000,bVar1);
    bVar1 = 1;
  }
  _objc_autoreleasePoolPop(uVar3);
LAB_10004d548:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar1;
}

// --- JC0iTSf04XcICz7cDi::zc9iaUADu3ejgnvuxUMQRQ:YM6LttMX1dC0ykYJa: @ 0x10004d594 (0x10004d594-0x10004d78b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool JC0iTSf04XcICz7cDi::zc9iaUADu3ejgnvuxUMQRQ_YM6LttMX1dC0ykYJa_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  bool bVar4;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  undefined8 local_70;
  cfstringStruct *local_68;
  cfstringStruct *pcStack_60;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) {
    bVar4 = 0;
  }
  else {
    uVar3 = _objc_autoreleasePoolPush();
    bVar4 = (bool)(param_1 != 0);
    if (param_1 != 0) {
      local_68 = &cf_Password;
      pcStack_60 = &cf_Required;
      local_58 = &cf_AppleIDPassword;
      pcStack_50 = &cf_Enterthepasswordfor;
      IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_68,4);
      bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar2,param_4);
      if (bVar1 != 0) {
        local_88 = &cf_cmd;
        local_80 = &cf_payloads;
        pcStack_78 = &cf_UpdateToast;
        local_70 = _encodeStringToBase64(&cf_Re_enterpassword___);
        IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_78,&local_88,2);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar2);
        MO2WvBeVz9BarJO7cw3H_DBcgSwKsciCgGjrZbtZ1V_(param_1,param_3,0);
        _smartDelayFromSeconds(0x3fe0000000000000);
        bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175220);
        _smartDelayFromSeconds(0x3fe0000000000000,bVar1);
        bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175240);
        _smartDelayFromSeconds(0x4008000000000000,bVar1);
        FFs9FtehqwZ2BVPURIaJ(param_1);
      }
    }
    _objc_autoreleasePoolPop(uVar3);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar4;
}

// --- JC0iTSf04XcICz7cDi::jM8kU2uWTszBvazDdl2HNACF:jjbYE4LLwTUZSNZjID: @ 0x10004d78c (0x10004d78c-0x10004da6b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool JC0iTSf04XcICz7cDi::jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  long lVar7;
  int iVar8;
  ID IVar9;
  bool bVar10;
  ID local_200;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if (param_3 == 0) {
    bVar10 = 0;
  }
  else {
    IVar1 = objc_stub::count(param_3);
    bVar10 = 0;
    if ((IVar1 != 0) && (0 < (int)param_4)) {
      iVar8 = 0;
      do {
        uVar2 = _objc_autoreleasePoolPush();
        if (DAT_1001a23ad != 1) {
          bVar10 = 0;
LAB_10004da08:
          _objc_autoreleasePoolPop(uVar2);
          break;
        }
        IVar1 = a5sikO689lU0Fdsa(param_1);
        lStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = (long *)0x0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        uStack_180 = 0;
        local_200 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar1,&local_1b0,auStack_f0,0x10);
        if (local_200 != 0) {
          lVar5 = *local_1a0;
          do {
            IVar6 = 0;
            do {
              if (*local_1a0 != lVar5) {
                _objc_enumerationMutation(IVar1);
              }
              if (DAT_1001a23ad != 1) {
                bVar10 = 0;
                goto LAB_10004da08;
              }
              self = objc_stub::objectForKeyedSubscript_(*(ID *)(lStack_1a8 + IVar6 * 8),&cf_text);
              if (self != 0) {
                uStack_1c8 = 0;
                local_1d0 = 0;
                uStack_1b8 = 0;
                uStack_1c0 = 0;
                lStack_1e8 = 0;
                local_1f0 = 0;
                uStack_1d8 = 0;
                local_1e0 = (long *)0x0;
                IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (param_3,&local_1f0,auStack_170,0x10);
                if (IVar3 != 0) {
                  lVar7 = *local_1e0;
                  do {
                    IVar9 = 0;
                    do {
                      if (*local_1e0 != lVar7) {
                        _objc_enumerationMutation(param_3);
                      }
                      bVar10 = (bool)DAT_1001a23ad;
                      if ((DAT_1001a23ad != 1) ||
                         (IVar4 = objc_stub::containsString_
                                            (self,*(undefined8 *)(lStack_1e8 + IVar9 * 8)),
                         (IVar4 & 1) != 0)) goto LAB_10004da08;
                      IVar9 = IVar9 + 1;
                    } while (IVar3 != IVar9);
                    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                                      (param_3,&local_1f0,auStack_170,0x10);
                  } while (IVar3 != 0);
                }
              }
              IVar6 = IVar6 + 1;
            } while (IVar6 != local_200);
            local_200 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar1,&local_1b0,auStack_f0,0x10);
          } while (local_200 != 0);
        }
        if ((int)iVar8 < (int)(param_4 - 1)) {
          _smartDelayFromSeconds(0x4000000000000000,0);
        }
        _objc_autoreleasePoolPop(uVar2);
        bVar10 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 != param_4);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar10;
}

// --- JC0iTSf04XcICz7cDi::FFs9FtehqwZ2BVPURIaJ @ 0x10004da6c (0x10004da6c-0x10004dc83 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool JC0iTSf04XcICz7cDi::FFs9FtehqwZ2BVPURIaJ(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  undefined8 local_68;
  cfstringStruct *local_60;
  cfstringStruct *pcStack_58;
  cfstringStruct *local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  if (param_1 != 0) {
    local_60 = &cf_AppleIDSecurity;
    pcStack_58 = &cf_AppleAccountSecurity;
    local_50 = &cf_Otheroptions;
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_60,3);
    bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar3,1);
    if (bVar1 != 0) {
      local_80 = &cf_cmd;
      local_78 = &cf_payloads;
      pcStack_70 = &cf_UpdateToast;
      local_68 = _encodeStringToBase64(&cf_Ignoreupgrade___);
      IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_70,&local_80,2);
      B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar3);
      bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175320);
      _smartDelayFromSeconds(0x4000000000000000,bVar1);
      local_a0 = &cf_Don_tUpgrade;
      pcStack_98 = &cf_tUpgrade;
      local_90 = &cf_Protectyouraccount;
      pcStack_88 = &cf_Donotupgrade;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a0,4);
      bVar1 = jM8kU2uWTszBvazDdl2HNACF_(param_1,IVar3);
      if (bVar1 != 0) {
        bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x1001753c0);
        _smartDelayFromSeconds(0x3ff0000000000000,bVar1);
        bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175360);
        _smartDelayFromSeconds(0x4014000000000000,bVar1);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (bool)(param_1 != 0);
}

// --- JC0iTSf04XcICz7cDi::zTIW8tEvx3JjDXnkYmKojZUZ:wqi5xWfWPy4Yf1o5H8TB: @ 0x10004dc84 (0x10004dc84-0x10004dd53 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool JC0iTSf04XcICz7cDi::zTIW8tEvx3JjDXnkYmKojZUZ_wqi5xWfWPy4Yf1o5H8TB_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  
  uVar3 = _objc_autoreleasePoolPush();
  if (param_1 != 0) {
    bVar1 = hc4IDeipCIsqNf5xOa3z_k51Y9v7TsBztbQKO26WF_YM6LttMX1dC0ykYJa_(param_1,param_3,param_4,2);
    bVar2 = zc9iaUADu3ejgnvuxUMQRQ_YM6LttMX1dC0ykYJa_(param_1,param_4,1);
    if (((bVar1 & 1) != 0) || (bVar2 != 0)) {
      bVar1 = FFs9FtehqwZ2BVPURIaJ(param_1);
      _smartDelayFromSeconds(0x4000000000000000,bVar1);
      bVar1 = 1;
      goto LAB_10004dd1c;
    }
  }
  bVar1 = 0;
LAB_10004dd1c:
  _objc_autoreleasePoolPop(uVar3);
  return bVar1;
}

// --- JC0iTSf04XcICz7cDi::Z2J7BMMqiBBj6wY4XD5Dvk:jjbYE4LLwTUZSNZjID:zkxymRssMA05W3LYo1em:XKzWYagbt27k1a56mPTN3i: @ 0x10004dd54 (0x10004dd54-0x10004e08b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

bool JC0iTSf04XcICz7cDi::
     Z2J7BMMqiBBj6wY4XD5Dvk_jjbYE4LLwTUZSNZjID_zkxymRssMA05W3LYo1em_XKzWYagbt27k1a56mPTN3i_
               (ID param_1,SEL param_2,ID param_3,int param_4,ID param_5,ID param_6)

{
  ID IVar1;
  ID self;
  ID self_00;
  ID IVar2;
  ID IVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ID IVar8;
  ID IVar9;
  ID local_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_3 == 0) || (IVar1 = objc_stub::count(param_3), IVar1 == 0)) {
    uVar4 = 0;
  }
  else {
    if ((int)param_4 < 1) {
      uVar4 = 0;
      IVar1 = param_5;
    }
    else {
      iVar5 = 0;
      uVar4 = 1;
      do {
        if (DAT_1001a23ad != 1) {
          IVar1 = 0;
          break;
        }
        self = a5sikO689lU0Fdsa(param_1);
        lStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = (long *)0x0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        uStack_180 = 0;
        local_1f8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self,&local_1b0,auStack_f0,0x10);
        if (local_1f8 != 0) {
          lVar6 = *local_1a0;
          do {
            IVar8 = 0;
            do {
              if (*local_1a0 != lVar6) {
                _objc_enumerationMutation(self);
              }
              if (DAT_1001a23ad != 1) {
                IVar1 = 0;
                goto LAB_10004e004;
              }
              self_00 = objc_stub::objectForKeyedSubscript_
                                  (*(ID *)(lStack_1a8 + IVar8 * 8),&cf_text);
              if (self_00 != 0) {
                uStack_1c8 = 0;
                local_1d0 = 0;
                uStack_1b8 = 0;
                uStack_1c0 = 0;
                lStack_1e8 = 0;
                local_1f0 = 0;
                uStack_1d8 = 0;
                local_1e0 = (long *)0x0;
                IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (param_3,&local_1f0,auStack_170,0x10);
                if (IVar2 != 0) {
                  lVar7 = *local_1e0;
                  do {
                    IVar9 = 0;
                    do {
                      if (*local_1e0 != lVar7) {
                        _objc_enumerationMutation(param_3);
                      }
                      IVar1 = (ID)DAT_1001a23ad;
                      if ((DAT_1001a23ad != 1) ||
                         (IVar3 = objc_stub::containsString_
                                            (self_00,*(undefined8 *)(lStack_1e8 + IVar9 * 8)),
                         (IVar3 & 1) != 0)) goto LAB_10004e004;
                      IVar9 = IVar9 + 1;
                    } while (IVar2 != IVar9);
                    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                                      (param_3,&local_1f0,auStack_170,0x10);
                  } while (IVar2 != 0);
                }
              }
              IVar8 = IVar8 + 1;
            } while (IVar8 != local_1f8);
            local_1f8 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (self,&local_1b0,auStack_f0,0x10);
          } while (local_1f8 != 0);
        }
        if ((int)iVar5 < (int)(param_4 - 1)) {
          if (DAT_1001a23ad != 1) {
            IVar1 = 0;
LAB_10004e004:
            break;
          }
          zTIW8tEvx3JjDXnkYmKojZUZ_wqi5xWfWPy4Yf1o5H8TB_(param_1,param_5,param_6);
        }
        IVar1 = 0;
        iVar5 = iVar5 + 1;
        uVar4 = (uint)((int)iVar5 < (int)param_4);
      } while (iVar5 != param_4);
    }
    uVar4 = uVar4 & (uint)IVar1;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return uVar4;
}

// --- JC0iTSf04XcICz7cDi::MnJL3VaQSU1KxgMVL3QKhOz @ 0x10004e08c (0x10004e08c-0x10004ed03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::MnJL3VaQSU1KxgMVL3QKhOz(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  cfstringStruct *pcVar8;
  int iVar9;
  undefined8 uVar10;
  cfstringStruct *local_2e0;
  cfstringStruct *local_2d8;
  cfstringStruct *pcStack_2d0;
  undefined8 local_2c8;
  cfstringStruct *local_2c0;
  cfstringStruct *pcStack_2b8;
  cfstringStruct *local_2b0;
  cfstringStruct *pcStack_2a8;
  cfstringStruct *local_2a0;
  cfstringStruct *local_298;
  cfstringStruct *local_290;
  cfstringStruct *pcStack_288;
  undefined8 local_280;
  cfstringStruct *local_278;
  cfstringStruct *pcStack_270;
  cfstringStruct *local_268;
  cfstringStruct *local_260;
  cfstringStruct *pcStack_258;
  undefined8 local_250;
  cfstringStruct *local_248;
  cfstringStruct *local_240;
  cfstringStruct *pcStack_238;
  undefined8 local_230;
  cfstringStruct *local_228;
  cfstringStruct *pcStack_220;
  cfstringStruct *local_218;
  cfstringStruct *local_210;
  cfstringStruct *local_208;
  cfstringStruct *pcStack_200;
  undefined8 local_1f8;
  cfstringStruct *local_1f0;
  cfstringStruct *pcStack_1e8;
  cfstringStruct *local_1e0;
  cfstringStruct *pcStack_1d8;
  cfstringStruct *local_1d0;
  cfstringStruct *local_1c8;
  cfstringStruct *pcStack_1c0;
  undefined8 local_1b8;
  cfstringStruct *local_1b0;
  cfstringStruct *pcStack_1a8;
  cfstringStruct *local_1a0;
  cfstringStruct *local_198;
  cfstringStruct *pcStack_190;
  undefined8 local_188;
  cfstringStruct *local_180;
  cfstringStruct *local_178;
  cfstringStruct *pcStack_170;
  undefined8 local_168;
  cfstringStruct *local_160;
  cfstringStruct *pcStack_158;
  cfstringStruct *local_150;
  cfstringStruct *local_148;
  cfstringStruct *local_140;
  cfstringStruct *pcStack_138;
  undefined8 local_130;
  cfstringStruct *local_128;
  cfstringStruct *pcStack_120;
  cfstringStruct *local_118;
  cfstringStruct *pcStack_110;
  cfstringStruct *local_108;
  cfstringStruct *local_100;
  cfstringStruct *local_f8;
  cfstringStruct *local_f0;
  cfstringStruct *pcStack_e8;
  cfstringStruct *local_e0;
  cfstringStruct *local_d8;
  cfstringStruct *pcStack_d0;
  undefined8 local_c8;
  cfstringStruct *local_c0;
  cfstringStruct *pcStack_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  undefined8 local_98;
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  if (param_1 == 0) goto LAB_10004eab0;
  IVar3 = CurrentAppleID(param_1);
  IVar3 = objc_stub::copy(IVar3);
  if (IVar3 == 0) {
    tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (param_1,0x10016fe00,0x1001753e0,*(ID *)(param_1 + 0x80));
    goto LAB_10004eab0;
  }
  DAT_1001a23ad = '\x01';
  IVar4 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_a_ID);
  IVar5 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_a_PW);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_a_VV);
  local_80 = &cf_cmd;
  pcStack_78 = &cf_SchemeOpenUrl_App_prefs_APPLE_ACCOUNT;
  IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_78,&local_80,1);
  B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
  _smartDelayFromSeconds(0x4008000000000000,0);
  local_90 = &cf_Payment_Shipping;
  pcStack_88 = &cf_Media_Purchases;
  IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,2);
  Z2J7BMMqiBBj6wY4XD5Dvk_jjbYE4LLwTUZSNZjID_zkxymRssMA05W3LYo1em_XKzWYagbt27k1a56mPTN3i_
            (param_1,IVar6,3,IVar4,IVar5);
  bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175440);
  if (bVar1 != 0) {
    local_b0 = &cf_cmd;
    local_a8 = &cf_payloads;
    pcStack_a0 = &cf_UpdateToast;
    local_98 = _encodeStringToBase64(&cf_Turnoffrequirepassword___);
    IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_a0,&local_b0,2);
    B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
    _smartDelayFromSeconds(0x4000000000000000,0);
    if (DAT_1001a23ad != '\x01') goto LAB_10004eab0;
    bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175480);
    if (bVar1 != 0) {
      _smartDelayFromSeconds(0x4000000000000000);
      bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x1001754a0);
      _smartDelayFromSeconds(0x3fe0000000000000,bVar1);
      bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100173ec0);
      _smartDelayFromSeconds(0x4008000000000000,bVar1);
      if (DAT_1001a23ad != '\x01') goto LAB_10004eab0;
      local_c0 = &cf_Payment_Shipping;
      pcStack_b8 = &cf_Media_Purchases;
      IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_c0,2);
      Z2J7BMMqiBBj6wY4XD5Dvk_jjbYE4LLwTUZSNZjID_zkxymRssMA05W3LYo1em_XKzWYagbt27k1a56mPTN3i_
                (param_1,IVar6,3,IVar4,IVar5);
    }
  }
  if ((IVar3 != 0) && (IVar6 = objc_stub::length(IVar3), IVar6 == 3)) {
    iVar9 = 1;
    while (DAT_1001a23ad == '\x01') {
      local_d8 = &cf_payloads;
      pcStack_d0 = &cf_UpdateToast;
      local_e0 = &cf_cmd;
      IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_Verifingpayment____Try_d_)
      ;
      local_c8 = _encodeStringToBase64(IVar6);
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_d0,&local_e0,2);
      B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
      local_f0 = &cf_cmd;
      pcStack_e8 = &
                   cf_SchemeOpenUrl_App_prefs_APPLE_ACCOUNT_path_PAYMENT_AND_SHIPPING_DISCOVER_NETWORK
      ;
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_e8,&local_f0,1);
      B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
      _smartDelayFromSeconds(0x4014000000000000,0);
      local_128 = &cf_CannotConnect;
      pcStack_120 = &cf_Retry;
      local_118 = &cf__Verify_;
      pcStack_110 = &cf_Tocontinueonthisdevice;
      local_108 = &cf_Thisfieldisrequired;
      local_100 = &cf_CVV;
      local_f8 = &cf_Toactivatethepayment;
      IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_128,7);
      Z2J7BMMqiBBj6wY4XD5Dvk_jjbYE4LLwTUZSNZjID_zkxymRssMA05W3LYo1em_XKzWYagbt27k1a56mPTN3i_
                (param_1,IVar6,3,IVar4,IVar5);
      if (DAT_1001a23ad != '\x01') break;
      local_140 = &cf_payloads;
      pcStack_138 = &cf_UpdateToast;
      local_148 = &cf_cmd;
      local_130 = _encodeStringToBase64(&cf_Checkingstatus_);
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_138,&local_148,2);
      B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
      local_160 = &cf_<AppleID;
      pcStack_158 = &cf_CannotConnect;
      local_150 = &cf_Retry;
      IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_160,3);
      bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar6,2);
      if (bVar1 == 0) {
        if (DAT_1001a23ad != '\x01') break;
        local_198 = &cf_payloads;
        pcStack_190 = &cf_UpdateToast;
        local_1a0 = &cf_cmd;
        local_188 = _encodeStringToBase64(&cf_Checkingstatus__);
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_190,&local_1a0,2);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
        local_1b0 = &cf__Verify_;
        pcStack_1a8 = &cf_Tocontinueonthisdevice;
        IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_1b0,2);
        bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar6,1);
        if (bVar1 != 0) {
          bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100175560);
          _smartDelayFromSeconds(0x4008000000000000,bVar1);
        }
        if (DAT_1001a23ad != '\x01') break;
        local_1c8 = &cf_payloads;
        pcStack_1c0 = &cf_UpdateToast;
        local_1d0 = &cf_cmd;
        local_1b8 = _encodeStringToBase64(&cf_Checkingpayments___);
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_1c0,&local_1d0,2);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
        local_1f0 = &cf_RemovePaymentMethod;
        pcStack_1e8 = &cf_Thisfieldisrequired;
        local_1e0 = &cf_method_verifythe;
        pcStack_1d8 = &cf_securitycode_;
        IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_1f0,4);
        bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar6,1);
        if (bVar1 == 0) {
          pcVar8 = &cf_Verifypaymentssuccessfully_Wasverifiedbefore__;
          goto LAB_10004eb00;
        }
        if (DAT_1001a23ad != '\x01') break;
        local_208 = &cf_payloads;
        pcStack_200 = &cf_UpdateToast;
        local_210 = &cf_cmd;
        local_1f8 = _encodeStringToBase64(&cf_Checkingverify___);
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_200,&local_210,2);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
        local_228 = &cf_Thisfieldisrequired;
        pcStack_220 = &cf_CVV;
        local_218 = &cf_Toactivatethepayment;
        IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_228,3);
        bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar6,1);
        if ((bVar1 != 0) && (bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x1001755c0), bVar1 != 0)) {
          local_240 = &cf_payloads;
          pcStack_238 = &cf_UpdateToast;
          local_248 = &cf_cmd;
          local_230 = _encodeStringToBase64(&cf_Inputcode___);
          IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_238,&local_248,2);
          B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
          _smartDelayFromSeconds(0x3ff0000000000000,0);
          MO2WvBeVz9BarJO7cw3H_DBcgSwKsciCgGjrZbtZ1V_(param_1,IVar3,0);
          _smartDelayFromSeconds(0x3fe0000000000000);
          bVar1 = ybhkQNQLm7XUBrJ5F_(param_1,0x100173ec0);
          if (bVar1 != 0) {
            _smartDelayFromSeconds(0x3ff0000000000000);
            local_260 = &cf_payloads;
            pcStack_258 = &cf_UpdateToast;
            local_268 = &cf_cmd;
            local_250 = _encodeStringToBase64(&cf_Checkingstatus___);
            IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_258,&local_268,2);
            B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar3);
            _smartDelayFromSeconds(0x4014000000000000,0);
            local_278 = &cf_Youraccounthasbeendisabled;
            pcStack_270 = &cf_disabledintheAppStore;
            IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_278,2);
            bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar3,2);
            if (bVar1 == 0) {
              local_2b0 = &cf_wasdeclined;
              pcStack_2a8 = &cf_addanewpayment;
              local_2a0 = &cf_andtryagain;
              IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_2b0,3);
              bVar1 = jM8kU2uWTszBvazDdl2HNACF_jjbYE4LLwTUZSNZjID_(param_1,IVar3,2);
              if ((bVar1 & 1) == 0) {
                local_2c0 = &cf_Payment_Shipping;
                pcStack_2b8 = &cf_Media_Purchases;
                IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_2c0,2);
                Z2J7BMMqiBBj6wY4XD5Dvk_jjbYE4LLwTUZSNZjID_zkxymRssMA05W3LYo1em_XKzWYagbt27k1a56mPTN3i_
                          (param_1,IVar3,5,IVar4,IVar5);
                pcVar8 = &cf_Verifypaymentssuccessfully_;
              }
              else {
                pcVar8 = &cf_Successbutcannotverifypaymentsinfo_Declined__;
              }
            }
            else {
              local_290 = &cf_payloads;
              pcStack_288 = &cf_UpdateToast;
              local_298 = &cf_cmd;
              local_280 = _encodeStringToBase64(&cf_L_);
              IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_288,&local_298,2);
              B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar3);
              pcVar8 = &cf_Error_AccountBanned;
            }
            goto LAB_10004eb00;
          }
        }
        if (DAT_1001a23ad != '\x01') break;
        closeApplication_be46_(param_1,0x10016fe80);
        local_2d8 = &cf_payloads;
        pcStack_2d0 = &cf_UpdateToast;
        local_2e0 = &cf_cmd;
        local_2c8 = _encodeStringToBase64(&cf_Retry___);
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_2d0,&local_2e0,2);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
        uVar7 = 0;
        uVar10 = 0x4000000000000000;
      }
      else {
        local_178 = &cf_payloads;
        pcStack_170 = &cf_UpdateToast;
        local_180 = &cf_cmd;
        local_168 = _encodeStringToBase64(&cf_Internetdown_retrying___);
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_170,&local_180,2);
        B0zNy2RLvALy83lHRLHCvNsf_(param_1,IVar6);
        uVar7 = closeApplication_be46_(param_1,0x10016fe80);
        uVar10 = 0x4008000000000000;
      }
      _smartDelayFromSeconds(uVar10,uVar7);
      iVar9 = iVar9 + 1;
      if (iVar9 == 4) goto code_r0x00010004ea2c;
    }
    goto LAB_10004eab0;
  }
  IVar3 = *(ID *)(param_1 + 0x80);
  pcVar8 = &cf_Loginsuccess;
  goto override_prt_10004ea70_127eaeb7;
code_r0x00010004ea2c:
  pcVar8 = &cf_Cannotverifypaymentsinfo_;
LAB_10004eb00:
  IVar3 = *(ID *)(param_1 + 0x80);
override_prt_10004ea70_127eaeb7:
  tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_(param_1,0x10016fe00,(ID)pcVar8,IVar3)
  ;
  DAT_1001a23ad = '\0';
  closeApplication_be46_(param_1,0x10016fe80);
LAB_10004eab0:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- JC0iTSf04XcICz7cDi::checkingTargetObjStringWithRetyLogic:jjbYE4LLwTUZSNZjID: @ 0x10004ed04 (0x10004ed04-0x10004ef9f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool JC0iTSf04XcICz7cDi::checkingTargetObjStringWithRetyLogic_jjbYE4LLwTUZSNZjID_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID self;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  int iVar8;
  bool bVar9;
  long lVar10;
  ID IVar11;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  if (param_3 == 0) {
    bVar9 = 0;
  }
  else {
    IVar1 = objc_stub::count(param_3);
    bVar9 = 0;
    if ((IVar1 != 0) && (0 < (int)param_4)) {
      iVar8 = 0;
      do {
        uVar2 = _objc_autoreleasePoolPush();
        IVar1 = a5sikO689lU0Fdsa(param_1);
        lStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        local_1a0 = (long *)0x0;
        uStack_188 = 0;
        local_190 = 0;
        uStack_178 = 0;
        uStack_180 = 0;
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_1b0,auStack_f0,0x10);
        if (IVar3 != 0) {
          lVar10 = *local_1a0;
          do {
            IVar7 = 0;
            do {
              if (*local_1a0 != lVar10) {
                _objc_enumerationMutation(IVar1);
              }
              self = objc_stub::objectForKeyedSubscript_(*(ID *)(lStack_1a8 + IVar7 * 8),&cf_text);
              if (self != 0) {
                uStack_1c8 = 0;
                local_1d0 = 0;
                uStack_1b8 = 0;
                uStack_1c0 = 0;
                lStack_1e8 = 0;
                local_1f0 = 0;
                uStack_1d8 = 0;
                local_1e0 = (long *)0x0;
                IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (param_3,&local_1f0,auStack_170,0x10);
                if (IVar4 != 0) {
                  lVar6 = *local_1e0;
                  do {
                    IVar11 = 0;
                    do {
                      if (*local_1e0 != lVar6) {
                        _objc_enumerationMutation(param_3);
                      }
                      IVar5 = objc_stub::containsString_
                                        (self,*(undefined8 *)(lStack_1e8 + IVar11 * 8));
                      if ((IVar5 & 1) != 0) {
                        _objc_autoreleasePoolPop(uVar2);
                        bVar9 = 1;
                        goto LAB_10004ef58;
                      }
                      IVar11 = IVar11 + 1;
                    } while (IVar4 != IVar11);
                    IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                                      (param_3,&local_1f0,auStack_170,0x10);
                  } while (IVar4 != 0);
                }
              }
              IVar7 = IVar7 + 1;
            } while (IVar7 != IVar3);
            IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar1,&local_1b0,auStack_f0,0x10);
          } while (IVar3 != 0);
        }
        if ((int)iVar8 < (int)(param_4 - 1)) {
          _smartDelayFromSeconds(0x4000000000000000,0);
        }
        _objc_autoreleasePoolPop(uVar2);
        bVar9 = 0;
        iVar8 = iVar8 + 1;
      } while (iVar8 != param_4);
    }
  }
LAB_10004ef58:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar9;
}

// --- JC0iTSf04XcICz7cDi::kSocketServer @ 0x10004efa0 (0x10004efa0-0x10004efa7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::kSocketServer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x78);
}

// --- JC0iTSf04XcICz7cDi::setKSocketServer: @ 0x10004efa8 (0x10004efa8-0x10004efb3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setKSocketServer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x78) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::kCurrentStream @ 0x10004efb4 (0x10004efb4-0x10004efbb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::kCurrentStream(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x80);
}

// --- JC0iTSf04XcICz7cDi::setKCurrentStream: @ 0x10004efbc (0x10004efbc-0x10004efc7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setKCurrentStream_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x80) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::loginCompletionBlock @ 0x10004efc8 (0x10004efc8-0x10004efcf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::loginCompletionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x88);
}

// --- JC0iTSf04XcICz7cDi::setLoginCompletionBlock: @ 0x10004efd0 (0x10004efd0-0x10004efd7 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setLoginCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x88) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::fakeCompletionBlock @ 0x10004efd8 (0x10004efd8-0x10004efdf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::fakeCompletionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x90);
}

// --- JC0iTSf04XcICz7cDi::setFakeCompletionBlock: @ 0x10004efe0 (0x10004efe0-0x10004efe7 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setFakeCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x90) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::anna_HIDManager @ 0x10004efe8 (0x10004efe8-0x10004efef inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::anna_HIDManager(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x98);
}

// --- JC0iTSf04XcICz7cDi::setAnna_HIDManager: @ 0x10004eff0 (0x10004eff0-0x10004effb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setAnna_HIDManager_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x98) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::d7a19df9c37e5ef @ 0x10004effc (0x10004effc-0x10004f003 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::d7a19df9c37e5ef(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xa0);
}

// --- JC0iTSf04XcICz7cDi::setD7a19df9c37e5ef: @ 0x10004f004 (0x10004f004-0x10004f00f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setD7a19df9c37e5ef_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xa0) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::dfec27fe49d0077 @ 0x10004f010 (0x10004f010-0x10004f017 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::dfec27fe49d0077(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xa8);
}

// --- JC0iTSf04XcICz7cDi::setDfec27fe49d0077: @ 0x10004f018 (0x10004f018-0x10004f023 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setDfec27fe49d0077_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xa8) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::iStopAction @ 0x10004f024 (0x10004f024-0x10004f02b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool JC0iTSf04XcICz7cDi::iStopAction(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x70);
}

// --- JC0iTSf04XcICz7cDi::setIStopAction: @ 0x10004f02c (0x10004f02c-0x10004f033 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void JC0iTSf04XcICz7cDi::setIStopAction_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x70) = (char)param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::ipFlagQueue @ 0x10004f034 (0x10004f034-0x10004f03b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::ipFlagQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xb0);
}

// --- JC0iTSf04XcICz7cDi::setIpFlagQueue: @ 0x10004f03c (0x10004f03c-0x10004f047 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setIpFlagQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xb0) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::queue_KidsCenter @ 0x10004f048 (0x10004f048-0x10004f04f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::queue_KidsCenter(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xb8);
}

// --- JC0iTSf04XcICz7cDi::setQueue_KidsCenter: @ 0x10004f050 (0x10004f050-0x10004f05b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setQueue_KidsCenter_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xb8) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::isGettingIPAddress @ 0x10004f05c (0x10004f05c-0x10004f063 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool JC0iTSf04XcICz7cDi::isGettingIPAddress(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x71);
}

// --- JC0iTSf04XcICz7cDi::CurrentAppleID @ 0x10004f064 (0x10004f064-0x10004f06b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID JC0iTSf04XcICz7cDi::CurrentAppleID(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xc0);
}

// --- JC0iTSf04XcICz7cDi::setCurrentAppleID: @ 0x10004f06c (0x10004f06c-0x10004f077 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void JC0iTSf04XcICz7cDi::setCurrentAppleID_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xc0) = param_3;
  return;
}

// --- JC0iTSf04XcICz7cDi::.cxx_destruct @ 0x10004f078 (0x10004f078-0x10004f18b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void JC0iTSf04XcICz7cDi::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
