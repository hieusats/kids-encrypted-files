// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      AppstoreUtils.dylib (arm64 slice SHA-256: 60587b472d0743d973ece10c4474817c34d3114f8d2114bb296f9e49a3fe440d)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_1484a4ac6361508af30514f64dec203c42b90693b303a9052b55aa107dc216ee, ev_2d5861685b8470d8d206d78130daff6d6ac85bae319724d86ce2cfbcc51ac4e8
// ============================================================================
// --- FUN_0001fbe8 @ 0x1fbe8 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_0001fbe8(void)

{
  undefined8 uVar1;
  ID IVar2;
  
  if (DAT_00051338 != -1) {
    FUN_00028f24();
  }
  uVar1 = _objc_getClass("NSMutableURLRequest");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"setValue:forHTTPHeaderField:",FUN_00020650,&DAT_00051348);
  uVar1 = _objc_getClass("SSURLBagContext");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"valueForHTTPHeaderField:",FUN_0002073c,&DAT_00051350);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"setValue:forHTTPHeaderField:",FUN_00020830,&DAT_00051358);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"allHTTPHeaders",FUN_00020950,&DAT_00051360);
  uVar1 = _objc_getClass("MIDaemonConfiguration");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"skipDeviceFamilyCheck",FUN_00020b00,&DAT_00051368);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"skipThinningCheck",FUN_00020b34,&DAT_00051370);
  uVar1 = _objc_getClass("MIBundle");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"minimumOSVersion",FUN_00020b68,&DAT_00051378);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"_isMinimumOSVersion:applicableToOSVersion:requiredOS:error:",FUN_00020bb8,
             &DAT_00051380);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"supportedDevices",FUN_00020c88,&DAT_00051388);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"isCompatibleWithDeviceFamily:",FUN_00020d6c,&DAT_00051390);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"isApplicableToCurrentDeviceFamilyWithError:",FUN_00020da0,&DAT_00051398);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"isApplicableToCurrentOSVersionWithError:",FUN_00020dd4,&DAT_000513a0);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"isApplicableToOSVersion:error:",FUN_00020e08,&DAT_000513a8);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"isApplicableToCurrentDeviceCapabilitiesWithError:",FUN_00020e94,
             &DAT_000513b0);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"thinningMatchesCurrentDeviceWithError:",FUN_00020ec8,&DAT_000513b8);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"validateAppMetadataWithError:",FUN_00020efc,&DAT_000513c0);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"validatePluginMetadataWithError:",FUN_00020f30,&DAT_000513c8);
  uVar1 = _objc_getClass("MIInstallableBundle");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"_validateApplicationIdentifierForNewBundleSigningInfo:error:",FUN_00020f64
             ,&DAT_000513d0);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"_verifyBundleMetadataWithError:",FUN_00020ff0,&DAT_000513d8);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"_verifySubBundleMetadataWithError:",FUN_00021024,&DAT_000513e0);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"_isValidWatchKitApp:withVersion:installableSigningInfo:error:",
             FUN_00021058,&DAT_000513e8);
  uVar1 = _objc_getClass("MIExecutableBundle");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"hasOnlyAllowedWatchKitAppInfoPlistKeysForWatchKitVersion:error:",
             FUN_00021124,&DAT_000513f0);
  uVar1 = _objc_getClass("MIPluginKitPluginBundle");
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,uVar1,"validateBundleMetadataWithError:",FUN_00021148,&DAT_000513f8);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::executeHooks(IVar2);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor);
  HKSubstitutor::setBatching_(IVar2,0);
  return 0;
}

// --- FUN_00021874 @ 0x21874 ---
void FUN_00021874(void)

{
  ___cxa_atexit(FUN_0002117c,0,0);
  return;
}
