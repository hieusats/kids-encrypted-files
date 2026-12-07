// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      UI_Utilities — Canonical unobfuscated UI/toast/screenshot/viewport helper (== qELy5VAkGo4nd35wgqD)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_228991790f60df5cb163b15ef9129f3ea3277a06b7913d940bf4c9fc7313c097
// ============================================================================
// --- UI_Utilities::getToastWindow @ 0xfbf4 (0xfbf4-0xfdcf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::getToastWindow(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID self;
  long lVar6;
  ID IVar7;
  undefined1 auStack_110 [128];
  undefined8 local_90;
  long lStack_88;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if (DAT_00040848 == 0) {
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    lStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = (long *)0x0;
    IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar1 = UIApplication::connectedScenes(IVar1);
    IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                      (IVar1,&local_90,auStack_110,0x10);
    if (IVar2 != 0) {
      lVar6 = *local_80;
      do {
        IVar7 = 0;
        do {
          if (*local_80 != lVar6) {
            _objc_enumerationMutation(IVar1);
          }
          self = *(ID *)(lStack_88 + IVar7 * 8);
          IVar3 = objc_stub::activationState(self);
          if (IVar3 == 0) {
            uVar4 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
            uVar5 = _objc_opt_isKindOfClass(self,uVar4);
            if ((uVar5 & 1) != 0) {
              if (self == 0) goto LAB_0000fdb0;
              IVar1 = _objc_alloc(&_OBJC_CLASS___UIWindow);
              DAT_00040848 = UIWindow::initWithWindowScene_(IVar1,self);
              UIWindow::setWindowLevel_
                        (DAT_00040848,*(double *)PTR__UIWindowLevelAlert_00034658 + 1.0);
              IVar1 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
              objc_stub::setBackgroundColor_(DAT_00040848,IVar1);
              objc_stub::setUserInteractionEnabled_(DAT_00040848,0);
              objc_stub::setHidden_(DAT_00040848,0);
              goto LAB_0000fc1c;
            }
          }
          IVar7 = IVar7 + 1;
        } while (IVar2 != IVar7);
        IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                          (IVar1,&local_90,auStack_110,0x10);
      } while (IVar2 != 0);
    }
LAB_0000fdb0:
    IVar1 = 0;
  }
  else {
LAB_0000fc1c:
    IVar1 = DAT_00040848;
  }
  return IVar1;
}

// --- UI_Utilities::getKeyWindow @ 0xfdd0 (0xfdd0-0xff9f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::getKeyWindow(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID self;
  long lVar6;
  ID IVar7;
  long lVar8;
  ID IVar9;
  undefined1 auStack_1e0 [128];
  undefined8 local_160;
  long lStack_158;
  long *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  long lStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = (long *)0x0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_a0,auStack_120,0x10);
  if (IVar2 != 0) {
    lVar6 = *local_90;
    do {
      IVar7 = 0;
      do {
        if (*local_90 != lVar6) {
          _objc_enumerationMutation(IVar1);
        }
        IVar5 = *(ID *)(lStack_98 + IVar7 * 8);
        IVar3 = objc_stub::activationState(IVar5);
        if (IVar3 == 0) {
          uStack_138 = 0;
          local_140 = 0;
          uStack_128 = 0;
          uStack_130 = 0;
          lStack_158 = 0;
          local_160 = 0;
          uStack_148 = 0;
          local_150 = (long *)0x0;
          IVar3 = objc_stub::windows(IVar5);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_160,auStack_1e0,0x10);
          if (IVar5 != 0) {
            lVar8 = *local_150;
            do {
              IVar9 = 0;
              do {
                if (*local_150 != lVar8) {
                  _objc_enumerationMutation(IVar3);
                }
                self = *(ID *)(lStack_158 + IVar9 * 8);
                IVar4 = objc_stub::isKeyWindow(self);
                if ((IVar4 & 1) != 0) {
                  return self;
                }
                IVar9 = IVar9 + 1;
              } while (IVar5 != IVar9);
              IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar3,&local_160,auStack_1e0,0x10);
            } while (IVar5 != 0);
          }
        }
        IVar7 = IVar7 + 1;
      } while (IVar7 != IVar2);
      IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_a0,auStack_120,0x10);
    } while (IVar2 != 0);
  }
  return 0;
}

// --- UI_Utilities::get_rootViewController @ 0xffa0 (0xffa0-0x101eb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::get_rootViewController(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  long lVar8;
  long lVar9;
  ID IVar10;
  ID IVar11;
  undefined1 auStack_1f0 [128];
  undefined8 local_170;
  long lStack_168;
  long *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_b0,auStack_130,0x10);
  if (IVar2 != 0) {
    lVar9 = *local_a0;
    do {
      IVar11 = 0;
      do {
        if (*local_a0 != lVar9) {
          _objc_enumerationMutation(IVar1);
        }
        IVar7 = *(ID *)(lStack_a8 + IVar11 * 8);
        IVar3 = objc_stub::activationState(IVar7);
        if (IVar3 == 0) {
          uVar4 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar5 = _objc_opt_isKindOfClass(IVar7,uVar4);
          if ((uVar5 & 1) != 0) {
            lStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            local_160 = (long *)0x0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            IVar3 = objc_stub::windows(IVar7);
            IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_170,auStack_1f0,0x10);
            if (IVar7 != 0) {
              lVar8 = *local_160;
              do {
                IVar10 = 0;
                do {
                  if (*local_160 != lVar8) {
                    _objc_enumerationMutation(IVar3);
                  }
                  self = *(ID *)(lStack_168 + IVar10 * 8);
                  IVar6 = objc_stub::isKeyWindow(self);
                  if ((IVar6 & 1) != 0) {
                    if (self != 0) goto LAB_000101a4;
                    goto LAB_0001014c;
                  }
                  IVar10 = IVar10 + 1;
                } while (IVar7 != IVar10);
                IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar3,&local_170,auStack_1f0,0x10);
              } while (IVar7 != 0);
            }
          }
        }
LAB_0001014c:
        IVar11 = IVar11 + 1;
      } while (IVar11 != IVar2);
      IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_b0,auStack_130,0x10);
    } while (IVar2 != 0);
  }
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  self = UIApplication::keyWindow(IVar1);
LAB_000101a4:
  IVar1 = objc_stub::rootViewController(self);
  return IVar1;
}

// --- UI_Utilities::get_topViewController @ 0x101ec (0x101ec-0x102fb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::get_topViewController(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  self = get_rootViewController((ID)&objc::class_t::UI_Utilities);
  IVar1 = objc_stub::presentedViewController(self);
  if (IVar1 != 0) {
    do {
      self = objc_stub::presentedViewController(self);
      IVar1 = objc_stub::presentedViewController(self);
    } while (IVar1 != 0);
  }
  uVar2 = _objc_opt_class(&_OBJC_CLASS___UITabBarController);
  uVar3 = _objc_opt_isKindOfClass(self,uVar2);
  if ((uVar3 & 1) != 0) {
    self = objc_stub::selectedViewController(self);
  }
  uVar2 = _objc_opt_class(&_OBJC_CLASS___UINavigationController);
  uVar3 = _objc_opt_isKindOfClass(self,uVar2);
  if ((uVar3 & 1) != 0) {
    self = objc_stub::visibleViewController(self);
  }
  return self;
}

// --- UI_Utilities::get_StatusBarHeight @ 0x102fc (0x102fc-0x1048f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

double UI_Utilities::get_StatusBarHeight(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID self;
  long lVar6;
  ID IVar7;
  double in_d3;
  undefined1 auStack_120 [128];
  undefined8 local_a0;
  long lStack_98;
  long *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = (long *)0x0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_a0,auStack_120,0x10);
  if (IVar2 != 0) {
    lVar6 = *local_90;
    do {
      IVar7 = 0;
      do {
        if (*local_90 != lVar6) {
          _objc_enumerationMutation(IVar1);
        }
        self = *(ID *)(lStack_98 + IVar7 * 8);
        IVar3 = objc_stub::activationState(self);
        if (IVar3 == 0) {
          uVar4 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar5 = _objc_opt_isKindOfClass(self,uVar4);
          if ((uVar5 & 1) != 0) {
            if (self != 0) {
              IVar1 = objc_stub::statusBarManager(self);
              objc_stub::statusBarFrame(IVar1);
              if (in_d3 != 0.0) {
                return in_d3;
              }
            }
            goto LAB_00010448;
          }
        }
        IVar7 = IVar7 + 1;
      } while (IVar2 != IVar7);
      IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_a0,auStack_120,0x10);
    } while (IVar2 != 0);
  }
LAB_00010448:
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  UIApplication::statusBarFrame(IVar1);
  return in_d3;
}

// --- UI_Utilities::showToast: @ 0x10490 (0x10490-0x10497 inclusive) ---
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::showToast_(ID param_1,SEL param_2,ID param_3)

{
  showToast_duration_(param_1,param_3,1.5);
  return;
}

// --- UI_Utilities::showToast:duration: @ 0x10498 (0x10498-0x1052b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::showToast_duration_(ID param_1,SEL param_2,ID param_3,double param_4)

{
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID IStack_40;
  double local_38;
  
  local_68 = PTR___NSConcreteStackBlock_00034300;
  local_60 = 0xc2000000;
  local_58 = FUN_0001052c;
  puStack_50 = &DAT_00034d50;
  local_48 = param_3;
  IStack_40 = param_1;
  local_38 = param_4;
  _dispatch_async(PTR___dispatch_main_q_00034340,&local_68);
  return;
}

// --- UI_Utilities::captureCurrentWindow @ 0x109a4 (0x109a4-0x10a97 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::captureCurrentWindow(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  undefined8 *local_60;
  ID IStack_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  local_48 = &local_50;
  local_50 = 0;
  local_40 = 0x3032000000;
  local_38 = FUN_00010ab0;
  pcStack_30 = FUN_00010ac0;
  local_28 = 0;
  IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
  if ((IVar1 & 1) == 0) {
    local_80 = PTR___NSConcreteStackBlock_00034300;
    local_78 = 0xc2000000;
    local_70 = FUN_00010ac8;
    puStack_68 = &DAT_00034d80;
    local_60 = &local_50;
    IStack_58 = param_1;
    _dispatch_sync(PTR___dispatch_main_q_00034340,&local_80);
  }
  else {
    IVar1 = takeSBScreenShotv2(param_1);
    local_48[5] = IVar1;
  }
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- UI_Utilities::takeSBScreenShot @ 0x10b24 (0x10b24-0x10c0b inclusive) ---
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::takeSBScreenShot(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  local_58 = &local_50;
  local_50 = 0;
  local_40 = 0x3032000000;
  local_38 = FUN_00010ab0;
  pcStack_30 = FUN_00010ac0;
  local_28 = 0;
  local_78 = PTR___NSConcreteStackBlock_00034300;
  local_70 = 0xc2000000;
  local_68 = FUN_00010c24;
  puStack_60 = &DAT_00034db0;
  local_48 = local_58;
  IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
  if ((int)IVar1 == 0) {
    _dispatch_sync(PTR___dispatch_main_q_00034340,&local_78);
  }
  else {
    (*local_68)(&local_78);
  }
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- UI_Utilities::takeSBScreenShotv2 @ 0x10de4 (0x10de4-0x10ecb inclusive) ---
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::takeSBScreenShotv2(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 local_40;
  code *local_38;
  code *pcStack_30;
  undefined8 local_28;
  
  local_58 = &local_50;
  local_50 = 0;
  local_40 = 0x3032000000;
  local_38 = FUN_00010ab0;
  pcStack_30 = FUN_00010ac0;
  local_28 = 0;
  local_78 = PTR___NSConcreteStackBlock_00034300;
  local_70 = 0xc2000000;
  local_68 = FUN_00010ee4;
  puStack_60 = &DAT_00034db0;
  local_48 = local_58;
  IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
  if ((int)IVar1 == 0) {
    _dispatch_sync(PTR___dispatch_main_q_00034340,&local_78);
  }
  else {
    (*local_68)(&local_78);
  }
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- UI_Utilities::_actuallyCapture @ 0x110a4 (0x110a4-0x113a3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID UI_Utilities::_actuallyCapture(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID IVar6;
  ID IVar7;
  ID self;
  ID IVar8;
  ID IVar9;
  long lVar10;
  long lVar11;
  double extraout_d0;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined *local_218;
  undefined8 local_210;
  code *local_208;
  undefined *puStack_200;
  ID local_1f8;
  undefined1 auStack_1f0 [128];
  undefined8 local_170;
  long lStack_168;
  long *local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  lStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = (long *)0x0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_b0,auStack_130,0x10);
  if (IVar2 != 0) {
    lVar10 = *local_a0;
    do {
      IVar9 = 0;
      do {
        if (*local_a0 != lVar10) {
          _objc_enumerationMutation(IVar1);
        }
        IVar7 = *(ID *)(lStack_a8 + IVar9 * 8);
        IVar3 = objc_stub::activationState(IVar7);
        if (IVar3 == 0) {
          uVar4 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar5 = _objc_opt_isKindOfClass(IVar7,uVar4);
          if ((uVar5 & 1) != 0) {
            lStack_168 = 0;
            local_170 = 0;
            uStack_158 = 0;
            local_160 = (long *)0x0;
            uStack_148 = 0;
            local_150 = 0;
            uStack_138 = 0;
            uStack_140 = 0;
            IVar3 = objc_stub::windows(IVar7);
            IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,&local_170,auStack_1f0,0x10);
            if (IVar7 != 0) {
              lVar11 = *local_160;
              do {
                IVar8 = 0;
                do {
                  if (*local_160 != lVar11) {
                    _objc_enumerationMutation(IVar3);
                  }
                  self = *(ID *)(lStack_168 + IVar8 * 8);
                  IVar6 = objc_stub::isKeyWindow(self);
                  if ((((int)IVar6 != 0) && (IVar6 = objc_stub::isHidden(self), (IVar6 & 1) == 0))
                     && (objc_stub::alpha(self), 0.0 < extraout_d0)) {
                    if (self == 0) goto LAB_00011274;
                    goto LAB_000112e8;
                  }
                  IVar8 = IVar8 + 1;
                } while (IVar7 != IVar8);
                IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (IVar3,&local_170,auStack_1f0,0x10);
              } while (IVar7 != 0);
            }
          }
        }
LAB_00011274:
        IVar9 = IVar9 + 1;
      } while (IVar9 != IVar2);
      IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_b0,auStack_130,0x10);
    } while (IVar2 != 0);
  }
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  self = UIApplication::keyWindow(IVar1);
  if (self == 0) {
    IVar1 = 0;
  }
  else {
LAB_000112e8:
    IVar1 = _objc_alloc(&_OBJC_CLASS___UIGraphicsImageRenderer);
    objc_stub::bounds(self);
    IVar1 = UIGraphicsImageRenderer::initWithSize_(IVar1,in_d2,in_d3);
    local_218 = PTR___NSConcreteStackBlock_00034300;
    local_210 = 0xc2000000;
    local_208 = FUN_000113a4;
    puStack_200 = &DAT_00034de0;
    local_1f8 = self;
    IVar1 = UIGraphicsImageRenderer::imageWithActions_(IVar1,&local_218);
  }
  return IVar1;
}

// --- UI_Utilities::_parsePointFromCGRect: @ 0x113d0 (0x113d0-0x114cb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

CGPoint __thiscall
UI_Utilities::_parsePointFromCGRect_(UI_Utilities *this,ID param_1,SEL param_2,CGRect param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  u_int32_t uVar4;
  u_int32_t uVar5;
  undefined8 uVar6;
  ID self;
  double dVar7;
  double dVar8;
  double dVar9;
  CGPoint CVar10;
  
  dVar8 = param_3.field1_0x10.field0_0x0;
  dVar7 = param_3.field1_0x10.field1_0x8;
  uVar6 = _objc_autoreleasePoolPush();
  self = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(self);
  uVar4 = _arc4random_uniform(5);
  uVar5 = _arc4random_uniform(5);
  dVar9 = (param_3.field0_0x0.field0_0x0 + param_3.field1_0x10.field0_0x0 * 0.5) * dVar8 +
          (double)(int)(uVar4 - 2);
  bVar1 = false;
  bVar2 = false;
  bVar3 = false;
  if (0.0 <= dVar9) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar9) && !NAN(dVar8)) {
      bVar1 = dVar9 < dVar8;
      bVar2 = dVar9 == dVar8;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    dVar8 = (1.0 - (param_3.field0_0x0.field1_0x8 + param_3.field1_0x10.field1_0x8 * 0.5)) * dVar7 +
            (double)(int)(uVar5 - 2);
    bVar1 = false;
    bVar2 = false;
    bVar3 = false;
    if (0.0 <= dVar8) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar8) && !NAN(dVar7)) {
        bVar1 = dVar8 < dVar7;
        bVar2 = dVar8 == dVar7;
        bVar3 = false;
      }
    }
    if (bVar2 || bVar1 != bVar3) goto LAB_000114a0;
  }
  dVar9 = *(double *)PTR__CGPointZero_00034600;
  dVar8 = *(double *)(PTR__CGPointZero_00034600 + 8);
LAB_000114a0:
  _objc_autoreleasePoolPop(uVar6);
  CVar10.field1_0x8 = dVar8;
  CVar10.field0_0x0 = dVar9;
  return CVar10;
}

// --- UI_Utilities::handleClaimRewardLogic_Completion: @ 0x114cc (0x114cc-0x1157b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::handleClaimRewardLogic_Completion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  local_60 = PTR___NSConcreteStackBlock_00034300;
  local_58 = 0xc2000000;
  local_50 = FUN_0001157c;
  puStack_48 = &DAT_00034ea0;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- UI_Utilities::handlePostAdsLogic_Completion: @ 0x11e30 (0x11e30-0x11edf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::handlePostAdsLogic_Completion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  local_60 = PTR___NSConcreteStackBlock_00034300;
  local_58 = 0xc2000000;
  local_50 = FUN_00011ee0;
  puStack_48 = &DAT_00034ea0;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- UI_Utilities::checkingAdsShowedLogic_Completion: @ 0x123e8 (0x123e8-0x12497 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::checkingAdsShowedLogic_Completion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  dispatch_queue_t pdVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  local_60 = PTR___NSConcreteStackBlock_00034300;
  local_58 = 0xc2000000;
  local_50 = FUN_00012498;
  puStack_48 = &DAT_00034ea0;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(pdVar1,&local_60);
  return;
}

// --- UI_Utilities::checkingAdsShowedLogic_InTopbar_Completion: @ 0x12aa8 (0x12aa8-0x12c37 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::checkingAdsShowedLogic_InTopbar_Completion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID self;
  dispatch_queue_t pdVar1;
  double extraout_d0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  if (DAT_00040850 != -1) {
    FUN_00024b38();
  }
  objc_stub::lock(DAT_00040840);
  self = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSince1970(self);
  if (1.5 <= extraout_d0 - DAT_00040858) {
    DAT_00040858 = extraout_d0;
    objc_stub::unlock(DAT_00040840);
    pdVar1 = _dispatch_get_global_queue(2,0);
    local_98 = PTR___NSConcreteStackBlock_00034300;
    local_90 = 0xc2000000;
    local_88 = FUN_00012c50;
    puStack_80 = &DAT_00034ea0;
    local_78 = param_3;
    local_70 = param_1;
    _dispatch_async(pdVar1,&local_98);
  }
  else {
    objc_stub::unlock(DAT_00040840);
    if (param_3 != 0) {
      local_68 = PTR___NSConcreteStackBlock_00034300;
      local_60 = 0xc2000000;
      local_58 = FUN_00012c38;
      puStack_50 = &DAT_00034e10;
      local_48 = param_3;
      _dispatch_async(PTR___dispatch_main_q_00034340,&local_68);
    }
  }
  return;
}

// --- UI_Utilities::findAllButtonsNamed:completion: @ 0x132ac (0x132ac-0x134b3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::findAllButtonsNamed_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  dispatch_queue_t pdVar6;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  ID local_a8;
  ID local_a0;
  cfstringStruct *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = captureCurrentWindow(param_1);
  if (IVar3 != 0) {
    IVar4 = _objc_retainAutorelease(IVar3);
    IVar4 = objc_stub::CGImage(IVar4);
    if (IVar4 != 0) {
      IVar4 = _objc_alloc(&_OBJC_CLASS___VNRecognizeTextRequest);
      puVar1 = PTR___NSConcreteStackBlock_00034300;
      local_90 = PTR___NSConcreteStackBlock_00034300;
      local_88 = 0xc2000000;
      local_80 = FUN_000134b4;
      puStack_78 = &DAT_00034f90;
      local_70 = param_3;
      local_68 = param_4;
      IVar4 = VNRecognizeTextRequest::initWithCompletionHandler_(IVar4,&local_90);
      local_98 = &cf_en_US;
      IVar5 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,1);
      VNRecognizeTextRequest::setRecognitionLanguages_(IVar4,IVar5);
      VNRecognizeTextRequest::setRecognitionLevel_(IVar4,0);
      pdVar6 = _dispatch_get_global_queue(2,0);
      local_c8 = puVar1;
      local_c0 = 0xc2000000;
      local_b8 = FUN_000137a4;
      puStack_b0 = &DAT_00034af8;
      local_a8 = IVar3;
      local_a0 = IVar4;
      _dispatch_async(pdVar6,&local_c8);
      goto LAB_00013474;
    }
  }
  if (param_4 != 0) {
    (**(code **)(param_4 + 0x10))(param_4,*(undefined8 *)PTR____NSArray0___00034278);
  }
LAB_00013474:
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- UI_Utilities::scanForButtonNamed:completion: @ 0x13848 (0x13848-0x13a2f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::scanForButtonNamed_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  dispatch_queue_t pdVar6;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  ID local_a8;
  ID local_a0;
  cfstringStruct *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = captureCurrentWindow(param_1);
  if (IVar3 != 0) {
    IVar4 = _objc_retainAutorelease(IVar3);
    IVar4 = objc_stub::CGImage(IVar4);
    if (IVar4 != 0) {
      IVar4 = _objc_alloc(&_OBJC_CLASS___VNRecognizeTextRequest);
      puVar1 = PTR___NSConcreteStackBlock_00034300;
      local_90 = PTR___NSConcreteStackBlock_00034300;
      local_88 = 0xc2000000;
      local_80 = FUN_00013a30;
      puStack_78 = &DAT_00034f90;
      local_70 = param_3;
      local_68 = param_4;
      IVar4 = VNRecognizeTextRequest::initWithCompletionHandler_(IVar4,&local_90);
      local_98 = &cf_en_US;
      IVar5 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_98,1);
      VNRecognizeTextRequest::setRecognitionLanguages_(IVar4,IVar5);
      VNRecognizeTextRequest::setRecognitionLevel_(IVar4,0);
      pdVar6 = _dispatch_get_global_queue(0,0);
      local_c8 = puVar1;
      local_c0 = 0xc2000000;
      local_b8 = FUN_00013cc4;
      puStack_b0 = &DAT_00034af8;
      local_a8 = IVar3;
      local_a0 = IVar4;
      _dispatch_async(pdVar6,&local_c8);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- UI_Utilities::scanForImageTemplate:completion: @ 0x13d68 (0x13d68-0x13d6b inclusive) ---
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::scanForImageTemplate_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  return;
}

// --- UI_Utilities::scanForUniversalIcon:completion: @ 0x13d6c (0x13d6c-0x13d6f inclusive) ---
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::scanForUniversalIcon_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  return;
}

// --- UI_Utilities::dumpAllViewportObjectsToJSON: @ 0x13d70 (0x13d70-0x13eb3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::dumpAllViewportObjectsToJSON_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  ID self;
  undefined8 uVar1;
  double extraout_d0;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  if (DAT_00040850 != -1) {
    FUN_00024b4c();
  }
  objc_stub::lock(DAT_00040840);
  self = NSDate::date((ID)&_OBJC_CLASS___NSDate);
  NSDate::timeIntervalSince1970(self);
  if (1.5 <= extraout_d0 - DAT_00040858) {
    DAT_00040858 = extraout_d0;
    objc_stub::unlock(DAT_00040840);
    uVar1 = FUN_00017ce8();
    local_70 = PTR___NSConcreteStackBlock_00034300;
    local_68 = 0xc2000000;
    local_60 = FUN_00013eb4;
    puStack_58 = &DAT_00034ea0;
    local_50 = param_3;
    local_48 = param_1;
    _dispatch_async(uVar1,&local_70);
  }
  else {
    objc_stub::unlock(DAT_00040840);
    if (param_3 != 0) {
      (**(code **)(param_3 + 0x10))(param_3,&cf___);
    }
  }
  return;
}

// --- UI_Utilities::dump_AllViewportObjectsToJSON: @ 0x146f8 (0x146f8-0x1479f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void UI_Utilities::dump_AllViewportObjectsToJSON_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined *local_60;
  undefined8 local_58;
  code *local_50;
  undefined *puStack_48;
  ID local_40;
  ID IStack_38;
  
  uVar1 = FUN_00017ce8();
  local_60 = PTR___NSConcreteStackBlock_00034300;
  local_58 = 0xc2000000;
  local_50 = FUN_000147a0;
  puStack_48 = &DAT_00034ea0;
  local_40 = param_3;
  IStack_38 = param_1;
  _dispatch_async(uVar1,&local_60);
  return;
}

// --- UI_Utilities::isTextVisibleInViewport:wCompletion: @ 0x14fb0 (0x14fb0-0x150fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::isTextVisibleInViewport_wCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  ID local_60;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  if ((param_3 == 0) ||
     (IVar1 = objc_stub::length(param_3,param_3,param_4,(ulong)param_5), IVar1 == 0)) {
    if (param_4 != 0) {
      local_58 = PTR___NSConcreteStackBlock_00034300;
      local_50 = 0xc2000000;
      local_48 = FUN_000150fc;
      puStack_40 = &DAT_00034e10;
      local_38 = param_4;
      _dispatch_async(PTR___dispatch_main_q_00034340,&local_58);
    }
  }
  else {
    pdVar2 = _dispatch_get_global_queue(2,0);
    local_90 = PTR___NSConcreteStackBlock_00034300;
    local_88 = 0xc2000000;
    local_80 = FUN_0001510c;
    puStack_78 = &DAT_00035050;
    local_70 = param_3;
    local_68 = param_4;
    local_60 = param_1;
    _dispatch_async(pdVar2,&local_90);
  }
  return;
}

// --- UI_Utilities::isAnyTextVisibleInViewport:wCompletion: @ 0x15654 (0x15654-0x1579f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::isAnyTextVisibleInViewport_wCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  ID local_60;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  if ((param_3 == 0) ||
     (IVar1 = objc_stub::count(param_3,param_3,param_4,(ulong)param_5), IVar1 == 0)) {
    if (param_4 != 0) {
      local_58 = PTR___NSConcreteStackBlock_00034300;
      local_50 = 0xc2000000;
      local_48 = FUN_000157a0;
      puStack_40 = &DAT_00034e10;
      local_38 = param_4;
      _dispatch_async(PTR___dispatch_main_q_00034340,&local_58);
    }
  }
  else {
    pdVar2 = _dispatch_get_global_queue(2,0);
    local_90 = PTR___NSConcreteStackBlock_00034300;
    local_88 = 0xc2000000;
    local_80 = FUN_000157b0;
    puStack_78 = &DAT_00035050;
    local_70 = param_3;
    local_68 = param_4;
    local_60 = param_1;
    _dispatch_async(pdVar2,&local_90);
  }
  return;
}

// --- UI_Utilities::gettingObjectByString:wCompletion: @ 0x15e44 (0x15e44-0x15fcf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::gettingObjectByString_wCompletion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  undefined8 uVar2;
  double extraout_d0;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  ID local_58;
  
  if ((param_3 != 0) &&
     (IVar1 = objc_stub::length(param_3,param_3,param_4,(ulong)param_5), IVar1 != 0)) {
    if (DAT_00040850 != -1) {
      FUN_00024b60();
    }
    objc_stub::lock(DAT_00040840);
    IVar1 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
    NSDate::timeIntervalSince1970(IVar1);
    if (1.5 <= extraout_d0 - DAT_00040858) {
      DAT_00040858 = extraout_d0;
      objc_stub::unlock(DAT_00040840);
      uVar2 = FUN_00017ce8();
      local_88 = PTR___NSConcreteStackBlock_00034300;
      local_80 = 0xc2000000;
      local_78 = FUN_00015fd0;
      puStack_70 = &DAT_00035050;
      local_68 = param_3;
      local_60 = param_4;
      local_58 = param_1;
      _dispatch_async(uVar2,&local_88);
      return;
    }
    objc_stub::unlock(DAT_00040840);
  }
  if (param_4 != 0) {
    (**(code **)(param_4 + 0x10))
              (*(undefined8 *)PTR__CGPointZero_00034600,
               *(undefined8 *)(PTR__CGPointZero_00034600 + 8),param_4);
  }
  return;
}

// --- UI_Utilities::gettingObjectsByString:fStrategy:wCompletion: @ 0x16634 (0x16634-0x16747 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void UI_Utilities::gettingObjectsByString_fStrategy_wCompletion_
               (ID param_1,SEL param_2,ID param_3,long_long param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  undefined8 uVar2;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID local_50;
  long_long local_48;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,*(undefined8 *)PTR____NSArray0___00034278);
    }
  }
  else {
    uVar2 = FUN_00017ce8();
    local_80 = PTR___NSConcreteStackBlock_00034300;
    local_78 = 0xc2000000;
    local_70 = FUN_00016748;
    puStack_68 = &DAT_00035140;
    local_60 = param_3;
    local_58 = param_5;
    local_50 = param_1;
    local_48 = param_4;
    _dispatch_async(uVar2,&local_80);
  }
  return;
}

// --- UI_Utilities::gettingObjectByCompareImage:completion: @ 0x16e9c (0x16e9c-0x16f9b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void UI_Utilities::gettingObjectByCompareImage_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  undefined8 uVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID IStack_38;
  
  if ((param_3 == 0) ||
     (IVar1 = objc_stub::length(param_3,param_3,param_4,(ulong)param_5), IVar1 == 0)) {
    if (param_4 != 0) {
      (**(code **)(param_4 + 0x10))
                (*(undefined8 *)PTR__CGPointZero_00034600,
                 *(undefined8 *)(PTR__CGPointZero_00034600 + 8),param_4);
    }
  }
  else {
    uVar2 = FUN_00017ce8();
    local_68 = PTR___NSConcreteStackBlock_00034300;
    local_60 = 0xc2000000;
    local_58 = FUN_00016f9c;
    puStack_50 = &DAT_00035050;
    local_48 = param_3;
    local_40 = param_4;
    IStack_38 = param_1;
    _dispatch_async(uVar2,&local_68);
  }
  return;
}

// --- UI_Utilities::gettingObjectsByCompareImage:strategy:completion: @ 0x17528 (0x17528-0x1762b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void UI_Utilities::gettingObjectsByCompareImage_strategy_completion_
               (ID param_1,SEL param_2,ID param_3,long_long param_4,ID param_5,undefined4 param_6)

{
  ID IVar1;
  undefined8 uVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_5 + 0x10))(param_5,*(undefined8 *)PTR____NSArray0___00034278);
    }
  }
  else {
    uVar2 = FUN_00017ce8();
    local_68 = PTR___NSConcreteStackBlock_00034300;
    local_60 = 0xc2000000;
    local_58 = FUN_0001762c;
    puStack_50 = &DAT_00035050;
    local_48 = param_3;
    local_40 = param_5;
    local_38 = param_1;
    _dispatch_async(uVar2,&local_68);
  }
  return;
}
