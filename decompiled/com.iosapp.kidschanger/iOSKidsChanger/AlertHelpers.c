// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      AlertHelpers
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_cff290d8e6e341aa192a00a5d7987cd95cd2a412d4c870dea8395ae44ff007b3
// ============================================================================
// --- AlertHelpers::getActiveWindow @ 0x10000b110 (0x10000b110-0x10000b24b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AlertHelpers::getActiveWindow(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  local_58 = &local_60;
  local_60 = 0;
  local_50 = 0x3032000000;
  local_48 = FUN_10000b264;
  pcStack_40 = FUN_10000b274;
  local_38 = 0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  local_88 = PTR___NSConcreteStackBlock_100034188;
  local_80 = 0xc2000000;
  local_78 = FUN_10000b27c;
  puStack_70 = &DAT_100034768;
  local_68 = &local_60;
  UIApplication::enumerateObjectsUsingBlock_(IVar1,&local_88);
  IVar1 = local_58[5];
  if (IVar1 == 0) {
    IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar1 = UIApplication::delegate(IVar1);
    IVar1 = UIApplication::window(IVar1);
  }
  __Block_object_dispose(&local_60,8);
  return IVar1;
}

// --- AlertHelpers::getTopMostViewController @ 0x10000b3f8 (0x10000b3f8-0x10000b58f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID AlertHelpers::getTopMostViewController(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  code *local_48;
  code *pcStack_40;
  undefined8 local_38;
  
  local_58 = &local_60;
  local_60 = 0;
  local_50 = 0x3032000000;
  local_48 = FUN_10000b264;
  pcStack_40 = FUN_10000b274;
  local_38 = 0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  local_88 = PTR___NSConcreteStackBlock_100034188;
  local_80 = 0xc2000000;
  local_78 = FUN_10000b5b0;
  puStack_70 = &DAT_100034768;
  local_68 = &local_60;
  UIApplication::enumerateObjectsUsingBlock_(IVar1,&local_88);
  IVar1 = local_58[5];
  if (IVar1 == 0) {
    IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar1 = UIApplication::windows(IVar1);
    IVar1 = UIApplication::firstObject(IVar1);
    local_58[5] = IVar1;
    IVar1 = local_58[5];
  }
  IVar1 = objc_stub::rootViewController(IVar1);
  while (IVar2 = objc_stub::presentedViewController(IVar1), IVar2 != 0) {
    IVar1 = objc_stub::presentedViewController(IVar1);
  }
  __Block_object_dispose(&local_60,8);
  return IVar1;
}

// --- AlertHelpers::injectShudder @ 0x10000b710 (0x10000b710-0x10000b747 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AlertHelpers::injectShudder(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIImpactFeedbackGenerator);
  IVar1 = UIImpactFeedbackGenerator::initWithStyle_(IVar1,1);
  UIImpactFeedbackGenerator::impactOccurred(IVar1);
  return;
}

// --- AlertHelpers::showLoadingOnView: @ 0x10000b748 (0x10000b748-0x10000bb7b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID AlertHelpers::showLoadingOnView_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIView);
  objc_stub::bounds(param_3);
  IVar1 = UIView::initWithFrame_(IVar1);
  IVar2 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3fd999999999999a);
  UIView::setBackgroundColor_(IVar1,IVar2);
  UIView::setTag_(IVar1,9999);
  UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
  objc_stub::addSubview_(param_3,IVar1);
  IVar2 = UIView::topAnchor(IVar1);
  IVar3 = objc_stub::topAnchor(param_3);
  local_88 = UIView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = UIView::bottomAnchor(IVar1);
  IVar3 = objc_stub::bottomAnchor(param_3);
  local_80 = UIView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = UIView::leadingAnchor(IVar1);
  IVar3 = objc_stub::leadingAnchor(param_3);
  local_78 = UIView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = UIView::trailingAnchor(IVar1);
  IVar3 = objc_stub::trailingAnchor(param_3);
  local_70 = UIView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,4);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar2);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UIActivityIndicatorView);
  IVar2 = UIActivityIndicatorView::initWithActivityIndicatorStyle_(IVar2,0x65);
  IVar3 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  UIActivityIndicatorView::setColor_(IVar2,IVar3);
  UIActivityIndicatorView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
  UIView::addSubview_(IVar1,IVar2);
  IVar3 = UIActivityIndicatorView::centerXAnchor(IVar2);
  IVar4 = UIView::centerXAnchor(IVar1);
  local_98 = UIActivityIndicatorView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIActivityIndicatorView::centerYAnchor(IVar2);
  IVar1 = UIView::centerYAnchor(IVar1);
  local_90 = UIActivityIndicatorView::constraintEqualToAnchor_(IVar3,IVar1);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,2);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  UIActivityIndicatorView::startAnimating(IVar2);
  objc_stub::setUserInteractionEnabled_(param_3,0);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar2;
}

// --- AlertHelpers::hideLoading: @ 0x10000bb7c (0x10000bb7c-0x10000bc03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void AlertHelpers::hideLoading_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  
  objc_stub::stopAnimating(param_3);
  self = objc_stub::superview(param_3);
  self_00 = objc_stub::superview(self);
  objc_stub::removeFromSuperview(param_3);
  objc_stub::removeFromSuperview(self);
  if (self_00 != 0) {
    objc_stub::setUserInteractionEnabled_(self_00,1);
  }
  return;
}

// --- AlertHelpers::showAppPicker:fromController:completion: @ 0x10000bc04 (0x10000bc04-0x10000bcc7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void AlertHelpers::showAppPicker_fromController_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  ID IVar2;
  undefined4 uVar3;
  
  IVar2 = param_4;
  IVar1 = _objc_alloc_init(&objc::class_t::AppSelectionViewController);
  uVar3 = (undefined4)IVar2;
  AppSelectionViewController::setAppList_(IVar1,param_3);
  AppSelectionViewController::setOnSelectionComplete_(IVar1,param_5,uVar3);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UINavigationController);
  IVar2 = UINavigationController::initWithRootViewController_(IVar2,IVar1);
  objc_stub::presentViewController_animated_completion_(param_4,IVar2,1,0);
  return;
}
