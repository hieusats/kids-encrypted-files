// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      libMessageHelper.dylib (arm64 slice SHA-256: 6446327526b53f68d97e3e1ba10fde03e025fccef85e22b8ffb61b423f3209fa)
// Module:      KtuwJuJP5erAOFPG — libMessageHelper Mach port IPC server/client wrapper
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_c7328c9572934fbf32efbdf831b63f2f8ee8c83a9c26aab77177d264e4e61ff8
// ============================================================================
// --- KtuwJuJP5erAOFPG::ykgVielj8ErEuDdODW:dDqgEMteeDN0Jm2y8OIiCuQ: @ 0x53c4 (0x53c4-0x548b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KtuwJuJP5erAOFPG::ykgVielj8ErEuDdODW_dDqgEMteeDN0Jm2y8OIiCuQ_
             (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID IVar1;
  ID IVar2;
  SEL extraout_x1;
  
  if (DAT_000146c0 != -1) {
    FUN_000071e8();
    param_2 = extraout_x1;
  }
  IVar1 = DAT_000146b8;
  _objc_sync_enter(DAT_000146b8,param_2);
  IVar2 = objc_stub::objectForKeyedSubscript_(DAT_000146b8,param_3);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(param_1);
    IVar2 = initWithServiceName_dDqgEMteeDN0Jm2y8OIiCuQ_(IVar2,param_3,param_4);
    objc_stub::setObject_forKeyedSubscript_(DAT_000146b8,IVar2,param_3);
  }
  _objc_sync_exit(IVar1);
  return IVar2;
}

// --- KtuwJuJP5erAOFPG::initWithServiceName:dDqgEMteeDN0Jm2y8OIiCuQ: @ 0x54d4 (0x54d4-0x55bf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KtuwJuJP5erAOFPG::initWithServiceName_dDqgEMteeDN0Jm2y8OIiCuQ_
             (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ID local_40;
  class_t *pcStack_38;
  
  pcStack_38 = &objc::class_t::KtuwJuJP5erAOFPG;
  local_40 = param_1;
  self = NSObject::init((ID)&local_40,"init");
  if (self != 0) {
    IVar1 = objc_stub::copy(param_3);
    uVar2 = *(undefined8 *)(self + 8);
    *(ID *)(self + 8) = IVar1;
    *(long_long *)(self + 0x10) = param_4;
    *(undefined4 *)(self + 0x24) = 0;
    if (param_4 == 1) {
      IVar1 = NSObject::HPcEKEWdMHF1NmeV8m6bRfa(self);
      *(int *)(self + 0x24) = (int)IVar1;
      *(undefined1 *)(self + 0x20) = 0;
      IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
      *(ID *)(self + 0x18) = IVar1;
    }
    else {
      IVar1 = objc_stub::UTF8String(*(ID *)(self + 8),uVar2);
      IVar1 = NSObject::XcQgAAZhrCdxcRR6Rilr4onS_(self,IVar1);
      *(int *)(self + 0x24) = (int)IVar1;
      *(undefined1 *)(self + 0x20) = 1;
    }
  }
  return self;
}

// --- KtuwJuJP5erAOFPG::dealloc @ 0x55c0 (0x55c0-0x5677 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KtuwJuJP5erAOFPG::dealloc(ID param_1,SEL param_2)

{
  mach_port_name_t name;
  ID IVar1;
  ID local_30;
  class_t *pcStack_28;
  
  if (*(dispatch_source_t *)(param_1 + 0x30) != (dispatch_source_t)0x0) {
    _dispatch_source_cancel(*(dispatch_source_t *)(param_1 + 0x30));
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  name = *(mach_port_name_t *)(param_1 + 0x24);
  if (name != 0) {
    if (*(char *)(param_1 + 0x20) == '\x01') {
      _mach_port_destroy(*(ipc_space_t *)PTR__mach_task_self__000101e0,name);
    }
    else {
      _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,name);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
  *(ID *)(param_1 + 0x18) = IVar1;
  pcStack_28 = &objc::class_t::KtuwJuJP5erAOFPG;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- KtuwJuJP5erAOFPG::XcQgAAZhrCdxcRR6Rilr4onS: @ 0x5678 (0x5678-0x56b7 inclusive) ---
/* Function Stack Size: 0x18 bytes */

unsigned_int
KtuwJuJP5erAOFPG::XcQgAAZhrCdxcRR6Rilr4onS_(ID param_1,SEL param_2,const_char__ param_3)

{
  kern_return_t kVar1;
  mach_port_t local_14;
  
  local_14 = 0;
  kVar1 = _bootstrap_look_up(*(mach_port_t *)PTR__bootstrap_port_00010130,param_3,&local_14);
  if (kVar1 != 0) {
    local_14 = 0;
  }
  return local_14;
}

// --- KtuwJuJP5erAOFPG::old_createServerPort @ 0x56b8 (0x56b8-0x578f inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int KtuwJuJP5erAOFPG::old_createServerPort(ID param_1,SEL param_2)

{
  mach_port_t bp;
  undefined *puVar1;
  kern_return_t kVar2;
  const_char__ pcVar3;
  char *service_name;
  mach_port_name_t local_34;
  
  if (*(ID *)(param_1 + 8) != 0) {
    local_34 = 0;
    if (*(long *)(param_1 + 0x10) != 1) {
      pcVar3 = (const_char__)objc_stub::UTF8String(*(ID *)(param_1 + 8));
      local_34 = XcQgAAZhrCdxcRR6Rilr4onS_(param_1,pcVar3);
      if (local_34 - 1 < 0xfffffffe) {
        return local_34;
      }
    }
    puVar1 = PTR__mach_task_self__000101e0;
    kVar2 = _mach_port_allocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,1,&local_34);
    if (kVar2 == 0) {
      kVar2 = _mach_port_insert_right(*(ipc_space_t *)puVar1,local_34,local_34,0x14);
      if (kVar2 == 0) {
        bp = *(mach_port_t *)PTR__bootstrap_port_00010130;
        service_name = (char *)objc_stub::UTF8String(*(ID *)(param_1 + 8));
        kVar2 = _bootstrap_look_up(bp,service_name,&local_34);
        if (kVar2 == 0) {
          return local_34;
        }
      }
      _mach_port_destroy(*(ipc_space_t *)puVar1,local_34);
    }
  }
  return 0;
}

// --- KtuwJuJP5erAOFPG::HPcEKEWdMHF1NmeV8m6bRfa @ 0x5790 (0x5790-0x582b inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int KtuwJuJP5erAOFPG::HPcEKEWdMHF1NmeV8m6bRfa(ID param_1,SEL param_2)

{
  mach_port_t bp;
  undefined *puVar1;
  kern_return_t kVar2;
  char *service_name;
  mach_port_name_t local_34;
  
  puVar1 = PTR__mach_task_self__000101e0;
  local_34 = 0;
  _mach_port_allocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,1,&local_34);
  _mach_port_insert_right(*(ipc_space_t *)puVar1,local_34,local_34,0x14);
  bp = *(mach_port_t *)PTR__bootstrap_port_00010130;
  service_name = (char *)objc_stub::UTF8String(*(ID *)(param_1 + 8));
  kVar2 = _bootstrap_register(bp,service_name,local_34);
  if (kVar2 != 0) {
    _mach_port_destroy(*(ipc_space_t *)puVar1,local_34);
    local_34 = 0;
  }
  return local_34;
}

// --- KtuwJuJP5erAOFPG::qtpJDJroxIGBrmcIaE6XOVK @ 0x582c (0x582c-0x58d7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int KtuwJuJP5erAOFPG::qtpJDJroxIGBrmcIaE6XOVK(ID param_1,SEL param_2)

{
  mach_port_t bp;
  undefined *puVar1;
  kern_return_t kVar2;
  unsigned_int uVar3;
  char *service_name;
  mach_port_t *sp;
  undefined4 uStack_34;
  
  puVar1 = PTR__mach_task_self__000101e0;
  sp = (mach_port_t *)(param_1 + 0x24);
  if (*sp != 0) {
    kVar2 = _mach_port_type(*(ipc_space_t *)PTR__mach_task_self__000101e0,*sp,&uStack_34);
    if ((kVar2 == 0) && ((uStack_34._2_1_ & 1) != 0)) {
      if (*sp != 0) {
        return *sp;
      }
    }
    else {
      _mach_port_deallocate(*(ipc_space_t *)puVar1,*sp);
      *sp = 0;
    }
  }
  bp = *(mach_port_t *)PTR__bootstrap_port_00010130;
  service_name = (char *)objc_stub::UTF8String(*(ID *)(param_1 + 8));
  kVar2 = _bootstrap_look_up(bp,service_name,sp);
  if (kVar2 == 0) {
    uVar3 = *sp;
  }
  else {
    uVar3 = 0;
    *sp = 0;
  }
  return uVar3;
}

// --- KtuwJuJP5erAOFPG::s9h6tGJ52x5u97scHYQiq:cz3v1T4gUW6wEIAP: @ 0x58d8 (0x58d8-0x5a9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void KtuwJuJP5erAOFPG::s9h6tGJ52x5u97scHYQiq_cz3v1T4gUW6wEIAP_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  unsigned_int uVar1;
  ID IVar2;
  char *param3;
  ID IVar3;
  long local_40f8;
  mach_msg_header_t local_40f0;
  char acStack_40c8 [128];
  undefined1 auStack_4048 [16384];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00010100;
  if ((*(long *)(param_1 + 0x10) == 0) && (uVar1 = qtpJDJroxIGBrmcIaE6XOVK(param_1), uVar1 != 0)) {
    _bzero(&local_40f0.msgh_reserved,0x4098);
    local_40f0.msgh_bits = 0x13;
    local_40f0.msgh_size = 0x40a8;
    local_40f0.msgh_local_port = 0;
    local_40f0.msgh_id = 100;
    local_40f0.msgh_remote_port = uVar1;
    IVar2 = _objc_retainAutorelease(param_3);
    param3 = (char *)objc_stub::UTF8String(IVar2);
    _snprintf(acStack_40c8,0x80,"%s",param3);
    if (param_4 != 0) {
      local_40f8 = 0;
      IVar2 = NSJSONSerialization::dataWithJSONObject_options_error_
                        ((ID)&_OBJC_CLASS___NSJSONSerialization,param_4,0,&local_40f8);
      if (((local_40f8 != 0) || (IVar2 == 0)) ||
         (IVar3 = NSJSONSerialization::length(IVar2), IVar3 >> 0xe != 0)) goto LAB_0000592c;
      _bzero(auStack_4048,0x4000);
      IVar3 = _objc_retainAutorelease(IVar2);
      IVar3 = objc_stub::bytes(IVar3);
      IVar2 = NSJSONSerialization::length(IVar2);
      ___memcpy_chk(auStack_4048,IVar3,IVar2,0x4000);
    }
    _mach_msg(&local_40f0,1,local_40f0.msgh_size,0,0,0,0);
  }
LAB_0000592c:
  if (*(long *)PTR____stack_chk_guard_00010100 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KtuwJuJP5erAOFPG::Iai2YCbMfA0A6OGiVg:cz3v1T4gUW6wEIAP:oL2CxAelTN56TfHa4jJt: @ 0x5a9c (0x5a9c-0x5baf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KtuwJuJP5erAOFPG::Iai2YCbMfA0A6OGiVg_cz3v1T4gUW6wEIAP_oL2CxAelTN56TfHa4jJt_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  ID local_48;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_80 = PTR___NSConcreteStackBlock_000100d0;
  local_78 = 0xc2000000;
  local_70 = FUN_00005bb0;
  puStack_68 = &DAT_000102d0;
  local_60 = param_1;
  local_58 = param_3;
  local_50 = param_4;
  local_48 = param_5;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- KtuwJuJP5erAOFPG::v2ZCnRX4W2L9TJhu:cz3v1T4gUW6wEIAP: @ 0x5cc4 (0x5cc4-0x5fc3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KtuwJuJP5erAOFPG::v2ZCnRX4W2L9TJhu_cz3v1T4gUW6wEIAP_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  unsigned_int uVar1;
  mach_port_name_t name;
  mach_msg_return_t mVar2;
  char *param3;
  ID IVar3;
  mach_msg_header_t *msg;
  vm_address_t address;
  long lVar4;
  ID IVar5;
  long local_4108;
  undefined1 local_4100 [28];
  mach_port_name_t local_40e4;
  undefined4 local_40dc;
  char acStack_40d8 [128];
  undefined1 auStack_4058 [16384];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00010100;
  if (*(long *)(param_1 + 0x10) == 0) {
    uVar1 = qtpJDJroxIGBrmcIaE6XOVK(param_1);
    if ((uVar1 != 0) && (name = _KVgpDUdNRvDRozPZZeuRwGD(), name != 0)) {
      _bzero(local_4100 + 0x10,0x4098);
      local_4100._0_4_ = 0x80000013;
      local_4100._4_4_ = 0x40a8;
      local_4100._12_4_ = 0;
      local_4100._20_8_ = 0x1000000c8;
      local_40dc = 0x130000;
      local_4100._8_4_ = uVar1;
      local_40e4 = name;
      IVar5 = _objc_retainAutorelease(param_3);
      param3 = (char *)objc_stub::UTF8String(IVar5);
      _snprintf(acStack_40d8,0x80,"%s",param3);
      if (param_4 != 0) {
        local_4108 = 0;
        IVar5 = NSJSONSerialization::dataWithJSONObject_options_error_
                          ((ID)&_OBJC_CLASS___NSJSONSerialization,param_4,0,&local_4108);
        if (((local_4108 != 0) || (IVar5 == 0)) ||
           (IVar3 = NSJSONSerialization::length(IVar5), IVar3 >> 0xe != 0)) {
          _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,name);
          goto LAB_00005d1c;
        }
        _bzero(auStack_4058,0x4000);
        _objc_retainAutorelease(IVar5);
        IVar3 = NSJSONSerialization::bytes(IVar5);
        IVar5 = NSJSONSerialization::length(IVar5);
        ___memcpy_chk(auStack_4058,IVar3,IVar5,0x4000);
      }
      mVar2 = _mach_msg((mach_msg_header_t *)local_4100,1,local_4100._4_4_,0,0,0,0);
      if (mVar2 == 0) {
        msg = _malloc(0x102c);
        if (msg != (mach_msg_header_t *)0x0) {
          mVar2 = _mach_msg(msg,0x102,0,0x102c,name,30000,0);
          if (((mVar2 == 0) && (msg[1].msgh_bits != 0)) &&
             (lVar4._0_4_ = msg[1].msgh_size, lVar4._4_4_ = msg[1].msgh_remote_port, lVar4 != 0)) {
            IVar5 = NSData::dataWithBytes_length_
                              ((ID)&_OBJC_CLASS___NSData,lVar4,(ulong)msg[1].msgh_reserved);
            IVar5 = NSKeyedUnarchiver::unarchiveObjectWithData_
                              ((ID)&_OBJC_CLASS___NSKeyedUnarchiver,IVar5);
            address._0_4_ = msg[1].msgh_size;
            address._4_4_ = msg[1].msgh_remote_port;
            if ((address != 0) && (msg[1].msgh_reserved != 0)) {
              _vm_deallocate(*(vm_map_t *)PTR__mach_task_self__000101e0,address,
                             (ulong)msg[1].msgh_reserved);
            }
          }
          else {
            IVar5 = 0;
          }
          _free(msg);
          _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,name);
          goto LAB_00005d20;
        }
        _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,name);
      }
      else {
        _mach_port_deallocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,name);
      }
    }
  }
LAB_00005d1c:
  IVar5 = 0;
LAB_00005d20:
  if (*(long *)PTR____stack_chk_guard_00010100 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar5;
}

// --- KtuwJuJP5erAOFPG::XuhjmxHu9UH1wxKPjY5db:cz3v1T4gUW6wEIAP:oL2CxAelTN56TfHa4jJt: @ 0x5fe0 (0x5fe0-0x60f3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KtuwJuJP5erAOFPG::XuhjmxHu9UH1wxKPjY5db_cz3v1T4gUW6wEIAP_oL2CxAelTN56TfHa4jJt_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  dispatch_queue_t pdVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  ID local_48;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_80 = PTR___NSConcreteStackBlock_000100d0;
  local_78 = 0xc2000000;
  local_70 = FUN_000060f4;
  puStack_68 = &DAT_000102d0;
  local_60 = param_1;
  local_58 = param_3;
  local_50 = param_4;
  local_48 = param_5;
  _dispatch_async(pdVar1,&local_80);
  return;
}

// --- KtuwJuJP5erAOFPG::LGaaeAhAFP7rQ1YHcpAh:D3OSFkwl9SvJLTGJsB3vZ:X2iNJrhOPm52zpmGmvL9jN: @ 0x6210 (0x6210-0x637f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

void KtuwJuJP5erAOFPG::LGaaeAhAFP7rQ1YHcpAh_D3OSFkwl9SvJLTGJsB3vZ_X2iNJrhOPm52zpmGmvL9jN_
               (ID param_1,SEL param_2,ID param_3,ID param_4,SEL param_5)

{
  ID IVar1;
  undefined8 uVar2;
  SEL extraout_x1;
  undefined1 auVar3 [16];
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  cfstringStruct *local_68;
  cfstringStruct *local_60;
  ID IStack_58;
  ID local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00010100;
  if (((*(long *)(param_1 + 0x10) == 1 && param_3 != 0) && param_4 != 0) && param_5 != (SEL)0x0) {
    auVar3 = _objc_opt_respondsToSelector(param_4,param_5);
    param_2 = auVar3._8_8_;
    if ((auVar3._0_8_ & 1) != 0) {
      local_78 = &cf_ctype;
      pcStack_70 = &cf_target;
      local_60 = &cf_ObjC;
      local_68 = &cf_selector;
      IStack_58 = param_4;
      local_50 = NSValue::valueWithPointer_((ID)&_OBJC_CLASS___NSValue,param_5);
      IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_60,&local_78,3);
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      _objc_sync_enter();
      objc_stub::setObject_forKeyedSubscript_(*(ID *)(param_1 + 0x18),IVar1,param_3);
      _objc_sync_exit(uVar2);
      param_2 = extraout_x1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00010100 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return;
}

// --- KtuwJuJP5erAOFPG::LGaaeAhAFP7rQ1YHcpAh:eOxyusm1kV2bmpQdK0: @ 0x639c (0x639c-0x64c7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KtuwJuJP5erAOFPG::LGaaeAhAFP7rQ1YHcpAh_eOxyusm1kV2bmpQdK0_
               (ID param_1,SEL param_2,ID param_3,undefined4 *param_4)

{
  ID IVar1;
  undefined8 uVar2;
  SEL extraout_x1;
  cfstringStruct *local_58;
  cfstringStruct *local_50;
  cfstringStruct *pcStack_48;
  ID local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00010100;
  if ((*(long *)(param_1 + 0x10) == 1 && param_3 != 0) && param_4 != (undefined4 *)0x0) {
    local_58 = &cf_ctype;
    local_50 = &cf_handler;
    pcStack_48 = &cf_C;
    local_40 = NSValue::valueWithPointer_((ID)&_OBJC_CLASS___NSValue,param_4);
    IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_48,&local_58,2);
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    _objc_sync_enter();
    objc_stub::setObject_forKeyedSubscript_(*(ID *)(param_1 + 0x18),IVar1,param_3);
    _objc_sync_exit(uVar2);
    param_2 = extraout_x1;
  }
  if (*(long *)PTR____stack_chk_guard_00010100 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0,param_2);
  }
  return;
}

// --- KtuwJuJP5erAOFPG::fg4Gy3zVdPPMhTHEwaoKAP @ 0x64e4 (0x64e4-0x66c3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool KtuwJuJP5erAOFPG::fg4Gy3zVdPPMhTHEwaoKAP(ID param_1,SEL param_2)

{
  unsigned_int uVar1;
  ID IVar2;
  dispatch_queue_t pdVar3;
  dispatch_source_t pdVar4;
  dispatch_object_t object;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  if (*(long *)(param_1 + 0x10) == 1) {
    if (*(int *)(param_1 + 0x24) == 0) {
      uVar1 = HPcEKEWdMHF1NmeV8m6bRfa(param_1);
      *(unsigned_int *)(param_1 + 0x24) = uVar1;
      if (uVar1 == 0) {
        return 0;
      }
    }
    IVar2 = listenerQueue(param_1);
    if (IVar2 == 0) {
      pdVar3 = _dispatch_queue_create
                         ("com.apple.services-ipc-listener.queue",
                          (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_00010110);
      setListenerQueue_(param_1,(ID)pdVar3);
    }
    uVar1 = serverPort(param_1);
    pdVar3 = (dispatch_queue_t)listenerQueue(param_1);
    pdVar4 = _dispatch_source_create
                       ((dispatch_source_type_t)PTR___dispatch_source_type_mach_recv_00010118,
                        (ulong)uVar1,0,pdVar3);
    setListenerSource_(param_1,(ID)pdVar4);
    IVar2 = listenerSource(param_1);
    if (IVar2 != 0) {
      _objc_initWeak(auStack_38,param_1);
      IVar2 = listenerSource(param_1);
      local_60 = PTR___NSConcreteStackBlock_000100d0;
      local_58 = 0xc2000000;
      local_50 = FUN_000066e8;
      puStack_48 = &DAT_00010330;
      _objc_copyWeak(auStack_40,auStack_38);
      _dispatch_source_set_event_handler(IVar2,&local_60);
      IVar2 = listenerSource(param_1);
      _dispatch_source_set_cancel_handler(IVar2,&PTR___NSConcreteGlobalBlock_00010360);
      object._os_obj = (_os_object_s *)listenerSource(param_1);
      _dispatch_resume(object);
      _objc_destroyWeak(auStack_40);
      _objc_destroyWeak(auStack_38);
      return 1;
    }
  }
  return 0;
}

// --- KtuwJuJP5erAOFPG::Xj4UDoWT7DoXaW3KN4XD5K @ 0x68e8 (0x68e8-0x6997 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KtuwJuJP5erAOFPG::Xj4UDoWT7DoXaW3KN4XD5K(ID param_1,SEL param_2)

{
  mach_msg_return_t mVar1;
  undefined8 uVar2;
  AnonymousStructure0 *msg;
  
  uVar2 = _objc_autoreleasePoolPush();
  msg = _malloc(0x41a8);
  if (msg != (AnonymousStructure0 *)0x0) {
    do {
      _bzero(msg,0x41a8);
      mVar1 = _mach_msg((mach_msg_header_t *)msg,6,0,0x41a8,*(mach_port_name_t *)(param_1 + 0x24),0,
                        0);
      if (mVar1 != 0) {
        _free(msg);
        break;
      }
      MY54iklWESsboJK0_(param_1,msg);
      _free(msg);
      _objc_autoreleasePoolPop(uVar2);
      uVar2 = _objc_autoreleasePoolPush();
      msg = _malloc(0x41a8);
    } while (msg != (AnonymousStructure0 *)0x0);
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- KtuwJuJP5erAOFPG::MY54iklWESsboJK0: @ 0x6998 (0x6c3c-0x6ebb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KtuwJuJP5erAOFPG::MY54iklWESsboJK0_(ID param_1,SEL param_2,AnonymousStructure0 *param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  size_t sVar4;
  ID IVar5;
  ulong uVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  char *pcVar10;
  SEL op;
  undefined8 uVar11;
  long lVar12;
  ID IVar13;
  ID local_150;
  ID local_148 [3];
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00010100;
  IVar3 = param_1;
  if ((param_3 != (AnonymousStructure0 *)0x0) && (param_3->field3_0x28[0] != '\0')) {
    IVar1 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
    IVar3 = 0;
    if (IVar1 != 0) {
      uVar2 = *(undefined8 *)(param_1 + 0x18);
      _objc_sync_enter();
      IVar3 = objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 0x18),IVar1);
      _objc_sync_exit(uVar2);
      if (IVar3 != 0) {
        sVar4 = _strnlen(param_3->field4_0xa8,0x4000);
        if ((sVar4 == 0) ||
           (IVar5 = NSData::dataWithBytes_length_
                              ((ID)&_OBJC_CLASS___NSData,param_3->field4_0xa8,sVar4), IVar5 == 0)) {
          local_150 = 0;
        }
        else {
          local_f8 = 0;
          IVar5 = NSJSONSerialization::JSONObjectWithData_options_error_
                            ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar5,3,&local_f8);
          if (IVar5 == 0) {
            local_150 = 0;
          }
          else {
            uVar2 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
            uVar6 = _objc_opt_isKindOfClass(IVar5,uVar2);
            local_150 = IVar5;
            if ((uVar6 & 1) != 0) {
              local_150 = NSJSONSerialization::mutableCopy(IVar5);
              uStack_118 = 0;
              local_120 = 0;
              uStack_108 = 0;
              uStack_110 = 0;
              local_148[2] = 0;
              local_148[1] = 0;
              uStack_128 = 0;
              local_130 = (long *)0x0;
              IVar7 = NSJSONSerialization::allKeys(IVar5);
              IVar8 = NSJSONSerialization::countByEnumeratingWithState_objects_count_
                                (IVar7,local_148 + 1,auStack_f0,0x10);
              if (IVar8 != 0) {
                lVar12 = *local_130;
                do {
                  IVar13 = 0;
                  do {
                    if (*local_130 != lVar12) {
                      _objc_enumerationMutation(IVar7);
                    }
                    uVar11 = *(undefined8 *)(local_148[2] + IVar13 * 8);
                    IVar9 = NSJSONSerialization::objectForKeyedSubscript_(IVar5,uVar11);
                    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
                    uVar6 = _objc_opt_isKindOfClass(IVar9,uVar2);
                    if ((uVar6 & 1) == 0) {
                      uVar2 = _objc_opt_class(&_OBJC_CLASS___NSNull);
                      uVar6 = _objc_opt_isKindOfClass(IVar9,uVar2);
                      if ((uVar6 & 1) != 0) {
                        NSJSONSerialization::setObject_forKeyedSubscript_(local_150,&cf___,uVar11);
                      }
                    }
                    else {
                      IVar9 = NSJSONSerialization::stringValue(IVar9);
                      NSJSONSerialization::setObject_forKeyedSubscript_(local_150,IVar9,uVar11);
                    }
                    IVar13 = IVar13 + 1;
                  } while (IVar8 != IVar13);
                  IVar8 = NSJSONSerialization::countByEnumeratingWithState_objects_count_
                                    (IVar7,local_148 + 1,auStack_f0,0x10);
                } while (IVar8 != 0);
              }
            }
          }
        }
        IVar5 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_ctype);
        if ((IVar5 == 0) || (IVar5 = objc_stub::isEqualToString_(IVar5,&cf_C), (int)IVar5 == 0)) {
          IVar5 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_target);
          IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_selector);
          if ((IVar3 != 0) &&
             (((IVar3 = objc_stub::pointerValue(IVar3), IVar5 != 0 && (IVar3 != 0)) &&
              (IVar7 = objc_stub::methodSignatureForSelector_(IVar5,IVar3), IVar7 != 0)))) {
            IVar8 = objc_stub::numberOfArguments(IVar7);
            IVar13 = NSInvocation::invocationWithMethodSignature_
                               ((ID)&_OBJC_CLASS___NSInvocation,IVar7);
            NSInvocation::setTarget_(IVar13,IVar5);
            NSInvocation::setSelector_(IVar13,IVar3);
            if ((2 < IVar8) &&
               (local_148[0] = IVar1, NSInvocation::setArgument_atIndex_(IVar13,local_148,2),
               IVar8 != 3)) {
              local_148[0] = local_150;
              NSInvocation::setArgument_atIndex_(IVar13,local_148,3);
            }
            NSInvocation::retainArguments(IVar13);
            NSInvocation::invoke(IVar13);
            if ((param_3->field2_0x1c).field0_0x0 != 0) {
              _objc_retainAutorelease(IVar7);
              pcVar10 = (char *)objc_stub::methodReturnType(IVar7);
              if ((*pcVar10 == '@') && (pcVar10[1] == '\0')) {
                local_148[0] = 0;
                NSInvocation::getReturnValue_(IVar13,local_148);
                IVar3 = local_148[0];
              }
              else {
                IVar3 = 0;
              }
              L1Ket9CdmBDmMDPkkRb_KfQmM7m591J3uo7VRE_(param_1,IVar3,param_3);
            }
          }
        }
        else {
          IVar3 = objc_stub::objectForKeyedSubscript_(IVar3,&cf_handler);
          IVar3 = objc_stub::pointerValue(IVar3);
          if (IVar3 != 0) {
            IVar3 = NSJSONSerialization::pointerValue(local_150,op);
            L1Ket9CdmBDmMDPkkRb_KfQmM7m591J3uo7VRE_(param_1,IVar3,param_3);
          }
        }
      }
      IVar3 = 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00010100 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(IVar3);
  }
  return;
}

// --- KtuwJuJP5erAOFPG::L1Ket9CdmBDmMDPkkRb:KfQmM7m591J3uo7VRE: @ 0x6ef4 (0x6ef4-0x713b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KtuwJuJP5erAOFPG::L1Ket9CdmBDmMDPkkRb_KfQmM7m591J3uo7VRE_
               (ID param_1,SEL param_2,ID param_3,AnonymousStructure0 *param_4)

{
  mach_port_name_t name;
  undefined *puVar1;
  void *pvVar2;
  kern_return_t kVar3;
  mach_msg_return_t mVar4;
  ID IVar5;
  ID IVar6;
  void *pvVar7;
  mach_msg_size_t send_size;
  undefined4 uVar8;
  void *local_90;
  undefined1 local_88 [24];
  int iStack_70;
  void *pvStack_6c;
  undefined8 local_64;
  undefined4 uStack_5c;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  long local_48;
  
  puVar1 = PTR__mach_task_self__000101e0;
  local_48 = *(long *)PTR____stack_chk_guard_00010100;
  name = (param_4->field2_0x1c).field0_0x0;
  if (name != 0) {
    kVar3 = _mach_port_type(*(ipc_space_t *)PTR__mach_task_self__000101e0,name,&uStack_5c);
    if ((kVar3 == 0) && ((uStack_5c._2_1_ & 1) != 0)) {
      local_88._12_4_ = 0;
      local_88._16_4_ = 0;
      pvStack_6c = (void *)0x0;
      local_64 = 0;
      local_88._0_4_ = 0x80000013;
      local_88._4_8_ = (ulong)name << 0x20;
      stack0xffffffffffffff8c = (ulong)(param_4->field0_0x0).field5_0x14;
      if (param_3 == 0) {
        send_size = 0x1c;
        local_88._8_4_ = name;
        local_88._4_4_ = 0x1c;
      }
      else {
        IVar5 = NSKeyedArchiver::archivedDataWithRootObject_
                          ((ID)&_OBJC_CLASS___NSKeyedArchiver,param_3);
        if ((IVar5 != 0) && (IVar6 = NSKeyedArchiver::length(IVar5), IVar6 != 0)) {
          IVar6 = NSKeyedArchiver::length(IVar5);
          if (0xf00000 < IVar6) {
            local_58 = &cf_error;
            pcStack_50 = &cf_reply_too_large;
            IVar5 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_50,&local_58,1);
            IVar5 = NSKeyedArchiver::archivedDataWithRootObject_
                              ((ID)&_OBJC_CLASS___NSKeyedArchiver,IVar5);
          }
          local_90 = (void *)0x0;
          IVar6 = NSKeyedArchiver::length(IVar5);
          kVar3 = _mach_vm_allocate(*(vm_map_t *)puVar1,(mach_vm_address_t *)&local_90,IVar6,1);
          pvVar2 = local_90;
          if (kVar3 == 0) {
            _objc_retainAutorelease(IVar5);
            pvVar7 = (void *)NSKeyedArchiver::bytes(IVar5);
            IVar5 = NSKeyedArchiver::length(IVar5);
            _memcpy(pvVar2,pvVar7,IVar5);
            pvStack_6c = local_90;
            local_64 = CONCAT44((int)IVar6,0x1000101);
            uVar8 = 0x2c;
          }
          else {
            uVar8 = 0x1c;
          }
          local_88._4_4_ = uVar8;
          stack0xffffffffffffff8c = (ulong)CONCAT14(kVar3 == 0,local_88._20_4_);
        }
        send_size = local_88._4_4_;
      }
      mVar4 = _mach_msg((mach_msg_header_t *)local_88,1,send_size,0,0,0,0);
      if (((mVar4 != 0) && (iStack_70 != 0)) && (pvStack_6c != (void *)0x0)) {
        _mach_vm_deallocate(*(vm_map_t *)puVar1,(mach_vm_address_t)pvStack_6c,local_64 >> 0x20);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_00010100 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KtuwJuJP5erAOFPG::serverPort @ 0x7158 (0x7158-0x715f inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_int KtuwJuJP5erAOFPG::serverPort(ID param_1,SEL param_2)

{
  return *(unsigned_int *)(param_1 + 0x24);
}

// --- KtuwJuJP5erAOFPG::setServerPort: @ 0x7160 (0x7160-0x7167 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KtuwJuJP5erAOFPG::setServerPort_(ID param_1,SEL param_2,unsigned_int param_3)

{
  *(unsigned_int *)(param_1 + 0x24) = param_3;
  return;
}

// --- KtuwJuJP5erAOFPG::listenerQueue @ 0x7168 (0x7168-0x716f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KtuwJuJP5erAOFPG::listenerQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- KtuwJuJP5erAOFPG::setListenerQueue: @ 0x7170 (0x7170-0x717b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KtuwJuJP5erAOFPG::setListenerQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- KtuwJuJP5erAOFPG::listenerSource @ 0x717c (0x717c-0x7183 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KtuwJuJP5erAOFPG::listenerSource(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- KtuwJuJP5erAOFPG::setListenerSource: @ 0x7184 (0x7184-0x718f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KtuwJuJP5erAOFPG::setListenerSource_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- KtuwJuJP5erAOFPG::createdLocally @ 0x7190 (0x7190-0x7197 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KtuwJuJP5erAOFPG::createdLocally(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x20);
}

// --- KtuwJuJP5erAOFPG::setCreatedLocally: @ 0x7198 (0x7198-0x719f inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KtuwJuJP5erAOFPG::setCreatedLocally_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x20) = (char)param_3;
  return;
}

// --- KtuwJuJP5erAOFPG::.cxx_destruct @ 0x71a0 (0x71a0-0x71e7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KtuwJuJP5erAOFPG::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
