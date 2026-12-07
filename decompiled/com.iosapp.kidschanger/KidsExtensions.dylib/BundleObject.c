// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      BundleObject
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_fb19da2a7ba1f76ae94ecfcfa6a9422e52982273ce8a928881f5cd35223af598
// ============================================================================
// --- BundleObject::getInstalledApps @ 0x4000 (0x4000-0x419b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID BundleObject::getInstalledApps(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID self_00;
  long lVar6;
  ID IVar7;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  IVar2 = LSApplicationWorkspace::defaultWorkspace((ID)&_OBJC_CLASS___LSApplicationWorkspace);
  IVar2 = LSApplicationWorkspace::allInstalledApplications(IVar2);
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  IVar3 = LSApplicationWorkspace::countByEnumeratingWithState_objects_count_
                    (IVar2,&local_b0,auStack_130,0x10);
  if (IVar3 != 0) {
    lVar6 = *local_a0;
    do {
      IVar7 = 0;
      do {
        if (*local_a0 != lVar6) {
          _objc_enumerationMutation(IVar2);
        }
        self_00 = *(ID *)(lStack_a8 + IVar7 * 8);
        IVar4 = _objc_alloc_init(&objc::class_t::BundleObject);
        IVar5 = objc_stub::applicationIdentifier(self_00);
        setBundleID_(IVar4,IVar5);
        IVar5 = objc_stub::localizedName(self_00);
        setBundleName_(IVar4,IVar5);
        NSMutableArray::addObject_(self,IVar4);
        IVar7 = IVar7 + 1;
      } while (IVar3 != IVar7);
      IVar3 = LSApplicationWorkspace::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_b0,auStack_130,0x10);
    } while (IVar3 != 0);
  }
  _objc_autoreleasePoolPop(uVar1);
  return self;
}

// --- BundleObject::initWithIdOrName: @ 0x419c (0x419c-0x4487 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID BundleObject::initWithIdOrName_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID self;
  long lVar7;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  IVar1 = objc_stub::isEqualToString_(param_3,&cf___);
  if ((IVar1 & 1) == 0) {
    uVar2 = _objc_autoreleasePoolPush();
    IVar1 = LSApplicationWorkspace::defaultWorkspace((ID)&_OBJC_CLASS___LSApplicationWorkspace);
    IVar1 = LSApplicationWorkspace::allInstalledApplications(IVar1);
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    lStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = (long *)0x0;
    IVar3 = LSApplicationWorkspace::countByEnumeratingWithState_objects_count_
                      (IVar1,&local_b0,auStack_130,0x10);
    if (IVar3 == 0) {
      IVar6 = 0;
    }
    else {
      lVar7 = *local_a0;
      do {
        IVar6 = 0;
        do {
          if (*local_a0 != lVar7) {
            _objc_enumerationMutation(IVar1);
          }
          self = *(ID *)(lStack_a8 + IVar6 * 8);
          IVar4 = objc_stub::applicationIdentifier(self);
          IVar4 = objc_stub::isEqualToString_(param_3,IVar4);
          if ((int)IVar4 != 0) {
LAB_0000431c:
            IVar1 = objc_stub::applicationIdentifier(self);
            uVar5 = *(undefined8 *)(param_1 + 8);
            *(ID *)(param_1 + 8) = IVar1;
            IVar1 = objc_stub::localizedName(self,uVar5);
            uVar5 = *(undefined8 *)(param_1 + 0x10);
            *(ID *)(param_1 + 0x10) = IVar1;
            IVar1 = objc_stub::bundleURL(self,uVar5);
            IVar1 = objc_stub::path(IVar1);
            uVar5 = *(undefined8 *)(param_1 + 0x18);
            *(ID *)(param_1 + 0x18) = IVar1;
            IVar1 = objc_stub::dataContainerURL(self,uVar5);
            IVar1 = objc_stub::path(IVar1);
            uVar5 = *(undefined8 *)(param_1 + 0x20);
            *(ID *)(param_1 + 0x20) = IVar1;
            IVar1 = objc_stub::bundleExecutable(self,uVar5);
            uVar5 = *(undefined8 *)(param_1 + 0x28);
            *(ID *)(param_1 + 0x28) = IVar1;
            IVar1 = objc_stub::shortVersionString(self,uVar5);
            uVar5 = *(undefined8 *)(param_1 + 0x30);
            *(ID *)(param_1 + 0x30) = IVar1;
            IVar1 = objc_stub::groupContainerURLs(self,uVar5);
            *(ID *)(param_1 + 0x38) = IVar1;
            IVar6 = param_1;
            goto LAB_0000443c;
          }
          IVar4 = objc_stub::localizedName(self);
          IVar4 = objc_stub::isEqualToString_(param_3,IVar4);
          if ((IVar4 & 1) != 0) goto LAB_0000431c;
          IVar6 = IVar6 + 1;
        } while (IVar3 != IVar6);
        IVar3 = LSApplicationWorkspace::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_b0,auStack_130,0x10);
        IVar6 = 0;
      } while (IVar3 != 0);
    }
LAB_0000443c:
    _objc_autoreleasePoolPop(uVar2);
  }
  else {
    IVar6 = 0;
  }
  return IVar6;
}

// --- BundleObject::BundleID @ 0x4488 (0x4488-0x448f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundleID(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- BundleObject::setBundleID: @ 0x4490 (0x4490-0x449b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundleID_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- BundleObject::BundleName @ 0x449c (0x449c-0x44a3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundleName(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- BundleObject::setBundleName: @ 0x44a4 (0x44a4-0x44af inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundleName_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- BundleObject::BundlePath @ 0x44b0 (0x44b0-0x44b7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundlePath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- BundleObject::setBundlePath: @ 0x44b8 (0x44b8-0x44c3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundlePath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- BundleObject::BundleDataPath @ 0x44c4 (0x44c4-0x44cb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundleDataPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- BundleObject::setBundleDataPath: @ 0x44cc (0x44cc-0x44d7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundleDataPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- BundleObject::BundleExecutable @ 0x44d8 (0x44d8-0x44df inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundleExecutable(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- BundleObject::setBundleExecutable: @ 0x44e0 (0x44e0-0x44eb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundleExecutable_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- BundleObject::BundleVersion @ 0x44ec (0x44ec-0x44f3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundleVersion(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- BundleObject::setBundleVersion: @ 0x44f4 (0x44f4-0x44ff inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundleVersion_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- BundleObject::BundleAppGroupURLs @ 0x4500 (0x4500-0x4507 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID BundleObject::BundleAppGroupURLs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- BundleObject::setBundleAppGroupURLs: @ 0x4508 (0x4508-0x4513 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void BundleObject::setBundleAppGroupURLs_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- BundleObject::.cxx_destruct @ 0x4514 (0x4514-0x457f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void BundleObject::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
