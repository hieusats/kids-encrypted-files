// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      KidsExtensions.dylib (arm64 slice SHA-256: 9409e40b3e79576b21398b19df268c041a08abf7056e2a2da312a40d6b4fbd0e)
// Module:      Anna_Logger — Canonical unobfuscated logger (== ei3p3ulwtB9D8QDVJ00FwXs)
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_a87ae1323e2b262db232eb3b72f0ee95f9f80138632272e8e69f8ff0d0aa4641
// ============================================================================
// --- Anna_Logger::sharedLogger @ 0x17d48 (0x17d48-0x17dbb inclusive) ---
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::sharedLogger(ID param_1,SEL param_2)

{
  undefined *local_38;
  undefined8 local_30;
  code *local_28;
  undefined *puStack_20;
  ID local_18;
  
  local_38 = PTR___NSConcreteStackBlock_00034300;
  local_30 = 0xc0000000;
  local_28 = FUN_00017dbc;
  puStack_20 = &DAT_00034878;
  if (DAT_00040878 != -1) {
    local_18 = param_1;
    _dispatch_once(&DAT_00040878,&local_38);
  }
  return DAT_00040870;
}

// --- Anna_Logger::init @ 0x17de4 (0x17de4-0x1811b inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::init(ID param_1,SEL param_2)

{
  cfstringStruct *self;
  ID self_00;
  dispatch_queue_t pdVar1;
  ID IVar2;
  cfstringStruct *pcVar3;
  ID IVar4;
  ID IVar5;
  dispatch_source_t pdVar6;
  dispatch_time_t start;
  undefined8 uVar7;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  class_t *pcStack_68;
  
  pcStack_68 = &objc::class_t::Anna_Logger;
  local_70 = param_1;
  self_00 = NSObject::init((ID)&local_70,"init");
  if (self_00 != 0) {
    pdVar1 = _dispatch_queue_create("com.kids.logger.serialqueue",(dispatch_queue_attr_t)0x0);
    *(dispatch_queue_t *)(self_00 + 8) = pdVar1;
    IVar2 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString);
    *(ID *)(self_00 + 0x18) = IVar2;
    IVar2 = NSMutableSet::set((ID)&_OBJC_CLASS___NSMutableSet);
    uVar7 = *(undefined8 *)(self_00 + 0x20);
    *(ID *)(self_00 + 0x20) = IVar2;
    IVar2 = _NSSearchPathForDirectoriesInDomains(uVar7,9,1,1);
    pcVar3 = (cfstringStruct *)objc_stub::firstObject(IVar2);
    self = &cf__var_mobile_Documents;
    if (pcVar3 != (cfstringStruct *)0x0) {
      self = pcVar3;
    }
    IVar2 = objc_stub::stringByAppendingPathComponent_((ID)self,&cf_KidsLogs);
    IVar4 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    NSFileManager::createDirectoryAtPath_withIntermediateDirectories_attributes_error_
              (IVar4,IVar2,1,0,0);
    IVar4 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle);
    NSBundle::bundleIdentifier(IVar4);
    IVar4 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
    NSDateFormatter::setDateFormat_(IVar4,&cf_yyyyMMdd_HH);
    IVar5 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
    NSDateFormatter::stringFromDate_(IVar4,IVar5);
    IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_______ips);
    IVar2 = objc_stub::stringByAppendingPathComponent_(IVar2,IVar4);
    uVar7 = *(undefined8 *)(self_00 + 0x28);
    *(ID *)(self_00 + 0x28) = IVar2;
    NSObject::loadExistingKeys(self_00,uVar7);
    pdVar6 = _dispatch_source_create
                       ((dispatch_source_type_t)PTR___dispatch_source_type_timer_00034348,0,0,
                        *(dispatch_queue_t *)(self_00 + 8));
    *(dispatch_source_t *)(self_00 + 0x10) = pdVar6;
    pdVar6 = *(dispatch_source_t *)(self_00 + 0x10);
    start = _dispatch_time(0,5000000000);
    _dispatch_source_set_timer(pdVar6,start,5000000000,100000000);
    local_98 = PTR___NSConcreteStackBlock_00034300;
    local_90 = 0xc2000000;
    local_88 = FUN_0001811c;
    puStack_80 = &DAT_00034ac8;
    local_78 = self_00;
    _dispatch_source_set_event_handler(*(undefined8 *)(self_00 + 0x10),&local_98);
    _dispatch_resume(*(_os_object_s **)(self_00 + 0x10));
  }
  return self_00;
}

// --- Anna_Logger::logWithHookKey:valueKey:data: @ 0x18124 (0x18124-0x1821b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void Anna_Logger::logWithHookKey_valueKey_data_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5)

{
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  ID local_60;
  ID local_58;
  ID IStack_50;
  ID local_48;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    local_80 = PTR___NSConcreteStackBlock_00034300;
    local_78 = 0xc2000000;
    local_70 = FUN_0001821c;
    puStack_68 = &DAT_000351e0;
    local_60 = param_3;
    local_58 = param_4;
    IStack_50 = param_1;
    local_48 = param_5;
    _dispatch_async(*(undefined8 *)(param_1 + 8),&local_80);
  }
  return;
}

// --- Anna_Logger::logWithHookKey:valueKey:data:replace: @ 0x183a4 (0x183a4-0x184c7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x30 bytes */

void Anna_Logger::logWithHookKey_valueKey_data_replace_
               (ID param_1,SEL param_2,ID param_3,ID param_4,ID param_5,ID param_6)

{
  undefined *local_88;
  undefined8 local_80;
  code *local_78;
  undefined *puStack_70;
  ID local_68;
  ID local_60;
  ID IStack_58;
  ID local_50;
  ID local_48;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    local_88 = PTR___NSConcreteStackBlock_00034300;
    local_80 = 0xc2000000;
    local_78 = FUN_000184c8;
    puStack_70 = &DAT_00035210;
    local_68 = param_3;
    local_60 = param_4;
    IStack_58 = param_1;
    local_50 = param_5;
    local_48 = param_6;
    _dispatch_async(*(undefined8 *)(param_1 + 8),&local_88);
  }
  return;
}

// --- Anna_Logger::sanitizeObject: @ 0x18700 (0x18700-0x18993 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Anna_Logger::sanitizeObject_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID IVar7;
  undefined1 auStack_150 [128];
  undefined8 local_d0;
  long lStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID IStack_68;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSNumber);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) == 0) {
      uVar1 = _objc_opt_class(&_OBJC_CLASS___NSNull);
      uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
      if ((uVar2 & 1) == 0) {
        uVar1 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
        uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
        if ((uVar2 & 1) != 0) {
          IVar3 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
          local_90 = PTR___NSConcreteStackBlock_00034300;
          local_88 = 0xc2000000;
          local_80 = FUN_00018994;
          puStack_78 = &DAT_00035240;
          local_70 = IVar3;
          IStack_68 = param_1;
          objc_stub::enumerateKeysAndObjectsUsingBlock_(param_3,&local_90);
          return IVar3;
        }
        uVar1 = _objc_opt_class(&_OBJC_CLASS___NSArray);
        uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
        if ((uVar2 & 1) == 0) {
          _objc_opt_class(param_3);
          _NSStringFromClass();
          objc_stub::description(param_3);
          IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_<__:__>);
          return IVar3;
        }
        IVar3 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
        lStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        local_c0 = (long *)0x0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                          (param_3,&local_d0,auStack_150,0x10);
        if (IVar4 == 0) {
          return IVar3;
        }
        lVar6 = *local_c0;
        do {
          IVar7 = 0;
          do {
            if (*local_c0 != lVar6) {
              _objc_enumerationMutation(param_3);
            }
            IVar5 = sanitizeObject_(param_1,*(ID *)(lStack_c8 + IVar7 * 8));
            NSMutableArray::addObject_(IVar3,IVar5);
            IVar7 = IVar7 + 1;
          } while (IVar4 != IVar7);
          IVar4 = objc_stub::countByEnumeratingWithState_objects_count_
                            (param_3,&local_d0,auStack_150,0x10);
        } while (IVar4 != 0);
        return IVar3;
      }
    }
  }
  return param_3;
}

// --- Anna_Logger::safeDescription: @ 0x18a20 (0x18a20-0x18af3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Anna_Logger::safeDescription_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSData);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    IVar3 = objc_stub::description(param_3);
  }
  else {
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
    IVar3 = NSString::initWithData_encoding_(IVar3,param_3,4);
    if (IVar3 == 0) {
      objc_stub::length(param_3);
      IVar3 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_<BinaryData:_lubytes>);
    }
  }
  return IVar3;
}

// --- Anna_Logger::stringFromData: @ 0x18b80 (0x18b80-0x18d1f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID Anna_Logger::stringFromData_(ID param_1,SEL param_2,ID param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ID IVar3;
  ID self;
  undefined8 local_60;
  cfstringStruct *local_58;
  ID local_50 [2];
  
  if (param_3 == 0) {
    return (ID)&cf__null_;
  }
  uVar1 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
  uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
  if ((uVar2 & 1) == 0) {
    uVar1 = _objc_opt_class(&_OBJC_CLASS___NSArray);
    uVar2 = _objc_opt_isKindOfClass(param_3,uVar1);
    if ((uVar2 & 1) != 0) goto LAB_00018be8;
  }
  else {
LAB_00018be8:
    IVar3 = sanitizeObject_(param_1,param_3);
    local_50[1] = 0;
    IVar3 = NSJSONSerialization::dataWithJSONObject_options_error_
                      ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar3,1,local_50 + 1);
    if (IVar3 != 0) goto LAB_00018cb8;
  }
  local_58 = &cf_value;
  local_50[0] = sanitizeObject_(param_1,param_3);
  IVar3 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,local_50,&local_58,1);
  local_60 = 0;
  IVar3 = NSJSONSerialization::dataWithJSONObject_options_error_
                    ((ID)&_OBJC_CLASS___NSJSONSerialization,IVar3,1,&local_60);
  if (IVar3 == 0) {
    IVar3 = safeDescription_(param_1,param_3);
    return IVar3;
  }
LAB_00018cb8:
  self = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar3 = NSString::initWithData_encoding_(self,IVar3,4);
  return IVar3;
}

// --- Anna_Logger::flushLogs @ 0x18d20 (0x18d20-0x18f0f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_Logger::flushLogs(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  
  IVar1 = pendingLogs(param_1);
  IVar1 = objc_stub::length(IVar1);
  if (IVar1 == 0) {
    return;
  }
  IVar1 = pendingLogs(param_1);
  IVar1 = objc_stub::copy(IVar1);
  IVar2 = pendingLogs(param_1);
  objc_stub::setString_(IVar2,&cf___);
  IVar2 = logFilePath(param_1);
  IVar2 = NSFileHandle::fileHandleForWritingAtPath_((ID)&_OBJC_CLASS___NSFileHandle,IVar2);
  if (IVar2 == 0) {
    IVar2 = NSData::data((ID)&_OBJC_CLASS___NSData);
    IVar3 = logFilePath(param_1);
    NSData::writeToFile_atomically_(IVar2,IVar3,1);
    IVar2 = logFilePath(param_1);
    IVar2 = NSFileHandle::fileHandleForWritingAtPath_((ID)&_OBJC_CLASS___NSFileHandle,IVar2);
    if (IVar2 == 0) {
      IVar2 = logFilePath(param_1);
      objc_stub::writeToFile_atomically_encoding_error_(IVar1,IVar2,1,4,0);
      return;
    }
  }
  NSFileHandle::seekToEndOfFile(IVar2);
  IVar1 = objc_stub::dataUsingEncoding_(IVar1,4);
  NSFileHandle::writeData_(IVar2,IVar1);
  NSFileHandle::closeFile(IVar2);
  return;
}

// --- Anna_Logger::loadExistingKeys @ 0x18f10 (0x18f10-0x19187 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_Logger::loadExistingKeys(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  ID self;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  long lStack_a8;
  long *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar2 = logFilePath(param_1);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,IVar2);
  if ((int)IVar1 != 0) {
    IVar1 = logFilePath(param_1);
    IVar1 = NSString::stringWithContentsOfFile_encoding_error_
                      ((ID)&_OBJC_CLASS___NSString,IVar1,4,0);
    if (IVar1 != 0) {
      IVar1 = NSString::componentsSeparatedByString_(IVar1,&cf_newline_s_);
      lStack_a8 = 0;
      local_b0 = 0;
      uStack_98 = 0;
      local_a0 = (long *)0x0;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      IVar2 = NSString::countByEnumeratingWithState_objects_count_(IVar1,&local_b0,auStack_130,0x10)
      ;
      if (IVar2 != 0) {
        IVar5 = 0;
        lVar6 = *local_a0;
        do {
          IVar4 = 0;
          do {
            if (*local_a0 != lVar6) {
              _objc_enumerationMutation(IVar1);
            }
            self = *(ID *)(lStack_a8 + IVar4 * 8);
            IVar3 = objc_stub::hasPrefix_(self,&cf__);
            if ((int)IVar3 == 0) {
              IVar3 = objc_stub::hasPrefix_(self,&cf_Key_);
              if ((int)IVar3 != 0 && IVar5 != 0) {
                objc_stub::substringFromIndex_(self,5);
                IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf______);
                IVar3 = loggedKeys(param_1);
                objc_stub::addObject_(IVar3,IVar5);
                IVar5 = 0;
              }
            }
            else {
              IVar5 = objc_stub::substringFromIndex_(self,2);
            }
            IVar4 = IVar4 + 1;
          } while (IVar2 != IVar4);
          IVar2 = NSString::countByEnumeratingWithState_objects_count_
                            (IVar1,&local_b0,auStack_130,0x10);
        } while (IVar2 != 0);
      }
    }
  }
  return;
}

// --- Anna_Logger::dealloc @ 0x19188 (0x19188-0x191db inclusive) ---
/* Function Stack Size: 0x10 bytes */

void Anna_Logger::dealloc(ID param_1,SEL param_2)

{
  ID local_30;
  class_t *pcStack_28;
  
  if (*(dispatch_source_t *)(param_1 + 0x10) != (dispatch_source_t)0x0) {
    _dispatch_source_cancel(*(dispatch_source_t *)(param_1 + 0x10));
  }
  flushLogs(param_1);
  pcStack_28 = &objc::class_t::Anna_Logger;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- Anna_Logger::LogsByChunks:byDataName: @ 0x191dc (0x191dc-0x1925b inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void Anna_Logger::LogsByChunks_byDataName_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  ID IVar2;
  ulong uVar3;
  ulong uVar4;
  
  IVar2 = objc_stub::length(param_3);
  if (IVar2 != 0) {
    uVar4 = 0;
    uVar3 = IVar2;
    do {
      uVar1 = uVar3 - 500;
      if (499 < uVar3) {
        uVar3 = 500;
      }
      objc_stub::substringWithRange_(param_3,uVar4,uVar3);
      uVar4 = uVar4 + 500;
      uVar3 = uVar1;
    } while (uVar4 < IVar2);
  }
  return;
}

// --- Anna_Logger::logQueue @ 0x1925c (0x1925c-0x19263 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::logQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}

// --- Anna_Logger::setLogQueue: @ 0x19264 (0x19264-0x1926f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_Logger::setLogQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}

// --- Anna_Logger::timer @ 0x19270 (0x19270-0x19277 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::timer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- Anna_Logger::setTimer: @ 0x19278 (0x19278-0x19283 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_Logger::setTimer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- Anna_Logger::pendingLogs @ 0x19284 (0x19284-0x1928b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::pendingLogs(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- Anna_Logger::setPendingLogs: @ 0x1928c (0x1928c-0x19297 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_Logger::setPendingLogs_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- Anna_Logger::loggedKeys @ 0x19298 (0x19298-0x1929f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::loggedKeys(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- Anna_Logger::setLoggedKeys: @ 0x192a0 (0x192a0-0x192ab inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_Logger::setLoggedKeys_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- Anna_Logger::logFilePath @ 0x192ac (0x192ac-0x192b3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID Anna_Logger::logFilePath(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- Anna_Logger::setLogFilePath: @ 0x192b4 (0x192b4-0x192bf inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void Anna_Logger::setLogFilePath_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- Anna_Logger::.cxx_destruct @ 0x192c0 (0x192c0-0x19313 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void Anna_Logger::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}
