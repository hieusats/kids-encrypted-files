// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      wTrgEwQ4MPd5N2SUi — TCP stream packet/file writer
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_e8ada0750256f71f044dfd0bf0b19d4b27e65693b8fee5676cb20e3efef07d3c
// ============================================================================
// --- wTrgEwQ4MPd5N2SUi::writeData:toStream: @ 0x10008cd78 (0x10008cd78-0x10008ce7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool wTrgEwQ4MPd5N2SUi::writeData_toStream_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  uint uVar5;
  ulong uVar6;
  
  if (param_3 != 0) {
    IVar2 = objc_stub::length(param_3);
    if (param_4 == 0) {
      return 0;
    }
    if (IVar2 == 0) {
      return 0;
    }
    IVar2 = _objc_retainAutorelease(param_3);
    IVar2 = objc_stub::bytes(IVar2);
    IVar3 = objc_stub::length(param_3);
    if (IVar3 == 0) {
      return 1;
    }
    IVar4 = objc_stub::write_maxLength_(param_4,IVar2,IVar3);
    if (-1 < (long)IVar4) {
      uVar6 = 0;
      do {
        uVar6 = IVar4 + uVar6;
        lVar1 = IVar3 - uVar6;
        uVar5 = (uint)(IVar3 < uVar6 || lVar1 == 0);
        if (IVar3 < uVar6 || lVar1 == 0) {
          return uVar5;
        }
        NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3f50624dd2f1a9fc);
        IVar4 = objc_stub::write_maxLength_(param_4,IVar2 + uVar6,lVar1);
      } while (-1 < (long)IVar4);
      return uVar5;
    }
  }
  return 0;
}

// --- wTrgEwQ4MPd5N2SUi::writeDatav2:toStream: @ 0x10008ce7c (0x10008ce7c-0x10008cf9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool wTrgEwQ4MPd5N2SUi::writeDatav2_toStream_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  uint uVar4;
  ulong uVar5;
  
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    IVar1 = objc_stub::length(param_3);
    uVar4 = 0;
    if ((param_4 != 0) && (IVar1 != 0)) {
      IVar1 = _objc_retainAutorelease(param_3);
      IVar1 = objc_stub::bytes(IVar1);
      IVar2 = objc_stub::length(param_3);
      if (IVar2 == 0) {
        uVar4 = 1;
      }
      else {
        uVar5 = 0;
        do {
          IVar3 = objc_stub::hasSpaceAvailable(param_4);
          if ((IVar3 & 1) == 0) {
            do {
              NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3f50624dd2f1a9fc);
              IVar3 = objc_stub::hasSpaceAvailable(param_4);
            } while ((int)IVar3 == 0);
          }
          IVar3 = objc_stub::write_maxLength_(param_4,IVar1 + uVar5,IVar2 - uVar5);
          uVar4 = (uint)(IVar3 >> 0x3f) ^ 1;
          if ((long)IVar3 < 0) {
            return uVar4;
          }
          if (IVar3 == 0) {
            NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3f50624dd2f1a9fc);
          }
          else {
            uVar5 = IVar3 + uVar5;
          }
        } while (uVar5 < IVar2);
      }
    }
  }
  return uVar4;
}

// --- wTrgEwQ4MPd5N2SUi::Anna_SendRawPacketWithType:fileData:toOStream:myCompletionHandler: @ 0x10008cf9c (0x10008cf9c-0x10008d0d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x2c bytes */

void wTrgEwQ4MPd5N2SUi::Anna_SendRawPacketWithType_fileData_toOStream_myCompletionHandler_
               (ID param_1,SEL param_2,unsigned_int param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  unsigned_int local_48;
  
  if (((param_4 == 0) || (param_5 == 0)) || (IVar1 = objc_stub::length(param_4), IVar1 == 0)) {
    if (param_6 != 0) {
      (**(code **)(param_6 + 0x10))(param_6,0);
    }
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_80 = PTR___NSConcreteStackBlock_1001683f0;
    local_78 = 0xc2000000;
    local_70 = FUN_10008d0d8;
    puStack_68 = &DAT_10016a7b0;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_3;
    _dispatch_async(pdVar2,&local_80);
  }
  return;
}

// --- wTrgEwQ4MPd5N2SUi::sendFileData:fileName:viaStream:completionHandler: @ 0x10008d23c (0x10008d23c-0x10008d40b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x30 bytes */

void wTrgEwQ4MPd5N2SUi::sendFileData_fileName_viaStream_completionHandler_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6,
               undefined4 param_7)

{
  uint uVar1;
  ID IVar2;
  ID IVar3;
  uint local_58;
  uint local_54;
  
  IVar2 = objc_stub::length(param_3);
  if ((IVar2 == 0) || (IVar2 = objc_stub::length(param_3), IVar2 >> 0x1f != 0)) {
    if (param_6 != 0) {
      (**(code **)(param_6 + 0x10))(param_6,0);
    }
  }
  else {
    IVar2 = objc_stub::dataUsingEncoding_(param_4,4);
    IVar3 = objc_stub::length(IVar2);
    if (IVar3 >> 0x1f == 0) {
      IVar3 = objc_stub::length(IVar2);
      uVar1 = ((uint)IVar3 & 0xff00ff00) >> 8 | ((uint)IVar3 & 0xff00ff) << 8;
      local_54 = uVar1 >> 0x10 | uVar1 << 0x10;
      IVar3 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,&local_54,4);
      writeData_toStream_(param_1,IVar3,param_5);
      writeData_toStream_(param_1,IVar2,param_5);
      IVar2 = objc_stub::length(param_3);
      uVar1 = ((uint)IVar2 & 0xff00ff00) >> 8 | ((uint)IVar2 & 0xff00ff) << 8;
      local_58 = uVar1 >> 0x10 | uVar1 << 0x10;
      IVar2 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,&local_58,4);
      writeData_toStream_(param_1,IVar2,param_5);
      writeData_toStream_(param_1,param_3,param_5);
      if (param_6 != 0) {
        (**(code **)(param_6 + 0x10))(param_6,1);
      }
    }
    else if (param_6 != 0) {
      (**(code **)(param_6 + 0x10))(param_6,0);
    }
  }
  return;
}
