// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCOptionsMenuView
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_59022cdd958c4a51ba200510f07e4e46a08cb9020abb8129bc7629988640bf0a
// ============================================================================
// --- KCOptionsMenuView::initWithFrame: @ 0x100007c70 (0x100007c70-0x100007cbf inclusive) ---
/* Function Stack Size: 0x30 bytes */

ID KCOptionsMenuView::initWithFrame_(ID param_1,SEL param_2,CGRect param_3)

{
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::KCOptionsMenuView;
  local_30 = param_1;
  self = UIView::initWithFrame_
                   ((ID)&local_30,"initWithFrame:",param_3.field0_0x0.field0_0x0,
                    param_3.field0_0x0.field1_0x8,param_3.field1_0x10.field0_0x0,
                    param_3.field1_0x10.field1_0x8);
  if (self != 0) {
    UIView::setupUI(self);
  }
  return self;
}

// --- KCOptionsMenuView::setupUI @ 0x100007cc0 (0x100007cc0-0x100008643 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::setupUI(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  ID self;
  undefined8 local_2f0;
  long lStack_2e8;
  long *local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  ID local_2a8;
  ID local_2a0;
  ID local_298;
  ID local_290;
  undefined1 auStack_288 [128];
  cfstringStruct *local_208;
  cfstringStruct *pcStack_200;
  cfstringStruct *local_1f8;
  cfstringStruct *local_1f0;
  ID local_1e8;
  cfstringStruct *pcStack_1e0;
  cfstringStruct *local_1d8;
  cfstringStruct *pcStack_1d0;
  cfstringStruct *local_1c8;
  cfstringStruct *local_1c0;
  ID local_1b8;
  cfstringStruct *pcStack_1b0;
  cfstringStruct *local_1a8;
  cfstringStruct *pcStack_1a0;
  cfstringStruct *local_198;
  cfstringStruct *local_190;
  ID local_188;
  cfstringStruct *pcStack_180;
  cfstringStruct *local_178;
  cfstringStruct *pcStack_170;
  cfstringStruct *local_168;
  cfstringStruct *local_160;
  ID local_158;
  cfstringStruct *pcStack_150;
  cfstringStruct *local_148;
  cfstringStruct *pcStack_140;
  cfstringStruct *local_138;
  cfstringStruct *local_130;
  ID local_128;
  cfstringStruct *local_120;
  cfstringStruct *local_118;
  cfstringStruct *local_110;
  cfstringStruct *local_108;
  cfstringStruct *local_100;
  ID local_f8;
  cfstringStruct *pcStack_f0;
  cfstringStruct *local_e8;
  cfstringStruct *local_e0;
  cfstringStruct *local_d8;
  cfstringStruct *local_d0;
  ID local_c8;
  cfstringStruct *pcStack_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  objc_stub::setBackgroundColor_(param_1,IVar1);
  IVar1 = objc_stub::layer(param_1);
  objc_stub::setCornerRadius_(IVar1,0x4030000000000000);
  objc_stub::setClipsToBounds_(param_1,1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
  setOptionsStack_(param_1,IVar1);
  IVar1 = optionsStack(param_1);
  objc_stub::setAxis_(IVar1,1);
  IVar1 = optionsStack(param_1);
  objc_stub::setSpacing_(IVar1,0x4020000000000000);
  IVar1 = optionsStack(param_1);
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
  IVar1 = optionsStack(param_1);
  objc_stub::addSubview_(param_1,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::currentLanguage(IVar1);
  local_e8 = &cf_title;
  IVar1 = objc_stub::isEqualToString_(IVar1,&cf_vi);
  local_d0 = &cf_English;
  if ((int)IVar1 == 0) {
    local_d0 = &cf_T;
  }
  local_e0 = &cf_type;
  local_c8 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,1000);
  local_d8 = &cf_icon;
  pcStack_c0 = &cf_globe;
  local_b8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_d0,&local_e8,3);
  local_100 = &cf_DeviceInfo;
  local_118 = &cf_title;
  local_110 = &cf_type;
  local_f8 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,0x3e9);
  local_108 = &cf_icon;
  pcStack_f0 = &cf_info_circle;
  local_b0 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_100,&local_118,3);
  local_130 = &cf_Privacy;
  local_148 = &cf_title;
  pcStack_140 = &cf_type;
  local_128 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,0x3ea);
  local_138 = &cf_icon;
  local_120 = &cf_lock_shield;
  local_a8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_130,&local_148,3);
  local_160 = &cf_Restore;
  local_178 = &cf_title;
  pcStack_170 = &cf_type;
  local_158 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,0x3eb);
  local_168 = &cf_icon;
  pcStack_150 = &cf_arrow_clockwise;
  local_a0 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_160,&local_178,3);
  local_190 = &cf_RestartSrpingboard;
  local_1a8 = &cf_title;
  pcStack_1a0 = &cf_type;
  local_188 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,0x3ec);
  local_198 = &cf_icon;
  pcStack_180 = &cf_restart;
  local_98 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_190,&local_1a8,3);
  local_1c0 = &cf_ChangeSSHPass;
  local_1d8 = &cf_title;
  pcStack_1d0 = &cf_type;
  local_1b8 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,0x3ed);
  local_1c8 = &cf_icon;
  pcStack_1b0 = &cf_bolt_fill;
  local_90 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_1c0,&local_1d8,3);
  local_1f0 = &cf_Logout;
  local_208 = &cf_title;
  pcStack_200 = &cf_type;
  local_1e8 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,0x3ee);
  local_1f8 = &cf_icon;
  pcStack_1e0 = &cf_rectangle_portrait_and_arrow_right;
  local_88 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_1f0,&local_208,3);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b8,7);
  setMenuItems_(param_1,IVar1);
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  lStack_2e8 = 0;
  local_2f0 = 0;
  uStack_2d8 = 0;
  local_2e0 = (long *)0x0;
  IVar1 = menuItems(param_1);
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_2f0,auStack_288,0x10);
  if (IVar2 != 0) {
    lVar6 = *local_2e0;
    do {
      IVar7 = 0;
      do {
        if (*local_2e0 != lVar6) {
          _objc_enumerationMutation(IVar1);
        }
        self = *(ID *)(lStack_2e8 + IVar7 * 8);
        IVar3 = objc_stub::objectForKeyedSubscript_(self,&cf_title);
        IVar4 = objc_stub::objectForKeyedSubscript_(self,&cf_type);
        IVar4 = objc_stub::integerValue(IVar4);
        IVar5 = objc_stub::objectForKeyedSubscript_(self,&cf_icon);
        IVar3 = createOptionButtonWithTitle_type_icon_(param_1,IVar3,IVar4,IVar5);
        IVar4 = optionsStack(param_1);
        objc_stub::addArrangedSubview_(IVar4,IVar3);
        IVar4 = objc_stub::objectForKeyedSubscript_(self,&cf_type);
        IVar5 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,1000);
        IVar4 = objc_stub::isEqual_(IVar4,IVar5);
        if ((int)IVar4 != 0) {
          setLangToggleButton_(param_1,IVar3);
        }
        IVar7 = IVar7 + 1;
      } while (IVar2 != IVar7);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_2f0,auStack_288,0x10);
    } while (IVar2 != 0);
  }
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIView);
  UIView::setContentHuggingPriority_forAxis_(IVar1,0x437a0000,1);
  UIView::setContentCompressionResistancePriority_forAxis_(IVar1,0x437a0000,1);
  IVar2 = optionsStack(param_1);
  objc_stub::addArrangedSubview_(IVar2,IVar1);
  IVar1 = optionsStack(param_1);
  IVar1 = objc_stub::topAnchor(IVar1);
  IVar2 = objc_stub::topAnchor(param_1);
  local_2a8 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4030000000000000,IVar2);
  IVar1 = optionsStack(param_1);
  IVar1 = objc_stub::leadingAnchor(IVar1);
  IVar2 = objc_stub::leadingAnchor(param_1);
  local_2a0 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4030000000000000,IVar2);
  IVar1 = optionsStack(param_1);
  IVar1 = objc_stub::trailingAnchor(IVar1);
  IVar2 = objc_stub::trailingAnchor(param_1);
  local_298 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc030000000000000,IVar2);
  IVar1 = optionsStack(param_1);
  IVar1 = objc_stub::bottomAnchor(IVar1);
  IVar2 = objc_stub::bottomAnchor(param_1);
  local_290 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0xc030000000000000,IVar2);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_2a8,4);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCOptionsMenuView::createOptionButtonWithTitle:type:icon: @ 0x100008644 (0x100008644-0x1000088e7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID KCOptionsMenuView::createOptionButtonWithTitle_type_icon_
             (ID param_1,SEL param_2,ID param_3,long_long param_4,ID param_5)

{
  ID self;
  ID IVar1;
  ID self_00;
  
  self = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,1);
  UIButton::setTitle_forState_(self,param_3,0);
  IVar1 = UIColor::labelColor((ID)&_OBJC_CLASS___UIColor);
  UIButton::setTitleColor_forState_(self,IVar1,0);
  IVar1 = UIFont::systemFontOfSize_weight_
                    ((ID)&_OBJC_CLASS___UIFont,0x402e000000000000,
                     *(undefined8 *)PTR__UIFontWeightMedium_100034110);
  self_00 = UIButton::titleLabel(self);
  UIButton::setFont_(self_00,IVar1);
  IVar1 = UIColor::systemGray6Color((ID)&_OBJC_CLASS___UIColor);
  UIButton::setBackgroundColor_(self,IVar1);
  IVar1 = UIButton::layer(self);
  UIButton::setCornerRadius_(IVar1,0x4024000000000000);
  UIButton::setClipsToBounds_(self,1);
  UIButton::setContentHorizontalAlignment_(self,1);
  UIButton::setContentEdgeInsets_(self,0,0x4030000000000000,0,0x4030000000000000);
  if (param_5 != 0) {
    IVar1 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,param_5);
    UIButton::setImage_forState_(self,IVar1,0);
    IVar1 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor);
    UIButton::setTintColor_(self,IVar1);
    UIButton::setImageEdgeInsets_(self,0,0xc020000000000000,0,0x4020000000000000);
  }
  UIButton::setTag_(self,param_4);
  UIButton::addTarget_action_forControlEvents_(self,param_1,"optionButtonTapped:",0x40);
  UIButton::addTarget_action_forControlEvents_(self,param_1,"optionButtonHighlight:",1);
  UIButton::addTarget_action_forControlEvents_(self,param_1,"optionButtonUnhighlight:",0x1c0);
  IVar1 = UIButton::heightAnchor(self);
  IVar1 = UIButton::constraintEqualToConstant_(IVar1,0x4048000000000000);
  UIButton::setActive_(IVar1,1);
  return self;
}

// --- KCOptionsMenuView::optionButtonTapped: @ 0x1000088e8 (0x1000088e8-0x100008a07 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::optionButtonTapped_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = objc_stub::tag(param_3);
  animateButtonTap_(param_1,param_3);
  if ((long)IVar1 < 0x3eb) {
    if (IVar1 == 1000) {
      handleLanguage(param_1);
      return;
    }
    if (IVar1 == 0x3e9) {
      handleDeviceInfo(param_1);
      return;
    }
    if (IVar1 == 0x3ea) {
      handlePrivacy(param_1);
      return;
    }
  }
  else if ((long)IVar1 < 0x3ed) {
    if (IVar1 == 0x3eb) {
      handleRestore(param_1);
      return;
    }
    if (IVar1 == 0x3ec) {
      handleRestartSpringboard(param_1);
      return;
    }
  }
  else {
    if (IVar1 == 0x3ed) {
      handleSudoPassword(param_1);
      return;
    }
    if (IVar1 == 0x3ee) {
      handleLogout(param_1);
      return;
    }
  }
  return;
}

// --- KCOptionsMenuView::optionButtonHighlight: @ 0x100008a08 (0x100008a08-0x100008a93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::optionButtonHighlight_(ID param_1,SEL param_2,ID param_3)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_100034188;
  local_40 = 0xc2000000;
  local_38 = FUN_100008a94;
  puStack_30 = &DAT_1000342d8;
  local_28 = param_3;
  UIView::animateWithDuration_animations_((ID)&_OBJC_CLASS___UIView,0x3fb999999999999a,&local_48);
  return;
}

// --- KCOptionsMenuView::optionButtonUnhighlight: @ 0x100008b14 (0x100008b14-0x100008b9f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::optionButtonUnhighlight_(ID param_1,SEL param_2,ID param_3)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  local_48 = PTR___NSConcreteStackBlock_100034188;
  local_40 = 0xc2000000;
  local_38 = FUN_100008ba0;
  puStack_30 = &DAT_1000342d8;
  local_28 = param_3;
  UIView::animateWithDuration_animations_((ID)&_OBJC_CLASS___UIView,0x3fb999999999999a,&local_48);
  return;
}

// --- KCOptionsMenuView::animateButtonTap: @ 0x100008c14 (0x100008c14-0x100008cdf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::animateButtonTap_(ID param_1,SEL param_2,ID param_3)

{
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  local_58 = PTR___NSConcreteStackBlock_100034188;
  local_50 = 0xc2000000;
  local_48 = FUN_100008ce0;
  puStack_40 = &DAT_1000342d8;
  local_80 = PTR___NSConcreteStackBlock_100034188;
  local_78 = 0xc2000000;
  local_70 = FUN_100008d34;
  puStack_68 = &DAT_100034648;
  local_60 = param_3;
  local_38 = param_3;
  UIView::animateWithDuration_delay_options_animations_completion_
            ((ID)&_OBJC_CLASS___UIView,0x3fc3333333333333,0,0,&local_58,&local_80);
  return;
}

// --- KCOptionsMenuView::handleLanguage @ 0x100008dec (0x100008dec-0x100008f1f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handleLanguage(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::currentLanguage(IVar2);
  IVar2 = objc_stub::isEqualToString_(IVar2,&cf_en);
  pcVar1 = &cf_vi;
  if ((int)IVar2 == 0) {
    pcVar1 = &cf_en;
  }
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  KCLanguageManager::switchLanguage_(IVar2,(ID)pcVar1);
  updateLanguageButtonTitle_(param_1,(ID)pcVar1);
  IVar2 = objc_stub::isEqualToString_((ID)pcVar1,&cf_vi);
  pcVar1 = &cf_V;
  if ((int)IVar2 == 0) {
    pcVar1 = &cf_Restartappplease;
  }
  IVar2 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4008000000000000,pcVar1,IVar2);
  return;
}

// --- KCOptionsMenuView::handleDeviceInfo @ 0x100008f20 (0x100008f20-0x100008f97 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handleDeviceInfo(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4000000000000000,&::cf__,IVar1);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuShouldCollapse,0);
  return;
}

// --- KCOptionsMenuView::handlePrivacy @ 0x100008f98 (0x100008f98-0x10000900f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handlePrivacy(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4000000000000000,&::cf__,IVar1);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuShouldCollapse,0);
  return;
}

// --- KCOptionsMenuView::handleRestore @ 0x100009010 (0x100009010-0x100009087 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handleRestore(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4000000000000000,&::cf__,IVar1);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuShouldCollapse,0);
  return;
}

// --- KCOptionsMenuView::handleRestartSpringboard @ 0x100009088 (0x100009088-0x10000917b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handleRestartSpringboard(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  local_48 = &cf_action;
  pcStack_40 = &cf_sbreload;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,&local_48,1);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuOptionSelected,IVar2);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuShouldCollapse,0);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCOptionsMenuView::handleSudoPassword @ 0x10000917c (0x10000917c-0x10000926f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handleSudoPassword(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  local_48 = &cf_action;
  pcStack_40 = &cf_sudopw;
  IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,&local_48,1);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuOptionSelected,IVar2);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::postNotificationName_object_(IVar1,&cf_KCMenuShouldCollapse,0);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCOptionsMenuView::handleLogout @ 0x100009270 (0x100009270-0x100009377 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::handleLogout(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  
  self = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                   ((ID)&_OBJC_CLASS___UIAlertController,&cf_Logout,&cf_Areyousure_,1);
  IVar1 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)&_OBJC_CLASS___UIAlertAction,&cf_Cancel,1,0);
  UIAlertController::addAction_(self,IVar1);
  IVar1 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)&_OBJC_CLASS___UIAlertAction,&cf_Logout,2,
                     &PTR___NSConcreteGlobalBlock_100034698);
  UIAlertController::addAction_(self,IVar1);
  IVar1 = findRootViewController(param_1);
  if (IVar1 != 0) {
    objc_stub::presentViewController_animated_completion_(IVar1,self,1,0);
  }
  return;
}

// --- KCOptionsMenuView::updateLanguageButtonTitle: @ 0x1000094e0 (0x1000094e0-0x1000095bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::updateLanguageButtonTitle_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  
  IVar2 = langToggleButton(param_1);
  if (IVar2 != 0) {
    IVar2 = langToggleButton(param_1);
    IVar2 = objc_stub::tag(IVar2);
    if (IVar2 == 1000) {
      IVar2 = objc_stub::isEqualToString_(param_3,&cf_vi);
      pcVar1 = &cf_T;
      if ((int)IVar2 == 0) {
        pcVar1 = &cf_English;
      }
      IVar2 = langToggleButton(param_1);
      objc_stub::setTitle_forState_(IVar2,pcVar1,0);
    }
  }
  return;
}

// --- KCOptionsMenuView::findRootViewController @ 0x1000095bc (0x1000095bc-0x10000988f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID KCOptionsMenuView::findRootViewController(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  undefined8 local_1e0;
  long lStack_1d8;
  long *local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  long lStack_198;
  long *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 auStack_158 [128];
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  lStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  local_190 = (long *)0x0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_1a0,auStack_d8,0x10);
  if (IVar2 != 0) {
    lVar7 = *local_190;
    do {
      IVar8 = 0;
      do {
        if (*local_190 != lVar7) {
          _objc_enumerationMutation(IVar1);
        }
        IVar6 = *(ID *)(lStack_198 + IVar8 * 8);
        IVar3 = objc_stub::activationState(IVar6);
        if (IVar3 == 0) {
          if (IVar6 == 0) goto LAB_10000975c;
          uStack_1b8 = 0;
          local_1c0 = 0;
          uStack_1a8 = 0;
          uStack_1b0 = 0;
          lStack_1d8 = 0;
          local_1e0 = 0;
          uStack_1c8 = 0;
          local_1d0 = (long *)0x0;
          IVar1 = objc_stub::windows(IVar6);
          IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar1,&local_1e0,auStack_158,0x10);
          if (IVar2 == 0) goto LAB_10000975c;
          lVar7 = *local_1d0;
          goto LAB_1000096fc;
        }
        IVar8 = IVar8 + 1;
      } while (IVar2 != IVar8);
      IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_1a0,auStack_d8,0x10);
    } while (IVar2 != 0);
  }
  goto LAB_10000975c;
LAB_1000096fc:
  do {
    IVar8 = 0;
    do {
      if (*local_1d0 != lVar7) {
        _objc_enumerationMutation(IVar1);
      }
      IVar6 = *(ID *)(lStack_1d8 + IVar8 * 8);
      IVar3 = objc_stub::isKeyWindow(IVar6);
      if ((IVar3 & 1) != 0) {
        if (IVar6 != 0) goto LAB_1000097a0;
        goto LAB_10000975c;
      }
      IVar8 = IVar8 + 1;
    } while (IVar2 != IVar8);
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_1e0,auStack_158,0x10)
    ;
  } while (IVar2 != 0);
LAB_10000975c:
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::windows(IVar1);
  IVar6 = UIApplication::firstObject(IVar1);
LAB_1000097a0:
  IVar1 = objc_stub::rootViewController(IVar6);
  uVar4 = _objc_opt_class(&_OBJC_CLASS___UINavigationController);
  uVar5 = _objc_opt_isKindOfClass(IVar1,uVar4);
  if ((uVar5 & 1) == 0) {
    uVar4 = _objc_opt_class(&_OBJC_CLASS___UITabBarController);
    uVar5 = _objc_opt_isKindOfClass(IVar1,uVar4);
    if ((uVar5 & 1) != 0) {
      IVar1 = objc_stub::selectedViewController(IVar1);
    }
  }
  else {
    IVar1 = objc_stub::topViewController(IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- KCOptionsMenuView::dealloc @ 0x100009890 (0x100009890-0x1000098f7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::dealloc(ID param_1,SEL param_2)

{
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::removeObserver_(self,param_1);
  pcStack_28 = &objc::class_t::KCOptionsMenuView;
  local_30 = param_1;
  UIView::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- KCOptionsMenuView::langToggleButton @ 0x1000098f8 (0x1000098f8-0x100009907 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCOptionsMenuView::langToggleButton(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_langToggleButton);
}

// --- KCOptionsMenuView::setLangToggleButton: @ 0x100009908 (0x100009908-0x10000991b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::setLangToggleButton_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_langToggleButton) = param_3;
  return;
}

// --- KCOptionsMenuView::optionsStack @ 0x10000991c (0x10000991c-0x10000992b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCOptionsMenuView::optionsStack(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_optionsStack);
}

// --- KCOptionsMenuView::setOptionsStack: @ 0x10000992c (0x10000992c-0x10000993f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::setOptionsStack_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_optionsStack) = param_3;
  return;
}

// --- KCOptionsMenuView::menuItems @ 0x100009940 (0x100009940-0x10000994f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCOptionsMenuView::menuItems(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_menuItems);
}

// --- KCOptionsMenuView::setMenuItems: @ 0x100009950 (0x100009950-0x100009963 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCOptionsMenuView::setMenuItems_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_menuItems) = param_3;
  return;
}

// --- KCOptionsMenuView::.cxx_destruct @ 0x100009964 (0x100009964-0x1000099b7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCOptionsMenuView::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_menuItems) = 0;
  *(undefined8 *)(param_1 + (long)_optionsStack) = 0;
  *(undefined8 *)(param_1 + (long)_langToggleButton) = 0;
  return;
}
