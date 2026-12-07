// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      DeviceInfoMan
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_6038e90acb1fa3582320a19bb085ec437ca023e49d7fcac9b4b9cc6b83eb3fc0
// ============================================================================
// --- DeviceInfoMan::shared @ 0x1000052d0 (0x1000052d0-0x100005343 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID DeviceInfoMan::shared(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_100034188;
  local_30 = 0xc0000000;
  local_28 = FUN_100005344;
  puStack_20 = &DAT_100034338;
  if (DAT_100043518 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_100043518,&local_38);
  }
  return DAT_100043510;
}

// --- DeviceInfoMan::loadCachedData @ 0x10000536c (0x10000536c-0x100005453 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void DeviceInfoMan::loadCachedData(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar1 = objc_stub::firstObject(IVar1);
  IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,&cf_DeviceData_json);
  IVar1 = NSData::dataWithContentsOfFile_((ID)&_OBJC_CLASS___NSData,IVar1);
  if (IVar1 != 0) {
    IVar1 = NSJSONSerialization::JSONObjectWithData_options_error_
                      ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar1,0,0);
    setCachedServerData_(param_1,IVar1);
  }
  return;
}

// --- DeviceInfoMan::cachedServerData @ 0x100005454 (0x100005454-0x10000545b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID DeviceInfoMan::cachedServerData(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- DeviceInfoMan::setCachedServerData: @ 0x10000545c (0x10000545c-0x100005467 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void DeviceInfoMan::setCachedServerData_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- DeviceInfoMan::.cxx_destruct @ 0x100005468 (0x100005468-0x100005473 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void DeviceInfoMan::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
