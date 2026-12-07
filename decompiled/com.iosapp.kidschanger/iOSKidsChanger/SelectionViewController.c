// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      SelectionViewController
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4d89633579e5863a9306447b4840fd56bd975760fbbc043b07083fdf1879ae97
// ============================================================================
// --- SelectionViewController::viewDidLoad @ 0x10000a6a8 (0x10000a6a8-0x10000a813 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void SelectionViewController::viewDidLoad(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID local_40;
  class_t *pcStack_38;
  
  pcStack_38 = &objc::class_t::SelectionViewController;
  local_40 = param_1;
  UIViewController::viewDidLoad((ID)&local_40,"viewDidLoad");
  IVar1 = UIColor::systemBackgroundColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = objc_stub::view(param_1);
  objc_stub::setBackgroundColor_(IVar2,IVar1);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UITableView);
  IVar2 = objc_stub::view(param_1);
  objc_stub::bounds(IVar2);
  IVar1 = UITableView::initWithFrame_style_(IVar1,0);
  setTableView_(param_1,IVar1);
  IVar1 = tableView(param_1);
  objc_stub::setDelegate_(IVar1,param_1);
  IVar1 = tableView(param_1);
  objc_stub::setDataSource_(IVar1,param_1);
  IVar1 = objc_stub::view(param_1);
  IVar2 = tableView(param_1);
  objc_stub::addSubview_(IVar1,IVar2);
  return;
}

// --- SelectionViewController::tableView:numberOfRowsInSection: @ 0x10000a814 (0x10000a814-0x10000a823 inclusive) ---
/* Function Stack Size: 0x20 bytes */

long_long SelectionViewController::tableView_numberOfRowsInSection_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID IVar1;
  
  IVar1 = objc_stub::count(*(ID *)(param_1 + (long)dataList));
  return IVar1;
}

// --- SelectionViewController::tableView:cellForRowAtIndexPath: @ 0x10000a824 (0x10000a824-0x10000a8fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID SelectionViewController::tableView_cellForRowAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  
  IVar1 = objc_stub::dequeueReusableCellWithIdentifier_(param_3,&cf_Cell);
  if (IVar1 == 0) {
    IVar1 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
    IVar1 = UITableViewCell::initWithStyle_reuseIdentifier_(IVar1,0,&cf_Cell);
  }
  IVar3 = *(ID *)(param_1 + (long)dataList);
  IVar2 = objc_stub::row(param_4);
  IVar2 = objc_stub::objectAtIndexedSubscript_(IVar3,IVar2);
  IVar3 = UITableViewCell::textLabel(IVar1);
  UITableViewCell::setText_(IVar3,IVar2);
  return IVar1;
}

// --- SelectionViewController::tableView:didSelectRowAtIndexPath: @ 0x10000a8fc (0x10000a8fc-0x10000ac53 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x20 bytes */

void SelectionViewController::tableView_didSelectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  cfstringStruct *pcVar1;
  ID IVar2;
  long_long lVar3;
  ID IVar4;
  long lVar5;
  cfstringStruct *local_78;
  cfstringStruct *pcStack_70;
  undefined8 local_68;
  ID IStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1000341a0;
  objc_stub::deselectRowAtIndexPath_animated_(param_3,param_4,1);
  IVar4 = *(ID *)(param_1 + (long)dataList);
  IVar2 = objc_stub::row(param_4);
  IVar2 = objc_stub::objectAtIndexedSubscript_(IVar4,IVar2);
  lVar5 = (long)startValue;
  if (*(long *)(param_1 + lVar5) == 0) {
    *(ID *)(param_1 + lVar5) = IVar2;
    IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_SET_END);
    objc_stub::setTitle_(param_1,IVar2);
    IVar2 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    IVar2 = KCLanguageManager::localizedStringForKey_(IVar2,(ID)&cf_WARNING);
    IVar4 = KCLanguageManager::shared((ID)&objc::class_t::KCLanguageManager);
    IVar4 = KCLanguageManager::localizedStringForKey_(IVar4,(ID)&cf_LET_SET_END);
    IVar2 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                      ((ID)&_OBJC_CLASS___UIAlertController,IVar2,IVar4,1);
    IVar4 = UIAlertAction::actionWithTitle_style_handler_
                      ((ID)&_OBJC_CLASS___UIAlertAction,&cf_OK,0,0);
    UIAlertController::addAction_(IVar2,IVar4);
    objc_stub::presentViewController_animated_completion_(param_1,IVar2,1,0);
  }
  else {
    IVar4 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    lVar3 = mode(param_1);
    pcVar1 = &cf_SavedModelRange;
    if (lVar3 != 0) {
      pcVar1 = &cf_SavedIOSRange;
    }
    local_68 = *(undefined8 *)(param_1 + lVar5);
    local_78 = &cf_start;
    pcStack_70 = &cf_end;
    IStack_60 = IVar2;
    IVar2 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&local_68,&local_78,2);
    NSUserDefaults::setObject_forKey_(IVar4,IVar2,pcVar1);
    NSUserDefaults::synchronize(IVar4);
    IVar2 = onSelectRange(param_1);
    if (IVar2 != 0) {
      IVar2 = onSelectRange(param_1);
      onSelectRange(IVar2,*(SEL *)(param_1 + lVar5));
    }
    IVar2 = objc_stub::navigationController(param_1);
    objc_stub::popViewControllerAnimated_(IVar2,1);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- SelectionViewController::setDataListFromFullData:mode: @ 0x10000ac54 (0x10000ac54-0x10000adb7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void SelectionViewController::setDataListFromFullData_mode_
               (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID IVar1;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  IVar1 = objc_stub::objectForKeyedSubscript_(param_3,&cf_info);
  if (IVar1 != 0) {
    if (param_4 == 0) {
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_models);
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_iphone);
      *(ID *)(param_1 + (long)dataList) = IVar1;
    }
    else {
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_os_versions);
      IVar1 = objc_stub::objectForKeyedSubscript_(IVar1,&cf_iphone);
      IVar1 = objc_stub::sortedArrayUsingComparator_(IVar1,&PTR___NSConcreteGlobalBlock_100034718);
      *(ID *)(param_1 + (long)dataList) = IVar1;
    }
    local_68 = PTR___NSConcreteStackBlock_100034188;
    local_60 = 0xc2000000;
    local_58 = FUN_10000adc4;
    puStack_50 = &DAT_1000342d8;
    local_48 = param_1;
    _dispatch_async(PTR___dispatch_main_q_1000341b0,&local_68);
  }
  return;
}

// --- SelectionViewController::tableView @ 0x10000adf8 (0x10000adf8-0x10000ae07 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID SelectionViewController::tableView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_tableView);
}

// --- SelectionViewController::setTableView: @ 0x10000ae08 (0x10000ae08-0x10000ae1b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void SelectionViewController::setTableView_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_tableView) = param_3;
  return;
}

// --- SelectionViewController::mode @ 0x10000ae1c (0x10000ae1c-0x10000ae2b inclusive) ---
/* Function Stack Size: 0x10 bytes */

long_long SelectionViewController::mode(ID param_1,SEL param_2)

{
  return *(long_long *)(param_1 + (long)_mode);
}

// --- SelectionViewController::setMode: @ 0x10000ae2c (0x10000ae2c-0x10000ae3b inclusive) ---
/* Function Stack Size: 0x18 bytes */

void SelectionViewController::setMode_(ID param_1,SEL param_2,long_long param_3)

{
  *(long_long *)(param_1 + (long)_mode) = param_3;
  return;
}

// --- SelectionViewController::onSelectRange @ 0x10000ae3c (0x10000ae3c-0x10000ae4b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID SelectionViewController::onSelectRange(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_onSelectRange);
}

// --- SelectionViewController::setOnSelectRange: @ 0x10000ae4c (0x10000ae4c-0x10000ae57 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void SelectionViewController::setOnSelectRange_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + (long)_onSelectRange) = param_3;
  return;
}

// --- SelectionViewController::.cxx_destruct @ 0x10000ae58 (0x10000ae58-0x10000aebf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void SelectionViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_onSelectRange) = 0;
  *(undefined8 *)(param_1 + (long)_tableView) = 0;
  *(undefined8 *)(param_1 + (long)dataList) = 0;
  *(undefined8 *)(param_1 + (long)startValue) = 0;
  return;
}
