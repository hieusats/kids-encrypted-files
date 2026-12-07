// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      H9Da0FAK72NORI8P5zrFsRzG — RRS application & system restore engine
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_1cbc90a5933ca1dadc55f99cb757f9b729d49dc956720a86b2ec3a296e5072b8
// ============================================================================
// --- H9Da0FAK72NORI8P5zrFsRzG::init @ 0x100084f60 (0x100084f60-0x10008511f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::init(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  undefined8 uVar3;
  ID local_50;
  class_t *pcStack_48;
  
  pcStack_48 = &objc::class_t::H9Da0FAK72NORI8P5zrFsRzG;
  local_50 = param_1;
  IVar1 = NSObject::init((ID)&local_50,"init");
  if (IVar1 != 0) {
    IVar2 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    *(ID *)(IVar1 + 0x10) = IVar2;
    *(undefined8 *)(IVar1 + 8) = 0;
    *(undefined2 *)(IVar1 + 0x30) = 0;
    *(cfstringStruct **)(IVar1 + 0x38) = &cf___;
    *(undefined8 *)(IVar1 + 0x28) = 0;
    IVar2 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
    *(ID *)(IVar1 + 0x58) = IVar2;
    *(undefined8 *)(IVar1 + 0x60) = 0;
    *(undefined1 *)(IVar1 + 0x41) = 0;
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_ServerInfor_plist);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,uVar3);
    uVar3 = *(undefined8 *)(IVar1 + 0x78);
    *(ID *)(IVar1 + 0x78) = IVar2;
    *(undefined8 *)(IVar1 + 0x80) = 0;
    if (*(ID *)(IVar1 + 0x78) != 0) {
      IVar2 = objc_stub::objectForKey_(*(ID *)(IVar1 + 0x78),uVar3,&cf_IsUseServer);
      IVar2 = objc_stub::boolValue(IVar2);
      *(char *)(IVar1 + 0x42) = (char)IVar2;
    }
  }
  return IVar1;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::dealloc @ 0x100085120 (0x100085120-0x1000851c3 inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(cfstringStruct **)(param_1 + 0x38) = &cf___;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  pcStack_28 = &objc::class_t::H9Da0FAK72NORI8P5zrFsRzG;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::restoreCancelRequest @ 0x1000851c4 (0x1000851c4-0x10008527f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::restoreCancelRequest(ID param_1,SEL param_2)

{
  ID IVar1;
  
  _objc_sync_enter();
  setIsRRSProcessCancelRequest_(param_1,1);
  IVar1 = fileTransfer(param_1);
  if (IVar1 != 0) {
    IVar1 = fileTransfer(param_1);
    objc_stub::releaseFileTransfer(IVar1);
    setFileTransfer_(param_1,0);
  }
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x100170000);
  gSBl2uBAB21Dn6pTHU(param_1);
  _objc_sync_exit(param_1);
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::pjZRyhWwAvi2vevb4:WithResult: @ 0x100085294 (0x100085294-0x10008531f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::pjZRyhWwAvi2vevb4_WithResult_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  
  if ((*(long *)(param_1 + 8) != 0) && (IVar1 = objc_stub::length(param_4), IVar1 != 0)) {
    IVar1 = objc_stub::delegate(param_1);
    objc_stub::tzMwvYXfjnHO6CfuPIv_MXdCJ1KCIS955FBJd_DBcgSwKsciCgGjrZbtZ1V_
              (IVar1,param_3,param_4,*(undefined8 *)(param_1 + 8));
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::removeSubDirectoriesInRRSPath @ 0x100085320 (0x100085320-0x10008551f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::removeSubDirectoriesInRRSPath(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  ID IVar5;
  char local_131;
  undefined8 local_130;
  long lStack_128;
  long *local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [128];
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_100168400;
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  local_70 = _UgumLELOteAfXnlRrKFfcfqg(IVar1);
  IVar1 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_70,1);
  IVar1 = E1F1Xa3mxL6rbNmIZ::Anna_CollectSubPathsOptimized_exclude_includeHidden_
                    ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar1,0,0);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  lStack_128 = 0;
  local_130 = 0;
  uStack_118 = 0;
  local_120 = (long *)0x0;
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(IVar1,&local_130,auStack_f0,0x10);
  if (IVar2 != 0) {
    lVar4 = *local_120;
    do {
      IVar5 = 0;
      do {
        if (*local_120 != lVar4) {
          _objc_enumerationMutation(IVar1);
        }
        IVar3 = *(ID *)(lStack_128 + IVar5 * 8);
        local_131 = '\0';
        objc_stub::fileExistsAtPath_isDirectory_(*(ID *)(param_1 + 0x10),IVar3,&local_131);
        if (local_131 == '\x01') {
          E1F1Xa3mxL6rbNmIZ::_forkRemovePath_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3);
        }
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar1,&local_130,auStack_f0,0x10);
    } while (IVar2 != 0);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::gSBl2uBAB21Dn6pTHU @ 0x100085520 (0x100085520-0x10008559f inclusive) ---
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::gSBl2uBAB21Dn6pTHU(ID param_1,SEL param_2)

{
  ID IVar1;
  
  if (*(char *)(param_1 + 0x42) == '\x01') {
    y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x68),1);
    y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x70),1);
  }
  if ((*(long *)(param_1 + 0x28) != 0) &&
     (IVar1 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10)), (int)IVar1 != 0)) {
    y4cEY6vyuRuwzvNQum::removebyShellCommand_forceRemoveAll_
              ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,*(ID *)(param_1 + 0x28),1);
  }
  E1F1Xa3mxL6rbNmIZ::_forkRemovePath_((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,*(ID *)(param_1 + 0x60))
  ;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::pe41mkOVJXAq4otqKDcY0D:HF7MxrNcbgSFX7LSmdc4a3: @ 0x1000855a0 (0x1000855a0-0x1000856bb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::pe41mkOVJXAq4otqKDcY0D_HF7MxrNcbgSFX7LSmdc4a3_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  ID IVar1;
  dispatch_queue_t pdVar2;
  undefined *local_68;
  undefined8 local_60;
  code *local_58;
  undefined *puStack_50;
  ID local_48;
  ID local_40;
  ID local_38;
  
  if (((*(long *)(param_1 + 0x78) == 0) ||
      (IVar1 = objc_stub::containsString_(param_3,&cf__plist,param_4,(ulong)param_5),
      (IVar1 & 1) == 0)) || (*(char *)(param_1 + 0x42) != '\x01')) {
    if (param_4 != 0) {
      (**(code **)(param_4 + 0x10))(param_4,0);
    }
  }
  else {
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_68 = PTR___NSConcreteStackBlock_1001683f0;
    local_60 = 0xc2000000;
    local_58 = FUN_1000856bc;
    puStack_50 = &DAT_1001686a8;
    local_48 = param_1;
    local_40 = param_3;
    local_38 = param_4;
    _dispatch_async(pdVar2,&local_68);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::MkZd99Tu34TzQVkPLBZqR4H:N2zAi706OboDk8dczk0jE7KY: @ 0x1000859fc (0x1000859fc-0x100085ccf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::MkZd99Tu34TzQVkPLBZqR4H_N2zAi706OboDk8dczk0jE7KY_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  char *pcVar5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar6;
  undefined *local_120;
  undefined8 local_118;
  code *local_110;
  undefined *puStack_108;
  ID local_100;
  ID local_f8;
  undefined1 auStack_f0 [8];
  stat sStack_e8;
  ID IStack_58;
  
  *(ID *)(param_1 + 8) = param_4;
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____KidsRRS);
  IVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
  IVar4 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
  if (((IVar4 & 1) == 0) &&
     (IVar2 = objc_stub::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
                        (*(ID *)(param_1 + 0x10),IVar3,1,0,0,in_x6,in_x7,IVar2), (int)IVar2 != 0)) {
    AU6EVQKyPgDcJnhLxvyuaQwD::changeFilePermissions_toNewPermissions_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar3,0x100173c20);
  }
  IVar2 = objc_stub::stringByAppendingPathComponent_(IVar3,param_3);
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  *(ID *)(param_1 + 0x68) = IVar2;
  IVar2 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                    (*(ID *)(param_1 + 0x68),uVar6,&cf__plist,&cf__tar_gz);
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  *(ID *)(param_1 + 0x70) = IVar2;
  IVar2 = objc_stub::stringByReplacingOccurrencesOfString_withString_
                    (*(ID *)(param_1 + 0x68),uVar6,&cf__plist,&cf___);
  uVar6 = *(undefined8 *)(param_1 + 0x60);
  *(ID *)(param_1 + 0x60) = IVar2;
  _objc_initWeak(uVar6,&IStack_58,param_1);
  if (*(char *)(param_1 + 0x42) == '\x01') {
    pcVar5 = (char *)objc_stub::UTF8String(*(ID *)(param_1 + 0x68));
    iVar1 = _stat(pcVar5,&sStack_e8);
    if (iVar1 == 0) {
      pcVar5 = (char *)objc_stub::UTF8String(*(ID *)(param_1 + 0x70));
      iVar1 = _stat(pcVar5,&sStack_e8);
      if (iVar1 == 0) goto LAB_100085c50;
    }
    local_120 = PTR___NSConcreteStackBlock_1001683f0;
    local_118 = 0xc2000000;
    local_110 = FUN_100085cf4;
    puStack_108 = &DAT_10016a570;
    _objc_copyWeak(auStack_f0,&IStack_58);
    local_100 = IVar3;
    local_f8 = param_3;
    objc_stub::pe41mkOVJXAq4otqKDcY0D_HF7MxrNcbgSFX7LSmdc4a3_(IStack_58,param_3,&local_120);
    _objc_destroyWeak(auStack_f0);
  }
  else {
LAB_100085c50:
    objc_stub::pjZRyhWwAvi2vevb4_WithResult_(IStack_58,&cf_RestoreApp,&cf_Startingrestore___);
    objc_stub::O5iwszXWvgqpRrZXov_(IStack_58,param_3);
  }
  _objc_destroyWeak(&IStack_58);
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::O5iwszXWvgqpRrZXov: @ 0x100086074 (0x100086074-0x10008618b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::O5iwszXWvgqpRrZXov_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  dispatch_queue_t pdVar2;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  if (*(ID *)(param_1 + 0x80) != 0) {
    objc_stub::releaseFileTransfer(*(ID *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x80) = 0;
  }
  bVar1 = isRRSProcessCancelRequest(param_1);
  if ((bVar1 & 1) == 0) {
    setRestoreProgressing_(param_1,1);
    setIsRRSProcessCancelRequest_(param_1,0);
    _objc_initWeak(auStack_38,param_1);
    pdVar2 = _dispatch_get_global_queue(0,0);
    local_70 = PTR___NSConcreteStackBlock_1001683f0;
    local_68 = 0xc2000000;
    local_60 = FUN_10008618c;
    puStack_58 = &DAT_1001692c8;
    _objc_copyWeak(auStack_40,auStack_38);
    local_50 = param_1;
    local_48 = param_3;
    _dispatch_async(pdVar2,&local_70);
    _objc_destroyWeak(auStack_40);
    _objc_destroyWeak(auStack_38);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::HandlerInstallApp:installGroup: @ 0x100086b50 (0x100086b50-0x100086e43 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::HandlerInstallApp_installGroup_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined4 in_w5;
  ID IVar5;
  long lVar6;
  ID self;
  ID local_190;
  undefined *local_188;
  undefined8 local_180;
  code *local_178;
  undefined *puStack_170;
  ID local_168;
  ID IStack_160;
  ID local_158;
  undefined8 local_150;
  ID local_148;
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
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
  IVar2 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist)
  ;
  uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
  IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
  local_190 = NSMutableDictionary::initWithContentsOfFile_(IVar2,uVar3);
  if (local_190 == 0) {
    local_190 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  }
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  lStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  local_130 = (long *)0x0;
  IVar2 = objc_stub::countByEnumeratingWithState_objects_count_(param_3,&local_140,auStack_100,0x10)
  ;
  if (IVar2 != 0) {
    lVar6 = *local_130;
    do {
      IVar5 = 0;
      do {
        if (*local_130 != lVar6) {
          _objc_enumerationMutation(param_3);
        }
        self = *(ID *)(lStack_138 + IVar5 * 8);
        bVar1 = isRRSProcessCancelRequest(param_1);
        if ((bVar1 & 1) != 0) goto LAB_100086ddc;
        IVar4 = objc_stub::containsString_(self,&cf_com_apple);
        if (((IVar4 & 1) == 0) &&
           (bVar1 = AU6EVQKyPgDcJnhLxvyuaQwD::isAppValidInstalled_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,self), (bVar1 & 1) == 0)
           ) {
          IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__Install_App___);
          pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,IVar4);
          IVar4 = _objc_alloc_init(&objc::class_t::KidsIPAExtensionv2);
          _dispatch_group_enter((dispatch_group_t)param_4);
          local_188 = PTR___NSConcreteStackBlock_1001683f0;
          local_180 = 0xc2000000;
          local_178 = FUN_100086e44;
          puStack_170 = &DAT_1001699a8;
          local_158 = local_190;
          local_168 = self;
          IStack_160 = param_1;
          local_150 = uVar3;
          local_148 = param_4;
          KidsIPAExtensionv2::IPAInstall_withOptions_completion_(IVar4,self,0,(ID)&local_188,in_w5);
        }
        IVar5 = IVar5 + 1;
      } while (IVar2 != IVar5);
      IVar2 = objc_stub::countByEnumeratingWithState_objects_count_
                        (param_3,&local_140,auStack_100,0x10);
    } while (IVar2 != 0);
  }
LAB_100086ddc:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreDeviceInformation: @ 0x100086ff4 (0x100086ff4-0x1000873ff inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool H9Da0FAK72NORI8P5zrFsRzG::_restoreDeviceInformation_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  
  uVar1 = _objc_autoreleasePoolPush();
  uVar2 = _objc_opt_class(param_1);
  _objc_sync_enter();
  self = NSMutableDictionary::dictionaryWithContentsOfFile_
                   ((ID)&_OBJC_CLASS___NSMutableDictionary,*(undefined8 *)(param_1 + 0x68));
  if (self != 0) {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b3c0);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_DeviceInfor_plist);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    IVar3 = NSMutableDictionary::objectForKey_(self,&cf_deviceinfo);
    uVar5 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar6 = _objc_opt_isKindOfClass(IVar3,uVar5);
    if ((uVar6 & 1) == 0) {
      IVar3 = NSMutableDictionary::objectForKey_(self,&cf_deviceinfo);
      uVar5 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
      uVar6 = _objc_opt_isKindOfClass(IVar3,uVar5);
      if (((uVar6 & 1) != 0) &&
         (IVar3 = NSMutableDictionary::objectForKey_(self,&cf_deviceinfo), IVar3 != 0)) {
        IVar3 = _FjFljfnCR6DAFPs1lu6J(0,IVar3);
        NSMutableDictionary::setObject_forKey_(self,IVar3,&cf_deviceinfo);
        objc_stub::writeToFile_atomically_encoding_error_(IVar3,uVar4,1,4,0);
        _EfBeKRuELXFMKYvLLihr5(*(undefined8 *)(param_1 + 0x68),self,0);
      }
    }
    else {
      IVar3 = NSMutableDictionary::objectForKey_(self,&cf_deviceinfo);
      NSMutableDictionary::writeToFile_atomically_encoding_error_(IVar3,uVar4,1,4,0);
    }
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar3 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_OriginalConfigs_plist);
    uVar4 = _UgumLELOteAfXnlRrKFfcfqg(IVar3);
    IVar3 = NSMutableDictionary::dictionaryWithContentsOfFile_
                      ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar4);
    if (IVar3 != 0) {
      IVar7 = AU6EVQKyPgDcJnhLxvyuaQwD::bgoXGWovNmNdR0rFAIoIRVze
                        ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD);
      if (IVar7 != 0) {
        IVar8 = objc_stub::objectForKeyedSubscript_(IVar7,&cf_original_version);
        IVar9 = objc_stub::objectForKeyedSubscript_(IVar7,&cf_original_producttype);
        IVar7 = objc_stub::objectForKeyedSubscript_(IVar7,&cf_original_osbuildversion);
        NSMutableDictionary::setObject_forKey_(IVar3,IVar8,&cf_original_version);
        NSMutableDictionary::setObject_forKey_(IVar3,IVar9,&cf_original_producttype);
        NSMutableDictionary::setObject_forKey_(IVar3,IVar7,&cf_original_osbuildversion);
      }
      NSMutableDictionary::writeToFile_atomically_(IVar3,uVar4,1);
    }
  }
  _objc_sync_exit(uVar2);
  _objc_autoreleasePoolPop(uVar1);
  return (bool)(self != 0);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreKeychainsData @ 0x10008743c (0x10008743c-0x100087b87 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restoreKeychainsData(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  ID IVar8;
  const_char__ pcVar9;
  ID IVar10;
  void *pvVar11;
  ID IVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  ulong uVar17;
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
  undefined1 auStack_1a8 [128];
  undefined1 auStack_128 [128];
  cfstringStruct *local_a8;
  cfstringStruct *pcStack_a0;
  cfstringStruct *local_98;
  cfstringStruct *pcStack_90;
  cfstringStruct *local_88;
  cfstringStruct *pcStack_80;
  cfstringStruct *local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  bVar1 = isRRSProcessCancelRequest(param_1);
  if ((bVar1 & 1) == 0) {
    IVar3 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60),&cf_SystemData);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_com_kids_Keychains_plist);
    IVar5 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar4);
    if ((IVar5 & 1) == 0) {
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
      IVar4 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_Keychains_plist);
    }
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b400);
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Caches);
    _UgumLELOteAfXnlRrKFfcfqg(IVar5);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_usr_bin_rm);
    _UgumLELOteAfXnlRrKFfcfqg(IVar5);
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_Keychains_keychain_2_db);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____com_kids_Keychains_plist)
    ;
    IVar6 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____temp_kc_db);
    IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar5);
    if ((int)IVar7 != 0) {
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 0x10),IVar5,0);
    }
    IVar7 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar6);
    if ((int)IVar7 != 0) {
      objc_stub::removeItemAtPath_error_(*(ID *)(param_1 + 0x10),IVar6,0);
    }
    objc_stub::copyItemAtPath_toPath_error_(*(ID *)(param_1 + 0x10),IVar4,IVar5,0);
    IVar5 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
    if ((int)IVar5 != 0) {
      objc_stub::copyItemAtPath_toPath_error_(*(ID *)(param_1 + 0x10),IVar3,IVar6,0);
      _validDBByVacuum(&cf__private_var_Keychains_keychain_2_db);
      y4cEY6vyuRuwzvNQum::_StopSecuritydServices((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
      local_a8 = &
                 cf__private_var_Keychains_com_apple_security_keychain_defaultContext_TrustedPeersHelper_db
      ;
      pcStack_a0 = &
                   cf__private_var_Keychains_com_apple_security_keychain_defaultContext_TrustedPeersHelper_db_shm
      ;
      local_98 = &
                 cf__private_var_Keychains_com_apple_security_keychain_defaultContext_TrustedPeersHelper_db_wal
      ;
      pcStack_90 = &cf__private_var_Keychains_keychain_ota_backup_plist;
      local_88 = &cf__private_var_Keychains_SOSAccountSettings_pb;
      pcStack_80 = &cf__private_var_Keychains_keychain_2_db_shm;
      local_78 = &cf__private_var_Keychains_keychain_2_db_wal;
      IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_a8,7);
      lStack_1e8 = 0;
      local_1f0 = 0;
      uStack_1d8 = 0;
      local_1e0 = (long *)0x0;
      uStack_1c8 = 0;
      local_1d0 = 0;
      uStack_1b8 = 0;
      uStack_1c0 = 0;
      IVar5 = NSArray::countByEnumeratingWithState_objects_count_(IVar3,&local_1f0,auStack_128,0x10)
      ;
      if (IVar5 != 0) {
        lVar16 = *local_1e0;
        do {
          IVar7 = 0;
          do {
            if (*local_1e0 != lVar16) {
              _objc_enumerationMutation(IVar3);
            }
            uVar15 = *(undefined8 *)(lStack_1e8 + IVar7 * 8);
            IVar8 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
            IVar8 = NSFileManager::fileExistsAtPath_(IVar8,uVar15);
            if ((int)IVar8 != 0) {
              IVar8 = NSString::stringWithFormat_
                                ((ID)&_OBJC_CLASS___NSString,&cf____rf____2>_dev_null__true);
              IVar8 = _objc_retainAutorelease(IVar8);
              pcVar9 = (const_char__)objc_stub::UTF8String(IVar8);
              y4cEY6vyuRuwzvNQum::WkC36CLWQ8NZBOrwDhUrb_
                        ((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,pcVar9);
            }
            IVar7 = IVar7 + 1;
          } while (IVar5 != IVar7);
          IVar5 = NSArray::countByEnumeratingWithState_objects_count_
                            (IVar3,&local_1f0,auStack_128,0x10);
        } while (IVar5 != 0);
      }
      IVar3 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,&cf____rf_var_db_securityd__2>_dev_null__true);
      IVar3 = _objc_retainAutorelease(IVar3);
      pcVar9 = (const_char__)objc_stub::UTF8String(IVar3);
      y4cEY6vyuRuwzvNQum::WkC36CLWQ8NZBOrwDhUrb_((ID)&objc::class_t::y4cEY6vyuRuwzvNQum,pcVar9);
      IVar3 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,IVar4);
      lStack_228 = 0;
      local_230 = 0;
      uStack_218 = 0;
      local_220 = (long *)0x0;
      uStack_208 = 0;
      local_210 = 0;
      uStack_1f8 = 0;
      uStack_200 = 0;
      IVar4 = *(ID *)(param_1 + 0x58);
      IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar4,&local_230,auStack_1a8,0x10);
      if (IVar5 != 0) {
        lVar16 = *local_220;
        do {
          IVar7 = 0;
          do {
            if (*local_220 != lVar16) {
              _objc_enumerationMutation(IVar4);
            }
            lVar14 = *(long *)(lStack_228 + IVar7 * 8);
            bVar1 = isRRSProcessCancelRequest(param_1);
            if (bVar1 != 0) {
              pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
              goto LAB_100087ac0;
            }
            if ((lVar14 != 0) &&
               (IVar8 = NSDictionary::objectForKeyedSubscript_(IVar3,lVar14), IVar8 != 0)) {
              uVar15 = _objc_autoreleasePoolPush(0);
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar3,lVar14);
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar8,&cf_AccessGroupList);
              if ((IVar8 != 0) && (IVar10 = NSDictionary::count(IVar8), IVar10 != 0)) {
                IVar10 = NSDictionary::count(IVar8);
                pvVar11 = _malloc(-(IVar10 >> 0x1f & 1) & 0xfffffff800000000 |
                                  (IVar10 & 0xffffffff) << 3);
                if (0 < (int)IVar10) {
                  uVar17 = 0;
                  do {
                    bVar1 = isRRSProcessCancelRequest(param_1);
                    if (bVar1 != 0) {
                      pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                      break;
                    }
                    IVar12 = NSDictionary::objectAtIndexedSubscript_(IVar8,uVar17);
                    IVar12 = _objc_retainAutorelease(IVar12);
                    IVar12 = objc_stub::UTF8String(IVar12);
                    *(ID *)((long)pvVar11 + uVar17 * 8) = IVar12;
                    uVar17 = uVar17 + 1;
                  } while ((IVar10 & 0x7fffffff) != uVar17);
                }
                IVar10 = _objc_retainAutorelease(IVar6);
                objc_stub::UTF8String(IVar10);
                uVar13 = _HGtP2qRpKAk8VlbjRu();
                IVar8 = NSDictionary::count(IVar8);
                _RestoreKeychainDB(uVar13,pvVar11,IVar8);
                _free(pvVar11);
              }
              _objc_autoreleasePoolPop(uVar15);
            }
            IVar7 = IVar7 + 1;
          } while (IVar7 != IVar5);
          IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar4,&local_230,auStack_1a8,0x10);
        } while (IVar5 != 0);
      }
LAB_100087ac0:
      _validDBByVacuum(&cf__private_var_Keychains_keychain_2_db);
      y4cEY6vyuRuwzvNQum::_RestartSecuritydServices((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    }
  }
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreSystemData @ 0x100087b88 (0x100087b88-0x1000880cf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restoreSystemData(ID param_1,SEL param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  undefined4 in_stack_ffffffffffffff98;
  
  uVar2 = _objc_autoreleasePoolPush();
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    IVar3 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60),&cf_SystemData);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf__GlobalPreferences_plist);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences);
    E1F1Xa3mxL6rbNmIZ::
    copyItemAsync_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a5a0,in_stack_ffffffffffffff98);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf__GlobalPreferences_m_plist);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_Preferences);
    E1F1Xa3mxL6rbNmIZ::
    copyItemAsync_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a5c0,in_stack_ffffffffffffff98);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_SystemVersion_Fake_plist);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    E1F1Xa3mxL6rbNmIZ::
    copyItemAsync_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,0,0,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a5e0,in_stack_ffffffffffffff98);
    IVar4 = objc_stub::stringByAppendingPathComponent_
                      (IVar3,&cf_CoreSuggestionsInternals_Fake_plist);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    E1F1Xa3mxL6rbNmIZ::
    copyItemAsync_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,0,0,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a600,in_stack_ffffffffffffff98);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_InfoMobileSafari_Fake_plist);
    IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    E1F1Xa3mxL6rbNmIZ::
    copyItemAsync_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,IVar5,0,0,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a620,in_stack_ffffffffffffff98);
    AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x10017aee0);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
    IVar5 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_Amg_Caches);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,IVar4,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a640,in_stack_ffffffffffffff98);
    AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178ca0);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
    IVar5 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_Ansurl_Caches);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,IVar4,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a660,in_stack_ffffffffffffff98);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_Library);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,0x1001789c0,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a680,in_stack_ffffffffffffff98);
    IVar4 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_varlog);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4,0x10017b5a0,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a6a0,in_stack_ffffffffffffff98);
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar3,&cf_varroot);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,0x10017b5c0,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a6c0,in_stack_ffffffffffffff98);
  }
  else {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  }
  _objc_autoreleasePoolPop(uVar2);
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreAppstoreData @ 0x10008818c (0x10008818c-0x1000883cb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restoreAppstoreData(ID param_1,SEL param_2)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  undefined1 auStack_62 [18];
  
  lVar4 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    IVar2 = objc_stub::stringByAppendingPathComponent_(*(ID *)(param_1 + 0x60),&cf_AppstoreData);
    IVar3 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,auStack_62 + -6,2);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar2,0x1001789c0,IVar3,1,
               *(ID *)(param_1 + 0x20),*(ID *)(param_1 + 0x18),0x10016a6e0,0x17afc0);
    IVar3 = objc_stub::stringByAppendingPathComponent_
                      (*(ID *)(param_1 + 0x60),&cf_AppstoreData_iTunes);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,0x10016c040,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a700,0x17afc0);
    IVar2 = objc_stub::stringByAppendingPathComponent_(IVar2,&cf_sysAppStore_Caches);
    AU6EVQKyPgDcJnhLxvyuaQwD::GetSystemGroupPathbyName_
              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,0x100178b80);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf____Library_Caches);
    E1F1Xa3mxL6rbNmIZ::
    copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
              ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar2,IVar3,0,1,*(ID *)(param_1 + 0x20),
               *(ID *)(param_1 + 0x18),0x10016a720,0x17afc0);
    bVar1 = 0;
    if (*(long *)PTR____stack_chk_guard_100168400 == lVar4) {
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_100168400 == lVar4) {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(bVar1);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreAppContainers:fromOrigPaths: @ 0x1000883fc (0x1000883fc-0x10008897f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restoreAppContainers_fromOrigPaths_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  undefined8 uVar7;
  char *pcVar8;
  ID IVar9;
  ID IVar10;
  ID self;
  ID IVar11;
  ID IVar12;
  long lVar13;
  long lVar14;
  ID IVar15;
  ID IVar16;
  ID self_00;
  ID IVar17;
  undefined4 in_stack_fffffffffffffd18;
  ID IVar18;
  undefined8 local_280;
  long lStack_278;
  long *local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  long lStack_238;
  long *local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  stat sStack_200;
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  uVar3 = _objc_autoreleasePoolPush();
  IVar4 = _sanitizeNSSetObject(param_4);
  if ((IVar4 != 0) && (IVar5 = objc_stub::firstObject(IVar4), IVar5 != 0)) {
    IVar4 = objc_stub::firstObject(IVar4);
    IVar4 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                      ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar4);
    if (IVar4 != 0) {
      IVar16 = *(ID *)(param_1 + 0x60);
      IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_AppContainers___);
      IVar5 = objc_stub::stringByAppendingPathComponent_(IVar16,IVar5);
      IVar16 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar5);
      if ((int)IVar16 != 0) {
        IVar16 = _objc_alloc_init(&_OBJC_CLASS___NSMutableArray);
        NSMutableArray::addObject_(IVar16,&cf__com_apple_mobile_container_manager_metadata_plist);
        NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
        IVar6 = NSString::stringWithFormat_
                          ((ID)&_OBJC_CLASS___NSString,&cf____Kids_ProtectData_plist);
        uVar7 = _UgumLELOteAfXnlRrKFfcfqg(IVar6);
        IVar6 = _objc_retainAutorelease(uVar7);
        pcVar8 = (char *)objc_stub::UTF8String(IVar6);
        iVar1 = _stat(pcVar8,&sStack_200);
        if (((iVar1 == 0) &&
            (IVar6 = NSMutableDictionary::dictionaryWithContentsOfFile_
                               ((ID)&_OBJC_CLASS___NSMutableDictionary,uVar7), IVar6 != 0)) &&
           (IVar9 = NSMutableDictionary::objectForKeyedSubscript_(IVar6,param_3), IVar9 != 0)) {
          IVar6 = NSMutableDictionary::objectForKeyedSubscript_(IVar6,param_3);
          IVar6 = NSMutableDictionary::mutableCopy(IVar6);
          IVar9 = NSMutableDictionary::count(IVar6);
          if (IVar9 != 0) {
            IVar9 = AU6EVQKyPgDcJnhLxvyuaQwD::getSubFolderNameFromPath_
                              ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,IVar4);
            lStack_238 = 0;
            local_240 = 0;
            uStack_228 = 0;
            local_230 = (long *)0x0;
            uStack_218 = 0;
            local_220 = 0;
            uStack_208 = 0;
            uStack_210 = 0;
            IVar10 = objc_stub::countByEnumeratingWithState_objects_count_
                               (IVar9,&local_240,auStack_f0,0x10);
            if (IVar10 != 0) {
              lVar14 = *local_230;
              do {
                IVar15 = 0;
                IVar18 = IVar10;
                do {
                  if (*local_230 != lVar14) {
                    _objc_enumerationMutation(IVar9);
                  }
                  IVar10 = *(ID *)(lStack_238 + IVar15 * 8);
                  bVar2 = isRRSProcessCancelRequest(param_1);
                  if (bVar2 != 0) {
                    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                    goto LAB_1000888a4;
                  }
                  uVar7 = _objc_autoreleasePoolPush();
                  self = NSMutableDictionary::copy(IVar6);
                  lStack_278 = 0;
                  local_280 = 0;
                  uStack_268 = 0;
                  local_270 = (long *)0x0;
                  uStack_258 = 0;
                  local_260 = 0;
                  uStack_248 = 0;
                  uStack_250 = 0;
                  IVar11 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                     (self,&local_280,auStack_170,0x10);
                  if (IVar11 != 0) {
                    lVar13 = *local_270;
                    do {
                      IVar17 = 0;
                      do {
                        if (*local_270 != lVar13) {
                          _objc_enumerationMutation(self);
                        }
                        self_00 = *(ID *)(lStack_278 + IVar17 * 8);
                        bVar2 = isRRSProcessCancelRequest(param_1);
                        if (bVar2 != 0) {
                          pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                          _objc_autoreleasePoolPop(uVar7);
                          goto LAB_1000888a4;
                        }
                        IVar12 = objc_stub::containsStringFromLeft_(self_00,IVar10);
                        if ((int)IVar12 != 0) {
                          IVar12 = objc_stub::length(IVar10);
                          IVar12 = objc_stub::substringFromIndex_(self_00,IVar12);
                          NSMutableArray::addObject_(IVar16,IVar12);
                          NSMutableDictionary::removeObject_(IVar6,self_00);
                        }
                        IVar17 = IVar17 + 1;
                      } while (IVar11 != IVar17);
                      IVar11 = NSMutableDictionary::countByEnumeratingWithState_objects_count_
                                         (self,&local_280,auStack_170,0x10);
                    } while (IVar11 != 0);
                  }
                  _objc_autoreleasePoolPop(uVar7);
                  IVar15 = IVar15 + 1;
                } while (IVar15 != IVar18);
                IVar10 = objc_stub::countByEnumeratingWithState_objects_count_
                                   (IVar9,&local_240,auStack_f0,0x10);
                in_stack_fffffffffffffd18 = (undefined4)IVar18;
              } while (IVar10 != 0);
            }
          }
        }
        E1F1Xa3mxL6rbNmIZ::
        copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                  ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5,IVar4,IVar16,1,
                   *(ID *)(param_1 + 0x20),*(ID *)(param_1 + 0x18),0x10016a740,
                   in_stack_fffffffffffffd18);
      }
    }
  }
LAB_1000888a4:
  _objc_autoreleasePoolPop(uVar3);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreAppGroup:fromOrigPaths: @ 0x100088984 (0x100088984-0x100088f53 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restoreAppGroup_fromOrigPaths_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID self_00;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  long lVar11;
  ID IVar12;
  ID local_260;
  undefined *local_240;
  undefined8 local_238;
  code *local_230;
  undefined *puStack_228;
  ID local_220;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long local_190;
  cfstringStruct *local_188;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    self = _sanitizeNSSetObject(param_4);
    IVar3 = objc_stub::count(self);
    if (IVar3 != 0) {
      IVar9 = *(ID *)(param_1 + 0x60);
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_AppGroups___);
      IVar3 = objc_stub::stringByAppendingPathComponent_(IVar9,IVar3);
      local_190 = 0;
      IVar9 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 0x10),IVar3,&local_190);
      if ((local_190 == 0) && (IVar4 = objc_stub::count(IVar9), IVar4 != 0)) {
        self_00 = _objc_opt_new(&_OBJC_CLASS___NSMutableDictionary);
        lStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        local_1c0 = (long *)0x0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        IVar4 = IVar9;
        IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar9,&local_1d0,auStack_100,0x10);
        if (IVar5 != 0) {
          lVar11 = *local_1c0;
          do {
            IVar12 = 0;
            do {
              if (*local_1c0 != lVar11) {
                _objc_enumerationMutation(IVar9);
              }
              uVar10 = *(undefined8 *)(lStack_1c8 + IVar12 * 8);
              bVar1 = isRRSProcessCancelRequest(param_1);
              if (bVar1 != 0) {
                pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                goto LAB_100088c34;
              }
              uVar6 = _objc_autoreleasePoolPush();
              IVar7 = objc_stub::stringByAppendingFormat_
                                (IVar3,&cf______com_apple_mobile_container_manager_metadata_plist);
              IVar7 = NSDictionary::dictionaryWithContentsOfFile_
                                ((ID)&_OBJC_CLASS___NSDictionary,IVar7);
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
              if (IVar8 != 0) {
                IVar7 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
                objc_stub::setObject_forKeyedSubscript_(self_00,uVar10,IVar7);
              }
              _objc_autoreleasePoolPop(uVar6);
              IVar12 = IVar12 + 1;
            } while (IVar5 != IVar12);
            IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar9,&local_1d0,auStack_100,0x10);
          } while (IVar5 != 0);
        }
LAB_100088c34:
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        uStack_1e0 = 0;
        lStack_208 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        local_200 = (long *)0x0;
        local_260 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self,&local_210,auStack_180,0x10);
        if (local_260 != 0) {
          lVar11 = *local_200;
          do {
            IVar9 = 0;
            do {
              if (*local_200 != lVar11) {
                _objc_enumerationMutation(self);
              }
              IVar5 = *(ID *)(lStack_208 + IVar9 * 8);
              bVar1 = isRRSProcessCancelRequest(param_1);
              if (bVar1 != 0) {
                pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                goto LAB_100088efc;
              }
              uVar10 = _objc_autoreleasePoolPush();
              IVar5 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5);
              if (IVar5 != 0) {
                IVar12 = objc_stub::stringByAppendingPathComponent_
                                   (IVar5,&cf__com_apple_mobile_container_manager_metadata_plist);
                IVar12 = NSDictionary::dictionaryWithContentsOfFile_
                                   ((ID)&_OBJC_CLASS___NSDictionary,IVar12);
                IVar12 = NSDictionary::objectForKeyedSubscript_(IVar12,&cf_MCMMetadataIdentifier);
                if ((IVar12 != 0) &&
                   (IVar7 = objc_stub::objectForKeyedSubscript_(self_00,IVar12), IVar7 != 0)) {
                  IVar7 = objc_stub::stringByAppendingPathComponent_(IVar3,IVar7);
                  local_188 = &cf__com_apple_mobile_container_manager_metadata_plist;
                  IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_188,1);
                  local_240 = PTR___NSConcreteStackBlock_1001683f0;
                  local_238 = 0xc2000000;
                  local_230 = FUN_100088f54;
                  puStack_228 = &DAT_1001695a8;
                  local_220 = self_00;
                  local_218 = IVar12;
                  E1F1Xa3mxL6rbNmIZ::
                  copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                            ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7,IVar5,IVar8,1,
                             *(ID *)(param_1 + 0x20),*(ID *)(param_1 + 0x18),(ID)&local_240,
                             (int)IVar4);
                }
              }
              _objc_autoreleasePoolPop(uVar10);
              IVar9 = IVar9 + 1;
            } while (local_260 != IVar9);
            local_260 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (self,&local_210,auStack_180,0x10);
          } while (local_260 != 0);
        }
      }
    }
  }
  else {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  }
LAB_100088efc:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restorePluginKit:fromOrigPaths: @ 0x100088f60 (0x100088f60-0x10008952f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restorePluginKit_fromOrigPaths_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID self_00;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  long lVar11;
  ID IVar12;
  ID local_260;
  undefined *local_240;
  undefined8 local_238;
  code *local_230;
  undefined *puStack_228;
  ID local_220;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long local_190;
  cfstringStruct *local_188;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  uVar2 = _objc_autoreleasePoolPush();
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    self = _sanitizeNSSetObject(param_4);
    IVar3 = objc_stub::count(self);
    if (IVar3 != 0) {
      IVar9 = *(ID *)(param_1 + 0x60);
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_AppPlugin___);
      IVar3 = objc_stub::stringByAppendingPathComponent_(IVar9,IVar3);
      local_190 = 0;
      IVar9 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 0x10),IVar3,&local_190);
      if ((local_190 == 0) && (IVar4 = objc_stub::count(IVar9), IVar4 != 0)) {
        self_00 = _objc_opt_new(&_OBJC_CLASS___NSMutableDictionary);
        lStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        local_1c0 = (long *)0x0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        IVar4 = IVar9;
        IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar9,&local_1d0,auStack_100,0x10);
        if (IVar5 != 0) {
          lVar11 = *local_1c0;
          do {
            IVar12 = 0;
            do {
              if (*local_1c0 != lVar11) {
                _objc_enumerationMutation(IVar9);
              }
              uVar10 = *(undefined8 *)(lStack_1c8 + IVar12 * 8);
              bVar1 = isRRSProcessCancelRequest(param_1);
              if (bVar1 != 0) {
                pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                goto LAB_100089210;
              }
              uVar6 = _objc_autoreleasePoolPush();
              IVar7 = objc_stub::stringByAppendingFormat_
                                (IVar3,&cf______com_apple_mobile_container_manager_metadata_plist);
              IVar7 = NSDictionary::dictionaryWithContentsOfFile_
                                ((ID)&_OBJC_CLASS___NSDictionary,IVar7);
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
              if (IVar8 != 0) {
                IVar7 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
                objc_stub::setObject_forKeyedSubscript_(self_00,uVar10,IVar7);
              }
              _objc_autoreleasePoolPop(uVar6);
              IVar12 = IVar12 + 1;
            } while (IVar5 != IVar12);
            IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar9,&local_1d0,auStack_100,0x10);
          } while (IVar5 != 0);
        }
LAB_100089210:
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        uStack_1e0 = 0;
        lStack_208 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        local_200 = (long *)0x0;
        local_260 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self,&local_210,auStack_180,0x10);
        if (local_260 != 0) {
          lVar11 = *local_200;
          do {
            IVar9 = 0;
            do {
              if (*local_200 != lVar11) {
                _objc_enumerationMutation(self);
              }
              IVar5 = *(ID *)(lStack_208 + IVar9 * 8);
              bVar1 = isRRSProcessCancelRequest(param_1);
              if (bVar1 != 0) {
                pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                goto LAB_1000894d8;
              }
              uVar10 = _objc_autoreleasePoolPush();
              IVar5 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5);
              if (IVar5 != 0) {
                IVar12 = objc_stub::stringByAppendingPathComponent_
                                   (IVar5,&cf__com_apple_mobile_container_manager_metadata_plist);
                IVar12 = NSDictionary::dictionaryWithContentsOfFile_
                                   ((ID)&_OBJC_CLASS___NSDictionary,IVar12);
                IVar12 = NSDictionary::objectForKeyedSubscript_(IVar12,&cf_MCMMetadataIdentifier);
                if ((IVar12 != 0) &&
                   (IVar7 = objc_stub::objectForKeyedSubscript_(self_00,IVar12), IVar7 != 0)) {
                  IVar7 = objc_stub::stringByAppendingPathComponent_(IVar3,IVar7);
                  local_188 = &cf__com_apple_mobile_container_manager_metadata_plist;
                  IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_188,1);
                  local_240 = PTR___NSConcreteStackBlock_1001683f0;
                  local_238 = 0xc2000000;
                  local_230 = FUN_100089530;
                  puStack_228 = &DAT_1001695a8;
                  local_220 = self_00;
                  local_218 = IVar12;
                  E1F1Xa3mxL6rbNmIZ::
                  copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                            ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7,IVar5,IVar8,1,
                             *(ID *)(param_1 + 0x20),*(ID *)(param_1 + 0x18),(ID)&local_240,
                             (int)IVar4);
                }
              }
              _objc_autoreleasePoolPop(uVar10);
              IVar9 = IVar9 + 1;
            } while (local_260 != IVar9);
            local_260 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (self,&local_210,auStack_180,0x10);
          } while (local_260 != 0);
        }
      }
    }
  }
  else {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  }
LAB_1000894d8:
  _objc_autoreleasePoolPop(uVar2);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restorePluginKitGroups:fromOrigPaths: @ 0x10008953c (0x10008953c-0x100089b0b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restorePluginKitGroups_fromOrigPaths_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  undefined8 uVar2;
  ID self;
  ID IVar3;
  ID IVar4;
  ID self_00;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  ID IVar8;
  ID IVar9;
  long lVar10;
  undefined8 uVar11;
  ID IVar12;
  ID local_260;
  undefined *local_240;
  undefined8 local_238;
  code *local_230;
  undefined *puStack_228;
  ID local_220;
  ID local_218;
  undefined8 local_210;
  long lStack_208;
  long *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  long lStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long local_190;
  cfstringStruct *local_188;
  undefined1 auStack_180 [128];
  undefined1 auStack_100 [128];
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    uVar2 = _objc_autoreleasePoolPush();
    self = _sanitizeNSSetObject(param_4);
    IVar3 = objc_stub::count(self);
    if (IVar3 != 0) {
      IVar9 = *(ID *)(param_1 + 0x60);
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_AppPluginGroups___);
      IVar3 = objc_stub::stringByAppendingPathComponent_(IVar9,IVar3);
      local_190 = 0;
      IVar9 = objc_stub::contentsOfDirectoryAtPath_error_(*(ID *)(param_1 + 0x10),IVar3,&local_190);
      if ((local_190 == 0) && (IVar4 = objc_stub::count(IVar9), IVar4 != 0)) {
        self_00 = _objc_opt_new(&_OBJC_CLASS___NSMutableDictionary);
        lStack_1c8 = 0;
        local_1d0 = 0;
        uStack_1b8 = 0;
        local_1c0 = (long *)0x0;
        uStack_1a8 = 0;
        local_1b0 = 0;
        uStack_198 = 0;
        uStack_1a0 = 0;
        IVar4 = IVar9;
        IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar9,&local_1d0,auStack_100,0x10);
        if (IVar5 != 0) {
          lVar10 = *local_1c0;
          do {
            IVar12 = 0;
            do {
              if (*local_1c0 != lVar10) {
                _objc_enumerationMutation(IVar9);
              }
              uVar11 = *(undefined8 *)(lStack_1c8 + IVar12 * 8);
              bVar1 = isRRSProcessCancelRequest(param_1);
              if (bVar1 != 0) {
                pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                goto LAB_1000897ec;
              }
              uVar6 = _objc_autoreleasePoolPush();
              IVar7 = objc_stub::stringByAppendingFormat_
                                (IVar3,&cf______com_apple_mobile_container_manager_metadata_plist);
              IVar7 = NSDictionary::dictionaryWithContentsOfFile_
                                ((ID)&_OBJC_CLASS___NSDictionary,IVar7);
              IVar8 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
              if (IVar8 != 0) {
                IVar7 = NSDictionary::objectForKeyedSubscript_(IVar7,&cf_MCMMetadataIdentifier);
                objc_stub::setObject_forKeyedSubscript_(self_00,uVar11,IVar7);
              }
              _objc_autoreleasePoolPop(uVar6);
              IVar12 = IVar12 + 1;
            } while (IVar5 != IVar12);
            IVar5 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar9,&local_1d0,auStack_100,0x10);
          } while (IVar5 != 0);
        }
LAB_1000897ec:
        uStack_1e8 = 0;
        local_1f0 = 0;
        uStack_1d8 = 0;
        uStack_1e0 = 0;
        lStack_208 = 0;
        local_210 = 0;
        uStack_1f8 = 0;
        local_200 = (long *)0x0;
        local_260 = objc_stub::countByEnumeratingWithState_objects_count_
                              (self,&local_210,auStack_180,0x10);
        if (local_260 != 0) {
          lVar10 = *local_200;
          do {
            IVar9 = 0;
            do {
              if (*local_200 != lVar10) {
                _objc_enumerationMutation(self);
              }
              IVar5 = *(ID *)(lStack_208 + IVar9 * 8);
              bVar1 = isRRSProcessCancelRequest(param_1);
              if (bVar1 != 0) {
                pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
                goto LAB_100089aac;
              }
              uVar11 = _objc_autoreleasePoolPush();
              IVar5 = E1F1Xa3mxL6rbNmIZ::handleAppPathFromUnknownString_
                                ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar5);
              if (IVar5 != 0) {
                IVar12 = objc_stub::stringByAppendingPathComponent_
                                   (IVar5,&cf__com_apple_mobile_container_manager_metadata_plist);
                IVar12 = NSDictionary::dictionaryWithContentsOfFile_
                                   ((ID)&_OBJC_CLASS___NSDictionary,IVar12);
                IVar12 = NSDictionary::objectForKeyedSubscript_(IVar12,&cf_MCMMetadataIdentifier);
                if ((IVar12 != 0) &&
                   (IVar7 = objc_stub::objectForKeyedSubscript_(self_00,IVar12), IVar7 != 0)) {
                  IVar7 = objc_stub::stringByAppendingPathComponent_(IVar3,IVar7);
                  local_188 = &cf__com_apple_mobile_container_manager_metadata_plist;
                  IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_188,1);
                  local_240 = PTR___NSConcreteStackBlock_1001683f0;
                  local_238 = 0xc2000000;
                  local_230 = FUN_100089b0c;
                  puStack_228 = &DAT_1001695a8;
                  local_220 = self_00;
                  local_218 = IVar12;
                  E1F1Xa3mxL6rbNmIZ::
                  copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                            ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar7,IVar5,IVar8,1,
                             *(ID *)(param_1 + 0x20),*(ID *)(param_1 + 0x18),(ID)&local_240,
                             (int)IVar4);
                }
              }
              _objc_autoreleasePoolPop(uVar11);
              IVar9 = IVar9 + 1;
            } while (local_260 != IVar9);
            local_260 = objc_stub::countByEnumeratingWithState_objects_count_
                                  (self,&local_210,auStack_180,0x10);
          } while (local_260 != 0);
        }
      }
    }
LAB_100089aac:
    _objc_autoreleasePoolPop(uVar2);
  }
  else {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_80) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::_restoreAppleBundleCaches: @ 0x100089b18 (0x100089e10-0x100089eb3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_restoreAppleBundleCaches_(ID param_1,SEL param_2,ID param_3)

{
  bool bVar1;
  undefined8 uVar2;
  ID IVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  long lVar7;
  ID IVar8;
  ID self;
  ID IVar9;
  undefined4 in_stack_fffffffffffffe88;
  ID local_150;
  undefined8 local_140;
  long lStack_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  cfstringStruct *local_100;
  undefined1 auStack_f8 [128];
  cfstringStruct *local_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    uVar2 = _objc_autoreleasePoolPush();
    IVar8 = *(ID *)(param_1 + 0x60);
    IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_ApplePath___);
    IVar3 = objc_stub::stringByAppendingPathComponent_(IVar8,IVar3);
    IVar8 = objc_stub::fileExistsAtPath_(*(ID *)(param_1 + 0x10),IVar3);
    if ((int)IVar8 != 0) {
      local_78 = &cf__var_containers_Data_System;
      IVar8 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_78,1);
      IVar8 = E1F1Xa3mxL6rbNmIZ::Anna_CollectSubPathsOptimized_exclude_includeHidden_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar8,0,0);
      uStack_118 = 0;
      local_120 = 0;
      uStack_108 = 0;
      uStack_110 = 0;
      lStack_138 = 0;
      local_140 = 0;
      uStack_128 = 0;
      local_130 = (long *)0x0;
      local_150 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar8,&local_140,auStack_f8,0x10);
      if (local_150 != 0) {
        lVar7 = *local_130;
        do {
          IVar9 = 0;
          do {
            if (*local_130 != lVar7) {
              _objc_enumerationMutation(IVar8);
            }
            self = *(ID *)(lStack_138 + IVar9 * 8);
            bVar1 = isRRSProcessCancelRequest(param_1);
            if (bVar1 != 0) {
              pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
              goto LAB_100089e5c;
            }
            uVar4 = _objc_autoreleasePoolPush();
            IVar5 = objc_stub::stringByAppendingPathComponent_
                              (self,&cf__com_apple_mobile_container_manager_metadata_plist);
            IVar5 = NSDictionary::dictionaryWithContentsOfFile_
                              ((ID)&_OBJC_CLASS___NSDictionary,IVar5);
            IVar5 = NSDictionary::objectForKey_(IVar5,&cf_MCMMetadataIdentifier);
            IVar5 = NSDictionary::lowercaseString(IVar5);
            IVar6 = objc_stub::lowercaseString(param_3);
            IVar5 = NSDictionary::isEqualToString_(IVar5,IVar6);
            if ((int)IVar5 != 0) {
              local_100 = &cf__com_apple_mobile_container_manager_metadata_plist;
              IVar6 = NSArray::arrayWithObjects_count_((ID)&_OBJC_CLASS___NSArray,&local_100,1);
              E1F1Xa3mxL6rbNmIZ::
              copyContentOfDir_toDest_excludingPaths_destinationIsRootFS_withSemaphore_dispatchGroup_retCompletion_
                        ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,IVar3,self,IVar6,1,
                         *(ID *)(param_1 + 0x20),*(ID *)(param_1 + 0x18),0x10016a760,
                         in_stack_fffffffffffffe88);
            }
            _objc_autoreleasePoolPop(uVar4);
            if ((IVar5 & 1) != 0) goto LAB_100089e5c;
            IVar9 = IVar9 + 1;
          } while (local_150 != IVar9);
          local_150 = objc_stub::countByEnumeratingWithState_objects_count_
                                (IVar8,&local_140,auStack_f8,0x10);
        } while (local_150 != 0);
      }
    }
LAB_100089e5c:
    _objc_autoreleasePoolPop(uVar2);
  }
  else {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::addRestoreTasksToGroups: @ 0x100089ebc (0x100089ebc-0x100089f9b inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::addRestoreTasksToGroups_(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  dispatch_queue_t pdVar2;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  
  pdVar2 = _dispatch_get_global_queue(0,0);
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_78 = PTR___NSConcreteStackBlock_1001683f0;
  local_70 = 0xc2000000;
  local_68 = FUN_100089f9c;
  puStack_60 = &DAT_100168878;
  local_58 = param_1;
  _dispatch_group_async(param_3,pdVar2,&local_78);
  local_a0 = puVar1;
  local_98 = 0xc2000000;
  local_90 = FUN_100089fa4;
  puStack_88 = &DAT_100168878;
  local_80 = param_1;
  _dispatch_group_async(param_3,pdVar2,&local_a0);
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::addAppDataRestoreTasksToGroup:appList: @ 0x100089fac (0x10008a624-0x10008a6c7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::addAppDataRestoreTasksToGroup_appList_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  dispatch_queue_t pdVar8;
  long lVar9;
  ID self;
  ID local_2b8;
  ID local_2b0;
  undefined *local_298;
  undefined8 local_290;
  code *local_288;
  undefined *puStack_280;
  ID local_278;
  ID local_270;
  ID local_268;
  undefined *local_260;
  undefined8 local_258;
  code *local_250;
  undefined *puStack_248;
  ID local_240;
  ID local_238;
  ID local_230;
  undefined *local_228;
  undefined8 local_220;
  code *local_218;
  undefined *puStack_210;
  ID local_208;
  ID local_200;
  ID local_1f8;
  undefined *local_1f0;
  undefined8 local_1e8;
  code *local_1e0;
  undefined *puStack_1d8;
  ID local_1d0;
  ID local_1c8;
  ID local_1c0;
  undefined *local_1b8;
  undefined8 local_1b0;
  code *local_1a8;
  undefined *puStack_1a0;
  ID local_198;
  ID local_190;
  undefined *local_188;
  undefined8 local_180;
  code *local_178;
  undefined *puStack_170;
  ID local_168;
  ID local_160;
  ID local_158;
  undefined8 local_150;
  long lStack_148;
  long *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 auStack_108 [128];
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_100168400;
  bVar1 = isRRSProcessCancelRequest(param_1);
  if (bVar1 == 0) {
    NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__s_kids_MobileTemp);
    IVar2 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,&cf____com_kids_AppDataPath_plist);
    uVar3 = _UgumLELOteAfXnlRrKFfcfqg(IVar2);
    IVar2 = _objc_alloc(&_OBJC_CLASS___NSMutableDictionary);
    local_2b0 = NSMutableDictionary::initWithContentsOfFile_(IVar2,uVar3);
    if (local_2b0 == 0) {
      local_2b0 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
    }
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    uStack_120 = 0;
    lStack_148 = 0;
    local_150 = 0;
    uStack_138 = 0;
    local_140 = (long *)0x0;
    local_2b8 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_4,&local_150,auStack_108,0x10);
    if (local_2b8 != 0) {
      lVar9 = *local_140;
      do {
        IVar2 = 0;
        do {
          if (*local_140 != lVar9) {
            _objc_enumerationMutation(param_4);
          }
          self = *(ID *)(lStack_148 + IVar2 * 8);
          bVar1 = isRRSProcessCancelRequest(param_1);
          if (bVar1 != 0) {
            pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
            goto LAB_10008a678;
          }
          uVar4 = _objc_autoreleasePoolPush();
          IVar5 = objc_stub::length(self);
          if (1 < IVar5) {
            IVar5 = NSCharacterSet::whitespaceCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
            IVar5 = objc_stub::stringByTrimmingCharactersInSet_(self,IVar5);
            IVar6 = LSApplicationProxy::applicationProxyForIdentifier_
                              ((ID)&_OBJC_CLASS___LSApplicationProxy,IVar5);
            if (((IVar6 != 0) ||
                (IVar6 = objc_stub::hasPrefix_(IVar5,&cf_com_apple_), (IVar6 & 1) != 0)) ||
               (bVar1 = E1F1Xa3mxL6rbNmIZ::installApp_be46_
                                  ((ID)&objc::class_t::E1F1Xa3mxL6rbNmIZ,self), (bVar1 & 1) != 0)) {
              IVar6 = NSString::stringWithFormat_
                                ((ID)&_OBJC_CLASS___NSString,&cf_Replacingdatapack_d___);
              IVar7 = objc_stub::hasPrefix_(IVar5,&cf_com_apple_);
              if ((int)IVar7 != 0) {
                pdVar8 = _dispatch_get_global_queue(0,0);
                local_188 = PTR___NSConcreteStackBlock_1001683f0;
                local_180 = 0xc2000000;
                local_178 = FUN_10008a6cc;
                puStack_170 = &DAT_100169208;
                local_168 = param_1;
                local_160 = IVar6;
                local_158 = IVar5;
                _dispatch_group_async(param_3,pdVar8,&local_188);
                IVar7 = objc_stub::lowercaseString(IVar5);
                IVar7 = objc_stub::isEqualToString_(IVar7,&cf_com_apple_appstore);
                if ((int)IVar7 != 0) {
                  local_1b8 = PTR___NSConcreteStackBlock_1001683f0;
                  local_1b0 = 0xc2000000;
                  local_1a8 = FUN_10008a704;
                  puStack_1a0 = &DAT_100168728;
                  local_198 = param_1;
                  local_190 = IVar6;
                  _dispatch_group_async(param_3,pdVar8,&local_1b8);
                }
              }
              if ((local_2b0 == 0) ||
                 (IVar7 = NSMutableDictionary::objectForKeyedSubscript_(local_2b0,self), IVar7 == 0)
                 ) {
                IVar7 = AU6EVQKyPgDcJnhLxvyuaQwD::getBundleDataPathsFrom_
                                  ((ID)&objc::class_t::AU6EVQKyPgDcJnhLxvyuaQwD,self);
                if (IVar7 != 0) {
                  NSMutableDictionary::setObject_forKey_(local_2b0,IVar7,self);
                  _EfBeKRuELXFMKYvLLihr5(uVar3,local_2b0,1);
                  goto LAB_10008a3b4;
                }
              }
              else {
                IVar7 = NSMutableDictionary::objectForKeyedSubscript_(local_2b0,self);
                if (IVar7 != 0) {
LAB_10008a3b4:
                  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,IVar6);
                  pdVar8 = _dispatch_get_global_queue(0,0);
                  local_1f0 = PTR___NSConcreteStackBlock_1001683f0;
                  local_1e8 = 0xc2000000;
                  local_1e0 = FUN_10008a738;
                  puStack_1d8 = &DAT_100169208;
                  local_1d0 = param_1;
                  local_1c8 = IVar5;
                  local_1c0 = IVar7;
                  _dispatch_group_async(param_3,pdVar8,&local_1f0);
                  local_228 = PTR___NSConcreteStackBlock_1001683f0;
                  local_220 = 0xc2000000;
                  local_218 = FUN_10008a78c;
                  puStack_210 = &DAT_100169208;
                  local_208 = param_1;
                  local_200 = IVar5;
                  local_1f8 = IVar7;
                  _dispatch_group_async(param_3,pdVar8,&local_228);
                  local_260 = PTR___NSConcreteStackBlock_1001683f0;
                  local_258 = 0xc2000000;
                  local_250 = FUN_10008a7e0;
                  puStack_248 = &DAT_100169208;
                  local_240 = param_1;
                  local_238 = IVar5;
                  local_230 = IVar7;
                  _dispatch_group_async(param_3,pdVar8,&local_260);
                  local_298 = PTR___NSConcreteStackBlock_1001683f0;
                  local_290 = 0xc2000000;
                  local_288 = FUN_10008a834;
                  puStack_280 = &DAT_100169208;
                  local_278 = param_1;
                  local_270 = IVar5;
                  local_268 = IVar7;
                  _dispatch_group_async(param_3,pdVar8,&local_298);
                }
              }
            }
          }
          _objc_autoreleasePoolPop(uVar4);
          IVar2 = IVar2 + 1;
        } while (local_2b8 != IVar2);
        local_2b8 = objc_stub::countByEnumeratingWithState_objects_count_
                              (param_4,&local_150,auStack_108,0x10);
      } while (local_2b8 != 0);
    }
  }
  else {
    pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b180);
  }
LAB_10008a678:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_88) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::B6Op5Y6WdQlvtGjwM: @ 0x10008a888 (0x10008a888-0x10008aabf inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::B6Op5Y6WdQlvtGjwM_(ID param_1,SEL param_2,ID param_3)

{
  dispatch_queue_t pdVar1;
  ID IVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;
  long lVar6;
  undefined *local_78;
  undefined8 local_70;
  code *local_68;
  undefined *puStack_60;
  ID local_58;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x10017b160,0x10017b720);
  _objc_initWeak(auStack_48,param_1);
  pdVar1 = _dispatch_get_global_queue(0,0);
  local_78 = PTR___NSConcreteStackBlock_1001683f0;
  local_70 = 0xc2000000;
  local_68 = FUN_10008aae4;
  puStack_60 = &DAT_10016a780;
  _objc_copyWeak(auStack_50,auStack_48);
  local_58 = param_1;
  _dispatch_async(pdVar1,&local_78);
  IVar2 = objc_stub::lowercaseString(param_3);
  IVar2 = objc_stub::rangeOfString_(IVar2,&cf_com_apple_appstore);
  if (IVar2 != 0x7fffffffffffffff) {
    y4cEY6vyuRuwzvNQum::ReloadAppStore((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    y4cEY6vyuRuwzvNQum::qDmU8VHfqZE79lEqmk1((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
    y4cEY6vyuRuwzvNQum::RpQrhvxohdhUHaJxSjlqp2g((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  }
  pcVar3 = _malloc(0x1c);
  lVar6 = 0;
  do {
    pcVar3[(ushort)(&DAT_100148440)[lVar6]] = (&DAT_10014a340)[lVar6] ^ 0xbe;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x1b);
  pcVar3[0x1b] = '\0';
  _notify_post(pcVar3);
  sVar4 = _strlen(pcVar3);
  uVar5 = 0x1c;
  ___memset_chk(pcVar3,0,sVar4);
  _free(pcVar3);
  y4cEY6vyuRuwzvNQum::resetUICaches((ID)&objc::class_t::y4cEY6vyuRuwzvNQum);
  setRestoreProgressing_(param_1,0);
  IVar2 = completionBlock(param_1);
  if (IVar2 != 0) {
    IVar2 = completionBlock(param_1);
    setCompletionBlock_(param_1,0,uVar5);
    completionBlock(IVar2,(SEL)&cf_true);
  }
  pjZRyhWwAvi2vevb4_WithResult_(param_1,0x1001717c0,0x1001703e0);
  _objc_destroyWeak(auStack_50);
  _objc_destroyWeak(auStack_48);
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::delegate @ 0x10008ae18 (0x10008ae18-0x10008ae2f inclusive) ---
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::delegate(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setDelegate: @ 0x10008ae30 (0x10008ae30-0x10008ae3b inclusive) ---
/* WARNING: Function: _objc_storeWeak replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setDelegate_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x48) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::completionBlock @ 0x10008ae3c (0x10008ae3c-0x10008ae43 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::completionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setCompletionBlock: @ 0x10008ae44 (0x10008ae44-0x10008ae4b inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x50) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::isRRSProcessCancelRequest @ 0x10008ae4c (0x10008ae4c-0x10008ae53 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool H9Da0FAK72NORI8P5zrFsRzG::isRRSProcessCancelRequest(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x40);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setIsRRSProcessCancelRequest: @ 0x10008ae54 (0x10008ae54-0x10008ae5b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setIsRRSProcessCancelRequest_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x40) = (char)param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::processedBundleIDs @ 0x10008ae5c (0x10008ae5c-0x10008ae63 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::processedBundleIDs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setProcessedBundleIDs: @ 0x10008ae64 (0x10008ae64-0x10008ae6f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setProcessedBundleIDs_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::rrsFolderPath @ 0x10008ae70 (0x10008ae70-0x10008ae77 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::rrsFolderPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setRrsFolderPath: @ 0x10008ae78 (0x10008ae78-0x10008ae83 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setRrsFolderPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::rrsPlistPath @ 0x10008ae84 (0x10008ae84-0x10008ae8b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::rrsPlistPath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setRrsPlistPath: @ 0x10008ae8c (0x10008ae8c-0x10008ae97 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setRrsPlistPath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::rrsTarFilePath @ 0x10008ae98 (0x10008ae98-0x10008ae9f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::rrsTarFilePath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x70);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setRrsTarFilePath: @ 0x10008aea0 (0x10008aea0-0x10008aeab inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setRrsTarFilePath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x70) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::RestoreProgressing @ 0x10008aeac (0x10008aeac-0x10008aeb3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool H9Da0FAK72NORI8P5zrFsRzG::RestoreProgressing(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x41);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setRestoreProgressing: @ 0x10008aeb4 (0x10008aeb4-0x10008aebb inclusive) ---
/* Function Stack Size: 0x14 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setRestoreProgressing_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x41) = (char)param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::dictRRSServer @ 0x10008aebc (0x10008aebc-0x10008aec3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::dictRRSServer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x78);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setDictRRSServer: @ 0x10008aec4 (0x10008aec4-0x10008aecf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setDictRRSServer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x78) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::isRRSServerEnable @ 0x10008aed0 (0x10008aed0-0x10008aed7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool H9Da0FAK72NORI8P5zrFsRzG::isRRSServerEnable(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 0x42);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setIsRRSServerEnable: @ 0x10008aed8 (0x10008aed8-0x10008aedf inclusive) ---
/* Function Stack Size: 0x14 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setIsRRSServerEnable_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 0x42) = (char)param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::fileTransfer @ 0x10008aee0 (0x10008aee0-0x10008aee7 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID H9Da0FAK72NORI8P5zrFsRzG::fileTransfer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x80);
}

// --- H9Da0FAK72NORI8P5zrFsRzG::setFileTransfer: @ 0x10008aee8 (0x10008aee8-0x10008aef3 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::setFileTransfer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x80) = param_3;
  return;
}

// --- H9Da0FAK72NORI8P5zrFsRzG::.cxx_destruct @ 0x10008aef4 (0x10008aef4-0x10008afaf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void H9Da0FAK72NORI8P5zrFsRzG::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  _objc_destroyWeak(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
