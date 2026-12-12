// Decompiled pseudo-code (not the original source): functions without source-file information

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
  bool bVar2;
  float fVar3;
  
  bVar2 = std::__math::isnan((uint)param_1);
  bVar1 = false;
  if (!bVar2) {
    bVar2 = std::__math::isinf((uint)param_1);
    bVar1 = false;
    if (!bVar2) {
      fVar3 = std::__math::fabs(param_1);
      bVar1 = fVar3 < 1e+06;
    }
  }
  return bVar1;
}

// ===== ValidateViewMatrix @ 00004194 =====
/* ValidateViewMatrix(float*) */

undefined1 ValidateViewMatrix(long param_1)

{
  bool bVar1;
  int local_24;
  
  local_24 = 0;
  while( true ) {
    if (0xf < local_24) {
      return 1;
    }
    bVar1 = ValidateFloat(*(float *)(param_1 + (long)local_24 * 4));
    if (!bVar1) break;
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
/* UpdateGamePointers() */

undefined1 UpdateGamePointers(void)

{
  bool bVar1;
  byte bVar2;
  lock_guard<std::mutex> alStack_c0 [8];
  ulong local_b8;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88 [5];
  undefined1 local_59;
  undefined1 auStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  bVar1 = ValidatePointer(_g_UnityBase);
  if (!bVar1) {
    local_88[4] = 0;
    local_88[3] = 0;
    bVar2 = GetUnityBounds((long *)(local_88 + 4),local_88 + 3);
    if ((bVar2 & 1) != 0) {
      _g_UnityBase = local_88[4];
    }
  }
  bVar1 = ValidatePointer(_g_UnityBase);
  if (bVar1) {
    if (g_resolvedInitBaseAddr == 0) {
      local_88[2] = 0;
      local_88[1] = 0;
      bVar2 = GetUnityBounds((long *)(local_88 + 2),local_88 + 1);
      if ((bVar2 & 1) != 0) {
        g_resolvedInitBaseAddr = _g_UnityBase + 0x8ca88b4;
      }
    }
    local_88[0] = 0;
    bVar1 = PatternSafeRead(g_resolvedInitBaseAddr,(vm_address_t)local_88,8);
    if ((bVar1) && (bVar1 = ValidatePointer(local_88[0]), bVar1)) {
      _g_InitBase = local_88[0];
      local_90 = 0;
      bVar1 = PatternSafeRead(local_88[0] + 0x5c,(vm_address_t)&local_90,8);
      if ((bVar1) && (bVar1 = ValidatePointer(local_90), bVar1)) {
        local_98 = 0;
        bVar1 = PatternSafeRead(local_90 + 0x50,(vm_address_t)&local_98,8);
        if ((bVar1) && (bVar1 = ValidatePointer(local_98), bVar1)) {
          _g_CurrentMatch = local_98;
          local_a0 = 0;
          bVar1 = PatternSafeRead(local_98 + 0x44,(vm_address_t)&local_a0,8);
          if ((bVar1) && (bVar1 = ValidatePointer(local_a0), bVar1)) {
            _g_LocalPlayer = local_a0;
            local_a8 = 0;
            bVar1 = PatternSafeRead(_g_CurrentMatch + 0x68,(vm_address_t)&local_a8,8);
            if ((bVar1) && (bVar1 = ValidatePointer(local_a8), bVar1)) {
              _g_EntityList = local_a8;
              local_b0 = 0;
              local_b8 = 0;
              bVar1 = PatternSafeRead(_g_CurrentMatch + 900,(vm_address_t)&local_b0,8);
              if (((bVar1) &&
                  (((bVar1 = ValidatePointer(local_b0), bVar1 &&
                    (bVar1 = PatternSafeRead(local_b0 + 0x14,(vm_address_t)&local_b8,8), bVar1)) &&
                   (bVar1 = ValidatePointer(local_b8), bVar1)))) &&
                 ((bVar1 = PatternSafeRead(local_b8 + 0xbc,(vm_address_t)auStack_58,0x40), bVar1 &&
                  (bVar2 = ValidateViewMatrix((long)auStack_58), (bVar2 & 1) != 0)))) {
                std::lock_guard<std::mutex>::lock_guard(alStack_c0,&_viewMutex);
                _memcpy(&_g_ViewMatrix,auStack_58,0x40);
                std::lock_guard<std::mutex>::~lock_guard(alStack_c0);
              }
              local_59 = 1;
            }
            else {
              _g_EntityList = 0;
              local_59 = 0;
            }
          }
          else {
            _g_LocalPlayer = 0;
            local_59 = 0;
          }
        }
        else {
          _g_CurrentMatch = 0;
          local_59 = 0;
        }
      }
      else {
        _g_CurrentMatch = 0;
        local_59 = 0;
      }
    }
    else {
      g_resolvedInitBaseAddr = 0;
      _g_InitBase = 0;
      local_59 = 0;
    }
  }
  else {
    local_59 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return local_59;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== ShowPipelineAlert @ 000047c0 =====
/* ShowPipelineAlert() */

void ShowPipelineAlert(void)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  _dispatch_async(PTR___dispatch_main_q_000e8028,&___block_literal_global);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}

// ===== ShowPipelineAlert_block_invoke @ 00004814 =====
void ShowPipelineAlert_block_invoke(undefined8 param_1)

{
  int iVar1;
  uint uVar2;
  ID IVar3;
  ID IVar4;
  undefined8 uVar5;
  ID IVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  ulong local_2e8;
  ulong local_2e0;
  ulong local_270;
  ulong local_268;
  ID local_1f0;
  undefined1 auStack_1e8 [8];
  long local_1e0;
  long *local_1d8;
  undefined8 local_1a8;
  uint local_1a0;
  undefined1 auStack_190 [8];
  long local_188;
  long *local_180;
  undefined8 local_150;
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
  ValidateViewMatrix(0xed900);
  local_140 = NSString::stringWithFormat_
                        ((ID)&_OBJC_CLASS___NSString,
                         &
                         cf_1_UnityBase_0x_lx2_InitBase_0x_lx3_CurrentMatch_0x_lx4_LocalPlayer_0x_lx5_EntityList_0x_lx6_ViewMatrix__s
                        );
  local_148 = 0;
  iVar1 = ___isPlatformVersionAtLeast(2,0xf,0,0);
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
          uVar9 = *(undefined8 *)(local_1e0 + local_2e8 * 8);
          local_1a8 = uVar9;
          uVar5 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar2 = _objc_opt_isKindOfClass(uVar9,uVar5);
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
          uVar9 = *(undefined8 *)(local_188 + local_270 * 8);
          local_150 = uVar9;
          uVar5 = _objc_opt_class(&_OBJC_CLASS___UIWindowScene);
          uVar2 = _objc_opt_isKindOfClass(uVar9,uVar5);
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
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ESPThread @ 0000522c =====
/* ESPThread(void*) */

void ESPThread(undefined8 param_1)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  bool bVar4;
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
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined8 local_dc;
  float local_d4;
  ulong local_d0;
  ulong local_c8;
  int local_bc;
  lock_guard<std::mutex> alStack_b8 [8];
  ulong local_b0 [3];
  int local_94;
  vector<ESPBox> avStack_90 [24];
  int local_78;
  byte local_71;
  undefined8 local_70;
  float afStack_68 [16];
  undefined8 local_28;
  
  local_28 = *(undefined8 *)PTR____stack_chk_guard_000e8010;
  local_70 = param_1;
  LoadSettings(&_esp_enabled,&_aimbot_enabled,&_visible_check_enabled);
  local_71 = 0;
  local_78 = 0;
  do {
    UpdateGamePointers();
    local_78 = local_78 + 1;
    if (((local_71 & 1) == 0) && (500 < local_78)) {
      ShowPipelineAlert();
      local_71 = 1;
    }
    if ((((_esp_enabled & 1) == 0) || (bVar4 = ValidatePointer(_g_EntityList), !bVar4)) ||
       (bVar4 = ValidatePointer(_g_LocalPlayer), !bVar4)) {
      std::lock_guard<std::mutex>::lock_guard(alStack_120,&_drawMutex);
      std::vector<ESPBox>::clear
                ((vector<ESPBox> *)&_drawBoxes);
      std::lock_guard<std::mutex>::~lock_guard(alStack_120);
    }
    else {
      std::vector<ESPBox>::vector(avStack_90);
      local_94 = 0;
      PatternSafeRead(_g_EntityList + 0x20,(vm_address_t)&local_94,4);
      if ((0 < local_94) && (local_94 < 100)) {
        local_b0[0] = 0;
        PatternSafeRead(_g_EntityList + 0x10,(vm_address_t)local_b0,8);
        bVar4 = ValidatePointer(local_b0[0]);
        if (bVar4) {
          std::lock_guard<std::mutex>::lock_guard(alStack_b8,&_viewMutex);
          _memcpy(afStack_68,&_g_ViewMatrix,0x40);
          std::lock_guard<std::mutex>::~lock_guard(alStack_b8);
          for (local_bc = 0; local_bc < local_94; local_bc = local_bc + 1) {
            local_c8 = 0;
            PatternSafeRead(local_b0[0] + 0x20 + (long)(local_bc << 3),(vm_address_t)&local_c8,8);
            bVar4 = ValidatePointer(local_c8);
            if ((bVar4) && (local_c8 != _g_LocalPlayer)) {
              local_d0 = 0;
              bVar4 = PatternSafeRead(local_c8 + 0x8c,(vm_address_t)&local_d0,8);
              if ((bVar4) &&
                 ((bVar4 = ValidatePointer(local_d0), bVar4 &&
                  (bVar4 = PatternSafeRead(local_d0 + 0x44,(vm_address_t)&local_dc,0xc), bVar4)))) {
                local_f0 = local_dc;
                uVar2 = local_f0;
                local_e8 = local_d4;
                local_f0._0_4_ = (float)local_dc;
                fVar1 = (float)local_f0;
                local_f0._4_4_ = (float)((ulong)local_dc >> 0x20);
                fVar3 = local_f0._4_4_;
                local_f0 = uVar2;
                bVar4 = WorldToScreen(fVar1,fVar3,local_d4,&local_e4,afStack_68,(int)_g_screen_width
                                      ,(int)_g_screen_height);
                if (bVar4) {
                  local_f4 = 0x42c80000;
                  PatternSafeRead(local_c8 + 0x9c,(vm_address_t)&local_f4,4);
                  local_f8 = 0x42c80000;
                  local_108 = 0x42480000;
                  local_110 = local_e4 - 25.0;
                  local_10c = local_e0;
                  local_104 = 0x42c80000;
                  local_100 = local_f4;
                  local_fc = local_108;
                  std::vector<ESPBox>::push_back
                            ((ESPBox *)avStack_90);
                }
              }
            }
          }
        }
      }
      std::lock_guard<std::mutex>::lock_guard(alStack_118,&_drawMutex);
      std::vector<ESPBox>::operator=[abi_nqe210106_
                ((vector<ESPBox> *)&_drawBoxes,avStack_90);
      std::lock_guard<std::mutex>::~lock_guard(alStack_118);
      std::vector<ESPBox>::~vector(avStack_90);
    }
    _usleep(10000);
  } while( true );
}

// ===== StartCheatThreads @ 0000570c =====
/* StartCheatThreads() */

int StartCheatThreads(void)

{
  int iVar1;
  pthread_t p_Stack_18;
  
  iVar1 = _pthread_create(&p_Stack_18,(pthread_attr_t *)0x0,(void **)ESPThread,(void *)0x0);
  return iVar1;
}

// ===== SendRawMessageToDiscord @ 000076b0 =====
/* SendRawMessageToDiscord(NSString*) */

void SendRawMessageToDiscord(undefined8 param_1)

{
  PostContentToDiscord(param_1);
  return;
}

// ===== PostContentToDiscord @ 00007714 =====
/* PostContentToDiscord(NSString*) */

void PostContentToDiscord(undefined8 param_1)

{
  ID IVar1;
  ID IVar2;
  ID self;
  long local_60;
  ID local_58;
  long local_50;
  ID local_48;
  uint local_40;
  undefined8 local_30;
  cfstringStruct *local_28;
  undefined8 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_30 = param_1;
  IVar1 = objc_stub::length(param_1);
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
  local_30 = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== SendPlayerDataToDiscord @ 00007b6c =====
/* SendPlayerDataToDiscord(float, float, float, float) */

void SendPlayerDataToDiscord(void)

{
  ID IVar1;
  
  IVar1 = NSString::stringWithFormat_
                    ((ID)&_OBJC_CLASS___NSString,
                     &cf___PlayerDataExtracted_____X___2fY___2fZ___2fHealth___2f___);
  PostContentToDiscord(IVar1);
  return;
}

// ===== DumpHexToAPI @ 00007c24 =====
/* DumpHexToAPI(unsigned long, unsigned long, char const*) */

void DumpHexToAPI(ulong param_1,ulong param_2)

{
  bool bVar1;
  ID self;
  ulong local_158;
  ulong local_138;
  undefined1 auStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = param_2;
  if (0x100 < param_2) {
    local_138 = 0x100;
  }
  bVar1 = PatternSafeRead(param_1,(vm_address_t)auStack_128,local_138);
  if (bVar1) {
    self = NSMutableString::stringWithFormat_
                     ((ID)&_OBJC_CLASS___NSMutableString,&cf____s___Offset_0x_llx____);
    for (local_158 = 0; local_158 < local_138; local_158 = local_158 + 1) {
      NSMutableString::appendFormat_(self,&cf__02X);
      if ((local_158 + 1) % 0x10 == 0) {
        NSMutableString::appendString_(self,&cf_newline_s_);
      }
    }
    NSMutableString::appendString_(self,local_158 - local_138,&cf____);
    PostContentToDiscord(self);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== SaveSettings @ 00007e4c =====
/* SaveSettings(bool, bool, bool) */

void SaveSettings(byte param_1,byte param_2,byte param_3)

{
  ID self;
  
  self = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  NSUserDefaults::setBool_forKey_(self,(ulong)(param_1 & 1),&cf_ILYASS_ESP);
  NSUserDefaults::setBool_forKey_(self,(ulong)(param_2 & 1),&cf_ILYASS_AIMBOT);
  NSUserDefaults::setBool_forKey_(self,(ulong)(param_3 & 1),&cf_ILYASS_VIS);
  return;
}

// ===== LoadSettings @ 00007f1c =====
/* LoadSettings(bool&, bool&, bool&) */

void LoadSettings(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = NSUserDefaults::standardUserDefaults((ID)&_OBJC_CLASS___NSUserDefaults);
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_ILYASS_ESP);
  *param_1 = (char)IVar2;
  IVar2 = NSUserDefaults::boolForKey_(IVar1,&cf_ILYASS_AIMBOT);
  *param_2 = (char)IVar2;
  IVar1 = NSUserDefaults::boolForKey_(IVar1,&cf_ILYASS_VIS);
  *param_3 = (char)IVar1;
  return;
}

// ===== XorString @ 00008004 =====
/* XorString(std::string const&, std::string const&) */

void XorString(string *param_1_00,string *param_2,string *param_3)

{
  byte bVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined8 local_38;
  
  std::string::string(param_1_00,param_2);
  for (local_38 = 0; uVar3 = std::string::size(param_2), local_38 < uVar3;
      local_38 = local_38 + 1) {
    pbVar4 = (byte *)std::string::operator[][abi_nqe210106_(param_2,local_38);
    bVar1 = *pbVar4;
    uVar5 = std::string::size(param_3);
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = local_38 / uVar5;
    }
    pbVar4 = (byte *)std::string::operator[][abi_nqe210106_(param_3,local_38 - uVar3 * uVar5);
    bVar2 = *pbVar4;
    pbVar4 = (byte *)std::string::operator[][abi_nqe210106_(param_1_00,local_38);
    *pbVar4 = bVar1 ^ bVar2;
  }
  return;
}

// ===== SecureZeroMemory @ 00008208 =====
/* SecureZeroMemory(void*, unsigned long) */

void SecureZeroMemory(undefined1 *param_1,long param_2)

{
  undefined1 *local_18;
  long local_10;
  
  local_18 = param_1;
  local_10 = param_2;
  while (local_10 != 0) {
    *local_18 = 0;
    local_18 = local_18 + 1;
    local_10 = local_10 + -1;
  }
  return;
}

// ===== hooked_stat @ 00008250 =====
/* hooked_stat(char const*, stat*) */

undefined4 hooked_stat(char *param_1,undefined8 param_2)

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

// ===== hooked_access @ 0000834c =====
/* hooked_access(char const*, int) */

undefined4 hooked_access(char *param_1,undefined4 param_2)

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

char * hooked_dyld_get_image_name(undefined4 param_1)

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

// ===== PatternSafeRead @ 00008714 =====
/* PatternSafeRead(unsigned long, void*, unsigned long) */

bool PatternSafeRead(ulong param_1,vm_address_t param_2,vm_size_t param_3)

{
  kern_return_t kVar1;
  vm_size_t local_38;
  vm_size_t local_30;
  vm_address_t local_28;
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
    kVar1 = _vm_read_overwrite(*(vm_map_t *)PTR__mach_task_self__000e81c8,param_1,param_3,param_2,
                               &local_38);
    local_11 = kVar1 == 0 && local_38 == local_30;
  }
  return local_11;
}

// ===== GetUnityBounds @ 000087d0 =====
/* GetUnityBounds(unsigned long*, unsigned long*) */

undefined1 GetUnityBounds(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  uint local_54;
  int *local_50;
  uint local_2c;
  
  local_2c = 0;
  do {
    uVar1 = __dyld_image_count();
    if (uVar1 <= local_2c) {
      return 0;
    }
    pcVar3 = (char *)__dyld_get_image_name(local_2c - uVar1,local_2c);
    if ((pcVar3 != (char *)0x0) &&
       (lVar4 = __Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(pcVar3,"UnityFramework"), lVar4 != 0
       )) {
      lVar4 = __dyld_get_image_header(local_2c);
      lVar5 = __dyld_get_image_vmaddr_slide(local_2c);
      if (lVar4 != 0) {
        local_50 = (int *)(lVar4 + 0x20);
        for (local_54 = 0; local_54 < *(uint *)(lVar4 + 0x10); local_54 = local_54 + 1) {
          if ((*local_50 == 0x19) && (iVar2 = _strcmp((char *)(local_50 + 2),"__TEXT"), iVar2 == 0))
          {
            *param_1 = *(long *)(local_50 + 6) + lVar5;
            *param_2 = *(undefined8 *)(local_50 + 8);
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
/* TestIL2CPPAvailability() */

void TestIL2CPPAvailability(void)

{
  ID self;
  long lVar1;
  int local_60;
  undefined8 auStack_50 [7];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  self = NSMutableString::stringWithString_
                   ((ID)&_OBJC_CLASS___NSMutableString,&cf___IL2CPPAPIAvailabilityReport_____);
  _memcpy(auStack_50,&PTR_s_il2cpp_domain_get_000e9798,0x38);
  for (local_60 = 0; local_60 < 7; local_60 = local_60 + 1) {
    lVar1 = _dlsym(0xfffffffffffffffe,auStack_50[local_60]);
    if (lVar1 == 0) {
      NSMutableString::appendFormat_(self,&cf__FAIL__s_>NotFound);
    }
    else {
      NSMutableString::appendFormat_(self,&cf__OK__s_>0x_llx);
    }
  }
  NSMutableString::appendString_(self,(ulong)(local_60 - 7),&cf____);
  SendRawMessageToDiscord(self);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return;
}

// ===== ResolveAdrpLdr @ 00008b44 =====
/* ResolveAdrpLdr(unsigned long) */

long ResolveAdrpLdr(ulong param_1)

{
  bool bVar1;
  ulong local_48;
  uint local_28;
  uint local_24;
  ulong local_20;
  long local_18;
  
  local_24 = 0;
  local_28 = 0;
  local_20 = param_1;
  bVar1 = PatternSafeRead(param_1,(vm_address_t)&local_24,4);
  if (bVar1) {
    bVar1 = PatternSafeRead(local_20 + 4,(vm_address_t)&local_28,4);
    if (bVar1) {
      if ((local_24 & 0x9f000000) == 0x90000000) {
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
    else {
      local_18 = 0;
    }
  }
  else {
    local_18 = 0;
  }
  return local_18;
}

// ===== ResolveAdrpAdd @ 00008c8c =====
/* ResolveAdrpAdd(unsigned long) */

long ResolveAdrpAdd(ulong param_1)

{
  bool bVar1;
  ulong local_48;
  uint local_28;
  uint local_24;
  ulong local_20;
  long local_18;
  
  local_24 = 0;
  local_28 = 0;
  local_20 = param_1;
  bVar1 = PatternSafeRead(param_1,(vm_address_t)&local_24,4);
  if (bVar1) {
    bVar1 = PatternSafeRead(local_20 + 4,(vm_address_t)&local_28,4);
    if (bVar1) {
      if ((local_24 & 0x9f000000) == 0x90000000) {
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
    else {
      local_18 = 0;
    }
  }
  else {
    local_18 = 0;
  }
  return local_18;
}

// ===== FindStringInMemory @ 00008dd4 =====
/* FindStringInMemory(unsigned long, unsigned long, char const*) */

long FindStringInMemory(long param_1,ulong param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  size_t sVar3;
  void *pvVar4;
  vm_size_t local_68;
  ulong local_60;
  ulong local_50;
  
  sVar3 = _strlen(param_3);
  pvVar4 = _malloc(sVar3 + 0x100000);
  if (pvVar4 != (void *)0x0) {
    for (local_50 = 0; local_50 < param_2; local_50 = local_50 + (0x100000 - sVar3)) {
      if (param_2 < local_50 + 0x100000) {
        local_68 = param_2 - local_50;
      }
      else {
        local_68 = 0x100000;
      }
      bVar1 = PatternSafeRead(param_1 + local_50,(vm_address_t)pvVar4,local_68);
      if (bVar1) {
        for (local_60 = 0; local_60 <= local_68 - sVar3; local_60 = local_60 + 1) {
          iVar2 = _memcmp((void *)((long)pvVar4 + local_60),param_3,sVar3);
          if (iVar2 == 0) {
            _free(pvVar4);
            return param_1 + local_50 + local_60;
          }
        }
      }
    }
    _free(pvVar4);
  }
  return 0;
}

// ===== FindXrefForString @ 00008f60 =====
/* FindXrefForString(unsigned long, unsigned long, unsigned long) */

ulong FindXrefForString(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  uint local_40;
  uint local_3c;
  ulong local_38;
  long local_30;
  long local_28;
  long local_20;
  
  local_38 = 0;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  do {
    if (local_28 - 8U <= local_38) {
      return 0;
    }
    local_3c = 0;
    bVar2 = PatternSafeRead(local_20 + local_38,(vm_address_t)&local_3c,4);
    if ((bVar2) && ((local_3c & 0x9f000000) == 0x90000000)) {
      local_40 = 0;
      bVar2 = PatternSafeRead(local_20 + local_38 + 4,(vm_address_t)&local_40,4);
      if ((bVar2) && ((local_40 & 0xff800000) == 0x91000000)) {
        uVar1 = local_20 + local_38;
        lVar3 = ResolveAdrpAdd(uVar1);
        if (lVar3 == local_30) {
          return uVar1;
        }
      }
    }
    local_38 = local_38 + 4;
  } while( true );
}

