// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsChanger (arm64 slice SHA-256: f7958a17ee4a3da504d1b8b8b5791f3f388ee3e05603469e5b739b3c61f59e33)
// Module:      Kids_AppDelegate
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_8aee0a3a85ff80a4bc885441fe1ef863fe7e4e227072c24852874b00f0eb4b0b
// ============================================================================
// --- Kids_AppDelegate::application:didFinishLaunchingWithOptions: @ 0x10003f3c8 (0x10003f3c8-0x10003f4d3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool Kids_AppDelegate::application_didFinishLaunchingWithOptions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID self;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIWindow);
  self = _objc_msgSend((ID)&_OBJC_CLASS___UIScreen,"mainScreen");
  _objc_msgSend(self,"bounds");
  IVar1 = _objc_msgSend(IVar1,"initWithFrame:");
  lVar4 = (long)_window;
  uVar2 = *(undefined8 *)(param_1 + lVar4);
  *(ID *)(param_1 + lVar4) = IVar1;
  IVar1 = _objc_alloc(uVar2,&_OBJC_CLASS___UINavigationController);
  uVar2 = _objc_alloc_init(&objc::class_t::Kids_RootViewController);
  IVar1 = _objc_msgSend(IVar1,"initWithRootViewController:",uVar2);
  lVar3 = (long)_rootViewController;
  uVar2 = *(undefined8 *)(param_1 + lVar3);
  *(ID *)(param_1 + lVar3) = IVar1;
  _objc_msgSend(*(ID *)(param_1 + lVar4),"setRootViewController:",uVar2,
                *(undefined8 *)(param_1 + lVar3));
  _objc_msgSend(*(ID *)(param_1 + lVar4),"makeKeyAndVisible");
  return 1;
}

// --- Kids_AppDelegate::window @ 0x10003f4d4 (0x10003f4d4-0x10003f4e3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Kids_AppDelegate::window(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_window);
}

// --- Kids_AppDelegate::setWindow: @ 0x10003f4e4 (0x10003f4e4-0x10003f4f7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Kids_AppDelegate::setWindow_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_window) = param_3;
  return;
}

// --- Kids_AppDelegate::rootViewController @ 0x10003f4f8 (0x10003f4f8-0x10003f507 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Kids_AppDelegate::rootViewController(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_rootViewController);
}

// --- Kids_AppDelegate::setRootViewController: @ 0x10003f508 (0x10003f508-0x10003f51b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Kids_AppDelegate::setRootViewController_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_rootViewController) = param_3;
  return;
}

// --- Kids_AppDelegate::.cxx_destruct @ 0x10003f51c (0x10003f51c-0x10003f55b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_AppDelegate::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_rootViewController) = 0;
  *(undefined8 *)(param_1 + (long)_window) = 0;
  return;
}
