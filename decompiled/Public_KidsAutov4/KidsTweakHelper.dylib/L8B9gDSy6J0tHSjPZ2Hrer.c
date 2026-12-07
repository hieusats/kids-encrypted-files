// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      L8B9gDSy6J0tHSjPZ2Hrer — UI view hierarchy inspector & message dispatcher
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_edfa5215f1879841fdcf453deb50db0fcf63b860fd6c4c98d5631ab4980df39c
// ============================================================================
// --- L8B9gDSy6J0tHSjPZ2Hrer::sharedInstance @ 0x2b798 (0x2b798-0x2b7c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID L8B9gDSy6J0tHSjPZ2Hrer::sharedInstance(ID param_1,SEL param_2)

{
  if (DAT_00083d20 != -1) {
    FUN_0003d728();
  }
  return DAT_00083d18;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::init @ 0x2b7f4 (0x2b7f4-0x2b827 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID L8B9gDSy6J0tHSjPZ2Hrer::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID local_20;
  class_t *pcStack_18;
  
  pcStack_18 = &objc::class_t::L8B9gDSy6J0tHSjPZ2Hrer;
  local_20 = param_1;
  IVar1 = NSObject::init((ID)&local_20,"init");
  return IVar1;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::bIwx6ltsa07HXm0xOXzo4Z @ 0x2b828 (0x2b828-0x2ba47 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::bIwx6ltsa07HXm0xOXzo4Z(ID param_1,SEL param_2)

{
  undefined *puVar1;
  void *pvVar2;
  ID IVar3;
  dispatch_queue_t pdVar4;
  long lVar5;
  undefined *local_d8;
  undefined8 local_d0;
  code *local_c8;
  undefined *puStack_c0;
  ID local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  ID local_90;
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  
  puVar1 = PTR___NSConcreteStackBlock_00074428;
  local_88 = PTR___NSConcreteStackBlock_00074428;
  local_80 = 0xc2000000;
  local_78 = FUN_0002baa0;
  puStack_70 = &DAT_00075d38;
  local_68 = param_1;
  FUN_0002b588(9,&local_88);
  pvVar2 = (void *)FUN_0002bccc();
  if (pvVar2 != (void *)0x0) {
    if (*(long *)((long)pvVar2 + 0x28) != 0) {
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
      IVar3 = NSString::copy(IVar3);
      lVar5 = 0;
      do {
        if (*(void **)((long)pvVar2 + lVar5) != (void *)0x0) {
          _free(*(void **)((long)pvVar2 + lVar5));
          *(undefined8 *)((long)pvVar2 + lVar5) = 0;
        }
        lVar5 = lVar5 + 8;
      } while (lVar5 != 0x58);
      _free(pvVar2);
      IVar3 = _objc_retainAutorelease(IVar3);
      IVar3 = objc_stub::UTF8String(IVar3);
      pdVar4 = _dispatch_get_global_queue(2,0);
      local_b0 = puVar1;
      local_a8 = 0xc2000000;
      local_a0 = FUN_0002bf40;
      puStack_98 = &DAT_00075d68;
      local_90 = param_1;
      _notify_register_dispatch(IVar3,&DAT_00083d28,pdVar4,&local_b0);
    }
    if (*(long *)((long)pvVar2 + 0x50) != 0) {
      IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString);
      IVar3 = NSString::copy(IVar3);
      lVar5 = 0;
      do {
        if (*(void **)((long)pvVar2 + lVar5) != (void *)0x0) {
          _free(*(void **)((long)pvVar2 + lVar5));
          *(undefined8 *)((long)pvVar2 + lVar5) = 0;
        }
        lVar5 = lVar5 + 8;
      } while (lVar5 != 0x58);
      _free(pvVar2);
      IVar3 = _objc_retainAutorelease(IVar3);
      IVar3 = objc_stub::UTF8String(IVar3);
      pdVar4 = _dispatch_get_global_queue(2,0);
      _notify_register_dispatch(IVar3,&DAT_00083d30,pdVar4,&PTR___NSConcreteGlobalBlock_00075db8);
    }
  }
  local_d8 = puVar1;
  local_d0 = 0xc2000000;
  local_c8 = FUN_0002c000;
  puStack_c0 = &DAT_00075d38;
  local_b8 = param_1;
  FUN_0002b588(0x28,&local_d8);
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::hWqk6Rlo7ziN0220u2IuDhq @ 0x2c0dc (0x2c0dc-0x2c4e7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

bool L8B9gDSy6J0tHSjPZ2Hrer::hWqk6Rlo7ziN0220u2IuDhq(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID IVar5;
  ID self;
  bool bVar6;
  
  iVar1 = FUN_0003cde4(2,0xf,0,0);
  if (iVar1 != 0) {
    IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar2 = UIApplication::connectedScenes(IVar2);
    IVar2 = UIApplication::allObjects(IVar2);
    IVar2 = UIApplication::firstObject(IVar2);
    if (IVar2 != 0) {
      uVar3 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
      uVar4 = _objc_opt_isKindOfClass(IVar2,uVar3);
      if ((uVar4 & 1) != 0) {
        IVar2 = UIApplication::windows(IVar2);
        IVar2 = UIApplication::firstObject(IVar2);
        if (IVar2 != 0) goto LAB_0002c2c8;
      }
    }
  }
  IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar2 = UIApplication::keyWindow(IVar2);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIWindow);
    IVar5 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
    UIScreen::bounds(IVar5);
    IVar2 = UIWindow::initWithFrame_(IVar2);
    UIWindow::setWindowLevel_(IVar2,*(double *)PTR__UIWindowLevelAlert_000743a8 + 10000.0);
    IVar5 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    UIWindow::setBackgroundColor_(IVar2,IVar5);
    uVar3 = _objc_alloc_init(&_OBJC_CLASS___UIViewController);
    UIWindow::setRootViewController_(IVar2,uVar3);
    UIWindow::setHidden_(IVar2,0);
  }
LAB_0002c2c8:
  DAT_00083d10 = IVar2;
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIWindow);
    IVar5 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
    UIScreen::bounds(IVar5);
    DAT_00083d10 = UIWindow::initWithFrame_(IVar2);
    UIWindow::setWindowLevel_(DAT_00083d10,*(double *)PTR__UIWindowLevelAlert_000743a8 + 10000.0);
    IVar2 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    objc_stub::setBackgroundColor_(DAT_00083d10,IVar2);
    IVar2 = _objc_alloc_init(&_OBJC_CLASS___UIViewController);
    if (IVar2 == 0) {
      IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
      IVar2 = UIApplication::keyWindow(IVar2);
      IVar2 = UIApplication::rootViewController(IVar2);
    }
    IVar5 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    self = UIApplication::view(IVar2);
    UIApplication::setBackgroundColor_(self,IVar5);
    objc_stub::setRootViewController_(DAT_00083d10,IVar2);
    IVar2 = _objc_alloc(&_OBJC_CLASS___UIView);
    objc_stub::bounds(DAT_00083d10);
    IVar2 = UIView::initWithFrame_(IVar2);
    IVar5 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
    UIView::setBackgroundColor_(IVar2,IVar5);
    UIView::setAlpha_(IVar2,0x3fef5c28f5c28f5c);
    objc_stub::addSubview_(DAT_00083d10,IVar2);
    objc_stub::setHidden_(DAT_00083d10,0);
    objc_stub::makeKeyAndVisible(DAT_00083d10);
    bVar6 = (bool)(DAT_00083d10 != 0);
  }
  else {
    bVar6 = 1;
  }
  return bVar6;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::EoX2Mf0dkyhcwK2EMHqP @ 0x2c5b0 (0x2c5b0-0x2c83b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

bool L8B9gDSy6J0tHSjPZ2Hrer::EoX2Mf0dkyhcwK2EMHqP(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ulong uVar4;
  ID IVar5;
  bool bVar6;
  ID IVar7;
  long lVar8;
  ID IVar9;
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
  
  local_58 = *(long *)PTR____stack_chk_guard_00074460;
  lStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  IVar1 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
  IVar1 = UIApplication::connectedScenes(IVar1);
  IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                    (IVar1,&local_120,auStack_d8,0x10);
  if (IVar2 != 0) {
    lVar8 = *local_110;
    do {
      IVar9 = 0;
      do {
        if (*local_110 != lVar8) {
          _objc_enumerationMutation(IVar1);
        }
        IVar7 = *(ID *)(lStack_118 + IVar9 * 8);
        uVar3 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
        uVar4 = _objc_opt_isKindOfClass(IVar7,uVar3);
        if (((uVar4 & 1) != 0) && (IVar5 = objc_stub::activationState(IVar7), IVar5 == 0)) {
          if (IVar7 == 0) {
            bVar6 = 0;
          }
          else {
            IVar1 = _objc_alloc(&_OBJC_CLASS___UIWindow);
            IVar1 = UIWindow::initWithWindowScene_(IVar1,IVar7);
            IVar2 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
            UIScreen::bounds(IVar2);
            UIWindow::setFrame_(IVar1);
            IVar2 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
            UIWindow::setBackgroundColor_(IVar1,IVar2);
            UIWindow::setWindowLevel_(IVar1,*(double *)PTR__UIWindowLevelAlert_000743a8 + 9999.0);
            UIWindow::setHidden_(IVar1,0);
            IVar2 = _objc_opt_new(&_OBJC_CLASS___UIViewController);
            IVar9 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
            IVar7 = objc_stub::view(IVar2);
            objc_stub::setBackgroundColor_(IVar7,IVar9);
            UIWindow::setRootViewController_(IVar1,IVar2);
            UIWindow::makeKeyAndVisible(IVar1);
            bVar6 = 1;
            DAT_00083d10 = IVar1;
          }
          goto LAB_0002c800;
        }
        IVar9 = IVar9 + 1;
      } while (IVar2 != IVar9);
      IVar2 = UIApplication::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_120,auStack_d8,0x10);
    } while (IVar2 != 0);
  }
  bVar6 = 0;
LAB_0002c800:
  if (*(long *)PTR____stack_chk_guard_00074460 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return bVar6;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::YxvTQOGE0q5F6nfJ7fuYAVJ @ 0x2c8e8 (0x2c8e8-0x2c9bb inclusive) ---
/* Function Stack Size: 0x10 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::YxvTQOGE0q5F6nfJ7fuYAVJ(ID param_1,SEL param_2)

{
  void *pvVar1;
  long lVar2;
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  ID local_28;
  
  if ((DAT_00083d38 & 1) == 0) {
    DAT_00083d38 = 1;
    pvVar1 = _malloc(0x21);
    lVar2 = 0;
    do {
      *(byte *)((long)pvVar1 + (ulong)(ushort)(&DAT_000623aa)[lVar2]) =
           (&DAT_0006296a)[lVar2] ^ 0xbe;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0x20);
    *(undefined1 *)((long)pvVar1 + 0x20) = 0;
    _notify_post(pvVar1);
    _free(pvVar1);
    local_48 = PTR___NSConcreteStackBlock_00074428;
    local_40 = 0xc2000000;
    local_38 = FUN_0002c9bc;
    puStack_30 = &DAT_00075b38;
    local_28 = param_1;
    _dispatch_async(PTR___dispatch_main_q_00074480,&local_48);
  }
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::qZap8g9dNFeZMjO2gqX6 @ 0x2cb74 (0x2cb74-0x2cc5b inclusive) ---
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID L8B9gDSy6J0tHSjPZ2Hrer::qZap8g9dNFeZMjO2gqX6(ID param_1,SEL param_2)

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
  local_38 = FUN_0002b570;
  pcStack_30 = FUN_0002b580;
  local_28 = 0;
  local_78 = PTR___NSConcreteStackBlock_00074428;
  local_70 = 0xc2000000;
  local_68 = FUN_0002cc84;
  puStack_60 = &DAT_00075dd8;
  local_48 = local_58;
  IVar1 = NSThread::isMainThread((ID)&_OBJC_CLASS___NSThread);
  if ((int)IVar1 == 0) {
    _dispatch_sync(PTR___dispatch_main_q_00074480,&local_78);
  }
  else {
    (*local_68)(&local_78);
  }
  IVar1 = local_48[5];
  __Block_object_dispose(&local_50,8);
  return IVar1;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::Zhbynu7b21dP1YMW @ 0x2cd3c (0x2cd3c-0x2d3df inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID L8B9gDSy6J0tHSjPZ2Hrer::Zhbynu7b21dP1YMW(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  ID IVar3;
  SEL pcVar4;
  SEL pcVar5;
  ulong uVar6;
  SEL op;
  SEL op_00;
  SEL op_01;
  ID IVar7;
  undefined8 uVar8;
  ID self;
  ID self_00;
  ID IVar9;
  ID self_01;
  ID IVar10;
  cfstringStruct *pcVar11;
  cfstringStruct *pcVar12;
  ID IVar13;
  long lVar14;
  ID IVar15;
  cfstringStruct *local_210;
  undefined8 local_1b8;
  undefined8 local_1b0;
  long lStack_1a8;
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  cfstringStruct *local_170;
  cfstringStruct *pcStack_168;
  cfstringStruct *local_160;
  cfstringStruct *pcStack_158;
  cfstringStruct *local_150;
  cfstringStruct *pcStack_148;
  cfstringStruct *local_140;
  cfstringStruct *pcStack_138;
  cfstringStruct *local_130;
  cfstringStruct *pcStack_128;
  cfstringStruct *local_120;
  cfstringStruct *pcStack_118;
  ID local_110;
  ID IStack_108;
  cfstringStruct *local_100;
  cfstringStruct *local_f8;
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00074460;
  IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
  uVar2 = _objc_autoreleasePoolPush();
  IVar3 = _objc_getClass("LSApplicationWorkspace");
  pcVar4 = (SEL)_NSSelectorFromString(&cf_defaultWorkspace);
  pcVar5 = (SEL)_NSSelectorFromString(&cf_allApplications);
  if ((((IVar3 != 0) && (uVar6 = _objc_opt_respondsToSelector(IVar3,pcVar4), (uVar6 & 1) != 0)) &&
      (IVar3 = _objc_msgSend(IVar3,pcVar4), IVar3 != 0)) &&
     (uVar6 = _objc_opt_respondsToSelector(IVar3,pcVar5), (uVar6 & 1) != 0)) {
    IVar3 = _objc_msgSend(IVar3,pcVar5);
    pcVar4 = (SEL)_NSSelectorFromString(&cf_applicationIdentifier);
    pcVar5 = (SEL)_NSSelectorFromString(&cf_localizedName);
    op = (SEL)_NSSelectorFromString(&cf_shortVersionString);
    op_00 = (SEL)_NSSelectorFromString(&cf_bundleVersion);
    op_01 = (SEL)_NSSelectorFromString(&cf_dataContainerURL);
    uStack_188 = 0;
    local_190 = 0;
    uStack_178 = 0;
    uStack_180 = 0;
    lStack_1a8 = 0;
    local_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = (long *)0x0;
    IVar7 = objc_stub::countByEnumeratingWithState_objects_count_(IVar3,&local_1b0,auStack_f0,0x10);
    if (IVar7 != 0) {
      lVar14 = *local_1a0;
      do {
        IVar13 = 0;
        do {
          if (*local_1a0 != lVar14) {
            _objc_enumerationMutation(IVar3);
          }
          IVar15 = *(ID *)(lStack_1a8 + IVar13 * 8);
          uVar8 = _objc_autoreleasePoolPush();
          uVar6 = _objc_opt_respondsToSelector(IVar15,pcVar4);
          if (((uVar6 & 1) != 0) &&
             (uVar6 = _objc_opt_respondsToSelector(IVar15,pcVar5), (uVar6 & 1) != 0)) {
            self = _objc_msgSend(IVar15,pcVar4);
            self_00 = _objc_msgSend(IVar15,pcVar5);
            if ((self != 0) && (self_00 != 0)) {
              IVar9 = objc_stub::lowercaseString(self_00);
              self_01 = objc_stub::lowercaseString(self);
              IVar10 = objc_stub::containsString_(IVar9,&cf_trollinstall);
              if ((((((IVar10 & 1) == 0) &&
                    (IVar10 = objc_stub::containsString_(IVar9,&cf_trollrestore), (IVar10 & 1) == 0)
                    ) && (IVar10 = objc_stub::containsString_(IVar9,&cf_trollstore),
                         (IVar10 & 1) == 0)) &&
                  ((((IVar10 = objc_stub::containsString_(IVar9,&cf_trollhelper), (IVar10 & 1) == 0
                     && (IVar10 = objc_stub::containsString_(IVar9,&cf_3utool), (IVar10 & 1) == 0))
                    && (IVar10 = objc_stub::isEqualToString_(self_01,&cf_com_garageitaly_garage),
                       (IVar10 & 1) == 0)) &&
                   ((IVar10 = objc_stub::isEqualToString_(self_01,&cf_com_noveldive_distance),
                    (IVar10 & 1) == 0 &&
                    (IVar10 = objc_stub::isEqualToString_(self_01,&cf_com_bestplatzone_xs_apps),
                    (IVar10 & 1) == 0)))))) &&
                 ((((IVar10 = objc_stub::isEqualToString_(self_01,&cf_com_gimica_justplay),
                    (IVar10 & 1) == 0 &&
                    ((IVar10 = objc_stub::isEqualToString_(IVar9,&cf_palera1n), (IVar10 & 1) == 0 &&
                     (IVar10 = objc_stub::isEqualToString_(IVar9,&cf_dopamine), (IVar10 & 1) == 0)))
                    ) && (IVar10 = objc_stub::isEqualToString_(IVar9,&cf_taurine), (IVar10 & 1) == 0
                         )) &&
                  ((((IVar9 = objc_stub::isEqualToString_(IVar9,&cf_kidschanger), (IVar9 & 1) == 0
                     && (IVar9 = objc_stub::isEqualToString_(self_01,&cf_com_iosapp_kidschanger),
                        (IVar9 & 1) == 0)) &&
                    (uVar6 = _objc_opt_respondsToSelector(IVar15,op_01), (uVar6 & 1) != 0)) &&
                   ((IVar9 = _objc_msgSend(IVar15,op_01), IVar9 != 0 &&
                    (IVar9 = objc_stub::rangeOfString_(self,&cf_com_apple),
                    IVar9 == 0x7fffffffffffffff)))))))) {
                uVar6 = _objc_opt_respondsToSelector(IVar15,op);
                local_210 = &cf___;
                if ((uVar6 & 1) != 0) {
                  pcVar11 = (cfstringStruct *)_objc_msgSend(IVar15,op);
                  local_210 = &cf___;
                  if (pcVar11 != (cfstringStruct *)0x0) {
                    local_210 = pcVar11;
                  }
                }
                uVar6 = _objc_opt_respondsToSelector(IVar15,op_00);
                pcVar11 = &cf___;
                if ((uVar6 & 1) != 0) {
                  pcVar12 = (cfstringStruct *)_objc_msgSend(IVar15,op_00);
                  pcVar11 = &cf___;
                  if (pcVar12 != (cfstringStruct *)0x0) {
                    pcVar11 = pcVar12;
                  }
                }
                local_f8 = local_210;
                local_110 = self;
                IStack_108 = self_00;
                local_100 = pcVar11;
                IVar15 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_110,4);
                NSMutableArray::addObject_(IVar1,IVar15);
              }
            }
          }
          _objc_autoreleasePoolPop(uVar8);
          IVar13 = IVar13 + 1;
        } while (IVar7 != IVar13);
        IVar7 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,&local_1b0,auStack_f0,0x10);
      } while (IVar7 != 0);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  local_130 = &cf_com_apple_mobilesafari;
  pcStack_128 = &cf_Safari;
  local_120 = &cf___;
  pcStack_118 = &cf___;
  IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_130,4);
  local_150 = &cf_com_apple_MobileStore;
  pcStack_148 = &cf_iTunesStore;
  local_140 = &cf___;
  pcStack_138 = &cf___;
  IVar7 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_150,4);
  local_170 = &cf_com_apple_Passbook;
  pcStack_168 = &cf_AppleWallet;
  local_160 = &cf___;
  pcStack_158 = &cf___;
  IVar13 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_170,4);
  NSMutableArray::addObject_(IVar1,IVar3);
  NSMutableArray::addObject_(IVar1,IVar7);
  NSMutableArray::addObject_(IVar1,IVar13);
  local_1b8 = 0;
  IVar1 = NSJSONSerialization::dataWithJSONObject_options_error_
                    ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar1,0,&local_1b8);
  if (IVar1 == 0) {
    pcVar11 = &cf___;
  }
  else {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar11 = (cfstringStruct *)NSString::initWithData_encoding_(IVar3,IVar1,4);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return (ID)pcVar11;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::dumpAllObjectInViewWithCompletion: @ 0x2d558 (0x2d558-0x2d5ef inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::dumpAllObjectInViewWithCompletion_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  if (param_3 != 0) {
    local_58 = PTR___NSConcreteStackBlock_00074428;
    local_50 = 0xc2000000;
    local_48 = FUN_0002d60c;
    puStack_40 = &DAT_00075e08;
    local_38 = param_3;
    qELy5VAkGo4nd35wgqD::hR0M6OEOryMz4z6cpxLMYWs_
              ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,(ID)&local_58,param_4);
  }
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::A365pU330HSAo2im12: @ 0x2d684 (0x2d684-0x2d957 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID L8B9gDSy6J0tHSjPZ2Hrer::A365pU330HSAo2im12_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_semaphore_t dsema;
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  dispatch_time_t timeout;
  undefined4 in_w4;
  undefined *local_118;
  undefined8 local_110;
  code *local_108;
  undefined *puStack_100;
  dispatch_semaphore_t local_f8;
  undefined8 *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  code *local_d8;
  undefined *puStack_d0;
  dispatch_semaphore_t local_c8;
  undefined8 *local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  dispatch_semaphore_t local_98;
  undefined8 *local_90;
  char local_81;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  code *local_68;
  code *pcStack_60;
  undefined8 local_58;
  
  if (param_3 == 0) {
    return 0;
  }
  dsema = _dispatch_semaphore_create(0);
  local_78 = &local_80;
  local_80 = 0;
  local_70 = 0x3032000000;
  local_68 = FUN_0002b570;
  pcStack_60 = FUN_0002b580;
  local_58 = 0;
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSData);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) != 0) {
      local_118 = PTR___NSConcreteStackBlock_00074428;
      local_110 = 0xc2000000;
      local_108 = FUN_0002dc30;
      puStack_100 = &DAT_00075e38;
      local_f0 = &local_80;
      local_f8 = dsema;
      qELy5VAkGo4nd35wgqD::gettingObjectByCompareImage_completion_
                ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,(ID)&local_118,in_w4);
    }
  }
  else {
    IVar3 = objc_stub::length(param_3);
    if (100 < IVar3) {
      IVar3 = _objc_alloc(&_OBJC_CLASS___NSData);
      IVar3 = NSData::initWithBase64EncodedString_options_(IVar3,param_3,1);
      if ((IVar3 != 0) && (IVar4 = NSData::length(IVar3), 4 < IVar4)) {
        local_81 = '\0';
        NSData::getBytes_length_(IVar3,&local_81,1);
        if ((local_81 == -1) || (local_81 == -0x77)) {
          local_b8 = PTR___NSConcreteStackBlock_00074428;
          local_b0 = 0xc2000000;
          local_a8 = FUN_0002d9d0;
          puStack_a0 = &DAT_00075e38;
          local_90 = &local_80;
          local_98 = dsema;
          qELy5VAkGo4nd35wgqD::gettingObjectByCompareImage_completion_
                    ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar3,(ID)&local_b8,in_w4);
          goto LAB_0002d8e4;
        }
      }
    }
    local_e8 = PTR___NSConcreteStackBlock_00074428;
    local_e0 = 0xc2000000;
    local_d8 = FUN_0002db00;
    puStack_d0 = &DAT_00075e38;
    local_c0 = &local_80;
    local_c8 = dsema;
    qELy5VAkGo4nd35wgqD::Dr9CurUBwiBgm1YGIF_HefBh7OlueRlFPtEs_
              ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,(ID)&local_e8,in_w4);
  }
LAB_0002d8e4:
  timeout = _dispatch_time(0,10000000000);
  _dispatch_semaphore_wait(dsema,timeout);
  IVar3 = local_78[5];
  __Block_object_dispose(&local_80,8);
  return IVar3;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::A365pU330HSAo2im12:completion: @ 0x2dd60 (0x2dd60-0x2de2b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::A365pU330HSAo2im12_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (param_3 == 0) {
    if (param_4 == 0) {
      return;
    }
  }
  else {
    if (param_4 == 0) {
      return;
    }
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) != 0) {
      _handleStringObject_completion_(param_1,param_3,param_4,param_5);
      return;
    }
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSData);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) != 0) {
      _handleNSDataObject_completion_(param_1,param_3,param_4,param_5);
      return;
    }
  }
  (**(code **)(param_4 + 0x10))(param_4,0);
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::_handleStringObject:completion: @ 0x2de48 (0x2de48-0x2e003 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::_handleStringObject_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  ID IVar1;
  ID IVar2;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  char local_41;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    (**(code **)(param_4 + 0x10))(param_4,0);
  }
  else {
    IVar1 = objc_stub::length(param_3);
    if (100 < IVar1) {
      IVar1 = _objc_alloc(&_OBJC_CLASS___NSData);
      IVar1 = NSData::initWithBase64EncodedString_options_(IVar1,param_3,1);
      if ((IVar1 != 0) && (IVar2 = NSData::length(IVar1), 4 < IVar2)) {
        local_41 = '\0';
        NSData::getBytes_length_(IVar1,&local_41,1);
        if ((local_41 == -1) || (local_41 == -0x77)) {
          local_70 = PTR___NSConcreteStackBlock_00074428;
          local_68 = 0xc2000000;
          local_60 = FUN_0002e054;
          puStack_58 = &DAT_00075e68;
          local_50 = param_4;
          qELy5VAkGo4nd35wgqD::gettingObjectByCompareImage_completion_
                    ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar1,(ID)&local_70,param_5);
          return;
        }
      }
    }
    local_98 = PTR___NSConcreteStackBlock_00074428;
    local_90 = 0xc2000000;
    local_88 = FUN_0002e1b0;
    puStack_80 = &DAT_00075e68;
    local_78 = param_4;
    qELy5VAkGo4nd35wgqD::Dr9CurUBwiBgm1YGIF_HefBh7OlueRlFPtEs_
              ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,(ID)&local_98,param_5);
  }
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::_handleNSDataObject:completion: @ 0x2e30c (0x2e30c-0x2e3db inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::_handleNSDataObject_completion_
               (ID param_1,SEL param_2,ID param_3,ID param_4,undefined4 param_5)

{
  ID IVar1;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    (**(code **)(param_4 + 0x10))(param_4,0);
  }
  else {
    local_58 = PTR___NSConcreteStackBlock_00074428;
    local_50 = 0xc2000000;
    local_48 = FUN_0002e408;
    puStack_40 = &DAT_00075e68;
    local_38 = param_4;
    qELy5VAkGo4nd35wgqD::gettingObjectByCompareImage_completion_
              ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,(ID)&local_58,param_5);
  }
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::NdNrsCtjqq41cmdk: @ 0x2e564 (0x2e564-0x2e75f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

bool L8B9gDSy6J0tHSjPZ2Hrer::NdNrsCtjqq41cmdk_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_semaphore_t dsema;
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  dispatch_time_t timeout;
  undefined4 in_w4;
  uint uVar4;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  dispatch_semaphore_t local_a0;
  undefined8 *local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  dispatch_semaphore_t local_70;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined1 local_48;
  
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    dsema = _dispatch_semaphore_create(0);
    local_58 = &local_60;
    local_60 = 0;
    local_50 = 0x2020000000;
    local_48 = 0;
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) == 0) {
      uVar1 = _objc_opt_class(&_OBJC_CLASS___NSArray);
      uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
      if ((uVar2 & 1) != 0) {
        objc_stub::count(param_3);
        IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__);
        qELy5VAkGo4nd35wgqD::showToast_duration_((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,IVar3,2.0);
        local_c0 = PTR___NSConcreteStackBlock_00074428;
        local_b8 = 0xc2000000;
        local_b0 = FUN_0002e804;
        puStack_a8 = &DAT_00075ec8;
        local_98 = &local_60;
        local_a0 = dsema;
        qELy5VAkGo4nd35wgqD::FhgGJ9ZujWmAcves_HefBh7OlueRlFPtEs_
                  ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,(ID)&local_c0,in_w4);
      }
    }
    else {
      local_90 = PTR___NSConcreteStackBlock_00074428;
      local_88 = 0xc2000000;
      local_80 = FUN_0002e7b0;
      puStack_78 = &DAT_00075e98;
      local_68 = &local_60;
      local_70 = dsema;
      qELy5VAkGo4nd35wgqD::UGvcs1EbG3RDTFjFweIe_HefBh7OlueRlFPtEs_
                ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,(ID)&local_90,in_w4);
    }
    timeout = _dispatch_time(0,10000000000);
    _dispatch_semaphore_wait(dsema,timeout);
    uVar4 = (uint)*(byte *)(local_58 + 3);
    __Block_object_dispose(&local_60,8);
  }
  return uVar4 & 1;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::NDitNqIBxaO9TcrWd9o: @ 0x2e8d0 (0x2e8d0-0x2e8df inclusive) ---
/* Function Stack Size: 0x18 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::NDitNqIBxaO9TcrWd9o_(ID param_1,SEL param_2,ID param_3)

{
  qELy5VAkGo4nd35wgqD::showToast_duration_((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,2.5);
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::dlXiHd1mJGOkbDB4jJ3E: @ 0x2e8e0 (0x2e8e0-0x2ee4b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID L8B9gDSy6J0tHSjPZ2Hrer::dlXiHd1mJGOkbDB4jJ3E_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_semaphore_t dsema;
  undefined8 uVar1;
  ulong uVar2;
  dispatch_time_t timeout;
  long lVar3;
  ID IVar4;
  ID self;
  ID IVar5;
  ID IVar6;
  undefined4 in_w5;
  ID IVar7;
  double extraout_d0;
  double in_d1;
  double dVar8;
  double in_d2;
  double dVar9;
  double in_d3;
  double dVar10;
  long local_278 [3];
  long *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined *local_230;
  undefined8 local_228;
  code *local_220;
  undefined *puStack_218;
  dispatch_semaphore_t local_210;
  undefined8 *local_208;
  undefined *local_200;
  undefined8 local_1f8;
  code *local_1f0;
  undefined *puStack_1e8;
  dispatch_semaphore_t local_1e0;
  undefined8 *local_1d8;
  undefined8 local_1d0;
  undefined8 *local_1c8;
  undefined8 local_1c0;
  code *local_1b8;
  code *pcStack_1b0;
  undefined8 local_1a8;
  cfstringStruct *local_1a0;
  cfstringStruct *local_198;
  cfstringStruct *local_190;
  cfstringStruct *local_188;
  ID local_180;
  ID local_178;
  ID local_170;
  ID local_168;
  cfstringStruct *local_160;
  cfstringStruct *local_158;
  ID IStack_150;
  ID local_148;
  cfstringStruct *local_140;
  cfstringStruct *local_138;
  ID IStack_130;
  ID local_128;
  undefined1 auStack_120 [128];
  long local_a0;
  
  local_a0 = *(long *)PTR____stack_chk_guard_00074460;
  dsema = _dispatch_semaphore_create(0);
  local_1c8 = &local_1d0;
  local_1d0 = 0;
  local_1c0 = 0x3032000000;
  local_1b8 = FUN_0002b570;
  pcStack_1b0 = FUN_0002b580;
  local_1a8 = 0;
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSData);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) == 0) {
      IVar4 = objc_stub::dataUsingEncoding_(0x76328,4);
      goto LAB_0002eddc;
    }
    local_230 = PTR___NSConcreteStackBlock_00074428;
    local_228 = 0xc2000000;
    local_220 = FUN_0002efcc;
    puStack_218 = &DAT_00075ef8;
    local_208 = &local_1d0;
    local_210 = dsema;
    qELy5VAkGo4nd35wgqD::gettingObjectsByCompareImage_strategy_completion_
              ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,0,(ID)&local_230,in_w5);
  }
  else {
    local_200 = PTR___NSConcreteStackBlock_00074428;
    local_1f8 = 0xc2000000;
    local_1f0 = FUN_0002ef84;
    puStack_1e8 = &DAT_00075ef8;
    local_1d8 = &local_1d0;
    local_1e0 = dsema;
    qELy5VAkGo4nd35wgqD::BHqWr2ySaAjmVraQlWV_n7qF19YEf2HXt6lbtyBTmp_HefBh7OlueRlFPtEs_
              ((ID)&objc::class_t::qELy5VAkGo4nd35wgqD,param_3,0,(ID)&local_200,in_w5);
  }
  timeout = _dispatch_time(0,30000000000);
  lVar3 = _dispatch_semaphore_wait(dsema,timeout);
  if (lVar3 == 0) {
    IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
    uStack_248 = 0;
    local_250 = 0;
    uStack_238 = 0;
    uStack_240 = 0;
    local_278[2] = 0;
    local_278[1] = 0;
    uStack_258 = 0;
    local_260 = (long *)0x0;
    self = local_1c8[5];
    IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                      (self,local_278 + 1,auStack_120,0x10);
    if (IVar5 != 0) {
      lVar3 = *local_260;
      do {
        IVar7 = 0;
        do {
          dVar8 = in_d1;
          dVar9 = in_d2;
          dVar10 = in_d3;
          if (*local_260 != lVar3) {
            _objc_enumerationMutation(self);
            dVar8 = in_d1;
            dVar9 = in_d2;
            dVar10 = in_d3;
          }
          objc_stub::CGRectValue(*(ID *)(local_278[2] + IVar7 * 8));
          local_140 = &cf_center;
          local_160 = &cf_x;
          in_d1 = dVar8;
          in_d2 = dVar9;
          in_d3 = dVar10;
          IStack_150 = NSNumber::numberWithInt_
                                 ((ID)&_OBJC_CLASS___NSNumber,
                                  (ulong)(uint)(int)(extraout_d0 + dVar9 * 0.5));
          local_158 = &cf_y;
          local_148 = NSNumber::numberWithInt_
                                ((ID)&_OBJC_CLASS___NSNumber,
                                 (ulong)(uint)(int)(dVar8 + dVar10 * 0.5));
          IStack_130 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                 ((ID)&_OBJC_CLASS___NSDictionary,&IStack_150,&local_160,2);
          local_138 = &cf_bounds;
          local_1a0 = &cf_x;
          local_180 = NSNumber::numberWithInt_
                                ((ID)&_OBJC_CLASS___NSNumber,(ulong)(uint)(int)extraout_d0);
          local_198 = &cf_y;
          local_178 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)(uint)(int)dVar8);
          local_190 = &cf_width;
          local_170 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)(uint)(int)dVar9);
          local_188 = &cf_height;
          local_168 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,(ulong)(uint)(int)dVar10)
          ;
          local_128 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&local_180,&local_1a0,4);
          IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&IStack_130,&local_140,2);
          NSMutableArray::addObject_(IVar4,IVar6);
          IVar7 = IVar7 + 1;
        } while (IVar5 != IVar7);
        IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                          (self,local_278 + 1,auStack_120,0x10);
      } while (IVar5 != 0);
    }
    local_278[0] = 0;
    IVar4 = NSJSONSerialization::dataWithJSONObject_options_error_
                      ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar4,0,local_278);
    if ((local_278[0] != 0) || (IVar4 == 0)) {
      IVar4 = objc_stub::dataUsingEncoding_(0x76328,4);
    }
  }
  else {
    IVar4 = objc_stub::dataUsingEncoding_(0x76328,4);
  }
LAB_0002eddc:
  __Block_object_dispose(&local_1d0,8);
  if (*(long *)PTR____stack_chk_guard_00074460 != local_a0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar4;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::tNmuX6D87hIZL3mx4Mm:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x2f014 (0x2f014-0x2f943 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void L8B9gDSy6J0tHSjPZ2Hrer::tNmuX6D87hIZL3mx4Mm_n3LCzwKkSHR9UaUB7GUnlwg8_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ulong uVar7;
  dispatch_queue_t pdVar8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  ID local_78;
  ID local_70;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  
  if (param_4 != 0) {
    IVar4 = objc_stub::objectForKey_(param_4,&cf_cmd);
    IVar5 = objc_stub::lowercaseString(IVar4);
    IVar5 = objc_stub::isEqualToString_(IVar5,&cf_closefrontapp);
    if ((int)IVar5 == 0) {
      IVar5 = objc_stub::lowercaseString(IVar4);
      IVar5 = objc_stub::isEqualToString_(IVar5,&cf_killall);
      if ((int)IVar5 == 0) {
        IVar5 = objc_stub::lowercaseString(IVar4);
        IVar5 = objc_stub::isEqualToString_(IVar5,&cf_tooglebattery);
        if ((int)IVar5 == 0) {
          IVar5 = objc_stub::hasPrefix_(IVar4,&cf_OpenApplication);
          if ((int)IVar5 == 0) {
            IVar5 = objc_stub::hasPrefix_(IVar4,&cf_CloseApplication);
            if ((int)IVar5 == 0) {
              IVar5 = objc_stub::hasPrefix_(IVar4,&cf_IdleTimer);
              if ((int)IVar5 == 0) {
                IVar5 = objc_stub::hasPrefix_(IVar4,&cf_SetScreen);
                if ((int)IVar5 == 0) {
                  IVar5 = objc_stub::hasPrefix_(IVar4,&cf_PressHome);
                  if ((int)IVar5 == 0) {
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_OpenUrl);
                    if ((int)IVar5 != 0) {
                      iVar1 = FUN_0002fa8c();
                      if (iVar1 != 0) {
                        FUN_0002fb70();
                        FUN_0002fda8();
                      }
                      IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                      IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                      FUN_0002fdd0(IVar4);
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_InAppOpenUrl);
                    if ((int)IVar5 != 0) {
                      IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                      IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                      FUN_0002ff88(IVar4);
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_SchemeOpenUrl);
                    if ((int)IVar5 != 0) {
                      IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                      IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                      FUN_00030178(IVar4);
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_AirplaneMode);
                    if ((int)IVar5 != 0) {
                      IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                      IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                      IVar4 = objc_stub::boolValue(IVar4);
                      _NSClassFromString(&cf_RadiosPreferences);
                      IVar5 = _objc_alloc_init();
                      objc_stub::setAirplaneMode_(IVar5,IVar4);
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_Wifi);
                    if ((int)IVar5 != 0) {
                      IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                      IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                      objc_stub::boolValue(IVar4);
                      FUN_00030330();
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_CleanPasteBoard);
                    if ((int)IVar5 != 0) {
                      FUN_00030478();
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_CleanCachedHTTPCookie);
                    if ((int)IVar5 != 0) {
                      FUN_000306a0();
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_CleanCachedNSURLCredential);
                    if ((int)IVar5 != 0) {
                      FUN_0003084c();
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_ResetDeviceIdentifiers);
                    if ((int)IVar5 != 0) {
                      FUN_00030b90();
                      return;
                    }
                    IVar5 = objc_stub::hasPrefix_(IVar4,&cf_UpdateToast);
                    if ((int)IVar5 == 0) {
                      IVar4 = objc_stub::hasPrefix_(IVar4,&cf_CaptureAndUploadScreenshot);
                      if ((int)IVar4 == 0) {
                        return;
                      }
                      IVar4 = objc_stub::objectForKey_(param_4,&cf_host);
                      IVar5 = objc_stub::objectForKey_(param_4,&cf_port);
                      IVar6 = objc_stub::objectForKey_(param_4,&cf_deviceIP);
                      pdVar8 = _dispatch_get_global_queue(2,0);
                      local_a0 = PTR___NSConcreteStackBlock_00074428;
                      local_98 = 0xc2000000;
                      local_90 = FUN_00030c00;
                      puStack_88 = &DAT_00075b08;
                      local_80 = IVar4;
                      local_78 = IVar5;
                      local_70 = IVar6;
                      _dispatch_async(pdVar8,&local_a0);
                      return;
                    }
                    iVar1 = FUN_0002fa8c();
                    if (iVar1 != 0) {
                      FUN_0002fb70();
                      FUN_0002fda8();
                    }
                    IVar4 = objc_stub::objectForKey_(param_4,&cf_payloads);
                    IVar4 = _decodeBase64ToString(IVar4);
                    if (IVar4 == 0) {
                      return;
                    }
                    NDitNqIBxaO9TcrWd9o_(param_1,IVar4);
                    return;
                  }
                  IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                  IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                  IVar4 = objc_stub::boolValue(IVar4);
                  if ((IVar4 & 1) != 0) {
                    IVar4 = _objc_getClass("SBUIController");
                    if (IVar4 == 0) {
                      return;
                    }
                    IVar4 = objc_stub::sharedInstance(IVar4);
                    if (IVar4 == 0) {
                      return;
                    }
                    uVar7 = _objc_opt_respondsToSelector(IVar4,"handleHomeButtonDoublePressDown");
                    if ((uVar7 & 1) != 0) {
                      objc_stub::handleHomeButtonDoublePressDown(IVar4);
                    }
                    uVar7 = _objc_opt_respondsToSelector(IVar4,"handleMenuDoubleTap");
                    if ((uVar7 & 1) == 0) {
                      return;
                    }
                    objc_stub::handleMenuDoubleTap(IVar4);
                    return;
                  }
                }
                else {
                  IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                  IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                  IVar4 = objc_stub::boolValue(IVar4);
                  uVar3 = FUN_0002fa8c();
                  if ((int)IVar4 != 0) {
                    if ((uVar3 & 1) == 0) {
                      FUN_0002fdbc();
                      return;
                    }
                    return;
                  }
                  if (uVar3 == 0) {
                    return;
                  }
                  FUN_0002fb70();
                }
                FUN_0002fda8();
              }
              else {
                IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
                IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                IVar4 = objc_stub::boolValue(IVar4);
                IVar5 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
                UIApplication::setIdleTimerDisabled_(IVar5,IVar4);
              }
            }
            else {
              iVar1 = FUN_0002fa8c();
              if (iVar1 != 0) {
                FUN_0002fb70();
                FUN_0002fda8();
              }
              IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
              IVar5 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
              IVar6 = objc_stub::count(IVar4);
              if (IVar6 < 3) {
                iVar2 = 5;
              }
              else {
                IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,2);
                IVar4 = objc_stub::intValue(IVar4);
                iVar2 = (int)IVar4;
              }
              Anna_KillApps::completelyCloseApplication_withIntAction_
                        ((ID)&objc::class_t::Anna_KillApps,IVar5,iVar2);
            }
          }
          else {
            iVar1 = FUN_0002fa8c();
            if (iVar1 != 0) {
              FUN_0002fb70();
              FUN_0002fda8();
            }
            IVar4 = objc_stub::componentsSeparatedByString_(IVar4,&cf__);
            local_48 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
            local_68 = PTR___NSConcreteStackBlock_00074428;
            local_60 = 0xc2000000;
            local_58 = FUN_00031b88;
            puStack_50 = &DAT_00075b38;
            _dispatch_async(PTR___dispatch_main_q_00074480,&local_68);
          }
        }
        else {
          IVar4 = _objc_getClass("SBLockScreenManager");
          if (IVar4 != 0) {
            IVar4 = objc_stub::sharedInstance(IVar4);
            IVar5 = objc_stub::coverSheetViewController(IVar4);
            IVar5 = objc_stub::_isShowingChargingModal(IVar5);
            if ((IVar5 & 1) == 0) {
              IVar4 = objc_stub::coverSheetViewController(IVar4);
              objc_stub::_transitionChargingViewToVisible_showBattery_animated_(IVar4,1,1,1);
            }
            else {
              IVar4 = objc_stub::coverSheetViewController(IVar4);
              objc_stub::dismissViewControllerAnimated_completion_(IVar4,1,0);
            }
          }
        }
      }
      else {
        iVar1 = FUN_0002fa8c(0);
        if (iVar1 != 0) {
          FUN_0002fb70();
          _dispatch_async(PTR___dispatch_main_q_00074480,&PTR___NSConcreteGlobalBlock_00075f78);
        }
        IVar4 = qZap8g9dNFeZMjO2gqX6(param_1);
        if (IVar4 != 0) {
          Anna_KillApps::completelyCloseApplication_withIntAction_
                    ((ID)&objc::class_t::Anna_KillApps,IVar4,5);
        }
        Anna_KillApps::closingAllBackgroundApps((ID)&objc::class_t::Anna_KillApps);
      }
    }
    else {
      iVar1 = FUN_0002fa8c(0);
      if (iVar1 != 0) {
        FUN_0002fb70();
        _dispatch_async(PTR___dispatch_main_q_00074480,&PTR___NSConcreteGlobalBlock_00075f78);
      }
      IVar4 = qZap8g9dNFeZMjO2gqX6(param_1);
      if (IVar4 != 0) {
        Anna_KillApps::completelyCloseApplication_withIntAction_
                  ((ID)&objc::class_t::Anna_KillApps,IVar4,5);
      }
    }
  }
  return;
}

// --- L8B9gDSy6J0tHSjPZ2Hrer::ptD8Z1ViqpE32P11H4l6uwu9:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x30c70 (0x30c70-0x315b3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID __thiscall
L8B9gDSy6J0tHSjPZ2Hrer::ptD8Z1ViqpE32P11H4l6uwu9_n3LCzwKkSHR9UaUB7GUnlwg8_
          (L8B9gDSy6J0tHSjPZ2Hrer *this,ID param_1,SEL param_2,ID param_3,ID param_4)

{
  cfstringStruct *pcVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  dispatch_semaphore_t pdVar8;
  dispatch_time_t dVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined *puStack_c8;
  dispatch_semaphore_t local_c0;
  undefined8 *local_b8;
  undefined *local_b0;
  undefined8 local_a8;
  code *local_a0;
  undefined *puStack_98;
  dispatch_semaphore_t local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  code *local_68;
  code *pcStack_60;
  undefined8 local_58;
  
  uVar12 = (undefined4)param_4;
  if (param_3 == 0) {
    IVar6 = 0;
  }
  else {
    IVar6 = param_3;
    uVar4 = _objc_autoreleasePoolPush();
    uVar11 = (undefined4)IVar6;
    IVar5 = objc_stub::objectForKey_(param_3,&cf_cmd);
    IVar6 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    IVar7 = objc_stub::lowercaseString(IVar5);
    IVar7 = objc_stub::isEqualToString_(IVar7,&cf_getfrontapp);
    if ((int)IVar7 == 0) {
      IVar7 = objc_stub::lowercaseString(IVar5);
      IVar7 = objc_stub::isEqualToString_(IVar7,&cf_getlistapp);
      if ((int)IVar7 == 0) {
        IVar7 = objc_stub::lowercaseString(IVar5);
        IVar7 = objc_stub::isEqualToString_(IVar7,&cf_getclipboard);
        if ((int)IVar7 == 0) {
          IVar7 = objc_stub::lowercaseString(IVar5);
          IVar7 = objc_stub::isEqualToString_(IVar7,&cf_signinbyappleid);
          if ((int)IVar7 == 0) {
            IVar7 = objc_stub::lowercaseString(IVar5);
            IVar7 = objc_stub::isEqualToString_(IVar7,&cf_checkappleid);
            if ((int)IVar7 == 0) {
              IVar7 = objc_stub::lowercaseString(IVar5);
              IVar7 = objc_stub::hasPrefix_(IVar7,&cf_doinstallapp);
              if ((int)IVar7 == 0) {
                IVar7 = objc_stub::lowercaseString(IVar5);
                IVar7 = objc_stub::hasPrefix_(IVar7,&cf_doremoveapp);
                if ((int)IVar7 == 0) {
                  IVar7 = objc_stub::lowercaseString(IVar5);
                  IVar7 = objc_stub::isEqualToString_(IVar7,&cf_getscreenshot);
                  if ((int)IVar7 == 0) {
                    IVar7 = objc_stub::lowercaseString(IVar5);
                    IVar7 = objc_stub::isEqualToString_(IVar7,&cf_dumpinview);
                    if ((int)IVar7 == 0) {
                      IVar7 = objc_stub::lowercaseString(IVar5);
                      IVar7 = objc_stub::isEqualToString_(IVar7,&cf_obj_location);
                      if ((int)IVar7 == 0) {
                        IVar7 = objc_stub::lowercaseString(IVar5);
                        IVar7 = objc_stub::isEqualToString_(IVar7,&cf_objs_location);
                        if ((int)IVar7 == 0) {
                          IVar5 = objc_stub::lowercaseString(IVar5);
                          IVar5 = objc_stub::isEqualToString_(IVar5,&cf_is_text_visible);
                          if ((int)IVar5 == 0) {
                            NSMutableDictionary::setObject_forKeyedSubscript_
                                      (IVar6,&cf_UnknownCommand,&cf_cmd);
                          }
                          else {
                            IVar5 = objc_stub::objectForKey_(param_3,&cf_DataObj);
                            bVar3 = NdNrsCtjqq41cmdk_((ID)this,IVar5);
                            pcVar1 = &cf_true;
                            if (bVar3 == 0) {
                              pcVar1 = &cf_false;
                            }
                            NSMutableDictionary::setObject_forKeyedSubscript_(IVar6,pcVar1,&cf_cmd);
                          }
                        }
                        else {
                          IVar5 = objc_stub::objectForKey_(param_3,&cf_DataObj);
                          IVar5 = dlXiHd1mJGOkbDB4jJ3E_((ID)this,IVar5);
                          pcVar1 = &cf_Cannotdetect;
                          if (IVar5 != 0) {
                            pcVar1 = &cf_true;
                          }
                          NSMutableDictionary::setObject_forKeyedSubscript_(IVar6,pcVar1,&cf_cmd);
                          NSMutableDictionary::setObject_forKeyedSubscript_(IVar6,IVar5,&cf_payload)
                          ;
                        }
                      }
                      else {
                        iVar2 = FUN_0002fa8c(0);
                        if (iVar2 != 0) {
                          FUN_0002fb70();
                          FUN_0002fda8();
                        }
                        IVar5 = objc_stub::objectForKey_(param_3,&cf_DataObj);
                        pdVar8 = _dispatch_semaphore_create(0);
                        local_b8 = &local_80;
                        local_80 = 0;
                        local_70 = 0x3032000000;
                        local_68 = FUN_0002b570;
                        pcStack_60 = FUN_0002b580;
                        local_58 = 0;
                        local_e0 = PTR___NSConcreteStackBlock_00074428;
                        local_d8 = 0xc2000000;
                        local_d0 = FUN_00031a54;
                        puStack_c8 = &DAT_00075f28;
                        local_c0 = pdVar8;
                        local_78 = local_b8;
                        A365pU330HSAo2im12_completion_((ID)this,IVar5,(ID)&local_e0,uVar12);
                        dVar9 = _dispatch_time(0,5000000000);
                        _dispatch_semaphore_wait(pdVar8,dVar9);
                        pcVar1 = &cf_Cannotdetect;
                        if (local_78[5] != 0) {
                          pcVar1 = &cf_true;
                        }
                        NSMutableDictionary::setObject_forKeyedSubscript_(IVar6,pcVar1,&cf_cmd);
                        lVar10 = *(long *)PTR____NSDictionary0___000742c0;
                        if (local_78[5] != 0) {
                          lVar10 = local_78[5];
                        }
                        NSMutableDictionary::setObject_forKeyedSubscript_(IVar6,lVar10,&cf_payload);
                        __Block_object_dispose(&local_80,8);
                      }
                    }
                    else {
                      iVar2 = FUN_0002fa8c(0);
                      if (iVar2 != 0) {
                        FUN_0002fb70();
                        FUN_0002fda8();
                      }
                      pdVar8 = _dispatch_semaphore_create(0);
                      local_88 = &local_80;
                      local_80 = 0;
                      local_70 = 0x3032000000;
                      local_68 = FUN_0002b570;
                      pcStack_60 = FUN_0002b580;
                      local_58 = 0;
                      local_b0 = PTR___NSConcreteStackBlock_00074428;
                      local_a8 = 0xc2000000;
                      local_a0 = FUN_00031a0c;
                      puStack_98 = &DAT_00075ec8;
                      local_90 = pdVar8;
                      local_78 = local_88;
                      dumpAllObjectInViewWithCompletion_((ID)this,(ID)&local_b0,uVar11);
                      dVar9 = _dispatch_time(0,15000000000);
                      lVar10 = _dispatch_semaphore_wait(pdVar8,dVar9);
                      if (lVar10 != 0) {
                        local_78[5] = &cf___;
                      }
                      if ((local_78[5] == 0) || (IVar5 = objc_stub::length(local_78[5]), IVar5 == 0)
                         ) {
                        NSMutableDictionary::setObject_forKeyedSubscript_
                                  (IVar6,&cf_Dumpfailedoremptyscreen,&cf_cmd);
                        IVar5 = objc_stub::dataUsingEncoding_(0x76328,4);
                        NSMutableDictionary::setObject_forKey_(IVar6,IVar5,&cf_nsdata);
                      }
                      else {
                        IVar5 = objc_stub::dataUsingEncoding_(local_78[5],4);
                        NSMutableDictionary::setObject_forKey_(IVar6,IVar5,&cf_nsdata);
                      }
                      __Block_object_dispose(&local_80,8);
                    }
                  }
                  else {
                    iVar2 = FUN_0002fa8c(0);
                    if (iVar2 != 0) {
                      FUN_0002fb70();
                      FUN_0002fda8();
                    }
                    IVar5 = Anna_Capture::sharedInstance((ID)&objc::class_t::Anna_Capture);
                    IVar5 = Anna_Capture::takeSBScreenShotv3(IVar5);
                    if (IVar5 == 0) {
                      IVar5 = NSData::data((ID)&_OBJC_CLASS___NSData);
                    }
                    NSMutableDictionary::setObject_forKey_(IVar6,IVar5,&cf_nsdata);
                  }
                }
                else {
                  IVar5 = objc_stub::componentsSeparatedByString_(IVar5,&cf__);
                  IVar5 = objc_stub::objectAtIndexedSubscript_(IVar5,1);
                  iVar2 = FUN_000318dc(IVar5);
                  pcVar1 = &cf_true;
                  if (iVar2 != 0) {
                    pcVar1 = &cf_false;
                  }
                  NSMutableDictionary::setObject_forKey_(IVar6,pcVar1,&cf_cmd);
                }
              }
              else {
                IVar5 = objc_stub::componentsSeparatedByString_(IVar5,&cf__);
                IVar7 = objc_stub::objectAtIndexedSubscript_(IVar5,1);
                IVar5 = objc_stub::objectAtIndexedSubscript_(IVar5,2);
                iVar2 = FUN_00031758(IVar7,IVar5);
                pcVar1 = &cf_true;
                if (iVar2 != 0) {
                  pcVar1 = &cf_false;
                }
                NSMutableDictionary::setObject_forKey_(IVar6,pcVar1,&cf_cmd);
              }
            }
            else {
              _objc_autoreleasePoolPush(0);
              _objc_autoreleasePoolPop();
            }
          }
          else {
            objc_stub::objectForKey_(param_3,&cf_Info);
          }
        }
        else {
          IVar5 = UIPasteboard::generalPasteboard((ID)&_OBJC_CLASS___UIPasteboard);
          IVar7 = UIPasteboard::hasStrings(IVar5);
          if ((int)IVar7 == 0) {
            IVar7 = UIPasteboard::hasImages(IVar5);
            if ((int)IVar7 == 0) {
              IVar7 = UIPasteboard::hasURLs(IVar5);
              if ((IVar7 & 1) == 0) {
                UIPasteboard::hasColors(IVar5);
              }
            }
            else {
              IVar5 = UIPasteboard::image(IVar5);
              _UIImagePNGRepresentation(IVar5);
            }
          }
          else {
            IVar5 = UIPasteboard::string(IVar5);
            NSMutableDictionary::setObject_forKey_(IVar6,IVar5,&cf_cmd);
          }
        }
      }
      else {
        IVar5 = Zhbynu7b21dP1YMW((ID)this);
        NSMutableDictionary::setObject_forKey_(IVar6,IVar5,&cf_cmd);
      }
    }
    else {
      iVar2 = FUN_0002fa8c(0);
      if (iVar2 != 0) {
        FUN_0002fb70();
        _dispatch_async(PTR___dispatch_main_q_00074480,&PTR___NSConcreteGlobalBlock_00075f78);
      }
      IVar5 = qZap8g9dNFeZMjO2gqX6((ID)this);
      NSMutableDictionary::setObject_forKey_(IVar6,IVar5,&cf_cmd);
    }
    _objc_autoreleasePoolPop(uVar4);
  }
  return IVar6;
}
