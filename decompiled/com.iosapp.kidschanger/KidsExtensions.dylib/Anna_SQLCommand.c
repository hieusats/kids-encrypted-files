// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      Anna_SQLCommand — Canonical unobfuscated SQLite cache cleaner (== DBeY69enMgnnhopO3)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_4fcdee28a4a0c5035033cd042e51d4392a84c4b71724af960d04075e4beed0a7
// ============================================================================
// --- Anna_SQLCommand::removeICloudAccountsWithSearchTerms: @ 0xe410 (0xe410-0xe6e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_SQLCommand::removeICloudAccountsWithSearchTerms_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  char *pcVar6;
  long lVar7;
  undefined1 auStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  sqlite3_stmt *local_80;
  char *local_78;
  sqlite3 *local_70 [2];
  
  pcVar6 = "/private/var/mobile/Library/Accounts/Accounts3.sqlite";
  iVar1 = _access("/private/var/mobile/Library/Accounts/Accounts3.sqlite",0);
  if ((iVar1 == 0) ||
     (pcVar6 = (char *)_get_Valid_RootFS_Path
                                 ("/private/var/mobile/Library/Accounts/Accounts3.sqlite"),
     pcVar6 != (char *)0x0)) {
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    iVar1 = _sqlite3_open_v2(pcVar6,local_70,2,(char *)0x0);
    iVar1 = _sqlite_is_success(iVar1);
    if (iVar1 != 0) {
      local_78 = (char *)0x0;
      iVar1 = _sqlite3_exec(local_70[0],"BEGIN TRANSACTION;",(callback *)0x0,(void *)0x0,&local_78);
      if (iVar1 == 0) {
        iVar1 = _sqlite3_prepare_v2(local_70[0],
                                    "DELETE FROM ZACCOUNT WHERE ZNAME LIKE ? OR ZUSERNAME LIKE ? OR ZIDENTIFIER LIKE ? OR ZOWNINGBUNDLEID LIKE ?;"
                                    ,-1,&local_80,(char **)0x0);
        if (iVar1 == 0) {
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          local_b0 = (long *)0x0;
          IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_3,&local_c0,auStack_140,0x10);
          if (IVar2 != 0) {
            lVar7 = *local_b0;
            do {
              IVar5 = 0;
              do {
                if (*local_b0 != lVar7) {
                  _objc_enumerationMutation(param_3);
                }
                uVar3 = _objc_autoreleasePoolPush();
                IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______);
                IVar4 = _objc_retainAutorelease(IVar4);
                pcVar6 = (char *)objc_stub::UTF8String(IVar4);
                iVar1 = 1;
                do {
                  _sqlite3_bind_text(local_80,iVar1,pcVar6,-1,(void *)0xffffffffffffffff);
                  iVar1 = iVar1 + 1;
                } while (iVar1 != 4);
                _sqlite3_step(local_80);
                _sqlite3_reset(local_80);
                _objc_autoreleasePoolPop(uVar3);
                IVar5 = IVar5 + 1;
              } while (IVar5 != IVar2);
              IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                                (param_3,&local_c0,auStack_140,0x10);
            } while (IVar2 != 0);
          }
          _sqlite3_finalize(local_80);
          iVar1 = _sqlite3_exec(local_70[0],"COMMIT;",(callback *)0x0,(void *)0x0,&local_78);
          if (iVar1 != 0) {
            _sqlite3_free(local_78);
            _sqlite3_exec(local_70[0],"ROLLBACK;",(callback *)0x0,(void *)0x0,(char **)0x0);
          }
        }
      }
      else {
        _sqlite3_free(local_78);
      }
      _sqlite3_close(local_70[0]);
    }
  }
  return;
}

// --- Anna_SQLCommand::removeAccountsWithSearchTerms: @ 0xe6e4 (0xe6e4-0xea3f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_SQLCommand::removeAccountsWithSearchTerms_(ID param_1,SEL param_2,ID param_3)

{
  int iVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  char *pcVar6;
  long lVar7;
  undefined1 auStack_140 [128];
  undefined8 local_c0;
  undefined8 uStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  sqlite3_stmt *local_80;
  char *local_78;
  sqlite3 *local_70 [2];
  
  pcVar6 = "/private/var/mobile/Library/Accounts/Accounts3.sqlite";
  iVar1 = _access("/private/var/mobile/Library/Accounts/Accounts3.sqlite",0);
  if ((iVar1 == 0) ||
     (pcVar6 = (char *)_get_Valid_RootFS_Path
                                 ("/private/var/mobile/Library/Accounts/Accounts3.sqlite"),
     pcVar6 != (char *)0x0)) {
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    iVar1 = _sqlite3_open_v2(pcVar6,local_70,2,(char *)0x0);
    iVar1 = _sqlite_is_success(iVar1);
    if (iVar1 != 0) {
      local_78 = (char *)0x0;
      iVar1 = _sqlite3_exec(local_70[0],"BEGIN TRANSACTION;",(callback *)0x0,(void *)0x0,&local_78);
      if (iVar1 == 0) {
        iVar1 = _sqlite3_exec(local_70[0],"DELETE FROM ZACCOUNTPROPERTY;",(callback *)0x0,
                              (void *)0x0,&local_78);
        if (iVar1 != 0) {
          _sqlite3_free(local_78);
        }
        iVar1 = _sqlite3_exec(local_70[0],"DELETE FROM ZACCOUNTTYPE;",(callback *)0x0,(void *)0x0,
                              &local_78);
        if (iVar1 != 0) {
          _sqlite3_free(local_78);
        }
        iVar1 = _sqlite3_exec(local_70[0],
                              "DELETE FROM ZACCOUNT WHERE ZOWNINGBUNDLEID = \'com.apple.AuthKit\';",
                              (callback *)0x0,(void *)0x0,&local_78);
        if (iVar1 != 0) {
          _sqlite3_free(local_78);
        }
        if (((param_3 != 0) && (IVar2 = objc_stub::count(param_3), IVar2 != 0)) &&
           (iVar1 = _sqlite3_prepare_v2(local_70[0],
                                        "DELETE FROM ZACCOUNT WHERE ZNAME LIKE ? OR ZUSERNAME LIKE ? OR ZIDENTIFIER LIKE ? OR ZOWNINGBUNDLEID LIKE ?;"
                                        ,-1,&local_80,(char **)0x0), iVar1 == 0)) {
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          local_b0 = (long *)0x0;
          IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_3,&local_c0,auStack_140,0x10);
          if (IVar2 != 0) {
            lVar7 = *local_b0;
            do {
              IVar5 = 0;
              do {
                if (*local_b0 != lVar7) {
                  _objc_enumerationMutation(param_3);
                }
                uVar3 = _objc_autoreleasePoolPush();
                IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______);
                IVar4 = _objc_retainAutorelease(IVar4);
                pcVar6 = (char *)objc_stub::UTF8String(IVar4);
                iVar1 = 1;
                do {
                  _sqlite3_bind_text(local_80,iVar1,pcVar6,-1,(void *)0xffffffffffffffff);
                  iVar1 = iVar1 + 1;
                } while (iVar1 != 5);
                _sqlite3_step(local_80);
                _sqlite3_reset(local_80);
                _objc_autoreleasePoolPop(uVar3);
                IVar5 = IVar5 + 1;
              } while (IVar5 != IVar2);
              IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                                (param_3,&local_c0,auStack_140,0x10);
            } while (IVar2 != 0);
          }
          _sqlite3_finalize(local_80);
        }
        iVar1 = _sqlite3_exec(local_70[0],"COMMIT;",(callback *)0x0,(void *)0x0,&local_78);
        if (iVar1 != 0) {
          _sqlite3_free(local_78);
          _sqlite3_exec(local_70[0],"ROLLBACK;",(callback *)0x0,(void *)0x0,(char **)0x0);
        }
      }
      else {
        _sqlite3_free(local_78);
      }
      _sqlite3_close(local_70[0]);
    }
  }
  return;
}

// --- Anna_SQLCommand::clear_Cachesitunesstored @ 0xea40 (0xea40-0xebd3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_SQLCommand::clear_Cachesitunesstored(ID param_1,SEL param_2)

{
  sqlite3 *psVar1;
  int iVar2;
  undefined8 uVar3;
  ID IVar4;
  char *pcVar5;
  sqlite3 *local_48;
  
  uVar3 = _objc_autoreleasePoolPush();
  pcVar5 = "/private/var/mobile/Library/com.apple.itunesstored/kvs.sqlitedb";
  iVar2 = _access("/private/var/mobile/Library/com.apple.itunesstored/kvs.sqlitedb",0);
  if ((iVar2 == 0) ||
     (pcVar5 = (char *)_get_Valid_RootFS_Path
                                 ("/private/var/mobile/Library/com.apple.itunesstored/kvs.sqlitedb")
     , pcVar5 != (char *)0x0)) {
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar4,1);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar4,1);
    iVar2 = _sqlite3_open_v2(pcVar5,&local_48,2,(char *)0x0);
    iVar2 = _sqlite_is_success(iVar2);
    if (iVar2 != 0) {
      iVar2 = _sqlite3_exec(local_48,"BEGIN IMMEDIATE;",(callback *)0x0,(void *)0x0,(char **)0x0);
      psVar1 = local_48;
      if (iVar2 == 0) {
        pcVar5 = (char *)objc_stub::UTF8String(0x35fd8);
        _sqlite3_exec(psVar1,pcVar5,(callback *)0x0,(void *)0x0,(char **)0x0);
        _sqlite3_exec(local_48,"COMMIT;",(callback *)0x0,(void *)0x0,(char **)0x0);
        _sqlite3_exec(local_48,"VACUUM;",(callback *)0x0,(void *)0x0,(char **)0x0);
      }
      _sqlite3_close(local_48);
    }
  }
  _objc_autoreleasePoolPop(uVar3);
  return;
}

// --- Anna_SQLCommand::cleanMapsDatabaseForApps:containerPath: @ 0xebd4 (0xebd4-0xef9f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainBlock replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_SQLCommand::cleanMapsDatabaseForApps_containerPath_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  char *filename;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  undefined1 auStack_170 [128];
  undefined8 local_f0;
  long lStack_e8;
  long *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined *local_a8;
  undefined8 local_a0;
  code *local_98;
  undefined *puStack_90;
  sqlite3_stmt *local_88;
  sqlite3_stmt *local_80;
  char *local_78;
  sqlite3 *local_70 [2];
  
  if ((param_4 != 0) && (IVar2 = objc_stub::length(param_4), IVar2 != 0)) {
    IVar2 = objc_stub::stringByAppendingPathComponent_(param_4,&cf_Maps_Maps_sqlite);
    IVar3 = _objc_retainAutorelease();
    filename = (char *)objc_stub::UTF8String(IVar3);
    iVar1 = _access(filename,0);
    if (iVar1 != 0) {
      IVar2 = _objc_retainAutorelease(IVar2);
      objc_stub::UTF8String(IVar2);
      filename = (char *)_get_Valid_RootFS_Path();
    }
    if (filename != (char *)0x0) {
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
      Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
                ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
      IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
      Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
                ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
      iVar1 = _sqlite3_open_v2(filename,local_70,2,(char *)0x0);
      if (iVar1 == 0) {
        local_78 = (char *)0x0;
        iVar1 = _sqlite3_exec(local_70[0],"BEGIN TRANSACTION;",(callback *)0x0,(void *)0x0,&local_78
                             );
        if (iVar1 == 0) {
          iVar1 = _sqlite3_prepare_v2(local_70[0],
                                      "DELETE FROM location_bookmarks WHERE title LIKE ? OR subtitle LIKE ?;"
                                      ,-1,&local_80,(char **)0x0);
          if (iVar1 == 0) {
            local_a8 = PTR___NSConcreteStackBlock_00034300;
            local_a0 = 0xc0000000;
            local_98 = FUN_0000efa0;
            puStack_90 = &DAT_00034c50;
            local_88 = local_80;
            lStack_e8 = 0;
            local_f0 = 0;
            uStack_d8 = 0;
            local_e0 = (long *)0x0;
            uStack_c8 = 0;
            local_d0 = 0;
            uStack_b8 = 0;
            uStack_c0 = 0;
            IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                              (param_3,&local_f0,auStack_170,0x10);
            if (IVar2 != 0) {
              lVar7 = *local_e0;
              do {
                IVar3 = 0;
                do {
                  if (*local_e0 != lVar7) {
                    _objc_enumerationMutation(param_3);
                  }
                  IVar4 = objc_stub::componentsSeparatedByString_
                                    (*(ID *)(lStack_e8 + IVar3 * 8),&cf__);
                  IVar5 = objc_stub::lastObject(IVar4);
                  IVar6 = objc_stub::count(IVar4);
                  if (IVar6 < 2) {
                    IVar4 = 0;
                  }
                  else {
                    IVar4 = objc_stub::objectAtIndexedSubscript_(IVar4,1);
                  }
                  IVar6 = objc_stub::length(IVar5);
                  if (IVar6 != 0) {
                    (*local_98)(&local_a8,IVar5);
                  }
                  IVar5 = objc_stub::length(IVar4);
                  if (IVar5 != 0) {
                    (*local_98)(&local_a8,IVar4);
                  }
                  IVar3 = IVar3 + 1;
                } while (IVar2 != IVar3);
                IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (param_3,&local_f0,auStack_170,0x10);
              } while (IVar2 != 0);
            }
            _sqlite3_finalize(local_80);
            iVar1 = _sqlite3_exec(local_70[0],"COMMIT;",(callback *)0x0,(void *)0x0,&local_78);
            if (iVar1 != 0) {
              _sqlite3_free(local_78);
              _sqlite3_exec(local_70[0],"ROLLBACK;",(callback *)0x0,(void *)0x0,(char **)0x0);
            }
            iVar1 = _sqlite3_exec(local_70[0],"VACUUM;",(callback *)0x0,(void *)0x0,&local_78);
            if (iVar1 != 0) {
              _sqlite3_free(local_78);
            }
            _sqlite3_close(local_70[0]);
            return;
          }
        }
        else {
          _sqlite3_free(local_78);
        }
        _sqlite3_close(local_70[0]);
      }
    }
  }
  return;
}

// --- Anna_SQLCommand::clear_CachesLocation @ 0xf06c (0xf06c-0xf2b7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_SQLCommand::clear_CachesLocation(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *filename;
  double dVar3;
  sqlite3 *local_58;
  
  filename = "/private/var/root/Library/Caches/locationd/consolidated.db";
  iVar1 = _access("/private/var/root/Library/Caches/locationd/consolidated.db",0);
  if ((iVar1 == 0) ||
     (filename = (char *)_get_Valid_RootFS_Path
                                   ("/private/var/root/Library/Caches/locationd/consolidated.db"),
     filename != (char *)0x0)) {
    Anna_ShareUtils::_unLoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x36038);
    NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3fc999999999999a);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    local_58 = (sqlite3 *)0x0;
    iVar1 = _sqlite3_open_v2(filename,&local_58,2,(char *)0x0);
    iVar1 = _sqlite_is_success(iVar1);
    if (iVar1 != 0) {
      dVar3 = (double)_CFAbsoluteTimeGetCurrent();
      iVar1 = _sqlite3_exec(local_58,"BEGIN IMMEDIATE;",(callback *)0x0,(void *)0x0,(char **)0x0);
      if ((iVar1 == 0) && (iVar1 = _setSecureDelete(), iVar1 != 0)) {
        dVar3 = dVar3 + -1800.0;
        iVar1 = _deleteOldEntries(dVar3,local_58,"CellLocation");
        if (((iVar1 != 0) &&
            ((iVar1 = _deleteOldEntries(dVar3,local_58,"CellLocationLocal"), iVar1 != 0 &&
             (iVar1 = _deleteOldEntries(dVar3,local_58,"WifiLocation"), iVar1 != 0)))) &&
           ((iVar1 = _checkTableExists(local_58,"CdmaCellLocation"), iVar1 == 0 ||
            ((iVar1 = _deleteOldEntries(dVar3,local_58,"CdmaCellLocation"), iVar1 != 0 &&
             (iVar1 = _deleteOldEntries(dVar3,local_58,"CdmaCellLocationLocal"), iVar1 != 0)))))) {
          _sqlite3_exec(local_58,"COMMIT;",(callback *)0x0,(void *)0x0,(char **)0x0);
          _sqlite3_exec(local_58,"VACUUM;",(callback *)0x0,(void *)0x0,(char **)0x0);
        }
      }
      _sqlite3_close(local_58);
    }
    Anna_ShareUtils::_LoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x36038);
  }
  return;
}

// --- Anna_SQLCommand::clear_CachesiMessage @ 0xf2b8 (0xf2b8-0xf4c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_SQLCommand::clear_CachesiMessage(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  undefined8 uVar3;
  char *pcVar4;
  long lVar5;
  sqlite3 *local_58;
  
  pcVar4 = "/private/var/mobile/Library/SMS/sms.db";
  iVar1 = _access("/private/var/mobile/Library/SMS/sms.db",0);
  if ((iVar1 == 0) ||
     (pcVar4 = (char *)_get_Valid_RootFS_Path("/private/var/mobile/Library/SMS/sms.db"),
     pcVar4 != (char *)0x0)) {
    Anna_ShareUtils::_unLoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x36058);
    NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3fc999999999999a);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar2,1);
    local_58 = (sqlite3 *)0x0;
    iVar1 = _sqlite3_open_v2(pcVar4,&local_58,2,(char *)0x0);
    iVar1 = _sqlite_is_success(iVar1);
    if (iVar1 != 0) {
      iVar1 = _sqlite3_exec(local_58,"BEGIN IMMEDIATE;",(callback *)0x0,(void *)0x0,(char **)0x0);
      if (iVar1 == 0) {
        lVar5 = 0;
        do {
          uVar3 = _objc_autoreleasePoolPush();
          IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_DELETEFROM_s);
          IVar2 = _objc_retainAutorelease(IVar2);
          pcVar4 = (char *)objc_stub::UTF8String(IVar2);
          _sqlite3_exec(local_58,pcVar4,(callback *)0x0,(void *)0x0,(char **)0x0);
          _objc_autoreleasePoolPop(uVar3);
          lVar5 = lVar5 + 8;
        } while (lVar5 != 0x30);
        _sqlite3_exec(local_58,"COMMIT;",(callback *)0x0,(void *)0x0,(char **)0x0);
        _sqlite3_exec(local_58,"VACUUM;",(callback *)0x0,(void *)0x0,(char **)0x0);
      }
      _sqlite3_close(local_58);
      Anna_ShareUtils::_LoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x36058);
    }
  }
  return;
}

// --- Anna_SQLCommand::oldclear_CachesTCC @ 0xf4c8 (0xf4c8-0xf687 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_SQLCommand::oldclear_CachesTCC(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  ID IVar3;
  char *filename;
  sqlite3 *local_48;
  
  uVar2 = _objc_autoreleasePoolPush();
  filename = "/private/var/mobile/Library/TCC/TCC.db";
  iVar1 = _access("/private/var/mobile/Library/TCC/TCC.db",0);
  if ((iVar1 == 0) ||
     (filename = (char *)_get_Valid_RootFS_Path("/private/var/mobile/Library/TCC/TCC.db"),
     filename != (char *)0x0)) {
    local_48 = (sqlite3 *)0x0;
    Anna_ShareUtils::_unLoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x36098);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar3,1);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar3,1);
    NSThread::sleepForTimeInterval_((ID)&_OBJC_CLASS___NSThread,0x3fc999999999999a);
    iVar1 = _sqlite3_open_v2(filename,&local_48,2,(char *)0x0);
    iVar1 = _sqlite_is_success(iVar1);
    if (iVar1 != 0) {
      iVar1 = _sqlite3_exec(local_48,"BEGIN IMMEDIATE;",(callback *)0x0,(void *)0x0,(char **)0x0);
      if (iVar1 == 0) {
        _sqlite3_exec(local_48,"DELETE FROM access;",(callback *)0x0,(void *)0x0,(char **)0x0);
        _sqlite3_exec(local_48,"COMMIT;",(callback *)0x0,(void *)0x0,(char **)0x0);
        _sqlite3_exec(local_48,"VACUUM;",(callback *)0x0,(void *)0x0,(char **)0x0);
      }
      _sqlite3_close(local_48);
    }
    Anna_ShareUtils::_LoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x36098);
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- Anna_SQLCommand::clear_CachesTCC @ 0xf688 (0xf688-0xf7bb inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_SQLCommand::clear_CachesTCC(ID param_1,SEL param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  char *local_30;
  sqlite3 *local_28;
  
  uVar2 = _objc_autoreleasePoolPush();
  pcVar3 = "/private/var/mobile/Library/TCC/TCC.db";
  iVar1 = _access("/private/var/mobile/Library/TCC/TCC.db",0);
  if ((iVar1 == 0) ||
     (pcVar3 = (char *)_get_Valid_RootFS_Path("/private/var/mobile/Library/TCC/TCC.db"),
     pcVar3 != (char *)0x0)) {
    local_28 = (sqlite3 *)0x0;
    iVar1 = _sqlite3_open_v2(pcVar3,&local_28,2,(char *)0x0);
    if (iVar1 == 0) {
      iVar1 = _sqlite3_exec(local_28,"BEGIN IMMEDIATE;",(callback *)0x0,(void *)0x0,(char **)0x0);
      if (iVar1 == 0) {
        local_30 = (char *)0x0;
        iVar1 = _sqlite3_exec(local_28,"DELETE FROM access WHERE client NOT LIKE \'com.apple.%\';",
                              (callback *)0x0,(void *)0x0,&local_30);
        if (iVar1 == 0) {
          _sqlite3_exec(local_28,"COMMIT;",(callback *)0x0,(void *)0x0,(char **)0x0);
          pcVar3 = "VACUUM;";
        }
        else {
          _sqlite3_free(local_30);
          pcVar3 = "ROLLBACK;";
        }
        _sqlite3_exec(local_28,pcVar3,(callback *)0x0,(void *)0x0,(char **)0x0);
        _sqlite3_close(local_28);
        Anna_ShareUtils::executeShellCommand_((ID)&objc::class_t::Anna_ShareUtils,"killall -9 tccd")
        ;
      }
      else {
        _sqlite3_close(local_28);
      }
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- Anna_SQLCommand::cleanSiriAnalyticsDatabase: @ 0xf7bc (0xf7bc-0xfbf3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_SQLCommand::cleanSiriAnalyticsDatabase_(ID param_1,SEL param_2,ID param_3)

{
  sqlite3 *psVar1;
  sqlite3 *psVar2;
  int iVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  char *pcVar8;
  long lVar9;
  char *filename;
  long lVar10;
  ID self;
  ID local_1f8;
  timeval local_1f0;
  __darwin_time_t local_1e0;
  stat sStack_1d0;
  undefined1 auStack_140 [128];
  undefined8 local_c0;
  long lStack_b8;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  char *local_78;
  sqlite3 *local_70 [2];
  
  filename = "/private/var/mobile/Library/Assistant/SiriAnalytics.db";
  iVar3 = _access("/private/var/mobile/Library/Assistant/SiriAnalytics.db",0);
  if ((iVar3 == 0) ||
     (filename = (char *)_get_Valid_RootFS_Path
                                   ("/private/var/mobile/Library/Assistant/SiriAnalytics.db"),
     filename != (char *)0x0)) {
    Anna_ShareUtils::_unLoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x360b8);
    Anna_ShareUtils::_unLoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x360d8);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_shm);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar4,1);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_wal);
    Anna_ShareUtils::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::Anna_ShareUtils,IVar4,1);
    iVar3 = _sqlite3_open_v2(filename,local_70,2,(char *)0x0);
    iVar3 = _sqlite_is_success(iVar3);
    if (iVar3 != 0) {
      local_78 = (char *)0x0;
      iVar3 = _sqlite3_exec(local_70[0],"BEGIN TRANSACTION;",(callback *)0x0,(void *)0x0,&local_78);
      if (iVar3 != 0) {
        _sqlite3_free(local_78);
        _sqlite3_close(local_70[0]);
        return;
      }
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      lStack_b8 = 0;
      local_c0 = 0;
      uStack_a8 = 0;
      local_b0 = (long *)0x0;
      local_1f8 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_3,&local_c0,auStack_140,0x10);
      if (local_1f8 != 0) {
        lVar9 = *local_b0;
        do {
          IVar4 = 0;
          do {
            if (*local_b0 != lVar9) {
              _objc_enumerationMutation(param_3);
            }
            self = *(ID *)(lStack_b8 + IVar4 * 8);
            IVar5 = objc_stub::componentsSeparatedByString_(self,&cf__);
            IVar6 = objc_stub::lastObject(IVar5);
            IVar7 = objc_stub::count(IVar5);
            if (IVar7 < 2) {
              IVar5 = 0;
            }
            else {
              IVar5 = objc_stub::objectAtIndexedSubscript_(IVar5,1);
            }
            IVar7 = _objc_retainAutorelease(self);
            IVar7 = objc_stub::UTF8String(IVar7);
            psVar1 = local_70[0];
            lVar10 = 0;
            do {
              _execDeleteStatement
                        (psVar1,*(undefined8 *)
                                 ((long)&PTR_s_DELETE_FROM_main_WHERE_bundleid___00034ca0 + lVar10),
                         IVar7,0);
              psVar2 = local_70[0];
              lVar10 = lVar10 + 8;
            } while (lVar10 != 0x18);
            lVar10 = 0;
            do {
              _execDeleteStatement
                        (psVar2,*(undefined8 *)
                                 ((long)&PTR_s_DELETE_FROM_usage_contexts_WHERE_00034ce0 + lVar10),
                         IVar7,1);
              lVar10 = lVar10 + 8;
            } while (lVar10 != 0x10);
            IVar6 = _objc_retainAutorelease(IVar6);
            IVar6 = objc_stub::UTF8String(IVar6);
            psVar1 = local_70[0];
            lVar10 = 0;
            do {
              _execDeleteStatement
                        (psVar1,*(undefined8 *)
                                 ((long)&PTR_s_DELETE_FROM_main_WHERE_bundleid_L_00034cb8 + lVar10),
                         IVar6,1);
              lVar10 = lVar10 + 8;
            } while (lVar10 != 0x28);
            if (IVar5 != 0) {
              IVar5 = _objc_retainAutorelease(IVar5);
              IVar5 = objc_stub::UTF8String(IVar5);
              psVar1 = local_70[0];
              lVar10 = 0;
              do {
                _execDeleteStatement
                          (psVar1,*(undefined8 *)
                                   ((long)&PTR_s_DELETE_FROM_main_WHERE_bundleid_L_00034cb8 + lVar10
                                   ),IVar5,1);
                lVar10 = lVar10 + 8;
              } while (lVar10 != 0x28);
            }
            IVar4 = IVar4 + 1;
          } while (IVar4 != local_1f8);
          local_1f8 = objc_stub::countByEnumeratingWithState_objects_count_
                                (param_3,&local_c0,auStack_140,0x10);
        } while (local_1f8 != 0);
      }
      iVar3 = _sqlite3_exec(local_70[0],"COMMIT;",(callback *)0x0,(void *)0x0,&local_78);
      if (iVar3 != 0) {
        _sqlite3_free(local_78);
        _sqlite3_exec(local_70[0],"ROLLBACK;",(callback *)0x0,(void *)0x0,(char **)0x0);
      }
      _sqlite3_exec(local_70[0],"VACUUM;",(callback *)0x0,(void *)0x0,(char **)0x0);
      pcVar8 = (char *)_get_Valid_RootFS_Path
                                 (
                                 "/System/Library/PrivateFrameworks/AssistantServices.framework/AssistantServices"
                                 );
      iVar3 = _stat(pcVar8,&sStack_1d0);
      if (iVar3 == 0) {
        local_1f0.tv_sec = sStack_1d0.st_atimespec.tv_sec;
        local_1e0 = sStack_1d0.st_mtimespec.tv_sec;
        _utimes(filename,&local_1f0);
      }
      _sqlite3_close(local_70[0]);
    }
    Anna_ShareUtils::_LoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x360d8);
    Anna_ShareUtils::_LoadDaemon_((ID)&objc::class_t::Anna_ShareUtils,0x360b8);
  }
  return;
}
