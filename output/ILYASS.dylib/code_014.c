// ===== ImGui::ColorPicker4 @ 000af544 =====

/* ImGui::ColorPicker4(char const*, float*, int, float const*) */

byte ImGui::ColorPicker4(char *param_1,float *param_2,int param_3,float *param_4)

{
  ImVec2 IVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  float *pfVar8;
  ImVec2 *pIVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_5b0;
  float local_4fc;
  float local_4a4;
  float local_49c;
  float local_48c;
  float local_464;
  float local_444;
  uint local_3b8;
  uint local_3b4;
  ImVec2 local_3a8;
  ImVec2 local_3a0;
  ImVec2 local_398;
  ImVec2 local_390;
  float local_384;
  ImVec2 local_380;
  ImVec2 local_378;
  ImVec2 local_370;
  ImVec2 local_364;
  ImVec2 local_35c;
  float local_354;
  int local_350;
  float local_34c;
  ImVec2 local_348;
  ImVec2 local_340;
  ImVec2 local_338;
  ImVec2 local_330;
  float local_328;
  ImVec2 IStack_324;
  ImVec2 IStack_31c;
  int local_314;
  ImVec2 IStack_310;
  float local_308;
  float local_304;
  ImVec2 local_300;
  ImVec2 IStack_2f8;
  ImVec2 local_2f0;
  ImVec2 IStack_2e8;
  ImVec2 local_2e0;
  ImVec2 local_2d8;
  float local_2d0;
  float fStack_2cc;
  undefined4 local_2c8;
  float local_2c4;
  ImVec2 local_2c0;
  ImVec2 local_2b8;
  ImVec2 local_2b0;
  ImVec2 local_2a8;
  ImVec2 local_2a0;
  ImVec2 local_298;
  int local_290;
  float local_28c;
  ImVec2 IStack_288;
  float local_280;
  float local_27c;
  ImVec2 local_264;
  ImVec2 local_25c;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  int local_244;
  int local_240;
  float local_23c;
  ImVec2 local_238;
  ImVec4 IStack_22c;
  uint local_21c;
  uint local_218;
  ImVec4 IStack_214;
  uint local_204;
  uint local_200;
  uint local_1fc;
  int local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  uint local_1e8;
  undefined4 local_1e4;
  byte local_1dd;
  ImVec4 IStack_1dc;
  ImVec2 IStack_1cc;
  ImVec4 IStack_1c4;
  ImVec2 IStack_1b4;
  uint local_1ac;
  ImVec4 IStack_1a8;
  ImGui *local_198;
  ImVec2 IStack_18c;
  ImVec2 IStack_184;
  ImVec2 IStack_17c;
  ImVec2 IStack_174;
  ImVec2 IStack_16c;
  float fStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float fStack_154;
  ImVec2 local_150;
  ImVec2 local_148;
  float local_140;
  float local_13c;
  float local_138;
  ImVec2 local_134;
  ImVec2 local_12c;
  ImVec2 IStack_124;
  byte local_11b;
  byte local_11a;
  byte local_119;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  ImVec2 IStack_100;
  ImVec2 IStack_f8;
  ImVec2 IStack_f0;
  float local_e8;
  ImVec2 local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  ImVec2 local_b8;
  byte local_ad;
  int local_ac;
  byte local_a6;
  byte local_a5;
  float local_a4;
  long local_a0;
  float *local_98;
  ImVec2 *local_90;
  long local_88;
  long local_80;
  float *local_78;
  uint local_6c;
  float *local_68;
  ImGui *local_60;
  byte local_55;
  uint local_54 [4];
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined1 auStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_80 = _GImGui;
  local_78 = param_4;
  local_6c = param_3;
  local_68 = param_2;
  local_60 = (ImGui *)param_1;
  local_88 = ImGui::GetCurrentWindow();
  iVar4 = (int)param_4;
  if ((*(byte *)(local_88 + 0xc3) & 1) == 0) {
    local_90 = *(ImVec2 **)(local_88 + 0x2a8);
    local_98 = (float *)(&DAT_000038f0 + local_80);
    local_a0 = local_80 + 8;
    local_a4 = (float)CalcItemWidth();
    local_a5 = ((*(uint *)(local_80 + 0x497c) | *(uint *)(local_80 + 0x496c)) & 0x80) != 0;
    ImGuiNextItemData::ClearFlags();
    PushID((char *)local_60);
    local_a6 = *(int *)(&DAT_00005df0 + local_80) == 0;
    if ((bool)local_a6) {
      puVar5 = (undefined4 *)ImVector<unsigned_int>::back();
      *(undefined4 *)(&DAT_00005df0 + local_80) = *puVar5;
    }
    BeginGroup();
    if ((local_6c >> 8 & 1) == 0) {
      local_6c = local_6c | 0x10;
    }
    if ((local_6c >> 3 & 1) == 0) {
      ColorPickerOptionsPopup(local_68,local_6c);
    }
    if ((local_6c & 0x6000000) == 0) {
      if ((*(uint *)(&DAT_00005dec + local_80) & 0x6000000) == 0) {
        local_3b4 = 0xa900000;
      }
      else {
        local_3b4 = *(uint *)(&DAT_00005dec + local_80);
      }
      local_6c = local_6c | local_3b4 & 0x6000000;
    }
    if ((local_6c & 0x18000000) == 0) {
      if ((*(uint *)(&DAT_00005dec + local_80) & 0x18000000) == 0) {
        local_3b8 = 0xa900000;
      }
      else {
        local_3b8 = *(uint *)(&DAT_00005dec + local_80);
      }
      local_6c = local_6c | local_3b8 & 0x18000000;
    }
    uVar6 = ImIsPowerOfTwo(local_6c & 0x6000000);
    if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ColorPicker4","imgui_widgets.cpp",0x1525,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_PickerMask_)");
    }
    uVar6 = ImIsPowerOfTwo(local_6c & 0x18000000);
    if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ColorPicker4","imgui_widgets.cpp",0x1526,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_InputMask_)");
    }
    if ((local_6c >> 3 & 1) == 0) {
      local_6c = local_6c | *(uint *)(&DAT_00005dec + local_80) & 0x10000;
    }
    local_ac = 3;
    if ((local_6c & 2) == 0) {
      local_ac = 4;
    }
    local_ad = (local_6c >> 0x10 & 1) != 0 && (local_6c & 2) == 0;
    local_b8 = *(ImVec2 *)(local_88 + 0x110);
    local_c0 = (float)GetFrameHeight();
    iVar3 = 2;
    if ((local_ad & 1) == 0) {
      iVar3 = 1;
    }
    local_bc = local_c0;
    local_c4 = ImMax<float>(local_c0 * 1.0,local_a4 - (local_c0 + local_98[0x15]) * (float)iVar3);
    local_c8 = local_b8.field0_0x0 + local_c4 + local_98[0x15];
    local_cc = local_c8 + local_c0 + local_98[0x15];
    local_d0 = (float)(int)(local_c0 * 0.2);
    _memcpy(auStack_38,local_68,(long)local_ac << 2);
    local_d4 = local_c4 * 0.08;
    local_d8 = local_c4 * 0.5;
    local_dc = local_d8 - local_d4;
    ImVec2::ImVec2(&local_e4,local_b8.field0_0x0 + (local_c4 + local_c0) * 0.5,
                   local_b8.field1_0x4 + local_c4 * 0.5);
    local_e8 = local_dc - (float)(int)(local_c4 * 0.027);
    ImVec2::ImVec2(&IStack_f0,local_e8,0.0);
    ImVec2::ImVec2(&IStack_f8,local_e8 * -0.5,local_e8 * -0.866025);
    ImVec2::ImVec2(&IStack_100,local_e8 * -0.5,local_e8 * 0.866025);
    local_104 = *local_68;
    local_108 = local_68[1];
    local_10c = local_68[2];
    local_110 = *local_68;
    local_114 = local_68[1];
    local_118 = local_68[2];
    if ((local_6c >> 0x1b & 1) == 0) {
      if ((local_6c >> 0x1c & 1) != 0) {
        ColorConvertHSVtoRGB(local_104,local_108,local_10c,&local_110,&local_114,&local_118);
      }
    }
    else {
      pfVar8 = &local_10c;
      ColorConvertRGBtoHSV(local_110,local_114,local_118,&local_104,&local_108,pfVar8);
      ColorEditRestoreHS(local_68,&local_104,&local_108,pfVar8);
      iVar4 = (int)pfVar8;
    }
    local_119 = 0;
    local_11a = 0;
    local_11b = 0;
    PushItemFlag(8,true);
    if ((local_6c >> 0x1a & 1) == 0) {
      if ((local_6c >> 0x19 & 1) != 0) {
        ImVec2::ImVec2(&IStack_16c,local_c4,local_c4);
        InvisibleButton("sv",&IStack_16c,0);
        uVar6 = IsItemActive();
        if (((uVar6 & 1) != 0) && ((local_a5 & 1) == 0)) {
          local_108 = (float)ImSaturate((*(float *)(local_a0 + 0xe40) - local_b8.field0_0x0) /
                                        (local_c4 - 1.0));
          local_10c = (float)ImSaturate((*(float *)(local_a0 + 0xe44) - local_b8.field1_0x4) /
                                        (local_c4 - 1.0));
          local_10c = 1.0 - local_10c;
          ColorEditRestoreH(local_68,&local_104);
          local_11b = 1;
          local_119 = 1;
        }
        if ((local_6c >> 3 & 1) == 0) {
          OpenPopupOnItemClick("context",1);
        }
        ImVec2::ImVec2(&IStack_174,local_c8,local_b8.field1_0x4);
        SetCursorScreenPos(&IStack_174);
        ImVec2::ImVec2(&IStack_17c,local_c0,local_c4);
        InvisibleButton("hue",&IStack_17c,0);
        uVar6 = IsItemActive();
        if (((uVar6 & 1) != 0) && ((local_a5 & 1) == 0)) {
          local_104 = (float)ImSaturate((*(float *)(local_a0 + 0xe44) - local_b8.field1_0x4) /
                                        (local_c4 - 1.0));
          local_11a = 1;
          local_119 = 1;
        }
      }
    }
    else {
      fVar10 = local_c4;
      ImVec2::ImVec2(&IStack_124,local_c4 + local_98[0x15] + local_c0,local_c4);
      InvisibleButton("hsv",&IStack_124,0);
      uVar6 = IsItemActive();
      if (((uVar6 & 1) != 0) && ((local_a5 & 1) == 0)) {
        local_12c.field0_0x0 = (float)operator-((ImVec2 *)(&UNK_00003818 + local_80),&local_e4);
        local_12c.field1_0x4 = fVar10;
        local_134.field0_0x0 = (float)operator-((ImVec2 *)(local_80 + 0xe48),&local_e4);
        local_134.field1_0x4 = fVar10;
        local_138 = (float)ImLengthSqr(&local_12c);
        if (((local_dc - 1.0) * (local_dc - 1.0) <= local_138) &&
           (local_138 <= (local_d8 + 1.0) * (local_d8 + 1.0))) {
          fVar10 = (float)_atan2f(local_134.field1_0x4,local_134.field0_0x0);
          local_104 = (fVar10 / 3.1415927) * 0.5;
          if (local_104 < 0.0) {
            local_104 = local_104 + 1.0;
          }
          local_11a = 1;
          local_119 = 1;
        }
        local_13c = (float)_cosf(-(local_104 * 2.0) * 3.1415927);
        fVar10 = (float)_sinf(-(local_104 * 2.0) * 3.1415927);
        local_140 = fVar10;
        local_148.field0_0x0 = (float)ImRotate(&local_12c,local_13c,fVar10);
        pIVar9 = &local_148;
        local_148.field1_0x4 = fVar10;
        uVar6 = ImTriangleContainsPoint(&IStack_f0,&IStack_f8,&IStack_100,pIVar9);
        iVar4 = (int)pIVar9;
        if ((uVar6 & 1) != 0) {
          fVar10 = local_140;
          local_150.field0_0x0 = (float)ImRotate(&local_134,local_13c,local_140);
          local_150.field1_0x4 = fVar10;
          uVar6 = ImTriangleContainsPoint(&IStack_f0,&IStack_f8,&IStack_100,&local_150);
          if ((uVar6 & 1) == 0) {
            local_158 = (float)ImTriangleClosestPoint(&IStack_f0,&IStack_f8,&IStack_100,&local_150);
            local_150.field1_0x4 = fVar10;
            local_150.field0_0x0 = local_158;
            fStack_154 = fVar10;
          }
          pIVar9 = &local_150;
          ImTriangleBarycentricCoords
                    (&IStack_f0,&IStack_f8,&IStack_100,pIVar9,&local_15c,&local_160,&fStack_164);
          iVar4 = (int)pIVar9;
          local_10c = ImClamp<float>(1.0 - local_160,0.0001,1.0);
          local_108 = ImClamp<float>(local_15c / local_10c,0.0001,1.0);
          local_11b = 1;
          local_119 = 1;
        }
      }
      if ((local_6c >> 3 & 1) == 0) {
        OpenPopupOnItemClick("context",1);
      }
    }
    if ((local_ad & 1) != 0) {
      ImVec2::ImVec2(&IStack_184,local_cc,local_b8.field1_0x4);
      SetCursorScreenPos(&IStack_184);
      ImVec2::ImVec2(&IStack_18c,local_c0,local_c4);
      InvisibleButton("alpha",&IStack_18c,0);
      uVar6 = IsItemActive();
      if ((uVar6 & 1) != 0) {
        fVar10 = (float)ImSaturate((*(float *)(local_a0 + 0xe44) - local_b8.field1_0x4) /
                                   (local_c4 - 1.0));
        local_68[3] = 1.0 - fVar10;
        local_119 = 1;
      }
    }
    PopItemFlag();
    if ((local_6c >> 8 & 1) == 0) {
      SameLine(0.0,local_98[0x15]);
      BeginGroup();
    }
    if (((local_6c >> 7 & 1) == 0) &&
       (local_198 = (ImGui *)FindRenderedTextEnd((char *)local_60,(char *)0x0),
       local_60 != local_198)) {
      if ((local_6c >> 8 & 1) != 0) {
        SameLine(0.0,local_98[0x15]);
      }
      TextEx(local_60,(char *)local_198,(char *)0x0,iVar4);
    }
    if ((local_6c >> 8 & 1) == 0) {
      PushItemFlag(0x10,true);
      if ((local_6c >> 1 & 1) == 0) {
        local_444 = local_68[3];
      }
      else {
        local_444 = 1.0;
      }
      ImVec4::ImVec4(&IStack_1a8,*local_68,local_68[1],local_68[2],local_444);
      if ((local_6c >> 7 & 1) != 0) {
        Text("Current");
      }
      local_1ac = 0x180e0040;
      uVar7 = local_6c & 0x180e0040;
      pIVar9 = &IStack_1b4;
      ImVec2::ImVec2(pIVar9,local_bc * 3.0,local_bc * 2.0);
      ColorButton("##current",&IStack_1a8,uVar7,pIVar9);
      iVar4 = (int)pIVar9;
      if (local_78 != (float *)0x0) {
        Text("Original");
        if ((local_6c >> 1 & 1) == 0) {
          local_464 = local_78[3];
        }
        else {
          local_464 = 1.0;
        }
        ImVec4::ImVec4(&IStack_1c4,*local_78,local_78[1],local_78[2],local_464);
        uVar7 = local_6c & local_1ac;
        pIVar9 = &IStack_1cc;
        ImVec2::ImVec2(pIVar9,local_bc * 3.0,local_bc * 2.0);
        uVar6 = ColorButton("##original",&IStack_1c4,uVar7,pIVar9);
        iVar4 = (int)pIVar9;
        if ((uVar6 & 1) != 0) {
          _memcpy(local_68,local_78,(long)local_ac << 2);
          local_119 = 1;
        }
      }
      PopItemFlag();
      EndGroup();
    }
    if (((local_11a & 1) != 0) || ((local_11b & 1) != 0)) {
      if ((local_6c >> 0x1b & 1) == 0) {
        if ((local_6c >> 0x1c & 1) != 0) {
          *local_68 = local_104;
          local_68[1] = local_108;
          local_68[2] = local_10c;
        }
      }
      else {
        ColorConvertHSVtoRGB(local_104,local_108,local_10c,local_68,local_68 + 1,local_68 + 2);
        *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                   _ConstructTransaction_abi_nqe210106_ + local_80) = local_104;
        *(float *)(local_80 + 0x5dfc) = local_108;
        *(undefined4 *)(&DAT_00005df4 + local_80) = *(undefined4 *)(&DAT_00005df0 + local_80);
        ImVec4::ImVec4(&IStack_1dc,*local_68,local_68[1],local_68[2],0.0);
        uVar2 = ColorConvertFloat4ToU32(&IStack_1dc);
        *(undefined4 *)(local_80 + 0x5e00) = uVar2;
      }
    }
    local_1dd = 0;
    if ((local_6c >> 5 & 1) == 0) {
      if ((local_ad & 1) == 0) {
        local_48c = local_c8;
      }
      else {
        local_48c = local_cc;
      }
      PushItemWidth((local_48c + local_c0) - local_b8.field0_0x0);
      local_1e4 = 0x198e005a;
      local_1e8 = local_6c & 0x198e005a | 4;
      if ((((local_6c >> 0x14 & 1) != 0) || ((local_6c & 0x700000) == 0)) &&
         (uVar6 = ColorEdit4((ImGui *)"##rgb",(char *)local_68,
                             (float *)(ulong)(local_6c & 0x198e005a | 0x100004),iVar4),
         (uVar6 & 1) != 0)) {
        local_1dd = 0;
        if (*(int *)(local_80 + 0x406c) != 0) {
          local_1dd = *(byte *)(local_80 + 0x4079) ^ 1;
        }
        local_1dd = local_1dd & 1;
        local_119 = 1;
      }
      if (((local_6c >> 0x15 & 1) != 0) || ((local_6c & 0x700000) == 0)) {
        iVar3 = ColorEdit4((ImGui *)"##hsv",(char *)local_68,(float *)(ulong)(local_1e8 | 0x200000),
                           iVar4);
        local_119 = (local_119 & 1) != 0 || iVar3 != 0;
      }
      if (((local_6c >> 0x16 & 1) != 0) || ((local_6c & 0x700000) == 0)) {
        iVar4 = ColorEdit4((ImGui *)"##hex",(char *)local_68,(float *)(ulong)(local_1e8 | 0x400000),
                           iVar4);
        local_119 = (local_119 & 1) != 0 || iVar4 != 0;
      }
      PopItemWidth();
    }
    if (((((local_1dd & 1) != 0) && ((local_6c >> 0x1b & 1) != 0)) &&
        (ColorConvertRGBtoHSV(*local_68,local_68[1],local_68[2],&local_1ec,&local_1f0,&local_1f4),
        local_1ec <= 0.0)) && (0.0 < local_104)) {
      if ((0.0 < local_1f4) || (local_10c == local_1f4)) {
        if (local_1f0 <= 0.0) {
          if (0.0 < local_1f0) {
            local_4a4 = local_1f0;
          }
          else {
            local_4a4 = local_108 * 0.5;
          }
          ColorConvertHSVtoRGB(local_104,local_4a4,local_1f4,local_68,local_68 + 1,local_68 + 2);
        }
      }
      else {
        if (0.0 < local_1f4) {
          local_49c = local_1f4;
        }
        else {
          local_49c = local_10c * 0.5;
        }
        ColorConvertHSVtoRGB(local_104,local_108,local_49c,local_68,local_68 + 1,local_68 + 2);
      }
    }
    if ((local_119 & 1) != 0) {
      if ((local_6c >> 0x1b & 1) == 0) {
        if ((local_6c >> 0x1c & 1) != 0) {
          local_104 = *local_68;
          local_108 = local_68[1];
          local_10c = local_68[2];
          ColorConvertHSVtoRGB(local_104,local_108,local_10c,&local_110,&local_114,&local_118);
        }
      }
      else {
        local_110 = *local_68;
        local_114 = local_68[1];
        local_118 = local_68[2];
        ColorConvertRGBtoHSV(local_110,local_114,local_118,&local_104,&local_108,&local_10c);
        ColorEditRestoreHS(local_68,&local_104,&local_108,&local_10c);
      }
    }
    fVar10 = (float)ImSaturate(*local_98);
    local_1f8 = (int)(fVar10 * 255.0 + 0.5);
    local_1fc = local_1f8 << 0x18;
    local_200 = local_1f8 << 0x18 | 0xffffff;
    local_204 = local_1f8 << 0x18 | 0x808080;
    local_54[0] = local_1f8 << 0x18 | 0xff;
    local_54[1] = local_1f8 << 0x18 | 0xffff;
    local_54[2] = local_1f8 << 0x18 | 0xff00;
    local_54[3] = local_1f8 << 0x18 | 0xffff00;
    local_44 = local_1f8 << 0x18 | 0xff0000;
    local_40 = local_1f8 << 0x18 | 0xff00ff;
    local_3c = local_1f8 << 0x18 | 0xff;
    ImVec4::ImVec4(&IStack_214,1.0,1.0,1.0,*local_98);
    ColorConvertHSVtoRGB
              (local_104,1.0,1.0,&IStack_214.field0_0x0,&IStack_214.field1_0x4,
               &IStack_214.field2_0x8);
    local_218 = ColorConvertFloat4ToU32(&IStack_214);
    ImVec4::ImVec4(&IStack_22c,local_110,local_114,local_118,*local_98);
    local_21c = ColorConvertFloat4ToU32(&IStack_22c);
    ImVec2::ImVec2(&local_238);
    pIVar9 = local_90;
    if ((local_6c >> 0x1a & 1) == 0) {
      if ((local_6c >> 0x19 & 1) != 0) {
        fVar10 = local_c4;
        ImVec2::ImVec2(&IStack_2e8,local_c4,local_c4);
        local_2e0.field0_0x0 = (float)operator+(&local_b8,&IStack_2e8);
        local_2e0.field1_0x4 = fVar10;
        ImDrawList::AddRectFilledMultiColor
                  ((ImDrawList *)pIVar9,&local_b8,&local_2e0,local_200,local_218,local_218,local_200
                  );
        pIVar9 = local_90;
        fVar10 = local_c4;
        ImVec2::ImVec2(&IStack_2f8,local_c4,local_c4);
        local_2f0.field0_0x0 = (float)operator+(&local_b8,&IStack_2f8);
        local_2f0.field1_0x4 = fVar10;
        ImDrawList::AddRectFilledMultiColor
                  ((ImDrawList *)pIVar9,&local_b8,&local_2f0,0,0,local_1fc,local_1fc);
        local_300 = local_b8;
        fVar10 = local_c4;
        ImVec2::ImVec2(&IStack_310,local_c4,local_c4);
        local_308 = (float)operator+(&local_b8,&IStack_310);
        IVar1.field1_0x4 = fVar10;
        IVar1.field0_0x0 = local_308;
        local_304 = fVar10;
        RenderFrameBorder(local_300,IVar1,0.0);
        fVar10 = local_b8.field0_0x0;
        fVar12 = (float)ImSaturate(local_108);
        local_238.field0_0x0 =
             ImClamp<float>((float)(int)(fVar10 + local_c4 * fVar12 + 0.5),local_b8.field0_0x0 + 2.0
                            ,(local_b8.field0_0x0 + local_c4) - 2.0);
        fVar10 = local_b8.field1_0x4;
        fVar12 = (float)ImSaturate(1.0 - local_10c);
        fVar10 = ImClamp<float>((float)(int)(fVar10 + local_c4 * fVar12 + 0.5),
                                local_b8.field1_0x4 + 2.0,(local_b8.field1_0x4 + local_c4) - 2.0);
        local_238.field1_0x4 = fVar10;
        for (local_314 = 0; pIVar9 = local_90, local_314 < 6; local_314 = local_314 + 1) {
          ImVec2::ImVec2(&IStack_31c,local_c8,
                         local_b8.field1_0x4 + (local_c4 / 6.0) * (float)local_314);
          ImVec2::ImVec2(&IStack_324,local_c8 + local_c0,
                         local_b8.field1_0x4 + (local_c4 / 6.0) * (float)(local_314 + 1));
          ImDrawList::AddRectFilledMultiColor
                    ((ImDrawList *)pIVar9,&IStack_31c,&IStack_324,local_54[local_314],
                     local_54[local_314],local_54[local_314 + 1],local_54[local_314 + 1]);
        }
        local_328 = (float)(int)(local_b8.field1_0x4 + local_c4 * local_104 + 0.5);
        ImVec2::ImVec2(&local_330,local_c8,local_b8.field1_0x4);
        ImVec2::ImVec2(&local_338,local_c8 + local_c0,local_b8.field1_0x4 + local_c4);
        RenderFrameBorder(local_330,local_338,0.0);
        pIVar9 = local_90;
        ImVec2::ImVec2(&local_340,local_c8 - 1.0,local_328);
        ImVec2::ImVec2(&local_348,local_d0 + 1.0,local_d0);
        RenderArrowsForVerticalBar
                  ((ImDrawList *)pIVar9,local_340,local_348,local_c0 + 2.0,*local_98);
      }
    }
    else {
      local_23c = 0.5 / local_d8;
      local_240 = ImMax<int>(4,(int)local_d8 / 0xc);
      for (local_244 = 0; local_244 < 6; local_244 = local_244 + 1) {
        local_248 = ((float)local_244 / 6.0) * 2.0 * 3.1415927 - local_23c;
        local_24c = local_23c + (((float)local_244 + 1.0) / 6.0) * 2.0 * 3.1415927;
        local_250 = local_90[4].field0_0x0;
        ImDrawList::PathArcTo
                  ((ImDrawList *)local_90,&local_e4,(local_dc + local_d8) * 0.5,local_248,local_24c,
                   local_240);
        ImDrawList::PathStroke((uint)local_90,local_200,local_d4);
        fVar12 = local_e4.field0_0x0;
        local_254 = local_90[4].field0_0x0;
        fVar10 = (float)_cosf(local_248);
        fVar13 = local_e4.field1_0x4;
        fVar10 = local_dc * fVar10;
        fVar11 = (float)_sinf(local_248);
        ImVec2::ImVec2(&local_25c,fVar12 + fVar10,fVar13 + local_dc * fVar11);
        fVar12 = local_e4.field0_0x0;
        fVar10 = (float)_cosf(local_24c);
        fVar13 = local_e4.field1_0x4;
        fVar10 = local_dc * fVar10;
        fVar11 = (float)_sinf(local_24c);
        ImVec2::ImVec2(&local_264,fVar12 + fVar10,fVar13 + local_dc * fVar11);
        ShadeVertsLinearColorGradientKeepAlpha
                  ((ImDrawList *)local_90,(int)local_250,(int)local_254,local_25c,local_264,
                   local_54[local_244],local_54[local_244 + 1]);
      }
      local_27c = (float)_cosf(local_104 * 2.0 * 3.1415927);
      local_280 = (float)_sinf(local_104 * 2.0 * 3.1415927);
      ImVec2::ImVec2(&IStack_288,local_e4.field0_0x0 + local_27c * (local_dc + local_d8) * 0.5,
                     local_e4.field1_0x4 + local_280 * (local_dc + local_d8) * 0.5);
      if ((local_11a & 1) == 0) {
        local_4fc = local_d4 * 0.55;
      }
      else {
        local_4fc = local_d4 * 0.65;
      }
      local_28c = local_4fc;
      local_290 = ImDrawList::_CalcCircleAutoSegmentCount((ImDrawList *)local_90,local_4fc);
      ImDrawList::AddCircleFilled((ImDrawList *)local_90,&IStack_288,local_28c,local_218,local_290);
      ImDrawList::AddCircle
                ((ImDrawList *)local_90,&IStack_288,local_28c + 1.0,local_204,local_290,1.0);
      ImDrawList::AddCircle((ImDrawList *)local_90,&IStack_288,local_28c,local_200,local_290,1.0);
      fVar10 = local_280;
      local_2a0.field0_0x0 = (float)ImRotate(&IStack_f0,local_27c,local_280);
      local_2a0.field1_0x4 = fVar10;
      local_298.field0_0x0 = (float)operator+(&local_e4,&local_2a0);
      fVar12 = local_280;
      local_298.field1_0x4 = fVar10;
      local_2b0.field0_0x0 = (float)ImRotate(&IStack_f8,local_27c,local_280);
      local_2b0.field1_0x4 = fVar12;
      local_2a8.field0_0x0 = (float)operator+(&local_e4,&local_2b0);
      fVar13 = local_280;
      local_2a8.field1_0x4 = fVar12;
      local_2c0.field0_0x0 = (float)ImRotate(&IStack_100,local_27c,local_280);
      local_2c0.field1_0x4 = fVar13;
      local_2b8.field0_0x0 = (float)operator+(&local_e4,&local_2c0);
      local_2b8.field1_0x4 = fVar13;
      local_2c8 = GetFontTexUvWhitePixel();
      local_2c4 = fVar13;
      ImDrawList::PrimReserve((ImDrawList *)local_90,3,3);
      uVar7 = (uint)&local_2c8;
      ImDrawList::PrimVtx(local_90,&local_298,uVar7);
      ImDrawList::PrimVtx(local_90,&local_2a8,uVar7);
      ImDrawList::PrimVtx(local_90,&local_2b8,uVar7);
      ImDrawList::AddTriangle(local_90,&local_298,&local_2a8,(uint)&local_2b8,1.5);
      fVar10 = (float)ImSaturate(local_108);
      local_2d8.field0_0x0 = (float)ImLerp(&local_2b8,&local_298,fVar10);
      fVar10 = local_10c;
      local_2d8.field1_0x4 = fVar13;
      fVar12 = (float)ImSaturate(1.0 - local_10c);
      local_2d0 = (float)ImLerp(&local_2d8,&local_2a8,fVar12);
      local_238.field1_0x4 = fVar10;
      local_238.field0_0x0 = local_2d0;
      fStack_2cc = fVar10;
    }
    if ((local_11b & 1) == 0) {
      local_5b0 = local_d4 * 0.4;
    }
    else {
      local_5b0 = local_d4 * 0.55;
    }
    local_34c = local_5b0;
    local_350 = ImDrawList::_CalcCircleAutoSegmentCount((ImDrawList *)local_90,local_5b0);
    ImDrawList::AddCircleFilled((ImDrawList *)local_90,&local_238,local_34c,local_21c,local_350);
    ImDrawList::AddCircle((ImDrawList *)local_90,&local_238,local_34c + 1.0,local_204,local_350,1.0)
    ;
    ImDrawList::AddCircle((ImDrawList *)local_90,&local_238,local_34c,local_200,local_350,1.0);
    if ((local_ad & 1) != 0) {
      local_354 = (float)ImSaturate(local_68[3]);
      ImRect::ImRect((ImRect *)&local_364,local_cc,local_b8.field1_0x4,local_cc + local_c0,
                     local_b8.field1_0x4 + local_c4);
      pIVar9 = local_90;
      local_370 = local_364;
      local_378 = local_35c;
      fVar10 = (float)ImRect::GetWidth();
      ImVec2::ImVec2(&local_380,0.0,0.0);
      RenderColorRectWithAlphaCheckerboard
                ((ImDrawList *)pIVar9,local_370,local_378,0,fVar10 / 2.0,local_380,0.0,0);
      ImDrawList::AddRectFilledMultiColor
                ((ImDrawList *)local_90,&local_364,&local_35c,local_21c,local_21c,
                 local_21c & 0xffffff,local_21c & 0xffffff);
      local_384 = (float)(int)(local_b8.field1_0x4 + local_c4 * (1.0 - local_354) + 0.5);
      local_390 = local_364;
      local_398 = local_35c;
      RenderFrameBorder(local_364,local_35c,0.0);
      pIVar9 = local_90;
      ImVec2::ImVec2(&local_3a0,local_cc - 1.0,local_384);
      ImVec2::ImVec2(&local_3a8,local_d0 + 1.0,local_d0);
      RenderArrowsForVerticalBar((ImDrawList *)pIVar9,local_3a0,local_3a8,local_c0 + 2.0,*local_98);
    }
    EndGroup();
    if (((local_119 & 1) != 0) &&
       (iVar4 = _memcmp(auStack_38,local_68,(long)local_ac << 2), iVar4 == 0)) {
      local_119 = 0;
    }
    if (((local_119 & 1) != 0) && (*(int *)(local_80 + 0x4998) != 0)) {
      MarkItemEdited(*(uint *)(local_80 + 0x4998));
    }
    if ((local_a6 & 1) != 0) {
      *(undefined4 *)(&DAT_00005df0 + local_80) = 0;
    }
    PopID();
    local_55 = local_119 & 1;
  }
  else {
    local_55 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_55;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ImGui::ColorPicker3 @ 000b1424 =====

/* ImGui::ColorPicker3(char const*, float*, int) */

bool ImGui::ColorPicker3(char *param_1,float *param_2,int param_3)

{
  bool bVar1;
  ulong uVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  local_1c = 0x3f800000;
  uVar2 = ColorPicker4(param_1,&local_28,param_3 | 2,(float *)0x0);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    *param_2 = local_28;
    param_2[1] = local_24;
    param_2[2] = local_20;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return bVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImGui::ColorPickerOptionsPopup @ 000b1520 =====

/* ImGui::ColorPickerOptionsPopup(float const*, int) */

void ImGui::ColorPickerOptionsPopup(float *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ImVec4 IStack_50;
  ImVec2 local_40;
  uint local_38;
  int local_34;
  ImVec2 local_30;
  long local_28;
  byte local_1e;
  byte local_1d;
  uint local_1c;
  float *local_18;
  
  local_1d = (param_2 & 0x6000000U) == 0;
  local_1e = ((uint)param_2 >> 1 & 1) == 0 && (param_2 & 0x10000U) == 0;
  if ((((bool)local_1d) || ((bool)local_1e)) &&
     (local_1c = param_2, local_18 = param_1, uVar2 = BeginPopup("context",0), lVar1 = _GImGui,
     (uVar2 & 1) != 0)) {
    local_28 = _GImGui;
    *(short *)(_GImGui + 0x5e76) = *(short *)(_GImGui + 0x5e76) + 1;
    if ((local_1d & 1) != 0) {
      fVar5 = *(float *)(&DAT_00003d40 + lVar1);
      fVar6 = *(float *)(&DAT_00003d40 + lVar1);
      fVar7 = (float)GetFrameHeight();
      fVar6 = ImMax<float>(fVar6 * 8.0 - (fVar7 + *(float *)(&DAT_00003944 + local_28)),1.0);
      uVar2 = (ulong)(uint)fVar6;
      ImVec2::ImVec2(&local_30,fVar5 * 8.0,fVar6);
      PushItemWidth(local_30.field0_0x0);
      for (local_34 = 0; local_34 < 2; local_34 = local_34 + 1) {
        if (0 < local_34) {
          Separator();
        }
        PushID(local_34);
        local_38 = local_1c & 2 | 0x1a8;
        if (local_34 == 0) {
          local_38 = local_1c & 2 | 0x20001a8;
        }
        if (local_34 == 1) {
          local_38 = local_38 | 0x4000000;
        }
        local_40.field0_0x0 = (float)GetCursorScreenPos();
        local_40.field1_0x4 = (float)uVar2;
        uVar3 = Selectable("##selectable",false,0,&local_30);
        if ((uVar3 & 1) != 0) {
          *(uint *)(&DAT_00005dec + local_28) =
               *(uint *)(&DAT_00005dec + local_28) & 0xf9ffffff | local_38 & 0x6000000;
        }
        SetCursorScreenPos(&local_40);
        ImVec4::ImVec4(&IStack_50);
        iVar4 = 3;
        if ((local_38 & 2) == 0) {
          iVar4 = 4;
        }
        _memcpy(&IStack_50,local_18,(long)iVar4 * 4);
        ColorPicker4("##previewing_picker",&IStack_50.field0_0x0,local_38,(float *)0x0);
        PopID();
      }
      PopItemWidth();
    }
    if ((local_1e & 1) != 0) {
      if ((local_1d & 1) != 0) {
        Separator();
      }
      CheckboxFlags("Alpha Bar",(int *)(&DAT_00005dec + local_28),0x10000);
    }
    EndPopup();
    *(short *)(local_28 + 0x5e76) = *(short *)(local_28 + 0x5e76) + -1;
  }
  return;
}


// ===== ImLengthSqr @ 000b1810 =====

/* ImLengthSqr(ImVec2 const&) */

float ImLengthSqr(ImVec2 *param_1)

{
  return param_1->field1_0x4 * param_1->field1_0x4 + param_1->field0_0x0 * param_1->field0_0x0;
}


// ===== ImRotate @ 000b1848 =====

/* ImRotate(ImVec2 const&, float, float) */

float ImRotate(ImVec2 *param_1,float param_2,float param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2 - param_1->field1_0x4 * param_3,
                 param_1->field1_0x4 * param_2 + param_3 * param_1->field0_0x0);
  return local_18.field0_0x0;
}


// ===== ColorEditRestoreH @ 000b18bc =====

/* ColorEditRestoreH(float const*, float*) */

void ColorEditRestoreH(float *param_1,float *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ImVec4 IStack_38;
  long local_28;
  float *local_20;
  float *local_18;
  
  local_28 = _GImGui;
  local_20 = param_2;
  local_18 = param_1;
  if (*(int *)(&DAT_00005df0 + _GImGui) != 0) {
    bVar2 = true;
    if (*(int *)(&DAT_00005df4 + _GImGui) == *(int *)(&DAT_00005df0 + _GImGui)) {
      iVar1 = *(int *)(_GImGui + 0x5e00);
      ImVec4::ImVec4(&IStack_38,*param_1,param_1[1],param_1[2],0.0);
      iVar3 = ImGui::ColorConvertFloat4ToU32(&IStack_38);
      bVar2 = iVar1 != iVar3;
    }
    if (!bVar2) {
      *local_20 = *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                             _ConstructTransaction_abi_nqe210106_ + local_28);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ColorEditRestoreH","imgui_widgets.cpp",0x13d9,"g.ColorEditCurrentID != 0");
}


// ===== ImDrawList::PrimVtx @ 000b19cc =====

/* ImDrawList::PrimVtx(ImVec2 const&, ImVec2 const&, unsigned int) */

void ImDrawList::PrimVtx(ImVec2 *param_1,ImVec2 *param_2,uint param_3)

{
  ::ImDrawList::PrimWriteIdx((ushort)param_1);
  ::ImDrawList::PrimWriteVtx(param_1,param_2,param_3);
  return;
}


// ===== ImLerp @ 000b1a1c =====

/* ImLerp(ImVec2 const&, ImVec2 const&, float) */

float ImLerp(ImVec2 *param_1,ImVec2 *param_2,float param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,
                 param_1->field0_0x0 + param_3 * (param_2->field0_0x0 - param_1->field0_0x0),
                 param_1->field1_0x4 + param_3 * (param_2->field1_0x4 - param_1->field1_0x4));
  return local_18.field0_0x0;
}


// ===== RenderArrowsForVerticalBar @ 000b1a98 =====

/* RenderArrowsForVerticalBar(ImDrawList*, ImVec2, ImVec2, float, float) */

void RenderArrowsForVerticalBar
               (ImDrawList *param_1,ImVec2 param_2,ImVec2 param_3,float param_4,float param_5)

{
  ImVec2 IVar1;
  ImDrawList *pIVar2;
  float fVar3;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 local_60;
  ImVec2 local_58;
  ImVec2 local_4c;
  ImVec2 local_44;
  ImVec2 local_3c;
  int local_34;
  float local_30;
  float local_2c;
  ImDrawList *local_28;
  float local_20;
  float fStack_1c;
  float local_18;
  float local_14;
  
  fStack_1c = param_3.field1_0x4;
  local_20 = param_3.field0_0x0;
  local_14 = param_2.field1_0x4;
  local_18 = param_2.field0_0x0;
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_1;
  fVar3 = (float)ImSaturate(param_5);
  pIVar2 = local_28;
  local_34 = (int)(fVar3 * 255.0 + 0.5);
  ImVec2::ImVec2(&local_3c,local_18 + local_20 + 1.0,local_14);
  ImVec2::ImVec2(&local_44,local_20 + 2.0,fStack_1c + 1.0);
  ImGui::RenderArrowPointingAt(pIVar2,local_3c,local_44,1,local_34 << 0x18);
  pIVar2 = local_28;
  ImVec2::ImVec2(&local_4c,local_18 + local_20,local_14);
  local_58.field1_0x4 = fStack_1c;
  local_58.field0_0x0 = local_20;
  ImGui::RenderArrowPointingAt(pIVar2,local_4c,local_58,1,local_34 << 0x18 | 0xffffff);
  pIVar2 = local_28;
  ImVec2::ImVec2(&local_60,((local_18 + local_2c) - local_20) - 1.0,local_14);
  ImVec2::ImVec2(&local_68,local_20 + 2.0,fStack_1c + 1.0);
  ImGui::RenderArrowPointingAt(pIVar2,local_60,local_68,0,local_34 << 0x18);
  pIVar2 = local_28;
  ImVec2::ImVec2(&local_70,(local_18 + local_2c) - local_20,local_14);
  IVar1.field1_0x4 = fStack_1c;
  IVar1.field0_0x0 = local_20;
  ImGui::RenderArrowPointingAt(pIVar2,local_70,IVar1,0,local_34 << 0x18 | 0xffffff);
  return;
}


// ===== ImGui::ColorTooltip @ 000b1ca8 =====

/* ImGui::ColorTooltip(char const*, float const*, int) */

void __thiscall ImGui::ColorTooltip(ImGui *this,char *param_1,float *param_2,int param_3)

{
  ulong uVar1;
  float fVar2;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  ulong local_f0;
  ulong local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  undefined1 *local_a8;
  undefined1 *local_a0;
  uint local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  ImGui *local_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  ImVec4 IStack_60;
  ImVec2 IStack_50;
  ImGui *local_48;
  long local_40;
  uint local_34;
  float *local_30;
  ImGui *local_28;
  
  local_34 = (uint)param_2;
  local_40 = _GImGui;
  local_30 = (float *)param_1;
  local_28 = this;
  uVar1 = BeginTooltipEx(2,0);
  if ((uVar1 & 1) != 0) {
    if (local_28 == (ImGui *)0x0) {
      local_78 = local_28;
    }
    else {
      local_78 = (ImGui *)FindRenderedTextEnd((char *)local_28,(char *)0x0);
    }
    local_48 = local_78;
    if (local_28 < local_78) {
      TextEx(local_28,(char *)local_78,(char *)0x0,param_3);
      Separator();
    }
    ImVec2::ImVec2(&IStack_50,
                   *(float *)(&DAT_00003930 + local_40) * 2.0 +
                   *(float *)(&DAT_00003d40 + local_40) * 3.0,
                   *(float *)(&DAT_00003930 + local_40) * 2.0 +
                   *(float *)(&DAT_00003d40 + local_40) * 3.0);
    local_84 = *local_30;
    local_80 = local_30[1];
    local_7c = local_30[2];
    if ((local_34 >> 1 & 1) == 0) {
      local_88 = local_30[3];
    }
    else {
      local_88 = 1.0;
    }
    ImVec4::ImVec4(&IStack_60,local_84,local_80,local_7c,local_88);
    fVar2 = (float)ImSaturate(*local_30);
    local_90 = 0.5;
    local_8c = 255.0;
    local_64 = (uint)(fVar2 * 255.0 + 0.5);
    fVar2 = (float)ImSaturate(local_30[1]);
    local_68 = (uint)(local_90 + local_8c * fVar2);
    fVar2 = (float)ImSaturate(local_30[2]);
    local_6c = (uint)(local_90 + local_8c * fVar2);
    if ((local_34 >> 1 & 1) == 0) {
      fVar2 = (float)ImSaturate(local_30[3]);
      local_94 = (uint)(fVar2 * 255.0 + 0.5);
    }
    else {
      local_94 = 0xff;
    }
    local_70 = local_94;
    ColorButton("##preview",&IStack_60,local_34 & 0x18060002 | 0x40,&IStack_50);
    SameLine(0.0,-1.0);
    if (((local_34 >> 0x1b & 1) == 0) && ((local_34 & 0x18000000) != 0)) {
      if ((local_34 >> 0x1c & 1) != 0) {
        if ((local_34 >> 1 & 1) == 0) {
          local_110 = (double)*local_30;
          local_108 = (double)local_30[1];
          local_100 = (double)local_30[2];
          local_f8 = (double)local_30[3];
          Text("H: %.3f, S: %.3f, V: %.3f, A: %.3f");
        }
        else {
          local_110 = (double)*local_30;
          local_108 = (double)local_30[1];
          local_100 = (double)local_30[2];
          Text("H: %.3f, S: %.3f, V: %.3f");
        }
      }
    }
    else if ((local_34 >> 1 & 1) == 0) {
      local_110 = (double)(ulong)local_64;
      local_108 = (double)(ulong)local_68;
      local_100 = (double)(ulong)local_6c;
      local_f8 = (double)(ulong)local_70;
      local_f0 = (ulong)local_64;
      local_e8 = (ulong)local_68;
      local_e0 = (double)(ulong)local_6c;
      local_d8 = (double)(ulong)local_70;
      local_d0 = (double)*local_30;
      local_c8 = (double)local_30[1];
      local_c0 = (double)local_30[2];
      local_b8 = (double)local_30[3];
      local_a8 = (undefined1 *)&local_110;
      Text("#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)");
    }
    else {
      local_110 = (double)(ulong)local_64;
      local_108 = (double)(ulong)local_68;
      local_100 = (double)(ulong)local_6c;
      local_f8 = (double)(ulong)local_64;
      local_f0 = (ulong)local_68;
      local_e8 = (ulong)local_6c;
      local_e0 = (double)*local_30;
      local_d8 = (double)local_30[1];
      local_d0 = (double)local_30[2];
      local_a0 = (undefined1 *)&local_110;
      Text("#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)");
    }
    EndTooltip();
  }
  return;
}


// ===== ImGui::SetColorEditOptions @ 000b211c =====

/* ImGui::SetColorEditOptions(int) */

void ImGui::SetColorEditOptions(int param_1)

{
  long lVar1;
  ulong uVar2;
  uint local_14;
  
  lVar1 = _GImGui;
  local_14 = param_1;
  if ((param_1 & 0x700000U) == 0) {
    local_14 = param_1 | 0x100000;
  }
  if ((local_14 & 0x1800000) == 0) {
    local_14 = local_14 | 0x800000;
  }
  if ((local_14 & 0x6000000) == 0) {
    local_14 = local_14 | 0x2000000;
  }
  if ((local_14 & 0x18000000) == 0) {
    local_14 = local_14 | 0x8000000;
  }
  uVar2 = ImIsPowerOfTwo(local_14 & 0x700000);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d5,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_DisplayMask_)");
  }
  uVar2 = ImIsPowerOfTwo(local_14 & 0x1800000);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d6,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_DataTypeMask_)");
  }
  uVar2 = ImIsPowerOfTwo(local_14 & 0x6000000);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d7,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_PickerMask_)");
  }
  uVar2 = ImIsPowerOfTwo(local_14 & 0x18000000);
  if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d8,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_InputMask_)");
  }
  *(uint *)(&DAT_00005dec + lVar1) = local_14;
  return;
}


// ===== ImGui::TreeNode @ 000b22b8 =====

/* ImGui::TreeNode(char const*, char const*, ...) */

byte ImGui::TreeNode(char *param_1,char *param_2,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1,0,param_2,&stack0x00000000);
  return bVar1 & 1;
}


// ===== ImGui::TreeNodeExV @ 000b2304 =====

/* ImGui::TreeNodeExV(char const*, int, char const*, char*) */

byte ImGui::TreeNodeExV(char *param_1,int param_2,char *param_3,char *param_4)

{
  uint uVar1;
  char *local_50;
  char *local_48;
  ImGuiWindow *local_40;
  char *local_38;
  char *local_30;
  int local_24;
  char *local_20;
  byte local_11;
  
  local_38 = param_4;
  local_30 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    ImFormatStringToTempBufferV(&local_48,&local_50,local_30,local_38);
    uVar1 = ImGuiWindow::GetID(local_40,local_20,(char *)0x0);
    local_11 = TreeNodeBehavior(uVar1,local_24,local_48,local_50);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::TreeNode @ 000b23a0 =====

/* ImGui::TreeNode(void const*, char const*, ...) */

byte ImGui::TreeNode(void *param_1,char *param_2,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1,0,param_2,&stack0x00000000);
  return bVar1 & 1;
}


// ===== ImGui::TreeNodeExV @ 000b23ec =====

/* ImGui::TreeNodeExV(void const*, int, char const*, char*) */

byte ImGui::TreeNodeExV(void *param_1,int param_2,char *param_3,char *param_4)

{
  uint uVar1;
  char *local_50;
  char *local_48;
  ImGuiWindow *local_40;
  char *local_38;
  char *local_30;
  int local_24;
  void *local_20;
  byte local_11;
  
  local_38 = param_4;
  local_30 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    ImFormatStringToTempBufferV(&local_48,&local_50,local_30,local_38);
    uVar1 = ImGuiWindow::GetID(local_40,local_20);
    local_11 = TreeNodeBehavior(uVar1,local_24,local_48,local_50);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::TreeNode @ 000b2484 =====

/* ImGui::TreeNode(char const*) */

byte ImGui::TreeNode(char *param_1)

{
  uint uVar1;
  ImGuiWindow *this;
  byte local_11;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)this[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(this,param_1,(char *)0x0);
    local_11 = TreeNodeBehavior(uVar1,0,param_1,(char *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::TreeNodeBehavior @ 000b2504 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::TreeNodeBehavior(unsigned int, int, char const*, char const*) */

byte ImGui::TreeNodeBehavior(uint param_1,int param_2,char *param_3,char *param_4)

{
  byte bVar1;
  ImVec2 IVar2;
  char *pcVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 uVar6;
  bool *pbVar7;
  ImGui *pIVar8;
  float fVar9;
  undefined8 uVar10;
  float in_s1;
  uint local_1f4;
  int local_1d8;
  uint local_1d4;
  int local_1ac;
  float local_188;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  ImVec2 IStack_150;
  ImVec2 local_148;
  ImVec2 local_140;
  ImVec2 local_138;
  ImVec2 local_130;
  uint local_124;
  ImVec2 local_120;
  ImVec2 local_118;
  ImVec2 local_110;
  ImVec2 local_108;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  bool local_ef;
  byte local_ee;
  bool local_ed;
  bool local_ec;
  byte local_eb;
  byte local_ea;
  byte local_e9;
  float local_e8;
  float local_e4;
  uint local_e0;
  byte local_d9;
  uint *local_d8;
  byte local_ca;
  byte local_c9;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  float fStack_b8;
  ImVec2 IStack_a4;
  ImVec2 local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  ImVec2 IStack_80;
  byte local_75;
  float local_74;
  ImVec2 local_70;
  ImVec2 local_68;
  byte local_59;
  undefined *local_58;
  long local_50;
  long local_48;
  char *local_40;
  ImGui *local_38;
  uint local_2c;
  uint local_28;
  byte local_21;
  
  local_40 = param_4;
  local_38 = (ImGui *)param_3;
  local_2c = param_2;
  local_28 = param_1;
  local_48 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_48 + 0xc3) & 1) == 0) {
    local_50 = _GImGui;
    local_58 = &DAT_000038f0 + _GImGui;
    local_59 = (local_2c & 2) != 0;
    if (((bool)local_59) || ((local_2c >> 10 & 1) != 0)) {
      local_68 = *(ImVec2 *)(&DAT_0000392c + _GImGui);
    }
    else {
      fVar9 = *(float *)(&DAT_0000392c + _GImGui);
      in_s1 = ImMin<float>(*(float *)(local_48 + 0x148),*(float *)(&DAT_00003930 + _GImGui));
      ImVec2::ImVec2(&local_68,fVar9,in_s1);
    }
    if (local_40 == (char *)0x0) {
      local_40 = (char *)FindRenderedTextEnd((char *)local_38,(char *)0x0);
    }
    local_70.field0_0x0 = (float)CalcTextSize((char *)local_38,local_40,false,-1.0);
    local_70.field1_0x4 = in_s1;
    fVar9 = ImMin<float>(*(float *)(local_48 + 0x13c),
                         *(float *)(&DAT_00003d40 + local_50) + *(float *)(local_58 + 0x40) * 2.0);
    local_74 = ImMax<float>(fVar9,local_70.field1_0x4 + local_68.field1_0x4 * 2.0);
    local_75 = false;
    if ((local_2c >> 0xd & 1) != 0) {
      local_75 = *(long *)(&DAT_00004de8 + local_50) != 0;
    }
    ImRect::ImRect((ImRect *)&local_88);
    if ((local_75 & 1) == 0) {
      if ((local_2c >> 0xc & 1) == 0) {
        local_174 = *(float *)(local_48 + 0x110);
      }
      else {
        local_174 = *(float *)(local_48 + 0x228);
      }
      local_170 = local_174;
    }
    else {
      local_170 = *(float *)(local_48 + 0x238);
    }
    local_88 = local_170;
    fStack_84 = *(float *)(local_48 + 0x114);
    if ((local_75 & 1) == 0) {
      local_178 = *(float *)(local_48 + 0x230);
    }
    else {
      local_178 = *(float *)(local_48 + 0x240);
    }
    IStack_80.field0_0x0 = local_178;
    IStack_80.field1_0x4 = *(float *)(local_48 + 0x114) + local_74;
    if ((local_59 & 1) != 0) {
      local_88 = local_170 - (float)(int)(*(float *)(local_48 + 0x58) * 0.5 + -1.0);
      IStack_80.field0_0x0 = local_178 + (float)(int)(*(float *)(local_48 + 0x58) * 0.5);
    }
    if ((local_59 & 1) == 0) {
      local_180 = local_68.field0_0x0 * 2.0;
    }
    else {
      local_180 = local_68.field0_0x0 * 3.0;
    }
    local_8c = *(float *)(&DAT_00003d40 + local_50) + local_180;
    local_90 = ImMax<float>(local_68.field1_0x4,*(float *)(local_48 + 0x148));
    if (local_70.field0_0x0 <= 0.0) {
      local_188 = 0.0;
    }
    else {
      local_188 = local_70.field0_0x0 + local_68.field0_0x0 * 2.0;
    }
    local_94 = *(float *)(&DAT_00003d40 + local_50) + local_188;
    ImVec2::ImVec2(&local_9c,*(float *)(local_48 + 0x110) + local_8c,
                   *(float *)(local_48 + 0x114) + local_90);
    ImVec2::ImVec2(&IStack_a4,local_94,local_74);
    ItemSize(&IStack_a4,local_68.field1_0x4);
    local_c0 = CONCAT44(fStack_84,local_88);
    fStack_b8 = IStack_80.field0_0x0;
    if (((local_59 & 1) == 0) && ((local_2c & 0x3800) == 0)) {
      fStack_b8 = local_88 + local_94 + *(float *)(local_58 + 0x4c) * 2.0;
    }
    local_c4 = *(undefined4 *)(local_48 + 0x248);
    local_c8 = *(undefined4 *)(local_48 + 0x250);
    if ((local_75 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = *(undefined4 *)(local_48 + 0x238);
      *(undefined4 *)(local_48 + 0x250) = *(undefined4 *)(local_48 + 0x240);
    }
    local_c9 = TreeNodeUpdateNextOpen(local_28,local_2c);
    local_ca = ItemAdd((ImRect *)&local_c0,local_28,(ImRect *)0x0,0);
    *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 2;
    *(ulong *)(local_50 + 0x49cc) = CONCAT44(IStack_80.field1_0x4,IStack_80.field0_0x0);
    *(ulong *)(local_50 + 0x49c4) = CONCAT44(fStack_84,local_88);
    if ((local_75 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = local_c4;
      *(undefined4 *)(local_48 + 0x250) = local_c8;
    }
    if ((((((local_c9 & 1) != 0) && ((*(byte *)(local_50 + 0x4b50) & 1) == 0)) &&
         ((local_2c >> 0xe & 1) != 0)) &&
        (((local_2c >> 3 & 1) == 0 && (*(int *)(local_50 + 0x4ba8) == 0)))) &&
       ((*(long *)(&DAT_00004b08 + local_50) == local_48 &&
        (uVar4 = NavMoveRequestButNoResultYet(), (uVar4 & 1) != 0)))) {
      ImVector<ImGuiNavTreeNodeData>::resize((int)local_50 + 0x4ae0);
      local_d8 = (uint *)ImVector<ImGuiNavTreeNodeData>::back();
      *local_d8 = local_28;
      local_d8[1] = *(uint *)(local_50 + 0x499c);
      uVar10 = *(undefined8 *)(local_50 + 0x49b4);
      *(undefined8 *)(local_d8 + 4) = *(undefined8 *)(local_50 + 0x49bc);
      *(undefined8 *)(local_d8 + 2) = uVar10;
      *(uint *)(local_48 + 0x19c) =
           *(uint *)(local_48 + 0x19c) | 1 << (ulong)(*(uint *)(local_48 + 0x198) & 0x1f);
    }
    local_d9 = (local_2c & 0x100) != 0;
    if ((local_ca & 1) == 0) {
      if (((local_c9 & 1) != 0) && ((local_2c >> 3 & 1) == 0)) {
        TreePushOverrideID(local_28);
      }
      local_21 = local_c9 & 1;
    }
    else {
      if ((local_75 & 1) != 0) {
        TablePushBackgroundChannel();
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 0x200;
        uVar10 = *(undefined8 *)(local_48 + 0x248);
        *(undefined8 *)(local_50 + 0x49dc) = *(undefined8 *)(local_48 + 0x250);
        *(undefined8 *)(local_50 + 0x49d4) = uVar10;
      }
      local_e0 = 0;
      if (((local_2c >> 2 & 1) != 0) || ((*(uint *)(local_50 + 0x499c) >> 9 & 1) != 0)) {
        local_e0 = 0x1000;
      }
      if ((local_d9 & 1) == 0) {
        local_e0 = local_e0 | 0x200;
      }
      local_e4 = (local_9c.field0_0x0 - local_8c) - *(float *)(local_58 + 100);
      local_e8 = (local_9c.field0_0x0 - local_8c) +
                 *(float *)(&DAT_00003d40 + local_50) + local_68.field0_0x0 * 2.0 +
                 *(float *)(local_58 + 100);
      local_e9 = false;
      if (local_e4 <= *(float *)(local_50 + 0xe48)) {
        local_e9 = *(float *)(local_50 + 0xe48) < local_e8;
      }
      if ((local_48 != *(long *)(local_50 + 0x4010)) || ((bool)local_e9 == false)) {
        local_e0 = local_e0 | 0x10000;
      }
      if ((bool)local_e9 == false) {
        if ((local_2c >> 6 & 1) == 0) {
          local_e0 = local_e0 | 0x20;
        }
        else {
          local_e0 = local_e0 | 0x120;
        }
      }
      else {
        local_e0 = local_e0 | 0x10;
      }
      local_eb = (local_2c & 1) != 0;
      pbVar7 = &local_ed;
      local_ea = local_eb;
      local_ee = ButtonBehavior((ImRect *)&local_c0,local_28,&local_ec,pbVar7,local_e0);
      local_ef = false;
      if ((local_d9 & 1) == 0) {
        if (((local_ee & 1) == 0) || (*(uint *)(&DAT_00004da8 + local_50) == local_28)) {
          if (((local_ee & 1) != 0) && (*(uint *)(&DAT_00004da8 + local_50) == local_28)) {
            if ((local_e0 >> 9 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("TreeNodeBehavior","imgui_widgets.cpp",0x1887,
                            "button_flags & ImGuiButtonFlags_PressedOnDragDropHold");
            }
            local_ef = (local_c9 & 1) == 0;
          }
        }
        else {
          if (((local_2c & 0xc0) == 0) || (*(uint *)(&DAT_00004b18 + local_50) == local_28)) {
            local_ef = true;
          }
          if ((local_2c >> 7 & 1) != 0) {
            bVar1 = 0;
            if ((local_e9 & 1) != 0) {
              bVar1 = *(byte *)(local_50 + 0x4b53) ^ 1;
            }
            local_ef = local_ef != false || (bVar1 & 1) != 0;
          }
          if (((local_2c >> 6 & 1) != 0) && (*(short *)(&DAT_00003872 + local_50) == 2)) {
            local_ef = true;
          }
        }
        if (((*(uint *)(&DAT_00004b10 + local_50) == local_28) && (*(int *)(local_50 + 0x4ba8) == 0)
            ) && ((local_c9 & 1) != 0)) {
          local_ef = true;
          NavClearPreferredPosForAxis(0);
          NavMoveRequestCancel();
        }
        if (((*(uint *)(&DAT_00004b10 + local_50) == local_28) && (*(int *)(local_50 + 0x4ba8) == 1)
            ) && ((local_c9 & 1) == 0)) {
          local_ef = true;
          NavClearPreferredPosForAxis(0);
          NavMoveRequestCancel();
        }
        if ((local_ef & 1U) != 0) {
          local_c9 = (local_c9 ^ 1) & 1;
          ImGuiStorage::SetInt(*(ImGuiStorage **)(local_48 + 0x1b0),local_28,(uint)local_c9);
          *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 0x10;
        }
      }
      if ((local_ea & 1) != (local_eb & 1)) {
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 8;
      }
      local_f4 = GetColorU32(0,1.0);
      local_f8 = 2;
      if ((local_59 & 1) == 0) {
        if (((local_ec & 1U) != 0) || ((local_ea & 1) != 0)) {
          if (((local_ed & 1U) == 0) || ((local_ec & 1U) == 0)) {
            local_1d8 = 0x19;
            if ((local_ec & 1U) == 0) {
              local_1d8 = 0x18;
            }
          }
          else {
            local_1d8 = 0x1a;
          }
          local_124 = GetColorU32(local_1d8,1.0);
          local_130.field1_0x4 = fStack_84;
          local_130.field0_0x0 = local_88;
          local_138.field1_0x4 = IStack_80.field1_0x4;
          local_138.field0_0x0 = IStack_80.field0_0x0;
          RenderFrame(local_130,local_138,local_124,false,0.0);
        }
        uVar5 = local_f8;
        RenderNavHighlight((ImRect *)&local_88,local_28,local_f8);
        if ((local_2c >> 9 & 1) == 0) {
          if ((local_d9 & 1) == 0) {
            pIVar8 = *(ImGui **)(local_48 + 0x2a8);
            ImVec2::ImVec2(&local_148,(local_9c.field0_0x0 - local_8c) + local_68.field0_0x0,
                           local_9c.field1_0x4 + *(float *)(&DAT_00003d40 + local_50) * 0.15);
            if ((local_c9 & 1) == 0) {
              local_1f4 = 1;
            }
            else {
              local_1f4 = 2;
              if ((local_2c & 0x200000) == 0) {
                local_1f4 = 3;
              }
            }
            RenderArrow(pIVar8,(ImDrawList *)(ulong)local_f4,local_148,local_1f4,(int)pbVar7,0.7);
          }
          uVar6 = SUB81(pbVar7,0);
        }
        else {
          pIVar8 = *(ImGui **)(local_48 + 0x2a8);
          ImVec2::ImVec2(&local_140,local_9c.field0_0x0 - local_8c * 0.5,
                         local_9c.field1_0x4 + *(float *)(&DAT_00003d40 + local_50) * 0.5);
          uVar6 = SUB81(pbVar7,0);
          RenderBullet(pIVar8,(ImDrawList *)(ulong)local_f4,local_140,uVar5);
        }
        if ((*(byte *)(local_50 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration(">",(char *)0x0);
        }
      }
      else {
        if (((local_ed & 1U) == 0) || ((local_ec & 1U) == 0)) {
          local_1ac = 0x19;
          if ((local_ec & 1U) == 0) {
            local_1ac = 0x18;
          }
        }
        else {
          local_1ac = 0x1a;
        }
        local_fc = GetColorU32(local_1ac,1.0);
        local_108.field1_0x4 = fStack_84;
        local_108.field0_0x0 = local_88;
        local_110.field1_0x4 = IStack_80.field1_0x4;
        local_110.field0_0x0 = IStack_80.field0_0x0;
        RenderFrame(local_108,local_110,local_fc,true,*(float *)(local_58 + 0x44));
        uVar5 = local_f8;
        RenderNavHighlight((ImRect *)&local_88,local_28,local_f8);
        if ((local_2c >> 9 & 1) == 0) {
          if ((local_d9 & 1) == 0) {
            pIVar8 = *(ImGui **)(local_48 + 0x2a8);
            ImVec2::ImVec2(&local_120,(local_9c.field0_0x0 - local_8c) + local_68.field0_0x0,
                           local_9c.field1_0x4);
            if ((local_c9 & 1) == 0) {
              local_1d4 = 1;
            }
            else {
              local_1d4 = 2;
              if ((local_2c & 0x200000) == 0) {
                local_1d4 = 3;
              }
            }
            RenderArrow(pIVar8,(ImDrawList *)(ulong)local_f4,local_120,local_1d4,(int)pbVar7,1.0);
          }
          else {
            local_9c.field0_0x0 = local_9c.field0_0x0 - (local_8c - local_68.field0_0x0);
          }
          uVar6 = SUB81(pbVar7,0);
        }
        else {
          pIVar8 = *(ImGui **)(local_48 + 0x2a8);
          ImVec2::ImVec2(&local_118,local_9c.field0_0x0 - local_8c * 0.6,
                         local_9c.field1_0x4 + *(float *)(&DAT_00003d40 + local_50) * 0.5);
          uVar6 = SUB81(pbVar7,0);
          RenderBullet(pIVar8,(ImDrawList *)(ulong)local_f4,local_118,uVar5);
        }
        if ((local_2c >> 0x14 & 1) != 0) {
          IStack_80.field0_0x0 =
               IStack_80.field0_0x0 -
               (*(float *)(&DAT_00003d40 + local_50) + *(float *)(local_58 + 0x3c));
        }
        if ((*(byte *)(local_50 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("###","###");
        }
      }
      if ((local_75 & 1) != 0) {
        TablePopBackgroundChannel();
      }
      pIVar8 = local_38;
      pcVar3 = local_40;
      if ((local_59 & 1) == 0) {
        IVar2.field1_0x4 = local_9c.field1_0x4;
        IVar2.field0_0x0 = local_9c.field0_0x0;
        RenderText(local_38,IVar2,local_40,(char *)0x0,(bool)uVar6);
      }
      else {
        ImVec2::ImVec2(&IStack_150,0.0,0.0);
        RenderTextClipped(&local_9c,&IStack_80,(char *)pIVar8,pcVar3,&local_70,&IStack_150,
                          (ImRect *)0x0);
      }
      if (((local_c9 & 1) != 0) && ((local_2c >> 3 & 1) == 0)) {
        TreePushOverrideID(local_28);
      }
      local_21 = local_c9 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::TreeNodeV @ 000b34e8 =====

/* ImGui::TreeNodeV(char const*, char const*, char*) */

void ImGui::TreeNodeV(char *param_1,char *param_2,char *param_3)

{
  TreeNodeExV(param_1,0,param_2,param_3);
  return;
}


// ===== ImGui::TreeNodeV @ 000b3520 =====

/* ImGui::TreeNodeV(void const*, char const*, char*) */

void ImGui::TreeNodeV(void *param_1,char *param_2,char *param_3)

{
  TreeNodeExV(param_1,0,param_2,param_3);
  return;
}


// ===== ImGui::TreeNodeEx @ 000b3558 =====

/* ImGui::TreeNodeEx(char const*, int) */

byte ImGui::TreeNodeEx(char *param_1,int param_2)

{
  uint uVar1;
  ImGuiWindow *this;
  byte local_11;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)this[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(this,param_1,(char *)0x0);
    local_11 = TreeNodeBehavior(uVar1,param_2,param_1,(char *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::TreeNodeEx @ 000b35dc =====

/* ImGui::TreeNodeEx(char const*, int, char const*, ...) */

byte ImGui::TreeNodeEx(char *param_1,int param_2,char *param_3,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1,param_2,param_3,&stack0x00000000);
  return bVar1 & 1;
}


// ===== ImGui::TreeNodeEx @ 000b362c =====

/* ImGui::TreeNodeEx(void const*, int, char const*, ...) */

byte ImGui::TreeNodeEx(void *param_1,int param_2,char *param_3,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1,param_2,param_3,&stack0x00000000);
  return bVar1 & 1;
}


// ===== ImGui::TreeNodeSetOpen @ 000b367c =====

/* ImGui::TreeNodeSetOpen(unsigned int, bool) */

void ImGui::TreeNodeSetOpen(uint param_1,bool param_2)

{
  ImGuiStorage::SetInt
            (*(ImGuiStorage **)(*(long *)(_GImGui + 0x4008) + 0x1b0),param_1,(uint)param_2);
  return;
}


// ===== ImGui::TreeNodeUpdateNextOpen @ 000b36dc =====

/* ImGui::TreeNodeUpdateNextOpen(unsigned int, int) */

bool ImGui::TreeNodeUpdateNextOpen(uint param_1,int param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ImGuiStorage *this;
  bool local_39;
  bool local_11;
  
  lVar1 = _GImGui;
  if (((uint)param_2 >> 8 & 1) == 0) {
    lVar3 = *(long *)(_GImGui + 0x4008);
    this = *(ImGuiStorage **)(lVar3 + 0x1b0);
    if ((*(uint *)(_GImGui + 0x4978) >> 1 & 1) == 0) {
      iVar2 = ImGuiStorage::GetInt(this,param_1,(uint)((param_2 & 0x20U) != 0));
      local_39 = iVar2 != 0;
    }
    else if ((*(uint *)(_GImGui + 0x4990) & 1) == 0) {
      iVar2 = ImGuiStorage::GetInt(this,param_1,-1);
      if (iVar2 == -1) {
        local_39 = (bool)(*(byte *)(lVar1 + 0x4994) & 1);
        TreeNodeSetOpen(param_1,local_39);
      }
      else {
        local_39 = iVar2 != 0;
      }
    }
    else {
      local_39 = (bool)(*(byte *)(_GImGui + 0x4994) & 1);
      TreeNodeSetOpen(param_1,local_39);
    }
    if ((((*(byte *)(lVar1 + 0x5fc8) & 1) != 0) && (((uint)param_2 >> 4 & 1) == 0)) &&
       (*(int *)(lVar3 + 0x198) - *(int *)(lVar1 + 0x6000) < *(int *)(lVar1 + 0x6004))) {
      local_39 = true;
    }
    local_11 = local_39;
  }
  else {
    local_11 = true;
  }
  return local_11;
}


// ===== ImVector<ImGuiNavTreeNodeData>::resize @ 000b38b8 =====

/* ImVector<ImGuiNavTreeNodeData>::resize(int) */

void __thiscall
ImVector<ImGuiNavTreeNodeData>::resize(ImVector<ImGuiNavTreeNodeData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiNavTreeNodeData>::_grow_capacity((int)this);
    ImVector<ImGuiNavTreeNodeData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiNavTreeNodeData>::back @ 000b391c =====

/* ImVector<ImGuiNavTreeNodeData>::back() */

long __thiscall ImVector<ImGuiNavTreeNodeData>::back(ImVector<ImGuiNavTreeNodeData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x18;
}


// ===== ImGui::TreePushOverrideID @ 000b398c =====

/* ImGui::TreePushOverrideID(unsigned int) */

void ImGui::TreePushOverrideID(uint param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  Indent(0.0);
  *(int *)(lVar1 + 0x198) = *(int *)(lVar1 + 0x198) + 1;
  PushOverrideID(param_1);
  return;
}


// ===== ImGui::TreePush @ 000b39e4 =====

/* ImGui::TreePush(char const*) */

void ImGui::TreePush(char *param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  Indent(0.0);
  *(int *)(lVar1 + 0x198) = *(int *)(lVar1 + 0x198) + 1;
  PushID(param_1);
  return;
}


// ===== ImGui::TreePush @ 000b3a28 =====

/* ImGui::TreePush(void const*) */

void ImGui::TreePush(void *param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  Indent(0.0);
  *(int *)(lVar1 + 0x198) = *(int *)(lVar1 + 0x198) + 1;
  PushID(param_1);
  return;
}


// ===== ImGui::TreePop @ 000b3a6c =====

/* ImGui::TreePop() */

void ImGui::TreePop(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ImGuiNavTreeNodeData *pIVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  
  lVar3 = _GImGui;
  lVar7 = *(long *)(_GImGui + 0x4008);
  Unindent(0.0);
  *(int *)(lVar7 + 0x198) = *(int *)(lVar7 + 0x198) + -1;
  uVar2 = 1 << (ulong)(*(uint *)(lVar7 + 0x198) & 0x1f);
  if ((*(uint *)(lVar7 + 0x19c) & uVar2) != 0) {
    pIVar4 = (ImGuiNavTreeNodeData *)ImVector<ImGuiNavTreeNodeData>::back();
    iVar1 = *(int *)pIVar4;
    piVar5 = (int *)ImVector<unsigned_int>::back();
    if (iVar1 != *piVar5) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TreePop","imgui_widgets.cpp",0x1900,
                    "nav_tree_node_data->ID == window->IDStack.back()");
    }
    if (((((*(byte *)(lVar3 + 0x4b50) & 1) != 0) && (*(int *)(lVar3 + 0x4ba8) == 0)) &&
        (*(long *)(&DAT_00004b08 + lVar3) == lVar7)) &&
       (uVar6 = NavMoveRequestButNoResultYet(), (uVar6 & 1) != 0)) {
      NavMoveRequestResolveWithPastTreeNode((ImGuiNavItemData *)(lVar3 + 0x4be0),pIVar4);
    }
    ImVector<ImGuiNavTreeNodeData>::pop_back();
  }
  *(uint *)(lVar7 + 0x19c) = *(uint *)(lVar7 + 0x19c) & uVar2 - 1;
  if (*(int *)(lVar7 + 0x100) < 2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TreePop","imgui_widgets.cpp",0x1907,"window->IDStack.Size > 1");
  }
  PopID();
  return;
}


// ===== ImVector<ImGuiNavTreeNodeData>::pop_back @ 000b3c18 =====

/* ImVector<ImGuiNavTreeNodeData>::pop_back() */

void __thiscall ImVector<ImGuiNavTreeNodeData>::pop_back(ImVector<ImGuiNavTreeNodeData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::GetTreeNodeToLabelSpacing @ 000b3c80 =====

/* ImGui::GetTreeNodeToLabelSpacing() */

float ImGui::GetTreeNodeToLabelSpacing(void)

{
  return *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_0000392c + _GImGui) * 2.0;
}


// ===== ImGui::SetNextItemOpen @ 000b3cb4 =====

/* ImGui::SetNextItemOpen(bool, int) */

void ImGui::SetNextItemOpen(bool param_1,int param_2)

{
  long lVar1;
  undefined4 local_14;
  
  lVar1 = _GImGui;
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    *(uint *)(_GImGui + 0x4978) = *(uint *)(_GImGui + 0x4978) | 2;
    *(bool *)(lVar1 + 0x4994) = param_1;
    local_14 = param_2;
    if (param_2 == 0) {
      local_14 = 1;
    }
    *(int *)(lVar1 + 0x4990) = local_14;
  }
  return;
}


// ===== ImGui::CollapsingHeader @ 000b3d58 =====

/* ImGui::CollapsingHeader(char const*, int) */

byte ImGui::CollapsingHeader(char *param_1,int param_2)

{
  uint uVar1;
  ImGuiWindow *this;
  byte local_11;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)this[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(this,param_1,(char *)0x0);
    local_11 = TreeNodeBehavior(uVar1,param_2 | 0x1a,param_1,(char *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::CollapsingHeader @ 000b3de4 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::CollapsingHeader(char const*, bool*, int) */

byte ImGui::CollapsingHeader(char *param_1,bool *param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  ImVec2 IStack_ac;
  uint local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 auStack_94 [76];
  long local_48;
  byte local_3d;
  uint local_3c;
  ImGuiWindow *local_38;
  uint local_2c;
  bool *local_28;
  char *local_20;
  byte local_11;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_38 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_38[0xc3] & 1) == 0) {
    if ((local_28 == (bool *)0x0) || ((*local_28 & 1U) != 0)) {
      local_3c = ImGuiWindow::GetID(local_38,local_20,(char *)0x0);
      uVar1 = local_2c | 0x1a;
      if (local_28 != (bool *)0x0) {
        uVar1 = local_2c | 0x10001e;
      }
      local_2c = uVar1;
      local_3d = TreeNodeBehavior(local_3c,local_2c,local_20,(char *)0x0);
      if (local_28 != (bool *)0x0) {
        local_48 = _GImGui;
        _memcpy(auStack_94,(void *)(_GImGui + 0x4998),0x4c);
        local_98 = *(float *)(&DAT_00003d40 + local_48);
        local_9c = ImMax<float>(*(float *)(local_48 + 0x49a4),
                                (*(float *)(local_48 + 0x49ac) -
                                *(float *)(&DAT_0000392c + local_48)) - local_98);
        local_a0 = *(float *)(local_48 + 0x49a8) + *(float *)(&DAT_00003930 + local_48);
        uVar1 = GetIDWithSeed("#CLOSE",(char *)0x0,local_3c);
        local_a4 = uVar1;
        ImVec2::ImVec2(&IStack_ac,local_9c,local_a0);
        uVar2 = CloseButton(uVar1,&IStack_ac);
        if ((uVar2 & 1) != 0) {
          *local_28 = false;
        }
        _memcpy((void *)(local_48 + 0x4998),auStack_94,0x4c);
      }
      local_11 = local_3d & 1;
    }
    else {
      local_11 = 0;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::Selectable @ 000b4008 =====

/* ImGui::Selectable(char const*, bool*, int, ImVec2 const&) */

bool ImGui::Selectable(char *param_1,bool *param_2,int param_3,ImVec2 *param_4)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = Selectable(param_1,(bool)(*param_2 & 1),param_3,param_4);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    *param_2 = (bool)((*param_2 ^ 1U) & 1);
  }
  return bVar1;
}


// ===== ImGui::GetTypingSelectRequest @ 000b409c =====

/* ImGui::GetTypingSelectRequest(int) */

uint * ImGui::GetTypingSelectRequest(int param_1)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  size_t sVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int local_c0;
  uint local_b8;
  char *local_a0;
  char acStack_75 [5];
  int local_70;
  ushort local_6a;
  ushort *local_68;
  ushort *local_60;
  undefined *local_58;
  byte local_4d;
  uint local_4c;
  undefined4 local_48;
  byte local_41;
  undefined4 local_40;
  undefined4 local_3c;
  uint *local_38;
  uint *local_30;
  long local_28;
  uint local_1c;
  uint *local_18;
  
  local_28 = _GImGui;
  local_38 = (uint *)(_GImGui + 0x5ea0);
  local_3c = 0x3fe66666;
  local_40 = 4;
  local_30 = local_38;
  local_1c = param_1;
  if (*(char *)(_GImGui + 0x5eb8) != '\0') {
    bVar4 = false;
    if (*(int *)(_GImGui + 0x406c) != 0) {
      bVar4 = *(int *)(&DAT_00004b18 + _GImGui) == 0;
    }
    local_41 = ((*(int *)(&DAT_00004b14 + _GImGui) != *(int *)(_GImGui + 0x5ef8) ||
                (double)(*(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::
                                    __annotate_increase_abi_nqe210106_ + _GImGui) + 1.8) <
                *(double *)(&DAT_00003f58 + _GImGui)) || (*(byte *)(_GImGui + 0x4b54) & 1) != 0) ||
               bVar4;
    uVar7 = IsKeyPressed(0x20e,1);
    local_b8 = 1;
    if ((uVar7 & 1) == 0) {
      local_b8 = IsKeyPressed(0x20d,1);
    }
    local_41 = (local_41 & 1) != 0 || (local_b8 & 1) != 0;
    uVar7 = IsKeyPressed(0x20b,1);
    bVar3 = (uVar7 & 1) != 0 && (local_1c & 1) == 0;
    bVar4 = (local_41 & 1) != 0;
    local_41 = bVar4 || bVar3;
    if (bVar4 || bVar3) {
      ImGuiTypingSelectState::Clear();
    }
  }
  local_48 = 0x3f;
  sVar8 = _strlen((char *)(local_30 + 6));
  local_4c = (uint)sVar8;
  local_4d = 0;
  local_58 = &DAT_000038e0 + local_28;
  local_60 = (ushort *)ImVector<unsigned_short>::begin();
  local_68 = (ushort *)ImVector<unsigned_short>::end();
  for (; local_60 != local_68; local_60 = local_60 + 1) {
    local_6a = *local_60;
    local_70 = ImTextCountUtf8BytesFromStr(&local_6a,(ushort *)&local_68);
    if ((0x1f < local_6a) &&
       (((local_4c != 0 || (uVar7 = ImCharIsBlankW((uint)local_6a), (uVar7 & 1) == 0)) &&
        ((int)(local_4c + local_70) < 0x40)))) {
      ImTextCharToUtf8(acStack_75,(uint)local_6a);
      if ((((local_30[0x19] & 1) == 0) || (local_70 != *(char *)((long)local_38 + 0x12))) ||
         (iVar5 = _memcmp(acStack_75,local_30 + 6,(long)local_70), iVar5 != 0)) {
        if ((local_30[0x19] & 1) != 0) {
          ImGuiTypingSelectState::Clear();
          local_4c = 0;
        }
        _memcpy((void *)((long)local_30 + (long)(int)local_4c + 0x18),acStack_75,
                (long)(local_70 + 1));
        local_4c = local_4c + local_70;
        local_4d = 1;
      }
      else {
        local_4d = 1;
      }
    }
  }
  ImVector<unsigned_short>::resize((int)local_28 + 0x38e0);
  if (((local_1c & 1) != 0) && (uVar7 = IsKeyPressed(0x20b,0,1), (uVar7 & 1) != 0)) {
    puVar9 = (undefined1 *)
             ImTextFindPreviousUtf8Codepoint
                       ((char *)(local_30 + 6),(char *)((long)local_30 + (long)(int)local_4c + 0x18)
                       );
    *puVar9 = 0;
    local_4c = (int)puVar9 - ((int)local_30 + 0x18);
  }
  if (local_4c == 0) {
    local_18 = (uint *)0x0;
  }
  else {
    if ((local_4d & 1) != 0) {
      local_30[0x16] = *(uint *)(&DAT_00004b14 + local_28);
      local_30[0x17] = *(uint *)(&DAT_00003f60 + local_28);
      local_30[0x18] = (uint)(float)*(double *)(&DAT_00003f58 + local_28);
    }
    *local_38 = local_1c;
    local_38[1] = local_4c;
    *(uint **)(local_38 + 2) = local_30 + 6;
    *(bool *)(local_38 + 4) = local_30[0x17] == *(uint *)(&DAT_00003f60 + local_28);
    *(undefined1 *)((long)local_38 + 0x11) = 0;
    *(undefined1 *)((long)local_38 + 0x12) = 0;
    if ((local_1c >> 1 & 1) != 0) {
      pcVar10 = *(char **)(local_38 + 2);
      pcVar1 = (char *)(*(long *)(local_38 + 2) + (long)(int)local_38[1]);
      iVar5 = ImTextCountUtf8BytesFromChar(pcVar10,pcVar1);
      local_a0 = pcVar10 + iVar5;
      while ((local_a0 < pcVar1 && (iVar6 = _memcmp(pcVar10,local_a0,(long)iVar5), iVar6 == 0))) {
        local_a0 = local_a0 + iVar5;
      }
      if (local_a0 == pcVar1) {
        local_c0 = 0;
        if (iVar5 != 0) {
          local_c0 = (int)local_38[1] / iVar5;
        }
      }
      else {
        local_c0 = 0;
      }
      bVar2 = 1;
      if (local_c0 < 1) {
        bVar2 = (byte)local_30[0x19];
      }
      *(byte *)((long)local_38 + 0x11) = bVar2 & 1;
      *(char *)((long)local_38 + 0x12) = (char)iVar5;
      *(bool *)(local_30 + 0x19) = (local_30[0x19] & 1) != 0 || 3 < local_c0;
    }
    local_18 = local_38;
  }
  return local_18;
}


// ===== ImGuiTypingSelectState::Clear @ 000b4704 =====

/* ImGuiTypingSelectState::Clear() */

void __thiscall ImGuiTypingSelectState::Clear(ImGuiTypingSelectState *this)

{
  this[0x18] = (ImGuiTypingSelectState)0x0;
  this[100] = (ImGuiTypingSelectState)0x0;
  return;
}


// ===== ImVector<unsigned_short>::begin @ 000b4720 =====

/* ImVector<unsigned short>::begin() */

undefined8 __thiscall ImVector<unsigned_short>::begin(ImVector<unsigned_short> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<unsigned_short>::end @ 000b4738 =====

/* ImVector<unsigned short>::end() */

long __thiscall ImVector<unsigned_short>::end(ImVector<unsigned_short> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 2;
}


// ===== ImCharIsBlankW @ 000b4758 =====

/* ImCharIsBlankW(unsigned int) */

bool ImCharIsBlankW(uint param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if ((param_1 != 0x20) && (bVar1 = true, param_1 != 9)) {
    bVar1 = param_1 == 0x3000;
  }
  return bVar1;
}


// ===== ImGui::TypingSelectFindMatch @ 000b47b4 =====

/* ImGui::TypingSelectFindMatch(ImGuiTypingSelectRequest*, int, char const* (*)(void*, int), void*,
   int) */

int ImGui::TypingSelectFindMatch
              (ImGuiTypingSelectRequest *param_1,int param_2,_func_char_ptr_void_ptr_int *param_3,
              void *param_4,int param_5)

{
  int local_40;
  int local_14;
  
  if ((param_1 == (ImGuiTypingSelectRequest *)0x0) || (((byte)param_1[0x10] & 1) == 0)) {
    local_14 = -1;
  }
  else {
    if ((((byte)param_1[0x11] & 1) == 0) || ((*(uint *)param_1 >> 1 & 1) == 0)) {
      local_40 = TypingSelectFindBestLeadingMatch(param_1,param_2,param_3,param_4);
    }
    else {
      local_40 = TypingSelectFindNextSingleCharMatch(param_1,param_2,param_3,param_4,param_5);
    }
    if (local_40 != -1) {
      NavRestoreHighlightAfterMove();
    }
    local_14 = local_40;
  }
  return local_14;
}


// ===== ImGui::TypingSelectFindNextSingleCharMatch @ 000b4894 =====

/* ImGui::TypingSelectFindNextSingleCharMatch(ImGuiTypingSelectRequest*, int, char const* (*)(void*,
   int), void*, int) */

int ImGui::TypingSelectFindNextSingleCharMatch
              (ImGuiTypingSelectRequest *param_1,int param_2,_func_char_ptr_void_ptr_int *param_3,
              void *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int local_48;
  int local_40;
  
  local_40 = -1;
  bVar1 = false;
  local_48 = 0;
  do {
    if (param_2 <= local_48) {
      return local_40;
    }
    pcVar3 = (*param_3)(param_4,local_48);
    iVar2 = ImStrimatchlen(*(char **)(param_1 + 8),
                           (char *)(*(long *)(param_1 + 8) + (long)(char)param_1[0x12]),pcVar3);
    if ((char)param_1[0x12] <= iVar2) {
      if (bVar1) {
        return local_48;
      }
      if ((local_40 == -1) && (param_5 == -1)) {
        return local_48;
      }
      if (local_40 == -1) {
        local_40 = local_48;
      }
      if (param_5 == local_48) {
        bVar1 = true;
      }
    }
    local_48 = local_48 + 1;
  } while( true );
}


// ===== ImGui::TypingSelectFindBestLeadingMatch @ 000b49dc =====

/* ImGui::TypingSelectFindBestLeadingMatch(ImGuiTypingSelectRequest*, int, char const* (*)(void*,
   int), void*) */

int ImGui::TypingSelectFindBestLeadingMatch
              (ImGuiTypingSelectRequest *param_1,int param_2,_func_char_ptr_void_ptr_int *param_3,
              void *param_4)

{
  int iVar1;
  char *pcVar2;
  int local_3c;
  int local_38;
  int local_34;
  
  local_34 = -1;
  local_38 = 0;
  local_3c = 0;
  while( true ) {
    if (param_2 <= local_3c) {
      return local_34;
    }
    pcVar2 = (*param_3)(param_4,local_3c);
    iVar1 = ImStrimatchlen(*(char **)(param_1 + 8),
                           (char *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 4)),pcVar2);
    if ((local_38 < iVar1) &&
       (local_34 = local_3c, local_38 = iVar1, iVar1 == *(int *)(param_1 + 4))) break;
    local_3c = local_3c + 1;
  }
  return local_3c;
}


// ===== ImStrimatchlen @ 000b4ac4 =====

/* ImStrimatchlen(char const*, char const*, char const*) */

int ImStrimatchlen(char *param_1,char *param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  char *local_28;
  char *local_18;
  
  local_2c = 0;
  local_28 = param_3;
  local_18 = param_1;
  while( true ) {
    bVar1 = false;
    if (local_18 < param_2) {
      iVar2 = ImToUpper(*local_18);
      iVar3 = ImToUpper(*local_28);
      bVar1 = iVar2 == iVar3;
      local_28 = local_28 + 1;
      local_18 = local_18 + 1;
    }
    if (!bVar1) break;
    local_2c = local_2c + 1;
  }
  return local_2c;
}


// ===== ImGui::DebugNodeTypingSelectState @ 000b4b70 =====

/* ImGui::DebugNodeTypingSelectState(ImGuiTypingSelectState*) */

void ImGui::DebugNodeTypingSelectState(ImGuiTypingSelectState *param_1)

{
  Text("SearchBuffer = \"%s\"");
  Text("SingleCharMode = %d, Size = %d, Lock = %d");
  Text("LastRequest = time: %.2f, frame: %d");
  return;
}


// ===== ImGui::SetNextItemSelectionUserData @ 000b4c14 =====

/* ImGui::SetNextItemSelectionUserData(long long) */

void ImGui::SetNextItemSelectionUserData(longlong param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x800;
  *(longlong *)(lVar1 + 0x4988) = param_1;
  return;
}


// ===== ImGui::BeginListBox @ 000b4c58 =====

/* ImGui::BeginListBox(char const*, ImVec2 const&) */

undefined1 ImGui::BeginListBox(char *param_1,ImVec2 *param_2)

{
  ImVec2 *pIVar1;
  ImVec2 IVar2;
  uint uVar3;
  ImGui *this;
  ulong uVar4;
  undefined1 in_w3;
  float fVar5;
  float extraout_s0;
  float fVar6;
  float in_s1;
  float local_114;
  ImVec2 local_e8;
  ImVec2 local_e0;
  undefined4 local_d8;
  float fStack_d4;
  ImVec2 local_d0;
  ImVec2 local_c8;
  ImVec2 local_c0;
  ImVec2 IStack_b8;
  ImVec2 local_b0;
  ImVec2 IStack_a8;
  ImVec2 IStack_a0;
  ImVec2 local_98;
  ImVec2 IStack_90;
  ImVec2 local_88;
  ImVec2 IStack_80;
  ImVec2 local_78;
  ImVec2 local_6c;
  float local_64;
  float local_60;
  ImVec2 local_5c;
  uint local_54;
  undefined *local_50;
  long local_48;
  long local_40;
  ImVec2 *local_38;
  ImGui *local_30;
  undefined1 local_21;
  
  local_40 = _GImGui;
  local_38 = param_2;
  local_30 = (ImGui *)param_1;
  local_48 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_48 + 0xc3) & 1) == 0) {
    local_50 = &DAT_000038f0 + local_40;
    local_54 = GetID((char *)local_30);
    local_5c.field0_0x0 = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
    local_78 = *local_38;
    local_5c.field1_0x4 = in_s1;
    fVar5 = (float)CalcItemWidth();
    this = (ImGui *)GetTextLineHeightWithSpacing();
    fVar6 = local_78.field1_0x4;
    local_6c.field0_0x0 =
         (float)CalcItemSize(this,local_78,fVar5,
                             *(float *)(local_50 + 0x40) * 2.0 + extraout_s0 * 7.25);
    local_6c.field1_0x4 = fVar6;
    fVar5 = (float)ImTrunc(&local_6c);
    local_64 = fVar5;
    local_60 = fVar6;
    fVar6 = ImMax<float>(fVar6,local_5c.field1_0x4);
    ImVec2::ImVec2(&IStack_80,fVar5,fVar6);
    pIVar1 = (ImVec2 *)(local_48 + 0x110);
    local_98.field0_0x0 = (float)operator+((ImVec2 *)(local_48 + 0x110),&IStack_80);
    local_98.field1_0x4 = fVar6;
    ImRect::ImRect((ImRect *)&IStack_90,pIVar1,&local_98);
    if (local_5c.field0_0x0 <= 0.0) {
      local_114 = 0.0;
    }
    else {
      local_114 = *(float *)(local_50 + 0x54) + local_5c.field0_0x0;
    }
    fVar6 = 0.0;
    ImVec2::ImVec2(&IStack_b8,local_114,0.0);
    local_b0.field0_0x0 = (float)operator+(&local_88,&IStack_b8);
    local_b0.field1_0x4 = fVar6;
    ImRect::ImRect((ImRect *)&IStack_a8,&IStack_90,&local_b0);
    ImGuiNextItemData::ClearFlags();
    uVar4 = IsRectVisible(&IStack_a8,&IStack_a0);
    if ((uVar4 & 1) == 0) {
      local_c0.field0_0x0 = (float)ImRect::GetSize();
      local_c0.field1_0x4 = fVar6;
      ItemSize(&local_c0,*(float *)(local_50 + 0x40));
      ItemAdd((ImRect *)&IStack_a8,0,(ImRect *)&IStack_90,0);
      ImGuiNextWindowData::ClearFlags();
      local_21 = 0;
    }
    else {
      BeginGroup();
      if (0.0 < local_5c.field0_0x0) {
        ImVec2::ImVec2(&local_c8,local_88.field0_0x0 + *(float *)(local_50 + 0x54),
                       IStack_90.field1_0x4 + *(float *)(local_50 + 0x40));
        local_d0 = local_c8;
        IVar2 = local_d0;
        local_d0.field1_0x4 = local_c8.field1_0x4;
        fVar6 = local_d0.field1_0x4;
        local_d0 = IVar2;
        RenderText(local_30,local_c8,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)in_w3)
        ;
        pIVar1 = (ImVec2 *)(local_48 + 0x128);
        local_e0.field0_0x0 = (float)operator+(&local_c8,&local_5c);
        local_e0.field1_0x4 = fVar6;
        local_d8 = ImMax(pIVar1,&local_e0);
        *(ulong *)(local_48 + 0x128) = CONCAT44(fVar6,local_d8);
        fStack_d4 = fVar6;
      }
      uVar3 = local_54;
      local_e8.field0_0x0 = (float)ImRect::GetSize();
      local_e8.field1_0x4 = fVar6;
      BeginChild(uVar3,&local_e8,0x80,0);
      local_21 = 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::EndListBox @ 000b4fa0 =====

/* ImGui::EndListBox() */

void ImGui::EndListBox(void)

{
  if ((*(uint *)(*(long *)(_GImGui + 0x4008) + 0x14) >> 0x18 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndListBox","imgui_widgets.cpp",0x1afc,
                  "(window->Flags & ImGuiWindowFlags_ChildWindow) && \"Mismatched BeginListBox/EndListBox calls. Did you test the return value of BeginListBox?\""
                 );
  }
  EndChild();
  EndGroup();
  return;
}


// ===== ImGui::ListBox @ 000b5030 =====

/* ImGui::ListBox(char const*, int*, char const* const*, int, int) */

byte ImGui::ListBox(char *param_1,int *param_2,char **param_3,int param_4,int param_5)

{
  byte bVar1;
  
  bVar1 = ListBox(param_1,param_2,Items_ArrayGetter,param_3,param_4,param_5);
  return bVar1 & 1;
}


// ===== ImGui::PlotEx @ 000b5088 =====

/* WARNING: Removing unreachable block (ram,0x000b535c) */
/* ImGui::PlotEx(ImGuiPlotType, char const*, float (*)(void*, int), void*, int, int, char const*,
   float, float, ImVec2 const&) */

int ImGui::PlotEx(float param_1,float param_2,int param_3,ImGui *param_4,code *param_5,
                 undefined8 param_6,int param_7,int param_8,char *param_9,ImVec2 *param_10)

{
  ImVec2 *pIVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  ImGui *this;
  ulong uVar5;
  undefined1 uVar6;
  ulong uVar7;
  int iVar8;
  float extraout_s0;
  float fVar9;
  float fVar10;
  uint local_23c;
  uint local_22c;
  float local_200;
  float local_1f8;
  float local_1d4;
  ImVec2 local_1a8;
  ImVec2 IStack_1a0;
  ImVec2 IStack_198;
  ImVec2 local_190;
  ImVec2 local_184;
  ImVec2 local_17c;
  ImVec2 local_174;
  float local_16c;
  int local_168;
  float local_164;
  int local_160;
  uint local_15c;
  uint local_158;
  float local_154;
  ImVec2 local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_130;
  float local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  ImVec2 local_118;
  ImVec2 local_110;
  float local_104;
  int local_100;
  float local_fc;
  float local_f8;
  byte local_f1;
  ImVec2 IStack_f0;
  ImVec2 local_e8;
  ImRect aIStack_e0 [16];
  ImVec2 local_d0;
  ImVec2 local_c8;
  ImVec2 local_c0;
  ImVec2 local_b8;
  ImVec2 local_b0;
  ImVec2 local_a8;
  ImVec2 local_a0;
  ImVec2 local_98;
  ImVec2 local_8c;
  float local_84;
  float local_80;
  uint local_7c;
  undefined *local_78;
  ImGuiWindow *local_70;
  long local_68;
  ImVec2 *local_60;
  float local_58;
  float local_54;
  char *local_50;
  int local_48;
  int local_44;
  undefined8 local_40;
  code *local_38;
  ImGui *local_30;
  int local_28;
  int local_24;
  
  local_68 = _GImGui;
  local_60 = param_10;
  local_58 = param_2;
  local_54 = param_1;
  local_50 = param_9;
  local_48 = param_8;
  local_44 = param_7;
  local_40 = param_6;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_70 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_70[0xc3] & 1) == 0) {
    local_78 = &DAT_000038f0 + local_68;
    local_7c = ImGuiWindow::GetID(local_70,(char *)local_30,(char *)0x0);
    local_84 = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
    local_98 = *local_60;
    local_80 = param_2;
    this = (ImGui *)CalcItemWidth();
    fVar9 = local_98.field1_0x4;
    local_8c.field0_0x0 =
         (float)CalcItemSize(this,local_98,extraout_s0,local_80 + *(float *)(local_78 + 0x40) * 2.0)
    ;
    pIVar1 = (ImVec2 *)(local_70 + 0x110);
    local_8c.field1_0x4 = fVar9;
    local_b0.field0_0x0 = (float)operator+((ImVec2 *)(local_70 + 0x110),&local_8c);
    local_b0.field1_0x4 = fVar9;
    ImRect::ImRect((ImRect *)&local_a8,pIVar1,&local_b0);
    local_c8.field0_0x0 = (float)operator+(&local_a8,(ImVec2 *)(local_78 + 0x3c));
    local_c8.field1_0x4 = fVar9;
    local_d0.field0_0x0 = (float)operator-(&local_a0,(ImVec2 *)(local_78 + 0x3c));
    local_d0.field1_0x4 = fVar9;
    ImRect::ImRect((ImRect *)&local_c0,&local_c8,&local_d0);
    if (local_84 <= 0.0) {
      local_1d4 = 0.0;
    }
    else {
      local_1d4 = *(float *)(local_78 + 0x54) + local_84;
    }
    fVar9 = 0.0;
    ImVec2::ImVec2(&IStack_f0,local_1d4,0.0);
    local_e8.field0_0x0 = (float)operator+(&local_a0,&IStack_f0);
    local_e8.field1_0x4 = fVar9;
    ImRect::ImRect(aIStack_e0,&local_a8,&local_e8);
    ImGui::ItemSize(aIStack_e0,*(float *)(local_78 + 0x40));
    uVar7 = 0;
    uVar5 = ItemAdd(aIStack_e0,0,(ImRect *)&local_a8,0);
    if ((uVar5 & 1) == 0) {
      local_24 = -1;
    }
    else {
      local_f1 = ItemHoverable((ImRect *)&local_a8,local_7c,*(int *)(local_68 + 0x499c));
      if ((local_54 == 3.4028235e+38) || (local_58 == 3.4028235e+38)) {
        local_f8 = 3.4028235e+38;
        local_fc = -3.4028235e+38;
        for (local_100 = 0; local_100 < local_44; local_100 = local_100 + 1) {
          local_104 = (float)(*local_38)(local_40,local_100);
          local_f8 = ImMin<float>(local_f8,local_104);
          local_fc = ImMax<float>(local_fc,local_104);
        }
        if (local_54 == 3.4028235e+38) {
          local_54 = local_f8;
        }
        if (local_58 == 3.4028235e+38) {
          local_58 = local_fc;
        }
      }
      local_110.field1_0x4 = local_a8.field1_0x4;
      local_110.field0_0x0 = local_a8.field0_0x0;
      local_118.field1_0x4 = local_a0.field1_0x4;
      local_118.field0_0x0 = local_a0.field0_0x0;
      uVar4 = GetColorU32(7,1.0);
      RenderFrame(local_110,local_118,uVar4,true,*(float *)(local_78 + 0x44));
      uVar6 = (undefined1)uVar7;
      local_11c = 2;
      if (local_28 != 0) {
        local_11c = 1;
      }
      local_120 = -1;
      if (local_11c <= local_44) {
        local_124 = ImMin<int>((int)local_8c.field0_0x0,local_44);
        local_128 = 0;
        iVar8 = local_128;
        if (local_28 == 0) {
          iVar8 = -1;
        }
        local_124 = local_124 + iVar8;
        if (local_28 == 0) {
          local_128 = -1;
        }
        local_128 = local_44 + local_128;
        if (((local_f1 & 1) != 0) && (uVar5 = ImRect::Contains(&local_c0), (uVar5 & 1) != 0)) {
          local_12c = ImClamp<float>((*(float *)(local_68 + 0xe48) - local_c0.field0_0x0) /
                                     (local_b8.field0_0x0 - local_c0.field0_0x0),0.0,0.9999);
          local_130 = (int)(local_12c * (float)local_128);
          if (local_130 < 0 || local_44 <= local_130) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("PlotEx","imgui_widgets.cpp",0x1b7a,"v_idx >= 0 && v_idx < values_count");
          }
          iVar8 = 0;
          if (local_44 != 0) {
            iVar8 = (local_130 + local_48) / local_44;
          }
          local_134 = (*local_38)(local_40,(local_130 + local_48) - iVar8 * local_44);
          iVar8 = local_130 + 1 + local_48;
          iVar2 = 0;
          if (local_44 != 0) {
            iVar2 = iVar8 / local_44;
          }
          local_138 = (*local_38)(local_40,iVar8 - iVar2 * local_44);
          if (local_28 == 0) {
            SetTooltip("%d: %8.4g\n%d: %8.4g");
          }
          else if (local_28 == 1) {
            SetTooltip("%d: %8.4g");
          }
          local_120 = local_130;
        }
        local_13c = 1.0 / (float)local_124;
        if (local_54 == local_58) {
          local_1f8 = 0.0;
        }
        else {
          local_1f8 = 1.0 / (local_58 - local_54);
        }
        local_140 = local_1f8;
        iVar8 = 0;
        if (local_44 != 0) {
          iVar8 = local_48 / local_44;
        }
        local_144 = (float)(*local_38)(local_40,local_48 - iVar8 * local_44);
        local_148 = 0.0;
        fVar9 = (float)ImSaturate((local_144 - local_54) * local_140);
        ImVec2::ImVec2(&local_150,0.0,1.0 - fVar9);
        if (0.0 <= local_54 * local_58) {
          local_200 = 0.0;
          if (0.0 <= local_54) {
            local_200 = 1.0;
          }
        }
        else {
          local_200 = local_140 * local_54 + 1.0;
        }
        local_154 = local_200;
        iVar8 = 0x26;
        if (local_28 != 0) {
          iVar8 = 0x28;
        }
        local_158 = GetColorU32(iVar8,1.0);
        iVar8 = 0x27;
        if (local_28 != 0) {
          iVar8 = 0x29;
        }
        local_15c = GetColorU32(iVar8,1.0);
        for (local_160 = 0; uVar6 = (undefined1)uVar7, local_160 < local_124;
            local_160 = local_160 + 1) {
          local_164 = local_148 + local_13c;
          local_168 = (int)((float)local_128 * local_148 + 0.5);
          if (local_168 < 0 || local_44 <= local_168) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("PlotEx","imgui_widgets.cpp",0x1b94,"v1_idx >= 0 && v1_idx < values_count"
                         );
          }
          iVar8 = local_168 + local_48 + 1;
          iVar2 = 0;
          if (local_44 != 0) {
            iVar2 = iVar8 / local_44;
          }
          local_16c = (float)(*local_38)(local_40,iVar8 - iVar2 * local_44);
          fVar9 = local_164;
          fVar10 = (float)ImSaturate((local_16c - local_54) * local_140);
          fVar10 = 1.0 - fVar10;
          ImVec2::ImVec2(&local_174,fVar9,fVar10);
          local_17c.field0_0x0 = (float)ImLerp(&local_c0,&local_b8,&local_150);
          local_17c.field1_0x4 = fVar10;
          if (local_28 != 0) {
            fVar10 = local_154;
            ImVec2::ImVec2(&local_190,local_174.field0_0x0,local_154);
          }
          local_184.field0_0x0 = (float)ImLerp(&local_c0,&local_b8,&local_190);
          local_184.field1_0x4 = fVar10;
          if (local_28 == 0) {
            if (local_120 == local_168) {
              local_22c = local_15c;
            }
            else {
              local_22c = local_158;
            }
            uVar7 = (ulong)local_22c;
            ImDrawList::AddLine(*(ImDrawList **)(local_70 + 0x2a8),&local_17c,&local_184,local_22c,
                                1.0);
          }
          else if (local_28 == 1) {
            if (local_17c.field0_0x0 + 2.0 <= local_184.field0_0x0) {
              local_184.field0_0x0 = local_184.field0_0x0 - 1.0;
            }
            if (local_120 == local_168) {
              local_23c = local_15c;
            }
            else {
              local_23c = local_158;
            }
            uVar7 = (ulong)local_23c;
            ImDrawList::AddRectFilled
                      (*(ImDrawList **)(local_70 + 0x2a8),&local_17c,&local_184,local_23c,0.0,0);
          }
          local_148 = local_164;
        }
      }
      if (local_50 != (char *)0x0) {
        ImVec2::ImVec2(&IStack_198,local_a8.field0_0x0,
                       local_a8.field1_0x4 + *(float *)(local_78 + 0x40));
        pcVar3 = local_50;
        ImVec2::ImVec2(&IStack_1a0,0.5,0.0);
        uVar6 = 0;
        RenderTextClipped(&IStack_198,&local_a0,pcVar3,(char *)0x0,(ImVec2 *)0x0,&IStack_1a0,
                          (ImRect *)0x0);
      }
      if (0.0 < local_84) {
        ImVec2::ImVec2(&local_1a8,local_a0.field0_0x0 + *(float *)(local_78 + 0x54),
                       local_c0.field1_0x4);
        RenderText(local_30,local_1a8,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar6
                  );
      }
      local_24 = local_120;
    }
  }
  else {
    local_24 = -1;
  }
  return local_24;
}


// ===== ImLerp @ 000b5b48 =====

/* ImLerp(ImVec2 const&, ImVec2 const&, ImVec2 const&) */

float ImLerp(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,
                 param_1->field0_0x0 +
                 param_3->field0_0x0 * (param_2->field0_0x0 - param_1->field0_0x0),
                 param_1->field1_0x4 +
                 param_3->field1_0x4 * (param_2->field1_0x4 - param_1->field1_0x4));
  return local_18.field0_0x0;
}


// ===== ImGui::PlotLines @ 000b5bcc =====

/* ImGui::PlotLines(char const*, float const*, int, int, char const*, float, float, ImVec2, int) */

void __thiscall
ImGui::PlotLines(ImGui *this,char *param_1,float *param_2,int param_3,int param_4,char *param_5,
                float param_6,float param_7,ImVec2 param_8,int param_9)

{
  ImGuiPlotArrayGetterData aIStack_58 [20];
  int local_44;
  float local_40;
  float local_3c;
  ulong local_38;
  int local_30;
  undefined4 local_2c;
  char *local_28;
  ImGui *local_20;
  float local_18;
  float local_14;
  
  local_14 = param_8.field1_0x4;
  local_18 = param_8.field0_0x0;
  local_38 = (ulong)(uint)param_4;
  local_2c = SUB84(param_2,0);
  local_44 = (int)param_5;
  local_40 = param_7;
  local_3c = param_6;
  local_30 = param_3;
  local_28 = param_1;
  local_20 = this;
  ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(aIStack_58,(float *)param_1,local_44);
  PlotEx(local_3c,local_40,0,local_20,Plot_ArrayGetter,aIStack_58,local_2c,local_30,local_38,
         &local_18);
  return;
}


// ===== ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData @ 000b5c58 =====

/* ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(float const*, int) */

ImGuiPlotArrayGetterData * __thiscall
ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData
          (ImGuiPlotArrayGetterData *this,float *param_1,int param_2)

{
  ImGuiPlotArrayGetterData(this,param_1,param_2);
  return this;
}


// ===== Plot_ArrayGetter @ 000b5c94 =====

/* Plot_ArrayGetter(void*, int) */

undefined4 Plot_ArrayGetter(void *param_1,int param_2)

{
  return *(undefined4 *)(*(long *)param_1 + (long)param_2 * (long)*(int *)((long)param_1 + 8));
}


// ===== ImGui::PlotLines @ 000b5cd4 =====

/* ImGui::PlotLines(char const*, float (*)(void*, int), void*, int, int, char const*, float, float,
   ImVec2) */

void __thiscall
ImGui::PlotLines(ImGui *this,char *param_1,_func_float_void_ptr_int *param_2,void *param_3,
                int param_4,int param_5,char *param_6,float param_7,float param_8,ImVec2 param_9)

{
  float local_18;
  float local_14;
  
  local_14 = param_9.field1_0x4;
  local_18 = param_9.field0_0x0;
  PlotEx(param_7,param_8,0,this,param_1,param_2,(ulong)param_3 & 0xffffffff,param_4,param_5,
         &local_18);
  return;
}


// ===== ImGui::PlotHistogram @ 000b5d40 =====

/* ImGui::PlotHistogram(char const*, float const*, int, int, char const*, float, float, ImVec2, int)
    */

void __thiscall
ImGui::PlotHistogram
          (ImGui *this,char *param_1,float *param_2,int param_3,int param_4,char *param_5,
          float param_6,float param_7,ImVec2 param_8,int param_9)

{
  ImGuiPlotArrayGetterData aIStack_58 [20];
  int local_44;
  float local_40;
  float local_3c;
  ulong local_38;
  int local_30;
  undefined4 local_2c;
  char *local_28;
  ImGui *local_20;
  float local_18;
  float local_14;
  
  local_14 = param_8.field1_0x4;
  local_18 = param_8.field0_0x0;
  local_38 = (ulong)(uint)param_4;
  local_2c = SUB84(param_2,0);
  local_44 = (int)param_5;
  local_40 = param_7;
  local_3c = param_6;
  local_30 = param_3;
  local_28 = param_1;
  local_20 = this;
  ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(aIStack_58,(float *)param_1,local_44);
  PlotEx(local_3c,local_40,1,local_20,Plot_ArrayGetter,aIStack_58,local_2c,local_30,local_38,
         &local_18);
  return;
}


// ===== ImGui::PlotHistogram @ 000b5dcc =====

/* ImGui::PlotHistogram(char const*, float (*)(void*, int), void*, int, int, char const*, float,
   float, ImVec2) */

void __thiscall
ImGui::PlotHistogram
          (ImGui *this,char *param_1,_func_float_void_ptr_int *param_2,void *param_3,int param_4,
          int param_5,char *param_6,float param_7,float param_8,ImVec2 param_9)

{
  float local_18;
  float local_14;
  
  local_14 = param_9.field1_0x4;
  local_18 = param_9.field0_0x0;
  PlotEx(param_7,param_8,1,this,param_1,param_2,(ulong)param_3 & 0xffffffff,param_4,param_5,
         &local_18);
  return;
}


// ===== ImGui::Value @ 000b5e38 =====

/* ImGui::Value(char const*, bool) */

void ImGui::Value(char *param_1,bool param_2)

{
  Text("%s: %s");
  return;
}


// ===== ImGui::Value @ 000b5e94 =====

/* ImGui::Value(char const*, int) */

void ImGui::Value(char *param_1,int param_2)

{
  Text("%s: %d");
  return;
}


// ===== ImGui::Value @ 000b5ed4 =====

/* ImGui::Value(char const*, unsigned int) */

void ImGui::Value(char *param_1,uint param_2)

{
  Text("%s: %d");
  return;
}


// ===== ImGui::Value @ 000b5f14 =====

/* ImGui::Value(char const*, float, char const*) */

void ImGui::Value(char *param_1,float param_2,char *param_3)

{
  char acStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_3 == (char *)0x0) {
    Text("%s: %.3f");
  }
  else {
    ImFormatString(acStack_58,0x40,"%%s: %s");
    Text(acStack_58);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return;
}


// ===== ImGuiMenuColumns::Update @ 000b5fe4 =====

/* ImGuiMenuColumns::Update(float, bool) */

void __thiscall ImGuiMenuColumns::Update(ImGuiMenuColumns *this,float param_1,bool param_2)

{
  if (param_2) {
    *(undefined8 *)(this + 0x12) = 0;
  }
  *(short *)(this + 8) = (short)(int)param_1;
  CalcNextTotalWidth(this,true);
  *(undefined8 *)(this + 0x12) = 0;
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = 0;
  return;
}


// ===== ImGuiMenuColumns::CalcNextTotalWidth @ 000b6058 =====

/* ImGuiMenuColumns::CalcNextTotalWidth(bool) */

void __thiscall ImGuiMenuColumns::CalcNextTotalWidth(ImGuiMenuColumns *this,bool param_1)

{
  short sVar1;
  bool bVar2;
  int local_14;
  ushort local_c;
  
  local_c = 0;
  bVar2 = false;
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    sVar1 = *(short *)(this + (long)local_14 * 2 + 0x12);
    if ((bVar2) && (sVar1 != 0)) {
      local_c = local_c + *(short *)(this + 8);
    }
    bVar2 = bVar2 || sVar1 != 0;
    if (param_1) {
      if (local_14 == 1) {
        *(ushort *)(this + 0xc) = local_c;
      }
      if (local_14 == 2) {
        *(ushort *)(this + 0xe) = local_c;
      }
      if (local_14 == 3) {
        *(ushort *)(this + 0x10) = local_c;
      }
    }
    local_c = local_c + sVar1;
  }
  *(uint *)(this + 4) = (uint)local_c;
  return;
}


// ===== ImGuiMenuColumns::DeclColumns @ 000b61a4 =====

/* ImGuiMenuColumns::DeclColumns(float, float, float, float) */

float __thiscall
ImGuiMenuColumns::DeclColumns
          (ImGuiMenuColumns *this,float param_1,float param_2,float param_3,float param_4)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = ImMax<unsigned_short>(*(ushort *)(this + 0x12),(ushort)(int)param_1);
  *(ushort *)(this + 0x12) = uVar1;
  uVar1 = ImMax<unsigned_short>(*(ushort *)(this + 0x14),(ushort)(int)param_2);
  *(ushort *)(this + 0x14) = uVar1;
  uVar1 = ImMax<unsigned_short>(*(ushort *)(this + 0x16),(ushort)(int)param_3);
  *(ushort *)(this + 0x16) = uVar1;
  uVar1 = ImMax<unsigned_short>(*(ushort *)(this + 0x18),(ushort)(int)param_4);
  *(ushort *)(this + 0x18) = uVar1;
  CalcNextTotalWidth(this,false);
  uVar2 = ImMax<unsigned_int>(*(uint *)this,*(uint *)(this + 4));
  return (float)uVar2;
}


// ===== ImMax<unsigned_short> @ 000b626c =====

/* unsigned short ImMax<unsigned short>(unsigned short, unsigned short) */

ushort ImMax<unsigned_short>(ushort param_1,ushort param_2)

{
  if (param_2 <= param_1) {
    param_2 = param_1;
  }
  return param_2;
}


// ===== ImMax<unsigned_int> @ 000b62b4 =====

/* unsigned int ImMax<unsigned int>(unsigned int, unsigned int) */

uint ImMax<unsigned_int>(uint param_1,uint param_2)

{
  uint local_c;
  
  local_c = param_2;
  if (param_2 <= param_1) {
    local_c = param_1;
  }
  return local_c;
}


// ===== ImGui::BeginMenuBar @ 000b62f8 =====

/* ImGui::BeginMenuBar() */

undefined1 ImGui::BeginMenuBar(void)

{
  float fVar1;
  float fVar2;
  float in_s1;
  float fVar3;
  float in_s2;
  float fVar4;
  float in_s3;
  ImVec2 local_48;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  float local_30;
  float local_2c;
  float local_24;
  long local_20;
  undefined1 local_11;
  
  local_20 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_20 + 0xc3) & 1) == 0) {
    if ((*(uint *)(local_20 + 0x14) >> 10 & 1) == 0) {
      local_11 = 0;
    }
    else {
      if ((*(byte *)(local_20 + 0x173) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("BeginMenuBar","imgui_widgets.cpp",0x1c45,"!window->DC.MenuBarAppending");
      }
      BeginGroup();
      PushID("##menubar");
      fVar1 = (float)ImGuiWindow::MenuBarRect();
      fVar3 = *(float *)(local_20 + 100);
      fVar4 = *(float *)(local_20 + 100);
      local_30 = fVar1;
      local_2c = in_s1;
      local_24 = in_s3;
      fVar2 = ImMax<float>(*(float *)(local_20 + 0x60),*(float *)(local_20 + 100));
      fVar2 = ImMax<float>(fVar1,in_s2 - fVar2);
      ImRect::ImRect((ImRect *)&IStack_40,(float)(int)(fVar1 + fVar3 + 0.5),
                     (float)(int)(in_s1 + fVar4 + 0.5),(float)(int)(fVar2 + 0.5),
                     (float)(int)(local_24 + 0.5));
      ImRect::ClipWith((ImRect *)&IStack_40);
      PushClipRect(&IStack_40,&IStack_38,false);
      ImVec2::ImVec2(&local_48,local_30 + *(float *)(local_20 + 0x174),
                     local_2c + *(float *)(local_20 + 0x178));
      *(ImVec2 *)(local_20 + 0x128) = local_48;
      *(undefined8 *)(local_20 + 0x110) = *(undefined8 *)(local_20 + 0x128);
      *(undefined4 *)(local_20 + 0x1c4) = 0;
      *(undefined1 *)(local_20 + 0x150) = 0;
      *(undefined4 *)(local_20 + 0x168) = 1;
      *(undefined1 *)(local_20 + 0x173) = 1;
      AlignTextToFramePadding();
      local_11 = 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::EndMenuBar @ 000b6528 =====

/* ImGui::EndMenuBar() */

void ImGui::EndMenuBar(void)

{
  bool bVar1;
  ImGuiWindow *pIVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  long local_28;
  
  pIVar2 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  lVar4 = _GImGui;
  if (((byte)pIVar2[0xc3] & 1) == 0) {
    uVar3 = NavMoveRequestButNoResultYet();
    if (((uVar3 & 1) != 0) &&
       (((*(int *)(lVar4 + 0x4ba8) == 0 || (*(int *)(lVar4 + 0x4ba8) == 1)) &&
        ((*(uint *)(*(long *)(&DAT_00004b08 + lVar4) + 0x14) >> 0x1c & 1) != 0)))) {
      local_28 = *(long *)(&DAT_00004b08 + lVar4);
      while( true ) {
        bVar1 = false;
        if (*(long *)(local_28 + 0x378) != 0) {
          bVar1 = (*(uint *)(*(long *)(local_28 + 0x378) + 0x14) & 0x10000000) != 0;
        }
        if (!bVar1) break;
        local_28 = *(long *)(local_28 + 0x378);
      }
      if (((*(ImGuiWindow **)(local_28 + 0x378) == pIVar2) && (*(int *)(local_28 + 0x1c8) == 0)) &&
         ((*(uint *)(lVar4 + 0x4b9c) >> 7 & 1) == 0)) {
        if (((uint)(int)*(short *)(pIVar2 + 0x16e) >> 1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("EndMenuBar","imgui_widgets.cpp",0x1c6d,
                        "window->DC.NavLayersActiveMaskNext & (1 << layer)");
        }
        FocusWindow(pIVar2,0);
        SetNavID(*(undefined4 *)(pIVar2 + 0x3b4),1,0,pIVar2 + 0x3c8);
        *(undefined1 *)(lVar4 + 0x4b52) = 1;
        *(undefined1 *)(lVar4 + 0x4b51) = 1;
        *(undefined1 *)(lVar4 + 0x4b53) = 1;
        NavMoveRequestForward
                  (*(int *)(lVar4 + 0x4ba8),*(int *)(lVar4 + 0x4bb0),*(int *)(lVar4 + 0x4b9c),
                   *(int *)(lVar4 + 0x4ba0));
      }
    }
    if ((*(uint *)(pIVar2 + 0x14) >> 10 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndMenuBar","imgui_widgets.cpp",0x1c77,
                    "window->Flags & ImGuiWindowFlags_MenuBar");
    }
    if (((byte)pIVar2[0x173] & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndMenuBar","imgui_widgets.cpp",0x1c78,"window->DC.MenuBarAppending");
    }
    PopClipRect();
    PopID();
    *(float *)(pIVar2 + 0x174) = *(float *)(pIVar2 + 0x110) - *(float *)(pIVar2 + 0x28);
    lVar4 = ImVector<ImGuiGroupData>::back();
    *(undefined1 *)(lVar4 + 0x37) = 0;
    uVar5 = *(undefined8 *)(lVar4 + 0xc);
    fVar6 = ImMax<float>(*(float *)(pIVar2 + 0x130),
                         *(float *)(pIVar2 + 0x128) - *(float *)(pIVar2 + 0x8c));
    *(float *)(pIVar2 + 0x130) = fVar6;
    EndGroup();
    *(undefined4 *)(pIVar2 + 0x1c4) = 1;
    pIVar2[0x150] = (ImGuiWindow)0x0;
    *(undefined4 *)(pIVar2 + 0x168) = 0;
    pIVar2[0x173] = (ImGuiWindow)0x0;
    *(undefined8 *)(pIVar2 + 0x128) = uVar5;
  }
  return;
}


// ===== ImGui::BeginViewportSideBar @ 000b6840 =====

/* ImGui::BeginViewportSideBar(char const*, ImGuiViewport*, int, float, int) */

byte ImGui::BeginViewportSideBar
               (char *param_1,ImGuiViewport *param_2,int param_3,float param_4,int param_5)

{
  byte bVar1;
  float *pfVar2;
  float fVar3;
  float in_s1;
  ImGuiViewport *local_88;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  ImVec2 local_68;
  ImVec2 local_60;
  uint local_54;
  float local_50;
  undefined1 local_48 [8];
  ImGuiViewport *local_40;
  long local_38;
  uint local_2c;
  float local_28;
  int local_24;
  ImGuiViewport *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (param_3 == -1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BeginViewportSideBar","imgui_widgets.cpp",0x1c8f,"dir != ImGuiDir_None");
  }
  local_38 = FindWindowByName(param_1);
  if ((local_38 == 0) || (*(short *)(local_38 + 0xcc) == 0)) {
    if (local_20 == (ImGuiViewport *)0x0) {
      local_88 = (ImGuiViewport *)GetMainViewport();
    }
    else {
      local_88 = local_20;
    }
    local_40 = local_88;
    local_50 = (float)ImGuiViewportP::GetBuildWorkRect();
    local_54 = (uint)(local_24 == 2 || local_24 == 3);
    local_60.field1_0x4 = in_s1;
    local_60.field0_0x0 = local_50;
    if ((local_24 == 1) || (local_24 == 3)) {
      pfVar2 = (float *)ImVec2::operator[]((ulong)local_48);
      fVar3 = *pfVar2 - local_28;
      in_s1 = local_28;
      pfVar2 = (float *)ImVec2::operator[]((ulong)&local_60);
      *pfVar2 = fVar3;
    }
    local_68.field0_0x0 = (float)ImRect::GetSize();
    fVar3 = local_28;
    local_68.field1_0x4 = in_s1;
    pfVar2 = (float *)ImVec2::operator[]((ulong)&local_68);
    *pfVar2 = fVar3;
    ImVec2::ImVec2(&IStack_70,0.0,0.0);
    SetNextWindowPos(&local_60,0,&IStack_70);
    SetNextWindowSize(&local_68,0);
    fVar3 = local_28;
    if ((local_24 == 2) || (local_24 == 0)) {
      pfVar2 = (float *)ImVec2::operator[]((ulong)(local_40 + 0xb8));
      *pfVar2 = *pfVar2 + fVar3;
    }
    else if ((local_24 == 3) || (local_24 == 1)) {
      pfVar2 = (float *)ImVec2::operator[]((ulong)(local_40 + 0xc0));
      *pfVar2 = *pfVar2 - fVar3;
    }
  }
  local_2c = local_2c | 7;
  PushStyleVar(3,0.0);
  ImVec2::ImVec2(&IStack_78,0.0,0.0);
  PushStyleVar(5,&IStack_78);
  bVar1 = Begin(local_18,(bool *)0x0,local_2c);
  PopStyleVar(2);
  return bVar1 & 1;
}


// ===== ImGuiViewportP::GetBuildWorkRect @ 000b6b10 =====

/* ImGuiViewportP::GetBuildWorkRect() const */

undefined4 ImGuiViewportP::GetBuildWorkRect(void)

{
  ImVec2 *in_x0;
  float fVar1;
  float fVar2;
  float in_s1;
  float fVar3;
  undefined4 local_20 [4];
  
  fVar1 = (float)::ImGuiViewportP::CalcWorkRectPos(in_x0);
  fVar3 = in_s1;
  fVar2 = (float)::ImGuiViewportP::CalcWorkRectSize(in_x0,in_x0 + 0x17);
  ImRect::ImRect((ImRect *)local_20,fVar1,in_s1,fVar1 + fVar2,in_s1 + fVar3);
  return local_20[0];
}


// ===== ImGui::BeginMainMenuBar @ 000b6ba0 =====

/* ImGui::BeginMainMenuBar() */

byte ImGui::BeginMainMenuBar(void)

{
  float fVar1;
  float fVar2;
  ImVec2 local_3c;
  byte local_31;
  float local_30;
  int local_2c;
  ImVec2 local_28;
  ImGuiViewport *local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = (ImGuiViewport *)GetMainViewport();
  fVar1 = *(float *)(&DAT_000039bc + local_18);
  fVar2 = ImMax<float>(*(float *)(&DAT_000039c0 + local_18) - *(float *)(&DAT_00003930 + local_18),
                       0.0);
  ImVec2::ImVec2(&local_28,fVar1,fVar2);
  *(ImVec2 *)(local_18 + 0x4a4c) = local_28;
  local_2c = 0x508;
  local_30 = (float)GetFrameHeight();
  local_31 = BeginViewportSideBar("##MainMenuBar",local_20,2,local_30,local_2c);
  ImVec2::ImVec2(&local_3c,0.0,0.0);
  *(ImVec2 *)(local_18 + 0x4a4c) = local_3c;
  if ((local_31 & 1) == 0) {
    End();
  }
  else {
    BeginMenuBar();
  }
  return local_31 & 1;
}


// ===== ImGui::EndMainMenuBar @ 000b6c90 =====

/* ImGui::EndMainMenuBar() */

void ImGui::EndMainMenuBar(void)

{
  EndMenuBar();
  if (((*(long *)(_GImGui + 0x4008) == *(long *)(&DAT_00004b08 + _GImGui)) &&
      (*(int *)(_GImGui + 0x4b40) == 0)) && ((*(byte *)(_GImGui + 0x4b54) & 1) == 0)) {
    FocusTopMostWindowUnderOne
              (*(ImGuiWindow **)(&DAT_00004b08 + _GImGui),(ImGuiWindow *)0x0,(ImGuiViewport *)0x0,3)
    ;
  }
  End();
  return;
}


// ===== ImGui::BeginMenuEx @ 000b6d24 =====

/* ImGui::BeginMenuEx(char const*, char const*, bool) */

byte ImGui::BeginMenuEx(char *param_1,char *param_2,bool param_3)

{
  ImVec2 IVar1;
  ImVec2 IVar2;
  byte bVar3;
  ulong uVar4;
  ImDrawList *pIVar5;
  int iVar6;
  ImVec2 *pIVar7;
  ImGui *this;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_s1;
  float fVar11;
  long local_240;
  long local_238;
  float local_1f0;
  ImVec2 IStack_1c0;
  undefined1 auStack_1b8 [76];
  float local_16c;
  ImVec2 local_168;
  ImVec2 local_160;
  ImVec2 local_158;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  long local_138;
  long local_130;
  byte local_124;
  byte local_123;
  byte local_122;
  byte local_121;
  ImVec2 IStack_120;
  float local_118;
  float local_114;
  ImVec2 IStack_110;
  float local_108;
  float local_104;
  ImVec2 local_100;
  ImVec2 IStack_f8;
  ImVec2 local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  ImVec2 local_c8;
  ImVec2 local_c0;
  ImVec2 IStack_b4;
  ImVec2 local_ac;
  float local_a4;
  ImVec2 IStack_a0;
  ImVec2 local_98;
  undefined4 local_90;
  byte local_89;
  ImGuiWindow *local_88;
  ImVec2 local_80;
  ImVec2 local_78;
  byte local_6d;
  float local_6c;
  float local_68;
  int local_64;
  byte local_5d;
  uint local_5c;
  undefined *local_58;
  long local_50;
  ImGuiWindow *local_48;
  byte local_39;
  ImGui *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_39 = param_3;
  local_38 = (ImGui *)param_2;
  local_30 = (ImGui *)param_1;
  local_48 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_48[0xc3] & 1) == 0) {
    local_50 = _GImGui;
    local_58 = &DAT_000038f0 + _GImGui;
    local_5c = ImGuiWindow::GetID(local_48,(char *)local_30,(char *)0x0);
    local_5d = IsPopupOpen(local_5c,0);
    local_64 = 0x10020145;
    if ((*(uint *)(local_48 + 0x14) >> 0x1c & 1) != 0) {
      local_64 = 0x11020145;
    }
    uVar4 = ImVector<unsigned_int>::contains((uint *)(local_50 + 0x5e90));
    if ((uVar4 & 1) == 0) {
      ImVector<unsigned_int>::push_back((uint *)(local_50 + 0x5e90));
      local_6c = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
      local_68 = in_s1;
      local_6d = IsRootOfOpenMenuSet();
      if ((local_6d & 1) != 0) {
        PushItemFlag(0x100,true);
      }
      ImVec2::ImVec2(&local_78);
      local_80 = *(ImVec2 *)(local_48 + 0x110);
      PushID((char *)local_30);
      if ((local_39 & 1) == 0) {
        BeginDisabled(true);
      }
      local_88 = local_48 + 0x17c;
      local_90 = 0x8500001;
      if (*(int *)(local_48 + 0x1c4) == 0) {
        fVar8 = local_80.field0_0x0 - 1.0;
        fVar11 = *(float *)(local_58 + 0x4c);
        fVar9 = local_80.field1_0x4 - *(float *)(local_58 + 0x40);
        fVar10 = (float)ImGuiWindow::MenuBarHeight();
        ImVec2::ImVec2(&local_98,fVar8 - (float)(int)(fVar11 * 0.5),fVar9 + fVar10);
        local_78 = local_98;
        *(float *)(local_48 + 0x110) =
             *(float *)(local_48 + 0x110) + (float)(int)(*(float *)(local_58 + 0x4c) * 0.5);
        ImVec2::ImVec2(&IStack_a0,*(float *)(local_58 + 0x4c) * 2.0,*(float *)(local_58 + 0x50));
        PushStyleVar(0xe,&IStack_a0);
        local_a4 = local_6c;
        ImVec2::ImVec2(&local_ac,*(float *)(local_48 + 0x110) + (float)*(ushort *)(local_88 + 0xc),
                       *(float *)(local_48 + 0x114) + *(float *)(local_48 + 0x148));
        bVar3 = local_5d;
        pIVar7 = &IStack_b4;
        ImVec2::ImVec2(pIVar7,local_a4,local_68);
        local_89 = Selectable("",(bool)(bVar3 & 1),0x8500001,pIVar7);
        local_c0 = local_ac;
        RenderText(local_30,local_ac,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),
                   SUB81(pIVar7,0));
        PopStyleVar(1);
        *(float *)(local_48 + 0x110) =
             *(float *)(local_48 + 0x110) + (float)(int)(*(float *)(local_58 + 0x4c) * -0.5);
      }
      else {
        fVar8 = local_80.field1_0x4 - *(float *)(local_58 + 0xc);
        ImVec2::ImVec2(&local_c8,local_80.field0_0x0,fVar8);
        local_78 = local_c8;
        if ((local_38 == (ImGui *)0x0) || (*local_38 == (ImGui)0x0)) {
          local_1f0 = 0.0;
        }
        else {
          local_1f0 = (float)CalcTextSize((char *)local_38,(char *)0x0,false,-1.0);
          local_d4 = local_1f0;
          local_d0 = fVar8;
        }
        local_cc = local_1f0;
        local_d8 = (float)(int)(*(float *)(&DAT_00003d40 + local_50) * 1.2);
        fVar8 = local_6c;
        local_dc = (float)ImGuiMenuColumns::DeclColumns
                                    ((ImGuiMenuColumns *)(local_48 + 0x17c),local_1f0,local_6c,0.0,
                                     local_d8);
        local_e8 = (float)GetContentRegionAvail();
        local_e4 = fVar8;
        local_e0 = ImMax<float>(0.0,local_e8 - local_dc);
        ImVec2::ImVec2(&local_f0,*(float *)(local_48 + 0x110) + (float)*(ushort *)(local_88 + 0xc),
                       *(float *)(local_48 + 0x114) + *(float *)(local_48 + 0x148));
        bVar3 = local_5d;
        pIVar7 = &IStack_f8;
        ImVec2::ImVec2(pIVar7,local_dc,local_68);
        local_89 = Selectable("",(bool)(bVar3 & 1),0x9500001,pIVar7);
        iVar6 = (int)pIVar7;
        local_100 = local_f0;
        RenderText(local_30,local_f0,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),
                   SUB81(pIVar7,0));
        if (0.0 < local_cc) {
          fVar8 = 0.0;
          ImVec2::ImVec2(&IStack_110,(float)*(ushort *)(local_88 + 10),0.0);
          local_108 = (float)operator+(&local_80,&IStack_110);
          IVar2.field1_0x4 = fVar8;
          IVar2.field0_0x0 = local_108;
          local_104 = fVar8;
          RenderText(local_38,IVar2,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),
                     SUB41(iVar6,0));
        }
        this = *(ImGui **)(local_48 + 0x2a8);
        fVar8 = 0.0;
        ImVec2::ImVec2(&IStack_120,
                       (float)*(ushort *)(local_88 + 0x10) + local_e0 +
                       *(float *)(&DAT_00003d40 + local_50) * 0.3,0.0);
        local_118 = (float)operator+(&local_80,&IStack_120);
        local_114 = fVar8;
        pIVar5 = (ImDrawList *)GetColorU32(0,1.0);
        IVar1.field1_0x4 = local_114;
        IVar1.field0_0x0 = local_118;
        RenderArrow(this,pIVar5,IVar1,1,iVar6,1.0);
      }
      if ((local_39 & 1) == 0) {
        EndDisabled();
      }
      local_121 = 0;
      if ((*(uint *)(ValidatePointer + local_50) == local_5c) &&
         (local_121 = 0, (local_39 & 1) != 0)) {
        local_121 = *(byte *)(local_50 + 0x4b53) ^ 1;
      }
      local_121 = local_121 & 1;
      if ((local_6d & 1) != 0) {
        PopItemFlag();
      }
      local_122 = 0;
      local_123 = 0;
      if (*(int *)(local_48 + 0x1c4) == 1) {
        local_124 = 0;
        if (*(int *)(&DAT_00004ad0 + local_50) < *(int *)(local_50 + 0x4ac0)) {
          local_238 = ImVector<ImGuiPopupData>::operator[]((int)local_50 + 0x4ac0);
        }
        else {
          local_238 = 0;
        }
        local_130 = local_238;
        if (((local_238 == 0) || (*(long *)(local_238 + 8) == 0)) ||
           (*(ImGuiWindow **)(*(long *)(local_238 + 8) + 0x378) != local_48)) {
          local_240 = 0;
        }
        else {
          local_240 = *(long *)(local_238 + 8);
        }
        local_138 = local_240;
        if ((*(ImGuiWindow **)(local_50 + 0x4010) == local_48) && (local_240 != 0)) {
          local_13c = *(float *)(&DAT_00003d40 + local_50);
          fVar9 = *(float *)(local_48 + 0x28);
          fVar10 = *(float *)(local_240 + 0x28);
          local_140 = 1.0;
          fVar8 = -1.0;
          if (fVar10 <= fVar9) {
            local_140 = -1.0;
          }
          local_150 = ImGuiWindow::Rect();
          local_14c = fVar8;
          local_148 = fVar9;
          local_144 = fVar10;
          local_158.field0_0x0 =
               (float)operator-((ImVec2 *)(local_50 + 0xe48),(ImVec2 *)(local_50 + 0xe8));
          local_158.field1_0x4 = fVar8;
          if (local_140 <= 0.0) {
            local_160.field0_0x0 = (float)ImRect::GetTR();
          }
          else {
            local_160.field0_0x0 = (float)ImRect::GetTL();
          }
          local_160.field1_0x4 = fVar8;
          if (local_140 <= 0.0) {
            local_168.field0_0x0 = (float)ImRect::GetBR();
            local_168.field1_0x4 = fVar8;
          }
          else {
            local_168.field0_0x0 = (float)ImRect::GetBL();
            local_168.field1_0x4 = fVar8;
          }
          local_16c = ImClamp<float>(ABS(local_158.field0_0x0 - local_160.field0_0x0) * 0.3,
                                     local_13c * 0.5,local_13c * 2.5);
          fVar8 = local_158.field1_0x4;
          local_158.field0_0x0 = local_158.field0_0x0 + local_140 * -0.5;
          local_160.field0_0x0 = local_160.field0_0x0 + local_13c * local_140;
          local_168.field0_0x0 = local_168.field0_0x0 + local_13c * local_140;
          local_160.field1_0x4 =
               ImMax<float>((local_160.field1_0x4 - local_16c) - local_158.field1_0x4,
                            -(local_13c * 8.0));
          fVar9 = local_158.field1_0x4;
          local_160.field1_0x4 = fVar8 + local_160.field1_0x4;
          local_168.field1_0x4 =
               ImMin<float>((local_168.field1_0x4 + local_16c) - local_158.field1_0x4,
                            local_13c * 8.0);
          local_168.field1_0x4 = fVar9 + local_168.field1_0x4;
          local_124 = ImTriangleContainsPoint
                                (&local_158,&local_160,&local_168,(ImVec2 *)(local_50 + 0xe48));
        }
        if ((((local_5d & 1) != 0) && ((local_121 & 1) == 0)) &&
           ((*(ImGuiWindow **)(local_50 + 0x4010) == local_48 &&
            ((((local_124 & 1) == 0 && ((*(byte *)(local_50 + 0x4b53) & 1) == 0)) &&
             (*(int *)(local_50 + 0x406c) == 0)))))) {
          local_123 = 1;
        }
        if (((local_5d & 1) == 0) && ((local_89 & 1) != 0)) {
          local_122 = 1;
        }
        else if (((local_5d & 1) == 0) && (((local_121 & 1) != 0 && ((local_124 & 1) == 0)))) {
          local_122 = 1;
        }
        else if (((local_5d & 1) == 0) &&
                ((((local_121 & 1) != 0 && (0.3 <= *(float *)(local_50 + 0x4064))) &&
                 (0.3 <= *(float *)(local_50 + 0x4ebc))))) {
          local_122 = 1;
        }
        if ((*(uint *)(&DAT_00004b10 + local_50) == local_5c) && (*(int *)(local_50 + 0x4ba8) == 1))
        {
          local_122 = 1;
          NavMoveRequestCancel();
        }
      }
      else if ((((local_5d & 1) == 0) || ((local_89 & 1) == 0)) || ((local_6d & 1) == 0)) {
        if (((local_89 & 1) == 0) &&
           ((((local_121 & 1) == 0 || ((local_6d & 1) == 0)) || ((local_5d & 1) != 0)))) {
          if ((*(uint *)(&DAT_00004b10 + local_50) == local_5c) &&
             (*(int *)(local_50 + 0x4ba8) == 3)) {
            local_122 = 1;
            NavMoveRequestCancel();
          }
        }
        else {
          local_122 = 1;
        }
      }
      else {
        local_123 = 1;
        local_5d = 0;
        local_122 = 0;
      }
      if ((local_39 & 1) == 0) {
        local_123 = 1;
      }
      if (((local_123 & 1) != 0) && (uVar4 = IsPopupOpen(local_5c,0), (uVar4 & 1) != 0)) {
        ClosePopupToLevel(*(int *)(&DAT_00004ad0 + local_50),true);
      }
      PopID();
      if ((((local_122 & 1) == 0) || ((local_5d & 1) != 0)) ||
         (*(int *)(local_50 + 0x4ac0) <= *(int *)(&DAT_00004ad0 + local_50))) {
        if ((local_122 & 1) != 0) {
          local_5d = 1;
          OpenPopup((char *)local_30,0);
        }
      }
      else {
        OpenPopup((char *)local_30,0);
      }
      if ((local_5d & 1) == 0) {
        ImGuiNextWindowData::ClearFlags();
      }
      else {
        _memcpy(auStack_1b8,(void *)(local_50 + 0x4998),0x4c);
        ImVec2::ImVec2(&IStack_1c0,0.0,0.0);
        SetNextWindowPos(&local_78,1,&IStack_1c0);
        PushStyleVar(7,*(float *)(local_58 + 0x34));
        local_5d = BeginPopupEx(local_5c,local_64);
        PopStyleVar(1);
        if (((local_5d & 1) != 0) &&
           (_memcpy((void *)(local_50 + 0x4998),auStack_1b8,0x4c),
           *(ImGuiWindow **)(local_50 + 0x4010) == local_48)) {
          *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 0x80;
        }
      }
      local_21 = local_5d & 1;
    }
    else {
      if ((local_5d & 1) == 0) {
        ImGuiNextWindowData::ClearFlags();
      }
      else {
        local_5d = BeginPopupEx(local_5c,local_64);
      }
      local_21 = local_5d & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImVector<unsigned_int>::contains @ 000b7ad0 =====

/* ImVector<unsigned int>::contains(unsigned int const&) const */

undefined1 __thiscall ImVector<unsigned_int>::contains(ImVector<unsigned_int> *this,uint *param_1)

{
  uint uVar1;
  uint *local_20;
  
  local_20 = *(uint **)(this + 8);
  do {
    if ((uint *)(*(long *)(this + 8) + (long)*(int *)this * 4) <= local_20) {
      return 0;
    }
    uVar1 = *local_20;
    local_20 = local_20 + 1;
  } while (uVar1 != *param_1);
  return 1;
}


// ===== IsRootOfOpenMenuSet @ 000b7b70 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* IsRootOfOpenMenuSet() */

byte IsRootOfOpenMenuSet(void)

{
  long lVar1;
  ImGuiWindow *pIVar2;
  byte local_34;
  byte local_11;
  
  pIVar2 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if ((*(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0)) &&
     ((*(uint *)(pIVar2 + 0x14) >> 0x1c & 1) == 0)) {
    lVar1 = ImVector<ImGuiPopupData>::operator[]((int)_GImGui + 0x4ac0);
    if (*(int *)(pIVar2 + 0x168) == *(int *)(lVar1 + 0x18)) {
      local_34 = 0;
      if ((*(long *)(lVar1 + 8) != 0) &&
         (local_34 = 0, (*(uint *)(*(long *)(lVar1 + 8) + 0x14) >> 0x1c & 1) != 0)) {
        local_34 = ImGui::IsWindowChildOf(*(ImGuiWindow **)(lVar1 + 8),pIVar2,true);
      }
      local_11 = local_34 & 1;
    }
    else {
      local_11 = 0;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImRect::GetTL @ 000b7cac =====

/* ImRect::GetTL() const */

undefined4 __thiscall ImRect::GetTL(ImRect *this)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)this;
  return local_8;
}


// ===== ImRect::GetTR @ 000b7cd0 =====

/* ImRect::GetTR() const */

float __thiscall ImRect::GetTR(ImRect *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,*(float *)(this + 8),*(float *)(this + 4));
  return local_18.field0_0x0;
}


// ===== ImGui::BeginMenu @ 000b7d08 =====

/* ImGui::BeginMenu(char const*, bool) */

void ImGui::BeginMenu(char *param_1,bool param_2)

{
  BeginMenuEx(param_1,(char *)0x0,param_2);
  return;
}


// ===== ImGui::EndMenu @ 000b7d3c =====

/* ImGui::EndMenu() */

void ImGui::EndMenu(void)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = _GImGui;
  lVar3 = *(long *)(_GImGui + 0x4008);
  if ((*(uint *)(lVar3 + 0x14) >> 0x1a & 1) != 0) {
    lVar4 = *(long *)(lVar3 + 0x378);
    if ((((*(short *)(lVar3 + 0xcc) == *(short *)(lVar3 + 0xce)) &&
         (*(int *)(_GImGui + 0x4ba8) == 0)) &&
        (uVar2 = NavMoveRequestButNoResultYet(), (uVar2 & 1) != 0)) &&
       (((*(long *)(&DAT_00004b08 + lVar1) != 0 &&
         (*(long *)(*(long *)(&DAT_00004b08 + lVar1) + 0x3a0) == lVar3)) &&
        (*(int *)(lVar4 + 0x1c4) == 1)))) {
      ClosePopupToLevel(*(int *)(&DAT_00004ad0 + lVar1) + -1,true);
      NavMoveRequestCancel();
    }
    EndPopup();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("EndMenu","imgui_widgets.cpp",0x1dbc,"window->Flags & ImGuiWindowFlags_Popup");
}


// ===== ImGui::MenuItemEx @ 000b7e5c =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::MenuItemEx(char const*, char const*, char const*, bool, bool) */

byte ImGui::MenuItemEx(char *param_1,char *param_2,char *param_3,bool param_4,bool param_5)

{
  ImVec2 IVar1;
  ImVec2 IVar2;
  ImVec2 IVar3;
  ImVec2 IVar4;
  byte bVar5;
  ImDrawList *pIVar6;
  uint uVar7;
  undefined1 uVar8;
  ImVec2 *pIVar9;
  ImGui *this;
  float in_s1;
  float fVar10;
  float local_150;
  float local_14c;
  ImVec2 IStack_11c;
  float local_114;
  float local_110;
  ImVec2 IStack_10c;
  float local_104;
  float local_100;
  ImVec2 IStack_fc;
  float local_f4;
  float local_f0;
  ImVec2 IStack_ec;
  float local_e4;
  float local_e0;
  ImVec2 IStack_dc;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_ac;
  ImVec2 local_a8;
  ImVec2 IStack_9c;
  ImVec2 IStack_94;
  ImVec2 local_8c;
  float local_84;
  long local_80;
  undefined4 local_78;
  byte local_72;
  byte local_71;
  float local_70;
  float local_6c;
  ImVec2 local_68;
  undefined *local_60;
  long local_58;
  long local_50;
  byte local_42;
  byte local_41;
  ImGui *local_40;
  ImGui *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_42 = param_5;
  local_41 = param_4;
  local_40 = (ImGui *)param_3;
  local_38 = (ImGui *)param_2;
  local_30 = (ImGui *)param_1;
  local_50 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_50 + 0xc3) & 1) == 0) {
    local_58 = _GImGui;
    local_60 = &DAT_000038f0 + _GImGui;
    local_68 = *(ImVec2 *)(local_50 + 0x110);
    local_70 = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
    local_6c = in_s1;
    local_71 = IsRootOfOpenMenuSet();
    if ((local_71 & 1) != 0) {
      PushItemFlag(0x100,true);
    }
    PushID((char *)local_30);
    if ((local_42 & 1) == 0) {
      BeginDisabled(true);
    }
    local_78 = 0xa800000;
    local_80 = local_50 + 0x17c;
    if (*(int *)(local_50 + 0x1c4) == 0) {
      local_84 = local_70;
      *(float *)(local_50 + 0x110) =
           *(float *)(local_50 + 0x110) + (float)(int)(*(float *)(local_60 + 0x4c) * 0.5);
      ImVec2::ImVec2(&local_8c,*(float *)(local_50 + 0x110) + (float)*(ushort *)(local_50 + 0x188),
                     *(float *)(local_50 + 0x114) + *(float *)(local_50 + 0x148));
      ImVec2::ImVec2(&IStack_94,*(float *)(local_60 + 0x4c) * 2.0,*(float *)(local_60 + 0x50));
      PushStyleVar(0xe,&IStack_94);
      bVar5 = local_41;
      pIVar9 = &IStack_9c;
      ImVec2::ImVec2(pIVar9,local_84,0.0);
      local_72 = Selectable("",(bool)(bVar5 & 1),0xa800000,pIVar9);
      uVar8 = SUB81(pIVar9,0);
      PopStyleVar(1);
      if ((*(uint *)(local_58 + 0x49a0) >> 8 & 1) != 0) {
        local_a8 = local_8c;
        RenderText(local_30,local_8c,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar8)
        ;
      }
      *(float *)(local_50 + 0x110) =
           *(float *)(local_50 + 0x110) + (float)(int)(*(float *)(local_60 + 0x4c) * -0.5);
    }
    else {
      if ((local_38 == (ImGui *)0x0) || (*local_38 == (ImGui)0x0)) {
        local_14c = 0.0;
      }
      else {
        local_14c = (float)CalcTextSize((char *)local_38,(char *)0x0,false,-1.0);
        local_b4 = local_14c;
      }
      local_ac = local_14c;
      if ((local_40 == (ImGui *)0x0) || (*local_40 == (ImGui)0x0)) {
        local_150 = 0.0;
      }
      else {
        local_150 = (float)CalcTextSize((char *)local_40,(char *)0x0,false,-1.0);
        local_c0 = local_150;
      }
      local_b8 = local_150;
      local_c4 = (float)(int)(*(float *)(&DAT_00003d40 + local_58) * 1.2);
      fVar10 = local_70;
      local_c8 = (float)ImGuiMenuColumns::DeclColumns
                                  ((ImGuiMenuColumns *)(local_50 + 0x17c),local_ac,local_70,
                                   local_150,local_c4);
      local_d4 = (float)GetContentRegionAvail();
      local_d0 = fVar10;
      local_cc = ImMax<float>(0.0,local_d4 - local_c8);
      pIVar9 = &IStack_dc;
      ImVec2::ImVec2(pIVar9,local_c8,local_6c);
      local_72 = Selectable("",false,0xb800000,pIVar9);
      uVar8 = SUB81(pIVar9,0);
      if ((*(uint *)(local_58 + 0x49a0) >> 8 & 1) != 0) {
        fVar10 = 0.0;
        ImVec2::ImVec2(&IStack_ec,(float)*(ushort *)(local_80 + 0xc),0.0);
        local_e4 = (float)operator+(&local_68,&IStack_ec);
        IVar4.field1_0x4 = fVar10;
        IVar4.field0_0x0 = local_e4;
        uVar7 = 1;
        local_e0 = fVar10;
        RenderText(local_30,IVar4,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar8);
        if (0.0 < local_ac) {
          fVar10 = 0.0;
          ImVec2::ImVec2(&IStack_fc,(float)*(ushort *)(local_80 + 10),0.0);
          local_f4 = (float)operator+(&local_68,&IStack_fc);
          IVar3.field1_0x4 = fVar10;
          IVar3.field0_0x0 = local_f4;
          uVar7 = 1;
          local_f0 = fVar10;
          RenderText(local_38,IVar3,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar8);
        }
        if (0.0 < local_b8) {
          PushStyleColor(0,(ImVec4 *)(local_60 + 0xf4));
          fVar10 = 0.0;
          ImVec2::ImVec2(&IStack_10c,(float)*(ushort *)(local_80 + 0xe) + local_cc,0.0);
          local_104 = (float)operator+(&local_68,&IStack_10c);
          IVar2.field1_0x4 = fVar10;
          IVar2.field0_0x0 = local_104;
          uVar7 = 0;
          local_100 = fVar10;
          RenderText(local_40,IVar2,(char *)0x0,(char *)0x0,(bool)uVar8);
          PopStyleColor(1);
        }
        if ((local_41 & 1) != 0) {
          this = *(ImGui **)(local_50 + 0x2a8);
          fVar10 = *(float *)(&DAT_00003d40 + local_58) * 0.134 * 0.5;
          ImVec2::ImVec2(&IStack_11c,
                         (float)*(ushort *)(local_80 + 0x10) + local_cc +
                         *(float *)(&DAT_00003d40 + local_58) * 0.4,fVar10);
          local_114 = (float)operator+(&local_68,&IStack_11c);
          local_110 = fVar10;
          pIVar6 = (ImDrawList *)GetColorU32(0,1.0);
          IVar1.field1_0x4 = local_110;
          IVar1.field0_0x0 = local_114;
          RenderCheckMark(this,pIVar6,IVar1,uVar7,*(float *)(&DAT_00003d40 + local_58) * 0.866);
        }
      }
    }
    if ((local_42 & 1) == 0) {
      EndDisabled();
    }
    PopID();
    if ((local_71 & 1) != 0) {
      PopItemFlag();
    }
    local_21 = local_72 & 1;
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::MenuItem @ 000b84f0 =====

/* ImGui::MenuItem(char const*, char const*, bool, bool) */

void ImGui::MenuItem(char *param_1,char *param_2,bool param_3,bool param_4)

{
  MenuItemEx(param_1,(char *)0x0,param_2,param_3,param_4);
  return;
}


// ===== ImGui::MenuItem @ 000b8538 =====

/* ImGui::MenuItem(char const*, char const*, bool*, bool) */

undefined1 ImGui::MenuItem(char *param_1,char *param_2,bool *param_3,bool param_4)

{
  byte bVar1;
  ulong uVar2;
  undefined1 local_11;
  
  if (param_3 == (bool *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = *param_3;
  }
  uVar2 = MenuItemEx(param_1,(char *)0x0,param_2,(bool)(bVar1 & 1),param_4);
  if ((uVar2 & 1) == 0) {
    local_11 = 0;
  }
  else {
    if (param_3 != (bool *)0x0) {
      *param_3 = (bool)((*param_3 ^ 1U) & 1);
    }
    local_11 = 1;
  }
  return local_11;
}


// ===== ImGuiTabBar::ImGuiTabBar @ 000b861c =====

/* ImGuiTabBar::ImGuiTabBar() */

void __thiscall ImGuiTabBar::ImGuiTabBar(ImGuiTabBar *this)

{
  ImVector<ImGuiTabItem>::ImVector((ImVector<ImGuiTabItem> *)this);
  ImRect::ImRect((ImRect *)(this + 0x2c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x80));
  ImVec2::ImVec2((ImVec2 *)(this + 0x88));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x90));
  _memset(this,0,0xa0);
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  *(undefined2 *)(this + 0x78) = 0xffff;
  return;
}


// ===== ImVector<ImGuiTabItem>::ImVector @ 000b86d0 =====

/* ImVector<ImGuiTabItem>::ImVector() */

ImVector<ImGuiTabItem> * __thiscall ImVector<ImGuiTabItem>::ImVector(ImVector<ImGuiTabItem> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiTabBar::ImGuiTabBar @ 000b86fc =====

/* ImGuiTabBar::ImGuiTabBar() */

ImGuiTabBar * __thiscall ImGuiTabBar::ImGuiTabBar(ImGuiTabBar *this)

{
  ImGuiTabBar(this);
  return this;
}


// ===== ImGui::BeginTabBar @ 000b8728 =====

/* ImGui::BeginTabBar(char const*, int) */

byte ImGui::BeginTabBar(char *param_1,int param_2)

{
  ImRect aIStack_58 [16];
  ImGuiTabBar *local_48;
  undefined4 local_3c;
  ImGuiWindow *local_38;
  long local_30;
  uint local_24;
  char *local_20;
  byte local_11;
  
  local_30 = _GImGui;
  local_38 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (((byte)local_38[0xc3] & 1) == 0) {
    local_24 = param_2;
    local_20 = param_1;
    local_3c = ImGuiWindow::GetID(local_38,param_1,(char *)0x0);
    local_48 = (ImGuiTabBar *)ImPool<ImGuiTabBar>::GetOrAddByKey((int)local_30 + 0x4e58);
    ImRect::ImRect(aIStack_58,*(float *)(local_38 + 0x110),*(float *)(local_38 + 0x114),
                   *(float *)(local_38 + 0x230),
                   *(float *)(local_38 + 0x114) + *(float *)(&DAT_00003d40 + local_30) +
                   *(float *)(&DAT_00003930 + local_30) * 2.0);
    *(undefined4 *)(local_48 + 0x14) = local_3c;
    *(float *)(local_48 + 100) =
         *(float *)(local_48 + 0x2c) - (float)(int)(*(float *)(local_38 + 0x58) * 0.5);
    *(float *)(local_48 + 0x68) =
         *(float *)(local_48 + 0x34) + (float)(int)(*(float *)(local_38 + 0x58) * 0.5);
    local_11 = BeginTabBarEx(local_48,aIStack_58,local_24 | 0x200000);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImPool<ImGuiTabBar>::GetOrAddByKey @ 000b8884 =====

/* ImPool<ImGuiTabBar>::GetOrAddByKey(unsigned int) */

undefined8 __thiscall ImPool<ImGuiTabBar>::GetOrAddByKey(ImPool<ImGuiTabBar> *this,uint param_1)

{
  int *piVar1;
  undefined8 local_18;
  
  piVar1 = (int *)ImGuiStorage::GetIntRef((ImGuiStorage *)(this + 0x10),param_1,-1);
  if (*piVar1 == -1) {
    *piVar1 = *(int *)(this + 0x20);
    local_18 = ImPool<ImGuiTabBar>::Add();
  }
  else {
    local_18 = ImVector<ImGuiTabBar>::operator[]((int)this);
  }
  return local_18;
}


// ===== ImGui::BeginTabBarEx @ 000b890c =====

/* ImGui::BeginTabBarEx(ImGuiTabBar*, ImRect const&, int) */

undefined1 ImGui::BeginTabBarEx(ImGuiTabBar *param_1,ImRect *param_2,int param_3)

{
  ImGuiPtrOrIndex *pIVar1;
  int iVar2;
  ImDrawList *this;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  ImVec2 IStack_90;
  ImVec2 IStack_88;
  float local_80;
  uint local_7c;
  ImVec2 local_78;
  ImVec2 local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  long local_50;
  uint local_44;
  ImRect *local_40;
  ImGuiTabBar *local_38;
  undefined1 local_29;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_50 = _GImGui;
  local_58 = *(long *)(_GImGui + 0x4008);
  local_44 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  if ((*(byte *)(local_58 + 0xc3) & 1) == 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginTabBarEx","imgui_widgets.cpp",0x1e95,"tab_bar->ID != 0");
    }
    if (((uint)param_3 >> 0x14 & 1) == 0) {
      PushOverrideID(*(uint *)(param_1 + 0x14));
    }
    pIVar1 = (ImGuiPtrOrIndex *)(local_50 + 0x4e80);
    auVar4 = GetTabBarRefFromTabBar(local_38);
    local_68 = auVar4._0_8_;
    local_20._0_4_ = auVar4._8_4_;
    local_60 = (undefined4)local_20;
    local_28 = local_68;
    local_20 = auVar4._8_8_;
    ImVector<ImGuiPtrOrIndex>::push_back(pIVar1);
    *(ImGuiTabBar **)(local_50 + 0x4e50) = local_38;
    *(undefined8 *)(local_38 + 0x88) = *(undefined8 *)(local_58 + 0x110);
    if (*(int *)(local_38 + 0x24) == *(int *)(&DAT_00003f60 + local_50)) {
      ImVec2::ImVec2(&local_70,*(float *)(local_38 + 0x2c),
                     *(float *)(local_38 + 0x38) + *(float *)(local_38 + 0x7c));
      *(ImVec2 *)(local_58 + 0x110) = local_70;
      local_38[0x72] = (ImGuiTabBar)((char)local_38[0x72] + '\x01');
      local_29 = 1;
    }
    else {
      if (((local_44 & 1) != (*(uint *)(local_38 + 0x10) & 1)) ||
         ((((byte)local_38[0x75] & 1) != 0 && ((local_44 & 1) == 0)))) {
        ImQsort(*(void **)(local_38 + 8),(long)*(int *)local_38,0x2c,TabItemComparerByBeginOrder);
      }
      local_38[0x75] = (ImGuiTabBar)0x0;
      if ((local_44 & 0xc0) == 0) {
        local_44 = local_44 | 0x40;
      }
      *(uint *)(local_38 + 0x10) = local_44;
      uVar3 = *(undefined8 *)local_40;
      *(undefined8 *)(local_38 + 0x34) = *(undefined8 *)(local_40 + 8);
      *(undefined8 *)(local_38 + 0x2c) = uVar3;
      local_38[0x73] = (ImGuiTabBar)0x1;
      *(int *)(local_38 + 0x28) = *(int *)(local_38 + 0x24);
      *(int *)(local_38 + 0x24) = *(int *)(&DAT_00003f60 + local_50);
      *(int *)(local_38 + 0x40) = *(int *)(local_38 + 0x3c);
      *(int *)(local_38 + 0x3c) = 0;
      *(int *)(local_38 + 0x7c) = *(int *)(&DAT_00003940 + local_50);
      *(undefined8 *)(local_38 + 0x80) = *(undefined8 *)(&DAT_0000392c + local_50);
      *(undefined2 *)(local_38 + 0x76) = 0;
      *(undefined2 *)(local_38 + 0x78) = 0xffff;
      local_38[0x72] = (ImGuiTabBar)0x1;
      ImVec2::ImVec2(&local_78,*(float *)(local_38 + 0x2c),
                     *(float *)(local_38 + 0x38) + *(float *)(local_38 + 0x7c));
      *(ImVec2 *)(local_58 + 0x110) = local_78;
      iVar2 = 0x23;
      if ((local_44 & 0x200000) == 0) {
        iVar2 = 0x25;
      }
      local_7c = GetColorU32(iVar2,1.0);
      if (0.0 < *(float *)(&DAT_00003984 + local_50)) {
        local_80 = *(float *)(local_38 + 0x38);
        this = *(ImDrawList **)(local_58 + 0x2a8);
        ImVec2::ImVec2(&IStack_88,*(float *)(local_38 + 100),
                       local_80 - *(float *)(&DAT_00003984 + local_50));
        ImVec2::ImVec2(&IStack_90,*(float *)(local_38 + 0x68),local_80);
        ImDrawList::AddRectFilled(this,&IStack_88,&IStack_90,local_7c,0.0,0);
      }
      local_29 = 1;
    }
  }
  else {
    local_29 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_29;
}


// ===== ImVector<ImGuiPtrOrIndex>::push_back @ 000b8ce4 =====

/* ImVector<ImGuiPtrOrIndex>::push_back(ImGuiPtrOrIndex const&) */

void __thiscall
ImVector<ImGuiPtrOrIndex>::push_back(ImVector<ImGuiPtrOrIndex> *this,ImGuiPtrOrIndex *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiPtrOrIndex>::_grow_capacity((int)this);
    ImVector<ImGuiPtrOrIndex>::reserve((int)this);
  }
  uVar2 = *(undefined8 *)param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== GetTabBarRefFromTabBar @ 000b8d64 =====

/* GetTabBarRefFromTabBar(ImGuiTabBar*) */

undefined1  [16] GetTabBarRefFromTabBar(ImGuiTabBar *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  ImGuiPtrOrIndex local_20 [16];
  undefined1 auVar5 [15];
  
  lVar1 = _GImGui;
  uVar3 = ImPool<ImGuiTabBar>::Contains((ImGuiTabBar *)(_GImGui + 0x4e58));
  if ((uVar3 & 1) == 0) {
    ImGuiPtrOrIndex::ImGuiPtrOrIndex(local_20,param_1);
  }
  else {
    iVar2 = ImPool<ImGuiTabBar>::GetIndex((ImGuiTabBar *)(lVar1 + 0x4e58));
    ImGuiPtrOrIndex::ImGuiPtrOrIndex(local_20,iVar2);
  }
  auVar4[0] = local_20[0];
  auVar5[1] = local_20[1];
  auVar5[2] = local_20[2];
  auVar5[3] = local_20[3];
  auVar5[4] = local_20[4];
  auVar5[5] = local_20[5];
  auVar5[6] = local_20[6];
  auVar5[7] = local_20[7];
  auVar5[8] = local_20[8];
  auVar5[9] = local_20[9];
  auVar5[10] = local_20[10];
  auVar5[0xb] = local_20[0xb];
  auVar5[0xc] = local_20[0xc];
  auVar5[0xd] = local_20[0xd];
  auVar5[0xe] = local_20[0xe];
  register0x0000400f = local_20[0xf];
  return auVar4;
}


// ===== TabItemComparerByBeginOrder @ 000b8de8 =====

/* TabItemComparerByBeginOrder(void const*, void const*) */

int TabItemComparerByBeginOrder(void *param_1,void *param_2)

{
  return (int)*(short *)((long)param_1 + 0x24) - (int)*(short *)((long)param_2 + 0x24);
}


// ===== ImGui::EndTabBar @ 000b8e20 =====

/* WARNING: Removing unreachable block (ram,0x000b8e84) */
/* ImGui::EndTabBar() */

void ImGui::EndTabBar(void)

{
  long lVar1;
  ulong uVar2;
  ImGuiPtrOrIndex *pIVar3;
  long lVar4;
  ImGuiTabBar *pIVar5;
  float fVar6;
  undefined8 local_40;
  
  lVar1 = _GImGui;
  lVar4 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar4 + 0xc3) & 1) == 0) {
    pIVar5 = *(ImGuiTabBar **)(_GImGui + 0x4e50);
    if (pIVar5 == (ImGuiTabBar *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndTabBar","imgui_widgets.cpp",0x1ed4,
                    "(tab_bar != __null) && \"Mismatched BeginTabBar()/EndTabBar()!\"");
    }
    if (((byte)pIVar5[0x73] & 1) != 0) {
      TabBarLayout(pIVar5);
    }
    if (((((byte)pIVar5[0x74] & 1) == 0) && (*(int *)(pIVar5 + 0x20) != 0)) &&
       (*(int *)(&DAT_00003f60 + lVar1) <= *(int *)(pIVar5 + 0x28) + 1)) {
      *(float *)(lVar4 + 0x114) = *(float *)(pIVar5 + 0x38) + *(float *)(pIVar5 + 0x40);
    }
    else {
      fVar6 = ImMax<float>(*(float *)(lVar4 + 0x114) - *(float *)(pIVar5 + 0x38),
                           *(float *)(pIVar5 + 0x3c));
      *(float *)(pIVar5 + 0x3c) = fVar6;
      *(float *)(lVar4 + 0x114) = *(float *)(pIVar5 + 0x38) + *(float *)(pIVar5 + 0x3c);
    }
    if ('\x01' < (char)pIVar5[0x72]) {
      *(undefined8 *)(lVar4 + 0x110) = *(undefined8 *)(pIVar5 + 0x88);
    }
    *(undefined2 *)(pIVar5 + 0x78) = 0xffff;
    if ((*(uint *)(pIVar5 + 0x10) >> 0x14 & 1) == 0) {
      PopID();
    }
    ImVector<ImGuiPtrOrIndex>::pop_back();
    uVar2 = ImVector<ImGuiPtrOrIndex>::empty();
    if ((uVar2 & 1) == 0) {
      pIVar3 = (ImGuiPtrOrIndex *)ImVector<ImGuiPtrOrIndex>::back();
      local_40 = GetTabBarFromTabBarRef(pIVar3);
    }
    else {
      local_40 = 0;
    }
    *(undefined8 *)(lVar1 + 0x4e50) = local_40;
  }
  return;
}


// ===== ImGui::TabBarLayout @ 000b9054 =====

/* ImGui::TabBarLayout(ImGuiTabBar*) */

void ImGui::TabBarLayout(ImGuiTabBar *param_1)

{
  ImGuiTabBar *pIVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 in_d1;
  undefined4 local_1e8;
  float local_1dc;
  float local_1d8;
  int local_1c0;
  int local_1bc;
  float local_1a8;
  undefined4 local_1a0;
  float local_198;
  float local_194;
  ImGuiTabBarSection *local_180;
  ImVec2 IStack_178;
  long local_170;
  undefined1 local_165;
  float local_164;
  undefined4 local_160;
  float local_15c;
  long local_158;
  int local_14c;
  int *local_148;
  int local_13c;
  float local_138;
  int local_134;
  int local_130;
  float local_12c;
  ImGuiTabItem *local_128;
  int local_120;
  int local_11c;
  int local_118;
  float local_114;
  byte local_10d;
  float local_10c;
  float local_108;
  float local_104;
  uint *local_100;
  int local_f4;
  int *local_f0;
  int *local_e8;
  int local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_d1;
  char *local_d0;
  ImGuiTabItem *local_c8;
  int local_bc;
  byte local_b5;
  int local_b4;
  ImGuiTabItem *local_b0;
  uint *local_a8;
  undefined1 local_99;
  uint local_98;
  int local_94;
  ImGuiTabItem *local_90;
  int local_84;
  ImGuiTabItem *local_80;
  int local_74;
  byte local_6d;
  int local_6c;
  long local_68;
  ImGuiTabBar *local_60;
  int local_58 [3];
  int local_4c;
  float local_48 [2];
  int local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_68 = _GImGui;
  param_1[0x73] = (ImGuiTabBar)0x0;
  local_6c = 0;
  local_6d = 0;
  local_180 = (ImGuiTabBarSection *)&local_4c;
  local_60 = param_1;
  do {
    ImGuiTabBarSection::ImGuiTabBarSection(local_180);
    local_180 = local_180 + 0xc;
  } while (local_180 != (ImGuiTabBarSection *)&local_28);
  for (local_74 = 0; local_74 < *(int *)local_60; local_74 = local_74 + 1) {
    local_80 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
    if ((*(int *)(local_80 + 8) < *(int *)(local_60 + 0x28)) || (((byte)local_80[0x28] & 1) != 0)) {
      if (*(int *)(local_60 + 0x20) == *(int *)local_80) {
        *(int *)(local_60 + 0x20) = 0;
      }
      if (*(int *)(local_60 + 0x18) == *(int *)local_80) {
        *(int *)(local_60 + 0x18) = 0;
      }
      if (*(int *)(local_60 + 0x1c) == *(int *)local_80) {
        *(int *)(local_60 + 0x1c) = 0;
      }
    }
    else {
      if (local_6c != local_74) {
        pvVar2 = (void *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
        pvVar3 = (void *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
        _memcpy(pvVar3,pvVar2,0x29);
      }
      local_80 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
      *(short *)(local_80 + 0x26) = (short)local_6c;
      local_84 = TabItemGetSectionIdx(local_80);
      if (0 < local_6c) {
        local_90 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
        local_94 = TabItemGetSectionIdx(local_90);
        if ((local_84 == 0) && (local_94 != 0)) {
          local_6d = 1;
        }
        if ((local_94 == 2) && (local_84 != 2)) {
          local_6d = 1;
        }
      }
      (&local_4c)[(long)local_84 * 3] = (&local_4c)[(long)local_84 * 3] + 1;
      local_6c = local_6c + 1;
    }
  }
  if (*(int *)local_60 != local_6c) {
    ImVector<ImGuiTabItem>::resize((int)local_60);
  }
  if ((local_6d & 1) != 0) {
    ImQsort(*(void **)(local_60 + 8),(long)*(int *)local_60,0x2c,TabItemComparerBySection);
  }
  if ((local_4c < 1) || (local_40 + local_34 < 1)) {
    local_194 = 0.0;
  }
  else {
    local_194 = *(float *)(&DAT_00003944 + local_68);
  }
  local_48[1] = local_194;
  if ((local_40 < 1) || (local_34 < 1)) {
    local_198 = 0.0;
  }
  else {
    local_198 = *(float *)(&DAT_00003944 + local_68);
  }
  local_38 = local_198;
  local_98 = 0;
  if (*(int *)(local_60 + 0x1c) != 0) {
    *(undefined4 *)(local_60 + 0x18) = *(undefined4 *)(local_60 + 0x1c);
    *(undefined4 *)(local_60 + 0x1c) = 0;
    local_98 = *(uint *)(local_60 + 0x18);
  }
  if (*(int *)(local_60 + 0x6c) != 0) {
    uVar4 = TabBarProcessReorder(local_60);
    if (((uVar4 & 1) != 0) && (*(int *)(local_60 + 0x6c) == *(int *)(local_60 + 0x18))) {
      local_98 = *(uint *)(local_60 + 0x6c);
    }
    *(undefined4 *)(local_60 + 0x6c) = 0;
  }
  local_99 = (*(uint *)(local_60 + 0x10) & 4) != 0;
  if (((bool)local_99) &&
     (local_a8 = (uint *)TabBarTabListPopupButton(local_60), local_a8 != (uint *)0x0)) {
    local_98 = *local_a8;
    *(uint *)(local_60 + 0x18) = local_98;
  }
  local_58[0] = 0;
  local_58[1] = local_4c + local_34;
  local_58[2] = local_4c;
  ImVector<ImGuiShrinkWidthItem>::resize((int)local_68 + 0x4e90);
  local_b0 = (ImGuiTabItem *)0x0;
  local_b4 = -1;
  local_b5 = 0;
  for (local_bc = 0; uVar10 = (undefined4)in_d1, local_bc < *(int *)local_60;
      local_bc = local_bc + 1) {
    local_c8 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
    if (*(int *)(local_c8 + 8) < *(int *)(local_60 + 0x28)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TabBarLayout","imgui_widgets.cpp",0x1f52,
                    "tab->LastFrameVisible >= tab_bar->PrevFrameVisible");
    }
    if (((local_b0 == (ImGuiTabItem *)0x0) || (*(int *)(local_b0 + 0xc) < *(int *)(local_c8 + 0xc)))
       && ((*(uint *)(local_c8 + 4) >> 0x15 & 1) == 0)) {
      local_b0 = local_c8;
    }
    if (*(int *)local_c8 == *(int *)(local_60 + 0x18)) {
      local_b5 = 1;
    }
    if ((local_98 == 0) && (*(int *)(local_68 + 0x4b28) == *(int *)local_c8)) {
      local_98 = *(uint *)local_c8;
    }
    local_d0 = (char *)TabBarGetTabName(local_60,local_c8);
    local_d1 = true;
    if ((*(uint *)(local_c8 + 4) >> 0x14 & 1) != 0) {
      local_d1 = (*(uint *)(local_c8 + 4) & 1) != 0;
    }
    if (*(float *)(local_c8 + 0x1c) < 0.0) {
      local_1a0 = TabItemCalcSize(local_d0,(bool)local_d1);
      local_dc = local_1a0;
      local_d8 = uVar10;
    }
    else {
      local_1a0 = *(undefined4 *)(local_c8 + 0x1c);
    }
    *(undefined4 *)(local_c8 + 0x18) = local_1a0;
    local_e0 = TabItemGetSectionIdx(local_c8);
    lVar5 = (long)local_e0;
    local_e8 = &local_4c + lVar5 * 3;
    if (local_e0 == local_b4) {
      local_1a8 = *(float *)(&DAT_00003944 + local_68);
    }
    else {
      local_1a8 = 0.0;
    }
    local_48[lVar5 * 3] = local_48[lVar5 * 3] + *(float *)(local_c8 + 0x18) + local_1a8;
    local_58[local_e0] = local_58[local_e0] + 1;
    local_b4 = local_e0;
    local_f0 = (int *)ImVector<ImGuiShrinkWidthItem>::operator[]((int)local_68 + 0x4e90);
    *local_f0 = local_bc;
    iVar6 = *(int *)(local_c8 + 0x18);
    local_f0[2] = iVar6;
    local_f0[1] = iVar6;
    in_d1 = 0x3f800000;
    fVar7 = ImMax<float>(*(float *)(local_c8 + 0x18),1.0);
    *(float *)(local_c8 + 0x14) = fVar7;
  }
  *(int *)(local_60 + 0x48) = 0;
  for (local_f4 = 0; local_f4 < 3; local_f4 = local_f4 + 1) {
    *(float *)(local_60 + 0x48) =
         *(float *)(local_60 + 0x48) +
         local_48[(long)local_f4 * 3] + local_48[(long)local_f4 * 3 + 1];
  }
  fVar7 = *(float *)(local_60 + 0x48);
  fVar8 = (float)ImRect::GetWidth();
  if (((fVar8 < fVar7) && (1 < *(int *)local_60)) &&
     (((*(uint *)(local_60 + 0x10) >> 4 & 1) == 0 &&
      ((((*(uint *)(local_60 + 0x10) >> 7 & 1) != 0 &&
        (local_100 = (uint *)TabBarScrollingButtons(local_60), local_100 != (uint *)0x0)) &&
       (local_98 = *local_100, (local_100[1] >> 0x15 & 1) == 0)))))) {
    *(uint *)(local_60 + 0x18) = local_98;
  }
  local_104 = local_48[0] + local_48[1];
  local_108 = local_3c + local_38;
  local_10c = local_30 + local_2c;
  fVar8 = local_104 + local_10c;
  fVar9 = (float)ImRect::GetWidth();
  fVar7 = local_108;
  local_10d = fVar8 < fVar9;
  if ((bool)local_10d) {
    fVar8 = (float)ImRect::GetWidth();
    local_114 = ImMax<float>(fVar7 - ((fVar8 - local_104) - local_10c),0.0);
  }
  else {
    fVar7 = local_104 + local_10c;
    local_114 = (float)ImRect::GetWidth();
    local_114 = fVar7 - local_114;
  }
  if ((1.0 <= local_114) && (((*(uint *)(local_60 + 0x10) >> 6 & 1) != 0 || ((local_10d & 1) == 0)))
     ) {
    if ((local_10d & 1) == 0) {
      local_1bc = local_4c + local_34;
    }
    else {
      local_1bc = local_40;
    }
    local_118 = local_1bc;
    if ((local_10d & 1) == 0) {
      local_1c0 = 0;
    }
    else {
      local_1c0 = local_4c + local_34;
    }
    local_11c = local_1c0;
    ShrinkWidths((ImGuiShrinkWidthItem *)
                 (*(long *)(&DAT_00004e98 + local_68) + (long)local_1c0 * 0xc),local_1bc,local_114);
    for (local_120 = local_11c; pIVar1 = local_60, local_120 < local_11c + local_118;
        local_120 = local_120 + 1) {
      ImVector<ImGuiShrinkWidthItem>::operator[]((int)local_68 + 0x4e90);
      local_128 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)pIVar1);
      lVar5 = ImVector<ImGuiShrinkWidthItem>::operator[]((int)local_68 + 0x4e90);
      local_12c = (float)(int)*(float *)(lVar5 + 4);
      if (0.0 <= local_12c) {
        local_12c = ImMax<float>(1.0,local_12c);
        local_130 = TabItemGetSectionIdx(local_128);
        local_48[(long)local_130 * 3] =
             local_48[(long)local_130 * 3] - (*(float *)(local_128 + 0x14) - local_12c);
        *(float *)(local_128 + 0x14) = local_12c;
      }
    }
  }
  local_134 = 0;
  local_138 = 0.0;
  *(undefined4 *)(local_60 + 0x44) = 0;
  for (local_13c = 0; local_13c < 3; local_13c = local_13c + 1) {
    local_148 = &local_4c + (long)local_13c * 3;
    if (local_13c == 2) {
      fVar7 = (float)ImRect::GetWidth();
      fVar7 = ImMax<float>(0.0,fVar7 - (float)local_148[1]);
      local_138 = ImMin<float>(fVar7,local_138);
    }
    for (local_14c = 0; local_14c < *local_148; local_14c = local_14c + 1) {
      local_158 = ImVector<ImGuiTabItem>::operator[]((int)local_60);
      *(float *)(local_158 + 0x10) = local_138;
      *(undefined4 *)(local_158 + 0x20) = 0xffffffff;
      if (local_14c < *local_148 + -1) {
        local_1d8 = *(float *)(&DAT_00003944 + local_68);
      }
      else {
        local_1d8 = 0.0;
      }
      local_138 = local_138 + *(float *)(local_158 + 0x14) + local_1d8;
    }
    fVar7 = ImMax<float>((float)local_148[1] + (float)local_148[2],0.0);
    *(float *)(local_60 + 0x44) = *(float *)(local_60 + 0x44) + fVar7;
    local_138 = local_138 + (float)local_148[2];
    local_134 = local_134 + *local_148;
  }
  ImVector<char>::resize((int)local_60 + 0x90);
  if ((local_b5 & 1) == 0) {
    *(undefined4 *)(local_60 + 0x18) = 0;
  }
  if (((*(int *)(local_60 + 0x18) == 0) && (*(int *)(local_60 + 0x1c) == 0)) &&
     (local_b0 != (ImGuiTabItem *)0x0)) {
    local_98 = *(uint *)local_b0;
    *(uint *)(local_60 + 0x18) = local_98;
  }
  *(undefined4 *)(local_60 + 0x20) = *(undefined4 *)(local_60 + 0x18);
  local_60[0x74] = (ImGuiTabBar)0x0;
  if (local_98 == 0) {
    if ((((*(uint *)(local_60 + 0x10) >> 7 & 1) != 0) &&
        (uVar4 = IsMouseHoveringRect((ImVec2 *)(local_60 + 0x2c),(ImVec2 *)(local_60 + 0x34),true),
        (uVar4 & 1) != 0)) &&
       (uVar4 = IsWindowContentHoverable(*(ImGuiWindow **)(local_68 + 0x4008),0), (uVar4 & 1) != 0))
    {
      if (((&DAT_00003895)[local_68] & 1) == 0) {
        local_1dc = *(float *)(local_68 + 0xe5c);
      }
      else {
        local_1dc = *(float *)(local_68 + 0xe58);
      }
      local_15c = local_1dc;
      local_160 = 0x295;
      if (((&DAT_00003895)[local_68] & 1) == 0) {
        local_160 = 0x294;
      }
      uVar4 = TestKeyOwner(local_160,*(undefined4 *)(local_60 + 0x14));
      fVar7 = local_15c;
      if (((uVar4 & 1) != 0) && (local_15c != 0.0)) {
        fVar8 = (float)TabBarCalcScrollableWidth(local_60,(ImGuiTabBarSection *)&local_4c);
        local_164 = (fVar7 * fVar8) / 3.0;
        *(undefined4 *)(local_60 + 0x54) = 0;
        uVar10 = TabBarScrollClamp(local_60,*(float *)(local_60 + 0x50) - local_164);
        *(undefined4 *)(local_60 + 0x50) = uVar10;
      }
      SetKeyOwner(local_160,*(undefined4 *)(local_60 + 0x14),0);
    }
  }
  else {
    TabBarScrollToTab(local_60,local_98,(ImGuiTabBarSection *)&local_4c);
  }
  uVar10 = TabBarScrollClamp(local_60,*(float *)(local_60 + 0x4c));
  *(undefined4 *)(local_60 + 0x4c) = uVar10;
  uVar10 = TabBarScrollClamp(local_60,*(float *)(local_60 + 0x50));
  *(undefined4 *)(local_60 + 0x50) = uVar10;
  if (*(float *)(local_60 + 0x4c) == *(float *)(local_60 + 0x50)) {
    *(undefined4 *)(local_60 + 0x58) = 0;
  }
  else {
    fVar7 = ImMax<float>(*(float *)(local_60 + 0x58),*(float *)(&DAT_00003d40 + local_68) * 70.0);
    *(float *)(local_60 + 0x58) = fVar7;
    fVar7 = ImMax<float>(*(float *)(local_60 + 0x58),
                         ABS(*(float *)(local_60 + 0x50) - *(float *)(local_60 + 0x4c)) / 0.3);
    *(float *)(local_60 + 0x58) = fVar7;
    local_165 = true;
    if (*(int *)(&DAT_00003f60 + local_68) <= *(int *)(local_60 + 0x28) + 1) {
      local_165 = *(float *)(&DAT_00003d40 + local_68) * 10.0 < *(float *)(local_60 + 0x54);
    }
    if ((bool)local_165 == false) {
      local_1e8 = ImLinearSweep(*(float *)(local_60 + 0x4c),*(float *)(local_60 + 0x50),
                                *(float *)(local_68 + 0x18) * *(float *)(local_60 + 0x58));
    }
    else {
      local_1e8 = *(undefined4 *)(local_60 + 0x50);
    }
    *(undefined4 *)(local_60 + 0x4c) = local_1e8;
  }
  *(float *)(local_60 + 0x5c) = *(float *)(local_60 + 0x2c) + local_48[0] + local_48[1];
  *(float *)(local_60 + 0x60) = (*(float *)(local_60 + 0x34) - local_30) - local_38;
  local_170 = *(long *)(local_68 + 0x4008);
  *(undefined8 *)(local_170 + 0x110) = *(undefined8 *)(local_60 + 0x2c);
  fVar7 = *(float *)(local_60 + 0x44);
  fVar8 = (float)ImRect::GetHeight();
  ImVec2::ImVec2(&IStack_178,fVar7,fVar8);
  ItemSize(&IStack_178,*(float *)(local_60 + 0x84));
  fVar7 = ImMax<float>(*(float *)(local_170 + 0x130),
                       *(float *)(local_60 + 0x2c) + *(float *)(local_60 + 0x48));
  *(float *)(local_170 + 0x130) = fVar7;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== ImVector<ImGuiPtrOrIndex>::pop_back @ 000ba170 =====

/* ImVector<ImGuiPtrOrIndex>::pop_back() */

void __thiscall ImVector<ImGuiPtrOrIndex>::pop_back(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImVector<ImGuiPtrOrIndex>::empty @ 000ba1d8 =====

/* ImVector<ImGuiPtrOrIndex>::empty() const */

bool __thiscall ImVector<ImGuiPtrOrIndex>::empty(ImVector<ImGuiPtrOrIndex> *this)

{
  return *(int *)this == 0;
}


// ===== GetTabBarFromTabBarRef @ 000ba1f8 =====

/* GetTabBarFromTabBarRef(ImGuiPtrOrIndex const&) */

undefined8 GetTabBarFromTabBarRef(ImGuiPtrOrIndex *param_1)

{
  undefined8 local_28;
  
  if (*(long *)param_1 == 0) {
    local_28 = ImPool<ImGuiTabBar>::GetByIndex((int)_GImGui + 0x4e58);
  }
  else {
    local_28 = *(undefined8 *)param_1;
  }
  return local_28;
}


// ===== ImVector<ImGuiPtrOrIndex>::back @ 000ba268 =====

/* ImVector<ImGuiPtrOrIndex>::back() */

long __thiscall ImVector<ImGuiPtrOrIndex>::back(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x10;
}


// ===== ImGui::TabBarFindTabByID @ 000ba2d4 =====

/* ImGui::TabBarFindTabByID(ImGuiTabBar*, unsigned int) */

undefined8 ImGui::TabBarFindTabByID(ImGuiTabBar *param_1,uint param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  int local_28;
  
  if (param_2 != 0) {
    for (local_28 = 0; local_28 < *(int *)param_1; local_28 = local_28 + 1) {
      puVar1 = (uint *)ImVector<ImGuiTabItem>::operator[]((int)param_1);
      if (*puVar1 == param_2) {
        uVar2 = ImVector<ImGuiTabItem>::operator[]((int)param_1);
        return uVar2;
      }
    }
  }
  return 0;
}


// ===== ImGui::TabBarFindTabByOrder @ 000ba378 =====

/* ImGui::TabBarFindTabByOrder(ImGuiTabBar*, int) */

undefined8 ImGui::TabBarFindTabByOrder(ImGuiTabBar *param_1,int param_2)

{
  undefined8 local_18;
  
  if ((param_2 < 0) || (*(int *)param_1 <= param_2)) {
    local_18 = 0;
  }
  else {
    local_18 = ImVector<ImGuiTabItem>::operator[]((int)param_1);
  }
  return local_18;
}


// ===== ImGui::TabBarGetCurrentTab @ 000ba3dc =====

/* ImGui::TabBarGetCurrentTab(ImGuiTabBar*) */

undefined8 ImGui::TabBarGetCurrentTab(ImGuiTabBar *param_1)

{
  undefined8 local_18;
  
  if ((*(short *)(param_1 + 0x78) < 1) || (*(int *)param_1 <= (int)*(short *)(param_1 + 0x78))) {
    local_18 = 0;
  }
  else {
    local_18 = ImVector<ImGuiTabItem>::operator[]((int)param_1);
  }
  return local_18;
}


// ===== ImGui::TabBarGetTabName @ 000ba44c =====

/* ImGui::TabBarGetTabName(ImGuiTabBar*, ImGuiTabItem*) */

char * ImGui::TabBarGetTabName(ImGuiTabBar *param_1,ImGuiTabItem *param_2)

{
  char *local_18;
  
  if (*(int *)(param_2 + 0x20) == -1) {
    local_18 = "N/A";
  }
  else {
    if (*(int *)(param_1 + 0x90) <= *(int *)(param_2 + 0x20)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TabBarGetTabName","imgui_widgets.cpp",0x2020,
                    "tab->NameOffset < tab_bar->TabsNames.Buf.Size");
    }
    local_18 = (char *)(*(long *)(param_1 + 0x98) + (long)*(int *)(param_2 + 0x20));
  }
  return local_18;
}


// ===== ImGui::TabBarRemoveTab @ 000ba4f0 =====

/* ImGui::TabBarRemoveTab(ImGuiTabBar*, unsigned int) */

void ImGui::TabBarRemoveTab(ImGuiTabBar *param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = TabBarFindTabByID(param_1,param_2);
  if (lVar1 != 0) {
    ImVector<ImGuiTabItem>::erase((ImGuiTabItem *)param_1);
  }
  if (*(uint *)(param_1 + 0x20) == param_2) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(uint *)(param_1 + 0x18) == param_2) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(uint *)(param_1 + 0x1c) == param_2) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


// ===== ImVector<ImGuiTabItem>::erase @ 000ba5a8 =====

/* ImVector<ImGuiTabItem>::erase(ImGuiTabItem const*) */

long __thiscall ImVector<ImGuiTabItem>::erase(ImVector<ImGuiTabItem> *this,ImGuiTabItem *param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ImGuiTabItem **)(this + 8) <= param_1) {
    bVar2 = param_1 < (ImGuiTabItem *)(*(long *)(this + 8) + (long)*(int *)this * 0x2c);
  }
  if (bVar2) {
    lVar1 = ((long)param_1 - *(long *)(this + 8)) / 0x2c;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x2c),
             (void *)(*(long *)(this + 8) + lVar1 * 0x2c + 0x2c),
             ((*(int *)this - lVar1) + -1) * 0x2c);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x2c;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}


// ===== ImGui::TabBarCloseTab @ 000ba6cc =====

/* ImGui::TabBarCloseTab(ImGuiTabBar*, ImGuiTabItem*) */

void ImGui::TabBarCloseTab(ImGuiTabBar *param_1,ImGuiTabItem *param_2)

{
  if ((*(uint *)(param_2 + 4) >> 0x15 & 1) == 0) {
    if ((*(uint *)(param_2 + 4) & 0x101) == 0) {
      param_2[0x28] = (ImGuiTabItem)0x1;
      if (*(int *)(param_1 + 0x20) == *(int *)param_2) {
        *(undefined4 *)(param_2 + 8) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x20) != *(int *)param_2) {
      TabBarQueueFocus(param_1,param_2);
    }
  }
  return;
}


// ===== ImGui::TabBarQueueFocus @ 000ba794 =====

/* ImGui::TabBarQueueFocus(ImGuiTabBar*, ImGuiTabItem*) */

void ImGui::TabBarQueueFocus(ImGuiTabBar *param_1,ImGuiTabItem *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_2;
  return;
}


// ===== ImGui::TabBarQueueReorder @ 000ba7b8 =====

/* ImGui::TabBarQueueReorder(ImGuiTabBar*, ImGuiTabItem*, int) */

void ImGui::TabBarQueueReorder(ImGuiTabBar *param_1,ImGuiTabItem *param_2,int param_3)

{
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TabBarQueueReorder","imgui_widgets.cpp",0x2076,"offset != 0");
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TabBarQueueReorder","imgui_widgets.cpp",0x2077,
                  "tab_bar->ReorderRequestTabId == 0");
  }
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)param_2;
  *(short *)(param_1 + 0x70) = (short)param_3;
  return;
}


// ===== ImGui::TabBarQueueReorderFromMousePos @ 000ba85c =====

/* ImGui::TabBarQueueReorderFromMousePos(ImGuiTabBar*, ImGuiTabItem*, ImVec2) */

void ImGui::TabBarQueueReorderFromMousePos
               (ImGuiTabBar *param_1,ImGuiTabItem *param_2,ImVec2 param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float local_60;
  int local_48;
  int local_44;
  
  lVar2 = _GImGui;
  fVar6 = param_3.field0_0x0;
  if (*(int *)(param_1 + 0x6c) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TabBarQueueReorderFromMousePos","imgui_widgets.cpp",0x207f,
                  "tab_bar->ReorderRequestTabId == 0");
  }
  if ((*(uint *)(param_1 + 0x10) & 1) != 0) {
    if ((*(uint *)(param_2 + 4) & 0xc0) == 0) {
      local_60 = *(float *)(param_1 + 0x50);
    }
    else {
      local_60 = 0.0;
    }
    local_60 = *(float *)(param_1 + 0x2c) - local_60;
    iVar5 = 1;
    if (fVar6 < local_60 + *(float *)(param_2 + 0x10)) {
      iVar5 = -1;
    }
    iVar3 = ImVector<ImGuiTabItem>::index_from_ptr((ImGuiTabItem *)param_1);
    local_48 = iVar3;
    local_44 = iVar3;
    while( true ) {
      bVar1 = false;
      if (-1 < local_48) {
        bVar1 = local_48 < *(int *)param_1;
      }
      if (((!bVar1) ||
          (lVar4 = ImVector<ImGuiTabItem>::operator[]((int)param_1),
          (*(uint *)(lVar4 + 4) >> 5 & 1) != 0)) ||
         ((*(uint *)(lVar4 + 4) & 0xc0) != (*(uint *)(param_2 + 4) & 0xc0))) break;
      local_44 = local_48;
      if (((iVar5 < 0) &&
          ((local_60 + *(float *)(lVar4 + 0x10)) - *(float *)(&DAT_00003944 + lVar2) < fVar6)) ||
         ((0 < iVar5 &&
          (fVar6 < local_60 + *(float *)(lVar4 + 0x10) + *(float *)(lVar4 + 0x14) +
                   *(float *)(&DAT_00003944 + lVar2))))) break;
      local_48 = local_48 + iVar5;
    }
    if (local_44 != iVar3) {
      TabBarQueueReorder(param_1,param_2,local_44 - iVar3);
    }
  }
  return;
}


// ===== ImVector<ImGuiTabItem>::index_from_ptr @ 000baae8 =====

/* ImVector<ImGuiTabItem>::index_from_ptr(ImGuiTabItem const*) const */

long __thiscall
ImVector<ImGuiTabItem>::index_from_ptr(ImVector<ImGuiTabItem> *this,ImGuiTabItem *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiTabItem **)(this + 8) <= param_1) {
    bVar1 = param_1 < (ImGuiTabItem *)(*(long *)(this + 8) + (long)*(int *)this * 0x2c);
  }
  if (bVar1) {
    return ((long)param_1 - *(long *)(this + 8)) / 0x2c;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("index_from_ptr","imgui.h",0x7a7,"it >= Data && it < Data + Size");
}


// ===== ImGui::TabBarProcessReorder @ 000babac =====

/* ImGui::TabBarProcessReorder(ImGuiTabBar*) */

undefined1 ImGui::TabBarProcessReorder(ImGuiTabBar *param_1)

{
  int local_94;
  ImGuiTabItem *local_90;
  ImGuiTabItem *local_88;
  undefined1 auStack_64 [44];
  ImGuiTabItem *local_38;
  int local_2c;
  ImGuiTabItem *local_28;
  ImGuiTabBar *local_20;
  undefined1 local_11;
  
  local_20 = param_1;
  local_28 = (ImGuiTabItem *)TabBarFindTabByID(param_1,*(uint *)(param_1 + 0x6c));
  if ((local_28 == (ImGuiTabItem *)0x0) || ((*(uint *)(local_28 + 4) >> 5 & 1) != 0)) {
    local_11 = 0;
  }
  else {
    local_2c = ImGui::TabBarGetTabOrder(local_20,local_28);
    local_2c = local_2c + *(short *)(local_20 + 0x70);
    if ((local_2c < 0) || (*(int *)local_20 <= local_2c)) {
      local_11 = 0;
    }
    else {
      local_38 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_20);
      if ((*(uint *)(local_38 + 4) >> 5 & 1) == 0) {
        if ((*(uint *)(local_28 + 4) & 0xc0) == (*(uint *)(local_38 + 4) & 0xc0)) {
          _memcpy(auStack_64,local_28,0x2c);
          if (*(short *)(local_20 + 0x70) < 1) {
            local_88 = local_38;
          }
          else {
            local_88 = local_28 + 0x2c;
          }
          if (*(short *)(local_20 + 0x70) < 1) {
            local_90 = local_38 + 0x2c;
          }
          else {
            local_90 = local_28;
          }
          if (*(short *)(local_20 + 0x70) < 1) {
            local_94 = -(int)*(short *)(local_20 + 0x70);
          }
          else {
            local_94 = (int)*(short *)(local_20 + 0x70);
          }
          _memmove(local_90,local_88,(long)local_94 * 0x2c);
          _memcpy(local_38,auStack_64,0x29);
          if ((*(uint *)(local_20 + 0x10) >> 0x16 & 1) != 0) {
            MarkIniSettingsDirty();
          }
          local_11 = 1;
        }
        else {
          local_11 = 0;
        }
      }
      else {
        local_11 = 0;
      }
    }
  }
  return local_11;
}


// ===== ImGui::TabBarGetTabOrder @ 000badec =====

/* ImGui::TabBarGetTabOrder(ImGuiTabBar*, ImGuiTabItem*) */

void ImGui::TabBarGetTabOrder(ImGuiTabBar *param_1,ImGuiTabItem *param_2)

{
  ImVector<ImGuiTabItem>::index_from_ptr((ImGuiTabItem *)param_1);
  return;
}


// ===== ImGui::BeginTabItem @ 000bae18 =====

/* WARNING: Removing unreachable block (ram,0x000bae98) */
/* ImGui::BeginTabItem(char const*, bool*, int) */

byte ImGui::BeginTabItem(char *param_1,bool *param_2,int param_3)

{
  uint *puVar1;
  ImGuiTabBar *pIVar2;
  byte local_11;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    pIVar2 = *(ImGuiTabBar **)(_GImGui + 0x4e50);
    if (pIVar2 == (ImGuiTabBar *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginTabItem","imgui_widgets.cpp",0x2139,
                    "(tab_bar) && \"Needs to be called between BeginTabBar() and EndTabBar()!\"");
    }
    if (((uint)param_3 >> 0x15 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginTabItem","imgui_widgets.cpp",0x213c,"!(flags & ImGuiTabItemFlags_Button)")
      ;
    }
    local_11 = TabItemEx(pIVar2,param_1,param_2,param_3,(ImGuiWindow *)0x0);
    if (((local_11 & 1) != 0) && (((uint)param_3 >> 3 & 1) == 0)) {
      puVar1 = (uint *)ImVector<ImGuiTabItem>::operator[]((int)pIVar2);
      PushOverrideID(*puVar1);
    }
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


