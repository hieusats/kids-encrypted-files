// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      qVuZpkLvdBNj8Jf1yjM — App container / cache / IDFA wipe engine (AnnaWipe)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4c51107cf42dc457f6631e8bb80047bd0cf19b51b1a8565162fa9ddbb83ce76c
// ============================================================================
// --- qVuZpkLvdBNj8Jf1yjM::cancelWipingTask @ 0x10006ceec (0x10006ceec-0x10006cf43 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cancelWipingTask(ID param_1,SEL param_2)

{
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,0x1001788e0);
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001715a0,0x10016de20);
  setWipingCancelled_(param_1,1);
  release_AnnaWipe(param_1);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::release_AnnaWipe @ 0x10006cf44 (0x10006cf44-0x10006d053 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::release_AnnaWipe(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  setWipeProgressing_(param_1,0);
  setWipingCancelled_(param_1,0);
  setMyObjLock_(param_1,0);
  setListBundleID_(param_1,0);
  setCached_AppPaths_(param_1,0);
  setIncludeCleanApple_(param_1,0);
  setPathsListRemoving_(param_1,0);
  setSpecPathsListRemoving_(param_1,0);
  setPathsListExcludes_(param_1,0);
  setAppPathsListRemoving_(param_1,0);
  setAppPathsListExcludes_(param_1,0);
  if (DAT_1001a2420 != 0) {
    objc_stub::stop(DAT_1001a2420);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (*(dispatch_group_t *)(param_1 + 0x20) != (dispatch_group_t)0x0) {
    _dispatch_group_wait(*(dispatch_group_t *)(param_1 + 0x20),0xffffffffffffffff);
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::pjZRyhWwAvi2vevb4:WithResult: @ 0x10006d054 (0x10006d054-0x10006d0d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void qVuZpkLvdBNj8Jf1yjM::pjZRyhWwAvi2vevb4_WithResult_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  
  if (*(long *)(param_1 + 8) == 0) {
    return;
  }
  self = objc_stub::delegate(param_1);
  objc_stub::tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
            (self,param_3,param_4,*(undefined8 *)(param_1 + 8));
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cloneSystemDB @ 0x10006d0d8 (0x10006d0d8-0x10006d5df inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cloneSystemDB(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  dispatch_group_t group;
  dispatch_semaphore_t pdVar7;
  ID IVar8;
  ID IVar9;
  undefined4 in_w7;
  ID IVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
  if ((IVar4 & 1) == 0) {
    objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (*(ID *)(param_1 + 0x10),IVar3,1,0,0);
    y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar3,0x100173c20);
  }
  IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
  if ((int)IVar4 != 0) {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,0x100178900);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf__GlobalPreferences_plist);
    IVar5 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf__GlobalPreferences_m_plist);
    IVar10 = *(ID *)(param_1 + 0x10);
    IVar6 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
    IVar6 = objc_stub::fileExistsAtPath_(IVar10,IVar6);
    if (((int)IVar6 != 0) &&
       (IVar6 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar4), (IVar6 & 1) == 0)) {
      IVar6 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_plist);
      E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar6,IVar4);
    }
    IVar6 = *(ID *)(param_1 + 0x10);
    IVar4 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
    IVar4 = objc_stub::fileExistsAtPath_(IVar6,IVar4);
    if (((int)IVar4 != 0) &&
       (IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar5), (IVar4 & 1) == 0)) {
      IVar4 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences__GlobalPreferences_m_plist);
      E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5);
    }
    local_90 = &cf_Accounts;
    pcStack_88 = &cf_com_apple_iTunesCloud;
    local_80 = &cf_com_apple_iTunesStore;
    pcStack_78 = &cf_com_apple_itunesstored;
    IVar4 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,4);
    group = _dispatch_group_create();
    pdVar7 = _dispatch_semaphore_create(4);
    lStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    local_140 = (long *)0x0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    IVar5 = NSArray::countByEnumeratingWithState_objects_count_(IVar4,&local_150,auStack_110,0x10);
    if (IVar5 != 0) {
      lVar12 = *local_140;
      do {
        IVar6 = 0;
        do {
          if (*local_140 != lVar12) {
            _objc_enumerationMutation(IVar4);
          }
          uVar11 = *(undefined8 *)(lStack_148 + IVar6 * 8);
          bVar1 = wipingCancelled(param_1);
          if ((bVar1 & 1) != 0) goto LAB_10006d594;
          IVar10 = objc_stub::stringByAppendingPathComponent_(0x1001789c0,uVar11);
          IVar8 = objc_stub::stringByAppendingPathComponent_(IVar3,uVar11);
          IVar9 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar8);
          if ((IVar9 & 1) == 0) {
            IVar9 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar8);
            if ((IVar9 & 1) == 0) {
              objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                        (*(ID *)(param_1 + 0x10),IVar8,1,0,0);
              y4cEY6vyuRuwzvNQum::changeFilePermissions_toNewPermissions_
                        ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar8,0x100173c20);
            }
            E1F1Xa3mxL6rbNmIZ::copyFolderAsync_toDest_withSemaphore_dispatchGroup_completion_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar10,IVar3,(ID)pdVar7,(ID)group,
                       0x10016a0a0,in_w7);
          }
          IVar6 = IVar6 + 1;
        } while (IVar5 != IVar6);
        IVar5 = NSArray::countByEnumeratingWithState_objects_count_
                          (IVar4,&local_150,auStack_110,0x10);
      } while (IVar5 != 0);
    }
    _dispatch_group_wait(group,0xffffffffffffffff);
  }
LAB_10006d594:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::RaPaIU6XoFy0iTB5MXyt:iSMhk3AWE7700Ob5AnYJ9EXz:Y7L6Jc8tVB8o0zFZSba: @ 0x10006d5e4 (0x10006d5e4-0x10006d5ef inclusive) ---
/* Function Stack Size: 0x24 bytes */

void qVuZpkLvdBNj8Jf1yjM::RaPaIU6XoFy0iTB5MXyt_iSMhk3AWE7700Ob5AnYJ9EXz_Y7L6Jc8tVB8o0zFZSba_
               (ID param_1,SEL param_2,ID param_3,bool param_4,ID param_5)

{
  DiZSN8b5gLNdZGm8_iSMhk3AWE7700Ob5AnYJ9EXz_xqsb864POaofkD6oto8M8_Y7L6Jc8tVB8o0zFZSba_
            (param_1,param_3,param_4,0,param_5);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::DiZSN8b5gLNdZGm8:Y7L6Jc8tVB8o0zFZSba: @ 0x10006d5f0 (0x10006d5f0-0x10006d7a3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void qVuZpkLvdBNj8Jf1yjM::DiZSN8b5gLNdZGm8_Y7L6Jc8tVB8o0zFZSba_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  bool bVar2;
  ID IVar3;
  ID IVar4;
  
  IVar3 = objc_stub::objectForKeyedSubscript_(param_3,&cf_BundleIDs);
  IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_Strongest);
  if (IVar4 == 0) {
    DAT_1001a2428 = 0;
  }
  else {
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_Strongest);
    IVar4 = objc_stub::boolValue(IVar4);
    DAT_1001a2428 = (undefined1)IVar4;
  }
  IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_IsRemove);
  if (IVar4 == 0) {
    bVar1 = 0;
  }
  else {
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_IsRemove);
    IVar4 = objc_stub::boolValue(IVar4);
    bVar1 = (bool)IVar4;
  }
  IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_FakeTask);
  if (IVar4 == 0) {
    bVar2 = 0;
  }
  else {
    IVar4 = objc_stub::objectForKeyedSubscript_(param_3,&cf_FakeTask);
    IVar4 = objc_stub::boolValue(IVar4);
    bVar2 = (bool)IVar4;
  }
  DiZSN8b5gLNdZGm8_iSMhk3AWE7700Ob5AnYJ9EXz_xqsb864POaofkD6oto8M8_Y7L6Jc8tVB8o0zFZSba_
            (param_1,IVar3,bVar1,bVar2,param_4);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::DiZSN8b5gLNdZGm8:iSMhk3AWE7700Ob5AnYJ9EXz:xqsb864POaofkD6oto8M8:Y7L6Jc8tVB8o0zFZSba: @ 0x10006d7a4 (0x10006d7a4-0x10006d923 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void qVuZpkLvdBNj8Jf1yjM::
     DiZSN8b5gLNdZGm8_iSMhk3AWE7700Ob5AnYJ9EXz_xqsb864POaofkD6oto8M8_Y7L6Jc8tVB8o0zFZSba_
               (ID param_1,SEL param_2,ID param_3,bool param_4,bool param_5,ID param_6)

{
  ID IVar1;
  undefined8 uVar2;
  dispatch_queue_t pdVar3;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  undefined1 auStack_68 [8];
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 auStack_58 [8];
  
  *(ID *)(param_1 + 8) = param_6;
  DAT_1001a242c = 0;
  setWipingCancelled_(param_1,0);
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSMutableArray);
  uVar2 = _exclude_System_Files_Name();
  IVar1 = NSMutableArray::initWithArray_(IVar1,uVar2);
  setPathsListExcludes_(param_1,IVar1);
  _objc_initWeak(auStack_58,param_1);
  pdVar3 = _dispatch_get_global_queue(0x21,0);
  local_98 = PTR___NSConcreteStackBlock_1001683f0;
  local_90 = 0xc2000000;
  local_88 = FUN_10006d924;
  puStack_80 = &DAT_10016a0f0;
  _objc_copyWeak(auStack_68,auStack_58);
  local_60 = (undefined1)param_4;
  local_5f = (undefined1)param_5;
  local_78 = param_1;
  local_70 = param_3;
  _dispatch_async(pdVar3,&local_98);
  _objc_destroyWeak(auStack_68);
  _objc_destroyWeak(auStack_58);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::HandlerRemoveApp: @ 0x10006e0f4 (0x10006e0f4-0x10006e4d7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::HandlerRemoveApp_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  ulong uVar9;
  ID self;
  long lVar10;
  ID IVar11;
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  cfstringStruct *local_88;
  ID local_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist)
  ;
  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar3 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
  NSMutableDictionary::initWithContentsOfFile_(IVar3,uVar4);
  lStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  local_150 = (long *)0x0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  IVar3 = ListBundleID(param_1);
  IVar5 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_160,auStack_120,0x10);
  if (IVar5 != 0) {
    lVar10 = *local_150;
    do {
      IVar11 = 0;
      do {
        if (*local_150 != lVar10) {
          _objc_enumerationMutation(IVar3);
        }
        self = *(ID *)(lStack_158 + IVar11 * 8);
        bVar1 = wipingCancelled(param_1);
        if ((bVar1 & 1) != 0) goto LAB_10006e474;
        IVar6 = objc_stub::length(self);
        if (1 < IVar6) {
          IVar6 = objc_stub::lowercaseString(self);
          IVar6 = objc_stub::hasPrefix_(IVar6,&cf_com_apple_);
          if ((IVar6 & 1) == 0) {
            IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__Remove_App___);
            pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,IVar6);
            if (((self != 0) && (IVar6 = objc_stub::length(self), IVar6 != 0)) &&
               (lVar7 = _dlopen("/System/Library/Frameworks/MobileCoreServices.framework/MobileCoreServices"
                                ,1), lVar7 != 0)) {
              IVar6 = _NSClassFromString(&cf_LSApplicationWorkspace);
              if (IVar6 == 0) {
                _dlclose(lVar7);
              }
              else {
                IVar6 = objc_stub::performSelector_(IVar6,"defaultWorkspace");
                if (IVar6 == 0) {
                  _dlclose(lVar7);
                }
                else {
                  local_88 = &cf_User;
                  local_a0 = &cf_ApplicationType;
                  pcStack_98 = &cf_KCMatchFlags;
                  local_80 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,0);
                  local_90 = &cf_KCUninstallFlags;
                  local_78 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,3);
                  IVar8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&local_88,&local_a0,3);
                  objc_stub::uninstallApplication_withOptions_(IVar6,self,IVar8);
                  uVar9 = _objc_opt_respondsToSelector
                                    (IVar6,"_LSPrivateRebuildApplicationDatabases");
                  if ((uVar9 & 1) != 0) {
                    objc_stub::performSelector_(IVar6,"_LSPrivateRebuildApplicationDatabases");
                  }
                  _system("launchctl kickstart -k system/com.apple.installd");
                  _dlclose(lVar7);
                }
              }
            }
          }
        }
        IVar11 = IVar11 + 1;
      } while (IVar5 != IVar11);
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,&local_160,auStack_120,0x10);
    } while (IVar5 != 0);
  }
LAB_10006e474:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanAppStoreCaches @ 0x10006e4d8 (0x10006e4d8-0x10006e5bb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanAppStoreCaches(ID param_1,SEL param_2)

{
  ID IVar1;
  ID self;
  undefined8 uVar2;
  
  AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178b80);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
  self = SpecPathsListRemoving(param_1);
  objc_stub::addObject_(self,IVar1);
  IVar1 = SpecPathsListRemoving(param_1);
  uVar2 = _target_Cleaner_Appstore_Path();
  objc_stub::addObjectsFromArray_(IVar1,uVar2);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanTargetBundleId: @ 0x10006e5e0 (0x10006e854-0x10006e8cf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanTargetBundleId_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  ID IVar8;
  code *unaff_x22;
  undefined8 local_230;
  long lStack_228;
  long *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  long lStack_1e8;
  long *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  cfstringStruct *local_1b0;
  cfstringStruct *pcStack_1a8;
  cfstringStruct *local_1a0;
  undefined8 local_198;
  ID local_190;
  cfstringStruct *pcStack_188;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  cfstringStruct *local_80;
  cfstringStruct *pcStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  lVar1 = _dlopen("/System/Library/PrivateFrameworks/CacheDelete.framework/CacheDelete",1);
  if (lVar1 != 0) {
    local_80 = &cf_CacheDeletePurgeSpace;
    pcStack_78 = &cf_CacheDeleteUpdatePurgeable;
    IVar2 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_80,2);
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    lStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1d8 = 0;
    local_1e0 = (long *)0x0;
    IVar3 = NSArray::countByEnumeratingWithState_objects_count_(IVar2,&local_1f0,auStack_100,0x10);
    if (IVar3 == 0) {
LAB_10006e710:
      uStack_208 = 0;
      local_210 = 0;
      uStack_1f8 = 0;
      uStack_200 = 0;
      lStack_228 = 0;
      local_230 = 0;
      uStack_218 = 0;
      local_220 = (long *)0x0;
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_230,auStack_180,0x10);
      if (IVar2 != 0) {
        lVar6 = *local_220;
        do {
          IVar3 = 0;
          do {
            if (*local_220 != lVar6) {
              _objc_enumerationMutation(param_3);
            }
            uVar7 = *(undefined8 *)(lStack_228 + IVar3 * 8);
            uVar5 = _objc_autoreleasePoolPush();
            local_1b0 = &cf_CACHE_DELETE_ID;
            pcStack_1a8 = &cf_CACHE_DELETE_URGENCY;
            local_198 = uVar7;
            local_190 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,4);
            local_1a0 = &cf_CACHE_DELETE_VOLUME;
            pcStack_188 = &cf__private_var;
            IVar8 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&local_198,&local_1b0,3);
            IVar8 = NSDictionary::copy(IVar8);
            (*unaff_x22)(&cf__private_var,IVar8);
            NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3fe0000000000000);
            _objc_autoreleasePoolPop(uVar5);
            IVar3 = IVar3 + 1;
          } while (IVar2 != IVar3);
          IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_3,&local_230,auStack_180,0x10);
        } while (IVar2 != 0);
      }
    }
    else {
      lVar6 = *local_1e0;
      do {
        IVar8 = 0;
        do {
          if (*local_1e0 != lVar6) {
            _objc_enumerationMutation(IVar2);
          }
          IVar4 = _objc_retainAutorelease(*(undefined8 *)(lStack_1e8 + IVar8 * 8));
          IVar4 = objc_stub::UTF8String(IVar4);
          unaff_x22 = (code *)_dlsym(lVar1,IVar4);
          if (unaff_x22 != (code *)0x0) goto LAB_10006e710;
          IVar8 = IVar8 + 1;
        } while (IVar3 != IVar8);
        IVar3 = NSArray::countByEnumeratingWithState_objects_count_
                          (IVar2,&local_1f0,auStack_100,0x10);
      } while (IVar3 != 0);
    }
    _dlclose(lVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanAllApplications @ 0x10006e8d4 (0x10006e8d4-0x10006e91f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanAllApplications(ID param_1,SEL param_2)

{
  long lVar1;
  
  lVar1 = _dlopen("/System/Library/PrivateFrameworks/CacheDelete.framework/CacheDelete",1);
  if (lVar1 == 0) {
    return;
  }
  _dlsym(lVar1,"CDPurgeSpace");
  _dlclose(lVar1);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleaniTuneCache @ 0x10006e920 (0x10006e920-0x10006e963 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleaniTuneCache(ID param_1,SEL param_2)

{
  if (DAT_1001a2428 == '\x01') {
    AppleLoginEngine::clearDeepAuthenticationCache((ID)&objc::class_t::AppleLoginEngine);
    AppleLoginEngine::removeiStoreCache((ID)&objc::class_t::AppleLoginEngine);
    AppleLoginEngine::performSQLCleanup((ID)&objc::class_t::AppleLoginEngine);
    return;
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanPasteBoard @ 0x10006e964 (0x10006e964-0x10006ea13 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanPasteBoard(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  cfstringStruct *local_38;
  cfstringStruct *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  self = objc_stub::delegate(param_1);
  local_38 = &cf_cmd;
  pcStack_30 = &cf_CleanPasteBoard;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_30,&local_38,1);
  objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(self,IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::ResetIDFA @ 0x10006ea14 (0x10006ea14-0x10006eac3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::ResetIDFA(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  cfstringStruct *local_38;
  cfstringStruct *pcStack_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  self = objc_stub::delegate(param_1);
  local_38 = &cf_cmd;
  pcStack_30 = &cf_ResetDeviceIdentifiers;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_30,&local_38,1);
  objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(self,IVar1);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanCachedHTTPCookie @ 0x10006eac4 (0x10006eac4-0x10006eb5b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanCachedHTTPCookie(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSHTTPCookieStorage);
  _objc_sync_enter();
  self = NSHTTPCookieStorage::sharedHTTPCookieStorage((ID)&_OBJC_CLASS___NSHTTPCookieStorage);
  if (self != 0) {
    IVar2 = NSDate::dateWithTimeIntervalSince1970_((ID)&_OBJC_CLASS___NSDate,0);
    NSHTTPCookieStorage::removeCookiesSinceDate_(self,IVar2);
  }
  _objc_sync_exit(uVar1);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanCachedNSURLCredential @ 0x10006eb70 (0x10006eb70-0x10006edb3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanCachedNSURLCredential(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID self;
  ID IVar4;
  ID self_00;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  ID self_01;
  
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSURLCache);
  _objc_sync_enter();
  IVar3 = NSURLCache::sharedURLCache((ID)&_OBJC_CLASS___NSURLCache);
  if (IVar3 != 0) {
    NSURLCache::removeAllCachedResponses(IVar3);
    NSURLCache::setDiskCapacity_(IVar3,0);
    NSURLCache::setMemoryCapacity_(IVar3,0);
  }
  IVar3 = NSURLCredentialStorage::sharedCredentialStorage((ID)&_OBJC_CLASS___NSURLCredentialStorage)
  ;
  self = NSURLCredentialStorage::allCredentials(IVar3);
  if ((self != 0) && (IVar4 = NSURLCredentialStorage::count(self), IVar4 != 0)) {
    IVar4 = NSURLCredentialStorage::keyEnumerator(self);
    while ((self_00 = NSURLCredentialStorage::nextObject(IVar4), self_00 != 0 &&
           (bVar1 = wipingCancelled(param_1), (bVar1 & 1) == 0))) {
      uVar5 = _objc_autoreleasePoolPush();
      NSURLCredentialStorage::host(self_00);
      IVar6 = NSURLCredentialStorage::objectForKey_(self,self_00);
      IVar6 = NSURLCredentialStorage::keyEnumerator(IVar6);
      while ((IVar7 = NSURLCredentialStorage::nextObject(IVar6), IVar7 != 0 &&
             (bVar1 = wipingCancelled(param_1), (bVar1 & 1) == 0))) {
        self_01 = NSURLCredentialStorage::objectForKey_(self,self_00);
        IVar7 = NSURLCredentialStorage::objectForKey_(self_01,IVar7);
        NSURLCredentialStorage::removeCredential_forProtectionSpace_(IVar3,IVar7,self_00);
      }
      _objc_autoreleasePoolPop(uVar5);
    }
  }
  _objc_sync_exit(uVar2);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanCachedWKWebsite @ 0x10006ede8 (0x10006ede8-0x10006edeb inclusive) ---
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanCachedWKWebsite(ID param_1,SEL param_2)

{
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleaning_UserDefaults: @ 0x10006edec (0x10006edec-0x10006ee8b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleaning_UserDefaults_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSUserDefaults);
  _objc_sync_enter();
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::removePersistentDomainForName_(IVar2,param_3);
  IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::synchronize(IVar2);
  _objc_sync_exit(uVar1);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::deleteAllEventsInCalendar @ 0x10006eea0 (0x10006eea0-0x10006ef1b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::deleteAllEventsInCalendar(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_10006ef1c;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::deleteOldEventsInCalendar @ 0x10006f5ac (0x10006f5ac-0x10006f627 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::deleteOldEventsInCalendar(ID param_1,SEL param_2)

{
  dispatch_queue_t pdVar1;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  pdVar1 = _dispatch_get_global_queue(0x19,0);
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_10006f628;
  puStack_30 = &DAT_100168878;
  local_28 = param_1;
  _dispatch_async(pdVar1,&local_48);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::Collectting_PreferencesFiles @ 0x10006f960 (0x10006f960-0x10006fa5b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::Collectting_PreferencesFiles(ID param_1,SEL param_2)

{
  int iVar1;
  bool bVar2;
  ID self;
  char *pcVar3;
  ID IVar4;
  undefined8 uVar5;
  ulong uVar6;
  glob_t local_98;
  
  self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  pcVar3 = (char *)objc_stub::UTF8String(0x100178c80);
  iVar1 = _glob(pcVar3,0x800,(int *)0x0,&local_98);
  if (iVar1 == 0 && local_98.gl_pathc != 0) {
    uVar6 = 0;
    do {
      bVar2 = wipingCancelled(param_1);
      if ((bVar2 & 1) != 0) break;
      IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,local_98.gl_pathv[uVar6]);
      NSMutableArray::addObject_(self,IVar4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_98.gl_pathc);
  }
  _globfree(&local_98);
  uVar5 = _target_Cleaner_Prefs_Path();
  NSMutableArray::addObjectsFromArray_(self,uVar5);
  return self;
}

// --- qVuZpkLvdBNj8Jf1yjM::Collectting_SpringBoardFiles @ 0x10006fa5c (0x10006fa5c-0x10006fb2b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::Collectting_SpringBoardFiles(ID param_1,SEL param_2)

{
  int iVar1;
  bool bVar2;
  ID self;
  ID IVar3;
  ulong uVar4;
  glob_t local_98;
  
  self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  iVar1 = _glob("/private/var/mobile/Library/SpringBoard/RecentAppLayouts.pb.*",0,(int *)0x0,
                &local_98);
  if (iVar1 == 0) {
    if (local_98.gl_pathc != 0) {
      uVar4 = 0;
      do {
        bVar2 = wipingCancelled(param_1);
        if ((bVar2 & 1) != 0) break;
        IVar3 = NSString::stringWithUTF8String_
                          ((ID)&_OBJC_CLASS___NSString,local_98.gl_pathv[uVar4]);
        NSMutableArray::addObject_(self,IVar3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_98.gl_pathc);
    }
    _globfree(&local_98);
  }
  return self;
}

// --- qVuZpkLvdBNj8Jf1yjM::Collectting_VarLogsFiles @ 0x10006fb2c (0x10006fb2c-0x10006fcfb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::Collectting_VarLogsFiles(ID param_1,SEL param_2)

{
  int iVar1;
  bool bVar2;
  ID self;
  ID IVar3;
  ulong uVar4;
  glob_t local_148;
  glob_t local_f0;
  glob_t local_98;
  
  self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  iVar1 = _glob("/private/var/logs/AppleSupport/general-*",0,(int *)0x0,&local_98);
  if (iVar1 == 0) {
    if (local_98.gl_pathc != 0) {
      uVar4 = 0;
      do {
        bVar2 = wipingCancelled(param_1);
        if ((bVar2 & 1) != 0) break;
        IVar3 = NSString::stringWithUTF8String_
                          ((ID)&_OBJC_CLASS___NSString,local_98.gl_pathv[uVar4]);
        NSMutableArray::addObject_(self,IVar3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_98.gl_pathc);
    }
    _globfree(&local_98);
  }
  iVar1 = _glob("/private/var/logs/usermanagerd.log.*",0,(int *)0x0,&local_f0);
  if (iVar1 == 0) {
    if (local_f0.gl_pathc != 0) {
      uVar4 = 0;
      do {
        bVar2 = wipingCancelled(param_1);
        if ((bVar2 & 1) != 0) break;
        IVar3 = NSString::stringWithUTF8String_
                          ((ID)&_OBJC_CLASS___NSString,local_f0.gl_pathv[uVar4]);
        NSMutableArray::addObject_(self,IVar3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_f0.gl_pathc);
    }
    _globfree(&local_f0);
  }
  iVar1 = _glob("/private/var/log/com.apple.xpc.launchd/launchd.log.*",0,(int *)0x0,&local_148);
  if (iVar1 == 0) {
    if (local_148.gl_pathc != 0) {
      uVar4 = 0;
      do {
        bVar2 = wipingCancelled(param_1);
        if ((bVar2 & 1) != 0) break;
        IVar3 = NSString::stringWithUTF8String_
                          ((ID)&_OBJC_CLASS___NSString,local_148.gl_pathv[uVar4]);
        NSMutableArray::addObject_(self,IVar3);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_148.gl_pathc);
    }
    _globfree(&local_148);
  }
  return self;
}

// --- qVuZpkLvdBNj8Jf1yjM::Prepare_PathsCaches @ 0x10006fcfc (0x10006fcfc-0x10007000b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::Prepare_PathsCaches(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  ID self;
  
  _objc_sync_enter();
  IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  setPathsListRemoving_(param_1,IVar1);
  uVar2 = _NSTemporaryDirectory(0);
  IVar1 = _NSSearchPathForDirectoriesInDomains(9,1,1);
  IVar1 = objc_stub::objectAtIndex_(IVar1,0);
  IVar3 = NSMutableOrderedSet::orderedSet((ID)&_OBJC_CLASS___NSMutableOrderedSet);
  NSMutableOrderedSet::addObject_(IVar3,uVar2);
  NSMutableOrderedSet::addObject_(IVar3,IVar1);
  IVar1 = Collectting_PreferencesFiles(param_1);
  NSMutableOrderedSet::addObjectsFromArray_(IVar3,IVar1);
  IVar1 = Collectting_SpringBoardFiles(param_1);
  NSMutableOrderedSet::addObjectsFromArray_(IVar3,IVar1);
  IVar1 = Collectting_VarLogsFiles(param_1);
  NSMutableOrderedSet::addObjectsFromArray_(IVar3,IVar1);
  uVar2 = _target_Cleaner_Root_Path(0);
  NSMutableOrderedSet::addObjectsFromArray_(IVar3,uVar2);
  IVar1 = NSMutableOrderedSet::mutableCopy(IVar3);
  setPathsListRemoving_(param_1,IVar1);
  IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  setSpecPathsListRemoving_(param_1,IVar1);
  AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178ca0);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
  AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
            ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178cc0);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
  self = NSMutableOrderedSet::orderedSet((ID)&_OBJC_CLASS___NSMutableOrderedSet);
  NSMutableOrderedSet::addObject_(self,IVar1);
  NSMutableOrderedSet::addObject_(self,IVar3);
  uVar2 = _target_Cleaner_Special_Library_Path();
  NSMutableOrderedSet::addObjectsFromArray_(self,uVar2);
  IVar1 = NSMutableOrderedSet::mutableCopy(self);
  setSpecPathsListRemoving_(param_1,IVar1);
  _objc_sync_exit(param_1);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::addTasks_CleaningMainData @ 0x100070038 (0x100070038-0x100070303 inclusive) ---
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::addTasks_CleaningMainData(ID param_1,SEL param_2)

{
  bool bVar1;
  ID self;
  ID IVar2;
  dispatch_queue_t pdVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ID IVar7;
  undefined *local_290;
  undefined8 local_288;
  code *local_280;
  undefined *puStack_278;
  ID local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  long lStack_258;
  long *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined *local_220;
  undefined8 local_218;
  code *local_210;
  undefined *puStack_208;
  ID local_200;
  undefined *local_1f8;
  undefined8 local_1f0;
  code *local_1e8;
  undefined *puStack_1e0;
  ID local_1d8;
  undefined *local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  undefined *puStack_1b8;
  ID local_1b0;
  undefined *local_1a8;
  undefined8 local_1a0;
  code *local_198;
  undefined *puStack_190;
  ID local_188;
  undefined *local_180;
  undefined8 local_178;
  code *local_170;
  undefined *puStack_168;
  ID local_160;
  undefined *local_158;
  undefined8 local_150;
  code *local_148;
  undefined *puStack_140;
  ID local_138;
  undefined1 auStack_130 [128];
  undefined **local_b0;
  undefined **local_a8;
  undefined **local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined **local_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  local_158 = PTR___NSConcreteStackBlock_1001683f0;
  local_150 = 0xc2000000;
  local_148 = FUN_100070304;
  puStack_140 = &DAT_100168878;
  local_b0 = &local_158;
  local_180 = PTR___NSConcreteStackBlock_1001683f0;
  local_178 = 0xc2000000;
  local_170 = FUN_10007030c;
  puStack_168 = &DAT_100168878;
  local_a8 = &local_180;
  local_1a8 = PTR___NSConcreteStackBlock_1001683f0;
  local_1a0 = 0xc2000000;
  local_198 = FUN_100070314;
  puStack_190 = &DAT_100168878;
  local_a0 = &local_1a8;
  local_1d0 = PTR___NSConcreteStackBlock_1001683f0;
  local_1c8 = 0xc2000000;
  local_1c0 = FUN_10007031c;
  puStack_1b8 = &DAT_100168878;
  local_98 = &local_1d0;
  local_1f8 = PTR___NSConcreteStackBlock_1001683f0;
  local_1f0 = 0xc2000000;
  local_1e8 = FUN_100070324;
  puStack_1e0 = &DAT_100168878;
  local_90 = &local_1f8;
  local_220 = PTR___NSConcreteStackBlock_1001683f0;
  local_218 = 0xc2000000;
  local_210 = FUN_10007032c;
  puStack_208 = &DAT_100168878;
  local_88 = &local_220;
  local_200 = param_1;
  local_1d8 = param_1;
  local_1b0 = param_1;
  local_188 = param_1;
  local_160 = param_1;
  local_138 = param_1;
  self = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_b0,6);
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  lStack_258 = 0;
  local_260 = 0;
  uStack_248 = 0;
  local_250 = (long *)0x0;
  IVar2 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_260,auStack_130,0x10);
  if (IVar2 != 0) {
    lVar5 = *local_250;
    do {
      IVar7 = 0;
      do {
        if (*local_250 != lVar5) {
          _objc_enumerationMutation(self);
        }
        uVar6 = *(undefined8 *)(lStack_258 + IVar7 * 8);
        bVar1 = wipingCancelled(param_1);
        if ((bVar1 & 1) != 0) goto LAB_1000702b4;
        uVar4 = *(undefined8 *)(param_1 + 0x18);
        pdVar3 = _dispatch_get_global_queue(0,0);
        local_290 = PTR___NSConcreteStackBlock_1001683f0;
        local_288 = 0xc2000000;
        local_280 = FUN_100070334;
        puStack_278 = &DAT_100168d10;
        local_270 = param_1;
        uStack_268 = uVar6;
        _dispatch_group_async(uVar4,pdVar3,&local_290);
        IVar7 = IVar7 + 1;
      } while (IVar2 != IVar7);
      IVar2 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_260,auStack_130,0x10);
    } while (IVar2 != 0);
  }
LAB_1000702b4:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::tasks_CleaningKeychains @ 0x100070380 (0x100070380-0x100070a83 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::tasks_CleaningKeychains(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  void *pvVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  const_char__ pcVar10;
  long lVar11;
  ID IVar12;
  long lVar13;
  ulong uVar14;
  undefined8 local_250;
  long lStack_248;
  long *local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined *local_1d0;
  undefined8 local_1c8;
  code *local_1c0;
  undefined *puStack_1b8;
  ID local_1b0;
  undefined1 auStack_1a8 [128];
  cfstringStruct *local_128;
  cfstringStruct *pcStack_120;
  cfstringStruct *local_118;
  cfstringStruct *pcStack_110;
  cfstringStruct *local_108;
  cfstringStruct *pcStack_100;
  cfstringStruct *local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_Keychains_plist);
  uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar3 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),uVar4);
  if ((int)IVar3 != 0) {
    if (DAT_1001a2428 == '\x01') {
      IVar3 = ListBundleID(param_1);
      IVar3 = objc_stub::allObjects(IVar3);
      XuJAsYRaGM5g8uK7rdSSfPqG::Anna_PrepareKeychainsEntitlements_isRemoveApple_
                ((ID)&objc::class_t::XuJAsYRaGM5g8uK7rdSSfPqG,IVar3,0);
      local_1d0 = PTR___NSConcreteStackBlock_1001683f0;
      local_1c8 = 0xc2000000;
      local_1c0 = FUN_100070a84;
      puStack_1b8 = &DAT_100169328;
      local_1b0 = param_1;
      pvVar5 = _malloc(0x24);
      lVar11 = 0;
      do {
        *(byte *)((long)pvVar5 + (ulong)(ushort)(&DAT_10013af78)[lVar11]) =
             (&DAT_10013d578)[lVar11] ^ 0xbe;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0x23);
      *(undefined1 *)((long)pvVar5 + 0x23) = 0;
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar5);
      _free(pvVar5);
      if (IVar3 != 0) {
        (*local_1c0)(&local_1d0,IVar3);
      }
    }
    else {
      IVar3 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar4);
      if (IVar3 != 0) {
        IVar6 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
        if ((*(ID *)(param_1 + 0x60) != 0) &&
           (IVar7 = objc_stub::count(*(ID *)(param_1 + 0x60)), IVar7 != 0)) {
          uStack_1e8 = 0;
          local_1f0 = 0;
          uStack_1d8 = 0;
          uStack_1e0 = 0;
          lStack_208 = 0;
          local_210 = 0;
          uStack_1f8 = 0;
          local_200 = (long *)0x0;
          IVar7 = *(ID *)(param_1 + 0x60);
          IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar7,&local_210,auStack_f0,0x10);
          if (IVar8 != 0) {
            lVar11 = *local_200;
            do {
              IVar12 = 0;
              do {
                if (*local_200 != lVar11) {
                  _objc_enumerationMutation(IVar7);
                }
                lVar13 = *(long *)(lStack_208 + IVar12 * 8);
                bVar1 = wipingCancelled(param_1);
                if ((bVar1 & 1) != 0) goto LAB_10007070c;
                if ((lVar13 != 0) &&
                   (IVar9 = NSDictionary::objectForKeyedSubscript_(IVar3,lVar13), IVar9 != 0)) {
                  IVar9 = NSDictionary::objectForKeyedSubscript_(IVar3,lVar13);
                  IVar9 = NSDictionary::objectForKeyedSubscript_(IVar9,&cf_AccessGroupList);
                  if (IVar9 != 0) {
                    IVar9 = NSDictionary::objectForKeyedSubscript_(IVar3,lVar13);
                    IVar9 = NSDictionary::objectForKeyedSubscript_(IVar9,&cf_AccessGroupList);
                    NSMutableSet::addObjectsFromArray_(IVar6,IVar9);
                  }
                }
                IVar12 = IVar12 + 1;
              } while (IVar8 != IVar12);
              IVar8 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar7,&local_210,auStack_f0,0x10);
            } while (IVar8 != 0);
          }
        }
LAB_10007070c:
        if ((IVar6 != 0) && (IVar3 = NSMutableSet::count(IVar6), IVar3 != 0)) {
          y4cEY6vyuRuwzvNQum::_StopSecuritydServices((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
          IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
          _UgumLELOteAfXnlRrKFfcfqg(IVar3);
          IVar3 = NSMutableSet::allObjects(IVar6);
          IVar6 = NSMutableSet::count(IVar3);
          pvVar5 = _malloc(-(IVar6 >> 0x1f & 1) & 0xfffffff800000000 | (IVar6 & 0xffffffff) << 3);
          if (0 < (int)IVar6) {
            uVar14 = 0;
            do {
              bVar1 = wipingCancelled(param_1);
              if ((bVar1 & 1) != 0) break;
              IVar7 = NSMutableSet::objectAtIndexedSubscript_(IVar3,uVar14);
              IVar7 = _objc_retainAutorelease(IVar7);
              IVar7 = objc_stub::UTF8String(IVar7);
              *(ID *)((long)pvVar5 + uVar14 * 8) = IVar7;
              uVar14 = uVar14 + 1;
            } while ((IVar6 & 0x7fffffff) != uVar14);
          }
          local_128 = &
                      cf__private_var_Keychains_com_apple_security_keychain_defaultContext_TrustedPeersHelper_db
          ;
          pcStack_120 = &
                        cf__private_var_Keychains_com_apple_security_keychain_defaultContext_TrustedPeersHelper_db_shm
          ;
          local_118 = &
                      cf__private_var_Keychains_com_apple_security_keychain_defaultContext_TrustedPeersHelper_db_wal
          ;
          pcStack_110 = &cf__private_var_Keychains_keychain_ota_backup_plist;
          local_108 = &cf__private_var_Keychains_SOSAccountSettings_pb;
          pcStack_100 = &cf__private_var_Keychains_keychain_2_db_shm;
          local_f8 = &cf__private_var_Keychains_keychain_2_db_wal;
          IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_128,7);
          lStack_248 = 0;
          local_250 = 0;
          uStack_238 = 0;
          local_240 = (long *)0x0;
          uStack_228 = 0;
          local_230 = 0;
          uStack_218 = 0;
          uStack_220 = 0;
          IVar7 = NSArray::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_250,auStack_1a8,0x10);
          if (IVar7 != 0) {
            lVar11 = *local_240;
            do {
              IVar8 = 0;
              do {
                if (*local_240 != lVar11) {
                  _objc_enumerationMutation(IVar3);
                }
                uVar4 = *(undefined8 *)(lStack_248 + IVar8 * 8);
                bVar1 = wipingCancelled(param_1);
                if ((bVar1 & 1) != 0) goto LAB_100070a38;
                IVar12 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
                IVar12 = NSFileManager::fileExistsAtPath_(IVar12,uVar4);
                if ((int)IVar12 != 0) {
                  IVar12 = NSString::stringWithFormat_
                                     ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
                  IVar12 = _objc_retainAutorelease(IVar12);
                  pcVar10 = (const_char__)objc_stub::UTF8String(IVar12);
                  y4cEY6vyuRuwzvNQum::WkC36CLWQ8NZBOrwDhUrb_
                            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,pcVar10);
                }
                IVar8 = IVar8 + 1;
              } while (IVar7 != IVar8);
              IVar7 = NSArray::countByEnumeratingWithState_objects_count_
                                (IVar3,&local_250,auStack_1a8,0x10);
            } while (IVar7 != 0);
          }
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
          IVar3 = _objc_retainAutorelease(IVar3);
          pcVar10 = (const_char__)objc_stub::UTF8String(IVar3);
          y4cEY6vyuRuwzvNQum::WkC36CLWQ8NZBOrwDhUrb_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,pcVar10)
          ;
          _CleanKeychainByAccessGroups(pvVar5,IVar6);
          _free(pvVar5);
          _validDBByVacuum(&cf__private_var_Keychains_keychain_2_db);
          y4cEY6vyuRuwzvNQum::_RestartSecuritydServices((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
        }
      }
    }
  }
LAB_100070a38:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::addTasks_CleaningSQL @ 0x100070b04 (0x100070b04-0x100070ce7 inclusive) ---
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::addTasks_CleaningSQL(ID param_1,SEL param_2)

{
  bool bVar1;
  ID self;
  ID IVar2;
  dispatch_queue_t pdVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ID IVar7;
  undefined *local_1b0;
  undefined8 local_1a8;
  code *local_1a0;
  undefined *puStack_198;
  ID local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  long lStack_178;
  long *local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined *local_138;
  undefined8 local_130;
  code *local_128;
  undefined *puStack_120;
  ID local_118;
  undefined1 auStack_110 [128];
  undefined **local_90;
  undefined **ppuStack_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  local_138 = PTR___NSConcreteStackBlock_1001683f0;
  local_130 = 0xc2000000;
  local_128 = FUN_100070ce8;
  puStack_120 = &DAT_100168878;
  local_90 = &local_138;
  ppuStack_88 = &PTR___NSConcreteGlobalBlock_10016a1a0;
  local_118 = param_1;
  self = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,2);
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  lStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  local_170 = (long *)0x0;
  IVar2 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_180,auStack_110,0x10);
  if (IVar2 != 0) {
    lVar6 = *local_170;
    do {
      IVar7 = 0;
      do {
        if (*local_170 != lVar6) {
          _objc_enumerationMutation(self);
        }
        uVar5 = *(undefined8 *)(lStack_178 + IVar7 * 8);
        bVar1 = wipingCancelled(param_1);
        if ((bVar1 & 1) != 0) goto LAB_100070c98;
        uVar4 = *(undefined8 *)(param_1 + 0x18);
        pdVar3 = _dispatch_get_global_queue(0,0);
        local_1b0 = PTR___NSConcreteStackBlock_1001683f0;
        local_1a8 = 0xc2000000;
        local_1a0 = FUN_100070dc0;
        puStack_198 = &DAT_100168d10;
        local_190 = param_1;
        uStack_188 = uVar5;
        _dispatch_group_async(uVar4,pdVar3,&local_1b0);
        IVar7 = IVar7 + 1;
      } while (IVar2 != IVar7);
      IVar2 = NSArray::countByEnumeratingWithState_objects_count_(self,&local_180,auStack_110,0x10);
    } while (IVar2 != 0);
  }
LAB_100070c98:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::flushBundleIDPrefs @ 0x100070e18 (0x100070e18-0x1000711f7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::flushBundleIDPrefs(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  char *pcVar8;
  ID IVar9;
  ID self;
  long lVar10;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar2 = ListBundleID(param_1);
  if (IVar2 == 0) goto LAB_1000711bc;
  IVar2 = ListBundleID(param_1);
  IVar2 = objc_stub::count(IVar2);
  if (IVar2 == 0) goto LAB_1000711bc;
  uVar3 = _objc_autoreleasePoolPush(0);
  IVar2 = ListBundleID(param_1);
  IVar2 = objc_stub::copy(IVar2);
  pcVar8 = "/private/var/mobile/Library/BulletinBoard";
  iVar1 = _access("/private/var/mobile/Library/BulletinBoard",0);
  if (iVar1 == 0) {
LAB_100070eec:
    IVar4 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar8);
  }
  else {
    pcVar8 = (char *)_get_Valid_RootFS_Path("/private/var/mobile/Library/BulletinBoard");
    IVar4 = 0;
    if (pcVar8 != (char *)0x0) goto LAB_100070eec;
  }
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar5 = objc_stub::countByEnumeratingWithState_objects_count_(IVar2,&local_130,auStack_f0,0x10);
  if (IVar5 != 0) {
    lVar10 = *local_120;
    do {
      IVar9 = 0;
      do {
        if (*local_120 != lVar10) {
          _objc_enumerationMutation(IVar2);
        }
        self = *(ID *)(lStack_128 + IVar9 * 8);
        uVar6 = _objc_autoreleasePoolPush();
        IVar7 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
        IVar7 = objc_stub::stringByTrimmingCharactersInSet_(self,IVar7);
        AU6EVQKyPgDcJnhLxvyuaQwD::CloseApplication_
                  ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar7);
        _CFPreferencesAppSynchronize(IVar7);
        if (IVar4 != 0) {
          E1F1Xa3mxL6rbNmIZ::removeKey_fromAllPlistsInDirectory_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7,IVar4);
          E1F1Xa3mxL6rbNmIZ::reset_TCC_Permissions_For_Bundle_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7);
        }
        _objc_autoreleasePoolPop(uVar6);
        IVar9 = IVar9 + 1;
      } while (IVar5 != IVar9);
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar2,&local_130,auStack_f0,0x10);
    } while (IVar5 != 0);
  }
  IVar2 = objc_stub::fileExistsAtPath_
                    (*(ID *)(param_1 + 0x10),
                     &cf__private_var_mobile_Library_Preferences_com_apple_apsd_plist);
  if ((((int)IVar2 != 0) &&
      (IVar2 = NSMutableDictionary::dictionaryWithContentsOfFile_
                         ((ID)&_OBJC_CLASS___NSMutableDictionary,
                          &cf__private_var_mobile_Library_Preferences_com_apple_apsd_plist),
      IVar2 != 0)) &&
     (IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,&cf_APSPersistentTopics),
     IVar4 != 0)) {
    IVar4 = NSMutableDictionary::objectForKeyedSubscript_(IVar2,&cf_APSPersistentTopics);
    IVar4 = NSMutableDictionary::mutableCopy(IVar4);
    if (IVar4 != 0) {
      IVar5 = NSMutableDictionary::objectForKeyedSubscript_
                        (IVar4,&cf_com_apple_usernotifications_aps);
      if (IVar5 != 0) {
        NSMutableDictionary::removeObjectForKey_(IVar4,&cf_com_apple_usernotifications_aps);
      }
      IVar9 = NSMutableDictionary::objectForKeyedSubscript_
                        (IVar4,&cf_com_apple_aps_usernotifications);
      if (IVar9 != 0) {
        NSMutableDictionary::removeObjectForKey_(IVar4,&cf_com_apple_aps_usernotifications);
      }
      IVar7 = NSMutableDictionary::objectForKeyedSubscript_
                        (IVar4,&cf_com_apple_telephonyutilities_callservicesdaemon_voip_push);
      if (IVar7 == 0) {
        if (IVar9 == 0 && IVar5 == 0) goto LAB_100071198;
      }
      else {
        NSMutableDictionary::removeObjectForKey_
                  (IVar4,&cf_com_apple_telephonyutilities_callservicesdaemon_voip_push);
      }
      NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,IVar4,&cf_APSPersistentTopics);
      NSMutableDictionary::writeToFile_atomically_
                (IVar2,&cf__private_var_mobile_Library_Preferences_com_apple_apsd_plist,1);
    }
  }
LAB_100071198:
  y4cEY6vyuRuwzvNQum::refreshDiskStats((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  _objc_autoreleasePoolPop(uVar3);
LAB_1000711bc:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::addTasks_CollectingAppData @ 0x1000711f8 (0x1000711f8-0x1000719a7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::addTasks_CollectingAppData(ID param_1,SEL param_2)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ID self;
  ID IVar6;
  undefined8 uVar7;
  ID IVar8;
  ID IVar9;
  ID IVar10;
  dispatch_queue_t pdVar11;
  long lVar12;
  undefined8 uVar13;
  ID IVar14;
  ID local_318;
  undefined *local_310;
  undefined8 local_308;
  code *local_300;
  undefined *puStack_2f8;
  ID local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  long lStack_2d8;
  long *local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined8 local_290;
  code *local_288;
  undefined *puStack_280;
  ID local_278;
  ID local_270;
  undefined *local_268;
  undefined8 local_260;
  code *local_258;
  undefined *puStack_250;
  ID local_248;
  ID local_240;
  undefined *local_238;
  undefined8 local_230;
  code *local_228;
  undefined *puStack_220;
  ID local_218;
  undefined *local_210;
  undefined8 local_208;
  code *local_200;
  undefined *puStack_1f8;
  ID local_1f0;
  ID IStack_1e8;
  undefined8 local_1e0;
  long lStack_1d8;
  long *local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined1 auStack_1a0 [128];
  cfstringStruct *local_120;
  ID local_118;
  undefined1 auStack_110 [128];
  cfstringStruct *local_90;
  cfstringStruct *pcStack_88;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  IVar3 = ListBundleID(param_1);
  if (IVar3 != 0) {
    IVar3 = ListBundleID(param_1);
    IVar3 = objc_stub::count(IVar3);
    if (IVar3 != 0) {
      uVar4 = _objc_autoreleasePoolPush(0);
      IVar3 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
      setAppPathsListRemoving_(param_1,IVar3);
      IVar3 = ListBundleID(param_1);
      IVar3 = objc_stub::copy(IVar3);
      IVar5 = AU6EVQKyPgDcJnhLxvyuaQwD::getInstalledApps
                        ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD);
      self = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar6 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist);
      uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
      IVar6 = _objc_alloc(&_OBJC_CLASS___NSDictionary);
      IVar6 = NSDictionary::initWithContentsOfFile_(IVar6,uVar7);
      if (IVar6 == 0) {
        IVar6 = _objc_alloc_init(&_OBJC_CLASS___NSDictionary);
      }
      IVar8 = NSDictionary::count(IVar6);
      DAT_1001a242c = (undefined4)IVar8;
      IVar8 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
      setCached_AppPaths_(param_1,IVar8);
      IVar6 = NSDictionary::mutableCopy(IVar6);
      setCached_AppPaths_(param_1,IVar6);
      IVar6 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
      setAppPathsListExcludes_(param_1,IVar6);
      IVar6 = AppPathsListExcludes(param_1);
      local_90 = &cf__com_apple_containermanagerd_metadata_plist;
      pcStack_88 = &cf__com_apple_mobile_container_manager_metadata_plist;
      IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_90,2);
      objc_stub::addObjectsFromArray_(IVar6,IVar8);
      uStack_1b8 = 0;
      local_1c0 = 0;
      uStack_1a8 = 0;
      uStack_1b0 = 0;
      lStack_1d8 = 0;
      local_1e0 = 0;
      uStack_1c8 = 0;
      local_1d0 = (long *)0x0;
      local_318 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_1e0,auStack_110,0x10);
      puVar1 = PTR___NSConcreteStackBlock_1001683f0;
      if (local_318 != 0) {
        lVar12 = *local_1d0;
        do {
          IVar6 = 0;
          do {
            if (*local_1d0 != lVar12) {
              _objc_enumerationMutation(IVar3);
            }
            IVar14 = *(ID *)(lStack_1d8 + IVar6 * 8);
            IVar8 = objc_stub::length(IVar14);
            if (IVar8 != 0) {
              bVar2 = wipingCancelled(param_1);
              if ((bVar2 & 1) != 0) goto LAB_100071938;
              uVar7 = _objc_autoreleasePoolPush();
              IVar8 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
              IVar8 = objc_stub::stringByTrimmingCharactersInSet_(IVar14,IVar8);
              AU6EVQKyPgDcJnhLxvyuaQwD::CloseApplication_
                        ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar8);
              IVar9 = objc_stub::delegate(param_1);
              local_120 = &cf_cmd;
              local_118 = NSString::stringWithFormat_
                                    ((ID)&_OBJC_CLASS___NSString,&cf_CloseApplication___);
              IVar10 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                 ((ID)&_OBJC_CLASS___NSDictionary,&local_118,&local_120,1);
              objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(IVar9,IVar10);
              IVar9 = objc_stub::lowercaseString(IVar8);
              IVar10 = objc_stub::hasPrefix_(IVar9,&cf_com_apple_);
              if ((int)IVar10 != 0) {
                local_210 = puVar1;
                local_208 = 0xc2000000;
                local_200 = FUN_1000719a8;
                puStack_1f8 = &DAT_100168728;
                local_1f0 = param_1;
                IStack_1e8 = IVar14;
                NSMutableArray::addObject_(self,&local_210);
                IVar14 = objc_stub::isEqualToString_(IVar9,&cf_com_apple_appstore);
                if ((int)IVar14 == 0) {
                  IVar14 = objc_stub::isEqualToString_(IVar9,&cf_com_apple_mobilesms);
                  if ((int)IVar14 != 0) {
                    NSMutableArray::addObject_(self,&PTR___NSConcreteGlobalBlock_10016a1c0);
                  }
                }
                else {
                  local_238 = puVar1;
                  local_230 = 0xc2000000;
                  local_228 = FUN_1000719b4;
                  puStack_220 = &DAT_100168878;
                  local_218 = param_1;
                  NSMutableArray::addObject_(self,&local_238);
                }
              }
              if (((IVar5 == 0) ||
                  (IVar14 = objc_stub::hasPrefix_(IVar9,&cf_com_apple_), (IVar14 & 1) != 0)) ||
                 (IVar14 = objc_stub::objectForKey_(IVar5,IVar8), IVar14 != 0)) {
                local_268 = puVar1;
                local_260 = 0xc2000000;
                local_258 = FUN_1000719e0;
                puStack_250 = &DAT_100168728;
                local_248 = param_1;
                local_240 = IVar8;
                NSMutableArray::addObject_(self,&local_268);
              }
              _objc_autoreleasePoolPop(uVar7);
            }
            IVar6 = IVar6 + 1;
          } while (local_318 != IVar6);
          local_318 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar3,&local_1e0,auStack_110,0x10);
        } while (local_318 != 0);
      }
      if ((self != 0) && (IVar5 = NSMutableArray::count(self), IVar5 != 0)) {
        local_298 = PTR___NSConcreteStackBlock_1001683f0;
        local_290 = 0xc2000000;
        local_288 = FUN_1000719ec;
        puStack_280 = &DAT_100168728;
        local_278 = param_1;
        local_270 = IVar3;
        NSMutableArray::addObject_(self,&local_298);
        uStack_2b8 = 0;
        local_2c0 = 0;
        uStack_2a8 = 0;
        uStack_2b0 = 0;
        lStack_2d8 = 0;
        local_2e0 = 0;
        uStack_2c8 = 0;
        local_2d0 = (long *)0x0;
        IVar3 = NSMutableArray::countByEnumeratingWithState_objects_count_
                          (self,&local_2e0,auStack_1a0,0x10);
        if (IVar3 != 0) {
          lVar12 = *local_2d0;
          do {
            IVar5 = 0;
            do {
              if (*local_2d0 != lVar12) {
                _objc_enumerationMutation(self);
              }
              uVar7 = *(undefined8 *)(lStack_2d8 + IVar5 * 8);
              bVar2 = wipingCancelled(param_1);
              if ((bVar2 & 1) != 0) goto LAB_100071938;
              uVar13 = *(undefined8 *)(param_1 + 0x18);
              pdVar11 = _dispatch_get_global_queue(0,0);
              local_310 = PTR___NSConcreteStackBlock_1001683f0;
              local_308 = 0xc2000000;
              local_300 = FUN_100071b34;
              puStack_2f8 = &DAT_100168d10;
              local_2f0 = param_1;
              uStack_2e8 = uVar7;
              _dispatch_group_async(uVar13,pdVar11,&local_310);
              IVar5 = IVar5 + 1;
            } while (IVar3 != IVar5);
            IVar3 = NSMutableArray::countByEnumeratingWithState_objects_count_
                              (self,&local_2e0,auStack_1a0,0x10);
          } while (IVar3 != 0);
        }
      }
LAB_100071938:
      _objc_autoreleasePoolPop(uVar4);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleaning_AddressBook @ 0x100071b74 (0x100071b74-0x100071ec7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _WbuwGZFlJnosbBcCbbu replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleaning_AddressBook(ID param_1,SEL param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  dispatch_time_t dVar9;
  dispatch_queue_t pdVar10;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  undefined **local_d8;
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined **local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  ID local_88;
  ID local_80;
  
  uVar2 = _objc_autoreleasePoolPush();
  y4cEY6vyuRuwzvNQum::_unLoadDaemon_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0x100178f20);
  y4cEY6vyuRuwzvNQum::_unLoadDaemon_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0x10016d980);
  y4cEY6vyuRuwzvNQum::_unLoadDaemon_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0x100178f40);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_AddressBook_AddressBook_sqlitedb);
  IVar3 = objc_stub::stringByAppendingPathComponent_
                    (IVar3,&cf_AddressBook_AddressBookImages_sqlitedb);
  IVar5 = objc_stub::stringByAppendingPathComponent_(0x10016d400,&cf_AddressBook_sqlitedb);
  IVar6 = objc_stub::stringByAppendingPathComponent_(0x10016d400,&cf_AddressBookImages_sqlitedb);
  IVar7 = y4cEY6vyuRuwzvNQum::backupFilePermissions_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar5);
  IVar8 = y4cEY6vyuRuwzvNQum::backupFilePermissions_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar6);
  y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
            ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,0x10016d400,1);
  E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_
            ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,0x10016d400);
  E1F1Xa3mxL6rbNmIZ::_CopyFileFromSrc_toDes_
            ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,0x10016d400);
  y4cEY6vyuRuwzvNQum::restorePermissions_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar7);
  y4cEY6vyuRuwzvNQum::restorePermissions_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,IVar8);
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_a8 = PTR___NSConcreteStackBlock_1001683f0;
  local_a0 = 0xc2000000;
  local_98 = FUN_100071ec8;
  puStack_90 = &DAT_100168728;
  local_88 = IVar5;
  local_80 = IVar6;
  dVar9 = _dispatch_time(0,1000000000);
  pdVar10 = _dispatch_get_global_queue(0x19,0);
  local_d0 = puVar1;
  local_c8 = 0xc2000000;
  local_c0 = FUN_100071ef0;
  puStack_b8 = &DAT_100168658;
  local_b0 = &local_a8;
  _dispatch_after(dVar9,pdVar10,&local_d0);
  dVar9 = _dispatch_time(0,3000000000);
  local_f8 = puVar1;
  local_f0 = 0xc2000000;
  local_e8 = FUN_100071f44;
  puStack_e0 = &DAT_100168658;
  local_d8 = &PTR___NSConcreteGlobalBlock_10016a1e0;
  _dispatch_after(dVar9,pdVar10,&local_f8);
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::K6aHgSgs6b5Wqr4wLjl:yBbaAPJq2bJ1ih99: @ 0x100071f50 (0x100071f50-0x10007212f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void qVuZpkLvdBNj8Jf1yjM::K6aHgSgs6b5Wqr4wLjl_yBbaAPJq2bJ1ih99_
               (ID param_1,SEL param_2,ID param_3,bool param_4)

{
  ID IVar1;
  long lVar2;
  code *pcVar3;
  SEL extraout_x1;
  undefined4 uVar4;
  
  if ((DAT_1001a2428 & 1) == 0) {
    IVar1 = objc_stub::lowercaseString(param_3);
    IVar1 = objc_stub::rangeOfString_(IVar1,&cf_com_apple_appstore);
    if (IVar1 == 0x7fffffffffffffff) goto LAB_100071fdc;
  }
  y4cEY6vyuRuwzvNQum::ReloadAppStore((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  y4cEY6vyuRuwzvNQum::qDmU8VHfqZE79lEqmk1((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  y4cEY6vyuRuwzvNQum::RpQrhvxohdhUHaJxSjlqp2g((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
LAB_100071fdc:
  if ((param_4 & 1) == 0) {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,0x100178fa0);
    y4cEY6vyuRuwzvNQum::ReloadSystemServices((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    y4cEY6vyuRuwzvNQum::RestartSystemServices((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    objc_stub::performSelectorOnMainThread_withObject_waitUntilDone_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,"resetUICaches",0,0);
  }
  lVar2 = _dlopen("/usr/lib/libMobileGestalt.dylib",2);
  if (lVar2 != 0) {
    _dlsym(lVar2,"MGClearInProcessCache");
    pcVar3 = (code *)_x283yUwpLmivjBt1C6JZpvXD();
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
    }
  }
  objc_stub::stop(DAT_1001a2420);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__Wipe_successafter__3fsec);
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,IVar1);
  uVar4 = 0x16de20;
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001715a0,0x10016de20);
  IVar1 = completionBlock(param_1);
  if (IVar1 != 0) {
    IVar1 = completionBlock(param_1);
    setCompletionBlock_(param_1,0,uVar4);
    completionBlock(IVar1,extraout_x1);
  }
  _notify_post("com.apple.tcc.preferences.changed");
  release_AnnaWipe(param_1);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::generateUUIDApp: @ 0x100072130 (0x100072130-0x1000721df inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::generateUUIDApp_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_global_queue(0x11,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_1000721e0;
  puStack_48 = &DAT_100168728;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::generateUUIDAppUrl: @ 0x10007256c (0x10007256c-0x10007261b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::generateUUIDAppUrl_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_global_queue(0x11,0);
  local_60 = PTR___NSConcreteStackBlock_1001683f0;
  local_58 = 0xc2000000;
  local_50 = FUN_10007261c;
  puStack_48 = &DAT_100168728;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanAppleBundleCaches: @ 0x1000727b0 (0x100072a78-0x100072bb3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanAppleBundleCaches_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID self;
  ID IVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  ID IVar10;
  ID local_150;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  IVar4 = AU6EVQKyPgDcJnhLxvyuaQwD::getSubFolderNameFromPath_
                    ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100179060);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  local_150 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_130,auStack_f0,0x10);
  if (local_150 != 0) {
    lVar8 = *local_120;
    do {
      IVar10 = 0;
      do {
        if (*local_120 != lVar8) {
          _objc_enumerationMutation(IVar4);
        }
        uVar9 = *(undefined8 *)(lStack_128 + IVar10 * 8);
        uVar5 = _objc_autoreleasePoolPush();
        bVar1 = wipingCancelled(param_1);
        if (bVar1 != 0) {
          _objc_autoreleasePoolPop(uVar5);
          goto LAB_100072b48;
        }
        self = objc_stub::stringByAppendingPathComponent_(0x100179060,uVar9);
        IVar6 = objc_stub::stringByAppendingPathComponent_
                          (self,&cf__com_apple_mobile_container_manager_metadata_plist);
        IVar6 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar6);
        IVar6 = NSDictionary::objectForKey_(IVar6,&cf_MCMMetadataIdentifier);
        IVar6 = NSDictionary::lowercaseString(IVar6);
        IVar7 = objc_stub::lowercaseString(param_3);
        IVar6 = NSDictionary::isEqualToString_(IVar6,IVar7);
        if ((int)IVar6 != 0) {
          IVar4 = objc_stub::stringByAppendingPathComponent_(self,&cf_Documents);
          NSMutableSet::addObject_(IVar3,IVar4);
          IVar4 = objc_stub::stringByAppendingPathComponent_(self,&cf_Library);
          NSMutableSet::addObject_(IVar3,IVar4);
          IVar4 = objc_stub::stringByAppendingPathComponent_(self,&cf_tmp);
          NSMutableSet::addObject_(IVar3,IVar4);
          IVar4 = objc_stub::stringByAppendingPathComponent_(self,&cf_Documents);
          NSMutableSet::addObject_(IVar3,IVar4);
          _objc_autoreleasePoolPop(uVar5);
          goto LAB_100072ad0;
        }
        _objc_autoreleasePoolPop(uVar5);
        IVar10 = IVar10 + 1;
      } while (local_150 != IVar10);
      local_150 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_130,auStack_f0,0x10);
    } while (local_150 != 0);
  }
LAB_100072ad0:
  IVar4 = NSMutableSet::count(IVar3);
  if (IVar4 != 0) {
    _objc_sync_enter();
    IVar4 = AppPathsListRemoving(param_1);
    IVar3 = NSMutableSet::allObjects(IVar3);
    objc_stub::addObjectsFromArray_(IVar4,IVar3);
    _objc_sync_exit(param_1);
  }
LAB_100072b48:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::collecting_AppData: @ 0x100072bd0 (0x100072bd0-0x100073687 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::collecting_AppData_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 uVar9;
  ID IVar10;
  ID IVar11;
  char *pcVar12;
  ID IVar13;
  undefined8 uVar14;
  ID self;
  ID self_00;
  ID IVar15;
  undefined8 uVar16;
  ID IVar17;
  long lVar18;
  ID IVar19;
  long lVar20;
  long lVar21;
  ID IVar22;
  ID IVar23;
  ID self_01;
  ID self_02;
  ID IVar24;
  long lVar25;
  ID local_4b0;
  ID local_460;
  ID local_438;
  ID local_410;
  undefined8 local_400;
  long lStack_3f8;
  long *local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  long lStack_3b8;
  long *local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  stat sStack_380;
  undefined8 local_2f0;
  long lStack_2e8;
  long *local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  long lStack_2a8;
  long *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined1 auStack_270 [128];
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = cached_AppPaths(param_1);
  if (IVar4 == 0) {
LAB_100072cac:
    IVar4 = AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPathsFrom_
                      ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,param_3);
    if (IVar4 == 0) goto LAB_10007363c;
    _objc_sync_enter();
    IVar5 = cached_AppPaths(param_1);
    objc_stub::setObject_forKey_(IVar5,IVar4,param_3);
    _objc_sync_exit(param_1);
  }
  else {
    IVar4 = cached_AppPaths(param_1);
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,param_3);
    if (IVar4 == 0) goto LAB_100072cac;
    IVar4 = cached_AppPaths(param_1);
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,param_3);
    if (IVar4 == 0) goto LAB_10007363c;
  }
  NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar5 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
  uStack_288 = 0;
  local_290 = 0;
  uStack_278 = 0;
  uStack_280 = 0;
  lStack_2a8 = 0;
  local_2b0 = 0;
  uStack_298 = 0;
  local_2a0 = (long *)0x0;
  local_460 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_2b0,auStack_f0,0x10);
  if (local_460 != 0) {
    lVar18 = *local_2a0;
    do {
      local_438 = 0;
      do {
        if (*local_2a0 != lVar18) {
          _objc_enumerationMutation(IVar4);
        }
        IVar19 = *(ID *)(lStack_2a8 + local_438 * 8);
        bVar1 = wipingCancelled(param_1);
        if ((bVar1 & 1) != 0) goto LAB_10007363c;
        IVar6 = objc_stub::isEqualToString_(IVar19,&cf_bundleURL);
        if ((int)IVar6 == 0) {
          bVar1 = wipingCancelled(param_1);
          if ((bVar1 & 1) != 0) goto LAB_10007363c;
          uVar7 = _objc_autoreleasePoolPush();
          IVar6 = objc_stub::objectForKeyedSubscript_(IVar4,IVar19);
          IVar6 = _sanitizeNSSetObject(IVar6);
          if ((IVar6 == 0) || (IVar8 = objc_stub::count(IVar6), IVar8 == 0)) {
            _objc_autoreleasePoolPop(uVar7);
          }
          else {
            uStack_2c8 = 0;
            local_2d0 = 0;
            uStack_2b8 = 0;
            uStack_2c0 = 0;
            lStack_2e8 = 0;
            local_2f0 = 0;
            uStack_2d8 = 0;
            local_2e0 = (long *)0x0;
            local_410 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar6,&local_2f0,auStack_170,0x10);
            if (local_410 != 0) {
              lVar20 = *local_2e0;
              do {
                IVar8 = 0;
                do {
                  if (*local_2e0 != lVar20) {
                    _objc_enumerationMutation(IVar6);
                  }
                  IVar23 = *(ID *)(lStack_2e8 + IVar8 * 8);
                  if (IVar23 != 0) {
                    bVar1 = wipingCancelled(param_1);
                    if ((bVar1 & 1) != 0) {
LAB_100073600:
                      _objc_autoreleasePoolPop(uVar7);
                      goto LAB_10007363c;
                    }
                    uVar9 = _objc_autoreleasePoolPush();
                    IVar23 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                                       ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar23);
                    if (IVar23 != 0) {
                      IVar10 = objc_stub::isEqualToString_(IVar19,&cf_dataContainerURL);
                      if ((int)IVar10 != 0) {
                        IVar10 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
                        NSString::stringWithFormat_
                                  ((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
                        IVar11 = NSString::stringWithFormat_
                                           ((ID)&_OBJC_CLASS___NSString,
                                            &cf____Kids_ProtectData_plist);
                        IVar11 = _UgumLELOteAfXnlRrKFfcfqg(IVar11);
                        _objc_retainAutorelease(IVar11);
                        pcVar12 = (char *)objc_stub::UTF8String(IVar11);
                        iVar2 = _stat(pcVar12,&sStack_380);
                        if (((iVar2 == 0) &&
                            (IVar11 = NSMutableDictionary::dictionaryWithContentsOfFile_
                                                ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar11),
                            IVar11 != 0)) &&
                           (IVar13 = NSMutableDictionary::objectForKeyedSubscript_(IVar11,param_3),
                           IVar13 != 0)) {
                          IVar11 = NSMutableDictionary::objectForKeyedSubscript_(IVar11,param_3);
                          IVar11 = NSMutableDictionary::mutableCopy(IVar11);
                          IVar13 = NSMutableDictionary::count(IVar11);
                          if (IVar13 != 0) {
                            IVar13 = AU6EVQKyPgDcJnhLxvyuaQwD::getSubFolderNameFromPath_
                                               ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar23)
                            ;
                            uStack_398 = 0;
                            local_3a0 = 0;
                            uStack_388 = 0;
                            uStack_390 = 0;
                            lStack_3b8 = 0;
                            local_3c0 = 0;
                            uStack_3a8 = 0;
                            local_3b0 = (long *)0x0;
                            local_4b0 = objc_stub::countByEnumeratingWithState_objects_count_
                                                  (IVar13,&local_3c0,auStack_1f0,0x10);
                            if (local_4b0 != 0) {
                              lVar21 = *local_3b0;
                              do {
                                IVar22 = 0;
                                do {
                                  if (*local_3b0 != lVar21) {
                                    _objc_enumerationMutation(IVar13);
                                  }
                                  self_02 = *(ID *)(lStack_3b8 + IVar22 * 8);
                                  bVar1 = wipingCancelled(param_1);
                                  if ((bVar1 & 1) != 0) {
LAB_1000735c0:
                                    _objc_autoreleasePoolPop(uVar9);
                                    goto LAB_100073600;
                                  }
                                  uVar14 = _objc_autoreleasePoolPush();
                                  self = _objc_opt_new(&_OBJC_CLASS___NSMutableArray);
                                  objc_stub::stringByAppendingPathComponent_(IVar23,self_02);
                                  self_00 = NSMutableDictionary::copy(IVar11);
                                  uStack_3d8 = 0;
                                  local_3e0 = 0;
                                  uStack_3c8 = 0;
                                  uStack_3d0 = 0;
                                  lStack_3f8 = 0;
                                  local_400 = 0;
                                  uStack_3e8 = 0;
                                  local_3f0 = (long *)0x0;
                                  IVar15 = NSMutableDictionary::
                                           countByEnumeratingWithState_objects_count_
                                                     (self_00,&local_400,auStack_270,0x10);
                                  if (IVar15 != 0) {
                                    lVar25 = *local_3f0;
                                    do {
                                      IVar24 = 0;
                                      do {
                                        if (*local_3f0 != lVar25) {
                                          _objc_enumerationMutation(self_00);
                                        }
                                        self_01 = *(ID *)(lStack_3f8 + IVar24 * 8);
                                        bVar1 = wipingCancelled(param_1);
                                        if ((bVar1 & 1) != 0) {
                                          _objc_autoreleasePoolPop(uVar14);
                                          goto LAB_1000735c0;
                                        }
                                        uVar16 = _objc_autoreleasePoolPush();
                                        IVar17 = objc_stub::containsStringFromLeft_(self_01,self_02)
                                        ;
                                        if ((int)IVar17 != 0) {
                                          IVar17 = objc_stub::length(self_02);
                                          IVar17 = objc_stub::substringFromIndex_(self_01,IVar17);
                                          NSMutableArray::addObject_(IVar10,IVar17);
                                          objc_stub::addObject_(self,self_01);
                                        }
                                        _objc_autoreleasePoolPop(uVar16);
                                        IVar24 = IVar24 + 1;
                                      } while (IVar15 != IVar24);
                                      IVar15 = NSMutableDictionary::
                                               countByEnumeratingWithState_objects_count_
                                                         (self_00,&local_400,auStack_270,0x10);
                                    } while (IVar15 != 0);
                                  }
                                  NSMutableDictionary::removeObjectsInArray_(IVar11,self);
                                  _objc_autoreleasePoolPop(uVar14);
                                  IVar22 = IVar22 + 1;
                                } while (IVar22 != local_4b0);
                                local_4b0 = objc_stub::countByEnumeratingWithState_objects_count_
                                                      (IVar13,&local_3c0,auStack_1f0,0x10);
                              } while (local_4b0 != 0);
                            }
                          }
                          _objc_sync_enter();
                          IVar11 = AppPathsListExcludes(param_1);
                          objc_stub::addObjectsFromArray_(IVar11,IVar10);
                          _objc_sync_exit(param_1);
                        }
                      }
                      NSMutableSet::addObject_(IVar5,IVar23);
                      IVar10 = objc_stub::hasPrefix_(param_3,&cf_com_apple_);
                      if ((IVar10 & 1) == 0) {
                        generateUUIDApp_(param_1,IVar23);
                      }
                    }
                    _objc_autoreleasePoolPop(uVar9);
                  }
                  IVar8 = IVar8 + 1;
                } while (IVar8 != local_410);
                local_410 = objc_stub::countByEnumeratingWithState_objects_count_
                                      (IVar6,&local_2f0,auStack_170,0x10);
              } while (local_410 != 0);
            }
            _objc_autoreleasePoolPop(uVar7);
          }
        }
        else {
          IVar19 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleURL);
          if (IVar19 != 0) {
            IVar19 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleURL);
            IVar19 = objc_stub::firstObject(IVar19);
            if ((IVar19 != 0) &&
               (IVar19 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                                   ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar19), IVar19 != 0)) {
              NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,
                         &cf_test_d_____MASReceipt___echo__appExists___echo__appNotfound_);
            }
          }
        }
        local_438 = local_438 + 1;
      } while (local_438 != local_460);
      local_460 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_2b0,auStack_f0,0x10);
    } while (local_460 != 0);
  }
  IVar19 = objc_stub::hasPrefix_(param_3,&cf_com_apple_);
  if (((IVar19 & 1) == 0) &&
     (IVar19 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleURL), IVar19 != 0)) {
    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleURL);
    IVar4 = _sanitizeNSSetObject(IVar4);
    if ((IVar4 != 0) && (IVar19 = objc_stub::count(IVar4), IVar19 != 0)) {
      IVar4 = objc_stub::firstObject(IVar4);
      IVar4 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4);
      if (IVar4 != 0) {
        generateUUIDAppUrl_(param_1,IVar4);
      }
    }
  }
  _objc_sync_enter();
  IVar4 = NSMutableSet::allObjects(IVar5);
  IVar4 = E1F1Xa3mxL6rbNmIZ::Anna_CollectSubPathsOptimized_exclude_includeHidden_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,*(ID *)(param_1 + 0x90),0);
  IVar5 = AppPathsListRemoving(param_1);
  IVar4 = objc_stub::mutableCopy(IVar4);
  objc_stub::addObjectsFromArray_(IVar5,IVar4);
  _objc_sync_exit(param_1);
LAB_10007363c:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanningTask_PathsDataActions @ 0x1000736b4 (0x1000736b4-0x100073ba7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanningTask_PathsDataActions(ID param_1,SEL param_2)

{
  undefined *puVar1;
  bool bVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  long lVar10;
  long lVar11;
  undefined *local_278;
  undefined8 local_270;
  code *local_268;
  undefined *puStack_260;
  ID local_258;
  long lStack_250;
  ID local_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined *local_200;
  undefined8 local_1f8;
  code *local_1f0;
  undefined *puStack_1e8;
  ID local_1e0;
  long lStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_100168400;
  bVar2 = wipingCancelled(param_1);
  if ((bVar2 & 1) == 0) {
    uVar3 = _objc_autoreleasePoolPush();
    IVar4 = PathsListRemoving(param_1);
    IVar4 = objc_stub::copy(IVar4);
    _objc_sync_enter();
    IVar5 = PathsListRemoving(param_1);
    objc_stub::removeAllObjects(IVar5);
    _objc_sync_exit(param_1);
    if ((IVar4 != 0) && (IVar5 = objc_stub::count(IVar4), IVar5 != 0)) {
      IVar5 = AqzAVyeiDOK5E26prdiHnC8::start((ID)&objc::class_t::AqzAVyeiDOK5E26prdiHnC8);
      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,0x100179100);
      uStack_1a8 = 0;
      local_1b0 = 0;
      uStack_198 = 0;
      uStack_1a0 = 0;
      lStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      local_1c0 = (long *)0x0;
      IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_1d0,auStack_108,0x10);
      puVar1 = PTR___NSConcreteStackBlock_1001683f0;
      if (IVar6 != 0) {
        lVar11 = *local_1c0;
        do {
          IVar9 = 0;
          do {
            if (*local_1c0 != lVar11) {
              _objc_enumerationMutation(IVar4);
            }
            lVar10 = *(long *)(lStack_1c8 + IVar9 * 8);
            if ((lVar10 == 0) || (bVar2 = wipingCancelled(param_1), (bVar2 & 1) != 0))
            goto LAB_10007388c;
            IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),lVar10);
            if ((int)IVar7 != 0) {
              _dispatch_group_enter(*(dispatch_group_t *)(param_1 + 0x20));
              local_200 = puVar1;
              local_1f8 = 0xc2000000;
              local_1f0 = FUN_100073bc8;
              puStack_1e8 = &DAT_100168728;
              local_1e0 = param_1;
              lStack_1d8 = lVar10;
              _dispatch_async(*(undefined8 *)(param_1 + 0x30),&local_200);
            }
            IVar9 = IVar9 + 1;
          } while (IVar6 != IVar9);
          IVar6 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_1d0,auStack_108,0x10);
        } while (IVar6 != 0);
      }
LAB_10007388c:
      AqzAVyeiDOK5E26prdiHnC8::stop(IVar5);
      objc_stub::count(IVar4);
      IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x100179120,IVar4);
    }
    _objc_autoreleasePoolPop(uVar3);
    bVar2 = wipingCancelled(param_1);
    if ((bVar2 & 1) == 0) {
      uVar3 = _objc_autoreleasePoolPush();
      IVar4 = AppPathsListRemoving(param_1);
      IVar4 = objc_stub::copy(IVar4);
      _objc_sync_enter();
      IVar5 = AppPathsListRemoving(param_1);
      objc_stub::removeAllObjects(IVar5);
      _objc_sync_exit(param_1);
      if ((IVar4 != 0) && (IVar5 = objc_stub::count(IVar4), IVar5 != 0)) {
        IVar5 = AqzAVyeiDOK5E26prdiHnC8::start((ID)&objc::class_t::AqzAVyeiDOK5E26prdiHnC8);
        pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,0x100179160);
        IVar6 = AppPathsListExcludes(param_1);
        IVar6 = objc_stub::copy(IVar6);
        uStack_218 = 0;
        local_220 = 0;
        uStack_208 = 0;
        uStack_210 = 0;
        lStack_238 = 0;
        local_240 = 0;
        uStack_228 = 0;
        local_230 = (long *)0x0;
        IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar4,&local_240,auStack_188,0x10);
        if (IVar9 != 0) {
          lVar11 = *local_230;
          do {
            IVar7 = 0;
            do {
              if (*local_230 != lVar11) {
                _objc_enumerationMutation(IVar4);
              }
              lVar10 = *(long *)(lStack_238 + IVar7 * 8);
              if ((lVar10 == 0) || (bVar2 = wipingCancelled(param_1), (bVar2 & 1) != 0))
              goto LAB_100073ae4;
              IVar8 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),lVar10);
              if ((int)IVar8 != 0) {
                _dispatch_group_enter(*(dispatch_group_t *)(param_1 + 0x20));
                local_278 = PTR___NSConcreteStackBlock_1001683f0;
                local_270 = 0xc2000000;
                local_268 = FUN_100073d28;
                puStack_260 = &DAT_100169208;
                local_258 = param_1;
                lStack_250 = lVar10;
                local_248 = IVar6;
                _dispatch_async(*(undefined8 *)(param_1 + 0x30),&local_278);
              }
              IVar7 = IVar7 + 1;
            } while (IVar9 != IVar7);
            IVar9 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar4,&local_240,auStack_188,0x10);
          } while (IVar9 != 0);
        }
LAB_100073ae4:
        AqzAVyeiDOK5E26prdiHnC8::stop(IVar5);
        objc_stub::count(IVar4);
        IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
        pjZRyhWwAvi2vevb4_WithResult_(param_1,0x100179180,IVar4);
      }
      _objc_autoreleasePoolPop(uVar3);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cleanningTask_SpecialPathsDataActions @ 0x100073eb0 (0x100073eb0-0x100074197 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::cleanningTask_SpecialPathsDataActions(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  long lVar8;
  ID IVar9;
  undefined *local_170;
  undefined8 local_168;
  code *local_160;
  undefined *puStack_158;
  ID local_150;
  long lStack_148;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = wipingCancelled(param_1);
  if ((bVar1 & 1) == 0) {
    uVar2 = _objc_autoreleasePoolPush();
    IVar3 = SpecPathsListRemoving(param_1);
    IVar3 = objc_stub::copy(IVar3);
    _objc_sync_enter();
    IVar4 = SpecPathsListRemoving(param_1);
    objc_stub::removeAllObjects(IVar4);
    _objc_sync_exit(param_1);
    if ((IVar3 != 0) && (IVar4 = objc_stub::count(IVar3), IVar4 != 0)) {
      IVar4 = AqzAVyeiDOK5E26prdiHnC8::start((ID)&objc::class_t::AqzAVyeiDOK5E26prdiHnC8);
      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001788c0,0x1001791a0);
      _objc_sync_enter();
      IVar5 = PathsListExcludes(param_1);
      objc_stub::removeAllObjects(IVar5);
      _objc_sync_exit(param_1);
      bVar1 = wipingCancelled(param_1);
      if ((bVar1 & 1) == 0) {
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        lStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        local_130 = (long *)0x0;
        IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_140,auStack_100,0x10);
        if (IVar5 != 0) {
          lVar8 = *local_130;
          do {
            IVar9 = 0;
            do {
              if (*local_130 != lVar8) {
                _objc_enumerationMutation(IVar3);
              }
              lVar7 = *(long *)(lStack_138 + IVar9 * 8);
              if ((lVar7 == 0) || (bVar1 = wipingCancelled(param_1), (bVar1 & 1) != 0))
              goto LAB_1000740dc;
              IVar6 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),lVar7);
              if ((int)IVar6 != 0) {
                _dispatch_group_enter(*(dispatch_group_t *)(param_1 + 0x20));
                local_170 = PTR___NSConcreteStackBlock_1001683f0;
                local_168 = 0xc2000000;
                local_160 = FUN_1000741b8;
                puStack_158 = &DAT_100168728;
                local_150 = param_1;
                lStack_148 = lVar7;
                _dispatch_async(*(undefined8 *)(param_1 + 0x30),&local_170);
              }
              IVar9 = IVar9 + 1;
            } while (IVar5 != IVar9);
            IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_140,auStack_100,0x10);
          } while (IVar5 != 0);
        }
LAB_1000740dc:
        AqzAVyeiDOK5E26prdiHnC8::stop(IVar4);
        objc_stub::count(IVar3);
        IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
        pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001791c0,IVar3);
      }
    }
    _objc_autoreleasePoolPop(uVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::delegate @ 0x100074318 (0x100074318-0x10007432f inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}

// --- qVuZpkLvdBNj8Jf1yjM::setDelegate: @ 0x100074330 (0x100074330-0x10007433b inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x50) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::WipeProgressing @ 0x10007433c (0x10007433c-0x100074343 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool qVuZpkLvdBNj8Jf1yjM::WipeProgressing(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x48);
}

// --- qVuZpkLvdBNj8Jf1yjM::setWipeProgressing: @ 0x100074344 (0x100074344-0x10007434b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void qVuZpkLvdBNj8Jf1yjM::setWipeProgressing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x48) = (char)param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::wipingCancelled @ 0x10007434c (0x10007434c-0x100074357 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool qVuZpkLvdBNj8Jf1yjM::wipingCancelled(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 0x49) & 1;
}

// --- qVuZpkLvdBNj8Jf1yjM::setWipingCancelled: @ 0x100074358 (0x100074358-0x10007435f inclusive) ---
/* Function Stack Size: 0x14 bytes */

void qVuZpkLvdBNj8Jf1yjM::setWipingCancelled_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x49) = (char)param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::myObjLock @ 0x100074360 (0x100074360-0x100074367 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::myObjLock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}

// --- qVuZpkLvdBNj8Jf1yjM::setMyObjLock: @ 0x100074368 (0x100074368-0x100074373 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setMyObjLock_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::completionBlock @ 0x100074374 (0x100074374-0x10007437b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::completionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- qVuZpkLvdBNj8Jf1yjM::setCompletionBlock: @ 0x10007437c (0x10007437c-0x100074383 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setCompletionBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::ListBundleID @ 0x100074384 (0x100074384-0x10007438b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::ListBundleID(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- qVuZpkLvdBNj8Jf1yjM::setListBundleID: @ 0x10007438c (0x10007438c-0x100074397 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setListBundleID_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::cached_AppPaths @ 0x100074398 (0x100074398-0x10007439f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::cached_AppPaths(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- qVuZpkLvdBNj8Jf1yjM::setCached_AppPaths: @ 0x1000743a0 (0x1000743a0-0x1000743ab inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setCached_AppPaths_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::includeCleanApple @ 0x1000743ac (0x1000743ac-0x1000743b7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool qVuZpkLvdBNj8Jf1yjM::includeCleanApple(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 0x4a) & 1;
}

// --- qVuZpkLvdBNj8Jf1yjM::setIncludeCleanApple: @ 0x1000743b8 (0x1000743b8-0x1000743bf inclusive) ---
/* Function Stack Size: 0x14 bytes */

void qVuZpkLvdBNj8Jf1yjM::setIncludeCleanApple_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x4a) = (char)param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::PathsListRemoving @ 0x1000743c0 (0x1000743c0-0x1000743c7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::PathsListRemoving(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x70);
}

// --- qVuZpkLvdBNj8Jf1yjM::setPathsListRemoving: @ 0x1000743c8 (0x1000743c8-0x1000743d3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setPathsListRemoving_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x70) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::SpecPathsListRemoving @ 0x1000743d4 (0x1000743d4-0x1000743db inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::SpecPathsListRemoving(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x78);
}

// --- qVuZpkLvdBNj8Jf1yjM::setSpecPathsListRemoving: @ 0x1000743dc (0x1000743dc-0x1000743e7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setSpecPathsListRemoving_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x78) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::PathsListExcludes @ 0x1000743e8 (0x1000743e8-0x1000743ef inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::PathsListExcludes(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x80);
}

// --- qVuZpkLvdBNj8Jf1yjM::setPathsListExcludes: @ 0x1000743f0 (0x1000743f0-0x1000743fb inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setPathsListExcludes_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x80) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::AppPathsListRemoving @ 0x1000743fc (0x1000743fc-0x100074403 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::AppPathsListRemoving(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x88);
}

// --- qVuZpkLvdBNj8Jf1yjM::setAppPathsListRemoving: @ 0x100074404 (0x100074404-0x10007440f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setAppPathsListRemoving_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x88) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::AppPathsListExcludes @ 0x100074410 (0x100074410-0x100074417 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID qVuZpkLvdBNj8Jf1yjM::AppPathsListExcludes(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x90);
}

// --- qVuZpkLvdBNj8Jf1yjM::setAppPathsListExcludes: @ 0x100074418 (0x100074418-0x100074423 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void qVuZpkLvdBNj8Jf1yjM::setAppPathsListExcludes_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x90) = param_3;
  return;
}

// --- qVuZpkLvdBNj8Jf1yjM::.cxx_destruct @ 0x100074424 (0x100074424-0x1000744f7 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void qVuZpkLvdBNj8Jf1yjM::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  _objc_destroyWeak(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
