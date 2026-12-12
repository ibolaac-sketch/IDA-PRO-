// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui_widgets.cpp

// ===== ImGui::TabItemEx @ 000baf9c =====
/* ImGui::TabItemEx(ImGuiTabBar*, char const*, bool*, int, ImGuiWindow*) */

byte ImGui::TabItemEx(undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
                     float param_4_00,ImGuiTabBar *param_5,byte *param_6,byte *param_7,uint param_8,
                     long param_9)

{
  ImGuiTextBuffer *this;
  ImGuiTabItem *pIVar1;
  short sVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  byte *pbVar11;
  ImGuiTabBar *pIVar12;
  undefined8 uVar13;
  undefined3 uVar14;
  undefined3 uVar15;
  byte bVar16;
  bool bVar17;
  undefined2 uVar18;
  uint uVar19;
  size_t sVar20;
  undefined8 uVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar22;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float fVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  uint local_294;
  uint local_284;
  int local_278;
  int local_274;
  float local_1b0;
  float fStack_1ac;
  byte local_1a6;
  byte local_1a5;
  uint local_1a4;
  byte local_19d;
  uint local_19c;
  ImVec2 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  byte local_17f;
  byte local_17e;
  byte local_17d;
  uint local_17c;
  float local_178;
  float local_174;
  undefined8 local_170;
  ImVec2 IStack_164;
  ImVec2 IStack_15c;
  byte local_151;
  float local_150;
  float local_14c;
  ImVec2 local_148;
  float local_140;
  float local_13c;
  undefined8 local_138;
  ImVec2 IStack_12c;
  float local_124;
  float fStack_120;
  ImVec2 IStack_11c;
  float local_114;
  float fStack_110;
  byte local_109;
  undefined8 local_108;
  ImRect aIStack_100 [18];
  bool local_ee;
  byte local_ed;
  byte local_ec;
  byte local_eb;
  byte local_ea;
  byte local_e9;
  float local_e8;
  float local_e4;
  ImGuiTabItem aIStack_e0 [47];
  byte local_b1;
  uint *local_b0;
  ImRect aIStack_a4 [16];
  uint local_94;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  long local_50;
  uint local_44;
  byte *local_40;
  byte *local_38;
  ImGuiTabBar *local_30;
  byte local_21;
  
  fVar23 = (float)param_2_00._0_8_;
  local_58 = _GImGui;
  uVar21 = uStack_78;
  local_50 = param_9;
  local_44 = param_8;
  local_40 = param_7;
  local_38 = param_6;
  local_30 = param_5;
  uVar14 = local_70._5_3_;
  if (((byte)param_5[0x73] & 1) != 0) {
    local_80 = *(undefined8 *)(_GImGui + 0x4978);
    uStack_78._5_3_ = (undefined3)((ulong)*(undefined8 *)(_GImGui + 0x4980) >> 0x28);
    uStack_68 = *(undefined8 *)(_GImGui + 0x4990);
    uVar21 = *(undefined8 *)*(undefined1 (*) [16])(_GImGui + 0x4988);
    local_70._5_3_ = (undefined3)((ulong)uVar21 >> 0x28);
    uVar14 = uStack_78._5_3_;
    uStack_78 = *(undefined8 *)(_GImGui + 0x4980);
    uVar15 = local_70._5_3_;
    local_70 = uVar21;
    uVar21 = uStack_78;
    uStack_78._5_3_ = uVar14;
    uVar13 = local_70;
    local_70._5_3_ = uVar15;
    TabBarLayout(*(undefined1 (*) [16])(_GImGui + 0x4988),param_2_00._0_8_,param_5);
    uVar14 = local_70._5_3_;
    uVar21 = uStack_78;
    *(undefined8 *)(local_58 + 0x4980) = uVar21;
    *(undefined8 *)(local_58 + 0x4978) = local_80;
    *(ulong *)(local_58 + 0x498d) = CONCAT83(uStack_68,uVar14);
    *(ulong *)(local_58 + 0x4985) = CONCAT83(local_70,uStack_78._5_3_);
  }
  local_70._5_3_ = uVar14;
  uStack_78 = uVar21;
  uVar15 = local_70._5_3_;
  uVar14 = uStack_78._5_3_;
  local_88 = *(long *)(local_58 + 0x4008);
  if ((*(byte *)(local_88 + 0xc3) & 1) == 0) {
    local_90 = &DAT_000038f0 + local_58;
    uVar21 = uStack_78;
    uStack_78._5_3_ = uVar14;
    uVar13 = local_70;
    local_70._5_3_ = uVar15;
    local_94 = TabBarCalcTabID((long)local_30,local_38,local_50);
    uVar15 = local_70._5_3_;
    uVar14 = uStack_78._5_3_;
    uStack_78._5_3_ = uVar14;
    local_70._5_3_ = uVar15;
    if ((local_40 == (byte *)0x0) || ((*local_40 & 1) != 0)) {
      if (local_40 != (byte *)0x0 && (local_44 & 0x200000) != 0) {
        uVar21 = uStack_78;
        uVar13 = local_70;
        ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x2184,
                      "!p_open || !(flags & ImGuiTabItemFlags_Button)");
      }
      if ((local_44 & 0xc0) == 0xc0) {
        uVar21 = uStack_78;
        uVar13 = local_70;
        ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x2185,
                      "(flags & (ImGuiTabItemFlags_Leading | ImGuiTabItemFlags_Trailing)) != (ImGuiTabItemFlags_Leading | ImGuiTabItemFlags_Trailing)"
                     );
      }
      if ((local_44 >> 0x14 & 1) == 0) {
        if (local_40 == (byte *)0x0) {
          local_44 = local_44 | 0x100000;
        }
      }
      else {
        local_40 = (byte *)0x0;
      }
      uVar21 = uStack_78;
      uVar13 = local_70;
      local_b0 = (uint *)TabBarFindTabByID((int *)local_30,local_94);
      pIVar12 = local_30;
      uVar15 = local_70._5_3_;
      uVar14 = uStack_78._5_3_;
      local_b1 = 0;
      bVar17 = local_b0 == (uint *)0x0;
      uVar21 = uStack_78;
      uVar13 = local_70;
      if (bVar17) {
        uStack_78._5_3_ = uVar14;
        local_70._5_3_ = uVar15;
        ImGuiTabItem::ImGuiTabItem(aIStack_e0);
        uVar13 = local_70;
        uVar21 = uStack_78;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        ImVector<ImGuiTabItem>::push_back((ImGuiTabItem *)pIVar12);
        uVar13 = local_70;
        uVar21 = uStack_78;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        local_b0 = (uint *)ImVector<ImGuiTabItem>::back();
        uVar13 = local_70;
        uVar21 = uStack_78;
        *local_b0 = local_94;
        *(ImGuiTabItem *)(local_30 + 0x75) = (ImGuiTabItem)0x1;
        uVar14 = uStack_78._5_3_;
        uVar15 = local_70._5_3_;
      }
      local_70._5_3_ = uVar15;
      uStack_78._5_3_ = uVar14;
      local_70 = uVar13;
      uStack_78 = uVar21;
      uVar15 = local_70._5_3_;
      uVar14 = uStack_78._5_3_;
      local_b1 = bVar17;
      uVar21 = uStack_78;
      uStack_78._5_3_ = uVar14;
      uVar13 = local_70;
      local_70._5_3_ = uVar15;
      uVar18 = ImVector<ImGuiTabItem>::index_from_ptr((ImGuiTabItem *)local_30);
      uVar13 = local_70;
      uVar21 = uStack_78;
      *(undefined2 *)(local_30 + 0x78) = uVar18;
      auVar3._4_4_ = extraout_var_00;
      auVar3._0_4_ = extraout_s0_00;
      auVar3._8_8_ = extraout_var_07;
      uVar14 = uStack_78._5_3_;
      uStack_78 = uVar21;
      uVar15 = local_70._5_3_;
      local_70 = uVar13;
      uVar21 = uStack_78;
      uStack_78._5_3_ = uVar14;
      uVar13 = local_70;
      local_70._5_3_ = uVar15;
      local_e8 = TabItemCalcSize(auVar3,fVar23,local_38,
                                 local_40 != (byte *)0x0 || (local_44 & 1) != 0);
      uVar13 = local_70;
      uVar21 = uStack_78;
      local_b0[7] = 0xbf800000;
      if ((*(uint *)(local_58 + 0x4978) & 1) != 0) {
        local_e8 = *(float *)(local_58 + 0x4980);
        local_b0[7] = (uint)local_e8;
      }
      local_e4 = fVar23;
      if ((local_b1 & 1) != 0) {
        fVar23 = local_e8;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        fVar22 = ImMax<float>(1.0,local_e8);
        uVar13 = local_70;
        uVar21 = uStack_78;
        local_b0[5] = (uint)fVar22;
      }
      local_70 = uVar13;
      uStack_78 = uVar21;
      uVar15 = local_70._5_3_;
      uVar14 = uStack_78._5_3_;
      local_b0[6] = (uint)local_e8;
      sVar2 = *(short *)(local_30 + 0x76);
      *(short *)(local_30 + 0x76) = sVar2 + 1;
      *(short *)(local_b0 + 9) = sVar2;
      local_e9 = *(int *)(local_30 + 0x28) + 1 < *(int *)(&DAT_00003f60 + local_58);
      local_ea = (*(uint *)(local_30 + 0x10) & 0x200000) != 0;
      local_eb = (int)(local_b0[2] + 1) < *(int *)(&DAT_00003f60 + local_58);
      local_ec = false;
      if ((local_44 & 1) != 0) {
        local_ec = (local_b0[1] & 1) == 0;
      }
      local_ed = (local_44 & 0x200000) != 0;
      local_b0[2] = *(uint *)(&DAT_00003f60 + local_58);
      local_b0[1] = local_44;
      uStack_78._5_3_ = uVar14;
      local_70._5_3_ = uVar15;
      if (local_50 == 0) {
        uVar21 = uStack_78;
        uVar13 = local_70;
        uVar19 = ImGuiTextBuffer::size();
        pbVar11 = local_38;
        uVar13 = local_70;
        uVar21 = uStack_78;
        local_b0[8] = uVar19;
        this = (ImGuiTextBuffer *)(local_30 + 0x90);
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        sVar20 = _strlen((char *)local_38);
        uVar13 = local_70;
        uVar21 = uStack_78;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        ImGuiTextBuffer::append(this,(char *)pbVar11,(long)(pbVar11 + sVar20 + 1));
        uVar13 = local_70;
        uVar21 = uStack_78;
        uVar14 = uStack_78._5_3_;
        uVar15 = local_70._5_3_;
      }
      else {
        uVar21 = uStack_78;
        uVar13 = local_70;
        if (local_50 != 0) {
          ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x21ae,"docked_window == __null");
        }
      }
      local_70._5_3_ = uVar15;
      uStack_78._5_3_ = uVar14;
      local_70 = uVar13;
      uStack_78 = uVar21;
      uVar15 = local_70._5_3_;
      uVar14 = uStack_78._5_3_;
      uVar21 = uStack_78;
      uVar13 = local_70;
      if ((local_ed & 1) == 0) {
        if (((((local_eb & 1) != 0) && ((*(uint *)(local_30 + 0x10) >> 1 & 1) != 0)) &&
            (*(int *)(local_30 + 0x1c) == 0)) &&
           (((local_e9 & 1) == 0 || (*(int *)(local_30 + 0x18) == 0)))) {
          uStack_78._5_3_ = uVar14;
          local_70._5_3_ = uVar15;
          TabBarQueueFocus((long)local_30,local_b0);
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
        }
        local_70._5_3_ = uVar15;
        uStack_78._5_3_ = uVar14;
        uVar15 = local_70._5_3_;
        uVar14 = uStack_78._5_3_;
        uVar21 = uStack_78;
        uVar13 = local_70;
        if (((local_44 >> 1 & 1) != 0) && (*(uint *)(local_30 + 0x18) != local_94)) {
          uStack_78._5_3_ = uVar14;
          local_70._5_3_ = uVar15;
          TabBarQueueFocus((long)local_30,local_b0);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uVar15 = local_70._5_3_;
        }
      }
      local_70._5_3_ = uVar15;
      uStack_78._5_3_ = uVar14;
      local_70 = uVar13;
      uStack_78 = uVar21;
      uVar15 = local_70._5_3_;
      uVar14 = uStack_78._5_3_;
      local_ee = *(uint *)(local_30 + 0x20) == local_94;
      if (local_ee) {
        *(ImGuiTabItem *)(local_30 + 0x74) = (ImGuiTabItem)0x1;
      }
      else if ((((*(int *)(local_30 + 0x18) == 0) && ((local_e9 & 1) != 0)) &&
               (*(int *)local_30 == 1)) && ((*(uint *)(local_30 + 0x10) >> 1 & 1) == 0)) {
        local_ee = true;
      }
      uStack_78._5_3_ = uVar14;
      local_70._5_3_ = uVar15;
      if (((local_eb & 1) == 0) || (((local_e9 & 1) != 0 && ((local_b1 & 1) == 0)))) {
        if (*(uint *)(local_30 + 0x18) == local_94) {
          local_b0[3] = *(uint *)(&DAT_00003f60 + local_58);
        }
        local_108 = *(undefined8 *)(local_88 + 0x110);
        local_109 = (local_b0[1] & 0xc0) == 0;
        local_e8 = (float)local_b0[5];
        if ((bool)local_109) {
          pIVar1 = (ImGuiTabItem *)(local_30 + 0x2c);
          fVar23 = 0.0;
          uVar21 = uStack_78;
          uVar13 = local_70;
          ImVec2::ImVec2((float)(int)((float)local_b0[4] - *(float *)(local_30 + 0x4c)),0.0,
                         &IStack_11c);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          local_114 = operator+((float *)pIVar1,&IStack_11c.field0_0x0);
          uVar13 = local_70;
          uVar21 = uStack_78;
          *(ulong *)(local_88 + 0x110) = CONCAT44(fVar23,local_114);
          fStack_110 = fVar23;
        }
        else {
          pIVar1 = (ImGuiTabItem *)(local_30 + 0x2c);
          fVar23 = 0.0;
          uVar21 = uStack_78;
          uVar13 = local_70;
          ImVec2::ImVec2((float)local_b0[4],0.0,&IStack_12c);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          local_124 = operator+((float *)pIVar1,&IStack_12c.field0_0x0);
          uVar13 = local_70;
          uVar21 = uStack_78;
          *(ulong *)(local_88 + 0x110) = CONCAT44(fVar23,local_124);
          fStack_120 = fVar23;
        }
        local_70 = uVar13;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        uVar14 = uStack_78._5_3_;
        local_138 = *(undefined8 *)(local_88 + 0x110);
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        local_150 = operator+((float *)&local_138,&local_e8);
        uVar13 = local_70;
        uVar21 = uStack_78;
        local_14c = fVar23;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        ImRect::ImRect((ImRect *)&local_148,&local_138,(undefined8 *)&local_150);
        uVar13 = local_70;
        uVar21 = uStack_78;
        local_151 = false;
        if ((local_109 & 1) != 0) {
          fVar23 = *(float *)(local_30 + 0x5c);
          local_151 = true;
          if (fVar23 <= local_148.field0_0x0) {
            fVar23 = *(float *)(local_30 + 0x60);
            local_151 = fVar23 < local_140;
          }
        }
        if ((bool)local_151 != false) {
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          fVar23 = ImMax<float>(local_148.field0_0x0,*(float *)(local_30 + 0x5c));
          uVar13 = local_70;
          uVar21 = uStack_78;
          param_3_00 = 1.0;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          ImVec2::ImVec2(fVar23,local_148.field1_0x4 - 1.0,&IStack_15c);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          ImVec2::ImVec2(*(float *)(local_30 + 0x60),local_13c,&IStack_164);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          PushClipRect(&IStack_15c.field0_0x0,&IStack_164.field0_0x0,1);
          uVar13 = local_70;
          uVar21 = uStack_78;
          fVar23 = local_13c;
        }
        local_70 = uVar13;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        uVar14 = uStack_78._5_3_;
        local_170 = *(undefined8 *)(local_88 + 0x128);
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        local_178 = (float)ImRect::GetSize();
        uVar13 = local_70;
        uVar21 = uStack_78;
        local_174 = fVar23;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        ItemSize(*(float *)(local_90 + 0x40),&local_178);
        uVar13 = local_70;
        uVar21 = uStack_78;
        *(undefined8 *)(local_88 + 0x128) = local_170;
        auVar4._4_4_ = extraout_var_02;
        auVar4._0_4_ = extraout_s0_02;
        auVar4._8_8_ = extraout_var_09;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        bVar16 = ItemAdd(auVar4,fVar23,param_3_00,param_4_00,(ImRect *)&local_148,local_94,
                         (ImRect *)0x0,0);
        uVar13 = local_70;
        uVar21 = uStack_78;
        uStack_78 = uVar21;
        local_70 = uVar13;
        if ((bVar16 & 1) == 0) {
          if ((local_151 & 1) != 0) {
            uVar14 = uStack_78._5_3_;
            uVar15 = local_70._5_3_;
            uVar21 = uStack_78;
            uStack_78._5_3_ = uVar14;
            uVar13 = local_70;
            local_70._5_3_ = uVar15;
            PopClipRect();
          }
          *(undefined8 *)(local_88 + 0x110) = local_108;
          local_21 = local_ee & 1;
        }
        else {
          uVar19 = 0x20;
          if ((local_ed & 1) == 0) {
            uVar19 = 0x10;
          }
          local_17c = uVar19 | 0x1000;
          if ((*(byte *)(local_58 + 0x4d20) & 1) != 0) {
            local_17c = uVar19 | 0x1200;
          }
          auVar5._4_4_ = extraout_var_03;
          auVar5._0_4_ = extraout_s0_03;
          auVar5._8_8_ = extraout_var_10;
          uVar14 = uStack_78._5_3_;
          uVar15 = local_70._5_3_;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          local_17f = ButtonBehavior(auVar5,fVar23,param_3_00,param_4_00,&local_148.field0_0x0,
                                     local_94,&local_17d,&local_17e,local_17c);
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          uVar21 = uStack_78;
          uVar13 = local_70;
          if (((bool)local_17f) && ((local_ed & 1) == 0)) {
            uStack_78._5_3_ = uVar14;
            local_70._5_3_ = uVar15;
            TabBarQueueFocus((long)local_30,local_b0);
            uVar13 = local_70;
            uVar21 = uStack_78;
            uVar14 = uStack_78._5_3_;
            uVar15 = local_70._5_3_;
          }
          local_70._5_3_ = uVar15;
          uStack_78._5_3_ = uVar14;
          local_70 = uVar13;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          if (((((local_17e & 1) != 0) && ((local_eb & 1) == 0)) &&
              (uVar21 = uStack_78, uStack_78._5_3_ = uVar14, uVar13 = local_70,
              local_70._5_3_ = uVar15, bVar17 = IsMouseDragging(-1.0,0), uVar15 = local_70._5_3_,
              uVar14 = uStack_78._5_3_, bVar17)) &&
             (((*(byte *)(local_58 + 0x4d20) & 1) == 0 && ((*(uint *)(local_30 + 0x10) & 1) != 0))))
          {
            uStack_78._5_3_ = uVar14;
            local_70._5_3_ = uVar15;
            if ((0.0 <= *(float *)(local_58 + 0xe8)) ||
               (fVar23 = local_148.field0_0x0, local_148.field0_0x0 <= *(float *)(local_58 + 0xe48))
               ) {
              if ((0.0 < *(float *)(local_58 + 0xe8)) &&
                 (fVar23 = local_140, local_140 < *(float *)(local_58 + 0xe48))) {
                uVar21 = *(undefined8 *)(local_58 + 0xe48);
                local_190._0_4_ = (float)uVar21;
                local_190._4_4_ = (float)((ulong)uVar21 >> 0x20);
                fVar23 = local_190._4_4_;
                fVar22 = (float)local_190;
                local_190 = uVar21;
                uVar21 = uStack_78;
                uVar13 = local_70;
                TabBarQueueReorderFromMousePos(fVar22,(ImGuiTabItem *)local_30,local_b0);
                uVar15 = local_70._5_3_;
                uVar14 = uStack_78._5_3_;
              }
            }
            else {
              uVar21 = *(undefined8 *)(local_58 + 0xe48);
              local_188._0_4_ = (float)uVar21;
              local_188._4_4_ = (float)((ulong)uVar21 >> 0x20);
              fVar23 = local_188._4_4_;
              fVar22 = (float)local_188;
              local_188 = uVar21;
              uVar21 = uStack_78;
              uVar13 = local_70;
              TabBarQueueReorderFromMousePos(fVar22,(ImGuiTabItem *)local_30,local_b0);
              uVar15 = local_70._5_3_;
              uVar14 = uStack_78._5_3_;
            }
          }
          local_70._5_3_ = uVar15;
          uStack_78._5_3_ = uVar14;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          local_198 = *(ImVec2 **)(local_88 + 0x2a8);
          if (((local_17e & 1) == 0) && ((local_17d & 1) == 0)) {
            if ((local_ee & 1U) == 0) {
              local_278 = 0x21;
              if ((local_ea & 1) == 0) {
                local_278 = 0x24;
              }
            }
            else {
              local_278 = 0x23;
              if ((local_ea & 1) == 0) {
                local_278 = 0x25;
              }
            }
            local_274 = local_278;
          }
          else {
            local_274 = 0x22;
          }
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          local_19c = GetColorU32(1.0,local_274);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          TabItemBackground(local_198,&local_148.field0_0x0,local_44,local_19c);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          RenderNavHighlight(&local_148,local_94,1);
          uVar13 = local_70;
          uVar21 = uStack_78;
          auVar6._4_4_ = extraout_var_04;
          auVar6._0_4_ = extraout_s0_04;
          auVar6._8_8_ = extraout_var_11;
          uVar14 = uStack_78._5_3_;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          local_70 = uVar13;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          local_19d = IsItemHovered(auVar6,fVar23,param_3_00,param_4_00,0x20);
          uVar13 = local_70;
          uVar21 = uStack_78;
          uVar14 = uStack_78._5_3_;
          uVar15 = local_70._5_3_;
          if (((local_19d & 1) != 0) &&
             (((uStack_78 = uVar21, local_70 = uVar13, uVar21 = uStack_78, uStack_78._5_3_ = uVar14,
               uVar13 = local_70, local_70._5_3_ = uVar15, bVar16 = IsMouseClicked(1,0),
               uVar13 = local_70, uVar21 = uStack_78, (bVar16 & 1) != 0 ||
               (uVar14 = uStack_78._5_3_, uStack_78 = uVar21, uVar15 = local_70._5_3_,
               local_70 = uVar13, uVar21 = uStack_78, uStack_78._5_3_ = uVar14, uVar13 = local_70,
               local_70._5_3_ = uVar15, bVar17 = IsMouseReleased(1), uVar13 = local_70,
               uVar21 = uStack_78, uVar14 = uStack_78._5_3_, uVar15 = local_70._5_3_, bVar17)) &&
              (local_70 = uVar13, uStack_78 = uVar21, uVar15 = local_70._5_3_,
              uVar14 = uStack_78._5_3_, uVar21 = uStack_78, uVar13 = local_70, (local_ed & 1) == 0))
             )) {
            uStack_78._5_3_ = uVar14;
            local_70._5_3_ = uVar15;
            TabBarQueueFocus((long)local_30,local_b0);
            uVar13 = local_70;
            uVar21 = uStack_78;
            uVar14 = uStack_78._5_3_;
            uVar15 = local_70._5_3_;
          }
          local_70._5_3_ = uVar15;
          uStack_78._5_3_ = uVar14;
          local_70 = uVar13;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          if ((*(uint *)(local_30 + 0x10) >> 3 & 1) != 0) {
            local_44 = local_44 | 4;
          }
          uStack_78._5_3_ = uVar14;
          local_70._5_3_ = uVar15;
          if (local_40 == (byte *)0x0) {
            local_284 = 0;
            uVar21 = uStack_78;
            uVar13 = local_70;
          }
          else {
            uVar21 = uStack_78;
            uVar13 = local_70;
            local_284 = GetIDWithSeed((byte *)"#CLOSE",0,local_94);
            uVar13 = local_70;
            uVar21 = uStack_78;
          }
          local_70 = uVar13;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          local_1a4 = local_284;
          if ((local_ec & 1) == 0) {
            local_294 = local_44;
          }
          else {
            local_294 = local_44 & 0xfffffffe;
          }
          local_1b0 = (float)*(undefined8 *)(local_30 + 0x80);
          fStack_1ac = (float)((ulong)*(undefined8 *)(local_30 + 0x80) >> 0x20);
          uVar24 = 0;
          uVar25 = 0;
          uVar21 = uStack_78;
          uStack_78._5_3_ = uVar14;
          uVar13 = local_70;
          local_70._5_3_ = uVar15;
          TabItemLabelAndCloseButton
                    (local_1b0,fStack_1ac,(ImGui *)local_198,&local_148.field0_0x0,local_294,
                     local_38,local_94,local_284,local_ee & 1,&local_1a5,&local_1a6);
          uVar13 = local_70;
          uVar21 = uStack_78;
          if (((local_1a5 & 1) != 0) && (local_40 != (byte *)0x0)) {
            *local_40 = 0;
            uVar14 = uStack_78._5_3_;
            uStack_78 = uVar21;
            uVar15 = local_70._5_3_;
            local_70 = uVar13;
            uVar21 = uStack_78;
            uStack_78._5_3_ = uVar14;
            uVar13 = local_70;
            local_70._5_3_ = uVar15;
            TabBarCloseTab((long)local_30,(int *)local_b0);
            uVar13 = local_70;
            uVar21 = uStack_78;
          }
          local_70 = uVar13;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          uVar21 = uStack_78;
          uVar13 = local_70;
          if ((local_151 & 1) != 0) {
            uStack_78._5_3_ = uVar14;
            local_70._5_3_ = uVar15;
            PopClipRect();
            uVar13 = local_70;
            uVar21 = uStack_78;
            uVar14 = uStack_78._5_3_;
            uVar15 = local_70._5_3_;
          }
          local_70._5_3_ = uVar15;
          uStack_78._5_3_ = uVar14;
          local_70 = uVar13;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          *(undefined8 *)(local_88 + 0x110) = local_108;
          uVar21 = uStack_78;
          uVar13 = local_70;
          if ((((local_1a6 & 1) != 0) && (*(uint *)(ValidatePointer + local_58) == local_94)) &&
             (((local_17e & 1) == 0 &&
              (((*(uint *)(local_30 + 0x10) >> 5 & 1) == 0 && ((local_b0[1] >> 4 & 1) == 0)))))) {
            uStack_78._5_3_ = uVar14;
            local_70._5_3_ = uVar15;
            FindRenderedTextEnd((char *)local_38,(char *)0x0);
            uVar13 = local_70;
            uVar21 = uStack_78;
            auVar7._4_4_ = extraout_var_05;
            auVar7._0_4_ = extraout_s0_05;
            auVar7._8_8_ = extraout_var_12;
            auVar10._4_4_ = uVar24;
            auVar10._0_4_ = fStack_1ac;
            auVar10._8_8_ = uVar25;
            uVar14 = uStack_78._5_3_;
            uStack_78 = uVar21;
            uVar15 = local_70._5_3_;
            local_70 = uVar13;
            uVar21 = uStack_78;
            uStack_78._5_3_ = uVar14;
            uVar13 = local_70;
            local_70._5_3_ = uVar15;
            SetItemTooltip(auVar7,auVar10,param_3_00,param_4_00,"%.*s");
            uVar13 = local_70;
            uVar21 = uStack_78;
            uVar14 = uStack_78._5_3_;
            uVar15 = local_70._5_3_;
          }
          local_70._5_3_ = uVar15;
          uStack_78._5_3_ = uVar14;
          local_70 = uVar13;
          uStack_78 = uVar21;
          uVar15 = local_70._5_3_;
          uVar14 = uStack_78._5_3_;
          bVar16 = 1;
          if ((local_ed & 1) != 0) {
            bVar16 = 0;
            if (*(uint *)(local_30 + 0x18) == *local_b0) {
              bVar16 = local_ed;
            }
            bVar16 = bVar16 ^ 1;
          }
          if ((bVar16 & 1) == 0) {
            uVar21 = uStack_78;
            uStack_78._5_3_ = uVar14;
            uVar13 = local_70;
            local_70._5_3_ = uVar15;
            ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x2242,
                          "!is_tab_button || !(tab_bar->SelectedTabId == tab->ID && is_tab_button)")
            ;
          }
          if ((local_ed & 1) == 0) {
            local_21 = local_ee & 1;
          }
          else {
            local_21 = local_17f & 1;
          }
        }
      }
      else {
        uVar21 = uStack_78;
        uVar13 = local_70;
        ImRect::ImRect(aIStack_100);
        uVar13 = local_70;
        uVar21 = uStack_78;
        auVar8._4_4_ = extraout_var_01;
        auVar8._0_4_ = extraout_s0_01;
        auVar8._8_8_ = extraout_var_08;
        uVar14 = uStack_78._5_3_;
        uStack_78 = uVar21;
        uVar15 = local_70._5_3_;
        local_70 = uVar13;
        uVar21 = uStack_78;
        uStack_78._5_3_ = uVar14;
        uVar13 = local_70;
        local_70._5_3_ = uVar15;
        ItemAdd(auVar8,fVar23,param_3_00,param_4_00,aIStack_100,local_94,(ImRect *)0x0,8);
        if ((local_ed & 1) == 0) {
          local_21 = local_ee & 1;
        }
        else {
          local_21 = 0;
        }
      }
    }
    else {
      uVar21 = uStack_78;
      uVar13 = local_70;
      ImRect::ImRect(aIStack_a4);
      uVar15 = local_70._5_3_;
      uVar14 = uStack_78._5_3_;
      auVar9._4_4_ = extraout_var;
      auVar9._0_4_ = extraout_s0;
      auVar9._8_8_ = extraout_var_06;
      uVar21 = uStack_78;
      uStack_78._5_3_ = uVar14;
      uVar13 = local_70;
      local_70._5_3_ = uVar15;
      ItemAdd(auVar9,fVar23,param_3_00,param_4_00,aIStack_a4,local_94,(ImRect *)0x0,8);
      local_21 = 0;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}

// ===== ImGui::EndTabItem @ 000bbdb8 =====
/* ImGui::EndTabItem() */

void ImGui::EndTabItem(void)

{
  long lVar1;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    lVar1 = *(long *)(_GImGui + 0x4e50);
    if (lVar1 == 0) {
      ___assert_rtn("EndTabItem","imgui_widgets.cpp",0x2151,
                    "(tab_bar != __null) && \"Needs to be called between BeginTabBar() and EndTabBar()!\""
                   );
    }
    if (*(short *)(lVar1 + 0x78) < 0) {
      ___assert_rtn("EndTabItem","imgui_widgets.cpp",0x2154,"tab_bar->LastTabItemIdx >= 0");
    }
    lVar1 = ImVector<ImGuiTabItem>::operator[]((int)lVar1);
    if ((*(uint *)(lVar1 + 4) >> 3 & 1) == 0) {
      PopID();
    }
  }
  return;
}

// ===== ImGui::TabItemButton @ 000bbecc =====
/* ImGui::TabItemButton(char const*, int) */

byte ImGui::TabItemButton
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3,float param_4,
               byte *param_5,uint param_6)

{
  byte local_11;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    if (*(ImGuiTabBar **)(_GImGui + 0x4e50) == (ImGuiTabBar *)0x0) {
      ___assert_rtn("TabItemButton","imgui_widgets.cpp",0x2164,
                    "(tab_bar != __null) && \"Needs to be called between BeginTabBar() and EndTabBar()!\""
                   );
    }
    local_11 = TabItemEx(param_1_00,param_2_00,param_3,param_4,*(ImGuiTabBar **)(_GImGui + 0x4e50),
                         param_5,(byte *)0x0,param_6 | 0x200020,0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImGui::TabBarCalcTabID @ 000bbfdc =====
/* ImGui::TabBarCalcTabID(ImGuiTabBar*, char const*, ImGuiWindow*) */

uint ImGui::TabBarCalcTabID(long param_1,byte *param_2,long param_3)

{
  uint local_14;
  
  if (param_3 != 0) {
    ___assert_rtn("TabBarCalcTabID","imgui_widgets.cpp",0x1fef,"docked_window == __null");
  }
  if ((*(uint *)(param_1 + 0x10) >> 0x14 & 1) == 0) {
    local_14 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_2,0);
  }
  else {
    local_14 = ImHashStr(param_2,0,0);
    KeepAliveID(local_14);
  }
  return local_14;
}

// ===== ImVector<ImGuiTabItem>::push_back @ 000bc098 =====
/* ImVector<ImGuiTabItem>::push_back(ImGuiTabItem const&) */

void __thiscall ImVector<ImGuiTabItem>::push_back(ImVector<ImGuiTabItem> *this,void *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiTabItem>::_grow_capacity((int)this);
    ImVector<ImGuiTabItem>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x2c),param_1,0x2c);
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImGuiTabItem::ImGuiTabItem @ 000bc128 =====
/* ImGuiTabItem::ImGuiTabItem() */

ImGuiTabItem * __thiscall ImGuiTabItem::ImGuiTabItem(ImGuiTabItem *this)

{
  ImGuiTabItem(this);
  return this;
}

// ===== ImVector<ImGuiTabItem>::back @ 000bc154 =====
/* ImVector<ImGuiTabItem>::back() */

long __thiscall ImVector<ImGuiTabItem>::back(ImVector<ImGuiTabItem> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x2c;
}

// ===== ImGui::TabItemCalcSize @ 000bc1c4 =====
/* ImGui::TabItemCalcSize(char const*, bool) */

float ImGui::TabItemCalcSize(undefined1 param_1_00 [16],float param_2_00,byte *param_3,byte param_4)

{
  float fVar1;
  float fVar2;
  ImVec2 local_40;
  float local_38;
  float local_34;
  long local_30;
  byte local_21;
  byte *local_20;
  ImVec2 local_18;
  
  local_30 = _GImGui;
  local_21 = param_4;
  local_20 = param_3;
  local_38 = CalcTextSize(-1.0,param_3,(byte *)0x0,1);
  local_34 = param_2_00;
  ImVec2::ImVec2(local_38 + *(float *)(&DAT_0000392c + local_30),
                 param_2_00 + *(float *)(&DAT_00003930 + local_30) * 2.0,&local_40);
  if ((local_21 & 1) == 0) {
    fVar2 = *(float *)(&DAT_0000392c + local_30) + 1.0;
  }
  else {
    fVar2 = *(float *)(&DAT_0000392c + local_30) +
            *(float *)(&DAT_00003944 + local_30) + *(float *)(&DAT_00003d40 + local_30);
  }
  local_40.field0_0x0 = local_40.field0_0x0 + fVar2;
  fVar2 = local_40.field0_0x0;
  fVar1 = TabBarCalcMaxTabWidth();
  fVar2 = ImMin<float>(fVar2,fVar1);
  ImVec2::ImVec2(fVar2,local_40.field1_0x4,&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::TabItemBackground @ 000bc2c8 =====
/* ImGui::TabItemBackground(ImDrawList*, ImRect const&, int, unsigned int) */

void ImGui::TabItemBackground(ImVec2 *param_1,float *param_2,uint param_3,undefined4 param_4)

{
  ImVec2 *pIVar1;
  uint uVar2;
  float fVar3;
  float local_94;
  ImVec2 IStack_90;
  ImVec2 IStack_88;
  ImVec2 IStack_80;
  ImVec2 IStack_78;
  ImVec2 IStack_70;
  ImVec2 IStack_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  long local_40;
  undefined4 local_38;
  uint local_34;
  float *local_30;
  ImVec2 *local_28;
  
  local_40 = _GImGui;
  local_38 = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_44 = (float)ImRect::GetWidth();
  if (local_44 <= 0.0) {
    ___assert_rtn("TabItemBackground","imgui_widgets.cpp",0x2270,"width > 0.0f");
  }
  if ((local_34 >> 0x15 & 1) == 0) {
    local_94 = *(float *)(&DAT_00003978 + local_40);
  }
  else {
    local_94 = *(float *)(&DAT_00003934 + local_40);
  }
  fVar3 = ImMin<float>(local_94,local_44 * 0.5 + -1.0);
  local_48 = ImMax<float>(0.0,fVar3);
  pIVar1 = local_28;
  local_4c = local_30[1] + 1.0;
  local_50 = local_30[3] - *(float *)(&DAT_00003984 + local_40);
  ImVec2::ImVec2(*local_30,local_50,&IStack_58);
  ImDrawList::PathLineTo(pIVar1);
  pIVar1 = local_28;
  ImVec2::ImVec2(*local_30 + local_48,local_4c + local_48,&IStack_60);
  ImDrawList::PathArcToFast(local_48,(ImDrawList *)pIVar1,&IStack_60.field0_0x0,6,9);
  pIVar1 = local_28;
  ImVec2::ImVec2(local_30[2] - local_48,local_4c + local_48,&IStack_68);
  ImDrawList::PathArcToFast(local_48,(ImDrawList *)pIVar1,&IStack_68.field0_0x0,9,0xc);
  pIVar1 = local_28;
  ImVec2::ImVec2(local_30[2],local_50,&IStack_70);
  ImDrawList::PathLineTo(pIVar1);
  ImDrawList::PathFillConvex((uint)local_28);
  pIVar1 = local_28;
  if (0.0 < *(float *)(&DAT_0000397c + local_40)) {
    ImVec2::ImVec2(*local_30 + 0.5,local_50,&IStack_78);
    ImDrawList::PathLineTo(pIVar1);
    pIVar1 = local_28;
    ImVec2::ImVec2(*local_30 + local_48 + 0.5,local_4c + local_48 + 0.5,&IStack_80);
    ImDrawList::PathArcToFast(local_48,(ImDrawList *)pIVar1,&IStack_80.field0_0x0,6,9);
    pIVar1 = local_28;
    ImVec2::ImVec2((local_30[2] - local_48) - 0.5,local_4c + local_48 + 0.5,&IStack_88);
    ImDrawList::PathArcToFast(local_48,(ImDrawList *)pIVar1,&IStack_88.field0_0x0,9,0xc);
    pIVar1 = local_28;
    ImVec2::ImVec2(local_30[2] - 0.5,local_50,&IStack_90);
    ImDrawList::PathLineTo(pIVar1);
    pIVar1 = local_28;
    uVar2 = GetColorU32(1.0,5);
    ImDrawList::PathStroke((uint)pIVar1,uVar2,*(float *)(&DAT_0000397c + local_40));
  }
  return;
}

// ===== ImGui::TabItemLabelAndCloseButton @ 000bc61c =====
/* ImGui::TabItemLabelAndCloseButton(ImDrawList*, ImRect const&, int, ImVec2, char const*, unsigned
   int, unsigned int, bool, bool*, bool*) */

void __thiscall
ImGui::TabItemLabelAndCloseButton
          (float param_1_00,float param_2,ImGui *this,float *param_4,uint param_5,byte *param_6_00,
          int param_7,int param_8,byte param_9_00,byte *param_10,undefined1 *param_11)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ImGui *this_00;
  bool bVar3;
  byte bVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  float local_15c;
  float local_158;
  float local_154;
  float local_128;
  ImVec2 IStack_11c;
  float local_114;
  float local_110;
  ImRect aIStack_10c [16];
  undefined1 auStack_fc [77];
  byte local_af;
  byte local_ae;
  byte local_ad;
  ImVec2 local_ac;
  float local_a4;
  undefined8 local_a0;
  undefined8 auStack_98 [2];
  undefined8 local_88;
  float fStack_80;
  undefined4 uStack_7c;
  float local_78;
  float local_74;
  long local_70;
  undefined1 *local_68;
  byte *local_60;
  byte local_51;
  int local_50;
  int local_4c;
  byte *local_48;
  uint local_3c;
  float *local_38;
  ImGui *local_30;
  float local_28;
  float local_24;
  
  local_68 = param_11;
  local_70 = _GImGui;
  local_60 = param_10;
  local_51 = param_9_00;
  local_50 = param_8;
  local_4c = param_7;
  local_48 = param_6_00;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = this;
  local_28 = param_1_00;
  local_24 = param_2;
  local_78 = CalcTextSize(-1.0,param_6_00,(byte *)0x0,1);
  if (local_60 != (byte *)0x0) {
    *local_60 = 0;
  }
  if (local_68 != (undefined1 *)0x0) {
    *local_68 = 0;
  }
  local_74 = param_2;
  fVar6 = (float)ImRect::GetWidth();
  if (fVar6 <= 1.0) {
    return;
  }
  fVar6 = local_38[3];
  ImRect::ImRect(*local_38 + local_28,local_38[1] + local_24,local_38[2] - local_28,fVar6,
                 (ImRect *)&local_88);
  auStack_98[0] = CONCAT44(uStack_7c,fStack_80);
  local_a0 = local_88;
  uVar11 = local_a0;
  if (local_68 != (undefined1 *)0x0) {
    local_a0._0_4_ = (float)local_88;
    *local_68 = fStack_80 < (float)local_a0 + local_78;
  }
  local_a4 = *(float *)(&DAT_00003d40 + local_70);
  local_a0 = uVar11;
  fVar7 = ImMax<float>(*local_38,(local_38[2] - local_28) - local_a4);
  fVar9 = local_38[1] + local_24;
  uVar10 = 0;
  uVar11 = 0;
  fVar8 = local_24;
  ImVec2::ImVec2(fVar7,fVar9,&local_ac);
  local_ad = 0;
  local_ae = 0;
  if (local_50 != 0) {
    if ((local_51 & 1) == 0) {
      fVar7 = (float)ImRect::GetWidth();
      fVar9 = ImMax<float>(local_a4,*(float *)(&DAT_00003980 + local_70));
      uVar10 = extraout_var;
      uVar11 = extraout_var_01;
      if (fVar7 < fVar9) goto LAB_000bc86c;
    }
    if ((((*(int *)(ValidatePointer + local_70) == local_4c) ||
         (*(int *)(ValidatePointer + local_70) == local_50)) ||
        (*(int *)(local_70 + 0x406c) == local_4c)) || (*(int *)(local_70 + 0x406c) == local_50)) {
      local_ae = 1;
    }
  }
LAB_000bc86c:
  local_af = false;
  if ((local_3c & 1) != 0) {
    fVar9 = local_38[2];
    uVar10 = 0;
    uVar11 = 0;
    local_af = local_ac.field0_0x0 + local_a4 <= fVar9;
  }
  if ((local_ae & 1) == 0) {
    if ((bool)local_af != false) {
      fVar6 = local_a4;
      ImVec2::ImVec2(local_a4,local_a4,&IStack_11c);
      local_114 = operator+(&local_ac.field0_0x0,&IStack_11c.field0_0x0);
      local_110 = fVar6;
      ImRect::ImRect(aIStack_10c,&local_ac,(undefined8 *)&local_114);
      this_00 = local_30;
      fVar8 = (float)ImRect::GetCenter();
      uVar5 = GetColorU32(1.0,0);
      RenderBullet(fVar8,fVar6,this_00,uVar5);
    }
  }
  else {
    _memcpy(auStack_fc,(void *)(local_70 + 0x4998),0x4c);
    auVar1._4_4_ = extraout_var_00;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_02;
    auVar2._4_4_ = uVar10;
    auVar2._0_4_ = fVar9;
    auVar2._8_8_ = uVar11;
    bVar3 = CloseButton(auVar1,auVar2,fVar8,fVar6,local_50,&local_ac.field0_0x0);
    if (bVar3) {
      local_ad = 1;
    }
    _memcpy((void *)(local_70 + 0x4998),auStack_fc,0x4c);
    if (((local_3c >> 2 & 1) == 0) && (bVar4 = IsMouseClicked(2,0), (bVar4 & 1) != 0)) {
      local_ad = 1;
    }
  }
  if ((local_ae & 1) == 0) {
    local_154 = local_38[2] - 1.0;
  }
  else {
    local_154 = fStack_80;
  }
  local_128 = local_154;
  if (((local_ae & 1) != 0) || ((local_af & 1) != 0)) {
    if ((local_ae & 1) == 0) {
      local_158 = local_a4 * 0.8;
    }
    else {
      local_158 = local_a4;
    }
    local_128 = fStack_80 - local_158;
    if ((local_af & 1) == 0) {
      local_15c = 0.0;
    }
    else {
      local_15c = local_a4 * 0.8;
    }
    auStack_98[0] = CONCAT44(auStack_98[0]._4_4_,(float)auStack_98[0] - local_15c);
    fStack_80 = local_128;
  }
  RenderTextEllipsis(fStack_80,local_128,(ImDrawList *)local_30,(float *)&local_a0,
                     (float *)auStack_98,local_48,(byte *)0x0,(undefined8 *)&local_78);
  if (local_60 != (byte *)0x0) {
    *local_60 = local_ad & 1;
  }
  return;
}

// ===== ImGui::SetTabItemClosed @ 000bcb08 =====
/* ImGui::SetTabItemClosed(char const*) */

void ImGui::SetTabItemClosed(byte *param_1)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  
  bVar1 = false;
  if (*(long *)(_GImGui + 0x4e50) != 0) {
    bVar1 = (*(uint *)(*(long *)(_GImGui + 0x4e50) + 0x10) & 0x100000) == 0;
  }
  if (bVar1) {
    piVar4 = *(int **)(_GImGui + 0x4e50);
    uVar2 = TabBarCalcTabID((long)piVar4,param_1,0);
    lVar3 = TabBarFindTabByID(piVar4,uVar2);
    if (lVar3 != 0) {
      *(undefined1 *)(lVar3 + 0x28) = 1;
    }
  }
  return;
}

// ===== ImGui::TabBarCalcMaxTabWidth @ 000bcbd4 =====
/* ImGui::TabBarCalcMaxTabWidth() */

float ImGui::TabBarCalcMaxTabWidth(void)

{
  return *(float *)(&DAT_00003d40 + _GImGui) * 20.0;
}

// ===== ImGui::TabItemCalcSize @ 000bcc00 =====
/* ImGui::TabItemCalcSize(ImGuiWindow*) */

void ImGui::TabItemCalcSize(void)

{
  ___assert_rtn("TabItemCalcSize","imgui_widgets.cpp",0x2266,"0");
}

// ===== ImStb::STB_TEXTEDIT_KEYTOTEXT @ 000bcc30 =====
/* ImStb::STB_TEXTEDIT_KEYTOTEXT(int) */

int ImStb::STB_TEXTEDIT_KEYTOTEXT(int param_1)

{
  int local_8;
  
  local_8 = param_1;
  if (0x1fffff < param_1) {
    local_8 = 0;
  }
  return local_8;
}

// ===== ImStb::STB_TEXTEDIT_STRINGLEN @ 000bcc6c =====
/* ImStb::STB_TEXTEDIT_STRINGLEN(ImGuiInputTextState const*) */

undefined4 ImStb::STB_TEXTEDIT_STRINGLEN(long param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}

// ===== ImStb::stb_text_makeundo_replace @ 000bcc84 =====
/* ImStb::stb_text_makeundo_replace(ImGuiInputTextState*, ImStb::STB_TexteditState*, int, int, int)
    */

void ImStb::stb_text_makeundo_replace
               (long param_1,long param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 local_30;
  
  lVar2 = stb_text_createundo((void *)(param_2 + 0x20),param_3,param_4,param_5);
  if (lVar2 != 0) {
    for (local_30 = 0; local_30 < param_4; local_30 = local_30 + 1) {
      uVar1 = STB_TEXTEDIT_GETCHAR(param_1,param_3 + local_30);
      *(undefined2 *)(lVar2 + (long)local_30 * 2) = uVar1;
    }
  }
  return;
}

// ===== ImStb::STB_TEXTEDIT_DELETECHARS @ 000bcd2c =====
/* ImStb::STB_TEXTEDIT_DELETECHARS(ImGuiInputTextState*, int, int) */

void ImStb::STB_TEXTEDIT_DELETECHARS(long param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *local_30;
  ushort *local_28;
  
  local_28 = (ushort *)(*(long *)(param_1 + 0x20) + (long)param_2 * 2);
  *(undefined1 *)(param_1 + 0xe86) = 1;
  iVar1 = ImTextCountUtf8BytesFromStr(local_28,local_28 + param_3);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - iVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - param_3;
  local_30 = (ushort *)(*(long *)(param_1 + 0x20) + (long)param_2 * 2 + (long)param_3 * 2);
  while( true ) {
    if (*local_30 == 0) break;
    *local_28 = *local_30;
    local_30 = local_30 + 1;
    local_28 = local_28 + 1;
  }
  *local_28 = 0;
  return;
}

// ===== ImStb::STB_TEXTEDIT_INSERTCHARS @ 000bce08 =====
/* ImStb::STB_TEXTEDIT_INSERTCHARS(ImGuiInputTextState*, int, unsigned short const*, int) */

undefined1 ImStb::STB_TEXTEDIT_INSERTCHARS(long param_1,int param_2,ushort *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined1 local_11;
  
  bVar2 = (*(uint *)(param_1 + 0xe88) & 0x40000) != 0;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 < param_2) {
    ___assert_rtn("STB_TEXTEDIT_INSERTCHARS","imgui_widgets.cpp",0xeb5,"pos <= text_len");
  }
  iVar3 = ImTextCountUtf8BytesFromStr(param_3,param_3 + param_4);
  if ((bVar2) || (iVar3 + *(int *)(param_1 + 0x10) + 1 <= *(int *)(param_1 + 0x4c))) {
    if (*(int *)(param_1 + 0x18) < param_4 + iVar1 + 1) {
      if (!bVar2) {
        return 0;
      }
      if (*(int *)(param_1 + 0x18) <= iVar1) {
        ___assert_rtn("STB_TEXTEDIT_INSERTCHARS","imgui_widgets.cpp",0xec0,
                      "text_len < obj->TextW.Size");
      }
      iVar4 = ImMax<int>(0x100,param_4);
      ImClamp<int>(param_4 << 2,0x20,iVar4);
      ImVector<unsigned_short>::resize((int)param_1 + 0x18);
    }
    lVar6 = *(long *)(param_1 + 0x20);
    if (param_2 != iVar1) {
      _memmove((void *)(lVar6 + (long)param_2 * 2 + (long)param_4 * 2),
               (void *)(lVar6 + (long)param_2 * 2),(long)(iVar1 - param_2) << 1);
    }
    _memcpy((void *)(lVar6 + (long)param_2 * 2),param_3,(long)param_4 << 1);
    *(undefined1 *)(param_1 + 0xe86) = 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_4;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar3;
    puVar5 = (undefined2 *)ImVector<unsigned_short>::operator[]((int)param_1 + 0x18);
    *puVar5 = 0;
    local_11 = 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}

// ===== ImStb::stb_textedit_delete_selection @ 000bd0a4 =====
/* ImStb::stb_textedit_delete_selection(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_delete_selection(long param_1,int *param_2)

{
  stb_textedit_clamp(param_1,param_2);
  if (param_2[1] != param_2[2]) {
    if (param_2[1] < param_2[2]) {
      stb_textedit_delete(param_1,(long)param_2,param_2[1],param_2[2] - param_2[1]);
      *param_2 = param_2[1];
      param_2[2] = param_2[1];
    }
    else {
      stb_textedit_delete(param_1,(long)param_2,param_2[2],param_2[1] - param_2[2]);
      *param_2 = param_2[2];
      param_2[1] = param_2[2];
    }
    *(undefined1 *)((long)param_2 + 0x16) = 0;
  }
  return;
}

// ===== ImStb::stb_text_makeundo_insert @ 000bd19c =====
/* ImStb::stb_text_makeundo_insert(ImStb::STB_TexteditState*, int, int) */

void ImStb::stb_text_makeundo_insert(long param_1,undefined4 param_2,undefined4 param_3)

{
  stb_text_createundo((void *)(param_1 + 0x20),param_2,0,param_3);
  return;
}

// ===== ImStb::stb_text_undo @ 000bd1d8 =====
/* ImStb::stb_text_undo(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

ulong ImStb::stb_text_undo(ulong param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined2 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_4c;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  piVar2 = param_2 + 8;
  if (*(short *)((long)param_2 + 0xe1e) != 0) {
    uVar8 = *(undefined8 *)(piVar2 + (long)(*(short *)((long)param_2 + 0xe1e) + -1) * 4 + 2);
    uVar7 = *(undefined8 *)(piVar2 + (long)(*(short *)((long)param_2 + 0xe1e) + -1) * 4);
    piVar1 = piVar2 + (long)((short)param_2[0x388] + -1) * 4;
    piVar1[3] = -1;
    iStack_38 = (int)uVar8;
    piVar1[1] = iStack_38;
    iStack_3c = (int)((ulong)uVar7 >> 0x20);
    piVar1[2] = iStack_3c;
    local_40 = (int)uVar7;
    *piVar1 = local_40;
    uVar6 = param_1;
    if (iStack_38 != 0) {
      if (param_2[0x389] + iStack_38 < 999) {
        while (param_2[0x38a] < param_2[0x389] + iStack_38) {
          if ((short)param_2[0x388] == 99) {
            return uVar6;
          }
          uVar6 = stb_textedit_discard_redo((ulong)piVar2);
        }
        iVar3 = (short)param_2[0x388] + -1;
        piVar2[(long)iVar3 * 4 + 3] = param_2[0x38a] - iStack_38;
        param_2[0x38a] = param_2[0x38a] - iStack_38;
        for (local_4c = 0; local_4c < iStack_38; local_4c = local_4c + 1) {
          uVar5 = STB_TEXTEDIT_GETCHAR(param_1,local_40 + local_4c);
          *(undefined2 *)
           ((long)param_2 + (long)(piVar2[(long)iVar3 * 4 + 3] + local_4c) * 2 + 0x650) = uVar5;
        }
      }
      else {
        piVar1[1] = 0;
      }
      uVar6 = STB_TEXTEDIT_DELETECHARS(param_1,local_40,iStack_38);
    }
    if (iStack_3c != 0) {
      iStack_34 = (int)((ulong)uVar8 >> 0x20);
      bVar4 = STB_TEXTEDIT_INSERTCHARS
                        (param_1,local_40,(ushort *)((long)param_2 + (long)iStack_34 * 2 + 0x650),
                         iStack_3c);
      param_2[0x389] = param_2[0x389] - iStack_3c;
      uVar6 = (ulong)bVar4;
    }
    param_1 = uVar6;
    *param_2 = local_40 + iStack_3c;
    *(short *)((long)param_2 + 0xe1e) = *(short *)((long)param_2 + 0xe1e) + -1;
    *(short *)(param_2 + 0x388) = (short)param_2[0x388] + -1;
  }
  return param_1;
}

// ===== ImStb::stb_text_redo @ 000bd438 =====
/* ImStb::stb_text_redo(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

ulong ImStb::stb_text_redo(ulong param_1,int *param_2)

{
  int *piVar1;
  byte bVar2;
  undefined2 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if ((short)param_2[0x388] != 99) {
    piVar1 = param_2 + (long)*(short *)((long)param_2 + 0xe1e) * 4 + 8;
    uVar6 = *(undefined8 *)(param_2 + (long)(short)param_2[0x388] * 4 + 8 + 2);
    uVar5 = *(undefined8 *)(param_2 + (long)(short)param_2[0x388] * 4 + 8);
    iStack_3c = (int)((ulong)uVar5 >> 0x20);
    piVar1[2] = iStack_3c;
    iStack_38 = (int)uVar6;
    piVar1[1] = iStack_38;
    local_40 = (int)uVar5;
    *piVar1 = local_40;
    piVar1[3] = -1;
    uVar4 = param_1;
    if (iStack_38 != 0) {
      if (param_2[0x38a] < param_2[0x389] + piVar1[1]) {
        piVar1[1] = 0;
        piVar1[2] = 0;
      }
      else {
        piVar1[3] = param_2[0x389];
        param_2[0x389] = param_2[0x389] + piVar1[1];
        for (local_44 = 0; local_44 < piVar1[1]; local_44 = local_44 + 1) {
          uVar3 = STB_TEXTEDIT_GETCHAR(param_1,*piVar1 + local_44);
          *(undefined2 *)((long)param_2 + (long)(piVar1[3] + local_44) * 2 + 0x650) = uVar3;
        }
      }
      uVar4 = STB_TEXTEDIT_DELETECHARS(param_1,local_40,iStack_38);
    }
    if (iStack_3c != 0) {
      iStack_34 = (int)((ulong)uVar6 >> 0x20);
      bVar2 = STB_TEXTEDIT_INSERTCHARS
                        (param_1,local_40,(ushort *)((long)param_2 + (long)iStack_34 * 2 + 0x650),
                         iStack_3c);
      uVar4 = (ulong)bVar2;
      param_2[0x38a] = param_2[0x38a] + iStack_3c;
    }
    *param_2 = local_40 + iStack_3c;
    *(short *)((long)param_2 + 0xe1e) = *(short *)((long)param_2 + 0xe1e) + 1;
    *(short *)(param_2 + 0x388) = (short)param_2[0x388] + 1;
    param_1 = uVar4;
  }
  return param_1;
}

// ===== ImStb::stb_textedit_move_to_first @ 000bd644 =====
/* ImStb::stb_textedit_move_to_first(ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_move_to_first(undefined4 *param_1)

{
  if (param_1[1] != param_1[2]) {
    stb_textedit_sortselection((long)param_1);
    *param_1 = param_1[1];
    param_1[2] = param_1[1];
    *(undefined1 *)((long)param_1 + 0x16) = 0;
  }
  return;
}

// ===== ImStb::stb_textedit_move_to_last @ 000bd6b0 =====
/* ImStb::stb_textedit_move_to_last(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_move_to_last(long param_1,int *param_2)

{
  if (param_2[1] != param_2[2]) {
    stb_textedit_sortselection((long)param_2);
    stb_textedit_clamp(param_1,param_2);
    *param_2 = param_2[2];
    param_2[1] = param_2[2];
    *(undefined1 *)((long)param_2 + 0x16) = 0;
  }
  return;
}

// ===== ImStb::STB_TEXTEDIT_MOVEWORDLEFT_IMPL @ 000bd72c =====
/* ImStb::STB_TEXTEDIT_MOVEWORDLEFT_IMPL(ImGuiInputTextState*, int) */

int ImStb::STB_TEXTEDIT_MOVEWORDLEFT_IMPL(long param_1,int param_2)

{
  bool bVar1;
  int local_24;
  int local_1c;
  
  do {
    local_1c = param_2 + -1;
    bVar1 = false;
    if (-1 < local_1c) {
      bVar1 = is_word_boundary_from_right(param_1,local_1c);
      bVar1 = !bVar1;
    }
    param_2 = local_1c;
  } while (bVar1);
  if (local_1c < 0) {
    local_24 = 0;
  }
  else {
    local_24 = local_1c;
  }
  return local_24;
}

// ===== ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_IMPL @ 000bd7d0 =====
/* ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(ImGuiInputTextState*, int) */

int ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(long *param_1,int param_2)

{
  undefined4 local_14;
  
  if ((*(byte *)(*param_1 + 0x59) & 1) == 0) {
    local_14 = STB_TEXTEDIT_MOVEWORDRIGHT_WIN((long)param_1,param_2);
  }
  else {
    local_14 = STB_TEXTEDIT_MOVEWORDRIGHT_MAC((long)param_1,param_2);
  }
  return local_14;
}

// ===== ImStb::stb_textedit_find_charpos @ 000bd838 =====
/* ImStb::stb_textedit_find_charpos(ImStb::StbFindState*, ImGuiInputTextState*, int, int) */

void ImStb::stb_textedit_find_charpos
               (undefined1 param_1_00 [16],ulong param_2_00,float *param_3,long *param_4,
               float param_5,int param_6)

{
  undefined1 auVar1 [16];
  short sVar2;
  float fVar3;
  undefined4 extraout_s0;
  float fVar4;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float local_4c;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  float local_24;
  long *local_20;
  float *local_18;
  
  local_44 = 0.0;
  local_28 = param_6;
  local_24 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  fVar3 = (float)STB_TEXTEDIT_STRINGLEN((long)param_4);
  local_4c = 0.0;
  if ((local_24 == fVar3) && (local_28 != 0)) {
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    STB_TEXTEDIT_LAYOUTROW(auVar1,(int)param_2_00,&local_40,local_20,0);
    local_18[1] = 0.0;
    local_18[3] = 0.0;
    local_18[4] = fVar3;
    local_18[2] = local_30 - local_34;
    *local_18 = local_3c;
  }
  else {
    fVar4 = 0.0;
    local_18[1] = 0.0;
    do {
      STB_TEXTEDIT_LAYOUTROW(ZEXT416((uint)fVar4),(int)param_2_00,&local_40,local_20,(int)local_4c);
      if (((int)local_24 < (int)local_4c + (int)local_2c) ||
         ((((float)((int)local_4c + (int)local_2c) == fVar3 && (0 < (int)fVar3)) &&
          (sVar2 = STB_TEXTEDIT_GETCHAR((long)local_20,(int)fVar3 + -1),
          sVar2 != STB_TEXTEDIT_NEWLINE)))) goto LAB_000bd9bc;
      local_44 = local_4c;
      local_4c = (float)((int)local_4c + (int)local_2c);
      param_2_00 = (ulong)(uint)local_38;
      fVar4 = local_18[1] + local_38;
      local_18[1] = fVar4;
    } while (local_4c != fVar3);
    local_2c = 0.0;
LAB_000bd9bc:
    fVar3 = local_4c;
    local_18[3] = local_4c;
    local_18[4] = local_2c;
    local_18[2] = local_30 - local_34;
    local_18[5] = local_44;
    *local_18 = local_40;
    for (local_4c = 0.0; (int)fVar3 + (int)local_4c < (int)local_24;
        local_4c = (float)((int)local_4c + 1)) {
      fVar4 = STB_TEXTEDIT_GETWIDTH(local_20);
      *local_18 = *local_18 + fVar4;
    }
  }
  return;
}

// ===== ImStb::STB_TEXTEDIT_LAYOUTROW @ 000bda6c =====
/* ImStb::STB_TEXTEDIT_LAYOUTROW(ImStb::StbTexteditRow*, ImGuiInputTextState*, int) */

void ImStb::STB_TEXTEDIT_LAYOUTROW
               (undefined1 param_1_00 [16],undefined4 param_2_00,undefined4 *param_3,long *param_4,
               int param_5)

{
  float fVar1;
  long local_38;
  long local_30;
  int local_24;
  long *local_20;
  undefined4 *local_18;
  
  local_30 = param_4[4];
  local_38 = 0;
  local_24 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  fVar1 = InputTextCalcTextSizeW
                    (*param_4,(ushort *)(local_30 + (long)param_5 * 2),
                     (ushort *)(local_30 + (long)*(int *)((long)param_4 + 0xc) * 2),&local_38,
                     (ImVec2 *)0x0,1);
  *local_18 = 0;
  local_18[1] = fVar1;
  local_18[2] = param_2_00;
  local_18[3] = 0;
  local_18[4] = param_2_00;
  local_18[5] = (int)((local_38 - (local_30 + (long)local_24 * 2)) / 2);
  return;
}

// ===== ImStb::STB_TEXTEDIT_GETWIDTH @ 000bdb3c =====
/* ImStb::STB_TEXTEDIT_GETWIDTH(ImGuiInputTextState*, int, int) */

float ImStb::STB_TEXTEDIT_GETWIDTH(long *param_1)

{
  short *psVar1;
  long lVar2;
  float local_14;
  
  psVar1 = (short *)ImVector<unsigned_short>::operator[]((int)param_1 + 0x18);
  if (*psVar1 == 10) {
    local_14 = -1.0;
  }
  else {
    lVar2 = *param_1;
    local_14 = (float)ImFont::GetCharAdvance((ushort)*(undefined8 *)(&DAT_00003d38 + lVar2));
    local_14 = local_14 *
               (*(float *)(&DAT_00003d40 + lVar2) /
               *(float *)(*(long *)(&DAT_00003d38 + lVar2) + 0x14));
  }
  return local_14;
}

// ===== ImStb::stb_textedit_delete @ 000bdbe0 =====
/* ImStb::stb_textedit_delete(ImGuiInputTextState*, ImStb::STB_TexteditState*, int, int) */

void ImStb::stb_textedit_delete(long param_1,long param_2,int param_3,int param_4)

{
  stb_text_makeundo_delete(param_1,param_2,param_3,param_4);
  STB_TEXTEDIT_DELETECHARS(param_1,param_3,param_4);
  *(undefined1 *)(param_2 + 0x16) = 0;
  return;
}

// ===== ImStb::stb_text_createundo @ 000bdc34 =====
/* ImStb::stb_text_createundo(ImStb::StbUndoState*, int, int, int) */

long ImStb::stb_text_createundo(void *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  long local_18;
  
  puVar1 = stb_text_create_undo_record(param_1,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    local_18 = 0;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    if (param_3 == 0) {
      puVar1[3] = 0xffffffff;
      local_18 = 0;
    }
    else {
      puVar1[3] = *(undefined4 *)((long)param_1 + 0xe04);
      *(int *)((long)param_1 + 0xe04) = *(int *)((long)param_1 + 0xe04) + param_3;
      local_18 = (long)param_1 + (long)(int)puVar1[3] * 2 + 0x630;
    }
  }
  return local_18;
}

// ===== ImStb::stb_text_create_undo_record @ 000bdd08 =====
/* ImStb::stb_text_create_undo_record(ImStb::StbUndoState*, int) */

void * ImStb::stb_text_create_undo_record(void *param_1,int param_2)

{
  short sVar1;
  undefined8 local_18;
  
  stb_textedit_flush_redo((long)param_1);
  if (*(short *)((long)param_1 + 0xdfe) == 99) {
    stb_textedit_discard_undo(param_1);
  }
  if (param_2 < 1000) {
    while (999 < *(int *)((long)param_1 + 0xe04) + param_2) {
      stb_textedit_discard_undo(param_1);
    }
    sVar1 = *(short *)((long)param_1 + 0xdfe);
    *(short *)((long)param_1 + 0xdfe) = sVar1 + 1;
    local_18 = (void *)((long)param_1 + (long)sVar1 * 0x10);
  }
  else {
    *(undefined2 *)((long)param_1 + 0xdfe) = 0;
    *(undefined4 *)((long)param_1 + 0xe04) = 0;
    local_18 = (void *)0x0;
  }
  return local_18;
}

// ===== ImStb::stb_textedit_flush_redo @ 000bddcc =====
/* ImStb::stb_textedit_flush_redo(ImStb::StbUndoState*) */

void ImStb::stb_textedit_flush_redo(long param_1)

{
  *(undefined2 *)(param_1 + 0xe00) = 99;
  *(undefined4 *)(param_1 + 0xe08) = 999;
  return;
}

// ===== ImStb::stb_textedit_discard_undo @ 000bddf4 =====
/* ImStb::stb_textedit_discard_undo(ImStb::StbUndoState*) */

void ImStb::stb_textedit_discard_undo(void *param_1)

{
  int iVar1;
  int local_20;
  
  if (0 < *(short *)((long)param_1 + 0xdfe)) {
    if (-1 < *(int *)((long)param_1 + 0xc)) {
      iVar1 = *(int *)((long)param_1 + 4);
      *(int *)((long)param_1 + 0xe04) = *(int *)((long)param_1 + 0xe04) - iVar1;
      _memmove((void *)((long)param_1 + 0x630),(void *)((long)param_1 + (long)iVar1 * 2 + 0x630),
               (long)*(int *)((long)param_1 + 0xe04) << 1);
      for (local_20 = 0; local_20 < *(short *)((long)param_1 + 0xdfe); local_20 = local_20 + 1) {
        if (-1 < *(int *)((long)param_1 + (long)local_20 * 0x10 + 0xc)) {
          *(int *)((long)param_1 + (long)local_20 * 0x10 + 0xc) =
               *(int *)((long)param_1 + (long)local_20 * 0x10 + 0xc) - iVar1;
        }
      }
    }
    *(short *)((long)param_1 + 0xdfe) = *(short *)((long)param_1 + 0xdfe) + -1;
    _memmove(param_1,(void *)((long)param_1 + 0x10),(long)*(short *)((long)param_1 + 0xdfe) << 4);
  }
  return;
}

// ===== ImStb::stb_textedit_discard_redo @ 000bdf20 =====
/* ImStb::stb_textedit_discard_redo(ImStb::StbUndoState*) */

void ImStb::stb_textedit_discard_redo(ulong param_1)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  int local_24;
  
  if (*(short *)(param_1 + 0xe00) < 99) {
    if (-1 < *(int *)(param_1 + 0x62c)) {
      iVar2 = *(int *)(param_1 + 0x624);
      *(int *)(param_1 + 0xe08) = *(int *)(param_1 + 0xe08) + iVar2;
      _memmove((void *)(param_1 + 0x630 + (long)*(int *)(param_1 + 0xe08) * 2),
               (void *)(param_1 + 0x630 + (long)*(int *)(param_1 + 0xe08) * 2 + (long)iVar2 * -2),
               (long)(999 - *(int *)(param_1 + 0xe08)) << 1);
      for (local_24 = (int)*(short *)(param_1 + 0xe00); local_24 < 0x62; local_24 = local_24 + 1) {
        if (-1 < *(int *)(param_1 + (long)local_24 * 0x10 + 0xc)) {
          lVar1 = param_1 + (long)local_24 * 0x10;
          *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + iVar2;
        }
      }
    }
    sVar3 = (long)(0x62 - *(short *)(param_1 + 0xe00)) * 0x10;
    if (param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10 < param_1) {
      ___assert_rtn("stb_textedit_discard_redo","imstb_textedit.h",0x48c,
                    "((char*)(state->undo_rec + state->redo_point)) >= buf_begin");
    }
    if (param_1 + 0x630 < param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10 + 0x10 + sVar3) {
      ___assert_rtn("stb_textedit_discard_redo","imstb_textedit.h",0x48d,
                    "((char*)(state->undo_rec + state->redo_point + 1) + move_size) <= buf_end");
    }
    _memmove((void *)(param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10 + 0x10),
             (void *)(param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10),sVar3);
    *(short *)(param_1 + 0xe00) = *(short *)(param_1 + 0xe00) + 1;
  }
  return;
}

// ===== ImStb::stb_textedit_sortselection @ 000be174 =====
/* ImStb::stb_textedit_sortselection(ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_sortselection(long param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) < *(int *)(param_1 + 4)) {
    uVar1 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return;
}

// ===== ImStb::is_word_boundary_from_right @ 000be1cc =====
/* ImStb::is_word_boundary_from_right(ImGuiInputTextState*, int) */

bool ImStb::is_word_boundary_from_right(long param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ushort *puVar6;
  
  if (((*(uint *)(param_1 + 0xe88) >> 0xf & 1) == 0) && (0 < param_2)) {
    iVar1 = (int)param_1;
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar2 = ImCharIsBlankW((uint)*puVar6);
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar3 = is_separator((uint)*puVar6);
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar4 = ImCharIsBlankW((uint)*puVar6);
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar5 = is_separator((uint)*puVar6);
    if ((((!bVar2) && (!bVar3)) || (bVar5)) || (bVar2 = true, bVar4)) {
      bVar2 = bVar5 && !bVar3;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

// ===== ImStb::is_separator @ 000be308 =====
/* ImStb::is_separator(unsigned int) */

bool ImStb::is_separator(int param_1)

{
  bool bVar1;
  
  bVar1 = true;
  if (((((param_1 != 0x2c) && (bVar1 = true, param_1 != 0x3b)) && (bVar1 = true, param_1 != 0x28))
      && ((((bVar1 = true, param_1 != 0x29 && (bVar1 = true, param_1 != 0x7b)) &&
           ((bVar1 = true, param_1 != 0x7d &&
            ((bVar1 = true, param_1 != 0x5b && (bVar1 = true, param_1 != 0x5d)))))) &&
          (bVar1 = true, param_1 != 0x7c)))) &&
     (((bVar1 = true, param_1 != 10 && (bVar1 = true, param_1 != 0xd)) &&
      (bVar1 = true, param_1 != 0x2e)))) {
    bVar1 = param_1 == 0x21;
  }
  return bVar1;
}

// ===== ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_WIN @ 000be454 =====
/* ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_WIN(ImGuiInputTextState*, int) */

int ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_WIN(long param_1,int param_2)

{
  bool bVar1;
  int local_28;
  int local_1c;
  
  local_28 = *(int *)(param_1 + 0xc);
  do {
    local_1c = param_2 + 1;
    bVar1 = false;
    if (local_1c < local_28) {
      bVar1 = is_word_boundary_from_right(param_1,local_1c);
      bVar1 = !bVar1;
    }
    param_2 = local_1c;
  } while (bVar1);
  if (local_1c <= local_28) {
    local_28 = local_1c;
  }
  return local_28;
}

// ===== ImStb::stb_text_makeundo_delete @ 000be514 =====
/* ImStb::stb_text_makeundo_delete(ImGuiInputTextState*, ImStb::STB_TexteditState*, int, int) */

void ImStb::stb_text_makeundo_delete(long param_1,long param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 local_2c;
  
  lVar2 = stb_text_createundo((void *)(param_2 + 0x20),param_3,param_4,0);
  if (lVar2 != 0) {
    for (local_2c = 0; local_2c < param_4; local_2c = local_2c + 1) {
      uVar1 = STB_TEXTEDIT_GETCHAR(param_1,param_3 + local_2c);
      *(undefined2 *)(lVar2 + (long)local_2c * 2) = uVar1;
    }
  }
  return;
}

// ===== ImStb::stb_textedit_clear_state @ 000be5b8 =====
/* ImStb::stb_textedit_clear_state(ImStb::STB_TexteditState*, int) */

void ImStb::stb_textedit_clear_state(undefined4 *param_1,undefined1 param_2)

{
  *(undefined2 *)((long)param_1 + 0xe1e) = 0;
  param_1[0x389] = 0;
  *(undefined2 *)(param_1 + 0x388) = 99;
  param_1[0x38a] = 999;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  *(undefined1 *)((long)param_1 + 0x16) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((long)param_1 + 0x15) = 1;
  *(undefined1 *)((long)param_1 + 0x17) = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  return;
}

// ===== ImStb::stb_text_locate_coord @ 000be650 =====
/* ImStb::stb_text_locate_coord(ImGuiInputTextState*, float, float) */

int ImStb::stb_text_locate_coord(float param_1,float param_2,long *param_3)

{
  short sVar1;
  float fVar2;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  long *local_20;
  int local_14;
  
  local_28 = param_2;
  local_24 = param_1;
  local_20 = param_3;
  local_14 = STB_TEXTEDIT_STRINGLEN((long)param_3);
  local_48 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  local_2c = 0;
  for (local_50 = 0; local_50 < local_14; local_50 = local_50 + local_2c) {
    STB_TEXTEDIT_LAYOUTROW(ZEXT416((uint)local_48),param_2,&local_40,local_20,local_50);
    if (local_2c < 1) {
      return local_14;
    }
    if ((local_50 == 0) && (local_28 < local_48 + local_34)) {
      return 0;
    }
    if (local_28 < local_48 + local_30) break;
    local_48 = local_48 + local_38;
    param_2 = local_38;
  }
  if (local_50 < local_14) {
    if (local_40 <= local_24) {
      if (local_24 < local_3c) {
        local_4c = local_40;
        for (local_54 = 0; local_54 < local_2c; local_54 = local_54 + 1) {
          fVar2 = STB_TEXTEDIT_GETWIDTH(local_20);
          if (local_24 < local_4c + fVar2) {
            if (local_24 < local_4c + fVar2 / 2.0) {
              return local_54 + local_50;
            }
            return local_54 + local_50 + 1;
          }
          local_4c = local_4c + fVar2;
        }
      }
      sVar1 = STB_TEXTEDIT_GETCHAR((long)local_20,local_50 + local_2c + -1);
      if (sVar1 == STB_TEXTEDIT_NEWLINE) {
        local_14 = local_50 + local_2c + -1;
      }
      else {
        local_14 = local_50 + local_2c;
      }
    }
    else {
      local_14 = local_50;
    }
  }
  return local_14;
}

// ===== ImVector<unsigned_short>::operator[] @ 000be8d4 =====
/* ImVector<unsigned short>::operator[](int) const */

long __thiscall ImVector<unsigned_short>::operator[](ImVector<unsigned_short> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 2;
}

// ===== ImStb::is_word_boundary_from_left @ 000be96c =====
/* ImStb::is_word_boundary_from_left(ImGuiInputTextState*, int) */

bool ImStb::is_word_boundary_from_left(long param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ushort *puVar6;
  
  if (((*(uint *)(param_1 + 0xe88) >> 0xf & 1) == 0) && (0 < param_2)) {
    iVar1 = (int)param_1;
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar2 = ImCharIsBlankW((uint)*puVar6);
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar3 = is_separator((uint)*puVar6);
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar4 = ImCharIsBlankW((uint)*puVar6);
    puVar6 = (ushort *)ImVector<unsigned_short>::operator[](iVar1 + 0x18);
    bVar5 = is_separator((uint)*puVar6);
    if (((!bVar2) || (bVar5)) || (bVar2 = true, bVar4)) {
      bVar2 = bVar5 && !bVar3;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

// ===== ImStb::stb_textedit_paste_internal @ 000bea9c =====
/* ImStb::stb_textedit_paste_internal(ImGuiInputTextState*, ImStb::STB_TexteditState*, unsigned
   short*, int) */

bool ImStb::stb_textedit_paste_internal(long param_1,int *param_2,ushort *param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  
  stb_textedit_clamp(param_1,param_2);
  stb_textedit_delete_selection(param_1,param_2);
  bVar2 = STB_TEXTEDIT_INSERTCHARS(param_1,*param_2,param_3,param_4);
  bVar1 = (bVar2 & 1) != 0;
  if (bVar1) {
    stb_text_makeundo_insert((long)param_2,*param_2,param_4);
    *param_2 = *param_2 + param_4;
    *(undefined1 *)((long)param_2 + 0x16) = 0;
  }
  return bVar1;
}

// ===== ImVector<char>::reserve_discard @ 000beb44 =====
/* ImVector<char>::reserve_discard(int) */

void __thiscall ImVector<char>::reserve_discard(ImVector<char> *this,int param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(this + 4) < param_1) {
    if (*(long *)(this + 8) != 0) {
      ImGui::MemFree(*(long *)(this + 8));
    }
    uVar1 = ImGui::MemAlloc((long)param_1);
    *(undefined8 *)(this + 8) = uVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<float>::operator[] @ 000bebc4 =====
/* ImVector<float>::operator[](int) const */

long __thiscall ImVector<float>::operator[](ImVector<float> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 4;
}

// ===== ImMin @ 000bec5c =====
/* ImMin(ImVec2 const&, ImVec2 const&) */

float ImMin(float *param_1,float *param_2)

{
  float local_34;
  float local_2c;
  ImVec2 local_18;
  
  if (*param_2 <= *param_1) {
    local_2c = *param_2;
  }
  else {
    local_2c = *param_1;
  }
  if (param_2[1] <= param_1[1]) {
    local_34 = param_2[1];
  }
  else {
    local_34 = param_1[1];
  }
  ImVec2::ImVec2(local_2c,local_34,&local_18);
  return local_18.field0_0x0;
}

// ===== ImToUpper @ 000bed14 =====
/* ImToUpper(char) */

int ImToUpper(byte param_1)

{
  if (('`' < (char)param_1) && ((char)param_1 < '{')) {
    param_1 = param_1 & 0xdf;
  }
  return (int)(char)param_1;
}

// ===== ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData @ 000bed6c =====
/* ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(float const*, int) */

void __thiscall
ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData
          (ImGuiPlotArrayGetterData *this,undefined8 param_1,undefined4 param_2)

{
  *(undefined8 *)this = param_1;
  *(undefined4 *)(this + 8) = param_2;
  return;
}

// ===== ImPool<ImGuiTabBar>::Contains @ 000bed98 =====
/* ImPool<ImGuiTabBar>::Contains(ImGuiTabBar const*) const */

bool __thiscall ImPool<ImGuiTabBar>::Contains(ImPool<ImGuiTabBar> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0xa0);
  }
  return bVar1;
}

// ===== ImPool<ImGuiTabBar>::GetIndex @ 000bee04 =====
/* ImPool<ImGuiTabBar>::GetIndex(ImGuiTabBar const*) const */

long __thiscall ImPool<ImGuiTabBar>::GetIndex(ImPool<ImGuiTabBar> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 0xa0);
  }
  if (bVar1) {
    return (long)(param_1 - *(long *)(this + 8)) / 0xa0;
  }
  ___assert_rtn("GetIndex","imgui_internal.h",0x2a5,"p >= Buf.Data && p < Buf.Data + Buf.Size");
}

// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000beec0 =====
/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(int) */

ImGuiPtrOrIndex * __thiscall
ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,undefined4 param_1)

{
  ImGuiPtrOrIndex(this,param_1);
  return this;
}

// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000beef4 =====
/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(void*) */

ImGuiPtrOrIndex * __thiscall
ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,undefined8 param_1)

{
  ImGuiPtrOrIndex(this,param_1);
  return this;
}

// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000bef28 =====
/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(int) */

void __thiscall ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,undefined4 param_1)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = param_1;
  return;
}

// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000bef4c =====
/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(void*) */

void __thiscall ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  *(undefined4 *)(this + 8) = 0xffffffff;
  return;
}

// ===== ImGuiTabBarSection::ImGuiTabBarSection @ 000bef74 =====
/* ImGuiTabBarSection::ImGuiTabBarSection() */

ImGuiTabBarSection * __thiscall ImGuiTabBarSection::ImGuiTabBarSection(ImGuiTabBarSection *this)

{
  ImGuiTabBarSection(this);
  return this;
}

// ===== TabItemGetSectionIdx @ 000befa0 =====
/* TabItemGetSectionIdx(ImGuiTabItem const*) */

undefined4 TabItemGetSectionIdx(long param_1)

{
  undefined4 local_c;
  
  if ((*(uint *)(param_1 + 4) >> 6 & 1) == 0) {
    local_c = 2;
    if ((*(uint *)(param_1 + 4) & 0x80) == 0) {
      local_c = 1;
    }
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// ===== ImVector<ImGuiTabItem>::resize @ 000befec =====
/* ImVector<ImGuiTabItem>::resize(int) */

void __thiscall ImVector<ImGuiTabItem>::resize(ImVector<ImGuiTabItem> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTabItem>::_grow_capacity((int)this);
    ImVector<ImGuiTabItem>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== TabItemComparerBySection @ 000bf050 =====
/* TabItemComparerBySection(void const*, void const*) */

int TabItemComparerBySection(long param_1,long param_2)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = TabItemGetSectionIdx(param_1);
  iVar1 = TabItemGetSectionIdx(param_2);
  if (local_14 == iVar1) {
    local_14 = (int)*(short *)(param_1 + 0x26) - (int)*(short *)(param_2 + 0x26);
  }
  else {
    local_14 = local_14 - iVar1;
  }
  return local_14;
}

// ===== ImGui::TabBarTabListPopupButton @ 000bf0e0 =====
/* ImGui::TabBarTabListPopupButton(ImGuiTabBar*) */

int * ImGui::TabBarTabListPopupButton(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  byte bVar7;
  byte *pbVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar10;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  ImVec2 IStack_90;
  byte *local_88;
  int *local_80;
  int local_74;
  int *local_70;
  byte local_61;
  ImVec4 IStack_60;
  undefined8 local_50;
  undefined4 uStack_48;
  float fStack_44;
  ImVec2 local_40;
  undefined8 local_38;
  float local_2c;
  long local_28;
  long local_20;
  int *local_18;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  local_2c = *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003930 + _GImGui);
  local_38 = *(undefined8 *)(local_28 + 0x110);
  local_18 = param_1;
  ImVec2::ImVec2((float)param_1[0xb] - *(float *)(&DAT_00003930 + _GImGui),(float)param_1[0xc],
                 &local_40);
  *(ImVec2 *)(local_28 + 0x110) = local_40;
  local_18[0xb] = (int)((float)local_18[0xb] + local_2c);
  local_50 = *(undefined8 *)(&DAT_000039d4 + local_20);
  fStack_44 = (float)((ulong)*(undefined8 *)(&UNK_000039dc + local_20) >> 0x20);
  _uStack_48 = CONCAT44(fStack_44 * 0.5,(int)*(undefined8 *)(&UNK_000039dc + local_20));
  PushStyleColor(0,&local_50);
  fVar16 = 0.0;
  uVar14 = 0;
  fVar12 = 0.0;
  uVar13 = 0;
  uVar15 = 0;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&IStack_60);
  PushStyleColor(0x15,(undefined8 *)&IStack_60);
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_04;
  local_61 = BeginCombo(auVar3,fVar12,(ImGui *)"##v",(byte *)0x0,0x50);
  PopStyleColor(2);
  local_70 = (int *)0x0;
  if ((local_61 & 1) != 0) {
    uVar9 = extraout_s0_00;
    uVar10 = extraout_var_00;
    uVar11 = extraout_var_05;
    for (local_74 = 0; local_74 < *local_18; local_74 = local_74 + 1) {
      local_80 = (int *)ImVector<ImGuiTabItem>::operator[]((int)local_18);
      uVar9 = extraout_s0_01;
      uVar10 = extraout_var_01;
      uVar11 = extraout_var_06;
      if (((uint)local_80[1] >> 0x15 & 1) == 0) {
        pbVar8 = (byte *)TabBarGetTabName((long)local_18,(long)local_80);
        iVar1 = local_18[6];
        iVar2 = *local_80;
        fVar12 = 0.0;
        uVar13 = 0;
        uVar14 = 0;
        local_88 = pbVar8;
        ImVec2::ImVec2(0.0,0.0,&IStack_90);
        auVar5._4_4_ = extraout_var_02;
        auVar5._0_4_ = extraout_s0_02;
        auVar5._8_8_ = extraout_var_07;
        bVar7 = Selectable(auVar5,fVar12,pbVar8,iVar1 == iVar2,0,&IStack_90.field0_0x0);
        uVar9 = extraout_s0_03;
        uVar10 = extraout_var_03;
        uVar11 = extraout_var_08;
        if ((bVar7 & 1) != 0) {
          local_70 = local_80;
        }
      }
    }
    auVar4._4_4_ = uVar10;
    auVar4._0_4_ = uVar9;
    auVar4._8_8_ = uVar11;
    auVar6._4_4_ = uVar13;
    auVar6._0_4_ = fVar12;
    auVar6._8_8_ = uVar14;
    EndCombo(auVar4,auVar6,(float)uVar15,fVar16);
  }
  *(undefined8 *)(local_28 + 0x110) = local_38;
  return local_70;
}

// ===== ImVector<ImGuiShrinkWidthItem>::resize @ 000bf2e4 =====
/* ImVector<ImGuiShrinkWidthItem>::resize(int) */

void __thiscall
ImVector<ImGuiShrinkWidthItem>::resize(ImVector<ImGuiShrinkWidthItem> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiShrinkWidthItem>::_grow_capacity((int)this);
    ImVector<ImGuiShrinkWidthItem>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiShrinkWidthItem>::operator[] @ 000bf348 =====
/* ImVector<ImGuiShrinkWidthItem>::operator[](int) */

long __thiscall
ImVector<ImGuiShrinkWidthItem>::operator[](ImVector<ImGuiShrinkWidthItem> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0xc;
}

// ===== ImGui::TabBarScrollingButtons @ 000bf3e8 =====
/* ImGui::TabBarScrollingButtons(ImGuiTabBar*) */

long ImGui::TabBarScrollingButtons(ImGuiTabBar *param_1)

{
  byte bVar1;
  ImGuiTabItem *pIVar2;
  float fVar3;
  float fVar4;
  long local_e8;
  int local_b8;
  long local_a8;
  ImVec2 local_98 [2];
  ImVec2 local_84;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  ImVec4 IStack_70;
  undefined8 local_60;
  undefined4 uStack_58;
  float fStack_54;
  int local_44;
  undefined8 local_40;
  float local_34;
  ImVec2 local_30;
  long local_28;
  long local_20;
  ImGuiTabBar *local_18;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  local_18 = param_1;
  ImVec2::ImVec2(*(float *)(&DAT_00003d40 + _GImGui) - 2.0,
                 *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003930 + _GImGui) * 2.0,
                 &local_30);
  local_34 = local_30.field0_0x0 * 2.0;
  local_40 = *(undefined8 *)(local_28 + 0x110);
  local_44 = 0;
  local_60 = *(undefined8 *)(&DAT_000039d4 + local_20);
  fStack_54 = (float)((ulong)*(undefined8 *)(&UNK_000039dc + local_20) >> 0x20);
  _uStack_58 = CONCAT44(fStack_54 * 0.5,(int)*(undefined8 *)(&UNK_000039dc + local_20));
  PushStyleColor(0,&local_60);
  fVar4 = 0.0;
  ImVec4::ImVec4(0.0,0.0,0.0,0.0,&IStack_70);
  PushStyleColor(0x15,(undefined8 *)&IStack_70);
  local_74 = *(undefined4 *)(local_20 + 0x70);
  local_78 = *(undefined4 *)(local_20 + 0x74);
  *(undefined4 *)(local_20 + 0x70) = 0x3e800000;
  *(undefined4 *)(local_20 + 0x74) = 0x3e4ccccd;
  fVar3 = local_34;
  local_7c = ImMax<float>(*(float *)(local_18 + 0x2c),*(float *)(local_18 + 0x34) - local_34);
  ImVec2::ImVec2(local_7c,*(float *)(local_18 + 0x30),&local_84);
  *(ImVec2 *)(local_28 + 0x110) = local_84;
  bVar1 = ArrowButtonEx(local_30.field0_0x0,local_30.field1_0x4,fVar3,fVar4,(ImGui *)"##<",0,0x410);
  if ((bVar1 & 1) != 0) {
    local_44 = -1;
  }
  ImVec2::ImVec2(local_7c + local_30.field0_0x0,*(float *)(local_18 + 0x30),local_98);
  *(ImVec2 *)(local_28 + 0x110) = local_98[0];
  bVar1 = ArrowButtonEx(local_30.field0_0x0,local_30.field1_0x4,fVar3,fVar4,(ImGui *)"##>",1,0x410);
  if ((bVar1 & 1) != 0) {
    local_44 = 1;
  }
  PopStyleColor(2);
  *(undefined4 *)(local_20 + 0x74) = local_78;
  *(undefined4 *)(local_20 + 0x70) = local_74;
  local_a8 = 0;
  if ((local_44 != 0) &&
     (pIVar2 = (ImGuiTabItem *)TabBarFindTabByID((int *)local_18,*(int *)(local_18 + 0x18)),
     pIVar2 != (ImGuiTabItem *)0x0)) {
    local_b8 = ImGui::TabBarGetTabOrder(local_18,pIVar2);
    local_b8 = local_b8 + local_44;
    while (local_a8 == 0) {
      local_e8 = ImVector<ImGuiTabItem>::operator[]((int)local_18);
      local_a8 = local_e8;
      if ((*(uint *)(local_e8 + 4) >> 0x15 & 1) != 0) {
        local_b8 = local_b8 + local_44;
        if ((-1 < local_b8) && (local_b8 < *(int *)local_18)) {
          local_e8 = 0;
        }
        local_a8 = local_e8;
      }
    }
  }
  *(undefined8 *)(local_28 + 0x110) = local_40;
  *(float *)(local_18 + 0x34) = *(float *)(local_18 + 0x34) - (local_34 + 1.0);
  return local_a8;
}

// ===== ImGui::TabBarScrollToTab @ 000bf75c =====
/* ImGui::TabBarScrollToTab(ImGuiTabBar*, unsigned int, ImGuiTabBarSection*) */

void ImGui::TabBarScrollToTab(ImGuiTabBar *param_1,int param_2,int *param_3)

{
  int iVar1;
  ImGuiTabItem *pIVar2;
  float fVar3;
  float fVar4;
  float local_5c;
  float local_54;
  
  pIVar2 = (ImGuiTabItem *)TabBarFindTabByID((int *)param_1,param_2);
  if ((pIVar2 != (ImGuiTabItem *)0x0) && ((*(uint *)(pIVar2 + 4) & 0xc0) == 0)) {
    local_5c = *(float *)(&DAT_00003d40 + _GImGui) * 1.0;
    iVar1 = ImGui::TabBarGetTabOrder(param_1,pIVar2);
    fVar3 = TabBarCalcScrollableWidth(param_1,(long)param_3);
    if (*param_3 + -1 < iVar1) {
      local_54 = -local_5c;
    }
    else {
      local_54 = 0.0;
    }
    local_54 = (*(float *)(pIVar2 + 0x10) - (float)param_3[1]) + local_54;
    if (*(int *)param_1 - param_3[6] <= iVar1 + 1) {
      local_5c = 1.0;
    }
    local_5c = (*(float *)(pIVar2 + 0x10) - (float)param_3[1]) + *(float *)(pIVar2 + 0x14) +
               local_5c;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if ((local_54 < *(float *)(param_1 + 0x50)) || (fVar3 <= local_5c - local_54)) {
      fVar3 = ImMax<float>(*(float *)(param_1 + 0x4c) - local_5c,0.0);
      *(float *)(param_1 + 0x54) = fVar3;
      *(float *)(param_1 + 0x50) = local_54;
    }
    else if (*(float *)(param_1 + 0x50) < local_5c - fVar3) {
      fVar4 = ImMax<float>((local_54 - fVar3) - *(float *)(param_1 + 0x4c),0.0);
      *(float *)(param_1 + 0x54) = fVar4;
      *(float *)(param_1 + 0x50) = local_5c - fVar3;
    }
  }
  return;
}

// ===== TabBarCalcScrollableWidth @ 000bf9a4 =====
/* TabBarCalcScrollableWidth(ImGuiTabBar*, ImGuiTabBarSection*) */

float TabBarCalcScrollableWidth(undefined8 param_1,long param_2)

{
  float fVar1;
  
  fVar1 = (float)ImRect::GetWidth();
  return ((fVar1 - *(float *)(param_2 + 4)) - *(float *)(param_2 + 0x1c)) -
         *(float *)(param_2 + 0x14);
}

// ===== ImGui::TabBarScrollClamp @ 000bf9f4 =====
/* ImGui::TabBarScrollClamp(ImGuiTabBar*, float) */

void ImGui::TabBarScrollClamp(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 0x44);
  fVar2 = (float)ImRect::GetWidth();
  fVar1 = ImMin<float>(param_1,fVar1 - fVar2);
  ImMax<float>(fVar1,0.0);
  return;
}

// ===== ImLinearSweep @ 000bfa58 =====
/* ImLinearSweep(float, float, float) */

float ImLinearSweep(float param_1,float param_2,float param_3)

{
  float local_14;
  
  if (param_2 <= param_1) {
    local_14 = param_1;
    if (param_2 < param_1) {
      local_14 = ImMax<float>(param_1 - param_3,param_2);
    }
  }
  else {
    local_14 = ImMin<float>(param_1 + param_3,param_2);
  }
  return local_14;
}

// ===== ImGuiTabBarSection::ImGuiTabBarSection @ 000bfaec =====
/* ImGuiTabBarSection::ImGuiTabBarSection() */

void __thiscall ImGuiTabBarSection::ImGuiTabBarSection(ImGuiTabBarSection *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}

// ===== ImVector<ImGuiTabItem>::reserve @ 000bfb08 =====
/* ImVector<ImGuiTabItem>::reserve(int) */

void __thiscall ImVector<ImGuiTabItem>::reserve(ImVector<ImGuiTabItem> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x2c);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x2c);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTabItem>::_grow_capacity @ 000bfbb0 =====
/* ImVector<ImGuiTabItem>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiTabItem>::_grow_capacity(ImVector<ImGuiTabItem> *this,int param_1)

{
  int local_20;
  int local_1c;
  
  if (*(int *)(this + 4) == 0) {
    local_1c = 8;
  }
  else {
    local_1c = *(int *)(this + 4) + *(int *)(this + 4) / 2;
  }
  local_20 = param_1;
  if (param_1 < local_1c) {
    local_20 = local_1c;
  }
  return local_20;
}

// ===== ImVector<ImGuiShrinkWidthItem>::reserve @ 000bfc3c =====
/* ImVector<ImGuiShrinkWidthItem>::reserve(int) */

void __thiscall
ImVector<ImGuiShrinkWidthItem>::reserve(ImVector<ImGuiShrinkWidthItem> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0xc);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0xc);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiShrinkWidthItem>::_grow_capacity @ 000bfce4 =====
/* ImVector<ImGuiShrinkWidthItem>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiShrinkWidthItem>::_grow_capacity(ImVector<ImGuiShrinkWidthItem> *this,int param_1)

{
  int local_20;
  int local_1c;
  
  if (*(int *)(this + 4) == 0) {
    local_1c = 8;
  }
  else {
    local_1c = *(int *)(this + 4) + *(int *)(this + 4) / 2;
  }
  local_20 = param_1;
  if (param_1 < local_1c) {
    local_20 = local_1c;
  }
  return local_20;
}

// ===== ImGuiTabItem::ImGuiTabItem @ 000bfd70 =====
/* ImGuiTabItem::ImGuiTabItem() */

void __thiscall ImGuiTabItem::ImGuiTabItem(ImGuiTabItem *this)

{
  _memset(this,0,0x2c);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 8) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xbf800000;
  *(undefined4 *)(this + 0x20) = 0xffffffff;
  *(undefined2 *)(this + 0x26) = 0xffff;
  *(undefined2 *)(this + 0x24) = 0xffff;
  return;
}

// ===== GetMinimumStepAtDecimalPrecision @ 000bfdc8 =====
/* GetMinimumStepAtDecimalPrecision(int) */

undefined4 GetMinimumStepAtDecimalPrecision(int param_1)

{
  undefined4 local_1c;
  undefined4 local_14;
  
  if (param_1 < 0) {
    local_14 = 0x800000;
  }
  else {
    if (param_1 < 10) {
      local_1c = *(undefined4 *)
                  (&GetMinimumStepAtDecimalPrecision(int)::min_steps + (long)param_1 * 4);
    }
    else {
      local_1c = ImPow(0x41200000,(float)-param_1);
    }
    local_14 = local_1c;
  }
  return local_14;
}

// ===== ImPow @ 000bfe58 =====
/* ImPow(float, float) */

void ImPow(undefined4 param_1,undefined4 param_2)

{
  _powf(param_1,param_2);
  return;
}

// ===== ImGui::ScaleRatioFromValueT<int,int,float> @ 000bfe74 =====
/* float ImGui::ScaleRatioFromValueT<int, int, float>(int, int, int, int, bool, float, float) */

float ImGui::ScaleRatioFromValueT<int,int,float>
                (float param_1,float param_2,undefined4 param_3,int param_4,int param_5,int param_6,
                byte param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float local_7c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  float local_44;
  float local_40;
  float local_3c;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  float local_14;
  
  if (param_5 == param_6) {
    local_14 = 0.0;
  }
  else {
    local_24 = param_6;
    local_20 = param_5;
    local_1c = param_4;
    local_18 = param_3;
    if (param_5 < param_6) {
      local_54 = ImClamp<int>(param_4,param_5,param_6);
    }
    else {
      local_54 = ImClamp<int>(param_4,param_6,param_5);
    }
    if ((param_7 & 1) == 0) {
      local_14 = (float)(local_54 - local_20) / (float)(local_24 - local_20);
    }
    else {
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<int>(&local_20,&local_24);
      }
      fVar2 = ImAbs((float)local_20);
      if (param_1 <= fVar2) {
        local_5c = (float)local_20;
      }
      else {
        local_58 = param_1;
        if ((float)local_20 < 0.0) {
          local_58 = -param_1;
        }
        local_5c = local_58;
      }
      local_3c = local_5c;
      fVar2 = ImAbs((float)local_24);
      if (param_1 <= fVar2) {
        local_64 = (float)local_24;
      }
      else {
        local_60 = param_1;
        if ((float)local_24 < 0.0) {
          local_60 = -param_1;
        }
        local_64 = local_60;
      }
      local_40 = local_64;
      if (((float)local_20 != 0.0) || (0.0 <= (float)local_24)) {
        if (((float)local_24 == 0.0) && ((float)local_20 < 0.0)) {
          local_40 = -param_1;
        }
      }
      else {
        local_3c = -param_1;
      }
      if (local_3c < (float)local_54) {
        if ((float)local_54 < local_40) {
          if (0.0 <= (float)(local_20 * local_24)) {
            if (((float)local_20 < 0.0) || ((float)local_24 < 0.0)) {
              fVar2 = (float)ImLog(-(float)local_54 / -local_40);
              fVar3 = (float)ImLog(-local_3c / -local_40);
              local_44 = 1.0 - fVar2 / fVar3;
            }
            else {
              local_44 = (float)ImLog((float)local_54 / local_3c);
              fVar2 = (float)ImLog(local_40 / local_3c);
              local_44 = local_44 / fVar2;
            }
          }
          else {
            local_44 = -(float)local_20 / ((float)local_24 - (float)local_20);
            if ((float)local_1c != 0.0) {
              if (0.0 <= (float)local_1c) {
                fVar2 = (float)ImLog((float)local_54 / param_1);
                fVar3 = (float)ImLog(local_40 / param_1);
                local_44 = local_44 + param_2 + (1.0 - (local_44 + param_2)) * (fVar2 / fVar3);
              }
              else {
                fVar2 = (float)ImLog(-(float)local_54 / param_1);
                fVar3 = (float)ImLog(-local_3c / param_1);
                local_44 = (1.0 - fVar2 / fVar3) * (local_44 - param_2);
              }
            }
          }
        }
        else {
          local_44 = 1.0;
        }
      }
      else {
        local_44 = 0.0;
      }
      if (bVar1) {
        local_7c = 1.0 - local_44;
      }
      else {
        local_7c = local_44;
      }
      local_14 = local_7c;
    }
  }
  return local_14;
}

// ===== ImGui::ScaleValueFromRatioT<int,int,float> @ 000c0364 =====
/* int ImGui::ScaleValueFromRatioT<int, int, float>(int, float, int, int, bool, float, float) */

int ImGui::ScaleValueFromRatioT<int,int,float>
              (float param_1,float param_2,float param_3,int param_4,int param_5,int param_6,
              byte param_7)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  byte local_25;
  int local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  local_14 = param_5;
  if (((0.0 < param_1) && (param_5 != param_6)) && (local_14 = param_6, param_1 < 1.0)) {
    local_34 = 0;
    local_30 = param_3;
    local_2c = param_2;
    local_25 = param_7;
    local_24 = param_6;
    local_20 = param_5;
    local_1c = param_1;
    local_18 = param_4;
    if ((param_7 & 1) == 0) {
      if (param_4 == 8 || param_4 == 9) {
        local_34 = ImLerp<int>(param_1,param_5,param_6);
      }
      else if (param_1 < 1.0) {
        fVar3 = -0.5;
        if (param_5 <= param_6) {
          fVar3 = 0.5;
        }
        local_34 = param_5 + (int)((float)(param_6 - param_5) * param_1 + fVar3);
      }
    }
    else {
      fVar3 = ImAbs((float)param_5);
      if (local_2c <= fVar3) {
        local_60 = (float)local_20;
      }
      else {
        if (0.0 <= (float)local_20) {
          local_5c = local_2c;
        }
        else {
          local_5c = -local_2c;
        }
        local_60 = local_5c;
      }
      local_38 = local_60;
      fVar3 = ImAbs((float)local_24);
      if (local_2c <= fVar3) {
        local_68 = (float)local_24;
      }
      else {
        if (0.0 <= (float)local_24) {
          local_64 = local_2c;
        }
        else {
          local_64 = -local_2c;
        }
        local_68 = local_64;
      }
      local_3c = local_68;
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<float>(&local_38,&local_3c);
      }
      fVar3 = local_38;
      if (((float)local_24 == 0.0) && ((float)local_20 < 0.0)) {
        local_3c = -local_2c;
      }
      if (bVar1) {
        local_6c = 1.0 - local_1c;
      }
      else {
        local_6c = local_1c;
      }
      if (0.0 <= (float)(local_20 * local_24)) {
        if (((float)local_20 < 0.0) || ((float)local_24 < 0.0)) {
          fVar3 = -local_3c;
          fVar4 = (float)ImPow(-local_38 / -local_3c,1.0 - local_6c);
          fVar3 = -(fVar3 * fVar4);
        }
        else {
          fVar4 = (float)ImPow(local_3c / local_38,local_6c);
          fVar3 = fVar3 * fVar4;
        }
        local_34 = (int)fVar3;
      }
      else {
        iVar2 = ImMin<int>(local_20,local_24);
        fVar4 = ImAbs((float)local_24 - (float)local_20);
        fVar3 = local_2c;
        fVar4 = -(float)iVar2 / fVar4;
        fVar5 = fVar4 + local_30;
        if ((local_6c < fVar4 - local_30) || (fVar5 < local_6c)) {
          if (fVar4 <= local_6c) {
            fVar4 = (float)ImPow(local_3c / local_2c,(local_6c - fVar5) / (1.0 - fVar5));
            fVar3 = fVar3 * fVar4;
          }
          else {
            fVar4 = (float)ImPow(-local_38 / local_2c,1.0 - local_6c / (fVar4 - local_30));
            fVar3 = -(fVar3 * fVar4);
          }
          local_34 = (int)fVar3;
        }
        else {
          local_34 = 0;
        }
      }
    }
    local_14 = local_34;
  }
  return local_14;
}

// ===== ImGui::RoundScalarWithFormatT<int> @ 000c0860 =====
/* int ImGui::RoundScalarWithFormatT<int>(char const*, int, int) */

int ImGui::RoundScalarWithFormatT<int>(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a0;
  int local_7c;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = ImParseFormatFindStart(param_1);
  local_7c = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,(char *)&segment_command_00000020);
    local_a0 = local_78;
    ImFormatString(local_a0,0x40,acStack_38);
    for (; *local_a0 == ' '; local_a0 = local_a0 + 1) {
    }
    dVar2 = _atof(local_a0);
    local_7c = (int)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_7c;
}

// ===== ImAbs @ 000c09e4 =====
/* ImAbs(float) */

float ImAbs(float param_1)

{
  return ABS(param_1);
}

// ===== ImLog @ 000c09fc =====
/* ImLog(float) */

void ImLog(undefined4 param_1)

{
  _logf(param_1);
  return;
}

// ===== ImSwap<float> @ 000c0a10 =====
/* void ImSwap<float>(float&, float&) */

void ImSwap<float>(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImLerp<int> @ 000c0a4c =====
/* int ImLerp<int>(int, int, float) */

int ImLerp<int>(float param_1,int param_2,int param_3)

{
  return (int)((float)param_2 + param_1 * (float)(param_3 - param_2));
}

// ===== ImGui::ScaleRatioFromValueT<unsigned_int,int,float> @ 000c0a88 =====
/* float ImGui::ScaleRatioFromValueT<unsigned int, int, float>(int, unsigned int, unsigned int,
   unsigned int, bool, float, float) */

float ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                (float param_1,float param_2,undefined4 param_3,uint param_4,uint param_5,
                uint param_6,byte param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_7c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  float local_44;
  float local_40;
  float local_3c;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  float local_14;
  
  if (param_5 == param_6) {
    local_14 = 0.0;
  }
  else {
    local_24 = param_6;
    local_20 = param_5;
    local_1c = param_4;
    local_18 = param_3;
    if (param_5 < param_6) {
      local_54 = ImClamp<unsigned_int>(param_4,param_5,param_6);
    }
    else {
      local_54 = ImClamp<unsigned_int>(param_4,param_6,param_5);
    }
    if ((param_7 & 1) == 0) {
      local_14 = (float)(int)(local_54 - local_20) / (float)(int)(local_24 - local_20);
    }
    else {
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<unsigned_int>(&local_20,&local_24);
      }
      fVar2 = (float)NEON_ucvtf(local_20);
      fVar2 = ImAbs(fVar2);
      if (param_1 <= fVar2) {
        local_5c = (float)NEON_ucvtf(local_20);
      }
      else {
        fVar2 = (float)NEON_ucvtf(local_20);
        local_58 = param_1;
        if (fVar2 < 0.0) {
          local_58 = -param_1;
        }
        local_5c = local_58;
      }
      local_3c = local_5c;
      fVar2 = (float)NEON_ucvtf(local_24);
      fVar2 = ImAbs(fVar2);
      if (param_1 <= fVar2) {
        local_64 = (float)NEON_ucvtf(local_24);
      }
      else {
        fVar2 = (float)NEON_ucvtf(local_24);
        local_60 = param_1;
        if (fVar2 < 0.0) {
          local_60 = -param_1;
        }
        local_64 = local_60;
      }
      local_40 = local_64;
      fVar2 = (float)NEON_ucvtf(local_20);
      if ((fVar2 != 0.0) || (fVar2 = (float)NEON_ucvtf(local_24), 0.0 <= fVar2)) {
        fVar2 = (float)NEON_ucvtf(local_24);
        if ((fVar2 == 0.0) && (fVar2 = (float)NEON_ucvtf(local_20), fVar2 < 0.0)) {
          local_40 = -param_1;
        }
      }
      else {
        local_3c = -param_1;
      }
      fVar2 = (float)NEON_ucvtf(local_54);
      if (local_3c < fVar2) {
        fVar2 = (float)NEON_ucvtf(local_54);
        if (fVar2 < local_40) {
          if (0.0 <= (float)(local_20 * local_24)) {
            fVar2 = (float)NEON_ucvtf(local_20);
            if ((fVar2 < 0.0) || (fVar2 = (float)NEON_ucvtf(local_24), fVar2 < 0.0)) {
              fVar2 = (float)NEON_ucvtf(local_54);
              fVar2 = (float)ImLog(-fVar2 / -local_40);
              fVar3 = (float)ImLog(-local_3c / -local_40);
              local_44 = 1.0 - fVar2 / fVar3;
            }
            else {
              fVar2 = (float)NEON_ucvtf(local_54);
              local_44 = (float)ImLog(fVar2 / local_3c);
              fVar2 = (float)ImLog(local_40 / local_3c);
              local_44 = local_44 / fVar2;
            }
          }
          else {
            fVar2 = (float)NEON_ucvtf(local_20);
            fVar3 = (float)NEON_ucvtf(local_24);
            fVar4 = (float)NEON_ucvtf(local_20);
            local_44 = -fVar2 / (fVar3 - fVar4);
            fVar2 = (float)NEON_ucvtf(local_1c);
            if (fVar2 != 0.0) {
              fVar2 = (float)NEON_ucvtf(local_1c);
              if (0.0 <= fVar2) {
                fVar2 = (float)NEON_ucvtf(local_54);
                fVar2 = (float)ImLog(fVar2 / param_1);
                fVar3 = (float)ImLog(local_40 / param_1);
                local_44 = local_44 + param_2 + (1.0 - (local_44 + param_2)) * (fVar2 / fVar3);
              }
              else {
                fVar2 = (float)NEON_ucvtf(local_54);
                fVar2 = (float)ImLog(-fVar2 / param_1);
                fVar3 = (float)ImLog(-local_3c / param_1);
                local_44 = (1.0 - fVar2 / fVar3) * (local_44 - param_2);
              }
            }
          }
        }
        else {
          local_44 = 1.0;
        }
      }
      else {
        local_44 = 0.0;
      }
      if (bVar1) {
        local_7c = 1.0 - local_44;
      }
      else {
        local_7c = local_44;
      }
      local_14 = local_7c;
    }
  }
  return local_14;
}

// ===== ImGui::ScaleValueFromRatioT<unsigned_int,int,float> @ 000c0f78 =====
/* unsigned int ImGui::ScaleValueFromRatioT<unsigned int, int, float>(int, float, unsigned int,
   unsigned int, bool, float, float) */

uint ImGui::ScaleValueFromRatioT<unsigned_int,int,float>
               (float param_1,float param_2,float param_3,int param_4,uint param_5,uint param_6,
               byte param_7)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_3c;
  float local_38;
  uint local_34;
  float local_30;
  float local_2c;
  byte local_25;
  uint local_24;
  uint local_20;
  float local_1c;
  int local_18;
  uint local_14;
  
  local_14 = param_5;
  if (((0.0 < param_1) && (param_5 != param_6)) && (local_14 = param_6, param_1 < 1.0)) {
    local_34 = 0;
    local_30 = param_3;
    local_2c = param_2;
    local_25 = param_7;
    local_24 = param_6;
    local_20 = param_5;
    local_1c = param_1;
    local_18 = param_4;
    if ((param_7 & 1) == 0) {
      if (param_4 == 8 || param_4 == 9) {
        local_34 = ImLerp<unsigned_int>(param_1,param_5,param_6);
      }
      else if (param_1 < 1.0) {
        fVar3 = -0.5;
        if (param_5 <= param_6) {
          fVar3 = 0.5;
        }
        local_34 = param_5 + (int)((float)(int)(param_6 - param_5) * param_1 + fVar3);
      }
    }
    else {
      fVar3 = (float)NEON_ucvtf(param_5);
      fVar3 = ImAbs(fVar3);
      if (local_2c <= fVar3) {
        local_60 = (float)NEON_ucvtf(local_20);
      }
      else {
        fVar3 = (float)NEON_ucvtf(local_20);
        if (0.0 <= fVar3) {
          local_5c = local_2c;
        }
        else {
          local_5c = -local_2c;
        }
        local_60 = local_5c;
      }
      local_38 = local_60;
      fVar3 = (float)NEON_ucvtf(local_24);
      fVar3 = ImAbs(fVar3);
      if (local_2c <= fVar3) {
        local_68 = (float)NEON_ucvtf(local_24);
      }
      else {
        fVar3 = (float)NEON_ucvtf(local_24);
        if (0.0 <= fVar3) {
          local_64 = local_2c;
        }
        else {
          local_64 = -local_2c;
        }
        local_68 = local_64;
      }
      local_3c = local_68;
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<float>(&local_38,&local_3c);
      }
      fVar3 = local_38;
      fVar4 = (float)NEON_ucvtf(local_24);
      if ((fVar4 == 0.0) && (fVar4 = (float)NEON_ucvtf(local_20), fVar4 < 0.0)) {
        local_3c = -local_2c;
      }
      if (bVar1) {
        local_6c = 1.0 - local_1c;
      }
      else {
        local_6c = local_1c;
      }
      if (0.0 <= (float)(local_20 * local_24)) {
        fVar4 = (float)NEON_ucvtf(local_20);
        if ((fVar4 < 0.0) || (fVar4 = (float)NEON_ucvtf(local_24), fVar4 < 0.0)) {
          fVar3 = -local_3c;
          fVar4 = (float)ImPow(-local_38 / -local_3c,1.0 - local_6c);
          fVar3 = -(fVar3 * fVar4);
        }
        else {
          fVar4 = (float)ImPow(local_3c / local_38,local_6c);
          fVar3 = fVar3 * fVar4;
        }
        local_34 = (uint)fVar3;
      }
      else {
        uVar2 = ImMin<unsigned_int>(local_20,local_24);
        fVar3 = (float)NEON_ucvtf(local_24);
        fVar4 = (float)NEON_ucvtf(local_20);
        fVar4 = ImAbs(fVar3 - fVar4);
        fVar3 = local_2c;
        fVar4 = -(float)uVar2 / fVar4;
        fVar5 = fVar4 + local_30;
        if ((local_6c < fVar4 - local_30) || (fVar5 < local_6c)) {
          if (fVar4 <= local_6c) {
            fVar4 = (float)ImPow(local_3c / local_2c,(local_6c - fVar5) / (1.0 - fVar5));
            fVar3 = fVar3 * fVar4;
          }
          else {
            fVar4 = (float)ImPow(-local_38 / local_2c,1.0 - local_6c / (fVar4 - local_30));
            fVar3 = -(fVar3 * fVar4);
          }
          local_34 = (uint)fVar3;
        }
        else {
          local_34 = 0;
        }
      }
    }
    local_14 = local_34;
  }
  return local_14;
}

// ===== ImGui::RoundScalarWithFormatT<unsigned_int> @ 000c1474 =====
/* unsigned int ImGui::RoundScalarWithFormatT<unsigned int>(char const*, int, unsigned int) */

int ImGui::RoundScalarWithFormatT<unsigned_int>(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a0;
  int local_7c;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = ImParseFormatFindStart(param_1);
  local_7c = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,(char *)&segment_command_00000020);
    local_a0 = local_78;
    ImFormatString(local_a0,0x40,acStack_38);
    for (; *local_a0 == ' '; local_a0 = local_a0 + 1) {
    }
    dVar2 = _atof(local_a0);
    local_7c = (int)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_7c;
}

// ===== ImClamp<unsigned_int> @ 000c15f8 =====
/* unsigned int ImClamp<unsigned int>(unsigned int, unsigned int, unsigned int) */

uint ImClamp<unsigned_int>(uint param_1,uint param_2,uint param_3)

{
  uint local_14;
  uint local_10;
  
  local_10 = param_2;
  if (param_2 <= param_1) {
    local_14 = param_1;
    if (param_3 < param_1) {
      local_14 = param_3;
    }
    local_10 = local_14;
  }
  return local_10;
}

// ===== ImSwap<unsigned_int> @ 000c166c =====
/* void ImSwap<unsigned int>(unsigned int&, unsigned int&) */

void ImSwap<unsigned_int>(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImMin<unsigned_int> @ 000c16a8 =====
/* unsigned int ImMin<unsigned int>(unsigned int, unsigned int) */

uint ImMin<unsigned_int>(uint param_1,uint param_2)

{
  uint local_c;
  
  local_c = param_2;
  if (param_1 < param_2) {
    local_c = param_1;
  }
  return local_c;
}

// ===== ImLerp<unsigned_int> @ 000c16ec =====
/* unsigned int ImLerp<unsigned int>(unsigned int, unsigned int, float) */

int ImLerp<unsigned_int>(float param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = (float)NEON_ucvtf(param_2);
  return (int)(fVar1 + param_1 * (float)(uint)(param_3 - param_2));
}

// ===== ImGui::ScaleRatioFromValueT<long_long,long_long,double> @ 000c1728 =====
/* float ImGui::ScaleRatioFromValueT<long long, long long, double>(int, long long, long long, long
   long, bool, float, float) */

float ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                (float param_1,undefined4 param_2,long param_3,long param_4,long param_5,
                byte param_6)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  float in_s1;
  float local_c4;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  long local_78;
  float local_64;
  double local_60;
  double local_58;
  long local_30;
  long local_28;
  long local_20;
  undefined4 local_18;
  float local_14;
  
  if (param_4 == param_5) {
    local_14 = 0.0;
  }
  else {
    local_30 = param_5;
    local_28 = param_4;
    local_20 = param_3;
    local_18 = param_2;
    if (param_4 < param_5) {
      local_78 = ImClamp<long_long>(param_3,param_4,param_5);
    }
    else {
      local_78 = ImClamp<long_long>(param_3,param_5,param_4);
    }
    if ((param_6 & 1) == 0) {
      local_14 = (float)((double)(local_78 - local_28) / (double)(local_30 - local_28));
    }
    else {
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<long_long>(&local_28,&local_30);
      }
      auVar4 = ImAbs((double)local_28);
      if ((double)param_1 <= auVar4._0_8_) {
        local_88 = (double)local_28;
      }
      else {
        local_7c = param_1;
        if ((float)local_28 < 0.0) {
          local_7c = -param_1;
        }
        local_88 = (double)local_7c;
      }
      local_58 = local_88;
      auVar4 = ImAbs((double)local_30);
      if ((double)param_1 <= auVar4._0_8_) {
        local_98 = (double)local_30;
      }
      else {
        local_8c = param_1;
        if ((float)local_30 < 0.0) {
          local_8c = -param_1;
        }
        local_98 = (double)local_8c;
      }
      local_60 = local_98;
      if (((float)local_28 != 0.0) || (0.0 <= (float)local_30)) {
        if (((float)local_30 == 0.0) && ((float)local_28 < 0.0)) {
          local_60 = (double)-param_1;
        }
      }
      else {
        local_58 = (double)-param_1;
      }
      if (local_58 < (double)local_78) {
        if ((double)local_78 < local_60) {
          if (0.0 <= (float)(local_28 * local_30)) {
            if (((float)local_28 < 0.0) || ((float)local_30 < 0.0)) {
              dVar2 = (double)ImLog(-(double)local_78 / -local_60);
              dVar3 = (double)ImLog(-local_58 / -local_60);
              local_64 = 1.0 - (float)(dVar2 / dVar3);
            }
            else {
              dVar2 = (double)ImLog((double)local_78 / local_58);
              dVar3 = (double)ImLog(local_60 / local_58);
              local_64 = (float)(dVar2 / dVar3);
            }
          }
          else {
            local_64 = -(float)local_28 / ((float)local_30 - (float)local_28);
            if ((float)local_20 != 0.0) {
              if (0.0 <= (float)local_20) {
                dVar2 = (double)ImLog((double)local_78 / (double)param_1);
                dVar3 = (double)ImLog(local_60 / (double)param_1);
                local_64 = local_64 + in_s1 + (1.0 - (local_64 + in_s1)) * (float)(dVar2 / dVar3);
              }
              else {
                dVar2 = (double)ImLog(-(double)local_78 / (double)param_1);
                dVar3 = (double)ImLog(-local_58 / (double)param_1);
                local_64 = (1.0 - (float)(dVar2 / dVar3)) * (local_64 - in_s1);
              }
            }
          }
        }
        else {
          local_64 = 1.0;
        }
      }
      else {
        local_64 = 0.0;
      }
      if (bVar1) {
        local_c4 = 1.0 - local_64;
      }
      else {
        local_c4 = local_64;
      }
      local_14 = local_c4;
    }
  }
  return local_14;
}

// ===== ImGui::ScaleValueFromRatioT<long_long,long_long,double> @ 000c1c88 =====
/* long long ImGui::ScaleValueFromRatioT<long long, long long, double>(int, float, long long, long
   long, bool, float, float) */

long ImGui::ScaleValueFromRatioT<long_long,long_long,double>
               (float param_1,float param_2,float param_3,int param_4,long param_5,long param_6,
               byte param_7)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  float local_9c;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  double local_58;
  double local_50;
  long local_48;
  float local_3c;
  float local_38;
  byte local_31;
  long local_30;
  long local_28;
  float local_20;
  int local_1c;
  long local_18;
  
  local_18 = param_5;
  if (((0.0 < param_1) && (param_5 != param_6)) && (local_18 = param_6, param_1 < 1.0)) {
    local_48 = 0;
    local_3c = param_3;
    local_38 = param_2;
    local_31 = param_7;
    local_30 = param_6;
    local_28 = param_5;
    local_20 = param_1;
    local_1c = param_4;
    if ((param_7 & 1) == 0) {
      if (param_4 == 8 || param_4 == 9) {
        local_48 = ImLerp<long_long>(param_1,param_5,param_6);
      }
      else if (param_1 < 1.0) {
        fVar3 = -0.5;
        if (param_5 <= param_6) {
          fVar3 = 0.5;
        }
        local_48 = param_5 + (long)((float)(param_6 - param_5) * param_1 + fVar3);
      }
    }
    else {
      auVar7 = ImAbs((double)param_5);
      if ((double)local_38 <= auVar7._0_8_) {
        local_88 = (double)local_28;
      }
      else {
        if (0.0 <= (float)local_28) {
          local_7c = local_38;
        }
        else {
          local_7c = -local_38;
        }
        local_88 = (double)local_7c;
      }
      local_50 = local_88;
      auVar7 = ImAbs((double)local_30);
      if ((double)local_38 <= auVar7._0_8_) {
        local_98 = (double)local_30;
      }
      else {
        if (0.0 <= (float)local_30) {
          local_8c = local_38;
        }
        else {
          local_8c = -local_38;
        }
        local_98 = (double)local_8c;
      }
      local_58 = local_98;
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<double>(&local_50,&local_58);
      }
      dVar5 = local_50;
      if (((float)local_30 == 0.0) && ((float)local_28 < 0.0)) {
        local_58 = (double)-local_38;
      }
      if (bVar1) {
        local_9c = 1.0 - local_20;
      }
      else {
        local_9c = local_20;
      }
      if (0.0 <= (float)(local_28 * local_30)) {
        if (((float)local_28 < 0.0) || ((float)local_30 < 0.0)) {
          dVar5 = -local_58;
          dVar6 = (double)ImPow(-local_50 / -local_58,(double)(1.0 - local_9c));
          dVar5 = -(dVar5 * dVar6);
        }
        else {
          dVar6 = (double)ImPow(local_58 / local_50,(double)local_9c);
          dVar5 = dVar5 * dVar6;
        }
        local_48 = (long)dVar5;
      }
      else {
        lVar2 = ImMin<long_long>(local_28,local_30);
        fVar3 = ImAbs((float)local_30 - (float)local_28);
        fVar3 = -(float)lVar2 / fVar3;
        fVar4 = fVar3 + local_3c;
        if ((local_9c < fVar3 - local_3c) || (fVar4 < local_9c)) {
          if (fVar3 <= local_9c) {
            dVar6 = (double)local_38;
            dVar5 = (double)ImPow(local_58 / (double)local_38,
                                  (double)((local_9c - fVar4) / (1.0 - fVar4)));
            dVar6 = dVar6 * dVar5;
          }
          else {
            dVar5 = (double)local_38;
            dVar6 = (double)ImPow(-local_50 / (double)local_38,
                                  (double)(1.0 - local_9c / (fVar3 - local_3c)));
            dVar6 = -(dVar5 * dVar6);
          }
          local_48 = (long)dVar6;
        }
        else {
          local_48 = 0;
        }
      }
    }
    local_18 = local_48;
  }
  return local_18;
}

// ===== ImGui::RoundScalarWithFormatT<long_long> @ 000c21d8 =====
/* long long ImGui::RoundScalarWithFormatT<long long>(char const*, int, long long) */

long ImGui::RoundScalarWithFormatT<long_long>(char *param_1,int param_2,long param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a8;
  long local_80;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = ImParseFormatFindStart(param_1);
  local_80 = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,(char *)&segment_command_00000020);
    local_a8 = local_78;
    ImFormatString(local_a8,0x40,acStack_38);
    for (; *local_a8 == ' '; local_a8 = local_a8 + 1) {
    }
    dVar2 = _atof(local_a8);
    local_80 = (long)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_80;
}

// ===== ImClamp<long_long> @ 000c235c =====
/* long long ImClamp<long long>(long long, long long, long long) */

long ImClamp<long_long>(long param_1,long param_2,long param_3)

{
  long local_28;
  long local_20;
  
  local_20 = param_2;
  if (param_2 <= param_1) {
    local_28 = param_1;
    if (param_3 < param_1) {
      local_28 = param_3;
    }
    local_20 = local_28;
  }
  return local_20;
}

// ===== ImSwap<long_long> @ 000c23d0 =====
/* void ImSwap<long long>(long long&, long long&) */

void ImSwap<long_long>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImAbs @ 000c240c =====
/* ImAbs(double) */

undefined1  [16] ImAbs(double param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = ABS(param_1);
  return auVar1;
}

// ===== ImLog @ 000c2424 =====
/* ImLog(double) */

void ImLog(undefined8 param_1)

{
  _log(param_1);
  return;
}

// ===== ImSwap<double> @ 000c2438 =====
/* void ImSwap<double>(double&, double&) */

void ImSwap<double>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImMin<long_long> @ 000c2474 =====
/* long long ImMin<long long>(long long, long long) */

long ImMin<long_long>(long param_1,long param_2)

{
  long local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  return local_18;
}

// ===== ImPow @ 000c24b8 =====
/* ImPow(double, double) */

void ImPow(undefined8 param_1,undefined8 param_2)

{
  _pow(param_1,param_2);
  return;
}

// ===== ImLerp<long_long> @ 000c24d4 =====
/* long long ImLerp<long long>(long long, long long, float) */

long ImLerp<long_long>(float param_1,long param_2,long param_3)

{
  return (long)((float)param_2 + param_1 * (float)(param_3 - param_2));
}

// ===== ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double> @ 000c2514 =====
/* float ImGui::ScaleRatioFromValueT<unsigned long long, long long, double>(int, unsigned long long,
   unsigned long long, unsigned long long, bool, float, float) */

float ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                (float param_1,undefined4 param_2,ulong param_3,ulong param_4,ulong param_5,
                byte param_6)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  float in_s1;
  float local_c4;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  ulong local_78;
  float local_64;
  double local_60;
  double local_58;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  undefined4 local_18;
  float local_14;
  
  if (param_4 == param_5) {
    local_14 = 0.0;
  }
  else {
    local_30 = param_5;
    local_28 = param_4;
    local_20 = param_3;
    local_18 = param_2;
    if (param_4 < param_5) {
      local_78 = ImClamp<unsigned_long_long>(param_3,param_4,param_5);
    }
    else {
      local_78 = ImClamp<unsigned_long_long>(param_3,param_5,param_4);
    }
    if ((param_6 & 1) == 0) {
      local_14 = (float)((double)(long)(local_78 - local_28) / (double)(long)(local_30 - local_28));
    }
    else {
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<unsigned_long_long>(&local_28,&local_30);
      }
      dVar2 = (double)NEON_ucvtf(local_28);
      auVar4 = ImAbs(dVar2);
      if ((double)param_1 <= auVar4._0_8_) {
        local_88 = (double)NEON_ucvtf(local_28);
      }
      else {
        local_7c = param_1;
        if ((float)local_28 < 0.0) {
          local_7c = -param_1;
        }
        local_88 = (double)local_7c;
      }
      local_58 = local_88;
      dVar2 = (double)NEON_ucvtf(local_30);
      auVar4 = ImAbs(dVar2);
      if ((double)param_1 <= auVar4._0_8_) {
        local_98 = (double)NEON_ucvtf(local_30);
      }
      else {
        local_8c = param_1;
        if ((float)local_30 < 0.0) {
          local_8c = -param_1;
        }
        local_98 = (double)local_8c;
      }
      local_60 = local_98;
      if (((float)local_28 != 0.0) || (0.0 <= (float)local_30)) {
        if (((float)local_30 == 0.0) && ((float)local_28 < 0.0)) {
          local_60 = (double)-param_1;
        }
      }
      else {
        local_58 = (double)-param_1;
      }
      dVar2 = (double)NEON_ucvtf(local_78);
      if (local_58 < dVar2) {
        dVar2 = (double)NEON_ucvtf(local_78);
        if (dVar2 < local_60) {
          if (0.0 <= (float)(local_28 * local_30)) {
            if (((float)local_28 < 0.0) || ((float)local_30 < 0.0)) {
              dVar2 = (double)NEON_ucvtf(local_78);
              dVar2 = (double)ImLog(-dVar2 / -local_60);
              dVar3 = (double)ImLog(-local_58 / -local_60);
              local_64 = 1.0 - (float)(dVar2 / dVar3);
            }
            else {
              dVar2 = (double)NEON_ucvtf(local_78);
              dVar2 = (double)ImLog(dVar2 / local_58);
              dVar3 = (double)ImLog(local_60 / local_58);
              local_64 = (float)(dVar2 / dVar3);
            }
          }
          else {
            local_64 = -(float)local_28 / ((float)local_30 - (float)local_28);
            if ((float)local_20 != 0.0) {
              if (0.0 <= (float)local_20) {
                dVar2 = (double)NEON_ucvtf(local_78);
                dVar2 = (double)ImLog(dVar2 / (double)param_1);
                dVar3 = (double)ImLog(local_60 / (double)param_1);
                local_64 = local_64 + in_s1 + (1.0 - (local_64 + in_s1)) * (float)(dVar2 / dVar3);
              }
              else {
                dVar2 = (double)NEON_ucvtf(local_78);
                dVar2 = (double)ImLog(-dVar2 / (double)param_1);
                dVar3 = (double)ImLog(-local_58 / (double)param_1);
                local_64 = (1.0 - (float)(dVar2 / dVar3)) * (local_64 - in_s1);
              }
            }
          }
        }
        else {
          local_64 = 1.0;
        }
      }
      else {
        local_64 = 0.0;
      }
      if (bVar1) {
        local_c4 = 1.0 - local_64;
      }
      else {
        local_c4 = local_64;
      }
      local_14 = local_c4;
    }
  }
  return local_14;
}

// ===== ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double> @ 000c2a74 =====
/* unsigned long long ImGui::ScaleValueFromRatioT<unsigned long long, long long, double>(int, float,
   unsigned long long, unsigned long long, bool, float, float) */

ulong ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double>
                (float param_1,float param_2,float param_3,int param_4,ulong param_5,ulong param_6,
                byte param_7)

{
  bool bVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  float local_9c;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  double local_58;
  double local_50;
  ulong local_48;
  float local_3c;
  float local_38;
  byte local_31;
  ulong local_30;
  ulong local_28;
  float local_20;
  int local_1c;
  ulong local_18;
  
  local_18 = param_5;
  if (((0.0 < param_1) && (param_5 != param_6)) && (local_18 = param_6, param_1 < 1.0)) {
    local_48 = 0;
    local_3c = param_3;
    local_38 = param_2;
    local_31 = param_7;
    local_30 = param_6;
    local_28 = param_5;
    local_20 = param_1;
    local_1c = param_4;
    if ((param_7 & 1) == 0) {
      if (param_4 == 8 || param_4 == 9) {
        local_48 = ImLerp<unsigned_long_long>(param_1,param_5,param_6);
      }
      else if (param_1 < 1.0) {
        fVar3 = -0.5;
        if (param_5 <= param_6) {
          fVar3 = 0.5;
        }
        local_48 = param_5 + (long)((float)(long)(param_6 - param_5) * param_1 + fVar3);
      }
    }
    else {
      dVar5 = (double)NEON_ucvtf(param_5);
      auVar7 = ImAbs(dVar5);
      if ((double)local_38 <= auVar7._0_8_) {
        local_88 = (double)NEON_ucvtf(local_28);
      }
      else {
        if (0.0 <= (float)local_28) {
          local_7c = local_38;
        }
        else {
          local_7c = -local_38;
        }
        local_88 = (double)local_7c;
      }
      local_50 = local_88;
      dVar5 = (double)NEON_ucvtf(local_30);
      auVar7 = ImAbs(dVar5);
      if ((double)local_38 <= auVar7._0_8_) {
        local_98 = (double)NEON_ucvtf(local_30);
      }
      else {
        if (0.0 <= (float)local_30) {
          local_8c = local_38;
        }
        else {
          local_8c = -local_38;
        }
        local_98 = (double)local_8c;
      }
      local_58 = local_98;
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<double>(&local_50,&local_58);
      }
      dVar5 = local_50;
      if (((float)local_30 == 0.0) && ((float)local_28 < 0.0)) {
        local_58 = (double)-local_38;
      }
      if (bVar1) {
        local_9c = 1.0 - local_20;
      }
      else {
        local_9c = local_20;
      }
      if (0.0 <= (float)(local_28 * local_30)) {
        if (((float)local_28 < 0.0) || ((float)local_30 < 0.0)) {
          dVar5 = -local_58;
          dVar6 = (double)ImPow(-local_50 / -local_58,(double)(1.0 - local_9c));
          dVar5 = -(dVar5 * dVar6);
        }
        else {
          dVar6 = (double)ImPow(local_58 / local_50,(double)local_9c);
          dVar5 = dVar5 * dVar6;
        }
        local_48 = (ulong)dVar5;
      }
      else {
        uVar2 = ImMin<unsigned_long_long>(local_28,local_30);
        fVar3 = ImAbs((float)local_30 - (float)local_28);
        fVar3 = -(float)uVar2 / fVar3;
        fVar4 = fVar3 + local_3c;
        if ((local_9c < fVar3 - local_3c) || (fVar4 < local_9c)) {
          if (fVar3 <= local_9c) {
            dVar6 = (double)local_38;
            dVar5 = (double)ImPow(local_58 / (double)local_38,
                                  (double)((local_9c - fVar4) / (1.0 - fVar4)));
            dVar6 = dVar6 * dVar5;
          }
          else {
            dVar5 = (double)local_38;
            dVar6 = (double)ImPow(-local_50 / (double)local_38,
                                  (double)(1.0 - local_9c / (fVar3 - local_3c)));
            dVar6 = -(dVar5 * dVar6);
          }
          local_48 = (ulong)dVar6;
        }
        else {
          local_48 = 0;
        }
      }
    }
    local_18 = local_48;
  }
  return local_18;
}

// ===== ImGui::RoundScalarWithFormatT<unsigned_long_long> @ 000c2fc4 =====
/* unsigned long long ImGui::RoundScalarWithFormatT<unsigned long long>(char const*, int, unsigned
   long long) */

long ImGui::RoundScalarWithFormatT<unsigned_long_long>(char *param_1,int param_2,long param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a8;
  long local_80;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = ImParseFormatFindStart(param_1);
  local_80 = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,(char *)&segment_command_00000020);
    local_a8 = local_78;
    ImFormatString(local_a8,0x40,acStack_38);
    for (; *local_a8 == ' '; local_a8 = local_a8 + 1) {
    }
    dVar2 = _atof(local_a8);
    local_80 = (long)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_80;
}

// ===== ImClamp<unsigned_long_long> @ 000c3148 =====
/* unsigned long long ImClamp<unsigned long long>(unsigned long long, unsigned long long, unsigned
   long long) */

ulong ImClamp<unsigned_long_long>(ulong param_1,ulong param_2,ulong param_3)

{
  ulong local_28;
  ulong local_20;
  
  local_20 = param_2;
  if (param_2 <= param_1) {
    local_28 = param_1;
    if (param_3 < param_1) {
      local_28 = param_3;
    }
    local_20 = local_28;
  }
  return local_20;
}

// ===== ImSwap<unsigned_long_long> @ 000c31bc =====
/* void ImSwap<unsigned long long>(unsigned long long&, unsigned long long&) */

void ImSwap<unsigned_long_long>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}

// ===== ImMin<unsigned_long_long> @ 000c31f8 =====
/* unsigned long long ImMin<unsigned long long>(unsigned long long, unsigned long long) */

ulong ImMin<unsigned_long_long>(ulong param_1,ulong param_2)

{
  ulong local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  return local_18;
}

// ===== ImLerp<unsigned_long_long> @ 000c323c =====
/* unsigned long long ImLerp<unsigned long long>(unsigned long long, unsigned long long, float) */

long ImLerp<unsigned_long_long>(float param_1,ulong param_2,long param_3)

{
  return (long)((float)param_2 + param_1 * (float)(param_3 - param_2));
}

// ===== ImGui::ScaleRatioFromValueT<float,float,float> @ 000c327c =====
/* float ImGui::ScaleRatioFromValueT<float, float, float>(int, float, float, float, bool, float,
   float) */

float ImGui::ScaleRatioFromValueT<float,float,float>
                (float param_1,float param_2,float param_3,float param_4,float param_5,
                undefined4 param_6,byte param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float local_7c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_44;
  float local_40;
  float local_3c;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  
  if (param_2 == param_3) {
    local_14 = 0.0;
  }
  else {
    local_24 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    local_18 = param_6;
    if (param_3 <= param_2) {
      local_54 = ImClamp<float>(param_1,param_3,param_2);
    }
    else {
      local_54 = ImClamp<float>(param_1,param_2,param_3);
    }
    if ((param_7 & 1) == 0) {
      local_14 = (local_54 - local_20) / (local_24 - local_20);
    }
    else {
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<float>(&local_20,&local_24);
      }
      fVar2 = ImAbs(local_20);
      if (param_4 <= fVar2) {
        local_5c = local_20;
      }
      else {
        local_58 = param_4;
        if (local_20 < 0.0) {
          local_58 = -param_4;
        }
        local_5c = local_58;
      }
      local_3c = local_5c;
      fVar2 = ImAbs(local_24);
      if (param_4 <= fVar2) {
        local_64 = local_24;
      }
      else {
        local_60 = param_4;
        if (local_24 < 0.0) {
          local_60 = -param_4;
        }
        local_64 = local_60;
      }
      local_40 = local_64;
      if ((local_20 != 0.0) || (0.0 <= local_24)) {
        if ((local_24 == 0.0) && (local_20 < 0.0)) {
          local_40 = -param_4;
        }
      }
      else {
        local_3c = -param_4;
      }
      if (local_3c < local_54) {
        if (local_54 < local_40) {
          if (0.0 <= local_20 * local_24) {
            if ((local_20 < 0.0) || (local_24 < 0.0)) {
              fVar2 = (float)ImLog(-local_54 / -local_40);
              fVar3 = (float)ImLog(-local_3c / -local_40);
              local_44 = 1.0 - fVar2 / fVar3;
            }
            else {
              local_44 = (float)ImLog(local_54 / local_3c);
              fVar2 = (float)ImLog(local_40 / local_3c);
              local_44 = local_44 / fVar2;
            }
          }
          else {
            local_44 = -local_20 / (local_24 - local_20);
            if (local_1c != 0.0) {
              if (0.0 <= local_1c) {
                fVar2 = (float)ImLog(local_54 / param_4);
                fVar3 = (float)ImLog(local_40 / param_4);
                local_44 = local_44 + param_5 + (1.0 - (local_44 + param_5)) * (fVar2 / fVar3);
              }
              else {
                fVar2 = (float)ImLog(-local_54 / param_4);
                fVar3 = (float)ImLog(-local_3c / param_4);
                local_44 = (1.0 - fVar2 / fVar3) * (local_44 - param_5);
              }
            }
          }
        }
        else {
          local_44 = 1.0;
        }
      }
      else {
        local_44 = 0.0;
      }
      if (bVar1) {
        local_7c = 1.0 - local_44;
      }
      else {
        local_7c = local_44;
      }
      local_14 = local_7c;
    }
  }
  return local_14;
}

// ===== ImGui::ScaleValueFromRatioT<float,float,float> @ 000c3704 =====
/* float ImGui::ScaleValueFromRatioT<float, float, float>(int, float, float, float, bool, float,
   float) */

float ImGui::ScaleValueFromRatioT<float,float,float>
                (float param_1,float param_2,float param_3,float param_4,float param_5,int param_6,
                byte param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  byte local_25;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  local_14 = param_2;
  if (((0.0 < param_1) && (param_2 != param_3)) && (local_14 = param_3, param_1 < 1.0)) {
    local_34 = 0.0;
    local_30 = param_5;
    local_2c = param_4;
    local_25 = param_7;
    local_24 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    local_18 = param_6;
    if ((param_7 & 1) == 0) {
      if (param_6 == 8 || param_6 == 9) {
        local_34 = ImLerp<float>(param_2,param_3,param_1);
      }
      else if (param_1 < 1.0) {
        fVar2 = -0.5;
        if (param_2 <= param_3) {
          fVar2 = 0.5;
        }
        local_34 = param_2 + (param_3 - param_2) * param_1 + fVar2;
      }
    }
    else {
      fVar2 = ImAbs(param_2);
      if (local_2c <= fVar2) {
        local_60 = local_20;
      }
      else {
        if (0.0 <= local_20) {
          local_5c = local_2c;
        }
        else {
          local_5c = -local_2c;
        }
        local_60 = local_5c;
      }
      local_38 = local_60;
      fVar2 = ImAbs(local_24);
      if (local_2c <= fVar2) {
        local_68 = local_24;
      }
      else {
        if (0.0 <= local_24) {
          local_64 = local_2c;
        }
        else {
          local_64 = -local_2c;
        }
        local_68 = local_64;
      }
      local_3c = local_68;
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<float>(&local_38,&local_3c);
      }
      fVar2 = local_38;
      if ((local_24 == 0.0) && (local_20 < 0.0)) {
        local_3c = -local_2c;
      }
      if (bVar1) {
        local_6c = 1.0 - local_1c;
      }
      else {
        local_6c = local_1c;
      }
      if (0.0 <= local_20 * local_24) {
        if ((local_20 < 0.0) || (local_24 < 0.0)) {
          fVar2 = -local_3c;
          fVar3 = (float)ImPow(-local_38 / -local_3c,1.0 - local_6c);
          local_34 = -(fVar2 * fVar3);
        }
        else {
          local_34 = (float)ImPow(local_3c / local_38,local_6c);
          local_34 = fVar2 * local_34;
        }
      }
      else {
        fVar3 = ImMin<float>(local_20,local_24);
        fVar4 = ImAbs(local_24 - local_20);
        fVar2 = local_2c;
        fVar4 = -fVar3 / fVar4;
        fVar3 = fVar4 + local_30;
        if ((local_6c < fVar4 - local_30) || (fVar3 < local_6c)) {
          if (fVar4 <= local_6c) {
            local_34 = (float)ImPow(local_3c / local_2c,(local_6c - fVar3) / (1.0 - fVar3));
            local_34 = fVar2 * local_34;
          }
          else {
            fVar3 = (float)ImPow(-local_38 / local_2c,1.0 - local_6c / (fVar4 - local_30));
            local_34 = -(fVar2 * fVar3);
          }
        }
        else {
          local_34 = 0.0;
        }
      }
    }
    local_14 = local_34;
  }
  return local_14;
}

// ===== ImGui::RoundScalarWithFormatT<float> @ 000c3bb8 =====
/* float ImGui::RoundScalarWithFormatT<float>(char const*, int, float) */

float ImGui::RoundScalarWithFormatT<float>(float param_1,char *param_2,int param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a0;
  float local_7c;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_3 != 8 && param_3 != 9) {
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = ImParseFormatFindStart(param_2);
  local_7c = param_1;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,(char *)&segment_command_00000020);
    local_a0 = local_78;
    ImFormatString(local_a0,0x40,acStack_38);
    for (; *local_a0 == ' '; local_a0 = local_a0 + 1) {
    }
    dVar2 = _atof(local_a0);
    local_7c = (float)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_7c;
}

// ===== ImGui::ScaleRatioFromValueT<double,double,double> @ 000c3d40 =====
/* float ImGui::ScaleRatioFromValueT<double, double, double>(int, double, double, double, bool,
   float, float) */

float ImGui::ScaleRatioFromValueT<double,double,double>
                (double param_1,double param_2,double param_3,float param_4,undefined4 param_5,
                byte param_6)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  float in_s4;
  float local_c4;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  double local_78;
  float local_64;
  double local_60;
  double local_58;
  double local_30;
  double local_28;
  double local_20;
  undefined4 local_18;
  float local_14;
  
  if (param_2 == param_3) {
    local_14 = 0.0;
  }
  else {
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_18 = param_5;
    if (param_3 <= param_2) {
      auVar4 = ImClamp<double>(param_1,param_3,param_2);
      local_78 = auVar4._0_8_;
    }
    else {
      auVar4 = ImClamp<double>(param_1,param_2,param_3);
      local_78 = auVar4._0_8_;
    }
    if ((param_6 & 1) == 0) {
      local_14 = (float)((local_78 - local_28) / (local_30 - local_28));
    }
    else {
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<double>(&local_28,&local_30);
      }
      auVar4 = ImAbs(local_28);
      if ((double)param_4 <= auVar4._0_8_) {
        local_88 = local_28;
      }
      else {
        local_7c = param_4;
        if (local_28 < 0.0) {
          local_7c = -param_4;
        }
        local_88 = (double)local_7c;
      }
      local_58 = local_88;
      auVar4 = ImAbs(local_30);
      if ((double)param_4 <= auVar4._0_8_) {
        local_98 = local_30;
      }
      else {
        local_8c = param_4;
        if (local_30 < 0.0) {
          local_8c = -param_4;
        }
        local_98 = (double)local_8c;
      }
      local_60 = local_98;
      if ((local_28 != 0.0) || (0.0 <= local_30)) {
        if ((local_30 == 0.0) && (local_28 < 0.0)) {
          local_60 = (double)-param_4;
        }
      }
      else {
        local_58 = (double)-param_4;
      }
      if (local_58 < local_78) {
        if (local_78 < local_60) {
          if (0.0 <= local_28 * local_30) {
            if ((local_28 < 0.0) || (local_30 < 0.0)) {
              dVar2 = (double)ImLog(-local_78 / -local_60);
              dVar3 = (double)ImLog(-local_58 / -local_60);
              local_64 = 1.0 - (float)(dVar2 / dVar3);
            }
            else {
              dVar2 = (double)ImLog(local_78 / local_58);
              dVar3 = (double)ImLog(local_60 / local_58);
              local_64 = (float)(dVar2 / dVar3);
            }
          }
          else {
            local_64 = -(float)local_28 / ((float)local_30 - (float)local_28);
            if (local_20 != 0.0) {
              if (0.0 <= local_20) {
                dVar2 = (double)ImLog(local_78 / (double)param_4);
                dVar3 = (double)ImLog(local_60 / (double)param_4);
                local_64 = local_64 + in_s4 + (1.0 - (local_64 + in_s4)) * (float)(dVar2 / dVar3);
              }
              else {
                dVar2 = (double)ImLog(-local_78 / (double)param_4);
                dVar3 = (double)ImLog(-local_58 / (double)param_4);
                local_64 = (1.0 - (float)(dVar2 / dVar3)) * (local_64 - in_s4);
              }
            }
          }
        }
        else {
          local_64 = 1.0;
        }
      }
      else {
        local_64 = 0.0;
      }
      if (bVar1) {
        local_c4 = 1.0 - local_64;
      }
      else {
        local_c4 = local_64;
      }
      local_14 = local_c4;
    }
  }
  return local_14;
}

// ===== ImGui::ScaleValueFromRatioT<double,double,double> @ 000c4210 =====
/* double ImGui::ScaleValueFromRatioT<double, double, double>(int, float, double, double, bool,
   float, float) */

undefined1  [16]
ImGui::ScaleValueFromRatioT<double,double,double>
          (float param_1,double param_2,double param_3,float param_4,float param_5,int param_6,
          byte param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  float local_9c;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  double local_58;
  double local_50;
  double local_48;
  float local_3c;
  float local_38;
  byte local_31;
  double local_30;
  double local_28;
  float local_20;
  int local_1c;
  double local_18;
  
  local_18 = param_2;
  if (((0.0 < param_1) && (param_2 != param_3)) && (local_18 = param_3, param_1 < 1.0)) {
    local_48 = 0.0;
    local_3c = param_5;
    local_38 = param_4;
    local_31 = param_7;
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    local_1c = param_6;
    if ((param_7 & 1) == 0) {
      if (param_6 == 8 || param_6 == 9) {
        auVar6 = ImLerp<double>(param_2,param_3,param_1);
        local_48 = auVar6._0_8_;
      }
      else if (param_1 < 1.0) {
        dVar4 = -0.5;
        if (param_2 <= param_3) {
          dVar4 = 0.5;
        }
        local_48 = param_2 + (param_3 - param_2) * (double)param_1 + dVar4;
      }
    }
    else {
      auVar6 = ImAbs(param_2);
      if ((double)local_38 <= auVar6._0_8_) {
        local_88 = local_28;
      }
      else {
        if (0.0 <= local_28) {
          local_7c = local_38;
        }
        else {
          local_7c = -local_38;
        }
        local_88 = (double)local_7c;
      }
      local_50 = local_88;
      auVar6 = ImAbs(local_30);
      if ((double)local_38 <= auVar6._0_8_) {
        local_98 = local_30;
      }
      else {
        if (0.0 <= local_30) {
          local_8c = local_38;
        }
        else {
          local_8c = -local_38;
        }
        local_98 = (double)local_8c;
      }
      local_58 = local_98;
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<double>(&local_50,&local_58);
      }
      dVar4 = local_50;
      if ((local_30 == 0.0) && (local_28 < 0.0)) {
        local_58 = (double)-local_38;
      }
      if (bVar1) {
        local_9c = 1.0 - local_20;
      }
      else {
        local_9c = local_20;
      }
      if (0.0 <= local_28 * local_30) {
        if ((local_28 < 0.0) || (local_30 < 0.0)) {
          dVar4 = -local_58;
          dVar5 = (double)ImPow(-local_50 / -local_58,(double)(1.0 - local_9c));
          local_48 = -(dVar4 * dVar5);
        }
        else {
          local_48 = (double)ImPow(local_58 / local_50,(double)local_9c);
          local_48 = dVar4 * local_48;
        }
      }
      else {
        auVar6 = ImMin<double>(local_28,local_30);
        fVar2 = ImAbs((float)local_30 - (float)local_28);
        fVar2 = -(float)auVar6._0_8_ / fVar2;
        fVar3 = fVar2 + local_3c;
        if ((local_9c < fVar2 - local_3c) || (fVar3 < local_9c)) {
          if (fVar2 <= local_9c) {
            dVar4 = (double)local_38;
            local_48 = (double)ImPow(local_58 / (double)local_38,
                                     (double)((local_9c - fVar3) / (1.0 - fVar3)));
            local_48 = dVar4 * local_48;
          }
          else {
            dVar4 = (double)local_38;
            dVar5 = (double)ImPow(-local_50 / (double)local_38,
                                  (double)(1.0 - local_9c / (fVar2 - local_3c)));
            local_48 = -(dVar4 * dVar5);
          }
        }
        else {
          local_48 = 0.0;
        }
      }
    }
    local_18 = local_48;
  }
  auVar6._8_8_ = 0;
  auVar6._0_8_ = local_18;
  return auVar6;
}

// ===== ImGui::RoundScalarWithFormatT<double> @ 000c4704 =====
/* double ImGui::RoundScalarWithFormatT<double>(char const*, int, double) */

undefined1  [16] ImGui::RoundScalarWithFormatT<double>(double param_1,char *param_2,int param_3)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  char *local_a8;
  double local_80;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_3 != 8 && param_3 != 9) {
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar2 = ImParseFormatFindStart(param_2);
  local_80 = param_1;
  if ((*pcVar2 == '%') && (pcVar2[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar2,acStack_38,(char *)&segment_command_00000020);
    local_a8 = local_78;
    ImFormatString(local_a8,0x40,acStack_38);
    for (; *local_a8 == ' '; local_a8 = local_a8 + 1) {
    }
    local_80 = _atof(local_a8);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_80;
  return auVar1;
}

// ===== ImClamp<double> @ 000c4884 =====
/* double ImClamp<double>(double, double, double) */

undefined1  [16] ImClamp<double>(double param_1,double param_2,double param_3)

{
  undefined1 auVar1 [16];
  double local_28;
  double local_20;
  
  local_20 = param_2;
  if (param_2 <= param_1) {
    local_28 = param_1;
    if (param_3 < param_1) {
      local_28 = param_3;
    }
    local_20 = local_28;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_20;
  return auVar1;
}

// ===== ImMin<double> @ 000c48f8 =====
/* double ImMin<double>(double, double) */

undefined1  [16] ImMin<double>(double param_1,double param_2)

{
  undefined1 auVar1 [16];
  double local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = local_18;
  return auVar1;
}

// ===== ImLerp<double> @ 000c493c =====
/* double ImLerp<double>(double, double, float) */

undefined1  [16] ImLerp<double>(double param_1,double param_2,float param_3)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_1 + (double)param_3 * (param_2 - param_1);
  return auVar1;
}

// ===== ImVector<ImGuiNavTreeNodeData>::reserve @ 000c4970 =====
/* ImVector<ImGuiNavTreeNodeData>::reserve(int) */

void __thiscall
ImVector<ImGuiNavTreeNodeData>::reserve(ImVector<ImGuiNavTreeNodeData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x18);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x18);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiNavTreeNodeData>::_grow_capacity @ 000c4a18 =====
/* ImVector<ImGuiNavTreeNodeData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiNavTreeNodeData>::_grow_capacity(ImVector<ImGuiNavTreeNodeData> *this,int param_1)

{
  int local_20;
  int local_1c;
  
  if (*(int *)(this + 4) == 0) {
    local_1c = 8;
  }
  else {
    local_1c = *(int *)(this + 4) + *(int *)(this + 4) / 2;
  }
  local_20 = param_1;
  if (param_1 < local_1c) {
    local_20 = local_1c;
  }
  return local_20;
}

// ===== ImVector<ImGuiTabItem>::ImVector @ 000c4aa4 =====
/* ImVector<ImGuiTabItem>::ImVector() */

void __thiscall ImVector<ImGuiTabItem>::ImVector(ImVector<ImGuiTabItem> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}

// ===== ImPool<ImGuiTabBar>::Add @ 000c4ac4 =====
/* ImPool<ImGuiTabBar>::Add() */

void __thiscall ImPool<ImGuiTabBar>::Add(ImPool<ImGuiTabBar> *this)

{
  int iVar1;
  undefined4 *puVar2;
  ImGuiTabBar *this_00;
  
  iVar1 = (int)this;
  if (*(int *)(this + 0x20) == *(int *)this) {
    ImVector<ImGuiTabBar>::resize(iVar1);
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  else {
    puVar2 = (undefined4 *)ImVector<ImGuiTabBar>::operator[](iVar1);
    *(undefined4 *)(this + 0x20) = *puVar2;
  }
  ImVector<ImGuiTabBar>::operator[](iVar1);
  this_00 = operator_new();
  ImGuiTabBar::ImGuiTabBar(this_00);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  ImVector<ImGuiTabBar>::operator[](iVar1);
  return;
}

// ===== ImVector<ImGuiTabBar>::resize @ 000c4bac =====
/* ImVector<ImGuiTabBar>::resize(int) */

void __thiscall ImVector<ImGuiTabBar>::resize(ImVector<ImGuiTabBar> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTabBar>::_grow_capacity((int)this);
    ImVector<ImGuiTabBar>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiTabBar>::reserve @ 000c4c10 =====
/* ImVector<ImGuiTabBar>::reserve(int) */

void __thiscall ImVector<ImGuiTabBar>::reserve(ImVector<ImGuiTabBar> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0xa0);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0xa0);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiTabBar>::_grow_capacity @ 000c4cb8 =====
/* ImVector<ImGuiTabBar>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiTabBar>::_grow_capacity(ImVector<ImGuiTabBar> *this,int param_1)

{
  int local_20;
  int local_1c;
  
  if (*(int *)(this + 4) == 0) {
    local_1c = 8;
  }
  else {
    local_1c = *(int *)(this + 4) + *(int *)(this + 4) / 2;
  }
  local_20 = param_1;
  if (param_1 < local_1c) {
    local_20 = local_1c;
  }
  return local_20;
}

// ===== ImVector<ImGuiPtrOrIndex>::reserve @ 000c4d44 =====
/* ImVector<ImGuiPtrOrIndex>::reserve(int) */

void __thiscall ImVector<ImGuiPtrOrIndex>::reserve(ImVector<ImGuiPtrOrIndex> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 4);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 4);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== ImVector<ImGuiPtrOrIndex>::_grow_capacity @ 000c4de4 =====
/* ImVector<ImGuiPtrOrIndex>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiPtrOrIndex>::_grow_capacity(ImVector<ImGuiPtrOrIndex> *this,int param_1)

{
  int local_20;
  int local_1c;
  
  if (*(int *)(this + 4) == 0) {
    local_1c = 8;
  }
  else {
    local_1c = *(int *)(this + 4) + *(int *)(this + 4) / 2;
  }
  local_20 = param_1;
  if (param_1 < local_1c) {
    local_20 = local_1c;
  }
  return local_20;
}

