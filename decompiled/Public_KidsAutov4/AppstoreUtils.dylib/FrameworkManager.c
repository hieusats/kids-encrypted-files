// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      AppstoreUtils.dylib (arm64 slice SHA-256: 60587b472d0743d973ece10c4474817c34d3114f8d2114bb296f9e49a3fe440d)
// Module:      FrameworkManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4ed5c99a606a8adae8e3b1836d399398666414f01e8fbda2fcaddcfc93eea09d
// ============================================================================
// --- FrameworkManager::sharedManager @ 0x22710 (0x22710-0x2273f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID FrameworkManager::sharedManager(ID param_1,SEL param_2)

{
  if (DAT_00051420 != -1) {
    FUN_00028f38();
  }
  return DAT_00051418;
}

// --- FrameworkManager::loadRequiredFrameworks @ 0x2276c (0x2276c-0x227d3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool FrameworkManager::loadRequiredFrameworks(ID param_1,SEL param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _dlopen("/System/Library/PrivateFrameworks/StoreServices.framework/StoreServices",10);
  *(long *)(param_1 + 8) = lVar1;
  if (lVar1 != 0) {
    uVar2 = _dlopen("/System/Library/PrivateFrameworks/AppleAccount.framework/AppleAccount",10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = _dlopen("/System/Library/Frameworks/AuthenticationServices.framework/AuthenticationServices"
                    ,10);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
  }
  return (bool)(lVar1 != 0);
}

// --- FrameworkManager::setupGlobalObservers @ 0x227d4 (0x227d4-0x22827 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void FrameworkManager::setupGlobalObservers(ID param_1,SEL param_2)

{
  ID self;
  
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (self,param_1,"handleAccountChange:",&cf_SSAccountStoreChangedNotification,0);
  return;
}

// --- FrameworkManager::storeServicesHandle @ 0x22828 (0x22828-0x2282f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void * FrameworkManager::storeServicesHandle(ID param_1,SEL param_2)

{
  return *(void **)(param_1 + 8);
}

// --- FrameworkManager::setStoreServicesHandle: @ 0x22830 (0x22830-0x22837 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FrameworkManager::setStoreServicesHandle_(ID param_1,SEL param_2,void *param_3)

{
  *(void **)(param_1 + 8) = param_3;
  return;
}

// --- FrameworkManager::appleAccountHandle @ 0x22838 (0x22838-0x2283f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void * FrameworkManager::appleAccountHandle(ID param_1,SEL param_2)

{
  return *(void **)(param_1 + 0x10);
}

// --- FrameworkManager::setAppleAccountHandle: @ 0x22840 (0x22840-0x22847 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FrameworkManager::setAppleAccountHandle_(ID param_1,SEL param_2,void *param_3)

{
  *(void **)(param_1 + 0x10) = param_3;
  return;
}

// --- FrameworkManager::authenticationServicesHandle @ 0x22848 (0x22848-0x2284f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void * FrameworkManager::authenticationServicesHandle(ID param_1,SEL param_2)

{
  return *(void **)(param_1 + 0x18);
}

// --- FrameworkManager::setAuthenticationServicesHandle: @ 0x22850 (0x22850-0x22857 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FrameworkManager::setAuthenticationServicesHandle_(ID param_1,SEL param_2,void *param_3)

{
  *(void **)(param_1 + 0x18) = param_3;
  return;
}
