// Decompiled pseudo-code (not the original source): Interface/ImGuiDrawView.mm

// ===== TouchWindow::hitTest:withEvent: @ 00009314 =====
/* Function Stack Size: 0x28 bytes */

undefined8 __thiscall
TouchWindow::hitTest_withEvent_
          (undefined8 param_1_00,undefined8 param_2_00,TouchWindow *this,undefined8 param_4,
          undefined8 param_5)

{
  undefined8 uVar1;
  TouchWindow *local_60;
  class_t *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ID local_40;
  undefined8 local_38;
  undefined8 local_30;
  TouchWindow *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_58 = &objc::class_t::TouchWindow;
  local_60 = this;
  local_50 = param_1_00;
  uStack_48 = param_2_00;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = this;
  local_20 = param_1_00;
  uStack_18 = param_2_00;
  local_40 = UIWindow::hitTest_withEvent_
                       ((ID)&local_60,"hitTest:withEvent:",param_1_00,param_2_00,param_5);
  uVar1 = (*(code *)PTR__objc_retain_000e8240)(local_40);
  return uVar1;
}

// ===== TouchMTKView::touchesBegan:withEvent: @ 00009404 =====
/* Function Stack Size: 0x20 bytes */

void __thiscall
TouchMTKView::touchesBegan_withEvent_
          (undefined1 param_1 [16],double param_2_00,TouchMTKView *this,undefined8 param_4,
          undefined8 param_5)

{
  ID self;
  ImGuiIO *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  
  self = objc_stub::anyObject(param_5,param_1._0_4_);
  objc_stub::locationInView_(self,this);
  this_00 = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMousePosEvent
            ((float)(double)CONCAT44(extraout_var,extraout_s0),(float)param_2_00,this_00);
  ImGuiIO::AddMouseButtonEvent(this_00,0,1);
  return;
}

// ===== TouchMTKView::touchesMoved:withEvent: @ 00009560 =====
/* Function Stack Size: 0x20 bytes */

void __thiscall
TouchMTKView::touchesMoved_withEvent_
          (undefined1 param_1 [16],double param_2_00,TouchMTKView *this,undefined8 param_4,
          undefined8 param_5)

{
  ID self;
  ImGuiIO *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  
  self = objc_stub::anyObject(param_5,param_1._0_4_);
  objc_stub::locationInView_(self,this);
  this_00 = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMousePosEvent
            ((float)(double)CONCAT44(extraout_var,extraout_s0),(float)param_2_00,this_00);
  return;
}

// ===== TouchMTKView::touchesEnded:withEvent: @ 000096a4 =====
/* Function Stack Size: 0x20 bytes */

void __thiscall
TouchMTKView::touchesEnded_withEvent_
          (undefined1 param_1 [16],double param_2_00,TouchMTKView *this,undefined8 param_4,
          undefined8 param_5)

{
  ID self;
  ImGuiIO *this_00;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  
  self = objc_stub::anyObject(param_5,param_1._0_4_);
  objc_stub::locationInView_(self,this);
  this_00 = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMousePosEvent
            ((float)(double)CONCAT44(extraout_var,extraout_s0),(float)param_2_00,this_00);
  ImGuiIO::AddMouseButtonEvent(this_00,0,0);
  return;
}

// ===== TouchMTKView::touchesCancelled:withEvent: @ 00009800 =====
/* Function Stack Size: 0x20 bytes */

void TouchMTKView::touchesCancelled_withEvent_(void)

{
  ImGuiIO *this;
  
  this = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMouseButtonEvent(this,0,0);
  return;
}

// ===== ImGuiDrawView::sharedInstance @ 000098c4 =====
/* Function Stack Size: 0x10 bytes */

undefined8 ImGuiDrawView::sharedInstance(void)

{
  if (__ZZ31__ImGuiDrawView_sharedInstance_E9onceToken + 1 != 0) {
    _dispatch_once(__ZZ31__ImGuiDrawView_sharedInstance_E9onceToken + 1,
                   &__ZZ31__ImGuiDrawView_sharedInstance_E9onceToken,&___block_literal_global);
  }
  return __ZZ31__ImGuiDrawView_sharedInstance_E8instance;
}

// ===== ___31+[ImGuiDrawView_sharedInstance]_block_invoke @ 00009940 =====
void ___31__ImGuiDrawView_sharedInstance__block_invoke(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_alloc_init(&objc::class_t::ImGuiDrawView);
  uVar1 = __ZZ31__ImGuiDrawView_sharedInstance_E8instance;
  __ZZ31__ImGuiDrawView_sharedInstance_E8instance = uVar2;
  (*(code *)PTR__objc_release_000e8048)(uVar1);
  return;
}

// ===== ImGuiDrawView::currentOverlayTheme @ 0000998c =====
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::currentOverlayTheme
               (Theme *param_1_00,undefined1 param_2_00 [16],double param_3,double param_4,
               double param_5,undefined8 param_6,undefined8 param_7)

{
  ID IVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ImVec4 local_9c;
  byte local_89;
  ID local_88;
  byte local_79;
  ID local_78;
  byte local_69;
  ID local_68;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = param_7;
  local_28 = param_6;
  ui::Theme::Theme(param_1_00);
  IVar1 = objc_stub::overlayWindow(local_28);
  local_69 = 0;
  local_79 = 0;
  local_89 = 0;
  if (IVar1 == 0) {
    local_78 = objc_stub::mtkView(local_28);
    local_79 = 1;
    if (local_78 == 0) {
      dStack_48 = *(double *)(PTR__UIEdgeInsetsZero_000e8258 + 8);
      local_50 = *(double *)PTR__UIEdgeInsetsZero_000e8258;
      dStack_38 = *(double *)(PTR__UIEdgeInsetsZero_000e8258 + 0x18);
      local_40 = *(double *)(PTR__UIEdgeInsetsZero_000e8258 + 0x10);
    }
    else {
      local_88 = objc_stub::mtkView(local_28);
      local_89 = 1;
      objc_stub::safeAreaInsets(local_88);
      local_50 = (double)CONCAT44(extraout_var_00,extraout_s0_00);
      dStack_48 = param_3;
      local_40 = param_4;
      dStack_38 = param_5;
    }
  }
  else {
    local_68 = objc_stub::overlayWindow(local_28);
    local_69 = 1;
    objc_stub::safeAreaInsets(local_68);
    local_50 = (double)CONCAT44(extraout_var,extraout_s0);
    dStack_48 = param_3;
    local_40 = param_4;
    dStack_38 = param_5;
  }
  if ((local_89 & 1) != 0) {
    (*(code *)PTR__objc_release_000e8048)(local_88);
  }
  if ((local_79 & 1) != 0) {
    (*(code *)PTR__objc_release_000e8048)(local_78);
  }
  if ((local_69 & 1) != 0) {
    (*(code *)PTR__objc_release_000e8048)(local_68);
  }
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  ImVec4::ImVec4((float)dStack_48,(float)local_50,(float)dStack_38,(float)local_40,&local_9c);
  *(undefined8 *)(param_1_00 + 0x94) = local_9c._8_8_;
  *(undefined8 *)(param_1_00 + 0x8c) = local_9c._0_8_;
  return;
}

// ===== ui::Theme::Theme @ 00009cd4 =====
/* ui::Theme::Theme() */

Theme * __thiscall ui::Theme::Theme(Theme *this)

{
  Theme(this);
  return this;
}

// ===== ImGuiDrawView::setupOverlay @ 00009d4c =====
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::setupOverlay(undefined8 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(param_1);
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}

// ===== ___29-[ImGuiDrawView_setupOverlay]_block_invoke @ 00009e0c =====
void ___29__ImGuiDrawView_setupOverlay__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  long lVar1;
  uint uVar2;
  ID IVar3;
  ID self;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong extraout_d0;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong extraout_d0_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  ulong local_328;
  ulong local_320;
  Theme aTStack_2c4 [156];
  uint *local_228;
  ulong local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  ulong local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  ID local_1b8;
  ulong local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  ulong local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  ulong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  ID local_150;
  ulong local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  long local_120;
  long *local_118;
  long local_e8;
  long local_e0;
  undefined4 local_c4;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_b8 = param_5;
  local_b0 = param_5;
  IVar3 = objc_stub::initialized(*(undefined8 *)(param_5 + 0x20));
  if ((IVar3 & 1) == 0) {
    local_c0 = _MTLCreateSystemDefaultDevice();
    if (local_c0 == 0) {
      local_c4 = 1;
    }
    else {
      objc_stub::setDevice_(*(undefined8 *)(param_5 + 0x20),local_c0);
      IVar3 = objc_stub::newCommandQueue(local_c0);
      objc_stub::setCommandQueue_(*(undefined8 *)(param_5 + 0x20),IVar3);
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      local_e0 = 0;
      _memset(auStack_128,0,0x40);
      IVar3 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
      self = UIApplication::connectedScenes(IVar3);
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      local_320 = UIApplication::countByEnumeratingWithState_objects_count_
                            (self,auStack_128,auStack_a8,0x10);
      if (local_320 != 0) {
        lVar6 = *local_118;
        local_328 = 0;
        do {
          do {
            if (*local_118 - lVar6 != 0) {
              _objc_enumerationMutation(*local_118 - lVar6,self);
            }
            local_e8 = *(long *)(local_120 + local_328 * 8);
            IVar3 = objc_stub::activationState(local_e8);
            lVar1 = local_e8;
            if (IVar3 == 0) {
              uVar4 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
              uVar2 = _objc_opt_isKindOfClass(lVar1,uVar4);
              if ((uVar2 & 1) != 0) {
                local_e0 = local_e8;
                local_c4 = 2;
                goto LAB_0000a1b8;
              }
            }
            local_328 = local_328 + 1;
          } while (local_328 < local_320);
          local_320 = UIApplication::countByEnumeratingWithState_objects_count_
                                (self,auStack_128,auStack_a8,0x10);
          local_328 = 0;
        } while (local_320 != 0);
      }
      local_c4 = 0;
LAB_0000a1b8:
      (*(code *)PTR__objc_release_000e8048)(self);
      IVar3 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
      UIScreen::bounds(IVar3);
      local_148 = extraout_d0;
      uStack_140 = param_2;
      local_138 = param_3;
      uStack_130 = param_4;
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      local_150 = 0;
      if (local_e0 == 0) {
        uVar5 = _objc_alloc(&objc::class_t::TouchWindow);
        uStack_1a8 = uStack_140;
        local_1b0 = local_148;
        uStack_198 = uStack_130;
        local_1a0 = local_138;
        auVar10._8_8_ = 0;
        auVar10._0_8_ = local_148;
        uVar4 = local_138;
        uVar13 = uStack_130;
        IVar3 = objc_stub::initWithFrame_(uVar5,auVar10,uStack_140);
        (*(code *)PTR__objc_release_000e8048)(local_150);
        local_150 = IVar3;
      }
      else {
        uVar4 = _objc_alloc(&objc::class_t::TouchWindow);
        IVar3 = objc_stub::initWithWindowScene_(uVar4,local_e0);
        (*(code *)PTR__objc_release_000e8048)(local_150);
        local_150 = IVar3;
        uStack_168 = uStack_140;
        local_170 = local_148;
        uStack_158 = uStack_130;
        local_160 = local_138;
        uStack_188 = uStack_140;
        local_190 = local_148;
        uStack_178 = uStack_130;
        local_180 = local_138;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = local_148;
        uVar4 = local_138;
        uVar13 = uStack_130;
        objc_stub::setFrame_(local_150,auVar7,uStack_140);
      }
      uVar12 = 0x4059000000000000;
      auVar8._0_8_ = *(double *)PTR__UIWindowLevelAlert_000e8278 + 100.0;
      auVar8._8_8_ = 0;
      objc_stub::setWindowLevel_(local_150,auVar8);
      IVar3 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
      objc_stub::setBackgroundColor_(local_150);
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      objc_stub::setHidden_(local_150,0);
      objc_stub::makeKeyAndVisible(local_150);
      uVar5 = _objc_alloc(&objc::class_t::TouchMTKView);
      objc_stub::bounds(local_150);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = extraout_d0_00;
      local_1d0 = uVar12;
      local_1c8 = uVar4;
      local_1c0 = uVar13;
      local_1b8 = objc_stub::initWithFrame_device_(uVar5,auVar9,uVar12,uVar4,uVar13,local_c0);
      IVar3 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
      objc_stub::setBackgroundColor_(local_1b8);
      (*(code *)PTR__objc_release_000e8048)(IVar3);
      uVar5 = 0;
      uVar4 = 0;
      uVar13 = 0;
      auVar10 = MTLClearColorMake(0);
      auVar11._0_8_ = auVar10._0_8_;
      auVar11._8_8_ = 0;
      local_220 = auVar11._0_8_;
      uStack_218 = uVar4;
      local_210 = uVar13;
      uStack_208 = uVar5;
      local_1f8 = auVar11._0_8_;
      uStack_1f0 = uVar4;
      local_1e8 = uVar13;
      uStack_1e0 = uVar5;
      objc_stub::setClearColor_(local_1b8,auVar11,uVar4,uVar13,uVar5);
      objc_stub::setOpaque_(local_1b8,0);
      objc_stub::setFramebufferOnly_(local_1b8,0);
      objc_stub::setDelegate_(local_1b8,*(undefined8 *)(param_5 + 0x20));
      objc_stub::setUserInteractionEnabled_(local_1b8,1);
      objc_stub::setMultipleTouchEnabled_(local_1b8,1);
      ImGui::DebugCheckVersionAndDataLayout("1.90.1",&DAT_000038e8,0x448,8,0x10,0x14,2);
      ImGui::CreateContext((ImFontAtlas *)0x0);
      local_228 = (uint *)ImGui::GetIO();
      local_228[6] = 0;
      local_228[7] = 0;
      *local_228 = *local_228 | 4;
      *(undefined1 *)(local_228 + 0x14) = 0;
      ImGui_ImplMetal_Init(local_c0);
      objc_stub::addSubview_(local_150,local_1b8);
      objc_stub::setOverlayWindow_(*(undefined8 *)(param_5 + 0x20),local_150);
      objc_stub::setMtkView_(*(undefined8 *)(param_5 + 0x20),local_1b8);
      objc_stub::setInitialized_(*(undefined8 *)(param_5 + 0x20),1);
      if (*(long *)(param_5 + 0x20) == 0) {
        _memset(aTStack_2c4,0,0x9c);
      }
      else {
        objc_stub::currentOverlayTheme(*(long *)(param_5 + 0x20),aTStack_2c4);
      }
      ui::ApplyStyle(aTStack_2c4);
      objc_stub::setStyleApplied_(*(undefined8 *)(param_5 + 0x20),1);
      local_1b8 = 0;
      local_150 = 0;
      local_e0 = 0;
      local_c4 = 0;
    }
    local_c0 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== MTLClearColorMake @ 0000a904 =====
/* MTLClearColorMake(double, double, double, double) */

undefined1  [16] MTLClearColorMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}

// ===== ui::ApplyStyle @ 0000a950 =====
/* ui::ApplyStyle(ui::Theme const&) */

void ui::ApplyStyle(long param_1)

{
  undefined8 uVar1;
  ImVec4 local_c8;
  ImVec4 local_b8;
  ImVec4 local_a8;
  ImVec4 local_98;
  ImVec4 local_88;
  ImVec4 local_78;
  ImVec4 local_68;
  ImVec4 local_58;
  ImVec4 local_48;
  undefined8 *local_38;
  ImVec2 local_30;
  ImVec2 local_28;
  undefined *local_20;
  long local_18;
  
  local_18 = param_1;
  local_20 = ImGui::GetStyle();
  *(undefined4 *)(local_20 + 0x10) = 0x40c00000;
  *(undefined4 *)(local_20 + 0x2c) = 0x40800000;
  *(undefined4 *)(local_20 + 0x44) = 0x40800000;
  *(undefined4 *)(local_20 + 0x14) = 0x3f800000;
  ImVec2::ImVec2(10.0,8.0,&local_28);
  *(ImVec2 *)(local_20 + 8) = local_28;
  ImVec2::ImVec2(8.0,6.0,&local_30);
  *(ImVec2 *)(local_20 + 0x4c) = local_30;
  local_38 = (undefined8 *)(local_20 + 0xe4);
  ImVec4::ImVec4(0.06,0.06,0.07,0.9,&local_48);
  local_38[5] = local_48._8_8_;
  local_38[4] = local_48._0_8_;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&local_58);
  local_38[7] = local_58._8_8_;
  local_38[6] = local_58._0_8_;
  ImVec4::ImVec4(*(float *)(local_18 + 0x10) * 0.35,*(float *)(local_18 + 0x14) * 0.35,
                 *(float *)(local_18 + 0x18) * 0.35,0.8,&local_68);
  local_38[0xb] = local_68._8_8_;
  local_38[10] = local_68._0_8_;
  ImVec4::ImVec4(0.09,0.09,0.1,0.96,&local_78);
  local_38[0x15] = local_78._8_8_;
  local_38[0x14] = local_78._0_8_;
  ImVec4::ImVec4(0.09,0.09,0.1,0.96,&local_88);
  local_38[0x17] = local_88._8_8_;
  local_38[0x16] = local_88._0_8_;
  ImVec4::ImVec4(0.09,0.09,0.1,0.8,&local_98);
  local_38[0x19] = local_98._8_8_;
  local_38[0x18] = local_98._0_8_;
  ImVec4::ImVec4(0.92,0.92,0.94,1.0,&local_a8);
  local_38[1] = local_a8._8_8_;
  *local_38 = local_a8._0_8_;
  uVar1 = *(undefined8 *)(local_18 + 0x10);
  local_38[0x25] = *(undefined8 *)(local_18 + 0x18);
  local_38[0x24] = uVar1;
  uVar1 = *(undefined8 *)(local_18 + 0x10);
  local_38[0x2b] = *(undefined8 *)(local_18 + 0x18);
  local_38[0x2a] = uVar1;
  ImVec4::ImVec4(*(float *)(local_18 + 0x10),*(float *)(local_18 + 0x14) + 0.05,
                 *(float *)(local_18 + 0x18) + 0.05,1.0,&local_b8);
  local_38[0x2d] = local_b8._8_8_;
  local_38[0x2c] = local_b8._0_8_;
  ImVec4::ImVec4(*(float *)(local_18 + 0x10) * 0.8,*(float *)(local_18 + 0x14) * 0.8,
                 *(float *)(local_18 + 0x18) * 0.8,1.0,&local_c8);
  local_38[0x2f] = local_c8._8_8_;
  local_38[0x2e] = local_c8._0_8_;
  return;
}

// ===== ___copy_helper_block_ea8_32s @ 0000ac0c =====
void ___copy_helper_block_ea8_32s(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}

// ===== ___destroy_helper_block_ea8_32s @ 0000ac44 =====
void ___destroy_helper_block_ea8_32s(long param_1)

{
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

// ===== ImGuiDrawView::setOverlayVisible: @ 0000ac70 =====
/* Function Stack Size: 0x14 bytes */

void ImGuiDrawView::setOverlayVisible_(undefined8 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(param_1);
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}

// ===== ___35-[ImGuiDrawView_setOverlayVisible:]_block_invoke @ 0000ad40 =====
void ___35__ImGuiDrawView_setOverlayVisible___block_invoke(long param_1)

{
  byte bVar1;
  ID IVar2;
  
  bVar1 = *(byte *)(param_1 + 0x28);
  IVar2 = objc_stub::overlayWindow(*(undefined8 *)(param_1 + 0x20));
  objc_stub::setHidden_(IVar2,(ulong)((bVar1 ^ 1) & 1));
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  bVar1 = *(byte *)(param_1 + 0x28);
  IVar2 = objc_stub::mtkView(*(undefined8 *)(param_1 + 0x20));
  objc_stub::setPaused_(IVar2,(ulong)((bVar1 ^ 1) & 1));
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    IVar2 = objc_stub::overlayWindow(*(undefined8 *)(param_1 + 0x20));
    objc_stub::makeKeyAndVisible(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
  }
  return;
}

// ===== ImGuiDrawView::drawInMTKView: @ 0000aebc =====
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::drawInMTKView_
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],double param_3_00,
               undefined8 param_4,ID param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ImDrawList *pIVar5;
  bool bVar6;
  bool bVar7;
  ID IVar8;
  ImDrawList *extraout_x0;
  long lVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar11;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar12;
  float fVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  float fVar16;
  ulong uVar17;
  double dVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  uint local_1fc;
  ImVec2 IStack_1e4;
  ImVec2 IStack_1dc;
  float local_1d4;
  ImVec2 IStack_1d0;
  ImVec2 IStack_1c8;
  float *local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  vector<ESPBox> *local_1a8;
  ImDrawList *local_1a0;
  lock_guard<std::mutex> alStack_198 [8];
  vector<ESPBox> avStack_190 [28];
  Theme aTStack_174 [156];
  ImVec2 local_d8 [2];
  undefined8 local_c8;
  ulong local_c0;
  ulong local_a8;
  double local_a0;
  undefined8 local_98;
  ImVec2 local_90;
  long local_88;
  double local_80;
  ID local_78;
  ID local_70;
  ID local_68;
  ID local_60;
  byte local_51;
  ID local_50;
  undefined8 local_38;
  undefined8 local_30;
  ID local_28;
  
  uVar10 = param_2_00._4_4_;
  uVar14 = param_2_00._0_4_;
  local_51 = 0;
  local_38 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  bVar7 = initialized(param_5);
  local_1fc = 1;
  if ((bVar7 & 1) != 0) {
    local_50 = MenuController::sharedInstance((ID)&objc::class_t::MenuController);
    local_51 = 1;
    bVar7 = MenuController::isMenuVisible(local_50);
    local_1fc = bVar7 ^ 1;
  }
  if ((local_51 & 1) != 0) {
    (*(code *)PTR__objc_release_000e8048)(local_50);
  }
  if ((local_1fc & 1) == 0) {
    local_60 = objc_stub::currentRenderPassDescriptor(local_38);
    local_68 = objc_stub::currentDrawable(local_38);
    if ((local_60 != 0) && (local_68 != 0)) {
      IVar8 = objc_stub::commandQueue(local_28);
      local_70 = objc_stub::commandBuffer(IVar8);
      (*(code *)PTR__objc_release_000e8048)(IVar8);
      local_78 = objc_stub::renderCommandEncoderWithDescriptor_(local_70,local_60);
      if (local_78 != 0) {
        objc_stub::contentScaleFactor(local_38);
        local_80 = (double)CONCAT44(extraout_var,extraout_s0);
        local_88 = ImGui::GetIO();
        objc_stub::bounds(local_38);
        dVar18 = (double)CONCAT44(extraout_var_00,extraout_s0_00);
        uVar17 = CONCAT44(uVar10,uVar14);
        uVar14 = SUB84(param_3_00,0);
        uVar10 = (undefined4)((ulong)param_3_00 >> 0x20);
        local_a8 = uVar17;
        local_a0 = param_3_00;
        local_98 = param_4;
        objc_stub::bounds(local_38);
        uVar19 = CONCAT44(uVar10,uVar14);
        uVar20 = 0;
        local_c8 = uVar19;
        local_c0 = uVar17;
        ImVec2::ImVec2((float)param_3_00,(float)dVar18,&local_90);
        *(ImVec2 *)(local_88 + 8) = local_90;
        fVar13 = (float)local_80;
        uVar14 = 0;
        uVar15 = 0;
        ImVec2::ImVec2((float)local_80,fVar13,local_d8);
        *(ImVec2 *)(local_88 + 0x48) = local_d8[0];
        _g_screen_width = *(undefined4 *)(local_88 + 8);
        _g_screen_height = *(undefined4 *)(local_88 + 0xc);
        ImGui_ImplMetal_NewFrame(local_60);
        ImGui::NewFrame();
        objc_stub::currentOverlayTheme(local_28,aTStack_174);
        IVar8 = objc_stub::styleApplied(local_28);
        if ((IVar8 & 1) == 0) {
          ui::ApplyStyle(aTStack_174);
          objc_stub::setStyleApplied_(local_28,1);
        }
        ui::IlyassMenu((bool *)&__ZZ31__ImGuiDrawView_drawInMTKView__E8menuOpen,aTStack_174);
        fVar16 = (float)uVar17;
        uVar10 = extraout_s0_01;
        uVar11 = extraout_var_01;
        uVar12 = extraout_var_04;
        if ((_esp_enabled & 1) != 0) {
          std::vector<ESPBox>::vector(avStack_190);
          std::lock_guard<std::mutex>::lock_guard(alStack_198,&_drawMutex);
          std::vector<ESPBox>::operator=[abi_nqe210106_
                    (avStack_190,(vector<ESPBox> *)&_drawBoxes);
          std::lock_guard<std::mutex>::~lock_guard(alStack_198);
          auVar1._4_4_ = extraout_var_02;
          auVar1._0_4_ = extraout_s0_02;
          auVar1._8_8_ = extraout_var_05;
          ImGui::GetBackgroundDrawList(auVar1,fVar13);
          local_1a8 = avStack_190;
          local_1a0 = extraout_x0;
          local_1b0 = std::vector<ESPBox>::begin(local_1a8);
          local_1b8 = std::vector<ESPBox>::end(local_1a8);
          while( true ) {
            fVar16 = (float)uVar17;
            bVar6 = std::operator!=[abi_nqe210106_<ESPBox*>
                              ((__wrap_iter<ESPBox*> *)&local_1b0,(__wrap_iter<ESPBox*> *)&local_1b8
                              );
            if (!bVar6) break;
            local_1c0 = (float *)std::__wrap_iter<ESPBox*>::operator*[abi_nqe210106_
                                           ((__wrap_iter<ESPBox*> *)&local_1b0);
            pIVar5 = local_1a0;
            ImVec2::ImVec2(*local_1c0,local_1c0[1],&IStack_1c8);
            ImVec2::ImVec2(*local_1c0 + local_1c0[2],local_1c0[1] + local_1c0[3],&IStack_1d0);
            ImDrawList::AddRect(0.0,1.5,pIVar5,&IStack_1c8.field0_0x0,&IStack_1d0.field0_0x0,
                                0xff0000ff,0);
            pIVar5 = local_1a0;
            local_1d4 = local_1c0[3] * (local_1c0[4] / 100.0);
            ImVec2::ImVec2(*local_1c0 - 4.0,(local_1c0[1] + local_1c0[3]) - local_1d4,&IStack_1dc);
            uVar17 = (ulong)(uint)local_1c0[3];
            fVar13 = local_1c0[1] + local_1c0[3];
            uVar14 = 0;
            uVar15 = 0;
            ImVec2::ImVec2(*local_1c0 - 2.0,fVar13,&IStack_1e4);
            ImDrawList::AddRectFilled
                      (0.0,pIVar5,&IStack_1dc.field0_0x0,&IStack_1e4.field0_0x0,0xff00ff00,0);
            std::__wrap_iter<ESPBox*>::operator++[abi_nqe210106_((__wrap_iter<ESPBox*> *)&local_1b0)
            ;
          }
          std::vector<ESPBox>::~vector(avStack_190);
          uVar10 = extraout_s0_03;
          uVar11 = extraout_var_03;
          uVar12 = extraout_var_06;
        }
        auVar2._4_4_ = uVar11;
        auVar2._0_4_ = uVar10;
        auVar2._8_8_ = uVar12;
        auVar3._4_4_ = uVar14;
        auVar3._0_4_ = fVar13;
        auVar3._8_8_ = uVar15;
        auVar4._8_8_ = uVar20;
        auVar4._0_8_ = uVar19;
        ImGui::Render(auVar2,auVar3,fVar16,auVar4);
        lVar9 = ImGui::GetDrawData();
        ImGui_ImplMetal_RenderDrawData(lVar9,local_70,local_78);
        objc_stub::endEncoding(local_78);
        objc_stub::presentDrawable_(local_70,local_68);
        objc_stub::commit(local_70);
      }
    }
  }
  return;
}

// ===== ui::IlyassMenu @ 0000b728 =====
/* ui::IlyassMenu(bool*, ui::Theme const&) */

void ui::IlyassMenu(bool *param_1,Theme *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ImVec4 IVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar11;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar12;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  float fVar16;
  ImVec2 IStack_ac;
  byte local_a1;
  undefined8 local_a0;
  undefined8 uStack_98;
  ImVec2 local_88;
  Layout aLStack_7c [48];
  undefined4 local_4c;
  Theme *local_48;
  bool *local_40;
  Option aOStack_38 [16];
  Option aOStack_28 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_48 = param_2;
  local_40 = param_1;
  Option::Option(aOStack_38,"ESP",&_esp_enabled);
  Option::Option(aOStack_28,"Aimbot",&_aimbot_enabled);
  local_4c = 2;
  lVar7 = ImGui::GetIO();
  local_88 = *(ImVec2 *)(lVar7 + 8);
  fVar9 = (float)ui::Em();
  uStack_98 = *(undefined8 *)(local_48 + 0x94);
  local_a0 = *(undefined8 *)(local_48 + 0x8c);
  fVar10 = (float)ui::HudContentWidth(aOStack_38,2,local_48);
  IVar4.field2_0x8 = (float)(undefined4)uStack_98;
  IVar4.field3_0xc = (float)uStack_98._4_4_;
  IVar4.field0_0x0 = (float)(undefined4)local_a0;
  IVar4.field1_0x4 = (float)local_a0._4_4_;
  fVar16 = (float)local_a0;
  ui::ComputeLayout(local_88,fVar9,IVar4,fVar10,2);
  ui::Banner("ILYASS MOD MENU v1.0",aLStack_7c,local_48);
  local_a1 = 0;
  uVar8 = ui::BeginMenuWindow("ILYASS MOD MENU v1.0",local_40,aLStack_7c);
  puVar6 = PTR_tab_000e82c0;
  puVar5 = PTR_tabs_000e82b8;
  if ((uVar8 & 1) != 0) {
    ui::Sidebar((char **)PTR_tabs_000e82b8,3,(int *)PTR_tab_000e82c0,0.0,local_48);
    ImGui::SameLine(0.0,-1.0);
    fVar10 = 0.0;
    uVar14 = 0;
    uVar15 = 0;
    ImVec2::ImVec2(0.0,0.0,&IStack_ac);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_03;
    ImGui::BeginChild(auVar1,fVar10,(byte *)"##content",&IStack_ac,0,0);
    ui::SectionHeader(*(char **)(puVar5 + (long)*(int *)puVar6 * 8),local_48);
    ImGui::Spacing();
    if (*(int *)puVar6 == 0) {
      uVar8 = ui::ToggleRow("ESP",(bool *)&_esp_enabled,local_48);
      if ((uVar8 & 1) != 0) {
        local_a1 = 1;
      }
      uVar8 = ui::ToggleRow("Visible Check",(bool *)&_visible_check_enabled,local_48);
      uVar11 = extraout_s0_00;
      uVar12 = extraout_var_00;
      uVar13 = extraout_var_04;
      if ((uVar8 & 1) != 0) {
        local_a1 = 1;
      }
    }
    else if (*(int *)PTR_tab_000e82c0 == 1) {
      uVar8 = ui::ToggleRow("Aimbot",(bool *)&_aimbot_enabled,local_48);
      uVar11 = extraout_s0_01;
      uVar12 = extraout_var_01;
      uVar13 = extraout_var_05;
      if ((uVar8 & 1) != 0) {
        local_a1 = 1;
      }
    }
    else {
      ui::InfoLine("Runtime overlay with Em() scaling and safe layout.",local_48);
      ImGui::Spacing();
      ui::SectionHeader("Build",local_48);
      ImGui::Spacing();
      ui::InfoLine("Tweak : ILYASS",local_48);
      ui::InfoLine("Version : 1.0",local_48);
      uVar11 = extraout_s0_02;
      uVar12 = extraout_var_02;
      uVar13 = extraout_var_06;
    }
    auVar2._4_4_ = uVar12;
    auVar2._0_4_ = uVar11;
    auVar2._8_8_ = uVar13;
    auVar3._4_4_ = uVar14;
    auVar3._0_4_ = fVar10;
    auVar3._8_8_ = uVar15;
    ImGui::EndChild(auVar2,auVar3,fVar9,fVar16);
  }
  ui::EndMenuWindow();
  uVar8 = ui::ToggleOverlayColumn("##hud",aOStack_38,2,aLStack_7c,local_48);
  if ((uVar8 & 1) != 0) {
    local_a1 = 1;
  }
  if ((local_a1 & 1) != 0) {
    SaveSettings(_esp_enabled & 1,_aimbot_enabled & 1,_visible_check_enabled & 1);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== ImGuiDrawView::mtkView:drawableSizeWillChange: @ 0000bb3c =====
/* Function Stack Size: 0x28 bytes */

void ImGuiDrawView::mtkView_drawableSizeWillChange_(void)

{
  return;
}

// ===== ImGuiDrawView::overlayWindow @ 0000bb90 =====
/* Function Stack Size: 0x10 bytes */

undefined8 ImGuiDrawView::overlayWindow(long param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}

// ===== ImGuiDrawView::setOverlayWindow: @ 0000bbac =====
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setOverlayWindow_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x10) = param_3;
  return;
}

// ===== ImGuiDrawView::mtkView @ 0000bbe0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 ImGuiDrawView::mtkView(long param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}

// ===== ImGuiDrawView::setMtkView: @ 0000bbfc =====
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setMtkView_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x18) = param_3;
  return;
}

// ===== ImGuiDrawView::device @ 0000bc30 =====
/* Function Stack Size: 0x10 bytes */

undefined8 ImGuiDrawView::device(long param_1)

{
  return *(undefined8 *)(param_1 + 0x20);
}

// ===== ImGuiDrawView::setDevice: @ 0000bc4c =====
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setDevice_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x20) = param_3;
  return;
}

// ===== ImGuiDrawView::commandQueue @ 0000bc80 =====
/* Function Stack Size: 0x10 bytes */

undefined8 ImGuiDrawView::commandQueue(long param_1)

{
  return *(undefined8 *)(param_1 + 0x28);
}

// ===== ImGuiDrawView::setCommandQueue: @ 0000bc9c =====
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setCommandQueue_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x28) = param_3;
  return;
}

// ===== ImGuiDrawView::initialized @ 0000bcd0 =====
/* Function Stack Size: 0x10 bytes */

byte ImGuiDrawView::initialized(long param_1)

{
  return *(byte *)(param_1 + 8) & 1;
}

// ===== ImGuiDrawView::setInitialized: @ 0000bcf0 =====
/* Function Stack Size: 0x14 bytes */

void ImGuiDrawView::setInitialized_(long param_1,undefined8 param_2,byte param_3)

{
  *(byte *)(param_1 + 8) = param_3 & 1;
  return;
}

// ===== ImGuiDrawView::styleApplied @ 0000bd18 =====
/* Function Stack Size: 0x10 bytes */

byte ImGuiDrawView::styleApplied(long param_1)

{
  return *(byte *)(param_1 + 9) & 1;
}

// ===== ImGuiDrawView::setStyleApplied: @ 0000bd38 =====
/* Function Stack Size: 0x14 bytes */

void ImGuiDrawView::setStyleApplied_(long param_1,undefined8 param_2,byte param_3)

{
  *(byte *)(param_1 + 9) = param_3 & 1;
  return;
}

// ===== ImGuiDrawView::.cxx_destruct @ 0000bd60 =====
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

// ===== ui::Theme::Theme @ 0000bdc8 =====
/* ui::Theme::Theme() */

Theme * __thiscall ui::Theme::Theme(Theme *this)

{
  ImVec4::ImVec4(0.08,0.08,0.09,0.92,(ImVec4 *)this);
  ImVec4::ImVec4(0.9,0.1,0.12,1.0,(ImVec4 *)(this + 0x10));
  ImVec4::ImVec4(1.0,1.0,1.0,1.0,(ImVec4 *)(this + 0x20));
  ImVec4::ImVec4(1.0,1.0,1.0,1.0,(ImVec4 *)(this + 0x30));
  ImVec4::ImVec4(0.0,0.0,0.0,0.85,(ImVec4 *)(this + 0x40));
  ImVec4::ImVec4(0.05,0.05,0.06,0.7,(ImVec4 *)(this + 0x50));
  ImVec4::ImVec4(0.62,0.62,0.66,1.0,(ImVec4 *)(this + 0x60));
  ImVec2::ImVec2(52.0,26.0,(ImVec2 *)(this + 0x70));
  ImVec2::ImVec2(38.0,20.0,(ImVec2 *)(this + 0x78));
  *(undefined4 *)(this + 0x80) = 0x41f80000;
  *(undefined4 *)(this + 0x84) = 0x42dc0000;
  *(undefined4 *)(this + 0x88) = 0x41600000;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,(ImVec4 *)(this + 0x8c));
  return this;
}

// ===== ui::Option::Option @ 0000bfec =====
/* ui::Option::Option(char const*, bool*) */

Option * __thiscall ui::Option::Option(Option *this,undefined8 param_1,undefined8 param_2)

{
  Option(this,param_1,param_2);
  return this;
}

// ===== ui::ComputeLayout @ 0000c028 =====
/* ui::ComputeLayout(ImVec2, float, ImVec4, float, int) */

void ui::ComputeLayout(ImVec2 *param_1,float param_2_00,float param_3,float param_4,float param_5_00
                      ,float param_6,float param_7,float param_8,float param_9,int param_10)

{
  float *pfVar1;
  float local_100;
  int local_f8;
  ImVec2 local_e0;
  ImVec2 local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  ImVec2 local_a4;
  ImVec2 local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  ImVec2 local_80;
  ImVec2 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  local_48 = param_4 * 8.0;
  local_4c = param_4 * 8.0;
  local_50 = param_5_00 + local_48;
  local_54 = (param_2_00 - param_7) - local_48;
  local_58 = param_6 + local_48;
  local_5c = (param_3 - param_8) - local_48;
  local_44 = param_10;
  local_40 = param_9;
  local_3c = param_4;
  local_38 = param_5_00;
  local_34 = param_6;
  local_30 = param_7;
  local_2c = param_8;
  local_28 = param_2_00;
  local_24 = param_3;
  Layout::Layout((Layout *)param_1);
  local_64 = local_3c * 560.0;
  local_68 = local_28 * 0.6;
  pfVar1 = std::min<float>(&local_64,&local_68);
  local_6c = local_54 - local_50;
  pfVar1 = std::min<float>(pfVar1,&local_6c);
  local_60 = *pfVar1;
  local_70 = local_3c * 34.0;
  ImVec2::ImVec2((local_28 - local_60) * 0.5,local_58,&local_78);
  *param_1 = local_78;
  ImVec2::ImVec2((local_28 + local_60) * 0.5,local_58 + local_70,&local_80);
  param_1[1] = local_80;
  local_84 = local_58 + local_70 + local_3c * 6.0;
  local_88 = local_3c * 8.0;
  local_8c = local_40 + local_88 * 2.0;
  if (local_44 < 1) {
    local_f8 = 0;
  }
  else {
    local_f8 = local_44;
  }
  local_90 = (float)local_f8;
  if (local_90 <= 1.0) {
    local_100 = 0.0;
  }
  else {
    local_100 = local_90 - 1.0;
  }
  local_94 = local_90 * 42.0 * local_3c + local_88 * 2.0 + local_3c * local_100 * 16.0;
  ImVec2::ImVec2(local_54 - local_8c,local_84,&local_9c);
  param_1[4] = local_9c;
  ImVec2::ImVec2(local_54,local_84 + local_94,&local_a4);
  param_1[5] = local_a4;
  local_a8 = (param_1[4].field0_0x0 - local_4c) - local_50;
  local_b0 = local_3c * 300.0;
  local_b4 = local_28 * 0.42;
  pfVar1 = std::max<float>(&local_b0,&local_b4);
  local_ac = *pfVar1;
  local_bc = local_3c * 160.0;
  pfVar1 = std::min<float>(&local_ac,&local_a8);
  pfVar1 = std::max<float>(&local_bc,pfVar1);
  local_b8 = *pfVar1;
  local_c0 = local_5c - local_84;
  local_c8 = local_3c * 220.0;
  local_cc = local_24 * 0.75;
  pfVar1 = std::max<float>(&local_c8,&local_cc);
  local_c4 = *pfVar1;
  pfVar1 = std::min<float>(&local_c4,&local_c0);
  local_d0 = *pfVar1;
  ImVec2::ImVec2(local_50,local_84,&local_d8);
  param_1[2] = local_d8;
  ImVec2::ImVec2(local_50 + local_b8,local_84 + local_d0,&local_e0);
  param_1[3] = local_e0;
  return;
}

// ===== ui::Em @ 0000c438 =====
/* ui::Em() */

float ui::Em(void)

{
  float fVar1;
  
  fVar1 = (float)ImGui::GetFontSize();
  return fVar1 / 13.0;
}

// ===== ui::HudContentWidth @ 0000c454 =====
/* ui::HudContentWidth(ui::Option const*, int, ui::Theme const&) */

float ui::HudContentWidth(long param_1,int param_2,long param_3)

{
  float *pfVar1;
  float fVar2;
  float local_34;
  int local_30;
  float local_2c;
  long local_28;
  int local_1c;
  long local_18;
  
  fVar2 = *(float *)(param_3 + 0x70);
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_2c = (float)ui::Em();
  local_2c = fVar2 * local_2c;
  for (local_30 = 0; local_30 < local_1c; local_30 = local_30 + 1) {
    local_34 = ImGui::CalcTextSize(-1.0,*(byte **)(local_18 + (long)local_30 * 0x10),(byte *)0x0,0);
    local_34 = local_34 + 1.0;
    pfVar1 = std::max<float>(&local_2c,&local_34);
    local_2c = *pfVar1;
  }
  return local_2c;
}

// ===== ui::Banner @ 0000c51c =====
/* ui::Banner(char const*, ui::Layout const&, ui::Theme const&) */

void ui::Banner(undefined1 param_1_00 [16],undefined4 param_2_00,byte *param_3,float *param_4,
               long param_5)

{
  float *pfVar1;
  uint uVar2;
  ImDrawList *pIVar3;
  float fVar4;
  ImVec2 IStack_40;
  float local_38;
  float local_34;
  ImDrawList *local_30;
  long local_28;
  float *local_20;
  byte *local_18;
  
  local_28 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  pIVar3 = (ImDrawList *)ImGui::GetForegroundDrawList(param_1_00,param_2_00);
  pfVar1 = local_20;
  local_30 = pIVar3;
  uVar2 = ui::detail::Col((ImVec4 *)(local_28 + 0x50));
  fVar4 = (float)ui::Em();
  ImDrawList::AddRectFilled(fVar4 * 6.0,pIVar3,pfVar1,pfVar1 + 2,uVar2,0);
  local_38 = ImGui::CalcTextSize(-1.0,local_18,(byte *)0x0,0);
  pIVar3 = local_30;
  local_34 = fVar4;
  ImVec2::ImVec2(((*local_20 + local_20[2]) - local_38) * 0.5,
                 ((local_20[1] + local_20[3]) - fVar4) * 0.5,&IStack_40);
  fVar4 = (float)ui::detail::Col((ImVec4 *)(local_28 + 0x30));
  ImDrawList::AddText(pIVar3,&IStack_40.field0_0x0,fVar4,local_18,(byte *)0x0);
  return;
}

// ===== ui::BeginMenuWindow @ 0000c640 =====
/* ui::BeginMenuWindow(char const*, bool*, ui::Layout const&) */

byte ui::BeginMenuWindow(byte *param_1,undefined1 *param_2,long param_3)

{
  byte bVar1;
  ImVec2 IStack_38;
  ImVec2 IStack_30;
  long local_28;
  undefined1 *local_20;
  byte *local_18;
  
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  ImVec2::ImVec2(0.0,0.0,&IStack_30);
  ImGui::SetNextWindowPos((undefined8 *)(param_3 + 0x10),4,&IStack_30);
  ImVec2::ImVec2(*(float *)(local_28 + 0x18) - *(float *)(local_28 + 0x10),
                 *(float *)(local_28 + 0x1c) - *(float *)(local_28 + 0x14),&IStack_38);
  ImGui::SetNextWindowSize(&IStack_38,4);
  bVar1 = ImGui::Begin(local_18,local_20,0x100);
  return bVar1;
}

// ===== ui::Sidebar @ 0000c6e8 =====
/* ui::Sidebar(char const* const*, int, int*, float, ui::Theme const&) */

byte ui::Sidebar(float param_1,undefined1 param_2_00 [16],ulong param_3_00,float param_4_00,
                long param_5,int param_6,int *param_7,long param_8)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  byte bVar6;
  byte *pbVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar8;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar10;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  ImVec2 IStack_88;
  ImVec4 IStack_80;
  ImVec4 IStack_70;
  ImVec4 IStack_60;
  byte local_4d;
  int local_4c;
  ImVec2 IStack_48;
  byte local_3d;
  float local_3c;
  long local_38;
  float local_2c;
  int *local_28;
  int local_1c;
  long local_18;
  
  local_38 = param_8;
  local_2c = param_1;
  local_28 = param_7;
  local_1c = param_6;
  local_18 = param_5;
  local_3c = (float)ui::Em();
  if (local_2c <= 0.0) {
    local_2c = *(float *)(local_38 + 0x84) * local_3c;
  }
  local_3d = 0;
  fVar11 = 0.0;
  uVar12 = 0;
  uVar13 = 0;
  ImVec2::ImVec2(local_2c,0.0,&IStack_48);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_03;
  ImGui::BeginChild(auVar2,fVar11,(byte *)"##sidebar",&IStack_48,0,0);
  uVar8 = extraout_s0_00;
  uVar9 = extraout_var_00;
  uVar10 = extraout_var_04;
  for (local_4c = 0; local_4c < local_1c; local_4c = local_4c + 1) {
    local_4d = *local_28 == local_4c;
    ImGui::PushID(local_4c);
    if ((local_4d & 1) == 0) {
      ImVec4::ImVec4(0.0,0.0,0.0,0.0,&IStack_60);
      ImGui::PushStyleColor(0x15,(undefined8 *)&IStack_60);
      ImVec4::ImVec4(1.0,1.0,1.0,0.06,&IStack_70);
      ImGui::PushStyleColor(0x16,(undefined8 *)&IStack_70);
      param_4_00 = 0.1;
      ImVec4::ImVec4(1.0,1.0,1.0,0.1,&IStack_80);
      ImGui::PushStyleColor(0x17,(undefined8 *)&IStack_80);
      ImGui::PushStyleColor(0,(undefined8 *)(local_38 + 0x60));
    }
    else {
      ImGui::PushStyleColor(0x15,(undefined8 *)(local_38 + 0x10));
      ImGui::PushStyleColor(0x16,(undefined8 *)(local_38 + 0x10));
      ImGui::PushStyleColor(0x17,(undefined8 *)(local_38 + 0x10));
      ImGui::PushStyleColor(0,(undefined8 *)(local_38 + 0x30));
    }
    pbVar7 = *(byte **)(local_18 + (long)local_4c * 8);
    param_3_00 = (ulong)(uint)local_3c;
    fVar11 = *(float *)(local_38 + 0x80) * local_3c;
    uVar12 = 0;
    uVar13 = 0;
    ImVec2::ImVec2(local_2c + local_3c * -8.0,fVar11,&IStack_88);
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_05;
    bVar6 = ImGui::Button(auVar4,fVar11,pbVar7,&IStack_88);
    bVar1 = 0;
    if ((bVar6 & 1) != 0) {
      bVar1 = local_4d ^ 1;
    }
    if ((bVar1 & 1) != 0) {
      *local_28 = local_4c;
      local_3d = 1;
    }
    ImGui::PopStyleColor(4);
    ImGui::PopID();
    uVar8 = extraout_s0_02;
    uVar9 = extraout_var_02;
    uVar10 = extraout_var_06;
  }
  auVar3._4_4_ = uVar9;
  auVar3._0_4_ = uVar8;
  auVar3._8_8_ = uVar10;
  auVar5._4_4_ = uVar12;
  auVar5._0_4_ = fVar11;
  auVar5._8_8_ = uVar13;
  ImGui::EndChild(auVar3,auVar5,(float)param_3_00,param_4_00);
  return local_3d & 1;
}

// ===== ui::SectionHeader @ 0000c958 =====
/* ui::SectionHeader(char const*, ui::Theme const&) */

void ui::SectionHeader(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,long param_4)

{
  ImDrawList *this;
  uint uVar1;
  ImVec2 IStack_4c;
  ImVec2 IStack_44;
  float local_3c;
  float local_38;
  float local_34;
  ImDrawList *local_30;
  float local_24;
  long local_20;
  ImGui *local_18;
  
  local_20 = param_4;
  local_18 = param_3;
  local_24 = (float)ui::Em();
  local_30 = (ImDrawList *)ImGui::GetWindowDrawList();
  local_38 = (float)ImGui::GetCursorScreenPos();
  local_34 = param_2_00;
  local_3c = (float)ImGui::GetTextLineHeight();
  this = local_30;
  ImVec2::ImVec2(local_38 + local_24 * 3.0,local_34 + local_3c,&IStack_44);
  uVar1 = ui::detail::Col((ImVec4 *)(local_20 + 0x10));
  ImDrawList::AddRectFilled(1.5,this,&local_38,&IStack_44.field0_0x0,uVar1,0);
  ImVec2::ImVec2(local_38 + local_24 * 10.0,local_34,&IStack_4c);
  ImGui::SetCursorScreenPos(&IStack_4c);
  ImGui::TextUnformatted(local_18,(ImGui *)0x0);
  return;
}

// ===== ui::ToggleRow @ 0000ca30 =====
/* ui::ToggleRow(char const*, bool*, ui::Theme const&) */

byte ui::ToggleRow(byte *param_1,byte *param_2,Theme *param_3)

{
  undefined1 auVar1 [16];
  ImVec2 IVar2;
  ImDrawList *pIVar3;
  byte bVar4;
  float fVar5;
  float *pfVar6;
  undefined *puVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar9;
  float fVar10;
  undefined4 in_s3;
  ImVec2 local_80;
  ImVec2 IStack_78;
  byte local_6d;
  ImVec2 IStack_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  ImVec2 local_48;
  ImDrawList *local_40;
  float local_34;
  Theme *local_30;
  byte *local_28;
  byte *local_20;
  byte local_11;
  
  if (param_2 == (byte *)0x0) {
    local_11 = 0;
  }
  else {
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_34 = (float)ui::Em();
    ImGui::PushID(local_20);
    local_40 = (ImDrawList *)ImGui::GetWindowDrawList();
    ImVec2::ImVec2(*(float *)(local_30 + 0x78) * local_34,*(float *)(local_30 + 0x7c) * local_34,
                   &local_48);
    local_50 = (float)ImGui::GetTextLineHeight();
    pfVar6 = std::max<float>(&local_50,&local_48.field1_0x4);
    fVar10 = *pfVar6;
    local_4c = fVar10 + local_34 * 6.0;
    fVar5 = local_34;
    local_5c = ImGui::GetContentRegionAvail(ZEXT416((uint)local_4c),local_34);
    local_58 = fVar5;
    local_54 = local_5c;
    local_64 = (float)ImGui::GetCursorScreenPos();
    fVar9 = local_4c;
    local_60 = fVar5;
    ImVec2::ImVec2(local_54,local_4c,&IStack_6c);
    ImGui::InvisibleButton((byte *)"##row",&IStack_6c.field0_0x0,0);
    local_6d = 0;
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    bVar4 = ImGui::IsItemClicked(auVar1,fVar9,fVar10,in_s3,0);
    pIVar3 = local_40;
    fVar10 = local_4c;
    fVar9 = local_60;
    fVar5 = local_64;
    if ((bVar4 & 1) != 0) {
      *local_28 = (*local_28 ^ 1) & 1;
      local_6d = 1;
    }
    fVar8 = (float)ImGui::GetTextLineHeight();
    ImVec2::ImVec2(fVar5,fVar9 + (fVar10 - fVar8) * 0.5,&IStack_78);
    puVar7 = ImGui::GetStyle();
    fVar5 = (float)ui::detail::Col((ImVec4 *)(puVar7 + 0xe4));
    ImDrawList::AddText(pIVar3,&IStack_78.field0_0x0,fVar5,local_20,(byte *)0x0);
    pIVar3 = local_40;
    ImVec2::ImVec2((local_64 + local_54) - local_48.field0_0x0,
                   local_60 + (local_4c - local_48.field1_0x4) * 0.5,&local_80);
    IVar2.field1_0x4 = local_48.field1_0x4;
    IVar2.field0_0x0 = local_48.field0_0x0;
    fVar5 = (float)ui::detail::Animate((bool)(*local_28 & 1),*(float *)(local_30 + 0x88));
    ui::detail::DrawSwitch(pIVar3,local_80,IVar2,fVar5,local_30);
    ImGui::PopID();
    local_11 = local_6d & 1;
  }
  return local_11;
}

// ===== ui::InfoLine @ 0000cc7c =====
/* ui::InfoLine(char const*, ui::Theme const&) */

void ui::InfoLine(ImGui *param_1,long param_2)

{
  ImGui::PushStyleColor(0,(undefined8 *)(param_2 + 0x60));
  ImGui::PushTextWrapPos(0);
  ImGui::TextUnformatted(param_1,(ImGui *)0x0);
  ImGui::PopTextWrapPos();
  ImGui::PopStyleColor(1);
  return;
}

// ===== ui::EndMenuWindow @ 0000cccc =====
/* ui::EndMenuWindow() */

void ui::EndMenuWindow(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  ImGui::End(param_1,param_2,param_3,param_4);
  return;
}

// ===== ui::ToggleOverlayColumn @ 0000cce0 =====
/* ui::ToggleOverlayColumn(char const*, ui::Option*, int, ui::Layout const&, ui::Theme const&) */

byte ui::ToggleOverlayColumn(byte *param_1,long param_2,int param_3,long param_4,Theme *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  ulong uVar4;
  undefined4 extraout_s0;
  undefined4 uVar5;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 uVar6;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar7;
  undefined8 extraout_var_02;
  float fVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  float fVar11;
  float in_s3;
  int local_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  byte local_3d;
  float local_3c;
  Theme *local_38;
  long local_30;
  int local_24;
  long local_20;
  byte *local_18;
  
  local_38 = param_5;
  local_30 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_3c = (float)ui::Em();
  local_3d = 0;
  ImVec2::ImVec2(*(float *)(local_30 + 0x28),*(float *)(local_30 + 0x24),&IStack_48);
  ImVec2::ImVec2(1.0,0.0,&IStack_50);
  ImGui::SetNextWindowPos(&IStack_48,4,&IStack_50);
  ImVec2::ImVec2(local_3c * 8.0,local_3c * 8.0,&IStack_58);
  ImGui::PushStyleVar(2,&IStack_58);
  fVar8 = local_3c * 16.0;
  uVar9 = 0;
  uVar10 = 0;
  fVar11 = local_3c;
  ImVec2::ImVec2(0.0,fVar8,&IStack_60);
  ImGui::PushStyleVar(0xe,&IStack_60);
  bVar3 = ImGui::Begin(local_18,(undefined1 *)0x0,0x11cb);
  uVar5 = extraout_s0;
  uVar6 = extraout_var;
  uVar7 = extraout_var_01;
  if ((bVar3 & 1) != 0) {
    for (local_68 = 0; local_68 < local_24; local_68 = local_68 + 1) {
      uVar4 = ui::Toggle(*(char **)(local_20 + (long)local_68 * 0x10),
                         *(bool **)(local_20 + (long)local_68 * 0x10 + 8),local_38);
      if ((uVar4 & 1) != 0) {
        local_3d = 1;
      }
      uVar5 = extraout_s0_00;
      uVar6 = extraout_var_00;
      uVar7 = extraout_var_02;
    }
  }
  auVar1._4_4_ = uVar6;
  auVar1._0_4_ = uVar5;
  auVar1._8_8_ = uVar7;
  auVar2._4_4_ = uVar9;
  auVar2._0_4_ = fVar8;
  auVar2._8_8_ = uVar10;
  ImGui::End(auVar1,auVar2,fVar11,in_s3);
  ImGui::PopStyleVar(2);
  return local_3d & 1;
}

// ===== ui::Option::Option @ 0000ce50 =====
/* ui::Option::Option(char const*, bool*) */

void __thiscall ui::Option::Option(Option *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  return;
}

// ===== ui::Layout::Layout @ 0000ce7c =====
/* ui::Layout::Layout() */

Layout * __thiscall ui::Layout::Layout(Layout *this)

{
  Layout(this);
  return this;
}

// ===== ui::Layout::Layout @ 0000cf00 =====
/* ui::Layout::Layout() */

Layout * __thiscall ui::Layout::Layout(Layout *this)

{
  Rect::Rect((Rect *)this);
  Rect::Rect((Rect *)(this + 0x10));
  Rect::Rect((Rect *)(this + 0x20));
  return this;
}

// ===== ui::Rect::Rect @ 0000cf44 =====
/* ui::Rect::Rect() */

Rect * __thiscall ui::Rect::Rect(Rect *this)

{
  Rect(this);
  return this;
}

// ===== ui::Rect::Rect @ 0000cf70 =====
/* ui::Rect::Rect() */

Rect * __thiscall ui::Rect::Rect(Rect *this)

{
  ImVec2::ImVec2((ImVec2 *)this);
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  return this;
}

// ===== ui::detail::Col @ 0000d0cc =====
/* ui::detail::Col(ImVec4 const&) */

uint ui::detail::Col(float *param_1)

{
  uint uVar1;
  
  uVar1 = ImGui::ColorConvertFloat4ToU32(param_1);
  return uVar1;
}

// ===== ui::detail::DrawSwitch @ 0000d0f0 =====
/* ui::detail::DrawSwitch(ImDrawList*, ImVec2, ImVec2, float, ui::Theme const&) */

void ui::detail::DrawSwitch
               (float param_1_00,float param_2,float param_3,float param_4_00,float param_5,
               ImDrawList *param_6,ImVec4 *param_7)

{
  ImDrawList *pIVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  ImVec2 IStack_70;
  float local_68;
  ImVec4 IStack_64;
  ImVec4 local_54;
  ImVec2 IStack_44;
  float local_3c;
  ImVec4 *local_38;
  float local_2c;
  ImDrawList *local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_3c = param_4_00 * 0.5;
  fVar4 = param_2 + param_4_00;
  fVar3 = param_4_00;
  local_38 = param_7;
  local_2c = param_5;
  local_28 = param_6;
  local_20 = param_3;
  local_1c = param_4_00;
  local_18 = param_1_00;
  local_14 = param_2;
  ImVec2::ImVec2(param_1_00 + param_3,fVar4,&IStack_44);
  pIVar1 = local_28;
  local_54.field0_0x0 = (float)ui::detail::Lerp(local_38,local_38 + 1,local_2c);
  local_54.field1_0x4 = fVar4;
  local_54.field2_0x8 = param_4_00;
  local_54.field3_0xc = fVar3;
  uVar2 = ui::detail::Col(&local_54);
  ImDrawList::AddRectFilled(local_3c,pIVar1,&local_18,&IStack_44.field0_0x0,uVar2,0);
  pIVar1 = local_28;
  ImVec4::ImVec4(1.0,1.0,1.0,(1.0 - local_2c) * 0.22,&IStack_64);
  uVar2 = ui::detail::Col(&IStack_64);
  ImDrawList::AddRect(local_3c,1.0,pIVar1,&local_18,&IStack_44.field0_0x0,uVar2,0);
  pIVar1 = local_28;
  local_68 = local_18 + local_3c + local_2c * (local_20 - local_1c);
  ImVec2::ImVec2(local_68,local_14 + local_3c,&IStack_70);
  fVar3 = local_3c - local_1c * 0.14;
  uVar2 = ui::detail::Col(local_38 + 2);
  ImDrawList::AddCircleFilled(fVar3,pIVar1,&IStack_70.field0_0x0,uVar2,0x20);
  return;
}

// ===== ui::detail::Animate @ 0000d2a0 =====
/* ui::detail::Animate(bool, float) */

float ui::detail::Animate(float param_1,byte param_2)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  ImGuiStorage *local_20;
  float local_18;
  byte local_11;
  
  local_18 = param_1;
  local_11 = param_2;
  local_20 = (ImGuiStorage *)ImGui::GetStateStorage();
  local_24 = ImGui::GetID((byte *)"##anim");
  local_28 = 1.0;
  if ((local_11 & 1) == 0) {
    local_28 = 0.0;
  }
  local_2c = (float)ImGuiStorage::GetFloat((uint)local_28,local_20,local_24);
  fVar3 = local_28 - local_2c;
  local_30 = 1.0;
  lVar1 = ImGui::GetIO();
  local_34 = *(float *)(lVar1 + 0x10) * local_18;
  pfVar2 = std::min<float>(&local_30,&local_34);
  local_2c = local_2c + *pfVar2 * fVar3;
  fVar3 = std::__math::fabs(local_28 - local_2c);
  if (fVar3 < 0.001) {
    local_2c = local_28;
  }
  ImGuiStorage::SetFloat(local_2c,local_20,local_24);
  return local_2c;
}

// ===== ui::detail::Lerp @ 0000d3b0 =====
/* ui::detail::Lerp(ImVec4 const&, ImVec4 const&, float) */

float ui::detail::Lerp(float param_1,float *param_2,float *param_3)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(*param_2 + param_1 * (*param_3 - *param_2),
                 param_2[1] + param_1 * (param_3[1] - param_2[1]),
                 param_2[2] + param_1 * (param_3[2] - param_2[2]),
                 param_2[3] + param_1 * (param_3[3] - param_2[3]),&local_20);
  return local_20.field0_0x0;
}

// ===== ui::Toggle @ 0000d47c =====
/* ui::Toggle(char const*, bool*, ui::Theme const&) */

bool ui::Toggle(undefined1 param_1_00 [16],float param_2_00,byte *param_3,byte *param_4,
               Theme *param_5)

{
  undefined1 auVar1 [16];
  ImVec2 IVar2;
  ImDrawList *pIVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar7;
  float fVar8;
  float fVar9;
  ImVec2 IStack_64;
  ImVec2 local_5c;
  ImVec2 IStack_54;
  float local_4c;
  float local_48;
  float local_44;
  ImDrawList *local_40;
  float local_34;
  Theme *local_30;
  byte *local_28;
  byte *local_20;
  bool local_11;
  
  if (param_4 == (byte *)0x0) {
    local_11 = false;
  }
  else {
    local_30 = param_5;
    local_28 = param_4;
    local_20 = param_3;
    local_34 = (float)ui::Em();
    ImGui::PushID(local_20);
    local_40 = (ImDrawList *)ImGui::GetWindowDrawList();
    local_48 = (float)ImGui::GetCursorScreenPos();
    local_44 = param_2_00;
    local_4c = (float)ImGui::GetTextLineHeight();
    pIVar3 = local_40;
    ImVec2::ImVec2(local_48 + 1.0,local_44 + 1.0,&IStack_54);
    fVar5 = (float)ui::detail::Col((ImVec4 *)(local_30 + 0x40));
    ImDrawList::AddText(pIVar3,&IStack_54.field0_0x0,fVar5,local_20,(byte *)0x0);
    pIVar3 = local_40;
    fVar5 = (float)ui::detail::Col((ImVec4 *)(local_30 + 0x30));
    ImDrawList::AddText(pIVar3,&local_48,fVar5,local_20,(byte *)0x0);
    ImVec2::ImVec2(*(float *)(local_30 + 0x70) * local_34,*(float *)(local_30 + 0x74) * local_34,
                   &local_5c);
    fVar9 = local_44 + local_4c;
    fVar7 = fVar9 + local_34 * 3.0;
    fVar8 = local_34;
    ImVec2::ImVec2(local_48,fVar7,&IStack_64);
    ImGui::SetCursorScreenPos(&IStack_64);
    fVar6 = (float)ImGui::GetCursorScreenPos();
    fVar5 = fVar7;
    ImGui::InvisibleButton((byte *)"##switch",&local_5c.field0_0x0,0);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    bVar4 = ImGui::IsItemClicked(auVar1,fVar5,fVar8,fVar9,0);
    pIVar3 = local_40;
    local_11 = (bVar4 & 1) != 0;
    if (local_11) {
      *local_28 = (*local_28 ^ 1) & 1;
    }
    IVar2.field1_0x4 = fVar7;
    IVar2.field0_0x0 = fVar6;
    fVar5 = (float)ui::detail::Animate((bool)(*local_28 & 1),*(float *)(local_30 + 0x88));
    ui::detail::DrawSwitch(pIVar3,IVar2,local_5c,fVar5,local_30);
    ImGui::PopID();
  }
  return local_11;
}

