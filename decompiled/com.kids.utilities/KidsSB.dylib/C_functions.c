// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsSB.dylib (arm64 slice SHA-256: 9a684e0b628a52e7fc74509cc3e12392801e464ec17d6e47cb4ba2521771eaa1)
// Module:      C_functions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0b8a55476274bf50d54b14d351ec5d2e005dd41b01ed2ab44af6077f9d3e8b1d, ev_1294e0eed6173083814cea3d9f6b35cfcda82293fa423e6bcfbd228bbb24c97e, ev_5bab00f3959f16400a61589712d02822cc8e6a5d34fef1e04f7c9836029d4997, ev_65124a40ff7e34e56545ca135ec8d641ca6c09792b9f6b3d2ea4eeed81e847ef, ev_66041244baccd574ab402aefb98a549cb2bb798501d538365c40ca934a898b85, ev_6839c344fe84fed1c75976d453a1c971b99bef11666eb479a59ca21e0ab9faf9, ev_6bccff6992786a789206c22b47df3f127090a80892a71afc69b1e52681ec13c9, ev_6f74b96201f2c8257c4714d1c6932dc0901ce794114309a0f78a6b87b53da16c (+6 more)
// ============================================================================
// --- RegisterNotifyFunction @ 0x5a88 (0x5a88-0x5adb inclusive) ---
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* RegisterNotifyFunction() */

void RegisterNotifyFunction(void)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_00005adc,&cf_com_kids_prefssettings_ReloadPrefs,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_00005ffc,&cf_com_kids_prefssettings_ProxySwitch,0,4);
  return;
}

// --- kids_reloadBlockApplication @ 0x6a74 (0x6a74-0x6b7b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* kids_reloadBlockApplication() */

void kids_reloadBlockApplication(void)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = KidsUtilsSettings::sharedInstance((ID)&objc::class_t::KidsUtilsSettings,"sharedInstance");
  IVar2 = _objc_msgSend(IVar2,"myUserDefaults");
  if ((IVar2 != 0) && (IVar3 = _objc_msgSend(IVar2,"objectForKey:",&cf_Block_App_Open), IVar3 != 0))
  {
    IVar3 = _objc_msgSend(IVar3,"boolValue");
    DAT_00021340 = (char)IVar3;
    PTR_cf____00021338 = (undefined *)_objc_msgSend(IVar2,"objectForKey:",&cf_Country_Block);
    if (DAT_00021340 != '\0') {
      startScheduledCheck();
    }
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- KidsChanger_InitHookSB @ 0x6cb4 (0x6cb4-0x6d93 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* KidsChanger_InitHookSB(HKSubstitutor*) */

undefined8 KidsChanger_InitHookSB(HKSubstitutor *param_1)

{
  long lVar1;
  ID self;
  
  lVar1 = _objc_getClass("SpringBoard");
  if (lVar1 != 0) {
    self = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (self,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
               "applicationDidFinishLaunching:",FUN_00006db8,&DAT_000213d8);
  }
  _objc_msgSend((ID)param_1,"hookFunction:withReplacement:outOldPtr:",PTR__access_0001c158,
                _new_access,&DAT_000213c8);
  _objc_msgSend((ID)param_1,"hookFunction:withReplacement:outOldPtr:",PTR__stat_0001c338,new_stat,
                &DAT_000213d0);
  return 0;
}

// --- setAlertDissMiss @ 0x6e5c (0x6e5c-0x6e67 inclusive) ---
/* setAlertDissMiss(bool) */

void setAlertDissMiss(bool param_1)

{
  DAT_000213e0 = param_1;
  return;
}

// --- AnnaHook_AlertDismiss @ 0x6e68 (0x6e68-0x6fe7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* AnnaHook_AlertDismiss(HKSubstitutor*) */

undefined8 AnnaHook_AlertDismiss(HKSubstitutor *param_1)

{
  ID IVar1;
  long lVar2;
  undefined8 uVar3;
  
  IVar1 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  IVar1 = NSBundle::bundleIdentifier(IVar1,"bundleIdentifier");
  IVar1 = NSBundle::lowercaseString(IVar1,"lowercaseString");
  IVar1 = NSBundle::containsString_(IVar1,"containsString:",&cf_trollstore);
  if ((IVar1 & 1) == 0) {
    lVar2 = _objc_getClass("_SBAlertController");
    if (lVar2 != 0) {
      uVar3 = _objc_getClass("_SBAlertController");
      IVar1 = HKSubstitutor::defaultSubstitutor
                        ((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
      HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
                (IVar1,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar3,
                 "viewDidLoad",FUN_0000702c,&DAT_000213e8);
    }
    lVar2 = _objc_getClass("UIAlertController");
    if (lVar2 != 0) {
      uVar3 = _objc_getClass("UIAlertController");
      IVar1 = HKSubstitutor::defaultSubstitutor
                        ((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
      HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
                (IVar1,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar3,
                 "viewDidAppear:",FUN_00007090,&DAT_000213f0);
    }
  }
  return 0;
}

// --- AnnaHook_Itunes @ 0xa0cc (0xa0cc-0xa4c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* AnnaHook_Itunes(HKSubstitutor*) */

undefined8 AnnaHook_Itunes(HKSubstitutor *param_1)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  
  uVar1 = loadItunesDownloadHooks();
  if ((int)uVar1 == 0) {
    return uVar1;
  }
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.ProductLockupCollectionViewCell");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "initWithFrame:",new_AppStore_ProductLockupCollectionViewCell_initWithFrame,
             &_old_AppStore_ProductLockupCollectionViewCell_initWithFrame);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.ProductLockupCollectionViewCell");
  uVar3 = _NSSelectorFromString(&cf_dealloc);
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,uVar3,
             new_AppStore_ProductLockupCollectionViewCell_dealloc,
             &_old_AppStore_ProductLockupCollectionViewCell_dealloc);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.TitleHeaderView");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "initWithFrame:",new_AppStore_TitleHeaderView_initWithFrame,
             &_old_AppStore_TitleHeaderView_initWithFrame);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.OfferButton");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "showWithText:theme:",new_AppStore_OfferButton_showWithText_theme,
             &_old_AppStore_OfferButton_showWithText_theme);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.OfferButton");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "accessibilityShowText:",new_AppStore_OfferButton_accessibilityShowText,
             &_old_AppStore_OfferButton_accessibilityShowText);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.OfferButton");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "accessibilityShowRedownload",new_AppStore_OfferButton_accessibilityShowRedownload,
             &_old_AppStore_OfferButton_accessibilityShowRedownload);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("AppStore.OfferButton");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "showRedownloadWithAligned:theme:isCompact:",
             new_AppStore_OfferButton_showRedownloadWithAligned,
             &_old_AppStore_OfferButton_showRedownloadWithAligned);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("PKPaymentAuthorizationServiceViewController");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "_payWithPasswordPressed:",new_PKPayment__payWithPasswordPressed,
             &_old_PKPayment__payWithPasswordPressed);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("PKPaymentAuthorizationFooterView");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "initWithFrame:layout:",new_PKPaymentFooterView_initWithFrame_layout,
             &_old_PKPaymentFooterView_initWithFrame_layout);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("SBUserNotificationAlert");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "initWithMessage:replyPort:requestFlags:auditToken:",new_LoginAlert_initWithMessage,
             &_old_LoginAlert_initWithMessage);
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  uVar1 = _objc_getClass("SBUserNotificationAlert");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar1,
             "setDefaultButtonTitle:",new_LoginAlert_setDefaultButtonTitle,
             &_old_LoginAlert_setDefaultButtonTitle);
  return 0;
}

// --- SetProxyInfo @ 0xa994 (0xa994-0xab37 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* SetProxyInfo(NSDictionary*) */

undefined8 SetProxyInfo(NSDictionary *param_1)

{
  undefined8 uVar1;
  ID IVar2;
  
  DAT_00021448 = _objc_msgSend((ID)param_1,"mutableCopy");
  if (DAT_00021448 == 0) {
    DAT_00021448 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  IVar2 = NSMutableDictionary::objectForKeyedSubscript_
                    (DAT_00021448,"objectForKeyedSubscript:",&cf_IsSOCK5);
  _objc_msgSend(IVar2,"intValue");
  IVar2 = _objc_msgSend(DAT_00021448,"objectForKeyedSubscript:",&cf_ProxyHost);
  uVar1 = DAT_00021450;
  DAT_00021450 = IVar2;
  IVar2 = _objc_msgSend(DAT_00021448,"objectForKeyedSubscript:",uVar1,&cf_ProxyPort);
  uVar1 = DAT_00021458;
  DAT_00021458 = IVar2;
  IVar2 = _objc_msgSend(DAT_00021448,"objectForKeyedSubscript:",uVar1,&cf_UserName);
  uVar1 = DAT_00021460;
  DAT_00021460 = IVar2;
  IVar2 = _objc_msgSend(DAT_00021448,"objectForKeyedSubscript:",uVar1,&cf_Password);
  uVar1 = DAT_00021468;
  DAT_00021468 = IVar2;
  IVar2 = _objc_msgSend(DAT_00021448,"objectForKeyedSubscript:",uVar1,&cf_ProxyEnable);
  IVar2 = _objc_msgSend(IVar2,"boolValue");
  DAT_00021470 = (char)IVar2;
  return 0;
}

// --- AnnaHook_ProxyAlert @ 0xab60 (0xab60-0xabe3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* AnnaHook_ProxyAlert(HKSubstitutor*) */

undefined8 AnnaHook_ProxyAlert(HKSubstitutor *param_1)

{
  long lVar1;
  ID self;
  
  lVar1 = _objc_getClass("_UIAlertControllerView");
  if (lVar1 == 0) {
    return 0;
  }
  self = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (self,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
             "setAlertController:",new__UIAlertControllerView_setAlertController,
             &_old__UIAlertControllerView_setAlertController);
  return 0;
}

// --- AnnaHook_StatusBar @ 0xb2cc (0xb2cc-0xb4b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* AnnaHook_StatusBar(HKSubstitutor*) */

undefined8 AnnaHook_StatusBar(HKSubstitutor *param_1)

{
  long lVar1;
  ID IVar2;
  
  lVar1 = _objc_getClass("SBCoverSheetPresentationManager");
  if (lVar1 != 0) {
    IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
               "hasBeenDismissedSinceKeybagLock",
               new_SBCoverSheetPresentationManager_hasBeenDismissedSinceKeybagLock,
               &_orig_SBCoverSheetPresentationManager_hasBeenDismissedSinceKeybagLock);
  }
  lVar1 = _objc_getClass("_UIStatusBarStringView");
  if (lVar1 != 0) {
    IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
               "initWithFrame:",new__UIStatusBarStringView_initWithFrame,
               &_orig__UIStatusBarStringView_initWithFrame);
    IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,"setText:",
               new__UIStatusBarStringView_setText,&_orig__UIStatusBarStringView_setText);
    IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
               "originalText",new__UIStatusBarStringView_originalText,
               &_orig__UIStatusBarStringView_originalText);
  }
  lVar1 = _objc_getClass("SBDeviceApplicationSceneStatusBarBreadcrumbProvider");
  if (lVar1 == 0) {
    return 0;
  }
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
             "shouldAddBreadcrumbToActivatingSceneEntity:sceneHandle:withTransitionContext:",
             new_SBDeviceApplicationSceneStatusBarBreadcrumbProvider__shouldAddBreadcrumbToActivatingSceneEntity_sceneHandle_withTransitionContext
             ,&
              _orig_SBDeviceApplicationSceneStatusBarBreadcrumbProvider__shouldAddBreadcrumbToActivatingSceneEntity_sceneHandle_withTransitionContext
            );
  return 0;
}

// --- loadTabDocumentHooks @ 0xc54c (0xc54c-0xc5cf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* loadTabDocumentHooks(HKSubstitutor*) */

undefined8 loadTabDocumentHooks(HKSubstitutor *param_1)

{
  long lVar1;
  ID self;
  
  lVar1 = _objc_getClass("TabDocument");
  if (lVar1 == 0) {
    return 0;
  }
  self = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (self,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
             "pageLoadErrorControllerShouldHandleCertificateError:",new_TabDocument_CertificateError
             ,&_old_TabDocument_CertificateError);
  return 0;
}

// --- switchRTCEnabled @ 0xc5e4 (0xc5e4-0xc5ef inclusive) ---
/* switchRTCEnabled(bool) */

void switchRTCEnabled(bool param_1)

{
  _isRTCEnable = param_1;
  return;
}

// --- HookWKWebRTC @ 0xc5f0 (0xc5f0-0xc747 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* HookWKWebRTC(HKSubstitutor*) */

undefined8 HookWKWebRTC(HKSubstitutor *param_1)

{
  long lVar1;
  undefined8 uVar2;
  ID IVar3;
  
  lVar1 = _objc_getClass("WKWebView");
  if (lVar1 != 0) {
    uVar2 = _objc_getClass("WKWebView");
    IVar3 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar3,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar2,
               "initWithFrame:configuration:",FUN_0000c764,&DAT_000214d8);
  }
  lVar1 = _objc_getClass("WKPreferences");
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = _objc_getClass("WKPreferences");
  IVar3 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar3,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar2,
             "_peerConnectionEnabled",FUN_0000c8a4,&DAT_000214e0);
  IVar3 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar3,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",uVar2,
             "_webRTCLegacyAPIEnabled",FUN_0000c8b0,&DAT_000214e8);
  return 0;
}

// --- HookWKWebRTCIPAddress @ 0xc8bc (0xc8bc-0xca07 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* HookWKWebRTCIPAddress(HKSubstitutor*) */

undefined8 HookWKWebRTCIPAddress(HKSubstitutor *param_1)

{
  long lVar1;
  ID IVar2;
  
  lVar1 = _objc_getClass("RTCConfiguration");
  if (lVar1 != 0) {
    IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
               "setIceServers:",FUN_0000ca24,&DAT_000214f0);
  }
  lVar1 = _objc_getClass("RTCNetworkManager");
  if (lVar1 != 0) {
    IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor")
    ;
    HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
              (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
               "localIPAddress",FUN_0000cb04,&DAT_000214f8);
  }
  lVar1 = _objc_getClass("RTCPeerConnection");
  if (lVar1 == 0) {
    return 0;
  }
  IVar2 = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (IVar2,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
             "setConfiguration:",FUN_0000cb10,&DAT_00021500);
  return 0;
}

// --- switchWebGLEnable @ 0xd324 (0xd324-0xd32f inclusive) ---
/* switchWebGLEnable(bool) */

void switchWebGLEnable(bool param_1)

{
  _isGLEnabled = param_1;
  return;
}

// --- Anna_HookWKWebView @ 0xd330 (0xd330-0xd3b3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Anna_HookWKWebView(HKSubstitutor*) */

undefined8 Anna_HookWKWebView(HKSubstitutor *param_1)

{
  long lVar1;
  ID self;
  
  lVar1 = _objc_getClass("WKPreferences");
  if (lVar1 == 0) {
    return 0;
  }
  self = HKSubstitutor::defaultSubstitutor((ID)&_OBJC_CLASS___HKSubstitutor,"defaultSubstitutor");
  HKSubstitutor::hookMessageInClass_withSelector_withReplacement_outOldPtr_
            (self,"hookMessageInClass:withSelector:withReplacement:outOldPtr:",lVar1,
             "setWebGLEnabled:",FUN_0000d3c8,&DAT_00021550);
  return 0;
}
