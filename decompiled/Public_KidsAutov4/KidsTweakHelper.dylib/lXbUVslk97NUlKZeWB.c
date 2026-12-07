// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      lXbUVslk97NUlKZeWB — Shared-memory app-version cache & filter controller
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_847aee163758c496ad2646225dde0dc5f1a4ee826e9d78ec4811ba53c5ab5b15
// ============================================================================
// --- lXbUVslk97NUlKZeWB::sharedInstance @ 0x23360 (0x23360-0x2338f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::sharedInstance(ID param_1,SEL param_2)

{
  if (DAT_00083c90 != -1) {
    FUN_0003d6b0();
  }
  return DAT_00083c88;
}

// --- lXbUVslk97NUlKZeWB::init @ 0x233bc (0x233bc-0x234f3 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::init(ID param_1,SEL param_2)

{
  ID self;
  dispatch_queue_t pdVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::lXbUVslk97NUlKZeWB;
  local_30 = param_1;
  self = NSObject::init((ID)&local_30,"init");
  if (self != 0) {
    pdVar1 = _dispatch_queue_create
                       ("com.apple.datahandler-read-queue",
                        (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_00074488);
    uVar3 = *(undefined8 *)(self + 0x20);
    *(dispatch_queue_t *)(self + 0x20) = pdVar1;
    IVar2 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet,uVar3);
    uVar3 = *(undefined8 *)(self + 0x30);
    *(ID *)(self + 0x30) = IVar2;
    IVar2 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet,uVar3);
    *(ID *)(self + 0x38) = IVar2;
    IVar2 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    *(ID *)(self + 0x40) = IVar2;
    *(undefined1 *)(self + 8) = 0;
    *(undefined8 *)(self + 0x10) = 0x40000;
    NSObject::QuMtFtrIvmqJduutWYi(self);
    local_58 = PTR___NSConcreteStackBlock_00074428;
    local_50 = 0xc2000000;
    local_48 = FUN_000234f4;
    puStack_40 = &DAT_00074cb8;
    local_38 = self;
    _dispatch_async(*(undefined8 *)(self + 0x20),&local_58);
  }
  return self;
}

// --- lXbUVslk97NUlKZeWB::QuMtFtrIvmqJduutWYi @ 0x23504 (0x23504-0x2359b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void lXbUVslk97NUlKZeWB::QuMtFtrIvmqJduutWYi(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  IVar2 = dataAccessQueue(param_1);
  local_58 = PTR___NSConcreteStackBlock_00074428;
  local_50 = 0xc2000000;
  local_48 = FUN_0002359c;
  puStack_40 = &DAT_00075988;
  local_38 = param_1;
  iVar1 = _notify_register_dispatch
                    ("com.apple.Notification-launchd-rejected",param_1 + 0xc,IVar2,&local_58);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

// --- lXbUVslk97NUlKZeWB::jfu6Juk8yCVp4ds0GsaPanXv @ 0x235ac (0x235ac-0x235d7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void lXbUVslk97NUlKZeWB::jfu6Juk8yCVp4ds0GsaPanXv(ID param_1,SEL param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    _notify_cancel();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

// --- lXbUVslk97NUlKZeWB::invalidate @ 0x235d8 (0x235d8-0x23653 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void lXbUVslk97NUlKZeWB::invalidate(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  jfu6Juk8yCVp4ds0GsaPanXv(param_1);
  IVar1 = dataAccessQueue(param_1);
  local_48 = PTR___NSConcreteStackBlock_00074428;
  local_40 = 0xc2000000;
  local_38 = FUN_00023654;
  puStack_30 = &DAT_00074cb8;
  local_28 = param_1;
  _dispatch_sync(IVar1,&local_48);
  return;
}

// --- lXbUVslk97NUlKZeWB::Gb1k9uJihgNH6Knb @ 0x23740 (0x23740-0x23793 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void lXbUVslk97NUlKZeWB::Gb1k9uJihgNH6Knb(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00074428;
  local_30 = 0xc2000000;
  local_28 = FUN_00023874;
  puStack_20 = &DAT_000759b8;
  local_18 = param_1;
  FUN_00023794(0xc,&local_38);
  return;
}

// --- lXbUVslk97NUlKZeWB::VMFhC9vCtrh1wfQFrpGTI:Op5lSNDk7PpsBBGdbfW: @ 0x23b28 (0x23b28-0x23c0b inclusive) ---
/* Function Stack Size: 0x1c bytes */

unsigned_long_long
lXbUVslk97NUlKZeWB::VMFhC9vCtrh1wfQFrpGTI_Op5lSNDk7PpsBBGdbfW_
          (ID param_1,SEL param_2,int param_3,unsigned_long_long param_4)

{
  kern_return_t kVar1;
  unsigned_long_long uVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 *local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_48 = &local_40;
  local_40 = 0;
  local_30 = 0x2020000000;
  local_28 = 0;
  local_68 = PTR___NSConcreteStackBlock_00074428;
  local_60 = 0xc2000000;
  local_58 = FUN_00023c28;
  puStack_50 = &DAT_000759e8;
  local_38 = local_48;
  FUN_00023794(param_3,&local_68);
  if (*(mem_entry_name_port_t *)(local_38 + 3) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    kVar1 = _mach_vm_map(*(vm_map_t *)PTR__mach_task_self__00074670,
                         (mach_vm_address_t *)((long)register0x00000008 + -0x70),param_4,0,1,
                         *(mem_entry_name_port_t *)(local_38 + 3),0,0,1,2,0);
    if (kVar1 != 0) {
      uVar2 = 0;
    }
  }
  __Block_object_dispose(&local_40,8);
  return uVar2;
}

// --- lXbUVslk97NUlKZeWB::snJKQ1HlvxtLFj0CoUwMvbJv:c3IAYNGliNSvt9vvnL: @ 0x23e70 (0x23e70-0x23f33 inclusive) ---
/* Function Stack Size: 0x1c bytes */

void lXbUVslk97NUlKZeWB::snJKQ1HlvxtLFj0CoUwMvbJv_c3IAYNGliNSvt9vvnL_
               (ID param_1,SEL param_2,int param_3,double param_4)

{
  unsigned_long_long uVar1;
  dispatch_time_t dVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  double local_40;
  int local_38;
  
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined1 *)(param_1 + 8) = 1;
    Gb1k9uJihgNH6Knb(param_1);
    uVar1 = appsAddress(param_1);
    if (((int)param_3 < 1) || (uVar1 != 0)) {
      xDlI8jKydNch6oZHlsQUB2q(param_1);
    }
    else {
      dVar2 = _dispatch_time(0,(long)(param_4 * 1000000000.0));
      local_68 = PTR___NSConcreteStackBlock_00074428;
      local_60 = 0xc2000000;
      local_58 = FUN_00023f34;
      puStack_50 = &DAT_00075a18;
      local_48 = param_1;
      local_40 = param_4;
      local_38 = param_3;
      _dispatch_after(dVar2,*(undefined8 *)(param_1 + 0x20),&local_68);
    }
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}

// --- lXbUVslk97NUlKZeWB::ugjNmHMvRu0B4xj7:xSs2vvNbogkSGfVoXeCq4RGC: @ 0x23f4c (0x23f4c-0x24067 inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

ID lXbUVslk97NUlKZeWB::ugjNmHMvRu0B4xj7_xSs2vvNbogkSGfVoXeCq4RGC_
             (ID param_1,SEL param_2,unsigned_long_long param_3,unsigned_long_long param_4)

{
  undefined *puVar1;
  kern_return_t kVar2;
  void *data;
  ID IVar3;
  ulong size;
  mach_vm_size_t local_50;
  uint local_44;
  
  puVar1 = PTR__mach_task_self__00074670;
  if (param_3 != 0) {
    local_44 = 0;
    local_50 = 0;
    kVar2 = _mach_vm_read_overwrite
                      (*(vm_map_t *)PTR__mach_task_self__00074670,param_3,4,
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

// --- lXbUVslk97NUlKZeWB::xDlI8jKydNch6oZHlsQUB2q @ 0x24068 (0x24068-0x24583 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void lXbUVslk97NUlKZeWB::xDlI8jKydNch6oZHlsQUB2q(ID param_1,SEL param_2)

{
  unsigned_long_long uVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  char *pcVar5;
  dispatch_time_t dVar6;
  ID IVar7;
  undefined8 uVar8;
  ulong uVar9;
  ID IVar10;
  ID IVar11;
  ID self;
  long lVar12;
  long lVar13;
  ID local_238;
  ID local_220;
  undefined8 local_210;
  undefined8 uStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [128];
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00074460;
  uVar1 = appsAddress(param_1);
  if (uVar1 != 0) {
    uVar2 = _objc_autoreleasePoolPush();
    _objc_sync_enter();
    IVar3 = ugjNmHMvRu0B4xj7_xSs2vvNbogkSGfVoXeCq4RGC_
                      (param_1,*(unsigned_long_long *)(param_1 + 0x18),0x40000);
    if (IVar3 != 0) {
      IVar4 = objc_stub::copy(IVar3);
      setAppVersionsData_(param_1,IVar4);
      pcVar5 = _malloc(0x11);
      if (pcVar5 != (char *)0x0) {
        builtin_strncpy(pcVar5,"unique_key_index",0x11);
        NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar5);
        _free(pcVar5);
      }
      IVar4 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0x28));
      IVar4 = objc_stub::intValue(IVar4);
      if ((int)IVar4 < 5) {
        IVar4 = gUseLenientModeDest(param_1);
        objc_stub::removeAllObjects(IVar4);
        IVar4 = gCustomForbiddenMappings(param_1);
        objc_stub::removeAllObjects(IVar4);
        local_88 = &cf_com_apple_springboard;
        pcStack_80 = &cf_com_apple_mobilesafari;
        local_78 = &cf_com_apple_SafariViewService;
        IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,3);
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        lStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        local_1c0 = (long *)0x0;
        local_238 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_1d0,auStack_108,0x10);
        if (local_238 != 0) {
          lVar12 = *local_1c0;
          do {
            local_220 = 0;
            do {
              if (*local_1c0 != lVar12) {
                _objc_enumerationMutation(IVar3);
              }
              IVar7 = objc_stub::objectForKeyedSubscript_
                                (IVar3,*(undefined8 *)(lStack_1c8 + local_220 * 8));
              uVar8 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
              uVar9 = _objc_opt_isKindOfClass(IVar7,uVar8);
              if ((uVar9 & 1) != 0) {
                IVar10 = objc_stub::objectForKeyedSubscript_(IVar7,&cf_block_auto_launch);
                uVar8 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
                uVar9 = _objc_opt_isKindOfClass(IVar10,uVar8);
                if (((uVar9 & 1) != 0) && (IVar10 = objc_stub::boolValue(IVar10), (int)IVar10 != 0))
                {
                  IVar7 = objc_stub::objectForKeyedSubscript_(IVar7,&cf_bundle_id);
                  IVar10 = gUseLenientModeDest(param_1);
                  objc_stub::addObject_(IVar10,IVar7);
                  uStack_1e8 = 0;
                  local_1f0 = 0;
                  uStack_1d8 = 0;
                  uStack_1e0 = 0;
                  uStack_208 = 0;
                  local_210 = 0;
                  uStack_1f8 = 0;
                  local_200 = (long *)0x0;
                  IVar7 = NSArray::countByEnumeratingWithState_objects_count_
                                    (IVar4,&local_210,auStack_188,0x10);
                  if (IVar7 != 0) {
                    lVar13 = *local_200;
                    do {
                      IVar10 = 0;
                      do {
                        if (*local_200 != lVar13) {
                          _objc_enumerationMutation(IVar4);
                        }
                        IVar11 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____>__)
                        ;
                        self = gCustomForbiddenMappings(param_1);
                        objc_stub::addObject_(self,IVar11);
                        IVar10 = IVar10 + 1;
                      } while (IVar7 != IVar10);
                      IVar7 = NSArray::countByEnumeratingWithState_objects_count_
                                        (IVar4,&local_210,auStack_188,0x10);
                    } while (IVar7 != 0);
                  }
                }
              }
              local_220 = local_220 + 1;
            } while (local_220 != local_238);
            local_238 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar3,&local_1d0,auStack_108,0x10);
          } while (local_238 != 0);
        }
        IVar3 = objc_stub::count(*(ID *)(param_1 + 0x30));
        if ((IVar3 != 0) && (IVar3 = objc_stub::count(*(ID *)(param_1 + 0x38)), IVar3 != 0)) {
          IVar3 = gUseLenientModeDest(param_1);
          objc_stub::count(IVar3);
          IVar3 = gCustomForbiddenMappings(param_1);
          objc_stub::count(IVar3);
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,&cf_Lenient__lu_Mappings__lu);
          qELy5VAkGo4nd35wgqD::showToast_duration_
                    ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar3,1.0);
        }
      }
      else {
        dVar6 = _dispatch_time(0,2000000000);
        _dispatch_after(dVar6,PTR___dispatch_main_q_00074480,&PTR___NSConcreteGlobalBlock_00075a48);
      }
    }
    _objc_sync_exit(param_1);
    _objc_autoreleasePoolPop(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- lXbUVslk97NUlKZeWB::l01sIrQJKT93s440C6:isiSGLrWhSDZlgOpXCNSZE: @ 0x2464c (0x2464c-0x24897 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool lXbUVslk97NUlKZeWB::l01sIrQJKT93s440C6_isiSGLrWhSDZlgOpXCNSZE_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  bool bVar3;
  double dVar4;
  double extraout_d0;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  IVar1 = objc_stub::lowercaseString(param_4);
  IVar2 = gUseLenientModeDest(param_1);
  IVar2 = objc_stub::containsObject_(IVar2,param_4);
  if ((int)IVar2 == 0) {
    IVar2 = gUseLenientModeDest(param_1);
    IVar1 = objc_stub::containsObject_(IVar2,IVar1);
    if ((int)IVar1 != 0) goto LAB_0002470c;
  }
  else {
LAB_0002470c:
    IVar1 = gLastBlockedTimestamps(param_1);
    IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_4);
    if (IVar1 != 0) {
      dVar4 = (double)_CACurrentMediaTime(0);
      objc_stub::doubleValue(IVar1);
      dVar4 = dVar4 - extraout_d0;
      bVar3 = (bool)(dVar4 <= 30.0);
      if (30.0 < dVar4) {
        IVar1 = gLastBlockedTimestamps(param_1);
        objc_stub::removeObjectForKey_(IVar1,param_4);
        return (uint)(dVar4 <= 30.0);
      }
      dVar4 = 30.0 - dVar4;
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
      goto override_prt_24828_26898c56;
    }
  }
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____>__);
  IVar2 = gCustomForbiddenMappings(param_1);
  IVar1 = objc_stub::containsObject_(IVar2,IVar1);
  bVar3 = (bool)IVar1;
  if (bVar3 == 0) {
    return 0;
  }
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__4);
  dVar4 = 5.0;
override_prt_24828_26898c56:
  qELy5VAkGo4nd35wgqD::showToast_duration_((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar1,dVar4);
  return bVar3;
}

// --- lXbUVslk97NUlKZeWB::ghMzeUmU9i9DRLjOcPLVIFHC: @ 0x24898 (0x24898-0x24af3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::ghMzeUmU9i9DRLjOcPLVIFHC_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID self;
  dispatch_time_t dVar3;
  undefined **ppuVar4;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID local_78;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  ppuVar4 = &local_a0;
  if (param_3 != 0) {
    IVar1 = objc_stub::lowercaseString(param_3);
    IVar2 = gLastBlockedTimestamps(param_1);
    IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,param_3);
    if (IVar2 == 0) {
      _CACurrentMediaTime(0);
      IVar1 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber);
      IVar2 = gLastBlockedTimestamps(param_1);
      objc_stub::setObject_forKeyedSubscript_(IVar2,IVar1,param_3);
      dVar3 = _dispatch_time(0,70000000000);
      local_70 = PTR___NSConcreteStackBlock_00074428;
      local_68 = 0xc2000000;
      local_60 = FUN_00024af4;
      puStack_58 = &DAT_00074ce8;
      ppuVar4 = &local_70;
      local_50 = param_1;
      local_48 = param_3;
    }
    else {
      IVar2 = gLastBlockedTimestamps(param_1);
      IVar2 = objc_stub::objectForKeyedSubscript_(IVar2,IVar1);
      if (IVar2 != 0) {
        return;
      }
      _CACurrentMediaTime(0);
      IVar2 = NSNumber::numberWithDouble_((ID)&_OBJC_CLASS___NSNumber);
      self = gLastBlockedTimestamps(param_1);
      objc_stub::setObject_forKeyedSubscript_(self,IVar2,IVar1);
      dVar3 = _dispatch_time(0,70000000000);
      local_a0 = PTR___NSConcreteStackBlock_00074428;
      local_98 = 0xc2000000;
      local_90 = FUN_00024b30;
      puStack_88 = &DAT_00074ce8;
      local_80 = param_1;
      local_78 = IVar1;
    }
    _dispatch_after(dVar3,PTR___dispatch_main_q_00074480,ppuVar4);
  }
  return;
}

// --- lXbUVslk97NUlKZeWB::goWJeuGk3zAIrMtKbs2D @ 0x24b6c (0x24b6c-0x24ba3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool lXbUVslk97NUlKZeWB::goWJeuGk3zAIrMtKbs2D(ID param_1,SEL param_2)

{
  uint uVar1;
  ID IVar2;
  
  IVar2 = objc_stub::count(*(ID *)(param_1 + 0x38));
  uVar1 = 0;
  if (IVar2 != 0) {
    IVar2 = objc_stub::count(*(ID *)(param_1 + 0x30));
    uVar1 = (uint)(IVar2 != 0);
  }
  return uVar1;
}

// --- lXbUVslk97NUlKZeWB::TTVPtzKS4hkqoPeM7CnHUL8: @ 0x24ba4 (0x24ba4-0x24de7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool lXbUVslk97NUlKZeWB::TTVPtzKS4hkqoPeM7CnHUL8_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  ID IVar4;
  void *pvVar5;
  long lVar6;
  bool bVar7;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    return 0;
  }
  _objc_sync_enter();
  IVar1 = appVersionsData(param_1);
  if (IVar1 != 0) {
    IVar1 = appVersionsData(param_1);
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
    uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
    if ((uVar3 & 1) != 0) {
      IVar1 = appVersionsData(param_1);
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,param_3);
      if (IVar1 == 0) {
        IVar1 = objc_stub::lowercaseString(param_3);
        IVar4 = appVersionsData(param_1);
        IVar1 = objc_stub::objectForKeyedSubscript_(IVar4,IVar1);
        if (IVar1 != 0) goto LAB_00024cc8;
      }
      else {
LAB_00024cc8:
        uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        uVar3 = _objc_opt_isKindOfClass(IVar1,uVar2);
        if ((uVar3 & 1) != 0) {
          pvVar5 = _malloc(0xf);
          if (pvVar5 == (void *)0x0) {
            IVar4 = 0;
          }
          else {
            lVar6 = 0;
            do {
              *(byte *)((long)pvVar5 + lVar6) = (&DAT_00059193)[lVar6] ^ (byte)lVar6 ^ 0x69;
              lVar6 = lVar6 + 1;
            } while (lVar6 != 0xe);
            *(undefined1 *)((long)pvVar5 + 0xe) = 0;
            IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
            _free(pvVar5);
          }
          IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,IVar4);
          IVar1 = objc_stub::boolValue(IVar1);
          bVar7 = (bool)IVar1;
          goto LAB_00024db8;
        }
      }
      bVar7 = 0;
      goto LAB_00024db8;
    }
  }
  bVar7 = 0;
LAB_00024db8:
  _objc_sync_exit(param_1);
  return bVar7;
}

// --- lXbUVslk97NUlKZeWB::appMemorySize @ 0x24e10 (0x24e10-0x24e17 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long lXbUVslk97NUlKZeWB::appMemorySize(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x10);
}

// --- lXbUVslk97NUlKZeWB::setAppMemorySize: @ 0x24e18 (0x24e18-0x24e1f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setAppMemorySize_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x10) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::appsAddress @ 0x24e20 (0x24e20-0x24e27 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_long_long lXbUVslk97NUlKZeWB::appsAddress(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x18);
}

// --- lXbUVslk97NUlKZeWB::setAppsAddress: @ 0x24e28 (0x24e28-0x24e2f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setAppsAddress_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x18) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::dataAccessQueue @ 0x24e30 (0x24e30-0x24e37 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::dataAccessQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- lXbUVslk97NUlKZeWB::setDataAccessQueue: @ 0x24e38 (0x24e38-0x24e43 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setDataAccessQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::appVersionsData @ 0x24e44 (0x24e44-0x24e4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::appVersionsData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- lXbUVslk97NUlKZeWB::setAppVersionsData: @ 0x24e4c (0x24e4c-0x24e57 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setAppVersionsData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::gUseLenientModeDest @ 0x24e58 (0x24e58-0x24e5f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::gUseLenientModeDest(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- lXbUVslk97NUlKZeWB::setGUseLenientModeDest: @ 0x24e60 (0x24e60-0x24e6b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setGUseLenientModeDest_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::gCustomForbiddenMappings @ 0x24e6c (0x24e6c-0x24e73 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::gCustomForbiddenMappings(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- lXbUVslk97NUlKZeWB::setGCustomForbiddenMappings: @ 0x24e74 (0x24e74-0x24e7f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setGCustomForbiddenMappings_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::gLastBlockedTimestamps @ 0x24e80 (0x24e80-0x24e87 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID lXbUVslk97NUlKZeWB::gLastBlockedTimestamps(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- lXbUVslk97NUlKZeWB::setGLastBlockedTimestamps: @ 0x24e88 (0x24e88-0x24e93 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void lXbUVslk97NUlKZeWB::setGLastBlockedTimestamps_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- lXbUVslk97NUlKZeWB::.cxx_destruct @ 0x24e94 (0x24e94-0x24ee7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void lXbUVslk97NUlKZeWB::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}
