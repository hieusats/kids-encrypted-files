// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      K4dJxu9TsuDoiMtez9 — AirPlay mirroring controller (com.kids.airplaycontroller)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a9c5d37653bd709617ba079b10a97e873b74759abfd15103d78dd878b3c22f91
// ============================================================================
// --- K4dJxu9TsuDoiMtez9::init @ 0x26e14 (0x26e14-0x26f9f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID K4dJxu9TsuDoiMtez9::init(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID IVar3;
  double extraout_d0;
  double extraout_d0_00;
  ID local_60;
  class_t *pcStack_58;
  
  pcStack_58 = &objc::class_t::K4dJxu9TsuDoiMtez9;
  local_60 = param_1;
  self = NSObject::init((ID)&local_60,"init");
  if (self != 0) {
    *(undefined8 *)(self + 0x10) = 0;
    NSObject::setTargetName_(self,&cf_KidsAuto_AirPlay2);
    IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    IVar1 = NSUserDefaults::stringForKey_(IVar1,&cf_AirPlayLastSuccessHost);
    IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    IVar2 = NSUserDefaults::stringForKey_(IVar2,&cf_AirPlayLastSuccessUID);
    IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    NSUserDefaults::doubleForKey_(IVar3,&cf_AirPlayLastSuccessTime);
    if (IVar1 != 0) {
      IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
      NSDate::timeIntervalSince1970(IVar3);
      if (extraout_d0_00 - extraout_d0 < 3600.0) {
        NSObject::setLastSuccessHostName_(self,IVar1);
        NSObject::setLastSuccessUID_(self,IVar2);
        NSObject::setLastSuccessTime_(self,extraout_d0);
      }
    }
    NSObject::loadFrameworks(self);
  }
  return self;
}

// --- K4dJxu9TsuDoiMtez9::loadFrameworks @ 0x27014 (0x27014-0x2703b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void K4dJxu9TsuDoiMtez9::loadFrameworks(ID param_1,SEL param_2)

{
  if (DAT_00083d08 == -1) {
    return;
  }
  FUN_0003d714();
  return;
}

// --- K4dJxu9TsuDoiMtez9::startListener @ 0x27068 (0x27068-0x270e3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void K4dJxu9TsuDoiMtez9::startListener(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_getClass("CrossOverIPC");
  IVar1 = objc_stub::centerNamed_type_(IVar1,&cf_com_kids_airplaycontroller,1);
  objc_stub::registerForMessageName_target_selector_
            (IVar1,&cf_on,param_1,"HPkWgw6MUHTKHi8bMvrNXN:n3LCzwKkSHR9UaUB7GUnlwg8:");
  objc_stub::registerForMessageName_target_selector_(IVar1,&cf_off,param_1,"stopConnect");
  return;
}

// --- K4dJxu9TsuDoiMtez9::returnMessageName:withStatus: @ 0x270f8 (0x270f8-0x271ef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void K4dJxu9TsuDoiMtez9::returnMessageName_withStatus_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  cfstringStruct *local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = _objc_getClass("CrossOverIPC");
  IVar1 = objc_stub::centerNamed_type_(IVar1,&cf_com_kids_message_results,0);
  local_58 = &cf_message;
  pcStack_50 = &cf_result;
  local_48 = &cf_air_client;
  IStack_40 = param_4;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_48,&local_58,2);
  objc_stub::sendMessageName_userInfo_(IVar1,&cf_ReturnResult,IVar2);
  if (*(long *)PTR____stack_chk_guard_00074460 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- K4dJxu9TsuDoiMtez9::isSystemMirroringActive @ 0x27230 (0x27230-0x272df inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool K4dJxu9TsuDoiMtez9::isSystemMirroringActive(ID param_1,SEL param_2)

{
  ID IVar1;
  ulong uVar2;
  uint uVar3;
  
  IVar1 = _objc_getClass("AVOutputContext");
  IVar1 = objc_stub::performSelector_(IVar1,"sharedSystemScreenContext");
  if ((IVar1 == 0) ||
     (uVar2 = _objc_opt_respondsToSelector(IVar1,"outputDevices"), (uVar2 & 1) == 0)) {
    uVar3 = 0;
  }
  else {
    IVar1 = objc_stub::performSelector_(IVar1,"outputDevices");
    if (IVar1 == 0) {
      uVar3 = 0;
    }
    else {
      IVar1 = objc_stub::count(IVar1);
      uVar3 = -(uint)(IVar1 != 0);
    }
  }
  return uVar3 & 1;
}

// --- K4dJxu9TsuDoiMtez9::HPkWgw6MUHTKHi8bMvrNXN:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x27308 (0x27308-0x274d3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x20 bytes */

void K4dJxu9TsuDoiMtez9::HPkWgw6MUHTKHi8bMvrNXN_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  dispatch_time_t dVar2;
  ID self;
  ID IVar3;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID local_50;
  ID local_48;
  
  bVar1 = isSystemMirroringActive(param_1);
  if (bVar1 == 0) {
    _objc_sync_enter();
    self = objc_stub::objectForKey_(param_4,&cf_host_name);
    if ((((self != 0) && (IVar3 = objc_stub::length(self), IVar3 != 0)) ||
        (self = targetName(param_1), self != 0)) && (IVar3 = objc_stub::length(self), IVar3 != 0)) {
      *(ID *)(param_1 + 0x18) = self;
    }
    _objc_sync_exit(param_1);
    local_a0 = PTR___NSConcreteStackBlock_00074428;
    local_98 = 0xc2000000;
    local_90 = FUN_00027588;
    puStack_88 = &DAT_00075b38;
    local_80 = param_1;
    _dispatch_async(PTR___dispatch_main_q_00074480,&local_a0);
  }
  else {
    stopConnect(param_1);
    dVar2 = _dispatch_time(0,5000000000);
    local_78 = PTR___NSConcreteStackBlock_00074428;
    local_70 = 0xc2000000;
    local_68 = FUN_00027518;
    puStack_60 = &DAT_00075b08;
    local_58 = param_1;
    local_50 = param_3;
    local_48 = param_4;
    _dispatch_after(dVar2,PTR___dispatch_main_q_00074480,&local_78);
  }
  return;
}

// --- K4dJxu9TsuDoiMtez9::attemptConnectionWithController:attempts: @ 0x27610 (0x27610-0x276e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void K4dJxu9TsuDoiMtez9::attemptConnectionWithController_attempts_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  undefined1 auStack_48 [8];
  int local_40;
  undefined1 auStack_38 [8];
  
  if (2 < *(long *)(param_1 + 0x10) - 1U) {
    *(undefined8 *)(param_1 + 0x10) = 1;
    _objc_initWeak(auStack_38,param_1);
    local_70 = PTR___NSConcreteStackBlock_00074428;
    local_68 = 0xc2000000;
    local_60 = FUN_00027714;
    puStack_58 = &DAT_00075b98;
    _objc_copyWeak(auStack_48,auStack_38);
    local_50 = param_3;
    local_40 = param_4;
    objc_stub::fetchAvailableRoutesWithCompletionHandler_(param_3,&local_70);
    _objc_destroyWeak(auStack_48);
    _objc_destroyWeak(auStack_38);
  }
  return;
}

// --- K4dJxu9TsuDoiMtez9::performBridgeAndConnect:controller: @ 0x27e1c (0x27e1c-0x2829b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void K4dJxu9TsuDoiMtez9::performBridgeAndConnect_controller_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  dispatch_time_t dVar5;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  ID local_70;
  cfstringStruct *local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = _objc_getClass("AVAudioSession");
  IVar1 = objc_stub::sharedInstance(IVar1);
  objc_stub::setActive_withOptions_error_(IVar1,1,1,0);
  uVar2 = _objc_opt_respondsToSelector(param_3,"outputDevice");
  if ((((uVar2 & 1) == 0) ||
      (IVar1 = objc_stub::performSelector_(param_3,"outputDevice"), IVar1 == 0)) &&
     ((uVar2 = _objc_opt_respondsToSelector(param_3,"logicalLeaderOutputDevice"), (uVar2 & 1) == 0
      || (IVar1 = objc_stub::performSelector_(param_3,"logicalLeaderOutputDevice"), IVar1 == 0)))) {
    uVar2 = _objc_opt_respondsToSelector(param_3,"endpoint");
    if ((uVar2 & 1) != 0) {
      IVar1 = objc_stub::performSelector_(param_3,"endpoint");
      uVar2 = _objc_opt_respondsToSelector(IVar1,"outputDevices");
      if ((uVar2 & 1) != 0) {
        IVar1 = objc_stub::performSelector_(IVar1,"outputDevices");
        IVar1 = objc_stub::firstObject(IVar1);
        if (IVar1 != 0) goto LAB_00027f74;
      }
    }
    returnMessageName_withStatus_(param_1,0x79be8,0x79c68);
    stopConnect(param_1);
    goto LAB_0002825c;
  }
LAB_00027f74:
  uVar2 = _objc_opt_respondsToSelector(IVar1,"avOutputDevice");
  if (((uVar2 & 1) == 0) ||
     (IVar3 = objc_stub::performSelector_(IVar1,"avOutputDevice"), IVar3 == 0)) {
    uVar2 = _objc_opt_respondsToSelector(IVar1,"descriptor");
    if ((uVar2 & 1) != 0) {
      IVar1 = objc_stub::performSelector_(IVar1,"descriptor");
      IVar3 = _objc_getClass("AVOutputDevice");
      uVar2 = _objc_opt_respondsToSelector(IVar3,"outputDeviceWithRouteDescriptor:");
      if (((uVar2 & 1) != 0) &&
         (IVar3 = _objc_msgSend(IVar3,"outputDeviceWithRouteDescriptor:",IVar1), IVar3 != 0))
      goto LAB_00028024;
    }
    returnMessageName_withStatus_(param_1,0x79be8,0x79c68);
    stopConnect(param_1);
  }
  else {
LAB_00028024:
    IVar1 = _objc_getClass("AVOutputContext");
    IVar1 = objc_stub::performSelector_(IVar1,"sharedSystemScreenContext");
    if (IVar1 == 0) {
      returnMessageName_withStatus_(param_1,0x79be8,0x79c88);
      stopConnect(param_1);
    }
    else {
      local_68 = &cf_AVOutputContextSetOutputDeviceOptionInitiator;
      local_60 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
      IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_60,&local_68,1);
      uVar2 = _objc_opt_respondsToSelector(IVar1,"setOutputDevice:options:");
      if ((uVar2 & 1) == 0) {
        uVar2 = _objc_opt_respondsToSelector(IVar1,"setOutputDevices:options:");
        if ((uVar2 & 1) != 0) {
          local_70 = IVar3;
          IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,1);
          _objc_msgSend(IVar1,"setOutputDevices:options:",IVar3,IVar4);
        }
      }
      else {
        _objc_msgSend(IVar1,"setOutputDevice:options:",IVar3,IVar4);
      }
      _objc_initWeak(auStack_78,param_1);
      dVar5 = _dispatch_time(0,2000000000);
      local_a8 = PTR___NSConcreteStackBlock_00074428;
      local_a0 = 0xc2000000;
      local_98 = FUN_00028378;
      puStack_90 = &DAT_00075bc8;
      _objc_copyWeak(auStack_80,auStack_78);
      local_88 = IVar1;
      _dispatch_after(dVar5,PTR___dispatch_main_q_00074480,&local_a8);
      _objc_destroyWeak(auStack_80);
      _objc_destroyWeak(auStack_78);
    }
  }
LAB_0002825c:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- K4dJxu9TsuDoiMtez9::verifyConnectionWithContext:attempts: @ 0x283c4 (0x283c4-0x2871b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void K4dJxu9TsuDoiMtez9::verifyConnectionWithContext_attempts_
               (ID param_1,SEL param_2,ID param_3,int param_4)

{
  ulong uVar1;
  ID IVar2;
  ID IVar3;
  dispatch_time_t dVar4;
  undefined8 extraout_d0;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined1 auStack_58 [8];
  int local_50;
  undefined1 auStack_48 [8];
  
  uVar1 = _objc_opt_respondsToSelector(param_3,"outputDevices");
  if ((((uVar1 & 1) == 0) ||
      (IVar2 = objc_stub::performSelector_(param_3,"outputDevices"), IVar2 == 0)) ||
     (IVar2 = objc_stub::count(IVar2), IVar2 == 0)) {
    IVar2 = UIScreen::screens((ID)&_OBJC_CLASS___UIScreen);
    IVar2 = UIScreen::count(IVar2);
    if (IVar2 < 2) {
      if ((int)param_4 < 9) {
        _objc_initWeak(auStack_48,param_1);
        dVar4 = _dispatch_time(0,1000000000);
        local_80 = PTR___NSConcreteStackBlock_00074428;
        local_78 = 0xc2000000;
        local_70 = FUN_000287b0;
        puStack_68 = &DAT_00075bf8;
        _objc_copyWeak(auStack_58,auStack_48);
        local_60 = param_3;
        local_50 = param_4 + 1;
        _dispatch_after(dVar4,PTR___dispatch_main_q_00074480,&local_80);
        _objc_destroyWeak(auStack_58);
        _objc_destroyWeak(auStack_48);
        return;
      }
      IVar2 = _objc_getClass("AVAudioSession");
      IVar2 = objc_stub::sharedInstance(IVar2);
      objc_stub::setActive_withOptions_error_(IVar2,0,1,0);
      stopConnect(param_1);
      returnMessageName_withStatus_(param_1,0x79be8,0x79ce8);
      return;
    }
  }
  _objc_sync_enter();
  *(undefined8 *)(param_1 + 0x10) = 3;
  IVar2 = targetName(param_1);
  *(ID *)(param_1 + 0x28) = IVar2;
  IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSince1970(IVar2);
  *(undefined8 *)(param_1 + 0x38) = extraout_d0;
  uVar1 = _objc_opt_respondsToSelector(*(undefined8 *)(param_1 + 8),"routeUID");
  if (((uVar1 & 1) != 0) &&
     (IVar2 = objc_stub::performSelector_(*(ID *)(param_1 + 8),"routeUID"), IVar2 != 0)) {
    IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    NSUserDefaults::setObject_forKey_(IVar3,IVar2,&cf_AirPlayLastSuccessUID);
  }
  _objc_sync_exit(param_1);
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar3 = targetName(param_1);
  NSUserDefaults::setObject_forKey_(IVar2,IVar3,&cf_AirPlayLastSuccessHost);
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  lastSuccessTime(param_1);
  NSUserDefaults::setDouble_forKey_(IVar2,&cf_AirPlayLastSuccessTime);
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar2);
  returnMessageName_withStatus_(param_1,0x79be8,0x79cc8);
  return;
}

// --- K4dJxu9TsuDoiMtez9::stopConnect @ 0x287fc (0x287fc-0x28a5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void K4dJxu9TsuDoiMtez9::stopConnect(ID param_1,SEL param_2)

{
  ID IVar1;
  ulong uVar2;
  ID self;
  ID IVar3;
  long lVar4;
  ID IVar5;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  _objc_sync_enter();
  *(undefined8 *)(param_1 + 0x10) = 0;
  IVar1 = _objc_getClass("AVOutputContext");
  IVar1 = objc_stub::sharedSystemScreenContext(IVar1);
  if (IVar1 != 0) {
    uVar2 = _objc_opt_respondsToSelector(IVar1,"outputDevices");
    if ((uVar2 & 1) != 0) {
      self = objc_stub::outputDevices(IVar1);
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      lStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      local_110 = (long *)0x0;
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_120,auStack_d8,0x10)
      ;
      if (IVar3 != 0) {
        lVar4 = *local_110;
        do {
          IVar5 = 0;
          do {
            if (*local_110 != lVar4) {
              _objc_enumerationMutation(self);
            }
            objc_stub::removeOutputDevice_(IVar1,*(undefined8 *)(lStack_118 + IVar5 * 8));
            IVar5 = IVar5 + 1;
          } while (IVar3 != IVar5);
          IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                            (self,&local_120,auStack_d8,0x10);
        } while (IVar3 != 0);
      }
    }
    objc_stub::setOutputDevice_options_(IVar1,0,0);
  }
  _objc_getClass("AVRouteDetector");
  IVar1 = _objc_alloc_init();
  if (IVar1 != 0) {
    objc_stub::setRouteDetectionEnabled_(IVar1,0);
  }
  _objc_getClass("MPAVRoutingController");
  IVar1 = _objc_alloc_init();
  if (IVar1 != 0) {
    objc_stub::clearCachedRoutes(IVar1);
    objc_stub::setDiscoveryMode_(IVar1,0);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  IVar1 = _objc_getClass("AVAudioSession");
  IVar1 = objc_stub::sharedInstance(IVar1);
  objc_stub::setActive_withOptions_error_(IVar1,0,1,0);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_
            (IVar1,&cf_AVOutputContextDeviceDidChangeNotification,0);
  _objc_sync_exit(param_1);
  returnMessageName_withStatus_(param_1,0x79be8,0x79d28);
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- K4dJxu9TsuDoiMtez9::targetName @ 0x28b08 (0x28b08-0x28b0f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID K4dJxu9TsuDoiMtez9::targetName(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- K4dJxu9TsuDoiMtez9::setTargetName: @ 0x28b10 (0x28b10-0x28b1b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void K4dJxu9TsuDoiMtez9::setTargetName_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- K4dJxu9TsuDoiMtez9::retainRoutingController @ 0x28b1c (0x28b1c-0x28b23 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID K4dJxu9TsuDoiMtez9::retainRoutingController(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- K4dJxu9TsuDoiMtez9::setRetainRoutingController: @ 0x28b24 (0x28b24-0x28b2f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void K4dJxu9TsuDoiMtez9::setRetainRoutingController_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- K4dJxu9TsuDoiMtez9::lastSuccessHostName @ 0x28b30 (0x28b30-0x28b37 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID K4dJxu9TsuDoiMtez9::lastSuccessHostName(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- K4dJxu9TsuDoiMtez9::setLastSuccessHostName: @ 0x28b38 (0x28b38-0x28b43 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void K4dJxu9TsuDoiMtez9::setLastSuccessHostName_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- K4dJxu9TsuDoiMtez9::lastSuccessUID @ 0x28b44 (0x28b44-0x28b4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID K4dJxu9TsuDoiMtez9::lastSuccessUID(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- K4dJxu9TsuDoiMtez9::setLastSuccessUID: @ 0x28b4c (0x28b4c-0x28b57 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void K4dJxu9TsuDoiMtez9::setLastSuccessUID_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- K4dJxu9TsuDoiMtez9::lastSuccessTime @ 0x28b58 (0x28b58-0x28b5f inclusive) ---
/* Function Stack Size: 0x10 bytes */

double K4dJxu9TsuDoiMtez9::lastSuccessTime(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x38);
}

// --- K4dJxu9TsuDoiMtez9::setLastSuccessTime: @ 0x28b60 (0x28b60-0x28b67 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void K4dJxu9TsuDoiMtez9::setLastSuccessTime_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x38) = param_3;
  return;
}

// --- K4dJxu9TsuDoiMtez9::.cxx_destruct @ 0x28b68 (0x28b68-0x28bbb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void K4dJxu9TsuDoiMtez9::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
