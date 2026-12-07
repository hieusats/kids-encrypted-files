// ============================================================================
// Suite:       Public_KidsAutov4
// Binary:      kidsdaemon (arm64 slice SHA-256: 781ffcdec1a20000b32a1a57af4604cc9e08eb92d1b49590640610c5aafd9e09)
// Module:      SSNetworkInfo
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_3dc0eab89dacff4909f471f46a4a6e7337f3030f2b4084c90cd7ed0e6e48ae9c
// ============================================================================
// --- SSNetworkInfo::currentIPAddress @ 0x1000916ec (0x1000916ec-0x10009177f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::currentIPAddress(ID param_1,SEL param_2)

{
  bool bVar1;
  ID self;
  ID IVar2;
  
  bVar1 = connectedToWiFi(param_1);
  if (bVar1 == 0) {
    bVar1 = connectedToCellNetwork(param_1);
    if (bVar1 == 0) {
      return 0;
    }
    self = cellIPAddress(param_1);
  }
  else {
    self = wiFiIPAddress(param_1);
  }
  if ((self == 0) || (IVar2 = objc_stub::length(self), IVar2 == 0)) {
    self = 0;
  }
  return self;
}

// --- SSNetworkInfo::externalIPAddress @ 0x100091780 (0x1000918b4-0x1000918cf inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::externalIPAddress(ID param_1,SEL param_2)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  long local_38;
  
  bVar1 = connectedToCellNetwork(param_1);
  if (((bVar1 & 1) != 0) || (bVar1 = connectedToWiFi(param_1), (bVar1 & 1) != 0)) {
    IVar2 = NSURL::URLWithString_((ID)&_OBJC_CLASS___NSURL,&cf_https___icanhazip_com_);
    local_38 = 0;
    IVar2 = NSString::stringWithContentsOfURL_encoding_error_
                      ((ID)&_OBJC_CLASS___NSString,IVar2,4,&local_38);
    if (local_38 == 0) {
      IVar3 = NSCharacterSet::newlineCharacterSet((ID)&_OBJC_CLASS___NSCharacterSet);
      IVar2 = NSString::stringByTrimmingCharactersInSet_(IVar2,IVar3);
      if (IVar2 != 0) {
        IVar3 = NSString::length(IVar2);
        if (IVar3 == 0) {
          return 0;
        }
        return IVar2;
      }
    }
  }
  return 0;
}

// --- SSNetworkInfo::cellIPAddress @ 0x1000918d4 (0x1000918d4-0x100091a23 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::cellIPAddress(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  ID self;
  ifaddrs *piVar4;
  ifaddrs *local_90;
  char acStack_88 [64];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  iVar1 = _getifaddrs(&local_90);
  self = 0;
  if ((iVar1 == 0) && (local_90 != (ifaddrs *)0x0)) {
    self = 0;
    piVar4 = local_90;
    do {
      if (piVar4->ifa_addr->sa_family == '\x02') {
        IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,piVar4->ifa_name);
        IVar2 = NSString::isEqualToString_(IVar2,&cf_pdp_ip0);
        if ((int)IVar2 != 0) {
          pcVar3 = _inet_ntop((uint)piVar4->ifa_addr->sa_family,piVar4->ifa_addr->sa_data + 2,
                              acStack_88,0x40);
          if (pcVar3 == (char *)0x0) {
            self = 0;
          }
          else {
            self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,acStack_88);
          }
        }
      }
      piVar4 = piVar4->ifa_next;
    } while (piVar4 != (ifaddrs *)0x0);
  }
  _freeifaddrs(local_90);
  if ((self == 0) || (IVar2 = objc_stub::length(self), IVar2 == 0)) {
    self = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- SSNetworkInfo::cellIPv6Address @ 0x100091a44 (0x100091a44-0x100091b93 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::cellIPv6Address(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  ID self;
  ifaddrs *piVar4;
  ifaddrs *local_80;
  char acStack_76 [46];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  iVar1 = _getifaddrs(&local_80);
  self = 0;
  if ((iVar1 == 0) && (local_80 != (ifaddrs *)0x0)) {
    self = 0;
    piVar4 = local_80;
    do {
      if (piVar4->ifa_addr->sa_family == '\x1e') {
        IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,piVar4->ifa_name);
        IVar2 = NSString::isEqualToString_(IVar2,&cf_pdp_ip0);
        if ((int)IVar2 != 0) {
          pcVar3 = _inet_ntop(0x1e,piVar4->ifa_addr->sa_data + 6,acStack_76,0x2e);
          if (pcVar3 == (char *)0x0) {
            self = 0;
          }
          else {
            self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,acStack_76);
          }
        }
      }
      piVar4 = piVar4->ifa_next;
    } while (piVar4 != (ifaddrs *)0x0);
  }
  _freeifaddrs(local_80);
  if ((self == 0) || (IVar2 = objc_stub::length(self), IVar2 == 0)) {
    self = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- SSNetworkInfo::cellNetmaskAddress @ 0x100091bb4 (0x100091bb4-0x100091cc3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::cellNetmaskAddress(ID param_1,SEL param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  ID self;
  ID IVar4;
  char acStack_48 [20];
  in_addr local_34;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  pcVar2 = (char *)objc_stub::UTF8String(0x10017c020);
  _strncpy(acStack_48,pcVar2,0xf);
  uVar3 = _socket(2,2,0);
  if ((int)uVar3 != -1) {
    iVar1 = _ioctl((int)uVar3,0xc0206925);
    if (iVar1 != -1) {
      _close(uVar3);
      pcVar2 = _inet_ntoa(local_34);
      self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar2);
      if ((self == 0) || (IVar4 = NSString::length(self), IVar4 == 0)) {
        self = 0;
      }
      uVar3 = 0;
      goto LAB_100091c94;
    }
    uVar3 = _close(uVar3);
  }
  self = 0;
LAB_100091c94:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return self;
}

// --- SSNetworkInfo::cellBroadcastAddress @ 0x100091ce8 (0x100091ce8-0x100091ee3 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::cellBroadcastAddress(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  
  IVar1 = cellIPAddress(param_1);
  IVar2 = cellNetmaskAddress(param_1);
  if (IVar1 != 0) {
    IVar3 = objc_stub::length(IVar1);
    if (IVar3 == 0) {
      return 0;
    }
    if (IVar2 == 0) {
      return 0;
    }
    IVar3 = objc_stub::length(IVar2);
    if (IVar3 != 0) {
      IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
      IVar2 = objc_stub::componentsSeparatedByString_(IVar2,&cf__);
      IVar3 = objc_stub::count(IVar1);
      if ((IVar3 != 4) || (IVar3 = objc_stub::count(IVar2), IVar3 != 4)) {
        return 0;
      }
      lVar4 = 0;
      do {
        IVar3 = objc_stub::objectAtIndex_(IVar1,lVar4);
        objc_stub::intValue(IVar3);
        IVar3 = objc_stub::objectAtIndex_(IVar2,lVar4);
        objc_stub::intValue(IVar3);
        lVar4 = lVar4 + 1;
      } while (lVar4 != 4);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__ld__ld__ld__ld);
      if ((IVar1 == 0) || (IVar2 = NSString::length(IVar1), IVar2 == 0)) {
        return 0;
      }
      return IVar1;
    }
  }
  return 0;
}

// --- SSNetworkInfo::wiFiIPAddress @ 0x100091f14 (0x100091f14-0x100092023 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::wiFiIPAddress(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  ID self;
  ifaddrs *piVar4;
  ifaddrs *local_48;
  
  iVar1 = _getifaddrs(&local_48);
  self = 0;
  if ((iVar1 == 0) && (local_48 != (ifaddrs *)0x0)) {
    self = 0;
    piVar4 = local_48;
    do {
      if (piVar4->ifa_addr->sa_family == '\x02') {
        IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,piVar4->ifa_name);
        IVar2 = NSString::isEqualToString_(IVar2,&cf_en0);
        if ((int)IVar2 != 0) {
          pcVar3 = _inet_ntoa((in_addr)*(in_addr_t *)(piVar4->ifa_addr->sa_data + 2));
          self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar3);
        }
      }
      piVar4 = piVar4->ifa_next;
    } while (piVar4 != (ifaddrs *)0x0);
  }
  _freeifaddrs(local_48);
  if ((self == 0) || (IVar2 = objc_stub::length(self), IVar2 == 0)) {
    self = 0;
  }
  return self;
}

// --- SSNetworkInfo::wiFiIPv6Address @ 0x100092044 (0x100092044-0x100092193 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::wiFiIPv6Address(ID param_1,SEL param_2)

{
  int iVar1;
  ID IVar2;
  char *pcVar3;
  ID self;
  ifaddrs *piVar4;
  ifaddrs *local_80;
  char acStack_76 [46];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_100168400;
  iVar1 = _getifaddrs(&local_80);
  self = 0;
  if ((iVar1 == 0) && (local_80 != (ifaddrs *)0x0)) {
    self = 0;
    piVar4 = local_80;
    do {
      if (piVar4->ifa_addr->sa_family == '\x1e') {
        IVar2 = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,piVar4->ifa_name);
        IVar2 = NSString::isEqualToString_(IVar2,&cf_en0);
        if ((int)IVar2 != 0) {
          pcVar3 = _inet_ntop(0x1e,piVar4->ifa_addr->sa_data + 6,acStack_76,0x2e);
          if (pcVar3 == (char *)0x0) {
            self = 0;
          }
          else {
            self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,acStack_76);
          }
        }
      }
      piVar4 = piVar4->ifa_next;
    } while (piVar4 != (ifaddrs *)0x0);
  }
  _freeifaddrs(local_80);
  if ((self == 0) || (IVar2 = objc_stub::length(self), IVar2 == 0)) {
    self = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100168400 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return self;
}

// --- SSNetworkInfo::wiFiNetmaskAddress @ 0x1000921b8 (0x1000921b8-0x1000922c7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::wiFiNetmaskAddress(ID param_1,SEL param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  ID self;
  ID IVar4;
  char acStack_48 [20];
  in_addr local_34;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100168400;
  pcVar2 = (char *)objc_stub::UTF8String(0x10016b8c0);
  _strncpy(acStack_48,pcVar2,0xf);
  uVar3 = _socket(2,2,0);
  if ((int)uVar3 != -1) {
    iVar1 = _ioctl((int)uVar3,0xc0206925);
    if (iVar1 != -1) {
      _close(uVar3);
      pcVar2 = _inet_ntoa(local_34);
      self = NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,pcVar2);
      if ((self == 0) || (IVar4 = NSString::length(self), IVar4 == 0)) {
        self = 0;
      }
      uVar3 = 0;
      goto LAB_100092298;
    }
    uVar3 = _close(uVar3);
  }
  self = 0;
LAB_100092298:
  if (*(long *)PTR____stack_chk_guard_100168400 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar3);
  }
  return self;
}

// --- SSNetworkInfo::wiFiBroadcastAddress @ 0x1000922ec (0x1000922ec-0x1000924e7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::wiFiBroadcastAddress(ID param_1,SEL param_2)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  
  IVar1 = wiFiIPAddress(param_1);
  IVar2 = wiFiNetmaskAddress(param_1);
  if (IVar1 != 0) {
    IVar3 = objc_stub::length(IVar1);
    if (IVar3 == 0) {
      return 0;
    }
    if (IVar2 == 0) {
      return 0;
    }
    IVar3 = objc_stub::length(IVar2);
    if (IVar3 != 0) {
      IVar1 = objc_stub::componentsSeparatedByString_(IVar1,&cf__);
      IVar2 = objc_stub::componentsSeparatedByString_(IVar2,&cf__);
      IVar3 = objc_stub::count(IVar1);
      if ((IVar3 != 4) || (IVar3 = objc_stub::count(IVar2), IVar3 != 4)) {
        return 0;
      }
      lVar4 = 0;
      do {
        IVar3 = objc_stub::objectAtIndex_(IVar1,lVar4);
        objc_stub::intValue(IVar3);
        IVar3 = objc_stub::objectAtIndex_(IVar2,lVar4);
        objc_stub::intValue(IVar3);
        lVar4 = lVar4 + 1;
      } while (lVar4 != 4);
      IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,&cf__lu__lu__lu__lu);
      if ((IVar1 == 0) || (IVar2 = NSString::length(IVar1), IVar2 == 0)) {
        return 0;
      }
      return IVar1;
    }
  }
  return 0;
}

// --- SSNetworkInfo::connectedToWiFi @ 0x100092518 (0x100092518-0x100092567 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool SSNetworkInfo::connectedToWiFi(ID param_1,SEL param_2)

{
  ID IVar1;
  bool bVar2;
  
  IVar1 = wiFiIPAddress(param_1);
  if (IVar1 == 0) {
    bVar2 = 0;
  }
  else {
    IVar1 = objc_stub::length(IVar1);
    bVar2 = (bool)(IVar1 != 0);
  }
  return bVar2;
}

// --- SSNetworkInfo::connectedToCellNetwork @ 0x100092568 (0x100092568-0x1000925b7 inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x10 bytes */

bool SSNetworkInfo::connectedToCellNetwork(ID param_1,SEL param_2)

{
  ID IVar1;
  bool bVar2;
  
  IVar1 = cellIPAddress(param_1);
  if (IVar1 == 0) {
    bVar2 = 0;
  }
  else {
    IVar1 = objc_stub::length(IVar1);
    bVar2 = (bool)(IVar1 != 0);
  }
  return bVar2;
}

// --- SSNetworkInfo::wiFiRouterAddress @ 0x1000925b8 (0x1000925b8-0x10009265f inclusive) ---
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID SSNetworkInfo::wiFiRouterAddress(ID param_1,SEL param_2)

{
  ID self;
  ID IVar1;
  long lVar2;
  ID IVar3;
  
  self = Route_Info::getRoutes((ID)&objc::class_t::Route_Info);
  IVar3 = 0;
  for (lVar2 = 0; IVar1 = objc_stub::count(self), lVar2 < (int)IVar1; lVar2 = lVar2 + 1) {
    IVar3 = objc_stub::objectAtIndex_(self,lVar2);
    IVar3 = Route_Info::getGateway(IVar3);
  }
  return IVar3;
}
