// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      entrypoints_and_ctors
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_896c665f0920b1402158c256abb447a5f0d7ce80aedab8823c7110df516f7f1a, ev_9556456aa57460b182073abb88cbf3b1bdb331cb983f7dd99f96b5e7bd7552e6, ev_afa4cd1683a1421d8c14b3af8e49a1ad4c00eb83f67f49c69de72d5ed0797782
// ============================================================================
// --- entry @ 0x1000219b8 ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 entry(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  undefined **ppuVar9;
  undefined4 in_w6;
  cfstringStruct *self;
  undefined1 uVar10;
  undefined *local_218;
  undefined8 local_210;
  code *local_208;
  undefined *puStack_200;
  cfstringStruct *local_1f8;
  ID local_1f0;
  undefined1 local_1e8;
  undefined *local_1e0;
  undefined8 local_1d8;
  code *local_1d0;
  undefined *puStack_1c8;
  cfstringStruct *local_1c0;
  ID local_1b8;
  undefined1 local_1b0;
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
  undefined1 local_158;
  undefined *local_150;
  undefined8 local_148;
  code *local_140;
  undefined *puStack_138;
  ID local_130;
  undefined *local_128;
  undefined8 local_120;
  code *local_118;
  undefined *puStack_110;
  ID local_108;
  cfstringStruct *local_100;
  ID IStack_f8;
  cfstringStruct *local_f0;
  cfstringStruct *pcStack_e8;
  cfstringStruct *local_e0;
  ID IStack_d8;
  cfstringStruct *local_d0;
  ID IStack_c8;
  cfstringStruct *local_c0;
  ID IStack_b8;
  cfstringStruct *local_b0;
  ID IStack_a8;
  cfstringStruct *local_a0;
  ID IStack_98;
  cfstringStruct *local_90;
  ID IStack_88;
  cfstringStruct *local_80;
  ID IStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  _setuid(0);
  iVar2 = _setgid(0);
  if (param_1 < 3) {
    _objc_alloc_init(&objc::class_t::JC0iTSf04XcICz7cDi);
    _CFRunLoopRun(0);
    goto LAB_100022044;
  }
  uVar3 = _objc_autoreleasePoolPush(iVar2);
  IVar4 = NSProcessInfo::processInfo((ID)&_OBJC_CLASS___NSProcessInfo);
  IVar4 = NSProcessInfo::arguments(IVar4);
  IVar5 = NSProcessInfo::objectAtIndex_(IVar4,1);
  IVar6 = *(ID *)PTR____NSDictionary0___100168120;
  if (DAT_1001a2370 != -1) {
    FUN_1000e6ec0();
  }
  IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_InputKB);
  if ((int)IVar7 != 0) {
    local_128 = PTR___NSConcreteStackBlock_1001683f0;
    local_120 = 0xc2000000;
    local_118 = FUN_100022adc;
    puStack_110 = &DAT_1001690c8;
    local_108 = IVar4;
    FUN_1000229e4(0xb,&local_128);
    goto LAB_100021ad8;
  }
  IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_FakeDevice);
  if ((int)IVar7 == 0) {
    IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_FakeOther);
    if ((int)IVar7 == 0) {
      IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_WipeApp_Luna);
      if ((int)IVar7 == 0) {
        IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_BackupApp);
        if ((int)IVar7 == 0) {
          IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_T503xy9MnBvZMAgK);
          if ((int)IVar7 == 0) {
            IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_BackUpAppLite);
            if ((int)IVar7 == 0) {
              IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_RestoreAppLite);
              if ((int)IVar7 == 0) {
                IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_FixRRSError);
                if ((int)IVar7 == 0) {
                  IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_capture);
                  if ((int)IVar7 == 0) {
                    IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_Appstore);
                    if ((int)IVar7 == 0) {
                      IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_textfull);
                      if ((int)IVar7 == 0) {
                        IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_FLEXON);
                        if ((IVar7 & 1) == 0) {
                          IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_FLEXOFF);
                          if ((int)IVar7 == 0) {
                            IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_RunCMD);
                            if ((int)IVar7 == 0) {
                              IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_GetCMDResponse);
                              if ((int)IVar7 == 0) {
                                IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_Gmail);
                                if ((int)IVar7 == 0) {
                                  IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_VPN);
                                  if ((int)IVar7 == 0) {
                                    IVar7 = NSProcessInfo::isEqualToString_(IVar5,&cf_GetInfo);
                                    if ((int)IVar7 == 0) {
                                      IVar5 = NSProcessInfo::isEqualToString_(IVar5,&cf_TestMove);
                                      if ((int)IVar5 != 0) {
                                        IVar4 = NSProcessInfo::objectAtIndex_(IVar4,2);
                                        IVar4 = NSProcessInfo::componentsSeparatedByString_
                                                          (IVar4,&cf__);
                                        IVar5 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,0);
                                        NSProcessInfo::doubleValue(IVar5);
                                        IVar5 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,1);
                                        NSProcessInfo::doubleValue(IVar5);
                                        IVar5 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,2);
                                        NSProcessInfo::doubleValue(IVar5);
                                        IVar5 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,3);
                                        NSProcessInfo::doubleValue(IVar5);
                                        IVar4 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,4);
                                        NSProcessInfo::doubleValue(IVar4);
                                      }
                                    }
                                    else {
                                      local_188 = NSProcessInfo::objectAtIndex_(IVar4,2);
                                      local_1a8 = PTR___NSConcreteStackBlock_1001683f0;
                                      local_1a0 = 0xc2000000;
                                      local_198 = FUN_100022fec;
                                      puStack_190 = &DAT_1001690c8;
                                      FUN_1000229e4(7,&local_1a8);
                                    }
                                  }
                                  else {
                                    IVar4 = NSProcessInfo::objectAtIndex_(IVar4,2);
                                    IVar4 = NSProcessInfo::boolValue(IVar4);
                                    IVar5 = NEVPNManager::sharedManager
                                                      ((ID)&_OBJC_CLASS___NEVPNManager);
                                    if (IVar5 != 0) {
                                      NEVPNManager::protocolConfiguration(IVar5);
                                      local_180 = PTR___NSConcreteStackBlock_1001683f0;
                                      local_178 = 0xc2000000;
                                      local_170 = FUN_100022ed0;
                                      puStack_168 = &DAT_100169178;
                                      local_158 = (undefined1)IVar4;
                                      local_160 = IVar5;
                                      NEVPNManager::loadFromPreferencesWithCompletionHandler_
                                                (IVar5,&local_180);
                                    }
                                  }
                                }
                                else {
                                  IVar4 = NSProcessInfo::objectAtIndex_(IVar4,2);
                                  IVar4 = NSProcessInfo::componentsSeparatedByString_(IVar4,&cf__);
                                  IVar5 = NSProcessInfo::count(IVar4);
                                  if (2 < IVar5) {
                                    IVar5 = _objc_alloc_init(&objc::class_t::GmailLogin);
                                    IVar7 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,0);
                                    IVar8 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,1);
                                    IVar4 = NSProcessInfo::objectAtIndexedSubscript_(IVar4,2);
                                    GmailLogin::
                                    loginToGmailWithEmail_password_recoveryEmail_completion_
                                              (IVar5,IVar7,IVar8,IVar4,0x100169158,in_w6);
                                  }
                                }
                                goto LAB_100021ad8;
                              }
                              IVar4 = NSProcessInfo::objectAtIndex_(IVar4,2);
                              IVar6 = NSDictionary::dictionaryWithObject_forKey_
                                                ((ID)&_OBJC_CLASS___NSDictionary,IVar4,&cf_cmd);
                              uVar10 = 1;
                              bVar1 = true;
                              self = &cf_commandWithReply;
                            }
                            else {
                              IVar4 = NSProcessInfo::objectAtIndex_(IVar4,2);
                              IVar6 = NSDictionary::dictionaryWithObject_forKey_
                                                ((ID)&_OBJC_CLASS___NSDictionary,IVar4,&cf_cmd);
                              uVar10 = 0;
                              bVar1 = true;
                              self = &cf_commandWithNoReply;
                            }
                            goto LAB_100021f58;
                          }
                          ppuVar9 = &PTR___NSConcreteGlobalBlock_100169138;
                        }
                        else {
                          ppuVar9 = &PTR___NSConcreteGlobalBlock_100169118;
                        }
                        FUN_1000229e4(0x1a,ppuVar9);
                      }
                      else {
                        local_130 = NSProcessInfo::objectAtIndex_(IVar4,2);
                        local_150 = PTR___NSConcreteStackBlock_1001683f0;
                        local_148 = 0xc2000000;
                        local_140 = FUN_100022c60;
                        puStack_138 = &DAT_1001690c8;
                        FUN_1000229e4(0xc,&local_150);
                      }
                    }
                    else {
                      IVar5 = NSProcessInfo::objectAtIndex_(IVar4,2);
                      IVar7 = NSProcessInfo::lowercaseString(IVar5);
                      IVar7 = NSProcessInfo::isEqualToString_(IVar7,&cf_login);
                      if ((int)IVar7 == 0) {
                        IVar4 = NSProcessInfo::lowercaseString(IVar5);
                        IVar4 = NSProcessInfo::isEqualToString_(IVar4,&cf_logout);
                        if ((int)IVar4 == 0) {
                          IVar4 = NSProcessInfo::lowercaseString(IVar5);
                          IVar4 = NSProcessInfo::isEqualToString_(IVar4,&cf_check);
                          if ((int)IVar4 != 0) {
                            IVar4 = NSDistributedNotificationCenter::defaultCenter
                                              ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
                            NSDistributedNotificationCenter::
                            postNotificationName_object_userInfo_deliverImmediately_
                                      (IVar4,&cf_CurrentAppleID,0,0,1);
                          }
                        }
                        else {
                          IVar4 = NSDistributedNotificationCenter::defaultCenter
                                            ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
                          NSDistributedNotificationCenter::
                          postNotificationName_object_userInfo_deliverImmediately_
                                    (IVar4,&cf_LogoutAllID,0,0,1);
                        }
                      }
                      else {
                        IVar4 = NSProcessInfo::objectAtIndex_(IVar4,3);
                        IVar5 = NSDistributedNotificationCenter::defaultCenter
                                          ((ID)&_OBJC_CLASS___NSDistributedNotificationCenter);
                        local_100 = &cf_IDInfo;
                        IStack_f8 = IVar4;
                        IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                          ((ID)&_OBJC_CLASS___NSDictionary,&IStack_f8,&local_100,1);
                        NSDistributedNotificationCenter::
                        postNotificationName_object_userInfo_deliverImmediately_
                                  (IVar5,&cf_SignInByAppleID,0,IVar4,1);
                      }
                    }
LAB_100021ad8:
                    uVar10 = 0;
                    bVar1 = false;
                    self = &cf___;
                  }
                  else {
                    _sleep(1);
                    uVar10 = 0;
                    bVar1 = false;
                    self = &cf_TakeScreen;
                  }
                }
                else {
                  NSProcessInfo::objectAtIndex_(IVar4,2);
                  local_f0 = &cf_stringText;
                  pcStack_e8 = &cf_1;
                  IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_e8,&local_f0,1);
                  bVar1 = false;
                  uVar10 = 1;
                  self = &cf_FixRRSError;
                }
              }
              else {
                IStack_d8 = NSProcessInfo::objectAtIndex_(IVar4,2);
                local_e0 = &cf_fileRRSName;
                IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                  ((ID)&_OBJC_CLASS___NSDictionary,&IStack_d8,&local_e0,1);
                uVar10 = 0;
                bVar1 = false;
                self = &cf_RestoreAppLite;
              }
            }
            else {
              IStack_c8 = NSProcessInfo::objectAtIndex_(IVar4,2);
              local_d0 = &cf_bundleName;
              IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&IStack_c8,&local_d0,1);
              uVar10 = 0;
              bVar1 = false;
              self = &cf_BackUpAppLite;
            }
          }
          else {
            IStack_b8 = NSProcessInfo::objectAtIndex_(IVar4,2);
            local_c0 = &cf_fileName;
            IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&IStack_b8,&local_c0,1);
            uVar10 = 0;
            bVar1 = false;
            self = &cf_T503xy9MnBvZMAgK;
          }
        }
        else {
          IStack_a8 = NSProcessInfo::objectAtIndex_(IVar4,2);
          local_b0 = &cf_bundleName;
          IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&IStack_a8,&local_b0,1);
          uVar10 = 0;
          bVar1 = false;
          self = &cf_BackupApp;
        }
      }
      else {
        IStack_98 = NSProcessInfo::objectAtIndex_(IVar4,2);
        local_a0 = &cf_bundleName;
        IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&IStack_98,&local_a0,1);
        uVar10 = 0;
        bVar1 = false;
        self = &cf_WipeApp_Luna;
      }
    }
    else {
      IStack_88 = NSProcessInfo::objectAtIndex_(IVar4,2);
      local_90 = &cf_info;
      IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                        ((ID)&_OBJC_CLASS___NSDictionary,&IStack_88,&local_90,1);
      uVar10 = 0;
      bVar1 = false;
      self = &cf_FakeOther;
    }
  }
  else {
    IStack_78 = NSProcessInfo::objectAtIndex_(IVar4,2);
    local_80 = &cf_params;
    IVar6 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,&IStack_78,&local_80,1);
    uVar10 = 0;
    bVar1 = false;
    self = &cf_FakeDevice;
  }
LAB_100021f58:
  IVar4 = objc_stub::length((ID)self);
  if (IVar4 != 0) {
    if (bVar1) {
      local_1e0 = PTR___NSConcreteStackBlock_1001683f0;
      local_1d8 = 0xc2000000;
      local_1d0 = FUN_1000230e8;
      puStack_1c8 = &DAT_1001691a8;
      local_1c0 = self;
      local_1b8 = IVar6;
      local_1b0 = uVar10;
      FUN_1000229e4(9,&local_1e0);
    }
    else {
      local_218 = PTR___NSConcreteStackBlock_1001683f0;
      local_210 = 0xc2000000;
      local_208 = FUN_1000231b4;
      puStack_200 = &DAT_1001691a8;
      local_1f8 = self;
      local_1f0 = IVar6;
      local_1e8 = uVar10;
      FUN_1000229e4(8,&local_218);
    }
  }
  _objc_autoreleasePoolPop(uVar3);
LAB_100022044:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

// --- FUN_10002358c @ 0x10002358c ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_10002358c(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
             long param_5)

{
  undefined *puVar1;
  dispatch_queue_t pdVar2;
  ID IVar3;
  undefined8 uVar4;
  ID self;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  undefined8 local_48;
  
  objc_stub::n4segV6U7eB7i1TYdr(*(ID *)(param_5 + 0x20));
  objc_stub::RkAXRDTL2zozIBnd(*(ID *)(param_5 + 0x20));
  objc_stub::laShjOZMIB3aHXFN9i(*(ID *)(param_5 + 0x20));
  objc_stub::xkwmkOvAcowSjDkU(*(ID *)(param_5 + 0x20));
  objc_stub::setD7a19df9c37e5ef_(*(ID *)(param_5 + 0x20),0);
  objc_stub::setDfec27fe49d0077_(*(ID *)(param_5 + 0x20),0);
  pdVar2 = _dispatch_queue_create("com.kids.ipFlagQueue",(dispatch_queue_attr_t)0x0);
  objc_stub::setIpFlagQueue_(*(ID *)(param_5 + 0x20),pdVar2);
  pdVar2 = _dispatch_queue_create("com.kids.center-queue",(dispatch_queue_attr_t)0x0);
  objc_stub::setQueue_KidsCenter_(*(ID *)(param_5 + 0x20),pdVar2);
  objc_stub::setIsGettingIPAddress_(*(ID *)(param_5 + 0x20),0);
  objc_stub::yYw22YBLREg3UKPT59JN_(*(ID *)(param_5 + 0x20),0x4072c00000000000);
  XdDblg0wKba20PgSt4kCy::WtcRn6fGZQYCbPiihAUwU((ID)&objc::class_t::XdDblg0wKba20PgSt4kCy);
  *(cfstringStruct **)(*(long *)(param_5 + 0x20) + 0x50) = &cf_http___v4_kidsautoios_com;
  *(cfstringStruct **)(*(long *)(param_5 + 0x20) + 0x58) = &cf_http___v4_kidsautoios_com_ip;
  *(undefined1 *)(*(long *)(param_5 + 0x20) + 0x4c) = 1;
  *(undefined1 *)(*(long *)(param_5 + 0x20) + 0x4f) = 1;
  IVar3 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar3);
  *(int *)(*(long *)(param_5 + 0x20) + 0x44) = (int)param_3;
  IVar3 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
  UIScreen::bounds(IVar3);
  *(int *)(*(long *)(param_5 + 0x20) + 0x48) = (int)param_4;
  uVar4 = _objc_opt_new(&objc::class_t::VAN7SbuPNrc1uT8j);
  objc_stub::setKSocketServer_(*(ID *)(param_5 + 0x20),uVar4);
  self = *(ID *)(param_5 + 0x20);
  IVar3 = objc_stub::kSocketServer(self);
  objc_stub::setDelegate_(IVar3,self);
  IVar3 = objc_stub::kSocketServer(*(ID *)(param_5 + 0x20));
  objc_stub::startOnPortv2_(IVar3,0xa8e);
  objc_stub::setKCurrentStream_(*(ID *)(param_5 + 0x20),0);
  objc_stub::yE9hRw8JAm4wNG5Ua9(*(ID *)(param_5 + 0x20));
  objc_stub::pZ3iBPorEfiUUIRVEXg(*(ID *)(param_5 + 0x20));
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_68 = PTR___NSConcreteStackBlock_1001683f0;
  local_60 = 0xc2000000;
  local_58 = FUN_100023840;
  puStack_50 = &DAT_100168878;
  local_48 = *(undefined8 *)(param_5 + 0x20);
  _dispatch_async(PTR___dispatch_main_q_100168418,&local_68);
  pdVar2 = _dispatch_get_global_queue(0x21,0);
  local_90 = puVar1;
  local_88 = 0xc2000000;
  local_80 = FUN_1000238d4;
  puStack_78 = &DAT_100168878;
  local_70 = *(undefined8 *)(param_5 + 0x20);
  _dispatch_async(pdVar2,&local_90);
  return 0;
}

// --- FUN_10007aad8 @ 0x10007aad8 ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_unsafeClaimAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_10007aad8(long param_1,ID param_2)

{
  cfstringStruct *pcVar1;
  int iVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  void *pvVar7;
  ulong uVar8;
  cfstringStruct *self;
  long lVar9;
  cfstringStruct *pcVar10;
  undefined *local_2f0;
  undefined8 local_2e8;
  code *local_2e0;
  undefined *puStack_2d8;
  ID local_2d0;
  undefined1 auStack_2c8 [8];
  undefined *local_2c0;
  undefined8 local_2b8;
  code *local_2b0;
  undefined *puStack_2a8;
  ID local_2a0;
  undefined1 auStack_298 [8];
  undefined *local_290;
  undefined8 local_288;
  code *local_280;
  undefined *puStack_278;
  ID local_270;
  undefined1 auStack_268 [8];
  cfstringStruct *local_260;
  cfstringStruct *pcStack_258;
  cfstringStruct *local_250;
  cfstringStruct *pcStack_248;
  cfstringStruct *local_240;
  cfstringStruct *pcStack_238;
  cfstringStruct *local_230;
  cfstringStruct *pcStack_228;
  cfstringStruct *local_220;
  ID IStack_218;
  cfstringStruct *local_210;
  cfstringStruct *pcStack_208;
  cfstringStruct *local_200;
  cfstringStruct *pcStack_1f8;
  cfstringStruct *local_1f0;
  cfstringStruct *pcStack_1e8;
  cfstringStruct *local_1e0;
  ID IStack_1d8;
  cfstringStruct *local_1d0;
  cfstringStruct *pcStack_1c8;
  cfstringStruct *local_1c0;
  ID IStack_1b8;
  cfstringStruct *local_1b0;
  ID IStack_1a8;
  cfstringStruct *local_1a0;
  ID IStack_198;
  cfstringStruct *local_190;
  cfstringStruct *pcStack_188;
  cfstringStruct *local_180;
  ID local_178;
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
  cfstringStruct *local_110;
  cfstringStruct *pcStack_108;
  cfstringStruct *local_100;
  cfstringStruct *pcStack_f8;
  cfstringStruct *local_f0;
  cfstringStruct *pcStack_e8;
  cfstringStruct *local_e0;
  cfstringStruct *pcStack_d8;
  cfstringStruct *local_d0;
  cfstringStruct *pcStack_c8;
  cfstringStruct *local_c0;
  cfstringStruct *pcStack_b8;
  cfstringStruct *local_b0;
  cfstringStruct *pcStack_a8;
  cfstringStruct *local_a0;
  cfstringStruct *pcStack_98;
  cfstringStruct *local_90;
  cfstringStruct *local_88;
  ID IStack_80;
  ID local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  IVar3 = objc_stub::path(param_2);
  IVar4 = objc_stub::query(param_2);
  IVar5 = objc_stub::isEqualToString_(IVar3,&cf__favicon_ico);
  if ((int)IVar5 == 0) {
    IVar5 = objc_stub::isEqualToString_(IVar3,&cf__login);
    if ((int)IVar5 == 0) {
      IVar5 = objc_stub::isEqualToString_(IVar3,&cf__license);
      if ((int)IVar5 == 0) {
        IVar5 = objc_stub::isEqualToString_(IVar3,&cf__proofdevice);
        if ((int)IVar5 == 0) {
          IVar5 = objc_stub::isEqualToString_(IVar3,&cf__bypassjb);
          if ((int)IVar5 == 0) {
            IVar5 = objc_stub::isEqualToString_(IVar3,&cf__bypassatc);
            if ((int)IVar5 == 0) {
              IVar5 = objc_stub::isEqualToString_(IVar3,&cf__airplane);
              if ((int)IVar5 == 0) {
                IVar5 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                uVar8 = FUN_10007cc64(IVar5);
                if ((uVar8 & 1) == 0) {
                  local_170 = &cf_status;
                  pcStack_168 = &cf_please_login;
                  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_168,&local_170,1);
                  IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                                    ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
                }
                else {
                  IVar5 = objc_stub::isEqualToString_(IVar3,&cf__openapp);
                  if ((int)IVar5 == 0) {
                    IVar5 = objc_stub::isEqualToString_(IVar3,&cf__closeapp);
                    if ((int)IVar5 == 0) {
                      IVar5 = objc_stub::isEqualToString_(IVar3,&cf__killallapps);
                      if ((int)IVar5 == 0) {
                        IVar5 = objc_stub::isEqualToString_(IVar3,&cf__changedevice);
                        if ((int)IVar5 == 0) {
                          IVar5 = objc_stub::isEqualToString_(IVar3,&cf__changeregion);
                          if ((int)IVar5 == 0) {
                            IVar5 = objc_stub::isEqualToString_(IVar3,&cf__wipeapps);
                            if ((int)IVar5 == 0) {
                              IVar5 = objc_stub::isEqualToString_(IVar3,&cf__backupapps);
                              if ((int)IVar5 == 0) {
                                IVar5 = objc_stub::isEqualToString_(IVar3,&cf__restorerrs);
                                if ((int)IVar5 == 0) {
                                  IVar5 = objc_stub::isEqualToString_(IVar3,&cf__airplay);
                                  if ((int)IVar5 == 0) {
                                    IVar5 = objc_stub::isEqualToString_(IVar3,&cf__scheme);
                                    if ((int)IVar5 == 0) {
                                      IVar5 = objc_stub::isEqualToString_(IVar3,&cf__getapplist);
                                      if ((int)IVar5 == 0) {
                                        IVar5 = objc_stub::isEqualToString_(IVar3,&cf__getcurrentip)
                                        ;
                                        if ((int)IVar5 == 0) {
                                          IVar5 = objc_stub::isEqualToString_(IVar3,&cf__setgps);
                                          if ((int)IVar5 == 0) {
                                            IVar5 = objc_stub::isEqualToString_
                                                              (IVar3,&cf__backuplist);
                                            if ((int)IVar5 == 0) {
                                              IVar3 = objc_stub::isEqualToString_
                                                                (IVar3,&cf__backupremove);
                                              if ((int)IVar3 == 0) {
                                                local_260 = &cf_status;
                                                pcStack_258 = &cf_invalid_cmd;
                                                IVar3 = NSDictionary::
                                                        dictionaryWithObjects_forKeys_count_
                                                                  ((ID)&_OBJC_CLASS___NSDictionary,
                                                                   &pcStack_258,&local_260,1);
                                                IVar3 = GCDWebServerDataResponse::
                                                        responseWithJSONObject_
                                                                  ((ID)&objc::class_t::
                                                                        GCDWebServerDataResponse,
                                                                   IVar3);
                                              }
                                              else {
                                                IVar3 = objc_stub::objectForKeyedSubscript_
                                                                  (IVar4,&cf_filename);
                                                if (IVar3 == 0) {
                                                  IVar3 = objc_stub::jsonResponse_
                                                                    (*(ID *)(param_1 + 0x20),0);
                                                }
                                                else {
                                                  IVar4 = objc_stub::delegate(*(ID *)(param_1 + 0x20
                                                                                     ));
                                                  objc_stub::removeRRSFromFilesName_(IVar4,IVar3);
                                                  local_250 = &cf_status;
                                                  pcStack_248 = &cf_message;
                                                  local_240 = &cf_true;
                                                  pcStack_238 = &cf_done;
                                                  IVar3 = NSDictionary::
                                                          dictionaryWithObjects_forKeys_count_
                                                                    ((ID)&_OBJC_CLASS___NSDictionary
                                                                     ,&local_240,&local_250,2);
                                                  IVar3 = NSMutableDictionary::
                                                          dictionaryWithDictionary_
                                                                    ((ID)&
                                                  _OBJC_CLASS___NSMutableDictionary,IVar3);
                                                  IVar3 = GCDWebServerDataResponse::
                                                          responseWithJSONObject_
                                                                    ((ID)&objc::class_t::
                                                                          GCDWebServerDataResponse,
                                                                     IVar3);
                                                }
                                              }
                                            }
                                            else {
                                              IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                                              IVar3 = objc_stub::xXqqHFobH5Y8q4YyN(IVar3);
                                              if (IVar3 == 0) {
                                                IVar3 = objc_stub::jsonResponse_
                                                                  (*(ID *)(param_1 + 0x20),0);
                                              }
                                              else {
                                                local_230 = &cf_status;
                                                pcStack_228 = &cf_message;
                                                local_220 = &cf_true;
                                                IStack_218 = IVar3;
                                                IVar3 = NSDictionary::
                                                        dictionaryWithObjects_forKeys_count_
                                                                  ((ID)&_OBJC_CLASS___NSDictionary,
                                                                   &local_220,&local_230,2);
                                                IVar3 = NSMutableDictionary::
                                                        dictionaryWithDictionary_
                                                                  ((ID)&
                                                  _OBJC_CLASS___NSMutableDictionary,IVar3);
                                                IVar3 = GCDWebServerDataResponse::
                                                        responseWithJSONObject_
                                                                  ((ID)&objc::class_t::
                                                                        GCDWebServerDataResponse,
                                                                   IVar3);
                                              }
                                            }
                                          }
                                          else {
                                            IVar3 = objc_stub::objectForKeyedSubscript_
                                                              (IVar4,&cf_lat);
                                            IVar4 = objc_stub::objectForKeyedSubscript_
                                                              (IVar4,&cf_lon);
                                            if ((IVar3 == 0) || (IVar4 == 0)) {
                                              IVar3 = objc_stub::jsonResponse_
                                                                (*(ID *)(param_1 + 0x20),0);
                                            }
                                            else {
                                              IVar5 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                                              objc_stub::
                                              qCnhvEPHOo7UNIjhF94Gg_SfGDxYqczm6yyPkr_Np5ZqS2cXpQ5r72HDn7m9SG1_
                                                        (IVar5,&cf_TRUE,IVar3,IVar4);
                                              local_210 = &cf_status;
                                              pcStack_208 = &cf_message;
                                              local_200 = &cf_true;
                                              pcStack_1f8 = &cf_success;
                                              IVar3 = NSDictionary::
                                                      dictionaryWithObjects_forKeys_count_
                                                                ((ID)&_OBJC_CLASS___NSDictionary,
                                                                 &local_200,&local_210,2);
                                              IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                                                                ((ID)&
                                                  _OBJC_CLASS___NSMutableDictionary,IVar3);
                                              IVar3 = GCDWebServerDataResponse::
                                                      responseWithJSONObject_
                                                                ((ID)&objc::class_t::
                                                                      GCDWebServerDataResponse,IVar3
                                                                );
                                            }
                                          }
                                        }
                                        else {
                                          IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                                          IStack_1d8 = objc_stub::zzvnvCstmP1j76x81n_
                                                                 (IVar3,&
                                                  cf_https___checkip_amazonaws_com);
                                          local_1f0 = &cf_status;
                                          pcStack_1e8 = &cf_message;
                                          local_1e0 = &cf_true;
                                          IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                                            ((ID)&_OBJC_CLASS___NSDictionary,
                                                             &local_1e0,&local_1f0,2);
                                          IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                                                            ((ID)&_OBJC_CLASS___NSMutableDictionary,
                                                             IVar3);
                                          IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                                                            ((ID)&objc::class_t::
                                                                  GCDWebServerDataResponse,IVar3);
                                        }
                                      }
                                      else {
                                        IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                                        IStack_1b8 = objc_stub::KaMZwKL6oKxgAA8MjO8(IVar3);
                                        local_1d0 = &cf_status;
                                        pcStack_1c8 = &cf_message;
                                        local_1c0 = &cf_true;
                                        IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                                          ((ID)&_OBJC_CLASS___NSDictionary,
                                                           &local_1c0,&local_1d0,2);
                                        IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                                                          ((ID)&_OBJC_CLASS___NSMutableDictionary,
                                                           IVar3);
                                        IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                                                          ((ID)&objc::class_t::
                                                                GCDWebServerDataResponse,IVar3);
                                      }
                                    }
                                    else {
                                      IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_openurl)
                                      ;
                                      IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_path);
                                      if ((IVar5 != 0) &&
                                         (IVar5 = objc_stub::rangeOfString_(IVar3,&cf_App_prefs_),
                                         IVar5 != 0x7fffffffffffffff)) {
                                        objc_stub::objectForKeyedSubscript_(IVar4,&cf_path);
                                        IVar3 = NSString::stringWithFormat_
                                                          ((ID)&_OBJC_CLASS___NSString,
                                                           &cf____path___);
                                      }
                                      IVar3 = objc_stub::length(IVar3);
                                      if (IVar3 == 0) {
                                        IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                                      }
                                      else {
                                        IVar3 = NSString::stringWithFormat_
                                                          ((ID)&_OBJC_CLASS___NSString,
                                                           &cf_SchemeOpenUrl___);
                                        IVar4 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                                        local_1b0 = &cf_cmd;
                                        IStack_1a8 = IVar3;
                                        IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                                          ((ID)&_OBJC_CLASS___NSDictionary,
                                                           &IStack_1a8,&local_1b0,1);
                                        objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(IVar4,IVar3);
                                        IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),1);
                                      }
                                    }
                                  }
                                  else {
                                    IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_airstats);
                                    IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_hostname);
                                    IVar5 = objc_stub::length(IVar3);
                                    if ((IVar5 == 0) ||
                                       (IVar5 = objc_stub::length(IVar4), IVar5 == 0)) {
                                      IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                                    }
                                    else {
                                      IVar5 = objc_stub::isEqualToString_(IVar3,&cf_on);
                                      if ((IVar5 & 1) == 0) {
                                        IVar4 = *(ID *)PTR____NSDictionary0___100168120;
                                      }
                                      else {
                                        local_1a0 = &cf_host_name;
                                        IStack_198 = IVar4;
                                        IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                                          ((ID)&_OBJC_CLASS___NSDictionary,
                                                           &IStack_198,&local_1a0,1);
                                      }
                                      IVar5 = _objc_getClass("CrossOverIPC");
                                      IVar5 = objc_stub::centerNamed_type_
                                                        (IVar5,&cf_com_kids_airplaycontroller,0);
                                      objc_stub::sendMessageName_userInfo_(IVar5,IVar3,IVar4);
                                      IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),1);
                                    }
                                  }
                                }
                                else {
                                  IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_filename);
                                  if (IVar3 == 0) {
                                    IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                                  }
                                  else {
                                    IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_timeout);
                                    if (IVar5 == 0) {
                                      IVar4 = 0xb4;
                                    }
                                    else {
                                      IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_timeout)
                                      ;
                                      IVar4 = objc_stub::intValue(IVar4);
                                    }
                                    IVar3 = objc_stub::handleRestoreRRSFromName_inTimeOut_
                                                      (*(ID *)(param_1 + 0x20),IVar3,IVar4);
                                  }
                                }
                              }
                              else {
                                IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleid);
                                pcVar10 = (cfstringStruct *)
                                          objc_stub::objectForKeyedSubscript_(IVar4,&cf_cmt);
                                IVar5 = objc_stub::isEqualToString_((ID)pcVar10,&cf_0);
                                if ((int)IVar5 != 0) {
                                  pcVar10 = (cfstringStruct *)0x0;
                                }
                                self = (cfstringStruct *)
                                       objc_stub::objectForKeyedSubscript_(IVar4,&cf_filename);
                                IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_timeout);
                                if (IVar5 == 0) {
                                  IVar4 = 0x140;
                                }
                                else {
                                  IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_timeout);
                                  IVar4 = objc_stub::intValue(IVar4);
                                }
                                IVar5 = objc_stub::isEqualToString_((ID)self,&cf_0);
                                if ((int)IVar5 != 0) {
                                  self = &cf___;
                                }
                                if (IVar3 == 0) {
                                  IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                                }
                                else {
                                  pcVar1 = &cf_API_Backup;
                                  if (pcVar10 != (cfstringStruct *)0x0) {
                                    pcVar1 = pcVar10;
                                  }
                                  IVar3 = objc_stub::
                                          handleBackupRRSFromBundle_withBKName_withComment_inTimeOut_
                                                    (*(ID *)(param_1 + 0x20),IVar3,self,pcVar1,IVar4
                                                    );
                                }
                              }
                            }
                            else {
                              IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleid);
                              if (IVar3 == 0) {
                                IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                              }
                              else {
                                IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_timeout);
                                if (IVar5 == 0) {
                                  IVar4 = 0x78;
                                }
                                else {
                                  IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_timeout);
                                  IVar4 = objc_stub::intValue(IVar4);
                                }
                                IVar3 = objc_stub::handleWipeApplicationFromBundle_inTimeOut_
                                                  (*(ID *)(param_1 + 0x20),IVar3,IVar4);
                              }
                            }
                            goto LAB_10007bc68;
                          }
                          uVar6 = _objc_autoreleasePoolPush();
                          IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_host);
                          IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_ipaddress);
                          IVar3 = objc_stub::isEqualToString_(IVar3,&cf_0);
                          if ((IVar3 & 1) == 0) {
                            pcVar10 = (cfstringStruct *)
                                      NSString::stringWithFormat_
                                                ((ID)&_OBJC_CLASS___NSString,&cf_https_____);
                          }
                          else {
                            pcVar10 = &cf_https___icanhazip_com;
                          }
                          IVar3 = objc_stub::handleFakeRegionFrom_byIPAddress_
                                            (*(ID *)(param_1 + 0x20),IVar4,pcVar10);
                        }
                        else {
                          uVar6 = _objc_autoreleasePoolPush();
                          IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_ios);
                          IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_model);
                          if ((IVar3 == 0) || (IVar4 == 0)) {
                            IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                          }
                          else {
                            IVar4 = objc_stub::decodeURLString_(*(ID *)(param_1 + 0x20),IVar4);
                            IVar3 = objc_stub::handleDeviceChangeWithVersion_andRawModel_
                                              (*(ID *)(param_1 + 0x20),IVar3,IVar4);
                          }
                        }
                        _objc_autoreleasePoolPop(uVar6);
                      }
                      else {
                        IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                        local_190 = &cf_cmd;
                        pcStack_188 = &cf_KillAll;
                        IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                          ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_188,&local_190,1
                                          );
                        objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(IVar3,IVar4);
                        IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),1);
                      }
                    }
                    else {
                      IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleid);
                      if (IVar3 == 0) {
                        IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                      }
                      else {
                        IVar5 = NSCharacterSet::whitespaceCharacterSet
                                          ((ID)&_OBJC_CLASS___NSCharacterSet);
                        IVar3 = objc_stub::stringByTrimmingCharactersInSet_(IVar3,IVar5);
                        IVar5 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_style);
                        if (IVar5 != 0) {
                          IVar4 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_style);
                          objc_stub::intValue(IVar4);
                        }
                        AU6EVQKyPgDcJnhLxvyuaQwD::CloseApplication_
                                  ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar3);
                        IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                        local_180 = &cf_cmd;
                        local_178 = NSString::stringWithFormat_
                                              ((ID)&_OBJC_CLASS___NSString,
                                               &cf_CloseApplication_____d);
                        IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                          ((ID)&_OBJC_CLASS___NSDictionary,&local_178,&local_180,1);
                        objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(IVar3,IVar4);
                        IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),1);
                      }
                    }
                  }
                  else {
                    IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_bundleid);
                    if (IVar3 == 0) {
                      IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                    }
                    else {
                      uVar6 = *(undefined8 *)PTR__kCFAllocatorDefault_100168128;
                      IVar3 = _objc_retainAutorelease(IVar3);
                      IVar3 = objc_stub::UTF8String(IVar3);
                      uVar6 = _CFStringCreateWithCString(uVar6,IVar3,0x8000100);
                      iVar2 = _SBSLaunchApplicationWithIdentifier(uVar6,0);
                      _CFRelease(uVar6);
                      IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),(ulong)(iVar2 == 0));
                    }
                  }
                }
              }
              else {
                IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_refresh);
                if (IVar3 == 0) {
                  IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
                }
                else {
                  IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                  local_130 = &cf_cmd;
                  pcStack_128 = &cf_AirplaneMode_1;
                  IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_128,&local_130,1);
                  objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(IVar3,IVar4);
                  _smartDelayFromSeconds(0x4000000000000000,0);
                  IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
                  local_140 = &cf_cmd;
                  pcStack_138 = &cf_AirplaneMode_0;
                  IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_138,&local_140,1);
                  objc_stub::B0zNy2RLvALy83lHRLHCvNsf_(IVar3,IVar4);
                  local_160 = &cf_status;
                  pcStack_158 = &cf_message;
                  local_150 = &cf_true;
                  pcStack_148 = &cf_done;
                  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                    ((ID)&_OBJC_CLASS___NSDictionary,&local_150,&local_160,2);
                  IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                                    ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
                  IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                                    ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
                }
              }
            }
            else {
              IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_enabled);
              if (IVar3 == 0) {
                IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
              }
              else {
                local_2f0 = PTR___NSConcreteStackBlock_1001683f0;
                local_2e8 = 0xc2000000;
                local_2e0 = FUN_10007cb28;
                puStack_2d8 = &DAT_10016a400;
                _objc_copyWeak(auStack_2c8,param_1 + 0x20);
                local_2d0 = IVar3;
                FUN_10007c7f4(&local_2f0);
                local_120 = &cf_status;
                pcStack_118 = &cf_message;
                local_110 = &cf_true;
                pcStack_108 = &cf_done;
                IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                  ((ID)&_OBJC_CLASS___NSDictionary,&local_110,&local_120,2);
                IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                                  ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
                IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                                  ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
                _objc_destroyWeak(auStack_2c8);
              }
            }
          }
          else {
            IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_enabled);
            if (IVar3 == 0) {
              IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
            }
            else {
              local_2c0 = PTR___NSConcreteStackBlock_1001683f0;
              local_2b8 = 0xc2000000;
              local_2b0 = FUN_10007c9ec;
              puStack_2a8 = &DAT_10016a400;
              _objc_copyWeak(auStack_298,param_1 + 0x20);
              local_2a0 = IVar3;
              FUN_10007c7f4(&local_2c0);
              local_100 = &cf_status;
              pcStack_f8 = &cf_message;
              local_f0 = &cf_true;
              pcStack_e8 = &cf_done;
              IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                                ((ID)&_OBJC_CLASS___NSDictionary,&local_f0,&local_100,2);
              IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                                ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
              IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                                ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
              _objc_destroyWeak(auStack_298);
            }
          }
        }
        else {
          IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_enabled);
          if (IVar3 == 0) {
            IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
          }
          else {
            local_290 = PTR___NSConcreteStackBlock_1001683f0;
            local_288 = 0xc2000000;
            local_280 = FUN_10007c8b0;
            puStack_278 = &DAT_10016a400;
            _objc_copyWeak(auStack_268,param_1 + 0x20);
            local_270 = IVar3;
            pvVar7 = _malloc(0x25);
            lVar9 = 0;
            do {
              *(byte *)((long)pvVar7 + (ulong)(ushort)(&DAT_10013ee00)[lVar9]) =
                   (&DAT_100141380)[lVar9] ^ 0xbe;
              lVar9 = lVar9 + 1;
            } while (lVar9 != 0x24);
            *(undefined1 *)((long)pvVar7 + 0x24) = 0;
            IVar3 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pvVar7);
            _free(pvVar7);
            if (IVar3 != 0) {
              (*local_280)(&local_290,IVar3);
            }
            local_e0 = &cf_status;
            pcStack_d8 = &cf_message;
            local_d0 = &cf_true;
            pcStack_c8 = &cf_done;
            IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                              ((ID)&_OBJC_CLASS___NSDictionary,&local_d0,&local_e0,2);
            IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                              ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
            IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                              ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
            _objc_destroyWeak(auStack_268);
          }
        }
      }
      else {
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____LicenseKey);
        uVar6 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
        IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
        IVar3 = NSFileManager::fileExistsAtPath_(IVar3,uVar6);
        if ((int)IVar3 == 0) {
          pcStack_a8 = &cf_None;
        }
        else {
          pcStack_a8 = (cfstringStruct *)
                       NSString::stringWithContentsOfFile_encoding_error_
                                 ((ID)&_OBJC_CLASS___NSString,uVar6,4,0);
        }
        local_c0 = &cf_status;
        pcStack_b8 = &cf_message;
        local_b0 = &cf_true;
        IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,&local_b0,&local_c0,2);
        IVar3 = NSMutableDictionary::dictionaryWithDictionary_
                          ((ID)&_OBJC_CLASS___NSMutableDictionary,IVar3);
        IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                          ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
      }
    }
    else {
      IVar3 = objc_stub::objectForKeyedSubscript_(IVar4,&cf_user);
      if (IVar3 == 0) {
        IVar3 = objc_stub::jsonResponse_(*(ID *)(param_1 + 0x20),0);
      }
      else {
        IVar4 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
        IVar4 = objc_stub::dfec27fe49d0077(IVar4);
        IVar5 = objc_stub::containsString_(IVar4,&cf__);
        if ((int)IVar5 == 0) {
          IVar3 = objc_stub::loginFromUserAccount_(*(ID *)(param_1 + 0x20),IVar3);
        }
        else {
          IVar3 = objc_stub::delegate(*(ID *)(param_1 + 0x20));
          IStack_80 = objc_stub::d7a19df9c37e5ef(IVar3);
          local_a0 = &cf_status;
          pcStack_98 = &cf_user;
          local_88 = &cf_success;
          local_90 = &cf_message;
          local_78 = IVar4;
          IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&local_88,&local_a0,3);
          IVar3 = GCDWebServerDataResponse::responseWithJSONObject_
                            ((ID)&objc::class_t::GCDWebServerDataResponse,IVar3);
        }
      }
    }
  }
  else {
    IVar3 = GCDWebServerResponse::responseWithStatusCode_
                      ((ID)&objc::class_t::GCDWebServerResponse,0x194);
  }
LAB_10007bc68:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar3;
}
