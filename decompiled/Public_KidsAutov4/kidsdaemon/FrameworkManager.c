// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      FrameworkManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_032a1c5cc3262daa9306c44b8e2ecb017a7fadbb13f2b5e724c71d8cfd382c01
// ============================================================================
// --- FrameworkManager::sharedManager @ 0x1000744f8 (0x1000744f8-0x100074527 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID FrameworkManager::sharedManager(ID param_1,SEL param_2)

{
  if (DAT_1001a2448 != -1) {
    FUN_1000e6f24();
  }
  return DAT_1001a2440;
}

// --- FrameworkManager::loadRequiredFrameworks @ 0x100074554 (0x100074554-0x1000745bb inclusive) ---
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

// --- FrameworkManager::setupGlobalObservers @ 0x1000745bc (0x1000745bc-0x10007460f inclusive) ---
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

// --- FrameworkManager::storeServicesHandle @ 0x100074610 (0x100074610-0x100074617 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void * FrameworkManager::storeServicesHandle(ID param_1,SEL param_2)

{
  return *(void **)(param_1 + 8);
}

// --- FrameworkManager::setStoreServicesHandle: @ 0x100074618 (0x100074618-0x10007461f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FrameworkManager::setStoreServicesHandle_(ID param_1,SEL param_2,void *param_3)

{
  *(void **)(param_1 + 8) = param_3;
  return;
}

// --- FrameworkManager::appleAccountHandle @ 0x100074620 (0x100074620-0x100074627 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void * FrameworkManager::appleAccountHandle(ID param_1,SEL param_2)

{
  return *(void **)(param_1 + 0x10);
}

// --- FrameworkManager::setAppleAccountHandle: @ 0x100074628 (0x100074628-0x10007462f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FrameworkManager::setAppleAccountHandle_(ID param_1,SEL param_2,void *param_3)

{
  *(void **)(param_1 + 0x10) = param_3;
  return;
}

// --- FrameworkManager::authenticationServicesHandle @ 0x100074630 (0x100074630-0x100074637 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void * FrameworkManager::authenticationServicesHandle(ID param_1,SEL param_2)

{
  return *(void **)(param_1 + 0x18);
}

// --- FrameworkManager::setAuthenticationServicesHandle: @ 0x100074638 (0x100074638-0x10007463f inclusive) ---
/* Function Stack Size: 0x18 bytes */

void FrameworkManager::setAuthenticationServicesHandle_(ID param_1,SEL param_2,void *param_3)

{
  *(void **)(param_1 + 0x18) = param_3;
  return;
}
