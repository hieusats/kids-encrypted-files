// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_DeviceProof.dylib (arm64 slice SHA-256: d3cd7e5ae6ca9077fcff2620ab9a63835f1a2e3ddd2c891038ad0aeafb4ae1f2)
// Module:      umR8al9xGGllwpVyb — Kids_DeviceProof shared-memory reader & ~160 spoof getters
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a6de559c1e14040070a2e72f8dc740170b57f47b0eed5735d0df48585a5739f9
// ============================================================================
// --- umR8al9xGGllwpVyb::sharedInstance @ 0x27158 (0x27158-0x271cb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::sharedInstance(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000b4680;
  local_30 = 0xc0000000;
  local_28 = FUN_000271cc;
  puStack_20 = &DAT_000b4dd0;
  if (DAT_000ca338 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_000ca338,&local_38);
  }
  return DAT_000ca330;
}

// --- umR8al9xGGllwpVyb::init @ 0x271f4 (0x271f4-0x272b3 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::init(ID param_1,SEL param_2)

{
  ID self;
  dispatch_queue_t pdVar1;
  ID IVar2;
  undefined8 uVar3;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::umR8al9xGGllwpVyb;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    pdVar1 = _dispatch_queue_create
                       ("com.apple.datahandler-access.Queue",
                        (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_000b46f0);
    uVar3 = *(undefined8 *)(self + 0x498);
    *(dispatch_queue_t *)(self + 0x498) = pdVar1;
    *(undefined8 *)(self + 0x440) = 0;
    *(undefined4 *)(self + 0x438) = 0;
    IVar2 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary,uVar3);
    uVar3 = *(undefined8 *)(self + 0x448);
    *(ID *)(self + 0x448) = IVar2;
    IVar2 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary,uVar3);
    uVar3 = *(undefined8 *)(self + 0x488);
    *(ID *)(self + 0x488) = IVar2;
    NSObject::Gb1k9uJihgNH6Knb(self,uVar3);
  }
  return self;
}

// --- umR8al9xGGllwpVyb::dealloc @ 0x272b4 (0x272b4-0x272f7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void umR8al9xGGllwpVyb::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  invalidate(param_1);
  pcStack_28 = &objc::class_t::umR8al9xGGllwpVyb;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- umR8al9xGGllwpVyb::releaseAllAddress @ 0x272f8 (0x272f8-0x274b7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void umR8al9xGGllwpVyb::releaseAllAddress(ID param_1,SEL param_2)

{
  vm_map_t vVar1;
  undefined *puVar2;
  int iVar3;
  unsigned_long_long uVar4;
  unsigned_long_long uVar5;
  
  uVar4 = sharedMemoryAddress(param_1);
  uVar5 = sharedMemorySize(param_1);
  iVar3 = _is_valid_vm_address(uVar4,uVar5);
  puVar2 = PTR__mach_task_self__000b4920;
  if (iVar3 != 0) {
    vVar1 = *(vm_map_t *)PTR__mach_task_self__000b4920;
    uVar4 = sharedMemoryAddress(param_1);
    uVar5 = sharedMemorySize(param_1);
    _mach_vm_deallocate(vVar1,uVar4,uVar5);
    setSharedMemorySize_(param_1,0);
    setSharedMemoryAddress_(param_1,0);
  }
  uVar4 = motionsAddress(param_1);
  uVar5 = motionsSize(param_1);
  iVar3 = _is_valid_vm_address(uVar4,uVar5);
  if (iVar3 != 0) {
    vVar1 = *(vm_map_t *)puVar2;
    uVar4 = motionsAddress(param_1);
    uVar5 = motionsSize(param_1);
    _mach_vm_deallocate(vVar1,uVar4,uVar5);
    setMotionsSize_(param_1,0);
    setMotionsAddress_(param_1,0);
  }
  uVar4 = extrasAddress(param_1);
  uVar5 = extrasSize(param_1);
  iVar3 = _is_valid_vm_address(uVar4,uVar5);
  if (iVar3 != 0) {
    vVar1 = *(vm_map_t *)puVar2;
    uVar4 = extrasAddress(param_1);
    uVar5 = extrasSize(param_1);
    _mach_vm_deallocate(vVar1,uVar4,uVar5);
    setExtrasSize_(param_1,0);
    setExtrasAddress_(param_1,0);
  }
  uVar4 = appsAddress(param_1);
  uVar5 = appsSize(param_1);
  iVar3 = _is_valid_vm_address(uVar4,uVar5);
  if (iVar3 != 0) {
    vVar1 = *(vm_map_t *)puVar2;
    uVar4 = appsAddress(param_1);
    uVar5 = appsSize(param_1);
    _mach_vm_deallocate(vVar1,uVar4,uVar5);
    setAppsSize_(param_1,0);
    setAppsAddress_(param_1,0);
  }
  setIsMemoryShareValid_(param_1,0);
  return;
}

// --- umR8al9xGGllwpVyb::invalidate @ 0x274b8 (0x274b8-0x2753f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void umR8al9xGGllwpVyb::invalidate(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  if ((DAT_000ca340 & 1) == 0) {
    DAT_000ca340 = 1;
    IVar1 = dataAccessQueue(param_1);
    local_48 = PTR___NSConcreteStackBlock_000b4680;
    local_40 = 0xc2000000;
    local_38 = FUN_00027540;
    puStack_30 = &DAT_000b5040;
    local_28 = param_1;
    _dispatch_sync(IVar1,&local_48);
  }
  return;
}

// --- umR8al9xGGllwpVyb::Gb1k9uJihgNH6Knb @ 0x27664 (0x27664-0x27713 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void umR8al9xGGllwpVyb::Gb1k9uJihgNH6Knb(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  _objc_initWeak(auStack_38,param_1);
  IVar1 = dataAccessQueue(param_1);
  local_68 = PTR___NSConcreteStackBlock_000b4680;
  local_60 = 0xc2000000;
  local_58 = FUN_00027728;
  puStack_50 = &DAT_000b5d38;
  _objc_copyWeak(auStack_40,auStack_38);
  local_48 = param_1;
  _dispatch_sync(IVar1,&local_68);
  _objc_destroyWeak(auStack_40);
  _objc_destroyWeak(auStack_38);
  return;
}

// --- umR8al9xGGllwpVyb::ugjNmHMvRu0B4xj7:xSs2vvNbogkSGfVoXeCq4RGC: @ 0x2841c (0x2841c-0x28537 inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

ID umR8al9xGGllwpVyb::ugjNmHMvRu0B4xj7_xSs2vvNbogkSGfVoXeCq4RGC_
             (ID param_1,SEL param_2,unsigned_long_long param_3,unsigned_long_long param_4)

{
  undefined *puVar1;
  kern_return_t kVar2;
  void *data;
  ID IVar3;
  ulong size;
  mach_vm_size_t local_50;
  uint local_44;
  
  puVar1 = PTR__mach_task_self__000b4920;
  if (param_3 != 0) {
    local_44 = 0;
    local_50 = 0;
    kVar2 = _mach_vm_read_overwrite
                      (*(vm_map_t *)PTR__mach_task_self__000b4920,param_3,4,
                       (mach_vm_address_t)&local_44,&local_50);
    size = (ulong)local_44;
    if ((kVar2 == 0 && local_44 != 0) && (size <= param_4)) {
      data = _malloc(size);
      kVar2 = _mach_vm_read_overwrite
                        (*(vm_map_t *)puVar1,param_3 + 4,size,(mach_vm_address_t)data,&local_50);
      if (kVar2 == 0) {
        IVar3 = NSData::dataWithBytesNoCopy_length_freeWhenDone_
                          ((ID)&_OBJC_CLASS___NSData,data,(ulong)local_44,1);
        IVar3 = NSPropertyListSerialization::propertyListWithData_options_format_error_
                          ((ID)&_OBJC_CLASS___NSPropertyListSerialization,IVar3,0,0,0);
        _vm_deallocate(*(vm_map_t *)puVar1,param_3,param_4);
        return IVar3;
      }
      _free(data);
    }
  }
  return 0;
}

// --- umR8al9xGGllwpVyb::xDlI8jKydNch6oZHlsQUB2q @ 0x28538 (0x28538-0x28d2f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void umR8al9xGGllwpVyb::xDlI8jKydNch6oZHlsQUB2q(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  void *pvVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  long lVar8;
  
  bVar1 = isMemoryShareValid(param_1);
  if (bVar1 == 0) {
    return;
  }
  uVar2 = _objc_autoreleasePoolPush();
  _objc_sync_enter();
  IVar3 = ugjNmHMvRu0B4xj7_xSs2vvNbogkSGfVoXeCq4RGC_
                    (param_1,*(unsigned_long_long *)(param_1 + 0x440),0x40000);
  if (IVar3 != 0) {
    IVar3 = objc_stub::mutableCopy(IVar3);
    setSpooferData_(param_1,IVar3);
    IVar3 = ugjNmHMvRu0B4xj7_xSs2vvNbogkSGfVoXeCq4RGC_
                      (param_1,*(unsigned_long_long *)(param_1 + 0x458),0x40000);
    if (IVar3 != 0) {
      IVar4 = spooferData(param_1);
      pvVar5 = _malloc(0xc);
      if (pvVar5 == (void *)0x0) {
        IVar6 = 0;
      }
      else {
        lVar8 = 0;
        do {
          *(byte *)((long)pvVar5 + lVar8) = "H8;%35\x1e:=5\"6"[lVar8 + 1] ^ (byte)lVar8 ^ 0x48;
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0xb);
        *(undefined1 *)((long)pvVar5 + 0xb) = 0;
        IVar6 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
        _free(pvVar5);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,IVar6);
      if (IVar4 == 0) {
        pvVar5 = _malloc(0xc);
        if (pvVar5 == (void *)0x0) {
          IVar4 = 0;
        }
        else {
          lVar8 = 0;
          do {
            *(byte *)((long)pvVar5 + lVar8) = "H8;%35\x1e:=5\"6"[lVar8 + 1] ^ (byte)lVar8 ^ 0x48;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0xb);
          *(undefined1 *)((long)pvVar5 + 0xb) = 0;
          IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
          _free(pvVar5);
        }
        IVar4 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4);
        IVar6 = spooferData(param_1);
        pvVar5 = _malloc(0xc);
        if (pvVar5 == (void *)0x0) {
          IVar7 = 0;
        }
        else {
          lVar8 = 0;
          do {
            *(byte *)((long)pvVar5 + lVar8) = "H8;%35\x1e:=5\"6"[lVar8 + 1] ^ (byte)lVar8 ^ 0x48;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0xb);
          *(undefined1 *)((long)pvVar5 + 0xb) = 0;
          IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
          _free(pvVar5);
        }
        objc_stub::setObject_forKeyedSubscript_(IVar6,IVar4,IVar7);
      }
      pvVar5 = _malloc(0x10);
      if (pvVar5 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar8 = 0;
        do {
          *(byte *)((long)pvVar5 + lVar8) = (&DAT_0009cb61)[lVar8] ^ (byte)lVar8 ^ 0x16;
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0xf);
        *(undefined1 *)((long)pvVar5 + 0xf) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
        _free(pvVar5);
      }
      IVar6 = spooferData(param_1);
      IVar6 = objc_stub::objectForKeyedSubscript_(IVar6,IVar4);
      if (IVar6 == 0) {
        IVar6 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4);
        IVar7 = spooferData(param_1);
        objc_stub::setObject_forKeyedSubscript_(IVar7,IVar6,IVar4);
      }
      pvVar5 = _malloc(0xc);
      if (pvVar5 == (void *)0x0) {
        IVar4 = 0;
      }
      else {
        lVar8 = 0;
        do {
          *(byte *)((long)pvVar5 + lVar8) = (&DAT_0009cb72)[lVar8] ^ (byte)lVar8 ^ 0x85;
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0xb);
        *(undefined1 *)((long)pvVar5 + 0xb) = 0;
        IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
        _free(pvVar5);
      }
      IVar6 = spooferData(param_1);
      IVar6 = objc_stub::objectForKeyedSubscript_(IVar6,IVar4);
      if ((IVar6 == 0) && (IVar6 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4), IVar6 != 0)) {
        pvVar5 = _malloc(0xf);
        if (pvVar5 == (void *)0x0) {
          IVar6 = 0;
        }
        else {
          lVar8 = 0;
          do {
            *(byte *)((long)pvVar5 + lVar8) = (&DAT_0009cb7f)[lVar8] ^ (byte)lVar8 ^ 0x4e;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0xe);
          *(undefined1 *)((long)pvVar5 + 0xe) = 0;
          IVar6 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
          _free(pvVar5);
        }
        pvVar5 = _malloc(0x15);
        if (pvVar5 == (void *)0x0) {
          IVar7 = 0;
        }
        else {
          lVar8 = 0;
          do {
            *(byte *)((long)pvVar5 + lVar8) = (&DAT_0009cb8f)[lVar8] ^ (byte)lVar8 ^ 0xdf;
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x14);
          *(undefined1 *)((long)pvVar5 + 0x14) = 0;
          IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
          _free(pvVar5);
        }
        IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4);
        self = spooferData(param_1);
        objc_stub::setObject_forKeyedSubscript_(self,IVar3,IVar4);
        IVar3 = spooferData(param_1);
        IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4);
        IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar6);
        IVar3 = objc_stub::boolValue(IVar3);
        setIsSensitiveFakeEnabled_(param_1,(bool)IVar3);
        IVar3 = spooferData(param_1);
        IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4);
        IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar7);
        IVar3 = objc_stub::boolValue(IVar3);
        setIsHookAppstore_(param_1,(bool)IVar3);
      }
    }
    IVar3 = ugjNmHMvRu0B4xj7_xSs2vvNbogkSGfVoXeCq4RGC_
                      (param_1,*(unsigned_long_long *)(param_1 + 0x460),0x40000);
    if (IVar3 != 0) {
      IVar3 = objc_stub::copy(IVar3);
      setAppVersionsData_(param_1,IVar3);
    }
    IVar3 = spooferData(param_1);
    pvVar5 = _malloc(10);
    if (pvVar5 == (void *)0x0) {
      IVar4 = 0;
    }
    else {
      lVar8 = 0;
      do {
        *(byte *)((long)pvVar5 + lVar8) = s__0007bc3a[lVar8 + 1] ^ (byte)lVar8 ^ 0x92;
        lVar8 = lVar8 + 1;
      } while (lVar8 != 9);
      *(undefined1 *)((long)pvVar5 + 9) = 0;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
      _free(pvVar5);
    }
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,IVar4);
    setIsDataAvailable_(param_1,(uint)(IVar3 != 0));
  }
  _objc_sync_exit(param_1);
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- umR8al9xGGllwpVyb::HFMHaNEElYZn4mM78yv9A @ 0x28d60 (0x28d60-0x28f9b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::HFMHaNEElYZn4mM78yv9A(ID param_1,SEL param_2)

{
  ID IVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  bool bVar5;
  
  IVar1 = spooferData(param_1);
  if (IVar1 == 0) {
    bVar5 = 0;
  }
  else {
    pvVar2 = _malloc(10);
    if (pvVar2 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar4 = 0;
      do {
        *(byte *)((long)pvVar2 + lVar4) = s__0007bc3a[lVar4 + 1] ^ (byte)lVar4 ^ 0x92;
        lVar4 = lVar4 + 1;
      } while (lVar4 != 9);
      *(undefined1 *)((long)pvVar2 + 9) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
      _free(pvVar2);
    }
    IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,IVar3);
    if (IVar3 == 0) {
      bVar5 = 0;
    }
    else {
      pvVar2 = _malloc(0xb);
      if (pvVar2 == (void *)0x0) {
        IVar3 = 0;
      }
      else {
        lVar4 = 0;
        do {
          *(byte *)((long)pvVar2 + lVar4) = s__0007bc45[lVar4 + 1] ^ (byte)lVar4 ^ 0xda;
          lVar4 = lVar4 + 1;
        } while (lVar4 != 10);
        *(undefined1 *)((long)pvVar2 + 10) = 0;
        IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
        _free(pvVar2);
      }
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar1,IVar3);
      if (IVar3 == 0) {
        bVar5 = 0;
      }
      else {
        pvVar2 = _malloc(0xd);
        if (pvVar2 == (void *)0x0) {
          IVar3 = 0;
        }
        else {
          lVar4 = 0;
          do {
            *(byte *)((long)pvVar2 + lVar4) = s__0007bc51[lVar4 + 1] ^ (byte)lVar4 ^ 0xbe;
            lVar4 = lVar4 + 1;
          } while (lVar4 != 0xc);
          *(undefined1 *)((long)pvVar2 + 0xc) = 0;
          IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
          _free(pvVar2);
        }
        IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,IVar3);
        bVar5 = (bool)(IVar1 != 0);
      }
    }
  }
  return bVar5;
}

// --- umR8al9xGGllwpVyb::jZ0GZaNJqys6WTnGhon: @ 0x28f9c (0x28f9c-0x29063 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID umR8al9xGGllwpVyb::jZ0GZaNJqys6WTnGhon_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if ((param_3 != 0) && (IVar1 = spooferData(param_1), IVar1 != 0)) {
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
      if (IVar1 == 0) {
        return *(ID *)PTR____NSDictionary0___000b4480;
      }
      return IVar1;
    }
  }
  return 0;
}

// --- umR8al9xGGllwpVyb::wEiwqwEaKZOazRhLMG4:UGgrny0WW2sYdUVtIg8: @ 0x29064 (0x29064-0x29127 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID umR8al9xGGllwpVyb::wEiwqwEaKZOazRhLMG4_UGgrny0WW2sYdUVtIg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  IVar1 = 0;
  if ((param_3 != 0) && (param_4 != 0)) {
    IVar1 = spooferData(param_1);
    if (IVar1 == 0) {
      IVar1 = 0;
    }
    else {
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_4);
    }
  }
  return IVar1;
}

// --- umR8al9xGGllwpVyb::AKjCrUT2xQBqs2gsql:kP5F0M9IM385Z3mw7: @ 0x29128 (0x29128-0x29223 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID umR8al9xGGllwpVyb::AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  IVar1 = spooferData(param_1);
  if (IVar1 != 0) {
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
      if (IVar1 != 0) {
        uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
        if ((uVar3 & 1) != 0) {
          IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_4);
          return IVar1;
        }
      }
      return 0;
    }
  }
  return 0;
}

// --- umR8al9xGGllwpVyb::WsYYcvAAqdqDchSAVjR:kP5F0M9IM385Z3mw7: @ 0x29224 (0x29224-0x29293 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID umR8al9xGGllwpVyb::WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  undefined8 uVar1;
  ulong uVar2;
  
  self = AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_(param_1,param_3,param_4);
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar2 = _objc_opt_isKindOfClass(self,uVar1);
  if ((uVar2 & 1) == 0) {
    self = objc_stub::description(self);
  }
  return self;
}

// --- umR8al9xGGllwpVyb::wjoakDIlPZuRteWNA:kP5F0M9IM385Z3mw7: @ 0x29294 (0x29294-0x29333 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID umR8al9xGGllwpVyb::wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  undefined8 uVar1;
  ulong uVar2;
  
  self = AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_(param_1,param_3,param_4);
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
  uVar2 = _objc_opt_isKindOfClass(self,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar2 = _objc_opt_isKindOfClass(self,uVar1);
    if ((uVar2 & 1) == 0) {
      return 0;
    }
    objc_stub::doubleValue(self);
    self = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber);
  }
  return self;
}

// --- umR8al9xGGllwpVyb::k8f7WWbo7YncRR6eopy:kP5F0M9IM385Z3mw7: @ 0x29334 (0x29334-0x293b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool umR8al9xGGllwpVyb::k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  IVar1 = AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_(param_1,param_3,param_4);
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
  uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
  if ((uVar3 & 1) == 0) {
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
  }
  IVar1 = objc_stub::boolValue(IVar1);
  return (bool)IVar1;
}

// --- umR8al9xGGllwpVyb::wXMBiII7OEt3mhTnjvkKYNB2:kP5F0M9IM385Z3mw7: @ 0x293b4 (0x293b4-0x29437 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

float umR8al9xGGllwpVyb::wXMBiII7OEt3mhTnjvkKYNB2_kP5F0M9IM385Z3mw7_
                (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  undefined8 uVar1;
  ulong uVar2;
  float extraout_s0;
  
  self = AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_(param_1,param_3,param_4);
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
  uVar2 = _objc_opt_isKindOfClass(self,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar2 = _objc_opt_isKindOfClass(self,uVar1);
    if ((uVar2 & 1) == 0) {
      return 0.0;
    }
  }
  objc_stub::floatValue(self);
  return extraout_s0;
}

// --- umR8al9xGGllwpVyb::orig_iOSVersions @ 0x29438 (0x29438-0x294fb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::orig_iOSVersions(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xd);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc51[lVar3 + 1] ^ (byte)lVar3 ^ 0xbe;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xc);
    *(undefined1 *)((long)pvVar1 + 0xc) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8e58);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::orig_ProductType @ 0x294fc (0x294fc-0x295bf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::orig_ProductType(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xd);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc51[lVar3 + 1] ^ (byte)lVar3 ^ 0xbe;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xc);
    *(undefined1 *)((long)pvVar1 + 0xc) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8e78);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::orig_iOSBuildVersion @ 0x295c0 (0x295c0-0x29683 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::orig_iOSBuildVersion(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xd);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc51[lVar3 + 1] ^ (byte)lVar3 ^ 0xbe;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xc);
    *(undefined1 *)((long)pvVar1 + 0xc) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8e98);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::orig_Gatewayv4 @ 0x29684 (0x29684-0x29747 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::orig_Gatewayv4(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xd);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc51[lVar3 + 1] ^ (byte)lVar3 ^ 0xbe;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xc);
    *(undefined1 *)((long)pvVar1 + 0xc) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8fd8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_orig_Gatewayv4 @ 0x29748 (0x29748-0x297c3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_orig_Gatewayv4(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_000297c4;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca348 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca348,&local_48);
  }
  return (const_char__)(param_1 + 8);
}

// --- umR8al9xGGllwpVyb::orig_Gatewayv6 @ 0x29824 (0x29824-0x298e7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::orig_Gatewayv6(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xd);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc51[lVar3 + 1] ^ (byte)lVar3 ^ 0xbe;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xc);
    *(undefined1 *)((long)pvVar1 + 0xc) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8ff8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_orig_Gatewayv6 @ 0x298e8 (0x298e8-0x29963 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_orig_Gatewayv6(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_00029964;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca350 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca350,&local_48);
  }
  return (const_char__)(param_1 + 0x18);
}

// --- umR8al9xGGllwpVyb::orig_SystemImageID @ 0x299c4 (0x299c4-0x299d7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::orig_SystemImageID(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,0xba038,0xb8f58);
  return IVar1;
}

// --- umR8al9xGGllwpVyb::systemBuildID @ 0x299d8 (0x299d8-0x29b0b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::systemBuildID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8f38);
  *(ID *)(param_1 + 0x420) = IVar2;
  IVar2 = *(ID *)(param_1 + 0x420);
  if (IVar2 == 0) {
    local_58 = PTR___NSConcreteStackBlock_000b4680;
    local_50 = 0xc2000000;
    local_48 = FUN_00029b0c;
    puStack_40 = &DAT_000b5040;
    if (DAT_000ca358 != -1) {
      local_38 = param_1;
      _dispatch_once(&DAT_000ca358,&local_58);
    }
    IVar2 = *(ID *)(param_1 + 0x420);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::systemImageID @ 0x29b64 (0x29b64-0x29c97 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::systemImageID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8f58);
  *(ID *)(param_1 + 0x428) = IVar2;
  IVar2 = *(ID *)(param_1 + 0x428);
  if (IVar2 == 0) {
    local_58 = PTR___NSConcreteStackBlock_000b4680;
    local_50 = 0xc2000000;
    local_48 = FUN_00029c98;
    puStack_40 = &DAT_000b5040;
    if (DAT_000ca360 != -1) {
      local_38 = param_1;
      _dispatch_once(&DAT_000ca360,&local_58);
    }
    IVar2 = *(ID *)(param_1 + 0x428);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::iOSVersions @ 0x29cf0 (0x29cf0-0x29db3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::iOSVersions(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba058);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::iOSShortVersions @ 0x29db4 (0x29db4-0x29e2b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::iOSShortVersions(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_000b4680;
  local_30 = 0xc2000000;
  local_28 = FUN_00029e2c;
  puStack_20 = &DAT_000b5040;
  if (DAT_000ca370 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_000ca370,&local_38);
  }
  return DAT_000ca368;
}

// --- umR8al9xGGllwpVyb::g_iOSVersions @ 0x29f18 (0x29f18-0x29f93 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_iOSVersions(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_00029f94;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca378 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca378,&local_48);
  }
  return (const_char__)(param_1 + 0x148);
}

// --- umR8al9xGGllwpVyb::iOSBuildVersion @ 0x29ff4 (0x29ff4-0x2a0b7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::iOSBuildVersion(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba098);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_iOSBuildVersion @ 0x2a0b8 (0x2a0b8-0x2a133 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_iOSBuildVersion(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002a134;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca380 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca380,&local_48);
  }
  return (const_char__)(param_1 + 0x188);
}

// --- umR8al9xGGllwpVyb::fullStringSystemVersions @ 0x2a194 (0x2a194-0x2a213 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::fullStringSystemVersions(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002a214;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca388 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca388,&local_48);
  }
  return *(ID *)(param_1 + 0x40);
}

// --- umR8al9xGGllwpVyb::productType @ 0x2a2b4 (0x2a2b4-0x2a377 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::productType(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8dd8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_productType @ 0x2a378 (0x2a378-0x2a3f3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_productType(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002a3f4;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca390 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca390,&local_48);
  }
  return (const_char__)(param_1 + 0x208);
}

// --- umR8al9xGGllwpVyb::systemName @ 0x2a454 (0x2a454-0x2a517 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::systemName(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba0d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceType @ 0x2a518 (0x2a518-0x2a5db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceType(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba0f8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceAnumber @ 0x2a5dc (0x2a5dc-0x2a69f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceAnumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba118);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceGraphicChip @ 0x2a6a0 (0x2a6a0-0x2a763 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceGraphicChip(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba138);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceGeneration @ 0x2a764 (0x2a764-0x2a827 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceGeneration(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba158);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceName @ 0x2a828 (0x2a828-0x2a8eb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceName(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8ef8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_deviceName @ 0x2a8ec (0x2a8ec-0x2a967 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_deviceName(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002a968;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca398 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca398,&local_48);
  }
  return (const_char__)(param_1 + 0x48);
}

// --- umR8al9xGGllwpVyb::deviceHostName @ 0x2a9c8 (0x2a9c8-0x2aa8b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceHostName(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba178);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_deviceHostName @ 0x2aa8c (0x2aa8c-0x2ab07 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_deviceHostName(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002ab08;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3a0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3a0,&local_48);
  }
  return (const_char__)(param_1 + 200);
}

// --- umR8al9xGGllwpVyb::deviceModel @ 0x2ab68 (0x2ab68-0x2ac2b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceModel(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba198);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceToken @ 0x2ac2c (0x2ac2c-0x2acef inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceToken(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba1b8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::serialNumber @ 0x2acf0 (0x2acf0-0x2adb3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::serialNumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb8e38);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::mlbSerialNumber @ 0x2adb4 (0x2adb4-0x2ae77 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::mlbSerialNumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba1d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceUDID @ 0x2ae78 (0x2ae78-0x2af3b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceUDID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba1f8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::getSpoofedVolumeIdentifier @ 0x2af3c (0x2af3c-0x2afbb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::getSpoofedVolumeIdentifier(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002afbc;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3a8 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3a8,&local_48);
  }
  return *(ID *)(param_1 + 0x3f0);
}

// --- umR8al9xGGllwpVyb::deviceChipID @ 0x2b088 (0x2b088-0x2b1e3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceChipID(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  void *pvVar4;
  ulong uVar5;
  undefined **ppuVar6;
  long lVar7;
  
  IVar2 = productType(param_1);
  if (IVar2 == 0) {
    pvVar4 = _malloc(10);
    if (pvVar4 == (void *)0x0) {
      IVar2 = 0;
    }
    else {
      lVar7 = 0;
      do {
        *(byte *)((long)pvVar4 + lVar7) = s__0007bc3a[lVar7 + 1] ^ (byte)lVar7 ^ 0x92;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 9);
      *(undefined1 *)((long)pvVar4 + 9) = 0;
      IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar4);
      _free(pvVar4);
    }
    IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba218);
  }
  else {
    IVar2 = productType(param_1);
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar3 = (char *)objc_stub::UTF8String(IVar2);
    uVar5 = 0;
    if (pcVar3 != (char *)0x0) {
      ppuVar6 = &PTR_s_iPhone6_1_000b5d68;
      lVar7 = 0x33;
      do {
        iVar1 = _strcmp(*ppuVar6,pcVar3);
        if (iVar1 == 0) {
          uVar5 = (ulong)*(uint *)((long)ppuVar6 + 0xc);
          goto LAB_0002b17c;
        }
        ppuVar6 = ppuVar6 + 2;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      uVar5 = 0;
    }
LAB_0002b17c:
    IVar2 = NSNumber::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber,uVar5);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceChipIDForIOKit @ 0x2b1e4 (0x2b1e4-0x2b243 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceChipIDForIOKit(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined4 local_24;
  
  IVar1 = deviceChipID(param_1);
  IVar1 = objc_stub::unsignedIntValue(IVar1);
  local_24 = (undefined4)IVar1;
  IVar1 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,&local_24,4);
  return IVar1;
}

// --- umR8al9xGGllwpVyb::deviceBoardID @ 0x2b244 (0x2b244-0x2b2ff inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceBoardID(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  ulong uVar4;
  uint *puVar5;
  long lVar6;
  
  IVar2 = productType(param_1);
  if (IVar2 == 0) {
    IVar2 = 0;
  }
  else {
    IVar2 = productType(param_1);
    IVar2 = _objc_retainAutorelease(IVar2);
    pcVar3 = (char *)objc_stub::UTF8String(IVar2);
    uVar4 = 0;
    if (pcVar3 != (char *)0x0) {
      puVar5 = &DAT_000b5d70;
      lVar6 = 0x33;
      do {
        iVar1 = _strcmp(*(char **)(puVar5 + -2),pcVar3);
        if (iVar1 == 0) {
          uVar4 = (ulong)*puVar5;
          goto LAB_0002b2d0;
        }
        puVar5 = puVar5 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
      uVar4 = 0;
    }
LAB_0002b2d0:
    IVar2 = NSNumber::numberWithUnsignedInt_((ID)&_OBJC_CLASS___NSNumber,uVar4);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::deviceBoardIDForIOKit @ 0x2b300 (0x2b300-0x2b35f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceBoardIDForIOKit(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined4 local_24;
  
  IVar1 = deviceBoardID(param_1);
  IVar1 = objc_stub::unsignedIntValue(IVar1);
  local_24 = (undefined4)IVar1;
  IVar1 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,&local_24,4);
  return IVar1;
}

// --- umR8al9xGGllwpVyb::uniqueChipID @ 0x2b360 (0x2b360-0x2b423 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::uniqueChipID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba238);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::inverseDeviceID @ 0x2b424 (0x2b424-0x2b4e7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::inverseDeviceID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba258);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::hardwareModel @ 0x2b4e8 (0x2b4e8-0x2b5ab inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::hardwareModel(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba278);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_hardwareModel @ 0x2b5ac (0x2b5ac-0x2b627 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_hardwareModel(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002b628;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3b0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3b0,&local_48);
  }
  return (const_char__)(param_1 + 0x248);
}

// --- umR8al9xGGllwpVyb::hardwareProcessor @ 0x2b688 (0x2b688-0x2b74b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::hardwareProcessor(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba298);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::darwinRelease @ 0x2b74c (0x2b74c-0x2b80f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::darwinRelease(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba2b8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_darwinRelease @ 0x2b810 (0x2b810-0x2b88b inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_darwinRelease(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002b88c;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3b8 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3b8,&local_48);
  }
  return (const_char__)(param_1 + 0x1c8);
}

// --- umR8al9xGGllwpVyb::darwinKernel @ 0x2b8ec (0x2b8ec-0x2b9af inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::darwinKernel(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba2d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::darwinFullString @ 0x2b9b0 (0x2b9b0-0x2ba87 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::darwinFullString(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  IVar1 = *(ID *)(param_1 + 0x310);
  if (IVar1 == 0) {
    IVar1 = darwinKernel(param_1);
    IVar2 = hardwareProcessor(param_1);
    if ((IVar1 != 0) && (IVar2 != 0)) {
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_____);
      uVar4 = *(undefined8 *)(param_1 + 0x310);
      *(ID *)(param_1 + 0x310) = IVar1;
      pcVar3 = (char *)objc_stub::UTF8String(*(ID *)(param_1 + 0x310),uVar4);
      _strlcpy((char *)(param_1 + 0x318),pcVar3,0x80);
    }
    IVar1 = *(ID *)(param_1 + 0x310);
  }
  return IVar1;
}

// --- umR8al9xGGllwpVyb::g_darwinFullString @ 0x2ba88 (0x2ba88-0x2bb03 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_darwinFullString(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002bb04;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3c0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3c0,&local_48);
  }
  return (const_char__)(param_1 + 0x318);
}

// --- umR8al9xGGllwpVyb::deviceUserAgent @ 0x2bbcc (0x2bbcc-0x2bc8f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceUserAgent(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba2f8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::appUserAgent @ 0x2bc90 (0x2bc90-0x2bd53 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::appUserAgent(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba318);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::customUAEnable @ 0x2bd54 (0x2bd54-0x2be0f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::customUAEnable(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = s__0007bc3a[lVar4 + 1] ^ (byte)lVar4 ^ 0x92;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  bVar1 = k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba338);
  return bVar1;
}

// --- umR8al9xGGllwpVyb::customUserAgent @ 0x2be10 (0x2be10-0x2bed3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::customUserAgent(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba358);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::iokitUUID @ 0x2bed4 (0x2bed4-0x2bf97 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::iokitUUID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba378);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_iokitUUID @ 0x2bf98 (0x2bf98-0x2c013 inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_iokitUUID(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002c014;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3c8 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3c8,&local_48);
  }
  return (const_char__)(param_1 + 0x288);
}

// --- umR8al9xGGllwpVyb::iokitSerialNumber @ 0x2c074 (0x2c074-0x2c137 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::iokitSerialNumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xb72d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::safariVersions @ 0x2c138 (0x2c138-0x2c1fb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::safariVersions(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba398);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::safariShortVers @ 0x2c1fc (0x2c1fc-0x2c2bf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::safariShortVers(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba3b8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::systemBoottime @ 0x2c2c0 (0x2c2c0-0x2c383 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::systemBoottime(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba3d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_systemBoottime @ 0x2c384 (0x2c384-0x2c403 inclusive) ---
/* Function Stack Size: 0x10 bytes */

timeval umR8al9xGGllwpVyb::g_systemBoottime(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002c404;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3d0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3d0,&local_48);
  }
  return *(timeval *)(param_1 + 0x3b0);
}

// --- umR8al9xGGllwpVyb::diskSizeString @ 0x2c45c (0x2c45c-0x2c53f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::diskSizeString(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba3f8);
  pcVar1 = &cf_128;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::diskUsageString @ 0x2c540 (0x2c540-0x2c603 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::diskUsageString(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba438);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::diskSizeNumber @ 0x2c604 (0x2c604-0x2c6fb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::diskSizeNumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba3f8);
  if (IVar2 == 0) {
    IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0x80);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::diskSizeLong @ 0x2c6fc (0x2c6fc-0x2c777 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::diskSizeLong(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002c778;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3d8 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3d8,&local_48);
  }
  return *(unsigned_long_long *)(param_1 + 0x398);
}

// --- umR8al9xGGllwpVyb::diskUsageNumber @ 0x2c7b8 (0x2c7b8-0x2c87b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::diskUsageNumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba438);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::diskUsageLong @ 0x2c87c (0x2c87c-0x2c8f7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::diskUsageLong(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002c8f8;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3e0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3e0,&local_48);
  }
  return *(unsigned_long_long *)(param_1 + 0x3a0);
}

// --- umR8al9xGGllwpVyb::diskFreeLong @ 0x2c968 (0x2c968-0x2c9e3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::diskFreeLong(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002c9e4;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3e8 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3e8,&local_48);
  }
  return *(unsigned_long_long *)(param_1 + 0x3a8);
}

// --- umR8al9xGGllwpVyb::batteryPercent @ 0x2ca44 (0x2ca44-0x2cb07 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::batteryPercent(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  float fVar4;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  fVar4 = wXMBiII7OEt3mhTnjvkKYNB2_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba458);
  return fVar4;
}

// --- umR8al9xGGllwpVyb::isIDFAEnable @ 0x2cb08 (0x2cb08-0x2cbc3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::isIDFAEnable(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = s__0007bc3a[lVar4 + 1] ^ (byte)lVar4 ^ 0x92;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  bVar1 = k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba478);
  return bVar1;
}

// --- umR8al9xGGllwpVyb::deviceIDFA @ 0x2cbc4 (0x2cbc4-0x2cc9b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceIDFA(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  bVar1 = isIDFAEnable(param_1);
  if (bVar1 == 0) {
    pcVar4 = &cf_00000000_0000_0000_0000_000000000000;
  }
  else {
    pvVar2 = _malloc(10);
    if (pvVar2 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar2 + 9) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
      _free(pvVar2);
    }
    pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba498);
  }
  return (ID)pcVar4;
}

// --- umR8al9xGGllwpVyb::deviceIDFV @ 0x2cc9c (0x2cc9c-0x2cd5f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::deviceIDFV(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba4d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::isFakeScreen @ 0x2cd60 (0x2cd60-0x2ce1b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::isFakeScreen(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = s__0007bc3a[lVar4 + 1] ^ (byte)lVar4 ^ 0x92;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  bVar1 = k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba4f8);
  return bVar1;
}

// --- umR8al9xGGllwpVyb::screenWidth @ 0x2ce1c (0x2ce1c-0x2cedf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::screenWidth(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba518);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::screenfloatWidth @ 0x2cee0 (0x2cee0-0x2cf23 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::screenfloatWidth(ID param_1,SEL param_2)

{
  ID self;
  float extraout_s0;
  
  self = screenWidth(param_1);
  objc_stub::floatValue(self);
  return extraout_s0;
}

// --- umR8al9xGGllwpVyb::screenBoundWidth @ 0x2cf24 (0x2cf24-0x2cf9f inclusive) ---
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::screenBoundWidth(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002cfa0;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3f0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3f0,&local_48);
  }
  return *(float *)(param_1 + 0x308);
}

// --- umR8al9xGGllwpVyb::screenHeight @ 0x2cfe4 (0x2cfe4-0x2d0a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::screenHeight(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba538);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::screenfloatHeight @ 0x2d0a8 (0x2d0a8-0x2d0eb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::screenfloatHeight(ID param_1,SEL param_2)

{
  ID self;
  float extraout_s0;
  
  self = screenHeight(param_1);
  objc_stub::floatValue(self);
  return extraout_s0;
}

// --- umR8al9xGGllwpVyb::screenBoundHeight @ 0x2d0ec (0x2d0ec-0x2d167 inclusive) ---
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::screenBoundHeight(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002d168;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca3f8 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca3f8,&local_48);
  }
  return *(float *)(param_1 + 0x30c);
}

// --- umR8al9xGGllwpVyb::screenScaleSize @ 0x2d1ac (0x2d1ac-0x2d26f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::screenScaleSize(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  float fVar4;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  fVar4 = wXMBiII7OEt3mhTnjvkKYNB2_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba558);
  return fVar4;
}

// --- umR8al9xGGllwpVyb::screenBrightness @ 0x2d270 (0x2d270-0x2d333 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

float umR8al9xGGllwpVyb::screenBrightness(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  float fVar4;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  fVar4 = wXMBiII7OEt3mhTnjvkKYNB2_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba578);
  return fVar4;
}

// --- umR8al9xGGllwpVyb::bluetoothAddress @ 0x2d334 (0x2d334-0x2d3f7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::bluetoothAddress(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba598);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::cfNetworkVersions @ 0x2d3f8 (0x2d3f8-0x2d4bb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::cfNetworkVersions(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba5b8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::set_SysProxiesDict: @ 0x2d4bc (0x2d4bc-0x2d55b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::set_SysProxiesDict_(ID param_1,SEL param_2,ID param_3)

{
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  ID local_30;
  ID local_28;
  
  if (param_3 != 0) {
    local_50 = PTR___NSConcreteStackBlock_000b4680;
    local_48 = 0xc2000000;
    local_40 = FUN_0002d55c;
    puStack_38 = &DAT_000b4e90;
    if (DAT_000ca400 != -1) {
      local_30 = param_1;
      local_28 = param_3;
      _dispatch_once(&DAT_000ca400,&local_50);
    }
  }
  return;
}

// --- umR8al9xGGllwpVyb::temp_SysProxiesDict @ 0x2d590 (0x2d590-0x2d597 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::temp_SysProxiesDict(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x3f8);
}

// --- umR8al9xGGllwpVyb::networkType @ 0x2d598 (0x2d598-0x2d65b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::networkType(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba5d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::networkInterface @ 0x2d65c (0x2d65c-0x2d71f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::networkInterface(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba5f8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::wifiSSID @ 0x2d720 (0x2d720-0x2d7e3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::wifiSSID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba618);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::wifiBSSID @ 0x2d7e4 (0x2d7e4-0x2d8a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::wifiBSSID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba638);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::wifiRSSID @ 0x2d8a8 (0x2d8a8-0x2d96b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::wifiRSSID(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba658);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::wifiStrength @ 0x2d96c (0x2d96c-0x2da2f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::wifiStrength(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba678);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::ethernetMacAddress @ 0x2da30 (0x2da30-0x2daf3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::ethernetMacAddress(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba698);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::g_EthernetMacAddress @ 0x2daf4 (0x2daf4-0x2db6f inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_EthernetMacAddress(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002db70;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca408 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca408,&local_48);
  }
  return (const_char__)(param_1 + 0x3c0);
}

// --- umR8al9xGGllwpVyb::wifiProfiles @ 0x2dc0c (0x2dc0c-0x2de17 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::wifiProfiles(ID param_1,SEL param_2)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  cfstringStruct *local_80;
  ID local_78;
  ID IStack_70;
  ID local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_000b46c8;
  bVar1 = fake4G(param_1);
  if (bVar1 == 0) {
    IVar3 = networkData(param_1);
    if (IVar3 == 0) {
      _objc_sync_enter();
      IVar3 = wifiSSID(param_1);
      IVar2 = wifiBSSID(param_1);
      self = wifiStrength(param_1);
      if (((IVar2 != 0) && (IVar3 != 0)) && (self != 0)) {
        local_98 = &cf_BSSID;
        pcStack_90 = &cf_SSID;
        local_88 = &cf_RSSI;
        local_78 = IVar2;
        IStack_70 = IVar3;
        IVar2 = objc_stub::intValue(self);
        local_68 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,IVar2);
        local_80 = &cf_SSIDDATA;
        local_60 = objc_stub::dataUsingEncoding_(IVar3,4);
        IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&local_78,&local_98,4);
        setNetworkData_(param_1,IVar3);
      }
      _objc_sync_exit(param_1);
      IVar3 = networkData(param_1);
    }
    IVar2 = 0;
  }
  else {
    IVar2 = *(ID *)PTR____NSDictionary0___000b4480;
    IVar3 = IVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000b46c8 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(IVar2);
  }
  return IVar3;
}

// --- umR8al9xGGllwpVyb::lanIPv4 @ 0x2de3c (0x2de3c-0x2deff inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::lanIPv4(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba738);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::mobileIPv4 @ 0x2df00 (0x2df00-0x2dfc3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::mobileIPv4(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba758);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::gatewayIPv4 @ 0x2dfc4 (0x2dfc4-0x2e107 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::gatewayIPv4(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  bVar1 = fake4G(param_1);
  pvVar2 = _malloc(10);
  if (bVar1 == 0) {
    if (pvVar2 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar2 + 9) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
      _free(pvVar2);
    }
    pcVar4 = &cf_GatewayIPv4LAN;
  }
  else {
    if (pvVar2 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar2 + 9) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
      _free(pvVar2);
    }
    pcVar4 = &cf_CellularIPv4Address;
  }
  IVar3 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,(ID)pcVar4);
  return IVar3;
}

// --- umR8al9xGGllwpVyb::g_gatewayIPv4 @ 0x2e108 (0x2e108-0x2e183 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int umR8al9xGGllwpVyb::g_gatewayIPv4(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002e184;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca410 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca410,&local_48);
  }
  return *(unsigned_int *)(param_1 + 0x3c8);
}

// --- umR8al9xGGllwpVyb::lanIPv6 @ 0x2e1f8 (0x2e1f8-0x2e2bb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::lanIPv6(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba798);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::mobileIPv6 @ 0x2e2bc (0x2e2bc-0x2e37f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::mobileIPv6(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba7b8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::gatewayIPv6 @ 0x2e380 (0x2e380-0x2e4c3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::gatewayIPv6(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  bVar1 = fake4G(param_1);
  pvVar2 = _malloc(10);
  if (bVar1 == 0) {
    if (pvVar2 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar2 + 9) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
      _free(pvVar2);
    }
    pcVar4 = &cf_GatewayEthernetIPv6;
  }
  else {
    if (pvVar2 == (void *)0x0) {
      IVar3 = 0;
    }
    else {
      lVar5 = 0;
      do {
        *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
        lVar5 = lVar5 + 1;
      } while (lVar5 != 9);
      *(undefined1 *)((long)pvVar2 + 9) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
      _free(pvVar2);
    }
    pcVar4 = &cf_GatewayIPv6CELL;
  }
  IVar3 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,(ID)pcVar4);
  return IVar3;
}

// --- umR8al9xGGllwpVyb::awdl0_v6addr @ 0x2e4c4 (0x2e4c4-0x2e587 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::awdl0_v6addr(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba818);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::awdl0_v6gate @ 0x2e588 (0x2e588-0x2e64b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::awdl0_v6gate(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba838);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::timezone @ 0x2e64c (0x2e64c-0x2e72f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::timezone(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba858);
  pcVar1 = &cf_Asia_Tokyo;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::regionCode @ 0x2e730 (0x2e730-0x2e813 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::regionCode(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba898);
  pcVar1 = &cf_J;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::regionInfo @ 0x2e814 (0x2e814-0x2e8f7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::regionInfo(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba8d8);
  pcVar1 = &cf_J_A;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::appleLocale @ 0x2e8f8 (0x2e8f8-0x2e9db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::appleLocale(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba918);
  pcVar1 = &cf_en_JP;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::appleLanguage @ 0x2e9dc (0x2e9dc-0x2eb17 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::appleLanguage(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  cfstringStruct *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000b46c8;
  pvVar1 = _malloc(0xb);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc45[lVar3 + 1] ^ (byte)lVar3 ^ 0xda;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 10);
    *(undefined1 *)((long)pvVar1 + 10) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba958);
  if (IVar2 == 0) {
    local_40 = &cf_en_JP;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_40,1);
  }
  if (*(long *)PTR____stack_chk_guard_000b46c8 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::appleLanguageKey @ 0x2eb18 (0x2eb18-0x2eb87 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::appleLanguageKey(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  cfstringStruct *pcVar2;
  
  self = appleLocale(param_1);
  IVar1 = objc_stub::rangeOfString_(self,&cf__);
  if (IVar1 == 0x7fffffffffffffff) {
    pcVar2 = &cf_en;
  }
  else {
    pcVar2 = (cfstringStruct *)objc_stub::substringToIndex_(self,IVar1);
  }
  return (ID)pcVar2;
}

// --- umR8al9xGGllwpVyb::passcodeKey @ 0x2eb88 (0x2eb88-0x2ec4b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::passcodeKey(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xb);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc45[lVar3 + 1] ^ (byte)lVar3 ^ 0xda;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 10);
    *(undefined1 *)((long)pvVar1 + 10) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xba9d8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::fake4G @ 0x2ec4c (0x2ec4c-0x2ed07 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::fake4G(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = s__0007bc45[lVar4 + 1] ^ (byte)lVar4 ^ 0xda;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  bVar1 = k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xba9f8);
  return bVar1;
}

// --- umR8al9xGGllwpVyb::carrierName @ 0x2ed08 (0x2ed08-0x2edeb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::carrierName(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbaa18);
  pcVar1 = &cf_SoftBank;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::isoCountryCode @ 0x2edec (0x2edec-0x2eecf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::isoCountryCode(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbaa58);
  pcVar1 = &cf_JP;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::mobileCountryCode @ 0x2eed0 (0x2eed0-0x2efb3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::mobileCountryCode(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbaa98);
  pcVar1 = &cf_440;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::mobileNetworkCode @ 0x2efb4 (0x2efb4-0x2f097 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::mobileNetworkCode(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc45[lVar5 + 1] ^ (byte)lVar5 ^ 0xda;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbaad8);
  pcVar1 = &cf_20;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::ctCarrierDict @ 0x2f098 (0x2f098-0x2f117 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::ctCarrierDict(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002f118;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca418 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca418,&local_48);
  }
  return *(ID *)(param_1 + 0x3d0);
}

// --- umR8al9xGGllwpVyb::gpsEnable @ 0x2f258 (0x2f258-0x2f313 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::gpsEnable(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(0xb);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = s__0007bc45[lVar4 + 1] ^ (byte)lVar4 ^ 0xda;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 10);
    *(undefined1 *)((long)pvVar2 + 10) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  bVar1 = k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbab18);
  return bVar1;
}

// --- umR8al9xGGllwpVyb::gpsLong @ 0x2f314 (0x2f314-0x2f3d7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::gpsLong(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xb);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc45[lVar3 + 1] ^ (byte)lVar3 ^ 0xda;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 10);
    *(undefined1 *)((long)pvVar1 + 10) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbab38);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::gpsLat @ 0x2f3d8 (0x2f3d8-0x2f49b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::gpsLat(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xb);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc45[lVar3 + 1] ^ (byte)lVar3 ^ 0xda;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 10);
    *(undefined1 *)((long)pvVar1 + 10) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbab58);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::l1Caches @ 0x2f49c (0x2f49c-0x2f5a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

int umR8al9xGGllwpVyb::l1Caches(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbab78);
  if (IVar2 == 0) {
    IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0x8000);
  }
  IVar2 = objc_stub::intValue(IVar2);
  return (int)IVar2;
}

// --- umR8al9xGGllwpVyb::l2Caches @ 0x2f5a8 (0x2f5a8-0x2f6b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_int umR8al9xGGllwpVyb::l2Caches(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbab98);
  if (IVar2 == 0) {
    IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0x300000);
  }
  IVar2 = objc_stub::unsignedIntValue(IVar2);
  return (unsigned_int)IVar2;
}

// --- umR8al9xGGllwpVyb::physMemory @ 0x2f6b4 (0x2f6b4-0x2f7bf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::physMemory(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbabb8);
  if (IVar2 == 0) {
    IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,8);
  }
  IVar2 = objc_stub::unsignedLongLongValue(IVar2);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::cpuCoreNumber @ 0x2f7c0 (0x2f7c0-0x2f8cb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

int umR8al9xGGllwpVyb::cpuCoreNumber(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbabd8);
  if (IVar2 == 0) {
    IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,6);
  }
  IVar2 = objc_stub::intValue(IVar2);
  return (int)IVar2;
}

// --- umR8al9xGGllwpVyb::cpuFrequency @ 0x2f8cc (0x2f8cc-0x2f9db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::cpuFrequency(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = wjoakDIlPZuRteWNA_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbabf8);
  if (IVar2 == 0) {
    IVar2 = NSNumber::numberWithLong_((ID)&_OBJC_CLASS___NSNumber,4040000000);
  }
  IVar2 = objc_stub::unsignedLongLongValue(IVar2);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::cpuFamilyID @ 0x2f9dc (0x2f9dc-0x2fae3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_int umR8al9xGGllwpVyb::cpuFamilyID(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  char *pcVar5;
  ulong uVar6;
  long lVar7;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar7) = s__0007bc3a[lVar7 + 1] ^ (byte)lVar7 ^ 0x92;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbac18);
  pcVar1 = &cf_458787763;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  IVar3 = _objc_retainAutorelease(pcVar1);
  pcVar5 = (char *)objc_stub::UTF8String(IVar3);
  uVar6 = _strtoul(pcVar5,(char **)0x0,0);
  return (unsigned_int)uVar6;
}

// --- umR8al9xGGllwpVyb::cpuSubType @ 0x2fae4 (0x2fae4-0x2fbcb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_int umR8al9xGGllwpVyb::cpuSubType(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  unsigned_int uVar3;
  
  IVar1 = productType(param_1);
  IVar2 = objc_stub::hasPrefix_(IVar1,&cf_iPhone);
  if ((int)IVar2 == 0) {
    uVar3 = 0;
  }
  else {
    IVar1 = objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar1,&cf_iPhone,&cf___);
    IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
    IVar2 = objc_stub::count(IVar1);
    if (IVar2 == 0) {
      uVar3 = 0;
    }
    else {
      IVar1 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      IVar1 = objc_stub::integerValue(IVar1);
      uVar3 = 1;
      if (10 < (long)IVar1) {
        uVar3 = 2;
      }
    }
  }
  return uVar3;
}

// --- umR8al9xGGllwpVyb::cpuSubTypeStr @ 0x2fbcc (0x2fbcc-0x2fccb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::cpuSubTypeStr(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  
  IVar1 = productType(param_1);
  IVar2 = objc_stub::hasPrefix_(IVar1,&cf_iPhone);
  if ((int)IVar2 == 0) {
    pcVar3 = &cf_arm64;
  }
  else {
    IVar1 = objc_stub::stringByReplacingOccurrencesOfString_withString_(IVar1,&cf_iPhone,&cf___);
    IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
    IVar2 = objc_stub::count(IVar1);
    pcVar3 = &cf_arm64;
    if (IVar2 != 0) {
      IVar1 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
      IVar1 = objc_stub::integerValue(IVar1);
      pcVar3 = &cf_arm64e;
      if ((long)IVar1 < 0xb) {
        pcVar3 = &cf_arm64;
      }
    }
  }
  return (ID)pcVar3;
}

// --- umR8al9xGGllwpVyb::lowPowerMode @ 0x2fccc (0x2fccc-0x2fdaf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::lowPowerMode(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = s__0007bc3a[lVar4 + 1] ^ (byte)lVar4 ^ 0x92;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  IVar3 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbac58);
  if (IVar3 == 0) {
    bVar1 = 0;
  }
  else {
    IVar3 = objc_stub::boolValue(IVar3);
    bVar1 = (bool)IVar3;
  }
  return bVar1;
}

// --- umR8al9xGGllwpVyb::calendarType @ 0x2fdb0 (0x2fdb0-0x2fe93 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::calendarType(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(10);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = s__0007bc3a[lVar5 + 1] ^ (byte)lVar5 ^ 0x92;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 9);
    *(undefined1 *)((long)pvVar2 + 9) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbac78);
  pcVar1 = &cf_gregorian;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::motionsAltitude: @ 0x2fe94 (0x2fe94-0x2feb7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

double umR8al9xGGllwpVyb::motionsAltitude_(ID param_1,SEL param_2,double param_3)

{
  double dVar1;
  
  if (0.0 < param_3) {
    *(double *)(param_1 + 0x400) = param_3;
    return param_3;
  }
  dVar1 = *(double *)(param_1 + 0x400);
  if (dVar1 <= 0.0) {
    dVar1 = 0.5;
  }
  return dVar1;
}

// --- umR8al9xGGllwpVyb::motionsHeading: @ 0x2feb8 (0x2feb8-0x2fedb inclusive) ---
/* Function Stack Size: 0x18 bytes */

double umR8al9xGGllwpVyb::motionsHeading_(ID param_1,SEL param_2,double param_3)

{
  double dVar1;
  
  if (0.0 < param_3) {
    *(double *)(param_1 + 0x408) = param_3;
    return param_3;
  }
  dVar1 = *(double *)(param_1 + 0x408);
  if (dVar1 <= 0.0) {
    dVar1 = 0.5;
  }
  return dVar1;
}

// --- umR8al9xGGllwpVyb::motionsPace: @ 0x2fedc (0x2fedc-0x2ff03 inclusive) ---
/* Function Stack Size: 0x18 bytes */

double umR8al9xGGllwpVyb::motionsPace_(ID param_1,SEL param_2,double param_3)

{
  double dVar1;
  
  if (0.0 < param_3) {
    *(double *)(param_1 + 0x410) = param_3;
    return param_3;
  }
  dVar1 = *(double *)(param_1 + 0x410);
  if (*(double *)(param_1 + 0x410) <= 0.0) {
    dVar1 = 0.10000000149011612;
  }
  return dVar1;
}

// --- umR8al9xGGllwpVyb::motionsTimeUpdate: @ 0x2ff04 (0x2ff04-0x2ff27 inclusive) ---
/* Function Stack Size: 0x18 bytes */

double umR8al9xGGllwpVyb::motionsTimeUpdate_(ID param_1,SEL param_2,double param_3)

{
  double dVar1;
  
  if (0.0 < param_3) {
    *(double *)(param_1 + 0x418) = param_3;
    return param_3;
  }
  dVar1 = *(double *)(param_1 + 0x418);
  if (dVar1 <= 0.0) {
    dVar1 = 1.0;
  }
  return dVar1;
}

// --- umR8al9xGGllwpVyb::motionsProfiles @ 0x2ff28 (0x2ff28-0x2ffa7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::motionsProfiles(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_0002ffa8;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca420 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca420,&local_48);
  }
  return *(ID *)(param_1 + 1000);
}

// --- umR8al9xGGllwpVyb::proxyEnable @ 0x300dc (0x300dc-0x30197 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::proxyEnable(ID param_1,SEL param_2)

{
  bool bVar1;
  void *pvVar2;
  ID IVar3;
  long lVar4;
  
  pvVar2 = _malloc(0xc);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar4 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar4) = "H8;%35\x1e:=5\"6"[lVar4 + 1] ^ (byte)lVar4 ^ 0x48;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0xb);
    *(undefined1 *)((long)pvVar2 + 0xb) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  bVar1 = k8f7WWbo7YncRR6eopy_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbacb8);
  return bVar1;
}

// --- umR8al9xGGllwpVyb::proxyHost @ 0x30198 (0x30198-0x3025b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::proxyHost(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = "H8;%35\x1e:=5\"6"[lVar3 + 1] ^ (byte)lVar3 ^ 0x48;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xb);
    *(undefined1 *)((long)pvVar1 + 0xb) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbacd8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::proxyPort @ 0x3025c (0x3025c-0x3031f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::proxyPort(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = "H8;%35\x1e:=5\"6"[lVar3 + 1] ^ (byte)lVar3 ^ 0x48;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xb);
    *(undefined1 *)((long)pvVar1 + 0xb) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbacf8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::proxyUser @ 0x30320 (0x30320-0x303e3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::proxyUser(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = "H8;%35\x1e:=5\"6"[lVar3 + 1] ^ (byte)lVar3 ^ 0x48;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xb);
    *(undefined1 *)((long)pvVar1 + 0xb) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbad18);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::proxyPassword @ 0x303e4 (0x303e4-0x304a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::proxyPassword(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = "H8;%35\x1e:=5\"6"[lVar3 + 1] ^ (byte)lVar3 ^ 0x48;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xb);
    *(undefined1 *)((long)pvVar1 + 0xb) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbad38);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::proxyCurrent @ 0x304a8 (0x304a8-0x3056b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::proxyCurrent(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = "H8;%35\x1e:=5\"6"[lVar3 + 1] ^ (byte)lVar3 ^ 0x48;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0xb);
    *(undefined1 *)((long)pvVar1 + 0xb) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbad58);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::proxyDNSIPv4 @ 0x3056c (0x3056c-0x3064f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::proxyDNSIPv4(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  void *pvVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  long lVar5;
  
  pvVar2 = _malloc(0xc);
  if (pvVar2 == (void *)0x0) {
    IVar3 = 0;
  }
  else {
    lVar5 = 0;
    do {
      *(byte *)((long)pvVar2 + lVar5) = "H8;%35\x1e:=5\"6"[lVar5 + 1] ^ (byte)lVar5 ^ 0x48;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0xb);
    *(undefined1 *)((long)pvVar2 + 0xb) = 0;
    IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar2);
    _free(pvVar2);
  }
  pcVar4 = (cfstringStruct *)WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,IVar3,0xbad78);
  pcVar1 = &cf_206_127_203_101;
  if (pcVar4 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar4;
  }
  return (ID)pcVar1;
}

// --- umR8al9xGGllwpVyb::g_proxyDNSIPv4 @ 0x30650 (0x30650-0x306cb inclusive) ---
/* Function Stack Size: 0x10 bytes */

const_char__ umR8al9xGGllwpVyb::g_proxyDNSIPv4(ID param_1,SEL param_2)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000b4680;
  local_40 = 0xc2000000;
  local_38 = FUN_000306cc;
  puStack_30 = &DAT_000b5040;
  if (DAT_000ca428 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_000ca428,&local_48);
  }
  return (const_char__)(param_1 + 0x3d8);
}

// --- umR8al9xGGllwpVyb::refererUrl @ 0x3072c (0x3072c-0x3073f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::refererUrl(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = WsYYcvAAqdqDchSAVjR_kP5F0M9IM385Z3mw7_(param_1,0xbadb8,0xbadd8);
  return IVar1;
}

// --- umR8al9xGGllwpVyb::loadWebGLInfoSpoof @ 0x30740 (0x30740-0x30803 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::loadWebGLInfoSpoof(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  IVar2 = AKjCrUT2xQBqs2gsql_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbadf8);
  return IVar2;
}

// --- umR8al9xGGllwpVyb::getNoiseSeed @ 0x30804 (0x30804-0x309d7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

unsigned_int umR8al9xGGllwpVyb::getNoiseSeed(ID param_1,SEL param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  ID IVar4;
  ID self;
  int *piVar5;
  ulong uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  
  uVar9 = 0x12345678;
  deviceIDFV(param_1);
  deviceModel(param_1);
  iOSVersions(param_1);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_________);
  self = _objc_retainAutorelease(IVar4);
  piVar5 = (int *)objc_stub::UTF8String(self);
  IVar4 = NSString::length(IVar4);
  uVar3 = (uint)IVar4;
  uVar2 = uVar3 + 3;
  if (-1 < (int)uVar3) {
    uVar2 = uVar3;
  }
  uVar6 = (ulong)(uint)((int)uVar2 >> 2);
  if (3 < (int)uVar3) {
    piVar8 = piVar5;
    do {
      uVar9 = (*piVar8 * 0x16a88000 | (uint)(*piVar8 * -0x3361d2af) >> 0x11) * 0x1b873593 ^ uVar9;
      uVar9 = (uVar9 >> 0x13 | uVar9 << 0xd) * 5 + 0xe6546b64;
      uVar6 = uVar6 - 1;
      piVar8 = piVar8 + 1;
    } while (uVar6 != 0);
  }
  uVar7 = 0;
  pbVar1 = (byte *)((long)piVar5 + (long)(((int)uVar2 >> 2) << 2));
  if ((uVar3 & 3) == 1 || (IVar4 & 3) == 0) {
    if ((IVar4 & 3) == 0) goto LAB_00030984;
  }
  else {
    if ((uVar3 & 3) != 2) {
      uVar7 = (uint)pbVar1[2] << 0x10;
    }
    uVar7 = uVar7 | (uint)pbVar1[1] << 8;
  }
  uVar9 = ((uVar7 ^ *pbVar1) * 0x16a88000 | (uVar7 ^ *pbVar1) * -0x3361d2af >> 0x11) * 0x1b873593 ^
          uVar9;
LAB_00030984:
  uVar9 = (uVar9 ^ uVar3 ^ (uVar9 ^ uVar3) >> 0x10) * -0x7a143595;
  uVar9 = (uVar9 ^ uVar9 >> 0xd) * -0x3d4d51cb;
  return uVar9 ^ uVar9 >> 0x10;
}

// --- umR8al9xGGllwpVyb::getNoiseIntensity @ 0x309d8 (0x309d8-0x30aeb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

double umR8al9xGGllwpVyb::getNoiseIntensity(ID param_1,SEL param_2)

{
  void *pvVar1;
  ID IVar2;
  long lVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  pvVar1 = _malloc(10);
  if (pvVar1 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar3 = 0;
    do {
      *(byte *)((long)pvVar1 + lVar3) = s__0007bc3a[lVar3 + 1] ^ (byte)lVar3 ^ 0x92;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 9);
    *(undefined1 *)((long)pvVar1 + 9) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar1);
    _free(pvVar1);
  }
  fVar4 = wXMBiII7OEt3mhTnjvkKYNB2_kP5F0M9IM385Z3mw7_(param_1,IVar2,0xbae38);
  if (fVar4 == 0.0) {
    fVar4 = (float)_VuX1SEpe2YfAspxKSKLIFeb(0x3c23d70a,0x3cf5c28f,0);
  }
  dVar6 = (double)fVar4;
  if (fVar4 <= 0.0) {
    dVar6 = 0.02;
  }
  dVar5 = 0.01;
  if (0.0 <= dVar6) {
    dVar5 = dVar6;
  }
  dVar6 = 0.05;
  if (dVar5 <= 0.05) {
    dVar6 = dVar5;
  }
  return dVar6;
}

// --- umR8al9xGGllwpVyb::appFakeList @ 0x30aec (0x30aec-0x30b6f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::appFakeList(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = appVersionsData(param_1);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = *(ID *)(param_1 + 0x430);
    if (IVar1 == 0) {
      IVar1 = appVersionsData(param_1);
      IVar1 = objc_stub::allKeys(IVar1);
      *(ID *)(param_1 + 0x430) = IVar1;
      IVar1 = *(ID *)(param_1 + 0x430);
    }
  }
  return IVar1;
}

// --- umR8al9xGGllwpVyb::isTargetAppSpoofVersion: @ 0x30b70 (0x30b70-0x30c47 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool umR8al9xGGllwpVyb::isTargetAppSpoofVersion_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  uint uVar3;
  ID self;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    uVar3 = 0;
  }
  else {
    IVar1 = *(ID *)(param_1 + 0x430);
    if (IVar1 == 0) {
      IVar1 = appVersionsData(param_1);
      IVar1 = objc_stub::allKeys(IVar1);
      *(ID *)(param_1 + 0x430) = IVar1;
      IVar1 = *(ID *)(param_1 + 0x430);
    }
    IVar1 = objc_stub::containsObject_(IVar1,param_3);
    self = *(ID *)(param_1 + 0x430);
    IVar2 = objc_stub::lowercaseString(param_3);
    IVar2 = objc_stub::containsObject_(self,IVar2);
    uVar3 = (uint)IVar1 | (uint)IVar2;
  }
  return uVar3 & 1;
}

// --- umR8al9xGGllwpVyb::appVersionFromBundleID: @ 0x30c48 (0x30c48-0x30e13 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID umR8al9xGGllwpVyb::appVersionFromBundleID_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID self;
  
  if ((param_3 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 == 0)) {
LAB_00030de0:
    IVar2 = *(ID *)PTR____NSDictionary0___000b4480;
  }
  else {
    _objc_sync_enter();
    IVar2 = appVersionsData(param_1);
    if (IVar2 != 0) {
      IVar2 = appVersionsData(param_1);
      uVar3 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
      uVar4 = _objc_opt_isKindOfClass(IVar2,uVar3);
      if ((uVar4 & 1) != 0) {
        IVar2 = appVersionsData(param_1);
        IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,param_3);
        if (IVar2 == 0) {
          IVar2 = objc_stub::lowercaseString(param_3);
          self = appVersionsData(param_1);
          IVar2 = objc_stub::objectForKeyedSubscript_(self,IVar2);
          if (IVar2 != 0) goto LAB_00030d6c;
LAB_00030dc0:
          bVar1 = true;
        }
        else {
LAB_00030d6c:
          uVar3 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
          uVar4 = _objc_opt_isKindOfClass(IVar2,uVar3);
          if ((uVar4 & 1) == 0) goto LAB_00030dc0;
          bVar1 = false;
        }
        _objc_sync_exit(param_1);
        if (!bVar1) {
          return IVar2;
        }
        goto LAB_00030de0;
      }
    }
    IVar2 = *(ID *)PTR____NSDictionary0___000b4480;
    _objc_sync_exit(param_1);
  }
  return IVar2;
}

// --- umR8al9xGGllwpVyb::isDataAvailable @ 0x30e30 (0x30e30-0x30e37 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::isDataAvailable(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x438);
}

// --- umR8al9xGGllwpVyb::setIsDataAvailable: @ 0x30e38 (0x30e38-0x30e3f inclusive) ---
/* Function Stack Size: 0x14 bytes */

void umR8al9xGGllwpVyb::setIsDataAvailable_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x438) = (char)param_3;
  return;
}

// --- umR8al9xGGllwpVyb::sharedMemoryAddress @ 0x30e40 (0x30e40-0x30e47 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::sharedMemoryAddress(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x440);
}

// --- umR8al9xGGllwpVyb::setSharedMemoryAddress: @ 0x30e48 (0x30e48-0x30e4f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setSharedMemoryAddress_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x440) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::spooferData @ 0x30e50 (0x30e50-0x30e57 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::spooferData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x448);
}

// --- umR8al9xGGllwpVyb::setSpooferData: @ 0x30e58 (0x30e58-0x30e63 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setSpooferData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x448) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::motionsAddress @ 0x30e64 (0x30e64-0x30e6b inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::motionsAddress(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x450);
}

// --- umR8al9xGGllwpVyb::setMotionsAddress: @ 0x30e6c (0x30e6c-0x30e73 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setMotionsAddress_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x450) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::extrasAddress @ 0x30e74 (0x30e74-0x30e7b inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::extrasAddress(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x458);
}

// --- umR8al9xGGllwpVyb::setExtrasAddress: @ 0x30e7c (0x30e7c-0x30e83 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setExtrasAddress_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x458) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::appsAddress @ 0x30e84 (0x30e84-0x30e8b inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::appsAddress(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x460);
}

// --- umR8al9xGGllwpVyb::setAppsAddress: @ 0x30e8c (0x30e8c-0x30e93 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setAppsAddress_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x460) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::sharedMemorySize @ 0x30e94 (0x30e94-0x30e9b inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::sharedMemorySize(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x468);
}

// --- umR8al9xGGllwpVyb::setSharedMemorySize: @ 0x30e9c (0x30e9c-0x30ea3 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setSharedMemorySize_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x468) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::motionsSize @ 0x30ea4 (0x30ea4-0x30eab inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::motionsSize(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x470);
}

// --- umR8al9xGGllwpVyb::setMotionsSize: @ 0x30eac (0x30eac-0x30eb3 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setMotionsSize_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x470) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::extrasSize @ 0x30eb4 (0x30eb4-0x30ebb inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::extrasSize(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x478);
}

// --- umR8al9xGGllwpVyb::setExtrasSize: @ 0x30ebc (0x30ebc-0x30ec3 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setExtrasSize_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x478) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::appsSize @ 0x30ec4 (0x30ec4-0x30ecb inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long umR8al9xGGllwpVyb::appsSize(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x480);
}

// --- umR8al9xGGllwpVyb::setAppsSize: @ 0x30ecc (0x30ecc-0x30ed3 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setAppsSize_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x480) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::appVersionsData @ 0x30ed4 (0x30ed4-0x30edb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::appVersionsData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x488);
}

// --- umR8al9xGGllwpVyb::setAppVersionsData: @ 0x30edc (0x30edc-0x30ee7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setAppVersionsData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x488) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::networkData @ 0x30ee8 (0x30ee8-0x30eef inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::networkData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x490);
}

// --- umR8al9xGGllwpVyb::setNetworkData: @ 0x30ef0 (0x30ef0-0x30efb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setNetworkData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x490) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::dataAccessQueue @ 0x30efc (0x30efc-0x30f03 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::dataAccessQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x498);
}

// --- umR8al9xGGllwpVyb::setDataAccessQueue: @ 0x30f04 (0x30f04-0x30f0f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setDataAccessQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x498) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::reloadTimer @ 0x30f10 (0x30f10-0x30f17 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID umR8al9xGGllwpVyb::reloadTimer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x4a0);
}

// --- umR8al9xGGllwpVyb::setReloadTimer: @ 0x30f18 (0x30f18-0x30f23 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void umR8al9xGGllwpVyb::setReloadTimer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x4a0) = param_3;
  return;
}

// --- umR8al9xGGllwpVyb::isMemoryShareValid @ 0x30f24 (0x30f24-0x30f2b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::isMemoryShareValid(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x439);
}

// --- umR8al9xGGllwpVyb::setIsMemoryShareValid: @ 0x30f2c (0x30f2c-0x30f33 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void umR8al9xGGllwpVyb::setIsMemoryShareValid_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x439) = (char)param_3;
  return;
}

// --- umR8al9xGGllwpVyb::isSensitiveFakeEnabled @ 0x30f34 (0x30f34-0x30f3b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::isSensitiveFakeEnabled(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x43a);
}

// --- umR8al9xGGllwpVyb::setIsSensitiveFakeEnabled: @ 0x30f3c (0x30f3c-0x30f43 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void umR8al9xGGllwpVyb::setIsSensitiveFakeEnabled_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x43a) = (char)param_3;
  return;
}

// --- umR8al9xGGllwpVyb::isHookAppstore @ 0x30f44 (0x30f44-0x30f4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool umR8al9xGGllwpVyb::isHookAppstore(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x43b);
}

// --- umR8al9xGGllwpVyb::setIsHookAppstore: @ 0x30f4c (0x30f4c-0x30f53 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void umR8al9xGGllwpVyb::setIsHookAppstore_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x43b) = (char)param_3;
  return;
}

// --- umR8al9xGGllwpVyb::.cxx_destruct @ 0x30f54 (0x30f54-0x31013 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void umR8al9xGGllwpVyb::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x4a0) = 0;
  *(undefined8 *)(param_1 + 0x498) = 0;
  *(undefined8 *)(param_1 + 0x490) = 0;
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}
