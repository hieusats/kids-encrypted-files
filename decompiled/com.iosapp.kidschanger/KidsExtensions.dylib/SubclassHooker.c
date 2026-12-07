// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      SubclassHooker
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4d557074df89b8197fbff1236d6c47e905181075d37d51917656da433423ee98
// ============================================================================
// --- SubclassHooker::hookAllSubclassesOf:selector:replacementIMP:origMapDict: @ 0xd7fc (0xd7fc-0xd957 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

int SubclassHooker::hookAllSubclassesOf_selector_replacementIMP_origMapDict_
              (ID param_1,SEL param_2,CLASS param_3,SEL param_4,undefined4 *param_5,ID param_6)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  CLASS CVar4;
  CLASS CVar5;
  ulong uVar6;
  uint local_8c;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  undefined **local_60;
  SEL pcStack_58;
  
  iVar1 = 0;
  if ((((param_3 != 0) && (param_4 != (SEL)0x0)) && (param_5 != (undefined4 *)0x0)) &&
     (param_6 != 0)) {
    local_88 = PTR___NSConcreteStackBlock_00034300;
    local_80 = 0xc2000000;
    local_78 = FUN_0000d9e4;
    puStack_70 = &DAT_00034c20;
    local_60 = &PTR___NSConcreteGlobalBlock_00034c00;
    local_68 = param_6;
    pcStack_58 = param_4;
    iVar1 = FUN_0000d9e4(&local_88,param_3);
    local_8c = 0;
    pvVar3 = (void *)_objc_copyClassList(&local_8c);
    if (pvVar3 != (void *)0x0) {
      if (local_8c != 0) {
        uVar6 = 0;
        do {
          CVar5 = *(CLASS *)((long)pvVar3 + uVar6 * 8);
          if (CVar5 != param_3 && CVar5 != 0) {
            CVar4 = CVar5;
            do {
              if (CVar4 == param_3) {
                iVar2 = (*local_78)(&local_88,CVar5);
                iVar1 = iVar1 + iVar2;
                break;
              }
              CVar4 = _class_getSuperclass();
            } while (CVar4 != 0);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_8c);
      }
      _free(pvVar3);
    }
  }
  return iVar1;
}
