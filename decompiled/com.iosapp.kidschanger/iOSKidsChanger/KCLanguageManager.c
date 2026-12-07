// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      KCLanguageManager
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_c93341aa41d4845c124d71b2e59291db6c90fb87a4314759718f03491430e2d1
// ============================================================================
// --- KCLanguageManager::shared @ 0x100006618 (0x100006618-0x10000668b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID KCLanguageManager::shared(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_100034188;
  local_30 = 0xc0000000;
  local_28 = FUN_10000668c;
  puStack_20 = &DAT_100034338;
  if (DAT_100043538 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_100043538,&local_38);
  }
  return DAT_100043530;
}

// --- KCLanguageManager::init @ 0x1000066b4 (0x1000066b4-0x10000677f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

ID KCLanguageManager::init(ID param_1,SEL param_2)

{
  cfstringStruct *pcVar1;
  ID self;
  ID IVar2;
  cfstringStruct *pcVar3;
  ID local_40;
  class_t *pcStack_38;
  
  pcStack_38 = &objc::class_t::KCLanguageManager;
  local_40 = param_1;
  self = NSObject::init((ID)&local_40,"init");
  if (self != 0) {
    IVar2 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
    pcVar3 = (cfstringStruct *)NSUserDefaults::stringForKey_(IVar2,&cf_kSavedLanguageKey);
    pcVar1 = &cf_vi;
    if (pcVar3 != (cfstringStruct *)0x0) {
      pcVar1 = pcVar3;
    }
    *(cfstringStruct **)(self + 0x10) = pcVar1;
    IVar2 = NSObject::loadLocalizationForLanguage_(self,*(undefined8 *)(self + 0x10));
    *(ID *)(self + 8) = IVar2;
  }
  return self;
}

// --- KCLanguageManager::loadLocalizationForLanguage: @ 0x100006780 (0x100006780-0x100007863 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KCLanguageManager::loadLocalizationForLanguage_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID IVar1;
  cfstringStruct *local_b70;
  cfstringStruct *pcStack_b68;
  cfstringStruct *local_b60;
  cfstringStruct *pcStack_b58;
  cfstringStruct *local_b50;
  cfstringStruct *pcStack_b48;
  cfstringStruct *local_b40;
  cfstringStruct *pcStack_b38;
  cfstringStruct *local_b30;
  cfstringStruct *pcStack_b28;
  cfstringStruct *local_b20;
  cfstringStruct *pcStack_b18;
  cfstringStruct *local_b10;
  cfstringStruct *pcStack_b08;
  cfstringStruct *local_b00;
  cfstringStruct *pcStack_af8;
  cfstringStruct *local_af0;
  cfstringStruct *pcStack_ae8;
  cfstringStruct *local_ae0;
  cfstringStruct *pcStack_ad8;
  cfstringStruct *local_ad0;
  cfstringStruct *pcStack_ac8;
  cfstringStruct *local_ac0;
  cfstringStruct *pcStack_ab8;
  cfstringStruct *local_ab0;
  cfstringStruct *pcStack_aa8;
  cfstringStruct *local_aa0;
  cfstringStruct *pcStack_a98;
  cfstringStruct *local_a90;
  cfstringStruct *pcStack_a88;
  cfstringStruct *local_a80;
  cfstringStruct *pcStack_a78;
  cfstringStruct *local_a70;
  cfstringStruct *pcStack_a68;
  cfstringStruct *local_a60;
  cfstringStruct *pcStack_a58;
  cfstringStruct *local_a50;
  cfstringStruct *pcStack_a48;
  cfstringStruct *local_a40;
  cfstringStruct *pcStack_a38;
  cfstringStruct *local_a30;
  cfstringStruct *pcStack_a28;
  cfstringStruct *local_a20;
  cfstringStruct *pcStack_a18;
  cfstringStruct *local_a10;
  cfstringStruct *pcStack_a08;
  cfstringStruct *local_a00;
  cfstringStruct *pcStack_9f8;
  cfstringStruct *local_9f0;
  cfstringStruct *pcStack_9e8;
  cfstringStruct *local_9e0;
  cfstringStruct *pcStack_9d8;
  cfstringStruct *local_9d0;
  cfstringStruct *pcStack_9c8;
  cfstringStruct *local_9c0;
  cfstringStruct *pcStack_9b8;
  cfstringStruct *local_9b0;
  cfstringStruct *pcStack_9a8;
  cfstringStruct *local_9a0;
  cfstringStruct *pcStack_998;
  cfstringStruct *local_990;
  cfstringStruct *pcStack_988;
  cfstringStruct *local_980;
  cfstringStruct *local_978;
  cfstringStruct *local_970;
  cfstringStruct *local_968;
  cfstringStruct *local_960;
  cfstringStruct *local_958;
  cfstringStruct *local_950;
  cfstringStruct *local_948;
  cfstringStruct *local_940;
  cfstringStruct *local_938;
  cfstringStruct *local_930;
  cfstringStruct *local_928;
  cfstringStruct *local_920;
  cfstringStruct *local_918;
  cfstringStruct *local_910;
  cfstringStruct *local_908;
  cfstringStruct *local_900;
  cfstringStruct *local_8f8;
  cfstringStruct *local_8f0;
  cfstringStruct *local_8e8;
  cfstringStruct *local_8e0;
  cfstringStruct *local_8d8;
  cfstringStruct *local_8d0;
  cfstringStruct *local_8c8;
  cfstringStruct *local_8c0;
  cfstringStruct *local_8b8;
  cfstringStruct *local_8b0;
  cfstringStruct *local_8a8;
  cfstringStruct *local_8a0;
  cfstringStruct *local_898;
  cfstringStruct *local_890;
  cfstringStruct *local_888;
  cfstringStruct *local_880;
  cfstringStruct *local_878;
  cfstringStruct *local_870;
  cfstringStruct *local_868;
  cfstringStruct *local_860;
  cfstringStruct *local_858;
  cfstringStruct *local_850;
  cfstringStruct *local_848;
  cfstringStruct *local_840;
  cfstringStruct *local_838;
  cfstringStruct *local_830;
  cfstringStruct *local_828;
  cfstringStruct *local_820;
  cfstringStruct *local_818;
  cfstringStruct *local_810;
  cfstringStruct *local_808;
  cfstringStruct *local_800;
  cfstringStruct *local_7f8;
  cfstringStruct *local_7f0;
  cfstringStruct *local_7e8;
  cfstringStruct *local_7e0;
  cfstringStruct *local_7d8;
  cfstringStruct *local_7d0;
  cfstringStruct *local_7c8;
  cfstringStruct *local_7c0;
  cfstringStruct *local_7b8;
  cfstringStruct *local_7b0;
  cfstringStruct *local_7a8;
  cfstringStruct *local_7a0;
  cfstringStruct *local_798;
  cfstringStruct *local_790;
  cfstringStruct *local_788;
  cfstringStruct *local_780;
  cfstringStruct *local_778;
  cfstringStruct *local_770;
  cfstringStruct *local_768;
  cfstringStruct *local_760;
  cfstringStruct *local_758;
  cfstringStruct *local_750;
  cfstringStruct *local_748;
  cfstringStruct *local_740;
  cfstringStruct *local_738;
  cfstringStruct *local_730;
  cfstringStruct *local_728;
  cfstringStruct *local_720;
  cfstringStruct *local_718;
  cfstringStruct *local_710;
  cfstringStruct *local_708;
  cfstringStruct *local_700;
  cfstringStruct *local_6f8;
  cfstringStruct *local_6f0;
  cfstringStruct *local_6e8;
  cfstringStruct *local_6e0;
  cfstringStruct *local_6d8;
  cfstringStruct *local_6d0;
  cfstringStruct *local_6c8;
  cfstringStruct *local_6c0;
  cfstringStruct *local_6b8;
  cfstringStruct *local_6b0;
  cfstringStruct *local_6a8;
  cfstringStruct *local_6a0;
  cfstringStruct *local_698;
  cfstringStruct *local_690;
  cfstringStruct *local_688;
  cfstringStruct *local_680;
  cfstringStruct *local_678;
  cfstringStruct *local_670;
  cfstringStruct *local_668;
  cfstringStruct *local_660;
  cfstringStruct *local_658;
  cfstringStruct *local_650;
  cfstringStruct *local_648;
  cfstringStruct *local_640;
  cfstringStruct *local_638;
  cfstringStruct *local_630;
  cfstringStruct *local_628;
  cfstringStruct *local_620;
  cfstringStruct *local_618;
  cfstringStruct *local_610;
  cfstringStruct *local_608;
  cfstringStruct *local_600;
  cfstringStruct *local_5f8;
  cfstringStruct *local_5f0;
  cfstringStruct *local_5e8;
  cfstringStruct *local_5e0;
  cfstringStruct *local_5d8;
  cfstringStruct *local_5d0;
  cfstringStruct *local_5c8;
  cfstringStruct *local_5c0;
  cfstringStruct *local_5b8;
  cfstringStruct *local_5b0;
  cfstringStruct *local_5a8;
  cfstringStruct *local_5a0;
  cfstringStruct *local_598;
  cfstringStruct *local_590;
  cfstringStruct *local_588;
  cfstringStruct *local_580;
  cfstringStruct *local_578;
  cfstringStruct *local_570;
  cfstringStruct *local_568;
  cfstringStruct *local_560;
  cfstringStruct *local_558;
  cfstringStruct *local_550;
  cfstringStruct *local_548;
  cfstringStruct *local_540;
  cfstringStruct *local_538;
  cfstringStruct *local_530;
  cfstringStruct *local_528;
  cfstringStruct *local_520;
  cfstringStruct *local_518;
  cfstringStruct *local_510;
  cfstringStruct *local_508;
  cfstringStruct *local_500;
  cfstringStruct *local_4f8;
  cfstringStruct *local_4f0;
  cfstringStruct *local_4e8;
  cfstringStruct *local_4e0;
  cfstringStruct *local_4d8;
  cfstringStruct *local_4d0;
  cfstringStruct *local_4c8;
  cfstringStruct *local_4c0;
  cfstringStruct *local_4b8;
  cfstringStruct *local_4b0;
  cfstringStruct *local_4a8;
  cfstringStruct *local_4a0;
  cfstringStruct *local_498;
  cfstringStruct *local_490;
  cfstringStruct *local_488;
  cfstringStruct *local_480;
  cfstringStruct *local_478;
  cfstringStruct *local_470;
  cfstringStruct *local_468;
  cfstringStruct *local_460;
  cfstringStruct *local_458;
  cfstringStruct *local_450;
  cfstringStruct *local_448;
  cfstringStruct *local_440;
  cfstringStruct *local_438;
  cfstringStruct *local_430;
  cfstringStruct *local_428;
  cfstringStruct *local_420;
  cfstringStruct *local_418;
  cfstringStruct *local_410;
  cfstringStruct *local_408;
  cfstringStruct *local_400;
  cfstringStruct *local_3f8;
  cfstringStruct *local_3f0;
  cfstringStruct *local_3e8;
  cfstringStruct *local_3e0;
  cfstringStruct *local_3d8;
  cfstringStruct *local_3d0;
  cfstringStruct *local_3c8;
  cfstringStruct *local_3c0;
  cfstringStruct *local_3b8;
  cfstringStruct *local_3b0;
  cfstringStruct *local_3a8;
  cfstringStruct *local_3a0;
  cfstringStruct *local_398;
  cfstringStruct *local_390;
  cfstringStruct *local_388;
  cfstringStruct *local_380;
  cfstringStruct *local_378;
  cfstringStruct *local_370;
  cfstringStruct *local_368;
  cfstringStruct *local_360;
  cfstringStruct *local_358;
  cfstringStruct *local_350;
  cfstringStruct *local_348;
  cfstringStruct *local_340;
  cfstringStruct *local_338;
  cfstringStruct *local_330;
  cfstringStruct *local_328;
  cfstringStruct *local_320;
  cfstringStruct *local_318;
  cfstringStruct *local_310;
  cfstringStruct *local_308;
  cfstringStruct *local_300;
  cfstringStruct *local_2f8;
  cfstringStruct *local_2f0;
  cfstringStruct *local_2e8;
  cfstringStruct *local_2e0;
  cfstringStruct *local_2d8;
  cfstringStruct *local_2d0;
  cfstringStruct *local_2c8;
  cfstringStruct *local_2c0;
  cfstringStruct *local_2b8;
  cfstringStruct *local_2b0;
  cfstringStruct *local_2a8;
  cfstringStruct *local_2a0;
  cfstringStruct *local_298;
  cfstringStruct *local_290;
  cfstringStruct *local_288;
  cfstringStruct *local_280;
  cfstringStruct *local_278;
  cfstringStruct *local_270;
  cfstringStruct *local_268;
  cfstringStruct *local_260;
  cfstringStruct *local_258;
  cfstringStruct *local_250;
  cfstringStruct *local_248;
  cfstringStruct *local_240;
  cfstringStruct *local_238;
  cfstringStruct *local_230;
  cfstringStruct *local_228;
  cfstringStruct *local_220;
  cfstringStruct *local_218;
  cfstringStruct *local_210;
  cfstringStruct *local_208;
  cfstringStruct *local_200;
  cfstringStruct *local_1f8;
  cfstringStruct *local_1f0;
  cfstringStruct *local_1e8;
  cfstringStruct *local_1e0;
  cfstringStruct *local_1d8;
  cfstringStruct *local_1d0;
  cfstringStruct *local_1c8;
  cfstringStruct *local_1c0;
  cfstringStruct *local_1b8;
  cfstringStruct *local_1b0;
  cfstringStruct *local_1a8;
  cfstringStruct *local_1a0;
  cfstringStruct *local_198;
  cfstringStruct *local_190;
  cfstringStruct *local_188;
  cfstringStruct *local_180;
  cfstringStruct *local_178;
  cfstringStruct *local_170;
  cfstringStruct *local_168;
  cfstringStruct *local_160;
  cfstringStruct *local_158;
  cfstringStruct *local_150;
  cfstringStruct *local_148;
  cfstringStruct *local_140;
  cfstringStruct *local_138;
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
  cfstringStruct *local_d0;
  cfstringStruct *local_c8;
  cfstringStruct *local_c0;
  cfstringStruct *local_b8;
  cfstringStruct *local_b0;
  cfstringStruct *local_a8;
  cfstringStruct *local_a0;
  cfstringStruct *local_98;
  cfstringStruct *local_90;
  cfstringStruct *local_88;
  ID IStack_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000341a0;
  local_90 = &cf_en;
  local_600 = &cf_H_DASH;
  local_5f8 = &cf_H_RRS;
  local_348 = &cf_Home;
  local_340 = &cf_RRSManager;
  local_5f0 = &cf_H_UTILS;
  local_5e8 = &cf_H_SETTINGS;
  local_338 = &cf_Utilities;
  local_330 = &cf_Settings;
  local_5e0 = &cf_TARGET_APPLICATION;
  local_5d8 = &cf_SELECT_APPLICATION;
  local_328 = &cf_TARGETAPPLICATION;
  local_320 = &cf_SelectApplication;
  local_5d0 = &cf_SELECTED_NONE;
  local_5c8 = &cf_DEVICE_TOOLS;
  local_318 = &cf_Selected_None;
  local_310 = &cf_DEVICETOOLS;
  local_5c0 = &cf_WIPE;
  local_5b8 = &cf_FAKE;
  local_308 = &cf_Wipe;
  local_300 = &cf_Fake;
  local_5b0 = &cf_ONE_CLICK;
  local_5a8 = &cf_CURRENT_IP;
  local_2f8 = &cf_OneClick;
  local_2f0 = &cf_CurrentIP_;
  local_5a0 = &cf_CHECK_IP;
  local_598 = &cf_LOCATION_DATA;
  local_2e8 = &cf_CheckIPAddress;
  local_2e0 = &cf_LOCATION_DATA;
  local_590 = &cf_ENTER_COORDINATE;
  local_588 = &cf_APPLY_LOCATION;
  local_2d8 = &cf_EnterCoordinate___;
  local_2d0 = &cf_ApplyLocation;
  local_580 = &cf_BACKUP_NAME;
  local_578 = &cf_BACKUP_NOW;
  local_2c8 = &cf_Note___;
  local_2c0 = &cf_BackupNow;
  local_570 = &cf_TOTAL;
  local_568 = &cf_RESTORE;
  local_2b8 = &cf_Total__lu;
  local_2b0 = &cf_Restore__lu;
  local_560 = &cf_SELECTED;
  local_558 = &cf_GET_ALL_RRS;
  local_2a8 = &cf_Selected_N_A;
  local_2a0 = &cf_GetAllRRS;
  local_550 = &cf_RESTORE_RRS;
  local_548 = &cf_SAVE_RRS;
  local_298 = &cf_RestoreRRS;
  local_290 = &cf_SaveRRS;
  local_540 = &cf_REMOVE_RRS;
  local_538 = &cf_EXECUTE_AUTO_RRS;
  local_288 = &cf_RemoveRRS;
  local_280 = &cf_ExecuteAutoRRS;
  local_530 = &cf_AUTO_SAVE;
  local_528 = &cf_SEARCH_PLACEHOLDER;
  local_278 = &cf_AutoSave;
  local_270 = &cf_SearchbyCommentsorBundleID___;
  local_268 = &cf__;
  local_260 = &cf_SelectDate;
  local_258 = &cf_Filter;
  local_250 = &cf_ACCOUNTSETTINGS;
  local_248 = &cf_Username;
  local_240 = &cf_Password;
  local_238 = &cf_Status___;
  local_230 = &cf_Ready;
  local_228 = &cf_LoggedIn;
  local_220 = &cf_Login;
  local_218 = &cf__;
  local_210 = &cf_ActiveDevice;
  local_208 = &cf_AuthoriseDevice;
  local_200 = &cf__;
  local_1f8 = &::cf__;
  local_1f0 = &::cf_L_;
  local_1e8 = &::cf_L_;
  local_1e0 = &::cf__;
  local_1d8 = &::cf_L_;
  local_1d0 = &::cf__;
  local_1c8 = &::cf_L_;
  local_1c0 = &cf__;
  local_1b8 = &cf_<;
  local_1b0 = &::cf__;
  local_1a8 = &cf__4;
  local_1a0 = &cf_Extensions;
  local_198 = &cf_Showstatusbar;
  local_190 = &cf_Alwaysonscreen;
  local_188 = &cf_Hideallalert;
  local_180 = &cf_WebRTCblock;
  local_178 = &cf_ReplaceCamera;
  local_170 = &cf_Blockopencountry;
  local_168 = &cf_Entercountrycode_e_g_US_VN____;
  local_160 = &cf_MainOptions;
  local_158 = &cf_Configurations;
  local_150 = &cf_AdvancedOptions;
  local_148 = &cf_SetModels_;
  local_140 = &cf_SetiOSversions_;
  local_138 = &cf_RandomFakeInfo;
  local_130 = &cf_UnSelect;
  local_128 = &cf_Setstart;
  local_120 = &cf_Setend;
  local_118 = &cf_Now_selectend;
  local_110 = &cf_ProofDevice;
  local_108 = &cf_BypassATC;
  local_100 = &cf_BypassJB;
  local_f8 = &cf_ProofByIP;
  local_f0 = &cf_ProofTimeZone;
  local_e8 = &cf_ProofLanguage;
  local_e0 = &cf_ProofIDFA;
  local_d8 = &cf_ProofScreen;
  local_d0 = &cf_ProofLTE;
  local_c0 = &cf_Cancel;
  local_b8 = &cf_Done;
  local_b0 = &cf_Error;
  local_a8 = &cf_Success;
  local_a0 = &cf_Warning;
  local_98 = &cf_Loading___;
  local_520 = &cf_DATE_FILTER;
  local_518 = &cf_DATE_SELECT;
  local_510 = &cf_FILTER;
  local_508 = &cf_ACCOUNT_SETTINGS;
  local_500 = &cf_USERNAME;
  local_4f8 = &cf_PASSWORD;
  local_4f0 = &cf_STATUS;
  local_4e8 = &cf_STATUS_READY;
  local_4e0 = &cf_STATUS_LOGGED_IN;
  local_4d8 = &cf_LOGIN;
  local_4d0 = &cf_LOGIN_PROCESS;
  local_4c8 = &cf_ACTIVE_DEVICE;
  local_4c0 = &cf_AUTHORISE_DEVICE;
  local_4b8 = &cf_FETCHING_LICENSE;
  local_4b0 = &cf_FETCHING_KEYS;
  local_4a8 = &cf_LICENSE_NOT_FOUND;
  local_4a0 = &cf_LICENSE_INVALID;
  local_498 = &cf_PLEASE_LOGIN_FIRST;
  local_490 = &cf_CONNECTION_ERROR;
  local_488 = &cf_ACTIVE_SUCCESS;
  local_480 = &cf_ACTIVE_ERROR;
  local_478 = &cf_AUTHORISING;
  local_470 = &cf_AUTHORISED_SUCCESS;
  local_468 = &cf_AUTHORISED_FAILED;
  local_460 = &cf_DAEMON_NO_RESPONSE;
  local_458 = &cf_EXTENSIONS;
  local_450 = &cf_SHOW_STATUS_BAR;
  local_448 = &cf_ALWAYS_ON_SCREEN;
  local_440 = &cf_HIDE_ALL_ALERT;
  local_438 = &cf_WEBRTC_BLOCK;
  local_430 = &cf_REPLACE_CAMERA;
  local_428 = &cf_BLOCK_OPEN_COUNTRY;
  local_420 = &cf_ENTER_COUNTRY_CODE;
  local_418 = &cf_MAIN_OPTIONS;
  local_410 = &cf_CONFIGURATIONS;
  local_408 = &cf_ADVANCED_OPTIONS;
  local_400 = &cf_SET_MODELS;
  local_3f8 = &cf_SET_IOS_VERSIONS;
  local_3f0 = &cf_RANDOM_FAKE_INFO;
  local_3e8 = &cf_UN_SELECT;
  local_3e0 = &cf_SET_START;
  local_3d8 = &cf_SET_END;
  local_3d0 = &cf_LET_SET_END;
  local_3c8 = &cf_PROOF_DEVICE;
  local_3c0 = &cf_BYPASS_ATC;
  local_3b8 = &cf_BYPASS_JB;
  local_3b0 = &cf_PROOF_BY_IP;
  local_3a8 = &cf_PROOF_TIMEZONE;
  local_3a0 = &cf_PROOF_LANGUAGE;
  local_398 = &cf_PROOF_IDFA;
  local_390 = &cf_PROOF_SCREEN;
  local_388 = &cf_PROOF_LTE;
  local_380 = &cf_OK;
  local_c8 = &cf_OK;
  local_378 = &cf_CANCEL;
  local_370 = &cf_DONE;
  local_368 = &cf_ERROR;
  local_360 = &cf_SUCCESS;
  local_358 = &cf_WARNING;
  local_350 = &cf_LOADING;
  IStack_80 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&local_348,&local_600,0x57);
  local_b70 = &cf_H_DASH;
  pcStack_b68 = &cf_H_RRS;
  local_b60 = &cf_H_UTILS;
  pcStack_b58 = &cf_H_SETTINGS;
  local_b50 = &cf_TARGET_APPLICATION;
  pcStack_b48 = &cf_SELECT_APPLICATION;
  local_b40 = &cf_SELECTED_NONE;
  pcStack_b38 = &cf_DEVICE_TOOLS;
  local_b30 = &cf_WIPE;
  pcStack_b28 = &cf_FAKE;
  local_b20 = &cf_ONE_CLICK;
  pcStack_b18 = &cf_CURRENT_IP;
  local_b10 = &cf_CHECK_IP;
  pcStack_b08 = &cf_LOCATION_DATA;
  local_b00 = &cf_ENTER_COORDINATE;
  pcStack_af8 = &cf_APPLY_LOCATION;
  local_af0 = &cf_BACKUP_NAME;
  pcStack_ae8 = &cf_BACKUP_NOW;
  local_ae0 = &cf_TOTAL;
  pcStack_ad8 = &cf_RESTORE;
  local_ad0 = &cf_SELECTED;
  pcStack_ac8 = &cf_GET_ALL_RRS;
  local_ac0 = &cf_RESTORE_RRS;
  pcStack_ab8 = &cf_SAVE_RRS;
  local_ab0 = &cf_REMOVE_RRS;
  pcStack_aa8 = &cf_EXECUTE_AUTO_RRS;
  local_aa0 = &cf_AUTO_SAVE;
  pcStack_a98 = &cf_SEARCH_PLACEHOLDER;
  local_a90 = &cf_DATE_FILTER;
  pcStack_a88 = &cf_DATE_SELECT;
  local_a80 = &cf_FILTER;
  pcStack_a78 = &cf_ACCOUNT_SETTINGS;
  local_a70 = &cf_USERNAME;
  pcStack_a68 = &cf_PASSWORD;
  local_a60 = &cf_STATUS;
  pcStack_a58 = &cf_STATUS_READY;
  local_a50 = &cf_STATUS_LOGGED_IN;
  pcStack_a48 = &cf_LOGIN;
  local_a40 = &cf_LOGIN_PROCESS;
  pcStack_a38 = &cf_ACTIVE_DEVICE;
  local_a30 = &cf_AUTHORISE_DEVICE;
  pcStack_a28 = &cf_FETCHING_LICENSE;
  local_a20 = &cf_FETCHING_KEYS;
  pcStack_a18 = &cf_LICENSE_NOT_FOUND;
  local_a10 = &cf_LICENSE_INVALID;
  pcStack_a08 = &cf_PLEASE_LOGIN_FIRST;
  local_a00 = &cf_CONNECTION_ERROR;
  pcStack_9f8 = &cf_ACTIVE_SUCCESS;
  local_9f0 = &cf_ACTIVE_ERROR;
  pcStack_9e8 = &cf_AUTHORISING;
  local_9e0 = &cf_AUTHORISED_SUCCESS;
  pcStack_9d8 = &cf_AUTHORISED_FAILED;
  local_9d0 = &cf_DAEMON_NO_RESPONSE;
  pcStack_9c8 = &cf_EXTENSIONS;
  local_9c0 = &cf_SHOW_STATUS_BAR;
  pcStack_9b8 = &cf_ALWAYS_ON_SCREEN;
  local_9b0 = &cf_HIDE_ALL_ALERT;
  pcStack_9a8 = &cf_WEBRTC_BLOCK;
  local_88 = &cf_vi;
  local_8b8 = &cf_T;
  local_8b0 = &cf_Q;
  local_8a8 = &cf_T;
  local_8a0 = &cf_C;
  local_898 = &cf_N;
  local_890 = &cf_C;
  local_888 = &cf_format_s_;
  local_880 = &cf_C;
  local_878 = &cf_X;
  local_870 = &cf_I;
  local_868 = &cf_T;
  local_860 = &cf_I;
  local_858 = &cf_K;
  local_850 = &cf_V;
  local_848 = &cf_N;
  local_840 = &cf__;
  local_838 = &cf_G;
  local_830 = &cf_L;
  local_828 = &cf_T;
  local_820 = &cf_format_s_;
  local_818 = &cf_format_s_;
  local_810 = &cf_L;
  local_808 = &cf_K;
  local_800 = &cf_L;
  local_7f8 = &cf_X;
  local_7f0 = &cf_R;
  local_7e8 = &cf_T;
  local_7e0 = &cf_T;
  local_7d8 = &cf__;
  local_7d0 = &cf_C;
  local_7c8 = &cf_B;
  local_7c0 = &cf_C;
  local_7b8 = &cf_T;
  local_7b0 = &cf_M;
  local_7a8 = &cf_T;
  local_7a0 = &cf_S;
  local_798 = &cf_format_s_;
  local_790 = &cf_n;
  local_788 = &cf__;
  local_780 = &cf_K;
  local_778 = &cf_X;
  local_770 = &cf__;
  local_768 = &::cf__;
  local_760 = &::cf_L_;
  local_758 = &::cf_L_;
  local_750 = &::cf__;
  local_748 = &::cf_L_;
  local_740 = &::cf__;
  local_738 = &::cf_L_;
  local_730 = &cf__;
  local_728 = &cf_<;
  local_720 = &::cf__;
  local_718 = &cf__4;
  local_710 = &cf_T;
  local_708 = &cf_H;
  local_700 = &cf_L;
  local_6f8 = &cf_n;
  local_6f0 = &cf_C;
  local_9a0 = &cf_REPLACE_CAMERA;
  pcStack_998 = &cf_BLOCK_OPEN_COUNTRY;
  local_6e8 = &cf_T;
  local_6e0 = &cf_C;
  local_990 = &cf_ENTER_COUNTRY_CODE;
  pcStack_988 = &cf_MAIN_OPTIONS;
  local_6d8 = &cf_N;
  local_6d0 = &cf_C;
  local_980 = &cf_CONFIGURATIONS;
  local_978 = &cf_ADVANCED_OPTIONS;
  local_6c8 = &cf_T;
  local_6c0 = &cf_C;
  local_970 = &cf_SET_MODELS;
  local_6b8 = &cf_C;
  local_968 = &cf_SET_IOS_VERSIONS;
  local_6b0 = &cf_P;
  local_960 = &cf_RANDOM_FAKE_INFO;
  local_6a8 = &cf_T;
  local_958 = &cf_UN_SELECT;
  local_6a0 = &cf_C;
  local_950 = &cf_SET_START;
  local_698 = &cf_i;
  local_948 = &cf_SET_END;
  local_690 = &cf_i;
  local_940 = &cf_LET_SET_END;
  local_688 = &cf_H;
  local_938 = &cf_PROOF_DEVICE;
  local_680 = &cf_C;
  local_930 = &cf_BYPASS_ATC;
  local_678 = &cf_V;
  local_928 = &cf_BYPASS_JB;
  local_670 = &cf_n;
  local_920 = &cf_PROOF_BY_IP;
  local_668 = &cf_F;
  local_918 = &cf_PROOF_TIMEZONE;
  local_660 = &cf_C;
  local_910 = &cf_PROOF_LANGUAGE;
  local_658 = &cf_C;
  local_908 = &cf_PROOF_IDFA;
  local_650 = &cf_T;
  local_900 = &cf_PROOF_SCREEN;
  local_648 = &cf_T;
  local_8f8 = &cf_PROOF_LTE;
  local_640 = &cf_C;
  local_8f0 = &cf_OK;
  local_638 = &cf_n;
  local_8e8 = &cf_CANCEL;
  local_630 = &cf_H;
  local_8e0 = &cf_DONE;
  local_628 = &cf_Xong;
  local_8d8 = &cf_ERROR;
  local_620 = &cf_L;
  local_8d0 = &cf_SUCCESS;
  local_618 = &cf_T;
  local_8c8 = &cf_WARNING;
  local_610 = &cf_C;
  local_8c0 = &cf_LOADING;
  local_608 = &cf_a;
  local_78 = NSDictionary::dictionaryWithObjects_forKeys_count_
                       ((ID)&_OBJC_CLASS___NSDictionary,&local_8b8,&local_b70,0x57);
  self = NSDictionary::dictionaryWithObjects_forKeys_count_
                   ((ID)&_OBJC_CLASS___NSDictionary,&IStack_80,&local_90,2);
  IVar1 = NSDictionary::objectForKeyedSubscript_(self,param_3);
  if (IVar1 == 0) {
    IVar1 = NSDictionary::objectForKeyedSubscript_(self,&cf_vi);
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar1;
}

// --- KCLanguageManager::switchLanguage: @ 0x100007864 (0x100007864-0x10000793f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void KCLanguageManager::switchLanguage_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  
  if ((param_3 != 0) && (IVar1 = objc_stub::length(param_3), IVar1 != 0)) {
    IVar1 = objc_stub::isEqualToString_(*(ID *)(param_1 + 0x10),param_3);
    if ((IVar1 & 1) == 0) {
      *(ID *)(param_1 + 0x10) = param_3;
      IVar1 = loadLocalizationForLanguage_(param_1,param_3);
      uVar2 = *(undefined8 *)(param_1 + 8);
      *(ID *)(param_1 + 8) = IVar1;
      IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults,uVar2);
      NSUserDefaults::setObject_forKey_(IVar1,param_3,&cf_kSavedLanguageKey);
      IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
      NSUserDefaults::synchronize(IVar1);
    }
  }
  return;
}

// --- KCLanguageManager::localizedStringForKey: @ 0x100007940 (0x100007940-0x1000079bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID KCLanguageManager::localizedStringForKey_(ID param_1,SEL param_2,ID param_3)

{
  cfstringStruct *pcVar1;
  cfstringStruct *pcVar2;
  
  if (param_3 == 0) {
    pcVar2 = &cf___;
  }
  else {
    pcVar1 = (cfstringStruct *)objc_stub::objectForKeyedSubscript_(*(ID *)(param_1 + 8),param_3);
    pcVar2 = (cfstringStruct *)param_3;
    if (pcVar1 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar1;
    }
  }
  return (ID)pcVar2;
}

// --- KCLanguageManager::localizedStringWithFormat:arguments: @ 0x1000079bc (0x1000079bc-0x100007a1f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCLanguageManager::localizedStringWithFormat_arguments_
             (ID param_1,SEL param_2,ID param_3,char *param_4)

{
  ID IVar1;
  ID self;
  cfstringStruct *pcVar2;
  
  IVar1 = localizedStringForKey_(param_1,param_3);
  if (IVar1 == 0) {
    pcVar2 = &cf___;
  }
  else {
    self = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar2 = (cfstringStruct *)NSString::initWithFormat_arguments_(self,IVar1,param_4);
  }
  return (ID)pcVar2;
}

// --- KCLanguageManager::localizedStringForKey:withDefault: @ 0x100007a20 (0x100007a20-0x100007abf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID KCLanguageManager::localizedStringForKey_withDefault_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ID IVar1;
  
  self = localizedStringForKey_(param_1,param_3);
  if ((self == 0) || (IVar1 = objc_stub::isEqualToString_(self,param_3), (int)IVar1 != 0)) {
    if (param_4 != 0) {
      param_3 = param_4;
    }
    self = param_3;
  }
  return self;
}

// --- KCLanguageManager::availableLanguages @ 0x100007ac0 (0x100007ac0-0x100007b33 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID KCLanguageManager::availableLanguages(ID param_1,SEL param_2)

{
  ID IVar1;
  cfstringStruct *local_28;
  cfstringStruct *pcStack_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_1000341a0;
  local_28 = &cf_en;
  pcStack_20 = &cf_vi;
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_28,2);
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return IVar1;
}

// --- KCLanguageManager::languageDisplayName: @ 0x100007b34 (0x100007b34-0x100007c23 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID KCLanguageManager::languageDisplayName_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  cfstringStruct *local_58;
  cfstringStruct *pcStack_50;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1000341a0;
  local_58 = &cf_en;
  pcStack_50 = &cf_vi;
  local_48 = &cf_English;
  pcStack_40 = &cf_T;
  IVar1 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,&local_48,&local_58,2);
  IVar1 = NSDictionary::objectForKeyedSubscript_(IVar1,param_3);
  if (IVar1 != 0) {
    param_3 = IVar1;
  }
  if (*(long *)PTR____stack_chk_guard_1000341a0 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return param_3;
}

// --- KCLanguageManager::currentLanguage @ 0x100007c24 (0x100007c24-0x100007c2b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCLanguageManager::currentLanguage(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- KCLanguageManager::currentLocalization @ 0x100007c2c (0x100007c2c-0x100007c33 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID KCLanguageManager::currentLocalization(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- KCLanguageManager::.cxx_destruct @ 0x100007c34 (0x100007c34-0x100007c6f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void KCLanguageManager::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
