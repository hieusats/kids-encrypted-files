// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0edca9504cf7b3ebbc3f3d9710ac5780b30f251f48bf6ad4f4c13472e9c23a01, ev_72bcaa4b66c5fbeefe37a1ac144f2712c82a02450489211335ee0250e7b7064f, ev_88042fddaefc097981e51abd888402724718f1b9446b1db32abc2c69dc43b2cf
// ============================================================================
// --- FUN_000371cc @ 0x371cc ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_000371cc(void)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  if (DAT_00083e78 != -1) {
    FUN_0003d750();
  }
  iVar1 = FUN_0003784c();
  uVar2 = FUN_00037948();
  if ((DAT_00083568 != '\x01' || iVar1 == 0) || ((uVar2 & 1) == 0)) {
    if (DAT_00083e80 == 0) {
      return 0;
    }
    uVar3 = _dlclose();
    return uVar3;
  }
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(&cf__var_jb_usr_lib_libextendc_dylib);
  IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar4 = NSFileManager::fileExistsAtPath_(IVar4,uVar3);
  if ((IVar4 & 1) != 0) {
    IVar4 = _objc_retainAutorelease(uVar3);
    IVar4 = objc_stub::UTF8String(IVar4);
    DAT_00083e80 = _dlopen(IVar4,0x105);
    if ((((DAT_00083e80 != 0) && (lVar5 = _dlsym(0xfffffffffffffffe,"connect"), lVar5 != 0)) &&
        (lVar6 = _dlsym(DAT_00083e80,"connect"), lVar6 != 0)) &&
       (lVar7 = _dlsym(DAT_00083e80,"true_connect"), lVar7 != 0)) {
      objc_stub::hookFunction_withReplacement_outOldPtr_(DAT_00083e70,lVar5,lVar6,lVar7);
      lVar5 = _dlsym(0xfffffffffffffffe,"sendto");
      if (((lVar5 != 0) && (lVar6 = _dlsym(DAT_00083e80,"sendto"), lVar6 != 0)) &&
         (lVar7 = _dlsym(DAT_00083e80,"true_sendto"), lVar7 != 0)) {
        objc_stub::hookFunction_withReplacement_outOldPtr_(DAT_00083e70,lVar5,lVar6,lVar7);
        lVar5 = _dlsym(0xfffffffffffffffe,"gethostbyname");
        if (((lVar5 != 0) && (lVar6 = _dlsym(DAT_00083e80,"gethostbyname"), lVar6 != 0)) &&
           (lVar7 = _dlsym(DAT_00083e80,"true_gethostbyname"), lVar7 != 0)) {
          objc_stub::hookFunction_withReplacement_outOldPtr_(DAT_00083e70,lVar5,lVar6,lVar7);
          lVar5 = _dlsym(0xfffffffffffffffe,"freeaddrinfo");
          if (((lVar5 != 0) && (lVar6 = _dlsym(DAT_00083e80,"freeaddrinfo"), lVar6 != 0)) &&
             (lVar7 = _dlsym(DAT_00083e80,"true_freeaddrinfo"), lVar7 != 0)) {
            objc_stub::hookFunction_withReplacement_outOldPtr_(DAT_00083e70,lVar5,lVar6,lVar7);
            lVar5 = _dlsym(0xfffffffffffffffe,"gethostbyaddr");
            if (((lVar5 != 0) && (lVar6 = _dlsym(DAT_00083e80,"gethostbyaddr"), lVar6 != 0)) &&
               (lVar7 = _dlsym(DAT_00083e80,"true_gethostbyaddr"), lVar7 != 0)) {
              objc_stub::hookFunction_withReplacement_outOldPtr_(DAT_00083e70,lVar5,lVar6,lVar7);
              lVar5 = _dlsym(0xfffffffffffffffe,"getnameinfo");
              if (((lVar5 != 0) && (lVar6 = _dlsym(DAT_00083e80,"getnameinfo"), lVar6 != 0)) &&
                 (lVar7 = _dlsym(DAT_00083e80,"true_getnameinfo"), lVar7 != 0)) {
                objc_stub::hookFunction_withReplacement_outOldPtr_(DAT_00083e70,lVar5,lVar6,lVar7);
                IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
                HKSubstitutor::executeHooks(IVar4);
                IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
                HKSubstitutor::setBatching_(IVar4,0);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

// --- FUN_000390f4 @ 0x390f4 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_000390f4(void)

{
  DAT_00083ee8 = NSMapTable::weakToStrongObjectsMapTable((ID)&_OBJC_CLASS___NSMapTable);
  return 0;
}

// --- FUN_0003c780 @ 0x3c780 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_0003c780(void)

{
  int iVar1;
  uint uVar2;
  ID IVar3;
  ID IVar4;
  char *pcVar5;
  ulong uVar6;
  char *pcVar7;
  ID IVar8;
  char acStack_458 [1024];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  IVar3 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  IVar4 = NSBundle::bundlePath(IVar3);
  IVar4 = _objc_retainAutorelease(IVar4);
  pcVar5 = (char *)objc_stub::fileSystemRepresentation(IVar4);
  if (pcVar5 != (char *)0x0) {
    _strlcpy(acStack_458,pcVar5,0x400);
    if (DAT_00083ff0 != (char *)0x0) {
      _free(DAT_00083ff0);
      DAT_00083ff0 = (char *)0x0;
    }
    pcVar5 = _strdup(pcVar5);
    DAT_00083ff0 = pcVar5;
    iVar1 = _strncmp(pcVar5,"/usr/sbin",9);
    if (((iVar1 == 0) || (iVar1 = _strncmp(pcVar5,"/usr/libexec",0xc), iVar1 == 0)) ||
       (pcVar5 = _strstr(pcVar5,".appex"), pcVar5 != (char *)0x0)) goto LAB_0003ca78;
  }
  pcVar5 = _getprogname();
  if (pcVar5 != (char *)0x0) {
    if (DAT_00083f88 != -1) {
      FUN_0003d7a0();
    }
    if (DAT_00083f58 != 0) {
      FUN_0003c650();
      FUN_00037a78(DAT_00083f58);
      FUN_00039128(DAT_00083f58);
      FUN_00035614(DAT_00083f58);
      IVar3 = NSBundle::bundleIdentifier(IVar3);
      _objc_retainAutorelease();
      IVar3 = NSBundle::UTF8String(IVar3);
      if (((IVar3 != 0) && (uVar6 = _LoYiWjhX2pVkimhLqzYm6(pcVar5), (uVar6 & 1) == 0)) &&
         (((uVar2 = _is_apple_app(IVar3), uVar2 == 0 ||
           ((pcVar7 = _strstr(pcVar5,"SpringBoard"), pcVar7 != (char *)0x0 ||
            (pcVar7 = _strstr(pcVar5,"SafariViewService"), pcVar7 != (char *)0x0)))) ||
          (iVar1 = _is_system_app_to_hook(IVar3), iVar1 != 0)))) {
        IVar8 = lXbUVslk97NUlKZeWB::sharedInstance((ID)&objc::class_t::lXbUVslk97NUlKZeWB);
        IVar4 = DAT_00083fe8;
        DAT_00083fe8 = IVar8;
        FUN_00035d3c(IVar4,DAT_00083f58);
        iVar1 = _strcmp(pcVar5,"MobileSafari");
        if (iVar1 == 0) {
          FUN_0003b7f0(DAT_00083f58);
        }
        iVar1 = _H1sp10ikQ1ciDw6L6owf(DAT_00083ff0);
        IVar4 = DAT_00083fe8;
        if (iVar1 != 0) {
          IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,IVar3);
          IVar3 = objc_stub::TTVPtzKS4hkqoPeM7CnHUL8_(IVar4,IVar3);
          if ((IVar3 & 1) == 0) {
            if ((uVar2 & 1) == 0) {
              FUN_00034ca0(DAT_00083f58);
              thunk_FUN_0003325c(DAT_00083f58);
              FUN_00033fcc(DAT_00083f58);
              FUN_00034154(DAT_00083f58);
            }
            else {
              pcVar7 = _strcasestr("mobilesafari",pcVar5);
              if (((pcVar7 != (char *)0x0) ||
                  (pcVar7 = _strcasestr("preferences",pcVar5), pcVar7 != (char *)0x0)) ||
                 (pcVar5 = _strcasestr(".webkit.",pcVar5), pcVar5 != (char *)0x0)) {
                FUN_00033fcc(DAT_00083f58);
              }
            }
            FUN_000352b8(DAT_00083f58);
          }
        }
      }
      IVar3 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
      HKSubstitutor::executeHooks(IVar3);
      IVar3 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
      HKSubstitutor::setBatching_(IVar3,0);
    }
  }
LAB_0003ca78:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}
