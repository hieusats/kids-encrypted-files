// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_DeviceProof.dylib (arm64 slice SHA-256: d3cd7e5ae6ca9077fcff2620ab9a63835f1a2e3ddd2c891038ad0aeafb4ae1f2)
// Module:      AnnaLocationCore — CoreLocation & CoreMotion trajectory/heading simulator
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_e636691c828a034aaadc1e213cfdf46a88234c7968be936e6ca06dc7dc047b90
// ============================================================================
// --- AnnaLocationCore::sharedInstance @ 0x24500 (0x24500-0x24573 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::sharedInstance(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000b4680;
  local_30 = 0xc0000000;
  local_28 = FUN_00024574;
  puStack_20 = &DAT_000b4dd0;
  if (DAT_000ca320 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_000ca320,&local_38);
  }
  return DAT_000ca318;
}

// --- AnnaLocationCore::init @ 0x2459c (0x2459c-0x246cf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::init(ID param_1,SEL param_2)

{
  int iVar1;
  ID self;
  ID IVar2;
  undefined8 uVar3;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::AnnaLocationCore;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    iVar1 = _CACurrentMediaTime();
    *(double *)(self + 0x28) = (double)iVar1;
    *(undefined4 *)(self + 8) = 0;
    *(undefined1 *)(self + 0x50) = 0;
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    *(ID *)(self + 0x90) = IVar2;
    *(undefined4 *)(self + 0x3c) = 0;
    *(undefined8 *)(self + 0x20) = 0;
    *(undefined8 *)(self + 0x68) = 0;
    *(undefined8 *)(self + 0x60) = 0;
    *(undefined8 *)(self + 0x78) = 0;
    *(undefined8 *)(self + 0x70) = 0;
    *(undefined8 *)(self + 0x110) = 0x4014000000000000;
    *(undefined8 *)(self + 0x118) = 0;
    *(undefined8 *)(self + 0x40) = 0x4034000000000000;
    *(undefined8 *)(self + 0x48) = 0x3fb999999999999a;
    *(undefined8 *)(self + 0xc0) = 0x3f50624de0000000;
    *(undefined8 *)(self + 0xa0) = 0x4014000000000000;
    *(undefined8 *)(self + 0x98) = 0x3ff0000000000000;
    *(undefined8 *)(self + 0xb0) = 0x3fe0000000000000;
    *(undefined8 *)(self + 0xa8) = 0x4014000000000000;
    *(undefined8 *)(self + 0x138) = 0;
    *(undefined8 *)(self + 0x140) = 0;
    *(undefined8 *)(self + 0x130) = 0;
    IVar2 = NSDictionary::dictionary((ID)&_OBJC_CLASS___NSDictionary);
    uVar3 = *(undefined8 *)(self + 0xd8);
    *(ID *)(self + 0xd8) = IVar2;
    *(undefined8 *)(self + 0xe8) = 0;
    *(undefined8 *)(self + 0xf0) = 0;
    *(undefined8 *)(self + 0xf8) = 0;
    NSObject::getAdaptiveInterval(self,uVar3);
    NSObject::loadDefaultMotionsData(self);
    NSObject::loadDefaultLocationData(self);
    NSObject::updateSpoofedDatav9(self);
  }
  return self;
}

// --- AnnaLocationCore::loadDefaultLocationData @ 0x246d0 (0x246d0-0x2480f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::loadDefaultLocationData(ID param_1,SEL param_2)

{
  cfstringStruct *self;
  undefined8 uVar1;
  cfstringStruct *pcVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar6;
  
  uVar1 = _objc_autoreleasePoolPush();
  pcVar2 = (cfstringStruct *)objc_stub::gpsLat(DAT_000cc5f0);
  self = &cf_0;
  if (pcVar2 != (cfstringStruct *)0x0) {
    self = pcVar2;
  }
  pcVar3 = (cfstringStruct *)objc_stub::gpsLong(DAT_000cc5f0);
  pcVar2 = &cf_0;
  if (pcVar3 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar3;
  }
  objc_stub::doubleValue((ID)self);
  *(undefined8 *)(param_1 + 0x60) = extraout_d0;
  *(undefined8 *)(param_1 + 0x70) = extraout_d0;
  objc_stub::doubleValue((ID)pcVar2);
  *(undefined8 *)(param_1 + 0x68) = extraout_d0_00;
  *(undefined8 *)(param_1 + 0x78) = extraout_d0_00;
  uVar5 = extraout_d0_00;
  uVar6 = _CLLocationCoordinate2DMake(*(undefined8 *)(param_1 + 0x60),0);
  *(undefined8 *)(param_1 + 0x148) = uVar6;
  *(undefined8 *)(param_1 + 0x150) = uVar5;
  IVar4 = _objc_alloc(&_OBJC_CLASS___CLLocation);
  IVar4 = CLLocation::initWithLatitude_longitude_
                    (IVar4,*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  *(ID *)(param_1 + 0x80) = IVar4;
  objc_stub::insertObject_atIndex_(*(ID *)(param_1 + 0x90),uVar5,*(undefined8 *)(param_1 + 0x80),0);
  IVar4 = objc_stub::timezone(DAT_000cc5f0);
  uVar5 = *(undefined8 *)(param_1 + 200);
  *(ID *)(param_1 + 200) = IVar4;
  _objc_autoreleasePoolPop(uVar5,uVar1);
  return;
}

// --- AnnaLocationCore::loadDefaultMotionsData @ 0x24810 (0x24810-0x24b7f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::loadDefaultMotionsData(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar6;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = getNextMotionSample(param_1);
  *(ID *)(param_1 + 0xd8) = IVar2;
  if (*(long *)(param_1 + 0xd8) == 0) goto LAB_00024b64;
  IVar2 = objc_stub::isEqualToString_(*(ID *)(param_1 + 0xd0),&cf_running);
  if ((int)IVar2 == 0) {
    IVar2 = objc_stub::isEqualToString_(*(ID *)(param_1 + 0xd0),&cf_walking);
    if ((int)IVar2 != 0) {
      uVar4 = 1;
      goto LAB_00024890;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else {
    uVar4 = 2;
LAB_00024890:
    *(undefined4 *)(param_1 + 0x3c) = uVar4;
  }
  IVar2 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_attitude);
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_roll);
  if (IVar3 == 0) {
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  else {
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_roll);
    objc_stub::doubleValue(IVar3);
    *(undefined8 *)(param_1 + 0xe8) = extraout_d0;
  }
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_pitch);
  if (IVar3 == 0) {
    *(undefined8 *)(param_1 + 0xf0) = 0;
  }
  else {
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_pitch);
    objc_stub::doubleValue(IVar3);
    *(undefined8 *)(param_1 + 0xf0) = extraout_d0_00;
  }
  IVar3 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_yaw);
  if (IVar3 == 0) {
    *(undefined8 *)(param_1 + 0xf8) = 0;
  }
  else {
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_yaw);
    objc_stub::doubleValue(IVar2);
    *(undefined8 *)(param_1 + 0xf8) = extraout_d0_01;
  }
  IVar2 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_heading);
  objc_stub::doubleValue(IVar2);
  *(undefined8 *)(param_1 + 0xa8) = extraout_d0_02;
  objc_stub::motionsHeading_(DAT_000cc5f0,*(undefined8 *)(param_1 + 0xa8));
  IVar3 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_altitude);
  IVar2 = DAT_000cc5f0;
  if (IVar3 != 0) {
    objc_stub::doubleValue(IVar3);
    objc_stub::motionsAltitude_(IVar2);
    *(undefined8 *)(param_1 + 0xb0) = extraout_d0_03;
  }
  IVar2 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_updateInterval);
  if (IVar2 == 0) {
    *(undefined8 *)(param_1 + 0x98) = 0x3ff0000000000000;
    uVar6 = 0x3ff0000000000000;
  }
  else {
    IVar2 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_updateInterval);
    objc_stub::doubleValue(IVar2);
    *(undefined8 *)(param_1 + 0x98) = extraout_d0_04;
    uVar6 = *(undefined8 *)(param_1 + 0x98);
  }
  objc_stub::motionsTimeUpdate_(DAT_000cc5f0,uVar6);
  IVar2 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_pedometer);
  uVar6 = *(undefined8 *)(param_1 + 0xe0);
  *(ID *)(param_1 + 0xe0) = IVar2;
  IVar3 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xe0),uVar6,&cf_pace);
  IVar2 = DAT_000cc5f0;
  if (IVar3 != 0) {
    objc_stub::doubleValue(IVar3);
    objc_stub::motionsPace_(IVar2);
  }
  uVar6 = _objc_opt_new(&objc::class_t::FakeAttitude);
  uVar5 = *(undefined8 *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x100) = uVar6;
  objc_stub::setRoll_(*(ID *)(param_1 + 0x100),uVar5,*(undefined8 *)(param_1 + 0xe8));
  objc_stub::setPitch_(*(ID *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0xf0));
  objc_stub::setYaw_(*(ID *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0xf8));
LAB_00024b64:
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- AnnaLocationCore::loadDefaultMotionSequence @ 0x24b80 (0x24b80-0x24c7b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::loadDefaultMotionSequence(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    return;
  }
  IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  *(ID *)(param_1 + 0x18) = IVar1;
  IVar1 = objc_stub::motionsProfiles(DAT_000cc5f0);
  if (IVar1 != 0) {
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      IVar4 = objc_stub::allKeys(IVar1);
      IVar4 = objc_stub::firstObject(IVar4);
      uVar2 = *(undefined8 *)(param_1 + 0xd0);
      *(ID *)(param_1 + 0xd0) = IVar4;
      IVar4 = *(ID *)(param_1 + 0x18);
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,uVar2,*(undefined8 *)(param_1 + 0xd0));
      objc_stub::addObjectsFromArray_(IVar4,IVar1);
    }
  }
  return;
}

// --- AnnaLocationCore::getNextMotionSample @ 0x24c7c (0x24c7c-0x24cfb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::getNextMotionSample(ID param_1,SEL param_2)

{
  ulong uVar1;
  ID IVar2;
  undefined8 uVar3;
  
  if ((*(ID *)(param_1 + 0x18) == 0) ||
     (IVar2 = objc_stub::count(*(ID *)(param_1 + 0x18)), IVar2 == 0)) {
    loadDefaultMotionSequence(param_1);
    if (*(ID *)(param_1 + 0x18) == 0) {
      return 0;
    }
    IVar2 = objc_stub::count(*(ID *)(param_1 + 0x18));
    if (IVar2 == 0) {
      return 0;
    }
  }
  uVar1 = *(ulong *)(param_1 + 0x20);
  IVar2 = objc_stub::count(*(ID *)(param_1 + 0x18));
  if (uVar1 < IVar2) {
    uVar3 = *(undefined8 *)(param_1 + 0x20);
  }
  else {
    uVar3 = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  IVar2 = objc_stub::objectAtIndexedSubscript_(*(ID *)(param_1 + 0x18),uVar3);
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
  return IVar2;
}

// --- AnnaLocationCore::startInFirstTimeLaunch @ 0x24cfc (0x24cfc-0x24d9b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::startInFirstTimeLaunch(ID param_1,SEL param_2)

{
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  ID local_30;
  ID IStack_28;
  
  local_30 = CurrentActiveManager(param_1);
  if (local_30 != 0) {
    local_50 = PTR___NSConcreteStackBlock_000b4680;
    local_48 = 0xc2000000;
    local_40 = FUN_00024d9c;
    puStack_38 = &DAT_000b4e90;
    if (DAT_000ca328 != -1) {
      IStack_28 = param_1;
      _dispatch_once(&DAT_000ca328,&local_50);
    }
  }
  return;
}

// --- AnnaLocationCore::CurrentActiveManager @ 0x24f5c (0x24f5c-0x24f97 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::CurrentActiveManager(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _os_unfair_lock_lock(param_1 + 8);
  IVar1 = *(ID *)(param_1 + 0x58);
  _os_unfair_lock_unlock(param_1 + 8);
  return IVar1;
}

// --- AnnaLocationCore::currentSpoofedLocation @ 0x24f98 (0x24f98-0x24fd3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::currentSpoofedLocation(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _os_unfair_lock_lock(param_1 + 8);
  IVar1 = *(ID *)(param_1 + 0x80);
  _os_unfair_lock_unlock(param_1 + 8);
  return IVar1;
}

// --- AnnaLocationCore::prevSpoofedLocation @ 0x24fd4 (0x24fd4-0x2500f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::prevSpoofedLocation(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _os_unfair_lock_lock(param_1 + 8);
  IVar1 = *(ID *)(param_1 + 0x88);
  _os_unfair_lock_unlock(param_1 + 8);
  return IVar1;
}

// --- AnnaLocationCore::locationsArray @ 0x25010 (0x25010-0x2504b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::locationsArray(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _os_unfair_lock_lock(param_1 + 8);
  IVar1 = *(ID *)(param_1 + 0x90);
  _os_unfair_lock_unlock(param_1 + 8);
  return IVar1;
}

// --- AnnaLocationCore::currentSpoofedCoordinate @ 0x2504c (0x2504c-0x2508b inclusive) ---
/* Function Stack Size: 0x10 bytes */

CLLocationCoordinate2D AnnaLocationCore::currentSpoofedCoordinate(ID param_1,SEL param_2)

{
  CLLocationCoordinate2D CVar1;
  
  _os_unfair_lock_lock(param_1 + 8);
  CVar1 = *(CLLocationCoordinate2D *)(param_1 + 0x148);
  _os_unfair_lock_unlock(param_1 + 8);
  return CVar1;
}

// --- AnnaLocationCore::startGenerateWorkerWithTimer @ 0x2508c (0x2508c-0x251ff inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::startGenerateWorkerWithTimer(ID param_1,SEL param_2)

{
  ID IVar1;
  dispatch_queue_t queue;
  dispatch_source_t pdVar2;
  dispatch_time_t start;
  undefined8 uVar3;
  double dVar4;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  IVar1 = currentSpoofedLocation(param_1);
  if (IVar1 == 0) {
    getAdaptiveInterval(param_1);
    updateSpoofedDatav9(param_1);
  }
  if (((*(byte *)(param_1 + 0x50) & 1) == 0) && (*(long *)(param_1 + 0x10) == 0)) {
    _os_unfair_lock_lock(param_1 + 8);
    queue = _dispatch_get_global_queue(2,0);
    pdVar2 = _dispatch_source_create
                       ((dispatch_source_type_t)PTR___dispatch_source_type_timer_000b46f8,0,0,queue)
    ;
    *(dispatch_source_t *)(param_1 + 0x10) = pdVar2;
    dVar4 = *(double *)(param_1 + 0x98);
    pdVar2 = *(dispatch_source_t *)(param_1 + 0x10);
    start = _dispatch_time(0,0);
    _dispatch_source_set_timer(pdVar2,start,(long)(dVar4 * 0.5 * 1000000000.0),0);
    _objc_initWeak(auStack_38,param_1);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    local_60 = PTR___NSConcreteStackBlock_000b4680;
    local_58 = 0xc2000000;
    local_50 = FUN_00025200;
    puStack_48 = &DAT_000b5c78;
    _objc_copyWeak(auStack_40,auStack_38);
    _dispatch_source_set_event_handler(uVar3,&local_60);
    _dispatch_resume(*(_os_object_s **)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x50) = 1;
    _os_unfair_lock_unlock(param_1 + 8);
    _objc_destroyWeak(auStack_40);
    _objc_destroyWeak(auStack_38);
  }
  return;
}

// --- AnnaLocationCore::stopWorkerTimer @ 0x252a8 (0x252a8-0x252eb inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::stopWorkerTimer(ID param_1,SEL param_2)

{
  _os_unfair_lock_lock(param_1 + 8);
  if (*(dispatch_source_t *)(param_1 + 0x10) != (dispatch_source_t)0x0) {
    _dispatch_source_cancel(*(dispatch_source_t *)(param_1 + 0x10));
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  _os_unfair_lock_unlock(param_1 + 8);
  return;
}

// --- AnnaLocationCore::setCurrentManager: @ 0x252ec (0x252ec-0x25347 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setCurrentManager_(ID param_1,SEL param_2,ID param_3)

{
  if (param_3 != 0) {
    _objc_sync_enter();
    setCurrentActiveManager_(param_1,param_3);
    _objc_sync_exit(param_1);
  }
  return;
}

// --- AnnaLocationCore::getAdaptiveInterval @ 0x2535c (0x2535c-0x254a7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::getAdaptiveInterval(ID param_1,SEL param_2)

{
  int iVar1;
  u_int32_t uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar2 = _arc4random_uniform(100);
  if ((int)uVar2 < 0x3c) {
    uVar6 = 2;
LAB_00025390:
    *(undefined4 *)(param_1 + 0x54) = uVar6;
  }
  else {
    if (uVar2 < 0x5a) {
      uVar6 = 1;
      goto LAB_00025390;
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 2) {
    *(undefined8 *)(param_1 + 0x98) = 0x3ff0000000000000;
    uVar2 = _arc4random_uniform(4);
    *(double *)(param_1 + 0x110) = (double)uVar2 + 3.0;
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (uVar4 = _objc_opt_respondsToSelector(*(long *)(param_1 + 0x58),"setActivityType:"),
       (uVar4 & 1) != 0)) {
      uVar5 = 2;
      goto LAB_0002548c;
    }
  }
  else if (iVar1 == 1) {
    *(undefined8 *)(param_1 + 0x98) = 0x4004000000000000;
    uVar2 = _arc4random_uniform(4);
    *(double *)(param_1 + 0x110) = (double)uVar2 + 5.0;
    if ((*(long *)(param_1 + 0x58) != 0) &&
       (uVar4 = _objc_opt_respondsToSelector(*(long *)(param_1 + 0x58),"setActivityType:"),
       (uVar4 & 1) != 0)) {
      uVar5 = 3;
      goto LAB_0002548c;
    }
  }
  else {
    if (iVar1 == 0) {
      *(undefined8 *)(param_1 + 0x98) = 0x4008000000000000;
      uVar2 = _arc4random_uniform(3);
      lVar3 = *(long *)(param_1 + 0x58);
      *(double *)(param_1 + 0x110) = (double)uVar2 + 2.0;
    }
    else {
      lVar3 = *(long *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x98) = 0x4024000000000000;
      *(undefined8 *)(param_1 + 0x110) = 0x4014000000000000;
    }
    if ((lVar3 != 0) &&
       (uVar4 = _objc_opt_respondsToSelector(lVar3,"setActivityType:"), (uVar4 & 1) != 0)) {
      uVar5 = 1;
LAB_0002548c:
      objc_stub::setActivityType_(*(ID *)(param_1 + 0x58),uVar5);
      return;
    }
  }
  return;
}

// --- AnnaLocationCore::updateMovementState: @ 0x254a8 (0x254a8-0x255a7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::updateMovementState_(ID param_1,SEL param_2,double param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar2 = 2;
  if (param_3 < 2.5) {
    iVar2 = 1;
  }
  iVar1 = 0;
  if (0.5 <= param_3) {
    iVar1 = iVar2;
  }
  if (iVar1 != *(int *)(param_1 + 0x3c)) {
    *(int *)(param_1 + 0x3c) = iVar1;
    if (iVar1 == 2) {
      iVar2 = _VuX1SEpe2YfAspxKSKLIFeb(0x4079000000000000,0x4085e00000000000);
      *(double *)(param_1 + 0x40) = (double)iVar2;
      uVar3 = 0x3ff3333333333333;
      uVar4 = 0x4004000000000000;
    }
    else if (iVar1 == 1) {
      iVar2 = _VuX1SEpe2YfAspxKSKLIFeb(0x4034000000000000,0x4046800000000000);
      *(double *)(param_1 + 0x40) = (double)iVar2;
      uVar3 = 0x3fd999999999999a;
      uVar4 = 0x3fe6666666666666;
    }
    else {
      iVar2 = _VuX1SEpe2YfAspxKSKLIFeb(0x3ff0000000000000,0x4014000000000000);
      *(double *)(param_1 + 0x40) = (double)iVar2;
      uVar3 = 0x3fb999999999999a;
      uVar4 = 0x3fc999999999999a;
    }
    iVar2 = _VuX1SEpe2YfAspxKSKLIFeb(uVar3,uVar4);
    *(double *)(param_1 + 0x48) = (double)iVar2;
  }
  return;
}

// --- AnnaLocationCore::calculateBearingFromPrev2Current @ 0x255a8 (0x255a8-0x256a3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double __thiscall
AnnaLocationCore::calculateBearingFromPrev2Current(AnnaLocationCore *this,ID param_1,SEL param_2)

{
  undefined8 uVar1;
  double extraout_d0;
  double dVar2;
  double dVar3;
  double dVar4;
  double in_d1;
  double dVar5;
  double dVar6;
  double dVar7;
  
  uVar1 = _objc_autoreleasePoolPush();
  dVar6 = -1.0;
  if ((*(ID *)(this + 0x88) != 0) && (0.0 < *(double *)(this + 0x148))) {
    objc_stub::coordinate(*(ID *)(this + 0x88));
    dVar5 = *(double *)(this + 0x148) * 3.141592653589793;
    dVar7 = dVar5 / 180.0;
    dVar2 = (double)___sincos_stret((*(double *)(this + 0x150) * 3.141592653589793) / 180.0 -
                                    (in_d1 * 3.141592653589793) / 180.0);
    dVar6 = dVar5;
    dVar3 = (double)___sincos_stret(dVar7);
    dVar7 = dVar6;
    dVar4 = (double)___sincos_stret((extraout_d0 * 3.141592653589793) / 180.0);
    dVar6 = (double)_atan2(dVar6 * dVar2,-(dVar4 * dVar6) * dVar5 + dVar3 * dVar7);
    dVar6 = (double)_fmod((dVar6 * 180.0) / 3.141592653589793 + 360.0);
  }
  _objc_autoreleasePoolPop(uVar1);
  return dVar6;
}

// --- AnnaLocationCore::updateCoordinatesAroundLat:andLon: @ 0x256a4 (0x256a4-0x2582b inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AnnaLocationCore::updateCoordinatesAroundLat_andLon_
               (ID param_1,SEL param_2,double param_3,double param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  double extraout_d0;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = _objc_alloc(&_OBJC_CLASS___CLLocation);
  IVar2 = CLLocation::initWithLatitude_longitude_
                    (IVar2,*(undefined8 *)(param_1 + 0x60),*(undefined8 *)(param_1 + 0x68));
  IVar3 = _objc_alloc(&_OBJC_CLASS___CLLocation);
  IVar3 = CLLocation::initWithLatitude_longitude_(IVar3,param_3,param_4);
  CLLocation::distanceFromLocation_(IVar3,IVar2);
  if (extraout_d0 <= *(double *)(param_1 + 0x40)) {
    dVar10 = *(double *)(param_1 + 0x70);
    dVar7 = *(double *)(param_1 + 0x78);
  }
  else {
    dVar9 = (param_4 * 3.141592653589793) / 180.0;
    dVar10 = *(double *)(param_1 + 0x60);
    dVar4 = (double)___sincos_stret((*(double *)(param_1 + 0x68) * 3.141592653589793) / 180.0 -
                                    dVar9);
    dVar7 = dVar9;
    dVar5 = (double)___sincos_stret((dVar10 * 3.141592653589793) / 180.0);
    dVar10 = dVar7;
    dVar6 = (double)___sincos_stret((param_3 * 3.141592653589793) / 180.0);
    dVar5 = -(dVar6 * dVar7) * dVar9 + dVar5 * dVar10;
    _atan2(dVar7 * dVar4);
    dVar7 = (double)___sincos_stret();
    *(double *)(param_1 + 0x78) =
         *(double *)(param_1 + 0x78) + (dVar7 + dVar7) / (dVar10 * 111111.0);
    *(double *)(param_1 + 0x70) = *(double *)(param_1 + 0x70) + (dVar5 + dVar5) / 111111.0;
    dVar7 = (double)FUN_0002582c(0,0x3ec0c6f7a0b5ed8d);
    dVar10 = dVar7 + *(double *)(param_1 + 0x70);
    dVar7 = dVar7 + *(double *)(param_1 + 0x78);
    *(double *)(param_1 + 0x70) = dVar10;
    *(double *)(param_1 + 0x78) = dVar7;
  }
  uVar8 = _CLLocationCoordinate2DMake(dVar10);
  *(undefined8 *)(param_1 + 0x148) = uVar8;
  *(double *)(param_1 + 0x150) = dVar7;
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- AnnaLocationCore::createCourse @ 0x258a8 (0x258a8-0x2592f inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::createCourse(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  dVar2 = calculateBearingFromPrev2Current(param_1);
  if (dVar2 < 0.0) {
    dVar2 = *(double *)(param_1 + 0xa8);
  }
  dVar3 = (double)FUN_0002582c(0,0x4008000000000000);
  dVar2 = dVar2 + dVar3;
  dVar3 = dVar2 + 360.0;
  if (0.0 <= dVar2) {
    dVar3 = dVar2;
  }
  dVar2 = dVar3 + -360.0;
  if (dVar3 <= 360.0) {
    dVar2 = dVar3;
  }
  _objc_autoreleasePoolPop(uVar1);
  return dVar2;
}

// --- AnnaLocationCore::generateNewTurn @ 0x25930 (0x25930-0x259b3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::generateNewTurn(ID param_1,SEL param_2)

{
  u_int32_t uVar1;
  undefined8 uVar2;
  double dVar3;
  undefined8 uVar4;
  double dVar5;
  
  uVar2 = _objc_autoreleasePoolPush();
  uVar1 = _arc4random_uniform(100);
  uVar4 = 0x4000000000000000;
  if (0x54 < uVar1) {
    uVar1 = _arc4random_uniform(100);
    uVar4 = 0x4024000000000000;
    if (0x5e < uVar1) {
      uVar4 = 0x4046800000000000;
    }
  }
  dVar3 = (double)FUN_0002582c(0,uVar4);
  uVar1 = _arc4random_uniform(2);
  dVar5 = -dVar3;
  if (uVar1 != 0) {
    dVar5 = dVar3;
  }
  _objc_autoreleasePoolPop(uVar2);
  return dVar5;
}

// --- AnnaLocationCore::finalizeLocationUpdate @ 0x259b4 (0x259b4-0x25b57 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::finalizeLocationUpdate(ID param_1,SEL param_2)

{
  u_int32_t uVar1;
  ID IVar2;
  ID IVar3;
  double dVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  IVar2 = createNewCLHeadingv4(param_1);
  *(ID *)(param_1 + 0x108) = IVar2;
  dVar6 = *(double *)(param_1 + 0x110);
  uVar1 = _arc4random_uniform(0x14);
  dVar4 = createCourse(param_1);
  *(double *)(param_1 + 0xb8) = dVar4;
  if (*(double *)(param_1 + 0xc0) < 0.1) {
    uVar5 = FUN_0002582c();
    *(undefined8 *)(param_1 + 0xc0) = uVar5;
    *(undefined8 *)(param_1 + 0xb8) = 0xbff0000000000000;
  }
  dVar4 = (double)FUN_0002582c(0,0x4000000000000000);
  IVar2 = _objc_alloc(&_OBJC_CLASS___CLLocation);
  uVar5 = *(undefined8 *)(param_1 + 0xb0);
  uVar7 = *(undefined8 *)(param_1 + 0xb8);
  uVar8 = *(undefined8 *)(param_1 + 0xc0);
  IVar3 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  IVar2 = CLLocation::
          initWithCoordinate_altitude_horizontalAccuracy_verticalAccuracy_course_speed_timestamp_
                    (IVar2,*(undefined8 *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x150),uVar5,
                     dVar6 + (double)uVar1 / 10.0,dVar4 + 5.0,uVar7,uVar8,IVar3);
  uVar5 = *(undefined8 *)(param_1 + 0x80);
  *(ID *)(param_1 + 0x80) = IVar2;
  IVar2 = *(ID *)(param_1 + 0x90);
  if (IVar2 == 0) {
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    uVar5 = *(undefined8 *)(param_1 + 0x90);
    *(ID *)(param_1 + 0x90) = IVar2;
    IVar2 = *(ID *)(param_1 + 0x90);
  }
  objc_stub::insertObject_atIndex_(IVar2,uVar5,*(undefined8 *)(param_1 + 0x80),0);
  IVar2 = objc_stub::count(*(ID *)(param_1 + 0x90));
  if (IVar2 < 6) {
    return;
  }
  objc_stub::removeLastObject(*(ID *)(param_1 + 0x90));
  return;
}

// --- AnnaLocationCore::updateSpoofedDatav9 @ 0x25b58 (0x25b58-0x25d27 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::updateSpoofedDatav9(ID param_1,SEL param_2)

{
  u_int32_t uVar1;
  u_int32_t uVar2;
  undefined8 uVar3;
  double extraout_d0;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  if ((*(double *)(param_1 + 0x60) == 0.0) || (*(double *)(param_1 + 0x68) == 0.0)) {
    loadDefaultLocationData(param_1);
    return;
  }
  _os_unfair_lock_lock(param_1 + 8);
  uVar3 = _objc_autoreleasePoolPush();
  objc_stub::motionsPace_(DAT_000cc5f0,0);
  dVar6 = extraout_d0 / 3.6;
  if (extraout_d0 <= 50.0) {
    dVar6 = extraout_d0;
  }
  dVar6 = (double)FUN_0002582c(dVar6,0x3fb999999999999a);
  *(double *)(param_1 + 0xc0) = dVar6;
  updateMovementState_(param_1,dVar6);
  dVar4 = *(double *)(param_1 + 0xc0) * *(double *)(param_1 + 0x98);
  dVar6 = 3.0;
  if (dVar4 <= 3.0) {
    dVar6 = dVar4;
  }
  uVar1 = _arc4random_uniform(100);
  if (uVar1 < 10) {
    dVar6 = (double)FUN_0002582c(0x3fe0000000000000,0x3fb999999999999a);
  }
  dVar4 = generateNewTurn(param_1);
  dVar7 = 360.0;
  dVar4 = (double)_fmod(dVar4 + *(double *)(param_1 + 0xa8) + 360.0);
  *(double *)(param_1 + 0xa8) = dVar4;
  dVar4 = (double)___sincos_stret((dVar4 * 3.141592653589793) / 180.0);
  dVar5 = (double)_cos((*(double *)(param_1 + 0x70) * 3.141592653589793) / 180.0);
  uVar1 = _arc4random();
  uVar2 = _arc4random();
  updateCoordinatesAroundLat_andLon_
            (param_1,((double)uVar1 / 4294967295.0) * 2e-06 + -1e-06 +
                     *(double *)(param_1 + 0x70) + (dVar6 * dVar7) / 111111.0,
             ((double)uVar2 / 4294967295.0) * 2e-06 + -1e-06 +
             *(double *)(param_1 + 0x78) + (dVar6 * dVar4) / (dVar5 * 111111.0));
  finalizeLocationUpdate(param_1);
  _objc_autoreleasePoolPop(uVar3);
  _os_unfair_lock_unlock(param_1 + 8);
  return;
}

// --- AnnaLocationCore::createNewCLHeadingv4 @ 0x25d28 (0x25d28-0x26087 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::createNewCLHeadingv4(ID param_1,SEL param_2)

{
  undefined4 uVar1;
  u_int32_t uVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  double dVar7;
  double extraout_d0;
  double extraout_d0_00;
  double dVar8;
  double dVar9;
  double extraout_d0_01;
  undefined8 extraout_d0_02;
  double extraout_d0_03;
  double dVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  
  uVar3 = _objc_autoreleasePoolPush();
  uVar2 = _arc4random();
  dVar14 = 360.0;
  dVar7 = (double)_fmod(*(double *)(param_1 + 0xa8) + ((double)uVar2 / 4294967295.0 + -0.5) * 0.8 +
                        360.0);
  IVar4 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0xd8),&cf_magneticField);
  dVar10 = 45.0;
  if ((IVar4 != 0) && (IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_x), IVar5 != 0)) {
    IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_x);
    objc_stub::doubleValue(IVar5);
    IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_y);
    objc_stub::doubleValue(IVar5);
    dVar8 = SQRT(extraout_d0_00 * extraout_d0_00 + extraout_d0 * extraout_d0);
    dVar14 = 40.0;
    dVar10 = 40.0;
    if (20.0 <= dVar8) {
      dVar10 = dVar8;
    }
  }
  dVar8 = (double)___sincos_stret((dVar7 * 3.141592653589793) / 180.0,0);
  dVar9 = (double)FUN_0002582c(0,0x3fe0000000000000);
  *(double *)(param_1 + 0x130) = dVar9 + dVar10 * dVar14;
  uVar6 = FUN_0002582c(0,0x3fe0000000000000);
  *(double *)(param_1 + 0x138) = extraout_d0_01 - dVar10 * dVar8;
  if (IVar4 != 0) {
    IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_z);
    uVar6 = 0;
    if (IVar5 != 0) {
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_z);
      objc_stub::doubleValue(IVar4);
      *(undefined8 *)(param_1 + 0x140) = extraout_d0_02;
      uVar6 = 0;
      goto LAB_00025f2c;
    }
  }
  uVar6 = FUN_0002582c(0,0x3ff0000000000000,uVar6);
  *(double *)(param_1 + 0x140) = extraout_d0_03 + -40.0;
LAB_00025f2c:
  dVar8 = (*(double *)(param_1 + 0x70) * 3.141592653589793) / 180.0;
  dVar10 = (double)_sin((*(double *)(param_1 + 0x78) * 3.141592653589793) / 180.0,uVar6);
  dVar14 = (double)_cos(dVar8);
  dVar8 = (double)_sin(dVar8 + dVar8);
  dVar14 = dVar8 * 5.0 + dVar14 * dVar10 * 10.0;
  dVar10 = 20.0;
  if (dVar14 <= 20.0) {
    dVar10 = dVar14;
  }
  dVar14 = -20.0;
  if (-20.0 <= dVar10) {
    dVar14 = dVar10;
  }
  uVar6 = _fmod((dVar7 - dVar14) + 360.0,0x4076800000000000);
  *(undefined8 *)(param_1 + 0x118) = uVar6;
  *(double *)(param_1 + 0x120) = dVar7;
  uVar2 = _arc4random();
  *(double *)(param_1 + 0x128) =
       *(double *)(param_1 + 0x110) + (((double)uVar2 / 4294967295.0) * 30.0 + 5.0) * 0.3;
  IVar4 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSinceReferenceDate(IVar4);
  uVar13 = *(undefined8 *)(param_1 + 0x138);
  uVar12 = *(undefined8 *)(param_1 + 0x130);
  uVar6 = *(undefined8 *)(param_1 + 0x140);
  uVar15 = *(undefined8 *)(param_1 + 0x120);
  uVar16 = *(undefined8 *)(param_1 + 0x128);
  uVar1 = *(undefined4 *)(param_1 + 0x54);
  uVar11 = *(undefined8 *)(param_1 + 0x118);
  IVar4 = _objc_alloc(&_OBJC_CLASS___CLHeading);
  local_98 = 0;
  uStack_90 = 0;
  local_a0 = 0x403e000000000000;
  local_d8 = uVar12;
  uStack_d0 = uVar13;
  local_c8 = uVar6;
  uStack_c0 = uVar11;
  local_b8 = uVar15;
  uStack_b0 = uVar16;
  local_88 = uVar1;
  IVar4 = CLHeading::initWithClientHeading_(IVar4,&local_d8);
  uVar6 = *(undefined8 *)(param_1 + 0x108);
  *(ID *)(param_1 + 0x108) = IVar4;
  _objc_autoreleasePoolPop(uVar6,uVar3);
  return *(ID *)(param_1 + 0x108);
}

// --- AnnaLocationCore::isTimerRunning @ 0x26088 (0x26088-0x26093 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool AnnaLocationCore::isTimerRunning(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 0x50) & 1;
}

// --- AnnaLocationCore::setIsTimerRunning: @ 0x26094 (0x26094-0x2609b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void AnnaLocationCore::setIsTimerRunning_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x50) = (char)param_3;
  return;
}

// --- AnnaLocationCore::setCurrentActiveManager: @ 0x2609c (0x2609c-0x260a7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setCurrentActiveManager_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- AnnaLocationCore::startLAT @ 0x260a8 (0x260a8-0x260af inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::startLAT(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x60);
}

// --- AnnaLocationCore::setStartLAT: @ 0x260b0 (0x260b0-0x260b7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setStartLAT_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x60) = param_3;
  return;
}

// --- AnnaLocationCore::startLON @ 0x260b8 (0x260b8-0x260bf inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::startLON(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x68);
}

// --- AnnaLocationCore::setStartLON: @ 0x260c0 (0x260c0-0x260c7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setStartLON_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x68) = param_3;
  return;
}

// --- AnnaLocationCore::prevLAT @ 0x260c8 (0x260c8-0x260cf inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::prevLAT(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x70);
}

// --- AnnaLocationCore::setPrevLAT: @ 0x260d0 (0x260d0-0x260d7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setPrevLAT_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x70) = param_3;
  return;
}

// --- AnnaLocationCore::prevLON @ 0x260d8 (0x260d8-0x260df inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::prevLON(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x78);
}

// --- AnnaLocationCore::setPrevLON: @ 0x260e0 (0x260e0-0x260e7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setPrevLON_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x78) = param_3;
  return;
}

// --- AnnaLocationCore::setCurrentSpoofedLocation: @ 0x260e8 (0x260e8-0x260f3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setCurrentSpoofedLocation_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x80) = param_3;
  return;
}

// --- AnnaLocationCore::setPrevSpoofedLocation: @ 0x260f4 (0x260f4-0x260ff inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setPrevSpoofedLocation_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x88) = param_3;
  return;
}

// --- AnnaLocationCore::setLocationsArray: @ 0x26100 (0x26100-0x2610b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setLocationsArray_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x90) = param_3;
  return;
}

// --- AnnaLocationCore::setCurrentSpoofedCoordinate: @ 0x2610c (0x2610c-0x26113 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void AnnaLocationCore::setCurrentSpoofedCoordinate_
               (ID param_1,SEL param_2,CLLocationCoordinate2D param_3)

{
  *(double *)(param_1 + 0x148) = param_3.field0_0x0;
  *(double *)(param_1 + 0x150) = param_3.field1_0x8;
  return;
}

// --- AnnaLocationCore::updateInterval @ 0x26114 (0x26114-0x2611b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::updateInterval(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x98);
}

// --- AnnaLocationCore::setUpdateInterval: @ 0x2611c (0x2611c-0x26123 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setUpdateInterval_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x98) = param_3;
  return;
}

// --- AnnaLocationCore::lastHeading @ 0x26124 (0x26124-0x2612b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::lastHeading(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xa0);
}

// --- AnnaLocationCore::setLastHeading: @ 0x2612c (0x2612c-0x26133 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setLastHeading_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xa0) = param_3;
  return;
}

// --- AnnaLocationCore::headingValue @ 0x26134 (0x26134-0x2613b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::headingValue(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xa8);
}

// --- AnnaLocationCore::setHeadingValue: @ 0x2613c (0x2613c-0x26143 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setHeadingValue_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xa8) = param_3;
  return;
}

// --- AnnaLocationCore::altitudeValue @ 0x26144 (0x26144-0x2614b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::altitudeValue(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xb0);
}

// --- AnnaLocationCore::setAltitudeValue: @ 0x2614c (0x2614c-0x26153 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setAltitudeValue_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xb0) = param_3;
  return;
}

// --- AnnaLocationCore::currentCourse @ 0x26154 (0x26154-0x2615b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::currentCourse(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xb8);
}

// --- AnnaLocationCore::setCurrentCourse: @ 0x2615c (0x2615c-0x26163 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setCurrentCourse_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xb8) = param_3;
  return;
}

// --- AnnaLocationCore::currentSpeed @ 0x26164 (0x26164-0x2616b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::currentSpeed(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xc0);
}

// --- AnnaLocationCore::setCurrentSpeed: @ 0x2616c (0x2616c-0x26173 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setCurrentSpeed_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xc0) = param_3;
  return;
}

// --- AnnaLocationCore::spoofTZ @ 0x26174 (0x26174-0x2617b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::spoofTZ(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 200);
}

// --- AnnaLocationCore::setSpoofTZ: @ 0x2617c (0x2617c-0x26183 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setSpoofTZ_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 200) = param_3;
  return;
}

// --- AnnaLocationCore::myActivity @ 0x26184 (0x26184-0x2618b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::myActivity(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xd0);
}

// --- AnnaLocationCore::setMyActivity: @ 0x2618c (0x2618c-0x26193 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyActivity_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xd0) = param_3;
  return;
}

// --- AnnaLocationCore::myMotions @ 0x26194 (0x26194-0x2619b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::myMotions(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xd8);
}

// --- AnnaLocationCore::setMyMotions: @ 0x2619c (0x2619c-0x261a7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyMotions_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xd8) = param_3;
  return;
}

// --- AnnaLocationCore::pedoData @ 0x261a8 (0x261a8-0x261af inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::pedoData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0xe0);
}

// --- AnnaLocationCore::setPedoData: @ 0x261b0 (0x261b0-0x261bb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setPedoData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0xe0) = param_3;
  return;
}

// --- AnnaLocationCore::myRoll @ 0x261bc (0x261bc-0x261c3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::myRoll(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xe8);
}

// --- AnnaLocationCore::setMyRoll: @ 0x261c4 (0x261c4-0x261cb inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyRoll_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xe8) = param_3;
  return;
}

// --- AnnaLocationCore::myPitch @ 0x261cc (0x261cc-0x261d3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::myPitch(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xf0);
}

// --- AnnaLocationCore::setMyPitch: @ 0x261d4 (0x261d4-0x261db inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyPitch_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xf0) = param_3;
  return;
}

// --- AnnaLocationCore::myYaw @ 0x261dc (0x261dc-0x261e3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::myYaw(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0xf8);
}

// --- AnnaLocationCore::setMyYaw: @ 0x261e4 (0x261e4-0x261eb inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyYaw_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0xf8) = param_3;
  return;
}

// --- AnnaLocationCore::attSpoof @ 0x261ec (0x261ec-0x261f7 inclusive) ---
/* WARNING: Function: _objc_getProperty replaced with injection: _objc_getProperty_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::attSpoof(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x100);
}

// --- AnnaLocationCore::setAttSpoof: @ 0x261f8 (0x261f8-0x261ff inclusive) ---
/* WARNING: Function: _objc_setProperty_atomic replaced with injection: _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setAttSpoof_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x100) = param_3;
  return;
}

// --- AnnaLocationCore::currentHeading @ 0x26200 (0x26200-0x2620b inclusive) ---
/* WARNING: Function: _objc_getProperty replaced with injection: _objc_getProperty_fixup */
/* Function Stack Size: 0x10 bytes */

ID AnnaLocationCore::currentHeading(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x108);
}

// --- AnnaLocationCore::setCurrentHeading: @ 0x2620c (0x2620c-0x26213 inclusive) ---
/* WARNING: Function: _objc_setProperty_atomic replaced with injection: _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setCurrentHeading_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x108) = param_3;
  return;
}

// --- AnnaLocationCore::dynamicAccuracy @ 0x26214 (0x26214-0x2621b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::dynamicAccuracy(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x110);
}

// --- AnnaLocationCore::setDynamicAccuracy: @ 0x2621c (0x2621c-0x26223 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setDynamicAccuracy_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x110) = param_3;
  return;
}

// --- AnnaLocationCore::magneticHeading @ 0x26224 (0x26224-0x2622b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::magneticHeading(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x118);
}

// --- AnnaLocationCore::setMagneticHeading: @ 0x2622c (0x2622c-0x26233 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMagneticHeading_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x118) = param_3;
  return;
}

// --- AnnaLocationCore::trueHeading @ 0x26234 (0x26234-0x2623b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::trueHeading(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x120);
}

// --- AnnaLocationCore::setTrueHeading: @ 0x2623c (0x2623c-0x26243 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setTrueHeading_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x120) = param_3;
  return;
}

// --- AnnaLocationCore::headingAccuracy @ 0x26244 (0x26244-0x2624b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::headingAccuracy(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x128);
}

// --- AnnaLocationCore::setHeadingAccuracy: @ 0x2624c (0x2624c-0x26253 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setHeadingAccuracy_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x128) = param_3;
  return;
}

// --- AnnaLocationCore::myHeadX @ 0x26254 (0x26254-0x2625b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::myHeadX(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x130);
}

// --- AnnaLocationCore::setMyHeadX: @ 0x2625c (0x2625c-0x26263 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyHeadX_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x130) = param_3;
  return;
}

// --- AnnaLocationCore::myHeadY @ 0x26264 (0x26264-0x2626b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::myHeadY(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x138);
}

// --- AnnaLocationCore::setMyHeadY: @ 0x2626c (0x2626c-0x26273 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyHeadY_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x138) = param_3;
  return;
}

// --- AnnaLocationCore::myHeadZ @ 0x26274 (0x26274-0x2627b inclusive) ---
/* Function Stack Size: 0x10 bytes */

double AnnaLocationCore::myHeadZ(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x140);
}

// --- AnnaLocationCore::setMyHeadZ: @ 0x2627c (0x2627c-0x26283 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void AnnaLocationCore::setMyHeadZ_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x140) = param_3;
  return;
}

// --- AnnaLocationCore::myCalibration @ 0x26284 (0x26284-0x2628b inclusive) ---
/* Function Stack Size: 0x10 bytes */

int AnnaLocationCore::myCalibration(ID param_1,SEL param_2)

{
  return *(int *)(param_1 + 0x54);
}

// --- AnnaLocationCore::setMyCalibration: @ 0x2628c (0x2628c-0x26293 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void AnnaLocationCore::setMyCalibration_(ID param_1,SEL param_2,int param_3)

{
  *(int *)(param_1 + 0x54) = param_3;
  return;
}

// --- AnnaLocationCore::.cxx_destruct @ 0x26294 (0x26294-0x2633b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void AnnaLocationCore::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}
