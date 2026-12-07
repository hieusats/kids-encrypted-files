// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_DeviceProof.dylib (arm64 slice SHA-256: d3cd7e5ae6ca9077fcff2620ab9a63835f1a2e3ddd2c891038ad0aeafb4ae1f2)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_04638620a99f171eb6e6d93a9ee46eb49ece0d050cef3017492efac474f05ec7, ev_23f886f29cef6ae428cd0255ec711bd5ac3e3a25b5341913d40d4f91f8b1298d, ev_d9f658f16e6c0889e3c57f70568b7857a3089f8a0511b40956b9576617b7b98e
// ============================================================================
// --- FUN_00043f58 @ 0x43f58 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_00043f58(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  DAT_000cab30 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- FUN_00070070 @ 0x70070 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_00070070(void)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  ID IVar4;
  ID IVar5;
  char *pcVar6;
  ID IVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  void *pvVar11;
  long lVar12;
  undefined8 local_130;
  ID *pIStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_000b46c8;
  pcVar2 = _getprogname();
  uVar3 = 0;
  if ((pcVar2 == (char *)0x0) || (uVar3 = _LoYiWjhX2pVkimhLqzYm6(), (uVar3 & 1) != 0))
  goto LAB_000701c4;
  DAT_000cc608 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar2);
  IVar4 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
  IVar5 = NSBundle::bundleIdentifier(IVar4);
  IVar5 = _objc_retainAutorelease(IVar5);
  pcVar6 = (char *)objc_stub::UTF8String(IVar5);
  if (pcVar6 != (char *)0x0) {
    IVar7 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar6);
    IVar5 = DAT_000cc610;
    DAT_000cc610 = IVar7;
    iVar1 = _is_apple_app(IVar5,pcVar6);
    if ((iVar1 == 0) || (uVar3 = _is_system_app_to_hook(pcVar6), (uVar3 & 1) != 0)) {
      pcVar8 = _calloc(1,0x14);
      lVar12 = 0;
      do {
        pcVar8[lVar12] = (&DAT_000a554c)[lVar12] ^ 0xe0;
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0x13);
      pcVar9 = _strcasestr(pcVar6,pcVar8);
      if ((pcVar9 == (char *)0x0) && (pcVar9 = _strcasestr(pcVar2,pcVar8), pcVar9 == (char *)0x0)) {
        _free(pcVar8);
        IVar4 = NSBundle::bundlePath(IVar4);
        IVar4 = _objc_retainAutorelease(IVar4);
        pcVar8 = (char *)objc_stub::fileSystemRepresentation(IVar4);
        if (pcVar8 != (char *)0x0) {
          DAT_000cc5f8 = _strdup(pcVar8);
        }
        if (DAT_000cc5f8 != (char *)0x0) {
          if (DAT_000cc380 != -1) {
            FUN_0007195c();
          }
          IVar4 = _gettingKidsInfoCenter(&cf_ExtrasParams,&cf_ENABLE_FAKE_INFO);
          if ((IVar4 != 0) && (IVar5 = objc_stub::length(IVar4), IVar5 != 0)) {
            IVar5 = objc_stub::boolValue(IVar4);
            DAT_000c9d78 = (undefined1)IVar5;
            IVar4 = objc_stub::boolValue(IVar4);
            if ((IVar4 & 1) == 0) {
              qELy5VAkGo4nd35wgqD::showToast_duration_
                        ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,0xbfb58,3.0);
              goto LAB_000701bc;
            }
          }
          iVar1 = _faBpuY9bOq1vd2QokQ3wMf(pcVar2,pcVar6);
          if (iVar1 == 0) {
LAB_00070380:
            IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
            qELy5VAkGo4nd35wgqD::showToast_duration_
                      ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar4,2.0);
          }
          else {
            DAT_000cc5f0 = umR8al9xGGllwpVyb::sharedInstance((ID)&objc::class_t::umR8al9xGGllwpVyb);
            if (DAT_000cc5f0 == 0) {
              qELy5VAkGo4nd35wgqD::showToast_duration_
                        ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,0xbfb78,1.0);
            }
            else {
              IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar6);
              if ((IVar4 != 0) &&
                 (IVar4 = objc_stub::appVersionFromBundleID_(DAT_000cc5f0,IVar4), IVar4 != 0)) {
                uVar10 = FUN_00070b54();
                IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,uVar10);
                if ((IVar4 != 0) && (IVar4 = objc_stub::boolValue(IVar4), (IVar4 & 1) != 0))
                goto LAB_00070380;
              }
              if (DAT_000cc370 == 0) {
                DAT_000cc370 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
                IVar4 = HKSubstitutor::getAvailableSubstitutorTypes
                                  ((ID)&_OBJC_CLASS___HKSubstitutor);
                IVar5 = HKSubstitutor::getSubstitutorTypeInfo_
                                  ((ID)&_OBJC_CLASS___HKSubstitutor,IVar4);
                uStack_108 = 0;
                local_110 = 0;
                uStack_f8 = 0;
                uStack_100 = 0;
                pIStack_128 = (ID *)0x0;
                local_130 = 0;
                uStack_118 = 0;
                uStack_120 = 0;
                IVar5 = HKSubstitutor::countByEnumeratingWithState_objects_count_
                                  (IVar5,&local_130,auStack_f0,0x10);
                if (IVar5 != 0) {
                  IVar5 = objc_stub::objectForKeyedSubscript_(*pIStack_128,&cf_type);
                  IVar5 = objc_stub::unsignedIntValue(IVar5);
                  if (((uint)IVar5 & (uint)IVar4) != 0) {
                    objc_stub::setTypes_(DAT_000cc370,IVar5);
                    objc_stub::initLibraries(DAT_000cc370);
                  }
                }
              }
              IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
              HKSubstitutor::setBatching_(IVar4,1);
              DAT_000cc388 = DAT_000cc370;
              if (DAT_000cc370 != 0) {
                IVar4 = objc_stub::HFMHaNEElYZn4mM78yv9A(DAT_000cc5f0);
                if ((int)IVar4 != 0) {
                  DAT_000cc378 = _dispatch_get_global_queue(0,0);
                  pvVar11 = _malloc(0x1a);
                  lVar12 = 0;
                  do {
                    *(byte *)((long)pvVar11 + (ulong)(ushort)(&DAT_000a5d60)[lVar12]) =
                         (&DAT_000a6260)[lVar12] ^ 0xbe;
                    lVar12 = lVar12 + 1;
                  } while (lVar12 != 0x19);
                  *(undefined1 *)((long)pvVar11 + 0x19) = 0;
                  _notify_register_dispatch
                            (pvVar11,&DAT_000cc390,DAT_000cc378,
                             &PTR___NSConcreteGlobalBlock_000b7298);
                  _free(pvVar11);
                  DAT_000cc600 = AnnaLocationCore::sharedInstance
                                           ((ID)&objc::class_t::AnnaLocationCore);
                  objc_stub::isSensitiveFakeEnabled(DAT_000cc5f0);
                  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___);
                  qELy5VAkGo4nd35wgqD::showToast_duration_
                            ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar4,3.0);
                  IVar5 = objc_stub::isHookAppstore(DAT_000cc5f0);
                  IVar4 = DAT_000cc388;
                  DAT_000cc618 = (undefined1)IVar5;
                  FUN_0003145c();
                  FUN_000360c8(IVar4);
                  FUN_000362d0(IVar4);
                  IVar4 = DAT_000cc388;
                  FUN_000381f0();
                  FUN_00042278(IVar4);
                  FUN_000443dc(IVar4);
                  FUN_0004e560(IVar4);
                  FUN_0004f47c(IVar4);
                  FUN_00050500(IVar4);
                  FUN_00050ec0(IVar4);
                  FUN_0005296c(IVar4);
                  FUN_00053e90(IVar4);
                  FUN_00052b00(IVar4);
                  FUN_000542c4(IVar4);
                  FUN_000383ac(IVar4);
                  FUN_0005c290(IVar4);
                  IVar4 = DAT_000cc388;
                  FUN_0005fbc4();
                  FUN_00061fd8(IVar4);
                  FUN_0006290c(IVar4);
                  FUN_00064b04(IVar4);
                  FUN_00064954(IVar4);
                  FUN_0006aa00(IVar4);
                  FUN_00066394(IVar4);
                  FUN_00066c20(IVar4);
                  FUN_00066658(IVar4);
                  FUN_00067e78(IVar4);
                  FUN_0005bde0(IVar4);
                  FUN_0006a5b0(IVar4);
                  FUN_00067634(IVar4);
                  FUN_0005b314(IVar4);
                  FUN_0005b550(IVar4);
                  FUN_0006c974(IVar4);
                  FUN_0006fc0c(IVar4);
                  IVar4 = DAT_000cc388;
                  if (DAT_000cc600 != 0) {
                    objc_stub::startGenerateWorkerWithTimer(DAT_000cc600);
                  }
                  FUN_0003ae58(IVar4);
                  FUN_0003e058(IVar4);
                  FUN_0003a9d0(IVar4);
                  FUN_00039f30(IVar4);
                  IVar4 = DAT_000cc388;
                  IVar5 = objc_stub::isSensitiveFakeEnabled(DAT_000cc5f0);
                  if ((int)IVar5 != 0) {
                    FUN_00056308(IVar4);
                  }
                  FUN_00058a60(IVar4);
                  IVar4 = DAT_000cc388;
                  IVar5 = objc_stub::isSensitiveFakeEnabled(DAT_000cc5f0);
                  if ((int)IVar5 != 0) {
                    FUN_0005e928(IVar4);
                  }
                  FUN_0005b794(IVar4);
                  FUN_0005dc60(IVar4);
                  FUN_0005c368(IVar4);
                  FUN_0005c6ac(IVar4);
                  FUN_0005d53c(IVar4);
                  FUN_0005d928(IVar4);
                  FUN_0005d1a8(IVar4);
                  FUN_0005c814(IVar4);
                  pcVar8 = _strcasestr("mobilesafari",pcVar2);
                  if ((pcVar8 != (char *)0x0) ||
                     (pcVar8 = _strcasestr(".webkit.",pcVar2), pcVar8 != (char *)0x0)) {
                    FUN_00044a1c(DAT_000cc388);
                  }
                  uVar3 = _is_application_ignore_app(pcVar6);
                  if ((uVar3 & 1) == 0) {
                    pcVar2 = _strcasestr("preferences",pcVar2);
                    IVar4 = DAT_000cc388;
                    if (pcVar2 == (char *)0x0) {
                      FUN_0005b238();
                      FUN_00049f20(IVar4);
                      FUN_0004b074(IVar4);
                      FUN_0004c444(IVar4);
                      FUN_0005bd6c(IVar4);
                    }
                  }
                }
                IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
                HKSubstitutor::executeHooks(IVar4);
                IVar4 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
                HKSubstitutor::setBatching_(IVar4,0);
              }
            }
          }
        }
      }
      else {
        _free(pcVar8);
      }
    }
  }
LAB_000701bc:
  uVar3 = 0;
LAB_000701c4:
  if (*(long *)PTR____stack_chk_guard_000b46c8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return;
}

// --- FUN_00070ccc @ 0x70ccc ---
void FUN_00070ccc(void)

{
  ___cxa_atexit(FUN_00070af8,0,0);
  return;
}
