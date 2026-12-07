// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCRRSManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_c5b5fb7c8c50bd3ba2128e465789ae933f3d746fe688c0846e1f3eb48b38fe14
// ============================================================================
// --- KCRRSManager::viewDidLoad @ 0x1000149a4 (0x1000149a4-0x100015b6f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::viewDidLoad(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ID local_108;
  class_t *pcStack_100;
  ID local_f8;
  ID local_f0;
  ID local_e8;
  ID local_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  long local_90;
  
  local_90 = *(long *)PTR____stack_chk_guard_1000341a0;
  pcStack_100 = &objc::class_t::KCRRSManager;
  local_108 = param_1;
  UIViewController::viewDidLoad((ID)&local_108,"viewDidLoad");
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UINavigationBarAppearance);
  IVar2 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  UINavigationBarAppearance::setBackgroundColor_(IVar1,IVar2);
  IVar2 = objc_stub::navigationController(param_1);
  IVar2 = objc_stub::navigationBar(IVar2);
  objc_stub::setStandardAppearance_(IVar2,IVar1);
  IVar2 = objc_stub::navigationController(param_1);
  IVar2 = objc_stub::navigationBar(IVar2);
  objc_stub::setScrollEdgeAppearance_(IVar2,IVar1);
  IVar1 = objc_stub::navigationController(param_1);
  IVar1 = objc_stub::navigationBar(IVar1);
  objc_stub::setTranslucent_(IVar1,0);
  IVar1 = objc_stub::navigationItem(param_1);
  objc_stub::setLargeTitleDisplayMode_(IVar1,2);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIBarButtonItem);
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_DATE_FILTER);
  IVar1 = UIBarButtonItem::initWithTitle_style_target_action_
                    (IVar1,IVar2,0,param_1,"showDatePicker");
  IVar2 = objc_stub::navigationItem(param_1);
  objc_stub::setRightBarButtonItem_(IVar2,IVar1);
  IVar1 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = objc_stub::view(param_1);
  objc_stub::setBackgroundColor_(IVar2,IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIScrollView);
  IVar2 = objc_stub::view(param_1);
  objc_stub::bounds(IVar2);
  IVar1 = UIScrollView::initWithFrame_(IVar1);
  UIScrollView::setAutoresizingMask_(IVar1,0x12);
  IVar2 = objc_stub::view(param_1);
  objc_stub::addSubview_(IVar2,IVar1);
  IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIView);
  UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
  UIScrollView::addSubview_(IVar1,IVar2);
  self = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
  UIStackView::setAxis_(self,1);
  UIStackView::setSpacing_(self,0x402e000000000000);
  UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(self,0);
  UIView::addSubview_(IVar2,self);
  IVar3 = _objc_alloc(&_OBJC_CLASS___UITableView);
  uVar6 = *(undefined8 *)PTR__CGRectZero_100034170;
  uVar7 = *(undefined8 *)(PTR__CGRectZero_100034170 + 8);
  uVar8 = *(undefined8 *)(PTR__CGRectZero_100034170 + 0x10);
  uVar9 = *(undefined8 *)(PTR__CGRectZero_100034170 + 0x18);
  IVar3 = UITableView::initWithFrame_style_(IVar3,uVar6,uVar7,uVar8,uVar9,0);
  setTableView_(param_1,IVar3);
  IVar3 = tableView(param_1);
  objc_stub::setKeyboardDismissMode_(IVar3,1);
  IVar3 = tableView(param_1);
  objc_stub::setAllowsMultipleSelection_(IVar3,1);
  IVar3 = tableView(param_1);
  objc_stub::setDelegate_(IVar3,param_1);
  IVar3 = tableView(param_1);
  objc_stub::setDataSource_(IVar3,param_1);
  IVar3 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar4 = tableView(param_1);
  objc_stub::setBackgroundColor_(IVar4,IVar3);
  IVar3 = tableView(param_1);
  IVar3 = objc_stub::layer(IVar3);
  objc_stub::setCornerRadius_(IVar3,0x4024000000000000);
  IVar3 = tableView(param_1);
  IVar3 = objc_stub::layer(IVar3);
  objc_stub::setBorderWidth_(IVar3,0x3ff0000000000000);
  IVar3 = UIColor::separatorColor((ID)&_OBJC_CLASS___UIColor);
  IVar3 = _objc_retainAutorelease(IVar3);
  IVar3 = objc_stub::CGColor(IVar3);
  IVar4 = tableView(param_1);
  IVar4 = objc_stub::layer(IVar4);
  objc_stub::setBorderColor_(IVar4,IVar3);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___UISearchBar);
  setSearchBar_(param_1,IVar3);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_SEARCH_PLACEHOLDER);
  IVar4 = searchBar(param_1);
  objc_stub::setPlaceholder_(IVar4,IVar3);
  IVar3 = searchBar(param_1);
  objc_stub::setAutocorrectionType_(IVar3,1);
  IVar3 = searchBar(param_1);
  objc_stub::setSpellCheckingType_(IVar3,1);
  IVar3 = searchBar(param_1);
  objc_stub::setAutocapitalizationType_(IVar3,0);
  IVar3 = _objc_alloc(&_OBJC_CLASS___UIView);
  IVar3 = UIView::initWithFrame_(IVar3,uVar6,uVar7,uVar8,uVar9);
  IVar4 = searchBar(param_1);
  objc_stub::setInputAccessoryView_(IVar4,IVar3);
  IVar3 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar4 = searchBar(param_1);
  objc_stub::setBackgroundColor_(IVar4,IVar3);
  IVar3 = searchBar(param_1);
  objc_stub::setDelegate_(IVar3,param_1);
  IVar3 = BackupManager::getBackupList((ID)&objc::class_t::BackupManager);
  IVar3 = objc_stub::mutableCopy(IVar3);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
    setRrsList_(param_1,IVar3);
  }
  else {
    setRrsList_(param_1,IVar3);
  }
  IVar3 = rrsList(param_1);
  IVar3 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar3);
  setFilteredList_(param_1,IVar3);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
  setSelectedRRSItems_(param_1,IVar3);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  setTotalRRSLabel_(param_1,IVar3);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_TOTAL);
  IVar4 = totalRRSLabel(param_1);
  objc_stub::setText_(IVar4,IVar3);
  IVar3 = UIColor::systemBlueColor((ID)&_OBJC_CLASS___UIColor);
  IVar4 = totalRRSLabel(param_1);
  objc_stub::setTextColor_(IVar4,IVar3);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  setTotalRestoreLabel_(param_1,IVar3);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_RESTORE);
  IVar4 = totalRestoreLabel(param_1);
  objc_stub::setText_(IVar4,IVar3);
  IVar3 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  IVar4 = totalRestoreLabel(param_1);
  objc_stub::setTextColor_(IVar4,IVar3);
  IVar3 = _objc_alloc(&_OBJC_CLASS___UIStackView);
  local_a0 = totalRRSLabel(param_1);
  local_98 = totalRestoreLabel(param_1);
  IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a0,2);
  IVar3 = UIStackView::initWithArrangedSubviews_(IVar3,IVar4);
  UIStackView::setAxis_(IVar3,0);
  UIStackView::setDistribution_(IVar3,3);
  IVar4 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  setSelectedLabel_(param_1,IVar4);
  IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar4 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_SELECTED);
  IVar5 = selectedLabel(param_1);
  objc_stub::setText_(IVar5,IVar4);
  IVar4 = selectedLabel(param_1);
  objc_stub::setTextAlignment_(IVar4,1);
  IVar4 = UIFont::systemFontOfSize_weight_
                    ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                     *(undefined8 *)PTR__UIFontWeightMedium_100034110);
  IVar5 = selectedLabel(param_1);
  objc_stub::setFont_(IVar5,IVar4);
  IVar4 = UIColor::secondaryLabelColor((ID)&_OBJC_CLASS___UIColor);
  IVar5 = selectedLabel(param_1);
  objc_stub::setTextColor_(IVar5,IVar4);
  IVar4 = _objc_alloc_init(&_OBJC_CLASS___UIView);
  setButtonContainer_(param_1,IVar4);
  IVar4 = buttonContainer(param_1);
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar4,0);
  IVar4 = tableView(param_1);
  UIStackView::addArrangedSubview_(self,IVar4);
  IVar4 = searchBar(param_1);
  UIStackView::addArrangedSubview_(self,IVar4);
  UIStackView::addArrangedSubview_(self,IVar3);
  IVar3 = selectedLabel(param_1);
  UIStackView::addArrangedSubview_(self,IVar3);
  IVar3 = buttonContainer(param_1);
  UIStackView::addArrangedSubview_(self,IVar3);
  IVar3 = UIView::topAnchor(IVar2);
  IVar4 = UIScrollView::contentLayoutGuide(IVar1);
  IVar4 = UIScrollView::topAnchor(IVar4);
  local_f8 = UIView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIView::bottomAnchor(IVar2);
  IVar4 = UIScrollView::contentLayoutGuide(IVar1);
  IVar4 = UIScrollView::bottomAnchor(IVar4);
  local_f0 = UIView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIView::leadingAnchor(IVar2);
  IVar4 = UIScrollView::contentLayoutGuide(IVar1);
  IVar4 = UIScrollView::leadingAnchor(IVar4);
  local_e8 = UIView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIView::trailingAnchor(IVar2);
  IVar4 = UIScrollView::contentLayoutGuide(IVar1);
  IVar4 = UIScrollView::trailingAnchor(IVar4);
  local_e0 = UIView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIView::widthAnchor(IVar2);
  IVar1 = UIScrollView::frameLayoutGuide(IVar1);
  IVar1 = UIScrollView::widthAnchor(IVar1);
  local_d8 = UIView::constraintEqualToAnchor_(IVar3,IVar1);
  IVar1 = UIStackView::topAnchor(self);
  IVar3 = UIView::topAnchor(IVar2);
  local_d0 = UIStackView::constraintEqualToAnchor_constant_(IVar1,0x4024000000000000,IVar3);
  IVar1 = UIStackView::leadingAnchor(self);
  IVar3 = UIView::leadingAnchor(IVar2);
  local_c8 = UIStackView::constraintEqualToAnchor_constant_(IVar1,0x4024000000000000,IVar3);
  IVar1 = UIStackView::trailingAnchor(self);
  IVar3 = UIView::trailingAnchor(IVar2);
  local_c0 = UIStackView::constraintEqualToAnchor_constant_(IVar1,0xc024000000000000,IVar3);
  IVar1 = UIStackView::bottomAnchor(self);
  IVar2 = UIView::bottomAnchor(IVar2);
  local_b8 = UIStackView::constraintEqualToAnchor_constant_(IVar1,0xc034000000000000,IVar2);
  IVar1 = tableView(param_1);
  IVar1 = objc_stub::heightAnchor(IVar1);
  local_b0 = objc_stub::constraintEqualToConstant_(IVar1,0x4074a00000000000);
  IVar1 = buttonContainer(param_1);
  IVar1 = objc_stub::heightAnchor(IVar1);
  local_a8 = objc_stub::constraintEqualToConstant_(IVar1,0x4067c00000000000);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_f8,0xb);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  createButtons(param_1);
  updateStats(param_1);
  IVar1 = tableView(param_1);
  objc_stub::reloadData(IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
  IVar1 = UITapGestureRecognizer::initWithTarget_action_(IVar1,param_1,"dismissKeyboard");
  UITapGestureRecognizer::setCancelsTouchesInView_(IVar1,0);
  IVar2 = objc_stub::view(param_1);
  objc_stub::addGestureRecognizer_(IVar2,IVar1);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_90) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRRSManager::viewWillLayoutSubviews @ 0x100015b70 (0x100015b70-0x100015ba3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::viewWillLayoutSubviews(ID param_1,SEL param_2)

{
  ID local_20;
  class_t *pcStack_18;
  
  pcStack_18 = &objc::class_t::KCRRSManager;
  local_20 = param_1;
  UIViewController::viewWillLayoutSubviews((ID)&local_20,"viewWillLayoutSubviews");
  return;
}

// --- KCRRSManager::createButtons @ 0x100015ba4 (0x100015ba4-0x100016223 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::createButtons(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID local_c8;
  ID local_c0;
  ID local_b8;
  ID local_b0;
  ID local_a8;
  ID IStack_a0;
  ID local_98;
  ID local_90;
  ID local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIStackView);
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_GET_ALL_RRS);
  IVar3 = UIColor::systemIndigoColor((ID)&_OBJC_CLASS___UIColor);
  local_80 = createButton_color_tag_(param_1,IVar2,IVar3,0);
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_RESTORE_RRS);
  IVar3 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  local_78 = createButton_color_tag_(param_1,IVar2,IVar3,1);
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,2);
  IVar1 = UIStackView::initWithArrangedSubviews_(IVar1,IVar2);
  UIStackView::setAxis_(IVar1,0);
  UIStackView::setDistribution_(IVar1,1);
  UIStackView::setSpacing_(IVar1,0x4024000000000000);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UIStackView);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_SAVE_RRS);
  IVar4 = UIColor::systemOrangeColor((ID)&_OBJC_CLASS___UIColor);
  local_90 = createButton_color_tag_(param_1,IVar3,IVar4,2);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_REMOVE_RRS);
  IVar4 = UIColor::systemRedColor((ID)&_OBJC_CLASS___UIColor);
  local_88 = createButton_color_tag_(param_1,IVar3,IVar4,3);
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,2);
  IVar2 = UIStackView::initWithArrangedSubviews_(IVar2,IVar3);
  UIStackView::setAxis_(IVar2,0);
  UIStackView::setDistribution_(IVar2,1);
  UIStackView::setSpacing_(IVar2,0x4024000000000000);
  IVar3 = createAutoRRSRow(param_1);
  IVar4 = _objc_alloc(&_OBJC_CLASS___UIStackView);
  local_a8 = IVar1;
  IStack_a0 = IVar2;
  local_98 = IVar3;
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a8,3);
  IVar1 = UIStackView::initWithArrangedSubviews_(IVar4,IVar1);
  UIStackView::setAxis_(IVar1,1);
  UIStackView::setDistribution_(IVar1,1);
  UIStackView::setSpacing_(IVar1,0x402e000000000000);
  UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
  IVar2 = buttonContainer(param_1);
  objc_stub::addSubview_(IVar2,IVar1);
  IVar2 = UIStackView::leadingAnchor(IVar1);
  IVar3 = buttonContainer(param_1);
  IVar3 = objc_stub::leadingAnchor(IVar3);
  local_c8 = UIStackView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = UIStackView::trailingAnchor(IVar1);
  IVar3 = buttonContainer(param_1);
  IVar3 = objc_stub::trailingAnchor(IVar3);
  local_c0 = UIStackView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = UIStackView::topAnchor(IVar1);
  IVar3 = buttonContainer(param_1);
  IVar3 = objc_stub::topAnchor(IVar3);
  local_b8 = UIStackView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar1 = UIStackView::bottomAnchor(IVar1);
  IVar2 = buttonContainer(param_1);
  IVar2 = objc_stub::bottomAnchor(IVar2);
  local_b0 = UIStackView::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_c8,4);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRRSManager::createButton:color:tag: @ 0x100016224 (0x100016224-0x10001637b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID KCRRSManager::createButton_color_tag_
             (ID param_1,SEL param_2,ID param_3,ID param_4,long_long param_5)

{
  ID self;
  ID IVar1;
  ID self_00;
  
  self = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,1);
  UIButton::setTitle_forState_(self,param_3,0);
  UIButton::setBackgroundColor_(self,param_4);
  IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  UIButton::setTitleColor_forState_(self,IVar1,0);
  IVar1 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x402e000000000000);
  self_00 = UIButton::titleLabel(self);
  UIButton::setFont_(self_00,IVar1);
  IVar1 = UIButton::layer(self);
  UIButton::setCornerRadius_(IVar1,0x4028000000000000);
  UIButton::setTag_(self,param_5);
  UIButton::addTarget_action_forControlEvents_(self,param_1,"handleAction:",0x40);
  return self;
}

// --- KCRRSManager::createAutoRRSRow @ 0x10001637c (0x10001637c-0x100016883 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::createAutoRRSRow(ID param_1,SEL param_2)

{
  bool bVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID self_00;
  ID local_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID local_90;
  ID IStack_88;
  ID local_80;
  ID IStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000341a0;
  self = _objc_alloc_init(&_OBJC_CLASS___UIView);
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_EXECUTE_AUTO_RRS);
  IVar3 = UIColor::systemPurpleColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = createButton_color_tag_(param_1,IVar2,IVar3,4);
  IVar3 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar4 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_AUTO_SAVE);
  UILabel::setText_(IVar3,IVar4);
  IVar4 = UIFont::systemFontOfSize_weight_
                    ((ID)&_OBJC_CLASS___UIFont,0x402c000000000000,
                     *(undefined8 *)PTR__UIFontWeightMedium_100034110);
  UILabel::setFont_(IVar3,IVar4);
  IVar4 = UIColor::darkGrayColor((ID)&_OBJC_CLASS___UIColor);
  UILabel::setTextColor_(IVar3,IVar4);
  UILabel::setContentHuggingPriority_forAxis_(IVar3,0x447a0000,0);
  IVar4 = _objc_alloc_init(&_OBJC_CLASS___UISwitch);
  bVar1 = SelectionDataManager::getToogleSaveRRSSuccess((ID)&objc::class_t::SelectionDataManager);
  UISwitch::setOn_(IVar4,(ulong)bVar1);
  UISwitch::addTarget_action_forControlEvents_(IVar4,param_1,"switchAutoSaveRRSChanged:",0x1000);
  self_00 = _objc_alloc(&_OBJC_CLASS___UIStackView);
  local_80 = IVar3;
  IStack_78 = IVar4;
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,2);
  IVar3 = UIStackView::initWithArrangedSubviews_(self_00,IVar3);
  UIStackView::setAxis_(IVar3,0);
  UIStackView::setSpacing_(IVar3,0x4020000000000000);
  UIStackView::setAlignment_(IVar3,3);
  IVar4 = _objc_alloc(&_OBJC_CLASS___UIStackView);
  local_90 = IVar2;
  IStack_88 = IVar3;
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,2);
  IVar2 = UIStackView::initWithArrangedSubviews_(IVar4,IVar2);
  UIStackView::setAxis_(IVar2,0);
  UIStackView::setSpacing_(IVar2,0x402e000000000000);
  UIStackView::setAlignment_(IVar2,0);
  UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
  UIView::addSubview_(self,IVar2);
  IVar3 = UIStackView::leadingAnchor(IVar2);
  IVar4 = UIView::leadingAnchor(self);
  local_b0 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIStackView::trailingAnchor(IVar2);
  IVar4 = UIView::trailingAnchor(self);
  local_a8 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIStackView::topAnchor(IVar2);
  IVar4 = UIView::topAnchor(self);
  local_a0 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar2 = UIStackView::bottomAnchor(IVar2);
  IVar3 = UIView::bottomAnchor(self);
  local_98 = UIStackView::constraintEqualToAnchor_(IVar2,IVar3);
  IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b0,4);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar2);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- KCRRSManager::dismissKeyboard @ 0x100016884 (0x100016884-0x1000168b7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::dismissKeyboard(ID param_1,SEL param_2)

{
  ID self;
  
  self = objc_stub::view(param_1);
  objc_stub::endEditing_(self,1);
  return;
}

// --- KCRRSManager::tableView:numberOfRowsInSection: @ 0x1000168b8 (0x1000168b8-0x100016917 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

long_long KCRRSManager::tableView_numberOfRowsInSection_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  bool bVar1;
  ID IVar2;
  
  bVar1 = isFiltering(param_1);
  if ((bVar1 & 1) == 0) {
    IVar2 = rrsList(param_1);
  }
  else {
    IVar2 = filteredList(param_1);
  }
  IVar2 = objc_stub::count(IVar2);
  return IVar2;
}

// --- KCRRSManager::tableView:cellForRowAtIndexPath: @ 0x100016918 (0x100016918-0x100016d03 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCRRSManager::tableView_cellForRowAtIndexPath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  cfstringStruct *pcVar1;
  bool bVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  
  IVar3 = objc_stub::dequeueReusableCellWithIdentifier_(param_3,&cf_Cell);
  if (IVar3 == 0) {
    IVar3 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
    IVar3 = UITableViewCell::initWithStyle_reuseIdentifier_(IVar3,3,&cf_Cell);
  }
  bVar2 = isFiltering(param_1);
  if ((bVar2 & 1) == 0) {
    IVar4 = rrsList(param_1);
  }
  else {
    IVar4 = filteredList(param_1);
  }
  IVar5 = objc_stub::row(param_4);
  IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,IVar5);
  IVar5 = SelectionDataManager::getAppliedBackupFilename((ID)&objc::class_t::SelectionDataManager);
  IVar6 = selectedRRSItems(param_1);
  IVar6 = objc_stub::containsObject_(IVar6,IVar4);
  IVar7 = objc_stub::filename(IVar4);
  IVar5 = objc_stub::isEqualToString_(IVar7,IVar5);
  pcVar1 = &cf__;
  if ((int)IVar5 == 0) {
    pcVar1 = &cf__ld______;
  }
  objc_stub::row(param_4);
  objc_stub::bundleID(IVar4);
  objc_stub::comment(IVar4);
  IVar7 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,pcVar1);
  self = UITableViewCell::textLabel(IVar3);
  UITableViewCell::setText_(self,IVar7);
  objc_stub::runtime(IVar4);
  objc_stub::date(IVar4);
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_Runtime____CreateDate___);
  IVar7 = UITableViewCell::detailTextLabel(IVar3);
  UITableViewCell::setText_(IVar7,IVar4);
  IVar4 = UIFont::systemFontOfSize_weight_
                    ((ID)&_OBJC_CLASS___UIFont,0x402e000000000000,
                     *(undefined8 *)PTR__UIFontWeightMedium_100034110);
  IVar7 = UITableViewCell::textLabel(IVar3);
  UITableViewCell::setFont_(IVar7,IVar4);
  IVar4 = UIColor::labelColor((ID)&_OBJC_CLASS___UIColor);
  IVar7 = UITableViewCell::textLabel(IVar3);
  UITableViewCell::setTextColor_(IVar7,IVar4);
  IVar4 = UIColor::secondaryLabelColor((ID)&_OBJC_CLASS___UIColor);
  IVar7 = UITableViewCell::detailTextLabel(IVar3);
  UITableViewCell::setTextColor_(IVar7,IVar4);
  if ((int)IVar6 == 0) {
    UITableViewCell::setAccessoryType_(IVar3,0);
    if ((int)IVar5 == 0) {
      IVar4 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
      goto LAB_100016cb0;
    }
  }
  else {
    UITableViewCell::setAccessoryType_(IVar3,3);
  }
  IVar4 = UIColor::systemYellowColor((ID)&_OBJC_CLASS___UIColor);
LAB_100016cb0:
  UITableViewCell::setBackgroundColor_(IVar3,IVar4);
  return IVar3;
}

// --- KCRRSManager::tableView:didSelectRowAtIndexPath: @ 0x100016d04 (0x100016d04-0x100016e5b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCRRSManager::tableView_didSelectRowAtIndexPath_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  
  self = objc_stub::cellForRowAtIndexPath_(param_3,param_4);
  if (self != 0) {
    bVar1 = isFiltering(param_1);
    if ((bVar1 & 1) == 0) {
      IVar2 = rrsList(param_1);
    }
    else {
      IVar2 = filteredList(param_1);
    }
    IVar3 = objc_stub::row(param_4);
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,IVar3);
    IVar3 = selectedRRSItems(param_1);
    IVar3 = objc_stub::containsObject_(IVar3,IVar2);
    if ((IVar3 & 1) == 0) {
      IVar3 = selectedRRSItems(param_1);
      objc_stub::addObject_(IVar3,IVar2);
    }
    updateSelectedLabel(param_1);
    objc_stub::setAccessoryType_(self,3);
    IVar2 = UIColor::systemYellowColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(self,IVar2);
  }
  return;
}

// --- KCRRSManager::tableView:didDeselectRowAtIndexPath: @ 0x100016e5c (0x100016e5c-0x100016ff7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCRRSManager::tableView_didDeselectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  
  bVar1 = isFiltering(param_1);
  if ((bVar1 & 1) == 0) {
    IVar2 = rrsList(param_1);
  }
  else {
    IVar2 = filteredList(param_1);
  }
  IVar3 = objc_stub::row(param_4);
  IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,IVar3);
  IVar3 = selectedRRSItems(param_1);
  objc_stub::removeObject_(IVar3,IVar2);
  updateSelectedLabel(param_1);
  IVar3 = objc_stub::cellForRowAtIndexPath_(param_3,param_4);
  if (IVar3 != 0) {
    objc_stub::setAccessoryType_(IVar3,0);
    IVar4 = SelectionDataManager::getAppliedBackupFilename((ID)&objc::class_t::SelectionDataManager)
    ;
    IVar2 = objc_stub::filename(IVar2);
    IVar2 = objc_stub::isEqualToString_(IVar2,IVar4);
    if ((int)IVar2 == 0) {
      IVar2 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
    }
    else {
      IVar2 = UIColor::systemYellowColor((ID)&_OBJC_CLASS___UIColor);
    }
    objc_stub::setBackgroundColor_(IVar3,IVar2);
  }
  return;
}

// --- KCRRSManager::updateSelectedLabel @ 0x100016ff8 (0x100016ff8-0x100017367 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::updateSelectedLabel(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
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
  IVar1 = selectedRRSItems(param_1);
  IVar1 = objc_stub::count(IVar1);
  if (IVar1 == 0) {
    IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_SELECTED);
    IVar2 = selectedLabel(param_1);
    objc_stub::setText_(IVar2,IVar1);
  }
  else {
    IVar1 = selectedRRSItems(param_1);
    IVar1 = objc_stub::count(IVar1);
    if (IVar1 != 1) {
      IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
      lStack_128 = 0;
      local_130 = 0;
      uStack_118 = 0;
      local_120 = (long *)0x0;
      uStack_108 = 0;
      local_110 = 0;
      uStack_f8 = 0;
      uStack_100 = 0;
      IVar2 = selectedRRSItems(param_1);
      IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_130,auStack_e8,0x10);
      if (IVar3 != 0) {
        lVar5 = *local_120;
        do {
          IVar6 = 0;
          do {
            if (*local_120 != lVar5) {
              _objc_enumerationMutation(IVar2);
            }
            objc_stub::index(*(ID *)(lStack_128 + IVar6 * 8));
            IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__ld);
            NSMutableArray::addObject_(IVar1,IVar4);
            IVar6 = IVar6 + 1;
          } while (IVar3 != IVar6);
          IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar2,&local_130,auStack_e8,0x10);
        } while (IVar3 != 0);
      }
      NSMutableArray::componentsJoinedByString_(IVar1,&cf__);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___);
      IVar2 = selectedLabel(param_1);
      objc_stub::setText_(IVar2,IVar1);
      if (*(long *)PTR____stack_chk_guard_1000341a0 == local_68) {
        return;
      }
      goto LAB_100017364;
    }
    IVar1 = selectedRRSItems(param_1);
    IVar1 = objc_stub::firstObject(IVar1);
    objc_stub::index(IVar1);
    objc_stub::comment(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf___ld___);
    IVar2 = selectedLabel(param_1);
    objc_stub::setText_(IVar2,IVar1);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 == local_68) {
    return;
  }
LAB_100017364:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(0);
}

// --- KCRRSManager::showDatePicker @ 0x100017368 (0x100017368-0x1000175bf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::showDatePicker(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID IStack_68;
  
  IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIDatePicker);
  UIDatePicker::setDatePickerMode_(IVar2,1);
  UIDatePicker::setPreferredDatePickerStyle_(IVar2,1);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_DATE_SELECT);
  IVar3 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                    ((ID)&_OBJC_CLASS___UIAlertController,IVar3,&cf_newline_s_,0);
  UIDatePicker::setFrame_(IVar2,0,0,0x4072c00000000000,0x4069000000000000);
  IVar4 = UIAlertController::view(IVar3);
  UIAlertController::addSubview_(IVar4,IVar2);
  IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar4 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_FILTER);
  puVar1 = PTR___NSConcreteStackBlock_100034188;
  local_90 = PTR___NSConcreteStackBlock_100034188;
  local_88 = 0xc2000000;
  local_80 = FUN_1000175c0;
  puStack_78 = &DAT_100034a08;
  local_70 = IVar2;
  IStack_68 = param_1;
  IVar2 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)&_OBJC_CLASS___UIAlertAction,IVar4,0,&local_90);
  UIAlertController::addAction_(IVar3,IVar2);
  local_b8 = puVar1;
  local_b0 = 0xc2000000;
  local_a8 = FUN_100017784;
  puStack_a0 = &DAT_100034a38;
  local_98 = param_1;
  IVar2 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)&_OBJC_CLASS___UIAlertAction,&cf_Cancel,1,&local_b8);
  UIAlertController::addAction_(IVar3,IVar2);
  objc_stub::presentViewController_animated_completion_(param_1,IVar3,1,0);
  return;
}

// --- KCRRSManager::searchBar:textDidChange: @ 0x100017790 (0x100017790-0x1000178d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCRRSManager::searchBar_textDidChange_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID self;
  
  IVar1 = objc_stub::length(param_4);
  if (IVar1 == 0) {
    setIsFiltering_(param_1,0);
    IVar1 = rrsList(param_1);
    IVar1 = NSMutableArray::arrayWithArray_((ID)&_OBJC_CLASS___NSMutableArray,IVar1);
    setFilteredList_(param_1,IVar1);
  }
  else {
    setIsFiltering_(param_1,1);
    IVar1 = NSPredicate::predicateWithFormat_
                      ((ID)&_OBJC_CLASS___NSPredicate,
                       &cf_commentCONTAINS_cd___ORbundleIDCONTAINS_cd___);
    self = rrsList(param_1);
    IVar1 = objc_stub::filteredArrayUsingPredicate_(self,IVar1);
    IVar1 = objc_stub::mutableCopy(IVar1);
    setFilteredList_(param_1,IVar1);
  }
  IVar1 = tableView(param_1);
  objc_stub::reloadData(IVar1);
  return;
}

// --- KCRRSManager::handleAction: @ 0x1000178d8 (0x1000178d8-0x100017b4b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::handleAction_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined4 in_w4;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  IVar1 = objc_stub::tag(param_3);
  if (IVar1 != 0) {
    IVar1 = selectedRRSItems(param_1);
    IVar1 = objc_stub::count(IVar1);
    if (IVar1 == 0) {
      IVar1 = UIColor::orangeColor((ID)&_OBJC_CLASS___UIColor);
      FUN_10000aec0(0x4008000000000000,&::cf__,IVar1);
      return;
    }
  }
  IVar1 = objc_stub::tag(param_3);
  if ((long)IVar1 < 2) {
    if (IVar1 == 0) {
      fetchAllRRS(param_1);
    }
    else if (IVar1 == 1) {
      IVar1 = selectedRRSItems(param_1);
      IVar1 = objc_stub::firstObject(IVar1);
      IVar2 = objc_stub::bundleID(IVar1);
      if (IVar2 == 0) {
        FUN_10000aec0(0x4008000000000000,&::cf__,0);
      }
      else {
        _objc_initWeak(auStack_48,param_1);
        IVar2 = objc_stub::bundleID(IVar1);
        local_78 = PTR___NSConcreteStackBlock_100034188;
        local_70 = 0xc2000000;
        local_68 = FUN_100017b70;
        puStack_60 = &DAT_100034a68;
        _objc_copyWeak(auStack_50,auStack_48);
        local_58 = IVar1;
        handleWipeApps_withCompletion_(param_1,IVar2,(ID)&local_78,in_w4);
        _objc_destroyWeak(auStack_50);
        _objc_destroyWeak(auStack_48);
      }
    }
  }
  else if (IVar1 == 2) {
    IVar1 = selectedRRSItems(param_1);
    IVar1 = objc_stub::firstObject(IVar1);
    performSaveRRS_(param_1,IVar1);
  }
  else if (IVar1 == 3) {
    IVar1 = selectedRRSItems(param_1);
    IVar1 = objc_stub::firstObject(IVar1);
    performRemove_(param_1,IVar1);
  }
  else if (IVar1 == 4) {
    performAutoRRS(param_1);
  }
  return;
}

// --- KCRRSManager::updateStats @ 0x100017c4c (0x100017c4c-0x100017de3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::updateStats(ID param_1,SEL param_2)

{
  long_long lVar1;
  ID IVar2;
  ID IVar3;
  
  lVar1 = SelectionDataManager::getRestoreSuccess((ID)&objc::class_t::SelectionDataManager);
  setRestoreCount_(param_1,lVar1);
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_TOTAL);
  IVar3 = rrsList(param_1);
  objc_stub::count(IVar3);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,IVar2);
  IVar3 = totalRRSLabel(param_1);
  objc_stub::setText_(IVar3,IVar2);
  IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_RESTORE);
  restoreCount(param_1);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,IVar2);
  IVar3 = totalRestoreLabel(param_1);
  objc_stub::setText_(IVar3,IVar2);
  return;
}

// --- KCRRSManager::fetchAllRRS @ 0x100017de4 (0x100017de4-0x100017ed7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::fetchAllRRS(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined4 in_w4;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID local_38;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar1 = objc_stub::view(param_1);
  IVar1 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar1);
  IVar2 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
  local_60 = PTR___NSConcreteStackBlock_100034188;
  local_58 = 0xc2000000;
  local_50 = FUN_100017ed8;
  puStack_48 = &DAT_100034858;
  local_40 = param_1;
  local_38 = IVar1;
  HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar2,0x100038328,15.0,(ID)&local_60,in_w4);
  return;
}

// --- KCRRSManager::executeRemoveApi: @ 0x100018450 (0x100018450-0x1000185ff inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::executeRemoveApi_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined4 in_w4;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID IStack_60;
  ID local_58;
  
  IVar1 = objc_stub::view(param_1);
  IVar1 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar1);
  IVar2 = objc_stub::filename(param_3);
  IVar3 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar2,IVar3);
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_http___localhost_16688_backupremove_filename___
                    );
  IVar3 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
  local_88 = PTR___NSConcreteStackBlock_100034188;
  local_80 = 0xc2000000;
  local_78 = FUN_100018600;
  puStack_70 = &DAT_100034af8;
  local_68 = param_3;
  IStack_60 = param_1;
  local_58 = IVar1;
  HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar3,IVar2,15.0,(ID)&local_88,in_w4);
  return;
}

// --- KCRRSManager::performRemove: @ 0x100018998 (0x100018998-0x100018bbb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::performRemove_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  if ((param_3 != 0) && (IVar1 = objc_stub::filename(param_3), IVar1 != 0)) {
    IVar1 = objc_stub::filename(param_3);
    IVar1 = objc_stub::length(IVar1);
    if (IVar1 != 0) {
      objc_stub::comment(param_3);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_B);
      IVar1 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                        ((ID)&_OBJC_CLASS___UIAlertController,&::cf__,IVar1,1);
      IVar2 = UIAlertAction::actionWithTitle_style_handler_
                        ((ID)&_OBJC_CLASS___UIAlertAction,&cf_H,1,0);
      local_70 = PTR___NSConcreteStackBlock_100034188;
      local_68 = 0xc2000000;
      local_60 = FUN_100018bbc;
      puStack_58 = &DAT_100034a08;
      local_50 = param_1;
      local_48 = param_3;
      IVar3 = UIAlertAction::actionWithTitle_style_handler_
                        ((ID)&_OBJC_CLASS___UIAlertAction,&cf_X,2,&local_70);
      UIAlertController::addAction_(IVar1,IVar2);
      UIAlertController::addAction_(IVar1,IVar3);
      objc_stub::presentViewController_animated_completion_(param_1,IVar1,1,0);
      return;
    }
  }
  IVar1 = UIColor::redColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4000000000000000,&::cf__,IVar1);
  return;
}

// --- KCRRSManager::handleWipeApps:withCompletion: @ 0x100018bc8 (0x100018bc8-0x100018e4f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void KCRRSManager::handleWipeApps_withCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  double dVar4;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  
  if (param_3 == 0) {
    FUN_10000aec0(0x4008000000000000,&::cf__,0);
    if (param_4 != 0) {
      (**(code **)(param_4 + 0x10))(param_4,0);
    }
  }
  else {
    IVar1 = objc_stub::view(param_1);
    IVar1 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar1);
    IVar2 = objc_stub::componentsSeparatedByString_(param_3,&cf__);
    IVar3 = objc_stub::count(IVar2);
    if (IVar3 < 2) {
      dVar4 = 35.0;
    }
    else {
      IVar2 = objc_stub::count(IVar2);
      dVar4 = (double)(IVar2 * 0x1e);
    }
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&::cf__);
    IVar3 = UIColor::greenColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4024000000000000,IVar2,IVar3);
    IVar2 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(param_3,IVar2);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_http___localhost_16688_wipeapps_bundleid____timeout__f);
    IVar3 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
    local_90 = PTR___NSConcreteStackBlock_100034188;
    local_88 = 0xc2000000;
    local_80 = FUN_100018e50;
    puStack_78 = &DAT_1000348b8;
    local_70 = IVar1;
    local_68 = param_4;
    HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar3,IVar2,dVar4,(ID)&local_90,param_5);
  }
  return;
}

// --- KCRRSManager::performRestore: @ 0x1000190ac (0x1000190ac-0x1000193c3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::performRestore_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  dispatch_group_t group;
  ID IVar4;
  undefined4 in_w4;
  undefined *local_108;
  undefined8 local_100;
  code *local_f8;
  undefined *puStack_f0;
  ID local_e8;
  ID local_e0;
  undefined8 *puStack_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  ID local_b0;
  ID IStack_a8;
  dispatch_group_t local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 *puStack_88;
  undefined8 local_80;
  undefined1 local_78;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  if ((param_3 != 0) && (IVar2 = objc_stub::filename(param_3), IVar2 != 0)) {
    IVar2 = objc_stub::filename(param_3);
    IVar2 = objc_stub::length(IVar2);
    if (IVar2 != 0) {
      IVar2 = objc_stub::view(param_1);
      IVar2 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar2);
      SelectionDataManager::removeAppliedBackup((ID)&objc::class_t::SelectionDataManager);
      objc_stub::comment(param_3);
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
      FUN_10000aec0(0x4024000000000000,IVar3,0);
      group = _dispatch_group_create();
      _dispatch_group_enter(group);
      IVar3 = objc_stub::filename(param_3);
      IVar4 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
      objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar3,IVar4);
      IVar3 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,
                         &cf_http___localhost_16688_restorerrs_filename____timeout_180);
      local_90 = 0;
      local_80 = 0x2020000000;
      local_78 = 0;
      puStack_88 = &local_90;
      IVar4 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
      puVar1 = PTR___NSConcreteStackBlock_100034188;
      local_d0 = PTR___NSConcreteStackBlock_100034188;
      local_c8 = 0xc2000000;
      local_c0 = FUN_1000193dc;
      puStack_b8 = &DAT_100034b58;
      local_b0 = param_3;
      IStack_a8 = param_1;
      local_a0 = group;
      local_98 = &local_90;
      HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar4,IVar3,180.0,(ID)&local_d0,in_w4);
      local_108 = puVar1;
      local_100 = 0xc2000000;
      local_f8 = FUN_100019810;
      puStack_f0 = &DAT_100034bb8;
      puStack_d8 = &local_90;
      local_e8 = IVar2;
      local_e0 = param_1;
      _dispatch_group_notify(group,PTR___dispatch_main_q_1000341b0,&local_108);
      __Block_object_dispose(&local_90,8);
      return;
    }
  }
  FUN_10000aec0(0x4000000000000000,&::cf__,0);
  return;
}

// --- KCRRSManager::performSaveRRS: @ 0x100019d34 (0x100019d34-0x100019f6b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::performSaveRRS_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  ID IVar3;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  if (param_3 == 0) {
    IVar2 = UIColor::orangeColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4008000000000000,&::cf__,IVar2);
  }
  else {
    IVar2 = SelectionDataManager::getAppliedBackupFilename((ID)&objc::class_t::SelectionDataManager)
    ;
    IVar3 = objc_stub::filename(param_3);
    IVar2 = objc_stub::isEqualToString_(IVar3,IVar2);
    objc_stub::comment(param_3);
    pcVar1 = &::cf__;
    if ((int)IVar2 == 0) {
      pcVar1 = &cf_B;
    }
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,pcVar1);
    IVar2 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                      ((ID)&_OBJC_CLASS___UIAlertController,&cf_Save_UpdateBackup,IVar2,1);
    local_80 = PTR___NSConcreteStackBlock_100034188;
    local_78 = 0xc2000000;
    local_70 = FUN_100019f6c;
    puStack_68 = &DAT_100034a08;
    local_60 = param_1;
    local_58 = param_3;
    IVar3 = UIAlertAction::actionWithTitle_style_handler_
                      ((ID)&_OBJC_CLASS___UIAlertAction,&cf_Save,0,&local_80);
    UIAlertController::addAction_(IVar2,IVar3);
    IVar3 = UIAlertAction::actionWithTitle_style_handler_
                      ((ID)&_OBJC_CLASS___UIAlertAction,&cf_Cancel,1,0);
    UIAlertController::addAction_(IVar2,IVar3);
    objc_stub::presentViewController_animated_completion_(param_1,IVar2,1,0);
  }
  return;
}

// --- KCRRSManager::executeSaveApi: @ 0x100019f78 (0x100019f78-0x10001a22b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::executeSaveApi_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined4 in_w4;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID local_78;
  ID local_70;
  ID IStack_68;
  
  IVar1 = objc_stub::view(param_1);
  IVar1 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar1);
  IVar2 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4024000000000000,&::cf__,IVar2);
  IVar2 = objc_stub::runtime(param_3);
  objc_stub::intValue(IVar2);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__d);
  IVar3 = objc_stub::bundleID(param_3);
  IVar4 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar3,IVar4);
  IVar3 = objc_stub::filename(param_3);
  IVar4 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar3,IVar4);
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf_http___localhost_16688_backupapps_bundleid____cmt_0_filename____timeout_40)
  ;
  IVar4 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
  local_a0 = PTR___NSConcreteStackBlock_100034188;
  local_98 = 0xc2000000;
  local_90 = FUN_10001a22c;
  puStack_88 = &DAT_100034c18;
  local_80 = IVar1;
  local_78 = param_3;
  local_70 = IVar2;
  IStack_68 = param_1;
  HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar4,IVar3,180.0,(ID)&local_a0,in_w4);
  return;
}

// --- KCRRSManager::performAutoRRS @ 0x10001a54c (0x10001a54c-0x10001a59f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::performAutoRRS(ID param_1,SEL param_2)

{
  ID IVar1;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar1 = UIColor::orangeColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4008000000000000,&::cf__,IVar1);
  return;
}

// --- KCRRSManager::switchAutoSaveRRSChanged: @ 0x10001a5a0 (0x10001a5a0-0x10001a63f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::switchAutoSaveRRSChanged_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = objc_stub::isOn(param_3);
  SelectionDataManager::setSaveRRSSuccess_((ID)&objc::class_t::SelectionDataManager,(bool)IVar1);
  IVar1 = objc_stub::isOn(param_3);
  if ((int)IVar1 == 0) {
    FUN_10000aec0(0x4000000000000000,&::cf_L_,0);
    return;
  }
  IVar1 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  FUN_10000aec0(0x4000000000000000,&::cf__,IVar1);
  return;
}

// --- KCRRSManager::buttonContainer @ 0x10001a640 (0x10001a640-0x10001a64f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::buttonContainer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_buttonContainer);
}

// --- KCRRSManager::setButtonContainer: @ 0x10001a650 (0x10001a650-0x10001a663 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setButtonContainer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_buttonContainer) = param_3;
  return;
}

// --- KCRRSManager::tableView @ 0x10001a664 (0x10001a664-0x10001a673 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::tableView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_tableView);
}

// --- KCRRSManager::setTableView: @ 0x10001a674 (0x10001a674-0x10001a687 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setTableView_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_tableView) = param_3;
  return;
}

// --- KCRRSManager::totalRRSLabel @ 0x10001a688 (0x10001a688-0x10001a697 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::totalRRSLabel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_totalRRSLabel);
}

// --- KCRRSManager::setTotalRRSLabel: @ 0x10001a698 (0x10001a698-0x10001a6ab inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setTotalRRSLabel_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_totalRRSLabel) = param_3;
  return;
}

// --- KCRRSManager::totalRestoreLabel @ 0x10001a6ac (0x10001a6ac-0x10001a6bb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::totalRestoreLabel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_totalRestoreLabel);
}

// --- KCRRSManager::setTotalRestoreLabel: @ 0x10001a6bc (0x10001a6bc-0x10001a6cf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setTotalRestoreLabel_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_totalRestoreLabel) = param_3;
  return;
}

// --- KCRRSManager::selectedLabel @ 0x10001a6d0 (0x10001a6d0-0x10001a6df inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::selectedLabel(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_selectedLabel);
}

// --- KCRRSManager::setSelectedLabel: @ 0x10001a6e0 (0x10001a6e0-0x10001a6f3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setSelectedLabel_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_selectedLabel) = param_3;
  return;
}

// --- KCRRSManager::rrsList @ 0x10001a6f4 (0x10001a6f4-0x10001a703 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::rrsList(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_rrsList);
}

// --- KCRRSManager::setRrsList: @ 0x10001a704 (0x10001a704-0x10001a717 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setRrsList_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_rrsList) = param_3;
  return;
}

// --- KCRRSManager::selectedIndex @ 0x10001a718 (0x10001a718-0x10001a727 inclusive) ---
/* Function Stack Size: 0x10 bytes */

long_long KCRRSManager::selectedIndex(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_selectedIndex);
}

// --- KCRRSManager::setSelectedIndex: @ 0x10001a728 (0x10001a728-0x10001a737 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setSelectedIndex_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_selectedIndex) = param_3;
  return;
}

// --- KCRRSManager::restoreCount @ 0x10001a738 (0x10001a738-0x10001a747 inclusive) ---
/* Function Stack Size: 0x10 bytes */

long_long KCRRSManager::restoreCount(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_restoreCount);
}

// --- KCRRSManager::setRestoreCount: @ 0x10001a748 (0x10001a748-0x10001a757 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setRestoreCount_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_restoreCount) = param_3;
  return;
}

// --- KCRRSManager::searchBar @ 0x10001a758 (0x10001a758-0x10001a767 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::searchBar(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_searchBar);
}

// --- KCRRSManager::setSearchBar: @ 0x10001a768 (0x10001a768-0x10001a77b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setSearchBar_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_searchBar) = param_3;
  return;
}

// --- KCRRSManager::filteredList @ 0x10001a77c (0x10001a77c-0x10001a78b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::filteredList(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_filteredList);
}

// --- KCRRSManager::setFilteredList: @ 0x10001a78c (0x10001a78c-0x10001a79f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setFilteredList_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_filteredList) = param_3;
  return;
}

// --- KCRRSManager::isFiltering @ 0x10001a7a0 (0x10001a7a0-0x10001a7af inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KCRRSManager::isFiltering(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isFiltering);
}

// --- KCRRSManager::setIsFiltering: @ 0x10001a7b0 (0x10001a7b0-0x10001a7bf inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KCRRSManager::setIsFiltering_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_isFiltering) = (char)param_3;
  return;
}

// --- KCRRSManager::selectedRRSItems @ 0x10001a7c0 (0x10001a7c0-0x10001a7cf inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRRSManager::selectedRRSItems(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_selectedRRSItems);
}

// --- KCRRSManager::setSelectedRRSItems: @ 0x10001a7d0 (0x10001a7d0-0x10001a7e3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRRSManager::setSelectedRRSItems_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_selectedRRSItems) = param_3;
  return;
}

// --- KCRRSManager::.cxx_destruct @ 0x10001a7e4 (0x10001a7e4-0x10001a8af inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRRSManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_selectedRRSItems) = 0;
  *(undefined8 *)(param_1 + (long)_filteredList) = 0;
  *(undefined8 *)(param_1 + (long)_searchBar) = 0;
  *(undefined8 *)(param_1 + (long)_rrsList) = 0;
  *(undefined8 *)(param_1 + (long)_selectedLabel) = 0;
  *(undefined8 *)(param_1 + (long)_totalRestoreLabel) = 0;
  *(undefined8 *)(param_1 + (long)_totalRRSLabel) = 0;
  *(undefined8 *)(param_1 + (long)_tableView) = 0;
  *(undefined8 *)(param_1 + (long)_buttonContainer) = 0;
  return;
}
