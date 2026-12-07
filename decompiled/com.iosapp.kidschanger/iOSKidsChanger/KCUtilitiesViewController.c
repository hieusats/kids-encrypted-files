// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCUtilitiesViewController
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0dfe8bc49d737810da284fbbc38636c038a638b20082413267fc7e7e84593dac
// ============================================================================
// --- KCUtilitiesViewController::viewDidLoad @ 0x10001e864 (0x10001e864-0x10001ea27 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCUtilitiesViewController::viewDidLoad(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_40;
  class_t *pcStack_38;
  
  pcStack_38 = &objc::class_t::KCUtilitiesViewController;
  local_40 = param_1;
  UIViewController::viewDidLoad((ID)&local_40,"viewDidLoad");
  setIsExtExpanded_(param_1,0);
  IVar1 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = objc_stub::view(param_1);
  objc_stub::setBackgroundColor_(IVar2,IVar1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  setDisplayLabelModel_(param_1,IVar1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  setDisplayLabeliOS_(param_1,IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UITableView);
  IVar2 = objc_stub::view(param_1);
  objc_stub::bounds(IVar2);
  IVar1 = UITableView::initWithFrame_style_(IVar1,1);
  setTableView_(param_1,IVar1);
  IVar1 = tableView(param_1);
  objc_stub::setDelegate_(IVar1,param_1);
  IVar1 = tableView(param_1);
  objc_stub::setDataSource_(IVar1,param_1);
  IVar1 = objc_stub::view(param_1);
  IVar2 = tableView(param_1);
  objc_stub::addSubview_(IVar1,IVar2);
  loadSavedSettings(param_1);
  return;
}

// --- KCUtilitiesViewController::numberOfSectionsInTableView: @ 0x10001ea28 (0x10001ea28-0x10001ea2f inclusive) ---
/* Function Stack Size: 0x18 bytes */

long_long KCUtilitiesViewController::numberOfSectionsInTableView_(ID param_1,SEL param_2,ID param_3)

{
  return 4;
}

// --- KCUtilitiesViewController::tableView:numberOfRowsInSection: @ 0x10001ea30 (0x10001ea30-0x10001eb03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

long_long KCUtilitiesViewController::tableView_numberOfRowsInSection_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  long_long lVar1;
  bool bVar2;
  ID IVar3;
  
  if ((long)param_4 < 2) {
    if (param_4 == 0) {
      bVar2 = isExtExpanded(param_1);
      if (bVar2 == 0) {
        return 0;
      }
      IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
      IVar3 = NSUserDefaults::boolForKey_(IVar3,&cf_kKEY_EXT_BLOCK_COUNTRY);
      lVar1 = 6;
      if ((int)IVar3 != 0) {
        lVar1 = 7;
      }
      return lVar1;
    }
    if (param_4 == 1) {
      return 4;
    }
  }
  else {
    if (param_4 == 2) {
      return 3;
    }
    if (param_4 == 3) {
      return 5;
    }
  }
  return 0xffffffffffffffff;
}

// --- KCUtilitiesViewController::tableView:viewForHeaderInSection: @ 0x10001eb04 (0x10001eb04-0x10001ef77 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCUtilitiesViewController::tableView_viewForHeaderInSection_
             (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  bool bVar1;
  int iVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  undefined **ppuVar7;
  ID IVar8;
  long lVar9;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_e8 [128];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar3 = objc_stub::dequeueReusableHeaderFooterViewWithIdentifier_(param_3,&cf_CustomHeaderId);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___UITableViewHeaderFooterView);
    IVar3 = UITableViewHeaderFooterView::initWithReuseIdentifier_(IVar3,&cf_CustomHeaderId);
  }
  IVar8 = 0;
  if ((long)param_4 < 2) {
    if (param_4 != 0) {
      if (param_4 != 1) goto LAB_10001ef30;
      IVar8 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      ppuVar7 = &PTR_cf_MAIN_OPTIONS_1000345b0;
      goto LAB_10001ec68;
    }
    bVar1 = isExtExpanded(param_1);
    IVar8 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    KCLanguageManager::localizedStringForKey_(IVar8,(ID)&cf_EXTENSIONS);
    if ((bVar1 & 1) == 0) {
      pcVar6 = &cf__;
    }
    else {
      pcVar6 = &cf__;
    }
    IVar8 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,pcVar6);
  }
  else {
    if (param_4 == 2) {
      IVar8 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      ppuVar7 = &PTR_cf_CONFIGURATIONS_1000345b8;
    }
    else {
      if (param_4 != 3) goto LAB_10001ef30;
      IVar8 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      ppuVar7 = &PTR_cf_ADVANCED_OPTIONS_1000345c0;
    }
LAB_10001ec68:
    IVar8 = KCLanguageManager::localizedStringForKey_(IVar8,(ID)*ppuVar7);
  }
  iVar2 = FUN_100021688(2,0xe,0,0);
  if (iVar2 == 0) {
    IVar4 = UITableViewHeaderFooterView::textLabel(IVar3);
    UITableViewHeaderFooterView::setText_(IVar4,IVar8);
    IVar8 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor);
    IVar4 = UITableViewHeaderFooterView::textLabel(IVar3);
    UITableViewHeaderFooterView::setTextColor_(IVar4,IVar8);
    IVar8 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x402e000000000000);
    IVar4 = UITableViewHeaderFooterView::textLabel(IVar3);
    UITableViewHeaderFooterView::setFont_(IVar4,IVar8);
  }
  else {
    IVar4 = UITableViewHeaderFooterView::defaultContentConfiguration(IVar3);
    UITableViewHeaderFooterView::setText_(IVar4,IVar8);
    IVar8 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor);
    IVar5 = UITableViewHeaderFooterView::textProperties(IVar4);
    UITableViewHeaderFooterView::setColor_(IVar5,IVar8);
    IVar8 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x402e000000000000);
    IVar5 = UITableViewHeaderFooterView::textProperties(IVar4);
    UITableViewHeaderFooterView::setFont_(IVar5,IVar8);
    UITableViewHeaderFooterView::setContentConfiguration_(IVar3,IVar4);
  }
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar8 = UITableViewHeaderFooterView::gestureRecognizers(IVar3);
  IVar4 = UITableViewHeaderFooterView::countByEnumeratingWithState_objects_count_
                    (IVar8,&local_130,auStack_e8,0x10);
  if (IVar4 != 0) {
    lVar9 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar9) {
          _objc_enumerationMutation(IVar8);
        }
        UITableViewHeaderFooterView::removeGestureRecognizer_
                  (IVar3,*(undefined8 *)(lStack_128 + IVar5 * 8));
        IVar5 = IVar5 + 1;
      } while (IVar4 != IVar5);
      IVar4 = UITableViewHeaderFooterView::countByEnumeratingWithState_objects_count_
                        (IVar8,&local_130,auStack_e8,0x10);
    } while (IVar4 != 0);
  }
  if (param_4 == 0) {
    UITableViewHeaderFooterView::setUserInteractionEnabled_(IVar3,1);
    IVar8 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
    IVar8 = UITapGestureRecognizer::initWithTarget_action_(IVar8,param_1,"toggleExtensionsSection:")
    ;
    UITableViewHeaderFooterView::addGestureRecognizer_(IVar3,IVar8);
  }
  else {
    UITableViewHeaderFooterView::setUserInteractionEnabled_(IVar3,0);
  }
  IVar8 = IVar3;
LAB_10001ef30:
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar8;
}

// --- KCUtilitiesViewController::tableView:cellForRowAtIndexPath: @ 0x10001ef78 (0x10001ef78-0x10001fe3f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCUtilitiesViewController::tableView_cellForRowAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined **ppuVar1;
  cfstringStruct *pcVar2;
  bool bVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  ID IVar6;
  ulong uVar7;
  ID IVar8;
  double in_d2;
  cfstringStruct *local_170;
  cfstringStruct *pcStack_168;
  cfstringStruct *local_160;
  cfstringStruct *pcStack_158;
  cfstringStruct *local_150;
  cfstringStruct *pcStack_148;
  cfstringStruct *local_140;
  cfstringStruct *pcStack_138;
  cfstringStruct *local_130;
  ID local_128;
  ID local_120;
  ID local_118;
  ID local_110;
  ID local_108;
  ID local_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  cfstringStruct *local_e0;
  cfstringStruct *pcStack_d8;
  cfstringStruct *local_d0;
  cfstringStruct *pcStack_c8;
  cfstringStruct *local_c0;
  cfstringStruct *pcStack_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar4 = objc_stub::section(param_4);
  if (IVar4 == 0) {
    IVar4 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
    self = UITableViewCell::initWithStyle_reuseIdentifier_(IVar4,0,0);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    local_b0 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_SHOW_STATUS_BAR);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    local_a8 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_ALWAYS_ON_SCREEN);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    local_a0 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_HIDE_ALL_ALERT);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    local_98 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_WEBRTC_BLOCK);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    local_90 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_REPLACE_CAMERA);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    local_88 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_BLOCK_OPEN_COUNTRY);
    IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b0,6);
    local_e0 = &cf_kKEY_EXT_STATSBAR_ON;
    pcStack_d8 = &cf_kKEY_EXT_ALWAYS_ON;
    local_d0 = &cf_kKEY_EXT_HIDE_ALERT;
    pcStack_c8 = &cf_kKEY_EXT_WEBRTC;
    local_c0 = &cf_kKEY_EXT_REPLACE_CAM;
    pcStack_b8 = &cf_kKEY_EXT_BLOCK_COUNTRY;
    IVar5 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_e0,6);
    IVar8 = objc_stub::row(param_4);
    if ((long)IVar8 < 6) {
      IVar8 = _objc_alloc_init(&_OBJC_CLASS___UISwitch);
      IVar6 = objc_stub::row(param_4);
      IVar4 = NSArray::objectAtIndexedSubscript_(IVar4,IVar6);
      IVar6 = UITableViewCell::textLabel(self);
      UITableViewCell::setText_(IVar6,IVar4);
      IVar4 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
      IVar6 = objc_stub::row(param_4);
      IVar6 = NSArray::objectAtIndexedSubscript_(IVar5,IVar6);
      IVar4 = NSUserDefaults::boolForKey_(IVar4,IVar6);
      UISwitch::setOn_animated_(IVar8,IVar4,0);
      IVar4 = objc_stub::row(param_4);
      IVar4 = NSArray::objectAtIndexedSubscript_(IVar5,IVar4);
      UISwitch::setAccessibilityIdentifier_(IVar8,IVar4);
      UISwitch::addTarget_action_forControlEvents_(IVar8,param_1,"toggleChanged:",0x1000);
      UITableViewCell::setAccessoryView_(self,IVar8);
    }
    else {
      IVar4 = UITableViewCell::textLabel(self);
      UITableViewCell::setText_(IVar4,0);
      UITableViewCell::setAccessoryView_(self,0);
      IVar4 = _objc_alloc(&_OBJC_CLASS___UITextField);
      IVar5 = UITableViewCell::contentView(self);
      UITableViewCell::bounds(IVar5);
      IVar5 = UITableViewCell::contentView(self);
      UITableViewCell::bounds(IVar5);
      IVar4 = UITextField::initWithFrame_(IVar4,0x4034000000000000,0,in_d2 + -40.0);
      UITextField::setAutoresizingMask_(IVar4,0x12);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      IVar5 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_ENTER_COUNTRY_CODE);
      UITextField::setPlaceholder_(IVar4,IVar5);
      IVar5 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
      IVar5 = NSUserDefaults::stringForKey_(IVar5,&cf_kKEY_EXT_BLOCK_COUNTRY_TEXT);
      UITextField::setText_(IVar4,IVar5);
      UITextField::setBorderStyle_(IVar4,0);
      UITextField::setReturnKeyType_(IVar4,9);
      UITextField::setClearButtonMode_(IVar4,1);
      UITextField::addTarget_action_forControlEvents_(IVar4,param_1,"countryTextChanged:",0xc0000);
      IVar5 = UITableViewCell::contentView(self);
      UITableViewCell::addSubview_(IVar5,IVar4);
    }
  }
  else {
    IVar4 = objc_stub::section(param_4);
    if (IVar4 == 2) {
      IVar4 = objc_stub::row(param_4);
      IVar5 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
      if ((long)IVar4 < 2) {
        self = UITableViewCell::initWithStyle_reuseIdentifier_(IVar5,1,0);
        IVar4 = objc_stub::row(param_4);
        IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
        ppuVar1 = &PTR_cf_SET_MODELS_1000345c8;
        if (IVar4 != 0) {
          ppuVar1 = &PTR_cf_SET_IOS_VERSIONS_1000345d0;
        }
        IVar4 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)*ppuVar1);
        IVar5 = UITableViewCell::textLabel(self);
        UITableViewCell::setText_(IVar5,IVar4);
        bVar3 = isRandomFakeEnabled(param_1);
        UITableViewCell::setUserInteractionEnabled_(self,(ulong)(bVar3 ^ 1));
        if (((bVar3 ^ 1) & 1) == 0) {
          IVar4 = UIColor::grayColor((ID)&_OBJC_CLASS___UIColor);
        }
        else {
          IVar4 = UIColor::labelColor((ID)&_OBJC_CLASS___UIColor);
        }
        IVar5 = UITableViewCell::textLabel(self);
        UITableViewCell::setTextColor_(IVar5,IVar4);
        if ((bVar3 & 1) == 0) {
          IVar4 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor);
        }
        else {
          IVar4 = UIColor::grayColor((ID)&_OBJC_CLASS___UIColor);
        }
        IVar5 = UITableViewCell::detailTextLabel(self);
        UITableViewCell::setTextColor_(IVar5,IVar4);
        IVar4 = UITableViewCell::detailTextLabel(self);
        UITableViewCell::setAdjustsFontSizeToFitWidth_(IVar4,1);
        IVar4 = UITableViewCell::detailTextLabel(self);
        UITableViewCell::setMinimumScaleFactor_(IVar4,0x3fe0000000000000);
        IVar4 = UITableViewCell::detailTextLabel(self);
        UITableViewCell::setNumberOfLines_(IVar4,1);
        IVar4 = UITableViewCell::detailTextLabel(self);
        UITableViewCell::setLineBreakMode_(IVar4,4);
        IVar4 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
        IVar5 = objc_stub::row(param_4);
        pcVar2 = &cf_SavedModelRange;
        if (IVar5 != 0) {
          pcVar2 = &cf_SavedIOSRange;
        }
        IVar4 = NSUserDefaults::dictionaryForKey_(IVar4,pcVar2);
        if (IVar4 == 0) {
          IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
          IVar4 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_UN_SELECT);
          IVar5 = UITableViewCell::detailTextLabel(self);
          UITableViewCell::setText_(IVar5,IVar4);
        }
        else {
          NSUserDefaults::objectForKeyedSubscript_(IVar4,&cf_start);
          NSUserDefaults::objectForKeyedSubscript_(IVar4,&cf_end);
          IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___>__);
          IVar5 = UITableViewCell::detailTextLabel(self);
          UITableViewCell::setText_(IVar5,IVar4);
        }
      }
      else {
        self = UITableViewCell::initWithStyle_reuseIdentifier_(IVar5,0,0);
        IVar4 = _objc_alloc_init(&_OBJC_CLASS___UISwitch);
        IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
        IVar5 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_RANDOM_FAKE_INFO);
        IVar8 = UITableViewCell::textLabel(self);
        UITableViewCell::setText_(IVar8,IVar5);
        UISwitch::setAccessibilityIdentifier_(IVar4,&cf_kKEY_RANDOM_INFO_ENABLED);
        bVar3 = isRandomFakeEnabled(param_1);
        UISwitch::setOn_(IVar4,(ulong)bVar3);
        UISwitch::addTarget_action_forControlEvents_(IVar4,param_1,"toggleChanged:",0x1000);
        UITableViewCell::setAccessoryView_(self,IVar4);
      }
    }
    else {
      IVar4 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
      self = UITableViewCell::initWithStyle_reuseIdentifier_(IVar4,0,0);
      IVar4 = _objc_alloc_init(&_OBJC_CLASS___UISwitch);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_128 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_DEVICE);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_120 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_BYPASS_ATC);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_118 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_BYPASS_JB);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_110 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_BY_IP);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_108 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_TIMEZONE);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_100 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_LANGUAGE);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_f8 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_IDFA);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_f0 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_SCREEN);
      IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
      local_e8 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_PROOF_LTE);
      IVar5 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_128,9);
      local_170 = &cf_kKEY_PROOF_DEVICE_ENABLED;
      pcStack_168 = &cf_kKEY_BYPASS_ATC_ENABLED;
      local_160 = &cf_kKEY_BYPASS_JB_ENABLED;
      pcStack_158 = &cf_kKEY_PROOF_BYIP_ENABLED;
      local_150 = &cf_kKEY_PROOF_TZ_ENABLED;
      pcStack_148 = &cf_kKEY_PROOF_LANG_ENABLED;
      local_140 = &cf_kKEY_PROOF_IDFA_ENABLED;
      pcStack_138 = &cf_kKEY_PROOF_SCREEN_ENABLED;
      local_130 = &cf_kKEY_PROOF_LTE_ENABLED;
      IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_170,9);
      IVar6 = objc_stub::section(param_4);
      if (IVar6 == 1) {
        uVar7 = objc_stub::row(param_4);
      }
      else {
        IVar6 = objc_stub::section(param_4);
        if (IVar6 == 3) {
          IVar6 = objc_stub::row(param_4);
          uVar7 = IVar6 + 4;
        }
        else {
          uVar7 = 0;
        }
      }
      IVar6 = NSArray::count(IVar5);
      if (uVar7 < IVar6) {
        IVar5 = NSArray::objectAtIndexedSubscript_(IVar5,uVar7);
        IVar6 = UITableViewCell::textLabel(self);
        UITableViewCell::setText_(IVar6,IVar5);
        IVar5 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
        IVar6 = NSArray::objectAtIndexedSubscript_(IVar8,uVar7);
        IVar5 = NSUserDefaults::boolForKey_(IVar5,IVar6);
        UISwitch::setOn_animated_(IVar4,IVar5,0);
        IVar5 = NSArray::objectAtIndexedSubscript_(IVar8,uVar7);
        UISwitch::setAccessibilityIdentifier_(IVar4,IVar5);
        UISwitch::addTarget_action_forControlEvents_(IVar4,param_1,"toggleChanged:",0x1000);
        UITableViewCell::setAccessoryView_(self,IVar4);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- KCUtilitiesViewController::tableView:didSelectRowAtIndexPath: @ 0x10001fe40 (0x10001fe40-0x10001ffdb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCUtilitiesViewController::tableView_didSelectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long_long lVar5;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID IStack_48;
  
  objc_stub::deselectRowAtIndexPath_animated_(param_3,param_4,1);
  IVar2 = objc_stub::section(param_4);
  if ((IVar2 == 2) && (bVar1 = isRandomFakeEnabled(param_1), (bVar1 & 1) == 0)) {
    IVar2 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
    IVar2 = DeviceInfoMan::cachedServerData(IVar2);
    if (IVar2 == 0) {
      FUN_10000aec0(0x4000000000000000,&::cf__,0);
    }
    else {
      IVar3 = _objc_alloc_init(&objc::class_t::SelectionViewController);
      IVar4 = objc_stub::row(param_4);
      ::SelectionViewController::setMode_(IVar3,(ulong)(IVar4 != 0));
      IVar2 = objc_stub::copy(IVar2);
      lVar5 = ::SelectionViewController::mode(IVar3);
      ::SelectionViewController::setDataListFromFullData_mode_(IVar3,IVar2,lVar5);
      local_70 = PTR___NSConcreteStackBlock_100034188;
      local_68 = 0xc2000000;
      local_60 = FUN_10001ffdc;
      puStack_58 = &DAT_100034c78;
      local_50 = param_4;
      IStack_48 = param_1;
      ::SelectionViewController::setOnSelectRange_(IVar3,(ID)&local_70,(int)lVar5);
      IVar2 = objc_stub::navigationController(param_1);
      objc_stub::pushViewController_animated_(IVar2,IVar3,1);
    }
  }
  return;
}

// --- KCUtilitiesViewController::toggleExtensionsSection: @ 0x1000200fc (0x1000200fc-0x100020173 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCUtilitiesViewController::toggleExtensionsSection_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID self;
  ID IVar2;
  
  bVar1 = isExtExpanded(param_1);
  setIsExtExpanded_(param_1,bVar1 ^ 1);
  self = tableView(param_1);
  IVar2 = NSIndexSet::indexSetWithIndex_((ID)&_OBJC_CLASS___NSIndexSet,0);
  objc_stub::reloadSections_withRowAnimation_(self,IVar2,100);
  return;
}

// --- KCUtilitiesViewController::fetchAndSaveDeviceData @ 0x100020174 (0x100020174-0x100020203 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCUtilitiesViewController::fetchAndSaveDeviceData(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  
  IVar1 = NSURL::URLWithString_
                    ((ID)&_OBJC_CLASS___NSURL,&cf_https___v4_kidsautoios_com_api_validateinfo);
  self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
  IVar1 = NSURLSession::dataTaskWithURL_completionHandler_
                    (self,IVar1,&PTR___NSConcreteGlobalBlock_100034cc8);
  NSURLSession::resume(IVar1);
  return;
}

// --- KCUtilitiesViewController::refreshData @ 0x1000203a8 (0x1000203a8-0x10002045f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCUtilitiesViewController::refreshData(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
  IVar1 = DeviceInfoMan::cachedServerData(IVar1);
  IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_info);
  if (IVar1 == 0) {
    FUN_10000aec0(0x4008000000000000,&::cf__,0);
    fetchAndSaveDeviceData(param_1);
  }
  IVar1 = tableView(param_1);
  objc_stub::reloadData(IVar1);
  return;
}

// --- KCUtilitiesViewController::toggleChanged: @ 0x100020460 (0x100020460-0x100020a0f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCUtilitiesViewController::toggleChanged_(ID param_1,SEL param_2,ID param_3)

{
  char *pcVar1;
  bool bVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  undefined4 in_w4;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  undefined1 auStack_80 [8];
  undefined1 local_78;
  undefined1 auStack_70 [8];
  ID local_68;
  ID local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  bVar2 = isHandlingToggle(param_1);
  if ((bVar2 & 1) == 0) {
    AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
    setIsHandlingToggle_(param_1,1);
    IVar3 = objc_stub::accessibilityIdentifier(param_3);
    IVar4 = objc_stub::isOn(param_3);
    IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_RANDOM_INFO_ENABLED);
    if ((int)IVar5 == 0) {
      IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_EXT_REPLACE_CAM);
      bVar2 = (bool)IVar4;
      if ((int)IVar5 == 0) {
        IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_EXT_BLOCK_COUNTRY);
        if ((int)IVar5 == 0) {
          IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_EXT_STATSBAR_ON);
          if (((((IVar5 & 1) == 0) &&
               (IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_EXT_ALWAYS_ON), (IVar5 & 1) == 0)
               ) && (IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_EXT_HIDE_ALERT),
                    (IVar5 & 1) == 0)) &&
             (IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_EXT_WEBRTC), (int)IVar5 == 0)) {
            IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_PROOF_DEVICE_ENABLED);
            if ((((IVar5 & 1) != 0) ||
                (IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_BYPASS_JB_ENABLED),
                (IVar5 & 1) != 0)) ||
               (IVar5 = objc_stub::isEqualToString_(IVar3,&cf_kKEY_BYPASS_ATC_ENABLED),
               (int)IVar5 != 0)) {
              IVar5 = objc_stub::view(param_1);
              IVar5 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar5);
              IVar6 = NSString::stringWithFormat_
                                ((ID)&_OBJC_CLASS___NSString,&cf_http___localhost_16688___enabled___
                                );
              _objc_initWeak(auStack_70,param_1);
              IVar7 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
              local_b8 = PTR___NSConcreteStackBlock_100034188;
              local_b0 = 0xc2000000;
              local_a8 = FUN_100020a3c;
              puStack_a0 = &DAT_100034d18;
              local_98 = IVar5;
              _objc_copyWeak(auStack_80,auStack_70);
              local_78 = (undefined1)IVar4;
              local_90 = param_3;
              local_88 = IVar3;
              HTTPMethods::getRequestWithURL_wiTimeOut_completion_
                        (IVar7,IVar6,5.0,(ID)&local_b8,in_w4);
              _objc_destroyWeak(auStack_80);
              _objc_destroyWeak(auStack_70);
            }
          }
          else {
            IVar4 = KCSettingsManager::sharedManager((ID)&objc::class_t::KCSettingsManager);
            KCSettingsManager::setBool_forKey_(IVar4,bVar2,IVar3);
            IVar3 = KCSettingsManager::sharedManager((ID)&objc::class_t::KCSettingsManager);
            KCSettingsManager::saveAndNotify(IVar3);
          }
        }
        else {
          IVar5 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
          NSUserDefaults::setBool_forKey_(IVar5,IVar4,IVar3);
          IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
          NSUserDefaults::synchronize(IVar3);
          IVar3 = NSIndexPath::indexPathForRow_inSection_((ID)&_OBJC_CLASS___NSIndexPath,6,0);
          IVar4 = tableView(param_1);
          objc_stub::beginUpdates(IVar4);
          IVar4 = tableView(param_1);
          if (bVar2 == 0) {
            local_68 = IVar3;
            IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_68,1);
            objc_stub::deleteRowsAtIndexPaths_withRowAnimation_(IVar4,IVar3,3);
          }
          else {
            local_60 = IVar3;
            IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_60,1);
            objc_stub::insertRowsAtIndexPaths_withRowAnimation_(IVar4,IVar3,3);
          }
          IVar3 = tableView(param_1);
          objc_stub::endUpdates(IVar3);
        }
      }
      else {
        IVar5 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
        NSUserDefaults::setBool_forKey_(IVar5,IVar4,IVar3);
        IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
        NSUserDefaults::synchronize(IVar3);
        pcVar1 = "com.apple.vituarcam.hasbeeninjected";
        if (bVar2 == 0) {
          pcVar1 = "com.apple.vituarcam.hasbeenremoved";
        }
        _notify_post(pcVar1);
      }
    }
    else {
      IVar5 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
      NSUserDefaults::setBool_forKey_(IVar5,IVar4,IVar3);
      IVar3 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
      NSUserDefaults::synchronize(IVar3);
      IVar3 = tableView(param_1);
      IVar4 = NSIndexSet::indexSetWithIndex_((ID)&_OBJC_CLASS___NSIndexSet,2);
      objc_stub::reloadSections_withRowAnimation_(IVar3,IVar4,100);
    }
    setIsHandlingToggle_(param_1,0);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCUtilitiesViewController::isRandomFakeEnabled @ 0x100020eb0 (0x100020eb0-0x100020efb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool KCUtilitiesViewController::isRandomFakeEnabled(ID param_1,SEL param_2)

{
  ID IVar1;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar1 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_RANDOM_INFO_ENABLED);
  return (bool)IVar1;
}

// --- KCUtilitiesViewController::loadSavedSettings @ 0x100020efc (0x100020efc-0x1000210d3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCUtilitiesViewController::loadSavedSettings(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID self;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar2 = NSUserDefaults::dictionaryForKey_(IVar1,&cf_SavedModelRange);
  if (IVar2 != 0) {
    NSUserDefaults::objectForKeyedSubscript_(IVar2,&cf_start);
    NSUserDefaults::objectForKeyedSubscript_(IVar2,&cf_end);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___to__);
    self = displayLabelModel(param_1);
    objc_stub::setText_(self,IVar2);
  }
  IVar1 = NSUserDefaults::dictionaryForKey_(IVar1,&cf_SavedIOSRange);
  if (IVar1 != 0) {
    NSUserDefaults::objectForKeyedSubscript_(IVar1,&cf_start);
    NSUserDefaults::objectForKeyedSubscript_(IVar1,&cf_end);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___to__);
    IVar2 = displayLabeliOS(param_1);
    objc_stub::setText_(IVar2,IVar1);
  }
  return;
}

// --- KCUtilitiesViewController::getUtilitiesSettings @ 0x1000210d4 (0x1000210d4-0x1000214d3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID KCUtilitiesViewController::getUtilitiesSettings(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  cfstringStruct *local_130;
  cfstringStruct *local_128;
  cfstringStruct *local_120;
  cfstringStruct *local_118;
  cfstringStruct *local_110;
  cfstringStruct *local_108;
  cfstringStruct *local_100;
  cfstringStruct *local_f8;
  cfstringStruct *local_f0;
  cfstringStruct *local_e8;
  cfstringStruct *local_e0;
  cfstringStruct *local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  local_130 = &cf_Proof_Enable;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_DEVICE_ENABLED);
  local_d0 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_128 = &cf_Bypass_Appstore;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_BYPASS_ATC_ENABLED);
  local_c8 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_120 = &cf_Bypass_JB;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_BYPASS_JB_ENABLED);
  local_c0 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_118 = &cf_Proof_ByProxy;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_BYIP_ENABLED);
  local_b8 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_110 = &cf_Model_Range;
  IVar2 = displayLabelModel(param_1);
  pcVar3 = (cfstringStruct *)objc_stub::text(IVar2);
  local_b0 = &cf_UnSelect;
  if (pcVar3 != (cfstringStruct *)0x0) {
    local_b0 = pcVar3;
  }
  local_108 = &cf_iOS_Range;
  IVar2 = displayLabeliOS(param_1);
  pcVar3 = (cfstringStruct *)objc_stub::text(IVar2);
  local_a8 = &cf_UnSelect;
  if (pcVar3 != (cfstringStruct *)0x0) {
    local_a8 = pcVar3;
  }
  local_100 = &cf_Random_Proof;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_RANDOM_INFO_ENABLED);
  local_a0 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_f8 = &cf_Enable_TZ;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_TZ_ENABLED);
  local_98 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_f0 = &cf_Enable_Lang;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_LANG_ENABLED);
  local_90 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_e8 = &cf_Enable_IDFA;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_IDFA_ENABLED);
  local_88 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_e0 = &cf_Enable_Screen;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_SCREEN_ENABLED);
  local_80 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar2);
  local_d8 = &cf_Enable_LTE;
  IVar1 = NSUserDefaults::boolForKey_(IVar1,&cf_kKEY_PROOF_LTE_ENABLED);
  local_78 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,IVar1);
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_d0,&local_130,0xc);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- KCUtilitiesViewController::countryTextChanged: @ 0x1000214d4 (0x1000214d4-0x10002157f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCUtilitiesViewController::countryTextChanged_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = KCSettingsManager::sharedManager((ID)&objc::class_t::KCSettingsManager);
  IVar2 = objc_stub::text(param_3);
  KCSettingsManager::setString_forKey_(IVar1,IVar2,0x100037608);
  IVar1 = KCSettingsManager::sharedManager((ID)&objc::class_t::KCSettingsManager);
  KCSettingsManager::saveAndNotify(IVar1);
  objc_stub::resignFirstResponder(param_3);
  return;
}

// --- KCUtilitiesViewController::tableView @ 0x100021580 (0x100021580-0x10002158f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCUtilitiesViewController::tableView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_tableView);
}

// --- KCUtilitiesViewController::setTableView: @ 0x100021590 (0x100021590-0x1000215a3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCUtilitiesViewController::setTableView_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_tableView) = param_3;
  return;
}

// --- KCUtilitiesViewController::displayLabelModel @ 0x1000215a4 (0x1000215a4-0x1000215b3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCUtilitiesViewController::displayLabelModel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_displayLabelModel);
}

// --- KCUtilitiesViewController::setDisplayLabelModel: @ 0x1000215b4 (0x1000215b4-0x1000215c7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCUtilitiesViewController::setDisplayLabelModel_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_displayLabelModel) = param_3;
  return;
}

// --- KCUtilitiesViewController::displayLabeliOS @ 0x1000215c8 (0x1000215c8-0x1000215d7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCUtilitiesViewController::displayLabeliOS(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_displayLabeliOS);
}

// --- KCUtilitiesViewController::setDisplayLabeliOS: @ 0x1000215d8 (0x1000215d8-0x1000215eb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCUtilitiesViewController::setDisplayLabeliOS_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_displayLabeliOS) = param_3;
  return;
}

// --- KCUtilitiesViewController::isHandlingToggle @ 0x1000215ec (0x1000215ec-0x1000215fb inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KCUtilitiesViewController::isHandlingToggle(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isHandlingToggle);
}

// --- KCUtilitiesViewController::setIsHandlingToggle: @ 0x1000215fc (0x1000215fc-0x10002160b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KCUtilitiesViewController::setIsHandlingToggle_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_isHandlingToggle) = (char)param_3;
  return;
}

// --- KCUtilitiesViewController::isExtExpanded @ 0x10002160c (0x10002160c-0x10002161b inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KCUtilitiesViewController::isExtExpanded(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isExtExpanded);
}

// --- KCUtilitiesViewController::setIsExtExpanded: @ 0x10002161c (0x10002161c-0x10002162b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KCUtilitiesViewController::setIsExtExpanded_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_isExtExpanded) = (char)param_3;
  return;
}

// --- KCUtilitiesViewController::.cxx_destruct @ 0x10002162c (0x10002162c-0x10002167f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCUtilitiesViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_displayLabeliOS) = 0;
  *(undefined8 *)(param_1 + (long)_displayLabelModel) = 0;
  *(undefined8 *)(param_1 + (long)_tableView) = 0;
  return;
}
