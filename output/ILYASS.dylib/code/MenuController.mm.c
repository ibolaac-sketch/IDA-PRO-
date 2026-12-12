// Decompiled pseudo-code (not the original source): Interface/MenuController.mm

// ===== MenuController::sharedInstance @ 0000d790 =====
/* Function Stack Size: 0x10 bytes */

undefined8 MenuController::sharedInstance(void)

{
  if (__ZZ32__MenuController_sharedInstance_E9onceToken + 1 != 0) {
    _dispatch_once(__ZZ32__MenuController_sharedInstance_E9onceToken + 1,
                   &__ZZ32__MenuController_sharedInstance_E9onceToken,&___block_literal_global);
  }
  return __ZZ32__MenuController_sharedInstance_E8instance;
}

// ===== ___32+[MenuController_sharedInstance]_block_invoke @ 0000d80c =====
void ___32__MenuController_sharedInstance__block_invoke(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _objc_alloc_init(&objc::class_t::MenuController);
  uVar1 = __ZZ32__MenuController_sharedInstance_E8instance;
  __ZZ32__MenuController_sharedInstance_E8instance = uVar2;
  (*(code *)PTR__objc_release_000e8048)(uVar1);
  return;
}

// ===== MenuController::setup @ 0000d858 =====
/* Function Stack Size: 0x10 bytes */

void MenuController::setup(ID param_1)

{
  setupFloatingButton(param_1);
  return;
}

// ===== MenuController::setupFloatingButton @ 0000d884 =====
/* Function Stack Size: 0x10 bytes */

void MenuController::setupFloatingButton(undefined8 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(param_1);
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}

// ===== ___37-[MenuController_setupFloatingButton]_block_invoke @ 0000d944 =====
void ___37__MenuController_setupFloatingButton__block_invoke(long param_1)

{
  CGRect CVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  double dVar6;
  undefined *local_80;
  undefined4 local_78;
  undefined4 local_74;
  code *local_70;
  undefined *local_68;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  double local_28;
  long local_20;
  long local_18;
  
  local_20 = param_1;
  local_18 = param_1;
  IVar2 = objc_stub::floatingButton(*(undefined8 *)(param_1 + 0x20));
  (*(code *)PTR__objc_release_000e8048)();
  if (IVar2 == 0) {
    uVar3 = 0x4061800000000000;
    uVar5 = 0x4051000000000000;
    dVar6 = 36.0;
    auVar4 = CGRectMake(0x4038000000000000);
    local_40 = auVar4._0_8_;
    CVar1.field0_0x0.field1_0x8 = (double)uVar3;
    CVar1.field0_0x0.field0_0x0 = (double)local_40;
    CVar1.field1_0x10.field0_0x0 = (double)uVar5;
    CVar1.field1_0x10.field1_0x8 = dVar6;
    local_38 = uVar3;
    local_30 = uVar5;
    local_28 = dVar6;
    IVar2 = FloatingElement::buttonWithTitle_frame_
                      ((ID)&objc::class_t::FloatingElement,0xea4f0,CVar1);
    objc_stub::setFloatingButton_(*(undefined8 *)(param_1 + 0x20));
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    _objc_initWeak(auStack_58,*(undefined8 *)(param_1 + 0x20));
    local_80 = PTR___NSConcreteStackBlock_000e8260;
    local_78 = 0xc2000000;
    local_74 = 0;
    local_70 = ___37__MenuController_setupFloatingButton__block_invoke_2;
    local_68 = &___block_descriptor_40_ea8_32w_e5_v8__0l;
    _objc_copyWeak(auStack_60,auStack_58);
    IVar2 = objc_stub::floatingButton(*(undefined8 *)(param_1 + 0x20));
    objc_stub::setOnTapAction_(IVar2,&local_80);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    _objc_destroyWeak(auStack_60);
    _objc_destroyWeak(auStack_58);
  }
  IVar2 = objc_stub::floatingButton(*(undefined8 *)(param_1 + 0x20));
  objc_stub::attachToKeyWindow(IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  return;
}

// ===== CGRectMake @ 0000dbe8 =====
/* CGRectMake(double, double, double, double) */

undefined1  [16] CGRectMake(ulong param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}

// ===== ___37-[MenuController_setupFloatingButton]_block_invoke_2 @ 0000dc34 =====
void ___37__MenuController_setupFloatingButton__block_invoke_2(long param_1)

{
  undefined8 self;
  
  self = *(undefined8 *)(param_1 + 0x20);
  objc_stub::toggleMenu(self);
  (*(code *)PTR__objc_release_000e8048)(self);
  return;
}

// ===== ___copy_helper_block_ea8_32w @ 0000dca8 =====
void ___copy_helper_block_ea8_32w(long param_1,long param_2)

{
  _objc_copyWeak(param_1 + 0x20,param_2 + 0x20);
  return;
}

// ===== ___destroy_helper_block_ea8_32w @ 0000dcdc =====
void ___destroy_helper_block_ea8_32w(long param_1)

{
  _objc_destroyWeak(param_1 + 0x20);
  return;
}

// ===== MenuController::toggleMenu @ 0000dd04 =====
/* Function Stack Size: 0x10 bytes */

void MenuController::toggleMenu(ID param_1)

{
  bool bVar1;
  
  bVar1 = isMenuVisible(param_1);
  showMenu_(param_1,bVar1 ^ 1);
  return;
}

// ===== MenuController::showMenu: @ 0000dd4c =====
/* Function Stack Size: 0x14 bytes */

void MenuController::showMenu_(ID param_1,undefined8 param_2,byte param_3)

{
  setIsMenuVisible_(param_1,param_3 & 1);
  SaveSettings(_esp_enabled & 1,_aimbot_enabled & 1,_visible_check_enabled & 1);
  return;
}

// ===== MenuController::isMenuVisible @ 0000ddb8 =====
/* Function Stack Size: 0x10 bytes */

byte MenuController::isMenuVisible(long param_1)

{
  return *(byte *)(param_1 + 8) & 1;
}

// ===== MenuController::setIsMenuVisible: @ 0000ddd8 =====
/* Function Stack Size: 0x14 bytes */

void MenuController::setIsMenuVisible_(long param_1,undefined8 param_2,byte param_3)

{
  *(byte *)(param_1 + 8) = param_3 & 1;
  return;
}

// ===== MenuController::floatingButton @ 0000de00 =====
/* Function Stack Size: 0x10 bytes */

undefined8 MenuController::floatingButton(long param_1)

{
  return *(undefined8 *)(param_1 + 0x10);
}

// ===== MenuController::setFloatingButton: @ 0000de1c =====
/* Function Stack Size: 0x18 bytes */

void MenuController::setFloatingButton_(long param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(param_1 + 0x10) = param_3;
  return;
}

// ===== MenuController::.cxx_destruct @ 0000de50 =====
/* Function Stack Size: 0x10 bytes */

void MenuController::_cxx_destruct(long param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

