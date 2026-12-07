// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      uYg1GBcNWY4u2EQrbiZDE — TCP stream framing & HID dispatch connection handler
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_e776423ef88198021241028371ebe55663f03962751ecf0d99090b4edd62d529
// ============================================================================
// --- uYg1GBcNWY4u2EQrbiZDE::initWithInputStream:outputStream:delegate: @ 0x10008afb0 (0x10008afb0-0x10008b19f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::initWithInputStream_outputStream_delegate_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID IVar1;
  ID IVar2;
  dispatch_queue_t pdVar3;
  undefined8 uVar4;
  ID IVar5;
  ID local_60;
  class_t *pcStack_58;
  
  pcStack_58 = &objc::class_t::uYg1GBcNWY4u2EQrbiZDE;
  local_60 = param_1;
  IVar1 = NSObject::init((ID)&local_60,"init");
  if (IVar1 != 0) {
    *(ID *)(IVar1 + 0x10) = param_3;
    *(ID *)(IVar1 + 0x18) = param_4;
    *(ID *)(IVar1 + 0x20) = param_5;
    IVar2 = NSMutableData::data((ID)&_OBJC_CLASS___NSMutableData);
    *(ID *)(IVar1 + 0x28) = IVar2;
    pdVar3 = _dispatch_queue_create
                       ("com.kidsauto.socket-processing",
                        (dispatch_queue_attr_t)PTR___dispatch_queue_attr_concurrent_100168420);
    *(dispatch_queue_t *)(IVar1 + 0x30) = pdVar3;
    pdVar3 = _dispatch_queue_create("com.anna.socket.slicing",(dispatch_queue_attr_t)0x0);
    *(dispatch_queue_t *)(IVar1 + 0x38) = pdVar3;
    pdVar3 = _dispatch_queue_create("com.anna.hid.execution",(dispatch_queue_attr_t)0x0);
    uVar4 = *(undefined8 *)(IVar1 + 0x40);
    *(dispatch_queue_t *)(IVar1 + 0x40) = pdVar3;
    objc_stub::setDelegate_(*(ID *)(IVar1 + 0x10),uVar4,IVar1);
    objc_stub::setDelegate_(*(ID *)(IVar1 + 0x18),IVar1);
    IVar5 = *(ID *)(IVar1 + 0x10);
    IVar2 = NSRunLoop::currentRunLoop((ID)&_OBJC_CLASS___NSRunLoop);
    uVar4 = *(undefined8 *)PTR__NSDefaultRunLoopMode_100168100;
    objc_stub::scheduleInRunLoop_forMode_(IVar5,IVar2,uVar4);
    IVar5 = *(ID *)(IVar1 + 0x18);
    IVar2 = NSRunLoop::currentRunLoop((ID)&_OBJC_CLASS___NSRunLoop);
    objc_stub::scheduleInRunLoop_forMode_(IVar5,IVar2,uVar4);
    objc_stub::open(*(ID *)(IVar1 + 0x10));
    objc_stub::open(*(ID *)(IVar1 + 0x18));
  }
  return IVar1;
}

// --- uYg1GBcNWY4u2EQrbiZDE::stream:handleEvent: @ 0x10008b1a0 (0x10008b1a0-0x10008b31b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void uYg1GBcNWY4u2EQrbiZDE::stream_handleEvent_
               (ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4)

{
  ID IVar1;
  ID IVar2;
  undefined *local_1080;
  undefined8 local_1078;
  code *local_1070;
  undefined *puStack_1068;
  ID local_1060;
  undefined1 auStack_1058 [8];
  undefined1 auStack_1050 [8];
  undefined1 auStack_1048 [4096];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  if ((param_4 == 0x10) || (param_4 == 8)) {
    close(param_1);
  }
  else if ((param_4 == 2) &&
          (IVar1 = objc_stub::read_maxLength_(param_3,auStack_1048,0x1000), 0 < (long)IVar1)) {
    IVar1 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,auStack_1048,IVar1);
    _objc_initWeak(auStack_1050,param_1);
    IVar2 = socketProcessingQueue(param_1);
    local_1080 = PTR___NSConcreteStackBlock_1001683f0;
    local_1078 = 0xc2000000;
    local_1070 = FUN_10008b338;
    puStack_1068 = &DAT_10016a780;
    _objc_copyWeak(auStack_1058,auStack_1050);
    local_1060 = IVar1;
    _dispatch_async(IVar2,&local_1080);
    _objc_destroyWeak(auStack_1058);
    _objc_destroyWeak(auStack_1050);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::oCOjurcueaE4KnVL6mn @ 0x10008b39c (0x10008b39c-0x10008bb57 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void uYg1GBcNWY4u2EQrbiZDE::oCOjurcueaE4KnVL6mn(ID param_1,SEL param_2)

{
  ulong uVar1;
  byte bVar2;
  ushort uVar3;
  undefined *puVar4;
  ID IVar5;
  byte *pbVar6;
  ID IVar7;
  ID IVar8;
  dispatch_queue_t pdVar9;
  long extraout_x1;
  int iVar10;
  undefined *local_198;
  undefined8 local_190;
  code *local_188;
  undefined *puStack_180;
  ID local_178;
  ID local_170;
  ID local_168;
  undefined *local_160;
  undefined8 local_158;
  code *local_150;
  undefined *puStack_148;
  ID local_140;
  ID local_138;
  ID local_130;
  uint local_124;
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID IStack_88;
  ID local_80;
  
  puVar4 = PTR___NSConcreteStackBlock_1001683f0;
  do {
    IVar5 = accumulatedData(param_1);
    IVar5 = objc_stub::length(IVar5);
    if (IVar5 == 0) {
      return;
    }
    IVar5 = accumulatedData(param_1);
    IVar5 = _objc_retainAutorelease(IVar5);
    pbVar6 = (byte *)objc_stub::bytes(IVar5);
    bVar2 = *pbVar6;
    if (bVar2 - 1 < 5) {
      IVar5 = accumulatedData(param_1);
      IVar5 = objc_stub::length(IVar5);
      if (IVar5 < 0x15) {
        return;
      }
      IVar5 = accumulatedData(param_1);
      IVar5 = objc_stub::subdataWithRange_(IVar5,0,0x15);
      IVar7 = outputStream(param_1);
      IVar8 = hidExecutionQueue(param_1);
      local_b0 = puVar4;
      local_a8 = 0xc2000000;
      local_a0 = FUN_10008bb58;
      puStack_98 = &DAT_100169208;
      local_90 = IVar5;
      IStack_88 = param_1;
      local_80 = IVar7;
      _dispatch_async(IVar8,&local_b0);
      IVar5 = accumulatedData(param_1);
      objc_stub::replaceBytesInRange_withBytes_length_(IVar5,0,0x15,0,0);
LAB_10008b6c8:
      iVar10 = 2;
    }
    else {
      IVar5 = accumulatedData(param_1);
      IVar5 = objc_stub::length(IVar5);
      if (bVar2 == 6) {
        if (IVar5 < 3) {
          return;
        }
        uVar3 = *(ushort *)(pbVar6 + 1);
        IVar5 = accumulatedData(param_1);
        IVar5 = objc_stub::length(IVar5);
        uVar1 = (ulong)uVar3 + 3;
        if (IVar5 < uVar1) {
          return;
        }
        IVar5 = accumulatedData(param_1);
        IVar5 = objc_stub::subdataWithRange_(IVar5,3,(ulong)uVar3);
        IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
        IVar5 = NSString::initWithData_encoding_(IVar7,IVar5,4);
        if (IVar5 != 0) {
          IVar7 = outputStream(param_1);
          pdVar9 = _dispatch_get_global_queue(0x19,0);
          local_e8 = puVar4;
          local_e0 = 0xc2000000;
          local_d8 = FUN_10008bbb0;
          puStack_d0 = &DAT_100169208;
          local_c8 = param_1;
          local_c0 = IVar5;
          local_b8 = IVar7;
          _dispatch_async(pdVar9,&local_e8);
        }
        IVar5 = accumulatedData(param_1);
        objc_stub::replaceBytesInRange_withBytes_length_(IVar5,0,uVar1,0,0);
        goto LAB_10008b6c8;
      }
      if (((1 < IVar5) && (*pbVar6 == 0x1f)) && (pbVar6[1] == 0x8b)) {
        IVar5 = accumulatedData(param_1);
        IVar5 = objc_stub::copy(IVar5);
        IVar7 = accumulatedData(param_1);
        objc_stub::setLength_(IVar7,0);
        IVar7 = outputStream(param_1);
        pdVar9 = _dispatch_get_global_queue(0x19,0);
        local_120 = puVar4;
        local_118 = 0xc2000000;
        local_110 = FUN_10008bbec;
        puStack_108 = &DAT_100169208;
        local_100 = param_1;
        local_f8 = IVar5;
        local_f0 = IVar7;
        _dispatch_async(pdVar9,&local_120);
        return;
      }
      if (bVar2 == 7) {
        IVar5 = accumulatedData(param_1);
        IVar5 = objc_stub::length(IVar5);
        if (IVar5 < 5) {
          return;
        }
        local_124 = 0;
        IVar5 = accumulatedData(param_1);
        objc_stub::getBytes_range_(IVar5,&local_124,1,4);
        IVar5 = accumulatedData(param_1);
        IVar5 = objc_stub::length(IVar5);
        if (local_124 + 5 <= IVar5) {
          IVar5 = accumulatedData(param_1);
          IVar5 = objc_stub::subdataWithRange_(IVar5,5,(ulong)local_124);
          IVar7 = outputStream(param_1);
          pdVar9 = _dispatch_get_global_queue(0x19,0);
          local_160 = puVar4;
          local_158 = 0xc2000000;
          local_150 = FUN_10008bc28;
          puStack_148 = &DAT_100169208;
          local_140 = param_1;
          local_138 = IVar5;
          local_130 = IVar7;
          _dispatch_async(pdVar9,&local_160);
          IVar5 = accumulatedData(param_1);
          objc_stub::replaceBytesInRange_withBytes_length_(IVar5,0,(ulong)(local_124 + 5),0,0);
          goto LAB_10008b6c8;
        }
        iVar10 = 3;
      }
      else {
        IVar5 = objc_stub::dataUsingEncoding_(0x10017b780,0x94000100);
        IVar7 = accumulatedData(param_1);
        IVar8 = accumulatedData(param_1);
        IVar8 = objc_stub::length(IVar8);
        IVar5 = objc_stub::rangeOfData_options_range_(IVar7,IVar5,0,0,IVar8);
        if (IVar5 == 0x7fffffffffffffff) {
          iVar10 = 3;
        }
        else {
          IVar7 = accumulatedData(param_1);
          IVar7 = objc_stub::subdataWithRange_(IVar7,0,IVar5);
          IVar8 = _objc_alloc(&_OBJC_CLASS___NSString);
          IVar7 = NSString::initWithData_encoding_(IVar8,IVar7,0x94000100);
          if (IVar7 != 0) {
            local_168 = outputStream(param_1);
            local_198 = puVar4;
            local_190 = 0xc2000000;
            local_188 = FUN_10008bc64;
            puStack_180 = &DAT_100169208;
            local_178 = param_1;
            local_170 = IVar7;
            _dispatch_async(*(undefined8 *)(param_1 + 0x30),&local_198);
          }
          IVar7 = accumulatedData(param_1);
          objc_stub::replaceBytesInRange_withBytes_length_(IVar7,0,IVar5 + extraout_x1,0,0);
          iVar10 = 2;
        }
      }
    }
    if (iVar10 != 2) {
      return;
    }
  } while( true );
}

// --- uYg1GBcNWY4u2EQrbiZDE::processAccumulatedData_v2 @ 0x10008bca0 (0x10008bca0-0x10008c287 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void uYg1GBcNWY4u2EQrbiZDE::processAccumulatedData_v2(ID param_1,SEL param_2)

{
  byte *pbVar1;
  byte bVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  dispatch_queue_t pdVar8;
  long extraout_x1;
  ulong uVar9;
  undefined *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined *local_190;
  undefined8 local_188;
  code *local_180;
  undefined *puStack_178;
  ID local_170;
  ID local_168;
  ID local_160;
  undefined *local_158;
  undefined8 local_150;
  code *local_148;
  undefined *puStack_140;
  ID local_138;
  ID local_130;
  ID local_128;
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  ID IStack_88;
  ID local_80;
  
  IVar3 = accumulatedData(param_1);
  IVar3 = objc_stub::length(IVar3);
  IVar4 = accumulatedData(param_1);
  IVar4 = _objc_retainAutorelease(IVar4);
  IVar4 = objc_stub::bytes(IVar4);
  if (IVar3 != 0) {
    uVar9 = 0;
    puVar10 = PTR___NSConcreteStackBlock_1001683f0;
    do {
      uVar12 = IVar3 - uVar9;
      pbVar1 = (byte *)(IVar4 + uVar9);
      bVar2 = *pbVar1;
      if (bVar2 - 1 < 5) {
        if (uVar12 < 0x15) break;
        IVar5 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,pbVar1,0x15);
        IVar6 = outputStream(param_1);
        IVar7 = hidExecutionQueue(param_1);
        local_a8 = 0xc2000000;
        local_a0 = FUN_10008c288;
        puStack_98 = &DAT_100169208;
        local_b0 = puVar10;
        local_90 = IVar5;
        IStack_88 = param_1;
        local_80 = IVar6;
        _dispatch_async(IVar7,&local_b0);
        uVar11 = 0x15;
      }
      else if (bVar2 == 6) {
        if ((uVar12 < 3) || (uVar11 = (ulong)*(ushort *)(pbVar1 + 1) + 3, uVar12 < uVar11)) break;
        IVar5 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,pbVar1 + 3);
        IVar6 = _objc_alloc(&_OBJC_CLASS___NSString);
        IVar5 = NSString::initWithData_encoding_(IVar6,IVar5,4);
        if (IVar5 != 0) {
          IVar6 = outputStream(param_1);
          IVar7 = hidExecutionQueue(param_1);
          local_e0 = 0xc2000000;
          local_d8 = FUN_10008c310;
          puStack_d0 = &DAT_100169208;
          local_e8 = puVar10;
          local_c8 = param_1;
          local_c0 = IVar5;
          local_b8 = IVar6;
          _dispatch_async(IVar7,&local_e8);
        }
      }
      else {
        if ((uVar12 < 2) || (bVar2 != 0x1f)) {
          if (bVar2 == 7) {
            if ((4 < uVar12) && (uVar11 = (ulong)(*(int *)(pbVar1 + 1) + 5), uVar11 <= uVar12)) {
              IVar5 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,pbVar1 + 5);
              IVar6 = outputStream(param_1);
              pdVar8 = _dispatch_get_global_queue(0x19,0);
              local_150 = 0xc2000000;
              local_148 = FUN_10008c388;
              puStack_140 = &DAT_100169208;
              local_158 = puVar10;
              local_138 = param_1;
              local_130 = IVar5;
              local_128 = IVar6;
              _dispatch_async(pdVar8,&local_158);
              goto LAB_10008c12c;
            }
            break;
          }
        }
        else if (pbVar1[1] == 0x8b) {
          IVar3 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,pbVar1,uVar12);
          IVar4 = accumulatedData(param_1);
          objc_stub::setLength_(IVar4,0);
          IVar4 = outputStream(param_1);
          pdVar8 = _dispatch_get_global_queue(0x19,0);
          local_118 = 0xc2000000;
          local_110 = FUN_10008c34c;
          puStack_108 = &DAT_100169208;
          local_120 = puVar10;
          local_100 = param_1;
          local_f8 = IVar3;
          local_f0 = IVar4;
          _dispatch_async(pdVar8,&local_120);
          return;
        }
        IVar5 = objc_stub::dataUsingEncoding_(0x10017b780,0x94000100);
        IVar6 = accumulatedData(param_1);
        IVar5 = objc_stub::rangeOfData_options_range_(IVar6,IVar5,0,uVar9,uVar12);
        if (IVar5 == 0x7fffffffffffffff) {
          if (uVar9 == 0) {
            return;
          }
          goto LAB_10008c14c;
        }
        IVar6 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,pbVar1,IVar5 - uVar9);
        IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
        IVar6 = NSString::initWithData_encoding_(IVar7,IVar6,0x94000100);
        if (IVar6 != 0) {
          IVar7 = outputStream(param_1);
          pdVar8 = _dispatch_get_global_queue(0x19,0);
          local_190 = PTR___NSConcreteStackBlock_1001683f0;
          local_188 = 0xc2000000;
          local_180 = FUN_10008c3c4;
          puStack_178 = &DAT_100169208;
          local_170 = param_1;
          local_168 = IVar6;
          local_160 = IVar7;
          _dispatch_async(pdVar8,&local_190);
          puVar10 = PTR___NSConcreteStackBlock_1001683f0;
        }
        uVar11 = (IVar5 - uVar9) + extraout_x1;
      }
LAB_10008c12c:
      uVar9 = uVar11 + uVar9;
    } while (uVar9 < IVar3);
    if (uVar9 != 0) {
LAB_10008c14c:
      IVar3 = accumulatedData(param_1);
      objc_stub::replaceBytesInRange_withBytes_length_(IVar3,0,uVar9,0,0);
    }
  }
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::close @ 0x10008c400 (0x10008c400-0x10008c4f3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

int uYg1GBcNWY4u2EQrbiZDE::close(int param_1)

{
  bool bVar1;
  ulong uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  
  uVar2 = (ulong)(uint)param_1;
  bVar1 = isClosed(uVar2);
  if ((bVar1 & 1) == 0) {
    setIsClosed_(uVar2,1);
    objc_stub::close(*(ID *)(uVar2 + 0x10));
    objc_stub::close(*(ID *)(uVar2 + 0x18));
    IVar5 = *(ID *)(uVar2 + 0x10);
    IVar3 = NSRunLoop::currentRunLoop((ID)&_OBJC_CLASS___NSRunLoop);
    uVar4 = *(undefined8 *)PTR__NSDefaultRunLoopMode_100168100;
    objc_stub::removeFromRunLoop_forMode_(IVar5,IVar3,uVar4);
    IVar5 = *(ID *)(uVar2 + 0x18);
    IVar3 = NSRunLoop::currentRunLoop((ID)&_OBJC_CLASS___NSRunLoop);
    objc_stub::removeFromRunLoop_forMode_(IVar5,IVar3,uVar4);
    *(undefined8 *)(uVar2 + 0x10) = 0;
    *(undefined8 *)(uVar2 + 0x18) = 0;
    *(undefined8 *)(uVar2 + 0x20) = 0;
    return (int)(undefined8 *)(uVar2 + 0x20);
  }
  return bVar1;
}

// --- uYg1GBcNWY4u2EQrbiZDE::inputStream @ 0x10008c500 (0x10008c500-0x10008c507 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::inputStream(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setInputStream: @ 0x10008c508 (0x10008c508-0x10008c513 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setInputStream_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::outputStream @ 0x10008c514 (0x10008c514-0x10008c51b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::outputStream(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setOutputStream: @ 0x10008c51c (0x10008c51c-0x10008c527 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setOutputStream_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::delegate @ 0x10008c528 (0x10008c528-0x10008c53f inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setDelegate: @ 0x10008c540 (0x10008c540-0x10008c54b inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::isClosed @ 0x10008c54c (0x10008c54c-0x10008c553 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool uYg1GBcNWY4u2EQrbiZDE::isClosed(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 8);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setIsClosed: @ 0x10008c554 (0x10008c554-0x10008c55b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setIsClosed_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 8) = (char)param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::accumulatedData @ 0x10008c55c (0x10008c55c-0x10008c563 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::accumulatedData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setAccumulatedData: @ 0x10008c564 (0x10008c564-0x10008c56f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setAccumulatedData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::input_ProcessingQueue @ 0x10008c570 (0x10008c570-0x10008c577 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::input_ProcessingQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setInput_ProcessingQueue: @ 0x10008c578 (0x10008c578-0x10008c583 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setInput_ProcessingQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::socketProcessingQueue @ 0x10008c584 (0x10008c584-0x10008c58b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::socketProcessingQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setSocketProcessingQueue: @ 0x10008c58c (0x10008c58c-0x10008c597 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setSocketProcessingQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::hidExecutionQueue @ 0x10008c598 (0x10008c598-0x10008c59f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID uYg1GBcNWY4u2EQrbiZDE::hidExecutionQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- uYg1GBcNWY4u2EQrbiZDE::setHidExecutionQueue: @ 0x10008c5a0 (0x10008c5a0-0x10008c5ab inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void uYg1GBcNWY4u2EQrbiZDE::setHidExecutionQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- uYg1GBcNWY4u2EQrbiZDE::.cxx_destruct @ 0x10008c5ac (0x10008c5ac-0x10008c613 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void uYg1GBcNWY4u2EQrbiZDE::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  _objc_destroyWeak(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}
