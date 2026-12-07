// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      WebRTCSymbolFinder
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_397ce855a15aa66f326da92baf3580470f994ffab4319452fdd07ab8225c1122
// ============================================================================
// --- WebRTCSymbolFinder::initializeWebRTCSymbols @ 0x32338 (0x32338-0x3244b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void WebRTCSymbolFinder::initializeWebRTCSymbols(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_autoreleasePoolPush();
  _NSLog(&cf__WebRTCSymbolFinder_Startingcomprehensivesymboldiscovery___);
  resolveWebRTCSymbolsDirect(param_1);
  if (DAT_00083fb8 == 0 || DAT_00083fc0 == 0) {
    _NSLog(&cf__WebRTCSymbolFinder_Directresolutionfailed_tryingruntime___);
    findWebRTCSymbolsRuntime(param_1);
    bVar1 = DAT_00083fc0 != 0;
  }
  else {
    bVar1 = true;
  }
  if ((DAT_00083fb8 == 0) || (!bVar1)) {
    _NSLog(&cf__WebRTCSymbolFinder_Runtimefailed_tryingbinaryscan___);
    binaryStringScan(param_1);
    bVar1 = DAT_00083fc0 != 0;
  }
  else {
    bVar1 = true;
  }
  if ((DAT_00083fb8 == 0) || (!bVar1)) {
    _NSLog(&cf__WebRTCSymbolFinder_AllC__methodsfailed_settingupfallback___);
    setupFallbackHooks(param_1);
  }
  _NSLog(&cf__WebRTCSymbolFinder_SessionDescriptionSymbol__p);
  _NSLog(&cf__WebRTCSymbolFinder_IceCandidateSymbol__p);
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- WebRTCSymbolFinder::resolveWebRTCSymbolsDirect @ 0x3244c (0x3244c-0x32553 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void WebRTCSymbolFinder::resolveWebRTCSymbolsDirect(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = _dlopen("/System/Library/Frameworks/WebKit.framework/WebKit",2);
  if (lVar1 == 0) {
    _NSLog(&cf__WebRTCSymbolFinder_FailedtodlopenWebKit);
    return;
  }
  lVar3 = 0;
  do {
    lVar2 = _dlsym(lVar1,*(undefined8 *)
                          ((long)&PTR_s___ZN7WebCore21RTCSessionDescript_00076008 + lVar3));
    if (lVar2 != 0) {
      _NSLog(&cf__WebRTCSymbolFinder_FOUNDSessionDescription__s);
      DAT_00083fb8 = lVar2;
      break;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x48);
  lVar3 = 0;
  do {
    lVar2 = _dlsym(lVar1,*(undefined8 *)
                          ((long)&PTR_s___ZN7WebCore15RTCIceCandidate6cr_00076058 + lVar3));
    if (lVar2 != 0) {
      _NSLog(&cf__WebRTCSymbolFinder_FOUNDIceCandidate__s);
      DAT_00083fc0 = lVar2;
      break;
    }
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0x48);
  _dlclose(lVar1);
  return;
}

// --- WebRTCSymbolFinder::findSymbolWithPatterns: @ 0x32554 (0x32554-0x325cf inclusive) ---
/* Function Stack Size: 0x18 bytes */

void * WebRTCSymbolFinder::findSymbolWithPatterns_(ID param_1,SEL param_2,const_char____ param_3)

{
  long lVar1;
  void *pvVar2;
  char *pcVar3;
  
  lVar1 = _dlopen("/System/Library/Frameworks/WebKit.framework/WebKit",2);
  if (lVar1 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pcVar3 = *param_3;
    while (pcVar3 != (char *)0x0) {
      param_3 = param_3 + 1;
      pvVar2 = (void *)_dlsym(lVar1);
      if (pvVar2 != (void *)0x0) goto LAB_000325b4;
      pcVar3 = *param_3;
    }
    pvVar2 = (void *)0x0;
LAB_000325b4:
    _dlclose(lVar1);
  }
  return pvVar2;
}

// --- WebRTCSymbolFinder::findWebRTCSymbolsRuntime @ 0x325d0 (0x325d0-0x32717 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void WebRTCSymbolFinder::findWebRTCSymbolsRuntime(ID param_1,SEL param_2)

{
  CLASS CVar1;
  long lVar2;
  CLASS local_90 [5];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00074460;
  _NSLog(&cf__WebRTCSymbolFinder_Startingruntimeinspection___);
  CVar1 = _objc_getClass("RTCSessionDescription");
  local_90[0] = CVar1;
  local_90[1] = _objc_getClass("RTCIceCandidate");
  local_90[2] = _objc_getClass("RTCPeerConnection");
  local_90[3] = _objc_getClass("RTCConfiguration");
  local_90[4] = _objc_getClass("WKWebRTCSessionDescription");
  local_68 = _objc_getClass("WKWebRTCIceCandidate");
  local_60 = _objc_getClass("WebRTCSessionDescription");
  local_58 = _objc_getClass("WebRTCIceCandidate");
  uStack_50 = 0;
  if (CVar1 != 0) {
    lVar2 = 8;
    do {
      _NSStringFromClass(CVar1);
      _NSLog(&cf__WebRTCSymbolFinder_FoundClass___);
      logAllMethodsForClass_(param_1,CVar1);
      CVar1 = *(CLASS *)((long)local_90 + lVar2);
      lVar2 = lVar2 + 8;
    } while (CVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  inspectWebKitWebRTCClasses(param_1);
  return;
}

// --- WebRTCSymbolFinder::logAllMethodsForClass: @ 0x32734 (0x32734-0x3289f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void WebRTCSymbolFinder::logAllMethodsForClass_(ID param_1,SEL param_2,CLASS param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  uint local_48;
  uint local_44;
  
  local_44 = 0;
  pvVar1 = (void *)_class_copyMethodList(param_3,&local_44);
  _NSStringFromClass(param_3);
  _NSLog(&cf__WebRTCSymbolFinder_Methodsfor___);
  if (local_44 != 0) {
    uVar3 = 0;
    do {
      _method_getName(*(undefined8 *)((long)pvVar1 + uVar3 * 8));
      _NSStringFromSelector();
      _NSLog(&cf__WebRTCSymbolFinder___);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_44);
  }
  _free(pvVar1);
  _class_getName(param_3);
  uVar2 = _objc_getMetaClass();
  local_48 = 0;
  pvVar1 = (void *)_class_copyMethodList(uVar2,&local_48);
  _NSStringFromClass(param_3);
  _NSLog(&cf__WebRTCSymbolFinder_Classmethodsfor___);
  if (local_48 != 0) {
    uVar3 = 0;
    do {
      _method_getName(*(undefined8 *)((long)pvVar1 + uVar3 * 8));
      _NSStringFromSelector();
      _NSLog(&cf__WebRTCSymbolFinder____);
      uVar3 = uVar3 + 1;
    } while (uVar3 < local_48);
  }
  _free(pvVar1);
  return;
}

// --- WebRTCSymbolFinder::inspectWebKitWebRTCClasses @ 0x328d0 (0x328d0-0x3297b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void WebRTCSymbolFinder::inspectWebKitWebRTCClasses(ID param_1,SEL param_2)

{
  CLASS CVar1;
  CLASS *pCVar2;
  CLASS local_50 [4];
  
  local_50[3] = *(CLASS *)PTR____stack_chk_guard_00074460;
  CVar1 = _objc_getClass("WKWebView");
  local_50[0] = _objc_getClass("WKPreferences");
  local_50[1] = _objc_getClass("WKWebViewConfiguration");
  local_50[2] = 0;
  if (CVar1 != 0) {
    pCVar2 = local_50;
    do {
      checkClassForWebRTCProperties_(param_1,CVar1);
      CVar1 = *pCVar2;
      pCVar2 = pCVar2 + 1;
    } while (CVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_50[3]) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- WebRTCSymbolFinder::checkClassForWebRTCProperties: @ 0x3297c (0x3297c-0x32a93 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void WebRTCSymbolFinder::checkClassForWebRTCProperties_(ID param_1,SEL param_2,CLASS param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ulong uVar5;
  uint local_64;
  
  local_64 = 0;
  pvVar1 = (void *)_class_copyPropertyList(param_3,&local_64);
  if (local_64 != 0) {
    uVar5 = 0;
    do {
      uVar2 = _property_getName(*(undefined8 *)((long)pvVar1 + uVar5 * 8));
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,uVar2);
      IVar4 = NSString::rangeOfString_options_(IVar3,&cf_RTC,1);
      if ((IVar4 != 0x7fffffffffffffff) ||
         (IVar3 = NSString::rangeOfString_options_(IVar3,&cf_WebRTC,1), IVar3 != 0x7fffffffffffffff)
         ) {
        _NSStringFromClass(param_3);
        _NSLog(&cf__WebRTCSymbolFinder_FoundWebRTCproperty___in__);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_64);
  }
  _free(pvVar1);
  return;
}

// --- WebRTCSymbolFinder::binaryStringScan @ 0x32ac0 (0x32ac0-0x32c43 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void WebRTCSymbolFinder::binaryStringScan(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_118 [128];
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
  
  local_48 = *(long *)PTR____stack_chk_guard_00074460;
  _NSLog(&cf__WebRTCSymbolFinder_Startingbinarystringscan___);
  local_98 = &cf_RTCSessionDescription;
  pcStack_90 = &cf_RTCIceCandidate;
  local_88 = &cf_WebRTC;
  pcStack_80 = &cf_webrtc;
  local_78 = &cf_rtc__;
  pcStack_70 = &cf__ZN7WebCore;
  local_68 = &cf__ZN3Web4WebRTC;
  pcStack_60 = &cf_createFromSDP;
  local_58 = &cf_sdpLine;
  pcStack_50 = &cf_candidateString;
  self = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,10);
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_160,auStack_118,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_150;
    do {
      IVar3 = 0;
      do {
        if (*local_150 != lVar2) {
          _objc_enumerationMutation(self);
        }
        scanForPatternInBinary_(param_1,*(ID *)(lStack_158 + IVar3 * 8));
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_160,auStack_118,0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- WebRTCSymbolFinder::scanForPatternInBinary: @ 0x32c70 (0x32c70-0x32c9b inclusive) ---
/* Function Stack Size: 0x18 bytes */

void WebRTCSymbolFinder::scanForPatternInBinary_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  
  lVar1 = _dlopen("/System/Library/Frameworks/WebKit.framework/WebKit",2);
  if (lVar1 == 0) {
    return;
  }
  _dlclose();
  return;
}

// --- WebRTCSymbolFinder::setupFallbackHooks @ 0x32c9c (0x32c9c-0x32d27 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void WebRTCSymbolFinder::setupFallbackHooks(ID param_1,SEL param_2)

{
  long lVar1;
  long lVar2;
  
  _NSLog(&cf__WebRTCSymbolFinder_SettingupObjective_Cfallbackhooks___);
  lVar1 = _objc_getClass("RTCSessionDescription");
  lVar2 = _objc_getClass("RTCIceCandidate");
  if ((lVar1 != 0) && (lVar1 = _class_getClassMethod(lVar1,"descriptionWithType:sdp:"), lVar1 != 0))
  {
    _NSLog(&cf__WebRTCSymbolFinder_FoundRTCSessionDescriptioncreationmethod);
  }
  if ((lVar2 != 0) && (lVar1 = _class_getClassMethod(lVar2,"candidateWithSDP:"), lVar1 != 0)) {
    _NSLog(&cf__WebRTCSymbolFinder_FoundRTCIceCandidatecreationmethod);
  }
  return;
}
