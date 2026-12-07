// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      XZ4wk8R7QP9bcakUtwVc — Virtual IOHID touch/swipe/keyboard/mouse event injector
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_1c778e85e152670a631db4e8987828fb0148a4487c8ca57092005ef9d5f06467
// ============================================================================
// --- XZ4wk8R7QP9bcakUtwVc::initWidthScreenWidth:Height: @ 0x10008d94c (0x10008d94c-0x10008da8f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

ID XZ4wk8R7QP9bcakUtwVc::initWidthScreenWidth_Height_
             (ID param_1,SEL param_2,double param_3,double param_4)

{
  ID IVar1;
  ID self;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  class_t *pcStack_38;
  
  self = 0;
  if ((0.0 < param_3) && (0.0 < param_4)) {
    pcStack_38 = &objc::class_t::XZ4wk8R7QP9bcakUtwVc;
    local_40 = param_1;
    self = NSObject::init((ID)&local_40,"init");
    if (self != 0) {
      local_68 = PTR___NSConcreteStackBlock_1001683f0;
      local_60 = 0xc2000000;
      local_58 = FUN_10008da90;
      puStack_50 = &DAT_100168878;
      local_48 = self;
      if (DAT_1001a24b0 != -1) {
        _dispatch_once(&DAT_1001a24b0,&local_68);
      }
      IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
      NSObject::setFingerRadiusCache_(self,IVar1);
      NSObject::initMainScreenSize_(self,0,0);
      NSObject::setShouldStopSwipe_(self,0);
      NSObject::setShouldStopInput_(self,0);
      NSObject::setHID_client_(self,0);
      NSObject::init_NewHIDClient(self);
    }
  }
  return self;
}

// --- XZ4wk8R7QP9bcakUtwVc::initMainScreenSize: @ 0x10008db24 (0x10008db24-0x10008dc3b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void XZ4wk8R7QP9bcakUtwVc::initMainScreenSize_(ID param_1,SEL param_2,CGPoint param_3)

{
  bool bVar1;
  ID self;
  double dVar2;
  double extraout_d0;
  double dVar3;
  double in_d2;
  double in_d3;
  
  dVar3 = param_3.field1_0x8;
  dVar2 = param_3.field0_0x0;
  bVar1 = false;
  if ((dVar2 == *(double *)PTR__CGPointZero_100168238) &&
     (bVar1 = false, !NAN(dVar3) && !NAN(*(double *)(PTR__CGPointZero_100168238 + 8)))) {
    bVar1 = dVar3 == *(double *)(PTR__CGPointZero_100168238 + 8);
  }
  if (bVar1) {
    self = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
    UIScreen::nativeBounds(self);
    UIScreen::nativeScale(self);
    setScreen_width_(param_1,in_d2 / extraout_d0);
    setScreen_height_(param_1,in_d3 / extraout_d0);
    setMouse_max_x_(param_1,(float)(*(double *)(param_1 + 0x40) + -1.0));
    setMouse_max_y_(param_1,(float)(*(double *)(param_1 + 0x48) + -1.0));
  }
  else {
    setScreen_width_(param_1,dVar2);
    setScreen_height_(param_1,dVar3);
    setMouse_max_x_(param_1,(float)(dVar2 + -1.0));
    setMouse_max_y_(param_1,(float)(dVar3 + -1.0));
  }
  setIsScreenLandscape_(param_1,(uint)(*(double *)(param_1 + 0x48) < *(double *)(param_1 + 0x40)));
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::init_NewHIDClient @ 0x10008dc3c (0x10008dc3c-0x10008dcc3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void XZ4wk8R7QP9bcakUtwVc::init_NewHIDClient(ID param_1,SEL param_2)

{
  __IOHIDEventSystemClient *p_Var1;
  
  _objc_sync_enter();
  p_Var1 = HID_client(param_1);
  if (p_Var1 == (__IOHIDEventSystemClient *)0x0) {
    p_Var1 = (__IOHIDEventSystemClient *)
             _IOHIDEventSystemClientCreate(*(undefined8 *)PTR__kCFAllocatorDefault_100168128);
    setHID_client_(param_1,p_Var1);
  }
  p_Var1 = HID_client(param_1);
  if (p_Var1 == (__IOHIDEventSystemClient *)0x0) {
    p_Var1 = (__IOHIDEventSystemClient *)
             _IOHIDEventSystemClientCreateWithType
                       (*(undefined8 *)PTR__kCFAllocatorDefault_100168128,3,0);
    setHID_client_(param_1,p_Var1);
  }
  _objc_sync_exit(param_1);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::release_HIDClient @ 0x10008dcd8 (0x10008dcd8-0x10008dd2b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void XZ4wk8R7QP9bcakUtwVc::release_HIDClient(ID param_1,SEL param_2)

{
  __IOHIDEventSystemClient *p_Var1;
  
  _objc_sync_enter();
  p_Var1 = HID_client(param_1);
  if (p_Var1 != (__IOHIDEventSystemClient *)0x0) {
    HID_client(param_1);
    _CFRelease();
    setHID_client_(param_1,(__IOHIDEventSystemClient *)0x0);
  }
  _objc_sync_exit(param_1);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::handleMouseCursor: @ 0x10008dd40 (0x10008dd40-0x10008de67 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::handleMouseCursor_(ID param_1,SEL param_2,bool param_3)

{
  unsigned_int uVar1;
  ID self;
  ID IVar2;
  cfstringStruct *local_58;
  ID local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  self = objc_stub::delegate(param_1);
  local_58 = &cf_Enabled;
  local_50 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_50,&local_58,1);
  objc_stub::LqeU63r0Uiqai5uEJrZ7c_fcJugUHEqkNiXKqJUlfhf_c0nLuY0AGcoKuIWfAZZKOsN_
            (self,&cf_jp_ashikase_mousesupport_port_enable,&cf_showCursor,IVar2);
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = _KqnkIsvUQxVJOBvN2n("jp.ashikase.mousesupport.port");
  }
  setServerMousePort_(param_1,uVar1);
  setCurrentMouseEnabled_(param_1,param_3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::radiusForFinger:isNew: @ 0x10008de68 (0x10008de68-0x10008e01b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID XZ4wk8R7QP9bcakUtwVc::radiusForFinger_isNew_(ID param_1,SEL param_2,int param_3,bool param_4)

{
  u_int32_t uVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  float fVar4;
  cfstringStruct *local_78;
  cfstringStruct *local_70;
  ID IStack_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  if ((param_4 & 1) == 0) {
    IVar3 = fingerRadiusCache(param_1);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar2);
    if (IVar3 != 0) goto LAB_10008dfd8;
  }
  uVar1 = _arc4random_uniform(0x3c);
  fVar4 = (float)uVar1 / 10.0 + 5.0;
  uVar1 = _arc4random_uniform(0x28);
  local_78 = &cf_major;
  IStack_68 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber,fVar4);
  local_70 = &cf_minor;
  local_60 = NSNumber::numberWithFloat_
                       ((ID)&_OBJC_CLASS___NSNumber,fVar4 * ((float)uVar1 / 100.0 + 0.8));
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_68,&local_78,2);
  self = fingerRadiusCache(param_1);
  objc_stub::setObject_forKeyedSubscript_(self,IVar3,IVar2);
LAB_10008dfd8:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- XZ4wk8R7QP9bcakUtwVc::radiusForFingerv2:isNew: @ 0x10008e01c (0x10008e01c-0x10008e217 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID XZ4wk8R7QP9bcakUtwVc::radiusForFingerv2_isNew_(ID param_1,SEL param_2,int param_3,bool param_4)

{
  u_int32_t uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  float fVar5;
  cfstringStruct *local_78;
  cfstringStruct *local_70;
  ID IStack_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  if ((param_4 & 1) == 0) {
    IVar3 = fingerRadiusCache(param_1);
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar2);
    if (IVar3 != 0) goto LAB_10008e1d4;
  }
  uVar1 = _arc4random_uniform(0x3c);
  fVar5 = (float)uVar1 / 10.0 + 8.0;
  uVar1 = _arc4random_uniform(10);
  local_78 = &cf_major;
  IStack_68 = NSNumber::numberWithFloat_((ID)&_OBJC_CLASS___NSNumber,fVar5);
  local_70 = &cf_minor;
  local_60 = NSNumber::numberWithFloat_
                       ((ID)&_OBJC_CLASS___NSNumber,fVar5 * ((float)uVar1 / 100.0 + 0.85));
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_68,&local_78,2);
  IVar4 = fingerRadiusCache(param_1);
  if (IVar4 == 0) {
    IVar4 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    setFingerRadiusCache_(param_1,IVar4);
  }
  IVar4 = fingerRadiusCache(param_1);
  objc_stub::setObject_forKeyedSubscript_(IVar4,IVar3,IVar2);
LAB_10008e1d4:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- XZ4wk8R7QP9bcakUtwVc::removeRadiusForFinger: @ 0x10008e218 (0x10008e218-0x10008e277 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::removeRadiusForFinger_(ID param_1,SEL param_2,int param_3)

{
  ID self;
  ID IVar1;
  
  self = fingerRadiusCache(param_1);
  IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)param_3);
  objc_stub::removeObjectForKey_(self,IVar1);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::stopSwipeEvent @ 0x10008e278 (0x10008e278-0x10008e27f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void XZ4wk8R7QP9bcakUtwVc::stopSwipeEvent(ID param_1,SEL param_2)

{
  setShouldStopSwipe_(param_1,1);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::pressHardButtons: @ 0x10008e280 (0x10008e280-0x10008e283 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::pressHardButtons_(ID param_1,SEL param_2,int param_3)

{
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::hid_PostKeyEvent: @ 0x10008e284 (0x10008e284-0x10008e623 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::hid_PostKeyEvent_(ID param_1,SEL param_2,unsigned_short param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  uint uVar13;
  void *pvVar14;
  ID IVar15;
  uint64_t uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  float fVar20;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ushort local_42;
  
  local_42 = param_3;
  local_78 = NSString::stringWithCharacters_length_((ID)&_OBJC_CLASS___NSString,&local_42,1);
  if (local_42 < 0x80) {
    uVar2 = local_42 & 0x7d;
    uVar1 = local_42 & 0x7e;
    bVar3 = local_42 - 0x40 < 0x1b;
    bVar4 = local_42 == 0x5e;
    bVar5 = local_42 == 0x26;
    bVar6 = local_42 == 0x29;
    bVar7 = local_42 == 0x5f;
    bVar8 = local_42 == 0x2b;
    bVar9 = local_42 == 0x7b;
    bVar10 = local_42 == 0x3a;
    bVar11 = local_42 == 0x22;
    bVar12 = local_42 == 0x3f;
    uVar13 = FUN_10008d468(local_78);
    if (uVar13 == 0) {
      local_98 = PTR___NSConcreteStackBlock_1001683f0;
      local_90 = 0xc2000000;
      local_88 = FUN_10008e720;
      puStack_80 = &DAT_100169328;
      pvVar14 = _malloc(0x24);
      lVar18 = 0;
      do {
        *(byte *)((long)pvVar14 + (ulong)(ushort)(&DAT_10014ba12)[lVar18]) =
             (&DAT_10014dd12)[lVar18] ^ 0xbe;
        lVar18 = lVar18 + 1;
      } while (lVar18 != 0x23);
      *(undefined1 *)((long)pvVar14 + 0x23) = 0;
      IVar15 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar14);
      _free(pvVar14);
      if (IVar15 != 0) {
        (*local_88)(&local_98,IVar15);
      }
      _usleep(100000);
    }
    else {
      uVar19 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
      if ((((((((((((((uVar2 == 0x21 || uVar1 == 0x24) || bVar3) || bVar4) || bVar5) ||
                  uVar2 == 0x28) || bVar6) || bVar7) || bVar8) || bVar9) || uVar1 == 0x7c) || bVar10
            ) || bVar11) || uVar2 == 0x3c) || bVar12) {
        uVar16 = _mach_absolute_time();
        uVar17 = _IOHIDEventCreateKeyboardEvent(uVar19,uVar16,7,0xe1,1,0);
        FUN_10008d40c(*(undefined8 *)(param_1 + 0x20),uVar17);
        _usleep(35000);
      }
      uVar16 = _mach_absolute_time();
      uVar17 = _IOHIDEventCreateKeyboardEvent(uVar19,uVar16,7,uVar13 & 0xffff,1,0);
      FUN_10008d40c(*(undefined8 *)(param_1 + 0x20),uVar17);
      fVar20 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3c23d70a,0x3cf5c28f);
      _usleep((int)(fVar20 * 100000.0));
      uVar16 = _mach_absolute_time();
      uVar17 = _IOHIDEventCreateKeyboardEvent(uVar19,uVar16,7,uVar13 & 0xffff,0,0);
      FUN_10008d40c(*(undefined8 *)(param_1 + 0x20),uVar17);
      if ((((((((((((((uVar2 == 0x21 || uVar1 == 0x24) || bVar3) || bVar4) || bVar5) ||
                  uVar2 == 0x28) || bVar6) || bVar7) || bVar8) || bVar9) || uVar1 == 0x7c) || bVar10
            ) || bVar11) || uVar2 == 0x3c) || bVar12) {
        uVar16 = _mach_absolute_time();
        uVar19 = _IOHIDEventCreateKeyboardEvent(uVar19,uVar16,7,0xe1,0,0);
        FUN_10008d40c(*(undefined8 *)(param_1 + 0x20),uVar19);
      }
    }
  }
  else {
    local_70 = PTR___NSConcreteStackBlock_1001683f0;
    local_68 = 0xc2000000;
    local_60 = FUN_10008e624;
    puStack_58 = &DAT_100169328;
    local_50 = local_78;
    pvVar14 = _malloc(0x24);
    lVar18 = 0;
    do {
      *(byte *)((long)pvVar14 + (ulong)(ushort)(&DAT_10014ba12)[lVar18]) =
           (&DAT_10014dd12)[lVar18] ^ 0xbe;
      lVar18 = lVar18 + 1;
    } while (lVar18 != 0x23);
    *(undefined1 *)((long)pvVar14 + 0x23) = 0;
    IVar15 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar14);
    _free(pvVar14);
    if (IVar15 != 0) {
      (*local_60)(&local_70,IVar15);
    }
    _usleep(100000);
  }
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::sendComplexCharacter: @ 0x10008e81c (0x10008e81c-0x10008e92b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::sendComplexCharacter_(ID param_1,SEL param_2,ID param_3)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  local_58 = PTR___NSConcreteStackBlock_1001683f0;
  local_50 = 0xc2000000;
  local_48 = FUN_10008e92c;
  puStack_40 = &DAT_100169328;
  local_38 = param_3;
  pvVar1 = _malloc(0x24);
  lVar3 = 0;
  do {
    *(byte *)((long)pvVar1 + (ulong)(ushort)(&DAT_10014ba12)[lVar3]) =
         (&DAT_10014dd12)[lVar3] ^ 0xbe;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x23);
  *(undefined1 *)((long)pvVar1 + 0x23) = 0;
  IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
  _free(pvVar1);
  if (IVar2 != 0) {
    (*local_48)(&local_58,IVar2);
  }
  _usleep(100000);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::stopKeyboardInput @ 0x10008ea28 (0x10008ea28-0x10008ea2f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void XZ4wk8R7QP9bcakUtwVc::stopKeyboardInput(ID param_1,SEL param_2)

{
  setShouldStopInput_(param_1,1);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::sendKeyboardsEventBy: @ 0x10008ea30 (0x10008ea30-0x10008eadb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::sendKeyboardsEventBy_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    init_NewHIDClient(param_1);
    IVar1 = objc_stub::length(param_3);
    local_48 = PTR___NSConcreteStackBlock_1001683f0;
    local_40 = 0xc2000000;
    local_38 = FUN_10008eadc;
    puStack_30 = &DAT_10016a7e0;
    local_28 = param_1;
    objc_stub::enumerateSubstringsInRange_options_usingBlock_(param_3,0,IVar1,2,&local_48);
    setShouldStopInput_(param_1,0);
  }
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::v3_SendTouchEventatX:atY:aClick: @ 0x10008ebfc (0x10008ebfc-0x10008ed67 inclusive) ---
/* Function Stack Size: 0x1c bytes */

void XZ4wk8R7QP9bcakUtwVc::v3_SendTouchEventatX_atY_aClick_
               (ID param_1,SEL param_2,float param_3,float param_4,int param_5)

{
  undefined *puVar1;
  u_int32_t uVar2;
  __IOHIDEventSystemClient *p_Var3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  int local_90;
  float local_8c;
  float fStack_88;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  float local_58;
  float fStack_54;
  
  p_Var3 = HID_client(param_1);
  if (p_Var3 == (__IOHIDEventSystemClient *)0x0) {
    init_NewHIDClient(param_1);
  }
  if (param_5 < 2) {
    if (param_5 == 1) {
      uVar2 = _arc4random_uniform(0x1e);
      fVar4 = (float)uVar2 / 100.0 + -0.15 + param_3;
      fVar5 = *(float *)(param_1 + 0x10);
      if (fVar4 <= *(float *)(param_1 + 0x10)) {
        fVar5 = fVar4;
      }
      fVar6 = 0.0;
      if (0.0 <= fVar4) {
        fVar6 = fVar5;
      }
      uVar2 = _arc4random_uniform(0x1e);
      fVar4 = (float)uVar2 / 100.0 + -0.15;
      local_8c = fVar6;
    }
    else {
      fVar4 = 0.0;
      fVar5 = *(float *)(param_1 + 0x10);
      if (param_3 <= *(float *)(param_1 + 0x10)) {
        fVar5 = param_3 + 0.0;
      }
      local_8c = 0.0;
      if (0.0 <= param_3) {
        local_8c = fVar5;
      }
    }
    puVar1 = PTR___NSConcreteStackBlock_1001683f0;
    fVar4 = fVar4 + param_4;
    fVar5 = *(float *)(param_1 + 0x14);
    if (fVar4 <= *(float *)(param_1 + 0x14)) {
      fVar5 = fVar4;
    }
    fVar6 = 0.0;
    if (0.0 <= fVar4) {
      fVar6 = fVar5;
    }
    local_80 = PTR___NSConcreteStackBlock_1001683f0;
    local_78 = 0xc2000000;
    local_70 = FUN_10008ed68;
    puStack_68 = &DAT_10016a810;
    local_60 = param_1;
    local_58 = local_8c;
    fStack_54 = fVar6;
    _dispatch_async(PTR___dispatch_main_q_100168418,&local_80);
    local_b8 = puVar1;
    local_b0 = 0xc2000000;
    local_a8 = FUN_10008ee08;
    puStack_a0 = &DAT_10016a840;
    local_98 = param_1;
    local_90 = param_5;
    fStack_88 = fVar6;
    _dispatch_async(*(undefined8 *)(param_1 + 0x28),&local_b8);
  }
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::v3_SendSwipeEventByItinerary:kidsCompletion: @ 0x10008f178 (0x10008f178-0x10008f233 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x38 bytes */

void XZ4wk8R7QP9bcakUtwVc::v3_SendSwipeEventByItinerary_kidsCompletion_
               (ID param_1,SEL param_2,AnonymousStructure0 *param_3,ID param_4,undefined4 param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  AnonymousStructure1 local_50;
  AnonymousStructure1 AStack_48;
  __CFRunLoopSource *p_Stack_40;
  undefined8 uStack_38;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  local_80 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = 0xc2000000;
  local_70 = FUN_10008f234;
  puStack_68 = &DAT_10016a870;
  AStack_48 = param_3->field1_0x8;
  local_50 = param_3->field0_0x0;
  uStack_38._0_4_ = param_3->field3_0x18;
  uStack_38._4_4_ = param_3->field4_0x1c;
  p_Stack_40 = param_3->field2_0x10;
  local_60 = param_1;
  local_58 = param_4;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::v3_SendDirectSwipeByMT:kidsCompletion: @ 0x10008f390 (0x10008f390-0x10008f453 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void XZ4wk8R7QP9bcakUtwVc::v3_SendDirectSwipeByMT_kidsCompletion_
               (ID param_1,SEL param_2,AnonymousStructure4 *param_3,ID param_4,undefined4 param_5)

{
  dispatch_queue_t pdVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  local_78 = PTR___NSConcreteStackBlock_1001683f0;
  local_70 = 0xc2000000;
  local_68 = FUN_10008f454;
  puStack_60 = &DAT_10016a8a0;
  uStack_40._0_4_ = param_3->field2_0x8;
  uStack_40._4_4_ = param_3->field3_0xc;
  local_48._0_4_ = param_3->field0_0x0;
  local_48._4_4_ = param_3->field1_0x4;
  local_38 = param_3->field4_0x10;
  local_58 = param_1;
  local_50 = param_4;
  _dispatch_async(pdVar1,&local_78);
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::delegate @ 0x10008f5e4 (0x10008f5e4-0x10008f5eb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID XZ4wk8R7QP9bcakUtwVc::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- XZ4wk8R7QP9bcakUtwVc::setDelegate: @ 0x10008f5ec (0x10008f5ec-0x10008f5f3 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::HID_client @ 0x10008f5f4 (0x10008f5f4-0x10008f5fb inclusive) ---
/* Function Stack Size: 0x10 bytes */

__IOHIDEventSystemClient * XZ4wk8R7QP9bcakUtwVc::HID_client(ID param_1,SEL param_2)

{
  return *(__IOHIDEventSystemClient **)(param_1 + 0x20);
}

// --- XZ4wk8R7QP9bcakUtwVc::setHID_client: @ 0x10008f5fc (0x10008f5fc-0x10008f603 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setHID_client_(ID param_1,SEL param_2,__IOHIDEventSystemClient *param_3)

{
  *(__IOHIDEventSystemClient **)(param_1 + 0x20) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::eventQueue @ 0x10008f604 (0x10008f604-0x10008f60b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID XZ4wk8R7QP9bcakUtwVc::eventQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- XZ4wk8R7QP9bcakUtwVc::setEventQueue: @ 0x10008f60c (0x10008f60c-0x10008f617 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setEventQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::eventInputQueue @ 0x10008f618 (0x10008f618-0x10008f61f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID XZ4wk8R7QP9bcakUtwVc::eventInputQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- XZ4wk8R7QP9bcakUtwVc::setEventInputQueue: @ 0x10008f620 (0x10008f620-0x10008f62b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setEventInputQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::serverMousePort @ 0x10008f62c (0x10008f62c-0x10008f633 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int XZ4wk8R7QP9bcakUtwVc::serverMousePort(ID param_1,SEL param_2)

{
  return *(unsigned_int *)(param_1 + 0xc);
}

// --- XZ4wk8R7QP9bcakUtwVc::setServerMousePort: @ 0x10008f634 (0x10008f634-0x10008f63b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setServerMousePort_(ID param_1,SEL param_2,unsigned_int param_3)

{
  *(unsigned_int *)(param_1 + 0xc) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::fingerRadiusCache @ 0x10008f63c (0x10008f63c-0x10008f643 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID XZ4wk8R7QP9bcakUtwVc::fingerRadiusCache(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- XZ4wk8R7QP9bcakUtwVc::setFingerRadiusCache: @ 0x10008f644 (0x10008f644-0x10008f64f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setFingerRadiusCache_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::screen_width @ 0x10008f650 (0x10008f650-0x10008f657 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double XZ4wk8R7QP9bcakUtwVc::screen_width(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x40);
}

// --- XZ4wk8R7QP9bcakUtwVc::setScreen_width: @ 0x10008f658 (0x10008f658-0x10008f65f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setScreen_width_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x40) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::screen_height @ 0x10008f660 (0x10008f660-0x10008f667 inclusive) ---
/* Function Stack Size: 0x10 bytes */

double XZ4wk8R7QP9bcakUtwVc::screen_height(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x48);
}

// --- XZ4wk8R7QP9bcakUtwVc::setScreen_height: @ 0x10008f668 (0x10008f668-0x10008f66f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void XZ4wk8R7QP9bcakUtwVc::setScreen_height_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x48) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::mouse_max_x @ 0x10008f670 (0x10008f670-0x10008f677 inclusive) ---
/* Function Stack Size: 0x10 bytes */

float XZ4wk8R7QP9bcakUtwVc::mouse_max_x(ID param_1,SEL param_2)

{
  return *(float *)(param_1 + 0x10);
}

// --- XZ4wk8R7QP9bcakUtwVc::setMouse_max_x: @ 0x10008f678 (0x10008f678-0x10008f67f inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setMouse_max_x_(ID param_1,SEL param_2,float param_3)

{
  *(float *)(param_1 + 0x10) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::mouse_max_y @ 0x10008f680 (0x10008f680-0x10008f687 inclusive) ---
/* Function Stack Size: 0x10 bytes */

float XZ4wk8R7QP9bcakUtwVc::mouse_max_y(ID param_1,SEL param_2)

{
  return *(float *)(param_1 + 0x14);
}

// --- XZ4wk8R7QP9bcakUtwVc::setMouse_max_y: @ 0x10008f688 (0x10008f688-0x10008f68f inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setMouse_max_y_(ID param_1,SEL param_2,float param_3)

{
  *(float *)(param_1 + 0x14) = param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::isScreenLandscape @ 0x10008f690 (0x10008f690-0x10008f69b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool XZ4wk8R7QP9bcakUtwVc::isScreenLandscape(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 8) & 1;
}

// --- XZ4wk8R7QP9bcakUtwVc::setIsScreenLandscape: @ 0x10008f69c (0x10008f69c-0x10008f6a3 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setIsScreenLandscape_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 8) = (char)param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::currentMouseEnabled @ 0x10008f6a4 (0x10008f6a4-0x10008f6af inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool XZ4wk8R7QP9bcakUtwVc::currentMouseEnabled(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 9) & 1;
}

// --- XZ4wk8R7QP9bcakUtwVc::setCurrentMouseEnabled: @ 0x10008f6b0 (0x10008f6b0-0x10008f6b7 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setCurrentMouseEnabled_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 9) = (char)param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::shouldStopSwipe @ 0x10008f6b8 (0x10008f6b8-0x10008f6c3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool XZ4wk8R7QP9bcakUtwVc::shouldStopSwipe(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 10) & 1;
}

// --- XZ4wk8R7QP9bcakUtwVc::setShouldStopSwipe: @ 0x10008f6c4 (0x10008f6c4-0x10008f6cb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setShouldStopSwipe_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 10) = (char)param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::shouldStopInput @ 0x10008f6cc (0x10008f6cc-0x10008f6d7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool XZ4wk8R7QP9bcakUtwVc::shouldStopInput(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 0xb) & 1;
}

// --- XZ4wk8R7QP9bcakUtwVc::setShouldStopInput: @ 0x10008f6d8 (0x10008f6d8-0x10008f6df inclusive) ---
/* Function Stack Size: 0x14 bytes */

void XZ4wk8R7QP9bcakUtwVc::setShouldStopInput_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0xb) = (char)param_3;
  return;
}

// --- XZ4wk8R7QP9bcakUtwVc::.cxx_destruct @ 0x10008f6e0 (0x10008f6e0-0x10008f71b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void XZ4wk8R7QP9bcakUtwVc::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}
