// Decompiled pseudo-code (not the original source): .theos/obj/debug/arm64/Tweak.xm.mm

// ===== IlyassDylibInitialize @ 00009090 =====
/* IlyassDylibInitialize() */

void IlyassDylibInitialize(void)

{
  undefined *puVar1;
  dispatch_time_t dVar2;
  
  InitStealth();
  dVar2 = _dispatch_time(0,3000000000);
  puVar1 = PTR___dispatch_main_q_000e8028;
  _dispatch_after(dVar2,PTR___dispatch_main_q_000e8028,&___block_literal_global);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  dVar2 = _dispatch_time(0,6000000000);
  _dispatch_after(dVar2,puVar1,&___block_literal_global_1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}

// ===== IlyassDylibInitialize_block_invoke @ 00009160 =====
void IlyassDylibInitialize_block_invoke(void)

{
  TestIL2CPPAvailability();
  return;
}

// ===== IlyassDylibInitialize_block_invoke_2 @ 00009188 =====
void IlyassDylibInitialize_block_invoke_2(void)

{
  if (__ZZZL21IlyassDylibInitializevEUb_E9onceToken + 1 != 0) {
    _dispatch_once(__ZZZL21IlyassDylibInitializevEUb_E9onceToken + 1,
                   &__ZZZL21IlyassDylibInitializevEUb_E9onceToken,&___block_literal_global_2);
  }
  return;
}

// ===== IlyassDylibInitialize_block_invoke_3 @ 00009200 =====
void IlyassDylibInitialize_block_invoke_3(undefined8 param_1)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  ID IVar4;
  ulong local_30;
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_30 = 0;
  local_20 = param_1;
  local_18 = param_1;
  bVar1 = GetUnityBounds(&local_28,&local_30);
  if ((((bVar1 & 1) != 0) &&
      (lVar2 = FindStringInMemory(local_28,local_30,"GameFacade"), lVar2 != 0)) &&
     (uVar3 = FindXrefForString(local_28,local_30,lVar2), uVar3 != 0)) {
    DumpHexToAPI(uVar3,0x20);
  }
  StartCheatThreads();
  IVar4 = MenuController::sharedInstance((ID)&objc::class_t::MenuController);
  MenuController::setup(IVar4);
  MenuController::toggleMenu(IVar4);
  return;
}

