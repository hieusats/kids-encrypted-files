// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      EyvTG9iG6cdspE2KyEPu
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_214f5d56ee7284372cd60c029b6f5cf3706f7297abfb7e920d390c5e9207165a
// ============================================================================
// --- EyvTG9iG6cdspE2KyEPu::initWithCompletion: @ 0x100056b98 (0x100056b98-0x100056c4b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID EyvTG9iG6cdspE2KyEPu::initWithCompletion_(ID param_1,SEL param_2,ID param_3,uint param_4)

{
  ID IVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::EyvTG9iG6cdspE2KyEPu;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init",param_3,(ulong)param_4);
  if (IVar1 != 0) {
    *(ID *)(IVar1 + 0x10) = param_3;
    uVar2 = _objc_alloc_init(&_OBJC_CLASS___CLLocationManager);
    uVar3 = *(undefined8 *)(IVar1 + 8);
    *(undefined8 *)(IVar1 + 8) = uVar2;
    objc_stub::setDelegate_(*(ID *)(IVar1 + 8),uVar3,IVar1);
    objc_stub::setDesiredAccuracy_
              (*(ID *)(IVar1 + 8),*(undefined8 *)PTR__kCLLocationAccuracyBest_100168470);
  }
  return IVar1;
}

// --- EyvTG9iG6cdspE2KyEPu::start @ 0x100056c4c (0x100056c4c-0x100056c73 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void EyvTG9iG6cdspE2KyEPu::start(ID param_1,SEL param_2)

{
  objc_stub::requestAlwaysAuthorization(*(ID *)(param_1 + 8));
  objc_stub::requestLocation(*(ID *)(param_1 + 8));
  return;
}

// --- EyvTG9iG6cdspE2KyEPu::locationManager:didUpdateLocations: @ 0x100056c74 (0x100056c74-0x100056cdf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void EyvTG9iG6cdspE2KyEPu::locationManager_didUpdateLocations_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != 0) {
    IVar1 = objc_stub::lastObject(param_4);
    (**(code **)(lVar2 + 0x10))(lVar2,IVar1,0);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

// --- EyvTG9iG6cdspE2KyEPu::locationManager:didFailWithError: @ 0x100056ce0 (0x100056ce0-0x100056d1b inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void EyvTG9iG6cdspE2KyEPu::locationManager_didFailWithError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1,0,param_4);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

// --- EyvTG9iG6cdspE2KyEPu::manager @ 0x100056d1c (0x100056d1c-0x100056d23 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID EyvTG9iG6cdspE2KyEPu::manager(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- EyvTG9iG6cdspE2KyEPu::setManager: @ 0x100056d24 (0x100056d24-0x100056d2f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void EyvTG9iG6cdspE2KyEPu::setManager_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- EyvTG9iG6cdspE2KyEPu::completion @ 0x100056d30 (0x100056d30-0x100056d37 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID EyvTG9iG6cdspE2KyEPu::completion(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- EyvTG9iG6cdspE2KyEPu::setCompletion: @ 0x100056d38 (0x100056d38-0x100056d3f inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void EyvTG9iG6cdspE2KyEPu::setCompletion_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- EyvTG9iG6cdspE2KyEPu::.cxx_destruct @ 0x100056d40 (0x100056d40-0x100056d6f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void EyvTG9iG6cdspE2KyEPu::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
