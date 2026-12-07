// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      libMessageHelper.dylib (arm64 slice SHA-256: 6446327526b53f68d97e3e1ba10fde03e025fccef85e22b8ffb61b423f3209fa)
// Module:      C_functions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0a6376f800002dea46e5a54896181174be422ae856517a07b6f5823949793c4a, ev_17907d90de053be923cffe6b0a428f980e9d7b739018cf5d8bd71138405db526, ev_1d3b52740bbdac57d1c1f2f5d4ccb286c7d9d32d4d2b30fda726c7c2ad471fba, ev_4d44e605401d1d02cadc93e86b431c8d8762a29d9956cac601326620d7b24971, ev_b868a6a236c6af9776ec4fb26e89ac157575dbad6bbaca8015cfdfddb0de14bb, ev_c02defabd4f53c34ae5ddbab2c9c4604a274c1ad9bddc53584562d0a9ff10d07, ev_cf659702f723d07ba0a91fe763b3a1fed825f0f9969af78e94c7bb74da9d3c9a
// ============================================================================
// --- _is_valid_vm_address @ 0x4000 (0x4000-0x408b inclusive) ---
bool _is_valid_vm_address(ulong param_1,long param_2)

{
  bool bVar1;
  kern_return_t kVar2;
  mach_port_t mStack_5c;
  mach_msg_type_number_t local_58;
  int aiStack_54 [9];
  mach_vm_size_t local_30;
  ulong uStack_28;
  
  bVar1 = false;
  if ((param_1 != 0) && (param_2 != 0)) {
    local_30 = 0;
    local_58 = 9;
    uStack_28 = param_1;
    kVar2 = _mach_vm_region(*(vm_map_t *)PTR__mach_task_self__000101e0,&uStack_28,&local_30,9,
                            aiStack_54,&local_58,&mStack_5c);
    if (kVar2 == 0) {
      bVar1 = uStack_28 <= param_1 && param_2 + param_1 <= local_30 + uStack_28;
    }
    else {
      bVar1 = false;
    }
  }
  return bVar1;
}

// --- _gettingMachPort @ 0x4250 (0x4250-0x428f inclusive) ---
mach_port_t _gettingMachPort(char *param_1)

{
  kern_return_t kVar1;
  mach_port_t local_14;
  
  local_14 = 0;
  kVar1 = _bootstrap_look_up(*(mach_port_t *)PTR__bootstrap_port_00010130,param_1,&local_14);
  if (kVar1 != 0) {
    local_14 = 0;
  }
  return local_14;
}

// --- _gettingKidsInfoCenter @ 0x42fc (0x42fc-0x465b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID _gettingKidsInfoCenter(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  mach_msg_bits_t mVar2;
  kern_return_t kVar3;
  mach_port_name_t rcv_name;
  mach_msg_return_t mVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t sVar7;
  ID IVar8;
  mach_msg_header_t *msg;
  void *data;
  undefined8 uVar9;
  ID IVar10;
  long lVar11;
  mach_vm_address_t address;
  ulong size;
  ulong local_118;
  mach_msg_header_t local_110;
  undefined4 uStack_f8;
  mach_port_name_t mStack_f4;
  undefined8 uStack_f0;
  char acStack_e8 [64];
  ulong auStack_a8 [9];
  
  uVar5 = _objc_autoreleasePoolPush();
  pcVar6 = _malloc(0x28);
  lVar11 = 0;
  do {
    pcVar6[(ushort)(&DAT_00008c20)[lVar11]] = (&DAT_0000aca0)[lVar11] ^ 0xbe;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x27);
  pcVar6[0x27] = '\0';
  local_110._0_8_ = (ulong)local_110.msgh_size << 0x20;
  kVar3 = _bootstrap_look_up(*(mach_port_t *)PTR__bootstrap_port_00010130,pcVar6,
                             &local_110.msgh_bits);
  mVar2 = local_110.msgh_bits;
  sVar7 = _strlen(pcVar6);
  ___memset_chk(pcVar6,0,sVar7,0x28);
  _free(pcVar6);
  if ((kVar3 == 0 && mVar2 != 0) && (rcv_name = _KVgpDUdNRvDRozPZZeuRwGD(), rcv_name != 0)) {
    local_110.msgh_reserved = 0;
    acStack_e8[0] = '\0';
    acStack_e8[1] = '\0';
    acStack_e8[2] = '\0';
    acStack_e8[3] = '\0';
    acStack_e8[4] = '\0';
    acStack_e8[5] = '\0';
    acStack_e8[6] = '\0';
    acStack_e8[7] = '\0';
    auStack_a8[7] = 0;
    auStack_a8[4] = 0;
    auStack_a8[3] = 0;
    auStack_a8[6] = 0;
    auStack_a8[5] = 0;
    auStack_a8[0] = 0;
    acStack_e8[0x38] = '\0';
    acStack_e8[0x39] = '\0';
    acStack_e8[0x3a] = '\0';
    acStack_e8[0x3b] = '\0';
    acStack_e8[0x3c] = '\0';
    acStack_e8[0x3d] = '\0';
    acStack_e8[0x3e] = '\0';
    acStack_e8[0x3f] = '\0';
    auStack_a8[2] = 0;
    auStack_a8[1] = 0;
    acStack_e8[0x20] = '\0';
    acStack_e8[0x21] = '\0';
    acStack_e8[0x22] = '\0';
    acStack_e8[0x23] = '\0';
    acStack_e8[0x24] = '\0';
    acStack_e8[0x25] = '\0';
    acStack_e8[0x26] = '\0';
    acStack_e8[0x27] = '\0';
    acStack_e8[0x18] = '\0';
    acStack_e8[0x19] = '\0';
    acStack_e8[0x1a] = '\0';
    acStack_e8[0x1b] = '\0';
    acStack_e8[0x1c] = '\0';
    acStack_e8[0x1d] = '\0';
    acStack_e8[0x1e] = '\0';
    acStack_e8[0x1f] = '\0';
    acStack_e8[0x30] = '\0';
    acStack_e8[0x31] = '\0';
    acStack_e8[0x32] = '\0';
    acStack_e8[0x33] = '\0';
    acStack_e8[0x34] = '\0';
    acStack_e8[0x35] = '\0';
    acStack_e8[0x36] = '\0';
    acStack_e8[0x37] = '\0';
    acStack_e8[0x28] = '\0';
    acStack_e8[0x29] = '\0';
    acStack_e8[0x2a] = '\0';
    acStack_e8[0x2b] = '\0';
    acStack_e8[0x2c] = '\0';
    acStack_e8[0x2d] = '\0';
    acStack_e8[0x2e] = '\0';
    acStack_e8[0x2f] = '\0';
    acStack_e8[0x10] = '\0';
    acStack_e8[0x11] = '\0';
    acStack_e8[0x12] = '\0';
    acStack_e8[0x13] = '\0';
    acStack_e8[0x14] = '\0';
    acStack_e8[0x15] = '\0';
    acStack_e8[0x16] = '\0';
    acStack_e8[0x17] = '\0';
    acStack_e8[8] = '\0';
    acStack_e8[9] = '\0';
    acStack_e8[10] = '\0';
    acStack_e8[0xb] = '\0';
    acStack_e8[0xc] = '\0';
    acStack_e8[0xd] = '\0';
    acStack_e8[0xe] = '\0';
    acStack_e8[0xf] = '\0';
    local_110.msgh_bits = 0x80000013;
    local_110.msgh_size = 0xa8;
    local_110.msgh_remote_port = mVar2;
    local_110.msgh_local_port = 0;
    local_110.msgh_id = 100;
    uStack_f8 = 1;
    uStack_f0 = 0x13000000000000;
    mStack_f4 = rcv_name;
    IVar8 = _objc_retainAutorelease(param_1);
    pcVar6 = (char *)objc_stub::UTF8String(IVar8);
    _snprintf(acStack_e8,0x40,"%s",pcVar6);
    if (param_2 == 0) {
      auStack_a8[0] = auStack_a8[0] & 0xffffffffffffff00;
    }
    else {
      IVar8 = _objc_retainAutorelease(param_2);
      pcVar6 = (char *)objc_stub::UTF8String(IVar8);
      _snprintf((char *)auStack_a8,0x40,"%s",pcVar6);
    }
    _mach_msg(&local_110,1,0xa8,0,0,0,0);
    msg = _calloc(1,0x840);
    puVar1 = PTR__mach_task_self__000101e0;
    if (msg == (mach_msg_header_t *)0x0) {
      IVar8 = 0;
    }
    else {
      mVar4 = _mach_msg(msg,2,0,0x840,rcv_name,0,0);
      if ((mVar4 == 0) && (msg[1].msgh_bits != 0)) {
        address._0_4_ = msg[1].msgh_size;
        address._4_4_ = msg[1].msgh_remote_port;
        size = (ulong)msg[1].msgh_reserved;
        local_118 = size;
        data = _malloc(size);
        _mach_vm_read_overwrite(*(vm_map_t *)puVar1,address,size,(mach_vm_address_t)data,&local_118)
        ;
        IVar8 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,data,local_118);
        _free(data);
        uVar9 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        _objc_opt_class(&_OBJC_CLASS___NSArray);
        _objc_opt_class(&_OBJC_CLASS___NSString);
        _objc_opt_class(&_OBJC_CLASS___NSData);
        IVar10 = NSSet::setWithObjects_((ID)&_OBJC_CLASS___NSSet,uVar9);
        IVar8 = NSKeyedUnarchiver::unarchivedObjectOfClasses_fromData_error_
                          ((ID)&_OBJC_CLASS___NSKeyedUnarchiver,IVar10,IVar8,0);
      }
      else {
        IVar8 = 0;
      }
      _free(msg);
    }
    _mach_port_deallocate(*(ipc_space_t *)puVar1,rcv_name);
    _mach_port_mod_refs(*(ipc_space_t *)puVar1,rcv_name,1,-1);
  }
  else {
    IVar8 = 0;
  }
  _objc_autoreleasePoolPop(uVar5);
  return IVar8;
}

// --- _gettingDataFrom @ 0x465c (0x465c-0x4753 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */

long _gettingDataFrom(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar1 = _objc_autoreleasePoolPush();
  lVar2 = _gettingKidsInfoCenter(param_1,param_2);
  if (lVar2 != 0) {
    uVar3 = _objc_opt_class(&_OBJC_CLASS___NSObject);
    uVar4 = _objc_opt_isKindOfClass(lVar2,uVar3);
    if ((uVar4 & 1) != 0) {
      uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
      uVar4 = _objc_opt_isKindOfClass(lVar2,uVar3);
      if ((uVar4 & 1) == 0) {
        uVar3 = _objc_opt_class(&_OBJC_CLASS___NSArray);
        uVar4 = _objc_opt_isKindOfClass(lVar2,uVar3);
        if ((uVar4 & 1) == 0) {
          lVar2 = param_2;
        }
      }
      goto LAB_0000471c;
    }
  }
  lVar2 = 0;
LAB_0000471c:
  _objc_autoreleasePoolPop(uVar1);
  return lVar2;
}

// --- _gettingKidsCenter @ 0x4754 (0x4754-0x4a5b inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID _gettingKidsCenter(char *param_1,char *param_2)

{
  undefined *puVar1;
  mach_msg_bits_t mVar2;
  kern_return_t kVar3;
  mach_port_name_t rcv_name;
  mach_msg_return_t mVar4;
  undefined8 uVar5;
  char *service_name;
  size_t sVar6;
  mach_msg_header_t *msg;
  void *data;
  undefined8 uVar7;
  ID IVar8;
  long lVar9;
  mach_vm_address_t address;
  ID IVar10;
  ulong size;
  ulong local_118;
  mach_msg_header_t local_110;
  undefined4 uStack_f8;
  mach_port_name_t mStack_f4;
  undefined8 uStack_f0;
  char acStack_e8 [64];
  ulong auStack_a8 [9];
  
  uVar5 = _objc_autoreleasePoolPush();
  service_name = _malloc(0x28);
  lVar9 = 0;
  do {
    service_name[(ushort)(&DAT_00008c20)[lVar9]] = (&DAT_0000aca0)[lVar9] ^ 0xbe;
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x27);
  service_name[0x27] = '\0';
  local_110._0_8_ = (ulong)local_110.msgh_size << 0x20;
  kVar3 = _bootstrap_look_up(*(mach_port_t *)PTR__bootstrap_port_00010130,service_name,
                             &local_110.msgh_bits);
  mVar2 = local_110.msgh_bits;
  sVar6 = _strlen(service_name);
  ___memset_chk(service_name,0,sVar6,0x28);
  _free(service_name);
  if ((kVar3 == 0 && mVar2 != 0) && (rcv_name = _KVgpDUdNRvDRozPZZeuRwGD(), rcv_name != 0)) {
    local_110.msgh_reserved = 0;
    acStack_e8[0] = '\0';
    acStack_e8[1] = '\0';
    acStack_e8[2] = '\0';
    acStack_e8[3] = '\0';
    acStack_e8[4] = '\0';
    acStack_e8[5] = '\0';
    acStack_e8[6] = '\0';
    acStack_e8[7] = '\0';
    auStack_a8[7] = 0;
    auStack_a8[4] = 0;
    auStack_a8[3] = 0;
    auStack_a8[6] = 0;
    auStack_a8[5] = 0;
    auStack_a8[0] = 0;
    acStack_e8[0x38] = '\0';
    acStack_e8[0x39] = '\0';
    acStack_e8[0x3a] = '\0';
    acStack_e8[0x3b] = '\0';
    acStack_e8[0x3c] = '\0';
    acStack_e8[0x3d] = '\0';
    acStack_e8[0x3e] = '\0';
    acStack_e8[0x3f] = '\0';
    auStack_a8[2] = 0;
    auStack_a8[1] = 0;
    acStack_e8[0x20] = '\0';
    acStack_e8[0x21] = '\0';
    acStack_e8[0x22] = '\0';
    acStack_e8[0x23] = '\0';
    acStack_e8[0x24] = '\0';
    acStack_e8[0x25] = '\0';
    acStack_e8[0x26] = '\0';
    acStack_e8[0x27] = '\0';
    acStack_e8[0x18] = '\0';
    acStack_e8[0x19] = '\0';
    acStack_e8[0x1a] = '\0';
    acStack_e8[0x1b] = '\0';
    acStack_e8[0x1c] = '\0';
    acStack_e8[0x1d] = '\0';
    acStack_e8[0x1e] = '\0';
    acStack_e8[0x1f] = '\0';
    acStack_e8[0x30] = '\0';
    acStack_e8[0x31] = '\0';
    acStack_e8[0x32] = '\0';
    acStack_e8[0x33] = '\0';
    acStack_e8[0x34] = '\0';
    acStack_e8[0x35] = '\0';
    acStack_e8[0x36] = '\0';
    acStack_e8[0x37] = '\0';
    acStack_e8[0x28] = '\0';
    acStack_e8[0x29] = '\0';
    acStack_e8[0x2a] = '\0';
    acStack_e8[0x2b] = '\0';
    acStack_e8[0x2c] = '\0';
    acStack_e8[0x2d] = '\0';
    acStack_e8[0x2e] = '\0';
    acStack_e8[0x2f] = '\0';
    acStack_e8[0x10] = '\0';
    acStack_e8[0x11] = '\0';
    acStack_e8[0x12] = '\0';
    acStack_e8[0x13] = '\0';
    acStack_e8[0x14] = '\0';
    acStack_e8[0x15] = '\0';
    acStack_e8[0x16] = '\0';
    acStack_e8[0x17] = '\0';
    acStack_e8[8] = '\0';
    acStack_e8[9] = '\0';
    acStack_e8[10] = '\0';
    acStack_e8[0xb] = '\0';
    acStack_e8[0xc] = '\0';
    acStack_e8[0xd] = '\0';
    acStack_e8[0xe] = '\0';
    acStack_e8[0xf] = '\0';
    local_110.msgh_bits = 0x80000013;
    local_110.msgh_size = 0xa8;
    local_110.msgh_remote_port = mVar2;
    local_110.msgh_local_port = 0;
    local_110.msgh_id = 100;
    uStack_f8 = 1;
    uStack_f0 = 0x13000000000000;
    mStack_f4 = rcv_name;
    _snprintf(acStack_e8,0x40,"%s",param_1);
    if (param_2 == (char *)0x0) {
      auStack_a8[0] = auStack_a8[0] & 0xffffffffffffff00;
    }
    else {
      _strncpy((char *)auStack_a8,param_2,0x3f);
      auStack_a8[7] = auStack_a8[7] & 0xffffffffffffff;
    }
    _mach_msg(&local_110,1,0xa8,0,0,2000,0);
    msg = _calloc(1,0x2040);
    puVar1 = PTR__mach_task_self__000101e0;
    if (msg == (mach_msg_header_t *)0x0) {
      IVar10 = 0;
    }
    else {
      mVar4 = _mach_msg(msg,2,0,0x2040,rcv_name,2000,0);
      if ((mVar4 == 0) && (msg[1].msgh_bits != 0)) {
        address._0_4_ = msg[1].msgh_size;
        address._4_4_ = msg[1].msgh_remote_port;
        size = (ulong)msg[1].msgh_reserved;
        local_118 = size;
        data = _malloc(size);
        _mach_vm_read_overwrite(*(vm_map_t *)puVar1,address,size,(mach_vm_address_t)data,&local_118)
        ;
        IVar10 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,data,local_118);
        _free(data);
        uVar7 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        _objc_opt_class(&_OBJC_CLASS___NSArray);
        _objc_opt_class(&_OBJC_CLASS___NSString);
        _objc_opt_class(&_OBJC_CLASS___NSData);
        IVar8 = NSSet::setWithObjects_((ID)&_OBJC_CLASS___NSSet,uVar7);
        IVar10 = NSKeyedUnarchiver::unarchivedObjectOfClasses_fromData_error_
                           ((ID)&_OBJC_CLASS___NSKeyedUnarchiver,IVar8,IVar10,0);
      }
      else {
        IVar10 = 0;
      }
      _free(msg);
    }
    _mach_port_deallocate(*(ipc_space_t *)puVar1,rcv_name);
  }
  else {
    IVar10 = 0;
  }
  _objc_autoreleasePoolPop(uVar5);
  return IVar10;
}

// --- _createAppleServerPort @ 0x4a5c (0x4a5c-0x4af3 inclusive) ---
mach_port_name_t _createAppleServerPort(char *param_1)

{
  undefined *puVar1;
  kern_return_t kVar2;
  mach_port_name_t mVar3;
  mach_port_name_t local_24;
  
  puVar1 = PTR__mach_task_self__000101e0;
  local_24 = 0;
  kVar2 = _mach_port_allocate(*(ipc_space_t *)PTR__mach_task_self__000101e0,1,&local_24);
  mVar3 = 0;
  if (kVar2 == 0) {
    kVar2 = _mach_port_insert_right(*(ipc_space_t *)puVar1,local_24,local_24,0x14);
    if ((kVar2 == 0) &&
       (kVar2 = _bootstrap_check_in(*(mach_port_t *)PTR__bootstrap_port_00010130,param_1,&local_24),
       kVar2 == 0)) {
      mVar3 = local_24;
    }
    else {
      _mach_port_deallocate(*(ipc_space_t *)puVar1,local_24);
      mVar3 = 0;
    }
  }
  return mVar3;
}

// --- _mouseSetupMachPortServer @ 0x4af4 (0x4af4-0x4b8f inclusive) ---
mach_port_name_t _mouseSetupMachPortServer(char *param_1)

{
  undefined *puVar1;
  kern_return_t kVar2;
  mach_port_name_t mVar3;
  mach_port_name_t local_28;
  mach_port_t local_24;
  
  puVar1 = PTR__mach_task_self__000101e0;
  local_24 = 0;
  _task_get_special_port(*(task_t *)PTR__mach_task_self__000101e0,4,&local_24);
  local_28 = 0;
  kVar2 = _mach_port_allocate(*(ipc_space_t *)puVar1,1,&local_28);
  mVar3 = 0;
  if (kVar2 == 0) {
    _mach_port_insert_right(*(ipc_space_t *)puVar1,local_28,local_28,0x14);
    kVar2 = _bootstrap_register(local_24,param_1,local_28);
    if (kVar2 == 0) {
      mVar3 = local_28;
    }
    else {
      _mach_port_deallocate(*(ipc_space_t *)puVar1,local_28);
      mVar3 = 0;
    }
  }
  return mVar3;
}

// --- _mapSharedMemoryAsyncWithCallback @ 0x4e88 (0x4e88-0x4f27 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 _mapSharedMemoryAsyncWithCallback(undefined8 param_1)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_48 = PTR___NSConcreteStackBlock_000100d0;
  local_40 = 0xc2000000;
  local_38 = FUN_00004f28;
  puStack_30 = &DAT_00010260;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return 0;
}
