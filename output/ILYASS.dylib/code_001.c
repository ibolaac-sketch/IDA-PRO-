// ===== std::vector<ESPBox,std::allocator<ESPBox>>::vector[abi:nqe210106] @ 00004000 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::vector[abi:nqe210106]() */

vector<ESPBox,std::allocator<ESPBox>> * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  vector_abi_nqe210106_(this);
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::~vector[abi:nqe210106] @ 0000402c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::~vector[abi:nqe210106]() */

vector<ESPBox,std::allocator<ESPBox>> * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  ~vector_abi_nqe210106_(this);
  return this;
}


// ===== ValidatePointer @ 00004058 =====

/* ValidatePointer(unsigned long) */

bool ValidatePointer(ulong param_1)

{
  return 0x100000000 < param_1 && param_1 < 0x7fffffffffff;
}


// ===== ValidateFloat @ 000040a4 =====

/* ValidateFloat(float) */

bool ValidateFloat(float param_1)

{
  bool bVar1;
  ulong uVar2;
  float fVar3;
  
  uVar2 = std::__math::isnan_abi_nqe210106_(param_1);
  bVar1 = false;
  if ((uVar2 & 1) == 0) {
    uVar2 = std::__math::isinf_abi_nqe210106_(param_1);
    bVar1 = false;
    if ((uVar2 & 1) == 0) {
      fVar3 = (float)std::__math::fabs_abi_nqe210106_(param_1);
      bVar1 = fVar3 < 1e+06;
    }
  }
  return bVar1;
}


// ===== std::__math::isnan[abi:nqe210106] @ 0000411c =====

/* std::__math::isnan[abi:nqe210106](float) */

bool std::__math::isnan_abi_nqe210106_(float param_1)

{
  return 0x7f800000 < (uint)ABS(param_1);
}


// ===== std::__math::isinf[abi:nqe210106] @ 0000414c =====

/* std::__math::isinf[abi:nqe210106](float) */

bool std::__math::isinf_abi_nqe210106_(float param_1)

{
  return ABS(param_1) == INFINITY;
}


// ===== std::__math::fabs[abi:nqe210106] @ 0000417c =====

/* std::__math::fabs[abi:nqe210106](float) */

float std::__math::fabs_abi_nqe210106_(float param_1)

{
  return ABS(param_1);
}


// ===== ValidateViewMatrix @ 00004194 =====

/* ValidateViewMatrix(float*) */

undefined1 ValidateViewMatrix(float *param_1)

{
  ulong uVar1;
  int local_24;
  
  local_24 = 0;
  while( true ) {
    if (0xf < local_24) {
      return 1;
    }
    uVar1 = ValidateFloat(param_1[local_24]);
    if ((uVar1 & 1) == 0) break;
    local_24 = local_24 + 1;
  }
  return 0;
}


// ===== WorldToScreen @ 00004224 =====

/* WorldToScreen(Vector3, Vector2*, float*, int, int) */

bool WorldToScreen(float param_1,float param_2,float param_3,float *param_4,float *param_5,
                  int param_6,int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = param_5[1];
  fVar5 = param_5[5];
  fVar2 = param_5[9];
  fVar4 = param_5[0xd];
  fVar3 = param_5[7] * param_2 + param_1 * param_5[3] + param_3 * param_5[0xb] + param_5[0xf];
  if (0.01 <= fVar3) {
    *param_4 = ((float)param_6 / 2.0) *
               ((param_5[4] * param_2 + param_1 * *param_5 + param_3 * param_5[8] + param_5[0xc]) /
                fVar3 + 1.0);
    param_4[1] = ((float)param_7 / 2.0) *
                 (1.0 - (fVar5 * param_2 + param_1 * fVar1 + param_3 * fVar2 + fVar4) / fVar3);
  }
  return 0.01 <= fVar3;
}


// ===== UpdateGamePointers @ 000043b0 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* UpdateGamePointers() */

undefined1 UpdateGamePointers(void)

{
  ulong uVar1;
  lock_guard<std::mutex> alStack_c0 [8];
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88 [5];
  undefined1 local_59;
  float afStack_58 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  uVar1 = ValidatePointer(_g_UnityBase);
  if ((uVar1 & 1) == 0) {
    local_88[4] = 0;
    local_88[3] = 0;
    uVar1 = GetUnityBounds(local_88 + 4,local_88 + 3);
    if ((uVar1 & 1) != 0) {
      _g_UnityBase = local_88[4];
    }
  }
  uVar1 = ValidatePointer(_g_UnityBase);
  if ((uVar1 & 1) == 0) {
    local_59 = 0;
  }
  else {
    if (g_resolvedInitBaseAddr == 0) {
      local_88[2] = 0;
      local_88[1] = 0;
      uVar1 = GetUnityBounds(local_88 + 2,local_88 + 1);
      if ((uVar1 & 1) != 0) {
        g_resolvedInitBaseAddr = _g_UnityBase + 0x8ca88b4;
      }
    }
    local_88[0] = 0;
    uVar1 = PatternSafeRead(g_resolvedInitBaseAddr,local_88,8);
    if (((uVar1 & 1) == 0) || (uVar1 = ValidatePointer(local_88[0]), (uVar1 & 1) == 0)) {
      g_resolvedInitBaseAddr = 0;
      _g_InitBase = 0;
      local_59 = 0;
    }
    else {
      _g_InitBase = local_88[0];
      local_90 = 0;
      uVar1 = PatternSafeRead(local_88[0] + 0x5c,&local_90,8);
      if (((uVar1 & 1) == 0) || (uVar1 = ValidatePointer(local_90), (uVar1 & 1) == 0)) {
        _g_CurrentMatch = 0;
        local_59 = 0;
      }
      else {
        local_98 = 0;
        uVar1 = PatternSafeRead(local_90 + 0x50,&local_98,8);
        if (((uVar1 & 1) == 0) || (uVar1 = ValidatePointer(local_98), (uVar1 & 1) == 0)) {
          _g_CurrentMatch = 0;
          local_59 = 0;
        }
        else {
          _g_CurrentMatch = local_98;
          local_a0 = 0;
          uVar1 = PatternSafeRead(local_98 + 0x44,&local_a0,8);
          if (((uVar1 & 1) == 0) || (uVar1 = ValidatePointer(local_a0), (uVar1 & 1) == 0)) {
            _g_LocalPlayer = 0;
            local_59 = 0;
          }
          else {
            _g_LocalPlayer = local_a0;
            local_a8 = 0;
            uVar1 = PatternSafeRead(_g_CurrentMatch + 0x68,&local_a8,8);
            if (((uVar1 & 1) == 0) || (uVar1 = ValidatePointer(local_a8), (uVar1 & 1) == 0)) {
              _g_EntityList = 0;
              local_59 = 0;
            }
            else {
              _g_EntityList = local_a8;
              local_b0 = 0;
              local_b8 = 0;
              uVar1 = PatternSafeRead(_g_CurrentMatch + 900,&local_b0,8);
              if ((((uVar1 & 1) != 0) &&
                  (((uVar1 = ValidatePointer(local_b0), (uVar1 & 1) != 0 &&
                    (uVar1 = PatternSafeRead(local_b0 + 0x14,&local_b8,8), (uVar1 & 1) != 0)) &&
                   (uVar1 = ValidatePointer(local_b8), (uVar1 & 1) != 0)))) &&
                 ((uVar1 = PatternSafeRead(local_b8 + 0xbc,afStack_58,0x40), (uVar1 & 1) != 0 &&
                  (uVar1 = ValidateViewMatrix(afStack_58), (uVar1 & 1) != 0)))) {
                std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_
                          (alStack_c0,(mutex *)&_viewMutex);
                _memcpy(&_g_ViewMatrix,afStack_58,0x40);
                std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(alStack_c0);
              }
              local_59 = 1;
            }
          }
        }
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return local_59;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== std::lock_guard<std::mutex>::lock_guard[abi:nqe210106] @ 00004760 =====

/* std::lock_guard<std::mutex>::lock_guard[abi:nqe210106](std::mutex&) */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_(lock_guard<std::mutex> *this,mutex *param_1)

{
  lock_guard_abi_nqe210106_(this,param_1);
  return this;
}


// ===== std::lock_guard<std::mutex>::~lock_guard[abi:nqe210106] @ 00004794 =====

/* std::lock_guard<std::mutex>::~lock_guard[abi:nqe210106]() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(lock_guard<std::mutex> *this)

{
  ~lock_guard_abi_nqe210106_(this);
  return this;
}


// ===== ShowPipelineAlert @ 000047c0 =====

/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ShowPipelineAlert() */

void ShowPipelineAlert(void)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  _dispatch_async(PTR___dispatch_main_q_000e8028,&___block_literal_global);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}


// ===== ____Z17ShowPipelineAlertv_block_invoke @ 00004814 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ____Z17ShowPipelineAlertv_block_invoke(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  long lVar8;
  ulong local_2e8;
  ulong local_2e0;
  ulong local_270;
  ulong local_268;
  ID local_1f0;
  undefined1 auStack_1e8 [8];
  long local_1e0;
  long *local_1d8;
  ID local_1a8;
  uint local_1a0;
  undefined1 auStack_190 [8];
  long local_188;
  long *local_180;
  ID local_150;
  ID local_148;
  ID local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = param_1;
  local_130 = param_1;
  ValidateViewMatrix((float *)&_g_ViewMatrix);
  local_140 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,
                         &
                         cf_1_UnityBase_0x_lx2_InitBase_0x_lx3_CurrentMatch_0x_lx4_LocalPlayer_0x_lx5_EntityList_0x_lx6_ViewMatrix__s
                        );
  local_148 = 0;
  iVar1 = ___isPlatformVersionAtLeast(2,0xf,0);
  if (iVar1 == 0) {
    _memset(auStack_1e8,0,0x40);
    IVar3 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar4 = UIApplication::connectedScenes(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    local_2e0 = UIApplication::countByEnumeratingWithState_objects_count_
                          (IVar4,auStack_1e8,auStack_128,0x10);
    if (local_2e0 != 0) {
      lVar8 = *local_1d8;
      local_2e8 = 0;
      do {
        do {
          if (*local_1d8 - lVar8 != 0) {
            _objc_enumerationMutation(*local_1d8 - lVar8,IVar4);
          }
          IVar3 = *(ID *)(local_1e0 + local_2e8 * 8);
          local_1a8 = IVar3;
          uVar5 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar2 = _objc_opt_isKindOfClass(IVar3,uVar5);
          if ((uVar2 & 1) != 0) {
            IVar6 = objc_stub::windows(local_1a8);
            IVar7 = objc_stub::firstObject(IVar6);
            IVar3 = local_148;
            local_148 = IVar7;
            (*(code *)PTR__objc_release_000e8048)(IVar3);
            (*(code *)PTR__objc_release_000e8048)(IVar6);
            local_1a0 = 4;
            goto LAB_00004e58;
          }
          local_2e8 = local_2e8 + 1;
        } while (local_2e8 < local_2e0);
        local_2e0 = UIApplication::countByEnumeratingWithState_objects_count_
                              (IVar4,auStack_1e8,auStack_128,0x10);
        local_2e8 = 0;
      } while (local_2e0 != 0);
    }
    local_1a0 = 0;
LAB_00004e58:
    (*(code *)PTR__objc_release_000e8048)(IVar4);
  }
  else {
    _memset(auStack_190,0,0x40);
    IVar3 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar4 = UIApplication::connectedScenes(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    local_268 = UIApplication::countByEnumeratingWithState_objects_count_
                          (IVar4,auStack_190,auStack_a8,0x10);
    if (local_268 != 0) {
      lVar8 = *local_180;
      local_270 = 0;
      do {
        do {
          if (*local_180 - lVar8 != 0) {
            _objc_enumerationMutation(*local_180 - lVar8,IVar4);
          }
          IVar3 = *(ID *)(local_188 + local_270 * 8);
          local_150 = IVar3;
          uVar5 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar2 = _objc_opt_isKindOfClass(IVar3,uVar5);
          if ((uVar2 & 1) != 0) {
            IVar6 = objc_stub::keyWindow(local_150);
            IVar3 = local_148;
            local_148 = IVar6;
            (*(code *)PTR__objc_release_000e8048)(IVar3);
            local_1a0 = 2;
            goto LAB_00004b8c;
          }
          local_270 = local_270 + 1;
        } while (local_270 < local_268);
        local_268 = UIApplication::countByEnumeratingWithState_objects_count_
                              (IVar4,auStack_190,auStack_a8,0x10);
        local_270 = 0;
      } while (local_268 != 0);
    }
    local_1a0 = 0;
LAB_00004b8c:
    (*(code *)PTR__objc_release_000e8048)(IVar4);
  }
  if (local_148 == 0) {
    IVar4 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
    IVar6 = UIApplication::keyWindow(IVar4);
    IVar3 = local_148;
    local_148 = IVar6;
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar4);
  }
  if (local_148 == 0) {
    local_1a0 = 1;
  }
  else {
    local_1f0 = objc_stub::rootViewController(local_148);
    while( true ) {
      IVar3 = objc_stub::presentedViewController(local_1f0);
      (*(code *)PTR__objc_release_000e8048)();
      if (IVar3 == 0) break;
      IVar3 = objc_stub::presentedViewController(local_1f0);
      (*(code *)PTR__objc_release_000e8048)(local_1f0);
      local_1f0 = IVar3;
    }
    if (local_1f0 != 0) {
      IVar3 = UIAlertController::alertControllerWithTitle_message_preferredStyle_
                        ((ID)&_OBJC_CLASS___UIAlertController,&cf_PipelineStatus,local_140,1);
      IVar4 = UIAlertAction::actionWithTitle_style_handler_
                        ((ID)&_OBJC_CLASS___UIAlertAction,&cf_OK,0,0);
      UIAlertController::addAction_(IVar3);
      (*(code *)PTR__objc_release_000e8048)(IVar4);
      objc_stub::presentViewController_animated_completion_(local_1f0,IVar3,1,0);
    }
    local_1a0 = (uint)(local_1f0 == 0);
  }
  local_148 = 0;
  local_140 = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ESPThread @ 0000522c =====

/* ESPThread(void*) */

void ESPThread(void *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  lock_guard<std::mutex> alStack_120 [8];
  lock_guard<std::mutex> alStack_118 [8];
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined8 local_dc;
  undefined4 local_d4;
  ulong local_d0;
  ulong local_c8;
  int local_bc;
  lock_guard<std::mutex> alStack_b8 [8];
  ulong local_b0 [3];
  int local_94;
  vector<ESPBox,std::allocator<ESPBox>> avStack_90 [24];
  int local_78;
  byte local_71;
  void *local_70;
  undefined1 auStack_68 [64];
  undefined8 local_28;
  
  local_28 = *(undefined8 *)PTR____stack_chk_guard_000e8010;
  local_70 = param_1;
  LoadSettings((bool *)&_esp_enabled,(bool *)&_aimbot_enabled,(bool *)&_visible_check_enabled);
  local_71 = 0;
  local_78 = 0;
  do {
    UpdateGamePointers();
    local_78 = local_78 + 1;
    if (((local_71 & 1) == 0) && (500 < local_78)) {
      ShowPipelineAlert();
      local_71 = 1;
    }
    if ((((_esp_enabled & 1) == 0) || (uVar5 = ValidatePointer(_g_EntityList), (uVar5 & 1) == 0)) ||
       (uVar5 = ValidatePointer(_g_LocalPlayer), (uVar5 & 1) == 0)) {
      std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_(alStack_120,(mutex *)&_drawMutex);
      std::vector<ESPBox,std::allocator<ESPBox>>::clear_abi_nqe210106_
                ((vector<ESPBox,std::allocator<ESPBox>> *)&_drawBoxes);
      std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(alStack_120);
    }
    else {
      std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_(avStack_90);
      local_94 = 0;
      PatternSafeRead(_g_EntityList + 0x20,&local_94,4);
      if ((0 < local_94) && (local_94 < 100)) {
        local_b0[0] = 0;
        PatternSafeRead(_g_EntityList + 0x10,local_b0,8);
        uVar5 = ValidatePointer(local_b0[0]);
        if ((uVar5 & 1) != 0) {
          std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_(alStack_b8,(mutex *)&_viewMutex);
          _memcpy(auStack_68,&_g_ViewMatrix,0x40);
          std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(alStack_b8);
          for (local_bc = 0; local_bc < local_94; local_bc = local_bc + 1) {
            local_c8 = 0;
            PatternSafeRead(local_b0[0] + 0x20 + (long)(local_bc << 3),&local_c8,8);
            uVar5 = ValidatePointer(local_c8);
            if (((uVar5 & 1) != 0) && (local_c8 != _g_LocalPlayer)) {
              local_d0 = 0;
              uVar4 = PatternSafeRead(local_c8 + 0x8c,&local_d0,8);
              if (((uVar4 & 1) != 0) &&
                 ((uVar5 = ValidatePointer(local_d0), (uVar5 & 1) != 0 &&
                  (uVar4 = PatternSafeRead(local_d0 + 0x44,&local_dc,0xc), (uVar4 & 1) != 0)))) {
                local_f0 = local_dc;
                uVar2 = local_f0;
                local_e8 = local_d4;
                local_f0._0_4_ = (undefined4)local_dc;
                uVar1 = (undefined4)local_f0;
                local_f0._4_4_ = (undefined4)((ulong)local_dc >> 0x20);
                uVar3 = local_f0._4_4_;
                local_f0 = uVar2;
                uVar5 = WorldToScreen(uVar1,uVar3,local_d4,&local_e4,auStack_68,(int)_g_screen_width
                                      ,(int)_g_screen_height);
                if ((uVar5 & 1) != 0) {
                  local_f4 = 0x42c80000;
                  PatternSafeRead(local_c8 + 0x9c,&local_f4,4);
                  local_f8 = 0x42c80000;
                  local_108 = 0x42480000;
                  local_110 = local_e4 - 25.0;
                  local_10c = local_e0;
                  local_104 = 0x42c80000;
                  local_100 = local_f4;
                  local_fc = local_108;
                  std::vector<ESPBox,std::allocator<ESPBox>>::push_back_abi_nqe210106_
                            ((ESPBox *)avStack_90);
                }
              }
            }
          }
        }
      }
      std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_(alStack_118,(mutex *)&_drawMutex);
      std::vector<ESPBox,std::allocator<ESPBox>>::operator=[abi_nqe210106_
                ((vector<ESPBox,std::allocator<ESPBox>> *)&_drawBoxes,(vector *)avStack_90);
      std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(alStack_118);
      std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_(avStack_90);
    }
    _usleep(10000);
  } while( true );
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::push_back[abi:nqe210106] @ 00005634 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::push_back[abi:nqe210106](ESPBox const&) */

void std::vector<ESPBox,std::allocator<ESPBox>>::push_back_abi_nqe210106_(ESPBox *param_1)

{
  std::vector<ESPBox,std::allocator<ESPBox>>::emplace_back<ESPBox_const&>(param_1);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::operator=[abi:nqe210106] @ 00005660 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::operator=[abi:nqe210106](std::vector<ESPBox,
   std::allocator<ESPBox> > const&) */

vector<ESPBox,std::allocator<ESPBox>> * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::operator=[abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,vector *param_1)

{
  if (this != (vector<ESPBox,std::allocator<ESPBox>> *)param_1) {
    __copy_assign_alloc_abi_nqe210106_(this,param_1);
    std::vector<ESPBox,std::allocator<ESPBox>>::assign_abi_nqe210106_<ESPBox*,0>
              ((ESPBox *)this,*(ESPBox **)param_1);
  }
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::clear[abi:nqe210106] @ 000056c4 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::clear[abi:nqe210106]() */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::clear_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  ulong uVar1;
  
  uVar1 = size_abi_nqe210106_(this);
  __base_destruct_at_end_abi_nqe210106_(this,*(ESPBox **)this);
  __annotate_shrink_abi_nqe210106_(this,uVar1);
  return;
}


// ===== StartCheatThreads @ 0000570c =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* StartCheatThreads() */

int StartCheatThreads(void)

{
  int iVar1;
  pthread_t p_Stack_18;
  
  iVar1 = _pthread_create(&p_Stack_18,(pthread_attr_t *)0x0,(void **)ESPThread,(void *)0x0);
  return iVar1;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::vector[abi:nqe210106] @ 0000573c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::vector[abi:nqe210106]() */

vector<ESPBox,std::allocator<ESPBox>> * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  allocator<ESPBox>::allocator_abi_nqe210106_((allocator<ESPBox> *)(this + 0x10));
  return this;
}


// ===== std::allocator<ESPBox>::allocator[abi:nqe210106] @ 00005778 =====

/* std::allocator<ESPBox>::allocator[abi:nqe210106]() */

allocator<ESPBox> * __thiscall
std::allocator<ESPBox>::allocator_abi_nqe210106_(allocator<ESPBox> *this)

{
  allocator_abi_nqe210106_(this);
  return this;
}


// ===== std::allocator<ESPBox>::allocator[abi:nqe210106] @ 000057a4 =====

/* std::allocator<ESPBox>::allocator[abi:nqe210106]() */

allocator<ESPBox> * __thiscall
std::allocator<ESPBox>::allocator_abi_nqe210106_(allocator<ESPBox> *this)

{
  __non_trivial_if<true,std::allocator<ESPBox>>::__non_trivial_if_abi_nqe210106_
            ((__non_trivial_if<true,std::allocator<ESPBox>> *)this);
  return this;
}


// ===== std::__non_trivial_if<true,std::allocator<ESPBox>>::__non_trivial_if[abi:nqe210106] @ 000057d0 =====

/* std::__non_trivial_if<true, std::allocator<ESPBox> >::__non_trivial_if[abi:nqe210106]() */

__non_trivial_if<true,std::allocator<ESPBox>> * __thiscall
std::__non_trivial_if<true,std::allocator<ESPBox>>::__non_trivial_if_abi_nqe210106_
          (__non_trivial_if<true,std::allocator<ESPBox>> *this)

{
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::~vector[abi:nqe210106] @ 000057e4 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::~vector[abi:nqe210106]() */

vector<ESPBox,std::allocator<ESPBox>> * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  __destroy_vector a_Stack_20 [8];
  vector<ESPBox,std::allocator<ESPBox>> *local_18;
  
  local_18 = this;
  __destroy_vector::__destroy_vector_abi_nqe210106_(a_Stack_20,(vector *)this);
  __destroy_vector::operator()[abi_nqe210106_(a_Stack_20);
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__destroy_vector::__destroy_vector[abi:nqe210106] @ 00005828 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::__destroy_vector::__destroy_vector[abi:nqe210106](std::vector<ESPBox, std::allocator<ESPBox>
   >&) */

__destroy_vector * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__destroy_vector::__destroy_vector_abi_nqe210106_
          (__destroy_vector *this,vector *param_1)

{
  __destroy_vector_abi_nqe210106_(this,param_1);
  return this;
}


// ===== ___clang_call_terminate @ 0000585c =====

void ___clang_call_terminate(void)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ESPBox *pEVar4;
  
  ___cxa_begin_catch();
  plVar1 = (long *)std::terminate();
  if (*(long *)*plVar1 != 0) {
    std::vector<ESPBox,std::allocator<ESPBox>>::clear_abi_nqe210106_
              ((vector<ESPBox,std::allocator<ESPBox>> *)*plVar1);
    std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_delete_abi_nqe210106_
              ((vector<ESPBox,std::allocator<ESPBox>> *)*plVar1);
    lVar3 = *plVar1;
    pEVar4 = *(ESPBox **)*plVar1;
    uVar2 = std::vector<ESPBox,std::allocator<ESPBox>>::capacity_abi_nqe210106_
                      ((vector<ESPBox,std::allocator<ESPBox>> *)*plVar1);
    std::allocator_traits<std::allocator<ESPBox>>::deallocate_abi_nqe210106_
              ((allocator *)(lVar3 + 0x10),pEVar4,uVar2);
  }
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__destroy_vector::operator()[abi:nqe210106] @ 0000586c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__destroy_vector::operator()[abi:nqe210106]() */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__destroy_vector::operator()[abi_nqe210106_
          (__destroy_vector *this)

{
  ulong uVar1;
  long lVar2;
  ESPBox *pEVar3;
  
  if (**(long **)this != 0) {
    clear_abi_nqe210106_(*(vector<ESPBox,std::allocator<ESPBox>> **)this);
    __annotate_delete_abi_nqe210106_(*(vector<ESPBox,std::allocator<ESPBox>> **)this);
    lVar2 = *(long *)this;
    pEVar3 = (ESPBox *)**(undefined8 **)this;
    uVar1 = capacity_abi_nqe210106_(*(vector<ESPBox,std::allocator<ESPBox>> **)this);
    allocator_traits<std::allocator<ESPBox>>::deallocate_abi_nqe210106_
              ((allocator *)(lVar2 + 0x10),pEVar3,uVar1);
  }
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__destroy_vector::__destroy_vector[abi:nqe210106] @ 000058f0 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::__destroy_vector::__destroy_vector[abi:nqe210106](std::vector<ESPBox, std::allocator<ESPBox>
   >&) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__destroy_vector::__destroy_vector_abi_nqe210106_
          (__destroy_vector *this,vector *param_1)

{
  *(vector **)this = param_1;
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_delete[abi:nqe210106] @ 00005910 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__annotate_delete[abi:nqe210106]() const */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_delete_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = data_abi_nqe210106_(this);
  lVar2 = size_abi_nqe210106_(this);
  lVar3 = data_abi_nqe210106_(this);
  lVar4 = capacity_abi_nqe210106_(this);
  __annotate_contiguous_container_abi_nqe210106_
            (this,(void *)(lVar1 + lVar2 * 0x14),(void *)(lVar3 + lVar4 * 0x14));
  return;
}


// ===== std::allocator_traits<std::allocator<ESPBox>>::deallocate[abi:nqe210106] @ 000059a4 =====

/* std::allocator_traits<std::allocator<ESPBox>
   >::deallocate[abi:nqe210106](std::allocator<ESPBox>&, ESPBox*, unsigned long) */

void std::allocator_traits<std::allocator<ESPBox>>::deallocate_abi_nqe210106_
               (allocator *param_1,ESPBox *param_2,ulong param_3)

{
  allocator<ESPBox>::deallocate_abi_nqe210106_((allocator<ESPBox> *)param_1,param_2,param_3);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::capacity[abi:nqe210106] @ 000059d8 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::capacity[abi:nqe210106]() const */

long __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::capacity_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  return (*(long *)(this + 0x10) - *(long *)this) / 0x14;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_contiguous_container[abi:nqe210106] @ 00005a00 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__annotate_contiguous_container[abi:nqe210106](void
   const*, void const*) const */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_contiguous_container_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,void *param_1,void *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  
  pvVar1 = (void *)data_abi_nqe210106_(this);
  lVar2 = data_abi_nqe210106_(this);
  lVar3 = capacity_abi_nqe210106_(this);
  __annotate_contiguous_container_abi_nqe210106_<std::allocator<ESPBox>>
            (pvVar1,(void *)(lVar2 + lVar3 * 0x14),param_1,param_2);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::data[abi:nqe210106] @ 00005a74 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::data[abi:nqe210106]() const */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::data_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  __to_address_abi_nqe210106_<ESPBox>(*(ESPBox **)this);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::size[abi:nqe210106] @ 00005a9c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::size[abi:nqe210106]() const */

long __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::size_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  return (*(long *)(this + 8) - *(long *)this) / 0x14;
}


// ===== std::__annotate_contiguous_container[abi:nqe210106]<std::allocator<ESPBox>> @ 00005ac4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__annotate_contiguous_container[abi:nqe210106]<std::allocator<ESPBox> >(void const*,
   void const*, void const*, void const*) */

void std::__annotate_contiguous_container_abi_nqe210106_<std::allocator<ESPBox>>
               (void *param_1,void *param_2,void *param_3,void *param_4)

{
  return;
}


// ===== std::__to_address[abi:nqe210106]<ESPBox> @ 00005ae0 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__to_address[abi:nqe210106]<ESPBox>(ESPBox*) */

ESPBox * std::__to_address_abi_nqe210106_<ESPBox>(ESPBox *param_1)

{
  return param_1;
}


// ===== std::allocator<ESPBox>::deallocate[abi:nqe210106] @ 00005af4 =====

/* std::allocator<ESPBox>::deallocate[abi:nqe210106](ESPBox*, unsigned long) */

void __thiscall
std::allocator<ESPBox>::deallocate_abi_nqe210106_
          (allocator<ESPBox> *this,ESPBox *param_1,ulong param_2)

{
  __libcpp_deallocate_abi_nqe210106_<ESPBox>(param_1,param_2,4);
  return;
}


// ===== std::__libcpp_deallocate[abi:nqe210106]<ESPBox> @ 00005b28 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__libcpp_deallocate[abi:nqe210106]<ESPBox>(std::__type_identity<ESPBox>::type*,
   std::__element_count, unsigned long) */

void std::__libcpp_deallocate_abi_nqe210106_<ESPBox>(void *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  
  uVar1 = __is_overaligned_for_new_abi_nqe210106_(param_3);
  if ((uVar1 & 1) == 0) {
    operator_delete(param_1);
  }
  else {
    operator_delete(param_1,param_3);
  }
  return;
}


// ===== std::__is_overaligned_for_new[abi:nqe210106] @ 00005b88 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__is_overaligned_for_new[abi:nqe210106](unsigned long) */

bool std::__is_overaligned_for_new_abi_nqe210106_(ulong param_1)

{
  return 0x10 < param_1;
}


// ===== std::lock_guard<std::mutex>::lock_guard[abi:nqe210106] @ 00005ba4 =====

/* std::lock_guard<std::mutex>::lock_guard[abi:nqe210106](std::mutex&) */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_(lock_guard<std::mutex> *this,mutex *param_1)

{
  *(mutex **)this = param_1;
  std::mutex::lock();
  return this;
}


// ===== std::lock_guard<std::mutex>::~lock_guard[abi:nqe210106] @ 00005be0 =====

/* std::lock_guard<std::mutex>::~lock_guard[abi:nqe210106]() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(lock_guard<std::mutex> *this)

{
  std::mutex::unlock();
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::emplace_back<ESPBox_const&> @ 00005c10 =====

/* ESPBox& std::vector<ESPBox, std::allocator<ESPBox> >::emplace_back<ESPBox const&>(ESPBox const&)
    */

ESPBox * std::vector<ESPBox,std::allocator<ESPBox>>::emplace_back<ESPBox_const&>(ESPBox *param_1)

{
  ulong uVar1;
  ESPBox *local_28;
  
  uVar1 = *(ulong *)(param_1 + 8);
  if (uVar1 < *(ulong *)(param_1 + 0x10)) {
    std::vector<ESPBox,std::allocator<ESPBox>>::
    __emplace_back_assume_capacity_abi_nqe210106_<ESPBox_const&>(param_1);
    local_28 = (ESPBox *)(uVar1 + 0x14);
  }
  else {
    local_28 = std::vector<ESPBox,std::allocator<ESPBox>>::__emplace_back_slow_path<ESPBox_const&>
                         (param_1);
  }
  *(ESPBox **)(param_1 + 8) = local_28;
  return local_28 + -0x14;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__emplace_back_assume_capacity[abi:nqe210106]<ESPBox_const&> @ 00005c98 =====

/* void std::vector<ESPBox, std::allocator<ESPBox>
   >::__emplace_back_assume_capacity[abi:nqe210106]<ESPBox const&>(ESPBox const&) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::
__emplace_back_assume_capacity_abi_nqe210106_<ESPBox_const&>
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1)

{
  ESPBox *pEVar1;
  _ConstructTransaction a_Stack_38 [8];
  ESPBox *local_30;
  ESPBox *local_20;
  vector<ESPBox,std::allocator<ESPBox>> *local_18;
  
  local_20 = param_1;
  local_18 = this;
  _ConstructTransaction::_ConstructTransaction_abi_nqe210106_(a_Stack_38,(vector *)this,1);
  pEVar1 = __to_address_abi_nqe210106_<ESPBox>(local_30);
  std::allocator_traits<std::allocator<ESPBox>>::construct_abi_nqe210106_<ESPBox,ESPBox_const&,0>
            ((allocator *)(this + 0x10),pEVar1,local_20);
  local_30 = local_30 + 0x14;
  _ConstructTransaction::~_ConstructTransaction_abi_nqe210106_(a_Stack_38);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__emplace_back_slow_path<ESPBox_const&> @ 00005d20 =====

/* ESPBox* std::vector<ESPBox, std::allocator<ESPBox> >::__emplace_back_slow_path<ESPBox
   const&>(ESPBox const&) */

ESPBox * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__emplace_back_slow_path<ESPBox_const&>
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ESPBox *pEVar4;
  __split_buffer<ESPBox,std::allocator<ESPBox>&> a_Stack_48 [16];
  ESPBox *local_38;
  ESPBox *local_20;
  vector<ESPBox,std::allocator<ESPBox>> *local_18;
  
  local_20 = param_1;
  local_18 = this;
  lVar1 = size_abi_nqe210106_(this);
  uVar2 = __recommend_abi_nqe210106_(this,lVar1 + 1);
  uVar3 = size_abi_nqe210106_(this);
  __split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer
            (a_Stack_48,uVar2,uVar3,(allocator *)(this + 0x10));
  pEVar4 = __to_address_abi_nqe210106_<ESPBox>(local_38);
  std::allocator_traits<std::allocator<ESPBox>>::construct_abi_nqe210106_<ESPBox,ESPBox_const&,0>
            ((allocator *)(this + 0x10),pEVar4,local_20);
  local_38 = local_38 + 0x14;
  __swap_out_circular_buffer(this,(__split_buffer *)a_Stack_48);
  pEVar4 = *(ESPBox **)(this + 8);
  __split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer(a_Stack_48);
  return pEVar4;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::_ConstructTransaction[abi:nqe210106] @ 00005df8 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::_ConstructTransaction::_ConstructTransaction[abi:nqe210106](std::vector<ESPBox,
   std::allocator<ESPBox> >&, unsigned long) */

_ConstructTransaction * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
_ConstructTransaction_abi_nqe210106_(_ConstructTransaction *this,vector *param_1,ulong param_2)

{
  _ConstructTransaction_abi_nqe210106_(this,param_1,param_2);
  return this;
}


// ===== std::allocator_traits<std::allocator<ESPBox>>::construct[abi:nqe210106]<ESPBox,ESPBox_const&,0> @ 00005e34 =====

/* void std::allocator_traits<std::allocator<ESPBox> >::construct[abi:nqe210106]<ESPBox, ESPBox
   const&, 0>(std::allocator<ESPBox>&, ESPBox*, ESPBox const&) */

void std::allocator_traits<std::allocator<ESPBox>>::construct_abi_nqe210106_<ESPBox,ESPBox_const&,0>
               (allocator *param_1,ESPBox *param_2,ESPBox *param_3)

{
  allocator<ESPBox>::construct_abi_nqe210106_<ESPBox,ESPBox_const&>
            ((allocator<ESPBox> *)param_1,param_2,param_3);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::~_ConstructTransaction[abi:nqe210106] @ 00005e68 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::_ConstructTransaction::~_ConstructTransaction[abi:nqe210106]() */

_ConstructTransaction * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
~_ConstructTransaction_abi_nqe210106_(_ConstructTransaction *this)

{
  ~_ConstructTransaction_abi_nqe210106_(this);
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::_ConstructTransaction[abi:nqe210106] @ 00005e94 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::_ConstructTransaction::_ConstructTransaction[abi:nqe210106](std::vector<ESPBox,
   std::allocator<ESPBox> >&, unsigned long) */

_ConstructTransaction * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
_ConstructTransaction_abi_nqe210106_(_ConstructTransaction *this,vector *param_1,ulong param_2)

{
  *(vector **)this = param_1;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(ulong *)(this + 0x10) = *(long *)(param_1 + 8) + param_2 * 0x14;
  __annotate_increase_abi_nqe210106_(*(vector<ESPBox,std::allocator<ESPBox>> **)this,param_2);
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_increase[abi:nqe210106] @ 00005f00 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__annotate_increase[abi:nqe210106](unsigned long)
   const */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_increase_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = data_abi_nqe210106_(this);
  lVar2 = size_abi_nqe210106_(this);
  lVar3 = data_abi_nqe210106_(this);
  lVar4 = size_abi_nqe210106_(this);
  __annotate_contiguous_container_abi_nqe210106_
            (this,(void *)(lVar1 + lVar2 * 0x14),(void *)(lVar3 + lVar4 * 0x14 + param_1 * 0x14));
  return;
}


// ===== std::allocator<ESPBox>::construct[abi:nqe210106]<ESPBox,ESPBox_const&> @ 00005fa4 =====

/* void std::allocator<ESPBox>::construct[abi:nqe210106]<ESPBox, ESPBox const&>(ESPBox*, ESPBox
   const&) */

void __thiscall
std::allocator<ESPBox>::construct_abi_nqe210106_<ESPBox,ESPBox_const&>
          (allocator<ESPBox> *this,ESPBox *param_1,ESPBox *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::~_ConstructTransaction[abi:nqe210106] @ 00005fd4 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::_ConstructTransaction::~_ConstructTransaction[abi:nqe210106]() */

_ConstructTransaction * __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
~_ConstructTransaction_abi_nqe210106_(_ConstructTransaction *this)

{
  *(undefined8 *)(*(long *)this + 8) = *(undefined8 *)(this + 8);
  if (*(long *)(this + 8) != *(long *)(this + 0x10)) {
    __annotate_shrink_abi_nqe210106_
              (*(vector<ESPBox,std::allocator<ESPBox>> **)this,
               (*(long *)(this + 0x10) - **(long **)this) / 0x14);
  }
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink[abi:nqe210106] @ 0000604c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__annotate_shrink[abi:nqe210106](unsigned long)
   const */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = data_abi_nqe210106_(this);
  lVar2 = data_abi_nqe210106_(this);
  lVar3 = size_abi_nqe210106_(this);
  __annotate_contiguous_container_abi_nqe210106_
            (this,(void *)(lVar1 + param_1 * 0x14),(void *)(lVar2 + lVar3 * 0x14));
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__recommend[abi:nqe210106] @ 000060dc =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__recommend[abi:nqe210106](unsigned long) const */

ulong __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__recommend_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ulong param_1)

{
  ulong *puVar1;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  vector<ESPBox,std::allocator<ESPBox>> *local_20;
  ulong local_18;
  
  local_28 = param_1;
  local_20 = this;
  local_30 = max_size_abi_nqe210106_(this);
  if (local_30 < local_28) {
    __throw_length_error_abi_nqe210106_();
  }
  local_38 = capacity_abi_nqe210106_(this);
  if (local_38 < local_30 / 2) {
    local_40 = local_38 * 2;
    puVar1 = max_abi_nqe210106_<unsigned_long>(&local_40,&local_28);
    local_18 = *puVar1;
  }
  else {
    local_18 = local_30;
  }
  return local_18;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer @ 00006184 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__split_buffer(unsigned long, unsigned
   long, std::allocator<ESPBox>&) */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this,ulong param_1,ulong param_2,
          allocator *param_3)

{
  __split_buffer(this,param_1,param_2,param_3);
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__swap_out_circular_buffer @ 000061c8 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::__swap_out_circular_buffer(std::__split_buffer<ESPBox, std::allocator<ESPBox>&>&) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__swap_out_circular_buffer
          (vector<ESPBox,std::allocator<ESPBox>> *this,__split_buffer *param_1)

{
  ESPBox *pEVar1;
  ESPBox *pEVar2;
  ESPBox *pEVar3;
  ESPBox *pEVar4;
  ulong uVar5;
  
  __annotate_delete_abi_nqe210106_(this);
  pEVar1 = (ESPBox *)
           (*(long *)(param_1 + 8) + ((*(long *)(this + 8) - *(long *)this) / 0x14) * -0x14);
  pEVar2 = __to_address_abi_nqe210106_<ESPBox>(*(ESPBox **)this);
  pEVar3 = __to_address_abi_nqe210106_<ESPBox>(*(ESPBox **)(this + 8));
  pEVar4 = __to_address_abi_nqe210106_<ESPBox>(pEVar1);
  __uninitialized_allocator_relocate_abi_nqe210106_<std::allocator<ESPBox>,ESPBox*>
            ((allocator *)(this + 0x10),pEVar2,pEVar3,pEVar4);
  *(ESPBox **)(param_1 + 8) = pEVar1;
  *(undefined8 *)(this + 8) = *(undefined8 *)this;
  swap_abi_nqe210106_<ESPBox*>((ESPBox **)this,(ESPBox **)(param_1 + 8));
  swap_abi_nqe210106_<ESPBox*>((ESPBox **)(this + 8),(ESPBox **)(param_1 + 0x10));
  swap_abi_nqe210106_<ESPBox*>((ESPBox **)(this + 0x10),(ESPBox **)(param_1 + 0x18));
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  uVar5 = size_abi_nqe210106_(this);
  __annotate_new_abi_nqe210106_(this,uVar5);
  return;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer @ 000062d0 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::~__split_buffer() */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  ~__split_buffer(this);
  return this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::max_size[abi:nqe210106] @ 000062fc =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::max_size[abi:nqe210106]() const */

ulong __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::max_size_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  ulong *puVar1;
  ulong local_28;
  ulong local_20;
  vector<ESPBox,std::allocator<ESPBox>> *local_18;
  
  local_18 = this;
  local_20 = std::allocator_traits<std::allocator<ESPBox>>::
             max_size_abi_nqe210106_<std::allocator<ESPBox>,0>((allocator *)(this + 0x10));
  local_28 = numeric_limits<long>::max_abi_nqe210106_();
  puVar1 = min_abi_nqe210106_<unsigned_long>(&local_20,&local_28);
  return *puVar1;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__throw_length_error[abi:nqe210106] @ 0000635c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__throw_length_error[abi:nqe210106]() */

void std::vector<ESPBox,std::allocator<ESPBox>>::__throw_length_error_abi_nqe210106_(void)

{
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error_abi_nqe210106_("vector");
}


// ===== std::max[abi:nqe210106]<unsigned_long> @ 00006370 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0000638c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::max[abi:nqe210106]<unsigned long>(unsigned long const&, unsigned long
   const&) */

ulong * std::max_abi_nqe210106_<unsigned_long>(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  
  puVar1 = max_abi_nqe210106_<unsigned_long,std::__less<void,void>>(param_1,param_2);
  return puVar1;
}


// ===== std::min[abi:nqe210106]<unsigned_long> @ 0000639c =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000063b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::min[abi:nqe210106]<unsigned long>(unsigned long const&, unsigned long
   const&) */

ulong * std::min_abi_nqe210106_<unsigned_long>(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  
  puVar1 = min_abi_nqe210106_<unsigned_long,std::__less<void,void>>(param_1,param_2);
  return puVar1;
}


// ===== std::allocator_traits<std::allocator<ESPBox>>::max_size[abi:nqe210106]<std::allocator<ESPBox>,0> @ 000063c8 =====

/* unsigned long std::allocator_traits<std::allocator<ESPBox>
   >::max_size[abi:nqe210106]<std::allocator<ESPBox>, 0>(std::allocator<ESPBox> const&) */

ulong std::allocator_traits<std::allocator<ESPBox>>::
      max_size_abi_nqe210106_<std::allocator<ESPBox>,0>(allocator *param_1)

{
  ulong uVar1;
  
  uVar1 = allocator<ESPBox>::max_size_abi_nqe210106_();
  return uVar1;
}


// ===== std::numeric_limits<long>::max[abi:nqe210106] @ 000063ec =====

/* std::numeric_limits<long>::max[abi:nqe210106]() */

void std::numeric_limits<long>::max_abi_nqe210106_(void)

{
  __libcpp_numeric_limits<long,true>::max_abi_nqe210106_();
  return;
}


// ===== std::min[abi:nqe210106]<unsigned_long,std::__less<void,void>> @ 00006400 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::min[abi:nqe210106]<unsigned long, std::__less<void, void> >(unsigned
   long const&, unsigned long const&, std::__less<void, void>) */

ulong * std::min_abi_nqe210106_<unsigned_long,std::__less<void,void>>(ulong *param_1,ulong *param_2)

{
  bool bVar1;
  ulong *local_30;
  __less<void,void> _Stack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<unsigned_long,unsigned_long>
                    (&_Stack_11,param_2,param_1);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}


// ===== std::__less<void,void>::operator()[abi:nqe210106]<unsigned_long,unsigned_long> @ 00006454 =====

/* bool std::__less<void, void>::operator()[abi:nqe210106]<unsigned long, unsigned long>(unsigned
   long const&, unsigned long const&) const */

bool __thiscall
std::__less<void,void>::operator()[abi_nqe210106_<unsigned_long,unsigned_long>
          (__less<void,void> *this,ulong *param_1,ulong *param_2)

{
  return *param_1 < *param_2;
}


// ===== std::allocator<ESPBox>::max_size[abi:nqe210106] @ 00006484 =====

/* std::allocator<ESPBox>::max_size[abi:nqe210106]() const */

undefined8 std::allocator<ESPBox>::max_size_abi_nqe210106_(void)

{
  return 0xccccccccccccccc;
}


// ===== std::__libcpp_numeric_limits<long,true>::max[abi:nqe210106] @ 0000649c =====

/* std::__libcpp_numeric_limits<long, true>::max[abi:nqe210106]() */

undefined8 std::__libcpp_numeric_limits<long,true>::max_abi_nqe210106_(void)

{
  return 0x7fffffffffffffff;
}


// ===== std::__throw_length_error[abi:nqe210106] @ 000064a4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_length_error[abi:nqe210106](char const*) */

void std::__throw_length_error_abi_nqe210106_(char *param_1)

{
  length_error *this;
  
  this = (length_error *)___cxa_allocate_exception(0x10);
  length_error::length_error_abi_nqe210106_(this,param_1);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this,PTR_typeinfo_000e80f8,PTR__length_error_000e8100);
}


// ===== std::length_error::length_error[abi:nqe210106] @ 00006508 =====

/* std::length_error::length_error[abi:nqe210106](char const*) */

length_error * __thiscall
std::length_error::length_error_abi_nqe210106_(length_error *this,char *param_1)

{
  length_error_abi_nqe210106_(this,param_1);
  return this;
}


// ===== std::length_error::length_error[abi:nqe210106] @ 0000653c =====

/* std::length_error::length_error[abi:nqe210106](char const*) */

void __thiscall std::length_error::length_error_abi_nqe210106_(length_error *this,char *param_1)

{
  std::logic_error::logic_error((logic_error *)this,param_1);
  *(undefined **)this = PTR_vtable_000e8120 + 0x10;
  return;
}


// ===== std::max[abi:nqe210106]<unsigned_long,std::__less<void,void>> @ 00006580 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned long const& std::max[abi:nqe210106]<unsigned long, std::__less<void, void> >(unsigned
   long const&, unsigned long const&, std::__less<void, void>) */

ulong * std::max_abi_nqe210106_<unsigned_long,std::__less<void,void>>(ulong *param_1,ulong *param_2)

{
  bool bVar1;
  ulong *local_30;
  __less<void,void> _Stack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<unsigned_long,unsigned_long>
                    (&_Stack_11,param_1,param_2);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer @ 000065d4 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__split_buffer(unsigned long, unsigned
   long, std::allocator<ESPBox>&) */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this,ulong param_1,ulong param_2,
          allocator *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  long local_28;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    *(undefined8 *)this = 0;
    local_28 = 0;
  }
  else {
    auVar2 = __allocate_at_least_abi_nqe210106_<std::allocator<ESPBox>>
                       (*(allocator **)(this + 0x20),param_1);
    local_28 = auVar2._8_8_;
    *(long *)this = auVar2._0_8_;
  }
  lVar1 = *(long *)this + param_2 * 0x14;
  *(long *)(this + 0x10) = lVar1;
  *(long *)(this + 8) = lVar1;
  *(long *)(this + 0x18) = *(long *)this + local_28 * 0x14;
  return this;
}


// ===== std::__allocate_at_least[abi:nqe210106]<std::allocator<ESPBox>> @ 00006698 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__allocation_result<std::allocator_traits<std::allocator<ESPBox> >::pointer>
   std::__allocate_at_least[abi:nqe210106]<std::allocator<ESPBox> >(std::allocator<ESPBox>&,
   unsigned long) */

undefined1  [16]
std::__allocate_at_least_abi_nqe210106_<std::allocator<ESPBox>>(allocator *param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  
  uVar2 = allocator<ESPBox>::allocate_abi_nqe210106_((allocator<ESPBox> *)param_1,param_2);
  auVar1._8_8_ = param_2;
  auVar1._0_8_ = uVar2;
  return auVar1;
}


// ===== std::allocator<ESPBox>::allocate[abi:nqe210106] @ 000066d8 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00006718 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::allocator<ESPBox>::allocate[abi:nqe210106](unsigned long) */

void __thiscall
std::allocator<ESPBox>::allocate_abi_nqe210106_(allocator<ESPBox> *this,ulong param_1)

{
  ulong uVar1;
  
  uVar1 = std::allocator_traits<std::allocator<ESPBox>>::
          max_size_abi_nqe210106_<std::allocator<ESPBox>,0>((allocator *)this);
  if (uVar1 < param_1) {
    __throw_bad_array_new_length_abi_nqe210106_();
  }
  __libcpp_allocate_abi_nqe210106_<ESPBox>(uVar1,4);
  return;
}


// ===== std::__throw_bad_array_new_length[abi:nqe210106] @ 00006728 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_array_new_length[abi:nqe210106]() */

void std::__throw_bad_array_new_length_abi_nqe210106_(void)

{
  bad_array_new_length *this;
  
  this = (bad_array_new_length *)___cxa_allocate_exception(8);
  std::bad_array_new_length::bad_array_new_length(this);
                    /* WARNING: Subroutine does not return */
  ___cxa_throw(this,PTR_typeinfo_000e8130,PTR__bad_array_new_length_000e8138);
}


// ===== std::__libcpp_allocate[abi:nqe210106]<ESPBox> @ 0000675c =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00006798 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__libcpp_allocate[abi:nqe210106]<ESPBox>(std::__element_count, unsigned long) */

ESPBox * std::__libcpp_allocate_abi_nqe210106_<ESPBox>(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 local_18;
  
  uVar1 = __is_overaligned_for_new_abi_nqe210106_(param_2);
  if ((uVar1 & 1) == 0) {
    local_18 = operator_new(param_1 * 0x14);
  }
  else {
    local_18 = operator_new(uVar1,param_2);
  }
  return local_18;
}


// ===== std::__uninitialized_allocator_relocate[abi:nqe210106]<std::allocator<ESPBox>,ESPBox*> @ 000067c4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__uninitialized_allocator_relocate[abi:nqe210106]<std::allocator<ESPBox>,
   ESPBox*>(std::allocator<ESPBox>&, ESPBox*, ESPBox*, ESPBox*) */

void std::__uninitialized_allocator_relocate_abi_nqe210106_<std::allocator<ESPBox>,ESPBox*>
               (allocator *param_1,ESPBox *param_2,ESPBox *param_3,ESPBox *param_4)

{
  ESPBox *pEVar1;
  ESPBox *pEVar2;
  
  pEVar1 = __to_address_abi_nqe210106_<ESPBox>(param_4);
  pEVar2 = __to_address_abi_nqe210106_<ESPBox>(param_2);
  _memcpy(pEVar1,pEVar2,(((long)param_3 - (long)param_2) / 0x14) * 0x14);
  return;
}


// ===== std::swap[abi:nqe210106]<ESPBox*> @ 00006824 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::enable_if<is_move_constructible<ESPBox*>::value&&is_move_assignable<ESPBox*>::value,
   void>::type std::swap[abi:nqe210106]<ESPBox*>(ESPBox*&, ESPBox*&) */

void std::swap_abi_nqe210106_<ESPBox*>(ESPBox **param_1,ESPBox **param_2)

{
  ESPBox *pEVar1;
  
  pEVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = pEVar1;
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_new[abi:nqe210106] @ 00006860 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__annotate_new[abi:nqe210106](unsigned long) const
    */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_new_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = data_abi_nqe210106_(this);
  lVar2 = capacity_abi_nqe210106_(this);
  lVar3 = data_abi_nqe210106_(this);
  __annotate_contiguous_container_abi_nqe210106_
            (this,(void *)(lVar1 + lVar2 * 0x14),(void *)(lVar3 + param_1 * 0x14));
  return;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer @ 000068e8 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::~__split_buffer() */

__split_buffer<ESPBox,std::allocator<ESPBox>&> * __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::~__split_buffer
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  ulong uVar1;
  allocator *paVar2;
  ESPBox *pEVar3;
  
  clear_abi_nqe210106_(this);
  if (*(long *)this != 0) {
    paVar2 = *(allocator **)(this + 0x20);
    pEVar3 = *(ESPBox **)this;
    uVar1 = capacity_abi_nqe210106_(this);
    allocator_traits<std::allocator<ESPBox>>::deallocate_abi_nqe210106_(paVar2,pEVar3,uVar1);
  }
  return this;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::clear[abi:nqe210106] @ 00006964 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::clear[abi:nqe210106]() */

void __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::clear_abi_nqe210106_
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  __destruct_at_end_abi_nqe210106_(this,*(ESPBox **)(this + 8));
  return;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::capacity[abi:nqe210106] @ 0000698c =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::capacity[abi:nqe210106]() const */

long __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::capacity_abi_nqe210106_
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this)

{
  return (*(long *)(this + 0x18) - *(long *)this) / 0x14;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end[abi:nqe210106] @ 000069b4 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__destruct_at_end[abi:nqe210106](ESPBox*)
    */

void __thiscall
std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end_abi_nqe210106_
          (__split_buffer<ESPBox,std::allocator<ESPBox>&> *this,ESPBox *param_1)

{
  __destruct_at_end_abi_nqe210106_(this,param_1);
  return;
}


// ===== std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end[abi:nqe210106] @ 000069e0 =====

/* std::__split_buffer<ESPBox, std::allocator<ESPBox>&>::__destruct_at_end[abi:nqe210106](ESPBox*,
   std::integral_constant<bool, false>) */

void std::__split_buffer<ESPBox,std::allocator<ESPBox>&>::__destruct_at_end_abi_nqe210106_
               (long param_1,long param_2)

{
  ESPBox *pEVar1;
  allocator *paVar2;
  
  while (param_2 != *(long *)(param_1 + 0x10)) {
    paVar2 = *(allocator **)(param_1 + 0x20);
    pEVar1 = (ESPBox *)(*(long *)(param_1 + 0x10) + -0x14);
    *(ESPBox **)(param_1 + 0x10) = pEVar1;
    pEVar1 = __to_address_abi_nqe210106_<ESPBox>(pEVar1);
    std::allocator_traits<std::allocator<ESPBox>>::destroy_abi_nqe210106_<ESPBox,0>(paVar2,pEVar1);
  }
  return;
}


// ===== std::allocator_traits<std::allocator<ESPBox>>::destroy[abi:nqe210106]<ESPBox,0> @ 00006a58 =====

/* void std::allocator_traits<std::allocator<ESPBox> >::destroy[abi:nqe210106]<ESPBox,
   0>(std::allocator<ESPBox>&, ESPBox*) */

void std::allocator_traits<std::allocator<ESPBox>>::destroy_abi_nqe210106_<ESPBox,0>
               (allocator *param_1,ESPBox *param_2)

{
  allocator<ESPBox>::destroy_abi_nqe210106_((ESPBox *)param_1);
  return;
}


// ===== std::allocator<ESPBox>::destroy[abi:nqe210106] @ 00006a84 =====

/* std::allocator<ESPBox>::destroy[abi:nqe210106](ESPBox*) */

void std::allocator<ESPBox>::destroy_abi_nqe210106_(ESPBox *param_1)

{
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__copy_assign_alloc[abi:nqe210106] @ 00006a98 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::__copy_assign_alloc[abi:nqe210106](std::vector<ESPBox, std::allocator<ESPBox> > const&) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__copy_assign_alloc_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,vector *param_1)

{
  __copy_assign_alloc_abi_nqe210106_(this,param_1);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::assign[abi:nqe210106]<ESPBox*,0> @ 00006ac4 =====

/* void std::vector<ESPBox, std::allocator<ESPBox> >::assign[abi:nqe210106]<ESPBox*, 0>(ESPBox*,
   ESPBox*) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::assign_abi_nqe210106_<ESPBox*,0>
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1,ESPBox *param_2)

{
  distance_abi_nqe210106_<ESPBox*>(param_1,param_2);
  std::vector<ESPBox,std::allocator<ESPBox>>::__assign_with_size_abi_nqe210106_<ESPBox*,ESPBox*>
            ((ESPBox *)this,param_1,(long)param_2);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__copy_assign_alloc[abi:nqe210106] @ 00006b20 =====

/* std::vector<ESPBox, std::allocator<ESPBox>
   >::__copy_assign_alloc[abi:nqe210106](std::vector<ESPBox, std::allocator<ESPBox> > const&,
   std::integral_constant<bool, false>) */

void std::vector<ESPBox,std::allocator<ESPBox>>::__copy_assign_alloc_abi_nqe210106_(void)

{
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__assign_with_size[abi:nqe210106]<ESPBox*,ESPBox*> @ 00006b34 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00006bb4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* void std::vector<ESPBox, std::allocator<ESPBox> >::__assign_with_size[abi:nqe210106]<ESPBox*,
   ESPBox*>(ESPBox*, ESPBox*, long) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__assign_with_size_abi_nqe210106_<ESPBox*,ESPBox*>
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1,ESPBox *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  ESPBox *pEVar3;
  ESPBox *extraout_x1;
  
  uVar1 = capacity_abi_nqe210106_(this);
  if (uVar1 < (ulong)param_3) {
    __vdeallocate(this);
    uVar1 = __recommend_abi_nqe210106_(this,param_3);
    __vallocate_abi_nqe210106_(this,uVar1);
    std::vector<ESPBox,std::allocator<ESPBox>>::__construct_at_end<ESPBox*,ESPBox*>
              ((ESPBox *)this,param_1,(ulong)param_2);
  }
  else {
    uVar1 = size_abi_nqe210106_(this);
    if (uVar1 < (ulong)param_3) {
      uVar2 = size_abi_nqe210106_(this);
      pEVar3 = next_abi_nqe210106_<ESPBox*,0>(uVar2,uVar2);
      copy_abi_nqe210106_<ESPBox*,ESPBox*>(param_1,pEVar3,*(ESPBox **)this);
      size_abi_nqe210106_(this);
      std::vector<ESPBox,std::allocator<ESPBox>>::__construct_at_end<ESPBox*,ESPBox*>
                ((ESPBox *)this,pEVar3,(ulong)param_2);
    }
    else {
      __copy_abi_nqe210106_<ESPBox*,ESPBox*,ESPBox*>(param_1,param_2,*(ESPBox **)this);
      __destruct_at_end_abi_nqe210106_(this,extraout_x1);
    }
  }
  return;
}


// ===== std::distance[abi:nqe210106]<ESPBox*> @ 00006c90 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iterator_traits<ESPBox*>::difference_type std::distance[abi:nqe210106]<ESPBox*>(ESPBox*,
   ESPBox*) */

void std::distance_abi_nqe210106_<ESPBox*>(ESPBox *param_1,ESPBox *param_2)

{
  __distance_abi_nqe210106_<ESPBox*>(param_1,param_2);
  return;
}


// ===== std::next[abi:nqe210106]<ESPBox*,0> @ 00006cbc =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::next[abi:nqe210106]<ESPBox*, 0>(ESPBox*,
   std::iterator_traits<ESPBox*>::difference_type) */

ESPBox * std::next_abi_nqe210106_<ESPBox*,0>(ESPBox *param_1,long param_2)

{
  ESPBox *local_18;
  
  local_18 = param_1;
  advance_abi_nqe210106_<ESPBox*,long,long,0>(&local_18,param_2);
  return local_18;
}


// ===== std::copy[abi:nqe210106]<ESPBox*,ESPBox*> @ 00006cf0 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::copy[abi:nqe210106]<ESPBox*, ESPBox*>(ESPBox*, ESPBox*, ESPBox*) */

ESPBox * std::copy_abi_nqe210106_<ESPBox*,ESPBox*>(ESPBox *param_1,ESPBox *param_2,ESPBox *param_3)

{
  ESPBox *extraout_x1;
  
  __copy_abi_nqe210106_<ESPBox*,ESPBox*,ESPBox*>(param_1,param_2,param_3);
  return extraout_x1;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__construct_at_end<ESPBox*,ESPBox*> @ 00006d30 =====

/* void std::vector<ESPBox, std::allocator<ESPBox> >::__construct_at_end<ESPBox*, ESPBox*>(ESPBox*,
   ESPBox*, unsigned long) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__construct_at_end<ESPBox*,ESPBox*>
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1,ESPBox *param_2,ulong param_3
          )

{
  _ConstructTransaction a_Stack_48 [8];
  ESPBox *local_40;
  ulong local_30;
  ESPBox *local_28;
  ESPBox *local_20;
  vector<ESPBox,std::allocator<ESPBox>> *local_18;
  
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_18 = this;
  _ConstructTransaction::_ConstructTransaction_abi_nqe210106_(a_Stack_48,(vector *)this,param_3);
  local_40 = __uninitialized_allocator_copy_abi_nqe210106_<std::allocator<ESPBox>,ESPBox*,ESPBox*,ESPBox*>
                       ((allocator *)(this + 0x10),local_20,local_28,local_40);
  _ConstructTransaction::~_ConstructTransaction_abi_nqe210106_(a_Stack_48);
  return;
}


// ===== std::__copy[abi:nqe210106]<ESPBox*,ESPBox*,ESPBox*> @ 00006dbc =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<ESPBox*, ESPBox*> std::__copy[abi:nqe210106]<ESPBox*, ESPBox*, ESPBox*>(ESPBox*,
   ESPBox*, ESPBox*) */

undefined1  [16]
std::__copy_abi_nqe210106_<ESPBox*,ESPBox*,ESPBox*>(ESPBox *param_1,ESPBox *param_2,ESPBox *param_3)

{
  undefined1 auVar1 [16];
  
  auVar1 = __copy_move_unwrap_iters_abi_nqe210106_<std::__copy_impl,ESPBox*,ESPBox*,ESPBox*,0>
                     (param_1,param_2,param_3);
  return auVar1;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__destruct_at_end[abi:nqe210106] @ 00006e00 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__destruct_at_end[abi:nqe210106](ESPBox*) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__destruct_at_end_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1)

{
  ulong uVar1;
  
  uVar1 = size_abi_nqe210106_(this);
  __base_destruct_at_end_abi_nqe210106_(this,param_1);
  __annotate_shrink_abi_nqe210106_(this,uVar1);
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__vdeallocate @ 00006e4c =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__vdeallocate() */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__vdeallocate
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  ulong uVar1;
  ESPBox *pEVar2;
  
  if (*(long *)this != 0) {
    clear_abi_nqe210106_(this);
    __annotate_delete_abi_nqe210106_(this);
    pEVar2 = *(ESPBox **)this;
    uVar1 = capacity_abi_nqe210106_(this);
    allocator_traits<std::allocator<ESPBox>>::deallocate_abi_nqe210106_
              ((allocator *)(this + 0x10),pEVar2,uVar1);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)this = 0;
  }
  return;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__vallocate[abi:nqe210106] @ 00006ec8 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__vallocate[abi:nqe210106](unsigned long) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__vallocate_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ulong param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = max_size_abi_nqe210106_(this);
  if (uVar1 < param_1) {
    __throw_length_error_abi_nqe210106_();
  }
  auVar2 = __allocate_at_least_abi_nqe210106_<std::allocator<ESPBox>>
                     ((allocator *)(this + 0x10),param_1);
  *(long *)this = auVar2._0_8_;
  *(long *)(this + 8) = auVar2._0_8_;
  *(long *)(this + 0x10) = *(long *)this + auVar2._8_8_ * 0x14;
  __annotate_new_abi_nqe210106_(this,0);
  return;
}


// ===== std::advance[abi:nqe210106]<ESPBox*,long,long,0> @ 00006f60 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::advance[abi:nqe210106]<ESPBox*, long, long, 0>(ESPBox*&, long) */

void std::advance_abi_nqe210106_<ESPBox*,long,long,0>(ESPBox **param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = __convert_to_integral_abi_nqe210106_(param_2);
  __advance_abi_nqe210106_<ESPBox*>(param_1,uVar1);
  return;
}


// ===== std::__convert_to_integral[abi:nqe210106] @ 00006f98 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__convert_to_integral[abi:nqe210106](long) */

long std::__convert_to_integral_abi_nqe210106_(long param_1)

{
  return param_1;
}


// ===== std::__advance[abi:nqe210106]<ESPBox*> @ 00006fac =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__advance[abi:nqe210106]<ESPBox*>(ESPBox*&,
   std::iterator_traits<ESPBox*>::difference_type, std::random_access_iterator_tag) */

void std::__advance_abi_nqe210106_<ESPBox*>(long *param_1,long param_2)

{
  *param_1 = *param_1 + param_2 * 0x14;
  return;
}


// ===== std::__uninitialized_allocator_copy[abi:nqe210106]<std::allocator<ESPBox>,ESPBox*,ESPBox*,ESPBox*> @ 00006fdc =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__uninitialized_allocator_copy[abi:nqe210106]<std::allocator<ESPBox>, ESPBox*,
   ESPBox*, ESPBox*>(std::allocator<ESPBox>&, ESPBox*, ESPBox*, ESPBox*) */

ESPBox * std::
         __uninitialized_allocator_copy_abi_nqe210106_<std::allocator<ESPBox>,ESPBox*,ESPBox*,ESPBox*>
                   (allocator *param_1,ESPBox *param_2,ESPBox *param_3,ESPBox *param_4)

{
  ESPBox *pEVar1;
  undefined1 auVar2 [16];
  
  auVar2 = __unwrap_range_abi_nqe210106_<ESPBox*,ESPBox*>(param_2,param_3);
  pEVar1 = (ESPBox *)
           __unwrap_iter_abi_nqe210106_<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(param_4);
  pEVar1 = __uninitialized_allocator_copy_impl_abi_nqe210106_<std::allocator<ESPBox>,ESPBox,ESPBox,0>
                     (param_1,auVar2._0_8_,auVar2._8_8_,pEVar1);
  pEVar1 = __rewrap_iter_abi_nqe210106_<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                     (param_4,pEVar1);
  return pEVar1;
}


// ===== std::__unwrap_range[abi:nqe210106]<ESPBox*,ESPBox*> @ 0000705c =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<ESPBox*, ESPBox*> std::__unwrap_range[abi:nqe210106]<ESPBox*, ESPBox*>(ESPBox*,
   ESPBox*) */

undefined1  [16]
std::__unwrap_range_abi_nqe210106_<ESPBox*,ESPBox*>(ESPBox *param_1,ESPBox *param_2)

{
  undefined1 auVar1 [16];
  undefined8 local_40;
  undefined8 local_38;
  ESPBox *local_30;
  ESPBox *local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  local_38 = __unwrap_iter_abi_nqe210106_<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(param_1);
  local_40 = __unwrap_iter_abi_nqe210106_<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(local_30)
  ;
  auVar1 = make_pair_abi_nqe210106_<ESPBox*,ESPBox*>((__decay *)&local_38,(__decay *)&local_40);
  return auVar1;
}


// ===== std::__uninitialized_allocator_copy_impl[abi:nqe210106]<std::allocator<ESPBox>,ESPBox,ESPBox,0> @ 000070bc =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__uninitialized_allocator_copy_impl[abi:nqe210106]<std::allocator<ESPBox>, ESPBox,
   ESPBox, 0>(std::allocator<ESPBox>&, ESPBox*, ESPBox*, ESPBox*) */

ESPBox * std::
         __uninitialized_allocator_copy_impl_abi_nqe210106_<std::allocator<ESPBox>,ESPBox,ESPBox,0>
                   (allocator *param_1,ESPBox *param_2,ESPBox *param_3,ESPBox *param_4)

{
  ESPBox *pEVar1;
  
  pEVar1 = copy_abi_nqe210106_<ESPBox*,ESPBox*>(param_2,param_3,param_4);
  return pEVar1;
}


// ===== std::__unwrap_iter[abi:nqe210106]<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0> @ 000070f4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* decltype (std::__unwrap_iter_impl<ESPBox*, true>::__unwrap((std::declval<ESPBox*>)()))
   std::__unwrap_iter[abi:nqe210106]<ESPBox*, std::__unwrap_iter_impl<ESPBox*, true>, 0>(ESPBox*) */

void std::__unwrap_iter_abi_nqe210106_<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>
               (ESPBox *param_1)

{
  __unwrap_iter_impl<ESPBox*,true>::__unwrap_abi_nqe210106_(param_1);
  return;
}


// ===== std::__rewrap_iter[abi:nqe210106]<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>> @ 00007118 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__rewrap_iter[abi:nqe210106]<ESPBox*, ESPBox*, std::__unwrap_iter_impl<ESPBox*,
   true> >(ESPBox*, ESPBox*) */

ESPBox * std::__rewrap_iter_abi_nqe210106_<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                   (ESPBox *param_1,ESPBox *param_2)

{
  ESPBox *pEVar1;
  
  pEVar1 = (ESPBox *)__unwrap_iter_impl<ESPBox*,true>::__rewrap_abi_nqe210106_(param_1,param_2);
  return pEVar1;
}


// ===== std::make_pair[abi:nqe210106]<ESPBox*,ESPBox*> @ 00007154 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__unwrap_reference<__decay, ESPBox*>::type, std::__unwrap_reference<__decay,
   ESPBox*>::type> std::make_pair[abi:nqe210106]<ESPBox*, ESPBox*>(__decay&&, __decay&&) */

undefined1  [16] std::make_pair_abi_nqe210106_<ESPBox*,ESPBox*>(__decay *param_1,__decay *param_2)

{
  undefined1 local_20 [16];
  
  pair<ESPBox*,ESPBox*>::pair_abi_nqe210106_<ESPBox*,ESPBox*,0>((ESPBox **)local_20);
  return local_20;
}


// ===== std::pair<ESPBox*,ESPBox*>::pair[abi:nqe210106]<ESPBox*,ESPBox*,0> @ 0000718c =====

/* ESPBox*&& std::pair<ESPBox*, ESPBox*>::pair[abi:nqe210106]<ESPBox*, ESPBox*, 0>(ESPBox*&&) */

ESPBox ** std::pair<ESPBox*,ESPBox*>::pair_abi_nqe210106_<ESPBox*,ESPBox*,0>(ESPBox **param_1)

{
  pair_abi_nqe210106_<ESPBox*,ESPBox*,0>(param_1);
  return param_1;
}


// ===== std::pair<ESPBox*,ESPBox*>::pair[abi:nqe210106]<ESPBox*,ESPBox*,0> @ 000071c8 =====

/* ESPBox*&& std::pair<ESPBox*, ESPBox*>::pair[abi:nqe210106]<ESPBox*, ESPBox*, 0>(ESPBox*&&) */

ESPBox ** std::pair<ESPBox*,ESPBox*>::pair_abi_nqe210106_<ESPBox*,ESPBox*,0>(ESPBox **param_1)

{
  undefined8 *in_x1;
  undefined8 *in_x2;
  
  *param_1 = (ESPBox *)*in_x1;
  param_1[1] = (ESPBox *)*in_x2;
  return param_1;
}


// ===== std::__unwrap_iter_impl<ESPBox*,true>::__unwrap[abi:nqe210106] @ 000071fc =====

/* std::__unwrap_iter_impl<ESPBox*, true>::__unwrap[abi:nqe210106](ESPBox*) */

void std::__unwrap_iter_impl<ESPBox*,true>::__unwrap_abi_nqe210106_(ESPBox *param_1)

{
  __to_address_abi_nqe210106_<ESPBox>(param_1);
  return;
}


// ===== std::__unwrap_iter_impl<ESPBox*,true>::__rewrap[abi:nqe210106] @ 00007220 =====

/* std::__unwrap_iter_impl<ESPBox*, true>::__rewrap[abi:nqe210106](ESPBox*, ESPBox*) */

ESPBox * std::__unwrap_iter_impl<ESPBox*,true>::__rewrap_abi_nqe210106_
                   (ESPBox *param_1,ESPBox *param_2)

{
  ESPBox *pEVar1;
  
  pEVar1 = __to_address_abi_nqe210106_<ESPBox>(param_1);
  return param_1 + (((long)param_2 - (long)pEVar1) / 0x14) * 0x14;
}


// ===== std::__copy_move_unwrap_iters[abi:nqe210106]<std::__copy_impl,ESPBox*,ESPBox*,ESPBox*,0> @ 00007278 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<ESPBox*, ESPBox*> std::__copy_move_unwrap_iters[abi:nqe210106]<std::__copy_impl,
   ESPBox*, ESPBox*, ESPBox*, 0>(ESPBox*, ESPBox*, ESPBox*) */

undefined1  [16]
std::__copy_move_unwrap_iters_abi_nqe210106_<std::__copy_impl,ESPBox*,ESPBox*,ESPBox*,0>
          (ESPBox *param_1,ESPBox *param_2,ESPBox *param_3)

{
  undefined1 auVar1 [16];
  ESPBox *pEVar2;
  ESPBox *pEVar3;
  ESPBox *pEVar4;
  ESPBox *local_70;
  ESPBox *local_68;
  __copy_impl _Stack_59;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  ESPBox *local_38;
  ESPBox *local_30;
  ESPBox *local_28;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_48 = __unwrap_range_abi_nqe210106_<ESPBox*,ESPBox*>(param_1,param_2);
  pEVar4 = local_48._8_8_;
  pEVar2 = local_48._0_8_;
  pEVar3 = (ESPBox *)
           __unwrap_iter_abi_nqe210106_<ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>,0>(local_38);
  local_58 = __copy_impl::operator()[abi_nqe210106_<ESPBox,ESPBox,0>
                       (&_Stack_59,pEVar2,pEVar4,pEVar3);
  local_68 = __rewrap_range_abi_nqe210106_<ESPBox*,ESPBox*>(local_28,local_58._0_8_);
  local_70 = __rewrap_iter_abi_nqe210106_<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                       (local_38,(ESPBox *)local_58._8_8_);
  auVar1 = make_pair_abi_nqe210106_<ESPBox*,ESPBox*>((__decay *)&local_68,(__decay *)&local_70);
  return auVar1;
}


// ===== std::__copy_impl::operator()[abi:nqe210106]<ESPBox,ESPBox,0> @ 0000732c =====

/* std::pair<ESPBox*, ESPBox*> std::__copy_impl::operator()[abi:nqe210106]<ESPBox, ESPBox,
   0>(ESPBox*, ESPBox*, ESPBox*) const */

undefined1  [16] __thiscall
std::__copy_impl::operator()[abi_nqe210106_<ESPBox,ESPBox,0>
          (__copy_impl *this,ESPBox *param_1,ESPBox *param_2,ESPBox *param_3)

{
  undefined1 auVar1 [16];
  
  auVar1 = __copy_trivial_impl_abi_nqe210106_<ESPBox,ESPBox>(param_1,param_2,param_3);
  return auVar1;
}


// ===== std::__rewrap_range[abi:nqe210106]<ESPBox*,ESPBox*> @ 00007374 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__rewrap_range[abi:nqe210106]<ESPBox*, ESPBox*>(ESPBox*, ESPBox*) */

ESPBox * std::__rewrap_range_abi_nqe210106_<ESPBox*,ESPBox*>(ESPBox *param_1,ESPBox *param_2)

{
  ESPBox *pEVar1;
  
  pEVar1 = __rewrap_iter_abi_nqe210106_<ESPBox*,ESPBox*,std::__unwrap_iter_impl<ESPBox*,true>>
                     (param_1,param_2);
  return pEVar1;
}


// ===== std::__copy_trivial_impl[abi:nqe210106]<ESPBox,ESPBox> @ 000073a0 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000073e4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<ESPBox*, ESPBox*> std::__copy_trivial_impl[abi:nqe210106]<ESPBox, ESPBox>(ESPBox*,
   ESPBox*, ESPBox*) */

undefined1  [16]
std::__copy_trivial_impl_abi_nqe210106_<ESPBox,ESPBox>
          (ESPBox *param_1,ESPBox *param_2,ESPBox *param_3)

{
  undefined1 auVar1 [16];
  ESPBox *local_48;
  long local_40;
  ESPBox *local_38;
  ESPBox *local_30;
  ESPBox *local_28;
  
  local_40 = ((long)param_2 - (long)param_1) / 0x14;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  __constexpr_memmove_abi_nqe210106_<ESPBox,ESPBox>(param_1,param_1,local_40);
  local_48 = local_38 + local_40 * 0x14;
  auVar1 = make_pair_abi_nqe210106_<ESPBox*&,ESPBox*>((__decay *)&local_30,(__decay *)&local_48);
  return auVar1;
}


// ===== std::__constexpr_memmove[abi:nqe210106]<ESPBox,ESPBox> @ 00007428 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ESPBox* std::__constexpr_memmove[abi:nqe210106]<ESPBox, ESPBox>(ESPBox*, ESPBox*,
   std::__element_count) */

ESPBox * std::__constexpr_memmove_abi_nqe210106_<ESPBox,ESPBox>
                   (ESPBox *param_1,void *param_2,long param_3)

{
  if (param_3 != 0) {
    _memmove(param_1,param_2,(param_3 + -1) * 0x14 + 0x14);
  }
  return param_1;
}


// ===== std::make_pair[abi:nqe210106]<ESPBox*&,ESPBox*> @ 0000748c =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__unwrap_reference<__decay, ESPBox*&>::type, std::__unwrap_reference<__decay,
   ESPBox*>::type> std::make_pair[abi:nqe210106]<ESPBox*&, ESPBox*>(__decay&&, __decay&&) */

undefined1  [16] std::make_pair_abi_nqe210106_<ESPBox*&,ESPBox*>(__decay *param_1,__decay *param_2)

{
  undefined1 local_20 [16];
  
  pair<ESPBox*,ESPBox*>::pair_abi_nqe210106_<ESPBox*&,ESPBox*,0>((ESPBox **)local_20);
  return local_20;
}


// ===== std::pair<ESPBox*,ESPBox*>::pair[abi:nqe210106]<ESPBox*&,ESPBox*,0> @ 000074c4 =====

/* ESPBox*& std::pair<ESPBox*, ESPBox*>::pair[abi:nqe210106]<ESPBox*&, ESPBox*, 0>(ESPBox*&&) */

ESPBox ** std::pair<ESPBox*,ESPBox*>::pair_abi_nqe210106_<ESPBox*&,ESPBox*,0>(ESPBox **param_1)

{
  pair_abi_nqe210106_<ESPBox*&,ESPBox*,0>(param_1);
  return param_1;
}


// ===== std::pair<ESPBox*,ESPBox*>::pair[abi:nqe210106]<ESPBox*&,ESPBox*,0> @ 00007500 =====

/* ESPBox*& std::pair<ESPBox*, ESPBox*>::pair[abi:nqe210106]<ESPBox*&, ESPBox*, 0>(ESPBox*&&) */

ESPBox ** std::pair<ESPBox*,ESPBox*>::pair_abi_nqe210106_<ESPBox*&,ESPBox*,0>(ESPBox **param_1)

{
  undefined8 *in_x1;
  undefined8 *in_x2;
  
  *param_1 = (ESPBox *)*in_x1;
  param_1[1] = (ESPBox *)*in_x2;
  return param_1;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__base_destruct_at_end[abi:nqe210106] @ 00007534 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__base_destruct_at_end[abi:nqe210106](ESPBox*) */

void __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__base_destruct_at_end_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1)

{
  ESPBox *pEVar1;
  ESPBox *local_28;
  
  local_28 = *(ESPBox **)(this + 8);
  while (param_1 != local_28) {
    local_28 = local_28 + -0x14;
    pEVar1 = __to_address_abi_nqe210106_<ESPBox>(local_28);
    std::allocator_traits<std::allocator<ESPBox>>::destroy_abi_nqe210106_<ESPBox,0>
              ((allocator *)(this + 0x10),pEVar1);
  }
  *(ESPBox **)(this + 8) = param_1;
  return;
}


// ===== std::__distance[abi:nqe210106]<ESPBox*> @ 000075bc =====

/* std::iterator_traits<ESPBox*>::difference_type std::__distance[abi:nqe210106]<ESPBox*>(ESPBox*,
   ESPBox*, std::random_access_iterator_tag) */

long std::__distance_abi_nqe210106_<ESPBox*>(long param_1,long param_2)

{
  return (param_2 - param_1) / 0x14;
}


// ===== ___cxx_global_var_init @ 000075e4 =====

void ___cxx_global_var_init(void)

{
  ___cxa_atexit(PTR__mutex_000e8170,&_drawMutex,0);
  return;
}


// ===== ___cxx_global_var_init.1 @ 00007610 =====

void ___cxx_global_var_init_1(void)

{
  std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_
            ((vector<ESPBox,std::allocator<ESPBox>> *)&_drawBoxes);
  ___cxa_atexit(std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_,&_drawBoxes,0);
  return;
}


// ===== ___cxx_global_var_init.2 @ 00007650 =====

void ___cxx_global_var_init_2(void)

{
  ___cxa_atexit(PTR__mutex_000e8170,&_viewMutex,0);
  return;
}


// ===== __GLOBAL__sub_I_Core.mm @ 0000767c =====

void __GLOBAL__sub_I_Core_mm(void)

{
  undefined8 uVar1;
  
  uVar1 = _objc_autoreleasePoolPush();
  ___cxx_global_var_init();
  ___cxx_global_var_init_1();
  ___cxx_global_var_init_2();
  _objc_autoreleasePoolPop(uVar1);
  return;
}


// ===== SendRawMessageToDiscord @ 000076b0 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* SendRawMessageToDiscord(NSString*) */

void SendRawMessageToDiscord(NSString *param_1)

{
  PostContentToDiscord(param_1);
  return;
}


// ===== PostContentToDiscord @ 00007714 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* PostContentToDiscord(NSString*) */

void PostContentToDiscord(NSString *param_1)

{
  ID IVar1;
  ID IVar2;
  ID self;
  long local_60;
  ID local_58;
  long local_50;
  ID local_48;
  uint local_40;
  NSString *local_30;
  cfstringStruct *local_28;
  NSString *local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_30 = param_1;
  IVar1 = objc_stub::length((ID)param_1);
  if (IVar1 == 0) {
    local_40 = 1;
  }
  else {
    local_28 = &cf_content;
    local_20 = local_30;
    local_48 = NSDictionary::dictionaryWithObjects_forKeys_count_
                         ((ID)&_OBJC_CLASS___NSDictionary,&local_20,&local_28,1);
    local_50 = 0;
    local_60 = 0;
    local_58 = NSJSONSerialization::dataWithJSONObject_options_error_
                         ((ID)&_OBJC_CLASS___NSJSONSerialization,local_48,0,&local_60);
    local_50 = local_60;
    if ((local_60 == 0) && (local_58 != 0)) {
      IVar1 = NSURL::URLWithString_
                        ((ID)&_OBJC_CLASS___NSURL,
                         &
                         cf_https___discord_com_api_webhooks_1580244202011492444_4iXL7uvaoeuHwgfiHqjS0GP6dU1jHlyAOfUyEZ7W8vLMWYS8rcEzPTaA_yYyZxUSXQpc
                        );
      if (IVar1 != 0) {
        IVar2 = NSMutableURLRequest::requestWithURL_((ID)&_OBJC_CLASS___NSMutableURLRequest,IVar1);
        NSMutableURLRequest::setHTTPMethod_(IVar2,&cf_POST);
        NSMutableURLRequest::setValue_forHTTPHeaderField_
                  (IVar2,&cf_application_json,&cf_Content_Type);
        NSMutableURLRequest::setHTTPBody_(IVar2,local_58);
        NSMutableURLRequest::setTimeoutInterval_(IVar2,0x4024000000000000);
        self = NSURLSession::sharedSession((ID)&_OBJC_CLASS___NSURLSession);
        IVar2 = NSURLSession::dataTaskWithRequest_(self,IVar2);
        NSURLSession::resume(IVar2);
        (*(code *)PTR__objc_release_000e8048)(IVar2);
        (*(code *)PTR__objc_release_000e8048)(self);
      }
      local_40 = (uint)(IVar1 == 0);
    }
    else {
      local_40 = 1;
    }
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
  }
  local_30 = (NSString *)0x0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== SendPlayerDataToDiscord @ 00007b6c =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* SendPlayerDataToDiscord(float, float, float, float) */

void SendPlayerDataToDiscord(float param_1,float param_2,float param_3,float param_4)

{
  NSString *pNVar1;
  
  pNVar1 = (NSString *)
           NSString::stringWithFormat_
                     ((ID)&_OBJC_CLASS___NSString,
                      &cf___PlayerDataExtracted_____X___2fY___2fZ___2fHealth___2f___);
  PostContentToDiscord(pNVar1);
  return;
}


// ===== DumpHexToAPI @ 00007c24 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* DumpHexToAPI(unsigned long, unsigned long, char const*) */

void DumpHexToAPI(ulong param_1,ulong param_2,char *param_3)

{
  uint uVar1;
  NSString *self;
  ulong local_158;
  ulong local_138;
  undefined1 auStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = param_2;
  if (0x100 < param_2) {
    local_138 = 0x100;
  }
  uVar1 = PatternSafeRead(param_1,auStack_128,local_138);
  if ((uVar1 & 1) != 0) {
    self = (NSString *)
           NSMutableString::stringWithFormat_
                     ((ID)&_OBJC_CLASS___NSMutableString,&cf____s___Offset_0x_llx____);
    for (local_158 = 0; local_158 < local_138; local_158 = local_158 + 1) {
      NSMutableString::appendFormat_((ID)self,&cf__02X);
      if ((local_158 + 1) % 0x10 == 0) {
        NSMutableString::appendString_((ID)self,&cf_newline_s_);
      }
    }
    NSMutableString::appendString_((ID)self,local_158 - local_138,&cf____);
    PostContentToDiscord(self);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== SaveSettings @ 00007e4c =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* SaveSettings(bool, bool, bool) */

void SaveSettings(bool param_1,bool param_2,bool param_3)

{
  ID self;
  
  self = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::setBool_forKey_(self,(ulong)param_1,&cf_ILYASS_ESP);
  NSUserDefaults::setBool_forKey_(self,(ulong)param_2,&cf_ILYASS_AIMBOT);
  NSUserDefaults::setBool_forKey_(self,(ulong)param_3,&cf_ILYASS_VIS);
  return;
}


// ===== LoadSettings @ 00007f1c =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* LoadSettings(bool&, bool&, bool&) */

void LoadSettings(bool *param_1,bool *param_2,bool *param_3)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_ILYASS_ESP);
  *param_1 = SUB81(IVar2,0);
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_ILYASS_AIMBOT);
  *param_2 = SUB81(IVar2,0);
  IVar1 = NSUserDefaults::boolForKey_(IVar1,&cf_ILYASS_VIS);
  *param_3 = SUB81(IVar1,0);
  return;
}


// ===== XorString @ 00008004 =====

/* WARNING: Removing unreachable block (ram,0x00008108) */
/* XorString(std::string const&, std::string const&) */

void XorString(string *param_1,string *param_2)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  string *in_x8;
  undefined8 local_38;
  
  std::string::string(in_x8,param_1);
  for (local_38 = 0; uVar3 = std::string::size_abi_nqe210106_(param_1), local_38 < uVar3;
      local_38 = local_38 + 1) {
    pbVar4 = (byte *)std::string::operator[][abi_nqe210106_(param_1,local_38);
    bVar1 = *pbVar4;
    uVar5 = std::string::size_abi_nqe210106_(param_2);
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = local_38 / uVar5;
    }
    pbVar4 = (byte *)std::string::operator[][abi_nqe210106_(param_2,local_38 - uVar3 * uVar5);
    bVar2 = *pbVar4;
    pbVar4 = (byte *)std::string::operator[][abi_nqe210106_(in_x8,local_38);
    *pbVar4 = bVar1 ^ bVar2;
  }
  return;
}


// ===== std::string::size[abi:nqe210106] @ 00008124 =====

/* std::string::size[abi:nqe210106]() const */

undefined8 __thiscall std::string::size_abi_nqe210106_(string *this)

{
  ulong uVar1;
  undefined8 local_28;
  
  uVar1 = __is_long_abi_nqe210106_(this);
  if ((uVar1 & 1) == 0) {
    local_28 = __get_short_size_abi_nqe210106_(this);
  }
  else {
    local_28 = __get_long_size_abi_nqe210106_(this);
  }
  return local_28;
}


// ===== std::string::operator[][abi:nqe210106] @ 00008178 =====

/* std::string::operator[][abi:nqe210106](unsigned long) const */

long __thiscall std::string::operator[][abi_nqe210106_(string *this,ulong param_1)

{
  long lVar1;
  
  lVar1 = data_abi_nqe210106_(this);
  return lVar1 + param_1;
}


// ===== std::string::operator[][abi:nqe210106] @ 000081c0 =====

/* std::string::operator[][abi:nqe210106](unsigned long) */

long __thiscall std::string::operator[][abi_nqe210106_(string *this,ulong param_1)

{
  long lVar1;
  
  lVar1 = __get_pointer_abi_nqe210106_(this);
  return lVar1 + param_1;
}


// ===== SecureZeroMemory @ 00008208 =====

/* SecureZeroMemory(void*, unsigned long) */

void SecureZeroMemory(void *param_1,ulong param_2)

{
  undefined1 *local_18;
  ulong local_10;
  
  local_18 = param_1;
  local_10 = param_2;
  while (local_10 != 0) {
    *local_18 = 0;
    local_18 = local_18 + 1;
    local_10 = local_10 - 1;
  }
  return;
}


// ===== hooked_stat @ 00008250 =====

/* hooked_stat(char const*, stat*) */

undefined4 hooked_stat(char *param_1,stat *param_2)

{
  long lVar1;
  undefined4 local_14;
  
  if ((param_1 == (char *)0x0) ||
     ((((lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"Cydia"), lVar1 == 0 &&
        (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"var/jb"), lVar1 == 0)) &&
       (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"apt"), lVar1 == 0)) &&
      ((lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"Substrate"), lVar1 == 0 &&
       (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"ellekit"), lVar1 == 0))))))
  {
    local_14 = (*orig_stat)(param_1,param_2);
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}


// ===== __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_ @ 00008320 =====

void __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(char *param_1,char *param_2)

{
  _strstr(param_1,param_2);
  return;
}


// ===== hooked_access @ 0000834c =====

/* hooked_access(char const*, int) */

undefined4 hooked_access(char *param_1,int param_2)

{
  long lVar1;
  undefined4 local_14;
  
  if ((param_1 == (char *)0x0) ||
     (((lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"Cydia"), lVar1 == 0 &&
       (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"var/jb"), lVar1 == 0)) &&
      (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"apt"), lVar1 == 0)))) {
    local_14 = (*orig_access)(param_1,param_2);
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}


// ===== hooked_dyld_get_image_name @ 000083ec =====

/* hooked_dyld_get_image_name(unsigned int) */

char * hooked_dyld_get_image_name(uint param_1)

{
  long lVar1;
  char *local_18;
  
  local_18 = (char *)(*orig_dyld_get_image_name)(param_1);
  if ((local_18 != (char *)0x0) &&
     ((((lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(local_18,"ILYASS"), lVar1 != 0 ||
        (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(local_18,"substrate"), lVar1 != 0))
       || (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(local_18,"ellekit"), lVar1 != 0))
      || (lVar1 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(local_18,"Tweak"), lVar1 != 0))))
  {
    local_18 = "/usr/lib/system/libsystem_kernel.dylib";
  }
  return local_18;
}


// ===== InitStealth @ 000084a8 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* InitStealth() */

void InitStealth(void)

{
  undefined8 uVar1;
  
  _MSHookFunction(PTR__stat_000e81a8,hooked_stat,&orig_stat);
  _MSHookFunction(PTR__access_000e81b8,hooked_access,&orig_access);
  uVar1 = _dlsym(0xfffffffffffffffe,"_dyld_get_image_name");
  _MSHookFunction(uVar1,hooked_dyld_get_image_name,&orig_dyld_get_image_name);
  return;
}


// ===== std::string::__is_long[abi:nqe210106] @ 00008514 =====

/* std::string::__is_long[abi:nqe210106]() const */

bool __thiscall std::string::__is_long_abi_nqe210106_(string *this)

{
  return (char)this[0x17] < '\0';
}


// ===== std::string::__get_long_size[abi:nqe210106] @ 00008538 =====

/* std::string::__get_long_size[abi:nqe210106]() const */

undefined8 __thiscall std::string::__get_long_size_abi_nqe210106_(string *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== std::string::__get_short_size[abi:nqe210106] @ 00008550 =====

/* std::string::__get_short_size[abi:nqe210106]() const */

byte __thiscall std::string::__get_short_size_abi_nqe210106_(string *this)

{
  return (byte)this[0x17] & 0x7f;
}


// ===== std::string::__fits_in_sso[abi:nqe210106] @ 00008574 =====

/* std::string::__fits_in_sso[abi:nqe210106](unsigned long) */

bool std::string::__fits_in_sso_abi_nqe210106_(ulong param_1)

{
  return param_1 < 0x17;
}


// ===== std::string::__get_long_pointer[abi:nqe210106] @ 00008590 =====

/* std::string::__get_long_pointer[abi:nqe210106]() */

undefined8 __thiscall std::string::__get_long_pointer_abi_nqe210106_(string *this)

{
  return *(undefined8 *)this;
}


// ===== std::string::__get_pointer[abi:nqe210106] @ 000085a8 =====

/* std::string::__get_pointer[abi:nqe210106]() */

undefined8 __thiscall std::string::__get_pointer_abi_nqe210106_(string *this)

{
  ulong uVar1;
  undefined8 local_28;
  
  uVar1 = __is_long_abi_nqe210106_(this);
  if ((uVar1 & 1) == 0) {
    local_28 = __get_short_pointer_abi_nqe210106_(this);
  }
  else {
    local_28 = __get_long_pointer_abi_nqe210106_(this);
  }
  return local_28;
}


// ===== std::string::__get_short_pointer[abi:nqe210106] @ 000085fc =====

/* std::string::__get_short_pointer[abi:nqe210106]() */

void __thiscall std::string::__get_short_pointer_abi_nqe210106_(string *this)

{
  pointer_traits<char*>::pointer_to_abi_nqe210106_((char *)this);
  return;
}


// ===== std::pointer_traits<char*>::pointer_to[abi:nqe210106] @ 00008620 =====

/* std::pointer_traits<char*>::pointer_to[abi:nqe210106](char&) */

char * std::pointer_traits<char*>::pointer_to_abi_nqe210106_(char *param_1)

{
  return param_1;
}


// ===== std::string::__get_long_pointer[abi:nqe210106] @ 00008634 =====

/* std::string::__get_long_pointer[abi:nqe210106]() const */

undefined8 __thiscall std::string::__get_long_pointer_abi_nqe210106_(string *this)

{
  return *(undefined8 *)this;
}


// ===== std::string::data[abi:nqe210106] @ 0000864c =====

/* std::string::data[abi:nqe210106]() const */

void __thiscall std::string::data_abi_nqe210106_(string *this)

{
  char *pcVar1;
  
  pcVar1 = (char *)__get_pointer_abi_nqe210106_(this);
  __to_address_abi_nqe210106_<char_const>(pcVar1);
  return;
}


// ===== std::__to_address[abi:nqe210106]<char_const> @ 00008674 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::__to_address[abi:nqe210106]<char const>(char const*) */

char * std::__to_address_abi_nqe210106_<char_const>(char *param_1)

{
  return param_1;
}


// ===== std::string::__get_pointer[abi:nqe210106] @ 00008688 =====

/* std::string::__get_pointer[abi:nqe210106]() const */

undefined8 __thiscall std::string::__get_pointer_abi_nqe210106_(string *this)

{
  ulong uVar1;
  undefined8 local_28;
  
  uVar1 = __is_long_abi_nqe210106_(this);
  if ((uVar1 & 1) == 0) {
    local_28 = __get_short_pointer_abi_nqe210106_(this);
  }
  else {
    local_28 = __get_long_pointer_abi_nqe210106_(this);
  }
  return local_28;
}


// ===== std::string::__get_short_pointer[abi:nqe210106] @ 000086dc =====

/* std::string::__get_short_pointer[abi:nqe210106]() const */

void __thiscall std::string::__get_short_pointer_abi_nqe210106_(string *this)

{
  pointer_traits<char_const*>::pointer_to_abi_nqe210106_((char *)this);
  return;
}


// ===== std::pointer_traits<char_const*>::pointer_to[abi:nqe210106] @ 00008700 =====

/* std::pointer_traits<char const*>::pointer_to[abi:nqe210106](char const&) */

char * std::pointer_traits<char_const*>::pointer_to_abi_nqe210106_(char *param_1)

{
  return param_1;
}


// ===== PatternSafeRead @ 00008714 =====

/* PatternSafeRead(unsigned long, void*, unsigned long) */

bool PatternSafeRead(ulong param_1,void *param_2,ulong param_3)

{
  kern_return_t kVar1;
  vm_size_t local_38;
  ulong local_30;
  void *local_28;
  ulong local_20;
  bool local_11;
  
  if (param_1 < 0x100000000) {
    local_11 = false;
  }
  else {
    local_38 = 0;
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    kVar1 = _vm_read_overwrite(*(vm_map_t *)PTR__mach_task_self__000e81c8,param_1,param_3,
                               (vm_address_t)param_2,&local_38);
    local_11 = kVar1 == 0 && local_38 == local_30;
  }
  return local_11;
}


// ===== GetUnityBounds @ 000087d0 =====

/* GetUnityBounds(unsigned long*, unsigned long*) */

undefined1 GetUnityBounds(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint local_54;
  int *local_50;
  uint local_2c;
  
  local_2c = 0;
  do {
    uVar1 = __dyld_image_count();
    if (uVar1 <= local_2c) {
      return 0;
    }
    lVar3 = __dyld_get_image_name(local_2c - uVar1,local_2c);
    if ((lVar3 != 0) &&
       (lVar3 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(lVar3,"UnityFramework"), lVar3 != 0)
       ) {
      lVar3 = __dyld_get_image_header(local_2c);
      lVar4 = __dyld_get_image_vmaddr_slide(local_2c);
      if (lVar3 != 0) {
        local_50 = (int *)(lVar3 + 0x20);
        for (local_54 = 0; local_54 < *(uint *)(lVar3 + 0x10); local_54 = local_54 + 1) {
          if ((*local_50 == 0x19) && (iVar2 = _strcmp((char *)(local_50 + 2),"__TEXT"), iVar2 == 0))
          {
            *param_1 = *(long *)(local_50 + 6) + lVar4;
            *param_2 = *(ulong *)(local_50 + 8);
            return 1;
          }
          local_50 = (int *)((long)local_50 + (ulong)(uint)local_50[1]);
        }
      }
    }
    local_2c = local_2c + 1;
  } while( true );
}


// ===== TestIL2CPPAvailability @ 00008978 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* TestIL2CPPAvailability() */

void TestIL2CPPAvailability(void)

{
  NSString *self;
  long lVar1;
  int local_60;
  undefined8 auStack_50 [7];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  self = (NSString *)
         NSMutableString::stringWithString_
                   ((ID)&_OBJC_CLASS___NSMutableString,&cf___IL2CPPAPIAvailabilityReport_____);
  _memcpy(auStack_50,&PTR_s_il2cpp_domain_get_000e9798,0x38);
  for (local_60 = 0; local_60 < 7; local_60 = local_60 + 1) {
    lVar1 = _dlsym(0xfffffffffffffffe,auStack_50[local_60]);
    if (lVar1 == 0) {
      NSMutableString::appendFormat_((ID)self,&cf__FAIL__s_>NotFound);
    }
    else {
      NSMutableString::appendFormat_((ID)self,&cf__OK__s_>0x_llx);
    }
  }
  NSMutableString::appendString_((ID)self,(ulong)(local_60 - 7),&cf____);
  SendRawMessageToDiscord(self);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return;
}


// ===== ResolveAdrpLdr @ 00008b44 =====

/* ResolveAdrpLdr(unsigned long) */

long ResolveAdrpLdr(ulong param_1)

{
  ulong uVar1;
  ulong local_48;
  uint local_28;
  uint local_24;
  ulong local_20;
  long local_18;
  
  local_24 = 0;
  local_28 = 0;
  local_20 = param_1;
  uVar1 = PatternSafeRead(param_1,&local_24,4);
  if ((uVar1 & 1) == 0) {
    local_18 = 0;
  }
  else {
    uVar1 = PatternSafeRead(local_20 + 4,&local_28,4);
    if ((uVar1 & 1) == 0) {
      local_18 = 0;
    }
    else if ((local_24 & 0x9f000000) == 0x90000000) {
      if ((local_28 & 0xffc00000) == 0xf9400000) {
        local_48 = (ulong)(local_24 >> 0x1d & 3) | (ulong)(local_24 >> 5 & 0x7ffff) << 2;
        if ((uint)local_48 >> 0x14 != 0) {
          local_48 = local_48 | 0xffffffffffe00000;
        }
        local_18 = (local_20 & 0xfffffffffffff000) + local_48 * 0x1000 +
                   (ulong)(local_28 >> 10 & 0xfff) * 8;
      }
      else {
        local_18 = 0;
      }
    }
    else {
      local_18 = 0;
    }
  }
  return local_18;
}


// ===== ResolveAdrpAdd @ 00008c8c =====

/* ResolveAdrpAdd(unsigned long) */

long ResolveAdrpAdd(ulong param_1)

{
  ulong uVar1;
  ulong local_48;
  uint local_28;
  uint local_24;
  ulong local_20;
  long local_18;
  
  local_24 = 0;
  local_28 = 0;
  local_20 = param_1;
  uVar1 = PatternSafeRead(param_1,&local_24,4);
  if ((uVar1 & 1) == 0) {
    local_18 = 0;
  }
  else {
    uVar1 = PatternSafeRead(local_20 + 4,&local_28,4);
    if ((uVar1 & 1) == 0) {
      local_18 = 0;
    }
    else if ((local_24 & 0x9f000000) == 0x90000000) {
      if ((local_28 & 0xff800000) == 0x91000000) {
        local_48 = (ulong)(local_24 >> 0x1d & 3) | (ulong)(local_24 >> 5 & 0x7ffff) << 2;
        if ((uint)local_48 >> 0x14 != 0) {
          local_48 = local_48 | 0xffffffffffe00000;
        }
        local_18 = (local_20 & 0xfffffffffffff000) + local_48 * 0x1000 +
                   (ulong)(local_28 >> 10 & 0xfff);
      }
      else {
        local_18 = 0;
      }
    }
    else {
      local_18 = 0;
    }
  }
  return local_18;
}


// ===== FindStringInMemory @ 00008dd4 =====

/* FindStringInMemory(unsigned long, unsigned long, char const*) */

long FindStringInMemory(ulong param_1,ulong param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  ulong local_68;
  ulong local_60;
  ulong local_50;
  
  sVar2 = _strlen(param_3);
  pvVar3 = _malloc(sVar2 + 0x100000);
  if (pvVar3 != (void *)0x0) {
    for (local_50 = 0; local_50 < param_2; local_50 = local_50 + (0x100000 - sVar2)) {
      if (param_2 < local_50 + 0x100000) {
        local_68 = param_2 - local_50;
      }
      else {
        local_68 = 0x100000;
      }
      uVar4 = PatternSafeRead(param_1 + local_50,pvVar3,local_68);
      if ((uVar4 & 1) != 0) {
        for (local_60 = 0; local_60 <= local_68 - sVar2; local_60 = local_60 + 1) {
          iVar1 = _memcmp((void *)((long)pvVar3 + local_60),param_3,sVar2);
          if (iVar1 == 0) {
            _free(pvVar3);
            return param_1 + local_50 + local_60;
          }
        }
      }
    }
    _free(pvVar3);
  }
  return 0;
}


// ===== FindXrefForString @ 00008f60 =====

/* FindXrefForString(unsigned long, unsigned long, unsigned long) */

ulong FindXrefForString(ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint local_40;
  uint local_3c;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  
  local_38 = 0;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  do {
    if (local_28 - 8 <= local_38) {
      return 0;
    }
    local_3c = 0;
    uVar1 = PatternSafeRead(local_20 + local_38,&local_3c,4);
    if (((uVar1 & 1) != 0) && ((local_3c & 0x9f000000) == 0x90000000)) {
      local_40 = 0;
      uVar1 = PatternSafeRead(local_20 + local_38 + 4,&local_40,4);
      if (((uVar1 & 1) != 0) && ((local_40 & 0xff800000) == 0x91000000)) {
        uVar1 = local_20 + local_38;
        uVar2 = ResolveAdrpAdd(uVar1);
        if (uVar2 == local_30) {
          return uVar1;
        }
      }
    }
    local_38 = local_38 + 4;
  } while( true );
}


// ===== IlyassDylibInitialize @ 00009090 =====

/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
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


// ===== ____ZL21IlyassDylibInitializev_block_invoke @ 00009160 =====

void ____ZL21IlyassDylibInitializev_block_invoke(void)

{
  TestIL2CPPAvailability();
  return;
}


// ===== ____ZL21IlyassDylibInitializev_block_invoke_2 @ 00009188 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ____ZL21IlyassDylibInitializev_block_invoke_2(void)

{
  if (__ZZZL21IlyassDylibInitializevEUb_E9onceToken + 1 != 0) {
    _dispatch_once(__ZZZL21IlyassDylibInitializevEUb_E9onceToken + 1,
                   &__ZZZL21IlyassDylibInitializevEUb_E9onceToken,&___block_literal_global_2);
  }
  return;
}


// ===== ____ZL21IlyassDylibInitializev_block_invoke_3 @ 00009200 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ____ZL21IlyassDylibInitializev_block_invoke_3(undefined8 param_1)

{
  ulong uVar1;
  ID IVar2;
  ulong local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = 0;
  local_30 = 0;
  local_20 = param_1;
  local_18 = param_1;
  uVar1 = GetUnityBounds(&local_28,&local_30);
  if ((((uVar1 & 1) != 0) &&
      (uVar1 = FindStringInMemory(local_28,local_30,"GameFacade"), uVar1 != 0)) &&
     (uVar1 = FindXrefForString(local_28,local_30,uVar1), uVar1 != 0)) {
    DumpHexToAPI(uVar1,0x20,"GameFacade_XREF");
  }
  StartCheatThreads();
  IVar2 = MenuController::sharedInstance((ID)&objc::class_t::MenuController);
  MenuController::setup(IVar2);
  MenuController::toggleMenu(IVar2);
  return;
}


// ===== TouchWindow::hitTest:withEvent: @ 00009314 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x28 bytes */

ID __thiscall
TouchWindow::hitTest_withEvent_(TouchWindow *this,ID param_1,SEL param_2,CGPoint param_3,ID param_4)

{
  ID IVar1;
  TouchWindow *local_60;
  class_t *local_58;
  double local_50;
  double dStack_48;
  ID local_40;
  SEL local_38;
  ID local_30;
  TouchWindow *local_28;
  double local_20;
  double dStack_18;
  
  dStack_48 = param_3.field1_0x8;
  local_50 = param_3.field0_0x0;
  local_58 = &objc::class_t::TouchWindow;
  local_60 = this;
  local_38 = param_2;
  local_30 = param_1;
  local_28 = this;
  local_20 = local_50;
  dStack_18 = dStack_48;
  local_40 = UIWindow::hitTest_withEvent_
                       ((ID)&local_60,"hitTest:withEvent:",local_50,dStack_48,param_2);
  IVar1 = (*(code *)PTR__objc_retain_000e8240)(local_40);
  return IVar1;
}


// ===== TouchMTKView::touchesBegan:withEvent: @ 00009404 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void __thiscall
TouchMTKView::touchesBegan_withEvent_
          (TouchMTKView *this,ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ImGuiIO *this_00;
  double extraout_d0;
  double in_d1;
  
  self = objc_stub::anyObject((ID)param_2);
  objc_stub::locationInView_(self,this);
  this_00 = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMousePosEvent(this_00,(float)extraout_d0,(float)in_d1);
  ImGuiIO::AddMouseButtonEvent(this_00,0,true);
  return;
}


// ===== TouchMTKView::touchesMoved:withEvent: @ 00009560 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void __thiscall
TouchMTKView::touchesMoved_withEvent_
          (TouchMTKView *this,ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ImGuiIO *this_00;
  double extraout_d0;
  double in_d1;
  
  self = objc_stub::anyObject((ID)param_2);
  objc_stub::locationInView_(self,this);
  this_00 = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMousePosEvent(this_00,(float)extraout_d0,(float)in_d1);
  return;
}


// ===== TouchMTKView::touchesEnded:withEvent: @ 000096a4 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

void __thiscall
TouchMTKView::touchesEnded_withEvent_
          (TouchMTKView *this,ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ID self;
  ImGuiIO *this_00;
  double extraout_d0;
  double in_d1;
  
  self = objc_stub::anyObject((ID)param_2);
  objc_stub::locationInView_(self,this);
  this_00 = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMousePosEvent(this_00,(float)extraout_d0,(float)in_d1);
  ImGuiIO::AddMouseButtonEvent(this_00,0,false);
  return;
}


// ===== TouchMTKView::touchesCancelled:withEvent: @ 00009800 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x20 bytes */

void TouchMTKView::touchesCancelled_withEvent_(ID param_1,SEL param_2,ID param_3,ID param_4)

{
  ImGuiIO *this;
  
  this = (ImGuiIO *)ImGui::GetIO();
  ImGuiIO::AddMouseButtonEvent(this,0,false);
  return;
}


// ===== ImGuiDrawView::sharedInstance @ 000098c4 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID ImGuiDrawView::sharedInstance(ID param_1,SEL param_2)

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

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::currentOverlayTheme(Theme *__return_storage_ptr__,ID param_1,SEL param_2)

{
  ID IVar1;
  double extraout_d0;
  double extraout_d0_00;
  double in_d1;
  double in_d2;
  double in_d3;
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
  SEL local_30;
  ID local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  ui::Theme::Theme((Theme *)__return_storage_ptr__);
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
      local_50 = extraout_d0_00;
      dStack_48 = in_d1;
      local_40 = in_d2;
      dStack_38 = in_d3;
    }
  }
  else {
    local_68 = objc_stub::overlayWindow(local_28);
    local_69 = 1;
    objc_stub::safeAreaInsets(local_68);
    local_50 = extraout_d0;
    dStack_48 = in_d1;
    local_40 = in_d2;
    dStack_38 = in_d3;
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
  ImVec4::ImVec4(&local_9c,(float)dStack_48,(float)local_50,(float)dStack_38,(float)local_40);
  (__return_storage_ptr__->field12_0x8c).field2_0x8 = local_9c.field2_0x8;
  (__return_storage_ptr__->field12_0x8c).field3_0xc = local_9c.field3_0xc;
  (__return_storage_ptr__->field12_0x8c).field0_0x0 = local_9c.field0_0x0;
  (__return_storage_ptr__->field12_0x8c).field1_0x4 = local_9c.field1_0x4;
  return;
}


// ===== ui::Theme::Theme @ 00009cd4 =====

/* ui::Theme::Theme() */

Theme * __thiscall ui::Theme::Theme(Theme *this)

{
  Theme(this);
  return this;
}


// ===== ImVec4::ImVec4 @ 00009d00 =====

/* ImVec4::ImVec4(float, float, float, float) */

ImVec4 * __thiscall
ImVec4::ImVec4(ImVec4 *this,float param_1,float param_2,float param_3,float param_4)

{
  ImVec4(this,param_1,param_2,param_3,param_4);
  return this;
}


// ===== ImGuiDrawView::setupOverlay @ 00009d4c =====

/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::setupOverlay(ID param_1,SEL param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(param_1);
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}


// ===== ___29-[ImGuiDrawView_setupOverlay]_block_invoke @ 00009e0c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void ___29__ImGuiDrawView_setupOverlay__block_invoke
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5)

{
  uint uVar1;
  ID IVar2;
  ID self;
  ID IVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong local_328;
  ulong local_320;
  Theme aTStack_2c4 [156];
  uint *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  ID local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  ID local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  long local_120;
  long *local_118;
  ID local_e8;
  ID local_e0;
  undefined4 local_c4;
  objc_object *local_c0;
  long local_b8;
  long local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_b8 = param_5;
  local_b0 = param_5;
  IVar2 = objc_stub::initialized(*(ID *)(param_5 + 0x20));
  if ((IVar2 & 1) == 0) {
    local_c0 = (objc_object *)_MTLCreateSystemDefaultDevice();
    if (local_c0 == (objc_object *)0x0) {
      local_c4 = 1;
    }
    else {
      objc_stub::setDevice_(*(ID *)(param_5 + 0x20),local_c0);
      IVar2 = objc_stub::newCommandQueue((ID)local_c0);
      objc_stub::setCommandQueue_(*(ID *)(param_5 + 0x20),IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      local_e0 = 0;
      _memset(auStack_128,0,0x40);
      IVar2 = UIApplication::sharedApplication((ID)&_OBJC_CLASS___UIApplication);
      self = UIApplication::connectedScenes(IVar2);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      local_320 = UIApplication::countByEnumeratingWithState_objects_count_
                            (self,auStack_128,auStack_a8,0x10);
      if (local_320 != 0) {
        lVar5 = *local_118;
        local_328 = 0;
        do {
          do {
            if (*local_118 - lVar5 != 0) {
              _objc_enumerationMutation(*local_118 - lVar5,self);
            }
            local_e8 = *(ID *)(local_120 + local_328 * 8);
            IVar3 = objc_stub::activationState(local_e8);
            IVar2 = local_e8;
            if (IVar3 == 0) {
              uVar4 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
              uVar1 = _objc_opt_isKindOfClass(IVar2,uVar4);
              if ((uVar1 & 1) != 0) {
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
      IVar2 = UIScreen::mainScreen((ID)&_OBJC_CLASS___UIScreen);
      UIScreen::bounds(IVar2);
      local_148 = extraout_d0;
      uStack_140 = param_2;
      local_138 = param_3;
      uStack_130 = param_4;
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      local_150 = 0;
      if (local_e0 == 0) {
        IVar2 = _objc_alloc(&objc::class_t::TouchWindow);
        uStack_1a8 = uStack_140;
        local_1b0 = local_148;
        uStack_198 = uStack_130;
        local_1a0 = local_138;
        uVar4 = local_138;
        uVar7 = uStack_130;
        IVar2 = objc_stub::initWithFrame_(IVar2,local_148,uStack_140);
        (*(code *)PTR__objc_release_000e8048)(local_150);
        local_150 = IVar2;
      }
      else {
        IVar2 = _objc_alloc(&objc::class_t::TouchWindow);
        IVar2 = objc_stub::initWithWindowScene_(IVar2,local_e0);
        (*(code *)PTR__objc_release_000e8048)(local_150);
        local_150 = IVar2;
        uStack_168 = uStack_140;
        local_170 = local_148;
        uStack_158 = uStack_130;
        local_160 = local_138;
        uStack_188 = uStack_140;
        local_190 = local_148;
        uStack_178 = uStack_130;
        local_180 = local_138;
        uVar4 = local_138;
        uVar7 = uStack_130;
        objc_stub::setFrame_(local_150,local_148,uStack_140);
      }
      uVar6 = 0x4059000000000000;
      objc_stub::setWindowLevel_(local_150,*(double *)PTR__UIWindowLevelAlert_000e8278 + 100.0);
      IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
      objc_stub::setBackgroundColor_(local_150);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      objc_stub::setHidden_(local_150,0);
      objc_stub::makeKeyAndVisible(local_150);
      IVar2 = _objc_alloc(&objc::class_t::TouchMTKView);
      objc_stub::bounds(local_150);
      local_1d0 = uVar6;
      local_1c8 = uVar4;
      local_1c0 = uVar7;
      local_1b8 = objc_stub::initWithFrame_device_(IVar2,extraout_d0_00,uVar6,uVar4,uVar7,local_c0);
      IVar2 = UIColor::clearColor((ID)&_OBJC_CLASS___UIColor);
      objc_stub::setBackgroundColor_(local_1b8);
      (*(code *)PTR__objc_release_000e8048)(IVar2);
      uVar6 = 0;
      uVar4 = 0;
      uVar7 = 0;
      local_220 = MTLClearColorMake(0.0,0.0,0.0,0.0);
      uStack_218 = uVar4;
      local_210 = uVar7;
      uStack_208 = uVar6;
      local_1f8 = local_220;
      uStack_1f0 = uVar4;
      local_1e8 = uVar7;
      uStack_1e0 = uVar6;
      objc_stub::setClearColor_(local_1b8,local_220,uVar4,uVar7,uVar6);
      objc_stub::setOpaque_(local_1b8,0);
      objc_stub::setFramebufferOnly_(local_1b8,0);
      objc_stub::setDelegate_(local_1b8,*(undefined8 *)(param_5 + 0x20));
      objc_stub::setUserInteractionEnabled_(local_1b8,1);
      objc_stub::setMultipleTouchEnabled_(local_1b8,1);
      ImGui::DebugCheckVersionAndDataLayout("1.90.1",0x38e8,0x448,8,0x10,0x14,2);
      ImGui::CreateContext((ImFontAtlas *)0x0);
      local_228 = (uint *)ImGui::GetIO();
      local_228[6] = 0;
      local_228[7] = 0;
      *local_228 = *local_228 | 4;
      *(undefined1 *)(local_228 + 0x14) = 0;
      ImGui_ImplMetal_Init(local_c0);
      objc_stub::addSubview_(local_150,local_1b8);
      objc_stub::setOverlayWindow_(*(ID *)(param_5 + 0x20),local_150);
      objc_stub::setMtkView_(*(ID *)(param_5 + 0x20),local_1b8);
      objc_stub::setInitialized_(*(ID *)(param_5 + 0x20),1);
      if (*(ID *)(param_5 + 0x20) == 0) {
        _memset(aTStack_2c4,0,0x9c);
      }
      else {
        objc_stub::currentOverlayTheme(*(ID *)(param_5 + 0x20),aTStack_2c4);
      }
      ui::ApplyStyle(aTStack_2c4);
      objc_stub::setStyleApplied_(*(ID *)(param_5 + 0x20),1);
      local_1b8 = 0;
      local_150 = 0;
      local_e0 = 0;
      local_c4 = 0;
    }
    local_c0 = (objc_object *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== MTLClearColorMake @ 0000a904 =====

/* MTLClearColorMake(double, double, double, double) */

undefined1  [16] MTLClearColorMake(double param_1,double param_2,double param_3,double param_4)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ===== ui::ApplyStyle @ 0000a950 =====

/* ui::ApplyStyle(ui::Theme const&) */

void ui::ApplyStyle(Theme *param_1)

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
  long local_20;
  Theme *local_18;
  
  local_18 = param_1;
  local_20 = ImGui::GetStyle();
  *(undefined4 *)(local_20 + 0x10) = 0x40c00000;
  *(undefined4 *)(local_20 + 0x2c) = 0x40800000;
  *(undefined4 *)(local_20 + 0x44) = 0x40800000;
  *(undefined4 *)(local_20 + 0x14) = 0x3f800000;
  ImVec2::ImVec2(&local_28,10.0,8.0);
  *(ImVec2 *)(local_20 + 8) = local_28;
  ImVec2::ImVec2(&local_30,8.0,6.0);
  *(ImVec2 *)(local_20 + 0x4c) = local_30;
  local_38 = (undefined8 *)(local_20 + 0xe4);
  ImVec4::ImVec4(&local_48,0.06,0.06,0.07,0.9);
  local_38[5] = local_48._8_8_;
  local_38[4] = local_48._0_8_;
  ImVec4::ImVec4(&local_58,0.0,0.0,0.0,0.0);
  local_38[7] = local_58._8_8_;
  local_38[6] = local_58._0_8_;
  ImVec4::ImVec4(&local_68,*(float *)(local_18 + 0x10) * 0.35,*(float *)(local_18 + 0x14) * 0.35,
                 *(float *)(local_18 + 0x18) * 0.35,0.8);
  local_38[0xb] = local_68._8_8_;
  local_38[10] = local_68._0_8_;
  ImVec4::ImVec4(&local_78,0.09,0.09,0.1,0.96);
  local_38[0x15] = local_78._8_8_;
  local_38[0x14] = local_78._0_8_;
  ImVec4::ImVec4(&local_88,0.09,0.09,0.1,0.96);
  local_38[0x17] = local_88._8_8_;
  local_38[0x16] = local_88._0_8_;
  ImVec4::ImVec4(&local_98,0.09,0.09,0.1,0.8);
  local_38[0x19] = local_98._8_8_;
  local_38[0x18] = local_98._0_8_;
  ImVec4::ImVec4(&local_a8,0.92,0.92,0.94,1.0);
  local_38[1] = local_a8._8_8_;
  *local_38 = local_a8._0_8_;
  uVar1 = *(undefined8 *)(local_18 + 0x10);
  local_38[0x25] = *(undefined8 *)(local_18 + 0x18);
  local_38[0x24] = uVar1;
  uVar1 = *(undefined8 *)(local_18 + 0x10);
  local_38[0x2b] = *(undefined8 *)(local_18 + 0x18);
  local_38[0x2a] = uVar1;
  ImVec4::ImVec4(&local_b8,*(float *)(local_18 + 0x10),*(float *)(local_18 + 0x14) + 0.05,
                 *(float *)(local_18 + 0x18) + 0.05,1.0);
  local_38[0x2d] = local_b8._8_8_;
  local_38[0x2c] = local_b8._0_8_;
  ImVec4::ImVec4(&local_c8,*(float *)(local_18 + 0x10) * 0.8,*(float *)(local_18 + 0x14) * 0.8,
                 *(float *)(local_18 + 0x18) * 0.8,1.0);
  local_38[0x2f] = local_c8._8_8_;
  local_38[0x2e] = local_c8._0_8_;
  return;
}


// ===== ___copy_helper_block_ea8_32s @ 0000ac0c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ___copy_helper_block_ea8_32s(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  return;
}


// ===== ___destroy_helper_block_ea8_32s @ 0000ac44 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ___destroy_helper_block_ea8_32s(long param_1)

{
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


// ===== ImGuiDrawView::setOverlayVisible: @ 0000ac70 =====

/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x14 bytes */

void ImGuiDrawView::setOverlayVisible_(ID param_1,SEL param_2,bool param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(param_1);
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}


// ===== ___35-[ImGuiDrawView_setOverlayVisible:]_block_invoke @ 0000ad40 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void ___35__ImGuiDrawView_setOverlayVisible___block_invoke(long param_1)

{
  byte bVar1;
  ID IVar2;
  
  bVar1 = *(byte *)(param_1 + 0x28);
  IVar2 = objc_stub::overlayWindow(*(ID *)(param_1 + 0x20));
  objc_stub::setHidden_(IVar2,(ulong)((bVar1 ^ 1) & 1));
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  bVar1 = *(byte *)(param_1 + 0x28);
  IVar2 = objc_stub::mtkView(*(ID *)(param_1 + 0x20));
  objc_stub::setPaused_(IVar2,(ulong)((bVar1 ^ 1) & 1));
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
    IVar2 = objc_stub::overlayWindow(*(ID *)(param_1 + 0x20));
    objc_stub::makeKeyAndVisible(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
  }
  return;
}


// ===== ImGuiDrawView::drawInMTKView: @ 0000aebc =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::drawInMTKView_(ID param_1,SEL param_2,ID param_3)

{
  ImDrawList *pIVar1;
  bool bVar2;
  bool bVar3;
  ID IVar4;
  ImDrawData *pIVar5;
  double extraout_d0;
  double extraout_d0_00;
  double in_d2;
  double dVar6;
  uint local_1fc;
  ImVec2 IStack_1e4;
  ImVec2 IStack_1dc;
  float local_1d4;
  ImVec2 IStack_1d0;
  ImVec2 IStack_1c8;
  float *local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  vector<ESPBox,std::allocator<ESPBox>> *local_1a8;
  ImDrawList *local_1a0;
  lock_guard<std::mutex> alStack_198 [8];
  vector<ESPBox,std::allocator<ESPBox>> avStack_190 [28];
  Theme aTStack_174 [156];
  ImVec2 local_d8 [9];
  ImVec2 local_90;
  long local_88;
  double local_80;
  objc_object *local_78;
  objc_object *local_70;
  ID local_68;
  MTLRenderPassDescriptor *local_60;
  byte local_51;
  ID local_50;
  ID local_38;
  SEL local_30;
  ID local_28;
  
  local_51 = 0;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  bVar3 = initialized(param_1);
  local_1fc = 1;
  if ((bVar3 & 1) != 0) {
    local_50 = MenuController::sharedInstance((ID)&objc::class_t::MenuController);
    local_51 = 1;
    bVar3 = MenuController::isMenuVisible(local_50);
    local_1fc = bVar3 ^ 1;
  }
  if ((local_51 & 1) != 0) {
    (*(code *)PTR__objc_release_000e8048)(local_50);
  }
  if ((local_1fc & 1) == 0) {
    local_60 = (MTLRenderPassDescriptor *)objc_stub::currentRenderPassDescriptor(local_38);
    local_68 = objc_stub::currentDrawable(local_38);
    if ((local_60 != (MTLRenderPassDescriptor *)0x0) && (local_68 != 0)) {
      IVar4 = objc_stub::commandQueue(local_28);
      local_70 = (objc_object *)objc_stub::commandBuffer(IVar4);
      (*(code *)PTR__objc_release_000e8048)(IVar4);
      local_78 = (objc_object *)
                 objc_stub::renderCommandEncoderWithDescriptor_((ID)local_70,local_60);
      if (local_78 != (objc_object *)0x0) {
        objc_stub::contentScaleFactor(local_38);
        local_80 = extraout_d0;
        local_88 = ImGui::GetIO();
        objc_stub::bounds(local_38);
        dVar6 = extraout_d0_00;
        objc_stub::bounds(local_38);
        ImVec2::ImVec2(&local_90,(float)in_d2,(float)dVar6);
        *(ImVec2 *)(local_88 + 8) = local_90;
        ImVec2::ImVec2(local_d8,(float)local_80,(float)local_80);
        *(ImVec2 *)(local_88 + 0x48) = local_d8[0];
        _g_screen_width = *(undefined4 *)(local_88 + 8);
        _g_screen_height = *(undefined4 *)(local_88 + 0xc);
        ImGui_ImplMetal_NewFrame(local_60);
        ImGui::NewFrame();
        objc_stub::currentOverlayTheme(local_28,aTStack_174);
        IVar4 = objc_stub::styleApplied(local_28);
        if ((IVar4 & 1) == 0) {
          ui::ApplyStyle(aTStack_174);
          objc_stub::setStyleApplied_(local_28,1);
        }
        ui::IlyassMenu((bool *)&__ZZ31__ImGuiDrawView_drawInMTKView__E8menuOpen,aTStack_174);
        if ((_esp_enabled & 1) != 0) {
          std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_(avStack_190);
          std::lock_guard<std::mutex>::lock_guard_abi_nqe210106_(alStack_198,(mutex *)&_drawMutex);
          std::vector<ESPBox,std::allocator<ESPBox>>::operator=[abi_nqe210106_
                    (avStack_190,(vector *)&_drawBoxes);
          std::lock_guard<std::mutex>::~lock_guard_abi_nqe210106_(alStack_198);
          local_1a0 = (ImDrawList *)ImGui::GetBackgroundDrawList();
          local_1a8 = avStack_190;
          local_1b0 = std::vector<ESPBox,std::allocator<ESPBox>>::begin_abi_nqe210106_(local_1a8);
          local_1b8 = std::vector<ESPBox,std::allocator<ESPBox>>::end_abi_nqe210106_(local_1a8);
          while (bVar2 = std::operator!=[abi_nqe210106_<ESPBox*>
                                   ((__wrap_iter *)&local_1b0,(__wrap_iter *)&local_1b8), bVar2) {
            local_1c0 = (float *)std::__wrap_iter<ESPBox*>::operator*[abi_nqe210106_
                                           ((__wrap_iter<ESPBox*> *)&local_1b0);
            pIVar1 = local_1a0;
            ImVec2::ImVec2(&IStack_1c8,*local_1c0,local_1c0[1]);
            ImVec2::ImVec2(&IStack_1d0,*local_1c0 + local_1c0[2],local_1c0[1] + local_1c0[3]);
            ImDrawList::AddRect(pIVar1,&IStack_1c8,&IStack_1d0,0xff0000ff,0.0,0,1.5);
            pIVar1 = local_1a0;
            local_1d4 = local_1c0[3] * (local_1c0[4] / 100.0);
            ImVec2::ImVec2(&IStack_1dc,*local_1c0 - 4.0,(local_1c0[1] + local_1c0[3]) - local_1d4);
            ImVec2::ImVec2(&IStack_1e4,*local_1c0 - 2.0,local_1c0[1] + local_1c0[3]);
            ImDrawList::AddRectFilled(pIVar1,&IStack_1dc,&IStack_1e4,0xff00ff00,0.0,0);
            std::__wrap_iter<ESPBox*>::operator++[abi_nqe210106_((__wrap_iter<ESPBox*> *)&local_1b0)
            ;
          }
          std::vector<ESPBox,std::allocator<ESPBox>>::~vector_abi_nqe210106_(avStack_190);
        }
        ImGui::Render();
        pIVar5 = (ImDrawData *)ImGui::GetDrawData();
        ImGui_ImplMetal_RenderDrawData(pIVar5,local_70,local_78);
        objc_stub::endEncoding((ID)local_78);
        objc_stub::presentDrawable_((ID)local_70,local_68);
        objc_stub::commit((ID)local_70);
      }
    }
  }
  return;
}


// ===== ImVec2::ImVec2 @ 0000b6ec =====

/* ImVec2::ImVec2(float, float) */

ImVec2 * __thiscall ImVec2::ImVec2(ImVec2 *this,float param_1,float param_2)

{
  ImVec2(this,param_1,param_2);
  return this;
}


// ===== ui::IlyassMenu @ 0000b728 =====

/* ui::IlyassMenu(bool*, ui::Theme const&) */

void ui::IlyassMenu(bool *param_1,Theme *param_2)

{
  ImVec4 IVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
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
  Option::Option(aOStack_38,"ESP",(bool *)&_esp_enabled);
  Option::Option(aOStack_28,"Aimbot",(bool *)&_aimbot_enabled);
  local_4c = 2;
  lVar4 = ImGui::GetIO();
  local_88 = *(ImVec2 *)(lVar4 + 8);
  fVar6 = (float)ui::Em();
  uStack_98 = *(undefined8 *)(local_48 + 0x94);
  local_a0 = *(undefined8 *)(local_48 + 0x8c);
  fVar7 = (float)ui::HudContentWidth(aOStack_38,2,local_48);
  IVar1.field2_0x8 = (float)(undefined4)uStack_98;
  IVar1.field3_0xc = (float)uStack_98._4_4_;
  IVar1.field0_0x0 = (float)(undefined4)local_a0;
  IVar1.field1_0x4 = (float)local_a0._4_4_;
  ui::ComputeLayout(local_88,fVar6,IVar1,fVar7,2);
  ui::Banner("ILYASS MOD MENU v1.0",aLStack_7c,local_48);
  local_a1 = 0;
  uVar5 = ui::BeginMenuWindow("ILYASS MOD MENU v1.0",local_40,aLStack_7c);
  puVar3 = PTR_tab_000e82c0;
  puVar2 = PTR_tabs_000e82b8;
  if ((uVar5 & 1) != 0) {
    ui::Sidebar((char **)PTR_tabs_000e82b8,3,(int *)PTR_tab_000e82c0,0.0,local_48);
    ImGui::SameLine(0.0,-1.0);
    ImVec2::ImVec2(&IStack_ac,0.0,0.0);
    ImGui::BeginChild("##content",&IStack_ac,0,0);
    ui::SectionHeader(*(char **)(puVar2 + (long)*(int *)puVar3 * 8),local_48);
    ImGui::Spacing();
    if (*(int *)puVar3 == 0) {
      uVar5 = ui::ToggleRow("ESP",(bool *)&_esp_enabled,local_48);
      if ((uVar5 & 1) != 0) {
        local_a1 = 1;
      }
      uVar5 = ui::ToggleRow("Visible Check",(bool *)&_visible_check_enabled,local_48);
      if ((uVar5 & 1) != 0) {
        local_a1 = 1;
      }
    }
    else if (*(int *)PTR_tab_000e82c0 == 1) {
      uVar5 = ui::ToggleRow("Aimbot",(bool *)&_aimbot_enabled,local_48);
      if ((uVar5 & 1) != 0) {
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
    }
    ImGui::EndChild();
  }
  ui::EndMenuWindow();
  uVar5 = ui::ToggleOverlayColumn("##hud",aOStack_38,2,aLStack_7c,local_48);
  if ((uVar5 & 1) != 0) {
    local_a1 = 1;
  }
  if ((local_a1 & 1) != 0) {
    SaveSettings((bool)(_esp_enabled & 1),(bool)(_aimbot_enabled & 1),
                 (bool)(_visible_check_enabled & 1));
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::begin[abi:nqe210106] @ 0000ba54 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::begin[abi:nqe210106]() */

undefined8 __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::begin_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  ESPBox *pEVar1;
  undefined8 uVar2;
  
  pEVar1 = std::vector<ESPBox,std::allocator<ESPBox>>::
           __add_alignment_assumption_abi_nqe210106_<ESPBox*,0>(*(ESPBox **)this);
  uVar2 = __make_iter_abi_nqe210106_(this,pEVar1);
  return uVar2;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::end[abi:nqe210106] @ 0000ba94 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::end[abi:nqe210106]() */

undefined8 __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::end_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this)

{
  ESPBox *pEVar1;
  undefined8 uVar2;
  
  pEVar1 = std::vector<ESPBox,std::allocator<ESPBox>>::
           __add_alignment_assumption_abi_nqe210106_<ESPBox*,0>(*(ESPBox **)(this + 8));
  uVar2 = __make_iter_abi_nqe210106_(this,pEVar1);
  return uVar2;
}


// ===== std::operator!=[abi:nqe210106]<ESPBox*> @ 0000bad4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::operator!=[abi:nqe210106]<ESPBox*>(std::__wrap_iter<ESPBox*> const&,
   std::__wrap_iter<ESPBox*> const&) */

bool std::operator!=[abi_nqe210106_<ESPBox*>(__wrap_iter *param_1,__wrap_iter *param_2)

{
  bool bVar1;
  
  bVar1 = operator==[abi_nqe210106_<ESPBox*>(param_1,param_2);
  return !bVar1;
}


// ===== std::__wrap_iter<ESPBox*>::operator*[abi:nqe210106] @ 0000bb04 =====

/* std::__wrap_iter<ESPBox*>::operator*[abi:nqe210106]() const */

undefined8 __thiscall
std::__wrap_iter<ESPBox*>::operator*[abi_nqe210106_(__wrap_iter<ESPBox*> *this)

{
  return *(undefined8 *)this;
}


// ===== std::__wrap_iter<ESPBox*>::operator++[abi:nqe210106] @ 0000bb1c =====

/* std::__wrap_iter<ESPBox*>::operator++[abi:nqe210106]() */

void __thiscall std::__wrap_iter<ESPBox*>::operator++[abi_nqe210106_(__wrap_iter<ESPBox*> *this)

{
  *(long *)this = *(long *)this + 0x14;
  return;
}


// ===== ImGuiDrawView::mtkView:drawableSizeWillChange: @ 0000bb3c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x28 bytes */

void ImGuiDrawView::mtkView_drawableSizeWillChange_
               (ID param_1,SEL param_2,ID param_3,CGSize param_4)

{
  return;
}


// ===== ImGuiDrawView::overlayWindow @ 0000bb90 =====

/* Function Stack Size: 0x10 bytes */

ID ImGuiDrawView::overlayWindow(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}


// ===== ImGuiDrawView::setOverlayWindow: @ 0000bbac =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setOverlayWindow_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}


// ===== ImGuiDrawView::mtkView @ 0000bbe0 =====

/* Function Stack Size: 0x10 bytes */

ID ImGuiDrawView::mtkView(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x18);
}


// ===== ImGuiDrawView::setMtkView: @ 0000bbfc =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setMtkView_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x18) = param_3;
  return;
}


// ===== ImGuiDrawView::device @ 0000bc30 =====

/* Function Stack Size: 0x10 bytes */

ID ImGuiDrawView::device(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x20);
}


// ===== ImGuiDrawView::setDevice: @ 0000bc4c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setDevice_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x20) = param_3;
  return;
}


// ===== ImGuiDrawView::commandQueue @ 0000bc80 =====

/* Function Stack Size: 0x10 bytes */

ID ImGuiDrawView::commandQueue(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x28);
}


// ===== ImGuiDrawView::setCommandQueue: @ 0000bc9c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void ImGuiDrawView::setCommandQueue_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x28) = param_3;
  return;
}


// ===== ImGuiDrawView::initialized @ 0000bcd0 =====

/* Function Stack Size: 0x10 bytes */

bool ImGuiDrawView::initialized(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 8) & 1;
}


// ===== ImGuiDrawView::setInitialized: @ 0000bcf0 =====

/* Function Stack Size: 0x14 bytes */

void ImGuiDrawView::setInitialized_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + 8) = (byte)param_3 & 1;
  return;
}


// ===== ImGuiDrawView::styleApplied @ 0000bd18 =====

/* Function Stack Size: 0x10 bytes */

bool ImGuiDrawView::styleApplied(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 9) & 1;
}


// ===== ImGuiDrawView::setStyleApplied: @ 0000bd38 =====

/* Function Stack Size: 0x14 bytes */

void ImGuiDrawView::setStyleApplied_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + 9) = (byte)param_3 & 1;
  return;
}


// ===== ImGuiDrawView::.cxx_destruct @ 0000bd60 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void ImGuiDrawView::_cxx_destruct(ID param_1,SEL param_2)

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
  ImVec4::ImVec4((ImVec4 *)this,0.08,0.08,0.09,0.92);
  ImVec4::ImVec4((ImVec4 *)(this + 0x10),0.9,0.1,0.12,1.0);
  ImVec4::ImVec4((ImVec4 *)(this + 0x20),1.0,1.0,1.0,1.0);
  ImVec4::ImVec4((ImVec4 *)(this + 0x30),1.0,1.0,1.0,1.0);
  ImVec4::ImVec4((ImVec4 *)(this + 0x40),0.0,0.0,0.0,0.85);
  ImVec4::ImVec4((ImVec4 *)(this + 0x50),0.05,0.05,0.06,0.7);
  ImVec4::ImVec4((ImVec4 *)(this + 0x60),0.62,0.62,0.66,1.0);
  ImVec2::ImVec2((ImVec2 *)(this + 0x70),52.0,26.0);
  ImVec2::ImVec2((ImVec2 *)(this + 0x78),38.0,20.0);
  *(undefined4 *)(this + 0x80) = 0x41f80000;
  *(undefined4 *)(this + 0x84) = 0x42dc0000;
  *(undefined4 *)(this + 0x88) = 0x41600000;
  ImVec4::ImVec4((ImVec4 *)(this + 0x8c),0.0,0.0,0.0,0.0);
  return this;
}


// ===== ImVec4::ImVec4 @ 0000bf7c =====

/* ImVec4::ImVec4(float, float, float, float) */

void __thiscall ImVec4::ImVec4(ImVec4 *this,float param_1,float param_2,float param_3,float param_4)

{
  this->field0_0x0 = param_1;
  this->field1_0x4 = param_2;
  this->field2_0x8 = param_3;
  this->field3_0xc = param_4;
  return;
}


// ===== ImVec2::ImVec2 @ 0000bfc0 =====

/* ImVec2::ImVec2(float, float) */

void __thiscall ImVec2::ImVec2(ImVec2 *this,float param_1,float param_2)

{
  this->field0_0x0 = param_1;
  this->field1_0x4 = param_2;
  return;
}


// ===== ui::Option::Option @ 0000bfec =====

/* ui::Option::Option(char const*, bool*) */

Option * __thiscall ui::Option::Option(Option *this,char *param_1,bool *param_2)

{
  Option(this,param_1,param_2);
  return this;
}


// ===== ui::ComputeLayout @ 0000c028 =====

/* ui::ComputeLayout(ImVec2, float, ImVec4, float, int) */

void ui::ComputeLayout(ImVec2 param_1,float param_2,ImVec4 param_3,float param_4,int param_5)

{
  float *pfVar1;
  ImVec2 *in_x8;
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
  
  local_24 = param_1.field1_0x4;
  local_28 = param_1.field0_0x0;
  local_2c = param_3.field3_0xc;
  local_30 = param_3.field2_0x8;
  local_34 = param_3.field1_0x4;
  local_38 = param_3.field0_0x0;
  local_48 = param_2 * 8.0;
  local_4c = param_2 * 8.0;
  local_50 = local_38 + local_48;
  local_54 = (local_28 - local_30) - local_48;
  local_58 = local_34 + local_48;
  local_5c = (local_24 - local_2c) - local_48;
  local_44 = param_5;
  local_40 = param_4;
  local_3c = param_2;
  Layout::Layout((Layout *)in_x8);
  local_64 = local_3c * 560.0;
  local_68 = local_28 * 0.6;
  pfVar1 = std::min_abi_nqe210106_<float>(&local_64,&local_68);
  local_6c = local_54 - local_50;
  pfVar1 = std::min_abi_nqe210106_<float>(pfVar1,&local_6c);
  local_60 = *pfVar1;
  local_70 = local_3c * 34.0;
  ImVec2::ImVec2(&local_78,(local_28 - local_60) * 0.5,local_58);
  *in_x8 = local_78;
  ImVec2::ImVec2(&local_80,(local_28 + local_60) * 0.5,local_58 + local_70);
  in_x8[1] = local_80;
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
  ImVec2::ImVec2(&local_9c,local_54 - local_8c,local_84);
  in_x8[4] = local_9c;
  ImVec2::ImVec2(&local_a4,local_54,local_84 + local_94);
  in_x8[5] = local_a4;
  local_a8 = (in_x8[4].field0_0x0 - local_4c) - local_50;
  local_b0 = local_3c * 300.0;
  local_b4 = local_28 * 0.42;
  pfVar1 = std::max_abi_nqe210106_<float>(&local_b0,&local_b4);
  local_ac = *pfVar1;
  local_bc = local_3c * 160.0;
  pfVar1 = std::min_abi_nqe210106_<float>(&local_ac,&local_a8);
  pfVar1 = std::max_abi_nqe210106_<float>(&local_bc,pfVar1);
  local_b8 = *pfVar1;
  local_c0 = local_5c - local_84;
  local_c8 = local_3c * 220.0;
  local_cc = local_24 * 0.75;
  pfVar1 = std::max_abi_nqe210106_<float>(&local_c8,&local_cc);
  local_c4 = *pfVar1;
  pfVar1 = std::min_abi_nqe210106_<float>(&local_c4,&local_c0);
  local_d0 = *pfVar1;
  ImVec2::ImVec2(&local_d8,local_50,local_84);
  in_x8[2] = local_d8;
  ImVec2::ImVec2(&local_e0,local_50 + local_b8,local_84 + local_d0);
  in_x8[3] = local_e0;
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

float ui::HudContentWidth(Option *param_1,int param_2,Theme *param_3)

{
  float *pfVar1;
  float fVar2;
  float local_34;
  int local_30;
  float local_2c;
  Theme *local_28;
  int local_1c;
  Option *local_18;
  
  fVar2 = *(float *)(param_3 + 0x70);
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_2c = (float)ui::Em();
  local_2c = fVar2 * local_2c;
  for (local_30 = 0; local_30 < local_1c; local_30 = local_30 + 1) {
    local_34 = (float)ImGui::CalcTextSize(*(char **)(local_18 + (long)local_30 * 0x10),(char *)0x0,
                                          false,-1.0);
    local_34 = local_34 + 1.0;
    pfVar1 = std::max_abi_nqe210106_<float>(&local_2c,&local_34);
    local_2c = *pfVar1;
  }
  return local_2c;
}


// ===== ui::Banner @ 0000c51c =====

/* ui::Banner(char const*, ui::Layout const&, ui::Theme const&) */

void ui::Banner(char *param_1,Layout *param_2,Theme *param_3)

{
  ImVec2 *pIVar1;
  uint uVar2;
  ImDrawList *pIVar3;
  float fVar4;
  ImVec2 IStack_40;
  float local_38;
  float local_34;
  ImDrawList *local_30;
  Theme *local_28;
  ImVec2 *local_20;
  char *local_18;
  
  local_28 = param_3;
  local_20 = (ImVec2 *)param_2;
  local_18 = param_1;
  pIVar3 = (ImDrawList *)ImGui::GetForegroundDrawList();
  pIVar1 = local_20;
  local_30 = pIVar3;
  uVar2 = ui::detail::Col((ImVec4 *)(local_28 + 0x50));
  fVar4 = (float)ui::Em();
  ImDrawList::AddRectFilled(pIVar3,pIVar1,pIVar1 + 1,uVar2,fVar4 * 6.0,0);
  local_38 = (float)ImGui::CalcTextSize(local_18,(char *)0x0,false,-1.0);
  pIVar3 = local_30;
  local_34 = fVar4;
  ImVec2::ImVec2(&IStack_40,((local_20->field0_0x0 + local_20[1].field0_0x0) - local_38) * 0.5,
                 ((local_20->field1_0x4 + local_20[1].field1_0x4) - fVar4) * 0.5);
  uVar2 = ui::detail::Col((ImVec4 *)(local_28 + 0x30));
  ImDrawList::AddText(pIVar3,&IStack_40,uVar2,local_18,(char *)0x0);
  return;
}


// ===== ui::BeginMenuWindow @ 0000c640 =====

/* ui::BeginMenuWindow(char const*, bool*, ui::Layout const&) */

void ui::BeginMenuWindow(char *param_1,bool *param_2,Layout *param_3)

{
  ImVec2 IStack_38;
  ImVec2 IStack_30;
  Layout *local_28;
  bool *local_20;
  char *local_18;
  
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  ImVec2::ImVec2(&IStack_30,0.0,0.0);
  ImGui::SetNextWindowPos((ImVec2 *)(param_3 + 0x10),4,&IStack_30);
  ImVec2::ImVec2(&IStack_38,*(float *)(local_28 + 0x18) - *(float *)(local_28 + 0x10),
                 *(float *)(local_28 + 0x1c) - *(float *)(local_28 + 0x14));
  ImGui::SetNextWindowSize(&IStack_38,4);
  ImGui::Begin(local_18,local_20,0x100);
  return;
}


// ===== ui::Sidebar @ 0000c6e8 =====

/* ui::Sidebar(char const* const*, int, int*, float, ui::Theme const&) */

byte ui::Sidebar(char **param_1,int param_2,int *param_3,float param_4,Theme *param_5)

{
  byte bVar1;
  ulong uVar2;
  char *pcVar3;
  ImVec2 IStack_88;
  ImVec4 IStack_80;
  ImVec4 IStack_70;
  ImVec4 IStack_60;
  byte local_4d;
  int local_4c;
  ImVec2 IStack_48;
  byte local_3d;
  float local_3c;
  Theme *local_38;
  float local_2c;
  int *local_28;
  int local_1c;
  char **local_18;
  
  local_38 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_3c = (float)ui::Em();
  if (local_2c <= 0.0) {
    local_2c = *(float *)(local_38 + 0x84) * local_3c;
  }
  local_3d = 0;
  ImVec2::ImVec2(&IStack_48,local_2c,0.0);
  ImGui::BeginChild("##sidebar",&IStack_48,0,0);
  for (local_4c = 0; local_4c < local_1c; local_4c = local_4c + 1) {
    local_4d = *local_28 == local_4c;
    ImGui::PushID(local_4c);
    if ((local_4d & 1) == 0) {
      ImVec4::ImVec4(&IStack_60,0.0,0.0,0.0,0.0);
      ImGui::PushStyleColor(0x15,&IStack_60);
      ImVec4::ImVec4(&IStack_70,1.0,1.0,1.0,0.06);
      ImGui::PushStyleColor(0x16,&IStack_70);
      ImVec4::ImVec4(&IStack_80,1.0,1.0,1.0,0.1);
      ImGui::PushStyleColor(0x17,&IStack_80);
      ImGui::PushStyleColor(0,(ImVec4 *)(local_38 + 0x60));
    }
    else {
      ImGui::PushStyleColor(0x15,(ImVec4 *)(local_38 + 0x10));
      ImGui::PushStyleColor(0x16,(ImVec4 *)(local_38 + 0x10));
      ImGui::PushStyleColor(0x17,(ImVec4 *)(local_38 + 0x10));
      ImGui::PushStyleColor(0,(ImVec4 *)(local_38 + 0x30));
    }
    pcVar3 = local_18[local_4c];
    ImVec2::ImVec2(&IStack_88,local_2c + local_3c * -8.0,*(float *)(local_38 + 0x80) * local_3c);
    uVar2 = ImGui::Button(pcVar3,&IStack_88);
    bVar1 = 0;
    if ((uVar2 & 1) != 0) {
      bVar1 = local_4d ^ 1;
    }
    if ((bVar1 & 1) != 0) {
      *local_28 = local_4c;
      local_3d = 1;
    }
    ImGui::PopStyleColor(4);
    ImGui::PopID();
  }
  ImGui::EndChild();
  return local_3d & 1;
}


// ===== ui::SectionHeader @ 0000c958 =====

/* ui::SectionHeader(char const*, ui::Theme const&) */

void ui::SectionHeader(char *param_1,Theme *param_2)

{
  ImDrawList *this;
  uint uVar1;
  float in_s1;
  ImVec2 IStack_4c;
  ImVec2 IStack_44;
  float local_3c;
  ImVec2 local_38;
  ImDrawList *local_30;
  float local_24;
  Theme *local_20;
  char *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  local_24 = (float)ui::Em();
  local_30 = (ImDrawList *)ImGui::GetWindowDrawList();
  local_38.field0_0x0 = (float)ImGui::GetCursorScreenPos();
  local_38.field1_0x4 = in_s1;
  local_3c = (float)ImGui::GetTextLineHeight();
  this = local_30;
  ImVec2::ImVec2(&IStack_44,local_38.field0_0x0 + local_24 * 3.0,local_38.field1_0x4 + local_3c);
  uVar1 = ui::detail::Col((ImVec4 *)(local_20 + 0x10));
  ImDrawList::AddRectFilled(this,&local_38,&IStack_44,uVar1,1.5,0);
  ImVec2::ImVec2(&IStack_4c,local_38.field0_0x0 + local_24 * 10.0,local_38.field1_0x4);
  ImGui::SetCursorScreenPos(&IStack_4c);
  ImGui::TextUnformatted(local_18,(char *)0x0);
  return;
}


// ===== ui::ToggleRow @ 0000ca30 =====

/* ui::ToggleRow(char const*, bool*, ui::Theme const&) */

byte ui::ToggleRow(char *param_1,bool *param_2,Theme *param_3)

{
  ImVec2 IVar1;
  float fVar2;
  float fVar3;
  ImDrawList *pIVar4;
  uint uVar5;
  float *pfVar6;
  ulong uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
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
  bool *local_28;
  char *local_20;
  byte local_11;
  
  if (param_2 == (bool *)0x0) {
    local_11 = 0;
  }
  else {
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_34 = (float)ui::Em();
    ImGui::PushID(local_20);
    local_40 = (ImDrawList *)ImGui::GetWindowDrawList();
    ImVec2::ImVec2(&local_48,*(float *)(local_30 + 0x78) * local_34,
                   *(float *)(local_30 + 0x7c) * local_34);
    local_50 = (float)ImGui::GetTextLineHeight();
    pfVar6 = std::max_abi_nqe210106_<float>(&local_50,&local_48.field1_0x4);
    local_4c = *pfVar6 + local_34 * 6.0;
    fVar10 = local_34;
    local_5c = (float)ImGui::GetContentRegionAvail();
    local_58 = fVar10;
    local_54 = local_5c;
    local_64 = (float)ImGui::GetCursorScreenPos();
    local_60 = fVar10;
    ImVec2::ImVec2(&IStack_6c,local_54,local_4c);
    ImGui::InvisibleButton("##row",&IStack_6c,0);
    local_6d = 0;
    uVar7 = ImGui::IsItemClicked(0);
    pIVar4 = local_40;
    fVar3 = local_4c;
    fVar2 = local_60;
    fVar10 = local_64;
    if ((uVar7 & 1) != 0) {
      *local_28 = (bool)((*local_28 ^ 1U) & 1);
      local_6d = 1;
    }
    fVar9 = (float)ImGui::GetTextLineHeight();
    ImVec2::ImVec2(&IStack_78,fVar10,fVar2 + (fVar3 - fVar9) * 0.5);
    lVar8 = ImGui::GetStyle();
    uVar5 = ui::detail::Col((ImVec4 *)(lVar8 + 0xe4));
    ImDrawList::AddText(pIVar4,&IStack_78,uVar5,local_20,(char *)0x0);
    pIVar4 = local_40;
    ImVec2::ImVec2(&local_80,(local_64 + local_54) - local_48.field0_0x0,
                   local_60 + (local_4c - local_48.field1_0x4) * 0.5);
    IVar1.field1_0x4 = local_48.field1_0x4;
    IVar1.field0_0x0 = local_48.field0_0x0;
    fVar10 = (float)ui::detail::Animate((bool)(*local_28 & 1),*(float *)(local_30 + 0x88));
    ui::detail::DrawSwitch(pIVar4,local_80,IVar1,fVar10,local_30);
    ImGui::PopID();
    local_11 = local_6d & 1;
  }
  return local_11;
}


// ===== ui::InfoLine @ 0000cc7c =====

/* ui::InfoLine(char const*, ui::Theme const&) */

void ui::InfoLine(char *param_1,Theme *param_2)

{
  ImGui::PushStyleColor(0,(ImVec4 *)(param_2 + 0x60));
  ImGui::PushTextWrapPos(0.0);
  ImGui::TextUnformatted(param_1,(char *)0x0);
  ImGui::PopTextWrapPos();
  ImGui::PopStyleColor(1);
  return;
}


// ===== ui::EndMenuWindow @ 0000cccc =====

/* ui::EndMenuWindow() */

void ui::EndMenuWindow(void)

{
  ImGui::End();
  return;
}


// ===== ui::ToggleOverlayColumn @ 0000cce0 =====

/* ui::ToggleOverlayColumn(char const*, ui::Option*, int, ui::Layout const&, ui::Theme const&) */

byte ui::ToggleOverlayColumn
               (char *param_1,Option *param_2,int param_3,Layout *param_4,Theme *param_5)

{
  ulong uVar1;
  int local_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  byte local_3d;
  float local_3c;
  Theme *local_38;
  Layout *local_30;
  int local_24;
  Option *local_20;
  char *local_18;
  
  local_38 = param_5;
  local_30 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_3c = (float)ui::Em();
  local_3d = 0;
  ImVec2::ImVec2(&IStack_48,*(float *)(local_30 + 0x28),*(float *)(local_30 + 0x24));
  ImVec2::ImVec2(&IStack_50,1.0,0.0);
  ImGui::SetNextWindowPos(&IStack_48,4,&IStack_50);
  ImVec2::ImVec2(&IStack_58,local_3c * 8.0,local_3c * 8.0);
  ImGui::PushStyleVar(2,&IStack_58);
  ImVec2::ImVec2(&IStack_60,0.0,local_3c * 16.0);
  ImGui::PushStyleVar(0xe,&IStack_60);
  uVar1 = ImGui::Begin(local_18,(bool *)0x0,0x11cb);
  if ((uVar1 & 1) != 0) {
    for (local_68 = 0; local_68 < local_24; local_68 = local_68 + 1) {
      uVar1 = ui::Toggle(*(char **)(local_20 + (long)local_68 * 0x10),
                         *(bool **)(local_20 + (long)local_68 * 0x10 + 8),local_38);
      if ((uVar1 & 1) != 0) {
        local_3d = 1;
      }
    }
  }
  ImGui::End();
  ImGui::PopStyleVar(2);
  return local_3d & 1;
}


// ===== ui::Option::Option @ 0000ce50 =====

/* ui::Option::Option(char const*, bool*) */

void __thiscall ui::Option::Option(Option *this,char *param_1,bool *param_2)

{
  *(char **)this = param_1;
  *(bool **)(this + 8) = param_2;
  return;
}


// ===== ui::Layout::Layout @ 0000ce7c =====

/* ui::Layout::Layout() */

Layout * __thiscall ui::Layout::Layout(Layout *this)

{
  Layout(this);
  return this;
}


// ===== std::min[abi:nqe210106]<float> @ 0000cea8 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0000cec4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float const& std::min[abi:nqe210106]<float>(float const&, float const&) */

float * std::min_abi_nqe210106_<float>(float *param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = min_abi_nqe210106_<float,std::__less<void,void>>(param_1,param_2);
  return pfVar1;
}


// ===== std::max[abi:nqe210106]<float> @ 0000ced4 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0000cef0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float const& std::max[abi:nqe210106]<float>(float const&, float const&) */

float * std::max_abi_nqe210106_<float>(float *param_1,float *param_2)

{
  float *pfVar1;
  
  pfVar1 = max_abi_nqe210106_<float,std::__less<void,void>>(param_1,param_2);
  return pfVar1;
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


// ===== ImVec2::ImVec2 @ 0000cfa8 =====

/* ImVec2::ImVec2() */

ImVec2 * __thiscall ImVec2::ImVec2(ImVec2 *this)

{
  ImVec2(this);
  return this;
}


// ===== ImVec2::ImVec2 @ 0000cfd4 =====

/* ImVec2::ImVec2() */

void __thiscall ImVec2::ImVec2(ImVec2 *this)

{
  this->field0_0x0 = 0.0;
  this->field1_0x4 = 0.0;
  return;
}


// ===== std::min[abi:nqe210106]<float,std::__less<void,void>> @ 0000cff4 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float const& std::min[abi:nqe210106]<float, std::__less<void, void> >(float const&, float const&,
   std::__less<void, void>) */

float * std::min_abi_nqe210106_<float,std::__less<void,void>>(float *param_1,float *param_2)

{
  bool bVar1;
  float *local_30;
  __less<void,void> _Stack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<float,float>(&_Stack_11,param_2,param_1);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}


// ===== std::__less<void,void>::operator()[abi:nqe210106]<float,float> @ 0000d048 =====

/* bool std::__less<void, void>::operator()[abi:nqe210106]<float, float>(float const&, float const&)
   const */

bool __thiscall
std::__less<void,void>::operator()[abi_nqe210106_<float,float>
          (__less<void,void> *this,float *param_1,float *param_2)

{
  return *param_1 < *param_2;
}


// ===== std::max[abi:nqe210106]<float,std::__less<void,void>> @ 0000d078 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float const& std::max[abi:nqe210106]<float, std::__less<void, void> >(float const&, float const&,
   std::__less<void, void>) */

float * std::max_abi_nqe210106_<float,std::__less<void,void>>(float *param_1,float *param_2)

{
  bool bVar1;
  float *local_30;
  __less<void,void> _Stack_11;
  
  bVar1 = __less<void,void>::operator()[abi_nqe210106_<float,float>(&_Stack_11,param_1,param_2);
  local_30 = param_1;
  if (bVar1) {
    local_30 = param_2;
  }
  return local_30;
}


// ===== ui::detail::Col @ 0000d0cc =====

/* ui::detail::Col(ImVec4 const&) */

void ui::detail::Col(ImVec4 *param_1)

{
  ImGui::ColorConvertFloat4ToU32(param_1);
  return;
}


// ===== ui::detail::DrawSwitch @ 0000d0f0 =====

/* ui::detail::DrawSwitch(ImDrawList*, ImVec2, ImVec2, float, ui::Theme const&) */

void ui::detail::DrawSwitch
               (ImDrawList *param_1,ImVec2 param_2,ImVec2 param_3,float param_4,Theme *param_5)

{
  ImDrawList *pIVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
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
  ImVec2 local_18;
  
  fVar5 = param_3.field1_0x4;
  local_20 = param_3.field0_0x0;
  local_18.field1_0x4 = param_2.field1_0x4;
  local_18.field0_0x0 = param_2.field0_0x0;
  local_3c = fVar5 * 0.5;
  fVar4 = local_18.field1_0x4 + fVar5;
  fVar3 = fVar5;
  local_38 = (ImVec4 *)param_5;
  local_2c = param_4;
  local_28 = param_1;
  local_1c = fVar5;
  ImVec2::ImVec2(&IStack_44,local_18.field0_0x0 + local_20,fVar4);
  pIVar1 = local_28;
  local_54.field0_0x0 = (float)ui::detail::Lerp(local_38,local_38 + 1,local_2c);
  local_54.field1_0x4 = fVar4;
  local_54.field2_0x8 = fVar5;
  local_54.field3_0xc = fVar3;
  uVar2 = ui::detail::Col(&local_54);
  ImDrawList::AddRectFilled(pIVar1,&local_18,&IStack_44,uVar2,local_3c,0);
  pIVar1 = local_28;
  ImVec4::ImVec4(&IStack_64,1.0,1.0,1.0,(1.0 - local_2c) * 0.22);
  uVar2 = ui::detail::Col(&IStack_64);
  ImDrawList::AddRect(pIVar1,&local_18,&IStack_44,uVar2,local_3c,0,1.0);
  pIVar1 = local_28;
  local_68 = local_18.field0_0x0 + local_3c + local_2c * (local_20 - local_1c);
  ImVec2::ImVec2(&IStack_70,local_68,local_18.field1_0x4 + local_3c);
  fVar3 = local_3c - local_1c * 0.14;
  uVar2 = ui::detail::Col(local_38 + 2);
  ImDrawList::AddCircleFilled(pIVar1,&IStack_70,fVar3,uVar2,0x20);
  return;
}


// ===== ui::detail::Animate @ 0000d2a0 =====

/* ui::detail::Animate(bool, float) */

float ui::detail::Animate(bool param_1,float param_2)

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
  
  local_18 = param_2;
  local_11 = param_1;
  local_20 = (ImGuiStorage *)ImGui::GetStateStorage();
  local_24 = ImGui::GetID("##anim");
  local_28 = 1.0;
  if ((local_11 & 1) == 0) {
    local_28 = 0.0;
  }
  local_2c = (float)ImGuiStorage::GetFloat(local_20,local_24,local_28);
  fVar3 = local_28 - local_2c;
  local_30 = 1.0;
  lVar1 = ImGui::GetIO();
  local_34 = *(float *)(lVar1 + 0x10) * local_18;
  pfVar2 = std::min_abi_nqe210106_<float>(&local_30,&local_34);
  local_2c = local_2c + *pfVar2 * fVar3;
  fVar3 = (float)std::__math::fabs_abi_nqe210106_(local_28 - local_2c);
  if (fVar3 < 0.001) {
    local_2c = local_28;
  }
  ImGuiStorage::SetFloat(local_20,local_24,local_2c);
  return local_2c;
}


// ===== ui::detail::Lerp @ 0000d3b0 =====

/* ui::detail::Lerp(ImVec4 const&, ImVec4 const&, float) */

float ui::detail::Lerp(ImVec4 *param_1,ImVec4 *param_2,float param_3)

{
  ImVec4 local_20;
  
  ImVec4::ImVec4(&local_20,
                 param_1->field0_0x0 + param_3 * (param_2->field0_0x0 - param_1->field0_0x0),
                 param_1->field1_0x4 + param_3 * (param_2->field1_0x4 - param_1->field1_0x4),
                 param_1->field2_0x8 + param_3 * (param_2->field2_0x8 - param_1->field2_0x8),
                 param_1->field3_0xc + param_3 * (param_2->field3_0xc - param_1->field3_0xc));
  return local_20.field0_0x0;
}


// ===== ui::Toggle @ 0000d47c =====

/* ui::Toggle(char const*, bool*, ui::Theme const&) */

bool ui::Toggle(char *param_1,bool *param_2,Theme *param_3)

{
  ImVec2 IVar1;
  ImDrawList *pIVar2;
  uint uVar3;
  ulong uVar4;
  float fVar5;
  float in_s1;
  float fVar6;
  ImVec2 IStack_64;
  ImVec2 local_5c;
  ImVec2 IStack_54;
  float local_4c;
  ImVec2 local_48;
  ImDrawList *local_40;
  float local_34;
  Theme *local_30;
  bool *local_28;
  char *local_20;
  bool local_11;
  
  if (param_2 == (bool *)0x0) {
    local_11 = false;
  }
  else {
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_34 = (float)ui::Em();
    ImGui::PushID(local_20);
    local_40 = (ImDrawList *)ImGui::GetWindowDrawList();
    local_48.field0_0x0 = (float)ImGui::GetCursorScreenPos();
    local_48.field1_0x4 = in_s1;
    local_4c = (float)ImGui::GetTextLineHeight();
    pIVar2 = local_40;
    ImVec2::ImVec2(&IStack_54,local_48.field0_0x0 + 1.0,local_48.field1_0x4 + 1.0);
    uVar3 = ui::detail::Col((ImVec4 *)(local_30 + 0x40));
    ImDrawList::AddText(pIVar2,&IStack_54,uVar3,local_20,(char *)0x0);
    pIVar2 = local_40;
    uVar3 = ui::detail::Col((ImVec4 *)(local_30 + 0x30));
    ImDrawList::AddText(pIVar2,&local_48,uVar3,local_20,(char *)0x0);
    ImVec2::ImVec2(&local_5c,*(float *)(local_30 + 0x70) * local_34,
                   *(float *)(local_30 + 0x74) * local_34);
    fVar6 = local_48.field1_0x4 + local_4c + local_34 * 3.0;
    ImVec2::ImVec2(&IStack_64,local_48.field0_0x0,fVar6);
    ImGui::SetCursorScreenPos(&IStack_64);
    fVar5 = (float)ImGui::GetCursorScreenPos();
    ImGui::InvisibleButton("##switch",&local_5c,0);
    uVar4 = ImGui::IsItemClicked(0);
    pIVar2 = local_40;
    local_11 = (uVar4 & 1) != 0;
    if (local_11) {
      *local_28 = (bool)((*local_28 ^ 1U) & 1);
    }
    IVar1.field1_0x4 = fVar6;
    IVar1.field0_0x0 = fVar5;
    fVar5 = (float)ui::detail::Animate((bool)(*local_28 & 1),*(float *)(local_30 + 0x88));
    ui::detail::DrawSwitch(pIVar2,IVar1,local_5c,fVar5,local_30);
    ImGui::PopID();
  }
  return local_11;
}


// ===== std::operator==[abi:nqe210106]<ESPBox*> @ 0000d69c =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::operator==[abi:nqe210106]<ESPBox*>(std::__wrap_iter<ESPBox*> const&,
   std::__wrap_iter<ESPBox*> const&) */

bool std::operator==[abi_nqe210106_<ESPBox*>(__wrap_iter *param_1,__wrap_iter *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = __wrap_iter<ESPBox*>::base_abi_nqe210106_((__wrap_iter<ESPBox*> *)param_1);
  lVar2 = __wrap_iter<ESPBox*>::base_abi_nqe210106_((__wrap_iter<ESPBox*> *)param_2);
  return lVar1 == lVar2;
}


// ===== std::__wrap_iter<ESPBox*>::base[abi:nqe210106] @ 0000d6e0 =====

/* std::__wrap_iter<ESPBox*>::base[abi:nqe210106]() const */

undefined8 __thiscall std::__wrap_iter<ESPBox*>::base_abi_nqe210106_(__wrap_iter<ESPBox*> *this)

{
  return *(undefined8 *)this;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__make_iter[abi:nqe210106] @ 0000d6f8 =====

/* std::vector<ESPBox, std::allocator<ESPBox> >::__make_iter[abi:nqe210106](ESPBox*) */

undefined8 __thiscall
std::vector<ESPBox,std::allocator<ESPBox>>::__make_iter_abi_nqe210106_
          (vector<ESPBox,std::allocator<ESPBox>> *this,ESPBox *param_1)

{
  undefined8 local_18;
  
  __wrap_iter<ESPBox*>::__wrap_iter_abi_nqe210106_((__wrap_iter<ESPBox*> *)&local_18,param_1);
  return local_18;
}


// ===== std::vector<ESPBox,std::allocator<ESPBox>>::__add_alignment_assumption[abi:nqe210106]<ESPBox*,0> @ 0000d728 =====

/* ESPBox* std::vector<ESPBox, std::allocator<ESPBox>
   >::__add_alignment_assumption[abi:nqe210106]<ESPBox*, 0>(ESPBox*) */

ESPBox * std::vector<ESPBox,std::allocator<ESPBox>>::
         __add_alignment_assumption_abi_nqe210106_<ESPBox*,0>(ESPBox *param_1)

{
  return param_1;
}


// ===== std::__wrap_iter<ESPBox*>::__wrap_iter[abi:nqe210106] @ 0000d73c =====

/* std::__wrap_iter<ESPBox*>::__wrap_iter[abi:nqe210106](ESPBox*) */

__wrap_iter<ESPBox*> * __thiscall
std::__wrap_iter<ESPBox*>::__wrap_iter_abi_nqe210106_(__wrap_iter<ESPBox*> *this,ESPBox *param_1)

{
  __wrap_iter_abi_nqe210106_(this,param_1);
  return this;
}


// ===== std::__wrap_iter<ESPBox*>::__wrap_iter[abi:nqe210106] @ 0000d770 =====

/* std::__wrap_iter<ESPBox*>::__wrap_iter[abi:nqe210106](ESPBox*) */

void __thiscall
std::__wrap_iter<ESPBox*>::__wrap_iter_abi_nqe210106_(__wrap_iter<ESPBox*> *this,ESPBox *param_1)

{
  *(ESPBox **)this = param_1;
  return;
}


// ===== MenuController::sharedInstance @ 0000d790 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* Function Stack Size: 0x10 bytes */

ID MenuController::sharedInstance(ID param_1,SEL param_2)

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

void MenuController::setup(ID param_1,SEL param_2)

{
  setupFloatingButton(param_1);
  return;
}


// ===== MenuController::setupFloatingButton @ 0000d884 =====

/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void MenuController::setupFloatingButton(ID param_1,SEL param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(param_1);
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}


// ===== ___37-[MenuController_setupFloatingButton]_block_invoke @ 0000d944 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void ___37__MenuController_setupFloatingButton__block_invoke(long param_1)

{
  CGRect CVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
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
  IVar2 = objc_stub::floatingButton(*(ID *)(param_1 + 0x20));
  (*(code *)PTR__objc_release_000e8048)();
  if (IVar2 == 0) {
    uVar3 = 0x4061800000000000;
    uVar4 = 0x4051000000000000;
    dVar5 = 36.0;
    local_40 = CGRectMake(24.0,140.0,68.0,36.0);
    CVar1.field0_0x0.field1_0x8 = (double)uVar3;
    CVar1.field0_0x0.field0_0x0 = (double)local_40;
    CVar1.field1_0x10.field0_0x0 = (double)uVar4;
    CVar1.field1_0x10.field1_0x8 = dVar5;
    local_38 = uVar3;
    local_30 = uVar4;
    local_28 = dVar5;
    IVar2 = FloatingElement::buttonWithTitle_frame_
                      ((ID)&objc::class_t::FloatingElement,0xea4f0,CVar1);
    objc_stub::setFloatingButton_(*(ID *)(param_1 + 0x20));
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    _objc_initWeak(auStack_58,*(undefined8 *)(param_1 + 0x20));
    local_80 = PTR___NSConcreteStackBlock_000e8260;
    local_78 = 0xc2000000;
    local_74 = 0;
    local_70 = ___37__MenuController_setupFloatingButton__block_invoke_2;
    local_68 = &___block_descriptor_40_ea8_32w_e5_v8__0l;
    _objc_copyWeak(auStack_60,auStack_58);
    IVar2 = objc_stub::floatingButton(*(ID *)(param_1 + 0x20));
    objc_stub::setOnTapAction_(IVar2,&local_80);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    _objc_destroyWeak(auStack_60);
    _objc_destroyWeak(auStack_58);
  }
  IVar2 = objc_stub::floatingButton(*(ID *)(param_1 + 0x20));
  objc_stub::attachToKeyWindow(IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  return;
}


// ===== CGRectMake @ 0000dbe8 =====

/* CGRectMake(double, double, double, double) */

undefined1  [16] CGRectMake(double param_1,double param_2,double param_3,double param_4)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1;
  return auVar1;
}


// ===== ___37-[MenuController_setupFloatingButton]_block_invoke_2 @ 0000dc34 =====

/* WARNING: Function: _objc_loadWeakRetained replaced with injection: _objc_load_fixup */

void ___37__MenuController_setupFloatingButton__block_invoke_2(long param_1)

{
  ID self;
  
  self = *(ID *)(param_1 + 0x20);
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

void MenuController::toggleMenu(ID param_1,SEL param_2)

{
  bool bVar1;
  
  bVar1 = isMenuVisible(param_1);
  showMenu_(param_1,bVar1 ^ 1);
  return;
}


// ===== MenuController::showMenu: @ 0000dd4c =====

/* Function Stack Size: 0x14 bytes */

void MenuController::showMenu_(ID param_1,SEL param_2,bool param_3)

{
  setIsMenuVisible_(param_1,param_3 & 1);
  SaveSettings((bool)(_esp_enabled & 1),(bool)(_aimbot_enabled & 1),
               (bool)(_visible_check_enabled & 1));
  return;
}


// ===== MenuController::isMenuVisible @ 0000ddb8 =====

/* Function Stack Size: 0x10 bytes */

bool MenuController::isMenuVisible(ID param_1,SEL param_2)

{
  return *(byte *)(param_1 + 8) & 1;
}


// ===== MenuController::setIsMenuVisible: @ 0000ddd8 =====

/* Function Stack Size: 0x14 bytes */

void MenuController::setIsMenuVisible_(ID param_1,SEL param_2,bool param_3)

{
  *(byte *)(param_1 + 8) = (byte)param_3 & 1;
  return;
}


// ===== MenuController::floatingButton @ 0000de00 =====

/* Function Stack Size: 0x10 bytes */

ID MenuController::floatingButton(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 0x10);
}


// ===== MenuController::setFloatingButton: @ 0000de1c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MenuController::setFloatingButton_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 0x10) = param_3;
  return;
}


// ===== MenuController::.cxx_destruct @ 0000de50 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void MenuController::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}


// ===== FloatingElement::buttonWithTitle:frame: @ 0000de80 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x38 bytes */

ID FloatingElement::buttonWithTitle_frame_(ID param_1,SEL param_2,ID param_3,CGRect param_4)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID self;
  cfstringStruct *local_e8;
  
  IVar1 = objc_stub::buttonWithType_((ID)&objc::class_t::FloatingElement,1);
  objc_stub::setFrame_
            (IVar1,param_4.field0_0x0.field0_0x0,param_4.field0_0x0.field1_0x8,
             param_4.field1_0x10.field0_0x0,param_4.field1_0x10.field1_0x8);
  local_e8 = (cfstringStruct *)param_3;
  if (param_3 == 0) {
    local_e8 = &cf_ILYASS;
  }
  objc_stub::setTitle_forState_(IVar1,local_e8,0);
  IVar2 = UIColor::whiteColor((ID)&_OBJC_CLASS___UIColor);
  objc_stub::setTitleColor_forState_(IVar1,IVar2,0);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = UIFont::boldSystemFontOfSize_((ID)&_OBJC_CLASS___UIFont,0x4028000000000000);
  IVar3 = objc_stub::titleLabel(IVar1);
  objc_stub::setFont_(IVar3,IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar3);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = UIColor::blackColor((ID)&_OBJC_CLASS___UIColor);
  IVar3 = UIColor::colorWithAlphaComponent_(IVar2,0x3fe8f5c28f5c28f6);
  objc_stub::setBackgroundColor_(IVar1);
  (*(code *)PTR__objc_release_000e8048)(IVar3);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = objc_stub::layer(IVar1);
  objc_stub::setCornerRadius_(IVar2,param_4.field1_0x10.field1_0x8 * 0.5);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = objc_stub::layer(IVar1);
  objc_stub::setBorderWidth_(IVar2,0x3ff3333333333333);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = UIColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___UIColor,0x3fc70a3d70a3d70a,0x3fe8f5c28f5c28f6,
                     0x3fe0a3d70a3d70a4,0x3feccccccccccccd);
  _objc_retainAutorelease();
  IVar3 = UIColor::CGColor(IVar2);
  self = objc_stub::layer(IVar1);
  objc_stub::setBorderColor_(self,IVar3);
  (*(code *)PTR__objc_release_000e8048)(self);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = objc_stub::layer(IVar1);
  objc_stub::setMasksToBounds_(IVar2,1);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  objc_stub::addTarget_action_forControlEvents_(IVar1,IVar1,"handleTap",0x40);
  IVar2 = _objc_alloc(&_OBJC_CLASS___UIPanGestureRecognizer);
  IVar2 = UIPanGestureRecognizer::initWithTarget_action_(IVar2,IVar1,"handlePan:");
  objc_stub::addGestureRecognizer_(IVar1,IVar2);
  IVar1 = (*(code *)PTR__objc_retain_000e8240)(IVar1);
  return IVar1;
}


// ===== FloatingElement::handleTap @ 0000e504 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

void FloatingElement::handleTap(ID param_1,SEL param_2)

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

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

void FloatingElement::handlePan_(ID param_1,SEL param_2,ID param_3)

{
  ID self;
  double extraout_d0;
  double extraout_d0_00;
  double dVar1;
  double dVar2;
  double extraout_d0_01;
  double extraout_d0_02;
  double in_d1;
  double dVar3;
  double in_d2;
  double dVar4;
  double local_280;
  double local_278;
  double local_248;
  double local_220;
  double local_218;
  double local_1e8;
  
  self = objc_stub::superview(param_1);
  if (self != 0) {
    objc_stub::translationInView_(param_3,self);
    dVar2 = extraout_d0;
    objc_stub::center(param_1);
    dVar1 = extraout_d0_00 + extraout_d0;
    dVar2 = dVar2 + in_d1;
    objc_stub::bounds(param_1);
    local_218 = in_d2 * 0.5 + 8.0;
    dVar3 = extraout_d0_01;
    objc_stub::bounds(param_1);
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
    objc_stub::setCenter_(param_1,local_220,local_280);
    objc_stub::setTranslation_inView_
              (param_3,*(undefined8 *)PTR__CGPointZero_000e8350,
               *(undefined8 *)(PTR__CGPointZero_000e8350 + 8),self);
  }
  return;
}


// ===== FloatingElement::attachToKeyWindow @ 0000ea50 =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Function Stack Size: 0x10 bytes */

void FloatingElement::attachToKeyWindow(ID param_1,SEL param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ID IVar4;
  ID IVar5;
  undefined8 uVar6;
  ID IVar7;
  long lVar8;
  ID local_208;
  ulong local_1a0;
  ulong local_198;
  ID local_140;
  ID local_130;
  ID local_120;
  undefined1 auStack_108 [8];
  long local_100;
  long *local_f8;
  ID local_c8;
  ID local_c0;
  SEL local_b8;
  ID local_b0;
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_c0 = 0;
  local_b8 = param_2;
  local_b0 = param_1;
  iVar2 = ___isPlatformVersionAtLeast(2,0xf,0);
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
          IVar4 = *(ID *)(local_100 + local_1a0 * 8);
          local_c8 = IVar4;
          uVar6 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar3 = _objc_opt_isKindOfClass(IVar4,uVar6);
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
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== FloatingElement::onTapAction @ 0000f15c =====

/* Function Stack Size: 0x10 bytes */

ID FloatingElement::onTapAction(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + (long)_onTapAction);
}


// ===== FloatingElement::setOnTapAction: @ 0000f180 =====

/* WARNING: Function: _objc_setProperty_nonatomic_copy replaced with injection:
   _objc_setProperty_fixup */
/* Function Stack Size: 0x18 bytes */

void FloatingElement::setOnTapAction_(ID param_1,SEL param_2,ID param_3,undefined4 param_4)

{
  *(ID *)(param_1 + (long)_onTapAction) = param_3;
  return;
}


// ===== FloatingElement::.cxx_destruct @ 0000f1bc =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void FloatingElement::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + (long)_onTapAction) = 0;
  return;
}


// ===== ImGuiStyle::ImGuiStyle @ 0000f1f4 =====

/* ImGuiStyle::ImGuiStyle() */

ImGuiStyle * __thiscall ImGuiStyle::ImGuiStyle(ImGuiStyle *this)

{
  ImVec4 *local_98;
  ImVec2 local_90;
  ImVec2 local_88;
  ImVec2 local_80;
  ImVec2 local_78;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 local_60;
  ImVec2 local_58;
  ImVec2 local_50;
  ImVec2 local_48;
  ImVec2 local_40;
  ImVec2 local_38;
  ImVec2 local_30;
  ImVec2 local_28;
  ImGuiStyle *local_20;
  ImGuiStyle *local_18;
  
  local_20 = this;
  local_18 = this;
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x3c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x54));
  ImVec2::ImVec2((ImVec2 *)(this + 0x5c));
  ImVec2::ImVec2((ImVec2 *)(this + 100));
  ImVec2::ImVec2((ImVec2 *)(this + 0xa0));
  ImVec2::ImVec2((ImVec2 *)(this + 0xa8));
  ImVec2::ImVec2((ImVec2 *)(this + 0xb4));
  ImVec2::ImVec2((ImVec2 *)(this + 0xbc));
  ImVec2::ImVec2((ImVec2 *)(this + 0xc4));
  ImVec2::ImVec2((ImVec2 *)(this + 0xcc));
  local_98 = (ImVec4 *)(this + 0xe4);
  do {
    ImVec4::ImVec4(local_98);
    local_98 = local_98 + 1;
  } while (local_98 != (ImVec4 *)(this + 0x434));
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 4) = 0x3f19999a;
  ImVec2::ImVec2(&local_28,8.0,8.0);
  *(ImVec2 *)(this + 8) = local_28;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x3f800000;
  ImVec2::ImVec2(&local_30,32.0,32.0);
  *(ImVec2 *)(this + 0x18) = local_30;
  ImVec2::ImVec2(&local_38,0.0,0.5);
  *(ImVec2 *)(this + 0x20) = local_38;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0x3f800000;
  ImVec2::ImVec2(&local_40,4.0,3.0);
  *(ImVec2 *)(this + 0x3c) = local_40;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  ImVec2::ImVec2(&local_48,8.0,4.0);
  *(ImVec2 *)(this + 0x4c) = local_48;
  ImVec2::ImVec2(&local_50,4.0,4.0);
  *(ImVec2 *)(this + 0x54) = local_50;
  ImVec2::ImVec2(&local_58,4.0,2.0);
  *(ImVec2 *)(this + 0x5c) = local_58;
  ImVec2::ImVec2(&local_60,0.0,0.0);
  *(ImVec2 *)(this + 100) = local_60;
  *(undefined4 *)(this + 0x6c) = 0x41a80000;
  *(undefined4 *)(this + 0x70) = 0x40c00000;
  *(undefined4 *)(this + 0x74) = 0x41600000;
  *(undefined4 *)(this + 0x78) = 0x41100000;
  *(undefined4 *)(this + 0x7c) = 0x41400000;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0x40800000;
  *(undefined4 *)(this + 0x88) = 0x40800000;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0x3f800000;
  *(undefined4 *)(this + 0x98) = 0x3f1c61aa;
  *(undefined4 *)(this + 0x9c) = 1;
  ImVec2::ImVec2(&local_68,0.5,0.5);
  *(ImVec2 *)(this + 0xa0) = local_68;
  ImVec2::ImVec2(&local_70,0.0,0.0);
  *(ImVec2 *)(this + 0xa8) = local_70;
  *(undefined4 *)(this + 0xb0) = 0x40400000;
  ImVec2::ImVec2(&local_78,0.0,0.5);
  *(ImVec2 *)(this + 0xb4) = local_78;
  ImVec2::ImVec2(&local_80,20.0,3.0);
  *(ImVec2 *)(this + 0xbc) = local_80;
  ImVec2::ImVec2(&local_88,19.0,19.0);
  *(ImVec2 *)(this + 0xc4) = local_88;
  ImVec2::ImVec2(&local_90,3.0,3.0);
  *(ImVec2 *)(this + 0xcc) = local_90;
  *(undefined4 *)(this + 0xd4) = 0x3f800000;
  this[0xd8] = (ImGuiStyle)0x1;
  this[0xd9] = (ImGuiStyle)0x1;
  this[0xda] = (ImGuiStyle)0x1;
  *(undefined4 *)(this + 0xdc) = 0x3fa00000;
  *(undefined4 *)(this + 0xe0) = 0x3e99999a;
  *(undefined4 *)(this + 0x434) = 0x3e19999a;
  *(undefined4 *)(this + 0x438) = 0x3e19999a;
  *(undefined4 *)(this + 0x43c) = 0x3ecccccd;
  *(undefined4 *)(this + 0x440) = 0xa400;
  *(undefined4 *)(this + 0x444) = 0x30400;
  ImGui::StyleColorsDark(this);
  return local_18;
}


// ===== ImVec4::ImVec4 @ 0000f5d4 =====

/* ImVec4::ImVec4() */

ImVec4 * __thiscall ImVec4::ImVec4(ImVec4 *this)

{
  ImVec4(this);
  return this;
}


// ===== ImGuiStyle::ImGuiStyle @ 0000f600 =====

/* ImGuiStyle::ImGuiStyle() */

ImGuiStyle * __thiscall ImGuiStyle::ImGuiStyle(ImGuiStyle *this)

{
  ImGuiStyle(this);
  return this;
}


// ===== ImGuiStyle::ScaleAllSizes @ 0000f62c =====

/* ImGuiStyle::ScaleAllSizes(float) */

void ImGuiStyle::ScaleAllSizes(float param_1)

{
  long in_x0;
  float fVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  float fVar3;
  undefined4 local_cc;
  ImVec2 local_bc;
  undefined4 local_b4;
  float fStack_b0;
  ImVec2 local_ac;
  undefined4 local_a4;
  float fStack_a0;
  ImVec2 local_9c;
  undefined4 local_94;
  float fStack_90;
  ImVec2 local_8c;
  undefined4 local_84;
  float fStack_80;
  ImVec2 local_7c;
  undefined4 local_74;
  float fStack_70;
  ImVec2 local_6c;
  undefined4 local_64;
  float fStack_60;
  ImVec2 local_5c;
  undefined4 local_54;
  float fStack_50;
  ImVec2 local_4c;
  undefined4 local_44;
  float fStack_40;
  ImVec2 local_3c;
  undefined4 local_34;
  float fStack_30;
  ImVec2 local_2c;
  undefined4 local_24;
  float local_1c;
  
  local_1c = param_1;
  local_2c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 8),param_1);
  local_24 = ImTrunc(&local_2c);
  *(ulong *)(in_x0 + 8) = CONCAT44(in_s1,local_24);
  fVar1 = local_1c;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x10) * local_1c);
  *(undefined4 *)(in_x0 + 0x10) = uVar2;
  local_3c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0x18),local_1c);
  local_3c.field1_0x4 = fVar1;
  local_34 = ImTrunc(&local_3c);
  *(ulong *)(in_x0 + 0x18) = CONCAT44(fVar1,local_34);
  fStack_30 = fVar1;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x2c) * local_1c);
  *(undefined4 *)(in_x0 + 0x2c) = uVar2;
  fVar1 = local_1c;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x34) * local_1c);
  *(undefined4 *)(in_x0 + 0x34) = uVar2;
  local_4c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0x3c),local_1c);
  local_4c.field1_0x4 = fVar1;
  local_44 = ImTrunc(&local_4c);
  *(ulong *)(in_x0 + 0x3c) = CONCAT44(fVar1,local_44);
  fVar3 = local_1c;
  fStack_40 = fVar1;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x44) * local_1c);
  *(undefined4 *)(in_x0 + 0x44) = uVar2;
  local_5c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0x4c),local_1c);
  local_5c.field1_0x4 = fVar3;
  local_54 = ImTrunc(&local_5c);
  *(ulong *)(in_x0 + 0x4c) = CONCAT44(fVar3,local_54);
  fStack_50 = fVar3;
  local_6c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0x54),local_1c);
  local_6c.field1_0x4 = fVar3;
  local_64 = ImTrunc(&local_6c);
  *(ulong *)(in_x0 + 0x54) = CONCAT44(fVar3,local_64);
  fStack_60 = fVar3;
  local_7c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0x5c),local_1c);
  local_7c.field1_0x4 = fVar3;
  local_74 = ImTrunc(&local_7c);
  *(ulong *)(in_x0 + 0x5c) = CONCAT44(fVar3,local_74);
  fStack_70 = fVar3;
  local_8c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 100),local_1c);
  local_8c.field1_0x4 = fVar3;
  local_84 = ImTrunc(&local_8c);
  *(ulong *)(in_x0 + 100) = CONCAT44(fVar3,local_84);
  fStack_80 = fVar3;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x6c) * local_1c);
  *(undefined4 *)(in_x0 + 0x6c) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x70) * local_1c);
  *(undefined4 *)(in_x0 + 0x70) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x74) * local_1c);
  *(undefined4 *)(in_x0 + 0x74) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x78) * local_1c);
  *(undefined4 *)(in_x0 + 0x78) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x7c) * local_1c);
  *(undefined4 *)(in_x0 + 0x7c) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x80) * local_1c);
  *(undefined4 *)(in_x0 + 0x80) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x84) * local_1c);
  *(undefined4 *)(in_x0 + 0x84) = uVar2;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0x88) * local_1c);
  *(undefined4 *)(in_x0 + 0x88) = uVar2;
  fVar1 = 3.4028235e+38;
  if (*(float *)(in_x0 + 0x90) == 3.4028235e+38) {
    local_cc = 0x7f7fffff;
  }
  else {
    fVar1 = local_1c;
    local_cc = ImTrunc(*(float *)(in_x0 + 0x90) * local_1c);
  }
  *(undefined4 *)(in_x0 + 0x90) = local_cc;
  local_9c.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0xbc),local_1c);
  local_9c.field1_0x4 = fVar1;
  local_94 = ImTrunc(&local_9c);
  *(ulong *)(in_x0 + 0xbc) = CONCAT44(fVar1,local_94);
  fStack_90 = fVar1;
  local_ac.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0xc4),local_1c);
  local_ac.field1_0x4 = fVar1;
  local_a4 = ImTrunc(&local_ac);
  *(ulong *)(in_x0 + 0xc4) = CONCAT44(fVar1,local_a4);
  fStack_a0 = fVar1;
  local_bc.field0_0x0 = (float)operator*((ImVec2 *)(in_x0 + 0xcc),local_1c);
  local_bc.field1_0x4 = fVar1;
  local_b4 = ImTrunc(&local_bc);
  *(ulong *)(in_x0 + 0xcc) = CONCAT44(fVar1,local_b4);
  fStack_b0 = fVar1;
  uVar2 = ImTrunc(*(float *)(in_x0 + 0xd4) * local_1c);
  *(undefined4 *)(in_x0 + 0xd4) = uVar2;
  return;
}


// ===== ImTrunc @ 0000f9c0 =====

/* ImTrunc(ImVec2 const&) */

float ImTrunc(ImVec2 *param_1)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,(float)(int)param_1->field0_0x0,(float)(int)param_1->field1_0x4);
  return local_18.field0_0x0;
}


// ===== operator* @ 0000fa0c =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(ImVec2 *param_1,float param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2,param_1->field1_0x4 * param_2);
  return local_18.field0_0x0;
}


// ===== ImTrunc @ 0000fa5c =====

/* ImTrunc(float) */

float ImTrunc(float param_1)

{
  return (float)(int)param_1;
}


