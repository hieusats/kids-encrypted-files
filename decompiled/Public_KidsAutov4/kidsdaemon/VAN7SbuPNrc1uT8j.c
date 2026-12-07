// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      VAN7SbuPNrc1uT8j — CFSocket IPv4 TCP automation server (port 2702 / 0x0a8e)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_d7a20c413de63692ae8254f8b4e949c1fb76aebc3fecc0598a54c4baef2e63ad
// ============================================================================
// --- VAN7SbuPNrc1uT8j::init @ 0x10008c614 (0x10008c614-0x10008c67f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID VAN7SbuPNrc1uT8j::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::VAN7SbuPNrc1uT8j;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    IVar2 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    *(ID *)(IVar1 + 0x20) = IVar2;
  }
  return IVar1;
}

// --- VAN7SbuPNrc1uT8j::nRazPP3JsYe9wmgO0EuI: @ 0x10008c680 (0x10008c680-0x10008c7d3 inclusive) ---
/* Function Stack Size: 0x14 bytes */

bool VAN7SbuPNrc1uT8j::nRazPP3JsYe9wmgO0EuI_(ID param_1,SEL param_2,unsigned_short param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_84;
  undefined8 local_80;
  ID IStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined2 local_58;
  ushort local_56;
  undefined4 local_54;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_60 = 0;
  uVar4 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  IStack_78 = param_1;
  lVar2 = _CFSocketCreate(uVar4,2,1,6,2,FUN_10008c7d4,&local_80);
  *(long *)(param_1 + 0x18) = lVar2;
  if (lVar2 != 0) {
    local_84 = 1;
    iVar1 = _CFSocketGetNative(lVar2);
    _setsockopt(iVar1,0xffff,4,&local_84,4);
    local_50 = 0;
    local_58 = 0x210;
    local_56 = param_3 >> 8 | param_3 << 8;
    local_54 = 0;
    uVar3 = _CFDataCreate(uVar4,&local_58,0x10);
    _CFSocketSetAddress(*(undefined8 *)(param_1 + 0x18),uVar3);
    _CFRelease(uVar3);
    uVar4 = _CFSocketCreateRunLoopSource(uVar4,*(undefined8 *)(param_1 + 0x18),0);
    uVar3 = _CFRunLoopGetCurrent();
    _CFRunLoopAddSource(uVar3,uVar4,*(undefined8 *)PTR__kCFRunLoopCommonModes_100168170);
    _CFRelease(uVar4);
    *(unsigned_short *)(param_1 + 8) = param_3;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (bool)(lVar2 != 0);
}

// --- VAN7SbuPNrc1uT8j::startOnPortv2: @ 0x10008c90c (0x10008c90c-0x10008caa7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

bool VAN7SbuPNrc1uT8j::startOnPortv2_(ID param_1,SEL param_2,unsigned_short param_3)

{
  cfstringStruct *pcVar1;
  int iVar2;
  cfstringStruct *pcVar3;
  long lVar4;
  ID self;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_84;
  undefined8 local_80;
  ID IStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined2 local_58;
  ushort local_56;
  undefined8 local_54;
  undefined4 local_4c;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  pcVar3 = (cfstringStruct *)_getCurrentIPv4DHCP();
  pcVar1 = &cf_0_0_0_0;
  if (pcVar3 != (cfstringStruct *)0x0) {
    pcVar1 = pcVar3;
  }
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_60 = 0;
  uVar7 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
  IStack_78 = param_1;
  lVar4 = _CFSocketCreate(uVar7,2,1,6,2,FUN_10008c7d4,&local_80);
  *(long *)(param_1 + 0x18) = lVar4;
  if (lVar4 != 0) {
    local_84 = 1;
    iVar2 = _CFSocketGetNative(lVar4);
    _setsockopt(iVar2,0xffff,4,&local_84,4);
    local_4c = 0;
    local_54 = 0;
    local_58 = 0x210;
    local_56 = param_3 >> 8 | param_3 << 8;
    self = _objc_retainAutorelease(pcVar1);
    pcVar5 = (char *)objc_stub::UTF8String(self);
    _inet_pton(2,pcVar5,&local_54);
    uVar6 = _CFDataCreate(uVar7,&local_58,0x10);
    _CFSocketSetAddress(*(undefined8 *)(param_1 + 0x18),uVar6);
    _CFRelease(uVar6);
    uVar7 = _CFSocketCreateRunLoopSource(uVar7,*(undefined8 *)(param_1 + 0x18),0);
    uVar6 = _CFRunLoopGetCurrent();
    _CFRunLoopAddSource(uVar6,uVar7,*(undefined8 *)PTR__kCFRunLoopCommonModes_100168170);
    _CFRelease(uVar7);
    *(unsigned_short *)(param_1 + 8) = param_3;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (bool)(lVar4 != 0);
}

// --- VAN7SbuPNrc1uT8j::addLANRouteException @ 0x10008caa8 (0x10008caa8-0x10008cbeb inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool VAN7SbuPNrc1uT8j::addLANRouteException(ID param_1,SEL param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ssize_t sVar4;
  int *piVar5;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  pid_t pStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = ::_socket(0x11,3,0);
  if ((int)uVar3 < 0) {
    uVar2 = 0;
  }
  else {
    pStack_a4 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    local_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    local_48 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    local_80 = 0;
    local_68 = 0;
    uStack_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_b4 = 0x105007c;
    uStack_ac = 0x803;
    uStack_a8 = 7;
    pStack_a4 = _getpid();
    local_a0 = 1;
    local_68 = CONCAT62(local_68._2_6_,0x210);
    _inet_pton(2,"192.168.0.0",(void *)((long)&local_68 + 4));
    uStack_58 = CONCAT62(uStack_58._2_6_,0x210);
    _inet_pton(2,"255.255.0.0",(void *)((long)&uStack_58 + 4));
    local_48 = CONCAT62(local_48._2_6_,0x210);
    _inet_pton(2,"192.168.1.1",(void *)((long)&local_48 + 4));
    sVar4 = _write((int)uVar3,&local_b4,0x7c);
    if (sVar4 < 0) {
      piVar5 = ___error();
      iVar1 = *piVar5;
      _close(uVar3);
      uVar2 = (uint)(iVar1 == 0x11);
    }
    else {
      _close(uVar3);
      uVar2 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar2;
}

// --- VAN7SbuPNrc1uT8j::stop @ 0x10008cbec (0x10008cbec-0x10008ccfb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void VAN7SbuPNrc1uT8j::stop(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  undefined8 local_110;
  long lStack_108;
  long *local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  if (*(long *)(param_1 + 0x18) != 0) {
    _CFSocketInvalidate();
    _CFRelease(*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  lStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (long *)0x0;
  self = *(ID *)(param_1 + 0x20);
  IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_110,auStack_c8,0x10);
  if (IVar1 != 0) {
    lVar2 = *local_100;
    do {
      IVar3 = 0;
      do {
        if (*local_100 != lVar2) {
          _objc_enumerationMutation(self);
        }
        objc_stub::close(*(ID *)(lStack_108 + IVar3 * 8));
        IVar3 = IVar3 + 1;
      } while (IVar1 != IVar3);
      IVar1 = objc_stub::countByEnumeratingWithState_objects_count_(self,&local_110,auStack_c8,0x10)
      ;
    } while (IVar1 != 0);
  }
  objc_stub::removeAllObjects(*(ID *)(param_1 + 0x20));
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- VAN7SbuPNrc1uT8j::delegate @ 0x10008ccfc (0x10008ccfc-0x10008cd13 inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID VAN7SbuPNrc1uT8j::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- VAN7SbuPNrc1uT8j::setDelegate: @ 0x10008cd14 (0x10008cd14-0x10008cd1f inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void VAN7SbuPNrc1uT8j::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- VAN7SbuPNrc1uT8j::kidsport @ 0x10008cd20 (0x10008cd20-0x10008cd27 inclusive) ---
/* Function Stack Size: 0x10 bytes */

unsigned_short VAN7SbuPNrc1uT8j::kidsport(ID param_1,SEL param_2)

{
  return *(unsigned_short *)(param_1 + 8);
}

// --- VAN7SbuPNrc1uT8j::socket @ 0x10008cd28 (0x10008cd28-0x10008cd2f inclusive) ---
/* Function Stack Size: 0x10 bytes */

int VAN7SbuPNrc1uT8j::socket(int param_1,int param_2,int param_3)

{
  return (int)*(undefined8 *)((ulong)(uint)param_1 + 0x18);
}

// --- VAN7SbuPNrc1uT8j::setSocket: @ 0x10008cd30 (0x10008cd30-0x10008cd37 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void VAN7SbuPNrc1uT8j::setSocket_(ID param_1,SEL param_2,__CFSocket *param_3)

{
  *(__CFSocket **)(param_1 + 0x18) = param_3;
  return;
}

// --- VAN7SbuPNrc1uT8j::connections @ 0x10008cd38 (0x10008cd38-0x10008cd3f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID VAN7SbuPNrc1uT8j::connections(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- VAN7SbuPNrc1uT8j::setConnections: @ 0x10008cd40 (0x10008cd40-0x10008cd4b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void VAN7SbuPNrc1uT8j::setConnections_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- VAN7SbuPNrc1uT8j::.cxx_destruct @ 0x10008cd4c (0x10008cd4c-0x10008cd77 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void VAN7SbuPNrc1uT8j::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x20) = 0;
  _objc_destroyWeak(param_1 + 0x10);
  return;
}
