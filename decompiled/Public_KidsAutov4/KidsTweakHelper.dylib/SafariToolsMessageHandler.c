// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      KidsTweakHelper.dylib (arm64 slice SHA-256: 7dd60879844b53e0b512687c45e3c6d1c19b85c54fbb9bce1a3e3fa602dfe034)
// Module:      SafariToolsMessageHandler
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_98012b92553c2def30958ca1b85fb59114e64e54406efbf8b579e21929d41af7
// ============================================================================
// --- SafariToolsMessageHandler::gncZWazph2ag3Ft0L:n3LCzwKkSHR9UaUB7GUnlwg8: @ 0x3ac08 (0x3ac08-0x3ad73 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID SafariToolsMessageHandler::gncZWazph2ag3Ft0L_n3LCzwKkSHR9UaUB7GUnlwg8_
             (ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ID IVar1;
  ulong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  cfstringStruct *local_48;
  cfstringStruct *pcStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00074460;
  self = _objc_alloc_init(&_OBJC_CLASS___NSMutableDictionary);
  IVar1 = FUN_0003add0();
  if (((IVar1 != 0) && (IVar1 = objc_stub::browserController(IVar1), IVar1 != 0)) &&
     (uVar2 = _objc_opt_respondsToSelector(IVar1,"isAnyPageLoaded"), (uVar2 & 1) != 0)) {
    pcVar3 = (code *)objc_stub::methodForSelector_(IVar1,"isAnyPageLoaded");
    if (pcVar3 == (code *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (*pcVar3)(IVar1,"isAnyPageLoaded");
    }
    IVar1 = NSNumber::numberWithBool_((ID)&_OBJC_CLASS___NSNumber,uVar4);
    NSMutableDictionary::setObject_forKey_(self,IVar1,&cf_results);
  }
  if (self == 0) {
    local_48 = &cf_results;
    pcStack_40 = &cf_NO;
    self = NSDictionary::dictionaryWithObjects_forKeys_count_
                     ((ID)&_OBJC_CLASS___NSDictionary,&pcStack_40,&local_48,1);
  }
  if (*(long *)PTR____stack_chk_guard_00074460 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}
