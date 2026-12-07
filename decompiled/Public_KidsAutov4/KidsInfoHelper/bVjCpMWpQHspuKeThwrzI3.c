// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsInfoHelper (arm64 slice SHA-256: 7f0f6e6e49d3059b6b1a04df528dcbc283d10d64d40d267d7167dc150300021d)
// Module:      bVjCpMWpQHspuKeThwrzI3 — KidsInfoHelper Mach service & 4x256 KiB shared-memory broker
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_f03836470f4a38585a4e24d097616abae48660bda47d32a8d0f5a0e84f57f53f
// ============================================================================
// --- bVjCpMWpQHspuKeThwrzI3::sharedInstance @ 0x10003108c (0x10003108c-0x1000310ff inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::sharedInstance(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc0000000;
  local_28 = FUN_100031100;
  puStack_20 = &DAT_100071158;
  if (DAT_10007e648 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_10007e648,&local_38);
  }
  return DAT_10007e640;
}

// --- bVjCpMWpQHspuKeThwrzI3::init @ 0x100031128 (0x100031128-0x100031377 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::init(ID param_1,SEL param_2)

{
  int iVar1;
  ID self;
  dispatch_semaphore_t pdVar2;
  dispatch_queue_t pdVar3;
  dispatch_queue_t pdVar4;
  ID IVar5;
  undefined8 uVar6;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::bVjCpMWpQHspuKeThwrzI3;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    y4cEY6vyuRuwzvNQum::configJetsamWithSize_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0x40);
    y4cEY6vyuRuwzvNQum::configJetsamWithPriority_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0xffffff9e)
    ;
    *(undefined4 *)(self + 0x38) = 0;
    pdVar2 = _dispatch_semaphore_create(10);
    *(dispatch_semaphore_t *)(self + 0x48) = pdVar2;
    pdVar3 = _dispatch_queue_create("com.apple.services-kCenterQueue",(dispatch_queue_attr_t)0x0);
    *(dispatch_queue_t *)(self + 0x10) = pdVar3;
    pdVar3 = _dispatch_queue_create("com.apple.services-kUpdateQueue",(dispatch_queue_attr_t)0x0);
    *(dispatch_queue_t *)(self + 0x18) = pdVar3;
    pdVar4 = _dispatch_queue_create("com.apple.services-kMemoryQueue",(dispatch_queue_attr_t)0x0);
    pdVar3 = DAT_10007e6b8;
    DAT_10007e6b8 = pdVar4;
    IVar5 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary,pdVar3);
    *(ID *)(self + 0x20) = IVar5;
    pdVar3 = _dispatch_queue_create("com.apple.services-kStore",(dispatch_queue_attr_t)0x0);
    *(dispatch_queue_t *)(self + 0x28) = pdVar3;
    DAT_10007e6c0 = 0;
    DAT_10007e6c8 = 0;
    DAT_10007e6d0 = 0x40000;
    iVar1 = FUN_100030aec(0);
    *(int *)(self + 0x3c) = iVar1;
    if (iVar1 != 0) {
      pdVar3 = _dispatch_queue_create
                         ("com.apple.services-kMessageQueue",
                          (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_100070328);
      uVar6 = *(undefined8 *)(self + 0x50);
      *(dispatch_queue_t *)(self + 0x50) = pdVar3;
      NSObject::u8wc8dbTR0OGGSrDv(self,uVar6);
      FUN_100030c28();
    }
    NSObject::t6c5U6pV1HeOzB2I1gMRBZD(self);
    NSObject::RvdUNMEKdklpKFciqLT(self);
    IVar5 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    uVar6 = *(undefined8 *)(self + 0x60);
    *(ID *)(self + 0x60) = IVar5;
    IVar5 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary,uVar6);
    uVar6 = *(undefined8 *)(self + 0x68);
    *(ID *)(self + 0x68) = IVar5;
    IVar5 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary,uVar6);
    uVar6 = *(undefined8 *)(self + 0x70);
    *(ID *)(self + 0x70) = IVar5;
    IVar5 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary,uVar6);
    uVar6 = *(undefined8 *)(self + 0x78);
    *(ID *)(self + 0x78) = IVar5;
    NSObject::aqOoQv3fetBAlbm2ODQXK2qv(self,uVar6);
    NSObject::sgXXnfEbdihukjKSRfkAsfX(self);
    NSObject::glr9gICGtPVUTbyNagFj(self);
    XdDblg0wKba20PgSt4kCy::WtcRn6fGZQYCbPiihAUwU((ID)&objc::class_t::XdDblg0wKba20PgSt4kCy);
    NSObject::yYw22YBLREg3UKPT59JN_(self,0x408c200000000000);
    NSObject::setupSaveTimer(self);
  }
  return self;
}

// --- bVjCpMWpQHspuKeThwrzI3::dealloc @ 0x10003138c (0x10003138c-0x1000315ab inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::dealloc(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  dispatch_source_t source;
  ID local_30;
  class_t *pcStack_28;
  
  DAT_10007e639 = 1;
  if (*(dispatch_source_t *)(param_1 + 0x30) != (dispatch_source_t)0x0) {
    _dispatch_source_cancel(*(dispatch_source_t *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  if (*(ID *)(param_1 + 0x20) != 0) {
    objc_stub::removeAllObjects(*(ID *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  puVar1 = PTR__mach_task_self__100070500;
  if (DAT_10007e6c8 != 0) {
    _mach_vm_deallocate(*(vm_map_t *)PTR__mach_task_self__100070500,DAT_10007e6c8,DAT_10007e6d0);
  }
  if (DAT_10007e6c0 != 0) {
    _mach_port_deallocate(*(ipc_space_t *)puVar1,DAT_10007e6c0);
  }
  if (DAT_10007e6e0 != 0) {
    _mach_vm_deallocate(*(vm_map_t *)puVar1,DAT_10007e6e0,DAT_10007dfa0);
  }
  if (DAT_10007e6d8 != 0) {
    _mach_port_deallocate(*(ipc_space_t *)puVar1,DAT_10007e6d8);
  }
  if (DAT_10007e6f0 != 0) {
    _mach_vm_deallocate(*(vm_map_t *)puVar1,DAT_10007e6f0,DAT_10007dfa8);
  }
  if (DAT_10007e6e8 != 0) {
    _mach_port_deallocate(*(ipc_space_t *)puVar1,DAT_10007e6e8);
  }
  if (DAT_10007e700 != 0) {
    _mach_vm_deallocate(*(vm_map_t *)puVar1,DAT_10007e700,DAT_10007dfb0);
  }
  if (DAT_10007e6f8 != 0) {
    _mach_port_deallocate(*(ipc_space_t *)puVar1,DAT_10007e6f8);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    DAT_10007e638 = 1;
    if (DAT_10007e6b8 != 0) {
      _dispatch_sync(DAT_10007e6b8,&PTR___NSConcreteGlobalBlock_100071960);
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    _notify_cancel();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  IVar2 = svMessageQueue(param_1);
  if (IVar2 != 0) {
    setSvMessageQueue_(param_1,0);
  }
  IVar2 = svListenerSource(param_1);
  if (IVar2 != 0) {
    source = (dispatch_source_t)svListenerSource(param_1);
    _dispatch_source_cancel(source);
    setSvListenerSource_(param_1,0);
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  pcStack_28 = &objc::class_t::bVjCpMWpQHspuKeThwrzI3;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::setupSaveTimer @ 0x1000315e8 (0x1000315e8-0x1000316cb inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::setupSaveTimer(ID param_1,SEL param_2)

{
  dispatch_source_t pdVar1;
  undefined8 uVar2;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  pdVar1 = _dispatch_source_create
                     ((dispatch_source_type_t)PTR___dispatch_source_type_timer_100070338,0,0,
                      *(dispatch_queue_t *)(param_1 + 0x28));
  *(dispatch_source_t *)(param_1 + 0x30) = pdVar1;
  _dispatch_source_set_timer(*(dispatch_source_t *)(param_1 + 0x30),0,10000000000,1000000000);
  _objc_initWeak(auStack_38,param_1);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  local_60 = PTR___NSConcreteStackBlock_1000702c0;
  local_58 = 0xc2000000;
  local_50 = FUN_1000316cc;
  puStack_48 = &DAT_100071930;
  _objc_copyWeak(auStack_40,auStack_38);
  _dispatch_source_set_event_handler(uVar2,&local_60);
  _dispatch_resume(*(_os_object_s **)(param_1 + 0x30));
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::enqueueSaveTask:toPath: @ 0x10003170c (0x10003170c-0x1000317d3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::enqueueSaveTask_toPath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    local_68 = PTR___NSConcreteStackBlock_1000702c0;
    local_60 = 0xc2000000;
    local_58 = FUN_1000317d4;
    puStack_50 = &DAT_100071460;
    local_48 = param_1;
    local_40 = param_4;
    local_38 = param_3;
    _dispatch_async(*(undefined8 *)(param_1 + 0x28),&local_68);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::processSaveQueue @ 0x1000317e4 (0x1000317e4-0x100031a07 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::processSaveQueue(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 local_138;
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
  IVar1 = objc_stub::count(*(ID *)(param_1 + 0x20));
  if (IVar1 != 0) {
    IVar1 = objc_stub::copy(*(ID *)(param_1 + 0x20));
    objc_stub::removeAllObjects(*(ID *)(param_1 + 0x20));
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_130,auStack_f0,0x10);
    if (IVar2 != 0) {
      lVar9 = *local_120;
      do {
        IVar7 = 0;
        do {
          if (*local_120 != lVar9) {
            _objc_enumerationMutation(IVar1);
          }
          uVar8 = *(undefined8 *)(lStack_128 + IVar7 * 8);
          IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,uVar8);
          uVar4 = _objc_autoreleasePoolPush();
          uVar5 = _objc_opt_class(&_OBJC_CLASS___NSString);
          uVar6 = _objc_opt_isKindOfClass(IVar3,uVar5);
          if ((uVar6 & 1) == 0) {
            uVar5 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
            uVar6 = _objc_opt_isKindOfClass(IVar3,uVar5);
            if ((uVar6 & 1) != 0) {
              local_138 = 0;
              IVar3 = NSPropertyListSerialization::dataWithPropertyList_format_options_error_
                                ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar3,200,0,
                                 &local_138);
              if (IVar3 != 0) {
                NSPropertyListSerialization::writeToFile_atomically_(IVar3,uVar8,1);
              }
            }
          }
          else {
            objc_stub::writeToFile_atomically_encoding_error_(IVar3,uVar8,1,4,0);
          }
          _objc_autoreleasePoolPop(uVar4);
          IVar7 = IVar7 + 1;
        } while (IVar2 != IVar7);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_130,auStack_f0,0x10);
      } while (IVar2 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::yYw22YBLREg3UKPT59JN: @ 0x100031a88 (0x100031a88-0x100031b47 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::yYw22YBLREg3UKPT59JN_(ID param_1,SEL param_2,double param_3)

{
  dispatch_time_t dVar1;
  undefined8 uVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  _objc_initWeak(auStack_48,param_1);
  dVar1 = _dispatch_time(0,(long)(param_3 * 1000000000.0));
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  local_70 = PTR___NSConcreteStackBlock_1000702c0;
  local_68 = 0xc2000000;
  local_60 = FUN_100031b48;
  puStack_58 = &DAT_100071930;
  _objc_copyWeak(auStack_50,auStack_48);
  _dispatch_after(dVar1,uVar2,&local_70);
  _objc_destroyWeak(auStack_50);
  _objc_destroyWeak(auStack_48);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::B7SOOJcNuovt2CqpKHD:MjNLW5tyy85LgMHUsS: @ 0x100032b98 (0x100032b98-0x100032c4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::B7SOOJcNuovt2CqpKHD_MjNLW5tyy85LgMHUsS_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  local_60 = PTR___NSConcreteStackBlock_1000702c0;
  local_58 = 0xc2000000;
  local_50 = FUN_100032c7c;
  puStack_48 = &DAT_100071510;
  local_40 = param_4;
  local_38 = param_3;
  FUN_100030e98(8,&local_60);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::As5kDAAgQuUROsbmIXp:o67mks4F3MFL11IQDUir: @ 0x100032ce0 (0x100032ce0-0x100032dc3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::As5kDAAgQuUROsbmIXp_o67mks4F3MFL11IQDUir_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  SEL extraout_x1;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  ID local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100070308;
  if ((param_3 != 0) && (param_4 != 0)) {
    local_58 = &cf_message;
    pcStack_50 = &cf_result;
    local_48 = param_3;
    IStack_40 = param_4;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_48,&local_58,2);
    B7SOOJcNuovt2CqpKHD_MjNLW5tyy85LgMHUsS_(param_1,0x100075cf0,IVar1);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::KIm6Jx115cHRA2oV5cp @ 0x100032df8 (0x100032df8-0x100032fcb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::KIm6Jx115cHRA2oV5cp(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  
  if (DAT_10007e639 != '\x01') {
    return;
  }
  _objc_sync_enter();
  if (*(int *)(param_1 + 0x3c) + 1U < 2) {
    FUN_100030c28();
  }
  _objc_sync_exit(param_1);
  IVar4 = *(ID *)(param_1 + 0x60);
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__10004957c[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,IVar2);
  if (IVar4 != 0) {
    IVar4 = *(ID *)(param_1 + 0x60);
    pvVar1 = _malloc(0xb);
    if (pvVar1 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar3 = 0;
      do {
        *(byte *)((long)pvVar1 + lVar3) = s__100049587[lVar3 + 1] ^ (byte)lVar3 ^ 0xda;
        lVar3 = lVar3 + 1;
      } while (lVar3 != 10);
      *(undefined1 *)((long)pvVar1 + 10) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
      _free(pvVar1);
    }
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,IVar2);
    if (IVar4 != 0) {
      writeCoreDataToMemory(param_1);
      DAT_10007e639 = 0;
      return;
    }
  }
  sgXXnfEbdihukjKSRfkAsfX(param_1);
  DAT_10007e639 = 0;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::glr9gICGtPVUTbyNagFj @ 0x1000330a4 ---
/* [OMITTED BY SCOPE FILTER: matched 'L8ikEoKl7DGpRSNqboZdYv' — auth/DRM, cookie-extraction, or SSL-bypass exclusion] */

// --- bVjCpMWpQHspuKeThwrzI3::aHHrkzvH3e9KDcA4:MjNLW5tyy85LgMHUsS: @ 0x100033824 (0x100033824-0x100033827 inclusive) ---
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::aHHrkzvH3e9KDcA4_MjNLW5tyy85LgMHUsS_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::ZZuhg2iZ413ePbBn7M9:MjNLW5tyy85LgMHUsS: @ 0x100033828 (0x100033828-0x100033b23 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::ZZuhg2iZ413ePbBn7M9_MjNLW5tyy85LgMHUsS_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  dispatch_queue_t pdVar6;
  long lVar7;
  undefined *local_118;
  undefined8 local_110;
  code *local_108;
  undefined *puStack_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  ID local_c0;
  ID local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID local_88;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar7) = "S6*!9%3\n0:.<"[lVar7 + 1] ^ (byte)lVar7 ^ 0x53;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0xb);
    *(undefined1 *)((long)pvVar1 + 0xb) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  if (param_4 == 0) {
    local_78 = 0xc2000000;
    local_70 = FUN_100033ba0;
    puStack_68 = &DAT_100071510;
    local_80 = PTR___NSConcreteStackBlock_1000702c0;
    local_60 = param_1;
    local_58 = IVar2;
    FUN_100033540(5,&local_80);
  }
  else {
    IVar3 = apiDevice(param_1);
    IVar3 = objc_stub::isProcessingVerify(IVar3);
    if ((int)IVar3 == 0) {
      IVar3 = apiDevice(param_1);
      IVar4 = objc_stub::c36411a077f1c89c(*(ID *)(param_1 + 0x40));
      IVar5 = objc_stub::b58040366cdfe535(*(ID *)(param_1 + 0x40));
      IVar3 = objc_stub::KBAju5pYtP0RV06wvMjzX5IK_DU3HtmZFb3P2teTy9M_(IVar3,IVar4,IVar5);
      if ((int)IVar3 == 0) {
        DAT_10007e638 = 1;
        pdVar6 = _dispatch_get_global_queue(0x19,0);
        local_118 = PTR___NSConcreteStackBlock_1000702c0;
        local_110 = 0xc2000000;
        local_108 = FUN_100033e74;
        puStack_100 = &DAT_100071460;
        local_f8 = param_1;
        local_f0 = IVar2;
        local_e8 = param_4;
        _dispatch_async(pdVar6,&local_118);
      }
      else {
        local_e0 = PTR___NSConcreteStackBlock_1000702c0;
        local_d8 = 0xc2000000;
        local_d0 = FUN_100033d68;
        puStack_c8 = &DAT_100071510;
        local_c0 = param_1;
        local_b8 = IVar2;
        FUN_100033540(5,&local_e0);
        DAT_10007e638 = 0;
      }
    }
    else {
      local_b0 = PTR___NSConcreteStackBlock_1000702c0;
      local_a8 = 0xc2000000;
      local_a0 = FUN_100033c84;
      puStack_98 = &DAT_100071510;
      local_90 = param_1;
      local_88 = IVar2;
      FUN_100033540(5,&local_b0);
    }
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::lW9ZLZvhZ75g4kRi3Kwv @ 0x10003557c (0x10003557c-0x1000355b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::lW9ZLZvhZ75g4kRi3Kwv(ID param_1,SEL param_2)

{
  ID IVar1;
  
  if (DAT_10007e710 == 0) {
    return 0;
  }
  IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::Zwc0wM4XXZpqGT3YAlshe7: @ 0x1000355b4 (0x1000355b4-0x100035607 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::Zwc0wM4XXZpqGT3YAlshe7_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  char *pcVar1;
  
  if (param_3 != 0) {
    if (DAT_10007e710 != (char *)0x0) {
      _free(DAT_10007e710);
      DAT_10007e710 = (char *)0x0;
    }
    self = _objc_retainAutorelease(param_3);
    pcVar1 = (char *)objc_stub::UTF8String(self);
    DAT_10007e710 = _strdup(pcVar1);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::wohpmdKqknk2xvvGrwBz5Cbg: @ 0x10003561c (0x10003561c-0x10003566f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::wohpmdKqknk2xvvGrwBz5Cbg_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  char *pcVar1;
  
  if (param_3 != 0) {
    if (DAT_10007e718 != (char *)0x0) {
      _free(DAT_10007e718);
      DAT_10007e718 = (char *)0x0;
    }
    self = _objc_retainAutorelease(param_3);
    pcVar1 = (char *)objc_stub::UTF8String(self);
    DAT_10007e718 = _strdup(pcVar1);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::commonReturnPort:toTarget:msgID: @ 0x100035684 (0x100035684-0x10003571b inclusive) ---
/* Function Stack Size: 0x1c bytes */

void bVjCpMWpQHspuKeThwrzI3::commonReturnPort_toTarget_msgID_
               (ID param_1,SEL param_2,unsigned_int param_3,unsigned_int param_4,int param_5)

{
  undefined8 uVar1;
  mach_msg_header_t local_58;
  undefined4 uStack_40;
  unsigned_int local_3c;
  undefined8 local_38;
  
  if (1 < param_3 + 1) {
    uVar1 = _objc_autoreleasePoolPush();
    local_38 = 0x13000000000000;
    local_58.msgh_bits = 0x80000013;
    local_58.msgh_size = 0x28;
    local_58.msgh_local_port = 0;
    local_58._16_8_ = (ulong)param_5 << 0x20;
    _uStack_40 = CONCAT44(param_3,1);
    local_58.msgh_remote_port = param_4;
    _mach_msg(&local_58,1,0x28,0,0,500,0);
    _objc_autoreleasePoolPop(uVar1);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::Mjw5iE4MRc25LUspfa:ifJFOsjbHyeuMTLmup:xGmJZvcQuAF48Y4pN:T2IZyKaX9Zd0OEX4jbc1v: @ 0x10003571c (0x10003571c-0x10003589b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x24 bytes */

void bVjCpMWpQHspuKeThwrzI3::
     Mjw5iE4MRc25LUspfa_ifJFOsjbHyeuMTLmup_xGmJZvcQuAF48Y4pN_T2IZyKaX9Zd0OEX4jbc1v_
               (ID param_1,SEL param_2,unsigned_int param_3,ID param_4,int param_5,int param_6)

{
  vm_map_t vVar1;
  undefined *puVar2;
  mach_vm_address_t mVar3;
  kern_return_t kVar4;
  mach_msg_return_t mVar5;
  ID IVar6;
  ID IVar7;
  mach_msg_header_t local_98;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 local_68;
  int local_60;
  undefined4 local_5c;
  mach_vm_address_t local_58;
  
  puVar2 = PTR__mach_task_self__100070500;
  if (param_4 != 0) {
    local_58 = 0;
    vVar1 = *(vm_map_t *)PTR__mach_task_self__100070500;
    IVar6 = objc_stub::length(param_4);
    kVar4 = _mach_vm_allocate(vVar1,&local_58,IVar6,1);
    mVar3 = local_58;
    if (kVar4 == 0) {
      vVar1 = *(vm_map_t *)puVar2;
      IVar6 = _objc_retainAutorelease(param_4);
      IVar6 = objc_stub::bytes(IVar6);
      IVar7 = objc_stub::length(param_4);
      kVar4 = _mach_vm_write(vVar1,mVar3,IVar6,(mach_msg_type_number_t)IVar7);
      mVar3 = local_58;
      if (kVar4 == 0) {
        local_68 = 0;
        uStack_7c = 0;
        uStack_70 = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        local_98.msgh_bits = 0x80000013;
        local_98.msgh_size = 0x40;
        local_98.msgh_local_port = 0;
        local_98._16_8_ = (ulong)param_6 << 0x20;
        uStack_80 = 1;
        local_98.msgh_remote_port = param_3;
        local_60 = param_5;
        IVar6 = objc_stub::length(param_4);
        local_5c = (undefined4)IVar6;
        uStack_7c = (undefined4)local_58;
        uStack_78 = (undefined4)(local_58 >> 0x20);
        IVar6 = objc_stub::length(param_4);
        uStack_74 = 0x1000101;
        uStack_70 = CONCAT44(uStack_70._4_4_,(int)IVar6);
        mVar5 = _mach_msg(&local_98,1,0x40,0,0,500,0);
        mVar3 = local_58;
        if (mVar5 != 0) {
          vVar1 = *(vm_map_t *)puVar2;
          IVar6 = objc_stub::length(param_4);
          _mach_vm_deallocate(vVar1,mVar3,IVar6);
        }
      }
      else {
        vVar1 = *(vm_map_t *)puVar2;
        IVar6 = objc_stub::length(param_4);
        _mach_vm_deallocate(vVar1,mVar3,IVar6);
      }
    }
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::rFquj0eZpeOvFoj1tidUm: @ 0x1000358b8 (0x1000358b8-0x100035f23 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::rFquj0eZpeOvFoj1tidUm_
               (ID param_1,SEL param_2,AnonymousStructure1 *param_3)

{
  mach_port_name_t name;
  int iVar1;
  char cVar2;
  kern_return_t kVar3;
  int iVar4;
  ID IVar5;
  ID self;
  char *pcVar6;
  ID IVar7;
  undefined8 uVar8;
  ulong uVar9;
  cfstringStruct *pcVar10;
  int iVar11;
  long lVar12;
  undefined4 uStack_ac;
  cfstringStruct *local_a8;
  ID IStack_a0;
  cfstringStruct *local_98;
  ID IStack_90;
  cfstringStruct *local_88;
  ID IStack_80;
  cfstringStruct *local_78;
  ID IStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100070308;
  IVar5 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&param_3[1].field4_0x10);
  self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&param_3[4].field2_0x8);
  name = param_3[1].field1_0x4;
  kVar3 = _mach_port_type(*(ipc_space_t *)PTR__mach_task_self__100070500,name,&uStack_ac);
  if ((kVar3 != 0) || ((uStack_ac._2_1_ & 1) == 0)) goto LAB_100035b8c;
  iVar1 = param_3->field5_0x14;
  if ((DAT_10007e638 == '\x01') && (DAT_10007e639 == '\x01')) {
    IVar5 = NSKeyedArchiver::archivedDataWithRootObject_
                      ((ID)&_OBJC_CLASS___NSKeyedArchiver,&cf_error);
    Mjw5iE4MRc25LUspfa_ifJFOsjbHyeuMTLmup_xGmJZvcQuAF48Y4pN_T2IZyKaX9Zd0OEX4jbc1v_
              (param_1,name,IVar5,1,iVar1 + 1);
    goto LAB_100035b8c;
  }
  pcVar6 = _malloc(0xe);
  lVar12 = 0;
  do {
    pcVar6[(ushort)(&DAT_100066a9c)[lVar12]] = (&DAT_10006715c)[lVar12] ^ 0xbe;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0xd);
  pcVar6[0xd] = '\0';
  iVar4 = _strcmp(pcVar6,(char *)&param_3[1].field4_0x10);
  if (iVar4 == 0) {
    commonReturnPort_toTarget_msgID_(param_1,DAT_10007e6c0,name,iVar1 + 1);
  }
  else {
    pcVar6 = _malloc(0x10);
    lVar12 = 0;
    do {
      pcVar6[(ushort)(&DAT_100066b1c)[lVar12]] = (&DAT_10006719c)[lVar12] ^ 0xbe;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0xf);
    pcVar6[0xf] = '\0';
    iVar4 = _strcmp(pcVar6,(char *)&param_3[1].field4_0x10);
    if (iVar4 == 0) {
      commonReturnPort_toTarget_msgID_(param_1,DAT_10007e6d8,name,iVar1 + 1);
    }
    else {
      pcVar6 = _malloc(0xf);
      lVar12 = 0;
      do {
        pcVar6[(ushort)(&DAT_100066b9c)[lVar12]] = (&DAT_1000671dc)[lVar12] ^ 0xbe;
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0xe);
      pcVar6[0xe] = '\0';
      iVar4 = _strcmp(pcVar6,(char *)&param_3[1].field4_0x10);
      if (iVar4 == 0) {
        commonReturnPort_toTarget_msgID_(param_1,DAT_10007e6e8,name,iVar1 + 1);
      }
      else {
        pcVar6 = _malloc(0xe);
        lVar12 = 0;
        do {
          pcVar6[(ushort)(&DAT_100066c1c)[lVar12]] = (&DAT_10006721c)[lVar12] ^ 0xbe;
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xd);
        pcVar6[0xd] = '\0';
        iVar4 = _strcmp(pcVar6,(char *)&param_3[1].field4_0x10);
        if (iVar4 != 0) {
          _free(pcVar6);
          IVar7 = NSString::isEqualToString_(IVar5,&cf_isKidsDBValid);
          if ((int)IVar7 == 0) {
            IVar7 = NSString::isEqualToString_(IVar5,&cf_isFakeSystemValid);
            if ((int)IVar7 != 0) {
              cVar2 = *(char *)(param_1 + 0x39);
              goto LAB_100035bec;
            }
            IVar7 = NSString::isEqualToString_(IVar5,&cf_origInfo);
            if ((int)IVar7 == 0) {
              IVar7 = NSString::isEqualToString_(IVar5,&cf_deviceInfo);
              if ((int)IVar7 == 0) {
                IVar7 = NSString::isEqualToString_(IVar5,&cf_regionInfo);
                if ((int)IVar7 == 0) {
                  IVar5 = NSString::isEqualToString_(IVar5,&cf_ExtrasParams);
                  if ((int)IVar5 == 0) {
                    pcVar10 = &cf___;
                  }
                  else {
                    IVar5 = NSString::length(self);
                    if (IVar5 == 0) {
                      IVar5 = 0;
                    }
                    else {
                      local_a8 = &cf_Key;
                      IStack_a0 = self;
                      IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                        ((ID)&_OBJC_CLASS___NSDictionary,&IStack_a0,&local_a8,1);
                    }
                    IVar5 = V3pTJb4KKokj6jPTiYtqC8_n3LCzwKkSHR9UaUB7GUnlwg8_(param_1,0,IVar5);
                    pcVar10 = (cfstringStruct *)
                              objc_stub::objectForKeyedSubscript_(IVar5,&cf_Result);
                  }
                }
                else {
                  IVar5 = NSString::length(self);
                  if (IVar5 == 0) {
                    IVar5 = 0;
                  }
                  else {
                    local_98 = &cf_Key;
                    IStack_90 = self;
                    IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                      ((ID)&_OBJC_CLASS___NSDictionary,&IStack_90,&local_98,1);
                  }
                  IVar5 = jCrxxdlDhaUE5AIDlWmRUj_n3LCzwKkSHR9UaUB7GUnlwg8_(param_1,0,IVar5);
                  pcVar10 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_Result);
                }
              }
              else {
                IVar5 = NSString::length(self);
                if (IVar5 == 0) {
                  IVar5 = 0;
                }
                else {
                  local_88 = &cf_Key;
                  IStack_80 = self;
                  IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_80,&local_88,1);
                }
                IVar5 = eB26KzH0chA4TOXq_n3LCzwKkSHR9UaUB7GUnlwg8_(param_1,0,IVar5);
                pcVar10 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_Result);
              }
            }
            else {
              IVar5 = NSString::length(self);
              if (IVar5 == 0) {
                IVar5 = 0;
              }
              else {
                local_78 = &cf_Key;
                IStack_70 = self;
                IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                  ((ID)&_OBJC_CLASS___NSDictionary,&IStack_70,&local_78,1);
              }
              IVar5 = Vy4kUfEAYIi5xN0PBvgAN_n3LCzwKkSHR9UaUB7GUnlwg8_(param_1,0,IVar5);
              pcVar10 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_Result);
            }
          }
          else {
            cVar2 = *(char *)(param_1 + 0x38);
LAB_100035bec:
            pcVar10 = &cf_YES;
            if (cVar2 == '\0') {
              pcVar10 = &cf_NO;
            }
          }
          IVar5 = NSKeyedArchiver::archivedDataWithRootObject_
                            ((ID)&_OBJC_CLASS___NSKeyedArchiver,pcVar10);
          uVar8 = _objc_opt_class(&_OBJC_CLASS___NSString);
          uVar9 = _objc_opt_isKindOfClass(pcVar10,uVar8);
          if ((uVar9 & 1) == 0) {
            uVar8 = _objc_opt_class(&_OBJC_CLASS___NSArray);
            uVar9 = _objc_opt_isKindOfClass(pcVar10,uVar8);
            iVar11 = 2;
            if ((uVar9 & 1) == 0) {
              iVar11 = 0;
            }
          }
          else {
            iVar11 = 1;
          }
          Mjw5iE4MRc25LUspfa_ifJFOsjbHyeuMTLmup_xGmJZvcQuAF48Y4pN_T2IZyKaX9Zd0OEX4jbc1v_
                    (param_1,name,IVar5,iVar11,iVar1 + 1);
          goto LAB_100035b8c;
        }
        commonReturnPort_toTarget_msgID_(param_1,DAT_10007e6f8,name,iVar1 + 1);
      }
    }
  }
  _free(pcVar6);
LAB_100035b8c:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::u8wc8dbTR0OGGSrDv @ 0x100036024 (0x100036024-0x1000361a3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::u8wc8dbTR0OGGSrDv(ID param_1,SEL param_2)

{
  unsigned_int uVar1;
  ID IVar2;
  dispatch_queue_t queue;
  dispatch_source_t pdVar3;
  dispatch_object_t object;
  undefined8 uVar4;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  _objc_sync_enter();
  uVar1 = serverListenPort(param_1);
  if ((uVar1 == 0) || (uVar1 = serverListenPort(param_1), uVar1 == 0xffffffff)) {
    FUN_100030c28();
  }
  IVar2 = svListenerSource(param_1);
  if (IVar2 == 0) {
    uVar1 = serverListenPort(param_1);
    queue = (dispatch_queue_t)svMessageQueue(param_1);
    pdVar3 = _dispatch_source_create
                       ((dispatch_source_type_t)PTR___dispatch_source_type_mach_recv_100070330,
                        (ulong)uVar1,0,queue);
    setSvListenerSource_(param_1,(ID)pdVar3);
  }
  _objc_sync_exit(param_1);
  if (*(long *)(param_1 + 0x58) == 0) {
    u8wc8dbTR0OGGSrDv(param_1);
    return;
  }
  _objc_initWeak(auStack_38,param_1);
  uVar4 = *(undefined8 *)(param_1 + 0x58);
  local_60 = PTR___NSConcreteStackBlock_1000702c0;
  local_58 = 0xc2000000;
  local_50 = FUN_1000361f0;
  puStack_48 = &DAT_100071930;
  _objc_copyWeak(auStack_40,auStack_38);
  _dispatch_source_set_event_handler(uVar4,&local_60);
  object._os_obj = (_os_object_s *)svListenerSource(param_1);
  _dispatch_resume(object);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::t6c5U6pV1HeOzB2I1gMRBZD @ 0x1000364d4 (0x1000364d4-0x100036527 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::t6c5U6pV1HeOzB2I1gMRBZD(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_10003652c;
  puStack_20 = &DAT_100071540;
  local_18 = param_1;
  FUN_100030e98(7,&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::RvdUNMEKdklpKFciqLT @ 0x100036c00 (0x100036c00-0x100036c6b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::RvdUNMEKdklpKFciqLT(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100036c6c;
  puStack_20 = &DAT_1000714b0;
  if (DAT_10007e658 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_10007e658,&local_38);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::internal_Write_Dictionary:toAddr:withsize: @ 0x100037714 (0x100037714-0x100037863 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

int bVjCpMWpQHspuKeThwrzI3::internal_Write_Dictionary_toAddr_withsize_
              (ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4,
              unsigned_long_long param_5)

{
  vm_map_t target_task;
  undefined *puVar1;
  int iVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  mach_msg_type_number_t local_5c;
  long local_58;
  
  if (param_4 == 0) {
    iVar2 = 1;
  }
  else if ((param_3 == 0) || (IVar3 = objc_stub::count(param_3), IVar3 == 0)) {
    iVar2 = 4;
  }
  else {
    uVar4 = _objc_autoreleasePoolPush();
    local_58 = 0;
    IVar3 = NSPropertyListSerialization::dataWithPropertyList_format_options_error_
                      ((ID)&_OBJC_CLASS___NSPropertyListSerialization,param_3,200,0,&local_58);
    iVar2 = 5;
    if ((IVar3 != 0) && (local_58 == 0)) {
      IVar5 = NSPropertyListSerialization::length(IVar3);
      puVar1 = PTR__mach_task_self__100070500;
      local_5c = (mach_msg_type_number_t)IVar5;
      if (param_5 < (IVar5 & 0xffffffff) + 4) {
        iVar2 = 3;
      }
      else {
        iVar2 = _mach_vm_write(*(vm_map_t *)PTR__mach_task_self__100070500,param_4,
                               (vm_offset_t)&local_5c,4);
        if (iVar2 == 0) {
          target_task = *(vm_map_t *)puVar1;
          IVar3 = _objc_retainAutorelease(IVar3);
          IVar3 = objc_stub::bytes(IVar3);
          iVar2 = _mach_vm_write(target_task,param_4 + 4,IVar3,local_5c);
        }
      }
    }
    _objc_autoreleasePoolPop(uVar4);
  }
  return iVar2;
}

// --- bVjCpMWpQHspuKeThwrzI3::writeCoreDataToMemory @ 0x100037890 (0x100037890-0x1000378eb inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::writeCoreDataToMemory(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_1000378ec;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_sync(DAT_10007e6b8,&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::writeMotionsDataToMemory @ 0x1000379a4 (0x1000379a4-0x1000379ff inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::writeMotionsDataToMemory(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100037a00;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_sync(DAT_10007e6b8,&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::writeExtraDataToMemory @ 0x100037af0 (0x100037af0-0x100037b4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::writeExtraDataToMemory(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100037b4c;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_sync(DAT_10007e6b8,&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::writeAppDetailsDataToMemory @ 0x100037c24 (0x100037c24-0x100037c7f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::writeAppDetailsDataToMemory(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100037c80;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_sync(DAT_10007e6b8,&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::aqOoQv3fetBAlbm2ODQXK2qv @ 0x100037d7c (0x100037d7c-0x100037f97 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::aqOoQv3fetBAlbm2ODQXK2qv(ID param_1,SEL param_2)

{
  undefined1 uVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____SystemVersion_Fake_plist);
  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar3 = NSFileManager::fileExistsAtPath_(IVar2,uVar4);
  if ((int)IVar3 != 0) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____CoreSuggestionsInternals_Fake_plist);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    IVar3 = NSFileManager::fileExistsAtPath_(IVar2,uVar4);
    if ((int)IVar3 != 0) {
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar3 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____InfoMobileSafari_Fake_plist);
      uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
      IVar2 = NSFileManager::fileExistsAtPath_(IVar2,uVar4);
      uVar1 = (undefined1)IVar2;
      goto LAB_100037f70;
    }
  }
  uVar1 = 0;
LAB_100037f70:
  *(undefined1 *)(param_1 + 0x39) = uVar1;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::sgXXnfEbdihukjKSRfkAsfX @ 0x10003803c (0x10003803c-0x100038093 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::sgXXnfEbdihukjKSRfkAsfX(ID param_1,SEL param_2)

{
  ID IVar1;
  
  if (*(long *)(param_1 + 0x60) == 0) {
    IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    *(ID *)(param_1 + 0x60) = IVar1;
  }
  vIqbyjBIfUi2l4fCWSnnmMy1_DtFOxYEKJ9VaFba42yCGiZmQ_vl3fDgQnz9oN8vJpfBf206_(param_1,0,3,2.0);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::vIqbyjBIfUi2l4fCWSnnmMy1:DtFOxYEKJ9VaFba42yCGiZmQ:vl3fDgQnz9oN8vJpfBf206: @ 0x100038094 (0x100038094-0x10003832b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::
     vIqbyjBIfUi2l4fCWSnnmMy1_DtFOxYEKJ9VaFba42yCGiZmQ_vl3fDgQnz9oN8vJpfBf206_
               (ID param_1,SEL param_2,int param_3,int param_4,double param_5)

{
  ID IVar1;
  undefined8 *puVar2;
  ID self;
  dispatch_time_t dVar3;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  double local_60;
  int local_58;
  int iStack_54;
  
  *(undefined1 *)(param_1 + 0x38) = 0;
  refreshAppdetailsFromPlist(param_1);
  IVar1 = dc7c356af002c62(param_1);
  if (IVar1 != 0) {
    puVar2 = _malloc(0x11);
    if (puVar2 == (undefined8 *)0x0) {
      IVar1 = 0;
    }
    else {
      puVar2[1] = 0x7865646e695f7965;
      *puVar2 = 0x6b5f657571696e75;
      *(undefined1 *)(puVar2 + 2) = 0;
      IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,puVar2);
      _free(puVar2);
    }
    self = dc7c356af002c62(param_1);
    IVar1 = objc_stub::objectForKeyedSubscript_(self,IVar1);
    IVar1 = objc_stub::intValue(IVar1);
    if (4 < (int)IVar1) {
      dVar3 = _dispatch_time(0,5000000000);
      _dispatch_after(dVar3,PTR___dispatch_main_q_100070320,&PTR___NSConcreteGlobalBlock_100071ba0);
      return;
    }
    writeAppDetailsDataToMemory(param_1);
  }
  A6Ov7f36EDiOXUiRZ(param_1);
  J9mSILDcPzsmTd7aE(param_1);
  m8bQs44aLJI6DOL60AJN(param_1);
  QaFK7lhpjZCsXraQu(param_1);
  MgaGRr67HnYEpH4a(param_1);
  refreshExtraStructFromPlist(param_1);
  f8in59iJKogdw5X7m8qig(param_1);
  IVar1 = b3d8871e8081288(param_1);
  IVar1 = objc_stub::count(IVar1);
  if (IVar1 < 3) {
    if ((int)(param_3 + 1) < (int)param_4) {
      dVar3 = _dispatch_time(0,(long)(param_5 * 1000000000.0));
      local_88 = PTR___NSConcreteStackBlock_1000702c0;
      local_80 = 0xc2000000;
      local_78 = FUN_1000383d8;
      puStack_70 = &DAT_100071bc0;
      local_68 = param_1;
      local_60 = param_5;
      local_58 = param_3;
      iStack_54 = param_4;
      _dispatch_after(dVar3,PTR___dispatch_main_q_100070320,&local_88);
    }
  }
  else {
    writeCoreDataToMemory(param_1);
    IVar1 = c5714480d7de7c8(param_1);
    if (IVar1 != 0) {
      writeExtraDataToMemory(param_1);
    }
    IVar1 = f1860c34570cd9c(param_1);
    if (IVar1 != 0) {
      writeMotionsDataToMemory(param_1);
      return;
    }
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::A6Ov7f36EDiOXUiRZ @ 0x1000383f0 (0x1000383f0-0x100038447 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::A6Ov7f36EDiOXUiRZ(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100038448;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::m8bQs44aLJI6DOL60AJN @ 0x100038704 (0x100038704-0x10003875b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::m8bQs44aLJI6DOL60AJN(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_10003875c;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::J9mSILDcPzsmTd7aE @ 0x100038acc (0x100038acc-0x100038b23 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::J9mSILDcPzsmTd7aE(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100038b24;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::QaFK7lhpjZCsXraQu @ 0x100038e9c (0x100038e9c-0x100038ef3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::QaFK7lhpjZCsXraQu(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100038ef4;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::MgaGRr67HnYEpH4a @ 0x10003919c (0x10003919c-0x1000391f3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::MgaGRr67HnYEpH4a(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_1000391f4;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::refreshExtraStructFromPlist @ 0x100039444 (0x100039444-0x10003949b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::refreshExtraStructFromPlist(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_10003949c;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::f8in59iJKogdw5X7m8qig @ 0x1000397c8 (0x1000397c8-0x10003981f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::f8in59iJKogdw5X7m8qig(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100039820;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::refreshAppdetailsFromPlist @ 0x100039d60 (0x100039d60-0x100039db7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::refreshAppdetailsFromPlist(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_1000702c0;
  local_30 = 0xc2000000;
  local_28 = FUN_100039db8;
  puStack_20 = &DAT_1000714b0;
  local_18 = param_1;
  _dispatch_async(*(undefined8 *)(param_1 + 0x18),&local_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::qy4fUlDnBeebFksLdY @ 0x100039e90 (0x100039e90-0x10003a037 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::qy4fUlDnBeebFksLdY(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  void *pvVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID local_48;
  
  uVar1 = _UgumLELOteAfXnlRrKFfcfqg
                    (&
                     cf__private_var_containers_Shared_SystemGroup_systemgroup_com_apple_mobilegestaltcache_Library_Caches_com_apple_MobileGestalt_plist
                    );
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = NSFileManager::fileExistsAtPath_
                    (IVar2,&
                           cf__private_var_containers_Shared_SystemGroup_systemgroup_com_apple_mobilegestaltcache_Library_Caches_com_apple_MobileGestalt_plist
                    );
  if ((IVar2 & 1) != 0) {
    IVar2 = *(ID *)(param_1 + 0x60);
    pvVar3 = _malloc(10);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar6 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar6) = s__10004957c[lVar6 + 1] ^ (byte)lVar6 ^ 0x92;
        lVar6 = lVar6 + 1;
      } while (lVar6 != 9);
      *(undefined1 *)((long)pvVar3 + 9) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
    local_48 = 0;
    IVar4 = jMgNoGPwtvd5qkl7NY::replaceCacheExtraValuesByMatchingStringInMobileGestaltPlistBy_error_
                      ((ID)&objc::class_t::jMgNoGPwtvd5qkl7NY,IVar2,&local_48);
    IVar2 = local_48;
    IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_CacheExtra);
    if ((IVar2 == 0) && (IVar5 != 0)) {
      _EfBeKRuELXFMKYvLLihr5(uVar1,IVar4,0);
    }
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::bkDtBTujqd7bK7DS5v @ 0x10003a0a4 (0x10003a0a4-0x10003a14f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::bkDtBTujqd7bK7DS5v(ID param_1,SEL param_2)

{
  ID IVar1;
  cfstringStruct *local_38;
  cfstringStruct *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100070308;
  pcStack_30 = &cf_YES;
  if (*(char *)(param_1 + 0x38) == '\0') {
    pcStack_30 = &cf_NO;
  }
  local_38 = &cf_Result;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_30,&local_38,1);
  if (*(long *)PTR____stack_chk_guard_100070308 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::MvbnNiSUKTfGhuiB4 @ 0x10003a16c (0x10003a16c-0x10003a217 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::MvbnNiSUKTfGhuiB4(ID param_1,SEL param_2)

{
  ID IVar1;
  cfstringStruct *local_38;
  cfstringStruct *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100070308;
  pcStack_30 = &cf_YES;
  if (*(char *)(param_1 + 0x39) == '\0') {
    pcStack_30 = &cf_NO;
  }
  local_38 = &cf_Result;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_30,&local_38,1);
  if (*(long *)PTR____stack_chk_guard_100070308 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::t87TnfW1j9op4zYY:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003a234 (0x10003a234-0x10003a3ab inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::t87TnfW1j9op4zYY_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  void *pvVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  cfstringStruct *local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100070308;
  IVar1 = c5714480d7de7c8(param_1);
  pvVar2 = _malloc(0xc);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar6 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar6) = "H8;%35\x1e:=5\"6"[lVar6 + 1] ^ (byte)lVar6 ^ 0x48;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0xb);
    *(undefined1 *)((long)pvVar2 + 0xb) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  IStack_40 = objc_stub::objectForKeyedSubscript_(IVar1,IVar3);
  if (IStack_40 != 0) {
    uVar4 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar5 = _objc_opt_isKindOfClass(IStack_40,uVar4);
    if ((uVar5 & 1) != 0) goto LAB_10003a344;
  }
  IStack_40 = *(ID *)PTR____NSDictionary0___100070210;
LAB_10003a344:
  local_48 = &cf_Result;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_48,1);
  if (*(long *)PTR____stack_chk_guard_100070308 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::kssB7OKheCXueTaHPoMsx1:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003a3ec (0x10003a3ec-0x10003a4c3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::kssB7OKheCXueTaHPoMsx1_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  cfstringStruct *local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100070308;
  IStack_40 = objc_stub::copy(*(ID *)(param_1 + 0x78));
  if (IStack_40 != 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar2 = _objc_opt_isKindOfClass(IStack_40,uVar1);
    if ((uVar2 & 1) != 0) goto LAB_10003a45c;
  }
  IStack_40 = *(ID *)PTR____NSDictionary0___100070210;
LAB_10003a45c:
  local_48 = &cf_Result;
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_48,1);
  if (*(long *)PTR____stack_chk_guard_100070308 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- bVjCpMWpQHspuKeThwrzI3::Vy4kUfEAYIi5xN0PBvgAN:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003a4e0 (0x10003a4e0-0x10003a76f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::Vy4kUfEAYIi5xN0PBvgAN_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  cfstringStruct *local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100070308;
  if (param_4 != 0) {
    IVar6 = *(ID *)(param_1 + 0x60);
    pvVar1 = _malloc(0xd);
    if (pvVar1 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar1 + lVar5) = s__1000497ad[lVar5 + 1] ^ (byte)lVar5 ^ 0xbe;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xc);
      *(undefined1 *)((long)pvVar1 + 0xc) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
      _free(pvVar1);
    }
    IVar6 = objc_stub::objectForKeyedSubscript_(IVar6,IVar2);
    if (IVar6 != 0) {
      uVar3 = _objc_autoreleasePoolPush(0);
      IVar6 = objc_stub::objectForKey_(param_4,&cf_Key);
      IVar2 = *(ID *)(param_1 + 0x60);
      pvVar1 = _malloc(0xd);
      if (pvVar1 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar1 + lVar5) = s__1000497ad[lVar5 + 1] ^ (byte)lVar5 ^ 0xbe;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0xc);
        *(undefined1 *)((long)pvVar1 + 0xc) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
        _free(pvVar1);
      }
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      local_70 = objc_stub::objectForKeyedSubscript_(IVar2,IVar6);
      local_78 = &cf_Result;
      if (local_70 == 0) {
        local_70 = NSNull::null((ID)&_OBJC_CLASS___NSNull);
      }
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_70,&local_78,1);
      _objc_autoreleasePoolPop(uVar3);
      goto LAB_10003a720;
    }
  }
  IVar6 = 0;
LAB_10003a720:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar6;
}

// --- bVjCpMWpQHspuKeThwrzI3::eB26KzH0chA4TOXq:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003a7fc (0x10003a7fc-0x10003aa8b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::eB26KzH0chA4TOXq_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  cfstringStruct *local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100070308;
  if (param_4 != 0) {
    IVar6 = *(ID *)(param_1 + 0x60);
    pvVar1 = _malloc(10);
    if (pvVar1 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar1 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar1 + 9) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
      _free(pvVar1);
    }
    IVar6 = objc_stub::objectForKeyedSubscript_(IVar6,IVar2);
    if (IVar6 != 0) {
      uVar3 = _objc_autoreleasePoolPush(0);
      IVar6 = objc_stub::objectForKey_(param_4,&cf_Key);
      IVar2 = *(ID *)(param_1 + 0x60);
      pvVar1 = _malloc(10);
      if (pvVar1 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar1 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar1 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
        _free(pvVar1);
      }
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      local_70 = objc_stub::objectForKeyedSubscript_(IVar2,IVar6);
      local_78 = &cf_Result;
      if (local_70 == 0) {
        local_70 = NSNull::null((ID)&_OBJC_CLASS___NSNull);
      }
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_70,&local_78,1);
      _objc_autoreleasePoolPop(uVar3);
      goto LAB_10003aa3c;
    }
  }
  IVar6 = 0;
LAB_10003aa3c:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar6;
}

// --- bVjCpMWpQHspuKeThwrzI3::jCrxxdlDhaUE5AIDlWmRUj:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003ab18 (0x10003ab18-0x10003ada7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::jCrxxdlDhaUE5AIDlWmRUj_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  void *pvVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  cfstringStruct *local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100070308;
  if (param_4 != 0) {
    IVar6 = *(ID *)(param_1 + 0x60);
    pvVar1 = _malloc(0xb);
    if (pvVar1 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar1 + lVar5) = s__100049587[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 10);
      *(undefined1 *)((long)pvVar1 + 10) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
      _free(pvVar1);
    }
    IVar6 = objc_stub::objectForKeyedSubscript_(IVar6,IVar2);
    if (IVar6 != 0) {
      uVar3 = _objc_autoreleasePoolPush(0);
      IVar6 = objc_stub::objectForKey_(param_4,&cf_Key);
      IVar2 = *(ID *)(param_1 + 0x60);
      pvVar1 = _malloc(0xb);
      if (pvVar1 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar1 + lVar5) = s__100049587[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 10);
        *(undefined1 *)((long)pvVar1 + 10) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
        _free(pvVar1);
      }
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      local_70 = objc_stub::objectForKeyedSubscript_(IVar2,IVar6);
      local_78 = &cf_Result;
      if (local_70 == 0) {
        local_70 = NSNull::null((ID)&_OBJC_CLASS___NSNull);
      }
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_70,&local_78,1);
      _objc_autoreleasePoolPop(uVar3);
      goto LAB_10003ad58;
    }
  }
  IVar6 = 0;
LAB_10003ad58:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar6;
}

// --- bVjCpMWpQHspuKeThwrzI3::V3pTJb4KKokj6jPTiYtqC8:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003ae34 (0x10003ae34-0x10003af93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::V3pTJb4KKokj6jPTiYtqC8_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  SEL extraout_x1;
  cfstringStruct *local_58;
  ID local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100070308;
  if ((param_4 == 0) || (*(long *)(param_1 + 0x70) == 0)) {
    IVar2 = 0;
  }
  else {
    uVar1 = _objc_autoreleasePoolPush();
    IVar2 = objc_stub::objectForKey_(param_4,&cf_Key);
    self = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0x70),&cf_OtherParams);
    local_50 = objc_stub::objectForKeyedSubscript_(self,IVar2);
    local_58 = &cf_Result;
    if (local_50 == 0) {
      local_50 = NSNull::null((ID)&_OBJC_CLASS___NSNull);
    }
    IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_50,&local_58,1);
    _objc_autoreleasePoolPop(uVar1);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return IVar2;
}

// --- bVjCpMWpQHspuKeThwrzI3::RWtGnLYxM97rrmHAbH6Gu:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003aff8 (0x10003aff8-0x10003ba43 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::RWtGnLYxM97rrmHAbH6Gu_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID self;
  void *pvVar3;
  ID IVar4;
  long lVar5;
  
  uVar1 = _objc_autoreleasePoolPush(param_4);
  IVar2 = *(ID *)(param_1 + 0x60);
  if (IVar2 == 0) {
    self = 0;
  }
  else {
    self = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    pvVar3 = _malloc(10);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar3 + 9) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
    if (IVar4 != 0) {
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_OSVersion);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_OSVersion);
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_ProductType);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_ProductType);
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_fakeIDFAiOS14);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_fakeIDFAiOS14);
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_DeviceIDFA);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_DeviceIDFA);
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_DeviceIDFV);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_DeviceIDFV);
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_UserAgent);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_UserAgent);
      pvVar3 = _malloc(10);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__10004957c[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 9);
        *(undefined1 *)((long)pvVar3 + 9) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_DeviceUDID);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_DeviceUDID);
    }
    pvVar3 = _malloc(0xb);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = s__100049587[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 10);
      *(undefined1 *)((long)pvVar3 + 10) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
    if (IVar4 != 0) {
      pvVar3 = _malloc(0xb);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__100049587[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 10);
        *(undefined1 *)((long)pvVar3 + 10) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_AppleLocale);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar4,&cf_AppleLocale);
      pvVar3 = _malloc(0xb);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = s__100049587[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 10);
        *(undefined1 *)((long)pvVar3 + 10) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_TimezoneName);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar2,&cf_TimezoneName);
    }
    IVar2 = *(ID *)(param_1 + 0x70);
    pvVar3 = _malloc(0xc);
    if (pvVar3 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar5) = "H8;%35\x1e:=5\"6"[lVar5 + 1] ^ (byte)lVar5 ^ 0x48;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 0xb);
      *(undefined1 *)((long)pvVar3 + 0xb) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
    if (IVar4 != 0) {
      pvVar3 = _malloc(0xc);
      if (pvVar3 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar5 = 0;
        do {
          *(byte *)((long)pvVar3 + lVar5) = "H8;%35\x1e:=5\"6"[lVar5 + 1] ^ (byte)lVar5 ^ 0x48;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0xb);
        *(undefined1 *)((long)pvVar3 + 0xb) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
        _free(pvVar3);
      }
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar4);
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,&cf_CurrentProxyIP);
      NSMutableDictionary::setObject_forKeyedSubscript_(self,IVar2,&cf_CurrentProxyIP);
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  return self;
}

// --- bVjCpMWpQHspuKeThwrzI3::B470C0f0ZgcCntBiBYso5:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003bb6c (0x10003bb6c-0x10003bc63 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::B470C0f0ZgcCntBiBYso5_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *local_48;
  ID IStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100070308;
  if (DAT_10007e638 == '\x01') {
    IVar1 = __MyDateFormatter();
    IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
    IStack_40 = objc_stub::stringFromDate_(IVar1,IVar2);
    local_48 = &cf_Result;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&IStack_40,&local_48,1);
    param_1 = 0;
  }
  else {
    IVar1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(param_1);
  }
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::FM7MF3xK8cpPbsYaaA:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x10003bca4 (0x10003bca4-0x10003bf8f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::FM7MF3xK8cpPbsYaaA_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  uint param3;
  ID IVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined2 *puVar5;
  char *pcVar6;
  size_t sVar7;
  cfstringStruct *pcVar8;
  long lVar9;
  cfstringStruct *local_188;
  cfstringStruct *pcStack_180;
  cfstringStruct *local_178;
  cfstringStruct *pcStack_170;
  byte local_168 [16];
  char acStack_158 [256];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_100070308;
  if (param_4 == 0) {
    local_178 = &cf_Result;
    pcStack_170 = &cf_N_A;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_170,&local_178,1);
  }
  else {
    IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_ac350173b0a4f736f2);
    uVar2 = _objc_opt_respondsToSelector(IVar1,"unsignedIntValue");
    if ((uVar2 & 1) == 0) {
      IVar1 = objc_stub::longLongValue(IVar1);
      param3 = (uint)IVar1;
    }
    else {
      IVar1 = objc_stub::unsignedIntValue(IVar1);
      param3 = (uint)IVar1;
    }
    puVar3 = _malloc(0x20);
    pvVar4 = _calloc(1,0xb);
    lVar9 = 0;
    *puVar3 = pvVar4;
    do {
      *(byte *)((long)pvVar4 + lVar9) = (&DAT_1000665f8)[lVar9] ^ 0x46;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 10);
    pvVar4 = _calloc(1,6);
    lVar9 = 0;
    puVar3[1] = pvVar4;
    do {
      *(byte *)((long)pvVar4 + lVar9) = (&DAT_100066602)[lVar9] ^ 0x46;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 5);
    puVar5 = _calloc(1,4);
    puVar3[2] = puVar5;
    *puVar5 = 0x7374;
    pcVar6 = _calloc(1,0x16);
    lVar9 = 0;
    puVar3[3] = pcVar6;
    do {
      pcVar6[lVar9] = (&DAT_100066607)[lVar9] ^ 0x46;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x15);
    _snprintf(acStack_158,0x100,"%u%s",param3,pcVar6);
    lVar9 = 0;
    do {
      if (*(void **)((long)puVar3 + lVar9) != (void *)0x0) {
        _free(*(void **)((long)puVar3 + lVar9));
        *(undefined8 *)((long)puVar3 + lVar9) = 0;
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x20);
    _free(puVar3);
    sVar7 = _strlen(acStack_158);
    _CC_MD5(acStack_158,(CC_LONG)sVar7,local_168);
    lVar9 = 0;
    pcVar6 = &DAT_10007e664;
    do {
      _sprintf(pcVar6,"%02x",(uint)local_168[lVar9]);
      lVar9 = lVar9 + 1;
      pcVar6 = pcVar6 + 2;
    } while (lVar9 != 0x10);
    pcVar8 = (cfstringStruct *)
             NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,&DAT_10007e664);
    pcStack_180 = &cf_N_A;
    if (pcVar8 != (cfstringStruct *)0x0) {
      pcStack_180 = pcVar8;
    }
    local_188 = &cf_Result;
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_180,&local_188,1);
  }
  if (*(long *)PTR____stack_chk_guard_100070308 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::qme0y0cXAElN7UBJMNLCa @ 0x10003bfe0 (0x10003bfe0-0x10003c237 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::qme0y0cXAElN7UBJMNLCa(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  long lVar4;
  ID IVar5;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  cfstringStruct *local_78;
  cfstringStruct *local_70;
  cfstringStruct *local_68;
  cfstringStruct *local_60;
  cfstringStruct *local_58;
  cfstringStruct *local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100070308;
  IVar5 = *(ID *)(param_1 + 0x60);
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar4) = s__10004957c[lVar4 + 1] ^ (byte)lVar4 ^ 0x92;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar5 = objc_stub::objectForKeyedSubscript_(IVar5,IVar2);
  local_88 = &cf_iosVersion;
  pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_OSVersion);
  local_68 = &cf_26_0_1;
  if (pcVar3 != (cfstringStruct *)0x0) {
    local_68 = pcVar3;
  }
  local_80 = &cf_buildVersion;
  pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_OSBuildVersion);
  local_60 = &cf_23A355;
  if (pcVar3 != (cfstringStruct *)0x0) {
    local_60 = pcVar3;
  }
  local_78 = &cf_productType;
  pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_ProductType);
  local_58 = &cf_iPhone18_4;
  if (pcVar3 != (cfstringStruct *)0x0) {
    local_58 = pcVar3;
  }
  local_70 = &cf_hwProcessor;
  pcVar3 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(IVar5,&cf_HardwareProcessor);
  local_50 = &cf_t8150;
  if (pcVar3 != (cfstringStruct *)0x0) {
    local_50 = pcVar3;
  }
  IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_68,&local_88,4);
  NSDictionary::writeToFile_atomically_
            (IVar5,&cf__var_mobile_Library_Preferences_com_apple_AppstoreBuyer_info_plist,1);
  _notify_post("com.apple.buyerapp.updateinfo");
  if (*(long *)PTR____stack_chk_guard_100070308 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::vZP5ZxXqG6P9pYPFoH:eIOK6VWHSMpwseKAzOOTT: @ 0x10003c2b8 (0x10003c2b8-0x10003c45b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::vZP5ZxXqG6P9pYPFoH_eIOK6VWHSMpwseKAzOOTT_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  ID local_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  if ((param_4 != 0) && (IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_Data), IVar1 != 0))
  {
    IVar1 = objc_stub::objectForKeyedSubscript_(param_4,&cf_Data);
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_ForKey);
    if ((IVar2 != 0) &&
       (local_70 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_NewDictionary), local_70 != 0)) {
      _objc_initWeak(auStack_58,param_1);
      uVar3 = *(undefined8 *)(param_1 + 0x18);
      local_98 = PTR___NSConcreteStackBlock_1000702c0;
      local_90 = 0xc2000000;
      local_88 = FUN_10003c49c;
      puStack_80 = &DAT_100071c20;
      _objc_copyWeak(auStack_60,auStack_58);
      local_78 = IVar2;
      local_68 = IVar1;
      _dispatch_async(uVar3,&local_98);
      _objc_destroyWeak(auStack_60);
      _objc_destroyWeak(auStack_58);
    }
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::GMZnnFPZJeMEYw9uM:eIOK6VWHSMpwseKAzOOTT: @ 0x10003cb08 (0x10003cb08-0x10003cbc7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::GMZnnFPZJeMEYw9uM_eIOK6VWHSMpwseKAzOOTT_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  _objc_initWeak(auStack_38,param_1);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  local_68 = PTR___NSConcreteStackBlock_1000702c0;
  local_60 = 0xc2000000;
  local_58 = FUN_10003cbc8;
  puStack_50 = &DAT_100071c50;
  _objc_copyWeak(auStack_40,auStack_38);
  local_48 = param_4;
  _dispatch_async(uVar1,&local_68);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::updateExtraForKey:eIOK6VWHSMpwseKAzOOTT: @ 0x10003d0a4 (0x10003d0a4-0x10003d163 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::updateExtraForKey_eIOK6VWHSMpwseKAzOOTT_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID IStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  _objc_initWeak(auStack_38,param_1);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  local_70 = PTR___NSConcreteStackBlock_1000702c0;
  local_68 = 0xc2000000;
  local_60 = FUN_10003d164;
  puStack_58 = &DAT_100071c80;
  _objc_copyWeak(auStack_40,auStack_38);
  local_50 = param_4;
  IStack_48 = param_1;
  _dispatch_async(uVar1,&local_70);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::oBkWOfOYkEb6CPo6UxhXIwB: @ 0x10003d564 (0x10003d564-0x10003d693 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::oBkWOfOYkEb6CPo6UxhXIwB_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  ID local_b8;
  ID local_b0;
  undefined1 auStack_a8 [8];
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID IStack_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  if (param_3 != 0) {
    _objc_initWeak(auStack_68,param_1);
    puVar1 = PTR___NSConcreteStackBlock_1000702c0;
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    local_a0 = PTR___NSConcreteStackBlock_1000702c0;
    local_98 = 0xc2000000;
    local_90 = FUN_10003d694;
    puStack_88 = &DAT_100071c80;
    _objc_copyWeak(auStack_70,auStack_68);
    local_80 = param_3;
    IStack_78 = param_1;
    _dispatch_async(uVar2,&local_a0);
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    local_d8 = puVar1;
    local_d0 = 0xc2000000;
    local_c8 = FUN_10003e4cc;
    puStack_c0 = &DAT_100071c80;
    _objc_copyWeak(auStack_a8,auStack_68);
    local_b8 = param_1;
    local_b0 = param_3;
    _dispatch_async(uVar2,&local_d8);
    _objc_destroyWeak(auStack_a8);
    _objc_destroyWeak(auStack_70);
    _objc_destroyWeak(auStack_68);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::qASCcdulGTSQ6X1e5i8wB4SE:eIOK6VWHSMpwseKAzOOTT: @ 0x10003f510 (0x10003f510-0x10003f64f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void bVjCpMWpQHspuKeThwrzI3::qASCcdulGTSQ6X1e5i8wB4SE_eIOK6VWHSMpwseKAzOOTT_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  if (param_4 == 0) {
    As5kDAAgQuUROsbmIXp_o67mks4F3MFL11IQDUir_(param_1,0x100076590,0x1000765b0);
  }
  else if (*(char *)(param_1 + 0x3a) == '\x01') {
    As5kDAAgQuUROsbmIXp_o67mks4F3MFL11IQDUir_(param_1,0x100076590,0x1000765d0);
  }
  else {
    *(undefined1 *)(param_1 + 0x3a) = 1;
    _objc_initWeak(auStack_38,param_1);
    pdVar1 = _dispatch_get_global_queue(0x19,0);
    local_68 = PTR___NSConcreteStackBlock_1000702c0;
    local_60 = 0xc2000000;
    local_58 = FUN_10003f66c;
    puStack_50 = &DAT_100071c50;
    _objc_copyWeak(auStack_40,auStack_38);
    local_48 = param_4;
    _dispatch_async(pdVar1,&local_68);
    _objc_destroyWeak(auStack_40);
    _objc_destroyWeak(auStack_38);
  }
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::Id48T9x6QvhqeF72fyTgQ:eIOK6VWHSMpwseKAzOOTT: @ 0x10003fc30 (0x10003fc30-0x10003fca7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::Id48T9x6QvhqeF72fyTgQ_eIOK6VWHSMpwseKAzOOTT_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  cfstringStruct *local_28;
  cfstringStruct *pcStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_100070308;
  local_28 = &cf_Result;
  pcStack_20 = &cf_true;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_20,&local_28,1);
  if (*(long *)PTR____stack_chk_guard_100070308 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar1;
}

// --- bVjCpMWpQHspuKeThwrzI3::PA1L1joRLuPi7HYti9Qmno9:eIOK6VWHSMpwseKAzOOTT: @ 0x10003fcac (0x10003fcac-0x10003febf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID bVjCpMWpQHspuKeThwrzI3::PA1L1joRLuPi7HYti9Qmno9_eIOK6VWHSMpwseKAzOOTT_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  cfstringStruct **ppcVar4;
  cfstringStruct **ppcVar5;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  ID IStack_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  cfstringStruct *local_60;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100070308;
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
  uVar2 = _objc_opt_isKindOfClass(param_4,uVar1);
  if ((uVar2 & 1) == 0) {
    local_58 = &cf_Result;
    pcStack_50 = &cf_failed;
    ppcVar5 = &local_58;
    ppcVar4 = &pcStack_50;
  }
  else {
    if (*(char *)(param_1 + 0x3b) != '\x01') {
      IVar3 = objc_stub::objectForKeyedSubscript_(param_4,&cf_Data);
      IVar3 = objc_stub::copy(IVar3);
      if (IVar3 != 0) {
        uVar1 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        uVar2 = _objc_opt_isKindOfClass(IVar3,uVar1);
        if ((uVar2 & 1) != 0) {
          *(undefined1 *)(param_1 + 0x3b) = 1;
          local_b8 = PTR___NSConcreteStackBlock_1000702c0;
          local_b0 = 0xc2000000;
          local_a8 = FUN_10003ff10;
          puStack_a0 = &DAT_100071d00;
          local_98 = IVar3;
          IStack_90 = param_1;
          _dispatch_sync(*(undefined8 *)(param_1 + 0x18),&local_b8);
          *(undefined1 *)(param_1 + 0x3b) = 0;
          local_88 = &cf_Result;
          pcStack_80 = &cf_true;
          IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_80,&local_88,1);
          goto LAB_10003fe80;
        }
      }
      local_78 = &cf_Result;
      pcStack_70 = &cf_failed;
      IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_70,&local_78,1);
      goto LAB_10003fe80;
    }
    local_68 = &cf_Result;
    local_60 = &cf_busy;
    ppcVar5 = &local_68;
    ppcVar4 = &local_60;
  }
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,ppcVar4,ppcVar5,1);
LAB_10003fe80:
  if (*(long *)PTR____stack_chk_guard_100070308 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- bVjCpMWpQHspuKeThwrzI3::apiDevice @ 0x1000407b8 (0x1000407b8-0x1000407bf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::apiDevice(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- bVjCpMWpQHspuKeThwrzI3::setApiDevice: @ 0x1000407c0 (0x1000407c0-0x1000407cb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setApiDevice_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::serverListenPort @ 0x1000407cc (0x1000407cc-0x1000407d3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int bVjCpMWpQHspuKeThwrzI3::serverListenPort(ID param_1,SEL param_2)

{
  return *(unsigned_int *)(param_1 + 0x3c);
}

// --- bVjCpMWpQHspuKeThwrzI3::setServerListenPort: @ 0x1000407d4 (0x1000407d4-0x1000407db inclusive) ---
/* Function Stack Size: 0x14 bytes */

void bVjCpMWpQHspuKeThwrzI3::setServerListenPort_(ID param_1,SEL param_2,unsigned_int param_3)

{
  *(unsigned_int *)(param_1 + 0x3c) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::sharedMemLock @ 0x1000407dc (0x1000407dc-0x1000407e3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::sharedMemLock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}

// --- bVjCpMWpQHspuKeThwrzI3::setSharedMemLock: @ 0x1000407e4 (0x1000407e4-0x1000407ef inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setSharedMemLock_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x48) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::svMessageQueue @ 0x1000407f0 (0x1000407f0-0x1000407f7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::svMessageQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}

// --- bVjCpMWpQHspuKeThwrzI3::setSvMessageQueue: @ 0x1000407f8 (0x1000407f8-0x100040803 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setSvMessageQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x50) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::svListenerSource @ 0x100040804 (0x100040804-0x10004080b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::svListenerSource(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}

// --- bVjCpMWpQHspuKeThwrzI3::setSvListenerSource: @ 0x10004080c (0x10004080c-0x100040817 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setSvListenerSource_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::isDBValid @ 0x100040818 (0x100040818-0x10004081f inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool bVjCpMWpQHspuKeThwrzI3::isDBValid(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x38);
}

// --- bVjCpMWpQHspuKeThwrzI3::setIsDBValid: @ 0x100040820 (0x100040820-0x100040827 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void bVjCpMWpQHspuKeThwrzI3::setIsDBValid_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x38) = (char)param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::isFakeSysValid @ 0x100040828 (0x100040828-0x10004082f inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool bVjCpMWpQHspuKeThwrzI3::isFakeSysValid(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x39);
}

// --- bVjCpMWpQHspuKeThwrzI3::setIsFakeSysValid: @ 0x100040830 (0x100040830-0x100040837 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void bVjCpMWpQHspuKeThwrzI3::setIsFakeSysValid_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x39) = (char)param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::b3d8871e8081288 @ 0x100040838 (0x100040838-0x10004083f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::b3d8871e8081288(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- bVjCpMWpQHspuKeThwrzI3::setB3d8871e8081288: @ 0x100040840 (0x100040840-0x10004084b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setB3d8871e8081288_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::f1860c34570cd9c @ 0x10004084c (0x10004084c-0x100040853 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::f1860c34570cd9c(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- bVjCpMWpQHspuKeThwrzI3::setF1860c34570cd9c: @ 0x100040854 (0x100040854-0x10004085f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setF1860c34570cd9c_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::c5714480d7de7c8 @ 0x100040860 (0x100040860-0x100040867 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::c5714480d7de7c8(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x70);
}

// --- bVjCpMWpQHspuKeThwrzI3::setC5714480d7de7c8: @ 0x100040868 (0x100040868-0x100040873 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setC5714480d7de7c8_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x70) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::dc7c356af002c62 @ 0x100040874 (0x100040874-0x10004087b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID bVjCpMWpQHspuKeThwrzI3::dc7c356af002c62(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x78);
}

// --- bVjCpMWpQHspuKeThwrzI3::setDc7c356af002c62: @ 0x10004087c (0x10004087c-0x100040887 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void bVjCpMWpQHspuKeThwrzI3::setDc7c356af002c62_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x78) = param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::isGetDataSpoofProcessing @ 0x100040888 (0x100040888-0x10004088f inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool bVjCpMWpQHspuKeThwrzI3::isGetDataSpoofProcessing(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x3a);
}

// --- bVjCpMWpQHspuKeThwrzI3::setIsGetDataSpoofProcessing: @ 0x100040890 (0x100040890-0x100040897 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void bVjCpMWpQHspuKeThwrzI3::setIsGetDataSpoofProcessing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x3a) = (char)param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::isGeneratingUpdateSpoofDict @ 0x100040898 (0x100040898-0x10004089f inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool bVjCpMWpQHspuKeThwrzI3::isGeneratingUpdateSpoofDict(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x3b);
}

// --- bVjCpMWpQHspuKeThwrzI3::setIsGeneratingUpdateSpoofDict: @ 0x1000408a0 (0x1000408a0-0x1000408a7 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void bVjCpMWpQHspuKeThwrzI3::setIsGeneratingUpdateSpoofDict_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x3b) = (char)param_3;
  return;
}

// --- bVjCpMWpQHspuKeThwrzI3::.cxx_destruct @ 0x1000408a8 (0x1000408a8-0x10004095b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void bVjCpMWpQHspuKeThwrzI3::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}
