// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_widgets.cpp

// ===== ImGui::ColorPicker4 @ 000af544 =====
/* ImGui::ColorPicker4(char const*, float*, int, float const*) */

byte ImGui::ColorPicker4(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                        float param_4_00,ImGui *param_5,float *param_6,uint param_7,float *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ImVec2 IVar19;
  ImVec2 IVar20;
  ImVec2 *pIVar21;
  bool bVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  undefined4 *puVar26;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar27;
  float fVar28;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar29;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 uVar30;
  float fVar31;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 uVar32;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 uVar33;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined4 uVar34;
  undefined8 uVar35;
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
  uint local_350;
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
  float local_2d8;
  float local_2d4;
  float local_2d0;
  float fStack_2cc;
  undefined4 local_2c8;
  float local_2c4;
  float local_2c0;
  float local_2bc;
  ImVec2 local_2b8;
  float local_2b0;
  float local_2ac;
  ImVec2 local_2a8;
  float local_2a0;
  float local_29c;
  ImVec2 local_298;
  uint local_290;
  float local_28c;
  ImVec2 IStack_288;
  float local_280;
  float local_27c;
  float local_278;
  float fStack_274;
  float local_270;
  float fStack_26c;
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
  undefined8 local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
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
  
  uVar34 = param_2_00._0_4_;
  uVar30 = param_2_00._4_4_;
  uVar35 = param_2_00._8_8_;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_80 = _GImGui;
  local_78 = param_8;
  local_6c = param_7;
  local_68 = param_6;
  local_60 = param_5;
  local_88 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_88 + 0xc3) & 1) == 0) {
    local_90 = *(ImVec2 **)(local_88 + 0x2a8);
    local_98 = (float *)(&DAT_000038f0 + local_80);
    local_a0 = local_80 + 8;
    local_a4 = CalcItemWidth();
    local_a5 = ((*(uint *)(local_80 + 0x497c) | *(uint *)(local_80 + 0x496c)) & 0x80) != 0;
    ImGuiNextItemData::ClearFlags();
    PushID((byte *)local_60);
    local_a6 = *(int *)(&DAT_00005df0 + local_80) == 0;
    if ((bool)local_a6) {
      puVar26 = (undefined4 *)ImVector<unsigned_int>::back();
      *(undefined4 *)(&DAT_00005df0 + local_80) = *puVar26;
    }
    BeginGroup();
    if ((local_6c >> 8 & 1) == 0) {
      local_6c = local_6c | 0x10;
    }
    if ((local_6c >> 3 & 1) == 0) {
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_15;
      auVar13._4_4_ = uVar30;
      auVar13._0_4_ = uVar34;
      auVar13._8_8_ = uVar35;
      ColorPickerOptionsPopup(auVar1,auVar13,param_3_00,param_4_00,local_68,local_6c);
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
    bVar22 = ImIsPowerOfTwo(local_6c & 0x6000000);
    if (!bVar22) {
      ___assert_rtn("ColorPicker4","imgui_widgets.cpp",0x1525,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_PickerMask_)");
    }
    bVar22 = ImIsPowerOfTwo(local_6c & 0x18000000);
    if (!bVar22) {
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
    local_c0 = GetFrameHeight();
    iVar25 = 2;
    if ((local_ad & 1) == 0) {
      iVar25 = 1;
    }
    local_bc = local_c0;
    local_c4 = ImMax<float>(local_c0 * 1.0,local_a4 - (local_c0 + local_98[0x15]) * (float)iVar25);
    local_c8 = local_b8.field0_0x0 + local_c4 + local_98[0x15];
    local_cc = local_c8 + local_c0 + local_98[0x15];
    local_d0 = (float)(int)(local_c0 * 0.2);
    _memcpy(auStack_38,local_68,(long)local_ac << 2);
    local_d4 = local_c4 * 0.08;
    local_d8 = local_c4 * 0.5;
    local_dc = local_d8 - local_d4;
    local_464 = local_b8.field1_0x4;
    ImVec2::ImVec2(local_b8.field0_0x0 + (local_c4 + local_c0) * 0.5,
                   local_b8.field1_0x4 + local_c4 * 0.5,&local_e4);
    local_e8 = local_dc - (float)(int)(local_c4 * 0.027);
    ImVec2::ImVec2(local_e8,0.0,&IStack_f0);
    ImVec2::ImVec2(local_e8 * -0.5,local_e8 * -0.866025,&IStack_f8);
    fVar27 = 0.866025;
    ImVec2::ImVec2(local_e8 * -0.5,local_e8 * 0.866025,&IStack_100);
    local_104 = *local_68;
    local_108 = local_68[1];
    local_10c = local_68[2];
    local_110 = *local_68;
    local_114 = local_68[1];
    local_118 = local_68[2];
    if ((local_6c >> 0x1b & 1) == 0) {
      if ((local_6c >> 0x1c & 1) != 0) {
        fVar27 = local_10c;
        ColorConvertHSVtoRGB(local_104,local_108,local_10c,&local_110,&local_114,&local_118);
      }
    }
    else {
      fVar27 = local_118;
      ColorConvertRGBtoHSV(local_110,local_114,local_118,&local_104,&local_108,&local_10c);
      ColorEditRestoreHS(local_68,&local_104,&local_108,&local_10c);
    }
    local_119 = 0;
    local_11a = 0;
    local_11b = 0;
    PushItemFlag(8,1);
    if ((local_6c >> 0x1a & 1) == 0) {
      if ((local_6c >> 0x19 & 1) != 0) {
        fVar29 = local_c4;
        ImVec2::ImVec2(local_c4,local_c4,&IStack_16c);
        InvisibleButton((byte *)"sv",&IStack_16c.field0_0x0,0);
        bVar22 = IsItemActive();
        uVar34 = extraout_s0_03;
        uVar30 = extraout_var_05;
        uVar35 = extraout_var_21;
        if ((bVar22) && ((local_a5 & 1) == 0)) {
          local_108 = ImSaturate((*(float *)(local_a0 + 0xe40) - local_b8.field0_0x0) /
                                 (local_c4 - 1.0));
          fVar27 = 1.0;
          fVar29 = ImSaturate((*(float *)(local_a0 + 0xe44) - local_b8.field1_0x4) /
                              (local_c4 - 1.0));
          local_10c = 1.0 - fVar29;
          ColorEditRestoreH(local_68,&local_104);
          local_11b = 1;
          local_119 = 1;
          uVar34 = extraout_s0_04;
          uVar30 = extraout_var_06;
          uVar35 = extraout_var_22;
        }
        if ((local_6c >> 3 & 1) == 0) {
          auVar2._4_4_ = uVar30;
          auVar2._0_4_ = uVar34;
          auVar2._8_8_ = uVar35;
          OpenPopupOnItemClick(auVar2,fVar29,fVar27,local_464,(byte *)"context",1);
        }
        ImVec2::ImVec2(local_c8,local_b8.field1_0x4,&IStack_174);
        SetCursorScreenPos(&IStack_174);
        ImVec2::ImVec2(local_c0,local_c4,&IStack_17c);
        InvisibleButton((byte *)"hue",&IStack_17c.field0_0x0,0);
        bVar22 = IsItemActive();
        if ((bVar22) && ((local_a5 & 1) == 0)) {
          fVar27 = 1.0;
          local_104 = ImSaturate((*(float *)(local_a0 + 0xe44) - local_b8.field1_0x4) /
                                 (local_c4 - 1.0));
          local_11a = 1;
          local_119 = 1;
        }
      }
    }
    else {
      fVar28 = local_c4;
      ImVec2::ImVec2(local_c4 + local_98[0x15] + local_c0,local_c4,&IStack_124);
      InvisibleButton((byte *)"hsv",&IStack_124.field0_0x0,0);
      bVar22 = IsItemActive();
      fVar29 = extraout_s0_00;
      uVar34 = extraout_var_00;
      uVar35 = extraout_var_16;
      if ((bVar22) && ((local_a5 & 1) == 0)) {
        local_12c = operator-((float *)(&UNK_00003818 + local_80),&local_e4.field0_0x0);
        local_128 = fVar28;
        local_134 = operator-((float *)(local_80 + 0xe48),&local_e4.field0_0x0);
        local_130 = fVar28;
        local_138 = ImLengthSqr(&local_12c);
        local_464 = 1.0;
        if (((local_dc - 1.0) * (local_dc - 1.0) <= local_138) &&
           (local_464 = 1.0, local_138 <= (local_d8 + 1.0) * (local_d8 + 1.0))) {
          fVar27 = (float)_atan2f(local_130,local_134);
          local_104 = (fVar27 / 3.1415927) * 0.5;
          if (local_104 < 0.0) {
            local_104 = local_104 + 1.0;
          }
          local_11a = 1;
          local_119 = 1;
        }
        local_13c = (float)_cosf(-(local_104 * 2.0) * 3.1415927);
        fVar27 = 2.0;
        fVar28 = (float)_sinf(-(local_104 * 2.0) * 3.1415927);
        local_140 = fVar28;
        local_148 = ImRotate(local_13c,fVar28,&local_12c);
        local_144 = fVar28;
        bVar22 = ImTriangleContainsPoint
                           (&IStack_f0.field0_0x0,&IStack_f8.field0_0x0,&IStack_100.field0_0x0,
                            &local_148);
        fVar29 = extraout_s0_01;
        uVar34 = extraout_var_01;
        uVar35 = extraout_var_17;
        if (bVar22) {
          fVar29 = local_140;
          fVar27 = ImRotate(local_13c,local_140,&local_134);
          local_150 = CONCAT44(fVar29,fVar27);
          bVar22 = ImTriangleContainsPoint
                             (&IStack_f0.field0_0x0,&IStack_f8.field0_0x0,&IStack_100.field0_0x0,
                              (float *)&local_150);
          fVar27 = extraout_s0_02;
          uVar34 = extraout_var_02;
          uVar35 = extraout_var_18;
          if (!bVar22) {
            auVar3._4_4_ = extraout_var_02;
            auVar3._0_4_ = extraout_s0_02;
            auVar3._8_8_ = extraout_var_18;
            fVar27 = ImTriangleClosestPoint
                               (auVar3,fVar29,&IStack_f0.field0_0x0,&IStack_f8.field0_0x0,
                                &IStack_100.field0_0x0,(float *)&local_150);
            local_150 = CONCAT44(fVar29,fVar27);
            uVar34 = extraout_var_03;
            uVar35 = extraout_var_19;
            local_158 = fVar27;
            fStack_154 = fVar29;
          }
          auVar4._4_4_ = uVar34;
          auVar4._0_4_ = fVar27;
          auVar4._8_8_ = uVar35;
          ImTriangleBarycentricCoords
                    (auVar4,fVar29,&IStack_f0.field0_0x0,&IStack_f8.field0_0x0,
                     &IStack_100.field0_0x0,(float *)&local_150,&local_15c,&local_160,&fStack_164);
          local_464 = ImClamp<float>(1.0 - local_160,0.0001,1.0);
          fVar28 = 0.0001;
          fVar27 = 1.0;
          local_10c = local_464;
          fVar29 = ImClamp<float>(local_15c / local_464,0.0001,1.0);
          local_11b = 1;
          local_119 = 1;
          uVar34 = extraout_var_04;
          uVar35 = extraout_var_20;
          local_108 = fVar29;
        }
      }
      if ((local_6c >> 3 & 1) == 0) {
        auVar5._4_4_ = uVar34;
        auVar5._0_4_ = fVar29;
        auVar5._8_8_ = uVar35;
        OpenPopupOnItemClick(auVar5,fVar28,fVar27,local_464,(byte *)"context",1);
      }
    }
    if ((local_ad & 1) != 0) {
      ImVec2::ImVec2(local_cc,local_b8.field1_0x4,&IStack_184);
      SetCursorScreenPos(&IStack_184);
      ImVec2::ImVec2(local_c0,local_c4,&IStack_18c);
      InvisibleButton((byte *)"alpha",&IStack_18c.field0_0x0,0);
      bVar22 = IsItemActive();
      if (bVar22) {
        fVar27 = 1.0;
        fVar29 = ImSaturate((*(float *)(local_a0 + 0xe44) - local_b8.field1_0x4) / (local_c4 - 1.0))
        ;
        local_68[3] = 1.0 - fVar29;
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
      TextEx(local_60,local_198,0);
    }
    if ((local_6c >> 8 & 1) == 0) {
      PushItemFlag(0x10,1);
      if ((local_6c >> 1 & 1) == 0) {
        local_444 = local_68[3];
      }
      else {
        local_444 = 1.0;
      }
      ImVec4::ImVec4(*local_68,local_68[1],local_68[2],local_444,&IStack_1a8);
      local_464 = local_444;
      if ((local_6c >> 7 & 1) != 0) {
        Text("Current");
        local_464 = local_444;
      }
      local_1ac = 0x180e0040;
      uVar24 = local_6c & 0x180e0040;
      fVar27 = 2.0;
      fVar29 = local_bc * 2.0;
      uVar34 = 0;
      uVar35 = 0;
      ImVec2::ImVec2(local_bc * 3.0,fVar29,&IStack_1b4);
      auVar6._4_4_ = extraout_var_07;
      auVar6._0_4_ = extraout_s0_05;
      auVar6._8_8_ = extraout_var_23;
      auVar14._4_4_ = uVar34;
      auVar14._0_4_ = fVar29;
      auVar14._8_8_ = uVar35;
      ColorButton(auVar6,auVar14,fVar27,local_464,(ImGui *)"##current",(undefined8 *)&IStack_1a8,
                  uVar24,&IStack_1b4.field0_0x0);
      if (local_78 != (float *)0x0) {
        Text("Original");
        if ((local_6c >> 1 & 1) == 0) {
          local_464 = local_78[3];
        }
        else {
          local_464 = 1.0;
        }
        ImVec4::ImVec4(*local_78,local_78[1],local_78[2],local_464,&IStack_1c4);
        uVar24 = local_6c & local_1ac;
        fVar27 = 2.0;
        fVar29 = local_bc * 2.0;
        uVar34 = 0;
        uVar35 = 0;
        ImVec2::ImVec2(local_bc * 3.0,fVar29,&IStack_1cc);
        auVar7._4_4_ = extraout_var_08;
        auVar7._0_4_ = extraout_s0_06;
        auVar7._8_8_ = extraout_var_24;
        auVar15._4_4_ = uVar34;
        auVar15._0_4_ = fVar29;
        auVar15._8_8_ = uVar35;
        bVar23 = ColorButton(auVar7,auVar15,fVar27,local_464,(ImGui *)"##original",
                             (undefined8 *)&IStack_1c4,uVar24,&IStack_1cc.field0_0x0);
        if ((bVar23 & 1) != 0) {
          _memcpy(local_68,local_78,(long)local_ac << 2);
          local_119 = 1;
        }
      }
      PopItemFlag();
      auVar8._4_4_ = extraout_var_09;
      auVar8._0_4_ = extraout_s0_07;
      auVar8._8_8_ = extraout_var_25;
      EndGroup(auVar8,fVar29,fVar27,local_464);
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
        *(float *)(std::vector<ESPBox>::_ConstructTransaction::
                   _ConstructTransaction + local_80) = local_104;
        *(float *)(local_80 + 0x5dfc) = local_108;
        *(undefined4 *)(&DAT_00005df4 + local_80) = *(undefined4 *)(&DAT_00005df0 + local_80);
        fVar27 = local_68[2];
        local_464 = 0.0;
        ImVec4::ImVec4(*local_68,local_68[1],fVar27,0.0,&IStack_1dc);
        uVar24 = ColorConvertFloat4ToU32(&IStack_1dc.field0_0x0);
        *(uint *)(local_80 + 0x5e00) = uVar24;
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
      uVar34 = 0;
      uVar35 = 0;
      fVar29 = local_b8.field0_0x0;
      PushItemWidth((local_48c + local_c0) - local_b8.field0_0x0);
      local_1e4 = 0x198e005a;
      local_1e8 = local_6c & 0x198e005a | 4;
      if ((((local_6c >> 0x14 & 1) != 0) ||
          (uVar30 = extraout_s0_08, uVar32 = extraout_var_10, uVar33 = extraout_var_26,
          (local_6c & 0x700000) == 0)) &&
         (auVar9._4_4_ = extraout_var_10, auVar9._0_4_ = extraout_s0_08,
         auVar9._8_8_ = extraout_var_26, auVar16._4_4_ = uVar34, auVar16._0_4_ = fVar29,
         auVar16._8_8_ = uVar35,
         bVar23 = ColorEdit4(auVar9,auVar16,fVar27,local_464,(ImGui *)"##rgb",local_68,
                             local_6c & 0x198e005a | 0x100004), uVar30 = extraout_s0_09,
         uVar32 = extraout_var_11, uVar33 = extraout_var_27, (bVar23 & 1) != 0)) {
        local_1dd = 0;
        if (*(int *)(local_80 + 0x406c) != 0) {
          local_1dd = *(byte *)(local_80 + 0x4079) ^ 1;
        }
        local_1dd = local_1dd & 1;
        local_119 = 1;
      }
      if (((local_6c >> 0x15 & 1) != 0) || ((local_6c & 0x700000) == 0)) {
        auVar10._4_4_ = uVar32;
        auVar10._0_4_ = uVar30;
        auVar10._8_8_ = uVar33;
        auVar17._4_4_ = uVar34;
        auVar17._0_4_ = fVar29;
        auVar17._8_8_ = uVar35;
        bVar23 = ColorEdit4(auVar10,auVar17,fVar27,local_464,(ImGui *)"##hsv",local_68,
                            local_1e8 | 0x200000);
        local_119 = (local_119 & 1) != 0 || bVar23 != 0;
        uVar30 = extraout_s0_10;
        uVar32 = extraout_var_12;
        uVar33 = extraout_var_28;
      }
      if (((local_6c >> 0x16 & 1) != 0) || ((local_6c & 0x700000) == 0)) {
        auVar11._4_4_ = uVar32;
        auVar11._0_4_ = uVar30;
        auVar11._8_8_ = uVar33;
        auVar18._4_4_ = uVar34;
        auVar18._0_4_ = fVar29;
        auVar18._8_8_ = uVar35;
        bVar23 = ColorEdit4(auVar11,auVar18,fVar27,local_464,(ImGui *)"##hex",local_68,
                            local_1e8 | 0x400000);
        local_119 = (local_119 & 1) != 0 || bVar23 != 0;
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
    fVar27 = ImSaturate(*local_98);
    local_1f8 = (int)(fVar27 * 255.0 + 0.5);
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
    ImVec4::ImVec4(1.0,1.0,1.0,*local_98,&IStack_214);
    ColorConvertHSVtoRGB
              (local_104,1.0,1.0,&IStack_214.field0_0x0,&IStack_214.field1_0x4,
               &IStack_214.field2_0x8);
    local_218 = ColorConvertFloat4ToU32(&IStack_214.field0_0x0);
    fVar27 = *local_98;
    fVar29 = local_118;
    ImVec4::ImVec4(local_110,local_114,local_118,fVar27,&IStack_22c);
    local_21c = ColorConvertFloat4ToU32(&IStack_22c.field0_0x0);
    ImVec2::ImVec2(&local_238);
    pIVar21 = local_90;
    if ((local_6c >> 0x1a & 1) == 0) {
      if ((local_6c >> 0x19 & 1) != 0) {
        fVar27 = local_c4;
        ImVec2::ImVec2(local_c4,local_c4,&IStack_2e8);
        local_2e0.field0_0x0 = operator+(&local_b8.field0_0x0,&IStack_2e8.field0_0x0);
        local_2e0.field1_0x4 = fVar27;
        ImDrawList::AddRectFilledMultiColor
                  ((ImDrawList *)pIVar21,&local_b8,&local_2e0,local_200,local_218,local_218,
                   local_200);
        pIVar21 = local_90;
        fVar27 = local_c4;
        ImVec2::ImVec2(local_c4,local_c4,&IStack_2f8);
        local_2f0.field0_0x0 = operator+(&local_b8.field0_0x0,&IStack_2f8.field0_0x0);
        local_2f0.field1_0x4 = fVar27;
        ImDrawList::AddRectFilledMultiColor
                  ((ImDrawList *)pIVar21,&local_b8,&local_2f0,0,0,local_1fc,local_1fc);
        local_300 = local_b8;
        fVar27 = local_c4;
        ImVec2::ImVec2(local_c4,local_c4,&IStack_310);
        local_308 = operator+(&local_b8.field0_0x0,&IStack_310.field0_0x0);
        local_304 = fVar27;
        RenderFrameBorder(local_300.field0_0x0,local_300.field1_0x4,local_308,fVar27,0.0);
        fVar27 = local_b8.field0_0x0;
        fVar29 = ImSaturate(local_108);
        local_238.field0_0x0 =
             ImClamp<float>((float)(int)(fVar27 + local_c4 * fVar29 + 0.5),local_b8.field0_0x0 + 2.0
                            ,(local_b8.field0_0x0 + local_c4) - 2.0);
        fVar27 = local_b8.field1_0x4;
        fVar29 = ImSaturate(1.0 - local_10c);
        fVar27 = ImClamp<float>((float)(int)(fVar27 + local_c4 * fVar29 + 0.5),
                                local_b8.field1_0x4 + 2.0,(local_b8.field1_0x4 + local_c4) - 2.0);
        local_238.field1_0x4 = fVar27;
        for (local_314 = 0; pIVar21 = local_90, local_314 < 6; local_314 = local_314 + 1) {
          ImVec2::ImVec2(local_c8,local_b8.field1_0x4 + (local_c4 / 6.0) * (float)local_314,
                         &IStack_31c);
          ImVec2::ImVec2(local_c8 + local_c0,
                         local_b8.field1_0x4 + (local_c4 / 6.0) * (float)(local_314 + 1),&IStack_324
                        );
          ImDrawList::AddRectFilledMultiColor
                    ((ImDrawList *)pIVar21,&IStack_31c,&IStack_324,local_54[local_314],
                     local_54[local_314],local_54[local_314 + 1],local_54[local_314 + 1]);
        }
        local_328 = (float)(int)(local_b8.field1_0x4 + local_c4 * local_104 + 0.5);
        ImVec2::ImVec2(local_c8,local_b8.field1_0x4,&local_330);
        ImVec2::ImVec2(local_c8 + local_c0,local_b8.field1_0x4 + local_c4,&local_338);
        RenderFrameBorder(local_330.field0_0x0,local_330.field1_0x4,local_338.field0_0x0,
                          local_338.field1_0x4,0.0);
        pIVar21 = local_90;
        ImVec2::ImVec2(local_c8 - 1.0,local_328,&local_340);
        ImVec2::ImVec2(local_d0 + 1.0,local_d0,&local_348);
        fVar29 = local_348.field0_0x0;
        RenderArrowsForVerticalBar
                  (local_340.field0_0x0,local_340.field1_0x4,local_348.field0_0x0,
                   local_348.field1_0x4,local_c0 + 2.0,*local_98,pIVar21);
        fVar27 = local_348.field1_0x4;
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
                  ((local_dc + local_d8) * 0.5,local_248,local_24c,(ImDrawList *)local_90,
                   &local_e4.field0_0x0,local_240);
        ImDrawList::PathStroke((uint)local_90,local_200,local_d4);
        fVar29 = local_e4.field0_0x0;
        local_254 = local_90[4].field0_0x0;
        fVar27 = (float)_cosf(local_248);
        fVar28 = local_e4.field1_0x4;
        fVar27 = local_dc * fVar27;
        fVar31 = (float)_sinf(local_248);
        ImVec2::ImVec2(fVar29 + fVar27,fVar28 + local_dc * fVar31,&local_25c);
        fVar29 = local_e4.field0_0x0;
        fVar27 = (float)_cosf(local_24c);
        fVar28 = local_e4.field1_0x4;
        fVar27 = local_dc * fVar27;
        fVar31 = (float)_sinf(local_24c);
        ImVec2::ImVec2(fVar29 + fVar27,fVar28 + local_dc * fVar31,&local_264);
        local_270 = local_25c.field0_0x0;
        fStack_26c = local_25c.field1_0x4;
        local_278 = local_264.field0_0x0;
        fStack_274 = local_264.field1_0x4;
        ShadeVertsLinearColorGradientKeepAlpha
                  (local_270,fStack_26c,local_278,fStack_274,(long)local_90,(int)local_250,
                   (int)local_254,local_54[local_244],local_54[local_244 + 1]);
      }
      local_27c = (float)_cosf(local_104 * 2.0 * 3.1415927);
      local_280 = (float)_sinf(local_104 * 2.0 * 3.1415927);
      ImVec2::ImVec2(local_e4.field0_0x0 + local_27c * (local_dc + local_d8) * 0.5,
                     local_e4.field1_0x4 + local_280 * (local_dc + local_d8) * 0.5,&IStack_288);
      if ((local_11a & 1) == 0) {
        local_4fc = local_d4 * 0.55;
      }
      else {
        local_4fc = local_d4 * 0.65;
      }
      local_28c = local_4fc;
      local_290 = ImDrawList::_CalcCircleAutoSegmentCount(local_4fc,(ImDrawList *)local_90);
      ImDrawList::AddCircleFilled
                (local_28c,(ImDrawList *)local_90,&IStack_288.field0_0x0,local_218,local_290);
      ImDrawList::AddCircle
                (local_28c + 1.0,1.0,(ImDrawList *)local_90,&IStack_288.field0_0x0,local_204,
                 local_290);
      ImDrawList::AddCircle
                (local_28c,1.0,(ImDrawList *)local_90,&IStack_288.field0_0x0,local_200,local_290);
      fVar27 = local_280;
      local_2a0 = ImRotate(local_27c,local_280,&IStack_f0.field0_0x0);
      local_29c = fVar27;
      local_298.field0_0x0 = operator+(&local_e4.field0_0x0,&local_2a0);
      fVar29 = local_280;
      local_298.field1_0x4 = fVar27;
      local_2b0 = ImRotate(local_27c,local_280,&IStack_f8.field0_0x0);
      local_2ac = fVar29;
      local_2a8.field0_0x0 = operator+(&local_e4.field0_0x0,&local_2b0);
      fVar27 = local_280;
      local_2a8.field1_0x4 = fVar29;
      local_2c0 = ImRotate(local_27c,local_280,&IStack_100.field0_0x0);
      local_2bc = fVar27;
      local_2b8.field0_0x0 = operator+(&local_e4.field0_0x0,&local_2c0);
      local_2b8.field1_0x4 = fVar27;
      local_2c8 = GetFontTexUvWhitePixel();
      local_2c4 = fVar27;
      ImDrawList::PrimReserve((ImDrawList *)local_90,3,3);
      uVar24 = (uint)&local_2c8;
      ImDrawList::PrimVtx(local_90,&local_298,uVar24);
      ImDrawList::PrimVtx(local_90,&local_2a8,uVar24);
      ImDrawList::PrimVtx(local_90,&local_2b8,uVar24);
      ImDrawList::AddTriangle(1.5,local_90);
      fVar29 = ImSaturate(local_108);
      fVar29 = ImLerp(fVar29,&local_2b8.field0_0x0,&local_298.field0_0x0);
      fVar28 = local_10c;
      local_2d8 = fVar29;
      local_2d4 = fVar27;
      fVar27 = ImSaturate(1.0 - local_10c);
      local_2d0 = ImLerp(fVar27,&local_2d8,&local_2a8.field0_0x0);
      local_238.field1_0x4 = fVar28;
      local_238.field0_0x0 = local_2d0;
      fVar27 = local_e4.field1_0x4;
      fStack_2cc = fVar28;
    }
    if ((local_11b & 1) == 0) {
      local_5b0 = local_d4 * 0.4;
    }
    else {
      local_5b0 = local_d4 * 0.55;
    }
    local_34c = local_5b0;
    local_350 = ImDrawList::_CalcCircleAutoSegmentCount(local_5b0,(ImDrawList *)local_90);
    ImDrawList::AddCircleFilled
              (local_34c,(ImDrawList *)local_90,&local_238.field0_0x0,local_21c,local_350);
    ImDrawList::AddCircle
              (local_34c + 1.0,1.0,(ImDrawList *)local_90,&local_238.field0_0x0,local_204,local_350)
    ;
    fVar28 = 1.0;
    ImDrawList::AddCircle
              (local_34c,1.0,(ImDrawList *)local_90,&local_238.field0_0x0,local_200,local_350);
    uVar34 = extraout_s0_11;
    uVar30 = extraout_var_13;
    uVar35 = extraout_var_29;
    if ((local_ad & 1) != 0) {
      local_354 = ImSaturate(local_68[3]);
      ImRect::ImRect(local_cc,local_b8.field1_0x4,local_cc + local_c0,local_b8.field1_0x4 + local_c4
                     ,(ImRect *)&local_364);
      pIVar21 = local_90;
      local_370 = local_364;
      local_378 = local_35c;
      fVar27 = (float)ImRect::GetWidth();
      ImVec2::ImVec2(0.0,0.0,&local_380);
      RenderColorRectWithAlphaCheckerboard
                (local_370.field0_0x0,local_370.field1_0x4,local_378.field0_0x0,local_378.field1_0x4
                 ,fVar27 / 2.0,local_380.field0_0x0,local_380.field1_0x4,0.0,(ImDrawList *)pIVar21,0
                 ,0);
      ImDrawList::AddRectFilledMultiColor
                ((ImDrawList *)local_90,&local_364,&local_35c,local_21c,local_21c,
                 local_21c & 0xffffff,local_21c & 0xffffff);
      local_384 = (float)(int)(local_b8.field1_0x4 + local_c4 * (1.0 - local_354) + 0.5);
      local_390 = local_364;
      IVar20 = local_390;
      local_398 = local_35c;
      IVar19 = local_398;
      local_390.field0_0x0 = local_364.field0_0x0;
      fVar28 = local_390.field0_0x0;
      local_390.field1_0x4 = local_364.field1_0x4;
      fVar31 = local_390.field1_0x4;
      local_398.field0_0x0 = local_35c.field0_0x0;
      fVar27 = local_398.field0_0x0;
      local_398.field1_0x4 = local_35c.field1_0x4;
      fVar29 = local_398.field1_0x4;
      local_398 = IVar19;
      local_390 = IVar20;
      RenderFrameBorder(fVar28,fVar31,fVar27,fVar29,0.0);
      pIVar21 = local_90;
      ImVec2::ImVec2(local_cc - 1.0,local_384,&local_3a0);
      ImVec2::ImVec2(local_d0 + 1.0,local_d0,&local_3a8);
      fVar29 = local_3a8.field0_0x0;
      RenderArrowsForVerticalBar
                (local_3a0.field0_0x0,local_3a0.field1_0x4,local_3a8.field0_0x0,local_3a8.field1_0x4
                 ,local_c0 + 2.0,*local_98,pIVar21);
      uVar34 = extraout_s0_12;
      uVar30 = extraout_var_14;
      uVar35 = extraout_var_30;
      fVar28 = local_3a0.field1_0x4;
      fVar27 = local_3a8.field1_0x4;
    }
    auVar12._4_4_ = uVar30;
    auVar12._0_4_ = uVar34;
    auVar12._8_8_ = uVar35;
    EndGroup(auVar12,fVar28,fVar29,fVar27);
    if (((local_119 & 1) != 0) &&
       (iVar25 = _memcmp(auStack_38,local_68,(long)local_ac << 2), iVar25 == 0)) {
      local_119 = 0;
    }
    if (((local_119 & 1) != 0) && (*(int *)(local_80 + 0x4998) != 0)) {
      MarkItemEdited(*(int *)(local_80 + 0x4998));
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
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}

// ===== ImGui::ColorPicker3 @ 000b1424 =====
/* ImGui::ColorPicker3(char const*, float*, int) */

bool ImGui::ColorPicker3(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                        float param_4,ImGui *param_5,float *param_6,uint param_7)

{
  bool bVar1;
  byte bVar2;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_28 = *param_6;
  local_24 = param_6[1];
  local_20 = param_6[2];
  local_1c = 0x3f800000;
  bVar2 = ColorPicker4(ZEXT816(0x3f800000),param_2_00,param_3_00,param_4,param_5,&local_28,
                       param_7 | 2,(float *)0x0);
  bVar1 = (bVar2 & 1) != 0;
  if (bVar1) {
    *param_6 = local_28;
    param_6[1] = local_24;
    param_6[2] = local_20;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return bVar1;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}

// ===== ImGui::ColorPickerOptionsPopup @ 000b1520 =====
/* ImGui::ColorPickerOptionsPopup(float const*, int) */

void ImGui::ColorPickerOptionsPopup
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               void *param_5,uint param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  byte bVar11;
  int iVar12;
  undefined4 extraout_s0;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 extraout_s0_00;
  undefined4 uVar16;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar17;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar18;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined4 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ImVec4 IStack_50;
  undefined4 local_40;
  float local_3c;
  uint local_38;
  int local_34;
  ImVec2 local_30;
  long local_28;
  byte local_1e;
  byte local_1d;
  uint local_1c;
  void *local_18;
  
  fVar14 = param_2_00._0_4_;
  uVar19 = param_2_00._4_4_;
  uVar20 = param_2_00._8_8_;
  local_1d = (param_6 & 0x6000000) == 0;
  local_1e = (param_6 >> 1 & 1) == 0 && (param_6 & 0x10000) == 0;
  if ((((bool)local_1d) || ((bool)local_1e)) &&
     (local_1c = param_6, local_18 = param_5,
     bVar11 = BeginPopup(param_1_00,param_2_00,param_3,param_4,(byte *)"context",0),
     lVar10 = _GImGui, (bVar11 & 1) != 0)) {
    local_28 = _GImGui;
    *(short *)(_GImGui + 0x5e76) = *(short *)(_GImGui + 0x5e76) + 1;
    uVar16 = extraout_s0;
    uVar17 = extraout_var;
    uVar18 = extraout_var_07;
    if ((local_1d & 1) != 0) {
      fVar13 = *(float *)(&DAT_00003d40 + lVar10);
      fVar14 = *(float *)(&DAT_00003d40 + lVar10);
      fVar15 = GetFrameHeight();
      param_4 = *(float *)(&DAT_00003944 + local_28);
      uVar21 = (ulong)(uint)(fVar15 + param_4);
      fVar14 = ImMax<float>(fVar14 * 8.0 - (fVar15 + param_4),1.0);
      uVar19 = extraout_var_00;
      uVar20 = extraout_var_08;
      ImVec2::ImVec2(fVar13 * 8.0,fVar14,&local_30);
      PushItemWidth(local_30.field0_0x0);
      uVar16 = extraout_s0_00;
      uVar17 = extraout_var_01;
      uVar18 = extraout_var_09;
      for (local_34 = 0; param_3 = (float)uVar21, local_34 < 2; local_34 = local_34 + 1) {
        if (0 < local_34) {
          auVar3._4_4_ = uVar17;
          auVar3._0_4_ = uVar16;
          auVar3._8_8_ = uVar18;
          auVar8._4_4_ = uVar19;
          auVar8._0_4_ = fVar14;
          auVar8._8_8_ = uVar20;
          Separator(auVar3,auVar8,param_3,param_4);
        }
        PushID(local_34);
        local_38 = local_1c & 2 | 0x1a8;
        if (local_34 == 0) {
          local_38 = local_1c & 2 | 0x20001a8;
        }
        if (local_34 == 1) {
          local_38 = local_38 | 0x4000000;
        }
        local_40 = GetCursorScreenPos();
        auVar4._4_4_ = extraout_var_02;
        auVar4._0_4_ = local_40;
        auVar4._8_8_ = extraout_var_10;
        local_3c = fVar14;
        bVar11 = Selectable(auVar4,fVar14,(byte *)"##selectable",0,0,&local_30.field0_0x0);
        if ((bVar11 & 1) != 0) {
          *(uint *)(&DAT_00005dec + local_28) =
               *(uint *)(&DAT_00005dec + local_28) & 0xf9ffffff | local_38 & 0x6000000;
        }
        SetCursorScreenPos((undefined8 *)&local_40);
        ImVec4::ImVec4(&IStack_50);
        iVar12 = 3;
        if ((local_38 & 2) == 0) {
          iVar12 = 4;
        }
        _memcpy(&IStack_50,local_18,(long)iVar12 * 4);
        auVar5._4_4_ = extraout_var_03;
        auVar5._0_4_ = extraout_s0_01;
        auVar5._8_8_ = extraout_var_11;
        auVar9._4_4_ = uVar19;
        auVar9._0_4_ = fVar14;
        auVar9._8_8_ = uVar20;
        ColorPicker4(auVar5,auVar9,(float)uVar21,param_4,(ImGui *)"##previewing_picker",
                     &IStack_50.field0_0x0,local_38,(float *)0x0);
        PopID();
        uVar16 = extraout_s0_02;
        uVar17 = extraout_var_04;
        uVar18 = extraout_var_12;
      }
      PopItemWidth();
      uVar16 = extraout_s0_03;
      uVar17 = extraout_var_05;
      uVar18 = extraout_var_13;
    }
    if ((local_1e & 1) != 0) {
      if ((local_1d & 1) != 0) {
        auVar1._4_4_ = uVar17;
        auVar1._0_4_ = uVar16;
        auVar1._8_8_ = uVar18;
        auVar6._4_4_ = uVar19;
        auVar6._0_4_ = fVar14;
        auVar6._8_8_ = uVar20;
        Separator(auVar1,auVar6,param_3,param_4);
      }
      CheckboxFlags("Alpha Bar",(int *)(&DAT_00005dec + local_28),0x10000);
      uVar16 = extraout_s0_04;
      uVar17 = extraout_var_06;
      uVar18 = extraout_var_14;
    }
    auVar2._4_4_ = uVar17;
    auVar2._0_4_ = uVar16;
    auVar2._8_8_ = uVar18;
    auVar7._4_4_ = uVar19;
    auVar7._0_4_ = fVar14;
    auVar7._8_8_ = uVar20;
    EndPopup(auVar2,auVar7,param_3,param_4);
    *(short *)(local_28 + 0x5e76) = *(short *)(local_28 + 0x5e76) + -1;
  }
  return;
}

// ===== ImLengthSqr @ 000b1810 =====
/* ImLengthSqr(ImVec2 const&) */

float ImLengthSqr(float *param_1)

{
  return param_1[1] * param_1[1] + *param_1 * *param_1;
}

// ===== ImRotate @ 000b1848 =====
/* ImRotate(ImVec2 const&, float, float) */

float ImRotate(float param_1,float param_2,float *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_3 * param_1 - param_3[1] * param_2,param_3[1] * param_1 + param_2 * *param_3
                 ,&local_18);
  return local_18.field0_0x0;
}

// ===== ColorEditRestoreH @ 000b18bc =====
/* ColorEditRestoreH(float const*, float*) */

void ColorEditRestoreH(float *param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ImVec4 IStack_38;
  long local_28;
  undefined4 *local_20;
  float *local_18;
  
  local_28 = _GImGui;
  local_20 = param_2;
  local_18 = param_1;
  if (*(int *)(&DAT_00005df0 + _GImGui) != 0) {
    bVar2 = true;
    if (*(int *)(&DAT_00005df4 + _GImGui) == *(int *)(&DAT_00005df0 + _GImGui)) {
      uVar1 = *(uint *)(_GImGui + 0x5e00);
      ImVec4::ImVec4(*param_1,param_1[1],param_1[2],0.0,&IStack_38);
      uVar3 = ImGui::ColorConvertFloat4ToU32(&IStack_38.field0_0x0);
      bVar2 = uVar1 != uVar3;
    }
    if (!bVar2) {
      *local_20 = *(undefined4 *)
                   (std::vector<ESPBox>::_ConstructTransaction::
                    _ConstructTransaction + local_28);
    }
    return;
  }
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

float ImLerp(float param_1,float *param_2,float *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_2 + param_1 * (*param_3 - *param_2),
                 param_2[1] + param_1 * (param_3[1] - param_2[1]),&local_18);
  return local_18.field0_0x0;
}

// ===== RenderArrowsForVerticalBar @ 000b1a98 =====
/* RenderArrowsForVerticalBar(ImDrawList*, ImVec2, ImVec2, float, float) */

void RenderArrowsForVerticalBar
               (float param_1_00,float param_2,float param_3,float param_4_00,float param_5,
               float param_6,ImVec2 *param_7)

{
  ImVec2 *pIVar1;
  float fVar2;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 local_60;
  undefined8 local_58;
  ImVec2 local_4c;
  ImVec2 local_44;
  ImVec2 local_3c;
  int local_34;
  float local_30;
  float local_2c;
  ImVec2 *local_28;
  float local_20;
  float fStack_1c;
  float local_18;
  float local_14;
  
  local_30 = param_6;
  local_2c = param_5;
  local_28 = param_7;
  local_20 = param_3;
  fStack_1c = param_4_00;
  local_18 = param_1_00;
  local_14 = param_2;
  fVar2 = ImSaturate(param_6);
  pIVar1 = local_28;
  local_34 = (int)(fVar2 * 255.0 + 0.5);
  ImVec2::ImVec2(local_18 + local_20 + 1.0,local_14,&local_3c);
  ImVec2::ImVec2(local_20 + 2.0,fStack_1c + 1.0,&local_44);
  ImGui::RenderArrowPointingAt
            (local_3c.field0_0x0,local_3c.field1_0x4,local_44.field0_0x0,local_44.field1_0x4,pIVar1,
             1,local_34 << 0x18);
  pIVar1 = local_28;
  ImVec2::ImVec2(local_18 + local_20,local_14,&local_4c);
  local_58 = CONCAT44(fStack_1c,local_20);
  ImGui::RenderArrowPointingAt
            (local_4c.field0_0x0,local_4c.field1_0x4,local_20,fStack_1c,pIVar1,1,
             local_34 << 0x18 | 0xffffff);
  pIVar1 = local_28;
  ImVec2::ImVec2(((local_18 + local_2c) - local_20) - 1.0,local_14,&local_60);
  ImVec2::ImVec2(local_20 + 2.0,fStack_1c + 1.0,&local_68);
  ImGui::RenderArrowPointingAt
            (local_60.field0_0x0,local_60.field1_0x4,local_68.field0_0x0,local_68.field1_0x4,pIVar1,
             0,local_34 << 0x18);
  pIVar1 = local_28;
  ImVec2::ImVec2((local_18 + local_2c) - local_20,local_14,&local_70);
  ImGui::RenderArrowPointingAt
            (local_70.field0_0x0,local_70.field1_0x4,local_20,fStack_1c,pIVar1,0,
             local_34 << 0x18 | 0xffffff);
  return;
}

// ===== ImGui::ColorTooltip @ 000b1ca8 =====
/* ImGui::ColorTooltip(char const*, float const*, int) */

void __thiscall
ImGui::ColorTooltip(undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,
                   undefined4 param_4,ImGui *this,float *param_6,uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  float fVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar11;
  double dVar10;
  undefined8 uVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  double dVar16;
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
  
  uVar9 = param_2._0_4_;
  uVar11 = param_2._4_4_;
  uVar12 = param_2._8_8_;
  local_40 = _GImGui;
  local_34 = param_7;
  local_30 = param_6;
  local_28 = this;
  uVar5 = BeginTooltipEx(param_1_00,uVar9,2,0);
  if ((uVar5 & 1) != 0) {
    if (local_28 == (ImGui *)0x0) {
      local_78 = local_28;
    }
    else {
      local_78 = (ImGui *)FindRenderedTextEnd((char *)local_28,(char *)0x0);
    }
    local_48 = local_78;
    if (local_28 < local_78) {
      TextEx(local_28,local_78,0);
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_05;
      auVar3._4_4_ = uVar11;
      auVar3._0_4_ = uVar9;
      auVar3._8_8_ = uVar12;
      Separator(auVar1,auVar3,param_3,param_4);
    }
    ImVec2::ImVec2(*(float *)(&DAT_00003930 + local_40) * 2.0 +
                   *(float *)(&DAT_00003d40 + local_40) * 3.0,
                   *(float *)(&DAT_00003930 + local_40) * 2.0 +
                   *(float *)(&DAT_00003d40 + local_40) * 3.0,&IStack_50);
    local_84 = *local_30;
    local_80 = local_30[1];
    local_7c = local_30[2];
    if ((local_34 >> 1 & 1) == 0) {
      local_88 = local_30[3];
    }
    else {
      local_88 = 1.0;
    }
    fVar15 = local_88;
    ImVec4::ImVec4(local_84,local_80,local_7c,local_88,&IStack_60);
    fVar7 = ImSaturate(*local_30);
    local_90 = 0.5;
    local_8c = 255.0;
    local_64 = (uint)(fVar7 * 255.0 + 0.5);
    fVar7 = ImSaturate(local_30[1]);
    local_68 = (uint)(local_90 + local_8c * fVar7);
    fVar7 = ImSaturate(local_30[2]);
    fVar7 = local_90 + local_8c * fVar7;
    local_6c = (uint)fVar7;
    if ((local_34 >> 1 & 1) == 0) {
      fVar7 = ImSaturate(local_30[3]);
      fVar13 = 0.5;
      fVar6 = 255.0;
      fVar7 = fVar7 * 255.0 + 0.5;
      local_94 = (uint)fVar7;
    }
    else {
      local_94 = 0xff;
      fVar6 = local_8c;
      fVar13 = local_90;
    }
    local_70 = local_94;
    ColorButton(ZEXT416((uint)fVar7),ZEXT416((uint)fVar6),fVar13,fVar15,(ImGui *)"##preview",
                (undefined8 *)&IStack_60,local_34 & 0x18060002 | 0x40,&IStack_50.field0_0x0);
    uVar9 = 0xbf800000;
    uVar11 = 0;
    uVar12 = 0;
    SameLine(0.0,-1.0);
    dVar10 = (double)CONCAT44(uVar11,uVar9);
    if (((local_34 >> 0x1b & 1) == 0) && ((local_34 & 0x18000000) != 0)) {
      uVar9 = extraout_s0_00;
      uVar11 = extraout_var_00;
      uVar8 = extraout_var_06;
      if ((local_34 >> 0x1c & 1) != 0) {
        if ((local_34 >> 1 & 1) == 0) {
          dVar16 = (double)*local_30;
          dVar14 = (double)local_30[1];
          dVar10 = (double)local_30[2];
          uVar12 = 0;
          local_f8 = (double)local_30[3];
          local_110 = dVar16;
          local_108 = dVar14;
          local_100 = dVar10;
          Text("H: %.3f, S: %.3f, V: %.3f, A: %.3f");
          fVar15 = SUB84(dVar16,0);
          fVar13 = SUB84(dVar14,0);
          uVar9 = extraout_s0_04;
          uVar11 = extraout_var_04;
          uVar8 = extraout_var_10;
        }
        else {
          dVar14 = (double)*local_30;
          dVar10 = (double)local_30[1];
          uVar12 = 0;
          local_100 = (double)local_30[2];
          local_110 = dVar14;
          local_108 = dVar10;
          Text("H: %.3f, S: %.3f, V: %.3f");
          fVar13 = SUB84(dVar14,0);
          uVar9 = extraout_s0_03;
          uVar11 = extraout_var_03;
          uVar8 = extraout_var_09;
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
      dVar16 = (double)*local_30;
      dVar14 = (double)local_30[1];
      dVar10 = (double)local_30[2];
      uVar12 = 0;
      local_b8 = (double)local_30[3];
      local_d0 = dVar16;
      local_c8 = dVar14;
      local_c0 = dVar10;
      local_a8 = (undefined1 *)&local_110;
      Text("#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)");
      fVar15 = SUB84(dVar16,0);
      fVar13 = SUB84(dVar14,0);
      uVar9 = extraout_s0_02;
      uVar11 = extraout_var_02;
      uVar8 = extraout_var_08;
    }
    else {
      local_110 = (double)(ulong)local_64;
      local_108 = (double)(ulong)local_68;
      local_100 = (double)(ulong)local_6c;
      local_f8 = (double)(ulong)local_64;
      local_f0 = (ulong)local_68;
      local_e8 = (ulong)local_6c;
      dVar14 = (double)*local_30;
      dVar10 = (double)local_30[1];
      uVar12 = 0;
      local_d0 = (double)local_30[2];
      local_e0 = dVar14;
      local_d8 = dVar10;
      local_a0 = (undefined1 *)&local_110;
      Text("#%02X%02X%02X\nR: %d, G: %d, B: %d\n(%.3f, %.3f, %.3f)");
      fVar13 = SUB84(dVar14,0);
      uVar9 = extraout_s0_01;
      uVar11 = extraout_var_01;
      uVar8 = extraout_var_07;
    }
    auVar2._4_4_ = uVar11;
    auVar2._0_4_ = uVar9;
    auVar2._8_8_ = uVar8;
    auVar4._8_8_ = uVar12;
    auVar4._0_8_ = dVar10;
    EndTooltip(auVar2,auVar4,fVar13,fVar15);
  }
  return;
}

// ===== ImGui::SetColorEditOptions @ 000b211c =====
/* ImGui::SetColorEditOptions(int) */

void ImGui::SetColorEditOptions(uint param_1)

{
  long lVar1;
  bool bVar2;
  uint local_14;
  
  lVar1 = _GImGui;
  local_14 = param_1;
  if ((param_1 & 0x700000) == 0) {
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
  bVar2 = ImIsPowerOfTwo(local_14 & 0x700000);
  if (!bVar2) {
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d5,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_DisplayMask_)");
  }
  bVar2 = ImIsPowerOfTwo(local_14 & 0x1800000);
  if (!bVar2) {
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d6,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_DataTypeMask_)");
  }
  bVar2 = ImIsPowerOfTwo(local_14 & 0x6000000);
  if (!bVar2) {
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d7,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_PickerMask_)");
  }
  bVar2 = ImIsPowerOfTwo(local_14 & 0x18000000);
  if (!bVar2) {
    ___assert_rtn("SetColorEditOptions","imgui_widgets.cpp",0x16d8,
                  "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_InputMask_)");
  }
  *(uint *)(&DAT_00005dec + lVar1) = local_14;
  return;
}

// ===== ImGui::TreeNode @ 000b22b8 =====
/* ImGui::TreeNode(char const*, char const*, ...) */

byte ImGui::TreeNode(undefined1 param_1_00 [16],float param_2_00,byte *param_3,char *param_4,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1_00,param_2_00,param_3,0,param_4,(long *)&stack0x00000000);
  return bVar1 & 1;
}

// ===== ImGui::TreeNodeExV @ 000b2304 =====
/* ImGui::TreeNodeExV(char const*, int, char const*, char*) */

byte ImGui::TreeNodeExV(undefined1 param_1_00 [16],float param_2_00,byte *param_3,uint param_4,
                       char *param_5,long *param_6)

{
  uint uVar1;
  undefined1 extraout_q0 [16];
  ImGui *local_50;
  ImGui *local_48;
  ImGuiWindow *local_40;
  long *local_38;
  char *local_30;
  uint local_24;
  byte *local_20;
  byte local_11;
  
  local_38 = param_6;
  local_30 = param_5;
  local_24 = param_4;
  local_20 = param_3;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    ImFormatStringToTempBufferV(&local_48,(long *)&local_50,local_30,local_38);
    uVar1 = ImGuiWindow::GetID(local_40,local_20,0);
    local_11 = TreeNodeBehavior(extraout_q0,param_2_00,uVar1,local_24,local_48,local_50);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::TreeNode @ 000b23a0 =====
/* ImGui::TreeNode(void const*, char const*, ...) */

byte ImGui::TreeNode(undefined1 param_1_00 [16],float param_2_00,char *param_3,char *param_4,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1_00,param_2_00,param_3,0,param_4,(long *)&stack0x00000000);
  return bVar1 & 1;
}

// ===== ImGui::TreeNodeExV @ 000b23ec =====
/* ImGui::TreeNodeExV(void const*, int, char const*, char*) */

byte ImGui::TreeNodeExV(undefined1 param_1_00 [16],float param_2_00,char *param_3,uint param_4,
                       char *param_5,long *param_6)

{
  uint uVar1;
  undefined1 extraout_q0 [16];
  ImGui *local_50;
  ImGui *local_48;
  ImGuiWindow *local_40;
  long *local_38;
  char *local_30;
  uint local_24;
  char *local_20;
  byte local_11;
  
  local_38 = param_6;
  local_30 = param_5;
  local_24 = param_4;
  local_20 = param_3;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    ImFormatStringToTempBufferV(&local_48,(long *)&local_50,local_30,local_38);
    uVar1 = ImGuiWindow::GetID(local_40,local_20);
    local_11 = TreeNodeBehavior(extraout_q0,param_2_00,uVar1,local_24,local_48,local_50);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::TreeNode @ 000b2484 =====
/* ImGui::TreeNode(char const*) */

byte ImGui::TreeNode(undefined1 param_1_00 [16],float param_2,ImGui *param_3)

{
  uint uVar1;
  ImGuiWindow *this;
  undefined1 extraout_q0 [16];
  byte local_11;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)this[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(this,(byte *)param_3,0);
    local_11 = TreeNodeBehavior(extraout_q0,param_2,uVar1,0,param_3,(ImGui *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::TreeNodeBehavior @ 000b2504 =====
/* ImGui::TreeNodeBehavior(unsigned int, int, char const*, char const*) */

byte ImGui::TreeNodeBehavior
               (undefined1 param_1_00 [16],float param_2_00,uint param_3,uint param_4,ImGui *param_5
               ,ImGui *param_6)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  ImGui *pIVar7;
  bool bVar8;
  ImGui *pIVar9;
  float fVar10;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar11;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_var;
  float fVar12;
  float extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar13;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar14;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  float fVar15;
  float fVar16;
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
  undefined8 local_138;
  undefined8 local_130;
  uint local_124;
  ImVec2 local_120;
  ImVec2 local_118;
  undefined8 local_110;
  undefined8 local_108;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  bool local_ef;
  undefined1 local_ee;
  byte local_ed;
  byte local_ec;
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
  float local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  float fStack_b8;
  ImVec2 IStack_a4;
  ImVec2 local_9c;
  float local_94;
  float local_90;
  float local_8c;
  ImVec2 local_88;
  float fStack_80;
  float fStack_7c;
  byte local_75;
  float local_74;
  float local_70;
  float local_6c;
  ImVec2 local_68;
  byte local_59;
  undefined *local_58;
  long local_50;
  long local_48;
  ImGui *local_40;
  ImGui *local_38;
  uint local_2c;
  uint local_28;
  byte local_21;
  
  local_40 = param_6;
  local_38 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_48 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_48 + 0xc3) & 1) == 0) {
    local_50 = _GImGui;
    local_58 = &DAT_000038f0 + _GImGui;
    local_59 = (local_2c & 2) != 0;
    if (((bool)local_59) || ((local_2c >> 10 & 1) != 0)) {
      local_68 = *(ImVec2 *)(&DAT_0000392c + _GImGui);
    }
    else {
      fVar16 = *(float *)(&DAT_0000392c + _GImGui);
      param_2_00 = ImMin<float>(*(float *)(local_48 + 0x148),*(float *)(&DAT_00003930 + _GImGui));
      ImVec2::ImVec2(fVar16,param_2_00,&local_68);
    }
    if (local_40 == (ImGui *)0x0) {
      local_40 = (ImGui *)FindRenderedTextEnd((char *)local_38,(char *)0x0);
    }
    local_70 = CalcTextSize(-1.0,(byte *)local_38,(byte *)local_40,0);
    local_6c = param_2_00;
    fVar10 = ImMin<float>(*(float *)(local_48 + 0x13c),
                          *(float *)(&DAT_00003d40 + local_50) + *(float *)(local_58 + 0x40) * 2.0);
    fVar16 = local_6c;
    local_74 = ImMax<float>(fVar10,local_6c + local_68.field1_0x4 * 2.0);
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
    local_88.field0_0x0 = local_170;
    local_88.field1_0x4 = *(float *)(local_48 + 0x114);
    if ((local_75 & 1) == 0) {
      local_178 = *(float *)(local_48 + 0x230);
    }
    else {
      local_178 = *(float *)(local_48 + 0x240);
    }
    fStack_80 = local_178;
    fStack_7c = *(float *)(local_48 + 0x114) + local_74;
    if ((local_59 & 1) != 0) {
      local_88.field0_0x0 = local_170 - (float)(int)(*(float *)(local_48 + 0x58) * 0.5 + -1.0);
      fStack_80 = local_178 + (float)(int)(*(float *)(local_48 + 0x58) * 0.5);
    }
    if ((local_59 & 1) == 0) {
      local_180 = local_68.field0_0x0 * 2.0;
    }
    else {
      local_180 = local_68.field0_0x0 * 3.0;
    }
    local_8c = *(float *)(&DAT_00003d40 + local_50) + local_180;
    fVar10 = ImMax<float>(local_68.field1_0x4,*(float *)(local_48 + 0x148));
    if (local_70 <= 0.0) {
      local_188 = 0.0;
    }
    else {
      local_188 = local_70 + local_68.field0_0x0 * 2.0;
    }
    local_94 = *(float *)(&DAT_00003d40 + local_50) + local_188;
    local_90 = fVar10;
    ImVec2::ImVec2(*(float *)(local_48 + 0x110) + local_8c,*(float *)(local_48 + 0x114) + fVar10,
                   &local_9c);
    fVar15 = local_74;
    ImVec2::ImVec2(local_94,local_74,&IStack_a4);
    ItemSize(local_68.field1_0x4,&IStack_a4.field0_0x0);
    local_c0 = CONCAT44(local_88.field1_0x4,local_88.field0_0x0);
    fStack_b8 = fStack_80;
    if (((local_59 & 1) == 0) && ((local_2c & 0x3800) == 0)) {
      fVar10 = local_88.field0_0x0 + local_94;
      fVar15 = 2.0;
      fStack_b8 = fVar10 + *(float *)(local_58 + 0x4c) * 2.0;
    }
    local_c4 = *(undefined4 *)(local_48 + 0x248);
    local_c8 = *(float *)(local_48 + 0x250);
    if ((local_75 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = *(undefined4 *)(local_48 + 0x238);
      *(undefined4 *)(local_48 + 0x250) = *(undefined4 *)(local_48 + 0x240);
    }
    local_c9 = TreeNodeUpdateNextOpen(local_28,local_2c);
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_09;
    local_ca = ItemAdd(auVar2,fVar15,fVar10,fVar16,(ImRect *)&local_c0,local_28,(ImRect *)0x0,0);
    *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 2;
    uVar14 = CONCAT44(fStack_7c,fStack_80);
    *(undefined8 *)(local_50 + 0x49cc) = uVar14;
    *(ulong *)(local_50 + 0x49c4) = CONCAT44(local_88.field1_0x4,local_88.field0_0x0);
    fVar11 = local_88.field0_0x0;
    fVar12 = local_88.field1_0x4;
    if ((local_75 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = local_c4;
      fVar12 = 0.0;
      uVar14 = 0;
      *(float *)(local_48 + 0x250) = local_c8;
      fVar11 = local_c8;
    }
    if ((((((local_c9 & 1) != 0) && ((*(byte *)(local_50 + 0x4b50) & 1) == 0)) &&
         ((local_2c >> 0xe & 1) != 0)) &&
        (((local_2c >> 3 & 1) == 0 && (*(int *)(local_50 + 0x4ba8) == 0)))) &&
       ((*(long *)(&DAT_00004b08 + local_50) == local_48 &&
        (bVar8 = NavMoveRequestButNoResultYet(), fVar11 = extraout_s0_00, fVar12 = extraout_var_00,
        uVar14 = extraout_var_10, bVar8)))) {
      ImVector<ImGuiNavTreeNodeData>::resize((int)local_50 + 0x4ae0);
      local_d8 = (uint *)ImVector<ImGuiNavTreeNodeData>::back();
      *local_d8 = local_28;
      local_d8[1] = *(uint *)(local_50 + 0x499c);
      uVar14 = *(undefined8 *)(local_50 + 0x49bc);
      uVar6 = *(undefined8 *)(local_50 + 0x49b4);
      fVar11 = (float)uVar6;
      fVar12 = (float)((ulong)uVar6 >> 0x20);
      *(undefined8 *)(local_d8 + 4) = uVar14;
      *(undefined8 *)(local_d8 + 2) = uVar6;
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
        auVar3._4_4_ = fVar12;
        auVar3._0_4_ = fVar11;
        auVar3._8_8_ = uVar14;
        TablePushBackgroundChannel(auVar3,fVar15,fVar10,fVar16);
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 0x200;
        uVar14 = *(undefined8 *)(local_48 + 0x248);
        *(undefined8 *)(local_50 + 0x49dc) = *(undefined8 *)(local_48 + 0x250);
        *(undefined8 *)(local_50 + 0x49d4) = uVar14;
      }
      local_e0 = 0;
      if (((local_2c >> 2 & 1) != 0) || ((*(uint *)(local_50 + 0x499c) >> 9 & 1) != 0)) {
        local_e0 = 0x1000;
      }
      if ((local_d9 & 1) == 0) {
        local_e0 = local_e0 | 0x200;
      }
      local_e4 = (local_9c.field0_0x0 - local_8c) - *(float *)(local_58 + 100);
      fVar10 = *(float *)(&DAT_00003d40 + local_50);
      fVar16 = 2.0;
      local_e8 = (local_9c.field0_0x0 - local_8c) + fVar10 + local_68.field0_0x0 * 2.0 +
                 *(float *)(local_58 + 100);
      fVar11 = *(float *)(local_50 + 0xe48);
      local_e9 = false;
      fVar15 = local_e4;
      if (local_e4 <= fVar11) {
        fVar11 = *(float *)(local_50 + 0xe48);
        local_e9 = fVar11 < local_e8;
        fVar15 = local_e8;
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
      local_ea = local_eb;
      local_ee = ButtonBehavior(ZEXT416((uint)fVar11),fVar15,2.0,fVar10,(float *)&local_c0,local_28,
                                &local_ec,&local_ed,local_e0);
      local_ef = false;
      if ((local_d9 & 1) == 0) {
        if (((bool)local_ee) && (*(uint *)(&DAT_00004da8 + local_50) != local_28)) {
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
        else if (((bool)local_ee) && (*(uint *)(&DAT_00004da8 + local_50) == local_28)) {
          if ((local_e0 >> 9 & 1) == 0) {
            ___assert_rtn("TreeNodeBehavior","imgui_widgets.cpp",0x1887,
                          "button_flags & ImGuiButtonFlags_PressedOnDragDropHold");
          }
          local_ef = (local_c9 & 1) == 0;
        }
        if (((*(uint *)(&DAT_00004b10 + local_50) == local_28) && (*(int *)(local_50 + 0x4ba8) == 0)
            ) && ((local_c9 & 1) != 0)) {
          local_ef = true;
          NavClearPreferredPosForAxis();
          NavMoveRequestCancel();
        }
        if (((*(uint *)(&DAT_00004b10 + local_50) == local_28) && (*(int *)(local_50 + 0x4ba8) == 1)
            ) && ((local_c9 & 1) == 0)) {
          local_ef = true;
          NavClearPreferredPosForAxis();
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
      local_f4 = GetColorU32(1.0,0);
      local_f8 = 2;
      if ((local_59 & 1) == 0) {
        if (((local_ec & 1) != 0) || ((local_ea & 1) != 0)) {
          if (((local_ed & 1) == 0) || ((local_ec & 1) == 0)) {
            local_1d8 = 0x19;
            if ((local_ec & 1) == 0) {
              local_1d8 = 0x18;
            }
          }
          else {
            local_1d8 = 0x1a;
          }
          local_124 = GetColorU32(1.0,local_1d8);
          local_130 = CONCAT44(local_88.field1_0x4,local_88.field0_0x0);
          local_138 = CONCAT44(fStack_7c,fStack_80);
          fVar16 = fStack_80;
          fVar10 = fStack_7c;
          fVar15 = local_88.field1_0x4;
          RenderFrame(local_88.field0_0x0,local_88.field1_0x4,fStack_80,fStack_7c,0.0,local_124,0);
        }
        RenderNavHighlight(&local_88,local_28,local_f8);
        if ((local_2c >> 9 & 1) == 0) {
          fVar11 = extraout_s0_04;
          uVar13 = extraout_var_04;
          uVar14 = extraout_var_14;
          if ((local_d9 & 1) == 0) {
            pIVar9 = *(ImGui **)(local_48 + 0x2a8);
            fVar10 = local_9c.field1_0x4;
            ImVec2::ImVec2((local_9c.field0_0x0 - local_8c) + local_68.field0_0x0,
                           local_9c.field1_0x4 + *(float *)(&DAT_00003d40 + local_50) * 0.15,
                           &local_148);
            if ((local_c9 & 1) == 0) {
              local_1f4 = 1;
            }
            else {
              local_1f4 = 2;
              if ((local_2c & 0x200000) == 0) {
                local_1f4 = 3;
              }
            }
            fVar16 = 0.7;
            fVar15 = local_148.field1_0x4;
            RenderArrow(local_148.field0_0x0,local_148.field1_0x4,0.7,pIVar9,local_f4,local_1f4);
            fVar11 = extraout_s0_06;
            uVar13 = extraout_var_06;
            uVar14 = extraout_var_16;
          }
        }
        else {
          pIVar9 = *(ImGui **)(local_48 + 0x2a8);
          fVar16 = 0.5;
          fVar10 = local_9c.field1_0x4;
          ImVec2::ImVec2(local_9c.field0_0x0 - local_8c * 0.5,
                         local_9c.field1_0x4 + *(float *)(&DAT_00003d40 + local_50) * 0.5,&local_140
                        );
          fVar15 = local_140.field1_0x4;
          RenderBullet(local_140.field0_0x0,local_140.field1_0x4,pIVar9,local_f4);
          fVar11 = extraout_s0_05;
          uVar13 = extraout_var_05;
          uVar14 = extraout_var_15;
        }
        if ((*(byte *)(local_50 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration(">",0);
          fVar11 = extraout_s0_07;
          uVar13 = extraout_var_07;
          uVar14 = extraout_var_17;
        }
      }
      else {
        if (((local_ed & 1) == 0) || ((local_ec & 1) == 0)) {
          local_1ac = 0x19;
          if ((local_ec & 1) == 0) {
            local_1ac = 0x18;
          }
        }
        else {
          local_1ac = 0x1a;
        }
        local_fc = GetColorU32(1.0,local_1ac);
        local_108 = CONCAT44(local_88.field1_0x4,local_88.field0_0x0);
        local_110 = CONCAT44(fStack_7c,fStack_80);
        fVar16 = fStack_80;
        fVar10 = fStack_7c;
        RenderFrame(local_88.field0_0x0,local_88.field1_0x4,fStack_80,fStack_7c,
                    *(float *)(local_58 + 0x44),local_fc,1);
        RenderNavHighlight(&local_88,local_28,local_f8);
        if ((local_2c >> 9 & 1) == 0) {
          if ((local_d9 & 1) == 0) {
            pIVar9 = *(ImGui **)(local_48 + 0x2a8);
            ImVec2::ImVec2((local_9c.field0_0x0 - local_8c) + local_68.field0_0x0,
                           local_9c.field1_0x4,&local_120);
            if ((local_c9 & 1) == 0) {
              local_1d4 = 1;
            }
            else {
              local_1d4 = 2;
              if ((local_2c & 0x200000) == 0) {
                local_1d4 = 3;
              }
            }
            fVar16 = 1.0;
            fVar15 = local_120.field1_0x4;
            RenderArrow(local_120.field0_0x0,local_120.field1_0x4,1.0,pIVar9,local_f4,local_1d4);
            fVar11 = extraout_s0_02;
            uVar13 = extraout_var_02;
            uVar14 = extraout_var_12;
          }
          else {
            fVar15 = local_8c - local_68.field0_0x0;
            fVar11 = local_9c.field0_0x0 - fVar15;
            uVar13 = 0;
            uVar14 = 0;
            local_9c.field0_0x0 = fVar11;
          }
        }
        else {
          pIVar9 = *(ImGui **)(local_48 + 0x2a8);
          fVar16 = 0.5;
          fVar10 = local_9c.field1_0x4;
          ImVec2::ImVec2(local_9c.field0_0x0 - local_8c * 0.6,
                         local_9c.field1_0x4 + *(float *)(&DAT_00003d40 + local_50) * 0.5,&local_118
                        );
          fVar15 = local_118.field1_0x4;
          RenderBullet(local_118.field0_0x0,local_118.field1_0x4,pIVar9,local_f4);
          fVar11 = extraout_s0_01;
          uVar13 = extraout_var_01;
          uVar14 = extraout_var_11;
        }
        if ((local_2c >> 0x14 & 1) != 0) {
          fVar15 = *(float *)(&DAT_00003d40 + local_50) + *(float *)(local_58 + 0x3c);
          fVar11 = fStack_80 - fVar15;
          uVar13 = 0;
          uVar14 = 0;
          fStack_80 = fVar11;
        }
        if ((*(byte *)(local_50 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("###","###");
          fVar11 = extraout_s0_03;
          uVar13 = extraout_var_03;
          uVar14 = extraout_var_13;
        }
      }
      if ((local_75 & 1) != 0) {
        auVar4._4_4_ = uVar13;
        auVar4._0_4_ = fVar11;
        auVar4._8_8_ = uVar14;
        TablePopBackgroundChannel(auVar4,fVar15,fVar16,fVar10);
      }
      pIVar7 = local_38;
      pIVar9 = local_40;
      if ((local_59 & 1) == 0) {
        RenderText(local_9c.field0_0x0,local_9c.field1_0x4,local_38,local_40,0);
      }
      else {
        uVar13 = 0;
        ImVec2::ImVec2(0.0,0.0,&IStack_150);
        auVar5._4_4_ = extraout_var_08;
        auVar5._0_4_ = extraout_s0_08;
        auVar5._8_8_ = extraout_var_18;
        RenderTextClipped(auVar5,uVar13,&local_9c.field0_0x0,&fStack_80,(byte *)pIVar7,
                          (char *)pIVar9,(undefined8 *)&local_70,&IStack_150.field0_0x0,(float *)0x0
                         );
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

byte ImGui::TreeNodeV(undefined1 param_1_00 [16],float param_2_00,byte *param_3,char *param_4,
                     long *param_5)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1_00,param_2_00,param_3,0,param_4,param_5);
  return bVar1;
}

// ===== ImGui::TreeNodeV @ 000b3520 =====
/* ImGui::TreeNodeV(void const*, char const*, char*) */

byte ImGui::TreeNodeV(undefined1 param_1_00 [16],float param_2_00,char *param_3,char *param_4,
                     long *param_5)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1_00,param_2_00,param_3,0,param_4,param_5);
  return bVar1;
}

// ===== ImGui::TreeNodeEx @ 000b3558 =====
/* ImGui::TreeNodeEx(char const*, int) */

byte ImGui::TreeNodeEx(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,uint param_4)

{
  uint uVar1;
  ImGuiWindow *this;
  undefined1 extraout_q0 [16];
  byte local_11;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)this[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(this,(byte *)param_3,0);
    local_11 = TreeNodeBehavior(extraout_q0,param_2_00,uVar1,param_4,param_3,(ImGui *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::TreeNodeEx @ 000b35dc =====
/* ImGui::TreeNodeEx(char const*, int, char const*, ...) */

byte ImGui::TreeNodeEx(undefined1 param_1_00 [16],float param_2_00,byte *param_3,uint param_4,
                      char *param_5,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1_00,param_2_00,param_3,param_4,param_5,(long *)&stack0x00000000);
  return bVar1 & 1;
}

// ===== ImGui::TreeNodeEx @ 000b362c =====
/* ImGui::TreeNodeEx(void const*, int, char const*, ...) */

byte ImGui::TreeNodeEx(undefined1 param_1_00 [16],float param_2_00,char *param_3,uint param_4,
                      char *param_5,...)

{
  byte bVar1;
  
  bVar1 = TreeNodeExV(param_1_00,param_2_00,param_3,param_4,param_5,(long *)&stack0x00000000);
  return bVar1 & 1;
}

// ===== ImGui::TreeNodeSetOpen @ 000b367c =====
/* ImGui::TreeNodeSetOpen(unsigned int, bool) */

void ImGui::TreeNodeSetOpen(uint param_1,byte param_2)

{
  ImGuiStorage::SetInt
            (*(ImGuiStorage **)(*(long *)(_GImGui + 0x4008) + 0x1b0),param_1,
             (uint)((param_2 & 1) != 0));
  return;
}

// ===== ImGui::TreeNodeUpdateNextOpen @ 000b36dc =====
/* ImGui::TreeNodeUpdateNextOpen(unsigned int, int) */

bool ImGui::TreeNodeUpdateNextOpen(uint param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ImGuiStorage *this;
  bool local_39;
  bool local_11;
  
  lVar1 = _GImGui;
  if ((param_2 >> 8 & 1) == 0) {
    lVar3 = *(long *)(_GImGui + 0x4008);
    this = *(ImGuiStorage **)(lVar3 + 0x1b0);
    if ((*(uint *)(_GImGui + 0x4978) >> 1 & 1) == 0) {
      uVar2 = ImGuiStorage::GetInt(this,param_1,(uint)((param_2 & 0x20) != 0));
      local_39 = uVar2 != 0;
    }
    else if ((*(uint *)(_GImGui + 0x4990) & 1) == 0) {
      uVar2 = ImGuiStorage::GetInt(this,param_1,0xffffffff);
      if (uVar2 == 0xffffffff) {
        local_39 = (bool)(*(byte *)(lVar1 + 0x4994) & 1);
        TreeNodeSetOpen(param_1,local_39);
      }
      else {
        local_39 = uVar2 != 0;
      }
    }
    else {
      local_39 = (bool)(*(byte *)(_GImGui + 0x4994) & 1);
      TreeNodeSetOpen(param_1,local_39);
    }
    if ((((*(byte *)(lVar1 + 0x5fc8) & 1) != 0) && ((param_2 >> 4 & 1) == 0)) &&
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

void ImGui::TreePush(byte *param_1)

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

void ImGui::TreePush(char *param_1)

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

void ImGui::TreePop(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4
                   )

{
  int iVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  long lVar8;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  
  lVar4 = _GImGui;
  lVar8 = *(long *)(_GImGui + 0x4008);
  Unindent(0.0);
  *(int *)(lVar8 + 0x198) = *(int *)(lVar8 + 0x198) + -1;
  uVar2 = 1 << (ulong)(*(uint *)(lVar8 + 0x198) & 0x1f);
  if ((*(uint *)(lVar8 + 0x19c) & uVar2) != 0) {
    piVar6 = (int *)ImVector<ImGuiNavTreeNodeData>::back();
    iVar1 = *piVar6;
    piVar7 = (int *)ImVector<unsigned_int>::back();
    if (iVar1 != *piVar7) {
      ___assert_rtn("TreePop","imgui_widgets.cpp",0x1900,
                    "nav_tree_node_data->ID == window->IDStack.back()");
    }
    if (((((*(byte *)(lVar4 + 0x4b50) & 1) != 0) && (*(int *)(lVar4 + 0x4ba8) == 0)) &&
        (*(long *)(&DAT_00004b08 + lVar4) == lVar8)) &&
       (bVar5 = NavMoveRequestButNoResultYet(), bVar5)) {
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_00;
      NavMoveRequestResolveWithPastTreeNode
                (auVar3,param_2,param_3,param_4,(undefined8 *)(lVar4 + 0x4be0),piVar6);
    }
    ImVector<ImGuiNavTreeNodeData>::pop_back();
  }
  *(uint *)(lVar8 + 0x19c) = *(uint *)(lVar8 + 0x19c) & uVar2 - 1;
  if (*(int *)(lVar8 + 0x100) < 2) {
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

void ImGui::SetNextItemOpen(byte param_1,int param_2)

{
  long lVar1;
  undefined4 local_14;
  
  lVar1 = _GImGui;
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    *(uint *)(_GImGui + 0x4978) = *(uint *)(_GImGui + 0x4978) | 2;
    *(byte *)(lVar1 + 0x4994) = param_1 & 1;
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

byte ImGui::CollapsingHeader
               (undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,uint param_4)

{
  uint uVar1;
  ImGuiWindow *this;
  undefined1 extraout_q0 [16];
  byte local_11;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)this[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(this,(byte *)param_3,0);
    local_11 = TreeNodeBehavior(extraout_q0,param_2_00,uVar1,param_4 | 0x1a,param_3,(ImGui *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::CollapsingHeader @ 000b3de4 =====
/* ImGui::CollapsingHeader(char const*, bool*, int) */

byte ImGui::CollapsingHeader
               (undefined1 param_1_00 [16],float param_2_00,undefined1 param_3_00 [16],float param_4
               ,ImGui *param_5,byte *param_6,uint param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  uint uVar5;
  undefined4 extraout_s0;
  float fVar6;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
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
  byte *local_28;
  ImGui *local_20;
  byte local_11;
  
  local_2c = param_7;
  local_28 = param_6;
  local_20 = param_5;
  local_38 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_38[0xc3] & 1) == 0) {
    if ((local_28 == (byte *)0x0) || ((*local_28 & 1) != 0)) {
      local_3c = ImGuiWindow::GetID(local_38,(byte *)local_20,0);
      uVar5 = local_2c | 0x1a;
      if (local_28 != (byte *)0x0) {
        uVar5 = local_2c | 0x10001e;
      }
      local_2c = uVar5;
      auVar1._4_4_ = extraout_var;
      auVar1._0_4_ = extraout_s0;
      auVar1._8_8_ = extraout_var_01;
      local_3d = TreeNodeBehavior(auVar1,param_2_00,local_3c,local_2c,local_20,(ImGui *)0x0);
      if (local_28 != (byte *)0x0) {
        local_48 = _GImGui;
        _memcpy(auStack_94,(void *)(_GImGui + 0x4998),0x4c);
        fVar6 = *(float *)(&DAT_00003d40 + local_48);
        local_98 = fVar6;
        local_9c = ImMax<float>(*(float *)(local_48 + 0x49a4),
                                (*(float *)(local_48 + 0x49ac) -
                                *(float *)(&DAT_0000392c + local_48)) - fVar6);
        local_a0 = *(float *)(local_48 + 0x49a8) + *(float *)(&DAT_00003930 + local_48);
        uVar5 = GetIDWithSeed((byte *)"#CLOSE",0,local_3c);
        uVar8 = 0;
        uVar9 = 0;
        fVar7 = local_a0;
        local_a4 = uVar5;
        ImVec2::ImVec2(local_9c,local_a0,&IStack_ac);
        auVar2._4_4_ = extraout_var_00;
        auVar2._0_4_ = extraout_s0_00;
        auVar2._8_8_ = extraout_var_02;
        auVar3._4_4_ = uVar8;
        auVar3._0_4_ = fVar7;
        auVar3._8_8_ = uVar9;
        bVar4 = CloseButton(auVar2,auVar3,fVar6,param_4,uVar5,&IStack_ac.field0_0x0);
        if (bVar4) {
          *local_28 = 0;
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

bool ImGui::Selectable(undefined1 param_1_00 [16],float param_2_00,byte *param_3,byte *param_4,
                      uint param_5,float *param_6)

{
  bool bVar1;
  byte bVar2;
  
  bVar2 = Selectable(param_1_00,param_2_00,param_3,*param_4 & 1,param_5,param_6);
  bVar1 = (bVar2 & 1) != 0;
  if (bVar1) {
    *param_4 = (*param_4 ^ 1) & 1;
  }
  return bVar1;
}

// ===== ImGui::GetTypingSelectRequest @ 000b409c =====
/* ImGui::GetTypingSelectRequest(int) */

uint * ImGui::GetTypingSelectRequest(uint param_1)

{
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  byte *pbVar10;
  int local_c0;
  byte *local_a0;
  byte abStack_75 [5];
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
    bVar3 = false;
    if (*(int *)(_GImGui + 0x406c) != 0) {
      bVar3 = *(int *)(&DAT_00004b18 + _GImGui) == 0;
    }
    local_41 = ((*(int *)(&DAT_00004b14 + _GImGui) != *(int *)(_GImGui + 0x5ef8) ||
                (double)(*(float *)(std::vector<ESPBox>::
                                    __annotate_increase + _GImGui) + 1.8) <
                *(double *)(&DAT_00003f58 + _GImGui)) || (*(byte *)(_GImGui + 0x4b54) & 1) != 0) ||
               bVar3;
    bVar4 = IsKeyPressed(0x20e,1);
    bVar5 = 1;
    if ((bVar4 & 1) == 0) {
      bVar5 = IsKeyPressed(0x20d,1);
    }
    local_41 = (local_41 & 1) != 0 || (bVar5 & 1) != 0;
    bVar5 = IsKeyPressed(0x20b,1);
    bVar2 = (bVar5 & 1) != 0 && (local_1c & 1) == 0;
    bVar3 = (local_41 & 1) != 0;
    local_41 = bVar3 || bVar2;
    if (bVar3 || bVar2) {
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
       (((local_4c != 0 || (bVar3 = ImCharIsBlankW((uint)local_6a), !bVar3)) &&
        ((int)(local_4c + local_70) < 0x40)))) {
      ImTextCharToUtf8(abStack_75,(uint)local_6a);
      if ((((local_30[0x19] & 1) == 0) || (local_70 != *(char *)((long)local_38 + 0x12))) ||
         (iVar6 = _memcmp(abStack_75,local_30 + 6,(long)local_70), iVar6 != 0)) {
        if ((local_30[0x19] & 1) != 0) {
          ImGuiTypingSelectState::Clear();
          local_4c = 0;
        }
        _memcpy((void *)((long)local_30 + (long)(int)local_4c + 0x18),abStack_75,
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
  if (((local_1c & 1) != 0) && (bVar5 = IsKeyPressed(0x20b,0,1), (bVar5 & 1) != 0)) {
    pcVar9 = ImTextFindPreviousUtf8Codepoint
                       ((char *)(local_30 + 6),(char *)((long)local_30 + (long)(int)local_4c + 0x18)
                       );
    *pcVar9 = '\0';
    local_4c = (int)pcVar9 - ((int)local_30 + 0x18);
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
      pbVar10 = *(byte **)(local_38 + 2);
      pbVar1 = (byte *)(*(long *)(local_38 + 2) + (long)(int)local_38[1]);
      iVar6 = ImTextCountUtf8BytesFromChar(pbVar10,pbVar1);
      local_a0 = pbVar10 + iVar6;
      while ((local_a0 < pbVar1 && (iVar7 = _memcmp(pbVar10,local_a0,(long)iVar6), iVar7 == 0))) {
        local_a0 = local_a0 + iVar6;
      }
      if (local_a0 == pbVar1) {
        local_c0 = 0;
        if (iVar6 != 0) {
          local_c0 = (int)local_38[1] / iVar6;
        }
      }
      else {
        local_c0 = 0;
      }
      bVar5 = 1;
      if (local_c0 < 1) {
        bVar5 = (byte)local_30[0x19];
      }
      *(byte *)((long)local_38 + 0x11) = bVar5 & 1;
      *(char *)((long)local_38 + 0x12) = (char)iVar6;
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

bool ImCharIsBlankW(int param_1)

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
              (uint *param_1,int param_2,undefined *param_3,undefined8 param_4,int param_5)

{
  int local_40;
  int local_14;
  
  if ((param_1 == (uint *)0x0) || ((param_1[4] & 1) == 0)) {
    local_14 = -1;
  }
  else {
    if (((*(byte *)((long)param_1 + 0x11) & 1) == 0) || ((*param_1 >> 1 & 1) == 0)) {
      local_40 = TypingSelectFindBestLeadingMatch((long)param_1,param_2,param_3,param_4);
    }
    else {
      local_40 = TypingSelectFindNextSingleCharMatch((long)param_1,param_2,param_3,param_4,param_5);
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
              (long param_1,int param_2,undefined *param_3,undefined8 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int local_48;
  int local_40;
  
  local_40 = -1;
  bVar1 = false;
  local_48 = 0;
  do {
    if (param_2 <= local_48) {
      return local_40;
    }
    pbVar3 = (byte *)(*(code *)param_3)(param_4,local_48);
    iVar2 = ImStrimatchlen(*(byte **)(param_1 + 8),
                           (byte *)(*(long *)(param_1 + 8) + (long)*(char *)(param_1 + 0x12)),pbVar3
                          );
    if (*(char *)(param_1 + 0x12) <= iVar2) {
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
              (long param_1,int param_2,undefined *param_3,undefined8 param_4)

{
  int iVar1;
  byte *pbVar2;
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
    pbVar2 = (byte *)(*(code *)param_3)(param_4,local_3c);
    iVar1 = ImStrimatchlen(*(byte **)(param_1 + 8),
                           (byte *)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 4)),pbVar2);
    if ((local_38 < iVar1) &&
       (local_34 = local_3c, local_38 = iVar1, iVar1 == *(int *)(param_1 + 4))) break;
    local_3c = local_3c + 1;
  }
  return local_3c;
}

// ===== ImStrimatchlen @ 000b4ac4 =====
/* ImStrimatchlen(char const*, char const*, char const*) */

int ImStrimatchlen(byte *param_1,byte *param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_2c;
  byte *local_28;
  byte *local_18;
  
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

void ImGui::DebugNodeTypingSelectState(void)

{
  Text("SearchBuffer = \"%s\"");
  Text("SingleCharMode = %d, Size = %d, Lock = %d");
  Text("LastRequest = time: %.2f, frame: %d");
  return;
}

// ===== ImGui::SetNextItemSelectionUserData @ 000b4c14 =====
/* ImGui::SetNextItemSelectionUserData(long long) */

void ImGui::SetNextItemSelectionUserData(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x800;
  *(undefined8 *)(lVar1 + 0x4988) = param_1;
  return;
}

// ===== ImGui::BeginListBox @ 000b4c58 =====
/* ImGui::BeginListBox(char const*, ImVec2 const&) */

undefined1
ImGui::BeginListBox(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ImVec2 IVar5;
  uint uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar11;
  float local_114;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float fStack_d4;
  ImVec2 local_d0;
  ImVec2 local_c8;
  float local_c0;
  float local_bc;
  ImVec2 IStack_b8;
  float local_b0;
  float local_ac;
  ImRect aIStack_a8 [8];
  undefined8 uStack_a0;
  float local_98;
  float local_94;
  ImRect aIStack_90 [4];
  float local_8c;
  float local_88 [2];
  ImVec2 IStack_80;
  undefined8 local_78;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  undefined *local_50;
  long local_48;
  long local_40;
  undefined8 *local_38;
  ImGui *local_30;
  undefined1 local_21;
  
  local_40 = _GImGui;
  local_38 = param_4;
  local_30 = param_3;
  local_48 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_48 + 0xc3) & 1) == 0) {
    local_50 = &DAT_000038f0 + local_40;
    local_54 = GetID((byte *)local_30);
    local_5c = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
    local_78 = *local_38;
    local_58 = param_2_00;
    fVar8 = CalcItemWidth();
    fVar9 = GetTextLineHeightWithSpacing();
    fVar11 = *(float *)(local_50 + 0x40) * 2.0 + fVar9 * 7.25;
    fVar9 = local_78._4_4_;
    local_6c = CalcItemSize((float)local_78,local_78._4_4_,fVar8,fVar11);
    local_68 = fVar9;
    fVar10 = ImTrunc(&local_6c);
    local_64 = fVar10;
    local_60 = fVar9;
    fVar9 = ImMax<float>(fVar9,local_58);
    ImVec2::ImVec2(fVar10,fVar9,&IStack_80);
    puVar1 = (undefined8 *)(local_48 + 0x110);
    local_98 = operator+((float *)(local_48 + 0x110),&IStack_80.field0_0x0);
    local_94 = fVar9;
    ImRect::ImRect(aIStack_90,puVar1,(undefined8 *)&local_98);
    if (local_5c <= 0.0) {
      local_114 = 0.0;
    }
    else {
      local_114 = *(float *)(local_50 + 0x54) + local_5c;
    }
    fVar9 = 0.0;
    ImVec2::ImVec2(local_114,0.0,&IStack_b8);
    local_b0 = operator+(local_88,&IStack_b8.field0_0x0);
    local_ac = fVar9;
    ImRect::ImRect(aIStack_a8,(undefined8 *)aIStack_90,(undefined8 *)&local_b0);
    ImGuiNextItemData::ClearFlags();
    uVar7 = IsRectVisible((undefined8 *)aIStack_a8,&uStack_a0);
    if ((uVar7 & 1) == 0) {
      local_c0 = (float)ImRect::GetSize();
      local_bc = fVar9;
      ItemSize(*(float *)(local_50 + 0x40),&local_c0);
      auVar4._4_4_ = extraout_var;
      auVar4._0_4_ = extraout_s0;
      auVar4._8_8_ = extraout_var_01;
      ItemAdd(auVar4,fVar9,fVar8,fVar11,aIStack_a8,0,aIStack_90,0);
      ImGuiNextWindowData::ClearFlags();
      local_21 = 0;
    }
    else {
      BeginGroup();
      if (0.0 < local_5c) {
        ImVec2::ImVec2(local_88[0] + *(float *)(local_50 + 0x54),
                       local_8c + *(float *)(local_50 + 0x40),&local_c8);
        local_d0 = local_c8;
        IVar5 = local_d0;
        local_d0.field0_0x0 = local_c8.field0_0x0;
        fVar8 = local_d0.field0_0x0;
        local_d0.field1_0x4 = local_c8.field1_0x4;
        fVar9 = local_d0.field1_0x4;
        local_d0 = IVar5;
        RenderText(fVar8,fVar9,local_30,(ImGui *)0x0,1);
        pfVar2 = (float *)(local_48 + 0x128);
        local_e0 = operator+(&local_c8.field0_0x0,&local_5c);
        local_dc = fVar9;
        local_d8 = ImMax(pfVar2,&local_e0);
        *(ulong *)(local_48 + 0x128) = CONCAT44(fVar9,local_d8);
        fStack_d4 = fVar9;
      }
      uVar6 = local_54;
      ImRect::GetSize();
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_02;
      local_e8 = extraout_s0_00;
      local_e4 = fVar9;
      BeginChild(auVar3,fVar9,uVar6,(undefined8 *)&local_e8,0x80,0);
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

void ImGui::EndListBox(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 extraout_q0 [16];
  undefined4 uVar1;
  
  uVar1 = param_2._0_4_;
  if ((*(uint *)(*(long *)(_GImGui + 0x4008) + 0x14) >> 0x18 & 1) == 0) {
    ___assert_rtn("EndListBox","imgui_widgets.cpp",0x1afc,
                  "(window->Flags & ImGuiWindowFlags_ChildWindow) && \"Mismatched BeginListBox/EndListBox calls. Did you test the return value of BeginListBox?\""
                 );
  }
  EndChild(param_1,param_2,param_3,param_4);
  EndGroup(extraout_q0,uVar1,param_3,param_4);
  return;
}

// ===== ImGui::ListBox @ 000b5030 =====
/* ImGui::ListBox(char const*, int*, char const* const*, int, int) */

byte ImGui::ListBox(ImGui *param_1,int *param_2,undefined8 param_3,int param_4,int param_5)

{
  byte bVar1;
  
  bVar1 = ListBox(param_1,param_2,Items_ArrayGetter,param_3,param_4,param_5);
  return bVar1 & 1;
}

// ===== ImGui::PlotEx @ 000b5088 =====
/* ImGui::PlotEx(ImGuiPlotType, char const*, float (*)(void*, int), void*, int, int, char const*,
   float, float, ImVec2 const&) */

int ImGui::PlotEx(float param_1,float param_2,int param_3,ImGui *param_4,undefined *param_5,
                 undefined8 param_6,int param_7,int param_8,byte *param_9,undefined8 *param_10)

{
  ImGuiWindow *pIVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar19;
  uint local_23c;
  uint local_22c;
  float local_200;
  float local_1f8;
  float local_1d4;
  ImVec2 local_1a8;
  ImVec2 IStack_1a0;
  ImVec2 IStack_198;
  ImVec2 local_190;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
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
  float local_138;
  float local_134;
  int local_130;
  float local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float local_104;
  int local_100;
  float local_fc;
  float local_f8;
  byte local_f1;
  ImVec2 IStack_f0;
  float local_e8;
  float local_e4;
  ImRect aIStack_e0 [16];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  ImVec2 local_c0;
  float local_b8 [2];
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  uint local_7c;
  undefined *local_78;
  ImGuiWindow *local_70;
  long local_68;
  undefined8 *local_60;
  float local_58;
  float local_54;
  byte *local_50;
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
  local_38 = (code *)param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_70 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_70[0xc3] & 1) == 0) {
    local_78 = &DAT_000038f0 + local_68;
    local_7c = ImGuiWindow::GetID(local_70,(byte *)local_30,0);
    local_84 = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
    local_98 = *local_60;
    local_80 = param_2;
    fVar15 = CalcItemWidth();
    fVar19 = local_80 + *(float *)(local_78 + 0x40) * 2.0;
    fVar16 = local_98._4_4_;
    local_8c = CalcItemSize((float)local_98,local_98._4_4_,fVar15,fVar19);
    pIVar1 = local_70 + 0x110;
    local_88 = fVar16;
    local_b0 = operator+((float *)(local_70 + 0x110),&local_8c);
    local_ac = fVar16;
    ImRect::ImRect((ImRect *)&local_a8,(undefined8 *)pIVar1,(undefined8 *)&local_b0);
    local_c8 = operator+(&local_a8,(float *)(local_78 + 0x3c));
    local_c4 = fVar16;
    local_d0 = operator-(&local_a0,(float *)(local_78 + 0x3c));
    local_cc = fVar16;
    ImRect::ImRect((ImRect *)&local_c0,(undefined8 *)&local_c8,(undefined8 *)&local_d0);
    if (local_84 <= 0.0) {
      local_1d4 = 0.0;
    }
    else {
      local_1d4 = *(float *)(local_78 + 0x54) + local_84;
    }
    fVar16 = 0.0;
    ImVec2::ImVec2(local_1d4,0.0,&IStack_f0);
    local_e8 = operator+(&local_a0,&IStack_f0.field0_0x0);
    local_e4 = fVar16;
    ImRect::ImRect(aIStack_e0,(undefined8 *)&local_a8,(undefined8 *)&local_e8);
    ImGui::ItemSize(aIStack_e0,*(float *)(local_78 + 0x40));
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_02;
    bVar11 = ItemAdd(auVar3,fVar16,fVar15,fVar19,aIStack_e0,0,(ImRect *)&local_a8,0);
    if ((bVar11 & 1) == 0) {
      local_24 = -1;
    }
    else {
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_03;
      local_f1 = ItemHoverable(auVar4,fVar16,&local_a8,local_7c,*(uint *)(local_68 + 0x499c));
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
      local_110 = local_a8;
      fStack_10c = fStack_a4;
      local_118 = local_a0;
      fStack_114 = fStack_9c;
      uVar12 = GetColorU32(1.0,7);
      RenderFrame(local_110,fStack_10c,local_118,fStack_114,*(float *)(local_78 + 0x44),uVar12,1);
      local_11c = 2;
      if (local_28 != 0) {
        local_11c = 1;
      }
      local_120 = -1;
      if (local_11c <= local_44) {
        local_124 = ImMin<int>((int)local_8c,local_44);
        local_128 = 0;
        iVar14 = local_128;
        if (local_28 == 0) {
          iVar14 = -1;
        }
        local_124 = local_124 + iVar14;
        if (local_28 == 0) {
          local_128 = -1;
        }
        local_128 = local_44 + local_128;
        if (((local_f1 & 1) != 0) && (uVar13 = ImRect::Contains(&local_c0), (uVar13 & 1) != 0)) {
          fVar15 = 0.9999;
          local_12c = ImClamp<float>((*(float *)(local_68 + 0xe48) - local_c0.field0_0x0) /
                                     (local_b8[0] - local_c0.field0_0x0),0.0,0.9999);
          fVar16 = (float)local_128;
          uVar17 = 0;
          uVar18 = 0;
          local_130 = (int)(local_12c * fVar16);
          if (local_130 < 0 || local_44 <= local_130) {
            ___assert_rtn("PlotEx","imgui_widgets.cpp",0x1b7a,"v_idx >= 0 && v_idx < values_count");
          }
          iVar14 = 0;
          if (local_44 != 0) {
            iVar14 = (local_130 + local_48) / local_44;
          }
          local_134 = (float)(*local_38)(local_40,(local_130 + local_48) - iVar14 * local_44);
          iVar14 = local_130 + 1 + local_48;
          iVar2 = 0;
          if (local_44 != 0) {
            iVar2 = iVar14 / local_44;
          }
          local_138 = (float)(*local_38)(local_40,iVar14 - iVar2 * local_44);
          if (local_28 == 0) {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = (double)local_138;
            auVar9._8_8_ = 0;
            auVar9._0_8_ = (double)local_134;
            SetTooltip(auVar6,auVar9,fVar15,fStack_114,"%d: %8.4g\n%d: %8.4g");
          }
          else if (local_28 == 1) {
            auVar5._8_8_ = 0;
            auVar5._0_8_ = (double)local_134;
            auVar8._4_4_ = uVar17;
            auVar8._0_4_ = fVar16;
            auVar8._8_8_ = uVar18;
            SetTooltip(auVar5,auVar8,fVar15,fStack_114,"%d: %8.4g");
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
        iVar14 = 0;
        if (local_44 != 0) {
          iVar14 = local_48 / local_44;
        }
        local_144 = (float)(*local_38)(local_40,local_48 - iVar14 * local_44);
        local_148 = 0.0;
        fVar16 = ImSaturate((local_144 - local_54) * local_140);
        ImVec2::ImVec2(0.0,1.0 - fVar16,&local_150);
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
        iVar14 = 0x26;
        if (local_28 != 0) {
          iVar14 = 0x28;
        }
        local_158 = GetColorU32(1.0,iVar14);
        iVar14 = 0x27;
        if (local_28 != 0) {
          iVar14 = 0x29;
        }
        local_15c = GetColorU32(1.0,iVar14);
        for (local_160 = 0; local_160 < local_124; local_160 = local_160 + 1) {
          local_164 = local_148 + local_13c;
          local_168 = (int)((float)local_128 * local_148 + 0.5);
          if (local_168 < 0 || local_44 <= local_168) {
            ___assert_rtn("PlotEx","imgui_widgets.cpp",0x1b94,"v1_idx >= 0 && v1_idx < values_count"
                         );
          }
          iVar14 = local_168 + local_48 + 1;
          iVar2 = 0;
          if (local_44 != 0) {
            iVar2 = iVar14 / local_44;
          }
          local_16c = (float)(*local_38)(local_40,iVar14 - iVar2 * local_44);
          fVar16 = local_164;
          fVar15 = ImSaturate((local_16c - local_54) * local_140);
          fVar15 = 1.0 - fVar15;
          ImVec2::ImVec2(fVar16,fVar15,&local_174);
          local_17c = ImLerp(&local_c0.field0_0x0,local_b8,&local_150.field0_0x0);
          local_178 = fVar15;
          if (local_28 != 0) {
            fVar15 = local_154;
            ImVec2::ImVec2(local_174.field0_0x0,local_154,&local_190);
          }
          local_184 = ImLerp(&local_c0.field0_0x0,local_b8,&local_190.field0_0x0);
          local_180 = fVar15;
          if (local_28 == 0) {
            if (local_120 == local_168) {
              local_22c = local_15c;
            }
            else {
              local_22c = local_158;
            }
            ImDrawList::AddLine(1.0,*(ImDrawList **)(local_70 + 0x2a8),&local_17c,&local_184,
                                local_22c);
          }
          else if (local_28 == 1) {
            if (local_17c + 2.0 <= local_184) {
              local_184 = local_184 - 1.0;
            }
            if (local_120 == local_168) {
              local_23c = local_15c;
            }
            else {
              local_23c = local_158;
            }
            ImDrawList::AddRectFilled
                      (0.0,*(ImDrawList **)(local_70 + 0x2a8),&local_17c,&local_184,local_23c,0);
          }
          local_148 = local_164;
        }
      }
      if (local_50 != (byte *)0x0) {
        ImVec2::ImVec2(local_a8,fStack_a4 + *(float *)(local_78 + 0x40),&IStack_198);
        pbVar10 = local_50;
        uVar17 = 0;
        ImVec2::ImVec2(0.5,0.0,&IStack_1a0);
        auVar7._4_4_ = extraout_var_01;
        auVar7._0_4_ = extraout_s0_01;
        auVar7._8_8_ = extraout_var_04;
        RenderTextClipped(auVar7,uVar17,&IStack_198.field0_0x0,&local_a0,pbVar10,(char *)0x0,
                          (undefined8 *)0x0,&IStack_1a0.field0_0x0,(float *)0x0);
      }
      if (0.0 < local_84) {
        ImVec2::ImVec2(local_a0 + *(float *)(local_78 + 0x54),local_c0.field1_0x4,&local_1a8);
        RenderText(local_1a8.field0_0x0,local_1a8.field1_0x4,local_30,(ImGui *)0x0,1);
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

float ImLerp(float *param_1,float *param_2,float *param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 + *param_3 * (*param_2 - *param_1),
                 param_1[1] + param_3[1] * (param_2[1] - param_1[1]),&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::PlotLines @ 000b5bcc =====
/* ImGui::PlotLines(char const*, float const*, int, int, char const*, float, float, ImVec2, int) */

int __thiscall
ImGui::PlotLines(float param_1,float param_2,undefined4 param_3_00,undefined4 param_4,ImGui *this,
                undefined8 param_6,int param_7_00,int param_8,byte *param_9,undefined4 param_10)

{
  int iVar1;
  ImGuiPlotArrayGetterData aIStack_58 [20];
  undefined4 local_44;
  float local_40;
  float local_3c;
  byte *local_38;
  int local_30;
  int local_2c;
  undefined8 local_28;
  ImGui *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_44 = param_10;
  local_40 = param_2;
  local_3c = param_1;
  local_38 = param_9;
  local_30 = param_8;
  local_2c = param_7_00;
  local_28 = param_6;
  local_20 = this;
  local_18 = param_3_00;
  local_14 = param_4;
  ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(aIStack_58,param_6,param_10);
  iVar1 = PlotEx(local_3c,local_40,0,local_20,Plot_ArrayGetter,aIStack_58,local_2c,local_30,local_38
                 ,(undefined8 *)&local_18);
  return iVar1;
}

// ===== ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData @ 000b5c58 =====
/* ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(float const*, int) */

ImGuiPlotArrayGetterData * __thiscall
ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData
          (ImGuiPlotArrayGetterData *this,undefined8 param_1,undefined4 param_2)

{
  ImGuiPlotArrayGetterData(this,param_1,param_2);
  return this;
}

// ===== Plot_ArrayGetter @ 000b5c94 =====
/* Plot_ArrayGetter(void*, int) */

undefined4 Plot_ArrayGetter(long *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + (long)param_2 * (long)(int)param_1[1]);
}

// ===== ImGui::PlotLines @ 000b5cd4 =====
/* ImGui::PlotLines(char const*, float (*)(void*, int), void*, int, int, char const*, float, float,
   ImVec2) */

int __thiscall
ImGui::PlotLines(float param_1,float param_2,undefined4 param_3,undefined4 param_4_00,ImGui *this,
                undefined *param_6,undefined8 param_7,int param_8_00,int param_9,byte *param_10)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_3;
  local_14 = param_4_00;
  iVar1 = PlotEx(param_1,param_2,0,this,param_6,param_7,param_8_00,param_9,param_10,
                 (undefined8 *)&local_18);
  return iVar1;
}

// ===== ImGui::PlotHistogram @ 000b5d40 =====
/* ImGui::PlotHistogram(char const*, float const*, int, int, char const*, float, float, ImVec2, int)
    */

int __thiscall
ImGui::PlotHistogram
          (float param_1,float param_2,undefined4 param_3_00,undefined4 param_4,ImGui *this,
          undefined8 param_6,int param_7_00,int param_8,byte *param_9,undefined4 param_10)

{
  int iVar1;
  ImGuiPlotArrayGetterData aIStack_58 [20];
  undefined4 local_44;
  float local_40;
  float local_3c;
  byte *local_38;
  int local_30;
  int local_2c;
  undefined8 local_28;
  ImGui *local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  local_44 = param_10;
  local_40 = param_2;
  local_3c = param_1;
  local_38 = param_9;
  local_30 = param_8;
  local_2c = param_7_00;
  local_28 = param_6;
  local_20 = this;
  local_18 = param_3_00;
  local_14 = param_4;
  ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(aIStack_58,param_6,param_10);
  iVar1 = PlotEx(local_3c,local_40,1,local_20,Plot_ArrayGetter,aIStack_58,local_2c,local_30,local_38
                 ,(undefined8 *)&local_18);
  return iVar1;
}

// ===== ImGui::PlotHistogram @ 000b5dcc =====
/* ImGui::PlotHistogram(char const*, float (*)(void*, int), void*, int, int, char const*, float,
   float, ImVec2) */

int __thiscall
ImGui::PlotHistogram
          (float param_1,float param_2,undefined4 param_3,undefined4 param_4_00,ImGui *this,
          undefined *param_6,undefined8 param_7,int param_8_00,int param_9,byte *param_10)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_3;
  local_14 = param_4_00;
  iVar1 = PlotEx(param_1,param_2,1,this,param_6,param_7,param_8_00,param_9,param_10,
                 (undefined8 *)&local_18);
  return iVar1;
}

// ===== ImGui::Value @ 000b5e38 =====
/* ImGui::Value(char const*, bool) */

void ImGui::Value(void)

{
  Text("%s: %s");
  return;
}

// ===== ImGui::Value @ 000b5e94 =====
/* ImGui::Value(char const*, int) */

void ImGui::Value(void)

{
  Text("%s: %d");
  return;
}

// ===== ImGui::Value @ 000b5ed4 =====
/* ImGui::Value(char const*, unsigned int) */

void ImGui::Value(void)

{
  Text("%s: %d");
  return;
}

// ===== ImGui::Value @ 000b5f14 =====
/* ImGui::Value(char const*, float, char const*) */

void ImGui::Value(undefined8 param_1,long param_2)

{
  char acStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 == 0) {
    Text("%s: %.3f");
  }
  else {
    ImFormatString(acStack_58,0x40,"%%s: %s");
    Text(acStack_58);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return;
}

// ===== ImGuiMenuColumns::Update @ 000b5fe4 =====
/* ImGuiMenuColumns::Update(float, bool) */

void __thiscall ImGuiMenuColumns::Update(float param_1,ImGuiMenuColumns *this,byte param_3)

{
  if ((param_3 & 1) != 0) {
    *(undefined8 *)(this + 0x12) = 0;
  }
  *(short *)(this + 8) = (short)(int)param_1;
  CalcNextTotalWidth(this,1);
  *(undefined8 *)(this + 0x12) = 0;
  *(undefined4 *)this = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = 0;
  return;
}

// ===== ImGuiMenuColumns::CalcNextTotalWidth @ 000b6058 =====
/* ImGuiMenuColumns::CalcNextTotalWidth(bool) */

void __thiscall ImGuiMenuColumns::CalcNextTotalWidth(ImGuiMenuColumns *this,byte param_1)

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
    if ((param_1 & 1) != 0) {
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
          (float param_1,float param_2,float param_3,float param_4,ImGuiMenuColumns *this)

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
  CalcNextTotalWidth(this,0);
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

undefined1 ImGui::BeginMenuBar(undefined1 param_1 [16],float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ImVec2 local_48;
  ImRect aIStack_40 [8];
  float afStack_38 [2];
  float local_30;
  float local_2c;
  float local_28;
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
        ___assert_rtn("BeginMenuBar","imgui_widgets.cpp",0x1c45,"!window->DC.MenuBarAppending");
      }
      BeginGroup();
      PushID((byte *)"##menubar");
      fVar1 = (float)ImGuiWindow::MenuBarRect();
      fVar3 = *(float *)(local_20 + 100);
      fVar4 = *(float *)(local_20 + 100);
      local_30 = fVar1;
      local_2c = param_2;
      local_28 = param_3;
      local_24 = param_4;
      fVar2 = ImMax<float>(*(float *)(local_20 + 0x60),*(float *)(local_20 + 100));
      fVar2 = ImMax<float>(fVar1,param_3 - fVar2);
      ImRect::ImRect((float)(int)(fVar1 + fVar3 + 0.5),(float)(int)(param_2 + fVar4 + 0.5),
                     (float)(int)(fVar2 + 0.5),(float)(int)(local_24 + 0.5),aIStack_40);
      ImRect::ClipWith(aIStack_40);
      PushClipRect((float *)aIStack_40,afStack_38,0);
      ImVec2::ImVec2(local_30 + *(float *)(local_20 + 0x174),local_2c + *(float *)(local_20 + 0x178)
                     ,&local_48);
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
  undefined1 auVar1 [16];
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar7;
  float fVar8;
  undefined4 in_s3;
  long local_28;
  
  lVar3 = ImGui::GetCurrentWindow();
  lVar4 = _GImGui;
  if ((*(byte *)(lVar3 + 0xc3) & 1) == 0) {
    bVar2 = NavMoveRequestButNoResultYet();
    if ((bVar2) &&
       (((*(int *)(lVar4 + 0x4ba8) == 0 || (*(int *)(lVar4 + 0x4ba8) == 1)) &&
        ((*(uint *)(*(long *)(&DAT_00004b08 + lVar4) + 0x14) >> 0x1c & 1) != 0)))) {
      local_28 = *(long *)(&DAT_00004b08 + lVar4);
      while( true ) {
        bVar2 = false;
        if (*(long *)(local_28 + 0x378) != 0) {
          bVar2 = (*(uint *)(*(long *)(local_28 + 0x378) + 0x14) & 0x10000000) != 0;
        }
        if (!bVar2) break;
        local_28 = *(long *)(local_28 + 0x378);
      }
      if (((*(long *)(local_28 + 0x378) == lVar3) && (*(int *)(local_28 + 0x1c8) == 0)) &&
         ((*(uint *)(lVar4 + 0x4b9c) >> 7 & 1) == 0)) {
        if (((uint)(int)*(short *)(lVar3 + 0x16e) >> 1 & 1) == 0) {
          ___assert_rtn("EndMenuBar","imgui_widgets.cpp",0x1c6d,
                        "window->DC.NavLayersActiveMaskNext & (1 << layer)");
        }
        FocusWindow(lVar3,0);
        SetNavID(*(undefined4 *)(lVar3 + 0x3b4),1,0,(undefined8 *)(lVar3 + 0x3c8));
        *(undefined1 *)(lVar4 + 0x4b52) = 1;
        *(undefined1 *)(lVar4 + 0x4b51) = 1;
        *(undefined1 *)(lVar4 + 0x4b53) = 1;
        NavMoveRequestForward
                  (*(undefined4 *)(lVar4 + 0x4ba8),*(undefined4 *)(lVar4 + 0x4bb0),
                   *(uint *)(lVar4 + 0x4b9c),*(undefined4 *)(lVar4 + 0x4ba0));
      }
    }
    if ((*(uint *)(lVar3 + 0x14) >> 10 & 1) == 0) {
      ___assert_rtn("EndMenuBar","imgui_widgets.cpp",0x1c77,
                    "window->Flags & ImGuiWindowFlags_MenuBar");
    }
    if ((*(byte *)(lVar3 + 0x173) & 1) == 0) {
      ___assert_rtn("EndMenuBar","imgui_widgets.cpp",0x1c78,"window->DC.MenuBarAppending");
    }
    PopClipRect();
    PopID();
    *(float *)(lVar3 + 0x174) = *(float *)(lVar3 + 0x110) - *(float *)(lVar3 + 0x28);
    lVar4 = ImVector<ImGuiGroupData>::back();
    *(undefined1 *)(lVar4 + 0x37) = 0;
    uVar5 = *(undefined8 *)(lVar4 + 0xc);
    fVar8 = *(float *)(lVar3 + 0x8c);
    fVar7 = *(float *)(lVar3 + 0x128) - fVar8;
    fVar6 = ImMax<float>(*(float *)(lVar3 + 0x130),fVar7);
    *(float *)(lVar3 + 0x130) = fVar6;
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = fVar6;
    auVar1._8_8_ = extraout_var_00;
    EndGroup(auVar1,fVar7,fVar8,in_s3);
    *(undefined4 *)(lVar3 + 0x1c4) = 1;
    *(undefined1 *)(lVar3 + 0x150) = 0;
    *(undefined4 *)(lVar3 + 0x168) = 0;
    *(undefined1 *)(lVar3 + 0x173) = 0;
    *(undefined8 *)(lVar3 + 0x128) = uVar5;
  }
  return;
}

// ===== ImGui::BeginViewportSideBar @ 000b6840 =====
/* ImGui::BeginViewportSideBar(char const*, ImGuiViewport*, int, float, int) */

byte ImGui::BeginViewportSideBar
               (float param_1,float param_2_00,undefined4 param_3_00,undefined4 param_4_00,
               byte *param_5,long param_6,int param_7,uint param_8)

{
  byte bVar1;
  float *pfVar2;
  float fVar3;
  long local_88;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  undefined4 local_68;
  float local_64;
  undefined8 local_60;
  uint local_54;
  undefined4 local_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  long local_40;
  long local_38;
  uint local_2c;
  float local_28;
  int local_24;
  long local_20;
  byte *local_18;
  
  local_2c = param_8;
  local_28 = param_1;
  local_24 = param_7;
  local_20 = param_6;
  local_18 = param_5;
  if (param_7 == -1) {
    ___assert_rtn("BeginViewportSideBar","imgui_widgets.cpp",0x1c8f,"dir != ImGuiDir_None");
  }
  local_38 = FindWindowByName(param_5);
  if ((local_38 == 0) || (*(short *)(local_38 + 0xcc) == 0)) {
    if (local_20 == 0) {
      local_88 = GetMainViewport();
    }
    else {
      local_88 = local_20;
    }
    local_40 = local_88;
    local_50 = ImGuiViewportP::GetBuildWorkRect();
    local_54 = (uint)(local_24 == 2 || local_24 == 3);
    local_60 = CONCAT44(param_2_00,local_50);
    fStack_4c = param_2_00;
    local_48 = param_3_00;
    local_44 = param_4_00;
    if ((local_24 == 1) || (local_24 == 3)) {
      pfVar2 = (float *)ImVec2::operator[]((ulong)&local_48);
      fVar3 = *pfVar2 - local_28;
      param_2_00 = local_28;
      pfVar2 = (float *)ImVec2::operator[]((ulong)&local_60);
      *pfVar2 = fVar3;
    }
    local_68 = ImRect::GetSize();
    fVar3 = local_28;
    local_64 = param_2_00;
    pfVar2 = (float *)ImVec2::operator[]((ulong)&local_68);
    *pfVar2 = fVar3;
    ImVec2::ImVec2(0.0,0.0,&IStack_70);
    SetNextWindowPos(&local_60,0,&IStack_70);
    SetNextWindowSize((undefined8 *)&local_68,0);
    fVar3 = local_28;
    if ((local_24 == 2) || (local_24 == 0)) {
      pfVar2 = (float *)ImVec2::operator[](local_40 + 0xb8);
      *pfVar2 = *pfVar2 + fVar3;
    }
    else if ((local_24 == 3) || (local_24 == 1)) {
      pfVar2 = (float *)ImVec2::operator[](local_40 + 0xc0);
      *pfVar2 = *pfVar2 - fVar3;
    }
  }
  local_2c = local_2c | 7;
  PushStyleVar(0,3);
  ImVec2::ImVec2(0.0,0.0,&IStack_78);
  PushStyleVar(5,&IStack_78);
  bVar1 = Begin(local_18,(undefined1 *)0x0,local_2c);
  PopStyleVar(2);
  return bVar1 & 1;
}

// ===== ImGuiViewportP::GetBuildWorkRect @ 000b6b10 =====
/* ImGuiViewportP::GetBuildWorkRect() const */

undefined4 ImGuiViewportP::GetBuildWorkRect(undefined1 param_1 [16],float param_2,ImVec2 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_20 [4];
  
  fVar1 = (float)::ImGuiViewportP::CalcWorkRectPos(param_3);
  fVar3 = param_2;
  fVar2 = (float)::ImGuiViewportP::CalcWorkRectSize(param_3,param_3 + 0x17);
  ImRect::ImRect(fVar1,param_2,fVar1 + fVar2,param_2 + fVar3,(ImRect *)local_20);
  return local_20[0];
}

// ===== ImGui::BeginMainMenuBar @ 000b6ba0 =====
/* ImGui::BeginMainMenuBar() */

byte ImGui::BeginMainMenuBar
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar6;
  undefined8 uVar7;
  ImVec2 local_3c;
  byte local_31;
  float local_30;
  uint local_2c;
  ImVec2 local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = GetMainViewport();
  fVar4 = *(float *)(&DAT_000039bc + local_18);
  fVar5 = ImMax<float>(*(float *)(&DAT_000039c0 + local_18) - *(float *)(&DAT_00003930 + local_18),
                       0.0);
  ImVec2::ImVec2(fVar4,fVar5,&local_28);
  *(ImVec2 *)(local_18 + 0x4a4c) = local_28;
  local_2c = 0x508;
  local_30 = GetFrameHeight();
  local_31 = BeginViewportSideBar
                       (local_30,fVar5,param_3,param_4,(byte *)"##MainMenuBar",local_20,2,local_2c);
  fVar4 = 0.0;
  uVar6 = 0;
  uVar7 = 0;
  ImVec2::ImVec2(0.0,0.0,&local_3c);
  *(ImVec2 *)(local_18 + 0x4a4c) = local_3c;
  if ((local_31 & 1) == 0) {
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    auVar3._4_4_ = uVar6;
    auVar3._0_4_ = fVar4;
    auVar3._8_8_ = uVar7;
    End(auVar1,auVar3,param_3,param_4);
  }
  else {
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    BeginMenuBar(auVar2,fVar4,param_3,param_4);
  }
  return local_31 & 1;
}

// ===== ImGui::EndMainMenuBar @ 000b6c90 =====
/* ImGui::EndMainMenuBar() */

void ImGui::EndMainMenuBar
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined1 auVar1 [16];
  
  auVar1 = EndMenuBar();
  if (((*(long *)(_GImGui + 0x4008) == *(long *)(&DAT_00004b08 + _GImGui)) &&
      (*(int *)(_GImGui + 0x4b40) == 0)) && ((*(byte *)(_GImGui + 0x4b54) & 1) == 0)) {
    auVar1 = FocusTopMostWindowUnderOne(*(long *)(&DAT_00004b08 + _GImGui),0,0,3);
  }
  End(auVar1,param_2,param_3,param_4);
  return;
}

// ===== ImGui::BeginMenuEx @ 000b6d24 =====
/* ImGui::BeginMenuEx(char const*, char const*, bool) */

byte ImGui::BeginMenuEx(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                       float param_4,ImGui *param_5,ImGui *param_6,byte param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ImVec2 IVar10;
  byte bVar11;
  bool bVar12;
  uint uVar13;
  ulong uVar14;
  ImGui *this;
  undefined4 extraout_s0;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  long local_240;
  long local_238;
  float local_1f0;
  ImVec2 IStack_1c0;
  undefined1 auStack_1b8 [76];
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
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
  undefined4 local_104;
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
  undefined8 local_80;
  ImVec2 local_78;
  byte local_6d;
  float local_6c;
  float local_68;
  uint local_64;
  byte local_5d;
  uint local_5c;
  undefined *local_58;
  long local_50;
  ImGuiWindow *local_48;
  byte local_39;
  ImGui *local_38;
  ImGui *local_30;
  byte local_21;
  
  fVar15 = param_2_00._0_4_;
  uVar19 = param_2_00._4_4_;
  uVar21 = param_2_00._8_8_;
  local_39 = param_7;
  local_38 = param_6;
  local_30 = param_5;
  local_48 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_48[0xc3] & 1) == 0) {
    local_50 = _GImGui;
    local_58 = &DAT_000038f0 + _GImGui;
    local_5c = ImGuiWindow::GetID(local_48,(byte *)local_30,0);
    local_5d = IsPopupOpen(local_5c,0);
    local_64 = 0x10020145;
    if ((*(uint *)(local_48 + 0x14) >> 0x1c & 1) != 0) {
      local_64 = 0x11020145;
    }
    uVar14 = ImVector<unsigned_int>::contains((uint *)(local_50 + 0x5e90));
    if ((uVar14 & 1) == 0) {
      ImVector<unsigned_int>::push_back((uint *)(local_50 + 0x5e90));
      local_6c = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
      local_68 = fVar15;
      local_6d = IsRootOfOpenMenuSet();
      if ((local_6d & 1) != 0) {
        PushItemFlag(0x100,1);
      }
      ImVec2::ImVec2(&local_78);
      local_80 = *(undefined8 *)(local_48 + 0x110);
      PushID((byte *)local_30);
      if ((local_39 & 1) == 0) {
        BeginDisabled(1);
      }
      local_88 = local_48 + 0x17c;
      local_90 = 0x8500001;
      if (*(int *)(local_48 + 0x1c4) == 0) {
        fVar15 = (float)local_80 - 1.0;
        fVar18 = *(float *)(local_58 + 0x4c);
        fVar16 = local_80._4_4_ - *(float *)(local_58 + 0x40);
        fVar17 = (float)ImGuiWindow::MenuBarHeight();
        ImVec2::ImVec2(fVar15 - (float)(int)(fVar18 * 0.5),fVar16 + fVar17,&local_98);
        local_78 = local_98;
        *(float *)(local_48 + 0x110) =
             *(float *)(local_48 + 0x110) + (float)(int)(*(float *)(local_58 + 0x4c) * 0.5);
        ImVec2::ImVec2(*(float *)(local_58 + 0x4c) * 2.0,*(float *)(local_58 + 0x50),&IStack_a0);
        PushStyleVar(0xe,&IStack_a0);
        local_a4 = local_6c;
        fVar16 = *(float *)(local_48 + 0x148);
        ImVec2::ImVec2(*(float *)(local_48 + 0x110) + (float)*(ushort *)(local_88 + 0xc),
                       *(float *)(local_48 + 0x114) + fVar16,&local_ac);
        bVar11 = local_5d;
        fVar15 = local_68;
        ImVec2::ImVec2(local_a4,local_68,&IStack_b4);
        auVar3._4_4_ = extraout_var_00;
        auVar3._0_4_ = extraout_s0_00;
        auVar3._8_8_ = extraout_var_06;
        local_89 = Selectable(auVar3,fVar15,(byte *)"",bVar11 & 1,0x8500001,&IStack_b4.field0_0x0);
        local_c0 = local_ac;
        IVar10 = local_c0;
        local_c0.field0_0x0 = local_ac.field0_0x0;
        fVar15 = local_c0.field0_0x0;
        local_c0.field1_0x4 = local_ac.field1_0x4;
        fVar17 = local_c0.field1_0x4;
        local_c0 = IVar10;
        RenderText(fVar15,fVar17,local_30,(ImGui *)0x0,1);
        PopStyleVar(1);
        fVar15 = (float)(int)(*(float *)(local_58 + 0x4c) * -0.5);
        *(float *)(local_48 + 0x110) = *(float *)(local_48 + 0x110) + fVar15;
      }
      else {
        fVar15 = local_80._4_4_ - *(float *)(local_58 + 0xc);
        ImVec2::ImVec2((float)local_80,fVar15,&local_c8);
        local_78 = local_c8;
        if ((local_38 == (ImGui *)0x0) || (*local_38 == (ImGui)0x0)) {
          local_1f0 = 0.0;
        }
        else {
          local_1f0 = CalcTextSize(-1.0,(byte *)local_38,(byte *)0x0,0);
          local_d4 = local_1f0;
          local_d0 = fVar15;
        }
        local_cc = local_1f0;
        param_4 = (float)(int)(*(float *)(&DAT_00003d40 + local_50) * 1.2);
        fVar15 = local_6c;
        local_d8 = param_4;
        local_dc = ImGuiMenuColumns::DeclColumns
                             (local_1f0,local_6c,0.0,param_4,(ImGuiMenuColumns *)(local_48 + 0x17c))
        ;
        auVar1._4_4_ = extraout_var_01;
        auVar1._0_4_ = local_dc;
        auVar1._8_8_ = extraout_var_07;
        local_e8 = GetContentRegionAvail(auVar1,fVar15);
        local_e4 = fVar15;
        local_e0 = ImMax<float>(0.0,local_e8 - local_dc);
        ImVec2::ImVec2(*(float *)(local_48 + 0x110) + (float)*(ushort *)(local_88 + 0xc),
                       *(float *)(local_48 + 0x114) + *(float *)(local_48 + 0x148),&local_f0);
        bVar11 = local_5d;
        fVar15 = local_68;
        ImVec2::ImVec2(local_dc,local_68,&IStack_f8);
        auVar2._4_4_ = extraout_var_02;
        auVar2._0_4_ = extraout_s0_01;
        auVar2._8_8_ = extraout_var_08;
        local_89 = Selectable(auVar2,fVar15,(byte *)"",bVar11 & 1,0x9500001,&IStack_f8.field0_0x0);
        local_100 = local_f0;
        IVar10 = local_100;
        local_100.field0_0x0 = local_f0.field0_0x0;
        fVar15 = local_100.field0_0x0;
        local_100.field1_0x4 = local_f0.field1_0x4;
        fVar16 = local_100.field1_0x4;
        local_100 = IVar10;
        RenderText(fVar15,fVar16,local_30,(ImGui *)0x0,1);
        if (0.0 < local_cc) {
          uVar19 = 0;
          ImVec2::ImVec2((float)*(ushort *)(local_88 + 10),0.0,&IStack_110);
          local_108 = operator+((float *)&local_80,&IStack_110.field0_0x0);
          local_104 = uVar19;
          RenderText(local_108,uVar19,local_38,(ImGui *)0x0,1);
        }
        this = *(ImGui **)(local_48 + 0x2a8);
        fVar15 = 0.0;
        ImVec2::ImVec2((float)*(ushort *)(local_88 + 0x10) + local_e0 +
                       *(float *)(&DAT_00003d40 + local_50) * 0.3,0.0,&IStack_120);
        local_118 = operator+((float *)&local_80,&IStack_120.field0_0x0);
        local_114 = fVar15;
        uVar13 = GetColorU32(1.0,0);
        fVar16 = 1.0;
        fVar15 = local_114;
        RenderArrow(local_118,local_114,1.0,this,uVar13,1);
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
          fVar16 = *(float *)(local_48 + 0x28);
          fVar17 = *(float *)(local_240 + 0x28);
          fVar15 = -1.0;
          local_140 = 1.0;
          if (fVar17 <= fVar16) {
            local_140 = -1.0;
          }
          local_150 = ImGuiWindow::Rect();
          local_14c = fVar15;
          local_148 = fVar16;
          local_144 = fVar17;
          local_158 = operator-((float *)(local_50 + 0xe48),(float *)(local_50 + 0xe8));
          local_154 = fVar15;
          if (local_140 <= 0.0) {
            local_160 = (float)ImRect::GetTR();
          }
          else {
            local_160 = (float)ImRect::GetTL();
          }
          local_15c = fVar15;
          if (local_140 <= 0.0) {
            local_168 = (float)ImRect::GetBR();
            local_164 = fVar15;
          }
          else {
            local_168 = (float)ImRect::GetBL();
            local_164 = fVar15;
          }
          param_4 = 2.5;
          local_16c = ImClamp<float>(ABS(local_158 - local_160) * 0.3,local_13c * 0.5,
                                     local_13c * 2.5);
          fVar15 = local_154;
          local_158 = local_158 + local_140 * -0.5;
          local_160 = local_160 + local_13c * local_140;
          local_168 = local_168 + local_13c * local_140;
          local_15c = ImMax<float>((local_15c - local_16c) - local_154,-(local_13c * 8.0));
          fVar17 = local_154;
          fVar16 = 8.0;
          local_15c = fVar15 + local_15c;
          fVar15 = ImMin<float>((local_164 + local_16c) - local_154,local_13c * 8.0);
          local_164 = fVar17 + fVar15;
          local_124 = ImTriangleContainsPoint
                                (&local_158,&local_160,&local_168,(float *)(local_50 + 0xe48));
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
                (((local_121 & 1) != 0 && (fVar15 = 0.3, 0.3 <= *(float *)(local_50 + 0x4064))))) {
          fVar15 = 0.3;
          if (0.3 <= *(float *)(local_50 + 0x4ebc)) {
            local_122 = 1;
            fVar15 = 0.3;
          }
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
      if (((local_123 & 1) != 0) && (bVar12 = IsPopupOpen(local_5c,0), bVar12)) {
        ClosePopupToLevel(*(int *)(&DAT_00004ad0 + local_50),1);
      }
      PopID();
      if ((((local_122 & 1) == 0) || ((local_5d & 1) != 0)) ||
         (*(int *)(local_50 + 0x4ac0) <= *(int *)(&DAT_00004ad0 + local_50))) {
        if ((local_122 & 1) != 0) {
          local_5d = 1;
          auVar4._4_4_ = extraout_var_03;
          auVar4._0_4_ = extraout_s0_02;
          auVar4._8_8_ = extraout_var_09;
          OpenPopup(auVar4,fVar15,fVar16,param_4,(byte *)local_30,0);
        }
      }
      else {
        auVar5._4_4_ = extraout_var_03;
        auVar5._0_4_ = extraout_s0_02;
        auVar5._8_8_ = extraout_var_09;
        OpenPopup(auVar5,fVar15,fVar16,param_4,(byte *)local_30,0);
      }
      if ((local_5d & 1) == 0) {
        ImGuiNextWindowData::ClearFlags();
      }
      else {
        _memcpy(auStack_1b8,(void *)(local_50 + 0x4998),0x4c);
        uVar19 = 0;
        uVar20 = 0;
        uVar21 = 0;
        ImVec2::ImVec2(0.0,0.0,&IStack_1c0);
        SetNextWindowPos(&local_78,1,&IStack_1c0);
        PushStyleVar(*(undefined4 *)(local_58 + 0x34),7);
        auVar6._4_4_ = extraout_var_04;
        auVar6._0_4_ = extraout_s0_03;
        auVar6._8_8_ = extraout_var_10;
        auVar8._4_4_ = uVar20;
        auVar8._0_4_ = uVar19;
        auVar8._8_8_ = uVar21;
        local_5d = BeginPopupEx(auVar6,auVar8,fVar16,param_4,local_5c,local_64);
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
        auVar7._4_4_ = extraout_var;
        auVar7._0_4_ = extraout_s0;
        auVar7._8_8_ = extraout_var_05;
        auVar9._4_4_ = uVar19;
        auVar9._0_4_ = fVar15;
        auVar9._8_8_ = uVar21;
        local_5d = BeginPopupEx(auVar7,auVar9,param_3_00,param_4,local_5c,local_64);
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

undefined1 __thiscall ImVector<unsigned_int>::contains(ImVector<unsigned_int> *this,int *param_1)

{
  int iVar1;
  int *local_20;
  
  local_20 = *(int **)(this + 8);
  do {
    if ((int *)(*(long *)(this + 8) + (long)*(int *)this * 4) <= local_20) {
      return 0;
    }
    iVar1 = *local_20;
    local_20 = local_20 + 1;
  } while (iVar1 != *param_1);
  return 1;
}

// ===== IsRootOfOpenMenuSet @ 000b7b70 =====
/* IsRootOfOpenMenuSet() */

byte IsRootOfOpenMenuSet(void)

{
  long lVar1;
  long lVar2;
  byte local_11;
  
  lVar2 = *(long *)(_GImGui + 0x4008);
  if ((*(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0)) &&
     ((*(uint *)(lVar2 + 0x14) >> 0x1c & 1) == 0)) {
    lVar1 = ImVector<ImGuiPopupData>::operator[]((int)_GImGui + 0x4ac0);
    if (*(int *)(lVar2 + 0x168) == *(int *)(lVar1 + 0x18)) {
      local_11 = 0;
      if ((*(long *)(lVar1 + 8) != 0) &&
         (local_11 = 0, (*(uint *)(*(long *)(lVar1 + 8) + 0x14) >> 0x1c & 1) != 0)) {
        local_11 = ImGui::IsWindowChildOf(*(long *)(lVar1 + 8),lVar2,1);
      }
      local_11 = local_11 & 1;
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
  
  ImVec2::ImVec2(*(float *)(this + 8),*(float *)(this + 4),&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::BeginMenu @ 000b7d08 =====
/* ImGui::BeginMenu(char const*, bool) */

byte ImGui::BeginMenu(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,
                     float param_4,ImGui *param_5,byte param_6)

{
  byte bVar1;
  
  bVar1 = BeginMenuEx(param_1_00,param_2_00,param_3,param_4,param_5,(ImGui *)0x0,param_6 & 1);
  return bVar1;
}

// ===== ImGui::EndMenu @ 000b7d3c =====
/* ImGui::EndMenu() */

void ImGui::EndMenu(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined1 extraout_q0 [16];
  
  lVar1 = _GImGui;
  lVar3 = *(long *)(_GImGui + 0x4008);
  if ((*(uint *)(lVar3 + 0x14) >> 0x1a & 1) != 0) {
    lVar4 = *(long *)(lVar3 + 0x378);
    if ((((*(short *)(lVar3 + 0xcc) == *(short *)(lVar3 + 0xce)) &&
         (*(int *)(_GImGui + 0x4ba8) == 0)) &&
        (bVar2 = NavMoveRequestButNoResultYet(), param_1 = extraout_q0, bVar2)) &&
       (((*(long *)(&DAT_00004b08 + lVar1) != 0 &&
         (*(long *)(*(long *)(&DAT_00004b08 + lVar1) + 0x3a0) == lVar3)) &&
        (*(int *)(lVar4 + 0x1c4) == 1)))) {
      ClosePopupToLevel(*(int *)(&DAT_00004ad0 + lVar1) + -1,1);
      param_1 = NavMoveRequestCancel();
    }
    EndPopup(param_1,param_2,param_3,param_4);
    return;
  }
  ___assert_rtn("EndMenu","imgui_widgets.cpp",0x1dbc,"window->Flags & ImGuiWindowFlags_Popup");
}

// ===== ImGui::MenuItemEx @ 000b7e5c =====
/* ImGui::MenuItemEx(char const*, char const*, char const*, bool, bool) */

byte ImGui::MenuItemEx(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,ImGui *param_4,
                      ImGui *param_5,byte param_6,byte param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ImVec2 IVar4;
  float fVar5;
  byte bVar6;
  uint uVar7;
  ImGui *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar8;
  undefined4 uVar9;
  float local_150;
  float local_14c;
  ImVec2 IStack_11c;
  float local_114;
  float local_110;
  ImVec2 IStack_10c;
  float local_104;
  undefined4 local_100;
  ImVec2 IStack_fc;
  float local_f4;
  undefined4 local_f0;
  ImVec2 IStack_ec;
  float local_e4;
  undefined4 local_e0;
  ImVec2 IStack_dc;
  float local_d4;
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
  undefined8 local_68;
  undefined *local_60;
  long local_58;
  long local_50;
  byte local_42;
  byte local_41;
  ImGui *local_40;
  ImGui *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_42 = param_7;
  local_41 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_50 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_50 + 0xc3) & 1) == 0) {
    local_58 = _GImGui;
    local_60 = &DAT_000038f0 + _GImGui;
    local_68 = *(undefined8 *)(local_50 + 0x110);
    local_70 = CalcTextSize(-1.0,(byte *)local_30,(byte *)0x0,1);
    local_6c = param_2_00;
    local_71 = IsRootOfOpenMenuSet();
    if ((local_71 & 1) != 0) {
      PushItemFlag(0x100,1);
    }
    PushID((byte *)local_30);
    if ((local_42 & 1) == 0) {
      BeginDisabled(1);
    }
    local_78 = 0xa800000;
    local_80 = local_50 + 0x17c;
    if (*(int *)(local_50 + 0x1c4) == 0) {
      local_84 = local_70;
      *(float *)(local_50 + 0x110) =
           *(float *)(local_50 + 0x110) + (float)(int)(*(float *)(local_60 + 0x4c) * 0.5);
      ImVec2::ImVec2(*(float *)(local_50 + 0x110) + (float)*(ushort *)(local_50 + 0x188),
                     *(float *)(local_50 + 0x114) + *(float *)(local_50 + 0x148),&local_8c);
      ImVec2::ImVec2(*(float *)(local_60 + 0x4c) * 2.0,*(float *)(local_60 + 0x50),&IStack_94);
      PushStyleVar(0xe,&IStack_94);
      bVar6 = local_41;
      fVar8 = 0.0;
      ImVec2::ImVec2(local_84,0.0,&IStack_9c);
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_02;
      local_72 = Selectable(auVar3,fVar8,(byte *)"",bVar6 & 1,0xa800000,&IStack_9c.field0_0x0);
      PopStyleVar(1);
      if ((*(uint *)(local_58 + 0x49a0) >> 8 & 1) != 0) {
        local_a8 = local_8c;
        IVar4 = local_a8;
        local_a8.field0_0x0 = local_8c.field0_0x0;
        fVar8 = local_a8.field0_0x0;
        local_a8.field1_0x4 = local_8c.field1_0x4;
        fVar5 = local_a8.field1_0x4;
        local_a8 = IVar4;
        RenderText(fVar8,fVar5,local_30,(ImGui *)0x0,1);
      }
      *(float *)(local_50 + 0x110) =
           *(float *)(local_50 + 0x110) + (float)(int)(*(float *)(local_60 + 0x4c) * -0.5);
    }
    else {
      if ((local_38 == (ImGui *)0x0) || (*local_38 == (ImGui)0x0)) {
        local_14c = 0.0;
      }
      else {
        local_14c = CalcTextSize(-1.0,(byte *)local_38,(byte *)0x0,0);
        local_b4 = local_14c;
        local_b0 = param_2_00;
      }
      local_ac = local_14c;
      if ((local_40 == (ImGui *)0x0) || (*local_40 == (ImGui)0x0)) {
        local_150 = 0.0;
      }
      else {
        local_150 = CalcTextSize(-1.0,(byte *)local_40,(byte *)0x0,0);
        local_c0 = local_150;
        local_bc = param_2_00;
      }
      local_b8 = local_150;
      local_c4 = (float)(int)(*(float *)(&DAT_00003d40 + local_58) * 1.2);
      fVar8 = local_70;
      local_c8 = ImGuiMenuColumns::DeclColumns
                           (local_ac,local_70,local_150,local_c4,
                            (ImGuiMenuColumns *)(local_50 + 0x17c));
      auVar1._4_4_ = extraout_var_00;
      auVar1._0_4_ = local_c8;
      auVar1._8_8_ = extraout_var_03;
      local_d4 = GetContentRegionAvail(auVar1,fVar8);
      local_d0 = fVar8;
      local_cc = ImMax<float>(0.0,local_d4 - local_c8);
      fVar8 = local_6c;
      ImVec2::ImVec2(local_c8,local_6c,&IStack_dc);
      auVar2._4_4_ = extraout_var_01;
      auVar2._0_4_ = extraout_s0_00;
      auVar2._8_8_ = extraout_var_04;
      local_72 = Selectable(auVar2,fVar8,(byte *)"",0,0xb800000,&IStack_dc.field0_0x0);
      if ((*(uint *)(local_58 + 0x49a0) >> 8 & 1) != 0) {
        uVar9 = 0;
        ImVec2::ImVec2((float)*(ushort *)(local_80 + 0xc),0.0,&IStack_ec);
        local_e4 = operator+((float *)&local_68,&IStack_ec.field0_0x0);
        local_e0 = uVar9;
        RenderText(local_e4,uVar9,local_30,(ImGui *)0x0,1);
        if (0.0 < local_ac) {
          uVar9 = 0;
          ImVec2::ImVec2((float)*(ushort *)(local_80 + 10),0.0,&IStack_fc);
          local_f4 = operator+((float *)&local_68,&IStack_fc.field0_0x0);
          local_f0 = uVar9;
          RenderText(local_f4,uVar9,local_38,(ImGui *)0x0,1);
        }
        if (0.0 < local_b8) {
          PushStyleColor(0,(undefined8 *)(local_60 + 0xf4));
          uVar9 = 0;
          ImVec2::ImVec2((float)*(ushort *)(local_80 + 0xe) + local_cc,0.0,&IStack_10c);
          local_104 = operator+((float *)&local_68,&IStack_10c.field0_0x0);
          local_100 = uVar9;
          RenderText(local_104,uVar9,local_40,(ImGui *)0x0,0);
          PopStyleColor(1);
        }
        if ((local_41 & 1) != 0) {
          this = *(ImGui **)(local_50 + 0x2a8);
          fVar8 = *(float *)(&DAT_00003d40 + local_58) * 0.134 * 0.5;
          ImVec2::ImVec2((float)*(ushort *)(local_80 + 0x10) + local_cc +
                         *(float *)(&DAT_00003d40 + local_58) * 0.4,fVar8,&IStack_11c);
          local_114 = operator+((float *)&local_68,&IStack_11c.field0_0x0);
          local_110 = fVar8;
          uVar7 = GetColorU32(1.0,0);
          RenderCheckMark(local_114,local_110,*(float *)(&DAT_00003d40 + local_58) * 0.866,this,
                          uVar7);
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

byte ImGui::MenuItem(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,ImGui *param_4,
                    byte param_5,byte param_6)

{
  byte bVar1;
  
  bVar1 = MenuItemEx(param_1_00,param_2_00,param_3,(ImGui *)0x0,param_4,param_5 & 1,param_6 & 1);
  return bVar1;
}

// ===== ImGui::MenuItem @ 000b8538 =====
/* ImGui::MenuItem(char const*, char const*, bool*, bool) */

undefined1
ImGui::MenuItem(undefined1 param_1_00 [16],float param_2_00,ImGui *param_3,ImGui *param_4,
               byte *param_5,byte param_6)

{
  byte bVar1;
  undefined1 local_11;
  
  if (param_5 == (byte *)0x0) {
    bVar1 = 0;
  }
  else {
    bVar1 = *param_5;
  }
  bVar1 = MenuItemEx(param_1_00,param_2_00,param_3,(ImGui *)0x0,param_4,bVar1 & 1,param_6 & 1);
  if ((bVar1 & 1) == 0) {
    local_11 = 0;
  }
  else {
    if (param_5 != (byte *)0x0) {
      *param_5 = (*param_5 ^ 1) & 1;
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

byte ImGui::BeginTabBar(byte *param_1,uint param_2)

{
  ImRect aIStack_58 [16];
  int *local_48;
  uint local_3c;
  ImGuiWindow *local_38;
  long local_30;
  uint local_24;
  byte *local_20;
  byte local_11;
  
  local_30 = _GImGui;
  local_38 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (((byte)local_38[0xc3] & 1) == 0) {
    local_24 = param_2;
    local_20 = param_1;
    local_3c = ImGuiWindow::GetID(local_38,param_1,0);
    local_48 = (int *)ImPool<ImGuiTabBar>::GetOrAddByKey((int)local_30 + 0x4e58);
    ImRect::ImRect(*(float *)(local_38 + 0x110),*(float *)(local_38 + 0x114),
                   *(float *)(local_38 + 0x230),
                   *(float *)(local_38 + 0x114) + *(float *)(&DAT_00003d40 + local_30) +
                   *(float *)(&DAT_00003930 + local_30) * 2.0,aIStack_58);
    local_48[5] = local_3c;
    local_48[0x19] = (int)((float)local_48[0xb] - (float)(int)(*(float *)(local_38 + 0x58) * 0.5));
    local_48[0x1a] = (int)((float)local_48[0xd] + (float)(int)(*(float *)(local_38 + 0x58) * 0.5));
    local_11 = BeginTabBarEx(local_48,(undefined8 *)aIStack_58,local_24 | 0x200000);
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
  ImGuiStoragePair *pIVar1;
  undefined8 local_18;
  
  pIVar1 = ImGuiStorage::GetIntRef((ImGuiStorage *)(this + 0x10),param_1,0xffffffff);
  if (*(int *)pIVar1 == -1) {
    *(undefined4 *)pIVar1 = *(undefined4 *)(this + 0x20);
    local_18 = ImPool<ImGuiTabBar>::Add();
  }
  else {
    local_18 = ImVector<ImGuiTabBar>::operator[]((int)this);
  }
  return local_18;
}

// ===== ImGui::BeginTabBarEx @ 000b890c =====
/* ImGui::BeginTabBarEx(ImGuiTabBar*, ImRect const&, int) */

undefined1 ImGui::BeginTabBarEx(int *param_1,undefined8 *param_2,uint param_3)

{
  ImGuiPtrOrIndex *pIVar1;
  int iVar2;
  ImDrawList *this;
  undefined8 uVar3;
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
  undefined8 *local_40;
  int *local_38;
  undefined1 local_29;
  undefined1 local_28 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_50 = _GImGui;
  local_58 = *(long *)(_GImGui + 0x4008);
  local_44 = param_3;
  local_40 = param_2;
  local_38 = param_1;
  if ((*(byte *)(local_58 + 0xc3) & 1) == 0) {
    if (param_1[5] == 0) {
      ___assert_rtn("BeginTabBarEx","imgui_widgets.cpp",0x1e95,"tab_bar->ID != 0");
    }
    if ((param_3 >> 0x14 & 1) == 0) {
      PushOverrideID(param_1[5]);
    }
    pIVar1 = (ImGuiPtrOrIndex *)(local_50 + 0x4e80);
    local_28 = GetTabBarRefFromTabBar(local_38);
    local_68 = local_28._0_8_;
    local_60 = local_28._8_4_;
    ImVector<ImGuiPtrOrIndex>::push_back(pIVar1);
    *(int **)(local_50 + 0x4e50) = local_38;
    *(undefined8 *)(local_38 + 0x22) = *(undefined8 *)(local_58 + 0x110);
    if (local_38[9] == *(int *)(&DAT_00003f60 + local_50)) {
      ImVec2::ImVec2((float)local_38[0xb],(float)local_38[0xe] + (float)local_38[0x1f],&local_70);
      *(ImVec2 *)(local_58 + 0x110) = local_70;
      *(char *)((long)local_38 + 0x72) = *(char *)((long)local_38 + 0x72) + '\x01';
      local_29 = 1;
    }
    else {
      if (((local_44 & 1) != (local_38[4] & 1U)) ||
         (((*(byte *)((long)local_38 + 0x75) & 1) != 0 && ((local_44 & 1) == 0)))) {
        ImQsort(*(void **)(local_38 + 2),(long)*local_38,0x2c,(int *)TabItemComparerByBeginOrder);
      }
      *(undefined1 *)((long)local_38 + 0x75) = 0;
      if ((local_44 & 0xc0) == 0) {
        local_44 = local_44 | 0x40;
      }
      local_38[4] = local_44;
      uVar3 = *local_40;
      *(undefined8 *)(local_38 + 0xd) = local_40[1];
      *(undefined8 *)(local_38 + 0xb) = uVar3;
      *(undefined1 *)((long)local_38 + 0x73) = 1;
      local_38[10] = local_38[9];
      local_38[9] = *(int *)(&DAT_00003f60 + local_50);
      local_38[0x10] = local_38[0xf];
      local_38[0xf] = 0;
      local_38[0x1f] = *(int *)(&DAT_00003940 + local_50);
      *(undefined8 *)(local_38 + 0x20) = *(undefined8 *)(&DAT_0000392c + local_50);
      *(undefined2 *)((long)local_38 + 0x76) = 0;
      *(undefined2 *)(local_38 + 0x1e) = 0xffff;
      *(undefined1 *)((long)local_38 + 0x72) = 1;
      ImVec2::ImVec2((float)local_38[0xb],(float)local_38[0xe] + (float)local_38[0x1f],&local_78);
      *(ImVec2 *)(local_58 + 0x110) = local_78;
      iVar2 = 0x23;
      if ((local_44 & 0x200000) == 0) {
        iVar2 = 0x25;
      }
      local_7c = GetColorU32(1.0,iVar2);
      if (0.0 < *(float *)(&DAT_00003984 + local_50)) {
        local_80 = (float)local_38[0xe];
        this = *(ImDrawList **)(local_58 + 0x2a8);
        ImVec2::ImVec2((float)local_38[0x19],local_80 - *(float *)(&DAT_00003984 + local_50),
                       &IStack_88);
        ImVec2::ImVec2((float)local_38[0x1a],local_80,&IStack_90);
        ImDrawList::AddRectFilled(0.0,this,&IStack_88.field0_0x0,&IStack_90.field0_0x0,local_7c,0);
      }
      local_29 = 1;
    }
  }
  else {
    local_29 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_29;
}

// ===== ImVector<ImGuiPtrOrIndex>::push_back @ 000b8ce4 =====
/* ImVector<ImGuiPtrOrIndex>::push_back(ImGuiPtrOrIndex const&) */

void __thiscall
ImVector<ImGuiPtrOrIndex>::push_back(ImVector<ImGuiPtrOrIndex> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiPtrOrIndex>::_grow_capacity((int)this);
    ImVector<ImGuiPtrOrIndex>::reserve((int)this);
  }
  uVar2 = *param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = param_1[1];
  *puVar1 = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== GetTabBarRefFromTabBar @ 000b8d64 =====
/* GetTabBarRefFromTabBar(ImGuiTabBar*) */

undefined1  [16] GetTabBarRefFromTabBar(undefined8 param_1)

{
  long lVar1;
  undefined4 uVar2;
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
    uVar2 = ImPool<ImGuiTabBar>::GetIndex((ImGuiTabBar *)(lVar1 + 0x4e58));
    ImGuiPtrOrIndex::ImGuiPtrOrIndex(local_20,uVar2);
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

int TabItemComparerByBeginOrder(long param_1,long param_2)

{
  return (int)*(short *)(param_1 + 0x24) - (int)*(short *)(param_2 + 0x24);
}

// ===== ImGui::EndTabBar @ 000b8e20 =====
/* ImGui::EndTabBar() */

void ImGui::EndTabBar(undefined1 param_1 [16],undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ImGuiTabBar *pIVar5;
  float fVar6;
  long local_40;
  
  lVar1 = _GImGui;
  lVar4 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar4 + 0xc3) & 1) == 0) {
    pIVar5 = *(ImGuiTabBar **)(_GImGui + 0x4e50);
    if (pIVar5 == (ImGuiTabBar *)0x0) {
      ___assert_rtn("EndTabBar","imgui_widgets.cpp",0x1ed4,
                    "(tab_bar != __null) && \"Mismatched BeginTabBar()/EndTabBar()!\"");
    }
    if (((byte)pIVar5[0x73] & 1) != 0) {
      TabBarLayout(param_1,param_2,pIVar5);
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
      plVar3 = (long *)ImVector<ImGuiPtrOrIndex>::back();
      local_40 = GetTabBarFromTabBarRef(plVar3);
    }
    else {
      local_40 = 0;
    }
    *(long *)(lVar1 + 0x4e50) = local_40;
  }
  return;
}

// ===== ImGui::TabBarLayout @ 000b9054 =====
/* ImGui::TabBarLayout(ImGuiTabBar*) */

void ImGui::TabBarLayout(undefined1 param_1_00 [16],undefined8 param_2,ImGuiTabBar *param_3)

{
  ImGuiTabBar *pIVar1;
  byte bVar2;
  bool bVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float local_1e8;
  float local_1dc;
  float local_1d8;
  int local_1c0;
  int local_1bc;
  float local_1a8;
  float local_1a0;
  float local_198;
  float local_194;
  ImGuiTabBarSection *local_180;
  ImVec2 IStack_178;
  long local_170;
  undefined1 local_165;
  float local_164;
  int local_160;
  float local_15c;
  long local_158;
  int local_14c;
  int *local_148;
  int local_13c;
  float local_138;
  int local_134;
  int local_130;
  float local_12c;
  long local_128;
  int local_120;
  int local_11c;
  int local_118;
  float local_114;
  byte local_10d;
  float local_10c;
  float local_108;
  float local_104;
  int *local_100;
  int local_f4;
  int *local_f0;
  int *local_e8;
  int local_e0;
  float local_dc;
  float local_d8;
  byte local_d1;
  byte *local_d0;
  int *local_c8;
  int local_bc;
  byte local_b5;
  int local_b4;
  int *local_b0;
  int *local_a8;
  undefined1 local_99;
  int local_98;
  int local_94;
  long local_90;
  int local_84;
  int *local_80;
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
  param_3[0x73] = (ImGuiTabBar)0x0;
  local_6c = 0;
  local_6d = 0;
  local_180 = (ImGuiTabBarSection *)&local_4c;
  local_60 = param_3;
  do {
    ImGuiTabBarSection::ImGuiTabBarSection(local_180);
    local_180 = local_180 + 0xc;
  } while (local_180 != (ImGuiTabBarSection *)&local_28);
  for (local_74 = 0; local_74 < *(int *)local_60; local_74 = local_74 + 1) {
    local_80 = (int *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
    if ((local_80[2] < *(int *)(local_60 + 0x28)) || ((*(byte *)(local_80 + 10) & 1) != 0)) {
      if (*(int *)(local_60 + 0x20) == *local_80) {
        *(int *)(local_60 + 0x20) = 0;
      }
      if (*(int *)(local_60 + 0x18) == *local_80) {
        *(int *)(local_60 + 0x18) = 0;
      }
      if (*(int *)(local_60 + 0x1c) == *local_80) {
        *(int *)(local_60 + 0x1c) = 0;
      }
    }
    else {
      if (local_6c != local_74) {
        pvVar4 = (void *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
        pvVar5 = (void *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
        _memcpy(pvVar5,pvVar4,0x29);
      }
      local_80 = (int *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
      *(short *)((long)local_80 + 0x26) = (short)local_6c;
      local_84 = TabItemGetSectionIdx((long)local_80);
      if (0 < local_6c) {
        local_90 = ImVector<ImGuiTabItem>::operator[]((int)local_60);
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
    ImQsort(*(void **)(local_60 + 8),(long)*(int *)local_60,0x2c,(int *)TabItemComparerBySection);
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
    local_98 = *(int *)(local_60 + 0x18);
  }
  if (*(int *)(local_60 + 0x6c) != 0) {
    bVar2 = TabBarProcessReorder(local_60);
    if (((bVar2 & 1) != 0) && (*(int *)(local_60 + 0x6c) == *(int *)(local_60 + 0x18))) {
      local_98 = *(int *)(local_60 + 0x6c);
    }
    *(undefined4 *)(local_60 + 0x6c) = 0;
  }
  local_99 = (*(uint *)(local_60 + 0x10) & 4) != 0;
  if (((bool)local_99) &&
     (local_a8 = TabBarTabListPopupButton((int *)local_60), local_a8 != (int *)0x0)) {
    local_98 = *local_a8;
    *(int *)(local_60 + 0x18) = local_98;
  }
  local_58[0] = 0;
  local_58[1] = local_4c + local_34;
  local_58[2] = local_4c;
  ImVector<ImGuiShrinkWidthItem>::resize((int)local_68 + 0x4e90);
  local_b0 = (int *)0x0;
  local_b4 = -1;
  local_b5 = 0;
  for (local_bc = 0; fVar8 = (float)param_2, local_bc < *(int *)local_60; local_bc = local_bc + 1) {
    local_c8 = (int *)ImVector<ImGuiTabItem>::operator[]((int)local_60);
    if (local_c8[2] < *(int *)(local_60 + 0x28)) {
      ___assert_rtn("TabBarLayout","imgui_widgets.cpp",0x1f52,
                    "tab->LastFrameVisible >= tab_bar->PrevFrameVisible");
    }
    if (((local_b0 == (int *)0x0) || (local_b0[3] < local_c8[3])) &&
       (((uint)local_c8[1] >> 0x15 & 1) == 0)) {
      local_b0 = local_c8;
    }
    if (*local_c8 == *(int *)(local_60 + 0x18)) {
      local_b5 = 1;
    }
    if ((local_98 == 0) && (*(int *)(local_68 + 0x4b28) == *local_c8)) {
      local_98 = *local_c8;
    }
    local_d0 = (byte *)TabBarGetTabName((long)local_60,(long)local_c8);
    local_d1 = true;
    if (((uint)local_c8[1] >> 0x14 & 1) != 0) {
      local_d1 = (local_c8[1] & 1U) != 0;
    }
    if ((float)local_c8[7] < 0.0) {
      local_1a0 = TabItemCalcSize(ZEXT416((uint)local_c8[7]),fVar8,local_d0,local_d1);
      local_dc = local_1a0;
      local_d8 = fVar8;
    }
    else {
      local_1a0 = (float)local_c8[7];
    }
    local_c8[6] = (int)local_1a0;
    local_e0 = TabItemGetSectionIdx((long)local_c8);
    lVar6 = (long)local_e0;
    local_e8 = &local_4c + lVar6 * 3;
    if (local_e0 == local_b4) {
      local_1a8 = *(float *)(&DAT_00003944 + local_68);
    }
    else {
      local_1a8 = 0.0;
    }
    local_48[lVar6 * 3] = local_48[lVar6 * 3] + (float)local_c8[6] + local_1a8;
    local_58[local_e0] = local_58[local_e0] + 1;
    local_b4 = local_e0;
    local_f0 = (int *)ImVector<ImGuiShrinkWidthItem>::operator[]((int)local_68 + 0x4e90);
    *local_f0 = local_bc;
    iVar7 = local_c8[6];
    local_f0[2] = iVar7;
    local_f0[1] = iVar7;
    param_2 = 0x3f800000;
    fVar8 = ImMax<float>((float)local_c8[6],1.0);
    local_c8[5] = (int)fVar8;
  }
  *(int *)(local_60 + 0x48) = 0;
  for (local_f4 = 0; local_f4 < 3; local_f4 = local_f4 + 1) {
    *(float *)(local_60 + 0x48) =
         *(float *)(local_60 + 0x48) +
         local_48[(long)local_f4 * 3] + local_48[(long)local_f4 * 3 + 1];
  }
  fVar8 = *(float *)(local_60 + 0x48);
  fVar9 = (float)ImRect::GetWidth();
  if (((fVar9 < fVar8) && (1 < *(int *)local_60)) &&
     (((*(uint *)(local_60 + 0x10) >> 4 & 1) == 0 &&
      ((((*(uint *)(local_60 + 0x10) >> 7 & 1) != 0 &&
        (local_100 = (int *)TabBarScrollingButtons(local_60), local_100 != (int *)0x0)) &&
       (local_98 = *local_100, ((uint)local_100[1] >> 0x15 & 1) == 0)))))) {
    *(int *)(local_60 + 0x18) = local_98;
  }
  local_104 = local_48[0] + local_48[1];
  local_108 = local_3c + local_38;
  local_10c = local_30 + local_2c;
  fVar9 = local_104 + local_10c;
  fVar10 = (float)ImRect::GetWidth();
  fVar8 = local_108;
  local_10d = fVar9 < fVar10;
  if ((bool)local_10d) {
    fVar9 = (float)ImRect::GetWidth();
    local_114 = ImMax<float>(fVar8 - ((fVar9 - local_104) - local_10c),0.0);
  }
  else {
    fVar8 = local_104 + local_10c;
    local_114 = (float)ImRect::GetWidth();
    local_114 = fVar8 - local_114;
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
    ShrinkWidths(local_114,(void *)(*(long *)(&DAT_00004e98 + local_68) + (long)local_1c0 * 0xc),
                 local_1bc);
    for (local_120 = local_11c; pIVar1 = local_60, local_120 < local_11c + local_118;
        local_120 = local_120 + 1) {
      ImVector<ImGuiShrinkWidthItem>::operator[]((int)local_68 + 0x4e90);
      local_128 = ImVector<ImGuiTabItem>::operator[]((int)pIVar1);
      lVar6 = ImVector<ImGuiShrinkWidthItem>::operator[]((int)local_68 + 0x4e90);
      local_12c = (float)(int)*(float *)(lVar6 + 4);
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
      fVar8 = (float)ImRect::GetWidth();
      fVar8 = ImMax<float>(0.0,fVar8 - (float)local_148[1]);
      local_138 = ImMin<float>(fVar8,local_138);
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
    fVar8 = ImMax<float>((float)local_148[1] + (float)local_148[2],0.0);
    *(float *)(local_60 + 0x44) = *(float *)(local_60 + 0x44) + fVar8;
    local_138 = local_138 + (float)local_148[2];
    local_134 = local_134 + *local_148;
  }
  ImVector<char>::resize((int)local_60 + 0x90);
  if ((local_b5 & 1) == 0) {
    *(undefined4 *)(local_60 + 0x18) = 0;
  }
  if (((*(int *)(local_60 + 0x18) == 0) && (*(int *)(local_60 + 0x1c) == 0)) &&
     (local_b0 != (int *)0x0)) {
    local_98 = *local_b0;
    *(int *)(local_60 + 0x18) = local_98;
  }
  *(undefined4 *)(local_60 + 0x20) = *(undefined4 *)(local_60 + 0x18);
  local_60[0x74] = (ImGuiTabBar)0x0;
  if (local_98 == 0) {
    if ((((*(uint *)(local_60 + 0x10) >> 7 & 1) != 0) &&
        (bVar3 = IsMouseHoveringRect((undefined8 *)(local_60 + 0x2c),(undefined8 *)(local_60 + 0x34)
                                     ,1), bVar3)) &&
       (bVar2 = IsWindowContentHoverable(*(long *)(local_68 + 0x4008),0), (bVar2 & 1) != 0)) {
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
      bVar3 = TestKeyOwner(local_160,*(int *)(local_60 + 0x14));
      fVar8 = local_15c;
      if ((bVar3) && (local_15c != 0.0)) {
        fVar9 = TabBarCalcScrollableWidth(local_60,(long)&local_4c);
        local_164 = (fVar8 * fVar9) / 3.0;
        *(undefined4 *)(local_60 + 0x54) = 0;
        uVar11 = TabBarScrollClamp(*(float *)(local_60 + 0x50) - local_164,(long)local_60);
        *(undefined4 *)(local_60 + 0x50) = uVar11;
      }
      SetKeyOwner(local_160,*(int *)(local_60 + 0x14),0);
    }
  }
  else {
    TabBarScrollToTab(local_60,local_98,&local_4c);
  }
  uVar11 = TabBarScrollClamp(*(float *)(local_60 + 0x4c),(long)local_60);
  *(undefined4 *)(local_60 + 0x4c) = uVar11;
  uVar11 = TabBarScrollClamp(*(float *)(local_60 + 0x50),(long)local_60);
  *(undefined4 *)(local_60 + 0x50) = uVar11;
  if (*(float *)(local_60 + 0x4c) == *(float *)(local_60 + 0x50)) {
    *(undefined4 *)(local_60 + 0x58) = 0;
  }
  else {
    fVar8 = ImMax<float>(*(float *)(local_60 + 0x58),*(float *)(&DAT_00003d40 + local_68) * 70.0);
    *(float *)(local_60 + 0x58) = fVar8;
    fVar8 = ImMax<float>(*(float *)(local_60 + 0x58),
                         ABS(*(float *)(local_60 + 0x50) - *(float *)(local_60 + 0x4c)) / 0.3);
    *(float *)(local_60 + 0x58) = fVar8;
    local_165 = true;
    if (*(int *)(&DAT_00003f60 + local_68) <= *(int *)(local_60 + 0x28) + 1) {
      local_165 = *(float *)(&DAT_00003d40 + local_68) * 10.0 < *(float *)(local_60 + 0x54);
    }
    if ((bool)local_165 == false) {
      local_1e8 = ImLinearSweep(*(float *)(local_60 + 0x4c),*(float *)(local_60 + 0x50),
                                *(float *)(local_68 + 0x18) * *(float *)(local_60 + 0x58));
    }
    else {
      local_1e8 = *(float *)(local_60 + 0x50);
    }
    *(float *)(local_60 + 0x4c) = local_1e8;
  }
  *(float *)(local_60 + 0x5c) = *(float *)(local_60 + 0x2c) + local_48[0] + local_48[1];
  *(float *)(local_60 + 0x60) = (*(float *)(local_60 + 0x34) - local_30) - local_38;
  local_170 = *(long *)(local_68 + 0x4008);
  *(undefined8 *)(local_170 + 0x110) = *(undefined8 *)(local_60 + 0x2c);
  fVar8 = *(float *)(local_60 + 0x44);
  fVar9 = (float)ImRect::GetHeight();
  ImVec2::ImVec2(fVar8,fVar9,&IStack_178);
  ItemSize(*(float *)(local_60 + 0x84),&IStack_178.field0_0x0);
  fVar8 = ImMax<float>(*(float *)(local_170 + 0x130),
                       *(float *)(local_60 + 0x2c) + *(float *)(local_60 + 0x48));
  *(float *)(local_170 + 0x130) = fVar8;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}

// ===== ImVector<ImGuiPtrOrIndex>::pop_back @ 000ba170 =====
/* ImVector<ImGuiPtrOrIndex>::pop_back() */

void __thiscall ImVector<ImGuiPtrOrIndex>::pop_back(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(int *)this < 1) {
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

long GetTabBarFromTabBarRef(long *param_1)

{
  undefined8 local_28;
  
  if (*param_1 == 0) {
    local_28 = ImPool<ImGuiTabBar>::GetByIndex((int)_GImGui + 0x4e58);
  }
  else {
    local_28 = *param_1;
  }
  return local_28;
}

// ===== ImVector<ImGuiPtrOrIndex>::back @ 000ba268 =====
/* ImVector<ImGuiPtrOrIndex>::back() */

long __thiscall ImVector<ImGuiPtrOrIndex>::back(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x10;
}

// ===== ImGui::TabBarFindTabByID @ 000ba2d4 =====
/* ImGui::TabBarFindTabByID(ImGuiTabBar*, unsigned int) */

undefined8 ImGui::TabBarFindTabByID(int *param_1,int param_2)

{
  int *piVar1;
  undefined8 uVar2;
  int local_28;
  
  if (param_2 != 0) {
    for (local_28 = 0; local_28 < *param_1; local_28 = local_28 + 1) {
      piVar1 = (int *)ImVector<ImGuiTabItem>::operator[]((int)param_1);
      if (*piVar1 == param_2) {
        uVar2 = ImVector<ImGuiTabItem>::operator[]((int)param_1);
        return uVar2;
      }
    }
  }
  return 0;
}

// ===== ImGui::TabBarFindTabByOrder @ 000ba378 =====
/* ImGui::TabBarFindTabByOrder(ImGuiTabBar*, int) */

undefined8 ImGui::TabBarFindTabByOrder(int *param_1,int param_2)

{
  undefined8 local_18;
  
  if ((param_2 < 0) || (*param_1 <= param_2)) {
    local_18 = 0;
  }
  else {
    local_18 = ImVector<ImGuiTabItem>::operator[]((int)param_1);
  }
  return local_18;
}

// ===== ImGui::TabBarGetCurrentTab @ 000ba3dc =====
/* ImGui::TabBarGetCurrentTab(ImGuiTabBar*) */

undefined8 ImGui::TabBarGetCurrentTab(int *param_1)

{
  undefined8 local_18;
  
  if (((short)param_1[0x1e] < 1) || (*param_1 <= (int)(short)param_1[0x1e])) {
    local_18 = 0;
  }
  else {
    local_18 = ImVector<ImGuiTabItem>::operator[]((int)param_1);
  }
  return local_18;
}

// ===== ImGui::TabBarGetTabName @ 000ba44c =====
/* ImGui::TabBarGetTabName(ImGuiTabBar*, ImGuiTabItem*) */

char * ImGui::TabBarGetTabName(long param_1,long param_2)

{
  char *local_18;
  
  if (*(int *)(param_2 + 0x20) == -1) {
    local_18 = "N/A";
  }
  else {
    if (*(int *)(param_1 + 0x90) <= *(int *)(param_2 + 0x20)) {
      ___assert_rtn("TabBarGetTabName","imgui_widgets.cpp",0x2020,
                    "tab->NameOffset < tab_bar->TabsNames.Buf.Size");
    }
    local_18 = (char *)(*(long *)(param_1 + 0x98) + (long)*(int *)(param_2 + 0x20));
  }
  return local_18;
}

// ===== ImGui::TabBarRemoveTab @ 000ba4f0 =====
/* ImGui::TabBarRemoveTab(ImGuiTabBar*, unsigned int) */

void ImGui::TabBarRemoveTab(ImGuiTabItem *param_1,int param_2)

{
  long lVar1;
  
  lVar1 = TabBarFindTabByID((int *)param_1,param_2);
  if (lVar1 != 0) {
    ImVector<ImGuiTabItem>::erase(param_1);
  }
  if (*(int *)(param_1 + 0x20) == param_2) {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x18) == param_2) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) == param_2) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}

// ===== ImVector<ImGuiTabItem>::erase @ 000ba5a8 =====
/* ImVector<ImGuiTabItem>::erase(ImGuiTabItem const*) */

long __thiscall ImVector<ImGuiTabItem>::erase(ImVector<ImGuiTabItem> *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar2 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x2c);
  }
  if (bVar2) {
    lVar1 = (long)(param_1 - *(long *)(this + 8)) / 0x2c;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x2c),
             (void *)(*(long *)(this + 8) + lVar1 * 0x2c + 0x2c),
             ((*(int *)this - lVar1) + -1) * 0x2c);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x2c;
  }
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}

// ===== ImGui::TabBarCloseTab @ 000ba6cc =====
/* ImGui::TabBarCloseTab(ImGuiTabBar*, ImGuiTabItem*) */

void ImGui::TabBarCloseTab(long param_1,int *param_2)

{
  if (((uint)param_2[1] >> 0x15 & 1) == 0) {
    if ((param_2[1] & 0x101U) == 0) {
      *(undefined1 *)(param_2 + 10) = 1;
      if (*(int *)(param_1 + 0x20) == *param_2) {
        param_2[2] = -1;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
    }
    else if (*(int *)(param_1 + 0x20) != *param_2) {
      TabBarQueueFocus(param_1,param_2);
    }
  }
  return;
}

// ===== ImGui::TabBarQueueFocus @ 000ba794 =====
/* ImGui::TabBarQueueFocus(ImGuiTabBar*, ImGuiTabItem*) */

void ImGui::TabBarQueueFocus(long param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = *param_2;
  return;
}

// ===== ImGui::TabBarQueueReorder @ 000ba7b8 =====
/* ImGui::TabBarQueueReorder(ImGuiTabBar*, ImGuiTabItem*, int) */

void ImGui::TabBarQueueReorder(long param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 0) {
    ___assert_rtn("TabBarQueueReorder","imgui_widgets.cpp",0x2076,"offset != 0");
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    ___assert_rtn("TabBarQueueReorder","imgui_widgets.cpp",0x2077,
                  "tab_bar->ReorderRequestTabId == 0");
  }
  *(undefined4 *)(param_1 + 0x6c) = *param_2;
  *(short *)(param_1 + 0x70) = (short)param_3;
  return;
}

// ===== ImGui::TabBarQueueReorderFromMousePos @ 000ba85c =====
/* ImGui::TabBarQueueReorderFromMousePos(ImGuiTabBar*, ImGuiTabItem*, ImVec2) */

void ImGui::TabBarQueueReorderFromMousePos
               (float param_1_00,ImGuiTabItem *param_2,undefined4 *param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  float local_60;
  int local_48;
  int local_44;
  
  lVar2 = _GImGui;
  if (*(int *)(param_2 + 0x6c) != 0) {
    ___assert_rtn("TabBarQueueReorderFromMousePos","imgui_widgets.cpp",0x207f,
                  "tab_bar->ReorderRequestTabId == 0");
  }
  if ((*(uint *)(param_2 + 0x10) & 1) != 0) {
    if ((param_3[1] & 0xc0) == 0) {
      local_60 = *(float *)(param_2 + 0x50);
    }
    else {
      local_60 = 0.0;
    }
    local_60 = *(float *)(param_2 + 0x2c) - local_60;
    iVar5 = 1;
    if (param_1_00 < local_60 + (float)param_3[4]) {
      iVar5 = -1;
    }
    iVar3 = ImVector<ImGuiTabItem>::index_from_ptr(param_2);
    local_48 = iVar3;
    local_44 = iVar3;
    while( true ) {
      bVar1 = false;
      if (-1 < local_48) {
        bVar1 = local_48 < *(int *)param_2;
      }
      if (((!bVar1) ||
          (lVar4 = ImVector<ImGuiTabItem>::operator[]((int)param_2),
          (*(uint *)(lVar4 + 4) >> 5 & 1) != 0)) ||
         ((*(uint *)(lVar4 + 4) & 0xc0) != (param_3[1] & 0xc0))) break;
      local_44 = local_48;
      if (((iVar5 < 0) &&
          ((local_60 + *(float *)(lVar4 + 0x10)) - *(float *)(&DAT_00003944 + lVar2) < param_1_00))
         || ((0 < iVar5 &&
             (param_1_00 <
              local_60 + *(float *)(lVar4 + 0x10) + *(float *)(lVar4 + 0x14) +
              *(float *)(&DAT_00003944 + lVar2))))) break;
      local_48 = local_48 + iVar5;
    }
    if (local_44 != iVar3) {
      TabBarQueueReorder((long)param_2,param_3,local_44 - iVar3);
    }
  }
  return;
}

// ===== ImVector<ImGuiTabItem>::index_from_ptr @ 000baae8 =====
/* ImVector<ImGuiTabItem>::index_from_ptr(ImGuiTabItem const*) const */

long __thiscall ImVector<ImGuiTabItem>::index_from_ptr(ImVector<ImGuiTabItem> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0x2c);
  }
  if (bVar1) {
    return (long)(param_1 - *(long *)(this + 8)) / 0x2c;
  }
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
  local_28 = (ImGuiTabItem *)TabBarFindTabByID((int *)param_1,*(int *)(param_1 + 0x6c));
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

void ImGui::TabBarGetTabOrder(ImGuiTabItem *param_1)

{
  ImVector<ImGuiTabItem>::index_from_ptr(param_1);
  return;
}

// ===== ImGui::BeginTabItem @ 000bae18 =====
/* ImGui::BeginTabItem(char const*, bool*, int) */

byte ImGui::BeginTabItem(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                        float param_4,byte *param_5,byte *param_6,uint param_7)

{
  uint *puVar1;
  ImGuiTabBar *pIVar2;
  byte local_11;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    pIVar2 = *(ImGuiTabBar **)(_GImGui + 0x4e50);
    if (pIVar2 == (ImGuiTabBar *)0x0) {
      ___assert_rtn("BeginTabItem","imgui_widgets.cpp",0x2139,
                    "(tab_bar) && \"Needs to be called between BeginTabBar() and EndTabBar()!\"");
    }
    if ((param_7 >> 0x15 & 1) != 0) {
      ___assert_rtn("BeginTabItem","imgui_widgets.cpp",0x213c,"!(flags & ImGuiTabItemFlags_Button)")
      ;
    }
    local_11 = TabItemEx(param_1_00,param_2_00,param_3_00,param_4,pIVar2,param_5,param_6,param_7,0);
    if (((local_11 & 1) != 0) && ((param_7 >> 3 & 1) == 0)) {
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

