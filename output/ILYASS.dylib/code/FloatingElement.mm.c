// Decompiled pseudo-code (not the original source): Interface/FloatingElement.mm

// ===== FloatingElement::buttonWithTitle:frame: @ 0000de80 =====
/* Function Stack Size: 0x38 bytes */

undefined8
FloatingElement::buttonWithTitle_frame_
          (undefined8 param_1,undefined8 param_2,undefined8 param_3_00,double param_4,
          undefined8 param_5,undefined8 param_6,cfstringStruct *param_7)

{
  ID self;
  ID IVar1;
  ID IVar2;
  ID self_00;
  undefined8 uVar3;
  cfstringStruct *local_e8;
  
  self = objc_stub::buttonWithType_(&objc::class_t::FloatingElement,1);
  objc_stub::setFrame_(self,param_1,param_2,param_3_00,param_4);
  local_e8 = param_7;
  if (param_7 == (cfstringStruct *)0x0) {
    local_e8 = &cf_ILYASS;
  }
  objc_stub::setTitle_forState_(self,local_e8,0);
  IVar1 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  objc_stub::setTitleColor_forState_(self,IVar1,0);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x4028000000000000);
  IVar2 = objc_stub::titleLabel(self);
  objc_stub::setFont_(IVar2,IVar1);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
  IVar2 = UIColor::colorWithAlphaComponent_(IVar1,0x3fe8f5c28f5c28f6);
  objc_stub::setBackgroundColor_(self);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = objc_stub::layer(self);
  objc_stub::setCornerRadius_(IVar1,param_4 * 0.5);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = objc_stub::layer(self);
  objc_stub::setBorderWidth_(IVar1,0x3ff3333333333333);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___UIColor,0x3fc70a3d70a3d70a,0x3fe8f5c28f5c28f6,
                     0x3fe0a3d70a3d70a4,0x3feccccccccccccd);
  _objc_retainAutorelease();
  IVar2 = UIColor::CGColor(IVar1);
  self_00 = objc_stub::layer(self);
  objc_stub::setBorderColor_(self_00,IVar2);
  (*(code *)PTR__objc_release_000e8048)(self_00);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = objc_stub::layer(self);
  objc_stub::setMasksToBounds_(IVar1,1);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  objc_stub::addTarget_action_forControlEvents_(self,self,"handleTap",0x40);
  IVar1 = _objc_alloc(&_OBJC_CLASS___UIPanGestureRecognizer);
  IVar1 = UIPanGestureRecognizer::initWithTarget_action_(IVar1,self,"handlePan:");
  objc_stub::addGestureRecognizer_(self,IVar1);
  uVar3 = (*(code *)PTR__objc_retain_000e8240)(self);
  return uVar3;
}

// ===== FloatingElement::handleTap @ 0000e504 =====
/* Function Stack Size: 0x10 bytes */

void FloatingElement::handleTap(ID param_1)

{
  ID IVar1;
  
  IVar1 = onTapAction(param_1);
  (*(code *)PTR__objc_release_000e8048)();
  if (IVar1 != 0) {
    IVar1 = onTapAction(param_1);
    (**(code **)(IVar1 + 0x10))();
    (*(code *)PTR__objc_release_000e8048)(IVar1);
  }
  return;
}

// ===== FloatingElement::handlePan: @ 0000e5b8 =====
/* Function Stack Size: 0x18 bytes */

void FloatingElement::handlePan_
               (undefined1 param_1_00 [16],double param_2,double param_3_00,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  ID self;
  double extraout_d0;
  double extraout_d0_00;
  double dVar1;
  double dVar2;
  double extraout_d0_01;
  double extraout_d0_02;
  double dVar3;
  double dVar4;
  double local_280;
  double local_278;
  double local_248;
  double local_220;
  double local_218;
  double local_1e8;
  
  self = objc_stub::superview(param_4,param_1_00._0_8_);
  if (self != 0) {
    objc_stub::translationInView_(param_6,self);
    dVar2 = extraout_d0;
    objc_stub::center(param_4);
    dVar1 = extraout_d0_00 + extraout_d0;
    dVar2 = dVar2 + param_2;
    objc_stub::bounds(param_4);
    local_218 = param_3_00 * 0.5 + 8.0;
    dVar3 = extraout_d0_01;
    objc_stub::bounds(param_4);
    dVar4 = 8.0;
    local_278 = dVar3 * 0.5 + 8.0;
    local_1e8 = local_218;
    if (local_218 < dVar1) {
      local_1e8 = dVar1;
    }
    dVar3 = local_218;
    objc_stub::bounds(self);
    if (dVar4 - local_218 <= local_1e8) {
      local_220 = local_218;
      objc_stub::bounds(self);
      local_220 = local_220 - local_218;
      dVar3 = extraout_d0_02;
    }
    else {
      if (local_218 < dVar1) {
        local_218 = dVar1;
      }
      local_220 = local_218;
    }
    local_248 = local_278;
    if (local_278 < dVar2) {
      local_248 = dVar2;
    }
    local_280 = local_278;
    objc_stub::bounds(self);
    if (dVar3 - local_278 <= local_248) {
      objc_stub::bounds(self);
      local_280 = local_280 - local_278;
    }
    else {
      if (local_278 < dVar2) {
        local_278 = dVar2;
      }
      local_280 = local_278;
    }
    objc_stub::setCenter_(param_4,local_220,local_280);
    objc_stub::setTranslation_inView_
              (param_6,*(undefined8 *)PTR__CGPointZero_000e8350,
               *(undefined8 *)(PTR__CGPointZero_000e8350 + 8),self);
  }
  return;
}

// ===== FloatingElement::attachToKeyWindow @ 0000ea50 =====
/* Function Stack Size: 0x10 bytes */

void FloatingElement::attachToKeyWindow(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  ID local_208;
  ulong local_1a0;
  ulong local_198;
  ID local_140;
  ID local_130;
  ID local_120;
  undefined1 auStack_108 [8];
  long local_100;
  long *local_f8;
  undefined8 local_c8;
  ID local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_c0 = 0;
  local_b8 = param_2;
  local_b0 = param_1;
  iVar2 = ___isPlatformVersionAtLeast(2,0xf,0,0);
  if (iVar2 != 0) {
    _memset(auStack_108,0,0x40);
    IVar4 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar5 = UIApplication::connectedScenes(IVar4);
    (*(code *)PTR__objc_release_000e8048)(IVar4);
    local_198 = UIApplication::countByEnumeratingWithState_objects_count_
                          (IVar5,auStack_108,auStack_a8,0x10);
    if (local_198 != 0) {
      lVar8 = *local_f8;
      local_1a0 = 0;
      do {
        do {
          if (*local_f8 - lVar8 != 0) {
            _objc_enumerationMutation(*local_f8 - lVar8,IVar5);
          }
          uVar9 = *(undefined8 *)(local_100 + local_1a0 * 8);
          local_c8 = uVar9;
          uVar6 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar3 = _objc_opt_isKindOfClass(uVar9,uVar6);
          if ((uVar3 & 1) != 0) {
            IVar7 = objc_stub::keyWindow(local_c8);
            IVar4 = local_c0;
            local_c0 = IVar7;
            (*(code *)PTR__objc_release_000e8048)(IVar4);
            if (local_c0 != 0) goto LAB_0000ed1c;
          }
          local_1a0 = local_1a0 + 1;
        } while (local_1a0 < local_198);
        local_198 = UIApplication::countByEnumeratingWithState_objects_count_
                              (IVar5,auStack_108,auStack_a8,0x10);
        local_1a0 = 0;
      } while (local_198 != 0);
    }
LAB_0000ed1c:
    (*(code *)PTR__objc_release_000e8048)(IVar5);
  }
  if (local_c0 == 0) {
    IVar4 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar5 = UIApplication::keyWindow(IVar4);
    local_208 = IVar5;
    if (IVar5 == 0) {
      local_120 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
      local_130 = UIApplication::windows(local_120);
      local_140 = UIApplication::firstObject(local_130);
      local_208 = local_140;
    }
    local_c0 = local_208;
    if (IVar5 == 0) {
      (*(code *)PTR__objc_release_000e8048)(local_140);
      (*(code *)PTR__objc_release_000e8048)(local_130);
      (*(code *)PTR__objc_release_000e8048)(local_120);
    }
    (*(code *)PTR__objc_release_000e8048)(IVar5);
    (*(code *)PTR__objc_release_000e8048)(IVar4);
  }
  bVar1 = false;
  if (local_c0 != 0) {
    IVar4 = objc_stub::superview(local_b0);
    bVar1 = IVar4 != local_c0;
    (*(code *)PTR__objc_release_000e8048)(IVar4);
  }
  if (bVar1) {
    objc_stub::addSubview_(local_c0,local_b0);
    objc_stub::bringSubviewToFront_(local_c0,local_b0);
  }
  local_c0 = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== FloatingElement::onTapAction @ 0000f15c =====
/* Function Stack Size: 0x10 bytes */

undefined8 FloatingElement::onTapAction(long param_1)

{
  return *(undefined8 *)(param_1 + _onTapAction);
}

// ===== FloatingElement::setOnTapAction: @ 0000f180 =====
/* Function Stack Size: 0x18 bytes */

void FloatingElement::setOnTapAction_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + _onTapAction) = param_3;
  return;
}

// ===== FloatingElement::.cxx_destruct @ 0000f1bc =====
/* Function Stack Size: 0x10 bytes */

void FloatingElement::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + _onTapAction) = 0;
  return;
}

