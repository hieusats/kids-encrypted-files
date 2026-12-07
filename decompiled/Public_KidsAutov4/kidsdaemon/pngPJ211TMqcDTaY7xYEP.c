// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      pngPJ211TMqcDTaY7xYEP — GCDAsyncSocket RRS upload/download transfer client
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_0db45206028fb280bfa8b46cb918e7c198f445d1d5c5f6b078d744cec45993c7
// ============================================================================
// --- pngPJ211TMqcDTaY7xYEP::connectToServer:onPort: @ 0x100050b74 (0x100050b74-0x100050c33 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void pngPJ211TMqcDTaY7xYEP::connectToServer_onPort_
               (ID param_1,SEL param_2,ID param_3,unsigned_short param_4)

{
  ID IVar1;
  
  setSocketIsConnected_(param_1,0);
  IVar1 = clientSocket(param_1);
  if (IVar1 == 0) {
    IVar1 = _objc_alloc(&objc::class_t::GCDAsyncSocket);
    IVar1 = GCDAsyncSocket::initWithDelegate_delegateQueue_
                      (IVar1,param_1,(ID)PTR___dispatch_main_q_100168418);
    setClientSocket_(param_1,IVar1);
  }
  IVar1 = clientSocket(param_1);
  objc_stub::connectToHost_onPort_error_(IVar1,param_3,(ulong)param_4,0);
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::dealloc @ 0x100050c34 (0x100050c34-0x100050d1b inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void pngPJ211TMqcDTaY7xYEP::dealloc(ID param_1,SEL param_2)

{
  ID self;
  undefined4 in_w3;
  ID local_30;
  class_t *pcStack_28;
  
  setReadyToSendFileBlock_(param_1,0,in_w3);
  setFileUploadedBlock_(param_1,0,in_w3);
  setUpCompletionBlock_(param_1,0,in_w3);
  setCurResultInfo_(param_1,0);
  setDownReadyBlock_(param_1,0,in_w3);
  setFileReceivedBlock_(param_1,0,in_w3);
  setDownCompletionBlock_(param_1,0,in_w3);
  setDataReceivedBlock_(param_1,0,in_w3);
  if (*(ID *)(param_1 + 0x18) != 0) {
    objc_stub::setDelegate_(*(ID *)(param_1 + 0x18),0);
    objc_stub::disconnect(*(ID *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::removeObserver_(self,param_1);
  pcStack_28 = &objc::class_t::pngPJ211TMqcDTaY7xYEP;
  local_30 = param_1;
  NSObject::dealloc((ID)&local_30,"dealloc");
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::releaseFileTransfer @ 0x100050d1c (0x100050d1c-0x100050ddb inclusive) ---
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void pngPJ211TMqcDTaY7xYEP::releaseFileTransfer(ID param_1,SEL param_2)

{
  ID self;
  undefined4 in_w3;
  
  setReadyToSendFileBlock_(param_1,0,in_w3);
  setFileUploadedBlock_(param_1,0,in_w3);
  setUpCompletionBlock_(param_1,0,in_w3);
  setCurResultInfo_(param_1,0);
  setDownReadyBlock_(param_1,0,in_w3);
  setFileReceivedBlock_(param_1,0,in_w3);
  setDownCompletionBlock_(param_1,0,in_w3);
  setDataReceivedBlock_(param_1,0,in_w3);
  if (*(ID *)(param_1 + 0x18) != 0) {
    objc_stub::setDelegate_(*(ID *)(param_1 + 0x18),0);
    objc_stub::disconnect(*(ID *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  self = NSNotificationCenter::defaultCenter((ID)&_OBJC_CLASS___NSNotificationCenter);
  NSNotificationCenter::removeObserver_(self,param_1);
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::socket:didReadData:withTag: @ 0x100050ddc (0x100050ddc-0x100051647 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void pngPJ211TMqcDTaY7xYEP::socket_didReadData_withTag_
               (ID param_1,SEL param_2,ID param_3,ID param_4,long_long param_5)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  SEL pcVar5;
  undefined8 uVar6;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  undefined *local_98;
  undefined8 local_90;
  code *local_88;
  undefined *puStack_80;
  ID local_78;
  ID local_70;
  ID local_68;
  
  IVar1 = _objc_alloc(&_OBJC_CLASS___NSString);
  IVar1 = NSString::initWithData_encoding_(IVar1,param_4,4);
  if (IVar1 == 0) {
    objc_stub::length(0);
  }
  if ((long)param_5 < 3) {
    if (param_5 == 0) {
      setSocketIsConnected_(param_1,1);
      return;
    }
    if (param_5 != 1) {
      return;
    }
    IVar2 = NSString::isEqualToString_(IVar1,&cf_UPLOAD_READY_TO_RECEIVE);
    if ((int)IVar2 == 0) {
      IVar2 = NSString::isEqualToString_(IVar1,&cf_UPLOAD_FILE_IS_EXITS);
      if ((int)IVar2 == 0) {
        IVar2 = NSString::isEqualToString_(IVar1,&cf_UPLOAD_HANDLE_SUCCESS);
        if ((int)IVar2 == 0) {
          IVar2 = NSString::isEqualToString_(IVar1,&cf_UPLOAD_HANDLE_ERROR);
          if ((int)IVar2 == 0) {
            IVar2 = NSString::isEqualToString_(IVar1,&cf_UPLOAD_SQL_SUCCESS);
            if ((int)IVar2 == 0) {
              IVar1 = NSString::isEqualToString_(IVar1,&cf_UPLOAD_SQL_FAILED);
              if (((int)IVar1 != 0) && (IVar1 = upCompletionBlock(param_1), IVar1 != 0)) {
                IVar1 = upCompletionBlock(param_1);
                goto LAB_100051040;
              }
            }
            else {
              IVar1 = upCompletionBlock(param_1);
              if (IVar1 != 0) {
                IVar1 = upCompletionBlock(param_1);
                goto LAB_100050e98;
              }
            }
          }
          else {
            IVar1 = fileUploadedBlock(param_1);
            if (IVar1 != 0) {
              IVar1 = fileUploadedBlock(param_1);
LAB_100051040:
              pcVar5 = (SEL)0x0;
              goto LAB_10005104c;
            }
          }
        }
        else {
          IVar1 = fileUploadedBlock(param_1);
          if (IVar1 != 0) {
            IVar1 = fileUploadedBlock(param_1);
            goto LAB_100050e98;
          }
        }
      }
      else {
        IVar1 = readyToSendFileBlock(param_1);
        if (IVar1 != 0) {
          IVar1 = readyToSendFileBlock(param_1);
          goto LAB_100051040;
        }
      }
    }
    else {
      IVar1 = readyToSendFileBlock(param_1);
      if (IVar1 != 0) {
        IVar1 = readyToSendFileBlock(param_1);
LAB_100050e98:
        pcVar5 = (SEL)0x1;
LAB_10005104c:
        readyToSendFileBlock(IVar1,pcVar5);
      }
    }
    uVar6 = 1;
LAB_100051064:
    objc_stub::readDataWithTimeout_tag_(param_3,0xbff0000000000000,uVar6);
  }
  else {
    if (param_5 != 3) {
      if (param_5 != 5) {
        return;
      }
      IVar2 = NSString::hasPrefix_(IVar1,&cf_CHECK_UPLOAD);
      if ((int)IVar2 == 0) {
        return;
      }
      IVar1 = NSString::componentsSeparatedByString_(IVar1,&cf__);
      IVar2 = NSString::objectAtIndexedSubscript_(IVar1,1);
      pcVar5 = (SEL)_objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
      IVar3 = NSString::isEqualToString_(IVar2,&cf_FILE_NOT_EXIST);
      if ((int)IVar3 == 0) {
        IVar3 = NSString::isEqualToString_(IVar2,&cf_FILE_IS_DUPLICATE);
        if ((int)IVar3 != 0) {
          IVar1 = NSString::objectAtIndexedSubscript_(IVar1,2);
          IVar2 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,1);
          NSMutableDictionary::setObject_forKey_((ID)pcVar5,IVar2,&cf_isFileExist);
          NSMutableDictionary::setObject_forKey_((ID)pcVar5,IVar1,&cf_Comment);
          IVar1 = rrsBeforeUpload(param_1);
          if (IVar1 == 0) {
            return;
          }
          IVar1 = rrsBeforeUpload(param_1);
          rrsBeforeUpload(IVar1,pcVar5);
          return;
        }
        IVar1 = NSString::isEqualToString_(IVar2,&cf_FILE_IS_EXIST);
        if ((int)IVar1 == 0) {
          return;
        }
        uVar6 = 1;
      }
      else {
        uVar6 = 0;
      }
      IVar1 = NSNumber::numberWithInt_((ID)&_OBJC_CLASS___NSNumber,uVar6);
      NSMutableDictionary::setObject_forKey_((ID)pcVar5,IVar1,&cf_isFileExist);
      IVar1 = rrsBeforeUpload(param_1);
      if (IVar1 == 0) {
        return;
      }
      IVar1 = rrsBeforeUpload(param_1);
      rrsBeforeUpload(IVar1,pcVar5);
      return;
    }
    IVar2 = NSString::hasPrefix_(IVar1,&cf_ERROR);
    if ((int)IVar2 == 0) {
      IVar2 = NSString::hasPrefix_(IVar1,&cf_FILE_EXIST);
      if ((int)IVar2 != 0) {
        IVar1 = NSString::componentsSeparatedByString_(IVar1,&cf__);
        IVar2 = NSString::count(IVar1);
        if (IVar2 == 4) {
          IVar2 = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
          IVar3 = NSString::objectAtIndexedSubscript_(IVar1,1);
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,IVar3,&cf_Name);
          IVar3 = NSString::objectAtIndexedSubscript_(IVar1,2);
          IVar3 = NSString::integerValue(IVar3);
          IVar3 = NSNumber::numberWithInteger_((ID)&_OBJC_CLASS___NSNumber,IVar3);
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,IVar3,&cf_Size);
          IVar3 = NSString::objectAtIndexedSubscript_(IVar1,3);
          NSMutableDictionary::setObject_forKeyedSubscript_(IVar2,IVar3,&cf_MD5);
          IVar3 = curResultInfo(param_1);
          if (IVar3 == 0) {
            IVar3 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
            setCurResultInfo_(param_1,IVar3);
          }
          IVar3 = curResultInfo(param_1);
          IVar4 = NSString::objectAtIndexedSubscript_(IVar1,3);
          IVar1 = NSString::objectAtIndexedSubscript_(IVar1,1);
          objc_stub::setObject_forKey_(IVar3,IVar4,IVar1);
          local_98 = PTR___NSConcreteStackBlock_1001683f0;
          local_90 = 0xc2000000;
          local_88 = FUN_100051648;
          puStack_80 = &DAT_100169208;
          local_78 = param_1;
          local_70 = param_3;
          local_68 = IVar2;
          _dispatch_async(PTR___dispatch_main_q_100168418,&local_98);
          return;
        }
        IVar1 = fileReceivedBlock(param_1);
        if (IVar1 == 0) {
          return;
        }
        IVar1 = fileReceivedBlock(param_1);
        fileReceivedBlock(IVar1,(SEL)0x0);
        return;
      }
      IVar2 = NSString::isEqualToString_(IVar1,&cf_FILE_SENT);
      if ((int)IVar2 == 0) {
        IVar1 = NSString::isEqualToString_(IVar1,&cf_FILE_SENT_FINISH);
        if ((int)IVar1 != 0) {
          sendFinishMsg_withFile_(param_1,1,0);
          local_c0 = PTR___NSConcreteStackBlock_1001683f0;
          local_b8 = 0xc2000000;
          local_b0 = FUN_100051690;
          puStack_a8 = &DAT_100168878;
          local_a0 = param_1;
          _dispatch_async(PTR___dispatch_main_q_100168418,&local_c0);
          return;
        }
        IVar1 = dataReceivedBlock(param_1);
        if (IVar1 == 0) {
          return;
        }
        IVar1 = dataReceivedBlock(param_1);
        dataReceivedBlock(IVar1,(SEL)param_4);
        uVar6 = 3;
        goto LAB_100051064;
      }
      sendHeader_withCode_(param_1,0x100175f40,3);
      IVar1 = fileReceivedBlock(param_1);
      if (IVar1 == 0) {
        return;
      }
      IVar1 = fileReceivedBlock(param_1);
      pcVar5 = (SEL)0x1;
    }
    else {
      IVar1 = fileReceivedBlock(param_1);
      if (IVar1 == 0) {
        return;
      }
      IVar1 = fileReceivedBlock(param_1);
      pcVar5 = (SEL)0x0;
    }
    fileReceivedBlock(IVar1,pcVar5);
  }
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::socket:didConnectToHost:port: @ 0x10005179c (0x10005179c-0x10005179f inclusive) ---
/* Function Stack Size: 0x24 bytes */

void pngPJ211TMqcDTaY7xYEP::socket_didConnectToHost_port_
               (ID param_1,SEL param_2,ID param_3,ID param_4,unsigned_short param_5)

{
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::socketDidDisconnect:withError: @ 0x1000517a0 (0x1000517a0-0x10005189f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void pngPJ211TMqcDTaY7xYEP::socketDidDisconnect_withError_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  SEL pcVar2;
  undefined4 uVar3;
  cfstringStruct **ppcVar4;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100168400;
  IVar1 = downCompletionBlock(param_1);
  if (IVar1 != 0) {
    IVar1 = downCompletionBlock(param_1);
    local_48 = &cf_error;
    pcStack_40 = &cf_Connectionclosed;
    ppcVar4 = &local_48;
    pcVar2 = (SEL)NSDictionary::dictionaryWithObjects_forKeys_count_
                            ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,ppcVar4,1);
    uVar3 = SUB84(ppcVar4,0);
    downCompletionBlock(IVar1,pcVar2);
    setDownCompletionBlock_(param_1,0,uVar3);
  }
  setCurResultInfo_(param_1,0);
  setClientSocket_(param_1,0);
  if (*(long *)PTR____stack_chk_guard_100168400 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::sendHeader:withCode: @ 0x1000518a0 (0x1000518a0-0x1000519f7 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

bool pngPJ211TMqcDTaY7xYEP::sendHeader_withCode_(ID param_1,SEL param_2,ID param_3,int param_4)

{
  ID IVar1;
  ID IVar2;
  ID self;
  bool bVar3;
  undefined4 local_44;
  
  if ((param_3 == 0) || (IVar1 = objc_stub::length(param_3), IVar1 == 0)) {
    bVar3 = 0;
  }
  else {
    IVar1 = objc_stub::dataUsingEncoding_(param_3,4);
    IVar2 = objc_stub::length(IVar1);
    local_44 = (undefined4)IVar2;
    IVar2 = NSData::dataWithBytes_length_((ID)&_OBJC_CLASS___NSData,&local_44,4);
    self = clientSocket(param_1);
    objc_stub::writeData_withTimeout_tag_(self,0xbff0000000000000,IVar2,0);
    IVar2 = clientSocket(param_1);
    objc_stub::writeData_withTimeout_tag_(IVar2,0xbff0000000000000,IVar1,1);
    if (param_4 != 0xffffffff) {
      IVar1 = clientSocket(param_1);
      objc_stub::readDataWithTimeout_tag_(IVar1,0xbff0000000000000,(long)(int)param_4);
    }
    bVar3 = 1;
  }
  return bVar3;
}

// --- pngPJ211TMqcDTaY7xYEP::sendFinishMsg:withFile: @ 0x1000519f8 (0x1000519f8-0x100051d07 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x1c bytes */

void pngPJ211TMqcDTaY7xYEP::sendFinishMsg_withFile_(ID param_1,SEL param_2,int param_3,ID param_4)

{
  undefined8 uVar1;
  ID IVar2;
  ID IVar3;
  cfstringStruct *pcVar4;
  
  uVar1 = _objc_autoreleasePoolPush();
  if (param_3 == 1) {
    sendHeader_withCode_(param_1,0x100176080,0xffffffff);
  }
  else if (param_3 == 0) {
    IVar2 = NSDictionary::dictionaryWithContentsOfFile_((ID)&_OBJC_CLASS___NSDictionary,param_4);
    if (IVar2 == 0) {
      pcVar4 = &cf_UPLOAD_END_;
    }
    else {
      objc_stub::lastPathComponent(param_4);
      NSDictionary::objectForKeyedSubscript_(IVar2,&cf_bundleID);
      IVar3 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_comment);
      if (IVar3 != 0) {
        NSDictionary::objectForKeyedSubscript_(IVar2,&cf_comment);
      }
      IVar3 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_runtime);
      if (IVar3 != 0) {
        IVar3 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_runtime);
        IVar3 = NSDictionary::length(IVar3);
        if (IVar3 != 0) {
          NSDictionary::objectForKeyedSubscript_(IVar2,&cf_runtime);
        }
      }
      IVar3 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_timemod);
      IVar3 = NSDictionary::length(IVar3);
      if ((IVar3 == 0) ||
         (IVar2 = NSDictionary::objectForKeyedSubscript_(IVar2,&cf_timemod), IVar2 == 0)) {
        IVar2 = NSDate::date((ID)&_OBJC_CLASS___NSDate);
        IVar3 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
        NSDateFormatter::setDateFormat_(IVar3,&cf_yyyy_MM_ddHH_mm_ss);
        NSDateFormatter::stringFromDate_(IVar3,IVar2);
      }
      pcVar4 = (cfstringStruct *)
               NSString::stringWithFormat_
                         ((ID)&_OBJC_CLASS___NSString,&cf_UPLOAD_END_______________);
    }
    sendHeader_withCode_(param_1,(ID)pcVar4,1);
  }
  _objc_autoreleasePoolPop(uVar1);
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::RRSBeforeUpload:completionHandle: @ 0x100051d08 (0x100051d08-0x100051def inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void pngPJ211TMqcDTaY7xYEP::RRSBeforeUpload_completionHandle_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  bool bVar1;
  ID IVar2;
  undefined4 uVar3;
  undefined *local_58;
  undefined8 local_50;
  code *local_48;
  undefined *puStack_40;
  ID local_38;
  
  IVar2 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_CHECK_UPLOAD___,param_4,(ulong)param_5);
  uVar3 = 5;
  bVar1 = sendHeader_withCode_(param_1,IVar2,5);
  if ((bVar1 & 1) == 0) {
    if (param_4 != 0) {
      (**(code **)(param_4 + 0x10))(param_4,0);
    }
  }
  else {
    local_58 = PTR___NSConcreteStackBlock_1001683f0;
    local_50 = 0xc2000000;
    local_48 = FUN_100051df0;
    puStack_40 = &DAT_100169c38;
    local_38 = param_4;
    setRrsBeforeUpload_(param_1,(ID)&local_58,uVar3);
  }
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::sendingFile: @ 0x100051e04 (0x100051e04-0x100051f67 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::sendingFile_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID self;
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  ID local_50;
  ID local_48;
  
  IVar1 = objc_stub::length(param_3);
  if (IVar1 == 0) {
    IVar1 = clientSocket(param_1);
    objc_stub::readDataWithTimeout_tag_(IVar1,0xbff0000000000000,1);
  }
  else {
    IVar1 = objc_stub::length(param_3);
    if (0xfffff < IVar1) {
      IVar1 = 0x100000;
    }
    IVar2 = objc_stub::subdataWithRange_(param_3,0,IVar1);
    self = clientSocket(param_1);
    objc_stub::writeData_withTimeout_tag_(self,0xbff0000000000000,IVar2,3);
    IVar2 = objc_stub::length(param_3);
    IVar1 = objc_stub::subdataWithRange_(param_3,IVar1,IVar2 - IVar1);
    IVar2 = objc_stub::length(IVar1);
    if (IVar2 != 0) {
      local_70 = PTR___NSConcreteStackBlock_1001683f0;
      local_68 = 0xc2000000;
      local_60 = FUN_100051f68;
      puStack_58 = &DAT_100168728;
      local_50 = param_1;
      local_48 = IVar1;
      _dispatch_async(PTR___dispatch_main_q_100168418,&local_70);
    }
  }
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::uploadFiles:index:completion: @ 0x100051f74 (0x100051f74-0x100052303 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x28 bytes */

void pngPJ211TMqcDTaY7xYEP::uploadFiles_index_completion_
               (ID param_1,SEL param_2,ID param_3,unsigned_long_long param_4,ID param_5,
               undefined4 param_6)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  ID IVar4;
  undefined4 uVar5;
  undefined *local_178;
  undefined8 local_170;
  code *local_168;
  undefined *puStack_160;
  ID local_158;
  ID local_150;
  ID local_148;
  unsigned_long_long local_140;
  undefined *local_138;
  undefined8 local_130;
  code *local_128;
  undefined *puStack_120;
  ID local_118;
  ID local_110;
  ID local_108;
  unsigned_long_long local_100;
  undefined *local_f8;
  undefined8 local_f0;
  code *local_e8;
  undefined *puStack_e0;
  ID local_d8;
  ID local_d0;
  ID local_c8;
  undefined1 auStack_c0 [8];
  unsigned_long_long local_b8;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined *puStack_88;
  ID local_80;
  
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_a0 = PTR___NSConcreteStackBlock_1001683f0;
  local_98 = 0xc2000000;
  local_90 = FUN_100052320;
  puStack_88 = &DAT_100169c68;
  local_80 = param_5;
  setUpCompletionBlock_(param_1,(ID)&local_a0,(int)param_4);
  IVar3 = objc_stub::count(param_3);
  if (param_4 < IVar3) {
    IVar3 = objc_stub::objectAtIndexedSubscript_(param_3,param_4);
    local_a8 = 0;
    IVar3 = NSData::dataWithContentsOfFile_options_error_
                      ((ID)&_OBJC_CLASS___NSData,IVar3,1,&local_a8);
    if ((local_a8 == 0) && (IVar3 != 0)) {
      IVar4 = objc_stub::objectAtIndexedSubscript_(param_3,param_4);
      objc_stub::lastPathComponent(IVar4);
      NSData::length(IVar3);
      IVar4 = objc_stub::objectAtIndexedSubscript_(param_3,param_4);
      _we4jJK6WWRBUhM5mpQw(IVar4);
      IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf_UPLOAD_____lu___);
      uVar5 = 1;
      bVar2 = sendHeader_withCode_(param_1,IVar4,1);
      if (bVar2 == 0) {
        local_138 = puVar1;
        local_130 = 0xc2000000;
        local_128 = FUN_10005263c;
        puStack_120 = &DAT_100169c98;
        local_118 = param_1;
        local_110 = param_3;
        local_108 = param_5;
        local_100 = param_4;
        _dispatch_async(PTR___dispatch_main_q_100168418,&local_138);
      }
      else {
        _objc_initWeak(auStack_b0,param_1);
        local_f8 = puVar1;
        local_f0 = 0xc2000000;
        local_e8 = FUN_100052334;
        puStack_e0 = &DAT_100169d28;
        _objc_copyWeak(auStack_c0,auStack_b0);
        local_d8 = IVar3;
        local_d0 = param_3;
        local_c8 = param_5;
        local_b8 = param_4;
        setReadyToSendFileBlock_(param_1,(ID)&local_f8,uVar5);
        _objc_destroyWeak(auStack_c0);
        _objc_destroyWeak(auStack_b0);
      }
    }
    else {
      local_178 = puVar1;
      local_170 = 0xc2000000;
      local_168 = FUN_100052650;
      puStack_160 = &DAT_100169c98;
      local_158 = param_1;
      local_150 = param_3;
      local_148 = param_5;
      local_140 = param_4;
      _dispatch_async(PTR___dispatch_main_q_100168418,&local_178);
    }
  }
  else {
    IVar3 = objc_stub::objectAtIndexedSubscript_(param_3,0);
    sendFinishMsg_withFile_(param_1,0,IVar3);
  }
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::receivingFile: @ 0x100052664 (0x100052664-0x1000526e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void __thiscall
pngPJ211TMqcDTaY7xYEP::receivingFile_(pngPJ211TMqcDTaY7xYEP *this,ID param_1,SEL param_2,ID param_3)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  SEL local_28;
  
  local_48 = PTR___NSConcreteStackBlock_1001683f0;
  local_40 = 0xc2000000;
  local_38 = FUN_1000526e4;
  puStack_30 = &DAT_100169d58;
  local_28 = param_2;
  setDataReceivedBlock_((ID)this,(ID)&local_48,(int)param_3);
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::downloadsRRS:completionHandle: @ 0x10005272c (0x10005272c-0x1000528e3 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

void pngPJ211TMqcDTaY7xYEP::downloadsRRS_completionHandle_
               (ID param_1,SEL param_2,ID param_3,ID param_4,uint param_5)

{
  undefined *puVar1;
  bool bVar2;
  ID IVar3;
  dispatch_time_t dVar4;
  undefined4 uVar5;
  ID IVar6;
  undefined *local_c0;
  undefined8 local_b8;
  code *local_b0;
  undefined *puStack_a8;
  ID local_a0;
  undefined1 auStack_98 [8];
  undefined *local_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  IVar6 = param_4;
  IVar3 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,&cf_DOWNLOAD___,param_4,(ulong)param_5);
  uVar5 = (undefined4)IVar6;
  setCurResultInfo_(param_1,0);
  setDownCompletionBlock_(param_1,0,uVar5);
  uVar5 = 3;
  bVar2 = sendHeader_withCode_(param_1,IVar3,3);
  if ((param_4 != 0) && ((bVar2 & 1) == 0)) {
    (**(code **)(param_4 + 0x10))(param_4,0);
  }
  _objc_initWeak(auStack_68,param_1);
  dVar4 = _dispatch_time(0,320000000000);
  puVar1 = PTR___NSConcreteStackBlock_1001683f0;
  local_90 = PTR___NSConcreteStackBlock_1001683f0;
  local_88 = 0xc2000000;
  local_80 = FUN_100052908;
  puStack_78 = &DAT_1001692f8;
  _objc_copyWeak(auStack_70,auStack_68);
  _dispatch_after(dVar4,PTR___dispatch_main_q_100168418,&local_90);
  local_c0 = puVar1;
  local_b8 = 0xc2000000;
  local_b0 = FUN_100052a54;
  puStack_a8 = &DAT_100169d88;
  local_a0 = param_4;
  _objc_copyWeak(auStack_98,auStack_68);
  setDownCompletionBlock_(param_1,(ID)&local_c0,uVar5);
  _objc_destroyWeak(auStack_98);
  _objc_destroyWeak(auStack_70);
  _objc_destroyWeak(auStack_68);
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::downloadFileFromResponse: @ 0x100052af4 (0x100052af4-0x100052d77 inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::downloadFileFromResponse_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  undefined *local_c8;
  undefined8 local_c0;
  code *local_b8;
  undefined *puStack_b0;
  ID local_a8;
  ID local_a0;
  ID local_98;
  ID *local_90;
  undefined1 auStack_88 [8];
  ID local_80;
  ID aIStack_78 [2];
  ID *pIStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  IVar1 = _NSTemporaryDirectory();
  IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_Name);
  IVar1 = objc_stub::stringByAppendingPathComponent_(IVar1,IVar2);
  IVar2 = objc_stub::objectForKeyedSubscript_(param_3,&cf_Size);
  IVar2 = objc_stub::integerValue(IVar2);
  pIStack_68 = aIStack_78 + 1;
  aIStack_78[1] = 0;
  local_60 = 0x2020000000;
  local_58 = 0;
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar3 = NSFileManager::fileExistsAtPath_(IVar3,IVar1);
  if ((int)IVar3 != 0) {
    IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
    NSFileManager::removeItemAtPath_error_(IVar3,IVar1,0);
  }
  IVar3 = NSOutputStream::outputStreamToFileAtPath_append_
                    ((ID)&_OBJC_CLASS___NSOutputStream,IVar1,1);
  NSOutputStream::open(IVar3);
  _objc_initWeak(aIStack_78,param_1);
  self = clientSocket(param_1);
  objc_stub::readDataWithTimeout_tag_(self,0x405e000000000000,3);
  local_c8 = PTR___NSConcreteStackBlock_1001683f0;
  local_c0 = 0xc2000000;
  local_b8 = FUN_100052db4;
  puStack_b0 = &DAT_100169de8;
  local_90 = aIStack_78 + 1;
  local_a8 = IVar3;
  local_80 = IVar2;
  _objc_copyWeak(auStack_88,aIStack_78);
  local_a0 = param_3;
  local_98 = IVar1;
  objc_stub::setDataReceivedBlock_(aIStack_78[0],&local_c8);
  _objc_destroyWeak(auStack_88);
  _objc_destroyWeak(aIStack_78);
  __Block_object_dispose(aIStack_78 + 1,8);
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::verifyFileDownload:withMD5: @ 0x100053040 (0x100053040-0x1000530fb inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x20 bytes */

bool pngPJ211TMqcDTaY7xYEP::verifyFileDownload_withMD5_
               (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID IVar1;
  undefined8 uVar2;
  
  IVar1 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager);
  IVar1 = NSFileManager::fileExistsAtPath_(IVar1,param_3);
  if ((int)IVar1 != 0) {
    uVar2 = _we4jJK6WWRBUhM5mpQw(param_3);
    IVar1 = objc_stub::isEqualToString_(param_4,uVar2);
    if ((IVar1 & 1) != 0) {
      return 1;
    }
  }
  return 0;
}

// --- pngPJ211TMqcDTaY7xYEP::socketIsConnected @ 0x1000530fc (0x1000530fc-0x100053103 inclusive) ---
/* Function Stack Size: 0x10 bytes */

bool pngPJ211TMqcDTaY7xYEP::socketIsConnected(ID param_1,SEL param_2)

{
  return (bool)*(byte *)(param_1 + 8);
}

// --- pngPJ211TMqcDTaY7xYEP::setSocketIsConnected: @ 0x100053104 (0x100053104-0x10005310b inclusive) ---
/* Function Stack Size: 0x14 bytes */

void pngPJ211TMqcDTaY7xYEP::setSocketIsConnected_(ID param_1,SEL param_2,bool param_3)

{
  *(char *)(param_1 + 8) = (char)param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::connectedClients @ 0x10005310c (0x10005310c-0x100053113 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::connectedClients(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}

// --- pngPJ211TMqcDTaY7xYEP::setConnectedClients: @ 0x100053114 (0x100053114-0x10005311f inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setConnectedClients_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::clientSocket @ 0x100053120 (0x100053120-0x100053127 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::clientSocket(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}

// --- pngPJ211TMqcDTaY7xYEP::setClientSocket: @ 0x100053128 (0x100053128-0x100053133 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setClientSocket_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::rrsBeforeUpload @ 0x100053134 (0x100053134-0x10005313b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::rrsBeforeUpload(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}

// --- pngPJ211TMqcDTaY7xYEP::setRrsBeforeUpload: @ 0x10005313c (0x10005313c-0x100053143 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setRrsBeforeUpload_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::readyToSendFileBlock @ 0x100053144 (0x100053144-0x10005314b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::readyToSendFileBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}

// --- pngPJ211TMqcDTaY7xYEP::setReadyToSendFileBlock: @ 0x10005314c (0x10005314c-0x100053153 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setReadyToSendFileBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::fileUploadedBlock @ 0x100053154 (0x100053154-0x10005315b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::fileUploadedBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x30);
}

// --- pngPJ211TMqcDTaY7xYEP::setFileUploadedBlock: @ 0x10005315c (0x10005315c-0x100053163 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setFileUploadedBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x30) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::upCompletionBlock @ 0x100053164 (0x100053164-0x10005316b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::upCompletionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x38);
}

// --- pngPJ211TMqcDTaY7xYEP::setUpCompletionBlock: @ 0x10005316c (0x10005316c-0x100053173 inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setUpCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x38) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::curResultInfo @ 0x100053174 (0x100053174-0x10005317b inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::curResultInfo(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x40);
}

// --- pngPJ211TMqcDTaY7xYEP::setCurResultInfo: @ 0x10005317c (0x10005317c-0x100053187 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setCurResultInfo_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x40) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::currentFileHandle @ 0x100053188 (0x100053188-0x10005318f inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::currentFileHandle(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x48);
}

// --- pngPJ211TMqcDTaY7xYEP::setCurrentFileHandle: @ 0x100053190 (0x100053190-0x10005319b inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setCurrentFileHandle_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x48) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::downReadyBlock @ 0x10005319c (0x10005319c-0x1000531a3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::downReadyBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x50);
}

// --- pngPJ211TMqcDTaY7xYEP::setDownReadyBlock: @ 0x1000531a4 (0x1000531a4-0x1000531ab inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setDownReadyBlock_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x50) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::dataReceivedBlock @ 0x1000531ac (0x1000531ac-0x1000531b3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::dataReceivedBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x58);
}

// --- pngPJ211TMqcDTaY7xYEP::setDataReceivedBlock: @ 0x1000531b4 (0x1000531b4-0x1000531bb inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setDataReceivedBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x58) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::fileReceivedBlock @ 0x1000531bc (0x1000531bc-0x1000531c3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::fileReceivedBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x60);
}

// --- pngPJ211TMqcDTaY7xYEP::setFileReceivedBlock: @ 0x1000531c4 (0x1000531c4-0x1000531cb inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setFileReceivedBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x60) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::downCompletionBlock @ 0x1000531cc (0x1000531cc-0x1000531d3 inclusive) ---
/* Function Stack Size: 0x10 bytes */

ID pngPJ211TMqcDTaY7xYEP::downCompletionBlock(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x68);
}

// --- pngPJ211TMqcDTaY7xYEP::setDownCompletionBlock: @ 0x1000531d4 (0x1000531d4-0x1000531db inclusive) ---
/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void pngPJ211TMqcDTaY7xYEP::setDownCompletionBlock_
               (ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + 0x68) = param_3;
  return;
}

// --- pngPJ211TMqcDTaY7xYEP::.cxx_destruct @ 0x1000531dc (0x1000531dc-0x100053283 inclusive) ---
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void pngPJ211TMqcDTaY7xYEP::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}
