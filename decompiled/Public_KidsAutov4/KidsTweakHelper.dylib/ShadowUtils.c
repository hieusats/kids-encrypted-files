// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      ShadowUtils
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_fbb470427e2e28b12c18932d400eded4be68d9b1e77c43cd4b87bbf6933d71c0
// ============================================================================
// --- ShadowUtils::restrictedPaths @ 0x24ee8 (0x24ee8-0x24f17 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID ShadowUtils::restrictedPaths(ID param_1,SEL param_2)

{
  if (DAT_00083ca0 != -1) {
    FUN_0003d6c4();
  }
  return DAT_00083c98;
}

// --- ShadowUtils::isPathRestricted: @ 0x25288 (0x25288-0x2545f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool ShadowUtils::isPathRestricted_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  bool bVar5;
  long lVar6;
  ID IVar7;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar5 = 0;
  }
  else {
    IVar1 = objc_stub::stringByResolvingSymlinksInPath(param_3);
    IVar2 = objc_stub::hasPrefix_(IVar1,&cf___);
    if (((((IVar2 & 1) == 0) && (IVar2 = objc_stub::hasPrefix_(IVar1,&cf__var_jb), (IVar2 & 1) == 0)
         ) && (IVar2 = objc_stub::hasPrefix_(IVar1,&cf__private_preboot), (IVar2 & 1) == 0)) &&
       (((IVar2 = objc_stub::hasPrefix_(IVar1,&cf__cores_binpack_), (IVar2 & 1) == 0 &&
         (IVar2 = objc_stub::containsString_(IVar1,&cf___jbroot), (IVar2 & 1) == 0)) &&
        (IVar2 = objc_stub::containsString_(IVar1,&cf__systemhook), (IVar2 & 1) == 0)))) {
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      lStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      local_110 = (long *)0x0;
      IVar2 = restrictedPaths(param_1);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_120,auStack_d8,0x10);
      bVar5 = 0;
      if (IVar3 != 0) {
        lVar6 = *local_110;
        do {
          IVar7 = 0;
          do {
            if (*local_110 != lVar6) {
              _objc_enumerationMutation(IVar2);
            }
            IVar4 = objc_stub::hasPrefix_(IVar1,*(undefined8 *)(lStack_118 + IVar7 * 8));
            if ((IVar4 & 1) != 0) {
              bVar5 = 1;
              goto LAB_00025370;
            }
            IVar7 = IVar7 + 1;
          } while (IVar3 != IVar7);
          IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_120,auStack_d8,0x10);
        } while (IVar3 != 0);
        bVar5 = 0;
      }
    }
    else {
      bVar5 = 1;
    }
  }
LAB_00025370:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar5;
}

// --- ShadowUtils::tweakPaths @ 0x25460 (0x25460-0x2548f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID ShadowUtils::tweakPaths(ID param_1,SEL param_2)

{
  if (DAT_00083cb0 != -1) {
    FUN_0003d6d8();
  }
  return DAT_00083ca8;
}

// --- ShadowUtils::isTweakPath: @ 0x255f4 (0x255f4-0x2573b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

bool ShadowUtils::isTweakPath_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  ID IVar4;
  ID IVar5;
  bool bVar6;
  long lVar7;
  ID IVar8;
  undefined8 local_1a0;
  long lStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  stat sStack_158;
  undefined1 auStack_c8 [128];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00074460;
  if (param_3 != 0) {
    IVar2 = _objc_retainAutorelease(param_3);
    pcVar3 = (char *)objc_stub::UTF8String(IVar2);
    if ((pcVar3 != (char *)0x0) && (iVar1 = _stat(pcVar3,&sStack_158), iVar1 == 0)) {
      uStack_178 = 0;
      local_180 = 0;
      uStack_168 = 0;
      uStack_170 = 0;
      lStack_198 = 0;
      local_1a0 = 0;
      uStack_188 = 0;
      local_190 = (long *)0x0;
      IVar2 = tweakPaths(param_1);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_1a0,auStack_c8,0x10);
      bVar6 = 0;
      if (IVar4 != 0) {
        lVar7 = *local_190;
        do {
          IVar8 = 0;
          do {
            if (*local_190 != lVar7) {
              _objc_enumerationMutation(IVar2);
            }
            IVar5 = objc_stub::hasPrefix_(param_3,*(undefined8 *)(lStack_198 + IVar8 * 8));
            if ((IVar5 & 1) != 0) {
              bVar6 = 1;
              goto LAB_00025650;
            }
            IVar8 = IVar8 + 1;
          } while (IVar4 != IVar8);
          IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_1a0,auStack_c8,0x10);
        } while (IVar4 != 0);
        bVar6 = 0;
      }
      goto LAB_00025650;
    }
  }
  bVar6 = 0;
LAB_00025650:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar6;
}

// --- ShadowUtils::isCallerTweak @ 0x2573c (0x2573c-0x25883 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool ShadowUtils::isCallerTweak(ID param_1,SEL param_2)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  ID IVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *unaff_x29;
  long unaff_x30;
  long local_70;
  
  uVar8 = 0;
  uVar7 = 1;
  do {
    if ((int)uVar8 < 4) {
      if (1 < (int)uVar8) {
        if (uVar8 != 2) {
          puVar6 = unaff_x29;
          goto LAB_000257f0;
        }
        puVar6 = unaff_x29;
        goto LAB_000257f4;
      }
      lVar1 = unaff_x30;
      if (uVar8 != 0) {
        puVar6 = unaff_x29;
        goto LAB_000257f8;
      }
    }
    else {
      if ((int)uVar8 < 6) {
        if (uVar8 != 4) {
          puVar6 = unaff_x29;
          goto LAB_000257e8;
        }
        puVar6 = unaff_x29;
      }
      else {
        if (uVar8 == 6) {
          puVar6 = unaff_x29;
        }
        else {
          puVar6 = (undefined8 *)*unaff_x29;
        }
        puVar6 = (undefined8 *)*puVar6;
LAB_000257e8:
        puVar6 = (undefined8 *)*puVar6;
      }
      puVar6 = (undefined8 *)*puVar6;
LAB_000257f0:
      puVar6 = (undefined8 *)*puVar6;
LAB_000257f4:
      puVar6 = (undefined8 *)*puVar6;
LAB_000257f8:
      lVar1 = puVar6[1];
    }
    if ((lVar1 != 0) && (iVar3 = _dladdr(), iVar3 != 0 && local_70 != 0)) {
      IVar5 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
      bVar4 = isTweakPath_(param_1,IVar5);
      if (bVar4 != 0) {
        return uVar7;
      }
    }
    bVar2 = uVar8 < 7;
    uVar8 = uVar8 + 1;
    uVar7 = (uint)bVar2;
    if (uVar8 == 8) {
      return 0;
    }
  } while( true );
}

// --- ShadowUtils::getExecutablePath @ 0x25884 (0x25884-0x258c3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID ShadowUtils::getExecutablePath(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  
  if (DAT_00083cc0 != -1) {
    FUN_0003d6ec();
  }
  pcVar1 = &cf___;
  if (DAT_00083cb8 != (cfstringStruct *)0x0) {
    pcVar1 = DAT_00083cb8;
  }
  return (ID)pcVar1;
}
