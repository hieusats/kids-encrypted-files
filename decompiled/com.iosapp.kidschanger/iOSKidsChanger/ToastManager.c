// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      ToastManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_9d3aa4a2ea3d2ca28faa438bc97c912f314355784015fc6c7cc90042169c4dcf
// ============================================================================
// --- ToastManager::shared @ 0x10000c540 (0x10000c540-0x10000c5b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID ToastManager::shared(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_100034188;
  local_30 = 0xc0000000;
  local_28 = FUN_10000c5b4;
  puStack_20 = &DAT_100034338;
  if (DAT_100043568 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_100043568,&local_38);
  }
  return DAT_100043560;
}

// --- ToastManager::showToastInView:message: @ 0x10000c5dc (0x10000c5dc-0x10000c7b7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void ToastManager::showToastInView_message_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined8 uVar2;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIView);
    IVar1 = UIView::initWithFrame_(IVar1,0,0,0x4069000000000000,0x404e000000000000);
    *(ID *)(param_1 + 0x10) = IVar1;
    IVar1 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3fe999999999999a);
    objc_stub::setBackgroundColor_(*(ID *)(param_1 + 0x10),IVar1);
    IVar1 = objc_stub::layer(*(ID *)(param_1 + 0x10));
    objc_stub::setCornerRadius_(IVar1,0x4028000000000000);
    IVar1 = _objc_alloc(&_OBJC_CLASS___UILabel);
    objc_stub::bounds(*(ID *)(param_1 + 0x10));
    IVar1 = UILabel::initWithFrame_(IVar1);
    uVar2 = *(undefined8 *)(param_1 + 0x18);
    *(ID *)(param_1 + 0x18) = IVar1;
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor,uVar2);
    objc_stub::setTextColor_(*(ID *)(param_1 + 0x18),IVar1);
    objc_stub::setTextAlignment_(*(ID *)(param_1 + 0x18),1);
    IVar1 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                       *(undefined8 *)PTR__UIFontWeightMedium_100034110);
    objc_stub::setFont_(*(ID *)(param_1 + 0x18),IVar1);
    objc_stub::addSubview_(*(ID *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  }
  objc_stub::setText_(*(ID *)(param_1 + 0x18),param_4);
  objc_stub::center(param_3);
  objc_stub::setCenter_(*(ID *)(param_1 + 0x10));
  IVar1 = objc_stub::superview(*(ID *)(param_1 + 0x10));
  if (IVar1 == 0) {
    objc_stub::addSubview_(param_3,*(undefined8 *)(param_1 + 0x10));
  }
  return;
}

// --- ToastManager::showToastInView:message:duration: @ 0x10000c7b8 (0x10000c7b8-0x10000cbcb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void ToastManager::showToastInView_message_duration_
               (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5)

{
  ID IVar1;
  ID self;
  double extraout_d0;
  double dVar2;
  double in_d2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  
  if (*(long *)(param_1 + 8) == 0) {
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIWindow);
    self = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
    UIScreen::bounds(self);
    IVar1 = UIWindow::initWithFrame_(IVar1);
    *(ID *)(param_1 + 8) = IVar1;
    objc_stub::setWindowLevel_
              (*(ID *)(param_1 + 8),*(double *)PTR__UIWindowLevelAlert_100034150 + 1.0);
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(*(ID *)(param_1 + 8),IVar1);
    objc_stub::setHidden_(*(ID *)(param_1 + 8),0);
    objc_stub::setUserInteractionEnabled_(*(ID *)(param_1 + 8),0);
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIView);
    uVar4 = *(undefined8 *)PTR__CGRectZero_100034170;
    uVar5 = *(undefined8 *)(PTR__CGRectZero_100034170 + 8);
    in_d2 = *(double *)(PTR__CGRectZero_100034170 + 0x10);
    uVar6 = *(undefined8 *)(PTR__CGRectZero_100034170 + 0x18);
    IVar1 = UIView::initWithFrame_(IVar1,uVar4,uVar5,in_d2,uVar6);
    *(ID *)(param_1 + 0x10) = IVar1;
    IVar1 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3feb333333333333);
    objc_stub::setBackgroundColor_(*(ID *)(param_1 + 0x10),IVar1);
    IVar1 = objc_stub::layer(*(ID *)(param_1 + 0x10));
    objc_stub::setCornerRadius_(IVar1,0x4024000000000000);
    IVar1 = _objc_alloc(&_OBJC_CLASS___UILabel);
    IVar1 = UILabel::initWithFrame_(IVar1,uVar4,uVar5,in_d2,uVar6);
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    *(ID *)(param_1 + 0x18) = IVar1;
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor,uVar4);
    objc_stub::setTextColor_(*(ID *)(param_1 + 0x18),IVar1);
    objc_stub::setTextAlignment_(*(ID *)(param_1 + 0x18),1);
    IVar1 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                       *(undefined8 *)PTR__UIFontWeightMedium_100034110);
    objc_stub::setFont_(*(ID *)(param_1 + 0x18),IVar1);
    objc_stub::setNumberOfLines_(*(ID *)(param_1 + 0x18),0);
    objc_stub::addSubview_(*(ID *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
    objc_stub::addSubview_(*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  }
  IVar1 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar1);
  objc_stub::setText_(*(ID *)(param_1 + 0x18),param_4);
  IVar1 = UIColor::yellowColor((ID)&_OBJC_CLASS___UIColor);
  objc_stub::setTextColor_(*(ID *)(param_1 + 0x18),IVar1);
  dVar2 = 1.79769313486232e+308;
  objc_stub::sizeThatFits_(*(ID *)(param_1 + 0x18),in_d2 + -40.0 + -20.0,0x7fefffffffffffff);
  objc_stub::setFrame_
            (*(ID *)(param_1 + 0x18),0x4024000000000000,0x4014000000000000,extraout_d0,dVar2);
  dVar3 = extraout_d0 + 20.0;
  objc_stub::setFrame_(*(ID *)(param_1 + 0x10),0,0,dVar3,dVar2 + 10.0);
  IVar1 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar1);
  objc_stub::setCenter_(*(ID *)(param_1 + 0x10),dVar3 * 0.5,0x4059000000000000);
  objc_stub::setHidden_(*(ID *)(param_1 + 8),0);
  objc_stub::setAlpha_(*(ID *)(param_1 + 0x10),0);
  local_a8 = PTR___NSConcreteStackBlock_100034188;
  local_a0 = 0xc2000000;
  local_98 = FUN_10000cbcc;
  puStack_90 = &DAT_1000342d8;
  local_88 = param_1;
  UIView::animateWithDuration_animations_((ID)&_OBJC_CLASS___UIView,0x3fd3333333333333,&local_a8);
  NSObject::cancelPreviousPerformRequestsWithTarget_selector_object_
            ((ID)&_OBJC_CLASS___NSObject,param_1,"hideToast",0);
  objc_stub::performSelector_withObject_afterDelay_(param_1,param_5,"hideToast",0);
  return;
}

// --- ToastManager::showToastInView:message:duration:txtColor: @ 0x10000cbdc (0x10000cbdc-0x10000d027 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

void ToastManager::showToastInView_message_duration_txtColor_
               (ID param_1,SEL param_2,ID param_3,ID param_4,double param_5,ID param_6)

{
  ID IVar1;
  ID self;
  double extraout_d0;
  double dVar2;
  double in_d2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  
  if (*(long *)(param_1 + 8) == 0) {
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIWindow);
    self = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
    UIScreen::bounds(self);
    IVar1 = UIWindow::initWithFrame_(IVar1);
    *(ID *)(param_1 + 8) = IVar1;
    objc_stub::setWindowLevel_
              (*(ID *)(param_1 + 8),*(double *)PTR__UIWindowLevelAlert_100034150 + 1.0);
    IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(*(ID *)(param_1 + 8),IVar1);
    objc_stub::setHidden_(*(ID *)(param_1 + 8),0);
    objc_stub::setUserInteractionEnabled_(*(ID *)(param_1 + 8),0);
  }
  if (*(long *)(param_1 + 0x10) == 0) {
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIView);
    uVar4 = *(undefined8 *)PTR__CGRectZero_100034170;
    uVar5 = *(undefined8 *)(PTR__CGRectZero_100034170 + 8);
    in_d2 = *(double *)(PTR__CGRectZero_100034170 + 0x10);
    uVar6 = *(undefined8 *)(PTR__CGRectZero_100034170 + 0x18);
    IVar1 = UIView::initWithFrame_(IVar1,uVar4,uVar5,in_d2,uVar6);
    *(ID *)(param_1 + 0x10) = IVar1;
    IVar1 = UIColor::colorWithWhite_alpha_((ID)&_OBJC_CLASS___UIColor,0,0x3feb333333333333);
    objc_stub::setBackgroundColor_(*(ID *)(param_1 + 0x10),IVar1);
    IVar1 = objc_stub::layer(*(ID *)(param_1 + 0x10));
    objc_stub::setCornerRadius_(IVar1,0x4024000000000000);
    IVar1 = _objc_alloc(&_OBJC_CLASS___UILabel);
    IVar1 = UILabel::initWithFrame_(IVar1,uVar4,uVar5,in_d2,uVar6);
    uVar4 = *(undefined8 *)(param_1 + 0x18);
    *(ID *)(param_1 + 0x18) = IVar1;
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor,uVar4);
    objc_stub::setTextColor_(*(ID *)(param_1 + 0x18),IVar1);
    objc_stub::setTextAlignment_(*(ID *)(param_1 + 0x18),1);
    IVar1 = UIFont::systemFontOfSize_weight_
                      ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                       *(undefined8 *)PTR__UIFontWeightMedium_100034110);
    objc_stub::setFont_(*(ID *)(param_1 + 0x18),IVar1);
    objc_stub::setNumberOfLines_(*(ID *)(param_1 + 0x18),0);
    objc_stub::addSubview_(*(ID *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
    objc_stub::addSubview_(*(ID *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  }
  IVar1 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar1);
  objc_stub::setText_(*(ID *)(param_1 + 0x18),param_4);
  if (param_6 == 0) {
    IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setTextColor_(*(ID *)(param_1 + 0x18),IVar1);
  }
  else {
    objc_stub::setTextColor_(*(ID *)(param_1 + 0x18),param_6);
  }
  dVar2 = 1.79769313486232e+308;
  objc_stub::sizeThatFits_(*(ID *)(param_1 + 0x18),in_d2 + -40.0 + -20.0,0x7fefffffffffffff);
  objc_stub::setFrame_
            (*(ID *)(param_1 + 0x18),0x4024000000000000,0x4014000000000000,extraout_d0,dVar2);
  dVar3 = extraout_d0 + 20.0;
  objc_stub::setFrame_(*(ID *)(param_1 + 0x10),0,0,dVar3,dVar2 + 10.0);
  IVar1 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar1);
  objc_stub::setCenter_(*(ID *)(param_1 + 0x10),dVar3 * 0.5,0x4059000000000000);
  objc_stub::setHidden_(*(ID *)(param_1 + 8),0);
  objc_stub::setAlpha_(*(ID *)(param_1 + 0x10),0);
  local_a8 = PTR___NSConcreteStackBlock_100034188;
  local_a0 = 0xc2000000;
  local_98 = FUN_10000d028;
  puStack_90 = &DAT_1000342d8;
  local_88 = param_1;
  UIView::animateWithDuration_animations_((ID)&_OBJC_CLASS___UIView,0x3fd3333333333333,&local_a8);
  NSObject::cancelPreviousPerformRequestsWithTarget_selector_object_
            ((ID)&_OBJC_CLASS___NSObject,param_1,"hideToast",0);
  objc_stub::performSelector_withObject_afterDelay_(param_1,param_5,"hideToast",0);
  return;
}

// --- ToastManager::hideToast @ 0x10000d038 (0x10000d038-0x10000d0df inclusive) ---
/* Function Stack Size: 0x10 bytes */

void ToastManager::hideToast(ID param_1,SEL param_2)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  undefined *puStack_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  NSObject::cancelPreviousPerformRequestsWithTarget_selector_object_
            ((ID)&_OBJC_CLASS___NSObject,param_1,"hideToast",0);
  puStack_48 = PTR___NSConcreteStackBlock_100034188;
  local_40 = 0xc2000000;
  local_38 = FUN_10000d0e0;
  puStack_30 = &DAT_1000342d8;
  local_70 = PTR___NSConcreteStackBlock_100034188;
  local_68 = 0xc2000000;
  local_60 = FUN_10000d0f0;
  puStack_58 = &DAT_100034648;
  local_50 = param_1;
  local_28 = param_1;
  UIView::animateWithDuration_animations_completion_
            ((ID)&_OBJC_CLASS___UIView,0x3fd3333333333333,&puStack_48,&local_70);
  return;
}

// --- ToastManager::.cxx_destruct @ 0x10000d124 (0x10000d124-0x10000d15f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void ToastManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
