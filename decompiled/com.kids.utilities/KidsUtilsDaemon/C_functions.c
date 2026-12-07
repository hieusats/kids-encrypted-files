// ============================================================================
// Suite:       com.kids.utilities
// Binary:      KidsUtilsDaemon (arm64 slice SHA-256: 168650558867a776f6cb302eed1c219cfac01cd8596df8f743523a59ccc6c730)
// Module:      C_functions
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0e1fc2398bc5d8e74395f2ec58d67a021ac00318dfb5ae3c01bc9ff39a1bf507, ev_281e8ae88d3b48d3322636632392fb385fa3b552959aca176455764081198f83, ev_37148d129cb80e7a38e823cf503e0250d74cc3f5da1ff20e477bb701c16c5465, ev_5fa2816589baf620b458514975e30de485bd920f248d76eee381f7ea070d26f8, ev_654e4b6ec10867f24b0fec012fe3ca8f3abdac653cc87d21cf8c36ec3b9b8d4f, ev_6af535b899d652fd4062f42c09ba564b29d1fdb488b9d6122541b41b131d34b9, ev_acfe715118ae2eba540f0f79f7ad80ce4cc8fbe12697933f8162392adcd87ef2, ev_ba66de8ae977716d28711300ec5226c67196ace8c007eaaff08330fbcd49f85b (+5 more)
// ============================================================================
// --- _RegisterNotifyFunction @ 0x100007b84 (0x100007b84-0x100007caf inclusive) ---
void _RegisterNotifyFunction(void)

{
  undefined8 uVar1;
  
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100007cb0,&cf_com_kids_prefssettings_RestartSB,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100007da8,&cf_com_kids_notify_bluetoothstart,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100007dd4,&cf_com_kids_notify_bluetoothstop,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100007e00,&cf_com_kids_notify_locationsstart,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100007e24,&cf_com_kids_notify_locationsstop,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver
            (uVar1,0,FUN_100007e48,&cf_com_kids_prefssettings_WifiConnection,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100007f0c,&cf_com_kids_prefssettings_RemoveKids,0,4);
  uVar1 = _CFNotificationCenterGetDarwinNotifyCenter();
  _CFNotificationCenterAddObserver(uVar1,0,FUN_100008120,&cf_com_kids_notify_resetsudopassword,0,4);
  return;
}

// --- _unloadPlistServices @ 0x100009018 (0x100009018-0x1000091db inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _unloadPlistServices(ID param_1)

{
  ID self;
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_1000100a8;
  self = _objc_msgSend(param_1,"componentsSeparatedByString:",&cf__);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,0x10
                       );
  if (IVar1 != 0) {
    lVar5 = *local_120;
    do {
      IVar4 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(self);
        }
        if (*(long *)(lStack_128 + IVar4 * 8) != 0) {
          IVar2 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                             &cf__s_usr_bin_launchctl);
          uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
          _objc_opt_isKindOfClass(IVar2,uVar3);
          IVar2 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                             &cf___unload_w_System_Library_LaunchDaemons___);
          IVar2 = _objc_retainAutorelease(IVar2);
          _objc_msgSend(IVar2,"UTF8String");
          _executeShellCommand();
        }
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,
                            0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- _loadPlistServices @ 0x1000091dc (0x1000091dc-0x10000939f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _loadPlistServices(ID param_1)

{
  ID self;
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  long lVar5;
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
  
  local_70 = *(long *)PTR____stack_chk_guard_1000100a8;
  self = _objc_msgSend(param_1,"componentsSeparatedByString:",&cf__);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar1 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,0x10
                       );
  if (IVar1 != 0) {
    lVar5 = *local_120;
    do {
      IVar4 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(self);
        }
        if (*(long *)(lStack_128 + IVar4 * 8) != 0) {
          IVar2 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                             &cf__s_usr_bin_launchctl);
          uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
          _objc_opt_isKindOfClass(IVar2,uVar3);
          IVar2 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                             &cf___load_w_System_Library_LaunchDaemons___);
          IVar2 = _objc_retainAutorelease(IVar2);
          _objc_msgSend(IVar2,"UTF8String");
          _executeShellCommand();
        }
        IVar4 = IVar4 + 1;
      } while (IVar1 != IVar4);
      IVar1 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,
                            0x10);
    } while (IVar1 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- _stopServices @ 0x1000093a0 (0x1000093a0-0x100009587 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _stopServices(ID param_1)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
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
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000100a8;
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_msgSend(param_1,"componentsSeparatedByString:",&cf__);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,0x10
                       );
  if (IVar2 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(self);
        }
        if (*(long *)(lStack_128 + IVar6 * 8) != 0) {
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                             &cf__s_usr_bin_launchctl);
          uVar4 = _objc_opt_class(&_OBJC_CLASS___NSString);
          _objc_opt_isKindOfClass(IVar3,uVar4);
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___stop__);
          IVar3 = _objc_retainAutorelease(IVar3);
          _objc_msgSend(IVar3,"UTF8String");
          _executeShellCommand();
        }
        IVar6 = IVar6 + 1;
      } while (IVar2 != IVar6);
      IVar2 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,
                            0x10);
    } while (IVar2 != 0);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- _startServices @ 0x100009588 (0x100009588-0x10000976f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _startServices(ID param_1)

{
  undefined8 uVar1;
  ID self;
  ID IVar2;
  ID IVar3;
  undefined8 uVar4;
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
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000100a8;
  uVar1 = _objc_autoreleasePoolPush();
  self = _objc_msgSend(param_1,"componentsSeparatedByString:",&cf__);
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  IVar2 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,0x10
                       );
  if (IVar2 != 0) {
    lVar5 = *local_120;
    do {
      IVar6 = 0;
      do {
        if (*local_120 != lVar5) {
          _objc_enumerationMutation(self);
        }
        if (*(long *)(lStack_128 + IVar6 * 8) != 0) {
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",
                             &cf__s_usr_bin_launchctl);
          uVar4 = _objc_opt_class(&_OBJC_CLASS___NSString);
          _objc_opt_isKindOfClass(IVar3,uVar4);
          IVar3 = NSString::stringWithFormat_
                            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___start__);
          IVar3 = _objc_retainAutorelease(IVar3);
          _objc_msgSend(IVar3,"UTF8String");
          _executeShellCommand();
        }
        IVar6 = IVar6 + 1;
      } while (IVar2 != IVar6);
      IVar2 = _objc_msgSend(self,"countByEnumeratingWithState:objects:count:",&local_130,auStack_f0,
                            0x10);
    } while (IVar2 != 0);
  }
  _objc_autoreleasePoolPop(uVar1);
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- _refreshSpringBoad @ 0x100009968 (0x100009968-0x100009a5f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _refreshSpringBoad(void)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  char *pcVar4;
  undefined **ppuVar5;
  pid_t pStack_54;
  char *local_50;
  undefined *puStack_48;
  undefined *puStack_40;
  undefined *puStack_38;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1000100a8;
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSString);
  _objc_opt_isKindOfClass(&cf__usr_bin_sbreload,uVar2);
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  IVar3 = NSFileManager::fileExistsAtPath_(IVar3,"fileExistsAtPath:",&cf__usr_bin_sbreload);
  if ((int)IVar3 == 0) {
    ppuVar5 = &PTR_s_killall_1000102c0;
  }
  else {
    ppuVar5 = &PTR_s_sbreload_1000102a0;
  }
  puStack_48 = ppuVar5[1];
  local_50 = *ppuVar5;
  puStack_38 = ppuVar5[3];
  puStack_40 = ppuVar5[2];
  pcVar4 = (char *)_objc_msgSend(0x100010540,"fileSystemRepresentation");
  iVar1 = _posix_spawn(&pStack_54,pcVar4,(posix_spawn_file_actions_t *)0x0,(posix_spawnattr_t *)0x0,
                       &local_50,(char **)0x0);
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(iVar1);
  }
  return;
}

// --- _restoreKeychain @ 0x100009a60 (0x100009a60-0x100009deb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _restoreKeychain(void)

{
  undefined8 uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s_kids_MobileTemp);
  uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
  _objc_opt_isKindOfClass(IVar2,uVar3);
  IVar2 = NSString::stringByAppendingPathComponent_
                    (IVar2,"stringByAppendingPathComponent:",&cf_Keychains);
  IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  IVar4 = NSFileManager::fileExistsAtPath_(IVar4,"fileExistsAtPath:",IVar2);
  if ((int)IVar4 != 0) {
    _stopServices(&cf_com_apple_securityd_);
    _changePermissionsAndOwnership(&cf__private_var_Keychains_keychain_2_db,0x1ff,0,0);
    _removebyShellCommand(&cf__private_var_Keychains_keychain_2_db,1);
    _changePermissionsAndOwnership(&cf__private_var_Keychains_keychain_2_db_shm,0x1ff,0,0);
    _removebyShellCommand(&cf__private_var_Keychains_keychain_2_db_shm,1);
    _changePermissionsAndOwnership(&cf__private_var_Keychains_keychain_2_db_wal,0x1ff,0,0);
    _removebyShellCommand(&cf__private_var_Keychains_keychain_2_db_wal,1);
    _copyItemAtPath(IVar2,&cf__private_var_Keychains);
    _changeFilePermissions(&cf__private_var_Keychains_keychain_2_db,&cf_0600);
    _changeFileOwner(&cf__private_var_Keychains_keychain_2_db,&cf__securityd_wheel);
    _changeFilePermissions(&cf__private_var_Keychains_keychain_2_db_shm,&cf_0600);
    _changeFileOwner(&cf__private_var_Keychains_keychain_2_db_shm,&cf__securityd_wheel);
    _changeFilePermissions(&cf__private_var_Keychains_keychain_2_db_wal,&cf_0600);
    _changeFileOwner(&cf__private_var_Keychains_keychain_2_db_wal,&cf__securityd_wheel);
    _startServices(&cf_com_apple_securityd_);
  }
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s_kids_MobileTemp);
  uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
  _objc_opt_isKindOfClass(IVar2,uVar3);
  IVar2 = NSString::stringByAppendingPathComponent_
                    (IVar2,"stringByAppendingPathComponent:",&cf__GlobalPreferences_plist);
  IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  IVar4 = NSFileManager::fileExistsAtPath_(IVar4,"fileExistsAtPath:",IVar2);
  if ((int)IVar4 != 0) {
    _copyFile(IVar2,&cf__private_var_mobile_Library_Preferences__GlobalPreferences_plist);
  }
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s_kids_MobileTemp);
  uVar3 = _objc_opt_class(&_OBJC_CLASS___NSString);
  _objc_opt_isKindOfClass(IVar2,uVar3);
  IVar2 = NSString::stringByAppendingPathComponent_
                    (IVar2,"stringByAppendingPathComponent:",&cf__GlobalPreferences_m_plist);
  IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  IVar4 = NSFileManager::fileExistsAtPath_(IVar4,"fileExistsAtPath:",IVar2);
  if ((int)IVar4 != 0) {
    _copyFile(IVar2,&cf__private_var_mobile_Library_Preferences__GlobalPreferences_m_plist);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- _kichoutRunningboard @ 0x100009dec (0x100009dec-0x100009def inclusive) ---
void _kichoutRunningboard(void)

{
  return;
}

// --- _actionKichout @ 0x100009df0 (0x100009df0-0x100009df3 inclusive) ---
void _actionKichout(void)

{
  return;
}

// --- _actionNapGame @ 0x100009df4 (0x100009df4-0x100009dff inclusive) ---
int _actionNapGame(void)

{
  int iVar1;
  
  iVar1 = _system(
                 "killall -9 ptpd lsd appstored atc akd CommCenter adid homed cloudd familycircled AdSheet storebookkeeperd itunescloudd identityservicesd absd fairplayd.H2"
                 );
  return iVar1;
}

// --- _isProxyEnabled @ 0x100009f34 (0x100009f34-0x10000a057 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID _isProxyEnabled(void)

{
  ID IVar1;
  undefined8 uVar2;
  
  NSString::stringWithFormat_
            ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____com_kids_ProxyData_plist
                    );
  uVar2 = _objc_opt_class(&_OBJC_CLASS___NSString);
  _objc_opt_isKindOfClass(IVar1,uVar2);
  IVar1 = NSDictionary::dictionaryWithContentsOfFile_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithContentsOfFile:",IVar1);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    IVar1 = NSDictionary::objectForKeyedSubscript_(IVar1,"objectForKeyedSubscript:",&cf_ProxyEnable)
    ;
    IVar1 = NSDictionary::boolValue(IVar1,"boolValue");
  }
  return IVar1;
}

// --- _findAndRemoveDebsInRoot @ 0x10000a058 (0x10000a058-0x10000a383 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void _findAndRemoveDebsInRoot(void)

{
  bool bVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  long lVar9;
  ID IVar10;
  long lVar11;
  ID self_00;
  undefined8 local_208;
  undefined8 local_200;
  long lStack_1f8;
  long *local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  long local_1b8 [3];
  long *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1000100a8;
  uVar2 = _objc_autoreleasePoolPush();
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  local_1b8[2] = 0;
  local_1b8[1] = 0;
  uStack_198 = 0;
  local_1a0 = (long *)0x0;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  IVar3 = NSConstantArray::countByEnumeratingWithState_objects_count_
                    (0x1000149c8,"countByEnumeratingWithState:objects:count:",local_1b8 + 1,
                     auStack_f0,0x10);
  if (IVar3 != 0) {
    lVar9 = *local_1a0;
    do {
      IVar10 = 0;
      do {
        if (*local_1a0 != lVar9) {
          _objc_enumerationMutation(&PTR__OBJC_CLASS___NSConstantArray_1000149c8);
        }
        self_00 = *(ID *)(local_1b8[2] + IVar10 * 8);
        uVar4 = _objc_autoreleasePoolPush();
        local_1b8[0] = 0;
        IVar5 = NSFileManager::contentsOfDirectoryAtPath_error_
                          (self,"contentsOfDirectoryAtPath:error:",self_00,local_1b8);
        if (local_1b8[0] == 0) {
          NSPredicate::predicateWithFormat_
                    ((ID)&_OBJC_CLASS___NSPredicate,"predicateWithFormat:",&cf_SELFENDSWITH__debs_);
          IVar5 = NSFileManager::filteredArrayUsingPredicate_(IVar5,"filteredArrayUsingPredicate:");
          IVar6 = NSFileManager::count(IVar5,"count");
          if (IVar6 == 0) {
            bVar1 = true;
          }
          else {
            uStack_1d8 = 0;
            local_1e0 = 0;
            uStack_1c8 = 0;
            uStack_1d0 = 0;
            lStack_1f8 = 0;
            local_200 = 0;
            uStack_1e8 = 0;
            local_1f0 = (long *)0x0;
            IVar6 = NSFileManager::countByEnumeratingWithState_objects_count_
                              (IVar5,"countByEnumeratingWithState:objects:count:",&local_200,
                               auStack_170,0x10);
            if (IVar6 != 0) {
              lVar11 = *local_1f0;
              do {
                IVar8 = 0;
                do {
                  if (*local_1f0 != lVar11) {
                    _objc_enumerationMutation(IVar5);
                  }
                  IVar7 = _objc_msgSend(self_00,"stringByAppendingPathComponent:",
                                        *(undefined8 *)(lStack_1f8 + IVar8 * 8));
                  local_208 = 0;
                  NSFileManager::removeItemAtPath_error_
                            (self,"removeItemAtPath:error:",IVar7,&local_208);
                  IVar8 = IVar8 + 1;
                } while (IVar6 != IVar8);
                IVar6 = NSFileManager::countByEnumeratingWithState_objects_count_
                                  (IVar5,"countByEnumeratingWithState:objects:count:",&local_200,
                                   auStack_170,0x10);
              } while (IVar6 != 0);
            }
            bVar1 = false;
          }
        }
        else {
          bVar1 = true;
        }
        _objc_autoreleasePoolPop(uVar4);
        if (bVar1) goto LAB_10000a338;
        IVar10 = IVar10 + 1;
      } while (IVar10 != IVar3);
      IVar3 = NSConstantArray::countByEnumeratingWithState_objects_count_
                        (0x1000149c8,"countByEnumeratingWithState:objects:count:",local_1b8 + 1,
                         auStack_f0,0x10);
    } while (IVar3 != 0);
  }
LAB_10000a338:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_1000100a8 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- _removeSource @ 0x10000a384 (0x10000a384-0x10000a783 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 _removeSource(undefined8 param_1)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  long local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  long local_68;
  
  uVar1 = _objc_autoreleasePoolPush();
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  IVar2 = NSFileManager::fileExistsAtPath_
                    (IVar2,"fileExistsAtPath:",&cf__private_etc_apt_sources_list_d_sileo_sources);
  if ((int)IVar2 != 0) {
    local_68 = 0;
    IVar2 = NSString::stringWithContentsOfFile_encoding_error_
                      ((ID)&_OBJC_CLASS___NSString,"stringWithContentsOfFile:encoding:error:",
                       &cf__private_etc_apt_sources_list_d_sileo_sources,4,&local_68);
    if (local_68 != 0) goto LAB_10000a754;
    IVar2 = NSString::componentsSeparatedByString_
                      (IVar2,"componentsSeparatedByString:",&cf_newline_s_);
    IVar2 = NSString::mutableCopy(IVar2,"mutableCopy");
    local_90 = PTR___NSConcreteStackBlock_100010080;
    local_88 = 0xc2000000;
    local_80 = FUN_10000a784;
    puStack_78 = &DAT_1000102e0;
    local_70 = param_1;
    IVar3 = NSPredicate::predicateWithBlock_
                      ((ID)&_OBJC_CLASS___NSPredicate,"predicateWithBlock:",&local_90);
    NSString::filterUsingPredicate_(IVar2,"filterUsingPredicate:",IVar3);
    IVar2 = NSString::componentsJoinedByString_(IVar2,"componentsJoinedByString:",&cf_newline_s_);
    local_98 = 0;
    NSString::writeToFile_atomically_encoding_error_
              (IVar2,"writeToFile:atomically:encoding:error:",
               &cf__private_etc_apt_sources_list_d_sileo_sources,1,4,&local_98);
    if (local_98 != 0) goto LAB_10000a754;
  }
  IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  IVar2 = NSFileManager::fileExistsAtPath_
                    (IVar2,"fileExistsAtPath:",&cf__private_etc_apt_sources_list_d_cydia_list);
  if ((int)IVar2 != 0) {
    local_a0 = 0;
    IVar2 = NSString::stringWithContentsOfFile_encoding_error_
                      ((ID)&_OBJC_CLASS___NSString,"stringWithContentsOfFile:encoding:error:",
                       &cf__private_etc_apt_sources_list_d_cydia_list,4,&local_a0);
    if (local_a0 == 0) {
      IVar2 = NSString::componentsSeparatedByString_
                        (IVar2,"componentsSeparatedByString:",&cf_newline_s_);
      IVar2 = NSString::mutableCopy(IVar2,"mutableCopy");
      local_c8 = PTR___NSConcreteStackBlock_100010080;
      local_c0 = 0xc2000000;
      local_b8 = FUN_10000a7b8;
      puStack_b0 = &DAT_1000102e0;
      local_a8 = param_1;
      IVar3 = NSPredicate::predicateWithBlock_
                        ((ID)&_OBJC_CLASS___NSPredicate,"predicateWithBlock:",&local_c8);
      NSString::filterUsingPredicate_(IVar2,"filterUsingPredicate:",IVar3);
      IVar2 = NSString::componentsJoinedByString_(IVar2,"componentsJoinedByString:",&cf_newline_s_);
      local_d0 = 0;
      NSString::writeToFile_atomically_encoding_error_
                (IVar2,"writeToFile:atomically:encoding:error:",
                 &cf__private_etc_apt_sources_list_d_cydia_list,1,4,&local_d0);
    }
  }
LAB_10000a754:
  _objc_autoreleasePoolPop(uVar1);
  return 0;
}
