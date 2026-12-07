// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      Kids_AutoFLEX.dylib (arm64 slice SHA-256: be9332153d601f2c8125312fc1336132ffbea3e6a88c887e5f9d8fd93b2690aa)
// Module:      AutoFLEX
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_e536740db1c7e90cbb9476682ef8196ffa019cfc45626b0ceaad188a33a029dc
// ============================================================================
// --- AutoFLEX::sharedInstance @ 0x20334 (0x20334-0x203a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID AutoFLEX::sharedInstance(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00134918;
  local_30 = 0xc0000000;
  local_28 = FUN_000203a8;
  puStack_20 = &DAT_00135a30;
  if (DAT_0016d410 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_0016d410,&local_38);
  }
  return DAT_0016d408;
}

// --- AutoFLEX::init @ 0x203d0 (0x203d0-0x20403 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AutoFLEX::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_20;
  class_t *pcStack_18;
  
  pcStack_18 = &objc::class_t::AutoFLEX;
  local_20 = param_1;
  IVar1 = NSObject::init((ID)&local_20,"init");
  return IVar1;
}

// --- AutoFLEX::inject @ 0x20404 (0x20404-0x20417 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void AutoFLEX::inject(ID param_1,SEL param_2)

{
  _dispatch_async(PTR___dispatch_main_q_00134988,&PTR___NSConcreteGlobalBlock_00135bc8);
  return;
}

// --- AutoFLEX::deinject @ 0x20704 (0x20704-0x20717 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void AutoFLEX::deinject(ID param_1,SEL param_2)

{
  _dispatch_async(PTR___dispatch_main_q_00134988,&PTR___NSConcreteGlobalBlock_00135be8);
  return;
}
