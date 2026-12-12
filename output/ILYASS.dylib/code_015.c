// ===== ImGui::TabItemEx @ 000baf9c =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::TabItemEx(ImGuiTabBar*, char const*, bool*, int, ImGuiWindow*) */

byte ImGui::TabItemEx(ImGuiTabBar *param_1,char *param_2,bool *param_3,int param_4,
                     ImGuiWindow *param_5)

{
  ImGuiTextBuffer *this;
  ImVec2 *pIVar1;
  bool bVar2;
  short sVar3;
  byte bVar4;
  char *pcVar5;
  ImGuiTabBar *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined3 uVar9;
  undefined3 uVar10;
  undefined2 uVar11;
  uint uVar12;
  size_t sVar13;
  ulong uVar14;
  float fVar15;
  bool *in_stack_fffffffffffffd58;
  uint local_294;
  uint local_284;
  int local_278;
  int local_274;
  bool local_1a6;
  byte local_1a5;
  uint local_1a4;
  byte local_19d;
  uint local_19c;
  ImDrawList *local_198;
  ImVec2 local_190;
  ImVec2 local_188;
  byte local_17f;
  bool local_17e;
  bool local_17d;
  uint local_17c;
  ImVec2 local_178;
  undefined8 local_170;
  ImVec2 IStack_164;
  ImVec2 IStack_15c;
  byte local_151;
  ImVec2 local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  ImVec2 local_138;
  ImVec2 IStack_12c;
  undefined4 local_124;
  float fStack_120;
  ImVec2 IStack_11c;
  undefined4 local_114;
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
  ImVec2 local_e8;
  ImGuiTabItem aIStack_e0 [47];
  byte local_b1;
  ImGuiTabItem *local_b0;
  ImRect aIStack_a4 [16];
  uint local_94;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  ImGuiWindow *local_50;
  uint local_44;
  bool *local_40;
  char *local_38;
  ImGuiTabBar *local_30;
  byte local_21;
  
  local_58 = _GImGui;
  uVar7 = uStack_78;
  uVar8 = local_70;
  local_50 = param_5;
  local_44 = param_4;
  local_40 = param_3;
  local_38 = param_2;
  local_30 = param_1;
  if (((byte)param_1[0x73] & 1) != 0) {
    local_80 = *(undefined8 *)(_GImGui + 0x4978);
    uStack_78._5_3_ = (undefined3)((ulong)*(undefined8 *)(_GImGui + 0x4980) >> 0x28);
    uStack_68 = *(undefined8 *)(_GImGui + 0x4990);
    local_70._5_3_ = (undefined3)((ulong)*(undefined8 *)(_GImGui + 0x4988) >> 0x28);
    uVar9 = uStack_78._5_3_;
    uStack_78 = *(undefined8 *)(_GImGui + 0x4980);
    uVar10 = local_70._5_3_;
    local_70 = *(undefined8 *)(_GImGui + 0x4988);
    uVar7 = uStack_78;
    uStack_78._5_3_ = uVar9;
    uVar8 = local_70;
    local_70._5_3_ = uVar10;
    TabBarLayout(param_1);
    uVar8 = local_70;
    uVar7 = uStack_78;
    *(undefined8 *)(local_58 + 0x4980) = uVar7;
    *(undefined8 *)(local_58 + 0x4978) = local_80;
    *(ulong *)(local_58 + 0x498d) = CONCAT83(uStack_68,local_70._5_3_);
    *(ulong *)(local_58 + 0x4985) = CONCAT83(uVar8,uStack_78._5_3_);
  }
  local_70 = uVar8;
  uStack_78 = uVar7;
  uVar10 = local_70._5_3_;
  uVar9 = uStack_78._5_3_;
  local_88 = *(long *)(local_58 + 0x4008);
  if ((*(byte *)(local_88 + 0xc3) & 1) == 0) {
    local_90 = &DAT_000038f0 + local_58;
    uVar7 = uStack_78;
    uStack_78._5_3_ = uVar9;
    uVar8 = local_70;
    local_70._5_3_ = uVar10;
    local_94 = TabBarCalcTabID(local_30,local_38,local_50);
    uVar10 = local_70._5_3_;
    uVar9 = uStack_78._5_3_;
    uStack_78._5_3_ = uVar9;
    local_70._5_3_ = uVar10;
    if ((local_40 == (bool *)0x0) || ((*local_40 & 1U) != 0)) {
      if (local_40 != (bool *)0x0 && (local_44 & 0x200000) != 0) {
        uVar7 = uStack_78;
        uVar8 = local_70;
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x2184,
                      "!p_open || !(flags & ImGuiTabItemFlags_Button)");
      }
      if ((local_44 & 0xc0) == 0xc0) {
        uVar7 = uStack_78;
        uVar8 = local_70;
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x2185,
                      "(flags & (ImGuiTabItemFlags_Leading | ImGuiTabItemFlags_Trailing)) != (ImGuiTabItemFlags_Leading | ImGuiTabItemFlags_Trailing)"
                     );
      }
      if ((local_44 >> 0x14 & 1) == 0) {
        if (local_40 == (bool *)0x0) {
          local_44 = local_44 | 0x100000;
        }
      }
      else {
        local_40 = (bool *)0x0;
      }
      uVar7 = uStack_78;
      uVar8 = local_70;
      local_b0 = (ImGuiTabItem *)TabBarFindTabByID(local_30,local_94);
      pIVar6 = local_30;
      uVar8 = local_70;
      uVar7 = uStack_78;
      local_b1 = 0;
      bVar2 = local_b0 == (ImGuiTabItem *)0x0;
      if (bVar2) {
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        ImGuiTabItem::ImGuiTabItem(aIStack_e0);
        uVar8 = local_70;
        uVar7 = uStack_78;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        ImVector<ImGuiTabItem>::push_back((ImGuiTabItem *)pIVar6);
        uVar8 = local_70;
        uVar7 = uStack_78;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        local_b0 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::back();
        uVar8 = local_70;
        uVar7 = uStack_78;
        *(uint *)local_b0 = local_94;
        *(ImGuiTabItem *)(local_30 + 0x75) = (ImGuiTabItem)0x1;
      }
      local_70 = uVar8;
      uStack_78 = uVar7;
      uVar10 = local_70._5_3_;
      uVar9 = uStack_78._5_3_;
      local_b1 = bVar2;
      uVar7 = uStack_78;
      uStack_78._5_3_ = uVar9;
      uVar8 = local_70;
      local_70._5_3_ = uVar10;
      uVar11 = ImVector<ImGuiTabItem>::index_from_ptr((ImGuiTabItem *)local_30);
      uVar8 = local_70;
      uVar7 = uStack_78;
      *(undefined2 *)(local_30 + 0x78) = uVar11;
      uVar9 = uStack_78._5_3_;
      uStack_78 = uVar7;
      uVar10 = local_70._5_3_;
      local_70 = uVar8;
      uVar7 = uStack_78;
      uStack_78._5_3_ = uVar9;
      uVar8 = local_70;
      local_70._5_3_ = uVar10;
      local_e8.field0_0x0 =
           (float)TabItemCalcSize(local_38,local_40 != (bool *)0x0 || (local_44 & 1) != 0);
      uVar8 = local_70;
      uVar7 = uStack_78;
      *(uint *)(local_b0 + 0x1c) = 0xbf800000;
      if ((*(uint *)(local_58 + 0x4978) & 1) != 0) {
        local_e8.field0_0x0 = *(float *)(local_58 + 0x4980);
        *(float *)(local_b0 + 0x1c) = local_e8.field0_0x0;
      }
      if ((local_b1 & 1) != 0) {
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        fVar15 = ImMax<float>(1.0,local_e8.field0_0x0);
        uVar8 = local_70;
        uVar7 = uStack_78;
        *(float *)(local_b0 + 0x14) = fVar15;
      }
      local_70 = uVar8;
      uStack_78 = uVar7;
      uVar10 = local_70._5_3_;
      uVar9 = uStack_78._5_3_;
      *(float *)(local_b0 + 0x18) = local_e8.field0_0x0;
      sVar3 = *(short *)(local_30 + 0x76);
      *(short *)(local_30 + 0x76) = sVar3 + 1;
      *(short *)(local_b0 + 0x24) = sVar3;
      local_e9 = *(int *)(local_30 + 0x28) + 1 < *(int *)(&DAT_00003f60 + local_58);
      local_ea = (*(uint *)(local_30 + 0x10) & 0x200000) != 0;
      local_eb = (int)(*(uint *)(local_b0 + 8) + 1) < *(int *)(&DAT_00003f60 + local_58);
      local_ec = false;
      if ((local_44 & 1) != 0) {
        local_ec = (*(uint *)(local_b0 + 4) & 1) == 0;
      }
      local_ed = (local_44 & 0x200000) != 0;
      *(uint *)(local_b0 + 8) = *(uint *)(&DAT_00003f60 + local_58);
      *(uint *)(local_b0 + 4) = local_44;
      uStack_78._5_3_ = uVar9;
      local_70._5_3_ = uVar10;
      if (local_50 == (ImGuiWindow *)0x0) {
        uVar7 = uStack_78;
        uVar8 = local_70;
        uVar12 = ImGuiTextBuffer::size();
        pcVar5 = local_38;
        uVar8 = local_70;
        uVar7 = uStack_78;
        *(uint *)(local_b0 + 0x20) = uVar12;
        this = (ImGuiTextBuffer *)(local_30 + 0x90);
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        sVar13 = _strlen(local_38);
        uVar8 = local_70;
        uVar7 = uStack_78;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        ImGuiTextBuffer::append(this,pcVar5,pcVar5 + sVar13 + 1);
        uVar8 = local_70;
        uVar7 = uStack_78;
        uVar9 = uStack_78._5_3_;
        uVar10 = local_70._5_3_;
      }
      else {
        uVar7 = uStack_78;
        uVar8 = local_70;
        if (local_50 != (ImGuiWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("TabItemEx","imgui_widgets.cpp",0x21ae,"docked_window == __null");
        }
      }
      local_70._5_3_ = uVar10;
      uStack_78._5_3_ = uVar9;
      local_70 = uVar8;
      uStack_78 = uVar7;
      uVar10 = local_70._5_3_;
      uVar9 = uStack_78._5_3_;
      uVar7 = uStack_78;
      uVar8 = local_70;
      if ((local_ed & 1) == 0) {
        if (((((local_eb & 1) != 0) && ((*(uint *)(local_30 + 0x10) >> 1 & 1) != 0)) &&
            (*(int *)(local_30 + 0x1c) == 0)) &&
           (((local_e9 & 1) == 0 || (*(int *)(local_30 + 0x18) == 0)))) {
          uStack_78._5_3_ = uVar9;
          local_70._5_3_ = uVar10;
          TabBarQueueFocus(local_30,local_b0);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uVar10 = local_70._5_3_;
        }
        local_70._5_3_ = uVar10;
        uStack_78._5_3_ = uVar9;
        local_70 = uVar8;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        uVar9 = uStack_78._5_3_;
        uVar7 = uStack_78;
        uVar8 = local_70;
        if (((local_44 >> 1 & 1) != 0) && (*(uint *)(local_30 + 0x18) != local_94)) {
          uStack_78._5_3_ = uVar9;
          local_70._5_3_ = uVar10;
          TabBarQueueFocus(local_30,local_b0);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uVar10 = local_70._5_3_;
        }
      }
      local_70._5_3_ = uVar10;
      uStack_78._5_3_ = uVar9;
      local_70 = uVar8;
      uStack_78 = uVar7;
      uVar10 = local_70._5_3_;
      uVar9 = uStack_78._5_3_;
      local_ee = *(uint *)(local_30 + 0x20) == local_94;
      if (local_ee) {
        local_30[0x74] = (ImGuiTabBar)0x1;
      }
      else if ((((*(int *)(local_30 + 0x18) == 0) && ((local_e9 & 1) != 0)) &&
               (*(int *)local_30 == 1)) && ((*(uint *)(local_30 + 0x10) >> 1 & 1) == 0)) {
        local_ee = true;
      }
      uStack_78._5_3_ = uVar9;
      local_70._5_3_ = uVar10;
      if (((local_eb & 1) == 0) || (((local_e9 & 1) != 0 && ((local_b1 & 1) == 0)))) {
        if (*(uint *)(local_30 + 0x18) == local_94) {
          *(undefined4 *)(local_b0 + 0xc) = *(undefined4 *)(&DAT_00003f60 + local_58);
        }
        local_108 = *(undefined8 *)(local_88 + 0x110);
        local_109 = (*(uint *)(local_b0 + 4) & 0xc0) == 0;
        local_e8.field0_0x0 = *(float *)(local_b0 + 0x14);
        if ((bool)local_109) {
          pIVar1 = (ImVec2 *)(local_30 + 0x2c);
          fVar15 = 0.0;
          uVar7 = uStack_78;
          uVar8 = local_70;
          ImVec2::ImVec2(&IStack_11c,
                         (float)(int)(*(float *)(local_b0 + 0x10) - *(float *)(local_30 + 0x4c)),0.0
                        );
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          local_114 = operator+(pIVar1,&IStack_11c);
          uVar8 = local_70;
          uVar7 = uStack_78;
          *(ulong *)(local_88 + 0x110) = CONCAT44(fVar15,local_114);
          fStack_110 = fVar15;
        }
        else {
          pIVar1 = (ImVec2 *)(local_30 + 0x2c);
          fVar15 = 0.0;
          uVar7 = uStack_78;
          uVar8 = local_70;
          ImVec2::ImVec2(&IStack_12c,*(float *)(local_b0 + 0x10),0.0);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          local_124 = operator+(pIVar1,&IStack_12c);
          uVar8 = local_70;
          uVar7 = uStack_78;
          *(ulong *)(local_88 + 0x110) = CONCAT44(fVar15,local_124);
          fStack_120 = fVar15;
        }
        local_70 = uVar8;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        uVar9 = uStack_78._5_3_;
        local_138 = *(ImVec2 *)(local_88 + 0x110);
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        local_150.field0_0x0 = (float)operator+(&local_138,&local_e8);
        uVar8 = local_70;
        uVar7 = uStack_78;
        local_150.field1_0x4 = fVar15;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        ImRect::ImRect((ImRect *)&local_148,&local_138,&local_150);
        uVar8 = local_70;
        uVar7 = uStack_78;
        local_151 = false;
        if ((local_109 & 1) != 0) {
          fVar15 = *(float *)(local_30 + 0x5c);
          local_151 = true;
          if (fVar15 <= local_148) {
            fVar15 = *(float *)(local_30 + 0x60);
            local_151 = fVar15 < local_140;
          }
        }
        local_178.field1_0x4 = fVar15;
        if ((bool)local_151 != false) {
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          fVar15 = ImMax<float>(local_148,*(float *)(local_30 + 0x5c));
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          ImVec2::ImVec2(&IStack_15c,fVar15,local_144 - 1.0);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          ImVec2::ImVec2(&IStack_164,*(float *)(local_30 + 0x60),local_13c);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          PushClipRect(&IStack_15c,&IStack_164,true);
          uVar8 = local_70;
          uVar7 = uStack_78;
          local_178.field1_0x4 = local_13c;
        }
        local_70 = uVar8;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        uVar9 = uStack_78._5_3_;
        local_170 = *(undefined8 *)(local_88 + 0x128);
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        local_178.field0_0x0 = (float)ImRect::GetSize();
        uVar8 = local_70;
        uVar7 = uStack_78;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        ItemSize(&local_178,*(float *)(local_90 + 0x40));
        uVar8 = local_70;
        uVar7 = uStack_78;
        *(undefined8 *)(local_88 + 0x128) = local_170;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        uVar14 = ItemAdd((ImRect *)&local_148,local_94,(ImRect *)0x0,0);
        uVar8 = local_70;
        uVar7 = uStack_78;
        uStack_78 = uVar7;
        local_70 = uVar8;
        if ((uVar14 & 1) == 0) {
          if ((local_151 & 1) != 0) {
            uVar9 = uStack_78._5_3_;
            uVar10 = local_70._5_3_;
            uVar7 = uStack_78;
            uStack_78._5_3_ = uVar9;
            uVar8 = local_70;
            local_70._5_3_ = uVar10;
            PopClipRect();
          }
          *(undefined8 *)(local_88 + 0x110) = local_108;
          local_21 = local_ee & 1;
        }
        else {
          uVar12 = 0x20;
          if ((local_ed & 1) == 0) {
            uVar12 = 0x10;
          }
          local_17c = uVar12 | 0x1000;
          if ((*(byte *)(local_58 + 0x4d20) & 1) != 0) {
            local_17c = uVar12 | 0x1200;
          }
          uVar9 = uStack_78._5_3_;
          uVar10 = local_70._5_3_;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          local_17f = ButtonBehavior((ImRect *)&local_148,local_94,&local_17d,&local_17e,local_17c);
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          uVar7 = uStack_78;
          uVar8 = local_70;
          if (((local_17f & 1) != 0) && ((local_ed & 1) == 0)) {
            uStack_78._5_3_ = uVar9;
            local_70._5_3_ = uVar10;
            TabBarQueueFocus(local_30,local_b0);
            uVar8 = local_70;
            uVar7 = uStack_78;
            uVar9 = uStack_78._5_3_;
            uVar10 = local_70._5_3_;
          }
          local_70._5_3_ = uVar10;
          uStack_78._5_3_ = uVar9;
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          uVar7 = uStack_78;
          uVar8 = local_70;
          if (((((local_17e & 1U) != 0) && ((local_eb & 1) == 0)) &&
              (uStack_78._5_3_ = uVar9, local_70._5_3_ = uVar10, uVar14 = IsMouseDragging(0,-1.0),
              uVar10 = local_70._5_3_, uVar9 = uStack_78._5_3_, uVar7 = uStack_78, uVar8 = local_70,
              (uVar14 & 1) != 0)) &&
             (((*(byte *)(local_58 + 0x4d20) & 1) == 0 && ((*(uint *)(local_30 + 0x10) & 1) != 0))))
          {
            uStack_78._5_3_ = uVar9;
            local_70._5_3_ = uVar10;
            if ((0.0 <= *(float *)(local_58 + 0xe8)) || (local_148 <= *(float *)(local_58 + 0xe48)))
            {
              if ((0.0 < *(float *)(local_58 + 0xe8)) && (local_140 < *(float *)(local_58 + 0xe48)))
              {
                local_190 = *(ImVec2 *)(local_58 + 0xe48);
                TabBarQueueReorderFromMousePos(local_30,local_b0,local_190);
                uVar8 = local_70;
                uVar7 = uStack_78;
                uVar9 = uStack_78._5_3_;
                uVar10 = local_70._5_3_;
              }
            }
            else {
              local_188 = *(ImVec2 *)(local_58 + 0xe48);
              TabBarQueueReorderFromMousePos(local_30,local_b0,local_188);
              uVar8 = local_70;
              uVar7 = uStack_78;
              uVar9 = uStack_78._5_3_;
              uVar10 = local_70._5_3_;
            }
          }
          local_70._5_3_ = uVar10;
          uStack_78._5_3_ = uVar9;
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          local_198 = *(ImDrawList **)(local_88 + 0x2a8);
          if (((local_17e & 1U) == 0) && ((local_17d & 1U) == 0)) {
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
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          local_19c = GetColorU32(local_274,1.0);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          TabItemBackground(local_198,(ImRect *)&local_148,local_44,local_19c);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          RenderNavHighlight((ImRect *)&local_148,local_94,1);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          local_70 = uVar8;
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          local_19d = IsItemHovered(0x20);
          uVar8 = local_70;
          uVar7 = uStack_78;
          uVar9 = uStack_78._5_3_;
          uVar10 = local_70._5_3_;
          if (((local_19d & 1) != 0) &&
             (((uStack_78 = uVar7, local_70 = uVar8, uVar7 = uStack_78, uStack_78._5_3_ = uVar9,
               uVar8 = local_70, local_70._5_3_ = uVar10, uVar14 = IsMouseClicked(1,false),
               uVar10 = local_70._5_3_, uVar9 = uStack_78._5_3_, (uVar14 & 1) != 0 ||
               (uVar7 = uStack_78, uStack_78._5_3_ = uVar9, uVar8 = local_70,
               local_70._5_3_ = uVar10, uVar14 = IsMouseReleased(1), uVar10 = local_70._5_3_,
               uVar9 = uStack_78._5_3_, uVar7 = uStack_78, uVar8 = local_70, (uVar14 & 1) != 0)) &&
              (local_70._5_3_ = uVar10, uStack_78._5_3_ = uVar9, uVar10 = local_70._5_3_,
              uVar9 = uStack_78._5_3_, uVar7 = uStack_78, uVar8 = local_70, (local_ed & 1) == 0))))
          {
            uStack_78._5_3_ = uVar9;
            local_70._5_3_ = uVar10;
            TabBarQueueFocus(local_30,local_b0);
            uVar8 = local_70;
            uVar7 = uStack_78;
            uVar9 = uStack_78._5_3_;
            uVar10 = local_70._5_3_;
          }
          local_70._5_3_ = uVar10;
          uStack_78._5_3_ = uVar9;
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          if ((*(uint *)(local_30 + 0x10) >> 3 & 1) != 0) {
            local_44 = local_44 | 4;
          }
          uStack_78._5_3_ = uVar9;
          local_70._5_3_ = uVar10;
          if (local_40 == (bool *)0x0) {
            local_284 = 0;
            uVar7 = uStack_78;
            uVar8 = local_70;
          }
          else {
            uVar7 = uStack_78;
            uVar8 = local_70;
            local_284 = GetIDWithSeed("#CLOSE",(char *)0x0,local_94);
            uVar8 = local_70;
            uVar7 = uStack_78;
          }
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          local_1a4 = local_284;
          if ((local_ec & 1) == 0) {
            local_294 = local_44;
          }
          else {
            local_294 = local_44 & 0xfffffffe;
          }
          uVar7 = uStack_78;
          uStack_78._5_3_ = uVar9;
          uVar8 = local_70;
          local_70._5_3_ = uVar10;
          TabItemLabelAndCloseButton
                    ((ImGui *)local_198,(ImDrawList *)&local_148,(ImRect *)(ulong)local_294,
                     (int)local_38,*(ImVec2 *)(local_30 + 0x80),(char *)(ulong)local_94,local_284,
                     local_ee & 1,SUB81(&local_1a5,0),&local_1a6,in_stack_fffffffffffffd58);
          uVar8 = local_70;
          uVar7 = uStack_78;
          if (((local_1a5 & 1) != 0) && (local_40 != (bool *)0x0)) {
            *local_40 = false;
            uVar9 = uStack_78._5_3_;
            uStack_78 = uVar7;
            uVar10 = local_70._5_3_;
            local_70 = uVar8;
            uVar7 = uStack_78;
            uStack_78._5_3_ = uVar9;
            uVar8 = local_70;
            local_70._5_3_ = uVar10;
            TabBarCloseTab(local_30,local_b0);
            uVar8 = local_70;
            uVar7 = uStack_78;
          }
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          uVar7 = uStack_78;
          uVar8 = local_70;
          if ((local_151 & 1) != 0) {
            uStack_78._5_3_ = uVar9;
            local_70._5_3_ = uVar10;
            PopClipRect();
            uVar8 = local_70;
            uVar7 = uStack_78;
            uVar9 = uStack_78._5_3_;
            uVar10 = local_70._5_3_;
          }
          local_70._5_3_ = uVar10;
          uStack_78._5_3_ = uVar9;
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          *(undefined8 *)(local_88 + 0x110) = local_108;
          uVar7 = uStack_78;
          uVar8 = local_70;
          if ((((local_1a6 & 1U) != 0) && (*(uint *)(ValidatePointer + local_58) == local_94)) &&
             (((local_17e & 1U) == 0 &&
              (((*(uint *)(local_30 + 0x10) >> 5 & 1) == 0 &&
               ((*(uint *)(local_b0 + 4) >> 4 & 1) == 0)))))) {
            uStack_78._5_3_ = uVar9;
            local_70._5_3_ = uVar10;
            FindRenderedTextEnd(local_38,(char *)0x0);
            uVar8 = local_70;
            uVar7 = uStack_78;
            uVar9 = uStack_78._5_3_;
            uStack_78 = uVar7;
            uVar10 = local_70._5_3_;
            local_70 = uVar8;
            uVar7 = uStack_78;
            uStack_78._5_3_ = uVar9;
            uVar8 = local_70;
            local_70._5_3_ = uVar10;
            SetItemTooltip("%.*s");
            uVar8 = local_70;
            uVar7 = uStack_78;
            uVar9 = uStack_78._5_3_;
            uVar10 = local_70._5_3_;
          }
          local_70._5_3_ = uVar10;
          uStack_78._5_3_ = uVar9;
          local_70 = uVar8;
          uStack_78 = uVar7;
          uVar10 = local_70._5_3_;
          uVar9 = uStack_78._5_3_;
          bVar4 = 1;
          if ((local_ed & 1) != 0) {
            bVar4 = 0;
            if (*(int *)(local_30 + 0x18) == *(int *)local_b0) {
              bVar4 = local_ed;
            }
            bVar4 = bVar4 ^ 1;
          }
          if ((bVar4 & 1) == 0) {
            uVar7 = uStack_78;
            uStack_78._5_3_ = uVar9;
            uVar8 = local_70;
            local_70._5_3_ = uVar10;
                    /* WARNING: Subroutine does not return */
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
        uVar7 = uStack_78;
        uVar8 = local_70;
        ImRect::ImRect(aIStack_100);
        uVar8 = local_70;
        uVar7 = uStack_78;
        uVar9 = uStack_78._5_3_;
        uStack_78 = uVar7;
        uVar10 = local_70._5_3_;
        local_70 = uVar8;
        uVar7 = uStack_78;
        uStack_78._5_3_ = uVar9;
        uVar8 = local_70;
        local_70._5_3_ = uVar10;
        ItemAdd(aIStack_100,local_94,(ImRect *)0x0,8);
        if ((local_ed & 1) == 0) {
          local_21 = local_ee & 1;
        }
        else {
          local_21 = 0;
        }
      }
    }
    else {
      uVar7 = uStack_78;
      uVar8 = local_70;
      ImRect::ImRect(aIStack_a4);
      uVar10 = local_70._5_3_;
      uVar9 = uStack_78._5_3_;
      uVar7 = uStack_78;
      uStack_78._5_3_ = uVar9;
      uVar8 = local_70;
      local_70._5_3_ = uVar10;
      ItemAdd(aIStack_a4,local_94,(ImRect *)0x0,8);
      local_21 = 0;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::EndTabItem @ 000bbdb8 =====

/* WARNING: Removing unreachable block (ram,0x000bbe1c) */
/* ImGui::EndTabItem() */

void ImGui::EndTabItem(void)

{
  long lVar1;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    lVar1 = *(long *)(_GImGui + 0x4e50);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("EndTabItem","imgui_widgets.cpp",0x2151,
                    "(tab_bar != __null) && \"Needs to be called between BeginTabBar() and EndTabBar()!\""
                   );
    }
    if (*(short *)(lVar1 + 0x78) < 0) {
                    /* WARNING: Subroutine does not return */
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

/* WARNING: Removing unreachable block (ram,0x000bbf48) */
/* ImGui::TabItemButton(char const*, int) */

byte ImGui::TabItemButton(char *param_1,int param_2)

{
  byte local_11;
  
  if ((*(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3) & 1) == 0) {
    if (*(ImGuiTabBar **)(_GImGui + 0x4e50) == (ImGuiTabBar *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TabItemButton","imgui_widgets.cpp",0x2164,
                    "(tab_bar != __null) && \"Needs to be called between BeginTabBar() and EndTabBar()!\""
                   );
    }
    local_11 = TabItemEx(*(ImGuiTabBar **)(_GImGui + 0x4e50),param_1,(bool *)0x0,param_2 | 0x200020,
                         (ImGuiWindow *)0x0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::TabBarCalcTabID @ 000bbfdc =====

/* ImGui::TabBarCalcTabID(ImGuiTabBar*, char const*, ImGuiWindow*) */

uint ImGui::TabBarCalcTabID(ImGuiTabBar *param_1,char *param_2,ImGuiWindow *param_3)

{
  uint local_14;
  
  if (param_3 != (ImGuiWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TabBarCalcTabID","imgui_widgets.cpp",0x1fef,"docked_window == __null");
  }
  if ((*(uint *)(param_1 + 0x10) >> 0x14 & 1) == 0) {
    local_14 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_2,(char *)0x0);
  }
  else {
    local_14 = ImHashStr(param_2,0,0);
    KeepAliveID(local_14);
  }
  return local_14;
}


// ===== ImVector<ImGuiTabItem>::push_back @ 000bc098 =====

/* ImVector<ImGuiTabItem>::push_back(ImGuiTabItem const&) */

void __thiscall
ImVector<ImGuiTabItem>::push_back(ImVector<ImGuiTabItem> *this,ImGuiTabItem *param_1)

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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x2c;
}


// ===== ImGui::TabItemCalcSize @ 000bc1c4 =====

/* ImGui::TabItemCalcSize(char const*, bool) */

float ImGui::TabItemCalcSize(char *param_1,bool param_2)

{
  float fVar1;
  float in_s1;
  float fVar2;
  ImVec2 local_40;
  float local_38;
  long local_30;
  byte local_21;
  char *local_20;
  ImVec2 local_18;
  
  local_30 = _GImGui;
  local_21 = param_2;
  local_20 = param_1;
  local_38 = (float)CalcTextSize(param_1,(char *)0x0,true,-1.0);
  ImVec2::ImVec2(&local_40,local_38 + *(float *)(&DAT_0000392c + local_30),
                 in_s1 + *(float *)(&DAT_00003930 + local_30) * 2.0);
  if ((local_21 & 1) == 0) {
    fVar2 = *(float *)(&DAT_0000392c + local_30) + 1.0;
  }
  else {
    fVar2 = *(float *)(&DAT_0000392c + local_30) +
            *(float *)(&DAT_00003944 + local_30) + *(float *)(&DAT_00003d40 + local_30);
  }
  local_40.field0_0x0 = local_40.field0_0x0 + fVar2;
  fVar2 = local_40.field0_0x0;
  fVar1 = (float)TabBarCalcMaxTabWidth();
  fVar2 = ImMin<float>(fVar2,fVar1);
  ImVec2::ImVec2(&local_18,fVar2,local_40.field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGui::TabItemBackground @ 000bc2c8 =====

/* ImGui::TabItemBackground(ImDrawList*, ImRect const&, int, unsigned int) */

void ImGui::TabItemBackground(ImDrawList *param_1,ImRect *param_2,int param_3,uint param_4)

{
  ImVec2 *pIVar1;
  int iVar2;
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
  uint local_38;
  uint local_34;
  ImRect *local_30;
  ImVec2 *local_28;
  
  local_40 = _GImGui;
  local_38 = param_4;
  local_34 = param_3;
  local_30 = param_2;
  local_28 = (ImVec2 *)param_1;
  local_44 = (float)ImRect::GetWidth();
  if (local_44 <= 0.0) {
                    /* WARNING: Subroutine does not return */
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
  local_4c = *(float *)(local_30 + 4) + 1.0;
  local_50 = *(float *)(local_30 + 0xc) - *(float *)(&DAT_00003984 + local_40);
  ImVec2::ImVec2(&IStack_58,*(float *)local_30,local_50);
  ImDrawList::PathLineTo(pIVar1);
  pIVar1 = local_28;
  ImVec2::ImVec2(&IStack_60,*(float *)local_30 + local_48,local_4c + local_48);
  ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_60,local_48,6,9);
  pIVar1 = local_28;
  ImVec2::ImVec2(&IStack_68,*(float *)(local_30 + 8) - local_48,local_4c + local_48);
  ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_68,local_48,9,0xc);
  pIVar1 = local_28;
  ImVec2::ImVec2(&IStack_70,*(float *)(local_30 + 8),local_50);
  ImDrawList::PathLineTo(pIVar1);
  ImDrawList::PathFillConvex((uint)local_28);
  pIVar1 = local_28;
  if (0.0 < *(float *)(&DAT_0000397c + local_40)) {
    ImVec2::ImVec2(&IStack_78,*(float *)local_30 + 0.5,local_50);
    ImDrawList::PathLineTo(pIVar1);
    pIVar1 = local_28;
    ImVec2::ImVec2(&IStack_80,*(float *)local_30 + local_48 + 0.5,local_4c + local_48 + 0.5);
    ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_80,local_48,6,9);
    pIVar1 = local_28;
    ImVec2::ImVec2(&IStack_88,(*(float *)(local_30 + 8) - local_48) - 0.5,local_4c + local_48 + 0.5)
    ;
    ImDrawList::PathArcToFast((ImDrawList *)pIVar1,&IStack_88,local_48,9,0xc);
    pIVar1 = local_28;
    ImVec2::ImVec2(&IStack_90,*(float *)(local_30 + 8) - 0.5,local_50);
    ImDrawList::PathLineTo(pIVar1);
    pIVar1 = local_28;
    iVar2 = GetColorU32(5,1.0);
    ImDrawList::PathStroke((uint)pIVar1,iVar2,*(float *)(&DAT_0000397c + local_40));
  }
  return;
}


// ===== ImGui::TabItemLabelAndCloseButton @ 000bc61c =====

/* ImGui::TabItemLabelAndCloseButton(ImDrawList*, ImRect const&, int, ImVec2, char const*, unsigned
   int, unsigned int, bool, bool*, bool*) */

void __thiscall
ImGui::TabItemLabelAndCloseButton
          (ImGui *this,ImDrawList *param_1,ImRect *param_2,int param_3,ImVec2 param_4,char *param_5,
          uint param_6,uint param_7,bool param_8,bool *param_9,bool *param_10)

{
  ImVec2 IVar1;
  ImGui *this_00;
  ulong uVar2;
  ImDrawList *pIVar3;
  uint uVar4;
  ImVec2 *pIVar5;
  float fVar6;
  float fVar7;
  float local_15c;
  float local_158;
  float local_154;
  float local_128;
  ImVec2 IStack_11c;
  ImVec2 local_114;
  ImRect aIStack_10c [16];
  undefined1 auStack_fc [77];
  byte local_af;
  byte local_ae;
  byte local_ad;
  ImVec2 local_ac;
  float local_a4;
  ImVec2 local_a0;
  ImVec2 aIStack_98 [2];
  ImVec2 local_88;
  float fStack_80;
  float fStack_7c;
  ImVec2 local_78;
  long local_70;
  bool *local_68;
  byte *local_60;
  byte local_51;
  uint local_50;
  int local_4c;
  char *local_48;
  uint local_3c;
  ImDrawList *local_38;
  ImGui *local_30;
  float local_28;
  float local_24;
  
  fVar6 = param_4.field1_0x4;
  local_28 = param_4.field0_0x0;
  local_60 = (byte *)(ulong)param_8;
  local_48 = (char *)(ulong)(uint)param_3;
  local_3c = (uint)param_2;
  local_4c = (int)param_5;
  local_51 = (byte)param_7;
  local_68 = param_9;
  local_70 = _GImGui;
  local_50 = param_6;
  local_38 = param_1;
  local_30 = this;
  local_24 = fVar6;
  local_78.field0_0x0 = (float)CalcTextSize(local_48,(char *)0x0,true,-1.0);
  if (local_60 != (byte *)0x0) {
    *local_60 = 0;
  }
  if (local_68 != (bool *)0x0) {
    *local_68 = false;
  }
  local_78.field1_0x4 = fVar6;
  fVar6 = (float)ImRect::GetWidth();
  if (fVar6 <= 1.0) {
    return;
  }
  ImRect::ImRect((ImRect *)&local_88,*(float *)local_38 + local_28,
                 *(float *)(local_38 + 4) + local_24,*(float *)(local_38 + 8) - local_28,
                 *(float *)(local_38 + 0xc));
  aIStack_98[0].field1_0x4 = fStack_7c;
  aIStack_98[0].field0_0x0 = fStack_80;
  local_a0 = local_88;
  IVar1 = local_a0;
  if (local_68 != (bool *)0x0) {
    local_a0.field0_0x0 = local_88.field0_0x0;
    *local_68 = fStack_80 < local_a0.field0_0x0 + local_78.field0_0x0;
  }
  local_a4 = *(float *)(&DAT_00003d40 + local_70);
  local_a0 = IVar1;
  fVar6 = ImMax<float>(*(float *)local_38,(*(float *)(local_38 + 8) - local_28) - local_a4);
  ImVec2::ImVec2(&local_ac,fVar6,*(float *)(local_38 + 4) + local_24);
  local_ad = 0;
  local_ae = 0;
  if (local_50 != 0) {
    if ((local_51 & 1) == 0) {
      fVar6 = (float)ImRect::GetWidth();
      fVar7 = ImMax<float>(local_a4,*(float *)(&DAT_00003980 + local_70));
      if (fVar6 < fVar7) goto LAB_000bc86c;
    }
    if ((((*(int *)(ValidatePointer + local_70) == local_4c) ||
         (*(uint *)(ValidatePointer + local_70) == local_50)) ||
        (*(int *)(local_70 + 0x406c) == local_4c)) || (*(uint *)(local_70 + 0x406c) == local_50)) {
      local_ae = 1;
    }
  }
LAB_000bc86c:
  local_af = false;
  if ((local_3c & 1) != 0) {
    local_af = local_ac.field0_0x0 + local_a4 <= *(float *)(local_38 + 8);
  }
  if ((local_ae & 1) == 0) {
    if ((bool)local_af != false) {
      fVar6 = local_a4;
      ImVec2::ImVec2(&IStack_11c,local_a4,local_a4);
      local_114.field0_0x0 = (float)operator+(&local_ac,&IStack_11c);
      pIVar5 = &local_114;
      local_114.field1_0x4 = fVar6;
      ImRect::ImRect(aIStack_10c,&local_ac,pIVar5);
      this_00 = local_30;
      uVar4 = (uint)pIVar5;
      fVar7 = (float)ImRect::GetCenter();
      pIVar3 = (ImDrawList *)GetColorU32(0,1.0);
      IVar1.field1_0x4 = fVar6;
      IVar1.field0_0x0 = fVar7;
      RenderBullet(this_00,pIVar3,IVar1,uVar4);
    }
  }
  else {
    _memcpy(auStack_fc,(void *)(local_70 + 0x4998),0x4c);
    uVar2 = CloseButton(local_50,&local_ac);
    if ((uVar2 & 1) != 0) {
      local_ad = 1;
    }
    _memcpy((void *)(local_70 + 0x4998),auStack_fc,0x4c);
    if (((local_3c >> 2 & 1) == 0) && (uVar2 = IsMouseClicked(2,false), (uVar2 & 1) != 0)) {
      local_ad = 1;
    }
  }
  if ((local_ae & 1) == 0) {
    local_154 = *(float *)(local_38 + 8) - 1.0;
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
    aIStack_98[0].field0_0x0 = aIStack_98[0].field0_0x0 - local_15c;
    fStack_80 = local_128;
  }
  RenderTextEllipsis((ImDrawList *)local_30,&local_a0,aIStack_98,fStack_80,local_128,local_48,
                     (char *)0x0,&local_78);
  if (local_60 != (byte *)0x0) {
    *local_60 = local_ad & 1;
  }
  return;
}


// ===== ImGui::SetTabItemClosed @ 000bcb08 =====

/* ImGui::SetTabItemClosed(char const*) */

void ImGui::SetTabItemClosed(char *param_1)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  ImGuiTabBar *pIVar4;
  
  bVar1 = false;
  if (*(long *)(_GImGui + 0x4e50) != 0) {
    bVar1 = (*(uint *)(*(long *)(_GImGui + 0x4e50) + 0x10) & 0x100000) == 0;
  }
  if (bVar1) {
    pIVar4 = *(ImGuiTabBar **)(_GImGui + 0x4e50);
    uVar2 = TabBarCalcTabID(pIVar4,param_1,(ImGuiWindow *)0x0);
    lVar3 = TabBarFindTabByID(pIVar4,uVar2);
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

void ImGui::TabItemCalcSize(ImGuiWindow *param_1)

{
                    /* WARNING: Subroutine does not return */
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

undefined4 ImStb::STB_TEXTEDIT_STRINGLEN(ImGuiInputTextState *param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


// ===== ImStb::stb_text_makeundo_replace @ 000bcc84 =====

/* ImStb::stb_text_makeundo_replace(ImGuiInputTextState*, ImStb::STB_TexteditState*, int, int, int)
    */

void ImStb::stb_text_makeundo_replace
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,int param_3,int param_4,
               int param_5)

{
  undefined2 uVar1;
  long lVar2;
  int local_30;
  
  lVar2 = stb_text_createundo((StbUndoState *)(param_2 + 0x20),param_3,param_4,param_5);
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

void ImStb::STB_TEXTEDIT_DELETECHARS(ImGuiInputTextState *param_1,int param_2,int param_3)

{
  int iVar1;
  ushort *local_30;
  ushort *local_28;
  
  local_28 = (ushort *)(*(long *)(param_1 + 0x20) + (long)param_2 * 2);
  param_1[0xe86] = (ImGuiInputTextState)0x1;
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

undefined1
ImStb::STB_TEXTEDIT_INSERTCHARS
          (ImGuiInputTextState *param_1,int param_2,ushort *param_3,int param_4)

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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("STB_TEXTEDIT_INSERTCHARS","imgui_widgets.cpp",0xeb5,"pos <= text_len");
  }
  iVar3 = ImTextCountUtf8BytesFromStr(param_3,param_3 + param_4);
  if ((bVar2) || (iVar3 + *(int *)(param_1 + 0x10) + 1 <= *(int *)(param_1 + 0x4c))) {
    if (*(int *)(param_1 + 0x18) < param_4 + iVar1 + 1) {
      if (!bVar2) {
        return 0;
      }
      if (*(int *)(param_1 + 0x18) <= iVar1) {
                    /* WARNING: Subroutine does not return */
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
    param_1[0xe86] = (ImGuiInputTextState)0x1;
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

void ImStb::stb_textedit_delete_selection(ImGuiInputTextState *param_1,STB_TexteditState *param_2)

{
  stb_textedit_clamp(param_1,param_2);
  if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
    if (*(int *)(param_2 + 4) < *(int *)(param_2 + 8)) {
      stb_textedit_delete(param_1,param_2,*(int *)(param_2 + 4),
                          *(int *)(param_2 + 8) - *(int *)(param_2 + 4));
      *(undefined4 *)param_2 = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 4);
    }
    else {
      stb_textedit_delete(param_1,param_2,*(int *)(param_2 + 8),
                          *(int *)(param_2 + 4) - *(int *)(param_2 + 8));
      *(undefined4 *)param_2 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 8);
    }
    param_2[0x16] = (STB_TexteditState)0x0;
  }
  return;
}


// ===== ImStb::stb_text_makeundo_insert @ 000bd19c =====

/* ImStb::stb_text_makeundo_insert(ImStb::STB_TexteditState*, int, int) */

void ImStb::stb_text_makeundo_insert(STB_TexteditState *param_1,int param_2,int param_3)

{
  stb_text_createundo((StbUndoState *)(param_1 + 0x20),param_2,0,param_3);
  return;
}


// ===== ImStb::stb_text_undo @ 000bd1d8 =====

/* ImStb::stb_text_undo(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_text_undo(ImGuiInputTextState *param_1,STB_TexteditState *param_2)

{
  StbUndoState *pSVar1;
  StbUndoState *pSVar2;
  short sVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_4c;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  pSVar2 = (StbUndoState *)(param_2 + 0x20);
  if (*(short *)(param_2 + 0xe1e) != 0) {
    uVar6 = *(undefined8 *)(pSVar2 + (long)(*(short *)(param_2 + 0xe1e) + -1) * 0x10 + 8);
    uVar5 = *(undefined8 *)(pSVar2 + (long)(*(short *)(param_2 + 0xe1e) + -1) * 0x10);
    pSVar1 = pSVar2 + (long)(*(short *)(param_2 + 0xe20) + -1) * 0x10;
    *(undefined4 *)(pSVar1 + 0xc) = 0xffffffff;
    iStack_38 = (int)uVar6;
    *(int *)(pSVar1 + 4) = iStack_38;
    iStack_3c = (int)((ulong)uVar5 >> 0x20);
    *(int *)(pSVar1 + 8) = iStack_3c;
    local_40 = (int)uVar5;
    *(int *)pSVar1 = local_40;
    if (iStack_38 != 0) {
      if (*(int *)(param_2 + 0xe24) + iStack_38 < 999) {
        while (*(int *)(param_2 + 0xe28) < *(int *)(param_2 + 0xe24) + iStack_38) {
          if (*(short *)(param_2 + 0xe20) == 99) {
            return;
          }
          stb_textedit_discard_redo(pSVar2);
        }
        sVar3 = *(short *)(param_2 + 0xe20);
        *(int *)(pSVar2 + (long)(sVar3 + -1) * 0x10 + 0xc) = *(int *)(param_2 + 0xe28) - iStack_38;
        *(int *)(param_2 + 0xe28) = *(int *)(param_2 + 0xe28) - iStack_38;
        for (local_4c = 0; local_4c < iStack_38; local_4c = local_4c + 1) {
          uVar4 = STB_TEXTEDIT_GETCHAR(param_1,local_40 + local_4c);
          *(undefined2 *)
           (param_2 +
           (long)(*(int *)(pSVar2 + (long)(sVar3 + -1) * 0x10 + 0xc) + local_4c) * 2 + 0x650) =
               uVar4;
        }
      }
      else {
        *(undefined4 *)(pSVar1 + 4) = 0;
      }
      STB_TEXTEDIT_DELETECHARS(param_1,local_40,iStack_38);
    }
    if (iStack_3c != 0) {
      iStack_34 = (int)((ulong)uVar6 >> 0x20);
      STB_TEXTEDIT_INSERTCHARS
                (param_1,local_40,(ushort *)(param_2 + (long)iStack_34 * 2 + 0x650),iStack_3c);
      *(int *)(param_2 + 0xe24) = *(int *)(param_2 + 0xe24) - iStack_3c;
    }
    *(int *)param_2 = local_40 + iStack_3c;
    *(short *)(param_2 + 0xe1e) = *(short *)(param_2 + 0xe1e) + -1;
    *(short *)(param_2 + 0xe20) = *(short *)(param_2 + 0xe20) + -1;
  }
  return;
}


// ===== ImStb::stb_text_redo @ 000bd438 =====

/* ImStb::stb_text_redo(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_text_redo(ImGuiInputTextState *param_1,STB_TexteditState *param_2)

{
  STB_TexteditState *pSVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_44;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (*(short *)(param_2 + 0xe20) != 99) {
    pSVar1 = param_2 + (long)*(short *)(param_2 + 0xe1e) * 0x10 + 0x20;
    uVar4 = *(undefined8 *)(param_2 + (long)*(short *)(param_2 + 0xe20) * 0x10 + 0x20 + 8);
    uVar3 = *(undefined8 *)(param_2 + (long)*(short *)(param_2 + 0xe20) * 0x10 + 0x20);
    iStack_3c = (int)((ulong)uVar3 >> 0x20);
    *(int *)(pSVar1 + 8) = iStack_3c;
    iStack_38 = (int)uVar4;
    *(int *)(pSVar1 + 4) = iStack_38;
    local_40 = (int)uVar3;
    *(int *)pSVar1 = local_40;
    *(int *)(pSVar1 + 0xc) = -1;
    if (iStack_38 != 0) {
      if (*(int *)(param_2 + 0xe28) < *(int *)(param_2 + 0xe24) + *(int *)(pSVar1 + 4)) {
        *(int *)(pSVar1 + 4) = 0;
        *(int *)(pSVar1 + 8) = 0;
      }
      else {
        *(int *)(pSVar1 + 0xc) = *(int *)(param_2 + 0xe24);
        *(int *)(param_2 + 0xe24) = *(int *)(param_2 + 0xe24) + *(int *)(pSVar1 + 4);
        for (local_44 = 0; local_44 < *(int *)(pSVar1 + 4); local_44 = local_44 + 1) {
          uVar2 = STB_TEXTEDIT_GETCHAR(param_1,*(int *)pSVar1 + local_44);
          *(undefined2 *)(param_2 + (long)(*(int *)(pSVar1 + 0xc) + local_44) * 2 + 0x650) = uVar2;
        }
      }
      STB_TEXTEDIT_DELETECHARS(param_1,local_40,iStack_38);
    }
    if (iStack_3c != 0) {
      iStack_34 = (int)((ulong)uVar4 >> 0x20);
      STB_TEXTEDIT_INSERTCHARS
                (param_1,local_40,(ushort *)(param_2 + (long)iStack_34 * 2 + 0x650),iStack_3c);
      *(int *)(param_2 + 0xe28) = *(int *)(param_2 + 0xe28) + iStack_3c;
    }
    *(int *)param_2 = local_40 + iStack_3c;
    *(short *)(param_2 + 0xe1e) = *(short *)(param_2 + 0xe1e) + 1;
    *(short *)(param_2 + 0xe20) = *(short *)(param_2 + 0xe20) + 1;
  }
  return;
}


// ===== ImStb::stb_textedit_move_to_first @ 000bd644 =====

/* ImStb::stb_textedit_move_to_first(ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_move_to_first(STB_TexteditState *param_1)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    stb_textedit_sortselection(param_1);
    *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    param_1[0x16] = (STB_TexteditState)0x0;
  }
  return;
}


// ===== ImStb::stb_textedit_move_to_last @ 000bd6b0 =====

/* ImStb::stb_textedit_move_to_last(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_move_to_last(ImGuiInputTextState *param_1,STB_TexteditState *param_2)

{
  if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
    stb_textedit_sortselection(param_2);
    stb_textedit_clamp(param_1,param_2);
    *(undefined4 *)param_2 = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 8);
    param_2[0x16] = (STB_TexteditState)0x0;
  }
  return;
}


// ===== ImStb::STB_TEXTEDIT_MOVEWORDLEFT_IMPL @ 000bd72c =====

/* ImStb::STB_TEXTEDIT_MOVEWORDLEFT_IMPL(ImGuiInputTextState*, int) */

int ImStb::STB_TEXTEDIT_MOVEWORDLEFT_IMPL(ImGuiInputTextState *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_24;
  int local_1c;
  
  do {
    local_1c = param_2 + -1;
    bVar1 = false;
    if (-1 < local_1c) {
      iVar2 = is_word_boundary_from_right(param_1,local_1c);
      bVar1 = iVar2 == 0;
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

undefined4 ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(ImGuiInputTextState *param_1,int param_2)

{
  undefined4 local_14;
  
  if ((*(byte *)(*(long *)param_1 + 0x59) & 1) == 0) {
    local_14 = STB_TEXTEDIT_MOVEWORDRIGHT_WIN(param_1,param_2);
  }
  else {
    local_14 = STB_TEXTEDIT_MOVEWORDRIGHT_MAC(param_1,param_2);
  }
  return local_14;
}


// ===== ImStb::stb_textedit_find_charpos @ 000bd838 =====

/* ImStb::stb_textedit_find_charpos(ImStb::StbFindState*, ImGuiInputTextState*, int, int) */

void ImStb::stb_textedit_find_charpos
               (StbFindState *param_1,ImGuiInputTextState *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  int local_4c;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  int local_24;
  ImGuiInputTextState *local_20;
  StbFindState *local_18;
  
  local_44 = 0;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  iVar1 = STB_TEXTEDIT_STRINGLEN(param_2);
  local_4c = 0;
  if ((local_24 == iVar1) && (local_28 != 0)) {
    STB_TEXTEDIT_LAYOUTROW((StbTexteditRow *)&local_40,local_20,0);
    *(undefined4 *)(local_18 + 4) = 0;
    *(undefined4 *)(local_18 + 0xc) = 0;
    *(int *)(local_18 + 0x10) = iVar1;
    *(float *)(local_18 + 8) = local_30 - local_34;
    *(undefined4 *)local_18 = local_3c;
  }
  else {
    *(undefined4 *)(local_18 + 4) = 0;
    do {
      STB_TEXTEDIT_LAYOUTROW((StbTexteditRow *)&local_40,local_20,local_4c);
      if ((local_24 < local_4c + local_2c) ||
         (((local_4c + local_2c == iVar1 && (0 < iVar1)) &&
          (uVar2 = STB_TEXTEDIT_GETCHAR(local_20,iVar1 + -1), uVar2 != STB_TEXTEDIT_NEWLINE))))
      goto LAB_000bd9bc;
      local_44 = local_4c;
      local_4c = local_4c + local_2c;
      *(float *)(local_18 + 4) = *(float *)(local_18 + 4) + local_38;
    } while (local_4c != iVar1);
    local_2c = 0;
LAB_000bd9bc:
    iVar1 = local_4c;
    *(int *)(local_18 + 0xc) = local_4c;
    *(int *)(local_18 + 0x10) = local_2c;
    *(float *)(local_18 + 8) = local_30 - local_34;
    *(int *)(local_18 + 0x14) = local_44;
    *(undefined4 *)local_18 = local_40;
    for (local_4c = 0; iVar1 + local_4c < local_24; local_4c = local_4c + 1) {
      fVar3 = (float)STB_TEXTEDIT_GETWIDTH(local_20,iVar1,local_4c);
      *(float *)local_18 = *(float *)local_18 + fVar3;
    }
  }
  return;
}


// ===== ImStb::STB_TEXTEDIT_LAYOUTROW @ 000bda6c =====

/* ImStb::STB_TEXTEDIT_LAYOUTROW(ImStb::StbTexteditRow*, ImGuiInputTextState*, int) */

void ImStb::STB_TEXTEDIT_LAYOUTROW(StbTexteditRow *param_1,ImGuiInputTextState *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 in_s1;
  ushort *local_38;
  long local_30;
  int local_24;
  ImGuiInputTextState *local_20;
  StbTexteditRow *local_18;
  
  local_30 = *(long *)(param_2 + 0x20);
  local_38 = (ushort *)0x0;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  uVar1 = InputTextCalcTextSizeW
                    (*(ImGuiContext **)param_2,(ushort *)(local_30 + (long)param_3 * 2),
                     (ushort *)(local_30 + (long)*(int *)(param_2 + 0xc) * 2),&local_38,
                     (ImVec2 *)0x0,true);
  *(undefined4 *)local_18 = 0;
  *(undefined4 *)(local_18 + 4) = uVar1;
  *(undefined4 *)(local_18 + 8) = in_s1;
  *(undefined4 *)(local_18 + 0xc) = 0;
  *(undefined4 *)(local_18 + 0x10) = in_s1;
  *(int *)(local_18 + 0x14) = (int)(((long)local_38 - (local_30 + (long)local_24 * 2)) / 2);
  return;
}


// ===== ImStb::STB_TEXTEDIT_GETWIDTH @ 000bdb3c =====

/* ImStb::STB_TEXTEDIT_GETWIDTH(ImGuiInputTextState*, int, int) */

float ImStb::STB_TEXTEDIT_GETWIDTH(ImGuiInputTextState *param_1,int param_2,int param_3)

{
  short *psVar1;
  long lVar2;
  float local_14;
  
  psVar1 = (short *)ImVector<unsigned_short>::operator[]((int)param_1 + 0x18);
  if (*psVar1 == 10) {
    local_14 = -1.0;
  }
  else {
    lVar2 = *(long *)param_1;
    local_14 = (float)ImFont::GetCharAdvance((ushort)*(undefined8 *)(&DAT_00003d38 + lVar2));
    local_14 = local_14 *
               (*(float *)(&DAT_00003d40 + lVar2) /
               *(float *)(*(long *)(&DAT_00003d38 + lVar2) + 0x14));
  }
  return local_14;
}


// ===== ImStb::stb_textedit_delete @ 000bdbe0 =====

/* ImStb::stb_textedit_delete(ImGuiInputTextState*, ImStb::STB_TexteditState*, int, int) */

void ImStb::stb_textedit_delete
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,int param_3,int param_4)

{
  stb_text_makeundo_delete(param_1,param_2,param_3,param_4);
  STB_TEXTEDIT_DELETECHARS(param_1,param_3,param_4);
  param_2[0x16] = (STB_TexteditState)0x0;
  return;
}


// ===== ImStb::stb_text_createundo @ 000bdc34 =====

/* ImStb::stb_text_createundo(ImStb::StbUndoState*, int, int, int) */

StbUndoState * ImStb::stb_text_createundo(StbUndoState *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  StbUndoState *local_18;
  
  piVar1 = (int *)stb_text_create_undo_record(param_1,param_3);
  if (piVar1 == (int *)0x0) {
    local_18 = (StbUndoState *)0x0;
  }
  else {
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[2] = param_4;
    if (param_3 == 0) {
      piVar1[3] = -1;
      local_18 = (StbUndoState *)0x0;
    }
    else {
      piVar1[3] = *(int *)(param_1 + 0xe04);
      *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) + param_3;
      local_18 = param_1 + (long)piVar1[3] * 2 + 0x630;
    }
  }
  return local_18;
}


// ===== ImStb::stb_text_create_undo_record @ 000bdd08 =====

/* ImStb::stb_text_create_undo_record(ImStb::StbUndoState*, int) */

StbUndoState * ImStb::stb_text_create_undo_record(StbUndoState *param_1,int param_2)

{
  short sVar1;
  StbUndoState *local_18;
  
  stb_textedit_flush_redo(param_1);
  if (*(short *)(param_1 + 0xdfe) == 99) {
    stb_textedit_discard_undo(param_1);
  }
  if (param_2 < 1000) {
    while (999 < *(int *)(param_1 + 0xe04) + param_2) {
      stb_textedit_discard_undo(param_1);
    }
    sVar1 = *(short *)(param_1 + 0xdfe);
    *(short *)(param_1 + 0xdfe) = sVar1 + 1;
    local_18 = param_1 + (long)sVar1 * 0x10;
  }
  else {
    *(undefined2 *)(param_1 + 0xdfe) = 0;
    *(undefined4 *)(param_1 + 0xe04) = 0;
    local_18 = (StbUndoState *)0x0;
  }
  return local_18;
}


// ===== ImStb::stb_textedit_flush_redo @ 000bddcc =====

/* ImStb::stb_textedit_flush_redo(ImStb::StbUndoState*) */

void ImStb::stb_textedit_flush_redo(StbUndoState *param_1)

{
  *(undefined2 *)(param_1 + 0xe00) = 99;
  *(undefined4 *)(param_1 + 0xe08) = 999;
  return;
}


// ===== ImStb::stb_textedit_discard_undo @ 000bddf4 =====

/* ImStb::stb_textedit_discard_undo(ImStb::StbUndoState*) */

void ImStb::stb_textedit_discard_undo(StbUndoState *param_1)

{
  int iVar1;
  int local_20;
  
  if (0 < *(short *)(param_1 + 0xdfe)) {
    if (-1 < *(int *)(param_1 + 0xc)) {
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) - iVar1;
      _memmove(param_1 + 0x630,param_1 + (long)iVar1 * 2 + 0x630,
               (long)*(int *)(param_1 + 0xe04) << 1);
      for (local_20 = 0; local_20 < *(short *)(param_1 + 0xdfe); local_20 = local_20 + 1) {
        if (-1 < *(int *)(param_1 + (long)local_20 * 0x10 + 0xc)) {
          *(int *)(param_1 + (long)local_20 * 0x10 + 0xc) =
               *(int *)(param_1 + (long)local_20 * 0x10 + 0xc) - iVar1;
        }
      }
    }
    *(short *)(param_1 + 0xdfe) = *(short *)(param_1 + 0xdfe) + -1;
    _memmove(param_1,param_1 + 0x10,(long)*(short *)(param_1 + 0xdfe) << 4);
  }
  return;
}


// ===== ImStb::stb_textedit_discard_redo @ 000bdf20 =====

/* ImStb::stb_textedit_discard_redo(ImStb::StbUndoState*) */

void ImStb::stb_textedit_discard_redo(StbUndoState *param_1)

{
  int iVar1;
  size_t sVar2;
  int local_24;
  
  if (*(short *)(param_1 + 0xe00) < 99) {
    if (-1 < *(int *)(param_1 + 0x62c)) {
      iVar1 = *(int *)(param_1 + 0x624);
      *(int *)(param_1 + 0xe08) = *(int *)(param_1 + 0xe08) + iVar1;
      _memmove(param_1 + (long)*(int *)(param_1 + 0xe08) * 2 + 0x630,
               param_1 + (long)iVar1 * -2 + (long)*(int *)(param_1 + 0xe08) * 2 + 0x630,
               (long)(999 - *(int *)(param_1 + 0xe08)) << 1);
      for (local_24 = (int)*(short *)(param_1 + 0xe00); local_24 < 0x62; local_24 = local_24 + 1) {
        if (-1 < *(int *)(param_1 + (long)local_24 * 0x10 + 0xc)) {
          *(int *)(param_1 + (long)local_24 * 0x10 + 0xc) =
               *(int *)(param_1 + (long)local_24 * 0x10 + 0xc) + iVar1;
        }
      }
    }
    sVar2 = (long)(0x62 - *(short *)(param_1 + 0xe00)) * 0x10;
    if (param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10 < param_1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stb_textedit_discard_redo","imstb_textedit.h",0x48c,
                    "((char*)(state->undo_rec + state->redo_point)) >= buf_begin");
    }
    if (param_1 + 0x630 < param_1 + sVar2 + (long)*(short *)(param_1 + 0xe00) * 0x10 + 0x10) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stb_textedit_discard_redo","imstb_textedit.h",0x48d,
                    "((char*)(state->undo_rec + state->redo_point + 1) + move_size) <= buf_end");
    }
    _memmove(param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10 + 0x10,
             param_1 + (long)*(short *)(param_1 + 0xe00) * 0x10,sVar2);
    *(short *)(param_1 + 0xe00) = *(short *)(param_1 + 0xe00) + 1;
  }
  return;
}


// ===== ImStb::stb_textedit_sortselection @ 000be174 =====

/* ImStb::stb_textedit_sortselection(ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_sortselection(STB_TexteditState *param_1)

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

byte ImStb::is_word_boundary_from_right(ImGuiInputTextState *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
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
    if ((((((bVar2 & 1) == 0) && ((bVar3 & 1) == 0)) || ((bVar5 & 1) != 0)) ||
        (bVar2 = 1, (bVar4 & 1) != 0)) && (bVar2 = 0, (bVar5 & 1) != 0)) {
      bVar2 = bVar3 ^ 1;
    }
    bVar2 = bVar2 & 1;
  }
  else {
    bVar2 = 0;
  }
  return bVar2;
}


// ===== ImStb::is_separator @ 000be308 =====

/* ImStb::is_separator(unsigned int) */

bool ImStb::is_separator(uint param_1)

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

int ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_WIN(ImGuiInputTextState *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_28;
  int local_1c;
  
  local_28 = *(int *)(param_1 + 0xc);
  do {
    local_1c = param_2 + 1;
    bVar1 = false;
    if (local_1c < local_28) {
      iVar2 = is_word_boundary_from_right(param_1,local_1c);
      bVar1 = iVar2 == 0;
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

void ImStb::stb_text_makeundo_delete
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  long lVar2;
  int local_2c;
  
  lVar2 = stb_text_createundo((StbUndoState *)(param_2 + 0x20),param_3,param_4,0);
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

void ImStb::stb_textedit_clear_state(STB_TexteditState *param_1,int param_2)

{
  *(undefined2 *)(param_1 + 0xe1e) = 0;
  *(undefined4 *)(param_1 + 0xe24) = 0;
  *(undefined2 *)(param_1 + 0xe20) = 99;
  *(undefined4 *)(param_1 + 0xe28) = 999;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)param_1 = 0;
  param_1[0x16] = (STB_TexteditState)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x14] = (STB_TexteditState)0x0;
  param_1[0x15] = (STB_TexteditState)0x1;
  param_1[0x17] = SUB41(param_2,0);
  param_1[0xc] = (STB_TexteditState)0x0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


// ===== ImStb::stb_text_locate_coord @ 000be650 =====

/* ImStb::stb_text_locate_coord(ImGuiInputTextState*, float, float) */

int ImStb::stb_text_locate_coord(ImGuiInputTextState *param_1,float param_2,float param_3)

{
  uint uVar1;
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
  ImGuiInputTextState *local_20;
  int local_14;
  
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  local_14 = STB_TEXTEDIT_STRINGLEN(param_1);
  local_48 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  local_30 = 0.0;
  local_34 = 0.0;
  local_2c = 0;
  for (local_50 = 0; local_50 < local_14; local_50 = local_50 + local_2c) {
    STB_TEXTEDIT_LAYOUTROW((StbTexteditRow *)&local_40,local_20,local_50);
    if (local_2c < 1) {
      return local_14;
    }
    if ((local_50 == 0) && (local_28 < local_48 + local_34)) {
      return 0;
    }
    if (local_28 < local_48 + local_30) break;
    local_48 = local_48 + local_38;
  }
  if (local_50 < local_14) {
    if (local_40 <= local_24) {
      if (local_24 < local_3c) {
        local_4c = local_40;
        for (local_54 = 0; local_54 < local_2c; local_54 = local_54 + 1) {
          fVar2 = (float)STB_TEXTEDIT_GETWIDTH(local_20,local_50,local_54);
          if (local_24 < local_4c + fVar2) {
            if (local_24 < local_4c + fVar2 / 2.0) {
              return local_54 + local_50;
            }
            return local_54 + local_50 + 1;
          }
          local_4c = local_4c + fVar2;
        }
      }
      uVar1 = STB_TEXTEDIT_GETCHAR(local_20,local_50 + local_2c + -1);
      if (uVar1 == STB_TEXTEDIT_NEWLINE) {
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 2;
}


// ===== ImStb::is_word_boundary_from_left @ 000be96c =====

/* ImStb::is_word_boundary_from_left(ImGuiInputTextState*, int) */

byte ImStb::is_word_boundary_from_left(ImGuiInputTextState *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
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
    if (((((bVar2 & 1) == 0) || ((bVar5 & 1) != 0)) || (bVar2 = 1, (bVar4 & 1) != 0)) &&
       (bVar2 = 0, (bVar5 & 1) != 0)) {
      bVar2 = bVar3 ^ 1;
    }
    bVar2 = bVar2 & 1;
  }
  else {
    bVar2 = 0;
  }
  return bVar2;
}


// ===== ImStb::stb_textedit_paste_internal @ 000bea9c =====

/* ImStb::stb_textedit_paste_internal(ImGuiInputTextState*, ImStb::STB_TexteditState*, unsigned
   short*, int) */

bool ImStb::stb_textedit_paste_internal
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,ushort *param_3,int param_4)

{
  bool bVar1;
  ulong uVar2;
  
  stb_textedit_clamp(param_1,param_2);
  stb_textedit_delete_selection(param_1,param_2);
  uVar2 = STB_TEXTEDIT_INSERTCHARS(param_1,*(int *)param_2,param_3,param_4);
  bVar1 = (uVar2 & 1) != 0;
  if (bVar1) {
    stb_text_makeundo_insert(param_2,*(int *)param_2,param_4);
    *(int *)param_2 = *(int *)param_2 + param_4;
    param_2[0x16] = (STB_TexteditState)0x0;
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
      ImGui::MemFree(*(void **)(this + 8));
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 4;
}


// ===== ImMin @ 000bec5c =====

/* ImMin(ImVec2 const&, ImVec2 const&) */

float ImMin(ImVec2 *param_1,ImVec2 *param_2)

{
  float local_34;
  float local_2c;
  ImVec2 local_18;
  
  if (param_2->field0_0x0 <= param_1->field0_0x0) {
    local_2c = param_2->field0_0x0;
  }
  else {
    local_2c = param_1->field0_0x0;
  }
  if (param_2->field1_0x4 <= param_1->field1_0x4) {
    local_34 = param_2->field1_0x4;
  }
  else {
    local_34 = param_1->field1_0x4;
  }
  ImVec2::ImVec2(&local_18,local_2c,local_34);
  return local_18.field0_0x0;
}


// ===== ImToUpper @ 000bed14 =====

/* ImToUpper(char) */

int ImToUpper(char param_1)

{
  if (('`' < param_1) && (param_1 < '{')) {
    param_1 = param_1 & 0xdf;
  }
  return (int)param_1;
}


// ===== ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData @ 000bed6c =====

/* ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData(float const*, int) */

void __thiscall
ImGuiPlotArrayGetterData::ImGuiPlotArrayGetterData
          (ImGuiPlotArrayGetterData *this,float *param_1,int param_2)

{
  *(float **)this = param_1;
  *(int *)(this + 8) = param_2;
  return;
}


// ===== ImPool<ImGuiTabBar>::Contains @ 000bed98 =====

/* ImPool<ImGuiTabBar>::Contains(ImGuiTabBar const*) const */

bool __thiscall ImPool<ImGuiTabBar>::Contains(ImPool<ImGuiTabBar> *this,ImGuiTabBar *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiTabBar **)(this + 8) <= param_1) {
    bVar1 = param_1 < (ImGuiTabBar *)(*(long *)(this + 8) + (long)*(int *)this * 0xa0);
  }
  return bVar1;
}


// ===== ImPool<ImGuiTabBar>::GetIndex @ 000bee04 =====

/* ImPool<ImGuiTabBar>::GetIndex(ImGuiTabBar const*) const */

long __thiscall ImPool<ImGuiTabBar>::GetIndex(ImPool<ImGuiTabBar> *this,ImGuiTabBar *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiTabBar **)(this + 8) <= param_1) {
    bVar1 = param_1 < (ImGuiTabBar *)(*(long *)(this + 8) + (long)*(int *)this * 0xa0);
  }
  if (bVar1) {
    return ((long)param_1 - *(long *)(this + 8)) / 0xa0;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("GetIndex","imgui_internal.h",0x2a5,"p >= Buf.Data && p < Buf.Data + Buf.Size");
}


// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000beec0 =====

/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(int) */

ImGuiPtrOrIndex * __thiscall ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,int param_1)

{
  ImGuiPtrOrIndex(this,param_1);
  return this;
}


// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000beef4 =====

/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(void*) */

ImGuiPtrOrIndex * __thiscall ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,void *param_1)

{
  ImGuiPtrOrIndex(this,param_1);
  return this;
}


// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000bef28 =====

/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(int) */

void __thiscall ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,int param_1)

{
  *(undefined8 *)this = 0;
  *(int *)(this + 8) = param_1;
  return;
}


// ===== ImGuiPtrOrIndex::ImGuiPtrOrIndex @ 000bef4c =====

/* ImGuiPtrOrIndex::ImGuiPtrOrIndex(void*) */

void __thiscall ImGuiPtrOrIndex::ImGuiPtrOrIndex(ImGuiPtrOrIndex *this,void *param_1)

{
  *(void **)this = param_1;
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

undefined4 TabItemGetSectionIdx(ImGuiTabItem *param_1)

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

int TabItemComparerBySection(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  local_14 = TabItemGetSectionIdx(param_1);
  iVar1 = TabItemGetSectionIdx(param_2);
  if (local_14 == iVar1) {
    local_14 = (int)*(short *)((long)param_1 + 0x26) - (int)*(short *)((long)param_2 + 0x26);
  }
  else {
    local_14 = local_14 - iVar1;
  }
  return local_14;
}


// ===== ImGui::TabBarTabListPopupButton @ 000bf0e0 =====

/* ImGui::TabBarTabListPopupButton(ImGuiTabBar*) */

ImGuiTabItem * ImGui::TabBarTabListPopupButton(ImGuiTabBar *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ulong uVar4;
  ImVec2 IStack_90;
  char *local_88;
  ImGuiTabItem *local_80;
  int local_74;
  ImGuiTabItem *local_70;
  byte local_61;
  ImVec4 IStack_60;
  ImVec4 local_50;
  ImVec2 local_40;
  undefined8 local_38;
  float local_2c;
  long local_28;
  long local_20;
  ImGuiTabBar *local_18;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  local_2c = *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003930 + _GImGui);
  local_38 = *(undefined8 *)(local_28 + 0x110);
  local_18 = param_1;
  ImVec2::ImVec2(&local_40,*(float *)(param_1 + 0x2c) - *(float *)(&DAT_00003930 + _GImGui),
                 *(float *)(param_1 + 0x30));
  *(ImVec2 *)(local_28 + 0x110) = local_40;
  *(float *)(local_18 + 0x2c) = *(float *)(local_18 + 0x2c) + local_2c;
  local_50._0_8_ = *(undefined8 *)(&DAT_000039d4 + local_20);
  local_50.field3_0xc = (float)((ulong)*(undefined8 *)(&UNK_000039dc + local_20) >> 0x20);
  local_50.field2_0x8 = (float)*(undefined8 *)(&UNK_000039dc + local_20);
  local_50.field3_0xc = local_50.field3_0xc * 0.5;
  PushStyleColor(0,&local_50);
  ImVec4::ImVec4(&IStack_60,0.0,0.0,0.0,0.0);
  PushStyleColor(0x15,&IStack_60);
  local_61 = BeginCombo("##v",(char *)0x0,0x50);
  PopStyleColor(2);
  local_70 = (ImGuiTabItem *)0x0;
  if ((local_61 & 1) != 0) {
    for (local_74 = 0; local_74 < *(int *)local_18; local_74 = local_74 + 1) {
      local_80 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_18);
      if ((*(uint *)(local_80 + 4) >> 0x15 & 1) == 0) {
        pcVar3 = (char *)TabBarGetTabName(local_18,local_80);
        iVar1 = *(int *)(local_18 + 0x18);
        iVar2 = *(int *)local_80;
        local_88 = pcVar3;
        ImVec2::ImVec2(&IStack_90,0.0,0.0);
        uVar4 = Selectable(pcVar3,iVar1 == iVar2,0,&IStack_90);
        if ((uVar4 & 1) != 0) {
          local_70 = local_80;
        }
      }
    }
    EndCombo();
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0xc;
}


// ===== ImGui::TabBarScrollingButtons @ 000bf3e8 =====

/* ImGui::TabBarScrollingButtons(ImGuiTabBar*) */

long ImGui::TabBarScrollingButtons(ImGuiTabBar *param_1)

{
  ImVec2 IVar1;
  ImVec2 IVar2;
  ulong uVar3;
  ImGuiTabItem *pIVar4;
  int in_w3;
  long local_e8;
  int local_b8;
  long local_a8;
  ImVec2 local_98 [2];
  ImVec2 local_84;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  ImVec4 IStack_70;
  ImVec4 local_60;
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
  ImVec2::ImVec2(&local_30,*(float *)(&DAT_00003d40 + _GImGui) - 2.0,
                 *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003930 + _GImGui) * 2.0);
  local_34 = local_30.field0_0x0 * 2.0;
  local_40 = *(undefined8 *)(local_28 + 0x110);
  local_44 = 0;
  local_60._0_8_ = *(undefined8 *)(&DAT_000039d4 + local_20);
  local_60.field3_0xc = (float)((ulong)*(undefined8 *)(&UNK_000039dc + local_20) >> 0x20);
  local_60.field2_0x8 = (float)*(undefined8 *)(&UNK_000039dc + local_20);
  local_60.field3_0xc = local_60.field3_0xc * 0.5;
  PushStyleColor(0,&local_60);
  ImVec4::ImVec4(&IStack_70,0.0,0.0,0.0,0.0);
  PushStyleColor(0x15,&IStack_70);
  local_74 = *(undefined4 *)(local_20 + 0x70);
  local_78 = *(undefined4 *)(local_20 + 0x74);
  *(undefined4 *)(local_20 + 0x70) = 0x3e800000;
  *(undefined4 *)(local_20 + 0x74) = 0x3e4ccccd;
  local_7c = ImMax<float>(*(float *)(local_18 + 0x2c),*(float *)(local_18 + 0x34) - local_34);
  ImVec2::ImVec2(&local_84,local_7c,*(float *)(local_18 + 0x30));
  *(ImVec2 *)(local_28 + 0x110) = local_84;
  IVar1.field1_0x4 = local_30.field1_0x4;
  IVar1.field0_0x0 = local_30.field0_0x0;
  uVar3 = ArrowButtonEx((ImGui *)"##<",(char *)0x0,0x410,IVar1,in_w3);
  if ((uVar3 & 1) != 0) {
    local_44 = -1;
  }
  ImVec2::ImVec2(local_98,local_7c + local_30.field0_0x0,*(float *)(local_18 + 0x30));
  *(ImVec2 *)(local_28 + 0x110) = local_98[0];
  IVar2.field1_0x4 = local_30.field1_0x4;
  IVar2.field0_0x0 = local_30.field0_0x0;
  uVar3 = ArrowButtonEx((ImGui *)"##>",(char *)((long)&MACH_HEADER.magic + 1),0x410,IVar2,in_w3);
  if ((uVar3 & 1) != 0) {
    local_44 = 1;
  }
  PopStyleColor(2);
  *(undefined4 *)(local_20 + 0x74) = local_78;
  *(undefined4 *)(local_20 + 0x70) = local_74;
  local_a8 = 0;
  if ((local_44 != 0) &&
     (pIVar4 = (ImGuiTabItem *)TabBarFindTabByID(local_18,*(uint *)(local_18 + 0x18)),
     pIVar4 != (ImGuiTabItem *)0x0)) {
    local_b8 = ImGui::TabBarGetTabOrder(local_18,pIVar4);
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

void ImGui::TabBarScrollToTab(ImGuiTabBar *param_1,uint param_2,ImGuiTabBarSection *param_3)

{
  int iVar1;
  ImGuiTabItem *pIVar2;
  float fVar3;
  float fVar4;
  float local_5c;
  float local_54;
  
  pIVar2 = (ImGuiTabItem *)TabBarFindTabByID(param_1,param_2);
  if ((pIVar2 != (ImGuiTabItem *)0x0) && ((*(uint *)(pIVar2 + 4) & 0xc0) == 0)) {
    local_5c = *(float *)(&DAT_00003d40 + _GImGui) * 1.0;
    iVar1 = ImGui::TabBarGetTabOrder(param_1,pIVar2);
    fVar3 = (float)TabBarCalcScrollableWidth(param_1,param_3);
    if (*(int *)param_3 + -1 < iVar1) {
      local_54 = -local_5c;
    }
    else {
      local_54 = 0.0;
    }
    local_54 = (*(float *)(pIVar2 + 0x10) - *(float *)(param_3 + 4)) + local_54;
    if (*(int *)param_1 - *(int *)(param_3 + 0x18) <= iVar1 + 1) {
      local_5c = 1.0;
    }
    local_5c = (*(float *)(pIVar2 + 0x10) - *(float *)(param_3 + 4)) + *(float *)(pIVar2 + 0x14) +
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

float TabBarCalcScrollableWidth(ImGuiTabBar *param_1,ImGuiTabBarSection *param_2)

{
  float fVar1;
  
  fVar1 = (float)ImRect::GetWidth();
  return ((fVar1 - *(float *)(param_2 + 4)) - *(float *)(param_2 + 0x1c)) -
         *(float *)(param_2 + 0x14);
}


// ===== ImGui::TabBarScrollClamp @ 000bf9f4 =====

/* ImGui::TabBarScrollClamp(ImGuiTabBar*, float) */

void ImGui::TabBarScrollClamp(ImGuiTabBar *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = (float)ImRect::GetWidth();
  fVar1 = ImMin<float>(param_2,fVar1 - fVar2);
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
      ImGui::MemFree(*(void **)(this + 8));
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
      ImGui::MemFree(*(void **)(this + 8));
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
      local_1c = ImPow(10.0,(float)-param_1);
    }
    local_14 = local_1c;
  }
  return local_14;
}


// ===== ImPow @ 000bfe58 =====

/* ImPow(float, float) */

void ImPow(float param_1,float param_2)

{
  _powf(param_1,param_2);
  return;
}


// ===== ImGui::ScaleRatioFromValueT<int,int,float> @ 000bfe74 =====

/* float ImGui::ScaleRatioFromValueT<int, int, float>(int, int, int, int, bool, float, float) */

float ImGui::ScaleRatioFromValueT<int,int,float>
                (int param_1,int param_2,int param_3,int param_4,bool param_5,float param_6,
                float param_7)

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
  int local_18;
  float local_14;
  
  if (param_3 == param_4) {
    local_14 = 0.0;
  }
  else {
    local_24 = param_4;
    local_20 = param_3;
    local_1c = param_2;
    local_18 = param_1;
    if (param_3 < param_4) {
      local_54 = ImClamp<int>(param_2,param_3,param_4);
    }
    else {
      local_54 = ImClamp<int>(param_2,param_4,param_3);
    }
    if (param_5) {
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<int>(&local_20,&local_24);
      }
      fVar2 = (float)ImAbs((float)local_20);
      if (param_6 <= fVar2) {
        local_5c = (float)local_20;
      }
      else {
        local_58 = param_6;
        if ((float)local_20 < 0.0) {
          local_58 = -param_6;
        }
        local_5c = local_58;
      }
      local_3c = local_5c;
      fVar2 = (float)ImAbs((float)local_24);
      if (param_6 <= fVar2) {
        local_64 = (float)local_24;
      }
      else {
        local_60 = param_6;
        if ((float)local_24 < 0.0) {
          local_60 = -param_6;
        }
        local_64 = local_60;
      }
      local_40 = local_64;
      if (((float)local_20 != 0.0) || (0.0 <= (float)local_24)) {
        if (((float)local_24 == 0.0) && ((float)local_20 < 0.0)) {
          local_40 = -param_6;
        }
      }
      else {
        local_3c = -param_6;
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
                fVar2 = (float)ImLog((float)local_54 / param_6);
                fVar3 = (float)ImLog(local_40 / param_6);
                local_44 = local_44 + param_7 + (1.0 - (local_44 + param_7)) * (fVar2 / fVar3);
              }
              else {
                fVar2 = (float)ImLog(-(float)local_54 / param_6);
                fVar3 = (float)ImLog(-local_3c / param_6);
                local_44 = (1.0 - fVar2 / fVar3) * (local_44 - param_7);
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
    else {
      local_14 = (float)(local_54 - local_20) / (float)(local_24 - local_20);
    }
  }
  return local_14;
}


// ===== ImGui::ScaleValueFromRatioT<int,int,float> @ 000c0364 =====

/* int ImGui::ScaleValueFromRatioT<int, int, float>(int, float, int, int, bool, float, float) */

int ImGui::ScaleValueFromRatioT<int,int,float>
              (int param_1,float param_2,int param_3,int param_4,bool param_5,float param_6,
              float param_7)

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
  undefined1 local_25;
  int local_24;
  int local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  local_14 = param_3;
  if (((0.0 < param_2) && (param_3 != param_4)) && (local_14 = param_4, param_2 < 1.0)) {
    local_34 = 0;
    local_30 = param_7;
    local_2c = param_6;
    local_25 = param_5;
    local_24 = param_4;
    local_20 = param_3;
    local_1c = param_2;
    local_18 = param_1;
    if (param_5) {
      fVar3 = (float)ImAbs((float)param_3);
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
      fVar3 = (float)ImAbs((float)local_24);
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
        fVar4 = (float)ImAbs((float)local_24 - (float)local_20);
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
    else if (param_1 == 8 || param_1 == 9) {
      local_34 = ImLerp<int>(param_3,param_4,param_2);
    }
    else if (param_2 < 1.0) {
      fVar3 = -0.5;
      if (param_3 <= param_4) {
        fVar3 = 0.5;
      }
      local_34 = param_3 + (int)((float)(param_4 - param_3) * param_2 + fVar3);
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
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = (char *)ImParseFormatFindStart(param_1);
  local_7c = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,0x20);
    local_a0 = local_78;
    ImFormatString(local_a0,0x40,acStack_38);
    for (; *local_a0 == ' '; local_a0 = local_a0 + 1) {
    }
    dVar2 = _atof(local_a0);
    local_7c = (int)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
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

void ImLog(float param_1)

{
  _logf(param_1);
  return;
}


// ===== ImSwap<float> @ 000c0a10 =====

/* void ImSwap<float>(float&, float&) */

void ImSwap<float>(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = fVar1;
  return;
}


// ===== ImLerp<int> @ 000c0a4c =====

/* int ImLerp<int>(int, int, float) */

int ImLerp<int>(int param_1,int param_2,float param_3)

{
  return (int)((float)param_1 + param_3 * (float)(param_2 - param_1));
}


// ===== ImGui::ScaleRatioFromValueT<unsigned_int,int,float> @ 000c0a88 =====

/* float ImGui::ScaleRatioFromValueT<unsigned int, int, float>(int, unsigned int, unsigned int,
   unsigned int, bool, float, float) */

float ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                (int param_1,uint param_2,uint param_3,uint param_4,bool param_5,float param_6,
                float param_7)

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
  int local_18;
  float local_14;
  
  if (param_3 == param_4) {
    local_14 = 0.0;
  }
  else {
    local_24 = param_4;
    local_20 = param_3;
    local_1c = param_2;
    local_18 = param_1;
    if (param_3 < param_4) {
      local_54 = ImClamp<unsigned_int>(param_2,param_3,param_4);
    }
    else {
      local_54 = ImClamp<unsigned_int>(param_2,param_4,param_3);
    }
    if (param_5) {
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<unsigned_int>(&local_20,&local_24);
      }
      fVar2 = (float)NEON_ucvtf(local_20);
      fVar2 = (float)ImAbs(fVar2);
      if (param_6 <= fVar2) {
        local_5c = (float)NEON_ucvtf(local_20);
      }
      else {
        fVar2 = (float)NEON_ucvtf(local_20);
        local_58 = param_6;
        if (fVar2 < 0.0) {
          local_58 = -param_6;
        }
        local_5c = local_58;
      }
      local_3c = local_5c;
      fVar2 = (float)NEON_ucvtf(local_24);
      fVar2 = (float)ImAbs(fVar2);
      if (param_6 <= fVar2) {
        local_64 = (float)NEON_ucvtf(local_24);
      }
      else {
        fVar2 = (float)NEON_ucvtf(local_24);
        local_60 = param_6;
        if (fVar2 < 0.0) {
          local_60 = -param_6;
        }
        local_64 = local_60;
      }
      local_40 = local_64;
      fVar2 = (float)NEON_ucvtf(local_20);
      if ((fVar2 != 0.0) || (fVar2 = (float)NEON_ucvtf(local_24), 0.0 <= fVar2)) {
        fVar2 = (float)NEON_ucvtf(local_24);
        if ((fVar2 == 0.0) && (fVar2 = (float)NEON_ucvtf(local_20), fVar2 < 0.0)) {
          local_40 = -param_6;
        }
      }
      else {
        local_3c = -param_6;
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
                fVar2 = (float)ImLog(fVar2 / param_6);
                fVar3 = (float)ImLog(local_40 / param_6);
                local_44 = local_44 + param_7 + (1.0 - (local_44 + param_7)) * (fVar2 / fVar3);
              }
              else {
                fVar2 = (float)NEON_ucvtf(local_54);
                fVar2 = (float)ImLog(-fVar2 / param_6);
                fVar3 = (float)ImLog(-local_3c / param_6);
                local_44 = (1.0 - fVar2 / fVar3) * (local_44 - param_7);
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
    else {
      local_14 = (float)(int)(local_54 - local_20) / (float)(int)(local_24 - local_20);
    }
  }
  return local_14;
}


// ===== ImGui::ScaleValueFromRatioT<unsigned_int,int,float> @ 000c0f78 =====

/* unsigned int ImGui::ScaleValueFromRatioT<unsigned int, int, float>(int, float, unsigned int,
   unsigned int, bool, float, float) */

uint ImGui::ScaleValueFromRatioT<unsigned_int,int,float>
               (int param_1,float param_2,uint param_3,uint param_4,bool param_5,float param_6,
               float param_7)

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
  undefined1 local_25;
  uint local_24;
  uint local_20;
  float local_1c;
  int local_18;
  uint local_14;
  
  local_14 = param_3;
  if (((0.0 < param_2) && (param_3 != param_4)) && (local_14 = param_4, param_2 < 1.0)) {
    local_34 = 0;
    local_30 = param_7;
    local_2c = param_6;
    local_25 = param_5;
    local_24 = param_4;
    local_20 = param_3;
    local_1c = param_2;
    local_18 = param_1;
    if (param_5) {
      fVar3 = (float)NEON_ucvtf(param_3);
      fVar3 = (float)ImAbs(fVar3);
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
      fVar3 = (float)ImAbs(fVar3);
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
        fVar4 = (float)ImAbs(fVar3 - fVar4);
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
    else if (param_1 == 8 || param_1 == 9) {
      local_34 = ImLerp<unsigned_int>(param_3,param_4,param_2);
    }
    else if (param_2 < 1.0) {
      fVar3 = -0.5;
      if (param_3 <= param_4) {
        fVar3 = 0.5;
      }
      local_34 = param_3 + (int)((float)(int)(param_4 - param_3) * param_2 + fVar3);
    }
    local_14 = local_34;
  }
  return local_14;
}


// ===== ImGui::RoundScalarWithFormatT<unsigned_int> @ 000c1474 =====

/* unsigned int ImGui::RoundScalarWithFormatT<unsigned int>(char const*, int, unsigned int) */

uint ImGui::RoundScalarWithFormatT<unsigned_int>(char *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a0;
  uint local_7c;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = (char *)ImParseFormatFindStart(param_1);
  local_7c = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,0x20);
    local_a0 = local_78;
    ImFormatString(local_a0,0x40,acStack_38);
    for (; *local_a0 == ' '; local_a0 = local_a0 + 1) {
    }
    dVar2 = _atof(local_a0);
    local_7c = (uint)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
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

void ImSwap<unsigned_int>(uint *param_1,uint *param_2)

{
  uint uVar1;
  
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

uint ImLerp<unsigned_int>(uint param_1,uint param_2,float param_3)

{
  float fVar1;
  
  fVar1 = (float)NEON_ucvtf(param_1);
  return (int)(fVar1 + param_3 * (float)(param_2 - param_1));
}


// ===== ImGui::ScaleRatioFromValueT<long_long,long_long,double> @ 000c1728 =====

/* float ImGui::ScaleRatioFromValueT<long long, long long, double>(int, long long, long long, long
   long, bool, float, float) */

float ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                (int param_1,longlong param_2,longlong param_3,longlong param_4,bool param_5,
                float param_6,float param_7)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  float local_c4;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  long local_78;
  float local_64;
  double local_60;
  double local_58;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  int local_18;
  float local_14;
  
  if (param_3 == param_4) {
    local_14 = 0.0;
  }
  else {
    local_30 = param_4;
    local_28 = param_3;
    local_20 = param_2;
    local_18 = param_1;
    if (param_3 < param_4) {
      local_78 = ImClamp<long_long>(param_2,param_3,param_4);
    }
    else {
      local_78 = ImClamp<long_long>(param_2,param_4,param_3);
    }
    if (param_5) {
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<long_long>(&local_28,&local_30);
      }
      dVar2 = (double)ImAbs((double)local_28);
      if ((double)param_6 <= dVar2) {
        local_88 = (double)local_28;
      }
      else {
        local_7c = param_6;
        if ((float)local_28 < 0.0) {
          local_7c = -param_6;
        }
        local_88 = (double)local_7c;
      }
      local_58 = local_88;
      dVar2 = (double)ImAbs((double)local_30);
      if ((double)param_6 <= dVar2) {
        local_98 = (double)local_30;
      }
      else {
        local_8c = param_6;
        if ((float)local_30 < 0.0) {
          local_8c = -param_6;
        }
        local_98 = (double)local_8c;
      }
      local_60 = local_98;
      if (((float)local_28 != 0.0) || (0.0 <= (float)local_30)) {
        if (((float)local_30 == 0.0) && ((float)local_28 < 0.0)) {
          local_60 = (double)-param_6;
        }
      }
      else {
        local_58 = (double)-param_6;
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
                dVar2 = (double)ImLog((double)local_78 / (double)param_6);
                dVar3 = (double)ImLog(local_60 / (double)param_6);
                local_64 = local_64 + param_7 +
                           (1.0 - (local_64 + param_7)) * (float)(dVar2 / dVar3);
              }
              else {
                dVar2 = (double)ImLog(-(double)local_78 / (double)param_6);
                dVar3 = (double)ImLog(-local_58 / (double)param_6);
                local_64 = (1.0 - (float)(dVar2 / dVar3)) * (local_64 - param_7);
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
    else {
      local_14 = (float)((double)(local_78 - local_28) / (double)(local_30 - local_28));
    }
  }
  return local_14;
}


// ===== ImGui::ScaleValueFromRatioT<long_long,long_long,double> @ 000c1c88 =====

/* long long ImGui::ScaleValueFromRatioT<long long, long long, double>(int, float, long long, long
   long, bool, float, float) */

longlong ImGui::ScaleValueFromRatioT<long_long,long_long,double>
                   (int param_1,float param_2,longlong param_3,longlong param_4,bool param_5,
                   float param_6,float param_7)

{
  bool bVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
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
  undefined1 local_31;
  long local_30;
  long local_28;
  float local_20;
  int local_1c;
  long local_18;
  
  local_18 = param_3;
  if (((0.0 < param_2) && (param_3 != param_4)) && (local_18 = param_4, param_2 < 1.0)) {
    local_48 = 0;
    local_3c = param_7;
    local_38 = param_6;
    local_31 = param_5;
    local_30 = param_4;
    local_28 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    if (param_5) {
      dVar5 = (double)ImAbs((double)param_3);
      if ((double)local_38 <= dVar5) {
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
      dVar5 = (double)ImAbs((double)local_30);
      if ((double)local_38 <= dVar5) {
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
        fVar3 = (float)ImAbs((float)local_30 - (float)local_28);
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
    else if (param_1 == 8 || param_1 == 9) {
      local_48 = ImLerp<long_long>(param_3,param_4,param_2);
    }
    else if (param_2 < 1.0) {
      fVar3 = -0.5;
      if (param_3 <= param_4) {
        fVar3 = 0.5;
      }
      local_48 = param_3 + (long)((float)(param_4 - param_3) * param_2 + fVar3);
    }
    local_18 = local_48;
  }
  return local_18;
}


// ===== ImGui::RoundScalarWithFormatT<long_long> @ 000c21d8 =====

/* long long ImGui::RoundScalarWithFormatT<long long>(char const*, int, long long) */

longlong ImGui::RoundScalarWithFormatT<long_long>(char *param_1,int param_2,longlong param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a8;
  longlong local_80;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = (char *)ImParseFormatFindStart(param_1);
  local_80 = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,0x20);
    local_a8 = local_78;
    ImFormatString(local_a8,0x40,acStack_38);
    for (; *local_a8 == ' '; local_a8 = local_a8 + 1) {
    }
    dVar2 = _atof(local_a8);
    local_80 = (longlong)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_80;
}


// ===== ImClamp<long_long> @ 000c235c =====

/* long long ImClamp<long long>(long long, long long, long long) */

longlong ImClamp<long_long>(longlong param_1,longlong param_2,longlong param_3)

{
  longlong local_28;
  longlong local_20;
  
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

void ImSwap<long_long>(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = lVar1;
  return;
}


// ===== ImAbs @ 000c240c =====

/* ImAbs(double) */

undefined1  [16] ImAbs(double param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = ABS(param_1);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ===== ImLog @ 000c2424 =====

/* ImLog(double) */

void ImLog(double param_1)

{
  _log(param_1);
  return;
}


// ===== ImSwap<double> @ 000c2438 =====

/* void ImSwap<double>(double&, double&) */

void ImSwap<double>(double *param_1,double *param_2)

{
  double dVar1;
  
  dVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = dVar1;
  return;
}


// ===== ImMin<long_long> @ 000c2474 =====

/* long long ImMin<long long>(long long, long long) */

longlong ImMin<long_long>(longlong param_1,longlong param_2)

{
  longlong local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  return local_18;
}


// ===== ImPow @ 000c24b8 =====

/* ImPow(double, double) */

void ImPow(double param_1,double param_2)

{
  _pow(param_1,param_2);
  return;
}


// ===== ImLerp<long_long> @ 000c24d4 =====

/* long long ImLerp<long long>(long long, long long, float) */

longlong ImLerp<long_long>(longlong param_1,longlong param_2,float param_3)

{
  return (long)((float)param_1 + param_3 * (float)(param_2 - param_1));
}


// ===== ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double> @ 000c2514 =====

/* float ImGui::ScaleRatioFromValueT<unsigned long long, long long, double>(int, unsigned long long,
   unsigned long long, unsigned long long, bool, float, float) */

float ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                (int param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,bool param_5,
                float param_6,float param_7)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  float local_c4;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  ulonglong local_78;
  float local_64;
  double local_60;
  double local_58;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  int local_18;
  float local_14;
  
  if (param_3 == param_4) {
    local_14 = 0.0;
  }
  else {
    local_30 = param_4;
    local_28 = param_3;
    local_20 = param_2;
    local_18 = param_1;
    if (param_3 < param_4) {
      local_78 = ImClamp<unsigned_long_long>(param_2,param_3,param_4);
    }
    else {
      local_78 = ImClamp<unsigned_long_long>(param_2,param_4,param_3);
    }
    if (param_5) {
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<unsigned_long_long>(&local_28,&local_30);
      }
      dVar2 = (double)NEON_ucvtf(local_28);
      dVar2 = (double)ImAbs(dVar2);
      if ((double)param_6 <= dVar2) {
        local_88 = (double)NEON_ucvtf(local_28);
      }
      else {
        local_7c = param_6;
        if ((float)local_28 < 0.0) {
          local_7c = -param_6;
        }
        local_88 = (double)local_7c;
      }
      local_58 = local_88;
      dVar2 = (double)NEON_ucvtf(local_30);
      dVar2 = (double)ImAbs(dVar2);
      if ((double)param_6 <= dVar2) {
        local_98 = (double)NEON_ucvtf(local_30);
      }
      else {
        local_8c = param_6;
        if ((float)local_30 < 0.0) {
          local_8c = -param_6;
        }
        local_98 = (double)local_8c;
      }
      local_60 = local_98;
      if (((float)local_28 != 0.0) || (0.0 <= (float)local_30)) {
        if (((float)local_30 == 0.0) && ((float)local_28 < 0.0)) {
          local_60 = (double)-param_6;
        }
      }
      else {
        local_58 = (double)-param_6;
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
                dVar2 = (double)ImLog(dVar2 / (double)param_6);
                dVar3 = (double)ImLog(local_60 / (double)param_6);
                local_64 = local_64 + param_7 +
                           (1.0 - (local_64 + param_7)) * (float)(dVar2 / dVar3);
              }
              else {
                dVar2 = (double)NEON_ucvtf(local_78);
                dVar2 = (double)ImLog(-dVar2 / (double)param_6);
                dVar3 = (double)ImLog(-local_58 / (double)param_6);
                local_64 = (1.0 - (float)(dVar2 / dVar3)) * (local_64 - param_7);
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
    else {
      local_14 = (float)((double)(long)(local_78 - local_28) / (double)(long)(local_30 - local_28));
    }
  }
  return local_14;
}


// ===== ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double> @ 000c2a74 =====

/* unsigned long long ImGui::ScaleValueFromRatioT<unsigned long long, long long, double>(int, float,
   unsigned long long, unsigned long long, bool, float, float) */

ulonglong ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double>
                    (int param_1,float param_2,ulonglong param_3,ulonglong param_4,bool param_5,
                    float param_6,float param_7)

{
  bool bVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  float local_9c;
  double local_98;
  float local_8c;
  double local_88;
  float local_7c;
  double local_58;
  double local_50;
  ulonglong local_48;
  float local_3c;
  float local_38;
  undefined1 local_31;
  ulonglong local_30;
  ulong local_28;
  float local_20;
  int local_1c;
  ulonglong local_18;
  
  local_18 = param_3;
  if (((0.0 < param_2) && (param_3 != param_4)) && (local_18 = param_4, param_2 < 1.0)) {
    local_48 = 0;
    local_3c = param_7;
    local_38 = param_6;
    local_31 = param_5;
    local_30 = param_4;
    local_28 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    if (param_5) {
      dVar5 = (double)NEON_ucvtf(param_3);
      dVar5 = (double)ImAbs(dVar5);
      if ((double)local_38 <= dVar5) {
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
      dVar5 = (double)ImAbs(dVar5);
      if ((double)local_38 <= dVar5) {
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
        local_48 = (ulonglong)dVar5;
      }
      else {
        uVar2 = ImMin<unsigned_long_long>(local_28,local_30);
        fVar3 = (float)ImAbs((float)local_30 - (float)local_28);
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
          local_48 = (ulonglong)dVar6;
        }
        else {
          local_48 = 0;
        }
      }
    }
    else if (param_1 == 8 || param_1 == 9) {
      local_48 = ImLerp<unsigned_long_long>(param_3,param_4,param_2);
    }
    else if (param_2 < 1.0) {
      fVar3 = -0.5;
      if (param_3 <= param_4) {
        fVar3 = 0.5;
      }
      local_48 = param_3 + (long)((float)(long)(param_4 - param_3) * param_2 + fVar3);
    }
    local_18 = local_48;
  }
  return local_18;
}


// ===== ImGui::RoundScalarWithFormatT<unsigned_long_long> @ 000c2fc4 =====

/* unsigned long long ImGui::RoundScalarWithFormatT<unsigned long long>(char const*, int, unsigned
   long long) */

ulonglong ImGui::RoundScalarWithFormatT<unsigned_long_long>
                    (char *param_1,int param_2,ulonglong param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a8;
  ulonglong local_80;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = (char *)ImParseFormatFindStart(param_1);
  local_80 = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,0x20);
    local_a8 = local_78;
    ImFormatString(local_a8,0x40,acStack_38);
    for (; *local_a8 == ' '; local_a8 = local_a8 + 1) {
    }
    dVar2 = _atof(local_a8);
    local_80 = (ulonglong)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_80;
}


// ===== ImClamp<unsigned_long_long> @ 000c3148 =====

/* unsigned long long ImClamp<unsigned long long>(unsigned long long, unsigned long long, unsigned
   long long) */

ulonglong ImClamp<unsigned_long_long>(ulonglong param_1,ulonglong param_2,ulonglong param_3)

{
  ulonglong local_28;
  ulonglong local_20;
  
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

void ImSwap<unsigned_long_long>(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar1;
  return;
}


// ===== ImMin<unsigned_long_long> @ 000c31f8 =====

/* unsigned long long ImMin<unsigned long long>(unsigned long long, unsigned long long) */

ulonglong ImMin<unsigned_long_long>(ulonglong param_1,ulonglong param_2)

{
  ulonglong local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  return local_18;
}


// ===== ImLerp<unsigned_long_long> @ 000c323c =====

/* unsigned long long ImLerp<unsigned long long>(unsigned long long, unsigned long long, float) */

ulonglong ImLerp<unsigned_long_long>(ulonglong param_1,ulonglong param_2,float param_3)

{
  return (long)((float)param_1 + param_3 * (float)(param_2 - param_1));
}


// ===== ImGui::ScaleRatioFromValueT<float,float,float> @ 000c327c =====

/* float ImGui::ScaleRatioFromValueT<float, float, float>(int, float, float, float, bool, float,
   float) */

float ImGui::ScaleRatioFromValueT<float,float,float>
                (int param_1,float param_2,float param_3,float param_4,bool param_5,float param_6,
                float param_7)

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
  int local_18;
  float local_14;
  
  if (param_3 == param_4) {
    local_14 = 0.0;
  }
  else {
    local_24 = param_4;
    local_20 = param_3;
    local_1c = param_2;
    local_18 = param_1;
    if (param_4 <= param_3) {
      local_54 = ImClamp<float>(param_2,param_4,param_3);
    }
    else {
      local_54 = ImClamp<float>(param_2,param_3,param_4);
    }
    if (param_5) {
      bVar1 = local_24 < local_20;
      if (bVar1) {
        ImSwap<float>(&local_20,&local_24);
      }
      fVar2 = (float)ImAbs(local_20);
      if (param_6 <= fVar2) {
        local_5c = local_20;
      }
      else {
        local_58 = param_6;
        if (local_20 < 0.0) {
          local_58 = -param_6;
        }
        local_5c = local_58;
      }
      local_3c = local_5c;
      fVar2 = (float)ImAbs(local_24);
      if (param_6 <= fVar2) {
        local_64 = local_24;
      }
      else {
        local_60 = param_6;
        if (local_24 < 0.0) {
          local_60 = -param_6;
        }
        local_64 = local_60;
      }
      local_40 = local_64;
      if ((local_20 != 0.0) || (0.0 <= local_24)) {
        if ((local_24 == 0.0) && (local_20 < 0.0)) {
          local_40 = -param_6;
        }
      }
      else {
        local_3c = -param_6;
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
                fVar2 = (float)ImLog(local_54 / param_6);
                fVar3 = (float)ImLog(local_40 / param_6);
                local_44 = local_44 + param_7 + (1.0 - (local_44 + param_7)) * (fVar2 / fVar3);
              }
              else {
                fVar2 = (float)ImLog(-local_54 / param_6);
                fVar3 = (float)ImLog(-local_3c / param_6);
                local_44 = (1.0 - fVar2 / fVar3) * (local_44 - param_7);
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
    else {
      local_14 = (local_54 - local_20) / (local_24 - local_20);
    }
  }
  return local_14;
}


// ===== ImGui::ScaleValueFromRatioT<float,float,float> @ 000c3704 =====

/* float ImGui::ScaleValueFromRatioT<float, float, float>(int, float, float, float, bool, float,
   float) */

float ImGui::ScaleValueFromRatioT<float,float,float>
                (int param_1,float param_2,float param_3,float param_4,bool param_5,float param_6,
                float param_7)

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
  undefined1 local_25;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  local_14 = param_3;
  if (((0.0 < param_2) && (param_3 != param_4)) && (local_14 = param_4, param_2 < 1.0)) {
    local_34 = 0.0;
    local_30 = param_7;
    local_2c = param_6;
    local_25 = param_5;
    local_24 = param_4;
    local_20 = param_3;
    local_1c = param_2;
    local_18 = param_1;
    if (param_5) {
      fVar2 = (float)ImAbs(param_3);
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
      fVar2 = (float)ImAbs(local_24);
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
        fVar4 = (float)ImAbs(local_24 - local_20);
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
    else if (param_1 == 8 || param_1 == 9) {
      local_34 = ImLerp<float>(param_3,param_4,param_2);
    }
    else if (param_2 < 1.0) {
      fVar2 = -0.5;
      if (param_3 <= param_4) {
        fVar2 = 0.5;
      }
      local_34 = param_3 + (param_4 - param_3) * param_2 + fVar2;
    }
    local_14 = local_34;
  }
  return local_14;
}


// ===== ImGui::RoundScalarWithFormatT<float> @ 000c3bb8 =====

/* float ImGui::RoundScalarWithFormatT<float>(char const*, int, float) */

float ImGui::RoundScalarWithFormatT<float>(char *param_1,int param_2,float param_3)

{
  char *pcVar1;
  double dVar2;
  char *local_a0;
  float local_7c;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = (char *)ImParseFormatFindStart(param_1);
  local_7c = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,0x20);
    local_a0 = local_78;
    ImFormatString(local_a0,0x40,acStack_38);
    for (; *local_a0 == ' '; local_a0 = local_a0 + 1) {
    }
    dVar2 = _atof(local_a0);
    local_7c = (float)dVar2;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_7c;
}


// ===== ImGui::ScaleRatioFromValueT<double,double,double> @ 000c3d40 =====

/* float ImGui::ScaleRatioFromValueT<double, double, double>(int, double, double, double, bool,
   float, float) */

float ImGui::ScaleRatioFromValueT<double,double,double>
                (int param_1,double param_2,double param_3,double param_4,bool param_5,float param_6
                ,float param_7)

{
  bool bVar1;
  double dVar2;
  double dVar3;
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
  int local_18;
  float local_14;
  
  if (param_3 == param_4) {
    local_14 = 0.0;
  }
  else {
    local_30 = param_4;
    local_28 = param_3;
    local_20 = param_2;
    local_18 = param_1;
    if (param_4 <= param_3) {
      local_78 = ImClamp<double>(param_2,param_4,param_3);
    }
    else {
      local_78 = ImClamp<double>(param_2,param_3,param_4);
    }
    if (param_5) {
      bVar1 = local_30 < local_28;
      if (bVar1) {
        ImSwap<double>(&local_28,&local_30);
      }
      dVar2 = (double)ImAbs(local_28);
      if ((double)param_6 <= dVar2) {
        local_88 = local_28;
      }
      else {
        local_7c = param_6;
        if (local_28 < 0.0) {
          local_7c = -param_6;
        }
        local_88 = (double)local_7c;
      }
      local_58 = local_88;
      dVar2 = (double)ImAbs(local_30);
      if ((double)param_6 <= dVar2) {
        local_98 = local_30;
      }
      else {
        local_8c = param_6;
        if (local_30 < 0.0) {
          local_8c = -param_6;
        }
        local_98 = (double)local_8c;
      }
      local_60 = local_98;
      if ((local_28 != 0.0) || (0.0 <= local_30)) {
        if ((local_30 == 0.0) && (local_28 < 0.0)) {
          local_60 = (double)-param_6;
        }
      }
      else {
        local_58 = (double)-param_6;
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
                dVar2 = (double)ImLog(local_78 / (double)param_6);
                dVar3 = (double)ImLog(local_60 / (double)param_6);
                local_64 = local_64 + param_7 +
                           (1.0 - (local_64 + param_7)) * (float)(dVar2 / dVar3);
              }
              else {
                dVar2 = (double)ImLog(-local_78 / (double)param_6);
                dVar3 = (double)ImLog(-local_58 / (double)param_6);
                local_64 = (1.0 - (float)(dVar2 / dVar3)) * (local_64 - param_7);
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
    else {
      local_14 = (float)((local_78 - local_28) / (local_30 - local_28));
    }
  }
  return local_14;
}


// ===== ImGui::ScaleValueFromRatioT<double,double,double> @ 000c4210 =====

/* double ImGui::ScaleValueFromRatioT<double, double, double>(int, float, double, double, bool,
   float, float) */

double ImGui::ScaleValueFromRatioT<double,double,double>
                 (int param_1,float param_2,double param_3,double param_4,bool param_5,float param_6
                 ,float param_7)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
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
  undefined1 local_31;
  double local_30;
  double local_28;
  float local_20;
  int local_1c;
  double local_18;
  
  local_18 = param_3;
  if (((0.0 < param_2) && (param_3 != param_4)) && (local_18 = param_4, param_2 < 1.0)) {
    local_48 = 0.0;
    local_3c = param_7;
    local_38 = param_6;
    local_31 = param_5;
    local_30 = param_4;
    local_28 = param_3;
    local_20 = param_2;
    local_1c = param_1;
    if (param_5) {
      dVar4 = (double)ImAbs(param_3);
      if ((double)local_38 <= dVar4) {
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
      dVar4 = (double)ImAbs(local_30);
      if ((double)local_38 <= dVar4) {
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
        dVar4 = ImMin<double>(local_28,local_30);
        fVar2 = (float)ImAbs((float)local_30 - (float)local_28);
        fVar2 = -(float)dVar4 / fVar2;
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
    else if (param_1 == 8 || param_1 == 9) {
      local_48 = ImLerp<double>(param_3,param_4,param_2);
    }
    else if (param_2 < 1.0) {
      dVar4 = -0.5;
      if (param_3 <= param_4) {
        dVar4 = 0.5;
      }
      local_48 = param_3 + (param_4 - param_3) * (double)param_2 + dVar4;
    }
    local_18 = local_48;
  }
  return local_18;
}


// ===== ImGui::RoundScalarWithFormatT<double> @ 000c4704 =====

/* double ImGui::RoundScalarWithFormatT<double>(char const*, int, double) */

double ImGui::RoundScalarWithFormatT<double>(char *param_1,int param_2,double param_3)

{
  char *pcVar1;
  char *local_a8;
  double local_80;
  char local_78 [64];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  if (param_2 != 8 && param_2 != 9) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("RoundScalarWithFormatT","imgui_widgets.cpp",0x89c,
                  "data_type == ImGuiDataType_Float || data_type == ImGuiDataType_Double");
  }
  pcVar1 = (char *)ImParseFormatFindStart(param_1);
  local_80 = param_3;
  if ((*pcVar1 == '%') && (pcVar1[1] != '%')) {
    ImParseFormatSanitizeForPrinting(pcVar1,acStack_38,0x20);
    local_a8 = local_78;
    ImFormatString(local_a8,0x40,acStack_38);
    for (; *local_a8 == ' '; local_a8 = local_a8 + 1) {
    }
    local_80 = _atof(local_a8);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_80;
}


// ===== ImClamp<double> @ 000c4884 =====

/* double ImClamp<double>(double, double, double) */

double ImClamp<double>(double param_1,double param_2,double param_3)

{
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
  return local_20;
}


// ===== ImMin<double> @ 000c48f8 =====

/* double ImMin<double>(double, double) */

double ImMin<double>(double param_1,double param_2)

{
  double local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  return local_18;
}


// ===== ImLerp<double> @ 000c493c =====

/* double ImLerp<double>(double, double, float) */

double ImLerp<double>(double param_1,double param_2,float param_3)

{
  return param_1 + (double)param_3 * (param_2 - param_1);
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
      ImGui::MemFree(*(void **)(this + 8));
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
      ImGui::MemFree(*(void **)(this + 8));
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
      ImGui::MemFree(*(void **)(this + 8));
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


// ===== ImGui_ImplMetal_Init @ 000c4e70 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* ImGui_ImplMetal_Init(objc_object objcproto9MTLDevice*) */

undefined8 ImGui_ImplMetal_Init(objc_object *param_1)

{
  ID *pIVar1;
  long lVar2;
  ID IVar3;
  ID IVar4;
  
  pIVar1 = (ID *)ImGui_ImplMetal_CreateBackendData();
  lVar2 = ImGui::GetIO();
  *(ID **)(lVar2 + 0x90) = pIVar1;
  *(char **)(lVar2 + 0x80) = "imgui_impl_metal";
  *(uint *)(lVar2 + 4) = *(uint *)(lVar2 + 4) | 8;
  IVar3 = _objc_alloc_init(&objc::class_t::MetalContext);
  IVar4 = *pIVar1;
  *pIVar1 = IVar3;
  (*(code *)PTR__objc_release_000e8048)(IVar4);
  objc_stub::setDevice_(*pIVar1,param_1);
  return 1;
}


// ===== ImGui_ImplMetal_CreateBackendData @ 000c4f6c =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImGui_ImplMetal_CreateBackendData() */

ImGui_ImplMetal_Data * ImGui_ImplMetal_CreateBackendData(void)

{
  ImGui_ImplMetal_Data *this;
  
  ImGui::MemAlloc(8);
  this = operator_new();
  ImGui_ImplMetal_Data::ImGui_ImplMetal_Data(this);
  return this;
}


// ===== ImGui_ImplMetal_Shutdown @ 000c4fd8 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImGui_ImplMetal_Shutdown() */

void ImGui_ImplMetal_Shutdown(void)

{
  long lVar1;
  
  lVar1 = ImGui_ImplMetal_GetBackendData();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImGui_ImplMetal_Shutdown","imgui_impl_metal.mm",0x8f,
                  "bd != nullptr && \"No renderer backend to shutdown, or already shutdown?\"");
  }
  ImGui_ImplMetal_DestroyDeviceObjects();
  ImGui_ImplMetal_DestroyBackendData();
  lVar1 = ImGui::GetIO();
  *(undefined8 *)(lVar1 + 0x80) = 0;
  *(undefined8 *)(lVar1 + 0x90) = 0;
  *(uint *)(lVar1 + 4) = *(uint *)(lVar1 + 4) & 0xfffffff7;
  return;
}


// ===== ImGui_ImplMetal_GetBackendData @ 000c5078 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImGui_ImplMetal_GetBackendData() */

undefined8 ImGui_ImplMetal_GetBackendData(void)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = ImGui::GetCurrentContext();
  if (lVar1 == 0) {
    local_18 = 0;
  }
  else {
    lVar1 = ImGui::GetIO();
    local_18 = *(undefined8 *)(lVar1 + 0x90);
  }
  return local_18;
}


// ===== ImGui_ImplMetal_DestroyDeviceObjects @ 000c50bc =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImGui_ImplMetal_DestroyDeviceObjects() */

void ImGui_ImplMetal_DestroyDeviceObjects(void)

{
  ID *pIVar1;
  ID self;
  
  pIVar1 = (ID *)ImGui_ImplMetal_GetBackendData();
  ImGui_ImplMetal_DestroyFontsTexture();
  self = objc_stub::renderPipelineStateCache(*pIVar1);
  objc_stub::removeAllObjects(self);
  (*(code *)PTR__objc_release_000e8048)(self);
  return;
}


// ===== ImGui_ImplMetal_DestroyBackendData @ 000c5144 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImGui_ImplMetal_DestroyBackendData() */

void ImGui_ImplMetal_DestroyBackendData(void)

{
  ImGui_ImplMetal_Data *pIVar1;
  
  pIVar1 = (ImGui_ImplMetal_Data *)ImGui_ImplMetal_GetBackendData();
  IM_DELETE<ImGui_ImplMetal_Data>(pIVar1);
  return;
}


// ===== ImGui_ImplMetal_NewFrame @ 000c515c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* ImGui_ImplMetal_NewFrame(MTLRenderPassDescriptor*) */

void ImGui_ImplMetal_NewFrame(MTLRenderPassDescriptor *param_1)

{
  ID *pIVar1;
  ID IVar2;
  objc_object *poVar3;
  
  pIVar1 = (ID *)ImGui_ImplMetal_GetBackendData();
  if (*pIVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImGui_ImplMetal_NewFrame","imgui_impl_metal.mm",0x9c,
                  "bd->SharedMetalContext != nullptr && \"No Metal context. Did you call ImGui_ImplMetal_Init() ?\""
                 );
  }
  IVar2 = _objc_alloc(&objc::class_t::FramebufferDescriptor);
  IVar2 = FramebufferDescriptor::initWithRenderPassDescriptor_(IVar2,(ID)param_1);
  objc_stub::setFramebufferDescriptor_(*pIVar1,IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  IVar2 = objc_stub::depthStencilState(*pIVar1);
  (*(code *)PTR__objc_release_000e8048)();
  if (IVar2 == 0) {
    poVar3 = (objc_object *)objc_stub::device(*pIVar1);
    ImGui_ImplMetal_CreateDeviceObjects(poVar3);
    (*(code *)PTR__objc_release_000e8048)(poVar3);
  }
  return;
}


// ===== ImGui_ImplMetal_CreateDeviceObjects @ 000c5348 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* ImGui_ImplMetal_CreateDeviceObjects(objc_object objcproto9MTLDevice*) */

undefined8 ImGui_ImplMetal_CreateDeviceObjects(objc_object *param_1)

{
  ID *pIVar1;
  ID IVar2;
  
  pIVar1 = (ID *)ImGui_ImplMetal_GetBackendData();
  IVar2 = _objc_alloc_init(&_OBJC_CLASS___MTLDepthStencilDescriptor);
  MTLDepthStencilDescriptor::setDepthWriteEnabled_(IVar2,0);
  MTLDepthStencilDescriptor::setDepthCompareFunction_(IVar2,7);
  IVar2 = objc_stub::newDepthStencilStateWithDescriptor_((ID)param_1,IVar2);
  objc_stub::setDepthStencilState_(*pIVar1,IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  ImGui_ImplMetal_CreateFontsTexture(param_1);
  return 1;
}


// ===== ImGui_ImplMetal_RenderDrawData @ 000c54a8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* ImGui_ImplMetal_RenderDrawData(ImDrawData*, objc_object objcproto16MTLCommandBuffer*, objc_object
   objcproto23MTLRenderCommandEncoder*) */

void ImGui_ImplMetal_RenderDrawData(ImDrawData *param_1,objc_object *param_2,objc_object *param_3)

{
  float fVar1;
  int iVar2;
  long lVar3;
  objc_object *poVar4;
  ID IVar5;
  ID IVar6;
  ID IVar7;
  objc_object *poVar8;
  undefined8 *puVar9;
  undefined *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  code *local_148;
  undefined *local_140;
  undefined8 local_138;
  undefined8 local_130;
  long local_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  ImVec2 local_e0;
  ImVec2 local_d8;
  float *local_d0;
  int local_c4;
  int *local_c0;
  int local_b4;
  long local_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ID local_90;
  MetalBuffer *local_88;
  long local_80;
  long local_78;
  objc_object *local_70;
  int local_60;
  int local_5c;
  ID local_58;
  undefined8 *local_40;
  objc_object *local_38;
  objc_object *local_30;
  ImDrawData *local_28;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_40 = (undefined8 *)ImGui_ImplMetal_GetBackendData();
  local_58 = (*(code *)PTR__objc_retain_000e8240)(*local_40);
  local_5c = (int)(*(float *)(local_28 + 0x28) * *(float *)(local_28 + 0x30));
  local_60 = (int)(*(float *)(local_28 + 0x2c) * *(float *)(local_28 + 0x34));
  if (((0 < local_5c) && (0 < local_60)) && (*(int *)(local_28 + 4) != 0)) {
    IVar5 = objc_stub::renderPipelineStateCache(local_58);
    IVar6 = objc_stub::framebufferDescriptor(local_58);
    local_70 = (objc_object *)objc_stub::objectForKeyedSubscript_(IVar5);
    (*(code *)PTR__objc_release_000e8048)(IVar6);
    (*(code *)PTR__objc_release_000e8048)(IVar5);
    IVar5 = local_58;
    if (local_70 == (objc_object *)0x0) {
      IVar6 = objc_stub::framebufferDescriptor(local_58);
      IVar7 = objc_stub::device((ID)local_30);
      poVar8 = (objc_object *)
               objc_stub::renderPipelineStateForFramebufferDescriptor_device_(IVar5,IVar6);
      poVar4 = local_70;
      local_70 = poVar8;
      (*(code *)PTR__objc_release_000e8048)(poVar4);
      (*(code *)PTR__objc_release_000e8048)(IVar7);
      (*(code *)PTR__objc_release_000e8048)(IVar6);
      poVar4 = local_70;
      IVar5 = objc_stub::renderPipelineStateCache(local_58);
      IVar6 = objc_stub::framebufferDescriptor(local_58);
      objc_stub::setObject_forKeyedSubscript_(IVar5,poVar4);
      (*(code *)PTR__objc_release_000e8048)(IVar6);
      (*(code *)PTR__objc_release_000e8048)(IVar5);
    }
    IVar5 = local_58;
    iVar2 = *(int *)(local_28 + 0xc);
    local_80 = (long)*(int *)(local_28 + 8) << 1;
    local_78 = (long)iVar2 * 0x14;
    IVar6 = objc_stub::device((ID)local_30);
    local_88 = (MetalBuffer *)
               objc_stub::dequeueReusableBufferOfLength_device_(IVar5,(long)iVar2 * 0x14);
    (*(code *)PTR__objc_release_000e8048)(IVar6);
    IVar5 = local_58;
    lVar3 = local_80;
    IVar6 = objc_stub::device((ID)local_30);
    local_90 = objc_stub::dequeueReusableBufferOfLength_device_(IVar5,lVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar6);
    ImGui_ImplMetal_SetupRenderState(local_28,local_30,local_38,local_70,local_88,0);
    local_98 = *(undefined8 *)(local_28 + 0x20);
    local_a0 = *(undefined8 *)(local_28 + 0x30);
    local_a8 = 0;
    local_b0 = 0;
    for (local_b4 = 0; poVar4 = local_30, local_b4 < *(int *)(local_28 + 4); local_b4 = local_b4 + 1
        ) {
      puVar9 = (undefined8 *)ImVector<ImDrawList*>::operator[]((int)local_28 + 0x10);
      local_c0 = (int *)*puVar9;
      IVar5 = objc_stub::buffer((ID)local_88);
      _objc_retainAutorelease();
      IVar6 = objc_stub::contents(IVar5);
      _memcpy((void *)(IVar6 + local_a8),*(void **)(local_c0 + 10),(long)local_c0[8] * 0x14);
      (*(code *)PTR__objc_release_000e8048)(IVar5);
      IVar5 = objc_stub::buffer(local_90);
      _objc_retainAutorelease();
      IVar6 = objc_stub::contents(IVar5);
      _memcpy((void *)(IVar6 + local_b0),*(void **)(local_c0 + 6),(long)local_c0[4] << 1);
      (*(code *)PTR__objc_release_000e8048)(IVar5);
      for (local_c4 = 0; local_c4 < *local_c0; local_c4 = local_c4 + 1) {
        local_d0 = (float *)ImVector<ImDrawCmd>::operator[]((int)local_c0);
        if (*(long *)(local_d0 + 10) == 0) {
          ImVec2::ImVec2(&local_d8,(*local_d0 - (float)local_98) * (float)local_a0,
                         (local_d0[1] - local_98._4_4_) * local_a0._4_4_);
          ImVec2::ImVec2(&local_e0,(local_d0[2] - (float)local_98) * (float)local_a0,
                         (local_d0[3] - local_98._4_4_) * local_a0._4_4_);
          if (local_d8.field0_0x0 < 0.0) {
            local_d8.field0_0x0 = 0.0;
          }
          if (local_d8.field1_0x4 < 0.0) {
            local_d8.field1_0x4 = 0.0;
          }
          if ((float)local_5c < local_e0.field0_0x0) {
            local_e0.field0_0x0 = (float)local_5c;
          }
          if ((float)local_60 < local_e0.field1_0x4) {
            local_e0.field1_0x4 = (float)local_60;
          }
          if (((local_d8.field0_0x0 < local_e0.field0_0x0) &&
              (local_d8.field1_0x4 < local_e0.field1_0x4)) && (local_d0[8] != 0.0)) {
            local_120 = (long)local_d8.field0_0x0;
            lStack_118 = (long)local_d8.field1_0x4;
            local_110 = (long)(local_e0.field0_0x0 - local_d8.field0_0x0);
            lStack_108 = (long)(local_e0.field1_0x4 - local_d8.field1_0x4);
            local_100 = local_120;
            lStack_f8 = lStack_118;
            local_f0 = local_110;
            lStack_e8 = lStack_108;
            objc_stub::setScissorRect_((ID)local_38,&local_120);
            local_128 = ImDrawCmd::GetTexID();
            if (local_128 != 0) {
              objc_stub::setFragmentTexture_atIndex_((ID)local_38,local_128,0);
            }
            objc_stub::setVertexBufferOffset_atIndex_
                      ((ID)local_38,local_a8 + (ulong)(uint)local_d0[6] * 0x14,0);
            poVar4 = local_38;
            fVar1 = local_d0[8];
            IVar5 = objc_stub::buffer(local_90);
            objc_stub::drawIndexedPrimitives_indexCount_indexType_indexBuffer_indexBufferOffset_
                      ((ID)poVar4,3,(ulong)(uint)fVar1,0,IVar5,
                       local_b0 + (ulong)(uint)local_d0[7] * 2);
            (*(code *)PTR__objc_release_000e8048)(IVar5);
          }
        }
        else if (*(long *)(local_d0 + 10) == -8) {
          ImGui_ImplMetal_SetupRenderState(local_28,local_30,local_38,local_70,local_88,local_a8);
        }
        else {
          (**(code **)(local_d0 + 10))(local_c0,local_d0);
        }
      }
      local_a8 = local_a8 + (long)local_c0[8] * 0x14;
      local_b0 = local_b0 + (long)local_c0[4] * 2;
    }
    local_158 = PTR___NSConcreteStackBlock_000e8260;
    local_150 = 0xc2000000;
    local_14c = 0;
    local_148 = 
    ____Z30ImGui_ImplMetal_RenderDrawDataP10ImDrawDataPU27objcproto16MTLCommandBuffer11objc_objectPU34objcproto23MTLRenderCommandEncoder11objc_object_block_invoke
    ;
    local_140 = &___block_descriptor_48_ea8_32s40s_e28_v16__0__<MTLCommandBuffer>_8l;
    local_138 = (*(code *)PTR__objc_retain_000e8240)(local_88);
    local_130 = (*(code *)PTR__objc_retain_000e8240)(local_90);
    objc_stub::addCompletedHandler_((ID)poVar4,&local_158);
  }
  return;
}


// ===== ImGui_ImplMetal_SetupRenderState @ 000c60dc =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* ImGui_ImplMetal_SetupRenderState(ImDrawData*, objc_object objcproto16MTLCommandBuffer*,
   objc_object objcproto23MTLRenderCommandEncoder*, objc_object objcproto22MTLRenderPipelineState*,
   MetalBuffer*, unsigned long) */

void ImGui_ImplMetal_SetupRenderState
               (ImDrawData *param_1,objc_object *param_2,objc_object *param_3,objc_object *param_4,
               MetalBuffer *param_5,ulong param_6)

{
  objc_object *poVar1;
  ID IVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_110 [48];
  undefined8 local_e0;
  undefined8 local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  ID *local_a0;
  ulong local_98;
  MetalBuffer *local_90;
  objc_object *local_88;
  objc_object *local_80;
  objc_object *local_78;
  ImDrawData *local_70;
  float local_68 [6];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_98 = param_6;
  local_90 = param_5;
  local_88 = param_4;
  local_80 = param_3;
  local_78 = param_2;
  local_70 = param_1;
  local_a0 = (ID *)ImGui_ImplMetal_GetBackendData();
  objc_stub::setCullMode_((ID)local_80,0);
  poVar1 = local_80;
  IVar2 = objc_stub::depthStencilState(*local_a0);
  objc_stub::setDepthStencilState_((ID)poVar1);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  poVar1 = local_80;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = (double)(*(float *)(local_70 + 0x28) * *(float *)(local_70 + 0x30));
  local_c8 = (double)(*(float *)(local_70 + 0x2c) * *(float *)(local_70 + 0x34));
  local_c0 = 0.0;
  local_b8 = 1.0;
  _memcpy(auStack_110,&local_e0,0x30);
  objc_stub::setViewport_((ID)poVar1,auStack_110);
  fVar3 = *(float *)(local_70 + 0x20);
  fVar4 = *(float *)(local_70 + 0x20) + *(float *)(local_70 + 0x28);
  fVar5 = *(float *)(local_70 + 0x24);
  fVar6 = *(float *)(local_70 + 0x24) + *(float *)(local_70 + 0x2c);
  local_30 = (float)local_c0;
  local_68[0] = 2.0 / (fVar4 - fVar3);
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[4] = 0.0;
  local_68[5] = 2.0 / (fVar5 - fVar6);
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 1.0 / ((float)local_b8 - local_30);
  local_3c = 0;
  local_38 = (fVar4 + fVar3) / (fVar3 - fVar4);
  local_34 = (fVar5 + fVar6) / (fVar6 - fVar5);
  local_30 = local_30 / ((float)local_b8 - local_30);
  local_2c = 0x3f800000;
  objc_stub::setVertexBytes_length_atIndex_((ID)local_80,local_68,0x40,1);
  objc_stub::setRenderPipelineState_((ID)local_80,local_88);
  poVar1 = local_80;
  IVar2 = objc_stub::buffer((ID)local_90);
  objc_stub::setVertexBuffer_offset_atIndex_((ID)poVar1,IVar2,0);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  objc_stub::setVertexBufferOffset_atIndex_((ID)local_80,local_98,0);
  local_90 = (MetalBuffer *)0x0;
  local_88 = (objc_object *)0x0;
  local_80 = (objc_object *)0x0;
  local_78 = (objc_object *)0x0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== ImVector<ImDrawCmd>::operator[] @ 000c656c =====

/* ImVector<ImDrawCmd>::operator[](int) const */

long __thiscall ImVector<ImDrawCmd>::operator[](ImVector<ImDrawCmd> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x786,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x38;
}


// ===== ImDrawCmd::GetTexID @ 000c660c =====

/* ImDrawCmd::GetTexID() const */

undefined8 __thiscall ImDrawCmd::GetTexID(ImDrawCmd *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ===== ____Z30ImGui_ImplMetal_RenderDrawDataP10ImDrawDataPU27objcproto16MTLCommandBuffer11objc_objectPU34objcproto23MTLRenderCommandEncoder11objc_object_block_invoke @ 000c6624 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleaseReturnValue replaced with injection: _objc_retain_fixup
    */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void ____Z30ImGui_ImplMetal_RenderDrawDataP10ImDrawDataPU27objcproto16MTLCommandBuffer11objc_objectPU34objcproto23MTLRenderCommandEncoder11objc_object_block_invoke
               (long param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR___dispatch_main_q_000e8028;
  (*(code *)PTR__objc_retain_000e8240)(*(undefined8 *)(param_1 + 0x20));
  (*(code *)PTR__objc_retain_000e8240)(*(undefined8 *)(param_1 + 0x28));
  _dispatch_async(puVar1);
  (*(code *)PTR__objc_release_000e8048)(puVar1);
  return;
}


// ===== ____Z30ImGui_ImplMetal_RenderDrawDataP10ImDrawDataPU27objcproto16MTLCommandBuffer11objc_objectPU34objcproto23MTLRenderCommandEncoder11objc_object_block_invoke_2 @ 000c674c =====

/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void ____Z30ImGui_ImplMetal_RenderDrawDataP10ImDrawDataPU27objcproto16MTLCommandBuffer11objc_objectPU34objcproto23MTLRenderCommandEncoder11objc_object_block_invoke_2
               (long param_1)

{
  ID *pIVar1;
  ID IVar2;
  ID IVar3;
  
  pIVar1 = (ID *)ImGui_ImplMetal_GetBackendData();
  if (pIVar1 != (ID *)0x0) {
    IVar2 = objc_stub::bufferCache(*pIVar1);
    _objc_sync_enter();
    IVar3 = objc_stub::bufferCache(*pIVar1);
    objc_stub::addObject_(IVar3,*(undefined8 *)(param_1 + 0x20));
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    IVar3 = objc_stub::bufferCache(*pIVar1);
    objc_stub::addObject_(IVar3,*(undefined8 *)(param_1 + 0x28));
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    _objc_sync_exit(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
  }
  return;
}


// ===== ___copy_helper_block_ea8_32s40s @ 000c68d8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ___copy_helper_block_ea8_32s40s(long param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}


// ===== ___destroy_helper_block_ea8_32s40s @ 000c6930 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */

void ___destroy_helper_block_ea8_32s40s(long param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}


// ===== ImGui_ImplMetal_CreateFontsTexture @ 000c6974 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* ImGui_ImplMetal_CreateFontsTexture(objc_object objcproto9MTLDevice*) */

bool ImGui_ImplMetal_CreateFontsTexture(objc_object *param_1)

{
  ID IVar1;
  void *pvVar2;
  undefined1 auStack_88 [48];
  ID local_58;
  ID local_50;
  int local_48;
  int local_44;
  uchar *local_40;
  long local_38;
  ID *local_20;
  objc_object *local_18;
  
  local_18 = param_1;
  local_20 = (ID *)ImGui_ImplMetal_GetBackendData();
  local_38 = ImGui::GetIO();
  ImFontAtlas::GetTexDataAsRGBA32
            (*(ImFontAtlas **)(local_38 + 0x30),&local_40,&local_44,&local_48,(int *)0x0);
  local_50 = MTLTextureDescriptor::texture2DDescriptorWithPixelFormat_width_height_mipmapped_
                       ((ID)&_OBJC_CLASS___MTLTextureDescriptor,0x46,(long)local_44,(long)local_48,0
                       );
  MTLTextureDescriptor::setUsage_(local_50,1);
  objc_stub::setStorageMode_(local_50,0);
  IVar1 = objc_stub::newTextureWithDescriptor_((ID)local_18,local_50);
  local_58 = IVar1;
  MTLRegionMake2D(0,0,(long)local_44,(long)local_48);
  objc_stub::replaceRegion_mipmapLevel_withBytes_bytesPerRow_
            (IVar1,auStack_88,0,local_40,(long)local_44 << 2);
  objc_stub::setFontTexture_(*local_20,local_58);
  pvVar2 = *(void **)(local_38 + 0x30);
  IVar1 = objc_stub::fontTexture(*local_20);
  ImFontAtlas::SetTexID(pvVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar1);
  IVar1 = objc_stub::fontTexture(*local_20);
  (*(code *)PTR__objc_release_000e8048)();
  return IVar1 != 0;
}


// ===== MTLRegionMake2D @ 000c6c14 =====

/* MTLRegionMake2D(unsigned long, unsigned long, unsigned long, unsigned long) */

void MTLRegionMake2D(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  ulong *in_x8;
  
  *in_x8 = param_1;
  in_x8[1] = param_2;
  in_x8[2] = 0;
  in_x8[3] = param_3;
  in_x8[4] = param_4;
  in_x8[5] = 1;
  return;
}


// ===== ImFontAtlas::SetTexID @ 000c6c60 =====

/* ImFontAtlas::SetTexID(void*) */

void __thiscall ImFontAtlas::SetTexID(ImFontAtlas *this,void *param_1)

{
  *(void **)(this + 8) = param_1;
  return;
}


// ===== ImGui_ImplMetal_DestroyFontsTexture @ 000c6c80 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImGui_ImplMetal_DestroyFontsTexture() */

void ImGui_ImplMetal_DestroyFontsTexture(void)

{
  ID *pIVar1;
  long lVar2;
  
  pIVar1 = (ID *)ImGui_ImplMetal_GetBackendData();
  lVar2 = ImGui::GetIO();
  objc_stub::setFontTexture_(*pIVar1);
  ImFontAtlas::SetTexID(*(void **)(lVar2 + 0x30));
  return;
}


// ===== MetalBuffer::initWithBuffer: @ 000c6cd0 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

ID MetalBuffer::initWithBuffer_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  undefined8 uVar2;
  ID local_38;
  class_t *local_30;
  ID local_28;
  SEL local_20;
  ID local_18;
  
  local_18 = 0;
  local_30 = &objc::class_t::MetalBuffer;
  local_38 = param_1;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = NSObject::init((ID)&local_38,"init");
  if (local_18 != 0) {
    *(ID *)(local_18 + 8) = local_28;
    uVar2 = GetMachAbsoluteTimeInSeconds();
    *(undefined8 *)(local_18 + 0x10) = uVar2;
  }
  IVar1 = (*(code *)PTR__objc_retain_000e8240)(local_18);
  return IVar1;
}


// ===== GetMachAbsoluteTimeInSeconds @ 000c6dec =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetMachAbsoluteTimeInSeconds() */

undefined1  [16] GetMachAbsoluteTimeInSeconds(void)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = _clock_gettime_nsec_np(8);
  auVar2._0_8_ = (double)uVar1 / 1000000000.0;
  auVar2._8_8_ = 0;
  return auVar2;
}


// ===== MetalBuffer::buffer @ 000c6e18 =====

/* Function Stack Size: 0x10 bytes */

ID MetalBuffer::buffer(ID param_1,SEL param_2)

{
  return *(ID *)(param_1 + 8);
}


// ===== MetalBuffer::setBuffer: @ 000c6e34 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

void MetalBuffer::setBuffer_(ID param_1,SEL param_2,ID param_3)

{
  *(ID *)(param_1 + 8) = param_3;
  return;
}


// ===== MetalBuffer::lastReuseTime @ 000c6e68 =====

/* Function Stack Size: 0x10 bytes */

double MetalBuffer::lastReuseTime(ID param_1,SEL param_2)

{
  return *(double *)(param_1 + 0x10);
}


// ===== MetalBuffer::setLastReuseTime: @ 000c6e84 =====

/* Function Stack Size: 0x18 bytes */

void MetalBuffer::setLastReuseTime_(ID param_1,SEL param_2,double param_3)

{
  *(double *)(param_1 + 0x10) = param_3;
  return;
}


// ===== MetalBuffer::.cxx_destruct @ 000c6ea8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x10 bytes */

void MetalBuffer::_cxx_destruct(ID param_1,SEL param_2)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return;
}


// ===== FramebufferDescriptor::initWithRenderPassDescriptor: @ 000c6ed8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x18 bytes */

ID FramebufferDescriptor::initWithRenderPassDescriptor_(ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID local_48;
  class_t *local_40;
  ID local_38;
  SEL local_30;
  ID local_28;
  
  local_28 = 0;
  local_40 = &objc::class_t::FramebufferDescriptor;
  local_48 = param_1;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = NSObject::init((ID)&local_48,"init");
  if (local_28 != 0) {
    IVar1 = objc_stub::colorAttachments(local_38);
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
    IVar3 = objc_stub::texture(IVar2);
    IVar4 = objc_stub::sampleCount(IVar3);
    *(ID *)(local_28 + 8) = IVar4;
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = objc_stub::colorAttachments(local_38);
    IVar2 = objc_stub::objectAtIndexedSubscript_(IVar1,0);
    IVar3 = objc_stub::texture(IVar2);
    IVar4 = objc_stub::pixelFormat(IVar3);
    *(ID *)(local_28 + 0x10) = IVar4;
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = objc_stub::depthAttachment(local_38);
    IVar2 = objc_stub::texture(IVar1);
    IVar3 = objc_stub::pixelFormat(IVar2);
    *(ID *)(local_28 + 0x18) = IVar3;
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = objc_stub::stencilAttachment(local_38);
    IVar2 = objc_stub::texture(IVar1);
    IVar3 = objc_stub::pixelFormat(IVar2);
    *(ID *)(local_28 + 0x20) = IVar3;
    (*(code *)PTR__objc_release_000e8048)(IVar2);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
  }
  IVar1 = (*(code *)PTR__objc_retain_000e8240)(local_28);
  return IVar1;
}


// ===== FramebufferDescriptor::copyWithZone: @ 000c73a8 =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

ID FramebufferDescriptor::copyWithZone_(ID param_1,SEL param_2,_NSZone *param_3)

{
  ID IVar1;
  unsigned_long_long uVar2;
  
  IVar1 = objc_stub::allocWithZone_((ID)&objc::class_t::FramebufferDescriptor,param_3);
  IVar1 = objc_stub::init(IVar1);
  uVar2 = sampleCount(param_1);
  setSampleCount_(IVar1,uVar2);
  uVar2 = colorPixelFormat(param_1);
  setColorPixelFormat_(IVar1,uVar2);
  uVar2 = depthPixelFormat(param_1);
  setDepthPixelFormat_(IVar1,uVar2);
  uVar2 = stencilPixelFormat(param_1);
  setStencilPixelFormat_(IVar1,uVar2);
  IVar1 = (*(code *)PTR__objc_retain_000e8240)(IVar1);
  return IVar1;
}


// ===== FramebufferDescriptor::hash @ 000c74e0 =====

/* Function Stack Size: 0x10 bytes */

unsigned_long_long FramebufferDescriptor::hash(ID param_1,SEL param_2)

{
  return (*(ulong *)(param_1 + 0x18) & 0x3ff) << 0xc | (*(ulong *)(param_1 + 0x20) & 0x3ff) << 0x16
         | (*(ulong *)(param_1 + 0x10) & 0x3ff) << 2 | *(ulong *)(param_1 + 8) & 3;
}


// ===== FramebufferDescriptor::isEqual: @ 000c755c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* Function Stack Size: 0x18 bytes */

bool FramebufferDescriptor::isEqual_(ID param_1,SEL param_2,ID param_3)

{
  uint uVar1;
  ID IVar2;
  undefined8 uVar3;
  ID IVar4;
  unsigned_long_long uVar5;
  bool local_11;
  
  IVar2 = (*(code *)PTR__objc_retain_000e8240)(param_3);
  uVar3 = _objc_opt_class(&objc::class_t::FramebufferDescriptor);
  uVar1 = _objc_opt_isKindOfClass(IVar2,uVar3);
  if ((uVar1 & 1) == 0) {
    local_11 = false;
  }
  else {
    IVar4 = objc_stub::sampleCount(IVar2);
    uVar5 = sampleCount(param_1);
    local_11 = false;
    if (IVar4 == uVar5) {
      IVar4 = objc_stub::colorPixelFormat(IVar2);
      uVar5 = colorPixelFormat(param_1);
      local_11 = false;
      if (IVar4 == uVar5) {
        IVar4 = objc_stub::depthPixelFormat(IVar2);
        uVar5 = depthPixelFormat(param_1);
        local_11 = false;
        if (IVar4 == uVar5) {
          IVar2 = objc_stub::stencilPixelFormat(IVar2);
          uVar5 = stencilPixelFormat(param_1);
          local_11 = IVar2 == uVar5;
        }
      }
    }
  }
  return (uint)local_11;
}


// ===== FramebufferDescriptor::sampleCount @ 000c777c =====

/* Function Stack Size: 0x10 bytes */

unsigned_long_long FramebufferDescriptor::sampleCount(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 8);
}


// ===== FramebufferDescriptor::setSampleCount: @ 000c7798 =====

/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setSampleCount_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 8) = param_3;
  return;
}


// ===== FramebufferDescriptor::colorPixelFormat @ 000c77bc =====

/* Function Stack Size: 0x10 bytes */

unsigned_long_long FramebufferDescriptor::colorPixelFormat(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x10);
}


// ===== FramebufferDescriptor::setColorPixelFormat: @ 000c77d8 =====

/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setColorPixelFormat_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x10) = param_3;
  return;
}


// ===== FramebufferDescriptor::depthPixelFormat @ 000c77fc =====

/* Function Stack Size: 0x10 bytes */

unsigned_long_long FramebufferDescriptor::depthPixelFormat(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x18);
}


// ===== FramebufferDescriptor::setDepthPixelFormat: @ 000c7818 =====

/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setDepthPixelFormat_(ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x18) = param_3;
  return;
}


// ===== FramebufferDescriptor::stencilPixelFormat @ 000c783c =====

/* Function Stack Size: 0x10 bytes */

unsigned_long_long FramebufferDescriptor::stencilPixelFormat(ID param_1,SEL param_2)

{
  return *(unsigned_long_long *)(param_1 + 0x20);
}


// ===== FramebufferDescriptor::setStencilPixelFormat: @ 000c7858 =====

/* Function Stack Size: 0x18 bytes */

void FramebufferDescriptor::setStencilPixelFormat_
               (ID param_1,SEL param_2,unsigned_long_long param_3)

{
  *(unsigned_long_long *)(param_1 + 0x20) = param_3;
  return;
}


// ===== MetalContext::init @ 000c787c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* Function Stack Size: 0x10 bytes */

ID MetalContext::init(ID param_1,SEL param_2)

{
  ID IVar1;
  undefined8 uVar2;
  ID local_30;
  class_t *local_28;
  SEL local_20;
  ID local_18;
  
  local_18 = 0;
  local_28 = &objc::class_t::MetalContext;
  local_30 = param_1;
  local_20 = param_2;
  local_18 = NSObject::init((ID)&local_30,"init");
  if (local_18 != 0) {
    IVar1 = NSMutableDictionary::dictionary((ID)&_OBJC_CLASS___NSMutableDictionary);
    objc_stub::setRenderPipelineStateCache_(local_18);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    IVar1 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    objc_stub::setBufferCache_(local_18);
    (*(code *)PTR__objc_release_000e8048)(IVar1);
    uVar2 = GetMachAbsoluteTimeInSeconds();
    *(undefined8 *)(local_18 + 0x38) = uVar2;
  }
  IVar1 = (*(code *)PTR__objc_retain_000e8240)(local_18);
  return IVar1;
}


// ===== MetalContext::dequeueReusableBufferOfLength:device: @ 000c7a3c =====

/* WARNING: Function: _objc_storeStrong replaced with injection: _objc_store_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID MetalContext::dequeueReusableBufferOfLength_device_
             (ID param_1,SEL param_2,unsigned_long_long param_3,ID param_4)

{
  bool bVar1;
  ID IVar2;
  ID IVar3;
  ID IVar4;
  ID IVar5;
  long lVar6;
  double dVar7;
  double extraout_d0;
  double extraout_d0_00;
  double extraout_d0_01;
  undefined8 uVar8;
  double extraout_d0_02;
  double extraout_d0_03;
  ulong local_2d8;
  ulong local_2d0;
  ulong local_278;
  ulong local_270;
  undefined1 auStack_208 [8];
  long local_200;
  long *local_1f8;
  ID local_1c8;
  ID local_1c0;
  undefined1 auStack_1b8 [8];
  long local_1b0;
  long *local_1a8;
  ID local_178;
  ID local_170;
  long local_158;
  ID local_150;
  unsigned_long_long local_148;
  SEL local_140;
  ID local_138;
  ID local_130;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_150 = param_4;
  local_148 = param_3;
  local_140 = param_2;
  local_138 = param_1;
  dVar7 = (double)GetMachAbsoluteTimeInSeconds();
  local_158 = (long)dVar7;
  IVar2 = objc_stub::bufferCache(local_138);
  _objc_sync_enter();
  dVar7 = (double)NEON_ucvtf(local_158);
  objc_stub::lastBufferCachePurge(local_138);
  if (1.0 < dVar7 - extraout_d0) {
    local_170 = NSMutableArray::array((ID)&_OBJC_CLASS___NSMutableArray);
    _memset(auStack_1b8,0,0x40);
    IVar3 = objc_stub::bufferCache(local_138);
    local_270 = objc_stub::countByEnumeratingWithState_objects_count_
                          (IVar3,auStack_1b8,auStack_a8,0x10);
    if (local_270 != 0) {
      lVar6 = *local_1a8;
      local_278 = 0;
      do {
        do {
          if (*local_1a8 - lVar6 != 0) {
            _objc_enumerationMutation(*local_1a8 - lVar6,IVar3);
          }
          local_178 = *(ID *)(local_1b0 + local_278 * 8);
          objc_stub::lastReuseTime(local_178);
          objc_stub::lastBufferCachePurge(local_138);
          if (extraout_d0_01 < extraout_d0_00) {
            objc_stub::addObject_(local_170,local_178);
          }
          local_278 = local_278 + 1;
        } while (local_278 < local_270);
        local_270 = objc_stub::countByEnumeratingWithState_objects_count_
                              (IVar3,auStack_1b8,auStack_a8,0x10);
        local_278 = 0;
      } while (local_270 != 0);
    }
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    IVar3 = objc_stub::mutableCopy(local_170);
    objc_stub::setBufferCache_(local_138,IVar3);
    (*(code *)PTR__objc_release_000e8048)(IVar3);
    uVar8 = NEON_ucvtf(local_158);
    objc_stub::setLastBufferCachePurge_(local_138,uVar8);
    local_170 = 0;
  }
  local_1c0 = 0;
  _memset(auStack_208,0,0x40);
  IVar3 = objc_stub::bufferCache(local_138);
  local_2d0 = objc_stub::countByEnumeratingWithState_objects_count_
                        (IVar3,auStack_208,auStack_128,0x10);
  if (local_2d0 != 0) {
    lVar6 = *local_1f8;
    local_2d8 = 0;
    do {
      do {
        if (*local_1f8 - lVar6 != 0) {
          _objc_enumerationMutation(*local_1f8 - lVar6,IVar3);
        }
        local_1c8 = *(ID *)(local_200 + local_2d8 * 8);
        IVar4 = objc_stub::buffer(local_1c8);
        IVar5 = objc_stub::length(IVar4);
        bVar1 = false;
        if ((local_148 <= IVar5) && (bVar1 = true, local_1c0 != 0)) {
          objc_stub::lastReuseTime(local_1c0);
          objc_stub::lastReuseTime(local_1c8);
          bVar1 = extraout_d0_03 < extraout_d0_02;
        }
        (*(code *)PTR__objc_release_000e8048)(IVar4);
        if (bVar1) {
          local_1c0 = local_1c8;
        }
        local_2d8 = local_2d8 + 1;
      } while (local_2d8 < local_2d0);
      local_2d0 = objc_stub::countByEnumeratingWithState_objects_count_
                            (IVar3,auStack_208,auStack_128,0x10);
      local_2d8 = 0;
    } while (local_2d0 != 0);
  }
  (*(code *)PTR__objc_release_000e8048)(IVar3);
  IVar3 = local_1c0;
  if (local_1c0 != 0) {
    IVar4 = objc_stub::bufferCache(local_138);
    objc_stub::removeObject_(IVar4,local_1c0);
    (*(code *)PTR__objc_release_000e8048)(IVar4);
    uVar8 = NEON_ucvtf(local_158);
    objc_stub::setLastReuseTime_(local_1c0,uVar8);
    local_130 = (*(code *)PTR__objc_retain_000e8240)(local_1c0);
  }
  local_1c0 = 0;
  _objc_sync_exit(IVar2);
  (*(code *)PTR__objc_release_000e8048)(IVar2);
  if (IVar3 == 0) {
    IVar2 = objc_stub::newBufferWithLength_options_(local_150,local_148,0);
    IVar3 = _objc_alloc(&objc::class_t::MetalBuffer);
    local_130 = MetalBuffer::initWithBuffer_(IVar3,IVar2);
  }
  local_150 = 0;
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_130;
}


