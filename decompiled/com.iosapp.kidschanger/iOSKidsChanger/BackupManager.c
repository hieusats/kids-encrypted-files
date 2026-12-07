// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      BackupManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_f2c4e2f19c383177f07bc41285c6f95e6e581aff3411bd0cf9b9a21ab8b0033c
// ============================================================================
// --- BackupManager::initWithArray: @ 0x100004bc4 (0x100004bc4-0x100004ce7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID BackupManager::initWithArray_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::BackupManager;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if ((IVar1 != 0) && (IVar2 = objc_stub::count(param_3), 4 < IVar2)) {
    IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,0);
    uVar3 = *(undefined8 *)(IVar1 + 0x10);
    *(ID *)(IVar1 + 0x10) = IVar2;
    IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,uVar3,1);
    uVar3 = *(undefined8 *)(IVar1 + 0x18);
    *(ID *)(IVar1 + 0x18) = IVar2;
    IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,uVar3,2);
    uVar3 = *(undefined8 *)(IVar1 + 0x20);
    *(ID *)(IVar1 + 0x20) = IVar2;
    IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,uVar3,3);
    uVar3 = *(undefined8 *)(IVar1 + 0x28);
    *(ID *)(IVar1 + 0x28) = IVar2;
    IVar2 = objc_stub::objectAtIndexedSubscript_(param_3,uVar3,4);
    *(ID *)(IVar1 + 0x30) = IVar2;
  }
  return IVar1;
}

// --- BackupManager::encodeWithCoder: @ 0x100004ce8 (0x100004ce8-0x100004e0b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::encodeWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = filename(param_1);
  objc_stub::encodeObject_forKey_(param_3,IVar1,&cf_filename);
  IVar1 = bundleID(param_1);
  objc_stub::encodeObject_forKey_(param_3,IVar1,&cf_bundleID);
  IVar1 = comment(param_1);
  objc_stub::encodeObject_forKey_(param_3,IVar1,&cf_comment);
  IVar1 = date(param_1);
  objc_stub::encodeObject_forKey_(param_3,IVar1,&cf_date);
  IVar1 = runtime(param_1);
  objc_stub::encodeObject_forKey_(param_3,IVar1,&cf_runtime);
  return;
}

// --- BackupManager::initWithCoder: @ 0x100004e0c (0x100004e0c-0x100004f33 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID BackupManager::initWithCoder_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::BackupManager;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    IVar2 = objc_stub::decodeObjectForKey_(param_3,&cf_filename);
    uVar3 = *(undefined8 *)(IVar1 + 0x10);
    *(ID *)(IVar1 + 0x10) = IVar2;
    IVar2 = objc_stub::decodeObjectForKey_(param_3,uVar3,&cf_bundleID);
    uVar3 = *(undefined8 *)(IVar1 + 0x18);
    *(ID *)(IVar1 + 0x18) = IVar2;
    IVar2 = objc_stub::decodeObjectForKey_(param_3,uVar3,&cf_comment);
    uVar3 = *(undefined8 *)(IVar1 + 0x20);
    *(ID *)(IVar1 + 0x20) = IVar2;
    IVar2 = objc_stub::decodeObjectForKey_(param_3,uVar3,&cf_date);
    uVar3 = *(undefined8 *)(IVar1 + 0x28);
    *(ID *)(IVar1 + 0x28) = IVar2;
    IVar2 = objc_stub::decodeObjectForKey_(param_3,uVar3,&cf_runtime);
    *(ID *)(IVar1 + 0x30) = IVar2;
  }
  return IVar1;
}

// --- BackupManager::saveBackupList: @ 0x100004f34 (0x100004f34-0x100004fc7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::saveBackupList_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSKeyedArchiver::archivedDataWithRootObject_requiringSecureCoding_error_
                    ((ID)&_OBJC_CLASS___NSKeyedArchiver,param_3,0,0);
  self = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::setObject_forKey_(self,IVar1,&cf_cached_backup_list);
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar1);
  return;
}

// --- BackupManager::getBackupList @ 0x100004fc8 (0x100004fc8-0x1000050af inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID BackupManager::getBackupList(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar1 = NSUserDefaults::objectForKey_(IVar1,&cf_cached_backup_list);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    uVar2 = _objc_opt_class(&_OBJC_CLASS___NSArray);
    _objc_opt_class(&objc::class_t::BackupManager);
    IVar3 = NSSet::setWithObjects_((ID)&_OBJC_CLASS___NSSet,uVar2);
    IVar1 = NSKeyedUnarchiver::unarchivedObjectOfClasses_fromData_error_
                      ((ID)&_OBJC_CLASS___NSKeyedUnarchiver,IVar3,IVar1,0);
  }
  return IVar1;
}

// --- BackupManager::addOrUpdateBackup: @ 0x1000050b0 (0x1000050b0-0x100005207 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::addOrUpdateBackup_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ulong uVar4;
  
  IVar1 = getBackupList((ID)&objc::class_t::BackupManager);
  IVar1 = objc_stub::mutableCopy(IVar1);
  if (IVar1 == 0) {
    IVar1 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  }
  IVar2 = objc_stub::count(IVar1);
  if (IVar2 != 0) {
    uVar4 = 0;
    do {
      IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,uVar4);
      IVar2 = filename(IVar2);
      IVar3 = objc_stub::filename(param_3);
      IVar2 = objc_stub::isEqualToString_(IVar2,IVar3);
      if ((int)IVar2 != 0) {
        objc_stub::replaceObjectAtIndex_withObject_(IVar1,uVar4,param_3);
        goto LAB_1000051d8;
      }
      uVar4 = uVar4 + 1;
      IVar2 = objc_stub::count(IVar1);
    } while (uVar4 < IVar2);
  }
  objc_stub::addObject_(IVar1,param_3);
LAB_1000051d8:
  saveBackupList_((ID)&objc::class_t::BackupManager,IVar1);
  return;
}

// --- BackupManager::index @ 0x100005208 (0x100005208-0x10000520f inclusive) ---
/* Function Stack Size: 0x10 bytes */

char * BackupManager::index(char *param_1,int param_2)

{
  return *(char **)(param_1 + 8);
}

// --- BackupManager::setIndex: @ 0x100005210 (0x100005210-0x100005217 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void BackupManager::setIndex_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + 8) = param_3;
  return;
}

// --- BackupManager::filename @ 0x100005218 (0x100005218-0x10000521f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BackupManager::filename(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- BackupManager::setFilename: @ 0x100005220 (0x100005220-0x10000522b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::setFilename_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- BackupManager::bundleID @ 0x10000522c (0x10000522c-0x100005233 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BackupManager::bundleID(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- BackupManager::setBundleID: @ 0x100005234 (0x100005234-0x10000523f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::setBundleID_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- BackupManager::comment @ 0x100005240 (0x100005240-0x100005247 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void BackupManager::comment(void *ctx,xmlChar *value)

{
  return;
}

// --- BackupManager::setComment: @ 0x100005248 (0x100005248-0x100005253 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::setComment_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- BackupManager::date @ 0x100005254 (0x100005254-0x10000525b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BackupManager::date(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- BackupManager::setDate: @ 0x10000525c (0x10000525c-0x100005267 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::setDate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- BackupManager::runtime @ 0x100005268 (0x100005268-0x10000526f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BackupManager::runtime(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- BackupManager::setRuntime: @ 0x100005270 (0x100005270-0x10000527b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BackupManager::setRuntime_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- BackupManager::.cxx_destruct @ 0x10000527c (0x10000527c-0x1000052cf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void BackupManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}
