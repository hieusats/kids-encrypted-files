// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      AppSelectionViewController
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0a46d48a2109af271124d3872a29beb6be1e1570f83babe449a5aa4f3b4d3524
// ============================================================================
// --- AppSelectionViewController::viewDidLoad @ 0x10000605c (0x10000605c-0x10000611f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AppSelectionViewController::viewDidLoad(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  ID local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::AppSelectionViewController;
  local_30 = param_1;
  UITableViewController::viewDidLoad((ID)&local_30,"viewDidLoad");
  IVar1 = objc_stub::tableView(param_1);
  objc_stub::setAllowsMultipleSelection_(IVar1,1);
  objc_stub::setTitle_(param_1,&cf_SelectApps);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIBarButtonItem);
  IVar1 = UIBarButtonItem::initWithBarButtonSystemItem_target_action_(IVar1,0,param_1,"donePressed")
  ;
  self = objc_stub::navigationItem(param_1);
  objc_stub::setRightBarButtonItem_(self,IVar1);
  return;
}

// --- AppSelectionViewController::tableView:numberOfRowsInSection: @ 0x100006120 (0x100006120-0x10000615b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

long_long AppSelectionViewController::tableView_numberOfRowsInSection_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID IVar1;
  
  IVar1 = appList(param_1);
  IVar1 = objc_stub::count(IVar1);
  return IVar1;
}

// --- AppSelectionViewController::tableView:cellForRowAtIndexPath: @ 0x10000615c (0x10000615c-0x10000628b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID AppSelectionViewController::tableView_cellForRowAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
  IVar1 = UITableViewCell::initWithStyle_reuseIdentifier_(IVar1,3,&cf_Cell);
  IVar2 = appList(param_1);
  IVar3 = objc_stub::row(param_4);
  IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,IVar3);
  IVar3 = objc_stub::objectAtIndexedSubscript_(IVar2,1);
  self = UITableViewCell::textLabel(IVar1);
  UITableViewCell::setText_(self,IVar3);
  IVar2 = objc_stub::objectAtIndexedSubscript_(IVar2,0);
  IVar3 = UITableViewCell::detailTextLabel(IVar1);
  UITableViewCell::setText_(IVar3,IVar2);
  return IVar1;
}

// --- AppSelectionViewController::tableView:didSelectRowAtIndexPath: @ 0x10000628c (0x10000628c-0x1000062c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AppSelectionViewController::tableView_didSelectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  
  self = objc_stub::cellForRowAtIndexPath_(param_3,param_4);
  objc_stub::setAccessoryType_(self,3);
  return;
}

// --- AppSelectionViewController::tableView:didDeselectRowAtIndexPath: @ 0x1000062c8 (0x1000062c8-0x100006303 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void AppSelectionViewController::tableView_didDeselectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  
  self = objc_stub::cellForRowAtIndexPath_(param_3,param_4);
  objc_stub::setAccessoryType_(self,0);
  return;
}

// --- AppSelectionViewController::donePressed @ 0x100006304 (0x100006304-0x100006597 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void AppSelectionViewController::donePressed(ID param_1,SEL param_2)

{
  SEL self;
  ID self_00;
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
  self = (SEL)NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  self_00 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = objc_stub::tableView(param_1);
  IVar1 = objc_stub::indexPathsForSelectedRows(IVar1);
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_130,auStack_e8,0x10);
  if (IVar2 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(IVar1);
        }
        IVar4 = *(ID *)(lStack_128 + IVar6 * 8);
        IVar3 = appList(param_1);
        IVar4 = objc_stub::row(IVar4);
        IVar3 = objc_stub::objectAtIndexedSubscript_(IVar3,IVar4);
        IVar4 = objc_stub::objectAtIndexedSubscript_(IVar3,0);
        NSMutableArray::addObject_((ID)self,IVar4);
        IVar3 = objc_stub::objectAtIndexedSubscript_(IVar3,1);
        NSMutableArray::addObject_(self_00,IVar3);
        IVar6 = IVar6 + 1;
      } while (IVar2 != IVar6);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_130,auStack_e8,0x10);
    } while (IVar2 != 0);
  }
  SelectionDataManager::saveSelectedApps_((ID)&objc::class_t::SelectionDataManager,(ID)self);
  SelectionDataManager::saveSelectedAppsName_((ID)&objc::class_t::SelectionDataManager,self_00);
  IVar1 = onSelectionComplete(param_1);
  if (IVar1 != 0) {
    IVar1 = onSelectionComplete(param_1);
    NSMutableArray::componentsJoinedByString_(self_00,&cf__);
    onSelectionComplete(IVar1,self);
  }
  objc_stub::dismissViewControllerAnimated_completion_(param_1,1,0);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- AppSelectionViewController::appList @ 0x100006598 (0x100006598-0x1000065a7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AppSelectionViewController::appList(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_appList);
}

// --- AppSelectionViewController::setAppList: @ 0x1000065a8 (0x1000065a8-0x1000065bb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void AppSelectionViewController::setAppList_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_appList) = param_3;
  return;
}

// --- AppSelectionViewController::onSelectionComplete @ 0x1000065bc (0x1000065bc-0x1000065cb inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID AppSelectionViewController::onSelectionComplete(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_onSelectionComplete);
}

// --- AppSelectionViewController::setOnSelectionComplete: @ 0x1000065cc (0x1000065cc-0x1000065d7 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void AppSelectionViewController::setOnSelectionComplete_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + (long)_onSelectionComplete) = param_3;
  return;
}

// --- AppSelectionViewController::.cxx_destruct @ 0x1000065d8 (0x1000065d8-0x100006617 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void AppSelectionViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_onSelectionComplete) = 0;
  *(undefined8 *)(param_1 + (long)_appList) = 0;
  return;
}
