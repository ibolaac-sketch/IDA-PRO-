// Decompiled pseudo-code (not the original source): functions without source-file information

// ===== FUN_00004000 @ 00004000 =====
long FUN_00004000(undefined8 param_1,undefined8 param_2,char *param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uStack_48;
  int iStack_40;
  int iStack_3c;
  
  ___cxa_begin_catch();
  auVar3 = std::terminate();
  lVar2 = auVar3._0_8_;
  uStack_48 = 0;
  do {
    if ((ulong)(auVar3._8_8_ - param_4) < uStack_48) {
      return 0;
    }
    if (*(char *)(lVar2 + uStack_48) == *param_3) {
      iStack_40 = 0;
      iStack_3c = 1;
      while( true ) {
        bVar1 = false;
        if (((ulong)(long)iStack_40 < param_4 - 1U) &&
           (bVar1 = true,
           *(char *)(lVar2 + uStack_48 + (long)iStack_40 + 1) != param_3[iStack_40 + 1])) {
          bVar1 = param_3[iStack_40 + 1] == -1;
        }
        if (!bVar1) break;
        iStack_3c = iStack_3c + 1;
        if (iStack_3c == param_4) {
          return lVar2 + uStack_48;
        }
        iStack_40 = iStack_40 + 1;
      }
    }
    uStack_48 = uStack_48 + 1;
  } while( true );
}

// ===== FUN_0000400c @ 0000400c =====
long FUN_0000400c(long param_1,long param_2,char *param_3,long param_4)

{
  bool bVar1;
  ulong local_38;
  int local_30;
  int local_2c;
  
  local_38 = 0;
  do {
    if ((ulong)(param_2 - param_4) < local_38) {
      return 0;
    }
    if (*(char *)(param_1 + local_38) == *param_3) {
      local_30 = 0;
      local_2c = 1;
      while( true ) {
        bVar1 = false;
        if (((ulong)(long)local_30 < param_4 - 1U) &&
           (bVar1 = true,
           *(char *)(param_1 + local_38 + (long)local_30 + 1) != param_3[local_30 + 1])) {
          bVar1 = param_3[local_30 + 1] == -1;
        }
        if (!bVar1) break;
        local_2c = local_2c + 1;
        if (local_2c == param_4) {
          return param_1 + local_38;
        }
        local_30 = local_30 + 1;
      }
    }
    local_38 = local_38 + 1;
  } while( true );
}

// ===== FUN_0000416c @ 0000416c =====
long * FUN_0000416c(long *param_1,long param_2,long *param_3,ulong param_4)

{
  bool bVar1;
  long *local_58;
  ulong local_50;
  uint local_48;
  long *local_18;
  
  bVar1 = false;
  local_48 = 0;
  local_50 = 0;
  if ((param_4 & 7) == 0) {
    local_48 = 8;
    local_50 = param_4 >> 3;
  }
  else if ((param_4 & 3) == 0) {
    local_48 = 4;
    local_50 = param_4 >> 2;
  }
  else {
    bVar1 = (param_4 & 1) != 0;
    if (!bVar1) {
      local_48 = 2;
      local_50 = param_4 >> 1;
    }
  }
  if (bVar1) {
    local_18 = (long *)FUN_0000400c((long)param_1,param_2,(char *)param_3,param_4);
  }
  else {
    local_58 = param_1;
    if (local_50 == 1) {
      for (; local_58 < (long *)((long)param_1 + param_2);
          local_58 = (long *)((long)local_58 + (ulong)local_48)) {
        if (local_48 == 8) {
          if (*local_58 == *param_3) {
            return local_58;
          }
        }
        else if (local_48 == 4) {
          if ((int)*local_58 == (int)*param_3) {
            return local_58;
          }
        }
        else if ((short)*local_58 == (short)*param_3) {
          return local_58;
        }
      }
    }
    else if (param_1 < (long *)((long)param_1 + param_2)) {
      return param_1;
    }
    local_18 = (long *)0x0;
  }
  return local_18;
}

// ===== FUN_000044dc @ 000044dc =====
void FUN_000044dc(long *param_1)

{
  long lVar1;
  void *pvVar2;
  int local_2e4;
  long local_2a0;
  long local_160;
  
  if ((int)param_1[3] != 0) {
    for (local_2e4 = 0; (ulong)(long)local_2e4 < (ulong)(param_1[1] - *param_1 >> 3);
        local_2e4 = local_2e4 + 1) {
      lVar1 = *(long *)(*param_1 + (long)local_2e4 * 8);
      for (local_2a0 = *(long *)(lVar1 + 0x10); *(long *)(lVar1 + 8) != local_2a0;
          local_2a0 = local_2a0 + -4) {
      }
      *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 8);
      FUN_000049c8((long *)(*(long *)(*param_1 + (long)local_2e4 * 8) + 8));
      pvVar2 = *(void **)(*param_1 + (long)local_2e4 * 8);
      if (pvVar2 != (void *)0x0) {
        FUN_00004b28((long)pvVar2);
        operator_delete(pvVar2);
      }
    }
  }
  for (local_160 = param_1[1]; *param_1 != local_160; local_160 = local_160 + -8) {
  }
  param_1[1] = *param_1;
  FUN_00004b5c(param_1);
  if (param_1 != (long *)0x0) {
    FUN_00004cbc(param_1);
    operator_delete(param_1);
  }
  return;
}

// ===== FUN_000049c8 @ 000049c8 =====
void FUN_000049c8(long *param_1)

{
  long alStack_a0 [5];
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  long *local_20;
  long *local_18;
  
  local_50 = param_1 + 2;
  if ((ulong)(param_1[1] - *param_1 >> 2) < (ulong)(*local_50 - *param_1 >> 2)) {
    local_78 = param_1 + 2;
    local_70 = param_1;
    local_68 = param_1;
    local_60 = param_1;
    local_58 = param_1;
    local_48 = local_50;
    local_40 = param_1;
    local_38 = param_1;
    local_30 = local_78;
    local_28 = local_78;
    local_20 = param_1;
    local_18 = param_1;
    FUN_000066d4(alStack_a0,param_1[1] - *param_1 >> 2,param_1[1] - *param_1 >> 2,(long)local_78);
    FUN_00006720(param_1,alStack_a0);
    FUN_00006b94(alStack_a0);
  }
  return;
}

// ===== FUN_00004b28 @ 00004b28 =====
long FUN_00004b28(long param_1)

{
  FUN_00005fc0(param_1);
  return param_1;
}

// ===== FUN_00004b5c @ 00004b5c =====
void FUN_00004b5c(long *param_1)

{
  long alStack_a0 [5];
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  long *local_20;
  long *local_18;
  
  local_50 = param_1 + 2;
  if ((ulong)(param_1[1] - *param_1 >> 3) < (ulong)(*local_50 - *param_1 >> 3)) {
    local_78 = param_1 + 2;
    local_70 = param_1;
    local_68 = param_1;
    local_60 = param_1;
    local_58 = param_1;
    local_48 = local_50;
    local_40 = param_1;
    local_38 = param_1;
    local_30 = local_78;
    local_28 = local_78;
    local_20 = param_1;
    local_18 = param_1;
    FUN_00006fc0(alStack_a0,param_1[1] - *param_1 >> 3,param_1[1] - *param_1 >> 3,(long)local_78);
    FUN_0000700c(param_1,alStack_a0);
    FUN_00007480(alStack_a0);
  }
  return;
}

// ===== FUN_00004cbc @ 00004cbc =====
long * FUN_00004cbc(long *param_1)

{
  FUN_000061d8(param_1);
  return param_1;
}

// ===== FUN_00004cf0 @ 00004cf0 =====
undefined8 * FUN_00004cf0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x20);
  FUN_00004d34(puVar1);
  *(undefined4 *)(puVar1 + 3) = 0;
  return puVar1;
}

// ===== FUN_00004d34 @ 00004d34 =====
undefined8 * FUN_00004d34(undefined8 *param_1)

{
  FUN_000063e8(param_1);
  return param_1;
}

// ===== FUN_00004d68 @ 00004d68 =====
long FUN_00004d68(long param_1)

{
  FUN_00006488(param_1);
  return param_1;
}

// ===== FUN_00004d9c @ 00004d9c =====
void FUN_00004d9c(vm_map_t *param_1,ulong param_2,ulong param_3,long *param_4,ulong param_5)

{
  kern_return_t kVar1;
  ulong *puVar2;
  long *plVar3;
  long lVar4;
  mach_vm_size_t mStack_820;
  long *local_818;
  mach_vm_address_t local_810;
  ulong local_808;
  byte local_7f9;
  long *local_7f8;
  ulong local_7f0;
  long local_7e8;
  int local_7dc;
  long *local_7d8;
  undefined4 local_7cc;
  int local_7c8;
  vm_map_t local_7c4;
  long *local_7c0;
  long *local_7b8;
  int local_7ac;
  long *local_7a8;
  byte local_799;
  ulong *local_798;
  long *local_790;
  ulong local_788;
  mach_vm_size_t mStack_780;
  long *local_778;
  kern_return_t local_770;
  mach_msg_type_number_t local_76c;
  uint local_768 [10];
  mach_port_t local_740;
  vm_region_flavor_t local_73c;
  mach_vm_size_t local_738;
  mach_vm_address_t local_730;
  int local_724;
  long *local_720;
  vm_map_t local_714;
  long *local_710;
  ulong local_708;
  long *local_700;
  vm_map_t *local_6f8;
  ulong local_6f0;
  ulong local_6e8;
  undefined1 auStack_6e0 [8];
  int *local_6d8;
  ulong *local_6d0;
  ulong *local_6c8;
  ulong *local_6c0;
  ulong *local_6b8;
  undefined8 local_6b0;
  ulong *local_6a8;
  undefined1 *local_6a0;
  undefined8 local_698;
  ulong *local_690;
  undefined1 *local_688;
  int *local_680;
  undefined1 *local_678;
  int *local_668;
  int *local_660;
  ulong *local_658;
  int *local_650;
  int *local_648;
  int *local_640;
  ulong *local_638;
  int *local_630;
  int *local_628;
  int *local_620;
  ulong *local_618;
  int *local_610;
  int *local_608;
  int *local_600;
  ulong *local_5f8;
  ulong *local_5f0;
  ulong *local_5e8;
  undefined1 auStack_5e0 [8];
  ulong **local_5d8;
  long *local_5d0;
  long *local_5c8;
  long *local_5c0;
  long *local_5b8;
  undefined8 local_5b0;
  long *local_5a8;
  undefined1 *local_5a0;
  undefined8 local_598;
  long *local_590;
  undefined1 *local_588;
  undefined1 *local_580;
  ulong **local_570;
  undefined8 *local_568;
  long *local_560;
  ulong **local_558;
  ulong **local_550;
  undefined8 *local_548;
  long *local_540;
  ulong **local_538;
  ulong **local_530;
  undefined8 *local_528;
  long *local_520;
  ulong **local_518;
  undefined8 *local_510;
  long *local_508;
  long *local_500;
  long *local_4f8;
  long local_4f0;
  ulong *local_4e8;
  ulong *local_4e0;
  ulong *local_4d8;
  ulong local_4d0;
  ulong local_4c8;
  ulong *local_4c0;
  ulong *local_4b8;
  ulong *local_4b0;
  ulong *local_4a8;
  ulong local_4a0;
  ulong local_490;
  ulong *local_488;
  ulong local_480;
  ulong *local_478;
  ulong local_470;
  ulong *local_468;
  ulong *local_460;
  long local_458;
  ulong *local_450;
  ulong *local_448;
  ulong local_440;
  long local_438;
  long local_430;
  long local_428;
  ulong local_420;
  ulong *local_418;
  ulong *local_410;
  ulong *local_408;
  ulong local_400;
  ulong *local_3f8;
  ulong local_3f0;
  ulong *local_3e8;
  ulong *local_3e0;
  ulong *local_3d8;
  ulong *local_3d0;
  ulong *local_3c8;
  ulong *local_3c0;
  ulong local_3b8;
  long *local_3b0;
  long local_3a8;
  long *local_3a0;
  long local_398;
  long *local_390;
  long local_388;
  long *local_380;
  long *local_378;
  long *local_370;
  long local_368;
  long local_360;
  long *local_358;
  long *local_350;
  long *local_348;
  long *local_340;
  long local_338;
  long local_328;
  long *local_320;
  long local_318;
  long *local_310;
  long local_308;
  long *local_300;
  long *local_2f8;
  long local_2f0;
  long *local_2e8;
  long *local_2e0;
  long local_2d8;
  long local_2d0;
  long local_2c8;
  long local_2c0;
  long local_2b8;
  long *local_2b0;
  long *local_2a8;
  long *local_2a0;
  long local_298;
  long *local_290;
  long local_288;
  long *local_280;
  long *local_278;
  long *local_270;
  long *local_268;
  long *local_260;
  long *local_258;
  long local_250;
  undefined1 auStack_248 [8];
  long **local_240;
  long *local_238;
  long *local_230;
  long *local_228;
  long *local_220;
  undefined8 local_218;
  long *local_210;
  undefined1 *local_208;
  undefined8 local_200;
  long *local_1f8;
  undefined1 *local_1f0;
  undefined1 *local_1e8;
  long **local_1d8;
  undefined8 *local_1d0;
  long *local_1c8;
  long **local_1c0;
  long **local_1b8;
  undefined8 *local_1b0;
  long *local_1a8;
  long **local_1a0;
  long **local_198;
  undefined8 *local_190;
  long *local_188;
  long **local_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  long *local_160;
  long *local_158;
  undefined1 auStack_150 [8];
  undefined4 *local_148;
  long *local_140;
  long *local_138;
  long *local_130;
  long *local_128;
  undefined8 local_120;
  long *local_118;
  undefined1 *local_110;
  undefined8 local_108;
  long *local_100;
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined4 *local_e0;
  undefined4 *local_d8;
  long *local_d0;
  undefined4 *local_c8;
  undefined4 *local_c0;
  undefined4 *local_b8;
  long *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  long *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  long local_60;
  long *local_58;
  ulong local_50;
  long *local_48;
  long local_40;
  long *local_38;
  ulong local_30;
  long *local_28;
  
  local_714 = *param_1;
  local_720 = *(long **)(param_1 + 2);
  local_724 = 0;
  local_710 = param_4;
  local_708 = param_5;
  local_700 = param_4;
  local_6f8 = param_1;
  local_6f0 = param_2;
  local_6e8 = param_3;
  if ((int)local_720[3] == 0) {
    local_730 = 0;
    local_738 = 0;
    local_73c = 9;
    local_740 = 0;
    local_76c = 9;
    while( true ) {
      local_730 = local_730 + local_738;
      local_770 = _mach_vm_region(local_714,&local_730,&local_738,local_73c,
                                  (vm_region_info_t)local_768,&local_76c,&local_740);
      if ((local_770 != 0) || (local_6e8 < local_730)) break;
      if ((((local_768[0] & 1) == 1) && ((local_768[0] & 2) == 2)) && (local_6f0 <= local_730)) {
        local_778 = _malloc(local_738);
        kVar1 = _mach_vm_read_overwrite
                          (local_714,local_730,local_738,(mach_vm_address_t)local_778,&mStack_780);
        if (kVar1 == 0) {
          local_788 = local_738;
          local_790 = local_778;
          puVar2 = operator_new(0x20);
          FUN_00004d68((long)puVar2);
          local_799 = 0;
          local_798 = puVar2;
          while ((local_708 <= local_788 &&
                 (local_7a8 = FUN_0000416c(local_790,local_788,local_710,local_708),
                 local_7a8 != (long *)0x0))) {
            if ((local_799 & 1) == 0) {
              local_799 = 1;
              *local_798 = local_730;
            }
            local_6d8 = &local_7ac;
            local_724 = local_724 + 1;
            local_6d0 = local_798 + 1;
            local_7ac = (int)local_7a8 - (int)local_778;
            local_6c0 = local_798 + 3;
            local_6c8 = local_6d0;
            local_6b8 = local_6c0;
            if (local_798[2] < *local_6c0) {
              local_6a0 = auStack_6e0;
              local_6b0 = 1;
              local_698 = 1;
              local_658 = local_798 + 3;
              local_660 = (int *)local_798[2];
              *local_660 = local_7ac;
              local_798[2] = local_798[2] + 4;
              local_6a8 = local_6d0;
              local_690 = local_6d0;
              local_688 = local_6a0;
              local_678 = local_6a0;
              local_668 = local_6d8;
              local_650 = local_6d8;
              local_648 = local_6d8;
              local_640 = local_660;
              local_638 = local_658;
              local_630 = local_6d8;
              local_628 = local_6d8;
              local_620 = local_660;
              local_618 = local_658;
              local_610 = local_6d8;
              local_608 = local_6d8;
              local_600 = local_660;
              local_5f8 = local_6d0;
              local_5f0 = local_658;
              local_5e8 = local_658;
            }
            else {
              local_680 = local_6d8;
              FUN_000078ac((long *)local_6d0,local_6d8);
            }
            local_788 = (long)local_778 + ((local_738 - (long)local_7a8) - local_708);
            local_790 = (long *)((long)local_7a8 + local_708);
          }
          _free(local_778);
          if ((local_799 & 1) == 0) {
            local_4e8 = local_798 + 1;
            local_4f0 = (long)(local_798[2] - *local_4e8) >> 2;
            local_4c8 = *local_4e8;
            local_4d0 = local_798[2];
            while (local_4c8 != local_4d0) {
              local_4b0 = local_798 + 3;
              local_4d0 = local_4d0 - 4;
              local_4b8 = local_4e8;
              local_4a8 = local_4b0;
              local_4a0 = local_4d0;
              local_490 = local_4d0;
              local_488 = local_4b0;
              local_480 = local_4d0;
              local_478 = local_4b0;
              local_470 = local_4d0;
              local_468 = local_4b0;
            }
            local_798[2] = local_4c8;
            local_440 = *local_4e8;
            local_3b8 = *local_4e8;
            local_3d0 = local_798 + 3;
            local_428 = local_3b8 + ((long)(*local_3d0 - *local_4e8) >> 2) * 4;
            local_3f0 = *local_4e8;
            local_430 = local_3f0 + local_4f0 * 4;
            local_400 = *local_4e8;
            local_438 = local_400 + ((long)(local_798[2] - *local_4e8) >> 2) * 4;
            local_4e0 = local_4e8;
            local_4d8 = local_4e8;
            local_4c0 = local_4e8;
            local_460 = local_4e8;
            local_458 = local_4f0;
            local_450 = local_4e8;
            local_448 = local_4e8;
            local_420 = local_440;
            local_418 = local_4e8;
            local_410 = local_4e8;
            local_408 = local_4e8;
            local_3f8 = local_4e8;
            local_3e8 = local_4e8;
            local_3e0 = local_4e8;
            local_3d8 = local_4e8;
            local_3c8 = local_3d0;
            local_3c0 = local_4e8;
            FUN_000049c8((long *)(local_798 + 1));
            puVar2 = local_798;
            if (local_798 != (ulong *)0x0) {
              FUN_00004b28((long)local_798);
              operator_delete(puVar2);
            }
          }
          else {
            local_5d8 = &local_798;
            local_5d0 = local_720;
            local_5c8 = local_720;
            local_5c0 = local_720 + 2;
            local_5b8 = local_5c0;
            if (local_720[1] == *local_5c0) {
              FUN_00007c28(local_720,local_5d8);
            }
            else {
              local_5a0 = auStack_5e0;
              local_5a8 = local_720;
              local_5b0 = 1;
              local_590 = local_720;
              local_598 = 1;
              local_508 = local_720;
              local_560 = local_720 + 2;
              local_568 = (undefined8 *)local_720[1];
              *local_568 = local_798;
              local_720[1] = local_720[1] + 8;
              local_588 = local_5a0;
              local_580 = local_5a0;
              local_570 = local_5d8;
              local_558 = local_5d8;
              local_550 = local_5d8;
              local_548 = local_568;
              local_540 = local_560;
              local_538 = local_5d8;
              local_530 = local_5d8;
              local_528 = local_568;
              local_520 = local_560;
              local_518 = local_5d8;
              local_510 = local_568;
              local_500 = local_560;
              local_4f8 = local_560;
            }
          }
        }
        else {
          _free(local_778);
        }
      }
    }
  }
  else {
    local_7b8 = param_4;
    local_7c0 = FUN_00004cf0();
    local_7c4 = *param_1;
    local_7c8 = 0;
    local_7cc = *(undefined4 *)(*(long *)(param_1 + 2) + 0x18);
    local_7d8 = *(long **)(param_1 + 2);
    for (local_7dc = 0; local_3b0 = local_7d8,
        (ulong)(long)local_7dc < (ulong)(local_7d8[1] - *local_7d8 >> 3); local_7dc = local_7dc + 1)
    {
      local_3a8 = (long)local_7dc;
      local_3a0 = local_7d8;
      local_7e8 = **(long **)(*local_7d8 + local_3a8 * 8);
      local_398 = (long)local_7dc;
      local_390 = local_7d8;
      lVar4 = *(long *)(*local_7d8 + local_398 * 8);
      local_158 = (long *)(lVar4 + 8);
      local_7f0 = *(long *)(lVar4 + 0x10) - *local_158 >> 2;
      plVar3 = operator_new(0x20);
      FUN_00004d68((long)plVar3);
      local_7f9 = 0;
      local_7f8 = plVar3;
      for (local_808 = 0; local_808 < local_7f0; local_808 = local_808 + 1) {
        local_60 = (long)local_7dc;
        local_58 = local_7d8;
        local_28 = (long *)(*(long *)(*local_7d8 + local_60 * 8) + 8);
        local_30 = local_808;
        local_810 = local_7e8 + (ulong)*(uint *)(*local_28 + local_808 * 4);
        local_818 = _malloc(local_708);
        kVar1 = _mach_vm_read_overwrite
                          (local_7c4,local_810,local_708,(mach_vm_address_t)local_818,&mStack_820);
        if (kVar1 == 0) {
          plVar3 = FUN_0000416c(local_818,local_708,local_7b8,local_708);
          if ((plVar3 != (long *)0x0) && (plVar3 == local_818)) {
            if ((local_7f9 & 1) == 0) {
              local_7f9 = 1;
              *local_7f8 = local_7e8;
            }
            local_7c8 = local_7c8 + 1;
            local_140 = local_7f8 + 1;
            local_40 = (long)local_7dc;
            local_38 = local_7d8;
            local_48 = (long *)(*(long *)(*local_7d8 + local_40 * 8) + 8);
            local_50 = local_808;
            local_148 = (undefined4 *)(*local_48 + local_808 * 4);
            local_130 = local_7f8 + 3;
            local_138 = local_140;
            local_128 = local_130;
            if (local_7f8[2] == *local_130) {
              FUN_00007fa4(local_140,local_148);
            }
            else {
              local_110 = auStack_150;
              local_120 = 1;
              local_108 = 1;
              local_d0 = local_7f8 + 3;
              local_d8 = (undefined4 *)local_7f8[2];
              *local_d8 = *local_148;
              local_7f8[2] = local_7f8[2] + 4;
              local_118 = local_140;
              local_100 = local_140;
              local_f8 = local_110;
              local_f0 = local_110;
              local_e0 = local_148;
              local_c8 = local_148;
              local_c0 = local_148;
              local_b8 = local_d8;
              local_b0 = local_d0;
              local_a8 = local_148;
              local_a0 = local_148;
              local_98 = local_d8;
              local_90 = local_d0;
              local_88 = local_148;
              local_80 = local_d8;
              local_78 = local_140;
              local_70 = local_d0;
              local_68 = local_d0;
            }
            _free(local_818);
          }
        }
        else {
          _free(local_818);
        }
      }
      if ((local_7f9 & 1) == 0) {
        local_380 = local_7f8 + 1;
        local_388 = local_7f8[2] - *local_380 >> 2;
        local_360 = *local_380;
        local_368 = local_7f8[2];
        while (local_360 != local_368) {
          local_348 = local_7f8 + 3;
          local_368 = local_368 + -4;
          local_350 = local_380;
          local_340 = local_348;
          local_338 = local_368;
          local_328 = local_368;
          local_320 = local_348;
          local_318 = local_368;
          local_310 = local_348;
          local_308 = local_368;
          local_300 = local_348;
        }
        local_7f8[2] = local_360;
        local_2d8 = *local_380;
        local_250 = *local_380;
        local_268 = local_7f8 + 3;
        local_2c0 = local_250 + (*local_268 - *local_380 >> 2) * 4;
        local_288 = *local_380;
        local_2c8 = local_288 + local_388 * 4;
        local_298 = *local_380;
        local_2d0 = local_298 + (local_7f8[2] - *local_380 >> 2) * 4;
        local_378 = local_380;
        local_370 = local_380;
        local_358 = local_380;
        local_2f8 = local_380;
        local_2f0 = local_388;
        local_2e8 = local_380;
        local_2e0 = local_380;
        local_2b8 = local_2d8;
        local_2b0 = local_380;
        local_2a8 = local_380;
        local_2a0 = local_380;
        local_290 = local_380;
        local_280 = local_380;
        local_278 = local_380;
        local_270 = local_380;
        local_260 = local_268;
        local_258 = local_380;
        FUN_000049c8(local_7f8 + 1);
        plVar3 = local_7f8;
        if (local_7f8 != (long *)0x0) {
          FUN_00004b28((long)local_7f8);
          operator_delete(plVar3);
        }
      }
      else {
        local_240 = &local_7f8;
        local_238 = local_7c0;
        local_230 = local_7c0;
        local_228 = local_7c0 + 2;
        local_220 = local_228;
        if (local_7c0[1] == *local_228) {
          FUN_00007c28(local_7c0,local_240);
        }
        else {
          local_208 = auStack_248;
          local_210 = local_7c0;
          local_218 = 1;
          local_1f8 = local_7c0;
          local_200 = 1;
          local_170 = local_7c0;
          local_1c8 = local_7c0 + 2;
          local_1d0 = (undefined8 *)local_7c0[1];
          *local_1d0 = local_7f8;
          local_7c0[1] = local_7c0[1] + 8;
          local_1f0 = local_208;
          local_1e8 = local_208;
          local_1d8 = local_240;
          local_1c0 = local_240;
          local_1b8 = local_240;
          local_1b0 = local_1d0;
          local_1a8 = local_1c8;
          local_1a0 = local_240;
          local_198 = local_240;
          local_190 = local_1d0;
          local_188 = local_1c8;
          local_180 = local_240;
          local_178 = local_1d0;
          local_168 = local_1c8;
          local_160 = local_1c8;
        }
      }
    }
    if (local_7c8 == 0) {
      return;
    }
    FUN_000044dc(*(long **)(param_1 + 2));
    *(long **)(param_1 + 2) = local_7c0;
    local_724 = local_7c8;
  }
  *(int *)(local_720 + 3) = local_724;
  return;
}

// ===== FUN_00005b70 @ 00005b70 =====
void FUN_00005b70(vm_map_t *param_1,mach_vm_address_t param_2,vm_offset_t param_3,
                 mach_msg_type_number_t param_4)

{
  _mach_vm_write(*param_1,param_2,param_3,param_4);
  return;
}

// ===== FUN_00005bbc @ 00005bbc =====
long * FUN_00005bbc(long *param_1)

{
  FUN_0000652c(param_1);
  return param_1;
}

// ===== FUN_00005bf0 @ 00005bf0 =====
void FUN_00005bf0(long *param_1,long param_2)

{
  long lVar1;
  long local_230;
  int local_224;
  ulong local_220;
  long local_208;
  int local_200;
  undefined1 local_1f9;
  long *local_1f8;
  long local_1f0;
  long *local_1e8;
  long *local_1e0;
  undefined8 local_1d8;
  long *local_1d0;
  long *local_1c8;
  undefined8 *local_1c0;
  long *local_1b8;
  undefined8 *local_1b0;
  long *local_1a8;
  undefined8 *local_1a0;
  long *local_198;
  long *local_190;
  undefined8 *local_188;
  long *local_180;
  undefined8 *local_178;
  long *local_170;
  long local_168;
  long *local_160;
  undefined1 auStack_158 [8];
  long *local_150;
  long *local_148;
  long *local_140;
  ulong *local_138;
  ulong *local_130;
  undefined8 local_128;
  long *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  long *local_108;
  undefined1 *local_100;
  long *local_f8;
  undefined1 *local_f0;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  long *local_a8;
  long *local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  long *local_60;
  long local_58;
  long *local_50;
  long local_48;
  long *local_40;
  long local_38;
  long *local_30;
  long *local_28;
  
  local_1c0 = &local_1d8;
  local_1f8 = *(long **)(param_2 + 8);
  local_1f9 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_1b8 = param_1 + 2;
  local_1d8 = 0;
  *local_1b8 = 0;
  local_1f0 = param_2;
  local_1e8 = param_1;
  local_1e0 = param_1;
  local_1d0 = param_1;
  local_1c8 = param_1;
  local_1b0 = local_1c0;
  local_1a8 = local_1b8;
  local_1a0 = local_1c0;
  local_198 = local_1b8;
  local_190 = local_1b8;
  local_188 = local_1c0;
  local_180 = local_1b8;
  local_178 = local_1c0;
  for (local_200 = 0; local_170 = local_1f8,
      (ulong)(long)local_200 < (ulong)(local_1f8[1] - *local_1f8 >> 3); local_200 = local_200 + 1) {
    local_168 = (long)local_200;
    local_160 = local_1f8;
    local_208 = **(long **)(*local_1f8 + local_168 * 8);
    local_58 = (long)local_200;
    local_50 = local_1f8;
    lVar1 = *(long *)(*local_1f8 + local_58 * 8);
    local_28 = (long *)(lVar1 + 8);
    local_220 = *(long *)(lVar1 + 0x10) - *local_28 >> 2;
    for (local_224 = 0; (ulong)(long)local_224 < local_220; local_224 = local_224 + 1) {
      local_38 = (long)local_200;
      local_30 = local_1f8;
      local_40 = (long *)(*(long *)(*local_1f8 + local_38 * 8) + 8);
      local_48 = (long)local_224;
      local_150 = &local_230;
      local_230 = local_208 + (ulong)*(uint *)(*local_40 + local_48 * 4);
      local_138 = (ulong *)(param_1 + 2);
      if ((ulong)param_1[1] < *local_138) {
        local_118 = auStack_158;
        local_128 = 1;
        local_110 = 1;
        local_d0 = param_1 + 2;
        local_d8 = (long *)param_1[1];
        *local_d8 = local_230;
        param_1[1] = param_1[1] + 8;
        local_120 = param_1;
        local_108 = param_1;
        local_100 = local_118;
        local_f0 = local_118;
        local_e0 = local_150;
        local_c8 = local_150;
        local_c0 = local_150;
        local_b8 = local_d8;
        local_b0 = local_d0;
        local_a8 = local_150;
        local_a0 = local_150;
        local_98 = local_d8;
        local_90 = local_d0;
        local_88 = local_150;
        local_80 = local_150;
        local_78 = local_d8;
        local_70 = param_1;
        local_68 = local_d0;
        local_60 = local_d0;
      }
      else {
        local_148 = param_1;
        local_140 = param_1;
        local_130 = local_138;
        local_f8 = local_150;
        FUN_00008258(param_1,local_150);
      }
    }
  }
  return;
}

// ===== FUN_00005fc0 @ 00005fc0 =====
long FUN_00005fc0(long param_1)

{
  FUN_00005ffc((long *)(param_1 + 8));
  return param_1;
}

// ===== FUN_00005ffc @ 00005ffc =====
long * FUN_00005ffc(long *param_1)

{
  FUN_00006030(param_1);
  return param_1;
}

// ===== FUN_00006030 @ 00006030 =====
long * FUN_00006030(long *param_1)

{
  FUN_0000606c(param_1);
  return param_1;
}

// ===== FUN_0000606c @ 0000606c =====
long * FUN_0000606c(long *param_1)

{
  long local_100;
  
  if (*param_1 != 0) {
    for (local_100 = param_1[1]; *param_1 != local_100; local_100 = local_100 + -4) {
    }
    param_1[1] = *param_1;
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_000061d8 @ 000061d8 =====
long * FUN_000061d8(long *param_1)

{
  FUN_0000620c(param_1);
  return param_1;
}

// ===== FUN_0000620c @ 0000620c =====
long * FUN_0000620c(long *param_1)

{
  FUN_00006240(param_1);
  return param_1;
}

// ===== FUN_00006240 @ 00006240 =====
long * FUN_00006240(long *param_1)

{
  FUN_0000627c(param_1);
  return param_1;
}

// ===== FUN_0000627c @ 0000627c =====
long * FUN_0000627c(long *param_1)

{
  long local_100;
  
  if (*param_1 != 0) {
    for (local_100 = param_1[1]; *param_1 != local_100; local_100 = local_100 + -8) {
    }
    param_1[1] = *param_1;
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_000063e8 @ 000063e8 =====
void FUN_000063e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

// ===== FUN_00006488 @ 00006488 =====
void FUN_00006488(long param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

// ===== FUN_0000652c @ 0000652c =====
long * FUN_0000652c(long *param_1)

{
  FUN_00006568(param_1);
  return param_1;
}

// ===== FUN_00006568 @ 00006568 =====
long * FUN_00006568(long *param_1)

{
  long local_100;
  
  if (*param_1 != 0) {
    for (local_100 = param_1[1]; *param_1 != local_100; local_100 = local_100 + -8) {
    }
    param_1[1] = *param_1;
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_000066d4 @ 000066d4 =====
long * FUN_000066d4(long *param_1,ulong param_2,long param_3,long param_4)

{
  FUN_00006bc8(param_1,param_2,param_3,param_4);
  return param_1;
}

// ===== FUN_00006720 @ 00006720 =====
void FUN_00006720(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = (void *)*param_1;
  plVar1 = param_2 + 1;
  lVar2 = param_1[1] - (long)pvVar3 >> 2;
  *plVar1 = *plVar1 + lVar2 * -4;
  if (0 < lVar2) {
    _memcpy((void *)*plVar1,pvVar3,lVar2 << 2);
  }
  uVar4 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar4;
  uVar4 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar4;
  uVar4 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar4;
  *param_2 = param_2[1];
  return;
}

// ===== FUN_00006b94 @ 00006b94 =====
long * FUN_00006b94(long *param_1)

{
  FUN_00006e2c(param_1);
  return param_1;
}

// ===== FUN_00006bc8 @ 00006bc8 =====
long * FUN_00006bc8(long *param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  logic_error *this;
  void *local_180;
  undefined8 local_160;
  long local_158;
  long local_150;
  ulong local_148;
  long *local_140;
  long *local_138;
  long local_130;
  undefined8 *local_128;
  long *local_120;
  long local_118;
  undefined8 *local_110;
  long *local_108;
  undefined8 *local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  long local_e0;
  undefined8 *local_d8;
  long *local_d0;
  undefined8 *local_c8;
  ulong local_a8;
  long local_a0;
  undefined8 local_98;
  ulong local_90;
  long local_88;
  long local_80;
  ulong local_78;
  char *local_60;
  char *local_58;
  logic_error *local_50;
  char *local_48;
  logic_error *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  
  local_128 = &local_160;
  local_120 = param_1 + 3;
  local_160 = 0;
  *local_120 = 0;
  local_f0 = param_1 + 4;
  *local_f0 = param_4;
  local_150 = param_3;
  local_148 = param_2;
  local_138 = param_1;
  if (param_2 == 0) {
    local_180 = (void *)0x0;
  }
  else {
    local_30 = param_1 + 3;
    local_28 = param_1 + 4;
    local_a0 = *local_28;
    local_98 = 0;
    local_158 = param_4;
    local_140 = param_1;
    local_130 = param_4;
    local_118 = param_4;
    local_110 = local_128;
    local_108 = local_120;
    local_100 = local_128;
    local_f8 = param_4;
    local_e8 = param_4;
    local_e0 = param_4;
    local_d8 = local_128;
    local_d0 = local_120;
    local_c8 = local_128;
    local_a8 = param_2;
    local_90 = param_2;
    local_88 = local_a0;
    local_80 = local_a0;
    local_38 = param_1;
    if (0x3fffffffffffffff < param_2) {
      local_60 = "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size";
      this = (logic_error *)___cxa_allocate_exception(0x10);
      local_58 = local_60;
      local_48 = local_60;
      local_50 = this;
      local_40 = this;
      std::logic_error::logic_error(this,local_60);
      *(undefined **)this = PTR_vtable_000688a0 + 0x10;
      ___cxa_throw(this,&PTR_DAT_00769ad8,PTR__length_error_00068860);
    }
    local_78 = param_2 << 2;
    local_180 = operator_new(local_78);
  }
  *param_1 = (long)local_180;
  lVar1 = *param_1 + local_150 * 4;
  param_1[2] = lVar1;
  param_1[1] = lVar1;
  param_1[3] = *param_1 + local_148 * 4;
  return local_138;
}

// ===== FUN_00006e2c @ 00006e2c =====
long * FUN_00006e2c(long *param_1)

{
  while (param_1[1] != param_1[2]) {
    param_1[2] = param_1[2] + -4;
  }
  if (*param_1 != 0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_00006fc0 @ 00006fc0 =====
long * FUN_00006fc0(long *param_1,ulong param_2,long param_3,long param_4)

{
  FUN_000074b4(param_1,param_2,param_3,param_4);
  return param_1;
}

// ===== FUN_0000700c @ 0000700c =====
void FUN_0000700c(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = (void *)*param_1;
  plVar1 = param_2 + 1;
  lVar2 = param_1[1] - (long)pvVar3 >> 3;
  *plVar1 = *plVar1 + lVar2 * -8;
  if (0 < lVar2) {
    _memcpy((void *)*plVar1,pvVar3,lVar2 << 3);
  }
  uVar4 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar4;
  uVar4 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar4;
  uVar4 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar4;
  *param_2 = param_2[1];
  return;
}

// ===== FUN_00007480 @ 00007480 =====
long * FUN_00007480(long *param_1)

{
  FUN_00007718(param_1);
  return param_1;
}

// ===== FUN_000074b4 @ 000074b4 =====
long * FUN_000074b4(long *param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  logic_error *this;
  void *local_180;
  undefined8 local_160;
  long local_158;
  long local_150;
  ulong local_148;
  long *local_140;
  long *local_138;
  long local_130;
  undefined8 *local_128;
  long *local_120;
  long local_118;
  undefined8 *local_110;
  long *local_108;
  undefined8 *local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  long local_e0;
  undefined8 *local_d8;
  long *local_d0;
  undefined8 *local_c8;
  ulong local_a8;
  long local_a0;
  undefined8 local_98;
  ulong local_90;
  long local_88;
  long local_80;
  ulong local_78;
  char *local_60;
  char *local_58;
  logic_error *local_50;
  char *local_48;
  logic_error *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  
  local_128 = &local_160;
  local_120 = param_1 + 3;
  local_160 = 0;
  *local_120 = 0;
  local_f0 = param_1 + 4;
  *local_f0 = param_4;
  local_150 = param_3;
  local_148 = param_2;
  local_138 = param_1;
  if (param_2 == 0) {
    local_180 = (void *)0x0;
  }
  else {
    local_30 = param_1 + 3;
    local_28 = param_1 + 4;
    local_a0 = *local_28;
    local_98 = 0;
    local_158 = param_4;
    local_140 = param_1;
    local_130 = param_4;
    local_118 = param_4;
    local_110 = local_128;
    local_108 = local_120;
    local_100 = local_128;
    local_f8 = param_4;
    local_e8 = param_4;
    local_e0 = param_4;
    local_d8 = local_128;
    local_d0 = local_120;
    local_c8 = local_128;
    local_a8 = param_2;
    local_90 = param_2;
    local_88 = local_a0;
    local_80 = local_a0;
    local_38 = param_1;
    if (0x1fffffffffffffff < param_2) {
      local_60 = "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size";
      this = (logic_error *)___cxa_allocate_exception(0x10);
      local_58 = local_60;
      local_48 = local_60;
      local_50 = this;
      local_40 = this;
      std::logic_error::logic_error(this,local_60);
      *(undefined **)this = PTR_vtable_000688a0 + 0x10;
      ___cxa_throw(this,&PTR_DAT_00769ad8,PTR__length_error_00068860);
    }
    local_78 = param_2 << 3;
    local_180 = operator_new(local_78);
  }
  *param_1 = (long)local_180;
  lVar1 = *param_1 + local_150 * 8;
  param_1[2] = lVar1;
  param_1[1] = lVar1;
  param_1[3] = *param_1 + local_148 * 8;
  return local_138;
}

// ===== FUN_00007718 @ 00007718 =====
long * FUN_00007718(long *param_1)

{
  while (param_1[1] != param_1[2]) {
    param_1[2] = param_1[2] + -8;
  }
  if (*param_1 != 0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_000078ac @ 000078ac =====
void FUN_000078ac(long *param_1,undefined4 *param_2)

{
  ulong *local_1d0;
  long alStack_1a0 [2];
  undefined4 *local_190;
  long *local_178;
  undefined4 *local_170;
  long *local_168;
  long *local_160;
  long *local_158;
  long *local_150;
  long *local_148;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  long *local_120;
  ulong local_118;
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  undefined1 auStack_c8 [8];
  ulong *local_c0;
  ulong *local_b8;
  undefined1 *local_b0;
  long *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *local_80;
  undefined4 *local_78;
  long *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  long *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  long *local_30;
  undefined4 *local_28;
  
  local_178 = param_1 + 2;
  local_128 = (param_1[1] - *param_1 >> 2) + 1;
  local_170 = param_2;
  local_168 = param_1;
  local_160 = param_1;
  local_158 = local_178;
  local_150 = local_178;
  local_148 = param_1;
  local_120 = param_1;
  local_130 = FUN_00007b60();
  if (local_128 <= local_130) {
    local_f8 = param_1 + 2;
    local_138 = *local_f8 - *param_1 >> 2;
    local_118 = local_130;
    if (local_138 < local_130 >> 1) {
      local_b0 = auStack_c8;
      local_e8 = &local_128;
      local_e0 = &local_140;
      local_1d0 = local_e0;
      if (local_140 < local_128) {
        local_1d0 = local_e8;
      }
      local_118 = *local_1d0;
      local_140 = local_138 << 1;
      local_d8 = local_e8;
      local_d0 = local_e0;
      local_c0 = local_e8;
      local_b8 = local_e0;
    }
    local_110 = param_1;
    local_108 = param_1;
    local_100 = param_1;
    local_f0 = local_f8;
    local_a8 = param_1;
    FUN_000066d4(alStack_1a0,local_118,param_1[1] - *param_1 >> 2,(long)local_178);
    local_a0 = local_190;
    local_98 = local_170;
    local_70 = local_178;
    local_78 = local_190;
    local_80 = local_170;
    local_68 = local_170;
    local_50 = local_178;
    local_58 = local_190;
    local_60 = local_170;
    local_48 = local_170;
    local_30 = local_178;
    local_38 = local_190;
    local_40 = local_170;
    local_28 = local_170;
    *local_190 = *local_170;
    local_190 = local_190 + 1;
    FUN_00006720(param_1,alStack_1a0);
    FUN_00006b94(alStack_1a0);
    return;
  }
  std::__vector_base_common<true>::__throw_length_error();
}

// ===== FUN_00007b60 @ 00007b60 =====
undefined8 FUN_00007b60(void)

{
  undefined8 local_98;
  
  return local_98;
}

// ===== FUN_00007c28 @ 00007c28 =====
void FUN_00007c28(long *param_1,undefined8 *param_2)

{
  ulong *local_1d0;
  long alStack_1a0 [2];
  undefined8 *local_190;
  long *local_178;
  undefined8 *local_170;
  long *local_168;
  long *local_160;
  long *local_158;
  long *local_150;
  long *local_148;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  long *local_120;
  ulong local_118;
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  undefined1 auStack_c8 [8];
  ulong *local_c0;
  ulong *local_b8;
  undefined1 *local_b0;
  long *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_80;
  undefined8 *local_78;
  long *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  long *local_30;
  undefined8 *local_28;
  
  local_178 = param_1 + 2;
  local_128 = (param_1[1] - *param_1 >> 3) + 1;
  local_170 = param_2;
  local_168 = param_1;
  local_160 = param_1;
  local_158 = local_178;
  local_150 = local_178;
  local_148 = param_1;
  local_120 = param_1;
  local_130 = FUN_00007edc();
  if (local_128 <= local_130) {
    local_f8 = param_1 + 2;
    local_138 = *local_f8 - *param_1 >> 3;
    local_118 = local_130;
    if (local_138 < local_130 >> 1) {
      local_b0 = auStack_c8;
      local_e8 = &local_128;
      local_e0 = &local_140;
      local_1d0 = local_e0;
      if (local_140 < local_128) {
        local_1d0 = local_e8;
      }
      local_118 = *local_1d0;
      local_140 = local_138 << 1;
      local_d8 = local_e8;
      local_d0 = local_e0;
      local_c0 = local_e8;
      local_b8 = local_e0;
    }
    local_110 = param_1;
    local_108 = param_1;
    local_100 = param_1;
    local_f0 = local_f8;
    local_a8 = param_1;
    FUN_00006fc0(alStack_1a0,local_118,param_1[1] - *param_1 >> 3,(long)local_178);
    local_a0 = local_190;
    local_98 = local_170;
    local_70 = local_178;
    local_78 = local_190;
    local_80 = local_170;
    local_68 = local_170;
    local_50 = local_178;
    local_58 = local_190;
    local_60 = local_170;
    local_48 = local_170;
    local_30 = local_178;
    local_38 = local_190;
    local_40 = local_170;
    local_28 = local_170;
    *local_190 = *local_170;
    local_190 = local_190 + 1;
    FUN_0000700c(param_1,alStack_1a0);
    FUN_00007480(alStack_1a0);
    return;
  }
  std::__vector_base_common<true>::__throw_length_error();
}

// ===== FUN_00007edc @ 00007edc =====
undefined8 FUN_00007edc(void)

{
  undefined8 local_98;
  
  return local_98;
}

// ===== FUN_00007fa4 @ 00007fa4 =====
void FUN_00007fa4(long *param_1,undefined4 *param_2)

{
  ulong *local_1d0;
  long alStack_1a0 [2];
  undefined4 *local_190;
  long *local_178;
  undefined4 *local_170;
  long *local_168;
  long *local_160;
  long *local_158;
  long *local_150;
  long *local_148;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  long *local_120;
  ulong local_118;
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  undefined1 auStack_c8 [8];
  ulong *local_c0;
  ulong *local_b8;
  undefined1 *local_b0;
  long *local_a8;
  undefined4 *local_a0;
  undefined4 *local_98;
  undefined4 *local_80;
  undefined4 *local_78;
  long *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  long *local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  long *local_30;
  undefined4 *local_28;
  
  local_178 = param_1 + 2;
  local_128 = (param_1[1] - *param_1 >> 2) + 1;
  local_170 = param_2;
  local_168 = param_1;
  local_160 = param_1;
  local_158 = local_178;
  local_150 = local_178;
  local_148 = param_1;
  local_120 = param_1;
  local_130 = FUN_00007b60();
  if (local_128 <= local_130) {
    local_f8 = param_1 + 2;
    local_138 = *local_f8 - *param_1 >> 2;
    local_118 = local_130;
    if (local_138 < local_130 >> 1) {
      local_b0 = auStack_c8;
      local_e8 = &local_128;
      local_e0 = &local_140;
      local_1d0 = local_e0;
      if (local_140 < local_128) {
        local_1d0 = local_e8;
      }
      local_118 = *local_1d0;
      local_140 = local_138 << 1;
      local_d8 = local_e8;
      local_d0 = local_e0;
      local_c0 = local_e8;
      local_b8 = local_e0;
    }
    local_110 = param_1;
    local_108 = param_1;
    local_100 = param_1;
    local_f0 = local_f8;
    local_a8 = param_1;
    FUN_000066d4(alStack_1a0,local_118,param_1[1] - *param_1 >> 2,(long)local_178);
    local_a0 = local_190;
    local_98 = local_170;
    local_70 = local_178;
    local_78 = local_190;
    local_80 = local_170;
    local_68 = local_170;
    local_50 = local_178;
    local_58 = local_190;
    local_60 = local_170;
    local_48 = local_170;
    local_30 = local_178;
    local_38 = local_190;
    local_40 = local_170;
    local_28 = local_170;
    *local_190 = *local_170;
    local_190 = local_190 + 1;
    FUN_00006720(param_1,alStack_1a0);
    FUN_00006b94(alStack_1a0);
    return;
  }
  std::__vector_base_common<true>::__throw_length_error();
}

// ===== FUN_00008258 @ 00008258 =====
void FUN_00008258(long *param_1,undefined8 *param_2)

{
  ulong *local_1d0;
  long alStack_1a0 [2];
  undefined8 *local_190;
  long *local_178;
  undefined8 *local_170;
  long *local_168;
  long *local_160;
  long *local_158;
  long *local_150;
  long *local_148;
  ulong local_140;
  ulong local_138;
  ulong local_130;
  ulong local_128;
  long *local_120;
  ulong local_118;
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  long *local_f0;
  ulong *local_e8;
  ulong *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  undefined1 auStack_c8 [8];
  ulong *local_c0;
  ulong *local_b8;
  undefined1 *local_b0;
  long *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_80;
  undefined8 *local_78;
  long *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  long *local_30;
  undefined8 *local_28;
  
  local_178 = param_1 + 2;
  local_128 = (param_1[1] - *param_1 >> 3) + 1;
  local_170 = param_2;
  local_168 = param_1;
  local_160 = param_1;
  local_158 = local_178;
  local_150 = local_178;
  local_148 = param_1;
  local_120 = param_1;
  local_130 = FUN_00008a00();
  if (local_128 <= local_130) {
    local_f8 = param_1 + 2;
    local_138 = *local_f8 - *param_1 >> 3;
    local_118 = local_130;
    if (local_138 < local_130 >> 1) {
      local_b0 = auStack_c8;
      local_e8 = &local_128;
      local_e0 = &local_140;
      local_1d0 = local_e0;
      if (local_140 < local_128) {
        local_1d0 = local_e8;
      }
      local_118 = *local_1d0;
      local_140 = local_138 << 1;
      local_d8 = local_e8;
      local_d0 = local_e0;
      local_c0 = local_e8;
      local_b8 = local_e0;
    }
    local_110 = param_1;
    local_108 = param_1;
    local_100 = param_1;
    local_f0 = local_f8;
    local_a8 = param_1;
    FUN_0000850c(alStack_1a0,local_118,param_1[1] - *param_1 >> 3,(long)local_178);
    local_a0 = local_190;
    local_98 = local_170;
    local_70 = local_178;
    local_78 = local_190;
    local_80 = local_170;
    local_68 = local_170;
    local_50 = local_178;
    local_58 = local_190;
    local_60 = local_170;
    local_48 = local_170;
    local_30 = local_178;
    local_38 = local_190;
    local_40 = local_170;
    local_28 = local_170;
    *local_190 = *local_170;
    local_190 = local_190 + 1;
    FUN_00008558(param_1,alStack_1a0);
    FUN_000089cc(alStack_1a0);
    return;
  }
  std::__vector_base_common<true>::__throw_length_error();
}

// ===== FUN_0000850c @ 0000850c =====
long * FUN_0000850c(long *param_1,ulong param_2,long param_3,long param_4)

{
  FUN_00008ac8(param_1,param_2,param_3,param_4);
  return param_1;
}

// ===== FUN_00008558 @ 00008558 =====
void FUN_00008558(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = (void *)*param_1;
  plVar1 = param_2 + 1;
  lVar2 = param_1[1] - (long)pvVar3 >> 3;
  *plVar1 = *plVar1 + lVar2 * -8;
  if (0 < lVar2) {
    _memcpy((void *)*plVar1,pvVar3,lVar2 << 3);
  }
  uVar4 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar4;
  uVar4 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar4;
  uVar4 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar4;
  *param_2 = param_2[1];
  return;
}

// ===== FUN_000089cc @ 000089cc =====
long * FUN_000089cc(long *param_1)

{
  FUN_00008d2c(param_1);
  return param_1;
}

// ===== FUN_00008a00 @ 00008a00 =====
undefined8 FUN_00008a00(void)

{
  undefined8 local_98;
  
  return local_98;
}

// ===== FUN_00008ac8 @ 00008ac8 =====
long * FUN_00008ac8(long *param_1,ulong param_2,long param_3,long param_4)

{
  long lVar1;
  logic_error *this;
  void *local_180;
  undefined8 local_160;
  long local_158;
  long local_150;
  ulong local_148;
  long *local_140;
  long *local_138;
  long local_130;
  undefined8 *local_128;
  long *local_120;
  long local_118;
  undefined8 *local_110;
  long *local_108;
  undefined8 *local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  long local_e0;
  undefined8 *local_d8;
  long *local_d0;
  undefined8 *local_c8;
  ulong local_a8;
  long local_a0;
  undefined8 local_98;
  ulong local_90;
  long local_88;
  long local_80;
  ulong local_78;
  char *local_60;
  char *local_58;
  logic_error *local_50;
  char *local_48;
  logic_error *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  
  local_128 = &local_160;
  local_120 = param_1 + 3;
  local_160 = 0;
  *local_120 = 0;
  local_f0 = param_1 + 4;
  *local_f0 = param_4;
  local_150 = param_3;
  local_148 = param_2;
  local_138 = param_1;
  if (param_2 == 0) {
    local_180 = (void *)0x0;
  }
  else {
    local_30 = param_1 + 3;
    local_28 = param_1 + 4;
    local_a0 = *local_28;
    local_98 = 0;
    local_158 = param_4;
    local_140 = param_1;
    local_130 = param_4;
    local_118 = param_4;
    local_110 = local_128;
    local_108 = local_120;
    local_100 = local_128;
    local_f8 = param_4;
    local_e8 = param_4;
    local_e0 = param_4;
    local_d8 = local_128;
    local_d0 = local_120;
    local_c8 = local_128;
    local_a8 = param_2;
    local_90 = param_2;
    local_88 = local_a0;
    local_80 = local_a0;
    local_38 = param_1;
    if (0x1fffffffffffffff < param_2) {
      local_60 = "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size";
      this = (logic_error *)___cxa_allocate_exception(0x10);
      local_58 = local_60;
      local_48 = local_60;
      local_50 = this;
      local_40 = this;
      std::logic_error::logic_error(this,local_60);
      *(undefined **)this = PTR_vtable_000688a0 + 0x10;
      ___cxa_throw(this,&PTR_DAT_00769ad8,PTR__length_error_00068860);
    }
    local_78 = param_2 << 3;
    local_180 = operator_new(local_78);
  }
  *param_1 = (long)local_180;
  lVar1 = *param_1 + local_150 * 8;
  param_1[2] = lVar1;
  param_1[1] = lVar1;
  param_1[3] = *param_1 + local_148 * 8;
  return local_138;
}

// ===== FUN_00008d2c @ 00008d2c =====
long * FUN_00008d2c(long *param_1)

{
  while (param_1[1] != param_1[2]) {
    param_1[2] = param_1[2] + -8;
  }
  if (*param_1 != 0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}

// ===== FUN_00008ec0 @ 00008ec0 =====
undefined8 FUN_00008ec0(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008ed8 @ 00008ed8 =====
undefined8 FUN_00008ed8(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008ef0 @ 00008ef0 =====
undefined8 FUN_00008ef0(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008f08 @ 00008f08 =====
undefined8 FUN_00008f08(char *param_1)

{
  int iVar1;
  size_t sVar2;
  
  if (param_1 == (char *)0x0) {
    iVar1 = 1;
  }
  else {
    sVar2 = _strlen(param_1);
    iVar1 = (int)sVar2;
  }
  DAT_00774f40 = DAT_00774f40 + iVar1;
  return 0;
}

// ===== FUN_00008f0c @ 00008f0c =====
undefined8 FUN_00008f0c(char *param_1)

{
  size_t sVar1;
  
  sVar1 = _strlen(param_1);
  DAT_00774f40 = DAT_00774f40 + (int)sVar1;
  return 0;
}

// ===== FUN_00008f3c @ 00008f3c =====
undefined8 FUN_00008f3c(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008f54 @ 00008f54 =====
undefined8 FUN_00008f54(long param_1)

{
  int iVar1;
  
  iVar1 = 1;
  if (param_1 == 0) {
    iVar1 = 2;
  }
  DAT_00774f40 = DAT_00774f40 + iVar1;
  return 0;
}

// ===== FUN_00008f78 @ 00008f78 =====
undefined8 FUN_00008f78(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008f90 @ 00008f90 =====
undefined8 FUN_00008f90(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008fa8 @ 00008fa8 =====
void FUN_00008fa8(void)

{
  return;
}

// ===== FUN_00008fc0 @ 00008fc0 =====
undefined8 FUN_00008fc0(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008fd8 @ 00008fd8 =====
undefined8 FUN_00008fd8(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00008ff0 @ 00008ff0 =====
undefined8 FUN_00008ff0(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00009008 @ 00009008 =====
undefined8 FUN_00009008(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00009020 @ 00009020 =====
undefined8 FUN_00009020(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00009038 @ 00009038 =====
undefined8 FUN_00009038(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00009050 @ 00009050 =====
undefined8 FUN_00009050(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00009068 @ 00009068 =====
undefined8 FUN_00009068(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== FUN_00009080 @ 00009080 =====
undefined8 FUN_00009080(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== KeyAuthAPI::APICheck @ 00009098 =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::APICheck(void)

{
  return 1;
}

// ===== KeyAuthAPI::checkLicense @ 000090b0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::checkLicense(void)

{
  return 1;
}

// ===== KeyAuthAPI::verifyPackage @ 000090c8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::verifyPackage(void)

{
  return 1;
}

// ===== KeyAuthAPI::validateKey: @ 000090e0 =====
/* Function Stack Size: 0x18 bytes */

undefined8 KeyAuthAPI::validateKey_(void)

{
  return 1;
}

// ===== KeyAuthAPI::isPremium @ 0000910c =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::isPremium(void)

{
  return 1;
}

// ===== KeyAuthAPI::isReady @ 00009124 =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::isReady(void)

{
  return 1;
}

// ===== KeyAuthAPI::authStatus @ 0000913c =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::authStatus(void)

{
  return 1;
}

// ===== KeyAuthAPI::offsetCount @ 00009154 =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::offsetCount(void)

{
  DAT_00774f40 = DAT_00774f40 + 1;
  return 0;
}

// ===== KeyAuthAPI::getOffset: @ 0000916c =====
/* Function Stack Size: 0x18 bytes */

undefined8 KeyAuthAPI::getOffset_(undefined8 param_1,undefined8 param_2,long param_3)

{
  if (param_3 != 0) {
    DAT_00774f40 = DAT_00774f40 + 1;
  }
  return 0;
}

// ===== KeyAuthAPI::heartbeat @ 0000918c =====
/* Function Stack Size: 0x10 bytes */

undefined8 KeyAuthAPI::heartbeat(void)

{
  return 1;
}

// ===== LicenseAPI::APICheck @ 000091a4 =====
/* Function Stack Size: 0x10 bytes */

undefined8 LicenseAPI::APICheck(void)

{
  return 1;
}

// ===== LicenseAPI::unlock: @ 000091bc =====
/* Function Stack Size: 0x18 bytes */

undefined8 LicenseAPI::unlock_(void)

{
  return 1;
}

// ===== LicenseAPI::status @ 000091e8 =====
/* Function Stack Size: 0x10 bytes */

undefined8 LicenseAPI::status(void)

{
  return 1;
}

// ===== PackageAPI::APICheck @ 00009200 =====
/* Function Stack Size: 0x10 bytes */

undefined8 PackageAPI::APICheck(void)

{
  return 1;
}

// ===== PackageAPI::verify:version: @ 00009218 =====
/* Function Stack Size: 0x20 bytes */

undefined8 PackageAPI::verify_version_(void)

{
  return 1;
}

// ===== AuthManager::shared @ 000092a0 =====
/* Function Stack Size: 0x10 bytes */

undefined8 AuthManager::shared(void)

{
  return 0;
}

// ===== FUN_000092e0 @ 000092e0 =====
void FUN_000092e0(void)

{
  return;
}

// ===== AuthManager::APICheck @ 00009308 =====
/* Function Stack Size: 0x10 bytes */

undefined8 AuthManager::APICheck(void)

{
  return 1;
}

// ===== AuthManager::loginWithKey: @ 00009320 =====
/* Function Stack Size: 0x18 bytes */

undefined8 AuthManager::loginWithKey_(void)

{
  return 1;
}

// ===== AuthManager::isAuthed @ 0000934c =====
/* Function Stack Size: 0x10 bytes */

undefined8 AuthManager::isAuthed(void)

{
  return 1;
}

// ===== FUN_00009364 @ 00009364 =====
void FUN_00009364(void)

{
  DAT_00774df8 = 1;
  DAT_00775e08 = 0x1e;
  DAT_00775e0c = 1;
  return;
}

// ===== FUN_00009454 @ 00009454 =====
void FUN_00009454(void)

{
  return;
}

// ===== FUN_00009624 @ 00009624 =====
void FUN_00009624(void)

{
  return;
}

// ===== FUN_000096c8 @ 000096c8 =====
void FUN_000096c8(void)

{
  _dispatch_once(&DAT_00774f50,&PTR___NSConcreteGlobalBlock_00068920);
  return;
}

// ===== E4nC7hLp::dH: @ 000096dc =====
/* Function Stack Size: 0x18 bytes */

ID E4nC7hLp::dH_(undefined8 param_1,undefined8 param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ulong uVar3;
  undefined1 local_65;
  undefined4 local_64;
  
  if ((param_3 == 0) || (IVar1 = _objc_msgSend(param_3,"length"), (IVar1 & 1) != 0)) {
    IVar1 = 0;
  }
  else {
    IVar1 = _objc_msgSend(param_3,"length");
    IVar1 = NSMutableData::dataWithCapacity_
                      ((ID)&_OBJC_CLASS___NSMutableData,"dataWithCapacity:",IVar1 >> 1);
    for (uVar3 = 0; IVar2 = _objc_msgSend(param_3,"length"), uVar3 < IVar2; uVar3 = uVar3 + 2) {
      local_64 = 0;
      IVar2 = _objc_msgSend(param_3,"substringWithRange:",uVar3,2);
      IVar2 = NSScanner::scannerWithString_((ID)&_OBJC_CLASS___NSScanner,"scannerWithString:",IVar2)
      ;
      IVar2 = NSScanner::scanHexInt_(IVar2,"scanHexInt:",&local_64);
      if ((IVar2 & 1) == 0) {
        return 0;
      }
      local_65 = (undefined1)local_64;
      NSMutableData::appendBytes_length_(IVar1,"appendBytes:length:",&local_65,1);
    }
  }
  return IVar1;
}

// ===== E4nC7hLp::p4:q: @ 0000989c =====
/* Function Stack Size: 0x20 bytes */

ID E4nC7hLp::p4_q_(undefined8 param_1,undefined8 param_2,ID param_3,ID param_4)

{
  ID self;
  ID self_00;
  ID IVar1;
  ID IVar2;
  ulong uVar3;
  
  self = _objc_msgSend(param_3,"dataUsingEncoding:",4);
  self_00 = _objc_msgSend(param_4,"dataUsingEncoding:",4);
  IVar1 = _objc_msgSend(self,"length");
  if ((IVar1 == 0) || (IVar1 = _objc_msgSend(self_00,"length"), IVar1 == 0)) {
    IVar1 = 0;
  }
  else {
    IVar1 = _objc_retainAutorelease(self);
    _objc_msgSend(IVar1,"bytes");
    IVar1 = _objc_retainAutorelease(self_00);
    _objc_msgSend(IVar1,"bytes");
    IVar1 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString,"string");
    for (uVar3 = 0; IVar2 = _objc_msgSend(self,"length"), uVar3 < IVar2; uVar3 = uVar3 + 1) {
      _objc_msgSend(self_00,"length");
      NSMutableString::appendFormat_(IVar1,"appendFormat:",&cf__02x);
    }
  }
  return IVar1;
}

// ===== E4nC7hLp::r7:s: @ 00009a88 =====
/* Function Stack Size: 0x20 bytes */

ID E4nC7hLp::r7_s_(undefined8 param_1,undefined8 param_2,ID param_3,ID param_4)

{
  ulong uVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  ID IVar6;
  ulong uVar7;
  
  IVar2 = dH_(param_1,"dH:",param_3);
  IVar3 = _objc_msgSend(param_4,"dataUsingEncoding:",4);
  IVar4 = _objc_msgSend(IVar2,"length");
  if ((IVar4 == 0) || (IVar4 = _objc_msgSend(IVar3,"length"), IVar4 == 0)) {
    IVar2 = 0;
  }
  else {
    IVar2 = _objc_msgSend(IVar2,"mutableCopy");
    IVar4 = _objc_retainAutorelease();
    IVar4 = _objc_msgSend(IVar4,"mutableBytes");
    IVar5 = _objc_retainAutorelease(IVar3);
    IVar5 = _objc_msgSend(IVar5,"bytes");
    for (uVar7 = 0; IVar6 = _objc_msgSend(IVar2,"length"), uVar7 < IVar6; uVar7 = uVar7 + 1) {
      IVar6 = _objc_msgSend(IVar3,"length");
      uVar1 = 0;
      if (IVar6 != 0) {
        uVar1 = uVar7 / IVar6;
      }
      *(byte *)(IVar4 + uVar7) =
           *(byte *)(IVar4 + uVar7) ^ *(byte *)(IVar5 + (uVar7 - uVar1 * IVar6));
    }
    IVar3 = _objc_alloc(&_OBJC_CLASS___NSString);
    IVar2 = NSString::initWithData_encoding_(IVar3,"initWithData:encoding:",IVar2,4);
  }
  return IVar2;
}

// ===== E4nC7hLp::t2:u: @ 00009c48 =====
/* Function Stack Size: 0x20 bytes */

ID E4nC7hLp::t2_u_(void)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  CC_LONG len;
  ID IVar4;
  char *data;
  byte bVar6;
  ID in_x3;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte local_170 [15];
  undefined1 local_161;
  long local_70;
  size_t sVar5;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  bVar6 = 0x10;
  do {
    bVar3 = (&DAT_00064234)[lVar9];
    uVar2 = uVar7 ^ 0x9b8f5a2a ^ (uVar7 ^ 0x9b8f5a2a) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar8 + (uVar2 ^ uVar2 << 5);
    local_170[lVar9] =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar9 != 0xf);
  local_161 = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  NSString::initWithBytes_length_encoding_(IVar4,"initWithBytes:length:encoding:",local_170,0xf,4);
  IVar4 = _objc_msgSend(in_x3,"length");
  if (7 < IVar4) {
    _objc_msgSend(in_x3,"substringToIndex:",8);
  }
  IVar4 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf____ld__);
  _objc_retainAutorelease();
  data = (char *)NSString::UTF8String(IVar4,"UTF8String");
  if (data == (char *)0x0) {
    len = 0;
  }
  else {
    sVar5 = _strlen(data);
    len = (CC_LONG)sVar5;
  }
  _CC_SHA256(data,len,local_170);
  IVar4 = NSData::dataWithBytes_length_
                    ((ID)&_OBJC_CLASS___NSData,"dataWithBytes:length:",local_170,0x20);
  _objc_retainAutorelease();
  NSData::bytes(IVar4,"bytes");
  IVar4 = NSMutableString::string((ID)&_OBJC_CLASS___NSMutableString,"string");
  lVar9 = 0;
  do {
    NSMutableString::appendFormat_(IVar4,"appendFormat:",&cf__02x);
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x10);
  if (*(long *)PTR____stack_chk_guard_00068620 != local_70) {
    ___stack_chk_fail(0);
  }
  return IVar4;
}

// ===== K3yC5nHp::w8:x: @ 00009fdc =====
/* Function Stack Size: 0x20 bytes */

void K3yC5nHp::w8_x_(void)

{
  return;
}

// ===== K3yC5nHp::y1: @ 0000a4c8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K3yC5nHp::y1_(undefined8 param_1,undefined8 param_2,long param_3)

{
  if (param_3 != 0) {
    return *(undefined8 *)PTR__kSecAttrService_00068488;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == *(long *)PTR____stack_chk_guard_00068620) {
    return 0;
  }
  ___stack_chk_fail(0);
}

// ===== K3yC5nHp::z3: @ 0000a7d4 =====
/* Function Stack Size: 0x18 bytes */

void K3yC5nHp::z3_(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ID IVar4;
  cfstringStruct *pcVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  long lStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  cfstringStruct *local_178;
  long lStack_170;
  byte local_168 [10];
  undefined1 local_15e;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  if (param_3 != 0) {
    uVar7 = 0;
    iVar8 = 0;
    lVar9 = 0;
    uVar10 = *(undefined8 *)PTR__kSecClass_00068490;
    uVar11 = *(undefined8 *)PTR__kSecClassGenericPassword_00068498;
    uStack_190 = *(undefined8 *)PTR__kSecAttrService_00068488;
    bVar6 = 0x7d;
    do {
      bVar3 = (&DAT_00064247)[lVar9];
      uVar2 = uVar7 ^ 0x96135c47 ^ (uVar7 ^ 0x96135c47) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar8 + (uVar2 ^ uVar2 << 5);
      local_168[lVar9] =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar9 = lVar9 + 1;
      iVar8 = iVar8 + -0x5a5a5a5b;
      uVar7 = uVar7 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar9 != 10);
    local_15e = 0;
    local_198 = uVar10;
    local_180 = uVar11;
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar5 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar4,"initWithBytes:length:encoding:",local_168,10,4);
    local_178 = &cf___;
    if (pcVar5 != (cfstringStruct *)0x0) {
      local_178 = pcVar5;
    }
    uVar12 = *(undefined8 *)PTR__kSecAttrAccount_00068458;
    local_188 = uVar12;
    lStack_170 = param_3;
    IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                       &local_180,&local_198,3);
    _SecItemDelete(IVar4);
    local_1b8 = uVar10;
    uStack_1b0 = uVar12;
    local_1a8 = uVar11;
    lStack_1a0 = param_3;
    IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                      ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                       &local_1a8,&local_1b8,2);
    _SecItemDelete(IVar4);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_68) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== K3yC5nHp::nqclr @ 0000aaa8 =====
/* Function Stack Size: 0x10 bytes */

void K3yC5nHp::nqclr(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ID IVar4;
  cfstringStruct *pcVar5;
  cfstringStruct *pcVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte bVar10;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  cfstringStruct *local_178;
  byte local_170 [256];
  long local_70;
  
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  local_190 = *(undefined8 *)PTR__kSecClass_00068490;
  local_180 = *(undefined8 *)PTR__kSecClassGenericPassword_00068498;
  uStack_188 = *(undefined8 *)PTR__kSecAttrService_00068488;
  bVar10 = 0x7d;
  do {
    bVar3 = (&DAT_00064247)[lVar9];
    uVar2 = uVar7 ^ 0x96135c47 ^ (uVar7 ^ 0x96135c47) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar8 + (uVar2 ^ uVar2 << 5);
    local_170[lVar9] =
         bVar10 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar10 = bVar3;
  } while (lVar9 != 10);
  local_170[10] = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar5 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar4,"initWithBytes:length:encoding:",local_170,10,4);
  local_178 = &cf___;
  if (pcVar5 != (cfstringStruct *)0x0) {
    local_178 = pcVar5;
  }
  IVar4 = NSDictionary::dictionaryWithObjects_forKeys_count_
                    ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                     &local_180,&local_190,2);
  _SecItemDelete(IVar4);
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  bVar10 = 0xa4;
  do {
    bVar3 = (&DAT_00064255)[lVar9];
    uVar2 = uVar7 ^ 0x162bfa9e ^ (uVar7 ^ 0x162bfa9e) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar8 + (uVar2 ^ uVar2 << 5);
    local_170[lVar9] =
         bVar10 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar10 = bVar3;
  } while (lVar9 != 3);
  local_170[3] = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar4,"initWithBytes:length:encoding:",local_170,3,4);
  pcVar5 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar5 = pcVar6;
  }
  z3_(param_1,"z3:",(long)pcVar5);
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  bVar10 = 0x50;
  do {
    bVar3 = (&DAT_0006425c)[lVar9];
    uVar2 = uVar7 ^ 0x3d3cee6a ^ (uVar7 ^ 0x3d3cee6a) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar8 + (uVar2 ^ uVar2 << 5);
    local_170[lVar9] =
         bVar10 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar10 = bVar3;
  } while (lVar9 != 0xb);
  local_170[0xb] = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar4,"initWithBytes:length:encoding:",local_170,0xb,4);
  pcVar5 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar5 = pcVar6;
  }
  z3_(param_1,"z3:",(long)pcVar5);
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  bVar10 = 0xea;
  do {
    bVar3 = (&DAT_0006426b)[lVar9];
    uVar2 = uVar7 ^ 0xd04919d0 ^ (uVar7 ^ 0xd04919d0) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar8 + (uVar2 ^ uVar2 << 5);
    local_170[lVar9] =
         bVar10 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar10 = bVar3;
  } while (lVar9 != 8);
  local_170[8] = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar4,"initWithBytes:length:encoding:",local_170,8,4);
  pcVar5 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar5 = pcVar6;
  }
  z3_(param_1,"z3:",(long)pcVar5);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_0000b0ec @ 0000b0ec =====
undefined8 FUN_0000b0ec(void)

{
  return 1;
}

// ===== FUN_0000b2c8 @ 0000b2c8 =====
void FUN_0000b2c8(size_t param_1)

{
  bool bVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  size_t sVar5;
  ulong uVar6;
  
  sVar5 = _strlen(&DAT_00776318);
  if (0xf < (uint)sVar5) {
    sVar5 = _strlen(&DAT_00776318);
    uVar4 = DAT_00774bf0;
    uVar3 = DAT_00774be0;
    if ((uint)sVar5 < 0x10) {
      bVar1 = true;
    }
    else {
      uVar6 = 0xcbf29ce484222325;
      sVar5 = _strlen(&DAT_00776318);
      pbVar2 = &DAT_00776318;
      for (; sVar5 != 0; sVar5 = sVar5 - 1) {
        uVar6 = (uVar6 ^ *pbVar2) * 0x100000001b3;
        pbVar2 = pbVar2 + 1;
      }
      sVar5 = 0;
      bVar1 = true;
      if (((uVar3 != 0) && (uVar4 != 0)) &&
         ((uVar6 != 0 && (uVar6 ^ uVar3) == 0x5a17c0de) && uVar4 == uVar6)) {
        bVar1 = DAT_00774be8 == 0 || DAT_00774be8 == 0x9b33f11e;
      }
    }
    if (((int)param_1 == 0) || (!bVar1)) {
      return;
    }
  }
  FUN_0000c1ec(sVar5);
  return;
}

// ===== FUN_0000b4a8 @ 0000b4a8 =====
undefined8 FUN_0000b4a8(void)

{
  return 1;
}

// ===== FUN_0000b684 @ 0000b684 =====
undefined8 FUN_0000b684(void)

{
  return 0;
}

// ===== FUN_0000b688 @ 0000b688 =====
undefined8 FUN_0000b688(void)

{
  return 0;
}

// ===== FUN_0000b68c @ 0000b68c =====
void FUN_0000b68c(void)

{
  return;
}

// ===== FUN_0000b730 @ 0000b730 =====
cfstringStruct * FUN_0000b730(void)

{
  cfstringStruct *pcVar1;
  
  pcVar1 = (cfstringStruct *)
           NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:");
  return pcVar1;
}

// ===== FUN_0000b77c @ 0000b77c =====
cfstringStruct * FUN_0000b77c(void)

{
  cfstringStruct *pcVar1;
  
  pcVar1 = (cfstringStruct *)
           NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:");
  return pcVar1;
}

// ===== FUN_0000b7d0 @ 0000b7d0 =====
cfstringStruct * FUN_0000b7d0(void)

{
  ID IVar1;
  char *data;
  size_t sVar2;
  cfstringStruct *self;
  long lVar3;
  utsname uStack_588;
  uchar local_88 [32];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  IVar1 = _objc_msgSend((ID)DAT_00774f58,"length");
  if (IVar1 == 0) {
    _uname(&uStack_588);
    IVar1 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice,"currentDevice");
    UIDevice::systemVersion(IVar1,"systemVersion");
    IVar1 = UIDevice::currentDevice((ID)&_OBJC_CLASS___UIDevice,"currentDevice");
    UIDevice::name(IVar1,"name");
    IVar1 = NSString::stringWithFormat_
                      ((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__s______);
    _objc_retainAutorelease(IVar1);
    data = (char *)NSString::UTF8String(IVar1,"UTF8String");
    if (data == (char *)0x0) {
      self = &cf___;
    }
    else {
      sVar2 = _strlen(data);
      _CC_SHA256(data,(CC_LONG)sVar2,local_88);
      self = (cfstringStruct *)
             NSMutableString::stringWithCapacity_
                       ((ID)&_OBJC_CLASS___NSMutableString,"stringWithCapacity:",0x40);
      lVar3 = 0;
      do {
        _objc_msgSend((ID)self,"appendFormat:",&cf__02x);
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x20);
    }
    IVar1 = 0;
    DAT_00774f58 = self;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_68) {
    return DAT_00774f58;
  }
  ___stack_chk_fail(IVar1);
}

// ===== FUN_0000ba50 @ 0000ba50 =====
undefined8 FUN_0000ba50(ID param_1)

{
  DAT_00774f60 = _objc_msgSend(param_1,"copy");
  return 0;
}

// ===== FUN_0000bab0 @ 0000bab0 =====
cfstringStruct * FUN_0000bab0(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ID self;
  cfstringStruct *pcVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  cfstringStruct *pcVar9;
  byte local_138 [256];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_00068620;
  pcVar9 = DAT_00774f60;
  if (DAT_00774f60 == (cfstringStruct *)0x0) {
    uVar6 = 0;
    iVar7 = 0;
    lVar8 = 0;
    bVar5 = 0x52;
    do {
      bVar3 = (&DAT_0006428a)[lVar8];
      uVar2 = uVar6 ^ 0x43a2c268 ^ (uVar6 ^ 0x43a2c268) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
      local_138[lVar8] =
           bVar5 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar8 = lVar8 + 1;
      iVar7 = iVar7 + -0x5a5a5a5b;
      uVar6 = uVar6 + 0x9e3779b9;
      bVar5 = bVar3;
    } while (lVar8 != 3);
    local_138[3] = 0;
    self = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar4 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (self,"initWithBytes:length:encoding:",local_138,3,4);
    pcVar9 = &cf___;
    if (pcVar4 != (cfstringStruct *)0x0) {
      pcVar9 = pcVar4;
    }
    param_1 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_38) {
    ___stack_chk_fail(param_1);
  }
  return pcVar9;
}

// ===== FUN_0000bc7c @ 0000bc7c =====
void FUN_0000bc7c(undefined1 param_1)

{
  DAT_00774f89 = param_1;
  return;
}

// ===== FUN_0000bc8c @ 0000bc8c =====
undefined1 FUN_0000bc8c(void)

{
  return DAT_00774f89;
}

// ===== FUN_0000bc9c @ 0000bc9c =====
undefined8 FUN_0000bc9c(ID param_1)

{
  DAT_00774f68 = _objc_msgSend(param_1,"copy");
  return 0;
}

// ===== FUN_0000bcfc @ 0000bcfc =====
cfstringStruct * FUN_0000bcfc(void)

{
  cfstringStruct *pcVar1;
  
  pcVar1 = &cf___;
  if (DAT_00774f68 != (cfstringStruct *)0x0) {
    pcVar1 = DAT_00774f68;
  }
  return pcVar1;
}

// ===== FUN_0000bd34 @ 0000bd34 =====
undefined8 FUN_0000bd34(ID param_1)

{
  DAT_00774f70 = _objc_msgSend(param_1,"copy");
  return 0;
}

// ===== FUN_0000bd94 @ 0000bd94 =====
cfstringStruct * FUN_0000bd94(void)

{
  cfstringStruct *pcVar1;
  
  pcVar1 = &cf___;
  if (DAT_00774f70 != (cfstringStruct *)0x0) {
    pcVar1 = DAT_00774f70;
  }
  return pcVar1;
}

// ===== FUN_0000bdcc @ 0000bdcc =====
void FUN_0000bdcc(undefined8 param_1)

{
  DAT_00774f80 = param_1;
  return;
}

// ===== FUN_0000bdd8 @ 0000bdd8 =====
undefined1  [16] FUN_0000bdd8(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_00774f80;
  return auVar1;
}

// ===== FUN_0000bde4 @ 0000bde4 =====
undefined8 FUN_0000bde4(undefined8 param_1)

{
  DAT_00774f78 = param_1;
  return 0;
}

// ===== FUN_0000be10 @ 0000be10 =====
undefined8 FUN_0000be10(void)

{
  return DAT_00774f78;
}

// ===== FUN_0000be38 @ 0000be38 =====
void FUN_0000be38(undefined1 param_1)

{
  DAT_00774f8a = param_1;
  return;
}

// ===== FUN_0000be48 @ 0000be48 =====
undefined1 FUN_0000be48(void)

{
  return DAT_00774f8a;
}

// ===== FUN_0000be58 @ 0000be58 =====
undefined8 FUN_0000be58(void)

{
  return 0;
}

// ===== FUN_0000bf04 @ 0000bf04 =====
cfstringStruct * FUN_0000bf04(void)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  ID self;
  cfstringStruct *pcVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte local_138 [8];
  undefined1 local_130;
  long local_38;
  
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_00068620;
  bVar6 = 0xea;
  do {
    bVar4 = (&DAT_00064291)[lVar9];
    uVar3 = uVar7 ^ 0xd04919d0 ^ (uVar7 ^ 0xd04919d0) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar8 + (uVar3 ^ uVar3 << 5);
    local_138[lVar9] =
         bVar6 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar6 = bVar4;
  } while (lVar9 != 8);
  local_130 = 0;
  self = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar5 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (self,"initWithBytes:length:encoding:",local_138,8,4);
  pcVar2 = &cf___;
  if (pcVar5 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar5;
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_38) {
    return pcVar2;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_0000c0bc @ 0000c0bc =====
undefined8 FUN_0000c0bc(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0000be58();
  DAT_00774f8c = (int)uVar1 + 1;
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf__d);
  FUN_0000bf04();
  K3yC5nHp::w8_x_();
  return 0;
}

// ===== FUN_0000c174 @ 0000c174 =====
undefined8 FUN_0000c174(void)

{
  DAT_00774f8c = 0;
  FUN_0000bf04();
  K3yC5nHp::w8_x_();
  return 0;
}

// ===== FUN_0000c1ec @ 0000c1ec =====
undefined8 FUN_0000c1ec(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  dispatch_time_t dVar3;
  dispatch_queue_t pdVar4;
  
  do {
    if (DAT_00774f88 != '\0') {
      ClearExclusiveLocal();
      return param_1;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x774f88,0x10);
    if (bVar2) {
      DAT_00774f88 = '\x01';
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  FUN_00023b90();
  DAT_00774f8a = 0;
  dVar3 = _dispatch_time(0,2400000000);
  _dispatch_after(dVar3,PTR___dispatch_main_q_00068630,&PTR___NSConcreteGlobalBlock_000689a0);
  dVar3 = _dispatch_time(0,2700000000);
  pdVar4 = _dispatch_get_global_queue(2,0);
  _dispatch_after(dVar3,pdVar4,&PTR___NSConcreteGlobalBlock_000689c0);
  dVar3 = _dispatch_time(0,3000000000);
  _dispatch_after(dVar3,pdVar4,&PTR___NSConcreteGlobalBlock_000689e0);
  return 0;
}

// ===== FUN_0000c2dc @ 0000c2dc =====
void FUN_0000c2dc(void)

{
  dispatch_queue_t pdVar1;
  dispatch_time_t dVar2;
  dispatch_queue_t pdVar3;
  
  pdVar1 = _dispatch_get_global_queue(2,0);
  _dispatch_async(pdVar1,&PTR___NSConcreteGlobalBlock_00068a40);
  _dispatch_async(pdVar1,&PTR___NSConcreteGlobalBlock_00068a60);
  dVar2 = _dispatch_time(0,150000000);
  pdVar3 = _dispatch_get_global_queue(0x21,0);
  _dispatch_after(dVar2,pdVar3,&PTR___NSConcreteGlobalBlock_00068a80);
  dVar2 = _dispatch_time(0,350000000);
  _dispatch_after(dVar2,PTR___dispatch_main_q_00068630,&PTR___NSConcreteGlobalBlock_00068aa0);
  dVar2 = _dispatch_time(0,550000000);
  _dispatch_after(dVar2,pdVar1,&PTR___NSConcreteGlobalBlock_00068ac0);
  dVar2 = _dispatch_time(0,800000000);
  _dispatch_after(dVar2,pdVar1,&PTR___NSConcreteGlobalBlock_00068ae0);
  FUN_0000c3f4(4);
  return;
}

// ===== FUN_0000c3ec @ 0000c3ec =====
void FUN_0000c3ec(void)

{
  FUN_0000c3f4(0);
  return;
}

// ===== FUN_0000c3f4 @ 0000c3f4 =====
void FUN_0000c3f4(int param_1)

{
  bool bVar1;
  uint local_64;
  
  local_64 = 0x69ac7529;
  bVar1 = true;
  do {
    switch(local_64) {
    case 0xb:
      if (param_1 == 1) {
        FUN_0000c8b0();
      }
      local_64 = 0xd;
      break;
    case 0xc:
    case 0xe:
    case 0x10:
    case 0x12:
    case 0x14:
    case 0x16:
    case 0x18:
    case 0x1a:
    case 0x1c:
switchD_0000c478_caseD_c:
      local_64 = local_64 + 1 ^ (local_64 + 1) * 0x2000;
      local_64 = local_64 ^ local_64 >> 0x11;
      local_64 = local_64 ^ local_64 << 5;
      goto LAB_0000c514;
    case 0xd:
      if (param_1 == 2) {
        FUN_0000c8d4();
      }
      local_64 = 0xf;
      break;
    case 0xf:
      if (param_1 == 3) {
        FUN_0000c8dc();
      }
      local_64 = 0x11;
      break;
    case 0x11:
      if (param_1 == 4) {
        FUN_0000c8e8();
      }
      local_64 = 0x13;
      break;
    case 0x13:
      if (param_1 == 5) {
        FUN_0000c904();
      }
      local_64 = 0x15;
      break;
    case 0x15:
      if (param_1 == 6) {
        FUN_0000c91c();
      }
      local_64 = 0x17;
      break;
    case 0x17:
      if (param_1 == 7) {
        FUN_0000c934();
      }
      local_64 = 0x19;
      break;
    case 0x19:
      if (param_1 == 8) {
        FUN_0000c960();
      }
      local_64 = 0x1b;
      break;
    case 0x1b:
      local_64 = 0x1d;
      break;
    case 0x1d:
      local_64 = 0x9e3779a4;
LAB_0000c514:
      bVar1 = false;
      break;
    default:
      if (local_64 != 0x69ac7529) goto switchD_0000c478_caseD_c;
      if (param_1 == 0) {
        FUN_0000c890();
      }
      local_64 = 0xb;
    }
    if (!bVar1) {
      return;
    }
  } while( true );
}

// ===== FUN_0000c5b0 @ 0000c5b0 =====
void FUN_0000c5b0(void)

{
  FUN_0000c3f4(4);
  return;
}

// ===== FUN_0000c5b8 @ 0000c5b8 =====
void FUN_0000c5b8(undefined8 param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  
  if ((int)param_1 == 0) {
    DAT_00774f90 = 0;
  }
  else {
    do {
      iVar3 = DAT_00774f90;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x774f90,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        DAT_00774f90 = DAT_00774f90 + 1;
      }
    } while (cVar1 != '\0');
    if (1 < iVar3) {
      FUN_0000c1ec(param_1);
      return;
    }
  }
  return;
}

// ===== FUN_0000c5e8 @ 0000c5e8 =====
void FUN_0000c5e8(void)

{
  return;
}

// ===== FUN_0000c618 @ 0000c618 =====
void FUN_0000c618(void)

{
  return;
}

// ===== FUN_0000c658 @ 0000c658 =====
void FUN_0000c658(void)

{
  return;
}

// ===== FUN_0000c860 @ 0000c860 =====
undefined4 FUN_0000c860(void)

{
  return 0;
}

// ===== FUN_0000c868 @ 0000c868 =====
void FUN_0000c868(void)

{
  return;
}

// ===== FUN_0000c870 @ 0000c870 =====
void FUN_0000c870(void)

{
  return;
}

// ===== FUN_0000c878 @ 0000c878 =====
void FUN_0000c878(void)

{
  return;
}

// ===== FUN_0000c880 @ 0000c880 =====
void FUN_0000c880(void)

{
  return;
}

// ===== FUN_0000c888 @ 0000c888 =====
void FUN_0000c888(void)

{
  return;
}

// ===== FUN_0000c890 @ 0000c890 =====
void FUN_0000c890(void)

{
  return;
}

// ===== FUN_0000c8b0 @ 0000c8b0 =====
void FUN_0000c8b0(void)

{
  return;
}

// ===== FUN_0000c8d4 @ 0000c8d4 =====
void FUN_0000c8d4(void)

{
  return;
}

// ===== FUN_0000c8dc @ 0000c8dc =====
void FUN_0000c8dc(void)

{
  return;
}

// ===== FUN_0000c8e8 @ 0000c8e8 =====
void FUN_0000c8e8(void)

{
  return;
}

// ===== FUN_0000c904 @ 0000c904 =====
void FUN_0000c904(void)

{
  return;
}

// ===== FUN_0000c91c @ 0000c91c =====
void FUN_0000c91c(void)

{
  return;
}

// ===== FUN_0000c934 @ 0000c934 =====
void FUN_0000c934(void)

{
  return;
}

// ===== FUN_0000c960 @ 0000c960 =====
void FUN_0000c960(void)

{
  return;
}

// ===== FUN_0000c970 @ 0000c970 =====
undefined8 FUN_0000c970(void)

{
  return 1;
}

// ===== C8pN4tKq::n5 @ 0000cd48 =====
/* Function Stack Size: 0x10 bytes */

undefined8 C8pN4tKq::n5(void)

{
  return 0;
}

// ===== FUN_0000cd88 @ 0000cd88 =====
void FUN_0000cd88(void)

{
  return;
}

// ===== C8pN4tKq::URLSession:didReceiveChallenge:completionHandler: @ 0000ce4c =====
/* Function Stack Size: 0x28 bytes */

void C8pN4tKq::URLSession_didReceiveChallenge_completionHandler_(void)

{
  return;
}

// ===== FUN_0000d3cc @ 0000d3cc =====
void FUN_0000d3cc(void)

{
  return;
}

// ===== FUN_0000f308 @ 0000f308 =====
void FUN_0000f308(long param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  ulong uVar5;
  byte bVar6;
  ID IVar7;
  cfstringStruct *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  ID IVar11;
  cfstringStruct *pcVar12;
  ID IVar13;
  ID IVar14;
  size_t sVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  ulong uVar19;
  undefined8 extraout_d0;
  ID local_228;
  ID local_220;
  cfstringStruct *local_1f8;
  undefined *local_1e8;
  undefined8 local_1e0;
  code *local_1d8;
  undefined *puStack_1d0;
  cfstringStruct *local_1c8;
  ID local_1c0;
  undefined8 local_1b8;
  undefined1 local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined **local_198;
  cfstringStruct *local_190;
  cfstringStruct *local_188;
  undefined8 local_180;
  undefined8 local_178;
  uint local_170;
  undefined1 local_16c;
  undefined1 local_16a;
  undefined1 local_169;
  undefined1 local_168;
  undefined1 local_167;
  undefined1 local_166;
  undefined1 local_165;
  undefined1 local_15d;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  uVar16 = 0;
  iVar17 = 0;
  lVar18 = 0;
  bVar6 = 0xd3;
  do {
    bVar3 = (&DAT_00064410)[lVar18];
    local_198 = &PTR_DAT_0076abe0;
    local_1a4 = 0xa5e20c77;
    local_1a8 = 0x4d19b8e1;
    local_19c = 0x7ce74f78;
    local_1a0 = 0x100386d7;
    uVar2 = uVar16 ^ 0x23727e9 ^ (uVar16 ^ 0x23727e9) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
    *(byte *)((long)&local_170 + lVar18) =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar18 = lVar18 + 1;
    iVar17 = iVar17 + -0x5a5a5a5b;
    uVar16 = uVar16 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar18 != 7);
  local_169 = 0;
  IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar8 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar7,"initWithBytes:length:encoding:",&local_170,7,4);
  local_1f8 = &cf___;
  if (pcVar8 != (cfstringStruct *)0x0) {
    local_1f8 = pcVar8;
  }
  if ((param_2 == 0) || (param_4 != 0)) {
    FUN_0000c5b8(1);
    IVar7 = 0;
    local_1b0 = 0;
    goto LAB_0001191c;
  }
  IVar7 = NSJSONSerialization::JSONObjectWithData_options_error_
                    ((ID)&_OBJC_CLASS___NSJSONSerialization,"JSONObjectWithData:options:error:",
                     param_2,0,0);
  uVar9 = _objc_opt_class(&_OBJC_CLASS___NSDictionary);
  uVar10 = _objc_opt_isKindOfClass(IVar7,uVar9);
  uVar16 = 0;
  iVar17 = 0;
  lVar18 = 0;
  if ((uVar10 & 1) == 0) {
    bVar6 = 0xed;
    do {
      bVar3 = (&DAT_0006441b)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0xf0999d7 ^ (uVar16 ^ 0xf0999d7) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 6);
    local_16a = 0;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar8 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar7,"initWithBytes:length:encoding:",&local_170,6,4);
    local_1f8 = &cf___;
    if (pcVar8 != (cfstringStruct *)0x0) {
      local_1f8 = pcVar8;
    }
    IVar7 = 0;
    local_1b0 = 0;
    goto LAB_0001191c;
  }
  bVar6 = 0x77;
  do {
    bVar3 = (&DAT_0006439e)[lVar18];
    local_198 = &PTR_DAT_0076abe0;
    local_1a4 = 0xa5e20c77;
    local_1a8 = 0x4d19b8e1;
    local_19c = 0x7ce74f78;
    local_1a0 = 0x100386d7;
    uVar2 = uVar16 ^ 0x583ab24d ^ (uVar16 ^ 0x583ab24d) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
    *(byte *)((long)&local_170 + lVar18) =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar18 = lVar18 + 1;
    iVar17 = iVar17 + -0x5a5a5a5b;
    uVar16 = uVar16 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar18 != 4);
  local_16c = 0;
  IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar12 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar11,"initWithBytes:length:encoding:",&local_170,4,4);
  pcVar8 = &cf___;
  if (pcVar12 != (cfstringStruct *)0x0) {
    pcVar8 = pcVar12;
  }
  IVar11 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
  uVar16 = 0;
  iVar17 = 0;
  lVar18 = 0;
  bVar6 = 0x76;
  do {
    bVar3 = (&DAT_0006436a)[lVar18];
    local_198 = &PTR_DAT_0076abe0;
    local_1a4 = 0xa5e20c77;
    local_1a8 = 0x4d19b8e1;
    local_19c = 0x7ce74f78;
    local_1a0 = 0x100386d7;
    uVar2 = uVar16 ^ 0x8dd53b4c ^ (uVar16 ^ 0x8dd53b4c) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
    *(byte *)((long)&local_170 + lVar18) =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar18 = lVar18 + 1;
    iVar17 = iVar17 + -0x5a5a5a5b;
    uVar16 = uVar16 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar18 != 9);
  local_167 = 0;
  IVar13 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar12 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar13,"initWithBytes:length:encoding:",&local_170,9,4);
  pcVar8 = &cf___;
  if (pcVar12 != (cfstringStruct *)0x0) {
    pcVar8 = pcVar12;
  }
  IVar13 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
  uVar16 = 0;
  iVar17 = 0;
  lVar18 = 0;
  bVar6 = 0x27;
  do {
    bVar3 = (&DAT_00064425)[lVar18];
    local_198 = &PTR_DAT_0076abe0;
    local_1a4 = 0xa5e20c77;
    local_1a8 = 0x4d19b8e1;
    local_19c = 0x7ce74f78;
    local_1a0 = 0x100386d7;
    uVar2 = uVar16 ^ 0x2950901d ^ (uVar16 ^ 0x2950901d) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
    *(byte *)((long)&local_170 + lVar18) =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar18 = lVar18 + 1;
    iVar17 = iVar17 + -0x5a5a5a5b;
    uVar16 = uVar16 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar18 != 4);
  local_16c = 0;
  IVar14 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar12 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar14,"initWithBytes:length:encoding:",&local_170,4,4);
  pcVar8 = &cf___;
  if (pcVar12 != (cfstringStruct *)0x0) {
    pcVar8 = pcVar12;
  }
  IVar14 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
  uVar9 = _objc_opt_class(&_OBJC_CLASS___NSString);
  uVar10 = _objc_opt_isKindOfClass(IVar14,uVar9);
  if ((uVar10 & 1) != 0) {
    uVar9 = _objc_opt_class(&_OBJC_CLASS___NSString);
    bVar6 = _objc_opt_isKindOfClass(IVar11,uVar9);
    if ((bVar6 & IVar13 != 0) == 1) {
      uVar10 = _objc_opt_respondsToSelector(IVar13,"longLongValue");
      if ((uVar10 & 1) != 0) {
        NSJSONSerialization::longLongValue(IVar13,"longLongValue");
      }
      NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_____lld___);
      FUN_0000c970();
    }
  }
  uVar16 = 0;
  iVar17 = 0;
  lVar18 = 0;
  bVar6 = 0x77;
  do {
    bVar3 = (&DAT_0006439e)[lVar18];
    local_198 = &PTR_DAT_0076abe0;
    local_1a4 = 0xa5e20c77;
    local_1a8 = 0x4d19b8e1;
    local_19c = 0x7ce74f78;
    local_1a0 = 0x100386d7;
    uVar2 = uVar16 ^ 0x583ab24d ^ (uVar16 ^ 0x583ab24d) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
    *(byte *)((long)&local_170 + lVar18) =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar18 = lVar18 + 1;
    iVar17 = iVar17 + -0x5a5a5a5b;
    uVar16 = uVar16 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar18 != 4);
  local_16c = 0;
  IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar12 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar11,"initWithBytes:length:encoding:",&local_170,4,4);
  pcVar8 = &cf___;
  if (pcVar12 != (cfstringStruct *)0x0) {
    pcVar8 = pcVar12;
  }
  IVar11 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
  if (IVar11 == 0) {
LAB_00010124:
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0xf4;
    do {
      bVar3 = (&DAT_0006442d)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x81d2a7ce ^ (uVar16 ^ 0x81d2a7ce) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 3);
    local_170 = local_170 & 0xffffff;
    IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar11,"initWithBytes:length:encoding:",&local_170,3,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar11 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
    if (IVar11 == 0) {
      local_220 = 0;
    }
    else {
      uVar16 = 0;
      iVar17 = 0;
      lVar18 = 0;
      bVar6 = 0x76;
      do {
        bVar3 = (&DAT_0006436a)[lVar18];
        local_198 = &PTR_DAT_0076abe0;
        local_1a4 = 0xa5e20c77;
        local_1a8 = 0x4d19b8e1;
        local_19c = 0x7ce74f78;
        local_1a0 = 0x100386d7;
        uVar2 = uVar16 ^ 0x8dd53b4c ^ (uVar16 ^ 0x8dd53b4c) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
        *(byte *)((long)&local_170 + lVar18) =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar18 = lVar18 + 1;
        iVar17 = iVar17 + -0x5a5a5a5b;
        uVar16 = uVar16 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar18 != 9);
      local_167 = 0;
      IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar12 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar11,"initWithBytes:length:encoding:",&local_170,9,4);
      pcVar8 = &cf___;
      if (pcVar12 != (cfstringStruct *)0x0) {
        pcVar8 = pcVar12;
      }
      IVar11 = NSJSONSerialization::objectForKeyedSubscript_
                         (IVar7,"objectForKeyedSubscript:",pcVar8);
      NSJSONSerialization::integerValue(IVar11,"integerValue");
      uVar16 = 0;
      iVar17 = 0;
      lVar18 = 0;
      bVar6 = 0xf4;
      do {
        bVar3 = (&DAT_0006442d)[lVar18];
        local_198 = &PTR_DAT_0076abe0;
        local_1a4 = 0xa5e20c77;
        local_1a8 = 0x4d19b8e1;
        local_19c = 0x7ce74f78;
        local_1a0 = 0x100386d7;
        uVar2 = uVar16 ^ 0x81d2a7ce ^ (uVar16 ^ 0x81d2a7ce) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
        *(byte *)((long)&local_170 + lVar18) =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar18 = lVar18 + 1;
        iVar17 = iVar17 + -0x5a5a5a5b;
        uVar16 = uVar16 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar18 != 3);
      local_170 = local_170 & 0xffffff;
      IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar12 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar11,"initWithBytes:length:encoding:",&local_170,3,4);
      pcVar8 = &cf___;
      if (pcVar12 != (cfstringStruct *)0x0) {
        pcVar8 = pcVar12;
      }
      IVar11 = NSJSONSerialization::objectForKeyedSubscript_
                         (IVar7,"objectForKeyedSubscript:",pcVar8);
      IVar13 = E4nC7hLp::t2_u_();
      local_220 = E4nC7hLp::r7_s_(&objc::class_t::E4nC7hLp,"r7:s:",IVar11,IVar13);
      uVar16 = 0;
      iVar17 = 0;
      lVar18 = 0;
      bVar6 = 0x3b;
      do {
        bVar3 = (&DAT_00064468)[lVar18];
        local_198 = &PTR_DAT_0076abe0;
        local_1a4 = 0xa5e20c77;
        local_1a8 = 0x4d19b8e1;
        local_19c = 0x7ce74f78;
        local_1a0 = 0x100386d7;
        uVar2 = uVar16 ^ 0x4e1ac401 ^ (uVar16 ^ 0x4e1ac401) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
        *(byte *)((long)&local_170 + lVar18) =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar18 = lVar18 + 1;
        iVar17 = iVar17 + -0x5a5a5a5b;
        uVar16 = uVar16 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar18 != 6);
      local_16a = 0;
      IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar12 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar11,"initWithBytes:length:encoding:",&local_170,6,4);
      pcVar8 = &cf___;
      if (pcVar12 != (cfstringStruct *)0x0) {
        pcVar8 = pcVar12;
      }
      IVar11 = NSJSONSerialization::objectForKeyedSubscript_
                         (IVar7,"objectForKeyedSubscript:",pcVar8);
      if (IVar11 != 0) {
        uVar16 = 0;
        iVar17 = 0;
        lVar18 = 0;
        bVar6 = 0x3b;
        do {
          bVar3 = (&DAT_00064468)[lVar18];
          local_198 = &PTR_DAT_0076abe0;
          local_1a4 = 0xa5e20c77;
          local_1a8 = 0x4d19b8e1;
          local_19c = 0x7ce74f78;
          local_1a0 = 0x100386d7;
          uVar2 = uVar16 ^ 0x4e1ac401 ^ (uVar16 ^ 0x4e1ac401) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
          *(byte *)((long)&local_170 + lVar18) =
               bVar6 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar18 = lVar18 + 1;
          iVar17 = iVar17 + -0x5a5a5a5b;
          uVar16 = uVar16 + 0x9e3779b9;
          bVar6 = bVar3;
        } while (lVar18 != 6);
        local_16a = 0;
        IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar12 = (cfstringStruct *)
                  NSString::initWithBytes_length_encoding_
                            (IVar11,"initWithBytes:length:encoding:",&local_170,6,4);
        pcVar8 = &cf___;
        if (pcVar12 != (cfstringStruct *)0x0) {
          pcVar8 = pcVar12;
        }
        IVar7 = NSJSONSerialization::objectForKeyedSubscript_
                          (IVar7,"objectForKeyedSubscript:",pcVar8);
        local_1f8 = (cfstringStruct *)NSJSONSerialization::description(IVar7,"description");
      }
    }
  }
  else {
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0x76;
    do {
      bVar3 = (&DAT_0006436a)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x8dd53b4c ^ (uVar16 ^ 0x8dd53b4c) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 9);
    local_167 = 0;
    IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar11,"initWithBytes:length:encoding:",&local_170,9,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar11 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
    if (IVar11 == 0) goto LAB_00010124;
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0x76;
    do {
      bVar3 = (&DAT_0006436a)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x8dd53b4c ^ (uVar16 ^ 0x8dd53b4c) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 9);
    local_167 = 0;
    IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar11,"initWithBytes:length:encoding:",&local_170,9,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar11 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
    NSJSONSerialization::integerValue(IVar11,"integerValue");
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0x77;
    do {
      bVar3 = (&DAT_0006439e)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x583ab24d ^ (uVar16 ^ 0x583ab24d) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 4);
    local_16c = 0;
    IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar11,"initWithBytes:length:encoding:",&local_170,4,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar7 = NSJSONSerialization::objectForKeyedSubscript_(IVar7,"objectForKeyedSubscript:",pcVar8);
    IVar11 = E4nC7hLp::t2_u_();
    IVar7 = E4nC7hLp::r7_s_(&objc::class_t::E4nC7hLp,"r7:s:",IVar7,IVar11);
    IVar7 = _objc_msgSend(IVar7,"dataUsingEncoding:",4);
    if (IVar7 == 0) {
      local_228 = 0;
    }
    else {
      local_228 = NSJSONSerialization::JSONObjectWithData_options_error_
                            ((ID)&_OBJC_CLASS___NSJSONSerialization,
                             "JSONObjectWithData:options:error:",IVar7,0,0);
    }
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0xf4;
    do {
      bVar3 = (&DAT_0006442d)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x81d2a7ce ^ (uVar16 ^ 0x81d2a7ce) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 3);
    local_170 = local_170 & 0xffffff;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar7,"initWithBytes:length:encoding:",&local_170,3,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    local_220 = _objc_msgSend(local_228,"objectForKeyedSubscript:",pcVar8);
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0xe6;
    do {
      bVar3 = (&DAT_00064434)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x933f6dc ^ (uVar16 ^ 0x933f6dc) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 10);
    local_166 = 0;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar7,"initWithBytes:length:encoding:",&local_170,10,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar7 = _objc_msgSend(local_228,"objectForKeyedSubscript:",pcVar8);
    uVar9 = _objc_opt_class(&_OBJC_CLASS___NSString);
    uVar10 = _objc_opt_isKindOfClass(IVar7,uVar9);
    if ((uVar10 & 1) != 0) {
      FUN_0000bd34(IVar7);
      IVar11 = _objc_alloc_init(&_OBJC_CLASS___NSDateFormatter);
      uVar16 = 0;
      iVar17 = 0;
      lVar18 = 0;
      bVar6 = 0x94;
      do {
        bVar3 = (&DAT_00064442)[lVar18];
        local_198 = &PTR_DAT_0076abe0;
        local_1a4 = 0xa5e20c77;
        local_1a8 = 0x4d19b8e1;
        local_19c = 0x7ce74f78;
        local_1a0 = 0x100386d7;
        uVar2 = uVar16 ^ 0x6286e3ae ^ (uVar16 ^ 0x6286e3ae) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
        *(byte *)((long)&local_170 + lVar18) =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar18 = lVar18 + 1;
        iVar17 = iVar17 + -0x5a5a5a5b;
        uVar16 = uVar16 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar18 != 0x13);
      local_15d = 0;
      IVar13 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar12 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar13,"initWithBytes:length:encoding:",&local_170,0x13,4);
      pcVar8 = &cf___;
      if (pcVar12 != (cfstringStruct *)0x0) {
        pcVar8 = pcVar12;
      }
      NSDateFormatter::setDateFormat_(IVar11,"setDateFormat:",pcVar8);
      uVar16 = 0;
      iVar17 = 0;
      lVar18 = 0;
      bVar6 = 0x93;
      do {
        bVar3 = (&DAT_00064459)[lVar18];
        local_198 = &PTR_DAT_0076abe0;
        local_1a4 = 0xa5e20c77;
        local_1a8 = 0x4d19b8e1;
        local_19c = 0x7ce74f78;
        local_1a0 = 0x100386d7;
        uVar2 = uVar16 ^ 0x40f78a9 ^ (uVar16 ^ 0x40f78a9) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
        *(byte *)((long)&local_170 + lVar18) =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar18 = lVar18 + 1;
        iVar17 = iVar17 + -0x5a5a5a5b;
        uVar16 = uVar16 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar18 != 0xb);
      local_165 = 0;
      IVar13 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar12 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar13,"initWithBytes:length:encoding:",&local_170,0xb,4);
      pcVar8 = &cf___;
      if (pcVar12 != (cfstringStruct *)0x0) {
        pcVar8 = pcVar12;
      }
      IVar13 = NSLocale::localeWithLocaleIdentifier_
                         ((ID)&_OBJC_CLASS___NSLocale,"localeWithLocaleIdentifier:",pcVar8);
      NSDateFormatter::setLocale_(IVar11,"setLocale:",IVar13);
      IVar7 = NSDateFormatter::dateFromString_(IVar11,"dateFromString:",IVar7);
      if (IVar7 == 0) {
        uVar9 = 0;
      }
      else {
        NSDateFormatter::timeIntervalSinceNow(IVar7,"timeIntervalSinceNow");
        uVar9 = extraout_d0;
      }
      FUN_0000bdcc(uVar9);
    }
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0x3b;
    do {
      bVar3 = (&DAT_00064468)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x4e1ac401 ^ (uVar16 ^ 0x4e1ac401) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 6);
    local_16a = 0;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar7,"initWithBytes:length:encoding:",&local_170,6,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar7 = _objc_msgSend(local_228,"objectForKeyedSubscript:",pcVar8);
    if (IVar7 != 0) {
      uVar16 = 0;
      iVar17 = 0;
      lVar18 = 0;
      bVar6 = 0x3b;
      do {
        bVar3 = (&DAT_00064468)[lVar18];
        local_198 = &PTR_DAT_0076abe0;
        local_1a4 = 0xa5e20c77;
        local_1a8 = 0x4d19b8e1;
        local_19c = 0x7ce74f78;
        local_1a0 = 0x100386d7;
        uVar2 = uVar16 ^ 0x4e1ac401 ^ (uVar16 ^ 0x4e1ac401) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
        *(byte *)((long)&local_170 + lVar18) =
             bVar6 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar18 = lVar18 + 1;
        iVar17 = iVar17 + -0x5a5a5a5b;
        uVar16 = uVar16 + 0x9e3779b9;
        bVar6 = bVar3;
      } while (lVar18 != 6);
      local_16a = 0;
      IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar12 = (cfstringStruct *)
                NSString::initWithBytes_length_encoding_
                          (IVar7,"initWithBytes:length:encoding:",&local_170,6,4);
      pcVar8 = &cf___;
      if (pcVar12 != (cfstringStruct *)0x0) {
        pcVar8 = pcVar12;
      }
      IVar7 = _objc_msgSend(local_228,"objectForKeyedSubscript:",pcVar8);
      local_1f8 = (cfstringStruct *)_objc_msgSend(IVar7,"description");
    }
  }
  uVar16 = 0;
  iVar17 = 0;
  lVar18 = 0;
  bVar6 = 0xa7;
  do {
    bVar3 = (&DAT_00064472)[lVar18];
    local_198 = &PTR_DAT_0076abe0;
    local_1a4 = 0xa5e20c77;
    local_1a8 = 0x4d19b8e1;
    local_19c = 0x7ce74f78;
    local_1a0 = 0x100386d7;
    uVar2 = uVar16 ^ 0xd209b49d ^ (uVar16 ^ 0xd209b49d) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
    *(byte *)((long)&local_170 + lVar18) =
         bVar6 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar18 = lVar18 + 1;
    iVar17 = iVar17 + -0x5a5a5a5b;
    uVar16 = uVar16 + 0x9e3779b9;
    bVar6 = bVar3;
  } while (lVar18 != 4);
  local_16c = 0;
  IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar12 = (cfstringStruct *)
            NSString::initWithBytes_length_encoding_
                      (IVar7,"initWithBytes:length:encoding:",&local_170,4,4);
  pcVar8 = &cf___;
  if (pcVar12 != (cfstringStruct *)0x0) {
    pcVar8 = pcVar12;
  }
  IVar7 = _objc_msgSend(local_220,"isEqualToString:",pcVar8);
  if ((IVar7 & 1) == 0) {
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0x5c;
    do {
      bVar3 = (&DAT_0006447a)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0xfb29f866 ^ (uVar16 ^ 0xfb29f866) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 6);
    local_16a = 0;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar7,"initWithBytes:length:encoding:",&local_170,6,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    IVar7 = _objc_msgSend((ID)local_1f8,"containsString:",pcVar8);
    if ((int)IVar7 != 0) {
      FUN_0000bc7c(1);
    }
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0xa4;
    do {
      bVar3 = (&DAT_00064320)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x162bfa9e ^ (uVar16 ^ 0x162bfa9e) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 3);
    local_170 = local_170 & 0xffffff;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar7,"initWithBytes:length:encoding:",&local_170,3,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    K3yC5nHp::z3_(&objc::class_t::K3yC5nHp,"z3:",(long)pcVar8);
    FUN_0000bc9c(0x76ada0);
    IVar7 = 0;
    FUN_0000c5b8(0);
    local_1b0 = 0;
  }
  else {
    FUN_00023e9c(*(ID *)(param_1 + 0x28),local_220,*(ID *)(param_1 + 0x20));
    local_170 = 0xa91c7e55;
    sVar15 = _strlen(&DAT_00776318);
    uVar5 = DAT_00774bf0;
    uVar10 = DAT_00774be0;
    local_198 = (undefined **)CONCAT44(local_198._4_4_,(uint)sVar15);
    if (0xf < (uint)sVar15) {
      uVar19 = 0xcbf29ce484222325;
      sVar15 = _strlen(&DAT_00776318);
      pbVar4 = &DAT_00776318;
      for (; sVar15 != 0; sVar15 = sVar15 - 1) {
        uVar19 = (uVar19 ^ *pbVar4) * 0x100000001b3;
        pbVar4 = pbVar4 + 1;
      }
      if ((((uVar10 != 0) && (uVar5 != 0)) &&
          ((uVar19 != 0 && (uVar19 ^ uVar10) == 0x5a17c0de) && uVar5 == uVar19)) &&
         (DAT_00774be8 != 0x9b33f11e && DAT_00774be8 != 0)) {
        FUN_0000bc9c(*(ID *)(param_1 + 0x28));
        uVar16 = 0;
        iVar17 = 0;
        lVar18 = 0;
        bVar6 = 0xa4;
        do {
          bVar3 = (&DAT_00064320)[lVar18];
          local_198 = &PTR_DAT_0076abe0;
          local_1a4 = 0xa5e20c77;
          local_1a8 = 0x4d19b8e1;
          local_19c = 0x7ce74f78;
          local_1a0 = 0x100386d7;
          uVar2 = uVar16 ^ 0x162bfa9e ^ (uVar16 ^ 0x162bfa9e) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
          *(byte *)((long)&local_170 + lVar18) =
               bVar6 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar18 = lVar18 + 1;
          iVar17 = iVar17 + -0x5a5a5a5b;
          uVar16 = uVar16 + 0x9e3779b9;
          bVar6 = bVar3;
        } while (lVar18 != 3);
        local_170 = local_170 & 0xffffff;
        IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
        NSString::initWithBytes_length_encoding_
                  (IVar7,"initWithBytes:length:encoding:",&local_170,3,4);
        K3yC5nHp::w8_x_();
        uVar16 = 0;
        iVar17 = 0;
        lVar18 = 0;
        bVar6 = 0x17;
        do {
          bVar3 = (&DAT_00064484)[lVar18];
          local_198 = &PTR_DAT_0076abe0;
          local_1a4 = 0xa5e20c77;
          local_1a8 = 0x4d19b8e1;
          local_19c = 0x7ce74f78;
          local_1a0 = 0x100386d7;
          uVar2 = uVar16 ^ 0xea8baf2d ^ (uVar16 ^ 0xea8baf2d) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
          *(byte *)((long)&local_170 + lVar18) =
               bVar6 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar18 = lVar18 + 1;
          iVar17 = iVar17 + -0x5a5a5a5b;
          uVar16 = uVar16 + 0x9e3779b9;
          bVar6 = bVar3;
        } while (lVar18 != 8);
        local_168 = 0;
        IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar8 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar7,"initWithBytes:length:encoding:",&local_170,8,4);
        local_1f8 = &cf___;
        if (pcVar8 != (cfstringStruct *)0x0) {
          local_1f8 = pcVar8;
        }
        uVar16 = 0;
        iVar17 = 0;
        lVar18 = 0;
        bVar6 = 0xa4;
        do {
          bVar3 = (&DAT_00064320)[lVar18];
          local_198 = &PTR_DAT_0076abe0;
          local_1a4 = 0xa5e20c77;
          local_1a8 = 0x4d19b8e1;
          local_19c = 0x7ce74f78;
          local_1a0 = 0x100386d7;
          uVar2 = uVar16 ^ 0x162bfa9e ^ (uVar16 ^ 0x162bfa9e) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
          *(byte *)((long)&local_170 + lVar18) =
               bVar6 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar18 = lVar18 + 1;
          iVar17 = iVar17 + -0x5a5a5a5b;
          uVar16 = uVar16 + 0x9e3779b9;
          bVar6 = bVar3;
        } while (lVar18 != 3);
        local_170 = local_170 & 0xffffff;
        IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar8 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar7,"initWithBytes:length:encoding:",&local_170,3,4);
        local_190 = &cf___;
        if (pcVar8 != (cfstringStruct *)0x0) {
          local_190 = pcVar8;
        }
        uVar16 = 0;
        iVar17 = 0;
        lVar18 = 0;
        local_180 = *(undefined8 *)(param_1 + 0x28);
        bVar6 = 0xc3;
        do {
          bVar3 = (&DAT_00064362)[lVar18];
          local_198 = &PTR_DAT_0076abe0;
          local_1a4 = 0xa5e20c77;
          local_1a8 = 0x4d19b8e1;
          local_19c = 0x7ce74f78;
          local_1a0 = 0x100386d7;
          uVar2 = uVar16 ^ 0xd35649f9 ^ (uVar16 ^ 0xd35649f9) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
          *(byte *)((long)&local_170 + lVar18) =
               bVar6 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar18 = lVar18 + 1;
          iVar17 = iVar17 + -0x5a5a5a5b;
          uVar16 = uVar16 + 0x9e3779b9;
          bVar6 = bVar3;
        } while (lVar18 != 4);
        local_16c = 0;
        IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar8 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar7,"initWithBytes:length:encoding:",&local_170,4,4);
        local_188 = &cf___;
        if (pcVar8 != (cfstringStruct *)0x0) {
          local_188 = pcVar8;
        }
        local_178 = *(undefined8 *)(param_1 + 0x20);
        IVar7 = NSDictionary::dictionaryWithObjects_forKeys_count_
                          ((ID)&_OBJC_CLASS___NSDictionary,"dictionaryWithObjects:forKeys:count:",
                           &local_180,&local_190,2);
        FUN_0000c5b8(0);
        local_1b0 = 1;
        goto LAB_0001191c;
      }
    }
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0xa4;
    do {
      bVar3 = (&DAT_00064320)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x162bfa9e ^ (uVar16 ^ 0x162bfa9e) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 3);
    local_170 = local_170 & 0xffffff;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar7,"initWithBytes:length:encoding:",&local_170,3,4);
    pcVar8 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar8 = pcVar12;
    }
    K3yC5nHp::z3_(&objc::class_t::K3yC5nHp,"z3:",(long)pcVar8);
    FUN_0000bc9c(0x76ada0);
    uVar16 = 0;
    iVar17 = 0;
    lVar18 = 0;
    bVar6 = 0xa4;
    do {
      bVar3 = (&DAT_00064320)[lVar18];
      local_198 = &PTR_DAT_0076abe0;
      local_1a4 = 0xa5e20c77;
      local_1a8 = 0x4d19b8e1;
      local_19c = 0x7ce74f78;
      local_1a0 = 0x100386d7;
      uVar2 = uVar16 ^ 0x162bfa9e ^ (uVar16 ^ 0x162bfa9e) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar17 + (uVar2 ^ uVar2 << 5);
      *(byte *)((long)&local_170 + lVar18) =
           bVar6 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar18 = lVar18 + 1;
      iVar17 = iVar17 + -0x5a5a5a5b;
      uVar16 = uVar16 + 0x9e3779b9;
      bVar6 = bVar3;
    } while (lVar18 != 3);
    local_170 = local_170 & 0xffffff;
    IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar8 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar7,"initWithBytes:length:encoding:",&local_170,3,4);
    local_1f8 = &cf___;
    if (pcVar8 != (cfstringStruct *)0x0) {
      local_1f8 = pcVar8;
    }
    IVar7 = 0;
    local_1b0 = 0;
  }
LAB_0001191c:
  local_1e8 = PTR___NSConcreteStackBlock_000685f0;
  local_1e0 = 0xc2000000;
  local_1d8 = FUN_000122a8;
  puStack_1d0 = &DAT_00068b20;
  local_1b8 = *(undefined8 *)(param_1 + 0x30);
  local_1c8 = local_1f8;
  local_1c0 = IVar7;
  _dispatch_async(PTR___dispatch_main_q_00068630,&local_1e8);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_000122a8 @ 000122a8 =====
void FUN_000122a8(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x30);
  if (lVar1 != 0) {
    (**(code **)(lVar1 + 0x10))
              (lVar1,*(undefined1 *)(param_1 + 0x38),*(undefined8 *)(param_1 + 0x20),
               *(undefined8 *)(param_1 + 0x28));
    return;
  }
  return;
}

// ===== FUN_000122c8 @ 000122c8 =====
void FUN_000122c8(long param_1,long param_2)

{
  __Block_object_assign((void *)(param_1 + 0x30),*(void **)(param_2 + 0x30),7);
  return;
}

// ===== FUN_00012304 @ 00012304 =====
undefined8 FUN_00012304(void)

{
  return 0;
}

// ===== K9xQ2nWp::shared @ 00012334 =====
/* Function Stack Size: 0x10 bytes */

undefined8 K9xQ2nWp::shared(undefined8 param_1)

{
  undefined *local_48;
  undefined8 local_40;
  code *local_38;
  undefined *puStack_30;
  undefined8 local_28;
  
  local_48 = PTR___NSConcreteStackBlock_000685f0;
  local_40 = 0xc0000000;
  local_38 = FUN_000123b8;
  puStack_30 = &DAT_00068b80;
  if (DAT_00774fb0 != -1) {
    local_28 = param_1;
    _dispatch_once(&DAT_00774fb0,&local_48);
  }
  return DAT_00774fa8;
}

// ===== FUN_000123b8 @ 000123b8 =====
undefined1  [16] FUN_000123b8(long param_1)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined8 uVar3;
  
  uVar3 = _objc_alloc_init(*(undefined8 *)(param_1 + 0x20));
  uVar2 = DAT_00774fa8;
  DAT_00774fa8 = uVar3;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar2;
  return auVar1 << 0x40;
}

// ===== K9xQ2nWp::init @ 000123dc =====
/* Function Stack Size: 0x10 bytes */

ID K9xQ2nWp::init(undefined8 param_1)

{
  ID IVar1;
  undefined8 local_30;
  class_t *pcStack_28;
  
  pcStack_28 = &objc::class_t::K9xQ2nWp;
  local_30 = param_1;
  IVar1 = NSObject::init((ID)&local_30,"init");
  if (IVar1 != 0) {
    FUN_0000be58();
  }
  return IVar1;
}

// ===== K9xQ2nWp::t0n @ 00012440 =====
/* Function Stack Size: 0x10 bytes */

cfstringStruct * K9xQ2nWp::t0n(void)

{
  cfstringStruct *self;
  ID IVar1;
  
  self = FUN_0000b77c();
  IVar1 = _objc_msgSend((ID)self,"length");
  if (IVar1 == 0) {
    self = FUN_0000b730();
  }
  return self;
}

// ===== K9xQ2nWp::xTm @ 000124ac =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::xTm(void)

{
  return;
}

// ===== K9xQ2nWp::gHz @ 0001255c =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::gHz(void)

{
  return;
}

// ===== FUN_00012590 @ 00012590 =====
void FUN_00012590(void)

{
  return;
}

// ===== K9xQ2nWp::nHz @ 00012770 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::nHz(void)

{
  return;
}

// ===== K9xQ2nWp::nTm @ 000128a0 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::nTm(void)

{
  return;
}

// ===== K9xQ2nWp::nChk @ 000129ac =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::nChk(void)

{
  return;
}

// ===== K9xQ2nWp::aT6 @ 00012adc =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::aT6(void)

{
  return;
}

// ===== K9xQ2nWp::bC5 @ 00012f78 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::bC5(void)

{
  return;
}

// ===== FUN_0001344c @ 0001344c =====
void FUN_0001344c(void)

{
  return;
}

// ===== FUN_000134e0 @ 000134e0 =====
void FUN_000134e0(long param_1,long param_2)

{
  _objc_copyWeak(param_1 + 0x20,param_2 + 0x20);
  return;
}

// ===== FUN_000134ec @ 000134ec =====
void FUN_000134ec(long param_1)

{
  _objc_destroyWeak(param_1 + 0x20);
  return;
}

// ===== FUN_000134f4 @ 000134f4 =====
void FUN_000134f4(void)

{
  return;
}

// ===== FUN_00013ae0 @ 00013ae0 =====
void FUN_00013ae0(void)

{
  return;
}

// ===== FUN_000143d0 @ 000143d0 =====
undefined8 FUN_000143d0(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x20);
}

// ===== FUN_000143d8 @ 000143d8 =====
undefined8 FUN_000143d8(void)

{
  return 0;
}

// ===== FUN_000143e0 @ 000143e0 =====
void FUN_000143e0(long param_1,long param_2)

{
  _objc_copyWeak(*(undefined8 *)(param_2 + 0x20),param_1 + 0x28,param_2 + 0x28);
  return;
}

// ===== FUN_00014410 @ 00014410 =====
undefined8 FUN_00014410(long param_1)

{
  _objc_destroyWeak(param_1 + 0x28);
  return 0;
}

// ===== K9xQ2nWp::d1x @ 00014438 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::d1x(long param_1)

{
  setVA_(param_1,"setVA:",0);
  setBS_();
  return;
}

// ===== K9xQ2nWp::w8p: @ 00014474 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::w8p_(long param_1,undefined8 param_2,long param_3)

{
  setVA_(param_1,"setVA:",param_3);
  FUN_0002123c();
  FUN_000218b8(param_3);
  return 0;
}

// ===== K9xQ2nWp::l3v: @ 000144e4 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::l3v_(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *local_50;
  undefined8 local_48;
  code *local_40;
  undefined *puStack_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_50 = PTR___NSConcreteStackBlock_000685f0;
  local_48 = 0xc2000000;
  local_40 = FUN_00014560;
  puStack_38 = &DAT_00068c30;
  local_30 = param_1;
  local_28 = param_3;
  _dispatch_async(PTR___dispatch_main_q_00068630,&local_50);
  return 0;
}

// ===== FUN_00014560 @ 00014560 =====
undefined8 FUN_00014560(long param_1)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID local_78;
  ID local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_00068620;
  IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),"vA");
  if (IVar1 != 0) {
    IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),"vA");
    IVar1 = _objc_msgSend(IVar1,"textFields");
    IVar1 = _objc_msgSend(IVar1,"count");
    if (IVar1 == 0) {
      IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),"vA");
      IVar1 = _objc_msgSend(IVar1,"actions");
      IVar1 = _objc_msgSend(IVar1,"count");
      if (IVar1 == 0) {
        IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___);
        IVar2 = _objc_msgSend(*(ID *)(param_1 + 0x20),"vA");
        _objc_msgSend(IVar2,"setMessage:",IVar1);
        if (*(long *)PTR____stack_chk_guard_00068620 == local_68) {
          return 0;
        }
        goto LAB_000149b4;
      }
    }
  }
  IVar1 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf___);
  IVar1 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                    ((ID)&_OBJC_CLASS___UIAlertController,
                     "alertControllerWithTitle:message:preferredStyle:",0,IVar1,1);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UIActivityIndicatorView);
  IVar2 = UIActivityIndicatorView::initWithActivityIndicatorStyle_
                    (IVar2,"initWithActivityIndicatorStyle:",100);
  UIActivityIndicatorView::setTranslatesAutoresizingMaskIntoConstraints_
            (IVar2,"setTranslatesAutoresizingMaskIntoConstraints:",0);
  UIActivityIndicatorView::startAnimating(IVar2,"startAnimating");
  IVar3 = UIAlertController::view(IVar1,"view");
  UIAlertController::addSubview_(IVar3,"addSubview:",IVar2);
  IVar3 = UIActivityIndicatorView::centerXAnchor(IVar2,"centerXAnchor");
  IVar4 = UIAlertController::view(IVar1,"view");
  IVar4 = UIAlertController::centerXAnchor(IVar4,"centerXAnchor");
  local_78 = UIActivityIndicatorView::constraintEqualToAnchor_
                       (IVar3,"constraintEqualToAnchor:",IVar4);
  IVar2 = UIActivityIndicatorView::topAnchor(IVar2,"topAnchor");
  IVar3 = UIAlertController::view(IVar1,"view");
  IVar3 = UIAlertController::topAnchor(IVar3,"topAnchor");
  local_70 = UIActivityIndicatorView::constraintEqualToAnchor_constant_
                       (IVar2,"constraintEqualToAnchor:constant:",0x4032000000000000,IVar3);
  IVar2 = NSArray::arrayWithObjects_count_
                    ((ID)&_OBJC_CLASS___NSArray,"arrayWithObjects:count:",&local_78,2);
  NSLayoutConstraint::activateConstraints_
            ((ID)&_OBJC_CLASS___NSLayoutConstraint,"activateConstraints:",IVar2);
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setBS:",1);
  _objc_msgSend(*(ID *)(param_1 + 0x20),"w8p:",IVar1);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_68) {
    return 0;
  }
LAB_000149b4:
  ___stack_chk_fail(0);
}

// ===== FUN_00014ac4 @ 00014ac4 =====
undefined8 FUN_00014ac4(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x28);
}

// ===== FUN_00014aec @ 00014aec =====
undefined8 FUN_00014aec(void)

{
  return 0;
}

// ===== K9xQ2nWp::e9k:m:r: @ 00014b14 =====
/* Function Stack Size: 0x24 bytes */

undefined8
K9xQ2nWp::e9k_m_r_(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  undefined *local_70;
  undefined8 local_68;
  code *local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 local_38;
  
  local_70 = PTR___NSConcreteStackBlock_000685f0;
  local_68 = 0xc2000000;
  local_60 = FUN_00014bbc;
  puStack_58 = &DAT_00068c90;
  local_50 = param_1;
  local_48 = param_3;
  local_40 = param_4;
  local_38 = param_5;
  _dispatch_async(PTR___dispatch_main_q_00068630,&local_70);
  return 0;
}

// ===== FUN_00014bbc @ 00014bbc =====
void FUN_00014bbc(long param_1)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  ID IVar5;
  ID IVar6;
  cfstringStruct *pcVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  undefined *local_190;
  undefined8 local_188;
  code *local_180;
  undefined *puStack_178;
  undefined1 auStack_170 [8];
  undefined1 auStack_168 [8];
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined **local_150;
  byte local_148 [6];
  undefined1 local_142;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  _objc_msgSend(*(ID *)(param_1 + 0x20),"d1x");
  IVar5 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                    ((ID)&_OBJC_CLASS___UIAlertController,
                     "alertControllerWithTitle:message:preferredStyle:",
                     *(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30),1);
  if (*(char *)(param_1 + 0x38) == '\x01') {
    _objc_initWeak(auStack_168,*(undefined8 *)(param_1 + 0x20));
    uVar9 = 0;
    iVar10 = 0;
    lVar11 = 0;
    bVar8 = 0xb4;
    do {
      bVar4 = (&DAT_00064520)[lVar11];
      local_150 = &PTR_DAT_0076abe0;
      local_15c = 0xa5e20c77;
      local_160 = 0x4d19b8e1;
      local_154 = 0x7ce74f78;
      local_158 = 0x100386d7;
      uVar3 = uVar9 ^ 0x426a358e ^ (uVar9 ^ 0x426a358e) << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      iVar1 = iVar10 + (uVar3 ^ uVar3 << 5);
      local_148[lVar11] =
           bVar8 ^ (byte)iVar1 ^ bVar4 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar11 = lVar11 + 1;
      iVar10 = iVar10 + -0x5a5a5a5b;
      uVar9 = uVar9 + 0x9e3779b9;
      bVar8 = bVar4;
    } while (lVar11 != 6);
    local_142 = 0;
    IVar6 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar7 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar6,"initWithBytes:length:encoding:",local_148,6,4);
    pcVar2 = &cf___;
    if (pcVar7 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar7;
    }
    local_190 = PTR___NSConcreteStackBlock_000685f0;
    local_188 = 0xc2000000;
    local_180 = FUN_00014ee4;
    puStack_178 = &DAT_00068c60;
    _objc_copyWeak(auStack_170,auStack_168);
    IVar6 = UIAlertAction::actionWithTitle_style_handler_
                      ((ID)&_OBJC_CLASS___UIAlertAction,"actionWithTitle:style:handler:",pcVar2,0,
                       &local_190);
    UIAlertController::addAction_(IVar5,"addAction:",IVar6);
    _objc_destroyWeak(auStack_170);
    _objc_destroyWeak(auStack_168);
  }
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setBS:",1);
  IVar5 = _objc_msgSend(*(ID *)(param_1 + 0x20),"w8p:",IVar5);
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
    FUN_0000c1ec(IVar5);
  }
  if (*(long *)PTR____stack_chk_guard_00068620 == local_48) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00014ee4 @ 00014ee4 =====
undefined8 FUN_00014ee4(long param_1)

{
  _objc_msgSend(*(ID *)(param_1 + 0x20),"r5y");
  return 0;
}

// ===== FUN_00014f34 @ 00014f34 =====
undefined8 FUN_00014f34(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x30);
}

// ===== K9xQ2nWp::f2r: @ 00014f64 =====
/* Function Stack Size: 0x18 bytes */

cfstringStruct * K9xQ2nWp::f2r_(undefined8 param_1,undefined8 param_2,ID param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ID IVar4;
  cfstringStruct *pcVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  byte bVar9;
  cfstringStruct *pcVar10;
  byte local_170 [45];
  undefined1 local_143;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  uVar6 = 0;
  iVar7 = 0;
  lVar8 = 0;
  bVar9 = 0xc3;
  do {
    bVar3 = (&DAT_0006452a)[lVar8];
    uVar2 = uVar6 ^ 0xc7f916f9 ^ (uVar6 ^ 0xc7f916f9) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
    local_170[lVar8] =
         bVar9 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar8 = lVar8 + 1;
    iVar7 = iVar7 + -0x5a5a5a5b;
    uVar6 = uVar6 + 0x9e3779b9;
    bVar9 = bVar3;
  } while (lVar8 != 0xb);
  local_170[0xb] = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar5 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar4,"initWithBytes:length:encoding:",local_170,0xb,4);
  pcVar10 = &cf___;
  if (pcVar5 != (cfstringStruct *)0x0) {
    pcVar10 = pcVar5;
  }
  IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
  uVar6 = 0;
  iVar7 = 0;
  lVar8 = 0;
  if ((int)IVar4 == 0) {
    bVar9 = 0x14;
    do {
      bVar3 = (&DAT_0006455b)[lVar8];
      uVar2 = uVar6 ^ 0x8adbc12e ^ (uVar6 ^ 0x8adbc12e) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
      local_170[lVar8] =
           bVar9 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar8 = lVar8 + 1;
      iVar7 = iVar7 + -0x5a5a5a5b;
      uVar6 = uVar6 + 0x9e3779b9;
      bVar9 = bVar3;
    } while (lVar8 != 0x14);
    local_170[0x14] = 0;
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar5 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar4,"initWithBytes:length:encoding:",local_170,0x14,4);
    pcVar10 = &cf___;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar10 = pcVar5;
    }
    IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
    uVar6 = 0;
    iVar7 = 0;
    lVar8 = 0;
    if ((int)IVar4 == 0) {
      bVar9 = 0xf9;
      do {
        bVar3 = (&DAT_000645a4)[lVar8];
        uVar2 = uVar6 ^ 0x86af28c3 ^ (uVar6 ^ 0x86af28c3) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
        local_170[lVar8] =
             bVar9 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar8 = lVar8 + 1;
        iVar7 = iVar7 + -0x5a5a5a5b;
        uVar6 = uVar6 + 0x9e3779b9;
        bVar9 = bVar3;
      } while (lVar8 != 7);
      local_170[7] = 0;
      IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar5 = (cfstringStruct *)
               NSString::initWithBytes_length_encoding_
                         (IVar4,"initWithBytes:length:encoding:",local_170,7,4);
      pcVar10 = &cf___;
      if (pcVar5 != (cfstringStruct *)0x0) {
        pcVar10 = pcVar5;
      }
      IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
      uVar6 = 0;
      iVar7 = 0;
      lVar8 = 0;
      if ((int)IVar4 == 0) {
        bVar9 = 0x5c;
        do {
          bVar3 = (&DAT_000644fd)[lVar8];
          uVar2 = uVar6 ^ 0xfb29f866 ^ (uVar6 ^ 0xfb29f866) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
          local_170[lVar8] =
               bVar9 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar8 = lVar8 + 1;
          iVar7 = iVar7 + -0x5a5a5a5b;
          uVar6 = uVar6 + 0x9e3779b9;
          bVar9 = bVar3;
        } while (lVar8 != 6);
        local_170[6] = 0;
        IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar5 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar4,"initWithBytes:length:encoding:",local_170,6,4);
        pcVar10 = &cf___;
        if (pcVar5 != (cfstringStruct *)0x0) {
          pcVar10 = pcVar5;
        }
        IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
        uVar6 = 0;
        iVar7 = 0;
        lVar8 = 0;
        if ((int)IVar4 == 0) {
          bVar9 = 0x60;
          do {
            bVar3 = (&DAT_000645c5)[lVar8];
            uVar2 = uVar6 ^ 0xe28bc15a ^ (uVar6 ^ 0xe28bc15a) << 0xd;
            uVar2 = uVar2 ^ uVar2 >> 0x11;
            iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
            local_170[lVar8] =
                 bVar9 ^ (byte)iVar1 ^ bVar3 ^
                 (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                 (byte)((uint)iVar1 >> 0x18);
            lVar8 = lVar8 + 1;
            iVar7 = iVar7 + -0x5a5a5a5b;
            uVar6 = uVar6 + 0x9e3779b9;
            bVar9 = bVar3;
          } while (lVar8 != 0x10);
          local_170[0x10] = 0;
          IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
          pcVar5 = (cfstringStruct *)
                   NSString::initWithBytes_length_encoding_
                             (IVar4,"initWithBytes:length:encoding:",local_170,0x10,4);
          pcVar10 = &cf___;
          if (pcVar5 != (cfstringStruct *)0x0) {
            pcVar10 = pcVar5;
          }
          IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
          uVar6 = 0;
          iVar7 = 0;
          lVar8 = 0;
          if ((int)IVar4 == 0) {
            bVar9 = 0xd3;
            do {
              bVar3 = (&DAT_000644cb)[lVar8];
              uVar2 = uVar6 ^ 0x23727e9 ^ (uVar6 ^ 0x23727e9) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
              local_170[lVar8] =
                   bVar9 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar8 = lVar8 + 1;
              iVar7 = iVar7 + -0x5a5a5a5b;
              uVar6 = uVar6 + 0x9e3779b9;
              bVar9 = bVar3;
            } while (lVar8 != 7);
            local_170[7] = 0;
            IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
            pcVar5 = (cfstringStruct *)
                     NSString::initWithBytes_length_encoding_
                               (IVar4,"initWithBytes:length:encoding:",local_170,7,4);
            pcVar10 = &cf___;
            if (pcVar5 != (cfstringStruct *)0x0) {
              pcVar10 = pcVar5;
            }
            IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
            uVar6 = 0;
            iVar7 = 0;
            lVar8 = 0;
            if ((int)IVar4 == 0) {
              bVar9 = 0xed;
              do {
                bVar3 = (&DAT_00064617)[lVar8];
                uVar2 = uVar6 ^ 0xf0999d7 ^ (uVar6 ^ 0xf0999d7) << 0xd;
                uVar2 = uVar2 ^ uVar2 >> 0x11;
                iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                local_170[lVar8] =
                     bVar9 ^ (byte)iVar1 ^ bVar3 ^
                     (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                     (byte)((uint)iVar1 >> 0x18);
                lVar8 = lVar8 + 1;
                iVar7 = iVar7 + -0x5a5a5a5b;
                uVar6 = uVar6 + 0x9e3779b9;
                bVar9 = bVar3;
              } while (lVar8 != 6);
              local_170[6] = 0;
              IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
              pcVar5 = (cfstringStruct *)
                       NSString::initWithBytes_length_encoding_
                                 (IVar4,"initWithBytes:length:encoding:",local_170,6,4);
              pcVar10 = &cf___;
              if (pcVar5 != (cfstringStruct *)0x0) {
                pcVar10 = pcVar5;
              }
              IVar4 = _objc_msgSend(param_3,"containsString:",pcVar10);
              uVar6 = 0;
              iVar7 = 0;
              lVar8 = 0;
              if ((int)IVar4 == 0) {
                bVar9 = 0x56;
                do {
                  bVar3 = (&DAT_000644b5)[lVar8];
                  uVar2 = uVar6 ^ 0x20aa716c ^ (uVar6 ^ 0x20aa716c) << 0xd;
                  uVar2 = uVar2 ^ uVar2 >> 0x11;
                  iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                  local_170[lVar8] =
                       bVar9 ^ (byte)iVar1 ^ bVar3 ^
                       (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                       (byte)((uint)iVar1 >> 0x18);
                  lVar8 = lVar8 + 1;
                  iVar7 = iVar7 + -0x5a5a5a5b;
                  uVar6 = uVar6 + 0x9e3779b9;
                  bVar9 = bVar3;
                } while (lVar8 != 0x12);
                local_170[0x12] = 0;
                IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
                pcVar5 = (cfstringStruct *)
                         NSString::initWithBytes_length_encoding_
                                   (IVar4,"initWithBytes:length:encoding:",local_170,0x12,4);
                pcVar10 = &cf___;
                if (pcVar5 != (cfstringStruct *)0x0) {
                  pcVar10 = pcVar5;
                }
              }
              else {
                bVar9 = 0xfb;
                do {
                  bVar3 = (&DAT_00064621)[lVar8];
                  uVar2 = uVar6 ^ 0x130134c1 ^ (uVar6 ^ 0x130134c1) << 0xd;
                  uVar2 = uVar2 ^ uVar2 >> 0x11;
                  iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                  local_170[lVar8] =
                       bVar9 ^ (byte)iVar1 ^ bVar3 ^
                       (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                       (byte)((uint)iVar1 >> 0x18);
                  lVar8 = lVar8 + 1;
                  iVar7 = iVar7 + -0x5a5a5a5b;
                  uVar6 = uVar6 + 0x9e3779b9;
                  bVar9 = bVar3;
                } while (lVar8 != 0x12);
                local_170[0x12] = 0;
                IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
                pcVar5 = (cfstringStruct *)
                         NSString::initWithBytes_length_encoding_
                                   (IVar4,"initWithBytes:length:encoding:",local_170,0x12,4);
                pcVar10 = &cf___;
                if (pcVar5 != (cfstringStruct *)0x0) {
                  pcVar10 = pcVar5;
                }
              }
            }
            else {
              bVar9 = 0x11;
              do {
                bVar3 = (&DAT_000645fe)[lVar8];
                uVar2 = uVar6 ^ 0xc69fae2b ^ (uVar6 ^ 0xc69fae2b) << 0xd;
                uVar2 = uVar2 ^ uVar2 >> 0x11;
                iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                local_170[lVar8] =
                     bVar9 ^ (byte)iVar1 ^ bVar3 ^
                     (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                     (byte)((uint)iVar1 >> 0x18);
                lVar8 = lVar8 + 1;
                iVar7 = iVar7 + -0x5a5a5a5b;
                uVar6 = uVar6 + 0x9e3779b9;
                bVar9 = bVar3;
              } while (lVar8 != 0x15);
              local_170[0x15] = 0;
              IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
              pcVar5 = (cfstringStruct *)
                       NSString::initWithBytes_length_encoding_
                                 (IVar4,"initWithBytes:length:encoding:",local_170,0x15,4);
              pcVar10 = &cf___;
              if (pcVar5 != (cfstringStruct *)0x0) {
                pcVar10 = pcVar5;
              }
            }
          }
          else {
            bVar9 = 0xe3;
            do {
              bVar3 = (&DAT_000645d9)[lVar8];
              uVar2 = uVar6 ^ 0x649e4bd9 ^ (uVar6 ^ 0x649e4bd9) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
              local_170[lVar8] =
                   bVar9 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar8 = lVar8 + 1;
              iVar7 = iVar7 + -0x5a5a5a5b;
              uVar6 = uVar6 + 0x9e3779b9;
              bVar9 = bVar3;
            } while (lVar8 != 0x21);
            local_170[0x21] = 0;
            IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
            pcVar5 = (cfstringStruct *)
                     NSString::initWithBytes_length_encoding_
                               (IVar4,"initWithBytes:length:encoding:",local_170,0x21,4);
            pcVar10 = &cf___;
            if (pcVar5 != (cfstringStruct *)0x0) {
              pcVar10 = pcVar5;
            }
          }
        }
        else {
          bVar9 = 0xb6;
          do {
            bVar3 = (&DAT_00064507)[lVar8];
            uVar2 = uVar6 ^ 0xe9b6728c ^ (uVar6 ^ 0xe9b6728c) << 0xd;
            uVar2 = uVar2 ^ uVar2 >> 0x11;
            iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
            local_170[lVar8] =
                 bVar9 ^ (byte)iVar1 ^ bVar3 ^
                 (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                 (byte)((uint)iVar1 >> 0x18);
            lVar8 = lVar8 + 1;
            iVar7 = iVar7 + -0x5a5a5a5b;
            uVar6 = uVar6 + 0x9e3779b9;
            bVar9 = bVar3;
          } while (lVar8 != 0x15);
          local_170[0x15] = 0;
          IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
          pcVar5 = (cfstringStruct *)
                   NSString::initWithBytes_length_encoding_
                             (IVar4,"initWithBytes:length:encoding:",local_170,0x15,4);
          pcVar10 = &cf___;
          if (pcVar5 != (cfstringStruct *)0x0) {
            pcVar10 = pcVar5;
          }
        }
      }
      else {
        bVar9 = 0x5f;
        do {
          bVar3 = (&DAT_000645af)[lVar8];
          uVar2 = uVar6 ^ 0xc935fc65 ^ (uVar6 ^ 0xc935fc65) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
          local_170[lVar8] =
               bVar9 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar8 = lVar8 + 1;
          iVar7 = iVar7 + -0x5a5a5a5b;
          uVar6 = uVar6 + 0x9e3779b9;
          bVar9 = bVar3;
        } while (lVar8 != 0x12);
        local_170[0x12] = 0;
        IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar5 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar4,"initWithBytes:length:encoding:",local_170,0x12,4);
        pcVar10 = &cf___;
        if (pcVar5 != (cfstringStruct *)0x0) {
          pcVar10 = pcVar5;
        }
      }
    }
    else {
      bVar9 = 0x22;
      do {
        bVar3 = (&DAT_00064573)[lVar8];
        uVar2 = uVar6 ^ 0xd080c18 ^ (uVar6 ^ 0xd080c18) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
        local_170[lVar8] =
             bVar9 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar8 = lVar8 + 1;
        iVar7 = iVar7 + -0x5a5a5a5b;
        uVar6 = uVar6 + 0x9e3779b9;
        bVar9 = bVar3;
      } while (lVar8 != 0x2d);
      local_143 = 0;
      IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar5 = (cfstringStruct *)
               NSString::initWithBytes_length_encoding_
                         (IVar4,"initWithBytes:length:encoding:",local_170,0x2d,4);
      pcVar10 = &cf___;
      if (pcVar5 != (cfstringStruct *)0x0) {
        pcVar10 = pcVar5;
      }
    }
  }
  else {
    bVar9 = 0x3d;
    do {
      bVar3 = (&DAT_00064539)[lVar8];
      uVar2 = uVar6 ^ 0xf5d10d07 ^ (uVar6 ^ 0xf5d10d07) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
      local_170[lVar8] =
           bVar9 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar8 = lVar8 + 1;
      iVar7 = iVar7 + -0x5a5a5a5b;
      uVar6 = uVar6 + 0x9e3779b9;
      bVar9 = bVar3;
    } while (lVar8 != 0x1e);
    local_170[0x1e] = 0;
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar5 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar4,"initWithBytes:length:encoding:",local_170,0x1e,4);
    pcVar10 = &cf___;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar10 = pcVar5;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_70) {
    ___stack_chk_fail(0);
  }
  return pcVar10;
}

// ===== K9xQ2nWp::f2p: @ 00016244 =====
/* Function Stack Size: 0x18 bytes */

cfstringStruct * K9xQ2nWp::f2p_(undefined8 param_1,undefined8 param_2,ID param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  ID IVar4;
  cfstringStruct *pcVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  byte bVar9;
  cfstringStruct *pcVar10;
  byte local_170 [30];
  undefined1 local_152;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  uVar6 = 0;
  iVar7 = 0;
  lVar8 = 0;
  bVar9 = 0xfc;
  do {
    bVar3 = (&DAT_00064637)[lVar8];
    uVar2 = uVar6 ^ 0x727f3c6 ^ (uVar6 ^ 0x727f3c6) << 0xd;
    uVar2 = uVar2 ^ uVar2 >> 0x11;
    iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
    local_170[lVar8] =
         bVar9 ^ (byte)iVar1 ^ bVar3 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar8 = lVar8 + 1;
    iVar7 = iVar7 + -0x5a5a5a5b;
    uVar6 = uVar6 + 0x9e3779b9;
    bVar9 = bVar3;
  } while (lVar8 != 0x11);
  local_170[0x11] = 0;
  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar5 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar4,"initWithBytes:length:encoding:",local_170,0x11,4);
  pcVar10 = &cf___;
  if (pcVar5 != (cfstringStruct *)0x0) {
    pcVar10 = pcVar5;
  }
  IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
  uVar6 = 0;
  iVar7 = 0;
  lVar8 = 0;
  if ((int)IVar4 == 0) {
    bVar9 = 0xf5;
    do {
      bVar3 = (&DAT_00064665)[lVar8];
      uVar2 = uVar6 ^ 0x6d85acf ^ (uVar6 ^ 0x6d85acf) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
      local_170[lVar8] =
           bVar9 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar8 = lVar8 + 1;
      iVar7 = iVar7 + -0x5a5a5a5b;
      uVar6 = uVar6 + 0x9e3779b9;
      bVar9 = bVar3;
    } while (lVar8 != 0x10);
    local_170[0x10] = 0;
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar5 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar4,"initWithBytes:length:encoding:",local_170,0x10,4);
    pcVar10 = &cf___;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar10 = pcVar5;
    }
    IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
    uVar6 = 0;
    iVar7 = 0;
    lVar8 = 0;
    if ((int)IVar4 == 0) {
      bVar9 = 0xa8;
      do {
        bVar3 = (&DAT_00064692)[lVar8];
        uVar2 = uVar6 ^ 0x45718592 ^ (uVar6 ^ 0x45718592) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
        local_170[lVar8] =
             bVar9 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar8 = lVar8 + 1;
        iVar7 = iVar7 + -0x5a5a5a5b;
        uVar6 = uVar6 + 0x9e3779b9;
        bVar9 = bVar3;
      } while (lVar8 != 0x10);
      local_170[0x10] = 0;
      IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar5 = (cfstringStruct *)
               NSString::initWithBytes_length_encoding_
                         (IVar4,"initWithBytes:length:encoding:",local_170,0x10,4);
      pcVar10 = &cf___;
      if (pcVar5 != (cfstringStruct *)0x0) {
        pcVar10 = pcVar5;
      }
      IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
      uVar6 = 0;
      iVar7 = 0;
      lVar8 = 0;
      if ((int)IVar4 == 0) {
        bVar9 = 0xde;
        do {
          bVar3 = (&DAT_000646c5)[lVar8];
          uVar2 = uVar6 ^ 0x3a3173e4 ^ (uVar6 ^ 0x3a3173e4) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
          local_170[lVar8] =
               bVar9 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar8 = lVar8 + 1;
          iVar7 = iVar7 + -0x5a5a5a5b;
          uVar6 = uVar6 + 0x9e3779b9;
          bVar9 = bVar3;
        } while (lVar8 != 0xf);
        local_170[0xf] = 0;
        IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar5 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar4,"initWithBytes:length:encoding:",local_170,0xf,4);
        pcVar10 = &cf___;
        if (pcVar5 != (cfstringStruct *)0x0) {
          pcVar10 = pcVar5;
        }
        IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
        uVar6 = 0;
        iVar7 = 0;
        lVar8 = 0;
        if ((int)IVar4 == 0) {
          bVar9 = 0xd;
          do {
            bVar3 = (&DAT_000646f3)[lVar8];
            uVar2 = uVar6 ^ 0x1065db37 ^ (uVar6 ^ 0x1065db37) << 0xd;
            uVar2 = uVar2 ^ uVar2 >> 0x11;
            iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
            local_170[lVar8] =
                 bVar9 ^ (byte)iVar1 ^ bVar3 ^
                 (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                 (byte)((uint)iVar1 >> 0x18);
            lVar8 = lVar8 + 1;
            iVar7 = iVar7 + -0x5a5a5a5b;
            uVar6 = uVar6 + 0x9e3779b9;
            bVar9 = bVar3;
          } while (lVar8 != 0x12);
          local_170[0x12] = 0;
          IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
          pcVar5 = (cfstringStruct *)
                   NSString::initWithBytes_length_encoding_
                             (IVar4,"initWithBytes:length:encoding:",local_170,0x12,4);
          pcVar10 = &cf___;
          if (pcVar5 != (cfstringStruct *)0x0) {
            pcVar10 = pcVar5;
          }
          IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
          uVar6 = 0;
          iVar7 = 0;
          lVar8 = 0;
          if ((int)IVar4 == 0) {
            bVar9 = 6;
            do {
              bVar3 = (&DAT_000644d6)[lVar8];
              uVar2 = uVar6 ^ 0xa7a1853c ^ (uVar6 ^ 0xa7a1853c) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
              local_170[lVar8] =
                   bVar9 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar8 = lVar8 + 1;
              iVar7 = iVar7 + -0x5a5a5a5b;
              uVar6 = uVar6 + 0x9e3779b9;
              bVar9 = bVar3;
            } while (lVar8 != 0xd);
            local_170[0xd] = 0;
            IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
            pcVar5 = (cfstringStruct *)
                     NSString::initWithBytes_length_encoding_
                               (IVar4,"initWithBytes:length:encoding:",local_170,0xd,4);
            pcVar10 = &cf___;
            if (pcVar5 != (cfstringStruct *)0x0) {
              pcVar10 = pcVar5;
            }
            IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
            uVar6 = 0;
            iVar7 = 0;
            lVar8 = 0;
            if ((int)IVar4 == 0) {
              bVar9 = 0xd0;
              do {
                bVar3 = (&DAT_00064735)[lVar8];
                uVar2 = uVar6 ^ 0xa79c07ea ^ (uVar6 ^ 0xa79c07ea) << 0xd;
                uVar2 = uVar2 ^ uVar2 >> 0x11;
                iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                local_170[lVar8] =
                     bVar9 ^ (byte)iVar1 ^ bVar3 ^
                     (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                     (byte)((uint)iVar1 >> 0x18);
                lVar8 = lVar8 + 1;
                iVar7 = iVar7 + -0x5a5a5a5b;
                uVar6 = uVar6 + 0x9e3779b9;
                bVar9 = bVar3;
              } while (lVar8 != 0x11);
              local_170[0x11] = 0;
              IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
              pcVar5 = (cfstringStruct *)
                       NSString::initWithBytes_length_encoding_
                                 (IVar4,"initWithBytes:length:encoding:",local_170,0x11,4);
              pcVar10 = &cf___;
              if (pcVar5 != (cfstringStruct *)0x0) {
                pcVar10 = pcVar5;
              }
              IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
              uVar6 = 0;
              iVar7 = 0;
              lVar8 = 0;
              if ((int)IVar4 == 0) {
                bVar9 = 0x3f;
                do {
                  bVar3 = (&DAT_0006475a)[lVar8];
                  uVar2 = uVar6 ^ 0x8ece2405 ^ (uVar6 ^ 0x8ece2405) << 0xd;
                  uVar2 = uVar2 ^ uVar2 >> 0x11;
                  iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                  local_170[lVar8] =
                       bVar9 ^ (byte)iVar1 ^ bVar3 ^
                       (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                       (byte)((uint)iVar1 >> 0x18);
                  lVar8 = lVar8 + 1;
                  iVar7 = iVar7 + -0x5a5a5a5b;
                  uVar6 = uVar6 + 0x9e3779b9;
                  bVar9 = bVar3;
                } while (lVar8 != 0x1b);
                local_170[0x1b] = 0;
                IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
                pcVar5 = (cfstringStruct *)
                         NSString::initWithBytes_length_encoding_
                                   (IVar4,"initWithBytes:length:encoding:",local_170,0x1b,4);
                pcVar10 = &cf___;
                if (pcVar5 != (cfstringStruct *)0x0) {
                  pcVar10 = pcVar5;
                }
                IVar4 = _objc_msgSend(param_3,"isEqualToString:",pcVar10);
                uVar6 = 0;
                iVar7 = 0;
                lVar8 = 0;
                bVar9 = 0x6e;
                if ((int)IVar4 == 0) {
                  do {
                    bVar3 = (&DAT_00064779)[lVar8];
                    uVar2 = uVar6 ^ 0xc6397d54 ^ (uVar6 ^ 0xc6397d54) << 0xd;
                    uVar2 = uVar2 ^ uVar2 >> 0x11;
                    iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                    local_170[lVar8] =
                         bVar9 ^ (byte)iVar1 ^ bVar3 ^
                         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                         (byte)((uint)iVar1 >> 0x18);
                    lVar8 = lVar8 + 1;
                    iVar7 = iVar7 + -0x5a5a5a5b;
                    uVar6 = uVar6 + 0x9e3779b9;
                    bVar9 = bVar3;
                  } while (lVar8 != 0x1e);
                  local_152 = 0;
                  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
                  pcVar5 = (cfstringStruct *)
                           NSString::initWithBytes_length_encoding_
                                     (IVar4,"initWithBytes:length:encoding:",local_170,0x1e,4);
                  pcVar10 = &cf___;
                  if (pcVar5 != (cfstringStruct *)0x0) {
                    pcVar10 = pcVar5;
                  }
                }
                else {
                  do {
                    bVar3 = (&DAT_00064779)[lVar8];
                    uVar2 = uVar6 ^ 0xc6397d54 ^ (uVar6 ^ 0xc6397d54) << 0xd;
                    uVar2 = uVar2 ^ uVar2 >> 0x11;
                    iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                    local_170[lVar8] =
                         bVar9 ^ (byte)iVar1 ^ bVar3 ^
                         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                         (byte)((uint)iVar1 >> 0x18);
                    lVar8 = lVar8 + 1;
                    iVar7 = iVar7 + -0x5a5a5a5b;
                    uVar6 = uVar6 + 0x9e3779b9;
                    bVar9 = bVar3;
                  } while (lVar8 != 0x1e);
                  local_152 = 0;
                  IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
                  pcVar5 = (cfstringStruct *)
                           NSString::initWithBytes_length_encoding_
                                     (IVar4,"initWithBytes:length:encoding:",local_170,0x1e,4);
                  pcVar10 = &cf___;
                  if (pcVar5 != (cfstringStruct *)0x0) {
                    pcVar10 = pcVar5;
                  }
                }
              }
              else {
                bVar9 = 0xc6;
                do {
                  bVar3 = (&DAT_0006474a)[lVar8];
                  uVar2 = uVar6 ^ 0x2798c4fc ^ (uVar6 ^ 0x2798c4fc) << 0xd;
                  uVar2 = uVar2 ^ uVar2 >> 0x11;
                  iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                  local_170[lVar8] =
                       bVar9 ^ (byte)iVar1 ^ bVar3 ^
                       (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                       (byte)((uint)iVar1 >> 0x18);
                  lVar8 = lVar8 + 1;
                  iVar7 = iVar7 + -0x5a5a5a5b;
                  uVar6 = uVar6 + 0x9e3779b9;
                  bVar9 = bVar3;
                } while (lVar8 != 0xc);
                local_170[0xc] = 0;
                IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
                pcVar5 = (cfstringStruct *)
                         NSString::initWithBytes_length_encoding_
                                   (IVar4,"initWithBytes:length:encoding:",local_170,0xc,4);
                pcVar10 = &cf___;
                if (pcVar5 != (cfstringStruct *)0x0) {
                  pcVar10 = pcVar5;
                }
              }
            }
            else {
              bVar9 = 0x39;
              do {
                bVar3 = (&DAT_0006471f)[lVar8];
                uVar2 = uVar6 ^ 0xd19ee203 ^ (uVar6 ^ 0xd19ee203) << 0xd;
                uVar2 = uVar2 ^ uVar2 >> 0x11;
                iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
                local_170[lVar8] =
                     bVar9 ^ (byte)iVar1 ^ bVar3 ^
                     (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                     (byte)((uint)iVar1 >> 0x18);
                lVar8 = lVar8 + 1;
                iVar7 = iVar7 + -0x5a5a5a5b;
                uVar6 = uVar6 + 0x9e3779b9;
                bVar9 = bVar3;
              } while (lVar8 != 0x12);
              local_170[0x12] = 0;
              IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
              pcVar5 = (cfstringStruct *)
                       NSString::initWithBytes_length_encoding_
                                 (IVar4,"initWithBytes:length:encoding:",local_170,0x12,4);
              pcVar10 = &cf___;
              if (pcVar5 != (cfstringStruct *)0x0) {
                pcVar10 = pcVar5;
              }
            }
          }
          else {
            bVar9 = 0xa3;
            do {
              bVar3 = (&DAT_00064709)[lVar8];
              uVar2 = uVar6 ^ 0x4920ad99 ^ (uVar6 ^ 0x4920ad99) << 0xd;
              uVar2 = uVar2 ^ uVar2 >> 0x11;
              iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
              local_170[lVar8] =
                   bVar9 ^ (byte)iVar1 ^ bVar3 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar8 = lVar8 + 1;
              iVar7 = iVar7 + -0x5a5a5a5b;
              uVar6 = uVar6 + 0x9e3779b9;
              bVar9 = bVar3;
            } while (lVar8 != 0x12);
            local_170[0x12] = 0;
            IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
            pcVar5 = (cfstringStruct *)
                     NSString::initWithBytes_length_encoding_
                               (IVar4,"initWithBytes:length:encoding:",local_170,0x12,4);
            pcVar10 = &cf___;
            if (pcVar5 != (cfstringStruct *)0x0) {
              pcVar10 = pcVar5;
            }
          }
        }
        else {
          bVar9 = 0x30;
          do {
            bVar3 = (&DAT_000646d8)[lVar8];
            uVar2 = uVar6 ^ 0x2752580a ^ (uVar6 ^ 0x2752580a) << 0xd;
            uVar2 = uVar2 ^ uVar2 >> 0x11;
            iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
            local_170[lVar8] =
                 bVar9 ^ (byte)iVar1 ^ bVar3 ^
                 (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                 (byte)((uint)iVar1 >> 0x18);
            lVar8 = lVar8 + 1;
            iVar7 = iVar7 + -0x5a5a5a5b;
            uVar6 = uVar6 + 0x9e3779b9;
            bVar9 = bVar3;
          } while (lVar8 != 0x17);
          local_170[0x17] = 0;
          IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
          pcVar5 = (cfstringStruct *)
                   NSString::initWithBytes_length_encoding_
                             (IVar4,"initWithBytes:length:encoding:",local_170,0x17,4);
          pcVar10 = &cf___;
          if (pcVar5 != (cfstringStruct *)0x0) {
            pcVar10 = pcVar5;
          }
        }
      }
      else {
        bVar9 = 0xfa;
        do {
          bVar3 = (&DAT_000646a6)[lVar8];
          uVar2 = uVar6 ^ 0x8ee4ebc0 ^ (uVar6 ^ 0x8ee4ebc0) << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
          local_170[lVar8] =
               bVar9 ^ (byte)iVar1 ^ bVar3 ^
               (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
          lVar8 = lVar8 + 1;
          iVar7 = iVar7 + -0x5a5a5a5b;
          uVar6 = uVar6 + 0x9e3779b9;
          bVar9 = bVar3;
        } while (lVar8 != 0x1b);
        local_170[0x1b] = 0;
        IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
        pcVar5 = (cfstringStruct *)
                 NSString::initWithBytes_length_encoding_
                           (IVar4,"initWithBytes:length:encoding:",local_170,0x1b,4);
        pcVar10 = &cf___;
        if (pcVar5 != (cfstringStruct *)0x0) {
          pcVar10 = pcVar5;
        }
      }
    }
    else {
      bVar9 = 0xa9;
      do {
        bVar3 = (&DAT_00064679)[lVar8];
        uVar2 = uVar6 ^ 0xda3e3593 ^ (uVar6 ^ 0xda3e3593) << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
        local_170[lVar8] =
             bVar9 ^ (byte)iVar1 ^ bVar3 ^
             (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
        lVar8 = lVar8 + 1;
        iVar7 = iVar7 + -0x5a5a5a5b;
        uVar6 = uVar6 + 0x9e3779b9;
        bVar9 = bVar3;
      } while (lVar8 != 0x15);
      local_170[0x15] = 0;
      IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
      pcVar5 = (cfstringStruct *)
               NSString::initWithBytes_length_encoding_
                         (IVar4,"initWithBytes:length:encoding:",local_170,0x15,4);
      pcVar10 = &cf___;
      if (pcVar5 != (cfstringStruct *)0x0) {
        pcVar10 = pcVar5;
      }
    }
  }
  else {
    bVar9 = 0x21;
    do {
      bVar3 = (&DAT_0006464c)[lVar8];
      uVar2 = uVar6 ^ 0x3800eb1b ^ (uVar6 ^ 0x3800eb1b) << 0xd;
      uVar2 = uVar2 ^ uVar2 >> 0x11;
      iVar1 = iVar7 + (uVar2 ^ uVar2 << 5);
      local_170[lVar8] =
           bVar9 ^ (byte)iVar1 ^ bVar3 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar8 = lVar8 + 1;
      iVar7 = iVar7 + -0x5a5a5a5b;
      uVar6 = uVar6 + 0x9e3779b9;
      bVar9 = bVar3;
    } while (lVar8 != 0x15);
    local_170[0x15] = 0;
    IVar4 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar5 = (cfstringStruct *)
             NSString::initWithBytes_length_encoding_
                       (IVar4,"initWithBytes:length:encoding:",local_170,0x15,4);
    pcVar10 = &cf___;
    if (pcVar5 != (cfstringStruct *)0x0) {
      pcVar10 = pcVar5;
    }
  }
  if (*(long *)PTR____stack_chk_guard_00068620 != local_70) {
    ___stack_chk_fail(0);
  }
  return pcVar10;
}

// ===== K9xQ2nWp::kOk: @ 00017774 =====
/* Function Stack Size: 0x18 bytes */

ID K9xQ2nWp::kOk_(undefined8 param_1,undefined8 param_2,ID param_3)

{
  ID IVar1;
  
  IVar1 = _objc_msgSend(param_3,"length");
  if ((IVar1 < 8) || (IVar1 = _objc_msgSend(param_3,"length"), 0x20 < IVar1)) {
    param_3 = 0;
  }
  else {
    IVar1 = NSCharacterSet::alphanumericCharacterSet
                      ((ID)&_OBJC_CLASS___NSCharacterSet,"alphanumericCharacterSet");
    IVar1 = NSCharacterSet::invertedSet(IVar1,"invertedSet");
    IVar1 = _objc_msgSend(param_3,"rangeOfCharacterFromSet:",IVar1);
    if (IVar1 != 0x7fffffffffffffff) {
      param_3 = 0;
    }
  }
  return param_3;
}

// ===== K9xQ2nWp::a2u @ 0001787c =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::a2u(void)

{
  return;
}

// ===== FUN_00017ddc @ 00017ddc =====
void FUN_00017ddc(long param_1)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  ID IVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  undefined *local_220;
  undefined8 local_218;
  code *local_210;
  undefined *puStack_208;
  ID local_200;
  undefined1 auStack_1f8 [8];
  undefined *local_1f0;
  undefined8 local_1e8;
  code *local_1e0;
  undefined *puStack_1d8;
  undefined1 auStack_1d0 [8];
  undefined4 local_1c8 [2];
  undefined *local_1c0;
  undefined8 local_1b8;
  code *local_1b0;
  undefined *puStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined **local_188;
  byte local_180 [21];
  undefined1 local_16b;
  long local_80;
  
  local_80 = *(long *)PTR____stack_chk_guard_00068620;
  _objc_msgSend(*(ID *)(param_1 + 0x20),"d1x");
  NSString::stringWithUTF8String_((ID)&_OBJC_CLASS___NSString,"stringWithUTF8String:");
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  bVar11 = 0x7f;
  do {
    bVar4 = (&DAT_0006479b)[lVar10];
    local_188 = &PTR_DAT_0076abe0;
    local_190 = 0xa5e20c77;
    local_194 = 0x4d19b8e1;
    local_1c8[0] = 0x7ce74f78;
    local_18c = 0x100386d7;
    uVar3 = uVar8 ^ 0xedfd1945 ^ (uVar8 ^ 0xedfd1945) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_180[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 10);
  local_180[10] = 0;
  IVar5 = _objc_alloc();
  pcVar6 = (cfstringStruct *)_objc_msgSend(IVar5,"initWithBytes:length:encoding:",local_180,10,4);
  pcVar2 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar6;
  }
  NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",pcVar2);
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  bVar11 = 0x38;
  do {
    bVar4 = (&DAT_000647a9)[lVar10];
    local_188 = &PTR_DAT_0076abe0;
    local_190 = 0xa5e20c77;
    local_194 = 0x4d19b8e1;
    local_1c8[0] = 0x7ce74f78;
    local_18c = 0x100386d7;
    uVar3 = uVar8 ^ 0x773f6502 ^ (uVar8 ^ 0x773f6502) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_180[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 0x15);
  local_16b = 0;
  IVar5 = _objc_alloc(&_OBJC_CLASS___NSString);
  NSString::initWithBytes_length_encoding_(IVar5,"initWithBytes:length:encoding:",local_180,0x15,4);
  IVar5 = NSString::stringWithFormat_((ID)&_OBJC_CLASS___NSString,"stringWithFormat:",&cf_____);
  IVar7 = _objc_msgSend(*(ID *)(param_1 + 0x20),"t0n");
  IVar5 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                    ((ID)&_OBJC_CLASS___UIAlertController,
                     "alertControllerWithTitle:message:preferredStyle:",IVar7,IVar5,1);
  local_1c0 = PTR___NSConcreteStackBlock_000685f0;
  local_1b8 = 0xc2000000;
  local_1b0 = FUN_00018710;
  puStack_1a8 = &DAT_00068cc0;
  local_1a0 = *(undefined8 *)(param_1 + 0x20);
  UIAlertController::addTextFieldWithConfigurationHandler_
            (IVar5,"addTextFieldWithConfigurationHandler:",&local_1c0);
  _objc_initWeak(local_1c8,*(undefined8 *)(param_1 + 0x20));
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  bVar11 = 0xa8;
  do {
    bVar4 = (&DAT_000647cc)[lVar10];
    local_188 = &PTR_DAT_0076abe0;
    local_194 = 0xa5e20c77;
    local_198 = 0x4d19b8e1;
    local_18c = 0x7ce74f78;
    local_190 = 0x100386d7;
    uVar3 = uVar8 ^ 0x6ade1792 ^ (uVar8 ^ 0x6ade1792) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_180[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 6);
  local_180[6] = 0;
  IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar7,"initWithBytes:length:encoding:",local_180,6,4);
  pcVar2 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar6;
  }
  local_1f0 = PTR___NSConcreteStackBlock_000685f0;
  local_1e8 = 0xc2000000;
  local_1e0 = FUN_00018a28;
  puStack_1d8 = &DAT_00068c60;
  _objc_copyWeak(auStack_1d0,local_1c8);
  IVar7 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)&_OBJC_CLASS___UIAlertAction,"actionWithTitle:style:handler:",pcVar2,0,
                     &local_1f0);
  UIAlertController::addAction_(IVar5,"addAction:",IVar7);
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  bVar11 = 0x9b;
  do {
    bVar4 = (&DAT_000647d6)[lVar10];
    local_188 = &PTR_DAT_0076abe0;
    local_194 = 0xa5e20c77;
    local_198 = 0x4d19b8e1;
    local_18c = 0x7ce74f78;
    local_190 = 0x100386d7;
    uVar3 = uVar8 ^ 0x5dd501a1 ^ (uVar8 ^ 0x5dd501a1) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_180[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 6);
  local_180[6] = 0;
  IVar7 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar7,"initWithBytes:length:encoding:",local_180,6,4);
  pcVar2 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar6;
  }
  local_220 = PTR___NSConcreteStackBlock_000685f0;
  local_218 = 0xc2000000;
  local_210 = FUN_00018a78;
  puStack_208 = &DAT_00068cf0;
  local_200 = IVar5;
  _objc_copyWeak(auStack_1f8,local_1c8);
  IVar7 = UIAlertAction::actionWithTitle_style_handler_
                    ((ID)&_OBJC_CLASS___UIAlertAction,"actionWithTitle:style:handler:",pcVar2,0,
                     &local_220);
  UIAlertController::addAction_(IVar5,"addAction:",IVar7);
  UIAlertController::setPreferredAction_(IVar5,"setPreferredAction:",IVar7);
  _objc_msgSend(*(ID *)(param_1 + 0x20),"setBS:",1);
  _objc_msgSend(*(ID *)(param_1 + 0x20),"w8p:",IVar5);
  _objc_destroyWeak(auStack_1f8);
  _objc_destroyWeak(auStack_1d0);
  _objc_destroyWeak(local_1c8);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_80) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00018710 @ 00018710 =====
void FUN_00018710(long param_1,ID param_2)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  ID self;
  cfstringStruct *pcVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  byte local_148 [6];
  undefined1 local_142;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_00068620;
  uVar7 = 0;
  iVar8 = 0;
  lVar9 = 0;
  bVar6 = 0xf5;
  do {
    bVar4 = (&DAT_000647c2)[lVar9];
    uVar3 = uVar7 ^ 0x3a0e0bcf ^ (uVar7 ^ 0x3a0e0bcf) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar8 + (uVar3 ^ uVar3 << 5);
    local_148[lVar9] =
         bVar6 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar9 = lVar9 + 1;
    iVar8 = iVar8 + -0x5a5a5a5b;
    uVar7 = uVar7 + 0x9e3779b9;
    bVar6 = bVar4;
  } while (lVar9 != 6);
  local_142 = 0;
  self = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar5 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (self,"initWithBytes:length:encoding:",local_148,6,4);
  pcVar2 = &cf___;
  if (pcVar5 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar5;
  }
  _objc_msgSend(param_2,"setPlaceholder:",pcVar2);
  _objc_msgSend(param_2,"setText:",&cf___);
  _objc_msgSend(param_2,"setDelegate:",*(undefined8 *)(param_1 + 0x20));
  _objc_msgSend(param_2,"setReturnKeyType:",9);
  _objc_msgSend(param_2,"setKeyboardType:",1);
  _objc_msgSend(param_2,"setKeyboardAppearance:",0);
  _objc_msgSend(param_2,"setTextContentType:",
                *(undefined8 *)PTR__UITextContentTypeOneTimeCode_000683d0);
  _objc_msgSend(param_2,"setAutocapitalizationType:",0);
  _objc_msgSend(param_2,"setAutocorrectionType:",1);
  _objc_msgSend(param_2,"setSpellCheckingType:",1);
  _objc_msgSend(param_2,"setSmartQuotesType:",1);
  _objc_msgSend(param_2,"setSmartDashesType:",1);
  _objc_msgSend(param_2,"setSmartInsertDeleteType:",1);
  _objc_msgSend(param_2,"setClearButtonMode:",1);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_48) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== FUN_00018a28 @ 00018a28 =====
undefined8 FUN_00018a28(long param_1)

{
  _objc_msgSend(*(ID *)(param_1 + 0x20),"c6s");
  return 0;
}

// ===== FUN_00018a78 @ 00018a78 =====
undefined8 FUN_00018a78(long param_1)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = _objc_msgSend(*(ID *)(param_1 + 0x20),"textFields");
  IVar1 = _objc_msgSend(IVar1,"firstObject");
  IVar1 = _objc_msgSend(IVar1,"text");
  IVar2 = NSCharacterSet::whitespaceAndNewlineCharacterSet
                    ((ID)&_OBJC_CLASS___NSCharacterSet,"whitespaceAndNewlineCharacterSet");
  IVar1 = _objc_msgSend(IVar1,"stringByTrimmingCharactersInSet:",IVar2);
  _objc_msgSend(*(ID *)(param_1 + 0x28),"p4n:",IVar1);
  return 0;
}

// ===== K9xQ2nWp::c6s @ 00018bb0 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::c6s(undefined8 param_1)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  ID IVar5;
  cfstringStruct *pcVar6;
  cfstringStruct *pcVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  byte bVar11;
  byte local_170 [15];
  undefined1 local_161;
  long local_70;
  
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  bVar11 = 0x18;
  do {
    bVar4 = (&DAT_000647e0)[lVar10];
    uVar3 = uVar8 ^ 0xd53bc222 ^ (uVar8 ^ 0xd53bc222) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_170[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 0xb);
  local_170[0xb] = 0;
  IVar5 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar5,"initWithBytes:length:encoding:",local_170,0xb,4);
  pcVar2 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar6;
  }
  IVar5 = UIPasteboard::generalPasteboard((ID)&_OBJC_CLASS___UIPasteboard,"generalPasteboard");
  UIPasteboard::setString_(IVar5,"setString:",pcVar2);
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  bVar11 = 0x52;
  do {
    bVar4 = (&DAT_000647ef)[lVar10];
    uVar3 = uVar8 ^ 0xdb529568 ^ (uVar8 ^ 0xdb529568) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_170[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 0xf);
  local_161 = 0;
  IVar5 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar6 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar5,"initWithBytes:length:encoding:",local_170,0xf,4);
  pcVar2 = &cf___;
  if (pcVar6 != (cfstringStruct *)0x0) {
    pcVar2 = pcVar6;
  }
  uVar8 = 0;
  iVar9 = 0;
  lVar10 = 0;
  bVar11 = 0x18;
  do {
    bVar4 = (&DAT_000647e0)[lVar10];
    uVar3 = uVar8 ^ 0xd53bc222 ^ (uVar8 ^ 0xd53bc222) << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    iVar1 = iVar9 + (uVar3 ^ uVar3 << 5);
    local_170[lVar10] =
         bVar11 ^ (byte)iVar1 ^ bVar4 ^
         (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
    lVar10 = lVar10 + 1;
    iVar9 = iVar9 + -0x5a5a5a5b;
    uVar8 = uVar8 + 0x9e3779b9;
    bVar11 = bVar4;
  } while (lVar10 != 0xb);
  local_170[0xb] = 0;
  IVar5 = _objc_alloc(&_OBJC_CLASS___NSString);
  pcVar7 = (cfstringStruct *)
           NSString::initWithBytes_length_encoding_
                     (IVar5,"initWithBytes:length:encoding:",local_170,0xb,4);
  pcVar6 = &cf___;
  if (pcVar7 != (cfstringStruct *)0x0) {
    pcVar6 = pcVar7;
  }
  e9k_m_r_(param_1,"e9k:m:r:",pcVar2,pcVar6,1);
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== K9xQ2nWp::p4n: @ 00019060 =====
/* Function Stack Size: 0x18 bytes */

void K9xQ2nWp::p4n_(long param_1,undefined8 param_2,ID param_3)

{
  int iVar1;
  cfstringStruct *pcVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  byte bVar8;
  char cVar9;
  size_t sVar10;
  ID IVar11;
  cfstringStruct *pcVar12;
  cfstringStruct *pcVar13;
  uint uVar14;
  int iVar15;
  long lVar16;
  ulong uVar17;
  byte local_170 [33];
  undefined1 local_14f;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_00068620;
  bVar8 = bSub(param_1);
  if ((bVar8 & 1) == 0) {
    local_170[0] = 0x55;
    local_170[1] = 0x7e;
    local_170[2] = 0x1c;
    local_170[3] = 0xa9;
    sVar10 = _strlen(&DAT_00776318);
    if ((0xf < (uint)sVar10) && (cVar9 = bPkg(param_1), cVar9 != '\0')) {
      local_170[0] = 0x55;
      local_170[1] = 0x7e;
      local_170[2] = 0x1c;
      local_170[3] = 0xa9;
      sVar10 = _strlen(&DAT_00776318);
      uVar7 = DAT_00774bf0;
      uVar6 = DAT_00774be0;
      if (0xf < (uint)sVar10) {
        uVar17 = 0xcbf29ce484222325;
        sVar10 = _strlen(&DAT_00776318);
        pbVar5 = &DAT_00776318;
        for (; sVar10 != 0; sVar10 = sVar10 - 1) {
          uVar17 = (uVar17 ^ *pbVar5) * 0x100000001b3;
          pbVar5 = pbVar5 + 1;
        }
        if (((uVar6 != 0) && (uVar7 != 0)) &&
           ((uVar17 != 0 && (uVar17 ^ uVar6) == 0x5a17c0de) && uVar7 == uVar17)) {
          IVar11 = kOk_(param_1,"kOk:",param_3);
          if (IVar11 == 0) {
            a2u();
          }
          else {
            setBSub_(param_1,"setBSub:",1);
            NSDate::date((ID)&_OBJC_CLASS___NSDate,"date");
            setDL_();
            nTm();
            d1x(param_1);
            uVar14 = 0;
            iVar15 = 0;
            lVar16 = 0;
            bVar8 = 0x95;
            do {
              bVar4 = (&DAT_00064802)[lVar16];
              uVar3 = uVar14 ^ 0x1bba5baf ^ (uVar14 ^ 0x1bba5baf) << 0xd;
              uVar3 = uVar3 ^ uVar3 >> 0x11;
              iVar1 = iVar15 + (uVar3 ^ uVar3 << 5);
              local_170[lVar16] =
                   bVar8 ^ (byte)iVar1 ^ bVar4 ^
                   (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^
                   (byte)((uint)iVar1 >> 0x18);
              lVar16 = lVar16 + 1;
              iVar15 = iVar15 + -0x5a5a5a5b;
              uVar14 = uVar14 + 0x9e3779b9;
              bVar8 = bVar4;
            } while (lVar16 != 0x15);
            local_170[0x15] = 0;
            IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
            pcVar12 = (cfstringStruct *)
                      NSString::initWithBytes_length_encoding_
                                (IVar11,"initWithBytes:length:encoding:",local_170,0x15,4);
            pcVar2 = &cf___;
            if (pcVar12 != (cfstringStruct *)0x0) {
              pcVar2 = pcVar12;
            }
            l3v_(param_1,"l3v:",pcVar2);
            v3k_fromSave_();
          }
          goto LAB_000196d4;
        }
      }
    }
    FUN_00023b90();
    uVar14 = 0;
    iVar15 = 0;
    lVar16 = 0;
    bVar8 = 0x78;
    do {
      bVar4 = (&DAT_00064490)[lVar16];
      uVar3 = uVar14 ^ 0x784a4f42 ^ (uVar14 ^ 0x784a4f42) << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      iVar1 = iVar15 + (uVar3 ^ uVar3 << 5);
      local_170[lVar16] =
           bVar8 ^ (byte)iVar1 ^ bVar4 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar16 = lVar16 + 1;
      iVar15 = iVar15 + -0x5a5a5a5b;
      uVar14 = uVar14 + 0x9e3779b9;
      bVar8 = bVar4;
    } while (lVar16 != 0x21);
    local_14f = 0;
    IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar12 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar11,"initWithBytes:length:encoding:",local_170,0x21,4);
    pcVar2 = &cf___;
    if (pcVar12 != (cfstringStruct *)0x0) {
      pcVar2 = pcVar12;
    }
    uVar14 = 0;
    iVar15 = 0;
    lVar16 = 0;
    bVar8 = 0xa3;
    do {
      bVar4 = (&DAT_00064709)[lVar16];
      uVar3 = uVar14 ^ 0x4920ad99 ^ (uVar14 ^ 0x4920ad99) << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      iVar1 = iVar15 + (uVar3 ^ uVar3 << 5);
      local_170[lVar16] =
           bVar8 ^ (byte)iVar1 ^ bVar4 ^
           (byte)((uint)iVar1 >> 0x10) ^ (byte)((uint)iVar1 >> 8) ^ (byte)((uint)iVar1 >> 0x18);
      lVar16 = lVar16 + 1;
      iVar15 = iVar15 + -0x5a5a5a5b;
      uVar14 = uVar14 + 0x9e3779b9;
      bVar8 = bVar4;
    } while (lVar16 != 0x12);
    local_170[0x12] = 0;
    IVar11 = _objc_alloc(&_OBJC_CLASS___NSString);
    pcVar13 = (cfstringStruct *)
              NSString::initWithBytes_length_encoding_
                        (IVar11,"initWithBytes:length:encoding:",local_170,0x12,4);
    pcVar12 = &cf___;
    if (pcVar13 != (cfstringStruct *)0x0) {
      pcVar12 = pcVar13;
    }
    e9k_m_r_(param_1,"e9k:m:r:",pcVar2,pcVar12,0);
  }
LAB_000196d4:
  if (*(long *)PTR____stack_chk_guard_00068620 == local_70) {
    return;
  }
  ___stack_chk_fail(0);
}

// ===== K9xQ2nWp::r5y @ 0001978c =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::r5y(void)

{
  return;
}

// ===== K9xQ2nWp::textFieldShouldReturn: @ 000197e8 =====
/* Function Stack Size: 0x18 bytes */

undefined8 K9xQ2nWp::textFieldShouldReturn_(void)

{
  return 1;
}

// ===== K9xQ2nWp::k7i @ 000198e4 =====
/* Function Stack Size: 0x10 bytes */

void K9xQ2nWp::k7i(void)

{
  return;
}

