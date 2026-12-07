// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      PsmucfEEft7DBkjC
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a86afdda6944c928468973384cbc012e2678cdd33cc2339df9674e38732abf4f
// ============================================================================
// --- PsmucfEEft7DBkjC::BOsllxvc2fIHn0JgVYh5ZEQ: @ 0x100057748 (0x100057748-0x1000577fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID PsmucfEEft7DBkjC::BOsllxvc2fIHn0JgVYh5ZEQ_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::containsString_(param_3,&cf__);
  if ((int)IVar1 == 0) {
    local_30 = param_3;
    IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_30,1);
  }
  else {
    IVar1 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- PsmucfEEft7DBkjC::pj3byABrtJyehc2La0yjo: @ 0x1000577fc (0x1000577fc-0x100057d27 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID PsmucfEEft7DBkjC::pj3byABrtJyehc2La0yjo_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  char *pcVar2;
  char *pcVar3;
  ID IVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  ID IVar9;
  ID IVar10;
  ID IVar11;
  long lVar12;
  ID IVar13;
  ID IVar14;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = objc_stub::mutableCopy(param_3);
  pcVar2 = _calloc(1,0x14);
  lVar12 = 0;
  do {
    pcVar2[lVar12] = (&DAT_10013974c)[lVar12] ^ 0xe0;
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x13);
  pcVar3 = _strdup(pcVar2);
  IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar3);
  if (IVar4 != 0) {
    objc_stub::removeObject_(IVar1,IVar4);
    IVar4 = NSString::lowercaseString(IVar4);
    objc_stub::removeObject_(IVar1,IVar4);
  }
  _free(pcVar2);
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDetails_plist);
  local_f8 = 0;
  uVar5 = _content_JBFile_AtPath(IVar4,&local_f8);
  if (local_f8 == 0) {
    uVar6 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar7 = _objc_opt_isKindOfClass(uVar5,uVar6);
    if ((uVar7 & 1) != 0) {
      IVar4 = _nIYu4mIqOfuLDb2dAbYuV(uVar5,0x1e);
      goto LAB_1000579a8;
    }
  }
  IVar4 = *(ID *)PTR____NSDictionary0___100168120;
LAB_1000579a8:
  if (IVar4 == 0) {
    IVar1 = NSSet::setWithObjects_((ID)&_OBJC_CLASS___NSSet,&cf_com_apple_notes);
  }
  else {
    pvVar8 = _malloc(0xc);
    if (pvVar8 == (void *)0x0) {
      IVar9 = 0;
    }
    else {
      lVar12 = 0;
      do {
        *(byte *)((long)pvVar8 + lVar12) = (&DAT_100139740)[lVar12] ^ (byte)lVar12 ^ 0x79;
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0xb);
      *(undefined1 *)((long)pvVar8 + 0xb) = 0;
      IVar9 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar8);
      _free(pvVar8);
    }
    IVar9 = objc_stub::objectForKeyedSubscript_(IVar4,IVar9);
    if (IVar9 == 0) {
      pvVar8 = _malloc(0xf);
      if (pvVar8 == (void *)0x0) {
        IVar9 = 0;
      }
      else {
        lVar12 = 0;
        do {
          *(byte *)((long)pvVar8 + lVar12) = (&DAT_100139730)[lVar12] ^ (byte)lVar12 ^ 0x69;
          lVar12 = lVar12 + 1;
        } while (lVar12 != 0xe);
        *(undefined1 *)((long)pvVar8 + 0xe) = 0;
        IVar9 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar8);
        _free(pvVar8);
      }
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      lStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = (long *)0x0;
      IVar10 = objc_stub::countByEnumeratingWithState_objects_count_
                         (param_3,&local_140,auStack_f0,0x10);
      if (IVar10 != 0) {
        lVar12 = *local_130;
        do {
          IVar13 = 0;
          do {
            if (*local_130 != lVar12) {
              _objc_enumerationMutation(param_3);
            }
            IVar14 = *(ID *)(lStack_138 + IVar13 * 8);
            uVar5 = _objc_autoreleasePoolPush();
            IVar11 = objc_stub::objectForKeyedSubscript_(IVar4,IVar14);
            if (IVar11 != 0) {
              IVar11 = objc_stub::objectForKeyedSubscript_(IVar11,IVar9);
              IVar11 = objc_stub::boolValue(IVar11);
              if ((int)IVar11 != 0) {
                objc_stub::removeObject_(IVar1,IVar14);
              }
            }
            IVar11 = objc_stub::lowercaseString(IVar14);
            IVar14 = objc_stub::objectForKeyedSubscript_(IVar4,IVar11);
            if (IVar14 != 0) {
              IVar14 = objc_stub::objectForKeyedSubscript_(IVar14,IVar9);
              IVar14 = objc_stub::boolValue(IVar14);
              if ((int)IVar14 != 0) {
                objc_stub::removeObject_(IVar1,IVar11);
              }
            }
            _objc_autoreleasePoolPop(uVar5);
            IVar13 = IVar13 + 1;
          } while (IVar10 != IVar13);
          IVar10 = objc_stub::countByEnumeratingWithState_objects_count_
                             (param_3,&local_140,auStack_f0,0x10);
        } while (IVar10 != 0);
      }
      IVar1 = objc_stub::copy(IVar1);
    }
    else {
      objc_stub::removeAllObjects(IVar1);
      IVar1 = NSSet::setWithObjects_((ID)&_OBJC_CLASS___NSSet,&cf_com_apple_notes);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- PsmucfEEft7DBkjC::ipbuGaVcTt7NmZe6:: @ 0x100057d28 (0x100057d28-0x10005844f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID PsmucfEEft7DBkjC::ipbuGaVcTt7NmZe6__(ID param_1,SEL param_2,ID param_3,bool param_4)

{
  ID self;
  ID IVar1;
  ID IVar2;
  void *pvVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  long lVar7;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  cfstringStruct *local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  self = objc_stub::mutableCopy(param_3);
  IVar1 = objc_stub::allObjects(param_3);
  IVar1 = objc_stub::componentsJoinedByString_(IVar1,&cf__);
  IVar1 = objc_stub::lowercaseString(IVar1);
  IVar2 = objc_stub::containsString_(IVar1,&cf_com_apple_mobilesafari);
  if ((IVar2 & 1) == 0) {
    objc_stub::addObject_(self,&cf_com_apple_mobilesafari);
  }
  pvVar3 = _malloc(0x16);
  if (pvVar3 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar7) = (&DAT_100139674)[lVar7] ^ (byte)lVar7 ^ 0xbb;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x15);
    *(undefined1 *)((long)pvVar3 + 0x15) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  pvVar3 = _malloc(0x17);
  if (pvVar3 == (void *)0x0) {
    IVar4 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar7) = (&DAT_10013968b)[lVar7] ^ (byte)lVar7 ^ 0xfc;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x16);
    *(undefined1 *)((long)pvVar3 + 0x16) = 0;
    IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  IVar2 = objc_stub::isEqualToString_(IVar1,IVar2);
  if (((IVar2 & 1) != 0) || (IVar2 = objc_stub::isEqualToString_(IVar1,IVar4), (int)IVar2 != 0)) {
    pvVar3 = _malloc(0x14);
    if (pvVar3 != (void *)0x0) {
      lVar7 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar7) = (&DAT_1001396a3)[lVar7] ^ (byte)lVar7 ^ 0x5e;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x13);
      *(undefined1 *)((long)pvVar3 + 0x13) = 0;
      NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    pvVar3 = _malloc(0x19);
    if (pvVar3 != (void *)0x0) {
      lVar7 = 0;
      do {
        *(byte *)((long)pvVar3 + lVar7) = (&DAT_1001396b8)[lVar7] ^ (byte)lVar7 ^ 0x8a;
        lVar7 = lVar7 + 1;
      } while (lVar7 != 0x18);
      *(undefined1 *)((long)pvVar3 + 0x18) = 0;
      NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
      _free(pvVar3);
    }
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
  }
  pvVar3 = _malloc(0x19);
  if (pvVar3 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar7) = (&DAT_1001396d2)[lVar7] ^ (byte)lVar7 ^ 0x81;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x18);
    *(undefined1 *)((long)pvVar3 + 0x18) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  pvVar3 = _malloc(0x1e);
  if (pvVar3 == (void *)0x0) {
    IVar4 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar7) = (&DAT_100139703)[lVar7] ^ (byte)lVar7 ^ 0x84;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x1d);
    *(undefined1 *)((long)pvVar3 + 0x1d) = 0;
    IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  pvVar3 = _malloc(0x16);
  if (pvVar3 == (void *)0x0) {
    IVar5 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar7) = (&DAT_1001396ec)[lVar7] ^ (byte)lVar7 ^ 0x17;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0x15);
    *(undefined1 *)((long)pvVar3 + 0x15) = 0;
    IVar5 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  IVar5 = objc_stub::isEqualToString_(IVar1,IVar5);
  if ((((IVar5 & 1) != 0) || (IVar4 = objc_stub::isEqualToString_(IVar1,IVar4), (IVar4 & 1) != 0))
     || (IVar2 = objc_stub::isEqualToString_(IVar1,IVar2), (int)IVar2 != 0)) {
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_group___);
    objc_stub::addObject_(self,IVar2);
  }
  pvVar3 = _malloc(0xd);
  if (pvVar3 == (void *)0x0) {
    IVar2 = 0;
  }
  else {
    lVar7 = 0;
    do {
      *(byte *)((long)pvVar3 + lVar7) = (&DAT_100139722)[lVar7] ^ (byte)lVar7 ^ 0xaf;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0xc);
    *(undefined1 *)((long)pvVar3 + 0xc) = 0;
    IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar3);
    _free(pvVar3);
  }
  IVar2 = objc_stub::containsString_(IVar1,IVar2);
  if ((int)IVar2 != 0) {
    objc_stub::addObject_(self,&cf_ai_x_grok_shared);
  }
  if ((param_4 & 1) == 0) {
    IVar1 = objc_stub::containsString_(IVar1,&cf_com_apple_appstore);
    if ((int)IVar1 != 0) {
      local_80 = &cf_com_apple_MobileStore;
      pcStack_78 = &cf_com_apple_appstored;
      local_70 = &cf_com_apple_itunesstored;
      IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,3);
      objc_stub::addObjectsFromArray_(self,IVar1);
      IVar1 = 0;
    }
    uVar6 = _target_System_BundleID(IVar1);
    objc_stub::addObjectsFromArray_(self,uVar6);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- PsmucfEEft7DBkjC::J1PsRUWP0e9hpBNqjPu2L: @ 0x100058450 (0x100058450-0x10005851f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void PsmucfEEft7DBkjC::J1PsRUWP0e9hpBNqjPu2L_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  cfstringStruct *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  local_40 = &cf___;
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_40,1);
  IVar1 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar1);
  objc_stub::minusSet_(param_3,IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- PsmucfEEft7DBkjC::ECQweGcmTw1Xqqg3Ym: @ 0x100058520 (0x100058520-0x10005861b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID PsmucfEEft7DBkjC::ECQweGcmTw1Xqqg3Ym_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = BOsllxvc2fIHn0JgVYh5ZEQ_(param_1,param_3);
  IVar2 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar2);
  IVar2 = pj3byABrtJyehc2La0yjo_(param_1,IVar2);
  IVar2 = ipbuGaVcTt7NmZe6__(param_1,IVar2,0);
  J1PsRUWP0e9hpBNqjPu2L_(param_1,IVar2);
  IVar2 = objc_stub::allObjects(IVar2);
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}

// --- PsmucfEEft7DBkjC::oxoPGUB9ULgutTSVcg3J:x0pkAcyVe1nJVdMNl6S3dhp: @ 0x10005861c (0x10005861c-0x10005870b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x1c bytes */

ID PsmucfEEft7DBkjC::oxoPGUB9ULgutTSVcg3J_x0pkAcyVe1nJVdMNl6S3dhp_
             (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = BOsllxvc2fIHn0JgVYh5ZEQ_(param_1,param_3);
  IVar2 = NSSet::setWithArray_((ID)&_OBJC_CLASS___NSSet,IVar2);
  IVar2 = ipbuGaVcTt7NmZe6__(param_1,IVar2,param_4);
  IVar2 = pj3byABrtJyehc2La0yjo_(param_1,IVar2);
  IVar2 = objc_stub::allObjects(IVar2);
  _objc_autoreleasePoolPop(uVar1);
  return IVar2;
}
