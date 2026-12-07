// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCRootViewController
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_b859c71400ded699029d5410dbce19413db30b1f3971aeaaf148414cbfd70eb9
// ============================================================================
// --- KCRootViewController::setupCustomLogo @ 0x10000d3ac (0x10000d3ac-0x10000d45b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::setupCustomLogo(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = UIImage::imageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_kids_logo32x32);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UIImageView);
  IVar2 = UIImageView::initWithFrame_(IVar2,0,0,0x4040000000000000,0x4040000000000000);
  UIImageView::setImage_(IVar2,IVar1);
  UIImageView::setContentMode_(IVar2,1);
  IVar1 = objc_stub::navigationItem(param_1);
  objc_stub::setTitleView_(IVar1,IVar2);
  return;
}

// --- KCRootViewController::viewDidLoad @ 0x10000d45c (0x10000d45c-0x10000d4a3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::viewDidLoad(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::KCRootViewController;
  local_30 = param_1;
  UIViewController::viewDidLoad((ID)&local_30,"viewDidLoad");
  updateLocalizedUI(param_1);
  return;
}

// --- KCRootViewController::updateLocalizedUI @ 0x10000d4a4 (0x10000d4a4-0x10000e9db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::updateLocalizedUI(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID local_108;
  ID local_100;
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
  ID local_90;
  ID local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UINavigationBarAppearance);
  IVar2 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  UINavigationBarAppearance::setBackgroundColor_(IVar1,IVar2);
  UINavigationBarAppearance::setBackgroundEffect_(IVar1,0);
  IVar2 = objc_stub::navigationController(param_1);
  IVar2 = objc_stub::navigationBar(IVar2);
  objc_stub::setStandardAppearance_(IVar2,IVar1);
  IVar2 = objc_stub::navigationController(param_1);
  IVar2 = objc_stub::navigationBar(IVar2);
  objc_stub::setScrollEdgeAppearance_(IVar2,IVar1);
  IVar2 = objc_stub::navigationController(param_1);
  IVar2 = objc_stub::navigationBar(IVar2);
  objc_stub::setCompactAppearance_(IVar2,IVar1);
  IVar1 = objc_stub::navigationController(param_1);
  IVar1 = objc_stub::navigationBar(IVar1);
  objc_stub::setTranslucent_(IVar1,0);
  IVar1 = objc_stub::navigationController(param_1);
  IVar1 = objc_stub::navigationBar(IVar1);
  objc_stub::setPrefersLargeTitles_(IVar1,1);
  IVar1 = objc_stub::navigationItem(param_1);
  objc_stub::setLargeTitleDisplayMode_(IVar1,2);
  IVar1 = UIColor::systemGroupedBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = objc_stub::view(param_1);
  objc_stub::setBackgroundColor_(IVar2,IVar1);
  setupCustomLogo(param_1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIScrollView);
  IVar2 = objc_stub::view(param_1);
  objc_stub::bounds(IVar2);
  IVar1 = UIScrollView::initWithFrame_(IVar1);
  UIScrollView::setAutoresizingMask_(IVar1,0x12);
  UIScrollView::setKeyboardDismissMode_(IVar1,1);
  IVar2 = objc_stub::view(param_1);
  objc_stub::addSubview_(IVar2,IVar1);
  IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIStackView);
  UIStackView::setAxis_(IVar2,1);
  UIStackView::setSpacing_(IVar2,0x4030000000000000);
  UIStackView::setLayoutMargins_
            (IVar2,0x4034000000000000,0x4034000000000000,0x4034000000000000,0x4034000000000000);
  UIStackView::setLayoutMarginsRelativeArrangement_(IVar2,1);
  UIStackView::setTranslatesAutoresizingMaskIntoConstraints_(IVar2,0);
  UIScrollView::addSubview_(IVar1,IVar2);
  IVar3 = UIStackView::leadingAnchor(IVar2);
  IVar4 = UIScrollView::leadingAnchor(IVar1);
  local_a8 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIStackView::trailingAnchor(IVar2);
  IVar4 = UIScrollView::trailingAnchor(IVar1);
  local_a0 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIStackView::topAnchor(IVar2);
  IVar4 = UIScrollView::topAnchor(IVar1);
  local_98 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIStackView::bottomAnchor(IVar2);
  IVar4 = UIScrollView::bottomAnchor(IVar1);
  local_90 = UIStackView::constraintEqualToAnchor_(IVar3,IVar4);
  IVar3 = UIStackView::widthAnchor(IVar2);
  IVar1 = UIScrollView::widthAnchor(IVar1);
  local_88 = UIStackView::constraintEqualToAnchor_(IVar3,IVar1);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a8,5);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  HelperFunctions::getCurrentLANIP((ID)&objc::class_t::HelperFunctions);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_DHCPIPv4___);
  UILabel::setText_(IVar1,IVar3);
  IVar3 = UIFont::systemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x4030000000000000);
  UILabel::setFont_(IVar1,IVar3);
  UILabel::setTextAlignment_(IVar1,1);
  IVar3 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  UILabel::setTextColor_(IVar1,IVar3);
  IVar3 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  IVar3 = UIColor::colorWithAlphaComponent_(IVar3,0x3fc3333333333333);
  UILabel::setBackgroundColor_(IVar1,IVar3);
  IVar3 = UILabel::layer(IVar1);
  UILabel::setCornerRadius_(IVar3,0x4020000000000000);
  UILabel::setClipsToBounds_(IVar1,1);
  IVar3 = UILabel::heightAnchor(IVar1);
  IVar3 = UILabel::constraintEqualToConstant_(IVar3,0x4042000000000000);
  UILabel::setActive_(IVar3,1);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_SELECT_APPLICATION);
  IVar3 = UIColor::systemIndigoColor((ID)&_OBJC_CLASS___UIColor);
  IVar1 = createButton_color_action_(param_1,IVar1,IVar3,"handleSelectApp");
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_SELECTED_NONE);
  IVar1 = createLblAppHeader_tag_(param_1,IVar1,0xc9);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_DEVICE_TOOLS);
  IVar1 = createSectionHeader_(param_1,IVar1);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIView);
  UIView::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar3 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar3 = KCLanguageManager::localizedStringForKey_(IVar3,(ID)&cf_WIPE);
  IVar4 = UIColor::systemRedColor((ID)&_OBJC_CLASS___UIColor);
  IVar3 = createButton_color_action_(param_1,IVar3,IVar4,"handleWipe");
  IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar4 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_FAKE);
  IVar5 = UIColor::systemOrangeColor((ID)&_OBJC_CLASS___UIColor);
  IVar4 = createButton_color_action_(param_1,IVar4,IVar5,"handleFake");
  IVar5 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar5 = KCLanguageManager::localizedStringForKey_(IVar5,(ID)&cf_ONE_CLICK);
  IVar6 = UIColor::systemPurpleColor((ID)&_OBJC_CLASS___UIColor);
  IVar5 = createButton_color_action_(param_1,IVar5,IVar6,"handleOneClick");
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar3,0);
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar4,0);
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar5,0);
  UIView::addSubview_(IVar1,IVar3);
  UIView::addSubview_(IVar1,IVar4);
  UIView::addSubview_(IVar1,IVar5);
  IVar6 = UIView::heightAnchor(IVar1);
  IVar6 = UIView::constraintEqualToConstant_(IVar6,0x405e000000000000);
  UIView::setActive_(IVar6,1);
  IVar6 = objc_stub::topAnchor(IVar5);
  IVar7 = UIView::topAnchor(IVar1);
  local_108 = objc_stub::constraintEqualToAnchor_(IVar6,IVar7);
  IVar6 = objc_stub::bottomAnchor(IVar5);
  IVar7 = UIView::bottomAnchor(IVar1);
  local_100 = objc_stub::constraintEqualToAnchor_(IVar6,IVar7);
  IVar6 = objc_stub::trailingAnchor(IVar5);
  IVar7 = UIView::trailingAnchor(IVar1);
  local_f8 = objc_stub::constraintEqualToAnchor_(IVar6,IVar7);
  IVar6 = objc_stub::widthAnchor(IVar5);
  IVar7 = UIView::widthAnchor(IVar1);
  local_f0 = objc_stub::constraintEqualToAnchor_multiplier_(IVar6,0x3fd999999999999a,IVar7);
  IVar6 = objc_stub::topAnchor(IVar3);
  IVar7 = UIView::topAnchor(IVar1);
  local_e8 = objc_stub::constraintEqualToAnchor_(IVar6,IVar7);
  IVar6 = objc_stub::leadingAnchor(IVar3);
  IVar7 = UIView::leadingAnchor(IVar1);
  local_e0 = objc_stub::constraintEqualToAnchor_(IVar6,IVar7);
  IVar6 = objc_stub::trailingAnchor(IVar3);
  IVar7 = objc_stub::leadingAnchor(IVar5);
  local_d8 = objc_stub::constraintEqualToAnchor_constant_(IVar6,0xc030000000000000,IVar7);
  IVar3 = objc_stub::heightAnchor(IVar3);
  IVar6 = UIView::heightAnchor(IVar1);
  local_d0 = objc_stub::constraintEqualToAnchor_multiplier_(IVar3,0x3fdeb851eb851eb8,IVar6);
  IVar3 = objc_stub::bottomAnchor(IVar4);
  IVar6 = UIView::bottomAnchor(IVar1);
  local_c8 = objc_stub::constraintEqualToAnchor_(IVar3,IVar6);
  IVar3 = objc_stub::leadingAnchor(IVar4);
  IVar6 = UIView::leadingAnchor(IVar1);
  local_c0 = objc_stub::constraintEqualToAnchor_(IVar3,IVar6);
  IVar3 = objc_stub::trailingAnchor(IVar4);
  IVar5 = objc_stub::leadingAnchor(IVar5);
  local_b8 = objc_stub::constraintEqualToAnchor_constant_(IVar3,0xc030000000000000,IVar5);
  IVar3 = objc_stub::heightAnchor(IVar4);
  IVar1 = UIView::heightAnchor(IVar1);
  local_b0 = objc_stub::constraintEqualToAnchor_multiplier_(IVar3,0x3fdeb851eb851eb8,IVar1);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_108,0xc);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_CURRENT_IP);
  IVar1 = createLblAppHeader_tag_(param_1,IVar1,0xca);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_CHECK_IP);
  IVar3 = UIColor::systemGrayColor((ID)&_OBJC_CLASS___UIColor);
  IVar1 = createButton_color_action_(param_1,IVar1,IVar3,"handleCheckIP");
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_LOCATION_DATA);
  IVar1 = createSectionHeader_(param_1,IVar1);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_ENTER_COORDINATE);
  IVar1 = createTextField_tag_(param_1,IVar1,0x65);
  setLocField_(param_1,IVar1);
  IVar1 = locField(param_1);
  objc_stub::setKeyboardType_(IVar1,2);
  IVar1 = locField(param_1);
  objc_stub::setDelegate_(IVar1,param_1);
  IVar1 = locField(param_1);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_APPLY_LOCATION);
  IVar3 = UIColor::systemGreenColor((ID)&_OBJC_CLASS___UIColor);
  IVar1 = createButton_color_action_(param_1,IVar1,IVar3,"handleApplyLoc");
  setApplyLocBtn_(param_1,IVar1);
  IVar1 = applyLocBtn(param_1);
  objc_stub::setEnabled_(IVar1,0);
  IVar1 = applyLocBtn(param_1);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_BACKUP_NAME);
  IVar1 = createTextField_tag_(param_1,IVar1,0x66);
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
  IVar1 = KCLanguageManager::localizedStringForKey_(IVar1,(ID)&cf_BACKUP_NOW);
  IVar3 = UIColor::systemOrangeColor((ID)&_OBJC_CLASS___UIColor);
  IVar1 = createButton_color_action_(param_1,IVar1,IVar3,"handleBackup");
  UIStackView::addArrangedSubview_(IVar2,IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
  IVar1 = UITapGestureRecognizer::initWithTarget_action_(IVar1,param_1,"dismissKeyboard");
  UITapGestureRecognizer::setCancelsTouchesInView_(IVar1,0);
  IVar2 = objc_stub::view(param_1);
  objc_stub::addGestureRecognizer_(IVar2,IVar1);
  refreshRootData(param_1);
  validateForm(param_1);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar1,param_1,"keyboardWillShow:",
             *(undefined8 *)PTR__UIKeyboardWillShowNotification_100034140,0);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar1,param_1,"keyboardWillHide:",
             *(undefined8 *)PTR__UIKeyboardWillHideNotification_100034138,0);
  setupMenuContainer(param_1);
  initOptionsMenu(param_1);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::textField:shouldChangeCharactersInRange:replacementString: @ 0x10000e9dc (0x10000e9dc-0x10000eaab inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

bool __thiscall
KCRootViewController::textField_shouldChangeCharactersInRange_replacementString_
          (KCRootViewController *this,ID param_1,SEL param_2,ID param_3,_NSRange param_4,ID param_5)

{
  ID IVar1;
  bool bVar2;
  
  IVar1 = objc_stub::tag((ID)param_2,param_2,param_3,param_4.field0_0x0);
  if ((IVar1 == 0x65) && (IVar1 = objc_stub::length(param_4.field1_0x8), IVar1 != 0)) {
    IVar1 = NSCharacterSet::characterSetWithCharactersInString_
                      ((ID)&_OBJC_CLASS___NSCharacterSet,&cf_0123456789__);
    IVar1 = NSCharacterSet::invertedSet(IVar1);
    IVar1 = objc_stub::rangeOfCharacterFromSet_(param_4.field1_0x8,IVar1);
    bVar2 = (bool)(IVar1 == 0x7fffffffffffffff);
    if (IVar1 == 0x7fffffffffffffff) {
      validateForm((ID)this);
    }
  }
  else {
    bVar2 = 1;
  }
  return bVar2;
}

// --- KCRootViewController::validateForm @ 0x10000eaac (0x10000eaac-0x10000ebcf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::validateForm(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  
  IVar1 = locField(param_1);
  IVar1 = objc_stub::text(IVar1);
  IVar2 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar1 = objc_stub::stringByTrimmingCharactersInSet_(IVar1,IVar2);
  IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
  IVar1 = objc_stub::count(IVar1);
  IVar2 = applyLocBtn(param_1);
  uVar3 = 0x3ff0000000000000;
  if (IVar1 != 2) {
    uVar3 = 0x3fe0000000000000;
  }
  objc_stub::setEnabled_(IVar2,(ulong)(IVar1 == 2));
  IVar1 = applyLocBtn(param_1);
  objc_stub::setAlpha_(IVar1,uVar3);
  return;
}

// --- KCRootViewController::dismissKeyboard @ 0x10000ebd0 (0x10000ebd0-0x10000ec03 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::dismissKeyboard(ID param_1,SEL param_2)

{
  ID self;
  
  self = objc_stub::view(param_1);
  objc_stub::endEditing_(self,1);
  return;
}

// --- KCRootViewController::keyboardWillShow: @ 0x10000ec04 (0x10000ec04-0x10000eebf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::keyboardWillShow_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID self;
  long lVar5;
  ID IVar6;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double in_d3;
  undefined8 uVar7;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = objc_stub::userInfo(param_3);
  IVar1 = objc_stub::objectForKeyedSubscript_
                    (IVar1,*(undefined8 *)PTR__UIKeyboardFrameEndUserInfoKey_100034130);
  objc_stub::CGRectValue(IVar1);
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  IVar1 = objc_stub::view(param_1);
  IVar1 = objc_stub::subviews(IVar1);
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_140,auStack_f8,0x10);
  if (IVar2 != 0) {
    lVar5 = *local_130;
    do {
      IVar6 = 0;
      do {
        if (*local_130 != lVar5) {
          _objc_enumerationMutation(IVar1);
        }
        self = *(ID *)(lStack_138 + IVar6 * 8);
        uVar3 = _objc_opt_class(&_OBJC_CLASS___UIScrollView);
        uVar4 = _objc_opt_isKindOfClass(self,uVar3);
        if ((uVar4 & 1) != 0) {
          if (self != 0) {
            in_d3 = in_d3 + 20.0;
            objc_stub::setContentInset_(self,0,0,in_d3,0);
            uVar3 = 0;
            uVar7 = 0;
            objc_stub::setScrollIndicatorInsets_(self,0,0,in_d3,0);
            IVar1 = objc_stub::view(param_1);
            IVar1 = findFirstResponderInView_(param_1,IVar1);
            if (IVar1 != 0) {
              IVar2 = objc_stub::view(param_1);
              objc_stub::frame(IVar1);
              IVar1 = objc_stub::superview(IVar1);
              objc_stub::convertRect_fromView_(IVar2,extraout_d0,uVar3,in_d3,uVar7,IVar1);
              objc_stub::scrollRectToVisible_animated_(self,extraout_d0_00,uVar3,in_d3,uVar7,1);
            }
          }
          goto LAB_10000ee80;
        }
        IVar6 = IVar6 + 1;
      } while (IVar2 != IVar6);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_140,auStack_f8,0x10);
    } while (IVar2 != 0);
  }
LAB_10000ee80:
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::keyboardWillHide: @ 0x10000eec0 (0x10000eec0-0x10000f05b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::keyboardWillHide_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID self;
  long lVar5;
  ID IVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_f8 [128];
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1000341a0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  IVar1 = objc_stub::view(param_1);
  IVar1 = objc_stub::subviews(IVar1);
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_140,auStack_f8,0x10);
  if (IVar2 != 0) {
    lVar5 = *local_130;
    do {
      IVar6 = 0;
      do {
        if (*local_130 != lVar5) {
          _objc_enumerationMutation(IVar1);
        }
        self = *(ID *)(lStack_138 + IVar6 * 8);
        uVar3 = _objc_opt_class(&_OBJC_CLASS___UIScrollView);
        uVar4 = _objc_opt_isKindOfClass(self,uVar3);
        if ((uVar4 & 1) != 0) {
          if (self != 0) {
            uVar3 = *(undefined8 *)PTR__UIEdgeInsetsZero_100034108;
            uVar7 = *(undefined8 *)(PTR__UIEdgeInsetsZero_100034108 + 8);
            uVar8 = *(undefined8 *)(PTR__UIEdgeInsetsZero_100034108 + 0x10);
            uVar9 = *(undefined8 *)(PTR__UIEdgeInsetsZero_100034108 + 0x18);
            objc_stub::setContentInset_(self,uVar3,uVar7,uVar8,uVar9);
            objc_stub::setScrollIndicatorInsets_(self,uVar3,uVar7,uVar8,uVar9);
          }
          goto LAB_10000f01c;
        }
        IVar6 = IVar6 + 1;
      } while (IVar2 != IVar6);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_140,auStack_f8,0x10);
    } while (IVar2 != 0);
  }
LAB_10000f01c:
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::findFirstResponderInView: @ 0x10000f05c (0x10000f05c-0x10000f1af inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KCRootViewController::findFirstResponderInView_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = objc_stub::isFirstResponder(param_3);
  if ((int)IVar1 == 0) {
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    lStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = (long *)0x0;
    IVar1 = objc_stub::subviews(param_3);
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_120,auStack_d8,0x10);
    if (IVar2 != 0) {
      lVar3 = *local_110;
      do {
        IVar4 = 0;
        do {
          if (*local_110 != lVar3) {
            _objc_enumerationMutation(IVar1);
          }
          param_3 = findFirstResponderInView_(param_1,*(ID *)(lStack_118 + IVar4 * 8));
          if (param_3 != 0) goto LAB_10000f16c;
          IVar4 = IVar4 + 1;
        } while (IVar2 != IVar4);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_120,auStack_d8,0x10);
      } while (IVar2 != 0);
    }
    param_3 = 0;
  }
LAB_10000f16c:
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return param_3;
}

// --- KCRootViewController::dealloc @ 0x10000f1b0 (0x10000f1b0-0x10000f217 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::dealloc(ID param_1,SEL param_2)

{
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::removeObserver_(self,param_1);
  pcStack_28 = &objc::class_t::KCRootViewController;
  local_30 = param_1;
  UIViewController::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- KCRootViewController::updateLabelWithTag:text:color: @ 0x10000f218 (0x10000f218-0x10000f34b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void KCRootViewController::updateLabelWithTag_text_color_
               (ID param_1,SEL param_2,long_long param_3,ID param_4,ID param_5)

{
  ID self;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  ID local_50;
  ID local_48;
  
  self = objc_stub::view(param_1);
  local_58 = objc_stub::viewWithTag_(self,param_3);
  if (local_58 != 0) {
    local_78 = PTR___NSConcreteStackBlock_100034188;
    local_70 = 0xc2000000;
    local_68 = FUN_10000f34c;
    puStack_60 = &DAT_1000347c8;
    local_50 = param_4;
    local_48 = param_5;
    UIView::transitionWithView_duration_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,0x3fd3333333333333,local_58,0x500000,&local_78,0);
  }
  return;
}

// --- KCRootViewController::createLblAppHeader:tag: @ 0x10000f3e8 (0x10000f3e8-0x10000f4b3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCRootViewController::createLblAppHeader_tag_
             (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID self;
  ID IVar1;
  
  self = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  UILabel::setText_(self,param_3);
  UILabel::setTextAlignment_(self,1);
  IVar1 = UIFont::italicSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x402c000000000000);
  UILabel::setFont_(self,IVar1);
  IVar1 = UIColor::systemIndigoColor((ID)&_OBJC_CLASS___UIColor);
  UILabel::setTextColor_(self,IVar1);
  UILabel::setTag_(self,param_4);
  return self;
}

// --- KCRootViewController::createSectionHeader: @ 0x10000f4b4 (0x10000f4b4-0x10000f567 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KCRootViewController::createSectionHeader_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  
  self = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  UILabel::setText_(self,param_3);
  IVar1 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x402a000000000000);
  UILabel::setFont_(self,IVar1);
  IVar1 = UIColor::systemGrayColor((ID)&_OBJC_CLASS___UIColor);
  UILabel::setTextColor_(self,IVar1);
  UILabel::setTextAlignment_(self,1);
  return self;
}

// --- KCRootViewController::createButton:color:action: @ 0x10000f568 (0x10000f568-0x10000f753 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID KCRootViewController::createButton_color_action_
             (ID param_1,SEL param_2,ID param_3,ID param_4,SEL param_5)

{
  ID self;
  ID IVar1;
  ID self_00;
  
  self = UIButton::buttonWithType_((ID)&_OBJC_CLASS___UIButton,1);
  UIButton::setTitle_forState_(self,param_3,0);
  IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  UIButton::setTitleColor_forState_(self,IVar1,0);
  UIButton::setBackgroundColor_(self,param_4);
  IVar1 = UIButton::layer(self);
  UIButton::setCornerRadius_(IVar1,0x4028000000000000);
  IVar1 = _objc_retainAutorelease(param_4);
  IVar1 = objc_stub::CGColor(IVar1);
  self_00 = UIButton::layer(self);
  UIButton::setShadowColor_(self_00,IVar1);
  IVar1 = UIButton::layer(self);
  UIButton::setShadowOffset_(IVar1,0,0x4010000000000000);
  IVar1 = UIButton::layer(self);
  UIButton::setShadowOpacity_(IVar1,0x3e99999a);
  IVar1 = UIButton::layer(self);
  UIButton::setShadowRadius_(IVar1,0x4018000000000000);
  IVar1 = UIButton::heightAnchor(self);
  IVar1 = UIButton::constraintEqualToConstant_(IVar1,0x404b800000000000);
  UIButton::setActive_(IVar1,1);
  UIButton::addTarget_action_forControlEvents_(self,param_1,param_5,0x40);
  return self;
}

// --- KCRootViewController::createTextField:tag: @ 0x10000f754 (0x10000f754-0x10000f8ff inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCRootViewController::createTextField_tag_(ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID self;
  ID IVar1;
  
  self = _objc_alloc_init(&_OBJC_CLASS___UITextField);
  UITextField::setPlaceholder_(self,param_3);
  UITextField::setBorderStyle_(self,3);
  IVar1 = UIColor::secondarySystemGroupedBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  UITextField::setBackgroundColor_(self,IVar1);
  IVar1 = UITextField::layer(self);
  UITextField::setCornerRadius_(IVar1,0x4028000000000000);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIView);
  IVar1 = UIView::initWithFrame_(IVar1,0,0,0x402e000000000000,0);
  UITextField::setLeftView_(self,IVar1);
  UITextField::setLeftViewMode_(self,3);
  UITextField::setTag_(self,param_4);
  UITextField::setDelegate_(self,param_1);
  UITextField::setReturnKeyType_(self,9);
  UITextField::setAutocapitalizationType_(self,0);
  UITextField::setAutocorrectionType_(self,1);
  UITextField::setSpellCheckingType_(self,1);
  UITextField::setSmartQuotesType_(self,1);
  UITextField::setSmartDashesType_(self,1);
  UITextField::setKeyboardType_(self,0);
  IVar1 = UITextField::heightAnchor(self);
  IVar1 = UITextField::constraintEqualToConstant_(IVar1,0x4049000000000000);
  UITextField::setActive_(IVar1,1);
  return self;
}

// --- KCRootViewController::traitCollectionDidChange: @ 0x10000f900 (0x10000f900-0x10000fa7f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::traitCollectionDidChange_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  long lVar3;
  ID IVar4;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  ID local_e8;
  class_t *pcStack_e0;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  pcStack_e0 = &objc::class_t::KCRootViewController;
  local_e8 = param_1;
  UIViewController::traitCollectionDidChange_((ID)&local_e8,"traitCollectionDidChange:",param_3);
  IVar1 = objc_stub::traitCollection(param_1);
  IVar1 = objc_stub::hasDifferentColorAppearanceComparedToTraitCollection_(IVar1,param_3);
  if ((int)IVar1 != 0) {
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    lStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = (long *)0x0;
    IVar1 = objc_stub::view(param_1);
    IVar1 = objc_stub::subviews(IVar1);
    IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_130,auStack_d8,0x10);
    if (IVar2 != 0) {
      lVar3 = *local_120;
      do {
        IVar4 = 0;
        do {
          if (*local_120 != lVar3) {
            _objc_enumerationMutation(IVar1);
          }
          updateShadowsInView_(param_1,*(ID *)(lStack_128 + IVar4 * 8));
          IVar4 = IVar4 + 1;
        } while (IVar2 != IVar4);
        IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_130,auStack_d8,0x10);
      } while (IVar2 != 0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::updateShadowsInView: @ 0x10000fa80 (0x10000fa80-0x10000fbff inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::updateShadowsInView_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  long lVar5;
  ID IVar6;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  uVar1 = _objc_opt_class(&_OBJC_CLASS___UIButton);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) != 0) {
    IVar3 = objc_stub::backgroundColor(param_3);
    IVar3 = _objc_retainAutorelease(IVar3);
    IVar3 = objc_stub::CGColor(IVar3);
    IVar4 = objc_stub::layer(param_3);
    objc_stub::setShadowColor_(IVar4,IVar3);
  }
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  IVar3 = objc_stub::subviews(param_3);
  IVar4 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_120,auStack_d8,0x10);
  if (IVar4 != 0) {
    lVar5 = *local_110;
    do {
      IVar6 = 0;
      do {
        if (*local_110 != lVar5) {
          _objc_enumerationMutation(IVar3);
        }
        updateShadowsInView_(param_1,*(ID *)(lStack_118 + IVar6 * 8));
        IVar6 = IVar6 + 1;
      } while (IVar4 != IVar6);
      IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_120,auStack_d8,0x10);
    } while (IVar4 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::refreshRootData @ 0x10000fc00 (0x10000fc00-0x10000fc87 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::refreshRootData(ID param_1,SEL param_2)

{
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  
  _objc_initWeak(auStack_28,param_1);
  local_50 = PTR___NSConcreteStackBlock_100034188;
  local_48 = 0xc2000000;
  local_40 = FUN_10000fc88;
  puStack_38 = &DAT_100034388;
  _objc_copyWeak(auStack_30,auStack_28);
  _dispatch_async(PTR___dispatch_main_q_1000341b0,&local_50);
  _objc_destroyWeak(auStack_30);
  _objc_destroyWeak(auStack_28);
  return;
}

// --- KCRootViewController::handleSelectApp @ 0x10000fdac (0x10000fdac-0x10000fe6b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleSelectApp(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined4 in_w4;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  FUN_10000aec0(0x4000000000000000,&cf__,0);
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
  local_58 = PTR___NSConcreteStackBlock_100034188;
  local_50 = 0xc2000000;
  local_48 = FUN_10000fe6c;
  puStack_40 = &DAT_1000343b8;
  local_38 = param_1;
  HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar2,0x1000379a8,5.0,(ID)&local_58,in_w4);
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KCRootViewController::handleWipe @ 0x1000100f8 (0x1000100f8-0x10001038b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleWipe(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  undefined4 in_w4;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = SelectionDataManager::getSelectedApps((ID)&objc::class_t::SelectionDataManager);
  if ((IVar2 == 0) || (IVar3 = objc_stub::count(IVar2), IVar3 == 0)) {
    FUN_10000aec0(0x4014000000000000,&::cf__,0);
  }
  else {
    IVar3 = SelectionDataManager::getSelectedAppsName((ID)&objc::class_t::SelectionDataManager);
    IVar4 = objc_stub::view(param_1);
    IVar4 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar4);
    IVar5 = objc_stub::count(IVar2);
    IVar2 = objc_stub::componentsJoinedByString_(IVar2,&cf__);
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&::cf__);
    IVar7 = UIColor::greenColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4024000000000000,IVar6,IVar7);
    IVar6 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar2,IVar6);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_http___localhost_16688_wipeapps_bundleid____timeout__f);
    IVar6 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
    local_90 = PTR___NSConcreteStackBlock_100034188;
    local_88 = 0xc2000000;
    local_80 = FUN_10001038c;
    puStack_78 = &DAT_100034858;
    local_70 = IVar3;
    local_68 = IVar4;
    HTTPMethods::getRequestWithURL_wiTimeOut_completion_
              (IVar6,IVar2,(double)(IVar5 * 0x1e),(ID)&local_90,in_w4);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KCRootViewController::handleWipeWithCompletion: @ 0x100010650 (0x100010650-0x1000108fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void __thiscall
KCRootViewController::handleWipeWithCompletion_
          (KCRootViewController *this,ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  SEL local_68;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar1 = SelectionDataManager::getSelectedApps((ID)&objc::class_t::SelectionDataManager);
  if ((IVar1 == 0) || (IVar2 = objc_stub::count(IVar1), IVar2 == 0)) {
    FUN_10000aec0(0x4008000000000000,&::cf__,0);
    if (param_2 != (SEL)0x0) {
      (**(code **)(param_2 + 0x10))(param_2,0);
    }
  }
  else {
    IVar2 = objc_stub::view((ID)this);
    IVar2 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar2);
    IVar3 = objc_stub::count(IVar1);
    IVar1 = objc_stub::componentsJoinedByString_(IVar1,&cf__);
    SelectionDataManager::getSelectedAppsName((ID)&objc::class_t::SelectionDataManager);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&::cf__);
    IVar5 = UIColor::greenColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4024000000000000,IVar4,IVar5);
    IVar4 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar1,IVar4);
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_http___localhost_16688_wipeapps_bundleid____timeout__f);
    IVar4 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
    local_90 = PTR___NSConcreteStackBlock_100034188;
    local_88 = 0xc2000000;
    local_80 = FUN_1000108fc;
    puStack_78 = &DAT_1000348b8;
    local_70 = IVar2;
    local_68 = param_2;
    HTTPMethods::getRequestWithURL_wiTimeOut_completion_
              (IVar4,IVar1,(double)(IVar3 * 0x1e),(ID)&local_90,param_4);
  }
  return;
}

// --- KCRootViewController::handleFake @ 0x100010bc8 (0x100010bc8-0x100010feb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleFake(ID param_1,SEL param_2)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  dispatch_group_t group;
  ID IVar5;
  undefined4 in_w4;
  undefined *local_110;
  undefined8 local_108;
  code *local_100;
  undefined *puStack_f8;
  ID local_f0;
  ID IStack_e8;
  ID local_e0;
  undefined8 *local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  ID local_b0;
  dispatch_group_t local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  undefined1 local_80;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar2 = NSUserDefaults::boolForKey_(IVar2,&cf_kKEY_RANDOM_INFO_ENABLED);
  FUN_10000aec0(0x4000000000000000,&cf__,0);
  if ((int)IVar2 == 0) {
    IVar2 = HelperFunctions::getRandomFromSavedRangeForSpoofInfo_
                      ((ID)&objc::class_t::HelperFunctions,0);
    IVar3 = HelperFunctions::getRandomFromSavedRangeForSpoofInfo_
                      ((ID)&objc::class_t::HelperFunctions,1);
  }
  else {
    IVar2 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
    IVar3 = DeviceInfoMan::cachedServerData(IVar2);
    if (IVar3 == 0) {
      IVar2 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
      DeviceInfoMan::loadCachedData(IVar2);
      IVar2 = DeviceInfoMan::shared((ID)&objc::class_t::DeviceInfoMan);
      IVar3 = DeviceInfoMan::cachedServerData(IVar2);
    }
    IVar2 = HelperFunctions::getRandomValueFromDynamicList_isIOS_
                      ((ID)&objc::class_t::HelperFunctions,IVar3,0);
    IVar3 = HelperFunctions::getRandomValueFromDynamicList_isIOS_
                      ((ID)&objc::class_t::HelperFunctions,IVar3,1);
  }
  if ((IVar2 == 0) || (IVar3 == 0)) {
    IVar2 = UIColor::redColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4014000000000000,&::cf__,IVar2);
  }
  else {
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&::cf__);
    IVar4 = UIColor::greenColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4024000000000000,IVar3,IVar4);
    IVar3 = objc_stub::view(param_1);
    IVar3 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar3);
    group = _dispatch_group_create();
    _dispatch_group_enter(group);
    puStack_90 = &local_98;
    local_98 = 0;
    local_88 = 0x2020000000;
    local_80 = 0;
    IVar4 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar2,IVar4);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &cf_http___localhost_16688_changedevice_ios____model___);
    IVar5 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
    puVar1 = PTR___NSConcreteStackBlock_100034188;
    local_d0 = PTR___NSConcreteStackBlock_100034188;
    local_c8 = 0xc2000000;
    local_c0 = FUN_100011004;
    puStack_b8 = &DAT_100034918;
    local_b0 = IVar2;
    local_a8 = group;
    local_a0 = &local_98;
    HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar5,IVar4,15.0,(ID)&local_d0,in_w4);
    local_110 = puVar1;
    local_108 = 0xc2000000;
    local_100 = FUN_1000113d4;
    puStack_f8 = &DAT_100034978;
    local_f0 = IVar3;
    IStack_e8 = param_1;
    local_e0 = IVar2;
    local_d8 = &local_98;
    _dispatch_group_notify(group,PTR___dispatch_main_q_1000341b0,&local_110);
    __Block_object_dispose(&local_98,8);
  }
  return;
}

// --- KCRootViewController::handleOneClick @ 0x100011a8c (0x100011a8c-0x100011af7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleOneClick(ID param_1,SEL param_2)

{
  undefined4 in_w3;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  local_48 = PTR___NSConcreteStackBlock_100034188;
  local_40 = 0xc2000000;
  local_38 = FUN_100011af8;
  puStack_30 = &DAT_100034648;
  local_28 = param_1;
  handleWipeWithCompletion_(param_1,(ID)&local_48,in_w3);
  return;
}

// --- KCRootViewController::handleCheckIP @ 0x100011bbc (0x100011bbc-0x100011cc3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleCheckIP(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined4 in_w4;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar1 = objc_stub::view(param_1);
  IVar1 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar1);
  FUN_10000aec0(0x4008000000000000,&::cf__,0);
  IVar2 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
  local_60 = PTR___NSConcreteStackBlock_100034188;
  local_58 = 0xc2000000;
  local_50 = FUN_100011cc4;
  puStack_48 = &DAT_100034858;
  local_40 = IVar1;
  IStack_38 = param_1;
  HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar2,0x100037da8,9.0,(ID)&local_60,in_w4);
  return;
}

// --- KCRootViewController::handleApplyLoc @ 0x100011fe4 (0x100011fe4-0x1000122a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleApplyLoc(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined4 in_w4;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar1 = objc_stub::view(param_1);
  IVar1 = objc_stub::viewWithTag_(IVar1,0x65);
  IVar1 = objc_stub::text(IVar1);
  SelectionDataManager::saveGPSInput_((ID)&objc::class_t::SelectionDataManager,IVar1);
  IVar2 = NSCharacterSet::characterSetWithCharactersInString_
                    ((ID)&_OBJC_CLASS___NSCharacterSet,&cf__);
  IVar1 = objc_stub::componentsSeparatedByCharactersInSet_(IVar1,IVar2);
  IVar2 = objc_stub::count(IVar1);
  if (IVar2 < 2) {
    IVar1 = UIColor::redColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4000000000000000,&::cf__,IVar1);
  }
  else {
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
    objc_stub::doubleValue(IVar2);
    IVar1 = objc_stub::objectAtIndexedSubscript_(IVar1,1);
    objc_stub::doubleValue(IVar1);
    _data_Random_FloatNumber(0xbdcccccd,0x3dcccccd,0);
    _data_Random_FloatNumber(0xbdcccccd,0x3dcccccd);
    IVar1 = objc_stub::view(param_1);
    IVar1 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar1);
    FUN_10000aec0(0x4018000000000000,&cf__,0);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf_http___localhost_16688_setgps_lat__f_lon__f);
    IVar3 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
    local_98 = PTR___NSConcreteStackBlock_100034188;
    local_90 = 0xc2000000;
    local_88 = FUN_1000122a8;
    puStack_80 = &DAT_1000343b8;
    local_78 = IVar1;
    HTTPMethods::getRequestWithURL_wiTimeOut_completion_(IVar3,IVar2,9.0,(ID)&local_98,in_w4);
  }
  return;
}

// --- KCRootViewController::handleBackup @ 0x1000124a8 (0x1000124a8-0x100012793 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleBackup(ID param_1,SEL param_2)

{
  cfstringStruct *self;
  ID IVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  ID IVar5;
  undefined4 in_w4;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  
  AlertHelpers::injectShudder((ID)&objc::class_t::AlertHelpers);
  IVar1 = SelectionDataManager::getSelectedApps((ID)&objc::class_t::SelectionDataManager);
  if ((IVar1 == 0) || (IVar2 = objc_stub::count(IVar1), IVar2 == 0)) {
    FUN_10000aec0(0x4000000000000000,&::cf__,0);
  }
  else {
    IVar2 = objc_stub::view(param_1);
    IVar2 = objc_stub::viewWithTag_(IVar2,0x66);
    pcVar3 = (cfstringStruct *)objc_stub::text(IVar2);
    self = &cf_0;
    if (pcVar3 != (cfstringStruct *)0x0) {
      self = pcVar3;
    }
    IVar2 = objc_stub::count(IVar1);
    IVar4 = objc_stub::componentsJoinedByString_(IVar1,&cf__);
    IVar5 = objc_stub::view(param_1);
    IVar5 = AlertHelpers::showLoadingOnView_((ID)&objc::class_t::AlertHelpers,IVar5);
    objc_stub::count(IVar1);
    IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
    FUN_10000aec0(0x4024000000000000,IVar1,0);
    IVar1 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_(IVar4,IVar1);
    IVar1 = NSCharacterSet::URLQueryAllowedCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
    objc_stub::stringByAddingPercentEncodingWithAllowedCharacters_((ID)self,IVar1);
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,
                       &
                       cf_http___localhost_16688_backupapps_bundleid____cmt____filename____timeout__f
                      );
    IVar4 = HTTPMethods::shared((ID)&objc::class_t::HTTPMethods);
    local_98 = PTR___NSConcreteStackBlock_100034188;
    local_90 = 0xc2000000;
    local_88 = FUN_100012794;
    puStack_80 = &DAT_1000343b8;
    local_78 = IVar5;
    HTTPMethods::getRequestWithURL_wiTimeOut_completion_
              (IVar4,IVar1,(double)(IVar2 * 0x28),(ID)&local_98,in_w4);
  }
  return;
}

// --- KCRootViewController::viewWillAppear: @ 0x100012994 (0x100012994-0x100012b1f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x14 bytes */

void KCRootViewController::viewWillAppear_(ID param_1,SEL param_2,bool param_3)

{
  ID IVar1;
  ID IVar2;
  ID local_50;
  class_t *pcStack_48;
  
  pcStack_48 = &objc::class_t::KCRootViewController;
  local_50 = param_1;
  UIViewController::viewWillAppear_((ID)&local_50,"viewWillAppear:",(ulong)param_3);
  IVar1 = objc_stub::navigationController(param_1);
  IVar1 = objc_stub::navigationBar(IVar1);
  objc_stub::setPrefersLargeTitles_(IVar1,1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIBarButtonItem);
  IVar2 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_questionmark_circle);
  IVar1 = UIBarButtonItem::initWithImage_style_target_action_(IVar1,IVar2,0,param_1,"helpAction");
  IVar2 = objc_stub::navigationItem(param_1);
  objc_stub::setLeftBarButtonItem_(IVar2,IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIBarButtonItem);
  IVar2 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_line_3_horizontal);
  IVar1 = UIBarButtonItem::initWithImage_style_target_action_(IVar1,IVar2,0,param_1,"expandAction");
  IVar2 = objc_stub::navigationItem(param_1);
  objc_stub::setRightBarButtonItem_(IVar2,IVar1);
  return;
}

// --- KCRootViewController::textFieldShouldReturn: @ 0x100012b20 (0x100012b20-0x100012c47 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool KCRootViewController::textFieldShouldReturn_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = objc_stub::text(param_3);
  IVar2 = NSCharacterSet::whitespaceAndNewlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
  IVar1 = objc_stub::stringByTrimmingCharactersInSet_(IVar1,IVar2);
  IVar1 = objc_stub::length(IVar1);
  if (IVar1 == 0) {
    IVar2 = UIColor::redColor((ID)&_OBJC_CLASS___UIColor);
    FUN_10000aec0(0x4000000000000000,&::cf__,IVar2);
  }
  else {
    objc_stub::resignFirstResponder(param_3);
    IVar2 = objc_stub::tag(param_3);
    if (IVar2 == 0x65) {
      handleApplyLoc(param_1);
    }
    else {
      IVar2 = objc_stub::tag(param_3);
      if (IVar2 == 0x66) {
        handleBackup(param_1);
      }
    }
  }
  return (bool)(IVar1 != 0);
}

// --- KCRootViewController::setupMenuContainer @ 0x100012c48 (0x100012c48-0x10001331b inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::setupMenuContainer(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ID IVar7;
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  ID local_118;
  ID local_110;
  ID local_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIView);
  setMenuContainerView_(param_1,IVar1);
  IVar1 = menuContainerView(param_1);
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
  IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = menuContainerView(param_1);
  objc_stub::setBackgroundColor_(IVar2,IVar1);
  IVar1 = menuContainerView(param_1);
  objc_stub::setClipsToBounds_(IVar1,1);
  IVar1 = menuContainerView(param_1);
  objc_stub::setHidden_(IVar1,1);
  IVar1 = menuContainerView(param_1);
  objc_stub::setAlpha_(IVar1,0);
  IVar1 = objc_stub::view(param_1);
  IVar2 = menuContainerView(param_1);
  objc_stub::addSubview_(IVar1,IVar2);
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  IVar1 = objc_stub::view(param_1);
  IVar1 = objc_stub::subviews(IVar1);
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_160,auStack_100,0x10);
  if (IVar2 != 0) {
    lVar6 = *local_150;
    do {
      IVar7 = 0;
      do {
        if (*local_150 != lVar6) {
          _objc_enumerationMutation(IVar1);
        }
        uVar5 = *(undefined8 *)(lStack_158 + IVar7 * 8);
        uVar3 = _objc_opt_class(&_OBJC_CLASS___UIScrollView);
        uVar4 = _objc_opt_isKindOfClass(uVar5,uVar3);
        if ((uVar4 & 1) != 0) goto LAB_100012e94;
        IVar7 = IVar7 + 1;
      } while (IVar2 != IVar7);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_160,auStack_100,0x10);
    } while (IVar2 != 0);
  }
LAB_100012e94:
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::topAnchor(IVar1);
  IVar2 = objc_stub::view(param_1);
  IVar2 = objc_stub::topAnchor(IVar2);
  local_118 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::bottomAnchor(IVar1);
  IVar2 = objc_stub::view(param_1);
  IVar2 = objc_stub::bottomAnchor(IVar2);
  local_110 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::widthAnchor(IVar1);
  local_108 = objc_stub::constraintEqualToConstant_(IVar1,0x4071800000000000);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_118,3);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::trailingAnchor(IVar1);
  IVar2 = objc_stub::view(param_1);
  IVar2 = objc_stub::trailingAnchor(IVar2);
  IVar1 = objc_stub::constraintEqualToAnchor_constant_(IVar1,0x4071800000000000,IVar2);
  setMenuTrailingConstraint_(param_1,IVar1);
  IVar1 = menuTrailingConstraint(param_1);
  objc_stub::setActive_(IVar1,1);
  IVar1 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
  IVar1 = _objc_retainAutorelease(IVar1);
  IVar1 = objc_stub::CGColor(IVar1);
  IVar2 = menuContainerView(param_1);
  IVar2 = objc_stub::layer(IVar2);
  objc_stub::setShadowColor_(IVar2,IVar1);
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::layer(IVar1);
  objc_stub::setShadowOffset_(IVar1,0xc014000000000000,0);
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::layer(IVar1);
  objc_stub::setShadowOpacity_(IVar1,0x3e99999a);
  IVar1 = menuContainerView(param_1);
  IVar1 = objc_stub::layer(IVar1);
  objc_stub::setShadowRadius_(IVar1,0x4024000000000000);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UITapGestureRecognizer);
  IVar1 = UITapGestureRecognizer::initWithTarget_action_(IVar1,param_1,"handleTapOutsideMenu:");
  UITapGestureRecognizer::setCancelsTouchesInView_(IVar1,0);
  IVar2 = objc_stub::view(param_1);
  objc_stub::addGestureRecognizer_(IVar2,IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIPanGestureRecognizer);
  IVar1 = UIPanGestureRecognizer::initWithTarget_action_(IVar1,param_1,"handlePanGesture:");
  IVar2 = objc_stub::view(param_1);
  objc_stub::addGestureRecognizer_(IVar2,IVar1);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::initOptionsMenu @ 0x10001331c (0x10001331c-0x100013723 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::initOptionsMenu(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_88;
  ID local_80;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1000341a0;
  setIsMenuOpen_(param_1,0);
  IVar1 = _objc_alloc(&objc::class_t::KCOptionsMenuView);
  IVar1 = KCOptionsMenuView::initWithFrame_(IVar1,*(CGRect *)PTR__CGRectZero_100034170);
  setOptionsMenu_(param_1,IVar1);
  IVar1 = optionsMenu(param_1);
  objc_stub::setTranslatesAutoresizingMaskIntoConstraints_(IVar1,0);
  IVar1 = menuContainerView(param_1);
  IVar2 = optionsMenu(param_1);
  objc_stub::addSubview_(IVar1,IVar2);
  IVar1 = optionsMenu(param_1);
  IVar1 = objc_stub::topAnchor(IVar1);
  IVar2 = menuContainerView(param_1);
  IVar2 = objc_stub::topAnchor(IVar2);
  local_88 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = optionsMenu(param_1);
  IVar1 = objc_stub::bottomAnchor(IVar1);
  IVar2 = menuContainerView(param_1);
  IVar2 = objc_stub::bottomAnchor(IVar2);
  local_80 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = optionsMenu(param_1);
  IVar1 = objc_stub::leadingAnchor(IVar1);
  IVar2 = menuContainerView(param_1);
  IVar2 = objc_stub::leadingAnchor(IVar2);
  local_78 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = optionsMenu(param_1);
  IVar1 = objc_stub::trailingAnchor(IVar1);
  IVar2 = menuContainerView(param_1);
  IVar2 = objc_stub::trailingAnchor(IVar2);
  local_70 = objc_stub::constraintEqualToAnchor_(IVar1,IVar2);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_88,4);
  NSLayoutConstraint::activateConstraints_((ID)&_OBJC_CLASS___NSLayoutConstraint,IVar1);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar1,param_1,"expandAction",&cf_KCMenuShouldCollapse,0);
  IVar1 = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::addObserver_selector_name_object_
            (IVar1,param_1,"handleMenuOption:",&cf_KCMenuOptionSelected,0);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- KCRootViewController::expandAction @ 0x100013724 (0x100013724-0x10001375b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::expandAction(ID param_1,SEL param_2)

{
  bool bVar1;
  
  bVar1 = isMenuOpen(param_1);
  if (bVar1 == 0) {
    expandMenu(param_1);
    return;
  }
  collapseMenu(param_1);
  return;
}

// --- KCRootViewController::handleTapOutsideMenu: @ 0x10001375c (0x10001375c-0x10001383b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::handleTapOutsideMenu_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  ulong uVar3;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 in_d1;
  undefined8 uVar4;
  undefined8 in_d2;
  undefined8 in_d3;
  
  bVar1 = isMenuOpen(param_1);
  if (bVar1 != 0) {
    IVar2 = objc_stub::view(param_1);
    objc_stub::locationInView_(param_3,IVar2);
    uVar4 = in_d1;
    IVar2 = menuContainerView(param_1);
    objc_stub::frame(IVar2);
    uVar3 = _CGRectContainsPoint(extraout_d0_00,uVar4,in_d2,in_d3,extraout_d0,in_d1,0);
    if ((uVar3 & 1) == 0) {
      collapseMenu(param_1);
    }
  }
  return;
}

// --- KCRootViewController::handlePanGesture: @ 0x10001383c (0x10001383c-0x1000139d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::handlePanGesture_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  ID IVar2;
  double extraout_d0;
  double dVar3;
  double extraout_d0_00;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  bVar1 = isMenuOpen(param_1);
  if (bVar1 != 0) {
    IVar2 = objc_stub::view(param_1);
    objc_stub::translationInView_(param_3,IVar2);
    if (0.0 <= extraout_d0) {
      dVar3 = 280.0;
      if (extraout_d0 <= 280.0) {
        dVar3 = extraout_d0;
      }
      IVar2 = objc_stub::state(param_3);
      if (IVar2 - 3 < 2) {
        IVar2 = objc_stub::view(param_1);
        objc_stub::velocityInView_(param_3,IVar2);
        if ((112.0 < dVar3) || (500.0 < extraout_d0_00)) {
          collapseMenu(param_1);
        }
        else {
          local_68 = PTR___NSConcreteStackBlock_100034188;
          local_60 = 0xc2000000;
          local_58 = FUN_1000139d8;
          puStack_50 = &DAT_1000342d8;
          local_48 = param_1;
          UIView::animateWithDuration_animations_
                    ((ID)&_OBJC_CLASS___UIView,0x3fd0000000000000,&local_68);
        }
      }
      else if (IVar2 == 2) {
        IVar2 = menuTrailingConstraint(param_1);
        objc_stub::setConstant_(IVar2,dVar3);
        IVar2 = objc_stub::view(param_1);
        objc_stub::layoutIfNeeded(IVar2);
      }
    }
  }
  return;
}

// --- KCRootViewController::expandMenu @ 0x100013a34 (0x100013a34-0x100013d7f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::expandMenu(ID param_1,SEL param_2)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID self;
  long lVar6;
  ID IVar7;
  undefined *local_148;
  undefined8 local_140;
  code *local_138;
  undefined *puStack_130;
  ID local_128;
  undefined8 local_120;
  long lStack_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  bVar1 = isMenuOpen(param_1);
  if ((bVar1 & 1) == 0) {
    setIsMenuOpen_(param_1,1);
    IVar2 = menuContainerView(param_1);
    if (IVar2 == 0) {
      setupMenuContainer(param_1);
    }
    IVar2 = menuContainerView(param_1);
    objc_stub::setHidden_(IVar2,0);
    IVar2 = menuContainerView(param_1);
    objc_stub::setAlpha_(IVar2,0x3ff0000000000000);
    IVar2 = menuContainerView(param_1);
    objc_stub::setUserInteractionEnabled_(IVar2,1);
    IVar2 = objc_stub::view(param_1);
    IVar3 = menuContainerView(param_1);
    objc_stub::bringSubviewToFront_(IVar2,IVar3);
    IVar2 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_xmark_circle);
    IVar3 = objc_stub::navigationItem(param_1);
    IVar3 = objc_stub::rightBarButtonItem(IVar3);
    objc_stub::setImage_(IVar3,IVar2);
    IVar2 = UIColor::systemRedColor((ID)&_OBJC_CLASS___UIColor);
    IVar3 = objc_stub::navigationItem(param_1);
    IVar3 = objc_stub::rightBarButtonItem(IVar3);
    objc_stub::setTintColor_(IVar3,IVar2);
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    lStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = (long *)0x0;
    IVar2 = objc_stub::view(param_1);
    IVar2 = objc_stub::subviews(IVar2);
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(IVar2,&local_120,auStack_d8,0x10);
    if (IVar3 != 0) {
      lVar6 = *local_110;
      do {
        IVar7 = 0;
        do {
          if (*local_110 != lVar6) {
            _objc_enumerationMutation(IVar2);
          }
          self = *(ID *)(lStack_118 + IVar7 * 8);
          uVar4 = _objc_opt_class(&_OBJC_CLASS___UIScrollView);
          uVar5 = _objc_opt_isKindOfClass(self,uVar4);
          if ((uVar5 & 1) != 0) {
            objc_stub::setUserInteractionEnabled_(self,0);
            goto LAB_100013ce0;
          }
          IVar7 = IVar7 + 1;
        } while (IVar3 != IVar7);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_120,auStack_d8,0x10);
      } while (IVar3 != 0);
    }
LAB_100013ce0:
    local_148 = PTR___NSConcreteStackBlock_100034188;
    local_140 = 0xc2000000;
    local_138 = FUN_100013d80;
    puStack_130 = &DAT_1000342d8;
    local_128 = param_1;
    UIView::
    animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,0x3fd6666666666666,0,0x3fe999999999999a,0x3fe0000000000000,
               0x20000,&local_148,0);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- KCRootViewController::collapseMenu @ 0x100013e34 (0x100013e34-0x100014203 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::collapseMenu(ID param_1,SEL param_2)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID self;
  long lVar6;
  ID IVar7;
  undefined *local_1a0;
  undefined8 local_198;
  code *local_190;
  undefined *puStack_188;
  ID local_180;
  undefined8 uStack_178;
  undefined *local_170;
  undefined8 local_168;
  code *local_160;
  undefined *puStack_158;
  ID local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined *local_100;
  undefined8 local_f8;
  code *local_f0;
  undefined *puStack_e8;
  ID local_e0;
  undefined1 auStack_d8 [128];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  IVar2 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
  if ((IVar2 & 1) == 0) {
    local_100 = PTR___NSConcreteStackBlock_100034188;
    local_f8 = 0xc2000000;
    local_f0 = FUN_100014204;
    puStack_e8 = &DAT_1000342d8;
    local_e0 = param_1;
    _dispatch_async(PTR___dispatch_main_q_1000341b0,&local_100);
  }
  else {
    bVar1 = isMenuOpen(param_1);
    if ((bVar1 & 1) == 0) {
      IVar2 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_line_3_horizontal);
      IVar3 = objc_stub::navigationItem(param_1);
      IVar3 = objc_stub::rightBarButtonItem(IVar3);
      objc_stub::setImage_(IVar3,IVar2);
      IVar2 = objc_stub::navigationItem(param_1);
      IVar2 = objc_stub::rightBarButtonItem(IVar2);
      objc_stub::setTintColor_(IVar2,0);
      IVar2 = menuTrailingConstraint(param_1);
      objc_stub::setConstant_(IVar2,0x4071800000000000);
      if (*(long *)PTR____stack_chk_guard_1000341a0 == local_58) {
        return;
      }
      goto LAB_100014200;
    }
    setIsMenuOpen_(param_1,0);
    IVar2 = UIImage::systemImageNamed_((ID)&_OBJC_CLASS___UIImage,&cf_line_3_horizontal);
    IVar3 = objc_stub::navigationItem(param_1);
    IVar3 = objc_stub::rightBarButtonItem(IVar3);
    objc_stub::setImage_(IVar3,IVar2);
    IVar2 = objc_stub::navigationItem(param_1);
    IVar2 = objc_stub::rightBarButtonItem(IVar2);
    objc_stub::setTintColor_(IVar2,0);
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    lStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = (long *)0x0;
    IVar2 = objc_stub::view(param_1);
    IVar2 = objc_stub::subviews(IVar2);
    IVar3 = objc_stub::countByEnumeratingWithState_objects_count_(IVar2,&local_140,auStack_d8,0x10);
    if (IVar3 != 0) {
      lVar6 = *local_130;
      do {
        IVar7 = 0;
        do {
          if (*local_130 != lVar6) {
            _objc_enumerationMutation(IVar2);
          }
          self = *(ID *)(lStack_138 + IVar7 * 8);
          uVar4 = _objc_opt_class(&_OBJC_CLASS___UIScrollView);
          uVar5 = _objc_opt_isKindOfClass(self,uVar4);
          if ((uVar5 & 1) != 0) {
            objc_stub::setUserInteractionEnabled_(self,1);
            goto LAB_10001413c;
          }
          IVar7 = IVar7 + 1;
        } while (IVar3 != IVar7);
        IVar3 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_140,auStack_d8,0x10);
      } while (IVar3 != 0);
    }
LAB_10001413c:
    local_170 = PTR___NSConcreteStackBlock_100034188;
    local_168 = 0xc2000000;
    local_160 = FUN_10001420c;
    puStack_158 = &DAT_1000349a8;
    uStack_148 = 0x4071800000000000;
    local_1a0 = PTR___NSConcreteStackBlock_100034188;
    local_198 = 0xc2000000;
    local_190 = FUN_1000142e4;
    puStack_188 = &DAT_1000349d8;
    uStack_178 = 0x4071800000000000;
    local_180 = param_1;
    local_150 = param_1;
    UIView::
    animateWithDuration_delay_usingSpringWithDamping_initialSpringVelocity_options_animations_completion_
              ((ID)&_OBJC_CLASS___UIView,0x3fd3333333333333,0,0x3feccccccccccccd,0x3fd3333333333333,
               0x10000,&local_170,&local_1a0);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 == local_58) {
    return;
  }
LAB_100014200:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

// --- KCRootViewController::handleMenuOption: @ 0x1000143dc (0x1000143dc-0x1000144ef inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::handleMenuOption_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = objc_stub::object(param_3);
  IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_action);
  IVar2 = objc_stub::isEqualToString_(IVar1,&cf_deviceInfo);
  if ((int)IVar2 == 0) {
    IVar2 = objc_stub::isEqualToString_(IVar1,&cf_privacy);
    if ((int)IVar2 == 0) {
      IVar2 = objc_stub::isEqualToString_(IVar1,&cf_restore);
      if ((int)IVar2 == 0) {
        IVar2 = objc_stub::isEqualToString_(IVar1,&cf_sbreload);
        if ((int)IVar2 == 0) {
          IVar2 = objc_stub::isEqualToString_(IVar1,&cf_sudopw);
          if ((int)IVar2 == 0) {
            IVar1 = objc_stub::isEqualToString_(IVar1,&cf_logout);
            if ((int)IVar1 != 0) {
              handleLogout(param_1);
            }
          }
          else {
            toggleSudoPassword(param_1);
          }
        }
        else {
          toggleSBReload(param_1);
        }
      }
      else {
        performRestore(param_1);
      }
    }
    else {
      showPrivacy(param_1);
    }
  }
  else {
    showDeviceInfo(param_1);
  }
  return;
}

// --- KCRootViewController::showDeviceInfo @ 0x1000144f0 (0x1000144f0-0x100014503 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::showDeviceInfo(ID param_1,SEL param_2)

{
  FUN_10000aec0(0x4000000000000000,&cf__,0);
  return;
}

// --- KCRootViewController::showPrivacy @ 0x100014504 (0x100014504-0x100014517 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::showPrivacy(ID param_1,SEL param_2)

{
  FUN_10000aec0(0x4000000000000000,&cf__,0);
  return;
}

// --- KCRootViewController::performRestore @ 0x100014518 (0x100014518-0x10001452b inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::performRestore(ID param_1,SEL param_2)

{
  FUN_10000aec0(0x4000000000000000,&cf__,0);
  return;
}

// --- KCRootViewController::toggleSBReload @ 0x10001452c (0x10001452c-0x100014537 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::toggleSBReload(ID param_1,SEL param_2)

{
  _notify_post("com.kids.notify/restartSpringBoard");
  return;
}

// --- KCRootViewController::toggleSudoPassword @ 0x100014538 (0x100014538-0x100014543 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::toggleSudoPassword(ID param_1,SEL param_2)

{
  _notify_post("com.kids.notify/resetsudopassword");
  return;
}

// --- KCRootViewController::handleLogout @ 0x100014544 (0x100014544-0x100014557 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::handleLogout(ID param_1,SEL param_2)

{
  FUN_10000aec0(0x4000000000000000,&cf__K,0);
  return;
}

// --- KCRootViewController::helpAction @ 0x100014558 (0x100014558-0x100014767 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::helpAction(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  double in_d2;
  
  IVar1 = _objc_alloc_init(&_OBJC_CLASS___UIViewController);
  UIViewController::setTitle_(IVar1,&cf_KidsAutoiOSChanger);
  IVar2 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar3 = UIViewController::view(IVar1);
  UIViewController::setBackgroundColor_(IVar3,IVar2);
  IVar2 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar2);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UILabel);
  IVar2 = UILabel::initWithFrame_
                    (IVar2,0x4034000000000000,0x4062c00000000000,in_d2 + -40.0,0x403e000000000000);
  UILabel::setText_(IVar2,&cf____);
  IVar3 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x4036000000000000);
  UILabel::setFont_(IVar2,IVar3);
  UILabel::setTextAlignment_(IVar2,1);
  IVar3 = UIColor::labelColor((ID)&_OBJC_CLASS___UIColor);
  UILabel::setTextColor_(IVar2,IVar3);
  IVar3 = UIViewController::view(IVar1);
  UIViewController::addSubview_(IVar3,IVar2);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UINavigationController);
  IVar2 = UINavigationController::initWithRootViewController_(IVar2,IVar1);
  IVar3 = _objc_alloc(&_OBJC_CLASS___UIBarButtonItem);
  IVar3 = UIBarButtonItem::initWithBarButtonSystemItem_target_action_
                    (IVar3,0,param_1,"dismissAboutModal:");
  IVar1 = UIViewController::navigationItem(IVar1);
  UIViewController::setRightBarButtonItem_(IVar1,IVar3);
  objc_stub::presentViewController_animated_completion_(param_1,IVar2,1,0);
  return;
}

// --- KCRootViewController::dismissAboutModal: @ 0x100014768 (0x100014768-0x100014773 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::dismissAboutModal_(ID param_1,SEL param_2,ID param_3)

{
  objc_stub::dismissViewControllerAnimated_completion_(param_1,1,0);
  return;
}

// --- KCRootViewController::tableView @ 0x100014774 (0x100014774-0x100014783 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::tableView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_tableView);
}

// --- KCRootViewController::setTableView: @ 0x100014784 (0x100014784-0x100014797 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setTableView_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_tableView) = param_3;
  return;
}

// --- KCRootViewController::menuSections @ 0x100014798 (0x100014798-0x1000147a7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::menuSections(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_menuSections);
}

// --- KCRootViewController::setMenuSections: @ 0x1000147a8 (0x1000147a8-0x1000147bb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setMenuSections_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_menuSections) = param_3;
  return;
}

// --- KCRootViewController::currentProxyIP @ 0x1000147bc (0x1000147bc-0x1000147cb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::currentProxyIP(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_currentProxyIP);
}

// --- KCRootViewController::setCurrentProxyIP: @ 0x1000147cc (0x1000147cc-0x1000147df inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setCurrentProxyIP_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_currentProxyIP) = param_3;
  return;
}

// --- KCRootViewController::locField @ 0x1000147e0 (0x1000147e0-0x1000147ef inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::locField(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_locField);
}

// --- KCRootViewController::setLocField: @ 0x1000147f0 (0x1000147f0-0x100014803 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setLocField_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_locField) = param_3;
  return;
}

// --- KCRootViewController::applyLocBtn @ 0x100014804 (0x100014804-0x100014813 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::applyLocBtn(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_applyLocBtn);
}

// --- KCRootViewController::setApplyLocBtn: @ 0x100014814 (0x100014814-0x100014827 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setApplyLocBtn_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_applyLocBtn) = param_3;
  return;
}

// --- KCRootViewController::menuContainerView @ 0x100014828 (0x100014828-0x100014837 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::menuContainerView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_menuContainerView);
}

// --- KCRootViewController::setMenuContainerView: @ 0x100014838 (0x100014838-0x10001484b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setMenuContainerView_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_menuContainerView) = param_3;
  return;
}

// --- KCRootViewController::optionsMenu @ 0x10001484c (0x10001484c-0x10001485b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::optionsMenu(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_optionsMenu);
}

// --- KCRootViewController::setOptionsMenu: @ 0x10001485c (0x10001485c-0x10001486f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setOptionsMenu_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_optionsMenu) = param_3;
  return;
}

// --- KCRootViewController::menuTrailingConstraint @ 0x100014870 (0x100014870-0x10001487f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::menuTrailingConstraint(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_menuTrailingConstraint);
}

// --- KCRootViewController::setMenuTrailingConstraint: @ 0x100014880 (0x100014880-0x100014893 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setMenuTrailingConstraint_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_menuTrailingConstraint) = param_3;
  return;
}

// --- KCRootViewController::contentLeadingConstraint @ 0x100014894 (0x100014894-0x1000148a3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCRootViewController::contentLeadingConstraint(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_contentLeadingConstraint);
}

// --- KCRootViewController::setContentLeadingConstraint: @ 0x1000148a4 (0x1000148a4-0x1000148b7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void KCRootViewController::setContentLeadingConstraint_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_contentLeadingConstraint) = param_3;
  return;
}

// --- KCRootViewController::isMenuOpen @ 0x1000148b8 (0x1000148b8-0x1000148c7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool KCRootViewController::isMenuOpen(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + (long)_isMenuOpen);
}

// --- KCRootViewController::setIsMenuOpen: @ 0x1000148c8 (0x1000148c8-0x1000148d7 inclusive) ---
/* Function Stack Size: 0x14 bytes */

void KCRootViewController::setIsMenuOpen_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + (long)_isMenuOpen) = (char)param_3;
  return;
}

// --- KCRootViewController::.cxx_destruct @ 0x1000148d8 (0x1000148d8-0x1000149a3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCRootViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_contentLeadingConstraint) = 0;
  *(undefined8 *)(param_1 + (long)_menuTrailingConstraint) = 0;
  *(undefined8 *)(param_1 + (long)_optionsMenu) = 0;
  *(undefined8 *)(param_1 + (long)_menuContainerView) = 0;
  *(undefined8 *)(param_1 + (long)_applyLocBtn) = 0;
  *(undefined8 *)(param_1 + (long)_locField) = 0;
  *(undefined8 *)(param_1 + (long)_currentProxyIP) = 0;
  *(undefined8 *)(param_1 + (long)_menuSections) = 0;
  *(undefined8 *)(param_1 + (long)_tableView) = 0;
  return;
}
