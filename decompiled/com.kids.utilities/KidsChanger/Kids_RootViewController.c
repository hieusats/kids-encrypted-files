// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsChanger (arm64 slice SHA-256: f7958a17ee4a3da504d1b8b8b5791f3f388ee3e05603469e5b739b3c61f59e33)
// Module:      Kids_RootViewController
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_9fc50f37e264f386caad71303f1ea686a0517aa7cdc3dc520db49390d4dcc0a3
// ============================================================================
// --- Kids_RootViewController::viewDidLoad @ 0x10003f55c (0x10003f55c-0x10003f827 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::viewDidLoad(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  objc_super local_50;
  
  local_50.super_class = &objc::class_t::Kids_RootViewController;
  local_50.receiver = param_1;
  _objc_msgSendSuper2(&local_50,"viewDidLoad");
  IVar1 = _objc_msgSend(param_1,"tableView");
  _objc_msgSend(IVar1,"setSeparatorStyle:",0);
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___UIColor,"clearColor");
  IVar2 = _objc_msgSend(param_1,"tableView");
  _objc_msgSend(IVar2,"setSeparatorColor:",IVar1);
  _objc_msgSend(param_1,"setTitle:",&cf_KidsAutoUtilities);
  IVar1 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f800000,
                        &cf_9fd4e8);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"setBackgroundColor:",IVar1);
  IVar1 = _objc_msgSend(0x10005b050,"stringByAppendingPathComponent:",
                        &cf__icons_white_settings_20_png);
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___UIImage,"imageNamed:",IVar1);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",0);
  _objc_msgSend(IVar2,"setImage:forState:",IVar1,0);
  _objc_msgSend(IVar2,"addTarget:action:forControlEvents:",param_1,"prefsButtonTapped:",0x40);
  _objc_msgSend(IVar2,"setFrame:",0,0,0x4024000000000000,0x4024000000000000);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIBarButtonItem);
  IVar1 = _objc_msgSend(IVar1,"initWithCustomView:",IVar2);
  IVar2 = _objc_msgSend(param_1,"navigationItem");
  _objc_msgSend(IVar2,"setLeftBarButtonItem:",IVar1);
  _objc_msgSend(param_1,"makeInterface");
  _objc_msgSend(param_1,"assignActionToButton");
  _objc_msgSend(param_1,"addLayoutConstraints");
  return;
}

// --- Kids_RootViewController::prefsButtonTapped: @ 0x10003f828 (0x10003f828-0x10003f9df inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Kids_RootViewController::prefsButtonTapped_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ID IVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ID IVar6;
  cfstringStruct *local_58;
  ID IStack_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1000581b0;
  uVar1 = _objc_autoreleasePoolPush(param_3);
  _objc_msgSend((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_app_prefs_root__s);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_SchemeOpenUrl___);
  lVar3 = _objc_getClass("CrossOverIPC");
  IVar6 = 0;
  if (lVar3 != 0) {
    uVar4 = _sel_registerName("centerNamed:type:");
    uVar5 = _objc_opt_respondsToSelector(lVar3,uVar4);
    if ((uVar5 & 1) == 0) {
      IVar6 = 0;
    }
    else {
      IVar6 = _objc_retainAutorelease(lVar3);
      IVar6 = _objc_msgSend(IVar6,"centerNamed:type:",&cf_com_kids_SB_xpcService,0);
    }
  }
  local_58 = &cf_cmd;
  IStack_50 = IVar2;
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                        &IStack_50,&local_58,1);
  if (IVar6 != 0) {
    _objc_msgSend(IVar6,"sendMessageName:userInfo:",&cf_commandWithNoReply,IVar2);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_1000581b0 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- Kids_RootViewController::makeInterface @ 0x10003f9e0 (0x10003f9e0-0x10004043f inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::makeInterface(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
  
  uVar1 = _objc_alloc_init(&_OBJC_CLASS___UIImageView);
  lVar5 = (long)imageviewIcon;
  uVar3 = *(undefined8 *)(param_1 + lVar5);
  *(undefined8 *)(param_1 + lVar5) = uVar1;
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSBundle,"mainBundle",uVar3);
  IVar2 = _objc_msgSend(IVar2,"pathForResource:ofType:",&cf_AppIcon,&cf_png);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIImage,"imageWithContentsOfFile:",IVar2);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setImage:",IVar2);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setContentMode:",1);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  uVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  lVar5 = (long)labelIP;
  uVar3 = *(undefined8 *)(param_1 + lVar5);
  *(undefined8 *)(param_1 + lVar5) = uVar1;
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setText:",uVar3,&cf____);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTextAlignment:",1);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIFont,"fontWithName:size:",0x4037000000000000,
                        &cf_HelveticaNeue_Medium);
  _objc_msgSend(IVar4,"setFont:",IVar2);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"getLANIP");
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setText:",IVar2);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",1);
  lVar5 = (long)buttonSpringBoard;
  uVar1 = *(undefined8 *)(param_1 + lVar5);
  *(ID *)(param_1 + lVar5) = IVar2;
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar5),"layer",uVar1);
  _objc_msgSend(IVar2,"setCornerRadius:",0x4034000000000000);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f800000,
                        &cf_4180b4);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTintColor:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f4ccccd,
                        &cf_4180b4);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setBackgroundColor:",IVar2);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"buttonAttStringWithText:",
                        &cf_RESTARTSPRINGBOARD);
  _objc_msgSend(IVar4,"setAttributedTitle:forState:",IVar2,0);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",1);
  lVar5 = (long)buttonActiveDevice;
  uVar1 = *(undefined8 *)(param_1 + lVar5);
  *(ID *)(param_1 + lVar5) = IVar2;
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar5),"layer",uVar1);
  _objc_msgSend(IVar2,"setCornerRadius:",0x4034000000000000);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f800000,
                        &cf_4180b4);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTintColor:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f4ccccd,
                        &cf_4180b4);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setBackgroundColor:",IVar2);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"buttonAttStringWithText:",
                        &cf_ACTIVATEDEVICE);
  _objc_msgSend(IVar4,"setAttributedTitle:forState:",IVar2,0);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",1);
  lVar5 = (long)buttonChangeGPS;
  uVar1 = *(undefined8 *)(param_1 + lVar5);
  *(ID *)(param_1 + lVar5) = IVar2;
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar5),"layer",uVar1);
  _objc_msgSend(IVar2,"setCornerRadius:",0x4034000000000000);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f800000,
                        &cf_4180b4);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTintColor:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f4ccccd,
                        &cf_4180b4);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setBackgroundColor:",IVar2);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"buttonAttStringWithText:",
                        &cf_CHANGELOCATION);
  _objc_msgSend(IVar4,"setAttributedTitle:forState:",IVar2,0);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",1);
  lVar5 = (long)buttonAbout;
  uVar1 = *(undefined8 *)(param_1 + lVar5);
  *(ID *)(param_1 + lVar5) = IVar2;
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar5),"layer",uVar1);
  _objc_msgSend(IVar2,"setCornerRadius:",0x4034000000000000);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f800000,
                        &cf_98a5a6);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTintColor:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f4ccccd,
                        &cf_98a5a6);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setBackgroundColor:",IVar2);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"buttonAttStringWithText:",&cf_ABOUT);
  _objc_msgSend(IVar4,"setAttributedTitle:forState:",IVar2,0);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIButton,"buttonWithType:",1);
  lVar5 = (long)buttonResetSuPass;
  uVar1 = *(undefined8 *)(param_1 + lVar5);
  *(ID *)(param_1 + lVar5) = IVar2;
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar5),"layer",uVar1);
  _objc_msgSend(IVar2,"setCornerRadius:",0x4034000000000000);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f800000,
                        &cf_e27777);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTintColor:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"colorWithHexString:alpha:",0x3f4ccccd,
                        &cf_e27777);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setBackgroundColor:",IVar2);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"buttonAttStringWithText:",
                        &cf_RESETSUDOPASSWORD);
  _objc_msgSend(IVar4,"setAttributedTitle:forState:",IVar2,0);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  uVar1 = _objc_alloc_init(&_OBJC_CLASS___UILabel);
  lVar5 = (long)labelStatus;
  uVar3 = *(undefined8 *)(param_1 + lVar5);
  *(undefined8 *)(param_1 + lVar5) = uVar1;
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setText:",uVar3,&cf_ThanksForUsingKidsAuto);
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTextAlignment:",1);
  IVar4 = *(ID *)(param_1 + lVar5);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___UIFont,"fontWithName:size:",0x4030000000000000,
                        &cf_HelveticaNeue_Light);
  _objc_msgSend(IVar4,"setFont:",IVar2);
  IVar2 = _objc_msgSend(param_1,"view");
  _objc_msgSend(IVar2,"addSubview:",*(undefined8 *)(param_1 + lVar5));
  return;
}

// --- Kids_RootViewController::assignActionToButton @ 0x100040440 (0x100040440-0x1000405cb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::assignActionToButton(ID param_1,SEL param_2)

{
  ID IVar1;
  long lVar2;
  
  if (*(long *)(param_1 + (long)imageviewIcon) != 0) {
    lVar2 = (long)labelIP;
    _objc_msgSend(*(ID *)(param_1 + lVar2),"setText:",&cf_Checking___);
    _objc_msgSend((ID)&objc::class_t::PrivateFunctions,"getLANIP");
    IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___);
    _objc_msgSend(*(ID *)(param_1 + lVar2),"setText:",IVar1);
  }
  if (*(ID *)(param_1 + (long)buttonSpringBoard) != 0) {
    _objc_msgSend(*(ID *)(param_1 + (long)buttonSpringBoard),"addTarget:action:forControlEvents:",
                  param_1,"actionRestartSB",0x40);
  }
  if (*(ID *)(param_1 + (long)buttonActiveDevice) != 0) {
    _objc_msgSend(*(ID *)(param_1 + (long)buttonActiveDevice),"addTarget:action:forControlEvents:",
                  param_1,"actionActiveDevice",0x40);
  }
  if (*(ID *)(param_1 + (long)buttonAbout) != 0) {
    _objc_msgSend(*(ID *)(param_1 + (long)buttonAbout),"addTarget:action:forControlEvents:",param_1,
                  "actionAbout",0x40);
  }
  if (*(ID *)(param_1 + (long)buttonResetSuPass) == 0) {
    return;
  }
  _objc_msgSend(*(ID *)(param_1 + (long)buttonResetSuPass),"addTarget:action:forControlEvents:",
                param_1,"actionResetSuPW",0x40);
  return;
}

// --- Kids_RootViewController::addLayoutConstraints @ 0x1000405cc (0x1000405cc-0x10004121b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::addLayoutConstraints(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ID local_138;
  ID local_130;
  ID local_128;
  ID local_120;
  ID local_118;
  ID local_110;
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
  
  local_80 = *(long *)PTR____stack_chk_guard_1000581b0;
  lVar9 = (long)imageviewIcon;
  _objc_msgSend(*(ID *)(param_1 + lVar9),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar10 = (long)labelIP;
  _objc_msgSend(*(ID *)(param_1 + lVar10),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar3 = (long)buttonSpringBoard;
  _objc_msgSend(*(ID *)(param_1 + lVar3),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar4 = (long)buttonActiveDevice;
  _objc_msgSend(*(ID *)(param_1 + lVar4),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar5 = (long)buttonChangeGPS;
  _objc_msgSend(*(ID *)(param_1 + lVar5),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar6 = (long)buttonAbout;
  _objc_msgSend(*(ID *)(param_1 + lVar6),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar7 = (long)buttonResetSuPass;
  _objc_msgSend(*(ID *)(param_1 + lVar7),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  lVar8 = (long)labelStatus;
  _objc_msgSend(*(ID *)(param_1 + lVar8),"setTranslatesAutoresizingMaskIntoConstraints:",0);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar9),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_138 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar9),"topAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"safeAreaLayoutGuide");
  IVar2 = _objc_msgSend(IVar2,"topAnchor");
  local_130 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x4049000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar9),"widthAnchor");
  local_128 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x404e000000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar9),"heightAnchor");
  local_120 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x404e000000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar10),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_118 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar10),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar9),"bottomAnchor");
  local_110 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x4034000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar3),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_108 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar3),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar10),"bottomAnchor");
  local_100 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x403e000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar3),"widthAnchor");
  local_f8 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x4070400000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar4),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_f0 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar4),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar3),"bottomAnchor");
  local_e8 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x4034000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar4),"widthAnchor");
  local_e0 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x4070400000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar5),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_d8 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar5),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar4),"bottomAnchor");
  local_d0 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x4034000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar5),"widthAnchor");
  local_c8 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x4070400000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar6),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_c0 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar6),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar5),"bottomAnchor");
  local_b8 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x4034000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar6),"widthAnchor");
  local_b0 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x4070400000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar7),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_a8 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar7),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar6),"bottomAnchor");
  local_a0 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x4034000000000000,IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar7),"widthAnchor");
  local_98 = _objc_msgSend(IVar1,"constraintEqualToConstant:",0x4070400000000000);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar8),"centerXAnchor");
  IVar2 = _objc_msgSend(param_1,"view");
  IVar2 = _objc_msgSend(IVar2,"centerXAnchor");
  local_90 = _objc_msgSend(IVar1,"constraintEqualToAnchor:",IVar2);
  IVar1 = _objc_msgSend(*(ID *)(param_1 + lVar8),"topAnchor");
  IVar2 = _objc_msgSend(*(ID *)(param_1 + lVar7),"bottomAnchor");
  local_88 = _objc_msgSend(IVar1,"constraintEqualToAnchor:constant:",0x403e000000000000,IVar2);
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___NSArray,"arrayWithObjects:count:",&local_138,0x17);
  _objc_msgSend((ID)&_OBJC_CLASS___NSLayoutConstraint,"activateConstraints:",IVar1);
  if (*(long *)PTR____stack_chk_guard_1000581b0 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- Kids_RootViewController::actionRestartSB @ 0x10004121c (0x10004121c-0x10004133b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::actionRestartSB(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_msgSend((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",
                       &cf_SpringBoard,&cf_Wannarespring_,1);
  IVar2 = _objc_msgSend((ID)&objc::class_t::JKAlertAction,"actionWithTitle:style:handler:",
                        &cf_Cancel,2,0);
  _objc_msgSend(self,"addAction:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::JKAlertAction,"actionWithTitle:style:handler:",&cf_OK,3,
                        &PTR___NSConcreteGlobalBlock_100059e50);
  _objc_msgSend(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Kids_RootViewController::actionActiveDevice @ 0x100041348 (0x100041348-0x1000413b7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::actionActiveDevice(ID param_1,SEL param_2)

{
  undefined *puVar1;
  dispatch_time_t dVar2;
  
  _executeShellCommand
            (
            "launchctl unload -w \"/Library/LaunchDaemons/com.kids.KidsInfoHelper.plist\" 2>/dev/null"
            );
  _sleep(1);
  _executeShellCommand
            (
            "launchctl load -w \"/Library/LaunchDaemons/com.kids.KidsInfoHelper.plist\" 2>/dev/null"
            );
  dVar2 = _dispatch_time(0,5000000000);
  puVar1 = PTR___dispatch_main_q_1000581b8;
  _objc_retainAutorelease(PTR___dispatch_main_q_1000581b8);
  _dispatch_after(dVar2,puVar1,&PTR___NSConcreteGlobalBlock_100059e70);
  return;
}

// --- Kids_RootViewController::actionAbout @ 0x100041484 (0x100041484-0x100041537 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::actionAbout(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  
  self = _objc_msgSend((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",
                       &cf_KidsChangerUtils,&cf_A,1);
  IVar1 = _objc_msgSend((ID)&objc::class_t::JKAlertAction,"actionWithTitle:style:handler:",&cf_OK,3,
                        0);
  _objc_msgSend(self,"addAction:",IVar1);
  _objc_msgSend(self,"show");
  return;
}

// --- Kids_RootViewController::actionResetSuPW @ 0x100041538 (0x100041538-0x100041657 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::actionResetSuPW(ID param_1,SEL param_2)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_msgSend((ID)&objc::class_t::JKAlertView,"alertViewWithTitle:message:style:",
                       &cf_ChangeSudoPasswords,&cf_Changepasswordfrom_zxcv_to_alpine__,1);
  IVar2 = _objc_msgSend((ID)&objc::class_t::JKAlertAction,"actionWithTitle:style:handler:",
                        &cf_Cancel,2,0);
  _objc_msgSend(self,"addAction:",IVar2);
  IVar2 = _objc_msgSend((ID)&objc::class_t::JKAlertAction,"actionWithTitle:style:handler:",&cf_OK,3,
                        &PTR___NSConcreteGlobalBlock_100059e90);
  _objc_msgSend(self,"addAction:",IVar2);
  _objc_msgSend(self,"show");
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- Kids_RootViewController::didReceiveMemoryWarning @ 0x100041664 (0x100041664-0x100041697 inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::didReceiveMemoryWarning(ID param_1,SEL param_2)

{
  objc_super local_20;
  
  local_20.super_class = &objc::class_t::Kids_RootViewController;
  local_20.receiver = param_1;
  _objc_msgSendSuper2(&local_20,"didReceiveMemoryWarning");
  return;
}

// --- Kids_RootViewController::numberOfSectionsInTableView: @ 0x100041698 (0x100041698-0x10004169f inclusive) ---
/* Function Stack Size: 0x18 bytes */

long_long Kids_RootViewController::numberOfSectionsInTableView_(ID param_1,SEL param_2,ID param_3)

{
  return 1;
}

// --- Kids_RootViewController::tableView:numberOfRowsInSection: @ 0x1000416a0 (0x1000416a0-0x1000416b7 inclusive) ---
/* Function Stack Size: 0x20 bytes */

long_long Kids_RootViewController::tableView_numberOfRowsInSection_
                    (ID param_1,SEL param_2,ID param_3,long_long param_4)

{
  ID IVar1;
  
  IVar1 = _objc_msgSend(*(ID *)(param_1 + (long)_objects),"count");
  return IVar1;
}

// --- Kids_RootViewController::tableView:cellForRowAtIndexPath: @ 0x1000416b8 (0x1000416b8-0x10004181b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID Kids_RootViewController::tableView_cellForRowAtIndexPath_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  undefined *puVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  
  puVar1 = PTR___dispatch_main_q_1000581b8;
  _objc_retainAutorelease(PTR___dispatch_main_q_1000581b8);
  _dispatch_async(puVar1,&PTR___NSConcreteGlobalBlock_100059eb0);
  IVar2 = _objc_msgSend(param_3,"dequeueReusableCellWithIdentifier:",&cf_Cell);
  if (IVar2 == 0) {
    IVar2 = _objc_alloc(&_OBJC_CLASS___UITableViewCell);
    IVar2 = _objc_msgSend(IVar2,"initWithStyle:reuseIdentifier:",0,&cf_Cell);
  }
  IVar4 = *(ID *)(param_1 + (long)_objects);
  IVar3 = _objc_msgSend(param_4,"row");
  IVar3 = _objc_msgSend(IVar4,"objectAtIndexedSubscript:",IVar3);
  IVar3 = _objc_msgSend(IVar3,"description");
  IVar4 = _objc_msgSend(IVar2,"textLabel");
  _objc_msgSend(IVar4,"setText:",IVar3);
  return IVar2;
}

// --- Kids_RootViewController::tableView:commitEditingStyle:forRowAtIndexPath: @ 0x100041828 (0x100041828-0x100041927 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void Kids_RootViewController::tableView_commitEditingStyle_forRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,long_long param_4,ID param_5)

{
  ID IVar1;
  ID self;
  ID local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1000581b0;
  self = *(ID *)(param_1 + (long)_objects);
  IVar1 = _objc_msgSend(param_5,"row");
  _objc_msgSend(self,"removeObjectAtIndex:",IVar1);
  local_40 = param_5;
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___NSArray,"arrayWithObjects:count:",&local_40,1);
  _objc_msgSend(param_3,"deleteRowsAtIndexPaths:withRowAnimation:",IVar1,100);
  if (*(long *)PTR____stack_chk_guard_1000581b0 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- Kids_RootViewController::tableView:didSelectRowAtIndexPath: @ 0x100041928 (0x100041928-0x10004193f inclusive) ---
/* Function Stack Size: 0x20 bytes */

void Kids_RootViewController::tableView_didSelectRowAtIndexPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  _objc_msgSend(param_3,"deselectRowAtIndexPath:animated:",param_4,1);
  return;
}

// --- Kids_RootViewController::objects @ 0x100041940 (0x100041940-0x10004194f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Kids_RootViewController::objects(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_objects);
}

// --- Kids_RootViewController::setObjects: @ 0x100041950 (0x100041950-0x100041963 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Kids_RootViewController::setObjects_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + (long)_objects) = param_3;
  return;
}

// --- Kids_RootViewController::.cxx_destruct @ 0x100041964 (0x100041964-0x100041a2f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void Kids_RootViewController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_objects) = 0;
  *(undefined8 *)(param_1 + (long)labelStatus) = 0;
  *(undefined8 *)(param_1 + (long)buttonResetSuPass) = 0;
  *(undefined8 *)(param_1 + (long)buttonAbout) = 0;
  *(undefined8 *)(param_1 + (long)buttonChangeGPS) = 0;
  *(undefined8 *)(param_1 + (long)buttonActiveDevice) = 0;
  *(undefined8 *)(param_1 + (long)buttonSpringBoard) = 0;
  *(undefined8 *)(param_1 + (long)labelIP) = 0;
  *(undefined8 *)(param_1 + (long)imageviewIcon) = 0;
  return;
}
