// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCAppDelegate
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_94bad69f9f8ae6e06c45fa3075dd53b102d27f1c4012ba20ce101f9ffbda79d2
// ============================================================================
// --- KCAppDelegate::resizeImage:toSize: @ 0x1000040bc (0x1000040bc-0x10000415b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID __thiscall
KCAppDelegate::resizeImage_toSize_
          (KCAppDelegate *this,ID param_1,SEL param_2,ID param_3,CGSize param_4)

{
  ID IVar1;
  
  _UIGraphicsBeginImageContextWithOptions(param_4.field0_0x0,param_4.field1_0x8,0,0);
  objc_stub::drawInRect_((ID)param_2,0,0,param_4.field0_0x0,param_4.field1_0x8);
  IVar1 = _UIGraphicsGetImageFromCurrentImageContext(0);
  _UIGraphicsEndImageContext();
  IVar1 = objc_stub::imageWithRenderingMode_(IVar1,2);
  return IVar1;
}

// --- KCAppDelegate::application:didFinishLaunchingWithOptions: @ 0x10000415c (0x10000415c-0x100004703 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool KCAppDelegate::application_didFinishLaunchingWithOptions_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  CGSize CVar10;
  ID local_88;
  ID IStack_80;
  ID local_78;
  ID IStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1000341a0;
  requestNetworkPermission(param_1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIWindow);
  IVar2 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar2);
  IVar1 = UIWindow::initWithFrame_(IVar1);
  setWindow_(param_1,IVar1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UITabBarController);
  uVar3 = _objc_alloc_init(&objc::class_t::KCRootViewController);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UINavigationController);
  IVar2 = UINavigationController::initWithRootViewController_(IVar2,uVar3);
  IVar4 = _objc_alloc(&_OBJC_CLASS___UITabBarItem);
  IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar5 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_H_DASH);
  IVar6 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_house_fill);
  IVar4 = UITabBarItem::initWithTitle_image_tag_(IVar4,IVar5,IVar6,0);
  UINavigationController::setTabBarItem_(IVar2,IVar4);
  IVar4 = _objc_alloc_init(&objc::class_t::KCRRSManager);
  objc_stub::setTitle_(IVar4,&cf_RRSManager);
  IVar5 = _objc_alloc(&_OBJC_CLASS___UINavigationController);
  IVar4 = UINavigationController::initWithRootViewController_(IVar5,IVar4);
  IVar5 = UIImage::imageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_RRSIcon);
  CVar10.field1_0x8 = 40.0;
  CVar10.field0_0x0 = 40.0;
  IVar5 = resizeImage_toSize_(param_1,IVar5,CVar10);
  IVar6 = _objc_alloc(&_OBJC_CLASS___UITabBarItem);
  IVar7 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar7 = KCLanguageManager::localizedStringForKey_(IVar7,(ID)&cf_H_RRS);
  IVar5 = UITabBarItem::initWithTitle_image_tag_(IVar6,IVar7,IVar5,1);
  UINavigationController::setTabBarItem_(IVar4,IVar5);
  IVar5 = _objc_alloc_init(&objc::class_t::KCUtilitiesViewController);
  objc_stub::setTitle_(IVar5,&cf_Utilities);
  IVar6 = _objc_alloc(&_OBJC_CLASS___UINavigationController);
  IVar5 = UINavigationController::initWithRootViewController_(IVar6,IVar5);
  IVar6 = _objc_alloc(&_OBJC_CLASS___UITabBarItem);
  IVar7 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar7 = KCLanguageManager::localizedStringForKey_(IVar7,(ID)&cf_H_UTILS);
  IVar8 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_slider_horizontal_3);
  IVar6 = UITabBarItem::initWithTitle_image_tag_(IVar6,IVar7,IVar8,2);
  UINavigationController::setTabBarItem_(IVar5,IVar6);
  IVar6 = _objc_alloc_init(&objc::class_t::KCSettingsViewController);
  objc_stub::setTitle_(IVar6,&cf_Settings);
  IVar7 = _objc_alloc(&_OBJC_CLASS___UINavigationController);
  IVar6 = UINavigationController::initWithRootViewController_(IVar7,IVar6);
  IVar7 = _objc_alloc(&_OBJC_CLASS___UITabBarItem);
  IVar8 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar8 = KCLanguageManager::localizedStringForKey_(IVar8,(ID)&cf_H_SETTINGS);
  IVar9 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_gearshape_fill);
  IVar7 = UITabBarItem::initWithTitle_image_tag_(IVar7,IVar8,IVar9,3);
  UINavigationController::setTabBarItem_(IVar6,IVar7);
  local_88 = IVar2;
  IStack_80 = IVar4;
  local_78 = IVar5;
  IStack_70 = IVar6;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,4);
  UITabBarController::setViewControllers_(IVar1,IVar2);
  UITabBarController::setDelegate_(IVar1,param_1);
  IVar2 = window(param_1);
  setRootViewController_(IVar2,IVar1);
  IVar2 = window(param_1);
  objc_stub::makeKeyAndVisible(IVar2);
  registerDefaultSettings(param_1);
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar2 = NSUserDefaults::boolForKey_(IVar2,&cf_is_auto_rrs_enabled);
  if ((int)IVar2 != 0) {
    FUN_10000aec0(0x4014000000000000,&cf__,0);
    UITabBarController::setSelectedIndex_(IVar1,1);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return 1;
}

// --- KCAppDelegate::tabBarController:animationControllerForTransitionFromViewController:toViewController: @ 0x100004704 (0x100004704-0x10000471f inclusive) ---
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID KCAppDelegate::
   tabBarController_animationControllerForTransitionFromViewController_toViewController_
             (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  ID IVar1;
  
  IVar1 = _objc_alloc_init(&objc::class_t::TransitionAnimation);
  return IVar1;
}

// --- KCAppDelegate::tabBarController:didSelectViewController: @ 0x100004720 (0x100004720-0x100004807 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCAppDelegate::tabBarController_didSelectViewController_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___UINavigationController);
  uVar2 = _objc_opt_isKindOfClass(param_4,uVar1);
  if ((uVar2 & 1) != 0) {
    IVar3 = objc_stub::topViewController(param_4);
    IVar4 = objc_stub::tabBarItem(param_4);
    IVar4 = objc_stub::tag(IVar4);
    if (IVar4 == 2) {
      uVar1 = _objc_opt_class(&objc::class_t::KCUtilitiesViewController);
      uVar2 = _objc_opt_isKindOfClass(IVar3,uVar1);
      if ((uVar2 & 1) != 0) {
        IVar3 = objc_stub::topViewController(param_4);
        objc_stub::refreshData(IVar3);
      }
    }
  }
  return;
}

// --- KCAppDelegate::registerDefaultSettings @ 0x100004808 (0x100004808-0x1000049ef inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCAppDelegate::registerDefaultSettings(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  cfstringStruct *local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *local_98;
  cfstringStruct *local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  self = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  local_b8 = &cf_kKEY_PROOF_DEVICE_ENABLED;
  local_88 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  local_b0 = &cf_kKEY_BYPASS_JB_ENABLED;
  local_80 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  local_a8 = &cf_kKEY_PROOF_BYIP_ENABLED;
  local_78 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  local_a0 = &cf_kKEY_PROOF_TZ_ENABLED;
  local_70 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  local_98 = &cf_kKEY_PROOF_LANG_ENABLED;
  local_68 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  local_90 = &cf_kKEY_PROOF_IDFA_ENABLED;
  local_60 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,1);
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_88,&local_b8,6);
  NSUserDefaults::registerDefaults_(self,IVar1);
  NSUserDefaults::synchronize(self);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCAppDelegate::requestNetworkPermission @ 0x1000049f0 (0x1000049f0-0x100004a73 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCAppDelegate::requestNetworkPermission(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  uVar1 = _nw_path_monitor_create();
  _nw_path_monitor_set_queue(uVar1,PTR___dispatch_main_q_1000341b0);
  local_48 = PTR___NSConcreteStackBlock_100034188;
  local_40 = 0xc2000000;
  local_38 = FUN_100004a74;
  puStack_30 = &DAT_100034308;
  local_28 = param_1;
  _nw_path_monitor_set_update_handler(uVar1,&local_48);
  _nw_path_monitor_start(uVar1);
  return;
}

// --- KCAppDelegate::window @ 0x100004b3c (0x100004b3c-0x100004b4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCAppDelegate::window(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_window);
}

// --- KCAppDelegate::setWindow: @ 0x100004b4c (0x100004b4c-0x100004b5f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCAppDelegate::setWindow_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_window) = param_3;
  return;
}

// --- KCAppDelegate::rootViewController @ 0x100004b60 (0x100004b60-0x100004b6f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCAppDelegate::rootViewController(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_rootViewController);
}

// --- KCAppDelegate::setRootViewController: @ 0x100004b70 (0x100004b70-0x100004b83 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCAppDelegate::setRootViewController_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_rootViewController) = param_3;
  return;
}

// --- KCAppDelegate::.cxx_destruct @ 0x100004b84 (0x100004b84-0x100004bc3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCAppDelegate::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_rootViewController) = 0;
  *(undefined8 *)(param_1 + (long)_window) = 0;
  return;
}
