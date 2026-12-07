// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      Route_Info
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4bc0791323b68f62a12552c177ff372a2a5276eaeddc88f8447d5cd6fa1cdd55
// ============================================================================
// --- Route_Info::initWithRtm: @ 0x1000912c0 (0x1000912c0-0x100091337 inclusive) ---
/* Function Stack Size: 0x18 bytes */

ID Route_Info::initWithRtm_(ID param_1,SEL param_2,rt_msghdr2 *param_3)

{
  long lVar1;
  sockaddr *psVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar1 = 0;
  uVar4 = *(undefined8 *)((long)&param_3->field4_0x6 + 2);
  uVar3 = *(undefined8 *)param_3;
  uVar5 = *(undefined8 *)((long)&param_3->field6_0xe + 2);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)((long)&param_3->field8_0x16 + 2);
  *(undefined8 *)(param_1 + 0x98) = uVar5;
  *(undefined8 *)(param_1 + 0x90) = uVar4;
  *(undefined8 *)(param_1 + 0x88) = uVar3;
  uVar4 = *(undefined8 *)((long)&(param_3->field11_0x22).field1_0x4 + 2);
  uVar3 = *(undefined8 *)((long)&param_3->field10_0x1e + 2);
  uVar6 = *(undefined8 *)((long)&(param_3->field11_0x22).field5_0x14 + 2);
  uVar5 = *(undefined8 *)((long)&(param_3->field11_0x22).field3_0xc + 2);
  uVar8 = *(undefined8 *)((long)&(param_3->field11_0x22).field9_0x24 + 2);
  uVar7 = *(undefined8 *)((long)&(param_3->field11_0x22).field7_0x1c + 2);
  uVar9 = *(undefined8 *)((long)(param_3->field11_0x22).field10_0x28 + 2);
  psVar2 = (sockaddr *)&param_3[1].field1_0x2;
  *(undefined8 *)(param_1 + 0xdc) = *(undefined8 *)((long)(param_3->field11_0x22).field10_0x28 + 10)
  ;
  *(undefined8 *)(param_1 + 0xd4) = uVar9;
  *(undefined8 *)(param_1 + 0xd0) = uVar8;
  *(undefined8 *)(param_1 + 200) = uVar7;
  *(undefined8 *)(param_1 + 0xc0) = uVar6;
  *(undefined8 *)(param_1 + 0xb8) = uVar5;
  *(undefined8 *)(param_1 + 0xb0) = uVar4;
  *(undefined8 *)(param_1 + 0xa8) = uVar3;
  do {
    setAddr_index_(param_1,psVar2,(int)lVar1);
    lVar1 = lVar1 + 1;
    psVar2 = psVar2 + 1;
  } while (lVar1 != 8);
  return param_1;
}

// --- Route_Info::getRoutes @ 0x100091338 (0x100091338-0x10009147b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID Route_Info::getRoutes(ID param_1,SEL param_2)

{
  int iVar1;
  ID self;
  rt_msghdr2 *prVar2;
  ID IVar3;
  rt_msghdr2 *prVar4;
  size_t local_68;
  int local_60 [6];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  local_60[2] = 0;
  local_60[3] = 0;
  local_60[0] = 4;
  local_60[1] = 0x11;
  local_60[4] = 7;
  local_60[5] = 0;
  _sysctl(local_60,6,(void *)0x0,&local_68,(void *)0x0,0);
  prVar2 = _malloc(local_68);
  if ((prVar2 != (rt_msghdr2 *)0x0) &&
     (iVar1 = _sysctl(local_60,6,prVar2,&local_68,(void *)0x0,0), iVar1 == 0 && 0 < (long)local_68))
  {
    prVar4 = prVar2;
    do {
      IVar3 = getRoute_(param_1,prVar4);
      if (IVar3 != 0) {
        NSMutableArray::addObject_(self,IVar3);
        break;
      }
      prVar4 = (rt_msghdr2 *)
               ((long)(prVar4->field11_0x22).field10_0x28 + ((ulong)prVar4->field0_0x0 - 0x4a));
    } while (prVar4 < (rt_msghdr2 *)((long)(prVar2->field11_0x22).field10_0x28 + (local_68 - 0x4a)))
    ;
  }
  _free(prVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return self;
}

// --- Route_Info::getRoute: @ 0x10009147c (0x10009147c-0x1000914df inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Route_Info::getRoute_(ID param_1,SEL param_2,rt_msghdr2 *param_3)

{
  ID IVar1;
  
  if ((param_3->field5_0xa & 0x10000) == 0) {
    return 0;
  }
  if ((param_3[1].field2_0x3 == '\x02') &&
     ((((byte)param_3->field5_0xa >> 1 & 1) == 0 || ((param_3->field8_0x16 & 1) == 0)))) {
    IVar1 = _objc_alloc(&objc::class_t::Route_Info);
    IVar1 = initWithRtm_(IVar1,param_3);
  }
  else {
    IVar1 = 0;
  }
  return IVar1;
}

// --- Route_Info::setAddr:index: @ 0x1000914e0 (0x1000914e0-0x1000914f7 inclusive) ---
/* Function Stack Size: 0x1c bytes */

void Route_Info::setAddr_index_(ID param_1,SEL param_2,sockaddr *param_3,int param_4)

{
  long lVar1;
  undefined8 uVar2;
  
  if (param_4 < 8) {
    lVar1 = param_1 + (ulong)param_4 * 0x10;
    uVar2 = *(undefined8 *)param_3;
    *(undefined8 *)(lVar1 + 0x10) = *(undefined8 *)(param_3->field2_0x2 + 6);
    *(undefined8 *)(lVar1 + 8) = uVar2;
  }
  return;
}

// --- Route_Info::getDestination @ 0x1000914f8 (0x1000914f8-0x1000914ff inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Route_Info::getDestination(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = getAddrStringByIndex_(param_1,0);
  return IVar1;
}

// --- Route_Info::getNetmask @ 0x100091500 (0x100091500-0x100091507 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Route_Info::getNetmask(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = getAddrStringByIndex_(param_1,2);
  return IVar1;
}

// --- Route_Info::getGateway @ 0x100091508 (0x100091508-0x10009150f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Route_Info::getGateway(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = getAddrStringByIndex_(param_1,1);
  return IVar1;
}

// --- Route_Info::getAddrStringByIndex: @ 0x100091510 (0x100091510-0x1000916eb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x14 bytes */

ID Route_Info::getAddrStringByIndex_(ID param_1,SEL param_2,int param_3)

{
  long lVar1;
  sockaddr_dl *psVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  cfstringStruct *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *param0;
  ulong uVar9;
  ulong local_70;
  ulong uStack_68;
  char acStack_60 [8];
  long local_58;
  
  pcVar6 = (cfstringStruct *)0x0;
  local_58 = *(long *)PTR____stack_chk_guard_100168400;
  if (((*(uint *)(param_1 + 0x94) >> (ulong)(param_3 & 0x1f) & 1) == 0) || (7 < param_3))
  goto LAB_1000916b4;
  lVar1 = param_1 + (long)(int)param_3 * 0x10;
  psVar2 = (sockaddr_dl *)(lVar1 + 8);
  if (*(char *)(lVar1 + 9) == '\x12') {
    if ((uint)*(byte *)(lVar1 + 0xe) + (uint)*(byte *)(lVar1 + 0xd) == 0 &&
        *(char *)(lVar1 + 0xf) == '\0') {
      local_70 = (ulong)*(ushort *)(lVar1 + 10);
      pcVar6 = (cfstringStruct *)
               NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_link__d);
      goto LAB_1000916b4;
    }
    pcVar7 = _link_ntoa(psVar2);
  }
  else {
    if (*(char *)(lVar1 + 9) != '\x02') {
      lVar4 = -((ulong)((uint)psVar2->sdl_len * 3 + 0xf) & 0x7f0);
      pcVar7 = acStack_60 + lVar4;
      if (psVar2->sdl_len == '\0') {
        pcVar6 = (cfstringStruct *)0x0;
      }
      else {
        uVar9 = 0;
        *pcVar7 = '\0';
        pcVar8 = "";
        param0 = pcVar7;
        do {
          bVar3 = *(byte *)(lVar1 + 10 + uVar9);
          *(char **)(acStack_60 + lVar4 + -0x10) = pcVar8;
          *(ulong *)(acStack_60 + lVar4 + -8) = (ulong)bVar3;
          iVar5 = _sprintf(param0,"%s%02x",*(char **)(acStack_60 + lVar4 + -0x10),
                           *(uint *)(acStack_60 + lVar4 + -8));
          param0 = param0 + iVar5;
          uVar9 = uVar9 + 1;
          pcVar8 = ":";
        } while (uVar9 < psVar2->sdl_len);
        pcVar6 = (cfstringStruct *)
                 NSString::stringWithCString_encoding_((ID)&_OBJC_CLASS___NSString,pcVar7,1);
      }
      goto LAB_1000916b4;
    }
    if (*(in_addr_t *)(lVar1 + 0xc) == 0) {
      pcVar6 = &cf_default;
      goto LAB_1000916b4;
    }
    pcVar7 = _inet_ntoa((in_addr)*(in_addr_t *)(lVar1 + 0xc));
  }
  pcVar6 = (cfstringStruct *)
           NSString::stringWithCString_encoding_((ID)&_OBJC_CLASS___NSString,pcVar7,1);
LAB_1000916b4:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (ID)pcVar6;
}
