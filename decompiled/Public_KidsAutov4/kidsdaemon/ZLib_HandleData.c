// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      ZLib_HandleData
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_5e1fec30e53f60624030f87fe1415ca7ac522b6e6447ca71a36e4c476c6f060a
// ============================================================================
// --- ZLib_HandleData::J0b1fzBUPSjise6tfwi4QdmF: @ 0x10004fa00 (0x10004fa00-0x10004fb5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID ZLib_HandleData::J0b1fzBUPSjise6tfwi4QdmF_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  uint uVar2;
  ID IVar3;
  ID IVar4;
  z_stream local_4b8;
  Bytef aBStack_448 [1024];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  IVar3 = objc_stub::length(param_3);
  if (IVar3 == 0) {
    IVar3 = 0;
  }
  else {
    local_4b8.zalloc = (alloc_func)0x0;
    local_4b8.zfree = (free_func)0x0;
    local_4b8.opaque = (voidpf)0x0;
    IVar3 = objc_stub::length(param_3);
    local_4b8.avail_in = (uInt)IVar3;
    IVar4 = _objc_retainAutorelease(param_3);
    local_4b8.next_in = (Bytef *)objc_stub::bytes(IVar4);
    local_4b8.total_out = 0;
    IVar4 = NSMutableData::dataWithCapacity_
                      ((ID)&_OBJC_CLASS___NSMutableData,(IVar3 & 0x7fffffff) << 1);
    iVar1 = _inflateInit2_(&local_4b8,0x1f,"1.2.11",0x70);
    IVar3 = 0;
    if (iVar1 == 0) {
      do {
        local_4b8.avail_out = 0x400;
        local_4b8.next_out = aBStack_448;
        uVar2 = _inflate(&local_4b8,0);
        if (1 < uVar2) {
          _inflateEnd(&local_4b8);
          IVar3 = 0;
          goto LAB_10004fb1c;
        }
        NSMutableData::appendBytes_length_(IVar4,aBStack_448,0x400 - (ulong)local_4b8.avail_out);
      } while (uVar2 != 1);
      _inflateEnd(&local_4b8);
      IVar3 = IVar4;
    }
  }
LAB_10004fb1c:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}

// --- ZLib_HandleData::compressGZipData: @ 0x10004fb5c (0x10004fb5c-0x10004fc9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID ZLib_HandleData::compressGZipData_(ID param_1,SEL param_2,ID param_3)

{
  uLong uVar1;
  int iVar2;
  ID IVar3;
  ID IVar4;
  z_stream local_a0;
  
  if ((param_3 == 0) || (IVar3 = objc_stub::length(param_3), IVar3 == 0)) {
    IVar3 = 0;
  }
  else {
    local_a0.total_out = 0;
    local_a0.zalloc = (alloc_func)0x0;
    local_a0.zfree = (free_func)0x0;
    local_a0.opaque = (voidpf)0x0;
    IVar3 = _objc_retainAutorelease(param_3);
    local_a0.next_in = (Bytef *)objc_stub::bytes(IVar3);
    IVar3 = objc_stub::length(param_3);
    local_a0.avail_in = (uInt)IVar3;
    iVar2 = _deflateInit2_(&local_a0,-1,8,0x1f,8,0,"1.2.11",0x70);
    IVar3 = 0;
    if (iVar2 == 0) {
      IVar3 = NSMutableData::dataWithLength_((ID)&_OBJC_CLASS___NSMutableData,0x4000);
      do {
        uVar1 = local_a0.total_out;
        IVar4 = NSMutableData::length(IVar3);
        if (IVar4 <= uVar1) {
          NSMutableData::increaseLengthBy_(IVar3,0x4000);
        }
        IVar4 = _objc_retainAutorelease(IVar3);
        IVar4 = objc_stub::mutableBytes(IVar4);
        local_a0.next_out = (Bytef *)(IVar4 + local_a0.total_out);
        IVar4 = NSMutableData::length(IVar3);
        local_a0.avail_out = (int)IVar4 - (int)local_a0.total_out;
        _deflate(&local_a0,4);
      } while (local_a0.avail_out == 0);
      _deflateEnd(&local_a0);
      NSMutableData::setLength_(IVar3,local_a0.total_out);
    }
  }
  return IVar3;
}
