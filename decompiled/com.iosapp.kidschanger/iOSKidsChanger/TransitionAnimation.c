// ============================================================================
// Suite:       com.iosapp.kidschanger
// Binary:      iOSKidsChanger (arm64 slice SHA-256: 26d3d08d806a1d8cdd11e7a647098800cc5179ecd3a38f165debb89e5ffeb701)
// Module:      TransitionAnimation
// Provider:    REA 7.0.0 + Ghidra 12.2 (pseudocode; not original source)
// EvidenceIDs: ev_d511129841857f57cb937788f10d33f8ff2ac6cd7b96425f8442d2b59e4ef94d
// ============================================================================
// --- TransitionAnimation::transitionDuration: @ 0x10000d160 (0x10000d160-0x10000d16b inclusive) ---
/* Function Stack Size: 0x18 bytes */

double TransitionAnimation::transitionDuration_(ID param_1,SEL param_2,ID param_3)

{
  return 0.35;
}

// --- TransitionAnimation::animateTransition: @ 0x10000d16c (0x10000d16c-0x10000d32f inclusive) ---
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

void TransitionAnimation::animateTransition_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  ID self_00;
  ID IVar1;
  double dVar2;
  undefined8 in_d2;
  undefined8 uVar3;
  undefined8 in_d3;
  undefined *local_b8;
  undefined8 local_b0;
  code *local_a8;
  undefined *puStack_a0;
  ID local_98;
  undefined *puStack_90;
  undefined8 local_88;
  code *local_80;
  undefined *puStack_78;
  ID local_70;
  ID local_68;
  
  self = objc_stub::viewControllerForKey_
                   (param_3,*(undefined8 *)PTR__UITransitionContextToViewControllerKey_100034148);
  self_00 = objc_stub::containerView(param_3);
  objc_stub::bounds(self_00);
  uVar3 = in_d2;
  objc_stub::bounds(self_00);
  objc_stub::bounds(self_00);
  IVar1 = objc_stub::view(self);
  objc_stub::setFrame_(IVar1,in_d2,0,uVar3,in_d3);
  IVar1 = objc_stub::view(self);
  objc_stub::addSubview_(self_00,IVar1);
  dVar2 = transitionDuration_(param_1,param_3);
  puStack_90 = PTR___NSConcreteStackBlock_100034188;
  local_88 = 0xc2000000;
  local_80 = FUN_10000d330;
  puStack_78 = &DAT_100034798;
  local_b8 = PTR___NSConcreteStackBlock_100034188;
  local_b0 = 0xc2000000;
  local_a8 = FUN_10000d3a0;
  puStack_a0 = &DAT_100034648;
  local_98 = param_3;
  local_70 = self;
  local_68 = self_00;
  UIView::animateWithDuration_animations_completion_
            ((ID)&_OBJC_CLASS___UIView,dVar2,&puStack_90,&local_b8);
  return;
}
