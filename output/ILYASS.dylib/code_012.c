// ===== ImGui::SplitterBehavior @ 00094190 =====

/* ImGui::SplitterBehavior(ImRect const&, unsigned int, ImGuiAxis, float*, float*, float, float,
   float, float, unsigned int) */

byte ImGui::SplitterBehavior
               (float param_1_00,float param_2_00,float param_3,float param_4,ImVec2 *param_1,
               uint param_2,int param_7,float *param_8,float *param_9,uint param_10)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  int local_d8;
  ImVec2 IStack_c4;
  float local_bc;
  float local_b8;
  ImVec2 local_b4;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  ImVec2 local_a0;
  ImVec2 aIStack_98 [2];
  ImVec2 IStack_88;
  ImVec2 local_80;
  ImVec2 IStack_78;
  bool local_66;
  bool local_65;
  int local_64;
  long local_60;
  long local_58;
  uint local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float *local_38;
  float *local_30;
  int local_28;
  uint local_24;
  ImVec2 *local_20;
  byte local_11;
  
  local_58 = _GImGui;
  local_60 = *(long *)(_GImGui + 0x4008);
  local_4c = param_10;
  local_48 = param_4;
  local_44 = param_3;
  local_40 = param_2_00;
  local_3c = param_1_00;
  local_38 = param_9;
  local_30 = param_8;
  local_28 = param_7;
  local_24 = param_2;
  local_20 = param_1;
  uVar3 = ItemAdd((ImRect *)param_1,param_2,(ImRect *)0x0,8);
  if ((uVar3 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_64 = 0x1800;
    IStack_78 = local_20[1];
    local_80 = *local_20;
    if (local_28 == 1) {
      fVar6 = local_44;
      ImVec2::ImVec2(&IStack_88,0.0,local_44);
    }
    else {
      fVar6 = 0.0;
      ImVec2::ImVec2(&IStack_88,local_44,0.0);
    }
    ImRect::Expand(&local_80);
    ButtonBehavior((ImRect *)&local_80,local_24,&local_65,&local_66,local_64);
    if ((local_65 & 1U) != 0) {
      *(uint *)(local_58 + 0x49a0) = *(uint *)(local_58 + 0x49a0) | 1;
    }
    if (((local_66 & 1U) != 0) ||
       ((((local_65 & 1U) != 0 && (*(uint *)(ValidatePointer + local_58 + 4) == local_24)) &&
        (fVar6 = local_48, local_48 <= *(float *)(local_58 + 0x4064))))) {
      iVar5 = 3;
      if (local_28 != 1) {
        iVar5 = 4;
      }
      SetMouseCursor(iVar5);
    }
    aIStack_98[0] = local_20[1];
    local_a0 = *local_20;
    if ((local_66 & 1U) != 0) {
      local_b4.field0_0x0 =
           (float)operator-((ImVec2 *)(local_58 + 0xe48),(ImVec2 *)(local_58 + 0x4080));
      local_b4.field1_0x4 = fVar6;
      local_ac = operator-(&local_b4,&local_80);
      local_a8 = fVar6;
      pfVar4 = (float *)ImVec2::operator[]((ulong)&local_ac);
      local_a4 = *pfVar4;
      local_b8 = ImMax<float>(0.0,*local_30 - local_3c);
      local_bc = ImMax<float>(0.0,*local_38 - local_40);
      if (local_a4 < -local_b8) {
        local_a4 = -local_b8;
      }
      if (local_bc < local_a4) {
        local_a4 = local_bc;
      }
      if (local_a4 != 0.0) {
        fVar6 = ImMax<float>(*local_30 + local_a4,local_3c);
        *local_30 = fVar6;
        fVar6 = ImMax<float>(*local_38 - local_a4,local_40);
        *local_38 = fVar6;
        if (local_28 == 0) {
          ImVec2::ImVec2(&IStack_c4,local_a4,0.0);
        }
        else {
          ImVec2::ImVec2(&IStack_c4,0.0,local_a4);
        }
        ImRect::Translate(&local_a0);
        MarkItemEdited(local_24);
      }
    }
    if ((local_4c & 0xff000000) != 0) {
      ImDrawList::AddRectFilled
                (*(ImDrawList **)(local_60 + 0x2a8),&local_a0,aIStack_98,local_4c,0.0,0);
    }
    if ((local_66 & 1U) == 0) {
      bVar1 = false;
      if ((local_65 & 1U) != 0) {
        bVar1 = local_48 <= *(float *)(local_58 + 0x4064);
      }
      local_d8 = 0x1c;
      if (!bVar1) {
        local_d8 = 0x1b;
      }
    }
    else {
      local_d8 = 0x1d;
    }
    uVar2 = GetColorU32(local_d8,1.0);
    ImDrawList::AddRectFilled(*(ImDrawList **)(local_60 + 0x2a8),&local_a0,aIStack_98,uVar2,0.0,0);
    local_11 = local_66 & 1;
  }
  return local_11;
}


// ===== ImGui::ShrinkWidths @ 000945a4 =====

/* ImGui::ShrinkWidths(ImGuiShrinkWidthItem*, int, float) */

void ImGui::ShrinkWidths(ImGuiShrinkWidthItem *param_1,int param_2,float param_3)

{
  bool bVar1;
  float fVar2;
  float local_4c;
  int local_3c;
  int local_34;
  int local_30;
  int local_24;
  float local_20;
  
  if (param_2 == 1) {
    if (0.0 <= *(float *)(param_1 + 4)) {
      fVar2 = ImMax<float>(*(float *)(param_1 + 4) - param_3,1.0);
      *(float *)(param_1 + 4) = fVar2;
    }
  }
  else {
    ImQsort(param_1,(long)param_2,0xc,ShrinkWidthItemComparer);
    local_24 = 1;
    for (local_20 = param_3; 0.0 < local_20 && local_24 < param_2;
        local_20 = local_20 - (float)local_24 * fVar2) {
      while( true ) {
        bVar1 = false;
        if (local_24 < param_2) {
          bVar1 = *(float *)(param_1 + 4) <= *(float *)(param_1 + (long)local_24 * 0xc + 4);
        }
        if (!bVar1) break;
        local_24 = local_24 + 1;
      }
      if ((param_2 <= local_24) || (*(float *)(param_1 + (long)local_24 * 0xc + 4) < 0.0)) {
        local_4c = *(float *)(param_1 + 4) - 1.0;
      }
      else {
        local_4c = *(float *)(param_1 + 4) - *(float *)(param_1 + (long)local_24 * 0xc + 4);
      }
      if (local_4c <= 0.0) break;
      fVar2 = ImMin<float>(local_20 / (float)local_24,local_4c);
      for (local_30 = 0; local_30 < local_24; local_30 = local_30 + 1) {
        *(float *)(param_1 + (long)local_30 * 0xc + 4) =
             *(float *)(param_1 + (long)local_30 * 0xc + 4) - fVar2;
      }
    }
    local_20 = 0.0;
    for (local_34 = 0; local_34 < param_2; local_34 = local_34 + 1) {
      fVar2 = (float)ImTrunc(*(float *)(param_1 + (long)local_34 * 0xc + 4));
      local_20 = local_20 + (*(float *)(param_1 + (long)local_34 * 0xc + 4) - fVar2);
      *(float *)(param_1 + (long)local_34 * 0xc + 4) = fVar2;
    }
    while (0.0 < local_20) {
      for (local_3c = 0; local_3c < param_2 && 0.0 < local_20; local_3c = local_3c + 1) {
        fVar2 = ImMin<float>(*(float *)(param_1 + (long)local_3c * 0xc + 8) -
                             *(float *)(param_1 + (long)local_3c * 0xc + 4),1.0);
        *(float *)(param_1 + (long)local_3c * 0xc + 4) =
             *(float *)(param_1 + (long)local_3c * 0xc + 4) + fVar2;
        local_20 = local_20 - fVar2;
      }
    }
  }
  return;
}


// ===== ImQsort @ 00094988 =====

/* ImQsort(void*, unsigned long, unsigned long, int (*)(void const*, void const*)) */

void ImQsort(void *param_1,ulong param_2,ulong param_3,_func_int_void_ptr_void_ptr *param_4)

{
  if (1 < param_2) {
    _qsort(param_1,param_2,param_3,(int *)param_4);
  }
  return;
}


// ===== ShrinkWidthItemComparer @ 000949d8 =====

/* ShrinkWidthItemComparer(void const*, void const*) */

int ShrinkWidthItemComparer(void *param_1,void *param_2)

{
  undefined4 local_4;
  
  local_4 = (int)(*(float *)((long)param_2 + 4) - *(float *)((long)param_1 + 4));
  if (local_4 == 0) {
    local_4 = *(int *)param_2 - *(int *)param_1;
  }
  return local_4;
}


// ===== ImGui::BeginCombo @ 00094a50 =====

/* ImGui::BeginCombo(char const*, char const*, int) */

byte ImGui::BeginCombo(char *param_1,char *param_2,int param_3)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  ImVec2 IVar3;
  ImVec2 IVar4;
  byte bVar5;
  char *pcVar6;
  bool bVar7;
  ulong uVar8;
  undefined1 uVar9;
  bool *pbVar10;
  int iVar11;
  ImDrawList *pIVar12;
  ImGui *this;
  float in_s1;
  float fVar13;
  float local_174;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  ImVec2 local_138;
  ImVec2 IStack_130;
  ImVec2 IStack_128;
  ImVec2 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  ImVec2 local_f4;
  ImVec2 IStack_ec;
  uint local_e4;
  uint local_e0;
  ImVec2 IStack_dc;
  float local_d4;
  uint local_d0;
  byte local_c9;
  uint local_c8;
  byte local_c3;
  bool bStack_c2;
  bool local_c1;
  ImVec2 IStack_c0;
  ImVec2 local_b8;
  ImRect aIStack_b0 [16];
  ImVec2 IStack_a0;
  ImVec2 local_98;
  ImVec2 local_90;
  ImVec2 local_88;
  float local_80;
  float local_7c;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  uint local_64;
  undefined *local_60;
  undefined4 local_54;
  ImGuiWindow *local_50;
  long local_48;
  uint local_3c;
  char *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_48 = _GImGui;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = (ImGui *)param_1;
  local_50 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  local_54 = *(undefined4 *)(local_48 + 0x49e8);
  ImGuiNextWindowData::ClearFlags();
  if (((byte)local_50[0xc3] & 1) == 0) {
    local_60 = &DAT_000038f0 + local_48;
    local_64 = ImGuiWindow::GetID(local_50,(char *)local_30,(char *)0x0);
    if ((local_3c & 0x60) == 0x60) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginCombo","imgui_widgets.cpp",0x68d,
                    "(flags & (ImGuiComboFlags_NoArrowButton | ImGuiComboFlags_NoPreview)) != (ImGuiComboFlags_NoArrowButton | ImGuiComboFlags_NoPreview)"
                   );
    }
    if (((local_3c >> 7 & 1) != 0) && ((local_3c & 0x100040) != 0)) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginCombo","imgui_widgets.cpp",0x68f,
                    "(flags & (ImGuiComboFlags_NoPreview | (ImGuiComboFlags)ImGuiComboFlags_CustomPreview)) == 0"
                   );
    }
    if ((local_3c >> 5 & 1) == 0) {
      local_13c = (float)GetFrameHeight();
    }
    else {
      local_13c = 0.0;
    }
    local_68 = local_13c;
    local_70 = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
    local_6c = in_s1;
    if (((local_3c >> 7 & 1) == 0) || (local_38 == (char *)0x0)) {
      local_140 = 0.0;
    }
    else {
      local_140 = (float)CalcTextSize(local_38,(char *)0x0,true,-1.0);
      local_7c = local_140;
    }
    local_74 = local_140;
    if ((local_3c >> 6 & 1) == 0) {
      if ((local_3c >> 7 & 1) == 0) {
        local_148 = (float)CalcItemWidth();
      }
      else {
        local_148 = local_68 + local_140 + *(float *)(local_60 + 0x3c) * 2.0;
      }
      local_144 = local_148;
    }
    else {
      local_144 = local_68;
    }
    local_80 = local_144;
    pIVar1 = (ImVec2 *)(local_50 + 0x110);
    pIVar2 = (ImVec2 *)(local_50 + 0x110);
    fVar13 = local_6c + *(float *)(local_60 + 0x40) * 2.0;
    ImVec2::ImVec2(&IStack_a0,local_144,fVar13);
    local_98.field0_0x0 = (float)operator+(pIVar2,&IStack_a0);
    local_98.field1_0x4 = fVar13;
    ImRect::ImRect((ImRect *)&local_90,pIVar1,&local_98);
    if (local_70 <= 0.0) {
      local_174 = 0.0;
    }
    else {
      local_174 = *(float *)(local_60 + 0x54) + local_70;
    }
    fVar13 = 0.0;
    ImVec2::ImVec2(&IStack_c0,local_174,0.0);
    local_b8.field0_0x0 = (float)operator+(&local_88,&IStack_c0);
    local_b8.field1_0x4 = fVar13;
    ImRect::ImRect(aIStack_b0,&local_90,&local_b8);
    ImGui::ItemSize(aIStack_b0,*(float *)(local_60 + 0x40));
    uVar8 = ItemAdd(aIStack_b0,local_64,(ImRect *)&local_90,0);
    if ((uVar8 & 1) == 0) {
      local_21 = 0;
    }
    else {
      pbVar10 = &bStack_c2;
      local_c3 = ButtonBehavior((ImRect *)&local_90,local_64,&local_c1,pbVar10,0);
      uVar9 = SUB81(pbVar10,0);
      local_c8 = ImHashStr("##ComboPopup",0,local_64);
      local_c9 = IsPopupOpen(local_c8,0);
      if (((local_c3 & 1) != 0) && ((local_c9 & 1) == 0)) {
        OpenPopupEx(local_c8,0);
        local_c9 = 1;
      }
      iVar11 = 8;
      if ((local_c1 & 1U) == 0) {
        iVar11 = 7;
      }
      local_d0 = GetColorU32(iVar11,1.0);
      local_d4 = ImMax<float>(local_90.field0_0x0,local_88.field0_0x0 - local_68);
      RenderNavHighlight((ImRect *)&local_90,local_64,1);
      if ((local_3c >> 6 & 1) == 0) {
        pIVar12 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&IStack_dc,local_d4,local_88.field1_0x4);
        uVar9 = (undefined1)local_d0;
        iVar11 = 0xf0;
        if ((local_3c & 0x20) == 0) {
          iVar11 = 0x50;
        }
        ImDrawList::AddRectFilled
                  (pIVar12,&local_90,&IStack_dc,local_d0,*(float *)(local_60 + 0x44),iVar11);
      }
      if ((local_3c >> 5 & 1) == 0) {
        bVar5 = 1;
        if ((local_c9 & 1) == 0) {
          bVar5 = local_c1;
        }
        iVar11 = 0x16;
        if ((bVar5 & 1) == 0) {
          iVar11 = 0x15;
        }
        local_e0 = GetColorU32(iVar11,1.0);
        local_e4 = GetColorU32(0,1.0);
        pIVar12 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&IStack_ec,local_d4,local_90.field1_0x4);
        uVar8 = (ulong)local_e0;
        iVar11 = 0xf0;
        if (local_68 < local_80) {
          iVar11 = 0xa0;
        }
        ImDrawList::AddRectFilled
                  (pIVar12,&IStack_ec,&local_88,local_e0,*(float *)(local_60 + 0x44),iVar11);
        if ((local_d4 + local_68) - *(float *)(local_60 + 0x3c) <= local_88.field0_0x0) {
          this = *(ImGui **)(local_50 + 0x2a8);
          ImVec2::ImVec2(&local_f4,local_d4 + *(float *)(local_60 + 0x40),
                         local_90.field1_0x4 + *(float *)(local_60 + 0x40));
          RenderArrow(this,(ImDrawList *)(ulong)local_e4,local_f4,3,(int)uVar8,1.0);
        }
        uVar9 = (undefined1)uVar8;
      }
      IVar3.field1_0x4 = local_90.field1_0x4;
      IVar3.field0_0x0 = local_90.field0_0x0;
      IVar4.field1_0x4 = local_88.field1_0x4;
      IVar4.field0_0x0 = local_88.field0_0x0;
      RenderFrameBorder(IVar3,IVar4,*(float *)(local_60 + 0x44));
      if ((local_3c >> 0x14 & 1) != 0) {
        ImRect::ImRect((ImRect *)&local_118,local_90.field0_0x0,local_90.field1_0x4,local_d4,
                       local_88.field1_0x4);
        *(undefined8 *)(local_48 + 0x5e1c) = uStack_110;
        *(undefined8 *)(local_48 + 0x5e14) = local_118;
        bVar7 = true;
        if (local_38 != (char *)0x0) {
          bVar7 = *local_38 == '\0';
        }
        if (!bVar7) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("BeginCombo","imgui_widgets.cpp",0x6ba,
                        "preview_value == __null || preview_value[0] == 0");
        }
        local_38 = (char *)0x0;
      }
      if ((local_38 != (char *)0x0) && ((local_3c >> 6 & 1) == 0)) {
        if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("{","}");
        }
        local_120.field0_0x0 = (float)operator+(&local_90,(ImVec2 *)(local_60 + 0x3c));
        ImVec2::ImVec2(&IStack_128,local_d4,local_88.field1_0x4);
        pcVar6 = local_38;
        ImVec2::ImVec2(&IStack_130,0.0,0.0);
        uVar9 = 0;
        RenderTextClipped(&local_120,&IStack_128,pcVar6,(char *)0x0,(ImVec2 *)0x0,&IStack_130,
                          (ImRect *)0x0);
      }
      if (0.0 < local_70) {
        ImVec2::ImVec2(&local_138,local_88.field0_0x0 + *(float *)(local_60 + 0x54),
                       local_90.field1_0x4 + *(float *)(local_60 + 0x40));
        RenderText(local_30,local_138,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar9
                  );
      }
      if ((local_c9 & 1) == 0) {
        local_21 = 0;
      }
      else {
        *(undefined4 *)(local_48 + 0x49e8) = local_54;
        local_21 = BeginComboPopup(local_c8,(ImRect *)&local_90,local_3c);
        local_21 = local_21 & 1;
      }
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::BeginComboPopup @ 00095258 =====

/* ImGui::BeginComboPopup(unsigned int, ImRect const&, int) */

undefined1 ImGui::BeginComboPopup(uint param_1,ImRect *param_2,int param_3)

{
  byte bVar1;
  ulong uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  ImVec2 IStack_b4;
  int local_ac;
  ImVec2 IStack_a8;
  undefined4 local_a0;
  float local_9c;
  ImVec2 local_98;
  undefined4 local_90;
  float local_8c;
  undefined4 local_80;
  float local_7c;
  ImGuiWindow *local_78;
  ImVec2 IStack_70;
  ImVec2 local_68;
  int local_60;
  float local_5c;
  long local_58;
  uint local_4c;
  ImRect *local_48;
  uint local_40;
  undefined1 local_39;
  char acStack_38 [16];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_58 = _GImGui;
  local_4c = param_3;
  local_48 = param_2;
  local_40 = param_1;
  uVar2 = IsPopupOpen(param_1,0);
  if ((uVar2 & 1) == 0) {
    ImGuiNextWindowData::ClearFlags();
    local_39 = 0;
  }
  else {
    fVar4 = (float)ImRect::GetWidth();
    local_5c = fVar4;
    if ((*(uint *)(local_58 + 0x49e8) >> 4 & 1) == 0) {
      if ((local_4c & 0x1e) == 0) {
        local_4c = local_4c | 4;
      }
      uVar2 = ImIsPowerOfTwo(local_4c & 0x1e);
      if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("BeginComboPopup","imgui_widgets.cpp",0x6e2,
                      "ImIsPowerOfTwo(flags & ImGuiComboFlags_HeightMask_)");
      }
      local_60 = -1;
      if ((local_4c >> 2 & 1) == 0) {
        if ((local_4c >> 1 & 1) == 0) {
          if ((local_4c >> 3 & 1) != 0) {
            local_60 = 0x14;
          }
        }
        else {
          local_60 = 4;
        }
      }
      else {
        local_60 = 8;
      }
      ImVec2::ImVec2(&local_68,0.0,0.0);
      fVar4 = 3.4028235e+38;
      ImVec2::ImVec2(&IStack_70,3.4028235e+38,3.4028235e+38);
      if (((*(uint *)(local_58 + 0x49e8) >> 1 & 1) == 0) || (*(float *)(local_58 + 0x4a08) <= 0.0))
      {
        local_68.field0_0x0 = local_5c;
      }
      if (((*(uint *)(local_58 + 0x49e8) >> 1 & 1) == 0) || (*(float *)(local_58 + 0x4a0c) <= 0.0))
      {
        IStack_70.field1_0x4 = (float)CalcMaxPopupHeightFromItemCount(local_60);
      }
      SetNextWindowSizeConstraints
                (&local_68,&IStack_70,(_func_void_ImGuiSizeCallbackData_ptr *)0x0,(void *)0x0);
    }
    else {
      fVar5 = ImMax<float>(*(float *)(local_58 + 0x4a28),fVar4);
      *(float *)(local_58 + 0x4a28) = fVar5;
    }
    ImFormatString(acStack_38,0x10,"##Combo_%02d");
    local_78 = (ImGuiWindow *)FindWindowByName(acStack_38);
    if ((local_78 != (ImGuiWindow *)0x0) && (((byte)local_78[0xbf] & 1) != 0)) {
      local_80 = CalcWindowNextAutoFitSize(local_78);
      uVar3 = 0;
      if ((local_4c & 1) == 0) {
        uVar3 = 3;
      }
      *(undefined4 *)(local_78 + 0xe0) = uVar3;
      local_7c = fVar4;
      local_90 = GetPopupAllowedExtentRect(local_78);
      local_8c = fVar4;
      local_a0 = ImRect::GetBL();
      local_9c = fVar4;
      local_98.field0_0x0 =
           (float)FindBestWindowPosForPopupEx
                            (&local_a0,&local_80,local_78 + 0xe0,&local_90,local_48,1);
      local_98.field1_0x4 = fVar4;
      ImVec2::ImVec2(&IStack_a8,0.0,0.0);
      SetNextWindowPos(&local_98,0,&IStack_a8);
    }
    local_ac = 0x4000147;
    ImVec2::ImVec2(&IStack_b4,*(float *)(&DAT_0000392c + local_58),
                   *(float *)(&DAT_000038fc + local_58));
    PushStyleVar(2,&IStack_b4);
    bVar1 = Begin(acStack_38,(bool *)0x0,local_ac);
    PopStyleVar(1);
    if ((bVar1 & 1) == 0) {
      EndPopup();
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginComboPopup","imgui_widgets.cpp",0x709,"0");
    }
    local_39 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_39;
}


// ===== CalcMaxPopupHeightFromItemCount @ 00095668 =====

/* CalcMaxPopupHeightFromItemCount(int) */

float CalcMaxPopupHeightFromItemCount(int param_1)

{
  float local_4;
  
  if (param_1 < 1) {
    local_4 = 3.4028235e+38;
  }
  else {
    local_4 = ((*(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003940 + _GImGui)) *
               (float)param_1 - *(float *)(&DAT_00003940 + _GImGui)) +
              *(float *)(&DAT_000038fc + _GImGui) * 2.0;
  }
  return local_4;
}


// ===== ImGui::EndCombo @ 000956ec =====

/* ImGui::EndCombo() */

void ImGui::EndCombo(void)

{
  EndPopup();
  return;
}


// ===== ImGui::BeginComboPreview @ 00095700 =====

/* ImGui::BeginComboPreview() */

undefined1 ImGui::BeginComboPreview(void)

{
  ImVec2 *pIVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  float fVar7;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  lVar5 = *(long *)(_GImGui + 0x4008);
  pIVar1 = (ImVec2 *)(_GImGui + 0x5e14);
  if (((*(byte *)(lVar5 + 0xc3) & 1) == 0) && ((*(uint *)(_GImGui + 0x49a0) >> 8 & 1) != 0)) {
    fVar7 = pIVar1->field0_0x0;
    bVar3 = false;
    if (*(float *)(_GImGui + 0x49a4) == fVar7) {
      fVar7 = *(float *)(_GImGui + 0x5e18);
      bVar3 = *(float *)(_GImGui + 0x49a8) == fVar7;
    }
    if (!bVar3) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginComboPreview","imgui_widgets.cpp",0x71e,
                    "g.LastItemData.Rect.Min.x == preview_data->PreviewRect.Min.x && g.LastItemData.Rect.Min.y == preview_data->PreviewRect.Min.y"
                   );
    }
    uVar4 = ImRect::Overlaps((ImRect *)(lVar5 + 0x248));
    if ((uVar4 & 1) == 0) {
      local_11 = 0;
    }
    else {
      *(undefined8 *)(lVar2 + 0x5e24) = *(undefined8 *)(lVar5 + 0x110);
      *(undefined8 *)(lVar2 + 0x5e2c) = *(undefined8 *)(lVar5 + 0x128);
      *(undefined8 *)
       (std::allocator_traits<std::allocator<ESPBox>>::
        construct_abi_nqe210106_<ESPBox,ESPBox_const&,0> + lVar2) = *(undefined8 *)(lVar5 + 0x118);
      *(undefined4 *)(lVar2 + 0x5e3c) = *(undefined4 *)(lVar5 + 0x14c);
      *(undefined4 *)(lVar2 + 0x5e40) = *(undefined4 *)(lVar5 + 0x1c4);
      uVar6 = operator+(pIVar1,(ImVec2 *)(&DAT_0000392c + lVar2));
      *(ulong *)(lVar5 + 0x110) = CONCAT44(fVar7,uVar6);
      *(undefined8 *)(lVar5 + 0x128) = *(undefined8 *)(lVar5 + 0x110);
      *(undefined4 *)(lVar5 + 0x1c4) = 0;
      *(undefined1 *)(lVar5 + 0x150) = 0;
      PushClipRect(pIVar1,(ImVec2 *)(lVar2 + 0x5e1c),true);
      local_11 = 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::EndComboPreview @ 000958fc =====

/* ImGui::EndComboPreview() */

void ImGui::EndComboPreview(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  float fStack_34;
  ImDrawList *local_30;
  undefined8 *local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(long *)(_GImGui + 0x4008);
  local_28 = (undefined8 *)(_GImGui + 0x5e14);
  local_30 = *(ImDrawList **)(local_20 + 0x2a8);
  fVar4 = *(float *)(_GImGui + 0x5e1c);
  if (((*(float *)(local_20 + 0x128) < fVar4) &&
      (fVar4 = *(float *)(_GImGui + 0x5e20), *(float *)(local_20 + 300) < fVar4)) &&
     (1 < *(int *)local_30)) {
    puVar1 = (undefined8 *)ImVector<ImDrawCmd>::operator[]((int)local_30);
    puVar2 = (undefined8 *)ImVector<ImDrawCmd>::operator[]((int)local_30);
    uVar3 = *puVar1;
    puVar2[1] = puVar1[1];
    *puVar2 = uVar3;
    uVar3 = *puVar2;
    *(undefined8 *)(local_30 + 0x90) = puVar2[1];
    *(undefined8 *)(local_30 + 0x88) = uVar3;
    ImDrawList::_TryMergeDrawCmds(local_30);
  }
  PopClipRect();
  *(undefined8 *)(local_20 + 0x110) = local_28[2];
  local_38 = ImMax((ImVec2 *)(local_20 + 0x128),(ImVec2 *)(local_28 + 3));
  *(ulong *)(local_20 + 0x128) = CONCAT44(fVar4,local_38);
  *(undefined8 *)(local_20 + 0x118) = local_28[4];
  *(undefined4 *)(local_20 + 0x14c) = *(undefined4 *)(local_28 + 5);
  *(undefined4 *)(local_20 + 0x1c4) = *(undefined4 *)((long)local_28 + 0x2c);
  *(undefined1 *)(local_20 + 0x150) = 0;
  fStack_34 = fVar4;
  ImRect::ImRect((ImRect *)&local_48);
  local_28[1] = uStack_40;
  *local_28 = local_48;
  return;
}


// ===== ImMax @ 00095a74 =====

/* ImMax(ImVec2 const&, ImVec2 const&) */

float ImMax(ImVec2 *param_1,ImVec2 *param_2)

{
  float local_34;
  float local_2c;
  ImVec2 local_18;
  
  if (param_1->field0_0x0 < param_2->field0_0x0) {
    local_2c = param_2->field0_0x0;
  }
  else {
    local_2c = param_1->field0_0x0;
  }
  if (param_1->field1_0x4 < param_2->field1_0x4) {
    local_34 = param_2->field1_0x4;
  }
  else {
    local_34 = param_1->field1_0x4;
  }
  ImVec2::ImVec2(&local_18,local_2c,local_34);
  return local_18.field0_0x0;
}


// ===== ImGui::Combo @ 00095b2c =====

/* ImGui::Combo(char const*, int*, char const* (*)(void*, int), void*, int, int) */

byte ImGui::Combo(char *param_1,int *param_2,_func_char_ptr_void_ptr_int *param_3,void *param_4,
                 int param_5,int param_6)

{
  char *pcVar1;
  bool bVar2;
  ulong uVar3;
  float fVar4;
  ImVec2 IStack_7c;
  byte local_71;
  char *local_70;
  int local_68;
  byte local_61;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  char *local_50;
  long local_48;
  int local_40;
  int local_3c;
  void *local_38;
  _func_char_ptr_void_ptr_int *local_30;
  int *local_28;
  char *local_20;
  byte local_11;
  
  local_48 = _GImGui;
  local_50 = (char *)0x0;
  local_40 = param_6;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if ((-1 < *param_2) && (*param_2 < param_5)) {
    local_50 = (*param_3)(param_4,*param_2);
  }
  if ((local_40 != -1) && ((*(uint *)(local_48 + 0x49e8) >> 4 & 1) == 0)) {
    ImVec2::ImVec2(&IStack_58,0.0,0.0);
    fVar4 = (float)CalcMaxPopupHeightFromItemCount(local_40);
    ImVec2::ImVec2(&IStack_60,3.4028235e+38,fVar4);
    SetNextWindowSizeConstraints
              (&IStack_58,&IStack_60,(_func_void_ImGuiSizeCallbackData_ptr *)0x0,(void *)0x0);
  }
  uVar3 = BeginCombo(local_20,local_50,0);
  if ((uVar3 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_61 = 0;
    for (local_68 = 0; local_68 < local_3c; local_68 = local_68 + 1) {
      local_70 = (*local_30)(local_38,local_68);
      if (local_70 == (char *)0x0) {
        local_70 = "*Unknown item*";
      }
      PushID(local_68);
      pcVar1 = local_70;
      bVar2 = local_68 == *local_28;
      local_71 = bVar2;
      ImVec2::ImVec2(&IStack_7c,0.0,0.0);
      uVar3 = Selectable(pcVar1,bVar2,0,&IStack_7c);
      bVar2 = false;
      if ((uVar3 & 1) != 0) {
        bVar2 = *local_28 != local_68;
      }
      if (bVar2) {
        local_61 = 1;
        *local_28 = local_68;
      }
      if ((local_71 & 1) != 0) {
        SetItemDefaultFocus();
      }
      PopID();
    }
    EndCombo();
    if ((local_61 & 1) != 0) {
      MarkItemEdited(*(uint *)(local_48 + 0x4998));
    }
    local_11 = local_61 & 1;
  }
  return local_11;
}


// ===== ImGui::Selectable @ 00095db8 =====

/* ImGui::Selectable(char const*, bool, int, ImVec2 const&) */

byte ImGui::Selectable(char *param_1,bool param_2,int param_3,ImVec2 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ImVec2 IVar3;
  ImVec2 IVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  float in_s1;
  float fVar8;
  int local_12c;
  float local_11c;
  float local_118;
  float local_114;
  float local_104;
  float local_fc;
  undefined4 local_dc;
  float local_d8;
  byte local_cc;
  bool local_cb;
  bool local_ca;
  byte local_c9;
  uint local_c8;
  byte local_c3;
  byte local_c2;
  byte local_c1;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  ImVec2 local_98;
  ImVec2 local_90;
  float local_84;
  float local_80;
  byte local_79;
  ImVec2 local_78;
  ImVec2 local_6c;
  ImVec2 local_64;
  uint local_5c;
  undefined *local_58;
  long local_50;
  ImGuiWindow *local_48;
  ImVec2 *local_40;
  uint local_38;
  byte local_31;
  char *local_30;
  byte local_21;
  
  local_40 = param_4;
  local_38 = param_3;
  local_31 = param_2;
  local_30 = param_1;
  local_48 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_48[0xc3] & 1) == 0) {
    local_50 = _GImGui;
    local_58 = &DAT_000038f0 + _GImGui;
    local_5c = ImGuiWindow::GetID(local_48,local_30,(char *)0x0);
    local_64.field0_0x0 = (float)CalcTextSize(local_30,(char *)0x0,true,-1.0);
    local_fc = local_64.field0_0x0;
    if (local_40->field0_0x0 != 0.0) {
      local_fc = local_40->field0_0x0;
    }
    local_104 = in_s1;
    if (local_40->field1_0x4 != 0.0) {
      local_104 = local_40->field1_0x4;
    }
    ImVec2::ImVec2(&local_6c,local_fc,local_104);
    local_78.field1_0x4 = (float)((ulong)*(undefined8 *)(local_48 + 0x110) >> 0x20);
    local_78.field0_0x0 = (float)*(undefined8 *)(local_48 + 0x110);
    local_78.field1_0x4 = local_78.field1_0x4 + *(float *)(local_48 + 0x148);
    ItemSize(&local_6c,0.0);
    local_79 = (local_38 & 2) != 0;
    if ((bool)local_79) {
      local_114 = *(float *)(local_48 + 0x238);
    }
    else {
      local_114 = local_78.field0_0x0;
    }
    local_80 = local_114;
    if ((bool)local_79) {
      local_118 = *(float *)(local_48 + 0x240);
    }
    else {
      local_118 = *(float *)(local_48 + 0x230);
    }
    local_84 = local_118;
    if ((local_40->field0_0x0 == 0.0) || ((local_38 >> 0x18 & 1) != 0)) {
      local_6c.field0_0x0 = ImMax<float>(local_64.field0_0x0,local_118 - local_114);
    }
    local_90 = local_78;
    ImVec2::ImVec2(&local_98,local_80 + local_6c.field0_0x0,
                   local_78.field1_0x4 + local_6c.field1_0x4);
    fVar8 = local_78.field1_0x4;
    ImRect::ImRect((ImRect *)&local_a8,local_80,local_78.field1_0x4,local_98.field0_0x0,
                   local_98.field1_0x4);
    if ((local_38 >> 0x1a & 1) == 0) {
      if ((local_79 & 1) == 0) {
        local_11c = *(float *)(local_58 + 0x4c);
      }
      else {
        local_11c = 0.0;
      }
      local_ac = local_11c;
      local_b0 = *(float *)(local_58 + 0x50);
      local_b4 = (float)(int)(local_11c * 0.5);
      local_b8 = (float)(int)(local_b0 * 0.5);
      local_a8 = local_a8 - local_b4;
      fStack_a4 = fStack_a4 - local_b8;
      local_a0 = local_a0 + (local_11c - local_b4);
      fVar8 = local_b0 - local_b8;
      fStack_9c = fStack_9c + fVar8;
    }
    local_bc = *(undefined4 *)(local_48 + 0x248);
    local_c0 = *(undefined4 *)(local_48 + 0x250);
    if ((local_79 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = *(undefined4 *)(local_48 + 0x238);
      *(undefined4 *)(local_48 + 0x250) = *(undefined4 *)(local_48 + 0x240);
    }
    local_c1 = (local_38 & 8) != 0;
    iVar6 = 4;
    if (!(bool)local_c1) {
      iVar6 = 0;
    }
    local_c2 = ItemAdd((ImRect *)&local_a8,local_5c,(ImRect *)0x0,iVar6);
    if ((local_79 & 1) != 0) {
      *(undefined4 *)(local_48 + 0x248) = local_bc;
      *(undefined4 *)(local_48 + 0x250) = local_c0;
    }
    if ((local_c2 & 1) == 0) {
      local_21 = 0;
    }
    else {
      local_c3 = (*(uint *)(local_50 + 0x496c) & 4) != 0;
      if (((local_c1 & 1) != 0) && (!(bool)local_c3)) {
        BeginDisabled(true);
      }
      if ((local_79 & 1) != 0) {
        if (*(long *)(&DAT_00004de8 + local_50) == 0) {
          if (*(long *)(local_48 + 0x1b8) != 0) {
            PushColumnsBackground();
          }
        }
        else {
          TablePushBackgroundChannel();
        }
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 0x200;
        uVar7 = *(undefined8 *)(local_48 + 0x248);
        *(undefined8 *)(local_50 + 0x49dc) = *(undefined8 *)(local_48 + 0x250);
        *(undefined8 *)(local_50 + 0x49d4) = uVar7;
      }
      local_c8 = 0;
      if ((local_38 >> 0x14 & 1) != 0) {
        local_c8 = 0x20000;
      }
      if ((local_38 >> 0x1b & 1) != 0) {
        local_c8 = local_c8 | 0x100000;
      }
      if ((local_38 >> 0x16 & 1) != 0) {
        local_c8 = local_c8 | 0x10;
      }
      if ((local_38 >> 0x17 & 1) != 0) {
        local_c8 = local_c8 | 0x80;
      }
      if ((local_38 >> 2 & 1) != 0) {
        local_c8 = local_c8 | 0x120;
      }
      if (((local_38 >> 4 & 1) != 0) || ((*(uint *)(local_50 + 0x499c) >> 9 & 1) != 0)) {
        local_c8 = local_c8 | 0x1000;
      }
      local_c9 = local_31 & 1;
      local_cc = ButtonBehavior((ImRect *)&local_a8,local_5c,&local_ca,&local_cb,local_c8);
      uVar5 = local_5c;
      if (((((local_38 >> 0x15 & 1) != 0) && (*(int *)(local_50 + 0x4b28) != 0)) &&
          (*(int *)(local_50 + 0x4b2c) == *(int *)(local_50 + 0x4968))) &&
         (*(uint *)(local_50 + 0x4b28) == local_5c)) {
        local_cc = 1;
        local_31 = 1;
      }
      if ((((local_cc & 1) != 0) || (((local_ca & 1U) != 0 && ((local_38 >> 0x19 & 1) != 0)))) &&
         (((*(byte *)(local_50 + 0x4b53) & 1) == 0 &&
          ((*(ImGuiWindow **)(&DAT_00004b08 + local_50) == local_48 &&
           (*(int *)(local_50 + 0x4b40) == *(int *)(local_48 + 0x168))))))) {
        uVar1 = *(undefined4 *)(local_48 + 0x168);
        uVar2 = *(undefined4 *)(local_50 + 0x4968);
        local_dc = ImGui::WindowRectAbsToRel(local_48,(ImRect *)&local_a8);
        local_d8 = fVar8;
        SetNavID(uVar5,uVar1,uVar2,&local_dc);
        *(undefined1 *)(local_50 + 0x4b52) = 1;
      }
      if ((local_cc & 1) != 0) {
        MarkItemEdited(local_5c);
      }
      if ((local_31 & 1) != (local_c9 & 1)) {
        *(uint *)(local_50 + 0x49a0) = *(uint *)(local_50 + 0x49a0) | 8;
      }
      if (((local_ca & 1U) != 0) || ((local_31 & 1) != 0)) {
        if (((local_cb & 1U) == 0) || ((local_ca & 1U) == 0)) {
          local_12c = 0x19;
          if ((local_ca & 1U) == 0) {
            local_12c = 0x18;
          }
        }
        else {
          local_12c = 0x1a;
        }
        uVar5 = GetColorU32(local_12c,1.0);
        IVar3.field1_0x4 = fStack_a4;
        IVar3.field0_0x0 = local_a8;
        IVar4.field1_0x4 = fStack_9c;
        IVar4.field0_0x0 = local_a0;
        RenderFrame(IVar3,IVar4,uVar5,false,0.0);
      }
      if (*(uint *)(&DAT_00004b10 + local_50) == local_5c) {
        RenderNavHighlight((ImRect *)&local_a8,local_5c,10);
      }
      if ((local_79 & 1) != 0) {
        if (*(long *)(&DAT_00004de8 + local_50) == 0) {
          if (*(long *)(local_48 + 0x1b8) != 0) {
            PopColumnsBackground();
          }
        }
        else {
          TablePopBackgroundChannel();
        }
      }
      RenderTextClipped(&local_90,&local_98,local_30,(char *)0x0,&local_64,
                        (ImVec2 *)(local_58 + 0xa8),(ImRect *)&local_a8);
      if (((((local_cc & 1) != 0) && ((*(uint *)(local_48 + 0x14) >> 0x1a & 1) != 0)) &&
          ((local_38 & 1) == 0)) && ((*(uint *)(local_50 + 0x499c) >> 5 & 1) == 0)) {
        CloseCurrentPopup();
      }
      if (((local_c1 & 1) != 0) && ((local_c3 & 1) == 0)) {
        EndDisabled();
      }
      local_21 = local_cc & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::Combo @ 000966a4 =====

/* ImGui::Combo(char const*, int*, char const* const*, int, int) */

byte ImGui::Combo(char *param_1,int *param_2,char **param_3,int param_4,int param_5)

{
  byte bVar1;
  
  bVar1 = Combo(param_1,param_2,Items_ArrayGetter,param_3,param_4,param_5);
  return bVar1 & 1;
}


// ===== Items_ArrayGetter @ 000966fc =====

/* Items_ArrayGetter(void*, int) */

undefined8 Items_ArrayGetter(void *param_1,int param_2)

{
  return *(undefined8 *)((long)param_1 + (long)param_2 * 8);
}


// ===== ImGui::Combo @ 00096724 =====

/* ImGui::Combo(char const*, int*, char const*, int) */

byte ImGui::Combo(char *param_1,int *param_2,char *param_3,int param_4)

{
  byte bVar1;
  size_t sVar2;
  char *local_38;
  int local_30;
  
  local_30 = 0;
  for (local_38 = param_3; *local_38 != '\0'; local_38 = local_38 + sVar2 + 1) {
    sVar2 = _strlen(local_38);
    local_30 = local_30 + 1;
  }
  bVar1 = Combo(param_1,param_2,Items_SingleStringGetter,param_3,local_30,param_4);
  return bVar1 & 1;
}


// ===== Items_SingleStringGetter @ 000967c0 =====

/* Items_SingleStringGetter(void*, int) */

char * Items_SingleStringGetter(void *param_1,int param_2)

{
  size_t sVar1;
  char *local_40;
  char *local_38;
  int local_2c;
  
  local_38 = param_1;
  for (local_2c = 0; (*local_38 != '\0' && (param_2 != local_2c)); local_2c = local_2c + 1) {
    sVar1 = _strlen(local_38);
    local_38 = local_38 + sVar1 + 1;
  }
  if (*local_38 == '\0') {
    local_40 = (char *)0x0;
  }
  else {
    local_40 = local_38;
  }
  return local_40;
}


// ===== ImGui::ListBox @ 00096874 =====

/* ImGui::ListBox(char const*, int*, bool (*)(void*, int, char const**), void*, int, int) */

void ImGui::ListBox(char *param_1,int *param_2,_func_bool_void_ptr_int_char_ptr_ptr *param_3,
                   void *param_4,int param_5,int param_6)

{
  void *local_48;
  _func_bool_void_ptr_int_char_ptr_ptr *local_40;
  int local_38;
  int local_34;
  void *local_30;
  _func_bool_void_ptr_int_char_ptr_ptr *local_28;
  int *local_20;
  char *local_18;
  
  local_48 = param_4;
  local_40 = param_3;
  local_38 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  ListBox(param_1,param_2,ImGuiGetNameFromIndexOldToNewCallback,&local_48,param_5,param_6);
  return;
}


// ===== ImGui::ListBox @ 000968d4 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::ListBox(char const*, int*, char const* (*)(void*, int), void*, int, int) */

byte ImGui::ListBox(char *param_1,int *param_2,_func_char_ptr_void_ptr_int *param_3,void *param_4,
                   int param_5,int param_6)

{
  char *pcVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  float fVar6;
  ImVec2 IStack_a4;
  byte local_99;
  char *local_98;
  int local_90;
  ImGuiListClipper aIStack_80 [8];
  int local_78;
  int local_74;
  byte local_55;
  ImVec2 IStack_54;
  float local_4c;
  long local_48;
  int local_40;
  int local_3c;
  void *local_38;
  _func_char_ptr_void_ptr_int *local_30;
  int *local_28;
  char *local_20;
  byte local_11;
  
  local_48 = _GImGui;
  local_40 = param_6;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (param_6 < 0) {
    local_40 = ImMin<int>(param_5,7);
  }
  local_4c = (float)local_40 + 0.25;
  fVar6 = (float)GetTextLineHeightWithSpacing();
  fVar6 = (float)ImTrunc(*(float *)(&DAT_00003930 + local_48) * 2.0 + local_4c * fVar6);
  ImVec2::ImVec2(&IStack_54,0.0,fVar6);
  uVar5 = BeginListBox(local_20,&IStack_54);
  if ((uVar5 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_55 = 0;
    ImGuiListClipper::ImGuiListClipper(aIStack_80);
    iVar2 = local_3c;
    fVar6 = (float)GetTextLineHeightWithSpacing();
    ImGuiListClipper::Begin(aIStack_80,iVar2,fVar6);
    while (uVar4 = ImGuiListClipper::Step(aIStack_80), (uVar4 & 1) != 0) {
      for (local_90 = local_78; local_90 < local_74; local_90 = local_90 + 1) {
        local_98 = (*local_30)(local_38,local_90);
        if (local_98 == (char *)0x0) {
          local_98 = "*Unknown item*";
        }
        PushID(local_90);
        pcVar1 = local_98;
        bVar3 = local_90 == *local_28;
        local_99 = bVar3;
        ImVec2::ImVec2(&IStack_a4,0.0,0.0);
        uVar4 = Selectable(pcVar1,bVar3,0,&IStack_a4);
        if ((uVar4 & 1) != 0) {
          *local_28 = local_90;
          local_55 = 1;
        }
        if ((local_99 & 1) != 0) {
          SetItemDefaultFocus();
        }
        PopID();
      }
    }
    EndListBox();
    if ((local_55 & 1) != 0) {
      MarkItemEdited(*(uint *)(local_48 + 0x4998));
    }
    local_11 = local_55 & 1;
    ImGuiListClipper::~ImGuiListClipper(aIStack_80);
  }
  return local_11 & 1;
}


// ===== ImGuiGetNameFromIndexOldToNewCallback @ 00096b94 =====

/* ImGuiGetNameFromIndexOldToNewCallback(void*, int) */

undefined8 ImGuiGetNameFromIndexOldToNewCallback(void *param_1,int param_2)

{
  undefined8 local_30;
  void *local_28;
  int local_1c;
  void *local_18;
  
  local_30 = 0;
  local_28 = param_1;
  local_1c = param_2;
  local_18 = param_1;
  (**(code **)((long)param_1 + 8))(*(undefined8 *)param_1,param_2,&local_30);
  return local_30;
}


// ===== ImGui::Combo @ 00096be0 =====

/* ImGui::Combo(char const*, int*, bool (*)(void*, int, char const**), void*, int, int) */

void ImGui::Combo(char *param_1,int *param_2,_func_bool_void_ptr_int_char_ptr_ptr *param_3,
                 void *param_4,int param_5,int param_6)

{
  void *local_48;
  _func_bool_void_ptr_int_char_ptr_ptr *local_40;
  int local_38;
  int local_34;
  void *local_30;
  _func_bool_void_ptr_int_char_ptr_ptr *local_28;
  int *local_20;
  char *local_18;
  
  local_48 = param_4;
  local_40 = param_3;
  local_38 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  Combo(param_1,param_2,ImGuiGetNameFromIndexOldToNewCallback,&local_48,param_5,param_6);
  return;
}


// ===== ImGui::DataTypeGetInfo @ 00096c40 =====

/* ImGui::DataTypeGetInfo(int) */

undefined1 * ImGui::DataTypeGetInfo(int param_1)

{
  if (9 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DataTypeGetInfo","imgui_widgets.cpp",0x7de,
                  "data_type >= 0 && data_type < ImGuiDataType_COUNT");
  }
  return &GDataTypeInfo + (long)param_1 * 0x20;
}


// ===== ImGui::DataTypeFormatString @ 00096cc4 =====

/* ImGui::DataTypeFormatString(char*, int, int, void const*, char const*) */

undefined4
ImGui::DataTypeFormatString(char *param_1,int param_2,int param_3,void *param_4,char *param_5)

{
  undefined4 local_14;
  
  if ((param_3 == 4) || (param_3 == 5)) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else if ((param_3 == 6) || (param_3 == 7)) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else if (param_3 == 8) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else if (param_3 == 9) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else if (param_3 == 0) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else if (param_3 == 1) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else if (param_3 == 2) {
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  else {
    if (param_3 != 3) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("DataTypeFormatString","imgui_widgets.cpp",0x7f5,"0");
    }
    local_14 = ImFormatString(param_1,(long)param_2,param_5);
  }
  return local_14;
}


// ===== ImGui::DataTypeApplyOp @ 00096f04 =====

/* ImGui::DataTypeApplyOp(int, int, void*, void const*, void const*) */

void ImGui::DataTypeApplyOp(int param_1,int param_2,void *param_3,void *param_4,void *param_5)

{
  undefined1 uVar1;
  uchar uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if (param_2 != 0x2b && param_2 != 0x2d) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DataTypeApplyOp","imgui_widgets.cpp",0x7fb,"op == \'+\' || op == \'-\'");
  }
  switch(param_1) {
  case 0:
    if (param_2 == 0x2b) {
      uVar1 = ImAddClampOverflow<signed_char>
                        ((long)*(char *)param_4,(long)*(char *)param_5,0xffffff80,0x7f);
      *(undefined1 *)param_3 = uVar1;
    }
    if (param_2 == 0x2d) {
      uVar1 = ImSubClampOverflow<signed_char>
                        ((long)*(char *)param_4,(long)*(char *)param_5,0xffffff80,0x7f);
      *(undefined1 *)param_3 = uVar1;
    }
    break;
  case 1:
    if (param_2 == 0x2b) {
      uVar2 = ImAddClampOverflow<unsigned_char>(*(uchar *)param_4,*(uchar *)param_5,'\0',0xff);
      *(uchar *)param_3 = uVar2;
    }
    if (param_2 == 0x2d) {
      uVar2 = ImSubClampOverflow<unsigned_char>(*(uchar *)param_4,*(uchar *)param_5,'\0',0xff);
      *(uchar *)param_3 = uVar2;
    }
    break;
  case 2:
    if (param_2 == 0x2b) {
      sVar3 = ImAddClampOverflow<short>(*(short *)param_4,*(short *)param_5,-0x8000,0x7fff);
      *(short *)param_3 = sVar3;
    }
    if (param_2 == 0x2d) {
      sVar3 = ImSubClampOverflow<short>(*(short *)param_4,*(short *)param_5,-0x8000,0x7fff);
      *(short *)param_3 = sVar3;
    }
    break;
  case 3:
    if (param_2 == 0x2b) {
      uVar4 = ImAddClampOverflow<unsigned_short>(*(ushort *)param_4,*(ushort *)param_5,0,0xffff);
      *(ushort *)param_3 = uVar4;
    }
    if (param_2 == 0x2d) {
      uVar4 = ImSubClampOverflow<unsigned_short>(*(ushort *)param_4,*(ushort *)param_5,0,0xffff);
      *(ushort *)param_3 = uVar4;
    }
    break;
  case 4:
    if (param_2 == 0x2b) {
      iVar5 = ImAddClampOverflow<int>(*(int *)param_4,*(int *)param_5,-0x80000000,0x7fffffff);
      *(int *)param_3 = iVar5;
    }
    if (param_2 == 0x2d) {
      iVar5 = ImSubClampOverflow<int>(*(int *)param_4,*(int *)param_5,-0x80000000,0x7fffffff);
      *(int *)param_3 = iVar5;
    }
    break;
  case 5:
    if (param_2 == 0x2b) {
      uVar6 = ImAddClampOverflow<unsigned_int>(*(uint *)param_4,*(uint *)param_5,0,0xffffffff);
      *(uint *)param_3 = uVar6;
    }
    if (param_2 == 0x2d) {
      uVar6 = ImSubClampOverflow<unsigned_int>(*(uint *)param_4,*(uint *)param_5,0,0xffffffff);
      *(uint *)param_3 = uVar6;
    }
    break;
  case 6:
    if (param_2 == 0x2b) {
      lVar7 = ImAddClampOverflow<long_long>
                        (*(longlong *)param_4,*(longlong *)param_5,-0x8000000000000000,
                         0x7fffffffffffffff);
      *(longlong *)param_3 = lVar7;
    }
    if (param_2 == 0x2d) {
      lVar7 = ImSubClampOverflow<long_long>
                        (*(longlong *)param_4,*(longlong *)param_5,-0x8000000000000000,
                         0x7fffffffffffffff);
      *(longlong *)param_3 = lVar7;
    }
    break;
  case 7:
    if (param_2 == 0x2b) {
      uVar8 = ImAddClampOverflow<unsigned_long_long>
                        (*(ulonglong *)param_4,*(ulonglong *)param_5,0,0xffffffffffffffff);
      *(ulonglong *)param_3 = uVar8;
    }
    if (param_2 == 0x2d) {
      uVar8 = ImSubClampOverflow<unsigned_long_long>
                        (*(ulonglong *)param_4,*(ulonglong *)param_5,0,0xffffffffffffffff);
      *(ulonglong *)param_3 = uVar8;
    }
    break;
  case 8:
    if (param_2 == 0x2b) {
      *(float *)param_3 = *(float *)param_4 + *(float *)param_5;
    }
    if (param_2 == 0x2d) {
      *(float *)param_3 = *(float *)param_4 - *(float *)param_5;
    }
    break;
  case 9:
    if (param_2 == 0x2b) {
      *(double *)param_3 = *(double *)param_4 + *(double *)param_5;
    }
    if (param_2 == 0x2d) {
      *(double *)param_3 = *(double *)param_4 - *(double *)param_5;
    }
    break;
  case 10:
  default:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DataTypeApplyOp","imgui_widgets.cpp",0x828,"0");
  }
  return;
}


// ===== ImAddClampOverflow<signed_char> @ 00097478 =====

/* signed char ImAddClampOverflow<signed char>(signed char, signed char, signed char, signed char)
    */

long ImAddClampOverflow<signed_char>(char param_1,char param_2,char param_3,char param_4)

{
  char local_1;
  
  if (((-1 < param_2) || (local_1 = param_3, (int)param_3 - (int)param_2 <= (int)param_1)) &&
     ((param_2 < '\x01' || (local_1 = param_4, (int)param_1 <= (int)param_4 - (int)param_2)))) {
    local_1 = param_1 + param_2;
  }
  return (long)local_1;
}


// ===== ImSubClampOverflow<signed_char> @ 00097518 =====

/* signed char ImSubClampOverflow<signed char>(signed char, signed char, signed char, signed char)
    */

long ImSubClampOverflow<signed_char>(char param_1,char param_2,char param_3,char param_4)

{
  char local_1;
  
  if (((param_2 < '\x01') || (local_1 = param_3, (int)param_3 + (int)param_2 <= (int)param_1)) &&
     ((-1 < param_2 || (local_1 = param_4, (int)param_1 <= (int)param_4 + (int)param_2)))) {
    local_1 = param_1 - param_2;
  }
  return (long)local_1;
}


// ===== ImAddClampOverflow<unsigned_char> @ 000975b8 =====

/* WARNING: Removing unreachable block (ram,0x000975d4) */
/* WARNING: Removing unreachable block (ram,0x000975f0) */
/* unsigned char ImAddClampOverflow<unsigned char>(unsigned char, unsigned char, unsigned char,
   unsigned char) */

uchar ImAddClampOverflow<unsigned_char>(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  undefined1 local_1;
  
  if ((param_2 == '\0') ||
     (local_1 = param_4, (int)(uint)param_1 <= (int)((uint)param_4 - (uint)param_2))) {
    local_1 = param_1 + param_2;
  }
  return local_1;
}


// ===== ImSubClampOverflow<unsigned_char> @ 00097658 =====

/* WARNING: Removing unreachable block (ram,0x000976ac) */
/* WARNING: Removing unreachable block (ram,0x000976c8) */
/* unsigned char ImSubClampOverflow<unsigned char>(unsigned char, unsigned char, unsigned char,
   unsigned char) */

uchar ImSubClampOverflow<unsigned_char>(uchar param_1,uchar param_2,uchar param_3,uchar param_4)

{
  undefined1 local_1;
  
  if ((param_2 == '\0') || (local_1 = param_3, (uint)param_3 + (uint)param_2 <= (uint)param_1)) {
    local_1 = param_1 - param_2;
  }
  return local_1;
}


// ===== ImAddClampOverflow<short> @ 000976f8 =====

/* short ImAddClampOverflow<short>(short, short, short, short) */

short ImAddClampOverflow<short>(short param_1,short param_2,short param_3,short param_4)

{
  short local_2;
  
  if (((-1 < param_2) || (local_2 = param_3, (int)param_3 - (int)param_2 <= (int)param_1)) &&
     ((param_2 < 1 || (local_2 = param_4, (int)param_1 <= (int)param_4 - (int)param_2)))) {
    local_2 = param_1 + param_2;
  }
  return local_2;
}


// ===== ImSubClampOverflow<short> @ 00097798 =====

/* short ImSubClampOverflow<short>(short, short, short, short) */

short ImSubClampOverflow<short>(short param_1,short param_2,short param_3,short param_4)

{
  short local_2;
  
  if (((param_2 < 1) || (local_2 = param_3, (int)param_3 + (int)param_2 <= (int)param_1)) &&
     ((-1 < param_2 || (local_2 = param_4, (int)param_1 <= (int)param_4 + (int)param_2)))) {
    local_2 = param_1 - param_2;
  }
  return local_2;
}


// ===== ImAddClampOverflow<unsigned_short> @ 00097838 =====

/* WARNING: Removing unreachable block (ram,0x00097854) */
/* WARNING: Removing unreachable block (ram,0x00097870) */
/* unsigned short ImAddClampOverflow<unsigned short>(unsigned short, unsigned short, unsigned short,
   unsigned short) */

ushort ImAddClampOverflow<unsigned_short>
                 (ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  undefined2 local_2;
  
  if ((param_2 == 0) ||
     (local_2 = param_4, (int)(uint)param_1 <= (int)((uint)param_4 - (uint)param_2))) {
    local_2 = param_1 + param_2;
  }
  return local_2;
}


// ===== ImSubClampOverflow<unsigned_short> @ 000978d8 =====

/* WARNING: Removing unreachable block (ram,0x0009792c) */
/* WARNING: Removing unreachable block (ram,0x00097948) */
/* unsigned short ImSubClampOverflow<unsigned short>(unsigned short, unsigned short, unsigned short,
   unsigned short) */

ushort ImSubClampOverflow<unsigned_short>
                 (ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  undefined2 local_2;
  
  if ((param_2 == 0) || (local_2 = param_3, (uint)param_3 + (uint)param_2 <= (uint)param_1)) {
    local_2 = param_1 - param_2;
  }
  return local_2;
}


// ===== ImAddClampOverflow<int> @ 00097978 =====

/* int ImAddClampOverflow<int>(int, int, int, int) */

int ImAddClampOverflow<int>(int param_1,int param_2,int param_3,int param_4)

{
  int local_4;
  
  if (((-1 < param_2) || (local_4 = param_3, param_3 - param_2 <= param_1)) &&
     ((param_2 < 1 || (local_4 = param_4, param_1 <= param_4 - param_2)))) {
    local_4 = param_1 + param_2;
  }
  return local_4;
}


// ===== ImSubClampOverflow<int> @ 00097a18 =====

/* int ImSubClampOverflow<int>(int, int, int, int) */

int ImSubClampOverflow<int>(int param_1,int param_2,int param_3,int param_4)

{
  int local_4;
  
  if (((param_2 < 1) || (local_4 = param_3, param_3 + param_2 <= param_1)) &&
     ((-1 < param_2 || (local_4 = param_4, param_1 <= param_4 + param_2)))) {
    local_4 = param_1 - param_2;
  }
  return local_4;
}


// ===== ImAddClampOverflow<unsigned_int> @ 00097ab8 =====

/* WARNING: Removing unreachable block (ram,0x00097ad8) */
/* WARNING: Removing unreachable block (ram,0x00097af4) */
/* unsigned int ImAddClampOverflow<unsigned int>(unsigned int, unsigned int, unsigned int, unsigned
   int) */

uint ImAddClampOverflow<unsigned_int>(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 local_4;
  
  if ((param_2 == 0) || (local_4 = param_4, param_1 <= param_4 - param_2)) {
    local_4 = param_1 + param_2;
  }
  return local_4;
}


// ===== ImSubClampOverflow<unsigned_int> @ 00097b5c =====

/* WARNING: Removing unreachable block (ram,0x00097bb4) */
/* WARNING: Removing unreachable block (ram,0x00097bd0) */
/* unsigned int ImSubClampOverflow<unsigned int>(unsigned int, unsigned int, unsigned int, unsigned
   int) */

uint ImSubClampOverflow<unsigned_int>(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 local_4;
  
  if ((param_2 == 0) || (local_4 = param_3, param_3 + param_2 <= param_1)) {
    local_4 = param_1 - param_2;
  }
  return local_4;
}


// ===== ImAddClampOverflow<long_long> @ 00097c00 =====

/* long long ImAddClampOverflow<long long>(long long, long long, long long, long long) */

longlong ImAddClampOverflow<long_long>
                   (longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  long local_8;
  
  if (((-1 < param_2) || (local_8 = param_3, param_3 - param_2 <= param_1)) &&
     ((param_2 < 1 || (local_8 = param_4, param_1 <= param_4 - param_2)))) {
    local_8 = param_1 + param_2;
  }
  return local_8;
}


// ===== ImSubClampOverflow<long_long> @ 00097ca0 =====

/* long long ImSubClampOverflow<long long>(long long, long long, long long, long long) */

longlong ImSubClampOverflow<long_long>
                   (longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  long local_8;
  
  if (((param_2 < 1) || (local_8 = param_3, param_3 + param_2 <= param_1)) &&
     ((-1 < param_2 || (local_8 = param_4, param_1 <= param_4 + param_2)))) {
    local_8 = param_1 - param_2;
  }
  return local_8;
}


// ===== ImAddClampOverflow<unsigned_long_long> @ 00097d40 =====

/* WARNING: Removing unreachable block (ram,0x00097d60) */
/* WARNING: Removing unreachable block (ram,0x00097d7c) */
/* unsigned long long ImAddClampOverflow<unsigned long long>(unsigned long long, unsigned long long,
   unsigned long long, unsigned long long) */

ulonglong ImAddClampOverflow<unsigned_long_long>
                    (ulonglong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 local_8;
  
  if ((param_2 == 0) || (local_8 = param_4, param_1 <= param_4 - param_2)) {
    local_8 = param_1 + param_2;
  }
  return local_8;
}


// ===== ImSubClampOverflow<unsigned_long_long> @ 00097de4 =====

/* WARNING: Removing unreachable block (ram,0x00097e3c) */
/* WARNING: Removing unreachable block (ram,0x00097e58) */
/* unsigned long long ImSubClampOverflow<unsigned long long>(unsigned long long, unsigned long long,
   unsigned long long, unsigned long long) */

ulonglong ImSubClampOverflow<unsigned_long_long>
                    (ulonglong param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 local_8;
  
  if ((param_2 == 0) || (local_8 = param_3, param_3 + param_2 <= param_1)) {
    local_8 = param_1 - param_2;
  }
  return local_8;
}


// ===== ImGui::DataTypeApplyFromText @ 00097e88 =====

/* ImGui::DataTypeApplyFromText(char const*, int, void*, char const*) */

bool ImGui::DataTypeApplyFromText(char *param_1,int param_2,void *param_3,char *param_4)

{
  int iVar1;
  ulong uVar2;
  size_t *psVar3;
  char *local_68;
  char *local_50;
  bool local_41;
  char acStack_40 [32];
  undefined1 auStack_20 [8];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_50 = param_1;
  while (uVar2 = ImCharIsBlankA(*local_50), (uVar2 & 1) != 0) {
    local_50 = local_50 + 1;
  }
  if (*local_50 == '\0') {
    local_41 = false;
  }
  else {
    psVar3 = (size_t *)DataTypeGetInfo(param_2);
    _memcpy(auStack_20,param_3,*psVar3);
    if ((param_2 == 8) || (param_2 == 9)) {
      local_68 = (char *)psVar3[3];
    }
    else {
      local_68 = (char *)ImParseFormatSanitizeForScanning(param_4,acStack_40,0x20);
    }
    iVar1 = _sscanf(local_50,local_68);
    if (iVar1 < 1) {
      local_41 = false;
    }
    else {
      if (*psVar3 < 4) {
        if (param_2 == 0) {
          iVar1 = ImClamp<int>(0,-0x80,0x7f);
          *(char *)param_3 = (char)iVar1;
        }
        else if (param_2 == 1) {
          iVar1 = ImClamp<int>(0,0,0xff);
          *(char *)param_3 = (char)iVar1;
        }
        else if (param_2 == 2) {
          iVar1 = ImClamp<int>(0,-0x8000,0x7fff);
          *(short *)param_3 = (short)iVar1;
        }
        else {
          if (param_2 != 3) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("DataTypeApplyFromText","imgui_widgets.cpp",0x851,"0");
          }
          iVar1 = ImClamp<int>(0,0,0xffff);
          *(short *)param_3 = (short)iVar1;
        }
      }
      iVar1 = _memcmp(auStack_20,param_3,*psVar3);
      local_41 = iVar1 != 0;
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_41;
}


// ===== ImCharIsBlankA @ 00098134 =====

/* ImCharIsBlankA(char) */

bool ImCharIsBlankA(char param_1)

{
  return param_1 == ' ' || param_1 == '\t';
}


// ===== ImParseFormatSanitizeForScanning @ 00098178 =====

/* ImParseFormatSanitizeForScanning(char const*, char*, unsigned long) */

char * ImParseFormatSanitizeForScanning(char *param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  char *pcVar5;
  char *local_20;
  char *local_18;
  
  pcVar5 = (char *)ImParseFormatFindEnd(param_1);
  if (param_3 <= pcVar5 + (1 - (long)param_1)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ImParseFormatSanitizeForScanning","imgui_widgets.cpp",0xcfe,
                  "(size_t)(fmt_end - fmt_in + 1) < fmt_out_size");
  }
  bVar4 = false;
  local_20 = param_2;
  local_18 = param_1;
  while (local_18 < pcVar5) {
    pcVar1 = local_18 + 1;
    cVar2 = *local_18;
    local_18 = pcVar1;
    if ((bVar4) ||
       ((((cVar2 < '0' || ('9' < cVar2)) && (cVar2 != '.')) && ((cVar2 != '+' && (cVar2 != '#'))))))
    {
      if ((cVar2 < 'a') || (bVar3 = true, 'z' < cVar2)) {
        bVar3 = '@' < cVar2 && cVar2 < '[';
      }
      bVar4 = bVar4 || bVar3;
      if (((cVar2 != '\'') && (cVar2 != '$')) && (cVar2 != '_')) {
        *local_20 = cVar2;
        local_20 = local_20 + 1;
      }
    }
  }
  *local_20 = '\0';
  return param_2;
}


// ===== ImClamp<int> @ 0009835c =====

/* int ImClamp<int>(int, int, int) */

int ImClamp<int>(int param_1,int param_2,int param_3)

{
  int local_14;
  int local_10;
  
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


// ===== ImGui::DataTypeCompare @ 000983d0 =====

/* ImGui::DataTypeCompare(int, void const*, void const*) */

int ImGui::DataTypeCompare(int param_1,void *param_2,void *param_3)

{
  int local_14;
  
  switch(param_1) {
  case 0:
    local_14 = DataTypeCompareT<signed_char>(param_2,param_3);
    break;
  case 1:
    local_14 = DataTypeCompareT<unsigned_char>(param_2,param_3);
    break;
  case 2:
    local_14 = DataTypeCompareT<short>(param_2,param_3);
    break;
  case 3:
    local_14 = DataTypeCompareT<unsigned_short>(param_2,param_3);
    break;
  case 4:
    local_14 = DataTypeCompareT<int>(param_2,param_3);
    break;
  case 5:
    local_14 = DataTypeCompareT<unsigned_int>(param_2,param_3);
    break;
  case 6:
    local_14 = DataTypeCompareT<long_long>(param_2,param_3);
    break;
  case 7:
    local_14 = DataTypeCompareT<unsigned_long_long>(param_2,param_3);
    break;
  case 8:
    local_14 = DataTypeCompareT<float>(param_2,param_3);
    break;
  case 9:
    local_14 = DataTypeCompareT<double>(param_2,param_3);
    break;
  case 10:
  default:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DataTypeCompare","imgui_widgets.cpp",0x86f,"0");
  }
  return local_14;
}


// ===== DataTypeCompareT<signed_char> @ 00098544 =====

/* int DataTypeCompareT<signed char>(signed char const*, signed char const*) */

int DataTypeCompareT<signed_char>(signed *param_1,signed *param_2)

{
  undefined4 local_4;
  
  if ((char)*param_1 < (char)*param_2) {
    local_4 = -1;
  }
  else if ((char)*param_2 < (char)*param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<unsigned_char> @ 000985b4 =====

/* int DataTypeCompareT<unsigned char>(unsigned char const*, unsigned char const*) */

int DataTypeCompareT<unsigned_char>(uchar *param_1,uchar *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<short> @ 00098624 =====

/* int DataTypeCompareT<short>(short const*, short const*) */

int DataTypeCompareT<short>(short *param_1,short *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<unsigned_short> @ 00098694 =====

/* int DataTypeCompareT<unsigned short>(unsigned short const*, unsigned short const*) */

int DataTypeCompareT<unsigned_short>(ushort *param_1,ushort *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<int> @ 00098704 =====

/* int DataTypeCompareT<int>(int const*, int const*) */

int DataTypeCompareT<int>(int *param_1,int *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<unsigned_int> @ 00098774 =====

/* int DataTypeCompareT<unsigned int>(unsigned int const*, unsigned int const*) */

int DataTypeCompareT<unsigned_int>(uint *param_1,uint *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<long_long> @ 000987e4 =====

/* int DataTypeCompareT<long long>(long long const*, long long const*) */

int DataTypeCompareT<long_long>(longlong *param_1,longlong *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<unsigned_long_long> @ 00098854 =====

/* int DataTypeCompareT<unsigned long long>(unsigned long long const*, unsigned long long const*) */

int DataTypeCompareT<unsigned_long_long>(ulonglong *param_1,ulonglong *param_2)

{
  undefined4 local_4;
  
  if (*param_1 < *param_2) {
    local_4 = -1;
  }
  else if (*param_2 < *param_1) {
    local_4 = 1;
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== DataTypeCompareT<float> @ 000988c4 =====

/* int DataTypeCompareT<float>(float const*, float const*) */

int DataTypeCompareT<float>(float *param_1,float *param_2)

{
  int local_4;
  
  if (*param_2 <= *param_1) {
    if (*param_1 <= *param_2) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
  }
  else {
    local_4 = -1;
  }
  return local_4;
}


// ===== DataTypeCompareT<double> @ 00098934 =====

/* int DataTypeCompareT<double>(double const*, double const*) */

int DataTypeCompareT<double>(double *param_1,double *param_2)

{
  int local_4;
  
  if (*param_2 <= *param_1) {
    if (*param_1 <= *param_2) {
      local_4 = 0;
    }
    else {
      local_4 = 1;
    }
  }
  else {
    local_4 = -1;
  }
  return local_4;
}


// ===== ImGui::DataTypeClamp @ 000989a4 =====

/* ImGui::DataTypeClamp(int, void*, void const*, void const*) */

bool ImGui::DataTypeClamp(int param_1,void *param_2,void *param_3,void *param_4)

{
  bool local_11;
  
  switch(param_1) {
  case 0:
    local_11 = DataTypeClampT<signed_char>(param_2,param_3,param_4);
    break;
  case 1:
    local_11 = DataTypeClampT<unsigned_char>(param_2,param_3,param_4);
    break;
  case 2:
    local_11 = DataTypeClampT<short>(param_2,param_3,param_4);
    break;
  case 3:
    local_11 = DataTypeClampT<unsigned_short>(param_2,param_3,param_4);
    break;
  case 4:
    local_11 = DataTypeClampT<int>(param_2,param_3,param_4);
    break;
  case 5:
    local_11 = DataTypeClampT<unsigned_int>(param_2,param_3,param_4);
    break;
  case 6:
    local_11 = DataTypeClampT<long_long>(param_2,param_3,param_4);
    break;
  case 7:
    local_11 = DataTypeClampT<unsigned_long_long>(param_2,param_3,param_4);
    break;
  case 8:
    local_11 = DataTypeClampT<float>(param_2,param_3,param_4);
    break;
  case 9:
    local_11 = DataTypeClampT<double>(param_2,param_3,param_4);
    break;
  case 10:
  default:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DataTypeClamp","imgui_widgets.cpp",0x88c,"0");
  }
  return local_11;
}


// ===== DataTypeClampT<signed_char> @ 00098b70 =====

/* bool DataTypeClampT<signed char>(signed char*, signed char const*, signed char const*) */

bool DataTypeClampT<signed_char>(signed *param_1,signed *param_2,signed *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (signed *)0x0) || ((char)*param_2 <= (char)*param_1)) {
    if ((param_3 == (signed *)0x0) || ((char)*param_1 <= (char)*param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<unsigned_char> @ 00098c3c =====

/* bool DataTypeClampT<unsigned char>(unsigned char*, unsigned char const*, unsigned char const*) */

bool DataTypeClampT<unsigned_char>(uchar *param_1,uchar *param_2,uchar *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (uchar *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (uchar *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<short> @ 00098d08 =====

/* bool DataTypeClampT<short>(short*, short const*, short const*) */

bool DataTypeClampT<short>(short *param_1,short *param_2,short *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (short *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (short *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<unsigned_short> @ 00098dd4 =====

/* bool DataTypeClampT<unsigned short>(unsigned short*, unsigned short const*, unsigned short
   const*) */

bool DataTypeClampT<unsigned_short>(ushort *param_1,ushort *param_2,ushort *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (ushort *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (ushort *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<int> @ 00098ea0 =====

/* bool DataTypeClampT<int>(int*, int const*, int const*) */

bool DataTypeClampT<int>(int *param_1,int *param_2,int *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (int *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (int *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<unsigned_int> @ 00098f6c =====

/* bool DataTypeClampT<unsigned int>(unsigned int*, unsigned int const*, unsigned int const*) */

bool DataTypeClampT<unsigned_int>(uint *param_1,uint *param_2,uint *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (uint *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (uint *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<long_long> @ 00099038 =====

/* bool DataTypeClampT<long long>(long long*, long long const*, long long const*) */

bool DataTypeClampT<long_long>(longlong *param_1,longlong *param_2,longlong *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (longlong *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (longlong *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<unsigned_long_long> @ 00099104 =====

/* bool DataTypeClampT<unsigned long long>(unsigned long long*, unsigned long long const*, unsigned
   long long const*) */

bool DataTypeClampT<unsigned_long_long>(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3)

{
  undefined1 local_1;
  
  if ((param_2 == (ulonglong *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (ulonglong *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<float> @ 000991d0 =====

/* bool DataTypeClampT<float>(float*, float const*, float const*) */

bool DataTypeClampT<float>(float *param_1,float *param_2,float *param_3)

{
  bool local_1;
  
  if ((param_2 == (float *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (float *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== DataTypeClampT<double> @ 0009929c =====

/* bool DataTypeClampT<double>(double*, double const*, double const*) */

bool DataTypeClampT<double>(double *param_1,double *param_2,double *param_3)

{
  bool local_1;
  
  if ((param_2 == (double *)0x0) || (*param_2 <= *param_1)) {
    if ((param_3 == (double *)0x0) || (*param_1 <= *param_3)) {
      local_1 = false;
    }
    else {
      *param_1 = *param_3;
      local_1 = true;
    }
  }
  else {
    *param_1 = *param_2;
    local_1 = true;
  }
  return local_1;
}


// ===== ImGui::DragBehavior @ 00099368 =====

/* ImGui::DragBehavior(unsigned int, int, void*, float, void const*, void const*, char const*, int)
    */

bool ImGui::DragBehavior(uint param_1,int param_2,void *param_3,float param_4,void *param_5,
                        void *param_6,char *param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  double local_1c8;
  double local_1b8;
  float local_198;
  float local_190;
  double local_178;
  double local_168;
  double local_148;
  double local_138;
  uint local_118;
  uint local_110;
  int local_f8;
  int local_f0;
  uint local_d8;
  uint local_d0;
  uint local_b8;
  uint local_b0;
  uint local_84 [2];
  int local_7c [2];
  uint local_74 [2];
  int local_6c;
  long local_68;
  uint local_5c;
  char *local_58;
  double *local_50;
  double *local_48;
  float local_3c;
  double *local_38;
  int local_2c;
  uint local_28;
  bool local_21;
  
  if ((param_8 == 1) || (bVar5 = false, (param_8 & 0x7000000fU) == 0)) {
    bVar5 = true;
  }
  local_5c = param_8;
  local_58 = param_7;
  local_50 = param_6;
  local_48 = param_5;
  local_3c = param_4;
  local_38 = param_3;
  local_2c = param_2;
  local_28 = param_1;
  if (bVar5) {
    local_68 = _GImGui;
    if (*(uint *)(_GImGui + 0x406c) == param_1) {
      if ((*(int *)(_GImGui + 0x4090) == 1) && ((*(byte *)(_GImGui + 0xe50) & 1) == 0)) {
        ClearActiveID();
      }
      else if (((*(int *)(_GImGui + 0x4090) == 2) || (*(int *)(_GImGui + 0x4090) == 3)) &&
              ((*(uint *)(&DAT_00004b20 + _GImGui) == param_1 &&
               ((*(byte *)(_GImGui + 0x4078) & 1) == 0)))) {
        ClearActiveID();
      }
    }
    if (*(uint *)(local_68 + 0x406c) == local_28) {
      if (((*(uint *)(local_68 + 0x499c) >> 7 & 1) == 0) && ((local_5c >> 0x15 & 1) == 0)) {
        switch(local_2c) {
        case 0:
          local_6c = (int)*(char *)local_38;
          if (local_48 == (double *)0x0) {
            bVar1 = 0x80;
          }
          else {
            bVar1 = *(byte *)local_48;
          }
          if (local_50 == (double *)0x0) {
            bVar2 = 0x7f;
          }
          else {
            bVar2 = *(byte *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<int,int,float>
                               (4,&local_6c,local_3c,(int)(char)bVar1,(int)(char)bVar2,local_58,
                                local_5c);
          if (local_21) {
            *(char *)local_38 = (char)local_6c;
          }
          break;
        case 1:
          local_74[0] = (uint)*(byte *)local_38;
          if (local_48 == (double *)0x0) {
            local_b0 = 0;
          }
          else {
            local_b0 = (uint)*(byte *)local_48;
          }
          if (local_50 == (double *)0x0) {
            local_b8 = 0xffff;
          }
          else {
            local_b8 = (uint)*(byte *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<unsigned_int,int,float>
                               (5,local_74,local_3c,local_b0,local_b8 & 0xff,local_58,local_5c);
          if (local_21) {
            *(char *)local_38 = (char)local_74[0];
          }
          break;
        case 2:
          local_7c[0] = (int)*(short *)local_38;
          if (local_48 == (double *)0x0) {
            uVar3 = 0x8000;
          }
          else {
            uVar3 = *(ushort *)local_48;
          }
          if (local_50 == (double *)0x0) {
            uVar4 = 0x7fff;
          }
          else {
            uVar4 = *(ushort *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<int,int,float>
                               (4,local_7c,local_3c,(int)(short)uVar3,(int)(short)uVar4,local_58,
                                local_5c);
          if (local_21) {
            *(short *)local_38 = (short)local_7c[0];
          }
          break;
        case 3:
          local_84[0] = (uint)*(ushort *)local_38;
          if (local_48 == (double *)0x0) {
            local_d0 = 0;
          }
          else {
            local_d0 = (uint)*(ushort *)local_48;
          }
          if (local_50 == (double *)0x0) {
            local_d8 = 0xffff;
          }
          else {
            local_d8 = (uint)*(ushort *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<unsigned_int,int,float>
                               (5,local_84,local_3c,local_d0,local_d8,local_58,local_5c);
          if (local_21) {
            *(short *)local_38 = (short)local_84[0];
          }
          break;
        case 4:
          if (local_48 == (double *)0x0) {
            local_f0 = -0x80000000;
          }
          else {
            local_f0 = *(int *)local_48;
          }
          if (local_50 == (double *)0x0) {
            local_f8 = 0x7fffffff;
          }
          else {
            local_f8 = *(int *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<int,int,float>
                               (local_2c,(int *)local_38,local_3c,local_f0,local_f8,local_58,
                                local_5c);
          break;
        case 5:
          if (local_48 == (double *)0x0) {
            local_110 = 0;
          }
          else {
            local_110 = *(uint *)local_48;
          }
          if (local_50 == (double *)0x0) {
            local_118 = 0xffffffff;
          }
          else {
            local_118 = *(uint *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<unsigned_int,int,float>
                               (local_2c,(uint *)local_38,local_3c,local_110,local_118,local_58,
                                local_5c);
          break;
        case 6:
          if (local_48 == (double *)0x0) {
            local_138 = -0.0;
          }
          else {
            local_138 = *local_48;
          }
          if (local_50 == (double *)0x0) {
            local_148 = NAN;
          }
          else {
            local_148 = *local_50;
          }
          local_21 = ImGui::DragBehaviorT<long_long,long_long,double>
                               (local_2c,(longlong *)local_38,local_3c,(longlong)local_138,
                                (longlong)local_148,local_58,local_5c);
          break;
        case 7:
          if (local_48 == (double *)0x0) {
            local_168 = 0.0;
          }
          else {
            local_168 = *local_48;
          }
          if (local_50 == (double *)0x0) {
            local_178 = -NAN;
          }
          else {
            local_178 = *local_50;
          }
          local_21 = ImGui::DragBehaviorT<unsigned_long_long,long_long,double>
                               (local_2c,(ulonglong *)local_38,local_3c,(ulonglong)local_168,
                                (ulonglong)local_178,local_58,local_5c);
          break;
        case 8:
          if (local_48 == (double *)0x0) {
            local_190 = -3.4028235e+38;
          }
          else {
            local_190 = *(float *)local_48;
          }
          if (local_50 == (double *)0x0) {
            local_198 = 3.4028235e+38;
          }
          else {
            local_198 = *(float *)local_50;
          }
          local_21 = ImGui::DragBehaviorT<float,float,float>
                               (local_2c,(float *)local_38,local_3c,local_190,local_198,local_58,
                                local_5c);
          break;
        case 9:
          if (local_48 == (double *)0x0) {
            local_1b8 = -1.79769313486232e+308;
          }
          else {
            local_1b8 = *local_48;
          }
          if (local_50 == (double *)0x0) {
            local_1c8 = 1.79769313486232e+308;
          }
          else {
            local_1c8 = *local_50;
          }
          local_21 = ImGui::DragBehaviorT<double,double,double>
                               (local_2c,local_38,local_3c,local_1b8,local_1c8,local_58,local_5c);
          break;
        case 10:
        default:
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("DragBehavior","imgui_widgets.cpp",0x95d,"0");
        }
      }
      else {
        local_21 = false;
      }
    }
    else {
      local_21 = false;
    }
    return local_21;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("DragBehavior","imgui_widgets.cpp",0x93f,
                "(flags == 1 || (flags & ImGuiSliderFlags_InvalidMask_) == 0) && \"Invalid ImGuiSliderFlags flags! Has the \'float power\' argument been mistakenly cast to flags? Call function with ImGuiSliderFlags_Logarithmic flags instead.\""
               );
}


// ===== ImGui::DragBehaviorT<int,int,float> @ 00099cb0 =====

/* bool ImGui::DragBehaviorT<int, int, float>(int, int*, float, int, int, char const*, int) */

bool ImGui::DragBehaviorT<int,int,float>
               (int param_1,int *param_2,float param_3,int param_4,int param_5,char *param_6,
               int param_7)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  int local_b0;
  float local_9c;
  int local_8c;
  float local_70;
  float local_6c;
  int local_68;
  float local_54;
  float local_24;
  bool local_11;
  
  lVar2 = _GImGui;
  bVar3 = (param_7 & 0x100000U) != 0;
  bVar1 = param_4 < param_5;
  bVar4 = (param_7 & 0x20U) != 0;
  bVar5 = param_1 == 8;
  bVar6 = param_1 == 9;
  local_24 = param_3;
  if (((param_3 == 0.0) && (bVar1)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                          ~_ConstructTransaction_abi_nqe210106_ + _GImGui);
  }
  local_54 = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) &&
      (uVar9 = IsMousePosValid((ImVec2 *)0x0), (uVar9 & 1) != 0)) &&
     (uVar9 = IsMouseDragPastThreshold(0,*(float *)(lVar2 + 0x6c) * 0.5), (uVar9 & 1) != 0)) {
    pfVar10 = (float *)ImVec2::operator[](lVar2 + 0xe8);
    local_54 = *pfVar10;
    if ((*(byte *)(lVar2 + 0xe66) & 1) != 0) {
      local_54 = local_54 * 0.01;
    }
    if ((*(byte *)(lVar2 + 0xe65) & 1) != 0) {
      local_54 = local_54 * 10.0;
    }
  }
  else if ((*(int *)(lVar2 + 0x4090) == 2) || (*(int *)(lVar2 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_8c = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_8c = 0;
    }
    uVar11 = 0x281;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      uVar11 = 0x1000;
    }
    bVar7 = IsKeyDown(uVar11);
    uVar11 = 0x282;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      uVar11 = 0x2000;
    }
    bVar8 = IsKeyDown(uVar11);
    if ((bVar7 & 1) == 0) {
      bVar7 = bVar8 & 1;
      local_9c = 10.0;
      if ((bVar8 & 1) == 0) {
        local_9c = 1.0;
      }
    }
    else {
      local_9c = 1.0;
    }
    local_54 = (float)GetNavTweakPressedAmount(bVar7,bVar3);
    local_54 = local_54 * local_9c;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_8c);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_54 = local_54 * local_24;
  if (bVar3) {
    local_54 = -local_54;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_54 = local_54 / (float)(param_5 - param_4);
  }
  bVar3 = false;
  if (((bVar1) && ((*param_2 < param_5 || (bVar3 = true, local_54 <= 0.0)))) &&
     (bVar3 = false, *param_2 <= param_4)) {
    bVar3 = local_54 < 0.0;
  }
  if (((*(byte *)(lVar2 + 0x4078) & 1) != 0) || (bVar3)) {
    *(undefined4 *)(lVar2 + 0x5e64) = 0;
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
  }
  else if (local_54 != 0.0) {
    *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) + local_54;
    *(undefined1 *)(lVar2 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar2 + 0x5e61) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_68 = *param_2;
    local_6c = 0.0;
    local_70 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_b0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_b0 = 1;
      }
      local_70 = (float)ImPow(0.1,(float)local_b0);
      local_6c = ImGui::ScaleRatioFromValueT<int,int,float>
                           (param_1,local_68,param_4,param_5,bVar4,local_70,0.0);
      local_68 = ImGui::ScaleValueFromRatioT<int,int,float>
                           (param_1,local_6c + *(float *)(lVar2 + 0x5e64),param_4,param_5,bVar4,
                            local_70,0.0);
    }
    else {
      local_68 = local_68 + (int)*(float *)(lVar2 + 0x5e64);
    }
    if ((bVar5 || bVar6) && (((uint)param_7 >> 6 & 1) == 0)) {
      local_68 = ImGui::RoundScalarWithFormatT<int>(param_6,param_1,local_68);
    }
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
    if (bVar4) {
      fVar12 = ImGui::ScaleRatioFromValueT<int,int,float>
                         (param_1,local_68,param_4,param_5,bVar4,local_70,0.0);
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (fVar12 - local_6c);
    }
    else {
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (float)(local_68 - *param_2);
    }
    if (local_68 == 0) {
      local_68 = 0;
    }
    if ((*param_2 != local_68) && (bVar1)) {
      if ((local_68 < param_4) ||
         (((*param_2 < local_68 && (local_54 < 0.0)) && (!bVar5 && !bVar6)))) {
        local_68 = param_4;
      }
      if ((param_5 < local_68) ||
         (((local_68 < *param_2 && (0.0 < local_54)) && (!bVar5 && !bVar6)))) {
        local_68 = param_5;
      }
    }
    if (*param_2 == local_68) {
      local_11 = false;
    }
    else {
      *param_2 = local_68;
      local_11 = true;
    }
  }
  return local_11;
}


// ===== ImGui::DragBehaviorT<unsigned_int,int,float> @ 0009a4dc =====

/* bool ImGui::DragBehaviorT<unsigned int, int, float>(int, unsigned int*, float, unsigned int,
   unsigned int, char const*, int) */

bool ImGui::DragBehaviorT<unsigned_int,int,float>
               (int param_1,uint *param_2,float param_3,uint param_4,uint param_5,char *param_6,
               int param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  int local_b0;
  float local_9c;
  int local_8c;
  float local_70;
  float local_6c;
  uint local_68;
  float local_54;
  float local_24;
  bool local_11;
  
  lVar1 = _GImGui;
  bVar3 = (param_7 & 0x100000U) != 0;
  bVar2 = param_4 < param_5;
  bVar4 = (param_7 & 0x20U) != 0;
  bVar5 = param_1 == 8;
  bVar6 = param_1 == 9;
  local_24 = param_3;
  if (((param_3 == 0.0) && (bVar2)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                          ~_ConstructTransaction_abi_nqe210106_ + _GImGui);
  }
  local_54 = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) &&
      (uVar9 = IsMousePosValid((ImVec2 *)0x0), (uVar9 & 1) != 0)) &&
     (uVar9 = IsMouseDragPastThreshold(0,*(float *)(lVar1 + 0x6c) * 0.5), (uVar9 & 1) != 0)) {
    pfVar10 = (float *)ImVec2::operator[](lVar1 + 0xe8);
    local_54 = *pfVar10;
    if ((*(byte *)(lVar1 + 0xe66) & 1) != 0) {
      local_54 = local_54 * 0.01;
    }
    if ((*(byte *)(lVar1 + 0xe65) & 1) != 0) {
      local_54 = local_54 * 10.0;
    }
  }
  else if ((*(int *)(lVar1 + 0x4090) == 2) || (*(int *)(lVar1 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_8c = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_8c = 0;
    }
    uVar11 = 0x281;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x1000;
    }
    bVar7 = IsKeyDown(uVar11);
    uVar11 = 0x282;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x2000;
    }
    bVar8 = IsKeyDown(uVar11);
    if ((bVar7 & 1) == 0) {
      bVar7 = bVar8 & 1;
      local_9c = 10.0;
      if ((bVar8 & 1) == 0) {
        local_9c = 1.0;
      }
    }
    else {
      local_9c = 1.0;
    }
    local_54 = (float)GetNavTweakPressedAmount(bVar7,bVar3);
    local_54 = local_54 * local_9c;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_8c);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_54 = local_54 * local_24;
  if (bVar3) {
    local_54 = -local_54;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_54 = local_54 / (float)(param_5 - param_4);
  }
  bVar3 = false;
  if (((bVar2) && ((*param_2 < param_5 || (bVar3 = true, local_54 <= 0.0)))) &&
     (bVar3 = false, *param_2 <= param_4)) {
    bVar3 = local_54 < 0.0;
  }
  if (((*(byte *)(lVar1 + 0x4078) & 1) != 0) || (bVar3)) {
    *(undefined4 *)(lVar1 + 0x5e64) = 0;
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
  }
  else if (local_54 != 0.0) {
    *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) + local_54;
    *(undefined1 *)(lVar1 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar1 + 0x5e61) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_68 = *param_2;
    local_6c = 0.0;
    local_70 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_b0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_b0 = 1;
      }
      local_70 = (float)ImPow(0.1,(float)local_b0);
      local_6c = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                           (param_1,local_68,param_4,param_5,bVar4,local_70,0.0);
      local_68 = ImGui::ScaleValueFromRatioT<unsigned_int,int,float>
                           (param_1,local_6c + *(float *)(lVar1 + 0x5e64),param_4,param_5,bVar4,
                            local_70,0.0);
    }
    else {
      local_68 = local_68 + (int)*(float *)(lVar1 + 0x5e64);
    }
    if ((bVar5 || bVar6) && (((uint)param_7 >> 6 & 1) == 0)) {
      local_68 = ImGui::RoundScalarWithFormatT<unsigned_int>(param_6,param_1,local_68);
    }
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
    if (bVar4) {
      fVar12 = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                         (param_1,local_68,param_4,param_5,bVar4,local_70,0.0);
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (fVar12 - local_6c);
    }
    else {
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (float)(int)(local_68 - *param_2);
    }
    if (local_68 == 0) {
      local_68 = 0;
    }
    if ((*param_2 != local_68) && (bVar2)) {
      if ((local_68 < param_4) ||
         (((*param_2 < local_68 && (local_54 < 0.0)) && (!bVar5 && !bVar6)))) {
        local_68 = param_4;
      }
      if ((param_5 < local_68) ||
         (((local_68 < *param_2 && (0.0 < local_54)) && (!bVar5 && !bVar6)))) {
        local_68 = param_5;
      }
    }
    if (*param_2 == local_68) {
      local_11 = false;
    }
    else {
      *param_2 = local_68;
      local_11 = true;
    }
  }
  return local_11;
}


// ===== ImGui::DragBehaviorT<long_long,long_long,double> @ 0009ad08 =====

/* bool ImGui::DragBehaviorT<long long, long long, double>(int, long long*, float, long long, long
   long, char const*, int) */

bool ImGui::DragBehaviorT<long_long,long_long,double>
               (int param_1,longlong *param_2,float param_3,longlong param_4,longlong param_5,
               char *param_6,int param_7)

{
  bool bVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int local_c0;
  float local_ac;
  int local_a0;
  float local_84;
  long local_78;
  float local_5c;
  float local_24;
  bool local_11;
  
  lVar2 = _GImGui;
  bVar3 = (param_7 & 0x100000U) != 0;
  bVar1 = param_4 < param_5;
  bVar4 = (param_7 & 0x20U) != 0;
  bVar5 = param_1 == 8;
  bVar6 = param_1 == 9;
  local_24 = param_3;
  if (((param_3 == 0.0) && (bVar1)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                          ~_ConstructTransaction_abi_nqe210106_ + _GImGui);
  }
  local_5c = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) &&
      (uVar9 = IsMousePosValid((ImVec2 *)0x0), (uVar9 & 1) != 0)) &&
     (uVar9 = IsMouseDragPastThreshold(0,*(float *)(lVar2 + 0x6c) * 0.5), (uVar9 & 1) != 0)) {
    pfVar10 = (float *)ImVec2::operator[](lVar2 + 0xe8);
    local_5c = *pfVar10;
    if ((*(byte *)(lVar2 + 0xe66) & 1) != 0) {
      local_5c = local_5c * 0.01;
    }
    if ((*(byte *)(lVar2 + 0xe65) & 1) != 0) {
      local_5c = local_5c * 10.0;
    }
  }
  else if ((*(int *)(lVar2 + 0x4090) == 2) || (*(int *)(lVar2 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_a0 = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_a0 = 0;
    }
    uVar11 = 0x281;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      uVar11 = 0x1000;
    }
    bVar7 = IsKeyDown(uVar11);
    uVar11 = 0x282;
    if (*(int *)(lVar2 + 0x4b3c) != 3) {
      uVar11 = 0x2000;
    }
    bVar8 = IsKeyDown(uVar11);
    if ((bVar7 & 1) == 0) {
      local_ac = 10.0;
      bVar7 = bVar8 & 1;
      if ((bVar8 & 1) == 0) {
        local_ac = 1.0;
      }
    }
    else {
      local_ac = 1.0;
    }
    local_5c = (float)GetNavTweakPressedAmount(bVar7,bVar3);
    local_5c = local_5c * local_ac;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_a0);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_5c = local_5c * local_24;
  if (bVar3) {
    local_5c = -local_5c;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_5c = local_5c / (float)(param_5 - param_4);
  }
  bVar3 = false;
  if (((bVar1) && ((*param_2 < param_5 || (bVar3 = true, local_5c <= 0.0)))) &&
     (bVar3 = false, *param_2 <= param_4)) {
    bVar3 = local_5c < 0.0;
  }
  if (((*(byte *)(lVar2 + 0x4078) & 1) != 0) || (bVar3)) {
    *(undefined4 *)(lVar2 + 0x5e64) = 0;
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
  }
  else if (local_5c != 0.0) {
    *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) + local_5c;
    *(undefined1 *)(lVar2 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar2 + 0x5e61) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_78 = *param_2;
    fVar12 = 0.0;
    local_84 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_c0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_c0 = 1;
      }
      local_84 = (float)ImPow(0.1,(float)local_c0);
      fVar12 = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                         (param_1,local_78,param_4,param_5,bVar4,local_84,0.0);
      local_78 = ImGui::ScaleValueFromRatioT<long_long,long_long,double>
                           (param_1,fVar12 + *(float *)(lVar2 + 0x5e64),param_4,param_5,bVar4,
                            local_84,0.0);
    }
    else {
      local_78 = local_78 + (long)*(float *)(lVar2 + 0x5e64);
    }
    if ((bVar5 || bVar6) && (((uint)param_7 >> 6 & 1) == 0)) {
      local_78 = ImGui::RoundScalarWithFormatT<long_long>(param_6,param_1,local_78);
    }
    *(undefined1 *)(lVar2 + 0x5e61) = 0;
    if (bVar4) {
      fVar13 = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                         (param_1,local_78,param_4,param_5,bVar4,local_84,0.0);
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (fVar13 - fVar12);
    }
    else {
      *(float *)(lVar2 + 0x5e64) = *(float *)(lVar2 + 0x5e64) - (float)(local_78 - *param_2);
    }
    if (local_78 == 0) {
      local_78 = 0;
    }
    if ((*param_2 != local_78) && (bVar1)) {
      if ((local_78 < param_4) ||
         (((*param_2 < local_78 && (local_5c < 0.0)) && (!bVar5 && !bVar6)))) {
        local_78 = param_4;
      }
      if ((param_5 < local_78) ||
         (((local_78 < *param_2 && (0.0 < local_5c)) && (!bVar5 && !bVar6)))) {
        local_78 = param_5;
      }
    }
    if (*param_2 == local_78) {
      local_11 = false;
    }
    else {
      *param_2 = local_78;
      local_11 = true;
    }
  }
  return local_11;
}


// ===== ImGui::DragBehaviorT<unsigned_long_long,long_long,double> @ 0009b544 =====

/* bool ImGui::DragBehaviorT<unsigned long long, long long, double>(int, unsigned long long*, float,
   unsigned long long, unsigned long long, char const*, int) */

bool ImGui::DragBehaviorT<unsigned_long_long,long_long,double>
               (int param_1,ulonglong *param_2,float param_3,ulonglong param_4,ulonglong param_5,
               char *param_6,int param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int local_c0;
  float local_ac;
  int local_a0;
  float local_84;
  ulong local_78;
  float local_5c;
  float local_24;
  bool local_11;
  
  lVar1 = _GImGui;
  bVar3 = (param_7 & 0x100000U) != 0;
  bVar2 = param_4 < param_5;
  bVar4 = (param_7 & 0x20U) != 0;
  bVar5 = param_1 == 8;
  bVar6 = param_1 == 9;
  local_24 = param_3;
  if (((param_3 == 0.0) && (bVar2)) && ((float)(param_5 - param_4) < 3.4028235e+38)) {
    local_24 = (float)(param_5 - param_4) *
               *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                          ~_ConstructTransaction_abi_nqe210106_ + _GImGui);
  }
  local_5c = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) &&
      (uVar9 = IsMousePosValid((ImVec2 *)0x0), (uVar9 & 1) != 0)) &&
     (uVar9 = IsMouseDragPastThreshold(0,*(float *)(lVar1 + 0x6c) * 0.5), (uVar9 & 1) != 0)) {
    pfVar10 = (float *)ImVec2::operator[](lVar1 + 0xe8);
    local_5c = *pfVar10;
    if ((*(byte *)(lVar1 + 0xe66) & 1) != 0) {
      local_5c = local_5c * 0.01;
    }
    if ((*(byte *)(lVar1 + 0xe65) & 1) != 0) {
      local_5c = local_5c * 10.0;
    }
  }
  else if ((*(int *)(lVar1 + 0x4090) == 2) || (*(int *)(lVar1 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_a0 = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_a0 = 0;
    }
    uVar11 = 0x281;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x1000;
    }
    bVar7 = IsKeyDown(uVar11);
    uVar11 = 0x282;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x2000;
    }
    bVar8 = IsKeyDown(uVar11);
    if ((bVar7 & 1) == 0) {
      local_ac = 10.0;
      bVar7 = bVar8 & 1;
      if ((bVar8 & 1) == 0) {
        local_ac = 1.0;
      }
    }
    else {
      local_ac = 1.0;
    }
    local_5c = (float)GetNavTweakPressedAmount(bVar7,bVar3);
    local_5c = local_5c * local_ac;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_a0);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_5c = local_5c * local_24;
  if (bVar3) {
    local_5c = -local_5c;
  }
  if (((bVar4) && ((float)(param_5 - param_4) < 3.4028235e+38)) &&
     (1e-06 < (float)(param_5 - param_4))) {
    local_5c = local_5c / (float)(param_5 - param_4);
  }
  bVar3 = false;
  if (((bVar2) && ((*param_2 < param_5 || (bVar3 = true, local_5c <= 0.0)))) &&
     (bVar3 = false, *param_2 <= param_4)) {
    bVar3 = local_5c < 0.0;
  }
  if (((*(byte *)(lVar1 + 0x4078) & 1) != 0) || (bVar3)) {
    *(undefined4 *)(lVar1 + 0x5e64) = 0;
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
  }
  else if (local_5c != 0.0) {
    *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) + local_5c;
    *(undefined1 *)(lVar1 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar1 + 0x5e61) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_78 = *param_2;
    fVar12 = 0.0;
    local_84 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_c0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_c0 = 1;
      }
      local_84 = (float)ImPow(0.1,(float)local_c0);
      fVar12 = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                         (param_1,local_78,param_4,param_5,bVar4,local_84,0.0);
      local_78 = ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double>
                           (param_1,fVar12 + *(float *)(lVar1 + 0x5e64),param_4,param_5,bVar4,
                            local_84,0.0);
    }
    else {
      local_78 = local_78 + (long)*(float *)(lVar1 + 0x5e64);
    }
    if ((bVar5 || bVar6) && (((uint)param_7 >> 6 & 1) == 0)) {
      local_78 = ImGui::RoundScalarWithFormatT<unsigned_long_long>(param_6,param_1,local_78);
    }
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
    if (bVar4) {
      fVar13 = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                         (param_1,local_78,param_4,param_5,bVar4,local_84,0.0);
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (fVar13 - fVar12);
    }
    else {
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (float)(long)(local_78 - *param_2);
    }
    if (local_78 == 0) {
      local_78 = 0;
    }
    if ((*param_2 != local_78) && (bVar2)) {
      if ((local_78 < param_4) ||
         (((*param_2 < local_78 && (local_5c < 0.0)) && (!bVar5 && !bVar6)))) {
        local_78 = param_4;
      }
      if ((param_5 < local_78) ||
         (((local_78 < *param_2 && (0.0 < local_5c)) && (!bVar5 && !bVar6)))) {
        local_78 = param_5;
      }
    }
    if (*param_2 == local_78) {
      local_11 = false;
    }
    else {
      *param_2 = local_78;
      local_11 = true;
    }
  }
  return local_11;
}


// ===== ImGui::DragBehaviorT<float,float,float> @ 0009bd80 =====

/* bool ImGui::DragBehaviorT<float, float, float>(int, float*, float, float, float, char const*,
   int) */

bool ImGui::DragBehaviorT<float,float,float>
               (int param_1,float *param_2,float param_3,float param_4,float param_5,char *param_6,
               int param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  int local_b0;
  float local_9c;
  int local_8c;
  float local_70;
  float local_6c;
  float local_68;
  float local_54;
  float local_24;
  bool local_11;
  
  lVar1 = _GImGui;
  bVar3 = (param_7 & 0x100000U) != 0;
  bVar2 = param_4 < param_5;
  bVar4 = (param_7 & 0x20U) != 0;
  bVar5 = param_1 == 8;
  bVar6 = param_1 == 9;
  local_24 = param_3;
  if (((param_3 == 0.0) && (bVar2)) && (param_5 - param_4 < 3.4028235e+38)) {
    local_24 = (param_5 - param_4) *
               *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                          ~_ConstructTransaction_abi_nqe210106_ + _GImGui);
  }
  local_54 = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) &&
      (uVar9 = IsMousePosValid((ImVec2 *)0x0), (uVar9 & 1) != 0)) &&
     (uVar9 = IsMouseDragPastThreshold(0,*(float *)(lVar1 + 0x6c) * 0.5), (uVar9 & 1) != 0)) {
    pfVar10 = (float *)ImVec2::operator[](lVar1 + 0xe8);
    local_54 = *pfVar10;
    if ((*(byte *)(lVar1 + 0xe66) & 1) != 0) {
      local_54 = local_54 * 0.01;
    }
    if ((*(byte *)(lVar1 + 0xe65) & 1) != 0) {
      local_54 = local_54 * 10.0;
    }
  }
  else if ((*(int *)(lVar1 + 0x4090) == 2) || (*(int *)(lVar1 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_8c = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_8c = 0;
    }
    uVar11 = 0x281;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x1000;
    }
    bVar7 = IsKeyDown(uVar11);
    uVar11 = 0x282;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x2000;
    }
    bVar8 = IsKeyDown(uVar11);
    if ((bVar7 & 1) == 0) {
      bVar7 = bVar8 & 1;
      local_9c = 10.0;
      if ((bVar8 & 1) == 0) {
        local_9c = 1.0;
      }
    }
    else {
      local_9c = 1.0;
    }
    local_54 = (float)GetNavTweakPressedAmount(bVar7,bVar3);
    local_54 = local_54 * local_9c;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_8c);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_54 = local_54 * local_24;
  if (bVar3) {
    local_54 = -local_54;
  }
  if (((bVar4) && (param_5 - param_4 < 3.4028235e+38)) && (1e-06 < param_5 - param_4)) {
    local_54 = local_54 / (param_5 - param_4);
  }
  bVar3 = false;
  if (((bVar2) && ((*param_2 < param_5 || (bVar3 = true, local_54 <= 0.0)))) &&
     (bVar3 = false, *param_2 <= param_4)) {
    bVar3 = local_54 < 0.0;
  }
  if (((*(byte *)(lVar1 + 0x4078) & 1) != 0) || (bVar3)) {
    *(undefined4 *)(lVar1 + 0x5e64) = 0;
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
  }
  else if (local_54 != 0.0) {
    *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) + local_54;
    *(undefined1 *)(lVar1 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar1 + 0x5e61) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_68 = *param_2;
    local_6c = 0.0;
    local_70 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_b0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_b0 = 1;
      }
      local_70 = (float)ImPow(0.1,(float)local_b0);
      local_6c = ImGui::ScaleRatioFromValueT<float,float,float>
                           (param_1,local_68,param_4,param_5,bVar4,local_70,0.0);
      local_68 = ImGui::ScaleValueFromRatioT<float,float,float>
                           (param_1,local_6c + *(float *)(lVar1 + 0x5e64),param_4,param_5,bVar4,
                            local_70,0.0);
    }
    else {
      local_68 = local_68 + *(float *)(lVar1 + 0x5e64);
    }
    if ((bVar5 || bVar6) && (((uint)param_7 >> 6 & 1) == 0)) {
      local_68 = ImGui::RoundScalarWithFormatT<float>(param_6,param_1,local_68);
    }
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
    if (bVar4) {
      fVar12 = ImGui::ScaleRatioFromValueT<float,float,float>
                         (param_1,local_68,param_4,param_5,bVar4,local_70,0.0);
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (fVar12 - local_6c);
    }
    else {
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (local_68 - *param_2);
    }
    if (local_68 == 0.0) {
      local_68 = 0.0;
    }
    if ((*param_2 != local_68) && (bVar2)) {
      if ((local_68 < param_4) ||
         (((*param_2 < local_68 && (local_54 < 0.0)) && (!bVar5 && !bVar6)))) {
        local_68 = param_4;
      }
      if ((param_5 < local_68) ||
         (((local_68 < *param_2 && (0.0 < local_54)) && (!bVar5 && !bVar6)))) {
        local_68 = param_5;
      }
    }
    if (*param_2 == local_68) {
      local_11 = false;
    }
    else {
      *param_2 = local_68;
      local_11 = true;
    }
  }
  return local_11;
}


// ===== ImGui::DragBehaviorT<double,double,double> @ 0009c598 =====

/* bool ImGui::DragBehaviorT<double, double, double>(int, double*, float, double, double, char
   const*, int) */

bool ImGui::DragBehaviorT<double,double,double>
               (int param_1,double *param_2,float param_3,double param_4,double param_5,
               char *param_6,int param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  ulong uVar9;
  float *pfVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  int local_c0;
  float local_ac;
  int local_a0;
  float local_84;
  double local_78;
  float local_5c;
  float local_24;
  bool local_11;
  
  lVar1 = _GImGui;
  bVar3 = (param_7 & 0x100000U) != 0;
  bVar2 = param_4 < param_5;
  bVar4 = (param_7 & 0x20U) != 0;
  bVar5 = param_1 == 8;
  bVar6 = param_1 == 9;
  local_24 = param_3;
  if (((param_3 == 0.0) && (bVar2)) && (param_5 - param_4 < 3.4028234663852886e+38)) {
    local_24 = (float)((param_5 - param_4) *
                      (double)*(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::
                                         _ConstructTransaction::
                                         ~_ConstructTransaction_abi_nqe210106_ + _GImGui));
  }
  local_5c = 0.0;
  if (((*(int *)(_GImGui + 0x4090) == 1) &&
      (uVar9 = IsMousePosValid((ImVec2 *)0x0), (uVar9 & 1) != 0)) &&
     (uVar9 = IsMouseDragPastThreshold(0,*(float *)(lVar1 + 0x6c) * 0.5), (uVar9 & 1) != 0)) {
    pfVar10 = (float *)ImVec2::operator[](lVar1 + 0xe8);
    local_5c = *pfVar10;
    if ((*(byte *)(lVar1 + 0xe66) & 1) != 0) {
      local_5c = local_5c * 0.01;
    }
    if ((*(byte *)(lVar1 + 0xe65) & 1) != 0) {
      local_5c = local_5c * 10.0;
    }
  }
  else if ((*(int *)(lVar1 + 0x4090) == 2) || (*(int *)(lVar1 + 0x4090) == 3)) {
    if (bVar5 || bVar6) {
      local_a0 = ImParseFormatPrecision(param_6,3);
    }
    else {
      local_a0 = 0;
    }
    uVar11 = 0x281;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x1000;
    }
    bVar7 = IsKeyDown(uVar11);
    uVar11 = 0x282;
    if (*(int *)(lVar1 + 0x4b3c) != 3) {
      uVar11 = 0x2000;
    }
    bVar8 = IsKeyDown(uVar11);
    if ((bVar7 & 1) == 0) {
      local_ac = 10.0;
      bVar7 = bVar8 & 1;
      if ((bVar8 & 1) == 0) {
        local_ac = 1.0;
      }
    }
    else {
      local_ac = 1.0;
    }
    local_5c = (float)GetNavTweakPressedAmount(bVar7,bVar3);
    local_5c = local_5c * local_ac;
    fVar12 = (float)GetMinimumStepAtDecimalPrecision(local_a0);
    local_24 = ImMax<float>(local_24,fVar12);
  }
  local_5c = local_5c * local_24;
  if (bVar3) {
    local_5c = -local_5c;
  }
  if (((bVar4) && (param_5 - param_4 < 3.4028234663852886e+38)) &&
     (9.999999974752427e-07 < param_5 - param_4)) {
    local_5c = local_5c / (float)(param_5 - param_4);
  }
  bVar3 = false;
  if (((bVar2) && ((*param_2 < param_5 || (bVar3 = true, local_5c <= 0.0)))) &&
     (bVar3 = false, *param_2 <= param_4)) {
    bVar3 = local_5c < 0.0;
  }
  if (((*(byte *)(lVar1 + 0x4078) & 1) != 0) || (bVar3)) {
    *(undefined4 *)(lVar1 + 0x5e64) = 0;
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
  }
  else if (local_5c != 0.0) {
    *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) + local_5c;
    *(undefined1 *)(lVar1 + 0x5e61) = 1;
  }
  if ((*(byte *)(lVar1 + 0x5e61) & 1) == 0) {
    local_11 = false;
  }
  else {
    local_78 = *param_2;
    fVar12 = 0.0;
    local_84 = 0.0;
    if (bVar4) {
      if (bVar5 || bVar6) {
        local_c0 = ImParseFormatPrecision(param_6,3);
      }
      else {
        local_c0 = 1;
      }
      local_84 = (float)ImPow(0.1,(float)local_c0);
      fVar12 = ImGui::ScaleRatioFromValueT<double,double,double>
                         (param_1,local_78,param_4,param_5,bVar4,local_84,0.0);
      local_78 = ImGui::ScaleValueFromRatioT<double,double,double>
                           (param_1,fVar12 + *(float *)(lVar1 + 0x5e64),param_4,param_5,bVar4,
                            local_84,0.0);
    }
    else {
      local_78 = local_78 + (double)*(float *)(lVar1 + 0x5e64);
    }
    if ((bVar5 || bVar6) && (((uint)param_7 >> 6 & 1) == 0)) {
      local_78 = ImGui::RoundScalarWithFormatT<double>(param_6,param_1,local_78);
    }
    *(undefined1 *)(lVar1 + 0x5e61) = 0;
    if (bVar4) {
      fVar13 = ImGui::ScaleRatioFromValueT<double,double,double>
                         (param_1,local_78,param_4,param_5,bVar4,local_84,0.0);
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (fVar13 - fVar12);
    }
    else {
      *(float *)(lVar1 + 0x5e64) = *(float *)(lVar1 + 0x5e64) - (float)(local_78 - *param_2);
    }
    if (local_78 == 0.0) {
      local_78 = 0.0;
    }
    if ((*param_2 != local_78) && (bVar2)) {
      if ((local_78 < param_4) ||
         (((*param_2 < local_78 && (local_5c < 0.0)) && (!bVar5 && !bVar6)))) {
        local_78 = param_4;
      }
      if ((param_5 < local_78) ||
         (((local_78 < *param_2 && (0.0 < local_5c)) && (!bVar5 && !bVar6)))) {
        local_78 = param_5;
      }
    }
    if (*param_2 == local_78) {
      local_11 = false;
    }
    else {
      *param_2 = local_78;
      local_11 = true;
    }
  }
  return local_11;
}


// ===== ImGui::DragScalar @ 0009cdd8 =====

/* ImGui::DragScalar(char const*, int, void*, float, void const*, void const*, char const*, int) */

byte __thiscall
ImGui::DragScalar(ImGui *this,char *param_1,int param_2,void *param_3,float param_4,void *param_5,
                 void *param_6,char *param_7,int param_8)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  ImVec2 IVar3;
  ImVec2 IVar4;
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined1 uVar9;
  float in_s1;
  float fVar11;
  int local_20c;
  void *local_208;
  void *local_1f8;
  byte local_1b8;
  float local_18c;
  ImVec2 local_158;
  ImVec2 IStack_150;
  char *local_148;
  byte local_139;
  uint local_124;
  char local_11f;
  byte local_11e;
  byte local_11d;
  byte local_11c;
  byte local_11b;
  byte local_11a;
  byte local_119;
  ImVec2 IStack_118;
  ImVec2 local_110;
  ImRect aIStack_108 [16];
  ImVec2 IStack_f8;
  ImVec2 local_f0;
  ImVec2 local_e8;
  ImVec2 local_e0;
  float local_d8;
  float local_d0;
  uint local_cc;
  undefined *local_c8;
  long local_c0;
  ImGuiWindow *local_b8;
  uint local_ac;
  char *local_a8;
  void *local_a0;
  void *local_98;
  float local_8c;
  void *local_88;
  int local_7c;
  ImGui *local_78;
  byte local_69;
  char acStack_68 [64];
  long local_28;
  char *pcVar10;
  
  local_88 = (void *)(ulong)(uint)param_2;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_7c = (int)param_1;
  local_ac = (uint)param_7;
  local_a8 = param_6;
  local_a0 = param_5;
  local_98 = param_3;
  local_8c = param_4;
  local_78 = this;
  local_b8 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_b8[0xc3] & 1) == 0) {
    local_c0 = _GImGui;
    local_c8 = &DAT_000038f0 + _GImGui;
    local_cc = ImGuiWindow::GetID(local_b8,(char *)local_78,(char *)0x0);
    local_d0 = (float)CalcItemWidth();
    local_d8 = (float)CalcTextSize((char *)local_78,(char *)0x0,true,-1.0);
    pIVar1 = (ImVec2 *)(local_b8 + 0x110);
    pIVar2 = (ImVec2 *)(local_b8 + 0x110);
    in_s1 = in_s1 + *(float *)(local_c8 + 0x40) * 2.0;
    ImVec2::ImVec2(&IStack_f8,local_d0,in_s1);
    local_f0.field0_0x0 = (float)operator+(pIVar2,&IStack_f8);
    local_f0.field1_0x4 = in_s1;
    ImRect::ImRect((ImRect *)&local_e8,pIVar1,&local_f0);
    if (local_d8 <= 0.0) {
      local_18c = 0.0;
    }
    else {
      local_18c = *(float *)(local_c8 + 0x54) + local_d8;
    }
    fVar11 = 0.0;
    ImVec2::ImVec2(&IStack_118,local_18c,0.0);
    local_110.field0_0x0 = (float)operator+(&local_e0,&IStack_118);
    local_110.field1_0x4 = fVar11;
    ImRect::ImRect(aIStack_108,&local_e8,&local_110);
    local_119 = (local_ac & 0x80) == 0;
    ImGui::ItemSize(aIStack_108,*(float *)(local_c8 + 0x40));
    iVar6 = 0x400;
    if ((local_119 & 1) == 0) {
      iVar6 = 0;
    }
    uVar7 = ItemAdd(aIStack_108,local_cc,(ImRect *)&local_e8,iVar6);
    if ((uVar7 & 1) == 0) {
      local_69 = 0;
    }
    else {
      if (local_a8 == (char *)0x0) {
        lVar8 = DataTypeGetInfo(local_7c);
        local_a8 = *(char **)(lVar8 + 0x10);
      }
      local_11a = ItemHoverable((ImRect *)&local_e8,local_cc,*(int *)(local_c0 + 0x499c));
      bVar5 = 0;
      if ((local_119 & 1) != 0) {
        bVar5 = ImGui::TempInputIsActive(local_cc);
      }
      local_11b = bVar5 & 1;
      if ((bVar5 & 1) == 0) {
        local_1b8 = 0;
        if ((local_11a & 1) != 0) {
          local_1b8 = IsMouseClicked(0,local_cc,0);
        }
        local_11c = local_1b8 & 1;
        bVar5 = 0;
        if (((local_11a & 1) != 0) && (bVar5 = 0, *(short *)(&DAT_00003872 + local_c0) == 2)) {
          bVar5 = TestKeyOwner(0,0x28f,local_cc);
        }
        local_11d = bVar5 & 1;
        local_11e = true;
        if (((local_11c & 1) == 0) && (local_11e = true, (bVar5 & 1) == 0)) {
          local_11e = *(uint *)(&DAT_00004b18 + local_c0) == local_cc;
        }
        if (((bool)local_11e != false) && (((local_11c & 1) != 0 || ((bVar5 & 1) != 0)))) {
          SetKeyOwner(0x28f,local_cc,0);
        }
        if ((((local_11e & 1) != 0) && ((local_119 & 1) != 0)) &&
           (((((local_11c & 1) != 0 && ((*(byte *)(local_c0 + 0xe64) & 1) != 0)) ||
             ((local_11d & 1) != 0)) ||
            ((*(uint *)(&DAT_00004b18 + local_c0) == local_cc &&
             ((*(uint *)(local_c0 + 0x4b24) & 1) != 0)))))) {
          local_11b = 1;
        }
        if (((((*(byte *)(local_c0 + 0x5d) & 1) != 0) && ((local_119 & 1) != 0)) &&
            ((local_11b & 1) == 0)) &&
           (((*(uint *)(local_c0 + 0x406c) == local_cc && ((local_11a & 1) != 0)) &&
            ((((&DAT_00003886)[local_c0] & 1) != 0 &&
             (uVar7 = IsMouseDragPastThreshold(0,*(float *)(local_c0 + 0x6c) * 0.5),
             (uVar7 & 1) == 0)))))) {
          *(uint *)(&DAT_00004b18 + local_c0) = local_cc;
          *(undefined4 *)(local_c0 + 0x4b24) = 1;
          local_11b = 1;
        }
        if (((local_11e & 1) != 0) && ((local_11b & 1) == 0)) {
          SetActiveID(local_cc,local_b8);
          SetFocusID(local_cc,local_b8);
          FocusWindow(local_b8,0);
          *(undefined4 *)(local_c0 + 0x4958) = 3;
        }
      }
      if ((local_11b & 1) == 0) {
        if (*(uint *)(local_c0 + 0x406c) == local_cc) {
          local_20c = 9;
        }
        else {
          local_20c = 8;
          if ((local_11a & 1) == 0) {
            local_20c = 7;
          }
        }
        local_124 = GetColorU32(local_20c,1.0);
        RenderNavHighlight((ImRect *)&local_e8,local_cc,1);
        IVar3.field1_0x4 = local_e8.field1_0x4;
        IVar3.field0_0x0 = local_e8.field0_0x0;
        IVar4.field1_0x4 = local_e0.field1_0x4;
        IVar4.field0_0x0 = local_e0.field0_0x0;
        RenderFrame(IVar3,IVar4,local_124,true,*(float *)(local_c8 + 0x44));
        local_139 = DragBehavior(local_cc,local_7c,local_88,local_8c,local_98,local_a0,local_a8,
                                 local_ac);
        if ((local_139 & 1) != 0) {
          MarkItemEdited(local_cc);
        }
        iVar6 = DataTypeFormatString(acStack_68,0x40,local_7c,local_88,local_a8);
        local_148 = acStack_68 + iVar6;
        if ((*(byte *)(local_c0 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("{","}");
        }
        pcVar10 = local_148;
        ImVec2::ImVec2(&IStack_150,0.5,0.5);
        RenderTextClipped(&local_e8,&local_e0,acStack_68,pcVar10,(ImVec2 *)0x0,&IStack_150,
                          (ImRect *)0x0);
        uVar9 = SUB81(pcVar10,0);
        if (0.0 < local_d8) {
          ImVec2::ImVec2(&local_158,local_e0.field0_0x0 + *(float *)(local_c8 + 0x54),
                         local_e8.field1_0x4 + *(float *)(local_c8 + 0x40));
          RenderText(local_78,local_158,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),
                     (bool)uVar9);
        }
        local_69 = local_139 & 1;
      }
      else {
        local_11f = false;
        if ((((local_ac >> 4 & 1) != 0) && (local_11f = true, local_98 != (void *)0x0)) &&
           (local_11f = true, local_a0 != (void *)0x0)) {
          iVar6 = DataTypeCompare(local_7c,local_98,local_a0);
          local_11f = iVar6 < 0;
        }
        if ((bool)local_11f == false) {
          local_1f8 = (void *)0x0;
          local_208 = (void *)0x0;
        }
        else {
          local_208 = local_a0;
          local_1f8 = local_98;
        }
        local_69 = TempInputScalar((ImRect *)&local_e8,local_cc,(char *)local_78,local_7c,local_88,
                                   local_a8,local_1f8,local_208);
        local_69 = local_69 & 1;
      }
    }
  }
  else {
    local_69 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_69;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ImGui::TempInputIsActive @ 0009d684 =====

/* ImGui::TempInputIsActive(unsigned int) */

bool ImGui::TempInputIsActive(uint param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(uint *)(_GImGui + 0x406c) == param_1) {
    bVar1 = *(uint *)(&DAT_00005de8 + _GImGui) == param_1;
  }
  return bVar1;
}


// ===== ImGui::TempInputScalar @ 0009d6f0 =====

/* ImGui::TempInputScalar(ImRect const&, unsigned int, char const*, int, void*, char const*, void
   const*, void const*) */

bool ImGui::TempInputScalar
               (ImRect *param_1,uint param_2,char *param_3,int param_4,void *param_5,char *param_6,
               void *param_7,void *param_8)

{
  int iVar1;
  size_t *psVar2;
  ulong uVar3;
  size_t sVar4;
  bool local_ad;
  void *local_a0;
  void *local_98;
  char *local_90;
  void *local_88;
  int local_7c;
  char *local_78;
  uint local_6c;
  ImRect *local_68;
  undefined1 auStack_60 [8];
  char acStack_58 [32];
  char acStack_38 [32];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a0 = param_8;
  local_98 = param_7;
  local_90 = param_6;
  local_88 = param_5;
  local_7c = param_4;
  local_78 = param_3;
  local_6c = param_2;
  local_68 = param_1;
  psVar2 = (size_t *)DataTypeGetInfo(param_4);
  local_90 = (char *)ImParseFormatTrimDecorations(local_90,acStack_38,0x20);
  if (*local_90 == '\0') {
    local_90 = (char *)psVar2[2];
  }
  DataTypeFormatString(acStack_58,0x20,local_7c,local_88,local_90);
  ImStrTrimBlanks(acStack_58);
  local_ad = false;
  uVar3 = TempInputText(local_68,local_6c,local_78,acStack_58,0x20,0x8000010);
  if ((uVar3 & 1) != 0) {
    sVar4 = *psVar2;
    _memcpy(auStack_60,local_88,sVar4);
    DataTypeApplyFromText(acStack_58,local_7c,local_88,local_90);
    if ((local_98 != (void *)0x0) || (local_a0 != (void *)0x0)) {
      if ((local_98 != (void *)0x0) &&
         ((local_a0 != (void *)0x0 &&
          (iVar1 = DataTypeCompare(local_7c,local_98,local_a0), 0 < iVar1)))) {
        ImSwap<void_const*>(&local_98,&local_a0);
      }
      DataTypeClamp(local_7c,local_88,local_98,local_a0);
    }
    iVar1 = _memcmp(auStack_60,local_88,sVar4);
    local_ad = iVar1 != 0;
    if (local_ad) {
      MarkItemEdited(local_6c);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return local_ad;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImGui::DragScalarN @ 0009d8e0 =====

/* ImGui::DragScalarN(char const*, int, void*, int, float, void const*, void const*, char const*,
   int) */

bool ImGui::DragScalarN(char *param_1,int param_2,void *param_3,int param_4,float param_5,
                       void *param_6,void *param_7,char *param_8,int param_9)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  void *pvVar5;
  ulong uVar6;
  float fVar7;
  int local_7c;
  void *local_30;
  bool local_11;
  
  uVar6 = (ulong)(uint)param_9;
  pvVar5 = (void *)(ulong)(uint)param_4;
  lVar3 = ImGui::GetCurrentWindow();
  lVar1 = _GImGui;
  if ((*(byte *)(lVar3 + 0xc3) & 1) == 0) {
    local_11 = false;
    BeginGroup();
    PushID(param_1);
    fVar7 = (float)CalcItemWidth();
    PushMultiItemsWidths(param_4,fVar7);
    lVar3 = *(long *)(&GDataTypeInfo + (long)param_2 * 0x20);
    local_30 = param_3;
    for (local_7c = 0; iVar2 = (int)pvVar5, local_7c < param_4; local_7c = local_7c + 1) {
      PushID(local_7c);
      if (0 < local_7c) {
        SameLine(0.0,*(float *)(&DAT_00003944 + lVar1));
      }
      pvVar5 = param_6;
      iVar2 = DragScalar((ImGui *)"",(char *)(ulong)(uint)param_2,(int)local_30,param_6,param_5,
                         param_7,param_8,(char *)(ulong)(uint)param_9,(int)uVar6);
      local_11 = local_11 != false || iVar2 != 0;
      PopID();
      PopItemWidth();
      local_30 = (void *)((long)local_30 + lVar3);
    }
    PopID();
    pcVar4 = (char *)FindRenderedTextEnd(param_1,(char *)0x0);
    if (param_1 != pcVar4) {
      SameLine(0.0,*(float *)(&DAT_00003944 + lVar1));
      TextEx((ImGui *)param_1,pcVar4,(char *)0x0,iVar2);
    }
    EndGroup();
  }
  else {
    local_11 = false;
  }
  return local_11;
}


// ===== ImGui::DragFloat @ 0009dab4 =====

/* ImGui::DragFloat(char const*, float*, float, float, float, char const*, int) */

void ImGui::DragFloat(char *param_1,float *param_2,float param_3,float param_4,float param_5,
                     char *param_6,int param_7)

{
  int in_w7;
  float local_2c;
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalar((ImGui *)param_1,(char *)&MACH_HEADER.cpusubtype,(int)param_2,&local_28,param_3,
             &local_2c,param_6,(char *)(ulong)(uint)param_7,in_w7);
  return;
}


// ===== ImGui::DragFloat2 @ 0009db10 =====

/* ImGui::DragFloat2(char const*, float*, float, float, float, char const*, int) */

void ImGui::DragFloat2(char *param_1,float *param_2,float param_3,float param_4,float param_5,
                      char *param_6,int param_7)

{
  float local_2c;
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalarN(param_1,8,param_2,2,param_3,&local_28,&local_2c,param_6,param_7);
  return;
}


// ===== ImGui::DragFloat3 @ 0009db6c =====

/* ImGui::DragFloat3(char const*, float*, float, float, float, char const*, int) */

void ImGui::DragFloat3(char *param_1,float *param_2,float param_3,float param_4,float param_5,
                      char *param_6,int param_7)

{
  float local_2c;
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalarN(param_1,8,param_2,3,param_3,&local_28,&local_2c,param_6,param_7);
  return;
}


// ===== ImGui::DragFloat4 @ 0009dbc8 =====

/* ImGui::DragFloat4(char const*, float*, float, float, float, char const*, int) */

void ImGui::DragFloat4(char *param_1,float *param_2,float param_3,float param_4,float param_5,
                      char *param_6,int param_7)

{
  float local_2c;
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalarN(param_1,8,param_2,4,param_3,&local_28,&local_2c,param_6,param_7);
  return;
}


// ===== ImGui::DragFloatRange2 @ 0009dc24 =====

/* ImGui::DragFloatRange2(char const*, float*, float*, float, float, float, char const*, char
   const*, int) */

byte ImGui::DragFloatRange2
               (char *param_1,float *param_2,float *param_3,float param_4,float param_5,
               float param_6,char *param_7,char *param_8,int param_9)

{
  ImGui *this;
  int iVar1;
  char *pcVar2;
  int iVar3;
  float *pfVar4;
  int in_w7;
  uint uVar5;
  float fVar6;
  char *local_a8;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  byte local_75;
  uint local_74;
  float local_70;
  float local_6c;
  long local_68;
  long local_60;
  uint local_54;
  char *local_50;
  char *local_48;
  float local_3c;
  float local_38;
  float local_34;
  float *local_30;
  float *local_28;
  ImGui *local_20;
  byte local_11;
  
  local_54 = param_9;
  local_50 = param_8;
  local_48 = param_7;
  local_3c = param_6;
  local_38 = param_5;
  local_34 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = (ImGui *)param_1;
  local_60 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_60 + 0xc3) & 1) == 0) {
    local_68 = _GImGui;
    PushID((char *)local_20);
    BeginGroup();
    fVar6 = (float)CalcItemWidth();
    PushMultiItemsWidths(2,fVar6);
    if (local_38 < local_3c) {
      local_88 = local_38;
    }
    else {
      local_88 = -3.4028235e+38;
    }
    local_6c = local_88;
    if (local_38 < local_3c) {
      local_8c = ImMin<float>(local_3c,*local_30);
    }
    else {
      local_8c = *local_30;
    }
    local_70 = local_8c;
    local_74 = 0x200000;
    if (local_6c != local_8c) {
      local_74 = 0;
    }
    local_74 = local_54 | local_74;
    local_75 = DragScalar((ImGui *)"##min",(char *)&MACH_HEADER.cpusubtype,(int)local_28,&local_6c,
                          local_34,&local_70,local_48,(char *)(ulong)local_74,in_w7);
    PopItemWidth();
    SameLine(0.0,*(float *)(&DAT_00003944 + local_68));
    if (local_38 < local_3c) {
      local_90 = ImMax<float>(local_38,*local_28);
    }
    else {
      local_90 = *local_28;
    }
    local_7c = local_90;
    if (local_38 < local_3c) {
      local_94 = local_3c;
    }
    else {
      local_94 = 3.4028235e+38;
    }
    local_80 = local_94;
    uVar5 = 0x200000;
    if (local_90 != local_94) {
      uVar5 = 0;
    }
    if (local_50 == (char *)0x0) {
      local_a8 = local_48;
    }
    else {
      local_a8 = local_50;
    }
    pfVar4 = &local_7c;
    iVar1 = DragScalar((ImGui *)"##max",(char *)&MACH_HEADER.cpusubtype,(int)local_30,pfVar4,
                       local_34,&local_80,local_a8,(char *)(ulong)(local_54 | uVar5),in_w7);
    iVar3 = (int)pfVar4;
    local_75 = (local_75 & 1) != 0 || iVar1 != 0;
    PopItemWidth();
    SameLine(0.0,*(float *)(&DAT_00003944 + local_68));
    this = local_20;
    pcVar2 = (char *)FindRenderedTextEnd((char *)local_20,(char *)0x0);
    TextEx(this,pcVar2,(char *)0x0,iVar3);
    EndGroup();
    PopID();
    local_11 = local_75 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::DragInt @ 0009df0c =====

/* ImGui::DragInt(char const*, int*, float, int, int, char const*, int) */

void ImGui::DragInt(char *param_1,int *param_2,float param_3,int param_4,int param_5,char *param_6,
                   int param_7)

{
  int in_w7;
  int local_2c;
  int local_28;
  float local_24;
  int *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalar((ImGui *)param_1,(char *)&MACH_HEADER.cputype,(int)param_2,&local_28,param_3,&local_2c,
             param_6,(char *)(ulong)(uint)param_7,in_w7);
  return;
}


// ===== ImGui::DragInt2 @ 0009df6c =====

/* ImGui::DragInt2(char const*, int*, float, int, int, char const*, int) */

void ImGui::DragInt2(char *param_1,int *param_2,float param_3,int param_4,int param_5,char *param_6,
                    int param_7)

{
  int local_2c;
  int local_28;
  float local_24;
  int *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalarN(param_1,4,param_2,2,param_3,&local_28,&local_2c,param_6,param_7);
  return;
}


// ===== ImGui::DragInt3 @ 0009dfd0 =====

/* ImGui::DragInt3(char const*, int*, float, int, int, char const*, int) */

void ImGui::DragInt3(char *param_1,int *param_2,float param_3,int param_4,int param_5,char *param_6,
                    int param_7)

{
  int local_2c;
  int local_28;
  float local_24;
  int *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalarN(param_1,4,param_2,3,param_3,&local_28,&local_2c,param_6,param_7);
  return;
}


// ===== ImGui::DragInt4 @ 0009e034 =====

/* ImGui::DragInt4(char const*, int*, float, int, int, char const*, int) */

void ImGui::DragInt4(char *param_1,int *param_2,float param_3,int param_4,int param_5,char *param_6,
                    int param_7)

{
  int local_2c;
  int local_28;
  float local_24;
  int *local_20;
  char *local_18;
  
  local_2c = param_5;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  DragScalarN(param_1,4,param_2,4,param_3,&local_28,&local_2c,param_6,param_7);
  return;
}


// ===== ImGui::DragIntRange2 @ 0009e098 =====

/* ImGui::DragIntRange2(char const*, int*, int*, float, int, int, char const*, char const*, int) */

bool ImGui::DragIntRange2
               (char *param_1,int *param_2,int *param_3,float param_4,int param_5,int param_6,
               char *param_7,char *param_8,int param_9)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  float fVar7;
  char *local_b0;
  int local_94;
  int local_8c;
  int local_88;
  bool local_11;
  
  lVar4 = ImGui::GetCurrentWindow();
  lVar1 = _GImGui;
  if ((*(byte *)(lVar4 + 0xc3) & 1) == 0) {
    PushID(param_1);
    BeginGroup();
    fVar7 = (float)CalcItemWidth();
    PushMultiItemsWidths(2,fVar7);
    if (param_5 < param_6) {
      local_8c = ImMin<int>(param_6,*param_3);
      local_88 = param_5;
    }
    else {
      local_88 = -0x80000000;
      local_8c = *param_3;
    }
    uVar6 = 0x200000;
    if (local_88 != local_8c) {
      uVar6 = 0;
    }
    bVar2 = DragInt("##min",param_2,param_4,local_88,local_8c,param_7,param_9 | uVar6);
    PopItemWidth();
    SameLine(0.0,*(float *)(&DAT_00003944 + lVar1));
    if (param_5 < param_6) {
      iVar3 = ImMax<int>(param_5,*param_2);
      local_94 = param_6;
    }
    else {
      iVar3 = *param_2;
      local_94 = 0x7fffffff;
    }
    uVar6 = 0x200000;
    if (iVar3 != local_94) {
      uVar6 = 0;
    }
    local_b0 = param_7;
    if (param_8 != (char *)0x0) {
      local_b0 = param_8;
    }
    iVar3 = DragInt("##max",param_3,param_4,iVar3,local_94,local_b0,param_9 | uVar6);
    local_11 = (bVar2 & 1) != 0 || iVar3 != 0;
    PopItemWidth();
    SameLine(0.0,*(float *)(&DAT_00003944 + lVar1));
    pcVar5 = (char *)FindRenderedTextEnd(param_1,(char *)0x0);
    TextEx((ImGui *)param_1,pcVar5,(char *)0x0,local_94);
    EndGroup();
    PopID();
  }
  else {
    local_11 = false;
  }
  return local_11;
}


// ===== ImMin<int> @ 0009e380 =====

/* int ImMin<int>(int, int) */

int ImMin<int>(int param_1,int param_2)

{
  int local_c;
  
  local_c = param_2;
  if (param_1 < param_2) {
    local_c = param_1;
  }
  return local_c;
}


// ===== ImMax<int> @ 0009e3c4 =====

/* int ImMax<int>(int, int) */

int ImMax<int>(int param_1,int param_2)

{
  int local_c;
  
  local_c = param_2;
  if (param_2 <= param_1) {
    local_c = param_1;
  }
  return local_c;
}


// ===== ImGui::SliderBehavior @ 0009e408 =====

/* ImGui::SliderBehavior(ImRect const&, unsigned int, int, void*, void const*, void const*, char
   const*, int, ImRect*) */

bool ImGui::SliderBehavior
               (ImRect *param_1,uint param_2,int param_3,void *param_4,void *param_5,void *param_6,
               char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  uint local_74 [2];
  int local_6c [2];
  uint local_64 [2];
  int local_5c;
  ImRect *local_58;
  int local_4c;
  char *local_48;
  void *local_40;
  void *local_38;
  undefined2 *local_30;
  int local_28;
  uint local_24;
  ImRect *local_20;
  bool local_11;
  
  local_58 = param_9;
  if ((param_8 == 1) || (bVar1 = false, (param_8 & 0x7000000fU) == 0)) {
    bVar1 = true;
  }
  local_4c = param_8;
  local_48 = param_7;
  local_40 = param_6;
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_24 = param_2;
  local_20 = param_1;
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb90,
                  "(flags == 1 || (flags & ImGuiSliderFlags_InvalidMask_) == 0) && \"Invalid ImGuiSliderFlags flag!  Has the \'float power\' argument been mistakenly cast to flags? Call function with ImGuiSliderFlags_Logarithmic flags instead.\""
                 );
  }
  switch(param_3) {
  case 0:
    local_5c = (int)*(char *)param_4;
    local_11 = ImGui::SliderBehaviorT<int,int,float>
                         (param_1,param_2,4,&local_5c,(int)*(char *)param_5,(int)*(char *)param_6,
                          param_7,param_8,param_9);
    if (local_11) {
      *(char *)local_30 = (char)local_5c;
    }
    break;
  case 1:
    local_64[0] = (uint)*(byte *)param_4;
    local_11 = ImGui::SliderBehaviorT<unsigned_int,int,float>
                         (param_1,param_2,5,local_64,(uint)*(byte *)param_5,(uint)*(byte *)param_6,
                          param_7,param_8,param_9);
    if (local_11) {
      *(char *)local_30 = (char)local_64[0];
    }
    break;
  case 2:
    local_6c[0] = (int)*(short *)param_4;
    local_11 = ImGui::SliderBehaviorT<int,int,float>
                         (param_1,param_2,4,local_6c,(int)*(short *)param_5,(int)*(short *)param_6,
                          param_7,param_8,param_9);
    if (local_11) {
      *local_30 = (short)local_6c[0];
    }
    break;
  case 3:
    local_74[0] = (uint)*(ushort *)param_4;
    local_11 = ImGui::SliderBehaviorT<unsigned_int,int,float>
                         (param_1,param_2,5,local_74,(uint)*(ushort *)param_5,
                          (uint)*(ushort *)param_6,param_7,param_8,param_9);
    if (local_11) {
      *local_30 = (short)local_74[0];
    }
    break;
  case 4:
    bVar1 = false;
    if (-0x40000001 < *(int *)param_5) {
      bVar1 = *(int *)param_6 < 0x40000000;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb99,
                    "*(const ImS32*)p_min >= IM_S32_MIN / 2 && *(const ImS32*)p_max <= IM_S32_MAX / 2"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<int,int,float>
                         (param_1,param_2,param_3,param_4,*(int *)param_5,*(int *)param_6,param_7,
                          param_8,param_9);
    break;
  case 5:
    if (0x7fffffff < *(uint *)param_6) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb9c,
                    "*(const ImU32*)p_max <= IM_U32_MAX / 2");
    }
    local_11 = ImGui::SliderBehaviorT<unsigned_int,int,float>
                         (param_1,param_2,param_3,param_4,*(uint *)param_5,*(uint *)param_6,param_7,
                          param_8,param_9);
    break;
  case 6:
    bVar1 = false;
    if (-0x4000000000000001 < *(long *)param_5) {
      bVar1 = *(long *)param_6 < 0x4000000000000000;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xb9f,
                    "*(const ImS64*)p_min >= IM_S64_MIN / 2 && *(const ImS64*)p_max <= IM_S64_MAX / 2"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<long_long,long_long,double>
                         (param_1,param_2,param_3,param_4,*(longlong *)param_5,*(longlong *)param_6,
                          param_7,param_8,param_9);
    break;
  case 7:
    if (0x7fffffffffffffff < *(ulong *)param_6) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xba2,
                    "*(const ImU64*)p_max <= IM_U64_MAX / 2");
    }
    local_11 = ImGui::SliderBehaviorT<unsigned_long_long,long_long,double>
                         (param_1,param_2,param_3,param_4,*(ulonglong *)param_5,
                          *(ulonglong *)param_6,param_7,param_8,param_9);
    break;
  case 8:
    bVar1 = false;
    if (-1.7014117e+38 <= *(float *)param_5) {
      bVar1 = *(float *)param_6 <= 1.7014117e+38;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xba5,
                    "*(const float*)p_min >= -3.40282347e+38F / 2.0f && *(const float*)p_max <= 3.40282347e+38F / 2.0f"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<float,float,float>
                         (param_1,param_2,param_3,param_4,*(float *)param_5,*(float *)param_6,
                          param_7,param_8,param_9);
    break;
  case 9:
    bVar1 = false;
    if (-8.988465674311579e+307 <= *(double *)param_5) {
      bVar1 = *(double *)param_6 <= 8.988465674311579e+307;
    }
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xba8,
                    "*(const double*)p_min >= -1.7976931348623157e+308 / 2.0f && *(const double*)p_max <= 1.7976931348623157e+308 / 2.0f"
                   );
    }
    local_11 = ImGui::SliderBehaviorT<double,double,double>
                         (param_1,param_2,param_3,param_4,*(double *)param_5,*(double *)param_6,
                          param_7,param_8,param_9);
    break;
  case 10:
  default:
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SliderBehavior","imgui_widgets.cpp",0xbac,"0");
  }
  return local_11;
}


// ===== ImGui::SliderBehaviorT<int,int,float> @ 0009eae0 =====

/* bool ImGui::SliderBehaviorT<int, int, float>(ImRect const&, unsigned int, int, int*, int, int,
   char const*, int, ImRect*) */

bool ImGui::SliderBehaviorT<int,int,float>
               (ImRect *param_1,uint param_2,int param_3,int *param_4,int param_5,int param_6,
               char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int local_13c;
  float local_130;
  float local_12c;
  int local_120;
  int local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  int local_d0;
  float local_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  byte local_b6;
  byte local_b5;
  float local_b4;
  undefined1 local_ad;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  byte local_9a;
  byte local_99;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  byte local_6e;
  byte local_6d;
  uint local_6c;
  undefined *local_68;
  long local_60;
  ImRect *local_58;
  uint local_4c;
  char *local_48;
  int local_40;
  int local_3c;
  int *local_38;
  int local_30;
  uint local_2c;
  ImVec2 *local_28;
  
  local_58 = param_9;
  local_60 = _GImGui;
  local_68 = &DAT_000038f0 + _GImGui;
  local_6c = (uint)((param_8 & 0x100000U) != 0);
  local_6d = (param_8 & 0x20U) != 0;
  local_6e = param_3 == 8 || param_3 == 9;
  if (param_5 < param_6) {
    local_110 = param_6 - param_5;
  }
  else {
    local_110 = param_5 - param_6;
  }
  local_74 = (float)local_110;
  local_78 = 0x40000000;
  local_4c = param_8;
  local_48 = param_7;
  local_40 = param_6;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = (ImVec2 *)param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 8));
  fVar6 = (float)ImVec2::operator[]((ulong)local_28);
  local_7c = (fVar5 - fVar6) - 4.0;
  local_80 = *(float *)(local_68 + 0x7c);
  if (((local_6e & 1) == 0) && (0.0 <= local_74)) {
    local_80 = ImMax<float>(local_7c / (local_74 + 1.0),*(float *)(local_68 + 0x7c));
  }
  local_80 = ImMin<float>(local_80,local_7c);
  local_84 = local_7c - local_80;
  fVar5 = (float)ImVec2::operator[]((ulong)local_28);
  local_88 = fVar5 + 2.0 + local_80 * 0.5;
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 1));
  local_8c = (fVar5 - 2.0) - local_80 * 0.5;
  local_90 = 0.0;
  local_94 = 0.0;
  if ((local_6d & 1) != 0) {
    if ((local_6e & 1) == 0) {
      local_120 = 1;
    }
    else {
      local_120 = ImParseFormatPrecision(local_48,3);
    }
    local_98 = local_120;
    local_90 = (float)ImPow(0.1,(float)local_120);
    fVar5 = *(float *)(local_68 + 0x84);
    local_94 = ImMax<float>(local_84,1.0);
    local_94 = (fVar5 * 0.5) / local_94;
  }
  local_99 = 0;
  if (*(uint *)(local_60 + 0x406c) == local_2c) {
    local_9a = 0;
    local_a0 = 0.0;
    if (*(int *)(local_60 + 0x4090) == 1) {
      if ((*(byte *)(local_60 + 0xe50) & 1) == 0) {
        ClearActiveID();
      }
      else {
        pfVar3 = (float *)ImVec2::operator[](local_60 + 0xe48);
        local_a4 = *pfVar3;
        if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
          local_a8 = ImGui::ScaleRatioFromValueT<int,int,float>
                               (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (local_6c == 1) {
            local_a8 = 1.0 - local_a8;
          }
          local_ac = ImLerp<float>(local_88,local_8c,local_a8);
          bVar2 = (local_ac - local_80 * 0.5) - 1.0 <= local_a4;
          bVar1 = local_a4 <= local_ac + local_80 * 0.5 + 1.0;
          local_ad = bVar2 && bVar1;
          if ((bVar2 && bVar1) && ((local_6e & 1) != 0)) {
            local_12c = local_a4 - local_ac;
          }
          else {
            local_12c = 0.0;
          }
          *(float *)(local_60 + 0x5e58) = local_12c;
        }
        if (0.0 < local_84) {
          local_a0 = (float)ImSaturate(((local_a4 - *(float *)(local_60 + 0x5e58)) - local_88) /
                                       local_84);
        }
        if (local_6c == 1) {
          local_a0 = 1.0 - local_a0;
        }
        local_9a = 1;
      }
    }
    else if ((*(int *)(local_60 + 0x4090) == 2) || (*(int *)(local_60 + 0x4090) == 3)) {
      if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
        *(undefined4 *)(local_60 + 0x5e5c) = 0;
        *(undefined1 *)(local_60 + 0x5e60) = 0;
      }
      if (local_6c == 0) {
        local_130 = (float)GetNavTweakPressedAmount(0);
      }
      else {
        local_130 = (float)GetNavTweakPressedAmount(local_6c);
        local_130 = -local_130;
      }
      local_b4 = local_130;
      if (local_130 != 0.0) {
        uVar4 = 0x281;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          uVar4 = 0x1000;
        }
        local_b5 = IsKeyDown(uVar4);
        uVar4 = 0x282;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          uVar4 = 0x2000;
        }
        local_b6 = IsKeyDown(uVar4);
        if ((local_6e & 1) == 0) {
          local_13c = 0;
        }
        else {
          local_13c = ImParseFormatPrecision(local_48,3);
        }
        local_bc = local_13c;
        if (local_13c < 1) {
          if ((((-100.0 <= local_74) && (local_74 <= 100.0)) && (local_74 != 0.0)) ||
             ((local_b5 & 1) != 0)) {
            fVar5 = -1.0;
            if (0.0 <= local_b4) {
              fVar5 = 1.0;
            }
            local_b4 = fVar5 / local_74;
          }
          else {
            local_b4 = local_b4 / 100.0;
          }
        }
        else {
          local_b4 = local_b4 / 100.0;
          if ((local_b5 & 1) != 0) {
            local_b4 = local_b4 / 10.0;
          }
        }
        if ((local_b6 & 1) != 0) {
          local_b4 = local_b4 * 10.0;
        }
        *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) + local_b4;
        *(undefined1 *)(local_60 + 0x5e60) = 1;
      }
      local_c0 = *(float *)(local_60 + 0x5e5c);
      if ((*(uint *)(&DAT_00004b20 + local_60) == local_2c) &&
         ((*(byte *)(local_60 + 0x4078) & 1) == 0)) {
        ClearActiveID();
      }
      else if ((*(byte *)(local_60 + 0x5e60) & 1) != 0) {
        local_a0 = ImGui::ScaleRatioFromValueT<int,int,float>
                             (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                              local_94);
        if (((1.0 <= local_a0) && (0.0 < local_c0)) || ((local_a0 <= 0.0 && (local_c0 < 0.0)))) {
          local_9a = 0;
          *(undefined4 *)(local_60 + 0x5e5c) = 0;
        }
        else {
          local_9a = 1;
          local_c4 = local_a0;
          local_a0 = (float)ImSaturate(local_a0 + local_c0);
          local_c8 = ImGui::ScaleValueFromRatioT<int,int,float>
                               (local_30,local_a0,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (((local_6e & 1) != 0) && ((local_4c >> 6 & 1) == 0)) {
            local_c8 = ImGui::RoundScalarWithFormatT<int>(local_48,local_30,local_c8);
          }
          local_cc = ImGui::ScaleRatioFromValueT<int,int,float>
                               (local_30,local_c8,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (local_c0 <= 0.0) {
            fVar5 = ImMax<float>(local_cc - local_c4,local_c0);
            *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) - fVar5;
          }
          else {
            fVar5 = ImMin<float>(local_cc - local_c4,local_c0);
            *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) - fVar5;
          }
        }
        *(undefined1 *)(local_60 + 0x5e60) = 0;
      }
    }
    if (((local_9a & 1) != 0) &&
       (((*(uint *)(local_60 + 0x499c) >> 7 & 1) != 0 || ((local_4c >> 0x15 & 1) != 0)))) {
      local_9a = 0;
    }
    if ((local_9a & 1) != 0) {
      local_d0 = ImGui::ScaleValueFromRatioT<int,int,float>
                           (local_30,local_a0,local_3c,local_40,(bool)(local_6d & 1),local_90,
                            local_94);
      if (((local_6e & 1) != 0) && ((local_4c >> 6 & 1) == 0)) {
        local_d0 = ImGui::RoundScalarWithFormatT<int>(local_48,local_30,local_d0);
      }
      if (*local_38 != local_d0) {
        *local_38 = local_d0;
        local_99 = 1;
      }
    }
  }
  if (1.0 <= local_7c) {
    local_e4 = ImGui::ScaleRatioFromValueT<int,int,float>
                         (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                          local_94);
    if (local_6c == 1) {
      local_e4 = 1.0 - local_e4;
    }
    local_e8 = ImLerp<float>(local_88,local_8c,local_e4);
    if (local_6c == 0) {
      ImRect::ImRect((ImRect *)&local_f8,local_e8 - local_80 * 0.5,local_28->field1_0x4 + 2.0,
                     local_e8 + local_80 * 0.5,local_28[1].field1_0x4 - 2.0);
      *(undefined8 *)(local_58 + 8) = uStack_f0;
      *(undefined8 *)local_58 = local_f8;
    }
    else {
      ImRect::ImRect((ImRect *)&local_108,local_28->field0_0x0 + 2.0,local_e8 - local_80 * 0.5,
                     local_28[1].field0_0x0 - 2.0,local_e8 + local_80 * 0.5);
      *(undefined8 *)(local_58 + 8) = uStack_100;
      *(undefined8 *)local_58 = local_108;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_e0,local_28,local_28);
    *(undefined8 *)(local_58 + 8) = uStack_d8;
    *(undefined8 *)local_58 = local_e0;
  }
  return (bool)(local_99 & 1);
}


// ===== ImGui::SliderBehaviorT<unsigned_int,int,float> @ 0009f658 =====

/* bool ImGui::SliderBehaviorT<unsigned int, int, float>(ImRect const&, unsigned int, int, unsigned
   int*, unsigned int, unsigned int, char const*, int, ImRect*) */

bool ImGui::SliderBehaviorT<unsigned_int,int,float>
               (ImRect *param_1,uint param_2,int param_3,uint *param_4,uint param_5,uint param_6,
               char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int local_13c;
  float local_130;
  float local_12c;
  int local_120;
  uint local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  float local_cc;
  uint local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  byte local_b6;
  byte local_b5;
  float local_b4;
  undefined1 local_ad;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  byte local_9a;
  byte local_99;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  byte local_6e;
  byte local_6d;
  uint local_6c;
  undefined *local_68;
  long local_60;
  ImRect *local_58;
  uint local_4c;
  char *local_48;
  uint local_40;
  uint local_3c;
  uint *local_38;
  int local_30;
  uint local_2c;
  ImVec2 *local_28;
  
  local_58 = param_9;
  local_60 = _GImGui;
  local_68 = &DAT_000038f0 + _GImGui;
  local_6c = (uint)((param_8 & 0x100000U) != 0);
  local_6d = (param_8 & 0x20U) != 0;
  local_6e = param_3 == 8 || param_3 == 9;
  if (param_5 < param_6) {
    local_110 = param_6 - param_5;
  }
  else {
    local_110 = param_5 - param_6;
  }
  local_74 = (float)local_110;
  local_78 = 0x40000000;
  local_4c = param_8;
  local_48 = param_7;
  local_40 = param_6;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = (ImVec2 *)param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 8));
  fVar6 = (float)ImVec2::operator[]((ulong)local_28);
  local_7c = (fVar5 - fVar6) - 4.0;
  local_80 = *(float *)(local_68 + 0x7c);
  if (((local_6e & 1) == 0) && (0.0 <= local_74)) {
    local_80 = ImMax<float>(local_7c / (local_74 + 1.0),*(float *)(local_68 + 0x7c));
  }
  local_80 = ImMin<float>(local_80,local_7c);
  local_84 = local_7c - local_80;
  fVar5 = (float)ImVec2::operator[]((ulong)local_28);
  local_88 = fVar5 + 2.0 + local_80 * 0.5;
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 1));
  local_8c = (fVar5 - 2.0) - local_80 * 0.5;
  local_90 = 0.0;
  local_94 = 0.0;
  if ((local_6d & 1) != 0) {
    if ((local_6e & 1) == 0) {
      local_120 = 1;
    }
    else {
      local_120 = ImParseFormatPrecision(local_48,3);
    }
    local_98 = local_120;
    local_90 = (float)ImPow(0.1,(float)local_120);
    fVar5 = *(float *)(local_68 + 0x84);
    local_94 = ImMax<float>(local_84,1.0);
    local_94 = (fVar5 * 0.5) / local_94;
  }
  local_99 = 0;
  if (*(uint *)(local_60 + 0x406c) == local_2c) {
    local_9a = 0;
    local_a0 = 0.0;
    if (*(int *)(local_60 + 0x4090) == 1) {
      if ((*(byte *)(local_60 + 0xe50) & 1) == 0) {
        ClearActiveID();
      }
      else {
        pfVar3 = (float *)ImVec2::operator[](local_60 + 0xe48);
        local_a4 = *pfVar3;
        if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
          local_a8 = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                               (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (local_6c == 1) {
            local_a8 = 1.0 - local_a8;
          }
          local_ac = ImLerp<float>(local_88,local_8c,local_a8);
          bVar2 = (local_ac - local_80 * 0.5) - 1.0 <= local_a4;
          bVar1 = local_a4 <= local_ac + local_80 * 0.5 + 1.0;
          local_ad = bVar2 && bVar1;
          if ((bVar2 && bVar1) && ((local_6e & 1) != 0)) {
            local_12c = local_a4 - local_ac;
          }
          else {
            local_12c = 0.0;
          }
          *(float *)(local_60 + 0x5e58) = local_12c;
        }
        if (0.0 < local_84) {
          local_a0 = (float)ImSaturate(((local_a4 - *(float *)(local_60 + 0x5e58)) - local_88) /
                                       local_84);
        }
        if (local_6c == 1) {
          local_a0 = 1.0 - local_a0;
        }
        local_9a = 1;
      }
    }
    else if ((*(int *)(local_60 + 0x4090) == 2) || (*(int *)(local_60 + 0x4090) == 3)) {
      if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
        *(undefined4 *)(local_60 + 0x5e5c) = 0;
        *(undefined1 *)(local_60 + 0x5e60) = 0;
      }
      if (local_6c == 0) {
        local_130 = (float)GetNavTweakPressedAmount(0);
      }
      else {
        local_130 = (float)GetNavTweakPressedAmount(local_6c);
        local_130 = -local_130;
      }
      local_b4 = local_130;
      if (local_130 != 0.0) {
        uVar4 = 0x281;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          uVar4 = 0x1000;
        }
        local_b5 = IsKeyDown(uVar4);
        uVar4 = 0x282;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          uVar4 = 0x2000;
        }
        local_b6 = IsKeyDown(uVar4);
        if ((local_6e & 1) == 0) {
          local_13c = 0;
        }
        else {
          local_13c = ImParseFormatPrecision(local_48,3);
        }
        local_bc = local_13c;
        if (local_13c < 1) {
          if ((((-100.0 <= local_74) && (local_74 <= 100.0)) && (local_74 != 0.0)) ||
             ((local_b5 & 1) != 0)) {
            fVar5 = -1.0;
            if (0.0 <= local_b4) {
              fVar5 = 1.0;
            }
            local_b4 = fVar5 / local_74;
          }
          else {
            local_b4 = local_b4 / 100.0;
          }
        }
        else {
          local_b4 = local_b4 / 100.0;
          if ((local_b5 & 1) != 0) {
            local_b4 = local_b4 / 10.0;
          }
        }
        if ((local_b6 & 1) != 0) {
          local_b4 = local_b4 * 10.0;
        }
        *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) + local_b4;
        *(undefined1 *)(local_60 + 0x5e60) = 1;
      }
      local_c0 = *(float *)(local_60 + 0x5e5c);
      if ((*(uint *)(&DAT_00004b20 + local_60) == local_2c) &&
         ((*(byte *)(local_60 + 0x4078) & 1) == 0)) {
        ClearActiveID();
      }
      else if ((*(byte *)(local_60 + 0x5e60) & 1) != 0) {
        local_a0 = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                             (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                              local_94);
        if (((1.0 <= local_a0) && (0.0 < local_c0)) || ((local_a0 <= 0.0 && (local_c0 < 0.0)))) {
          local_9a = 0;
          *(undefined4 *)(local_60 + 0x5e5c) = 0;
        }
        else {
          local_9a = 1;
          local_c4 = local_a0;
          local_a0 = (float)ImSaturate(local_a0 + local_c0);
          local_c8 = ImGui::ScaleValueFromRatioT<unsigned_int,int,float>
                               (local_30,local_a0,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (((local_6e & 1) != 0) && ((local_4c >> 6 & 1) == 0)) {
            local_c8 = ImGui::RoundScalarWithFormatT<unsigned_int>(local_48,local_30,local_c8);
          }
          local_cc = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                               (local_30,local_c8,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (local_c0 <= 0.0) {
            fVar5 = ImMax<float>(local_cc - local_c4,local_c0);
            *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) - fVar5;
          }
          else {
            fVar5 = ImMin<float>(local_cc - local_c4,local_c0);
            *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) - fVar5;
          }
        }
        *(undefined1 *)(local_60 + 0x5e60) = 0;
      }
    }
    if (((local_9a & 1) != 0) &&
       (((*(uint *)(local_60 + 0x499c) >> 7 & 1) != 0 || ((local_4c >> 0x15 & 1) != 0)))) {
      local_9a = 0;
    }
    if ((local_9a & 1) != 0) {
      local_d0 = ImGui::ScaleValueFromRatioT<unsigned_int,int,float>
                           (local_30,local_a0,local_3c,local_40,(bool)(local_6d & 1),local_90,
                            local_94);
      if (((local_6e & 1) != 0) && ((local_4c >> 6 & 1) == 0)) {
        local_d0 = ImGui::RoundScalarWithFormatT<unsigned_int>(local_48,local_30,local_d0);
      }
      if (*local_38 != local_d0) {
        *local_38 = local_d0;
        local_99 = 1;
      }
    }
  }
  if (1.0 <= local_7c) {
    local_e4 = ImGui::ScaleRatioFromValueT<unsigned_int,int,float>
                         (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                          local_94);
    if (local_6c == 1) {
      local_e4 = 1.0 - local_e4;
    }
    local_e8 = ImLerp<float>(local_88,local_8c,local_e4);
    if (local_6c == 0) {
      ImRect::ImRect((ImRect *)&local_f8,local_e8 - local_80 * 0.5,local_28->field1_0x4 + 2.0,
                     local_e8 + local_80 * 0.5,local_28[1].field1_0x4 - 2.0);
      *(undefined8 *)(local_58 + 8) = uStack_f0;
      *(undefined8 *)local_58 = local_f8;
    }
    else {
      ImRect::ImRect((ImRect *)&local_108,local_28->field0_0x0 + 2.0,local_e8 - local_80 * 0.5,
                     local_28[1].field0_0x0 - 2.0,local_e8 + local_80 * 0.5);
      *(undefined8 *)(local_58 + 8) = uStack_100;
      *(undefined8 *)local_58 = local_108;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_e0,local_28,local_28);
    *(undefined8 *)(local_58 + 8) = uStack_d8;
    *(undefined8 *)local_58 = local_e0;
  }
  return (bool)(local_99 & 1);
}


// ===== ImGui::SliderBehaviorT<long_long,long_long,double> @ 000a01d0 =====

/* bool ImGui::SliderBehaviorT<long long, long long, double>(ImRect const&, unsigned int, int, long
   long*, long long, long long, char const*, int, ImRect*) */

bool ImGui::SliderBehaviorT<long_long,long_long,double>
               (ImRect *param_1,uint param_2,int param_3,longlong *param_4,longlong param_5,
               longlong param_6,char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int local_15c;
  float local_150;
  float local_14c;
  int local_140;
  long local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  float local_dc;
  longlong local_d8;
  float local_cc;
  float local_c8;
  int local_c4;
  byte local_be;
  byte local_bd;
  float local_bc;
  undefined1 local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  byte local_a2;
  byte local_a1;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  byte local_76;
  byte local_75;
  uint local_74;
  undefined *local_70;
  long local_68;
  ImRect *local_60;
  uint local_54;
  char *local_50;
  longlong local_48;
  longlong local_40;
  longlong *local_38;
  int local_30;
  uint local_2c;
  ImVec2 *local_28;
  
  local_60 = param_9;
  local_68 = _GImGui;
  local_70 = &DAT_000038f0 + _GImGui;
  local_74 = (uint)((param_8 & 0x100000U) != 0);
  local_75 = (param_8 & 0x20U) != 0;
  local_76 = param_3 == 8 || param_3 == 9;
  if (param_5 < param_6) {
    local_130 = param_6 - param_5;
  }
  else {
    local_130 = param_5 - param_6;
  }
  local_7c = (float)local_130;
  local_80 = 0x40000000;
  local_54 = param_8;
  local_50 = param_7;
  local_48 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = (ImVec2 *)param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 8));
  fVar6 = (float)ImVec2::operator[]((ulong)local_28);
  local_84 = (fVar5 - fVar6) - 4.0;
  local_88 = *(float *)(local_70 + 0x7c);
  if (((local_76 & 1) == 0) && (0.0 <= local_7c)) {
    local_88 = ImMax<float>(local_84 / (local_7c + 1.0),*(float *)(local_70 + 0x7c));
  }
  local_88 = ImMin<float>(local_88,local_84);
  local_8c = local_84 - local_88;
  fVar5 = (float)ImVec2::operator[]((ulong)local_28);
  local_90 = fVar5 + 2.0 + local_88 * 0.5;
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 1));
  local_94 = (fVar5 - 2.0) - local_88 * 0.5;
  local_98 = 0.0;
  local_9c = 0.0;
  if ((local_75 & 1) != 0) {
    if ((local_76 & 1) == 0) {
      local_140 = 1;
    }
    else {
      local_140 = ImParseFormatPrecision(local_50,3);
    }
    local_a0 = local_140;
    local_98 = (float)ImPow(0.1,(float)local_140);
    fVar5 = *(float *)(local_70 + 0x84);
    local_9c = ImMax<float>(local_8c,1.0);
    local_9c = (fVar5 * 0.5) / local_9c;
  }
  local_a1 = 0;
  if (*(uint *)(local_68 + 0x406c) == local_2c) {
    local_a2 = 0;
    local_a8 = 0.0;
    if (*(int *)(local_68 + 0x4090) == 1) {
      if ((*(byte *)(local_68 + 0xe50) & 1) == 0) {
        ClearActiveID();
      }
      else {
        pfVar3 = (float *)ImVec2::operator[](local_68 + 0xe48);
        local_ac = *pfVar3;
        if ((*(byte *)(local_68 + 0x4078) & 1) != 0) {
          local_b0 = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                               (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (local_74 == 1) {
            local_b0 = 1.0 - local_b0;
          }
          local_b4 = ImLerp<float>(local_90,local_94,local_b0);
          bVar2 = (local_b4 - local_88 * 0.5) - 1.0 <= local_ac;
          bVar1 = local_ac <= local_b4 + local_88 * 0.5 + 1.0;
          local_b5 = bVar2 && bVar1;
          if ((bVar2 && bVar1) && ((local_76 & 1) != 0)) {
            local_14c = local_ac - local_b4;
          }
          else {
            local_14c = 0.0;
          }
          *(float *)(local_68 + 0x5e58) = local_14c;
        }
        if (0.0 < local_8c) {
          local_a8 = (float)ImSaturate(((local_ac - *(float *)(local_68 + 0x5e58)) - local_90) /
                                       local_8c);
        }
        if (local_74 == 1) {
          local_a8 = 1.0 - local_a8;
        }
        local_a2 = 1;
      }
    }
    else if ((*(int *)(local_68 + 0x4090) == 2) || (*(int *)(local_68 + 0x4090) == 3)) {
      if ((*(byte *)(local_68 + 0x4078) & 1) != 0) {
        *(undefined4 *)(local_68 + 0x5e5c) = 0;
        *(undefined1 *)(local_68 + 0x5e60) = 0;
      }
      if (local_74 == 0) {
        local_150 = (float)GetNavTweakPressedAmount(0);
      }
      else {
        local_150 = (float)GetNavTweakPressedAmount(local_74);
        local_150 = -local_150;
      }
      local_bc = local_150;
      if (local_150 != 0.0) {
        uVar4 = 0x281;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          uVar4 = 0x1000;
        }
        local_bd = IsKeyDown(uVar4);
        uVar4 = 0x282;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          uVar4 = 0x2000;
        }
        local_be = IsKeyDown(uVar4);
        if ((local_76 & 1) == 0) {
          local_15c = 0;
        }
        else {
          local_15c = ImParseFormatPrecision(local_50,3);
        }
        local_c4 = local_15c;
        if (local_15c < 1) {
          if ((((-100.0 <= local_7c) && (local_7c <= 100.0)) && (local_7c != 0.0)) ||
             ((local_bd & 1) != 0)) {
            fVar5 = -1.0;
            if (0.0 <= local_bc) {
              fVar5 = 1.0;
            }
            local_bc = fVar5 / local_7c;
          }
          else {
            local_bc = local_bc / 100.0;
          }
        }
        else {
          local_bc = local_bc / 100.0;
          if ((local_bd & 1) != 0) {
            local_bc = local_bc / 10.0;
          }
        }
        if ((local_be & 1) != 0) {
          local_bc = local_bc * 10.0;
        }
        *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) + local_bc;
        *(undefined1 *)(local_68 + 0x5e60) = 1;
      }
      local_c8 = *(float *)(local_68 + 0x5e5c);
      if ((*(uint *)(&DAT_00004b20 + local_68) == local_2c) &&
         ((*(byte *)(local_68 + 0x4078) & 1) == 0)) {
        ClearActiveID();
      }
      else if ((*(byte *)(local_68 + 0x5e60) & 1) != 0) {
        local_a8 = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                             (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                              local_9c);
        if (((1.0 <= local_a8) && (0.0 < local_c8)) || ((local_a8 <= 0.0 && (local_c8 < 0.0)))) {
          local_a2 = 0;
          *(undefined4 *)(local_68 + 0x5e5c) = 0;
        }
        else {
          local_a2 = 1;
          local_cc = local_a8;
          local_a8 = (float)ImSaturate(local_a8 + local_c8);
          local_d8 = ImGui::ScaleValueFromRatioT<long_long,long_long,double>
                               (local_30,local_a8,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (((local_76 & 1) != 0) && ((local_54 >> 6 & 1) == 0)) {
            local_d8 = ImGui::RoundScalarWithFormatT<long_long>(local_50,local_30,local_d8);
          }
          local_dc = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                               (local_30,local_d8,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (local_c8 <= 0.0) {
            fVar5 = ImMax<float>(local_dc - local_cc,local_c8);
            *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) - fVar5;
          }
          else {
            fVar5 = ImMin<float>(local_dc - local_cc,local_c8);
            *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) - fVar5;
          }
        }
        *(undefined1 *)(local_68 + 0x5e60) = 0;
      }
    }
    if (((local_a2 & 1) != 0) &&
       (((*(uint *)(local_68 + 0x499c) >> 7 & 1) != 0 || ((local_54 >> 0x15 & 1) != 0)))) {
      local_a2 = 0;
    }
    if ((local_a2 & 1) != 0) {
      local_e8 = ImGui::ScaleValueFromRatioT<long_long,long_long,double>
                           (local_30,local_a8,local_40,local_48,(bool)(local_75 & 1),local_98,
                            local_9c);
      if (((local_76 & 1) != 0) && ((local_54 >> 6 & 1) == 0)) {
        local_e8 = ImGui::RoundScalarWithFormatT<long_long>(local_50,local_30,local_e8);
      }
      if (*local_38 != local_e8) {
        *local_38 = local_e8;
        local_a1 = 1;
      }
    }
  }
  if (1.0 <= local_84) {
    local_fc = ImGui::ScaleRatioFromValueT<long_long,long_long,double>
                         (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                          local_9c);
    if (local_74 == 1) {
      local_fc = 1.0 - local_fc;
    }
    local_100 = ImLerp<float>(local_90,local_94,local_fc);
    if (local_74 == 0) {
      ImRect::ImRect((ImRect *)&local_110,local_100 - local_88 * 0.5,local_28->field1_0x4 + 2.0,
                     local_100 + local_88 * 0.5,local_28[1].field1_0x4 - 2.0);
      *(undefined8 *)(local_60 + 8) = uStack_108;
      *(undefined8 *)local_60 = local_110;
    }
    else {
      ImRect::ImRect((ImRect *)&local_120,local_28->field0_0x0 + 2.0,local_100 - local_88 * 0.5,
                     local_28[1].field0_0x0 - 2.0,local_100 + local_88 * 0.5);
      *(undefined8 *)(local_60 + 8) = uStack_118;
      *(undefined8 *)local_60 = local_120;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_f8,local_28,local_28);
    *(undefined8 *)(local_60 + 8) = uStack_f0;
    *(undefined8 *)local_60 = local_f8;
  }
  return (bool)(local_a1 & 1);
}


// ===== ImGui::SliderBehaviorT<unsigned_long_long,long_long,double> @ 000a0d48 =====

/* bool ImGui::SliderBehaviorT<unsigned long long, long long, double>(ImRect const&, unsigned int,
   int, unsigned long long*, unsigned long long, unsigned long long, char const*, int, ImRect*) */

bool ImGui::SliderBehaviorT<unsigned_long_long,long_long,double>
               (ImRect *param_1,uint param_2,int param_3,ulonglong *param_4,ulonglong param_5,
               ulonglong param_6,char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int local_15c;
  float local_150;
  float local_14c;
  int local_140;
  ulong local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  float local_dc;
  ulonglong local_d8;
  float local_cc;
  float local_c8;
  int local_c4;
  byte local_be;
  byte local_bd;
  float local_bc;
  undefined1 local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  byte local_a2;
  byte local_a1;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  byte local_76;
  byte local_75;
  uint local_74;
  undefined *local_70;
  long local_68;
  ImRect *local_60;
  uint local_54;
  char *local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong *local_38;
  int local_30;
  uint local_2c;
  ImVec2 *local_28;
  
  local_60 = param_9;
  local_68 = _GImGui;
  local_70 = &DAT_000038f0 + _GImGui;
  local_74 = (uint)((param_8 & 0x100000U) != 0);
  local_75 = (param_8 & 0x20U) != 0;
  local_76 = param_3 == 8 || param_3 == 9;
  if (param_5 < param_6) {
    local_130 = param_6 - param_5;
  }
  else {
    local_130 = param_5 - param_6;
  }
  local_7c = (float)local_130;
  local_80 = 0x40000000;
  local_54 = param_8;
  local_50 = param_7;
  local_48 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = (ImVec2 *)param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 8));
  fVar6 = (float)ImVec2::operator[]((ulong)local_28);
  local_84 = (fVar5 - fVar6) - 4.0;
  local_88 = *(float *)(local_70 + 0x7c);
  if (((local_76 & 1) == 0) && (0.0 <= local_7c)) {
    local_88 = ImMax<float>(local_84 / (local_7c + 1.0),*(float *)(local_70 + 0x7c));
  }
  local_88 = ImMin<float>(local_88,local_84);
  local_8c = local_84 - local_88;
  fVar5 = (float)ImVec2::operator[]((ulong)local_28);
  local_90 = fVar5 + 2.0 + local_88 * 0.5;
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 1));
  local_94 = (fVar5 - 2.0) - local_88 * 0.5;
  local_98 = 0.0;
  local_9c = 0.0;
  if ((local_75 & 1) != 0) {
    if ((local_76 & 1) == 0) {
      local_140 = 1;
    }
    else {
      local_140 = ImParseFormatPrecision(local_50,3);
    }
    local_a0 = local_140;
    local_98 = (float)ImPow(0.1,(float)local_140);
    fVar5 = *(float *)(local_70 + 0x84);
    local_9c = ImMax<float>(local_8c,1.0);
    local_9c = (fVar5 * 0.5) / local_9c;
  }
  local_a1 = 0;
  if (*(uint *)(local_68 + 0x406c) == local_2c) {
    local_a2 = 0;
    local_a8 = 0.0;
    if (*(int *)(local_68 + 0x4090) == 1) {
      if ((*(byte *)(local_68 + 0xe50) & 1) == 0) {
        ClearActiveID();
      }
      else {
        pfVar3 = (float *)ImVec2::operator[](local_68 + 0xe48);
        local_ac = *pfVar3;
        if ((*(byte *)(local_68 + 0x4078) & 1) != 0) {
          local_b0 = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                               (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (local_74 == 1) {
            local_b0 = 1.0 - local_b0;
          }
          local_b4 = ImLerp<float>(local_90,local_94,local_b0);
          bVar2 = (local_b4 - local_88 * 0.5) - 1.0 <= local_ac;
          bVar1 = local_ac <= local_b4 + local_88 * 0.5 + 1.0;
          local_b5 = bVar2 && bVar1;
          if ((bVar2 && bVar1) && ((local_76 & 1) != 0)) {
            local_14c = local_ac - local_b4;
          }
          else {
            local_14c = 0.0;
          }
          *(float *)(local_68 + 0x5e58) = local_14c;
        }
        if (0.0 < local_8c) {
          local_a8 = (float)ImSaturate(((local_ac - *(float *)(local_68 + 0x5e58)) - local_90) /
                                       local_8c);
        }
        if (local_74 == 1) {
          local_a8 = 1.0 - local_a8;
        }
        local_a2 = 1;
      }
    }
    else if ((*(int *)(local_68 + 0x4090) == 2) || (*(int *)(local_68 + 0x4090) == 3)) {
      if ((*(byte *)(local_68 + 0x4078) & 1) != 0) {
        *(undefined4 *)(local_68 + 0x5e5c) = 0;
        *(undefined1 *)(local_68 + 0x5e60) = 0;
      }
      if (local_74 == 0) {
        local_150 = (float)GetNavTweakPressedAmount(0);
      }
      else {
        local_150 = (float)GetNavTweakPressedAmount(local_74);
        local_150 = -local_150;
      }
      local_bc = local_150;
      if (local_150 != 0.0) {
        uVar4 = 0x281;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          uVar4 = 0x1000;
        }
        local_bd = IsKeyDown(uVar4);
        uVar4 = 0x282;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          uVar4 = 0x2000;
        }
        local_be = IsKeyDown(uVar4);
        if ((local_76 & 1) == 0) {
          local_15c = 0;
        }
        else {
          local_15c = ImParseFormatPrecision(local_50,3);
        }
        local_c4 = local_15c;
        if (local_15c < 1) {
          if ((((-100.0 <= local_7c) && (local_7c <= 100.0)) && (local_7c != 0.0)) ||
             ((local_bd & 1) != 0)) {
            fVar5 = -1.0;
            if (0.0 <= local_bc) {
              fVar5 = 1.0;
            }
            local_bc = fVar5 / local_7c;
          }
          else {
            local_bc = local_bc / 100.0;
          }
        }
        else {
          local_bc = local_bc / 100.0;
          if ((local_bd & 1) != 0) {
            local_bc = local_bc / 10.0;
          }
        }
        if ((local_be & 1) != 0) {
          local_bc = local_bc * 10.0;
        }
        *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) + local_bc;
        *(undefined1 *)(local_68 + 0x5e60) = 1;
      }
      local_c8 = *(float *)(local_68 + 0x5e5c);
      if ((*(uint *)(&DAT_00004b20 + local_68) == local_2c) &&
         ((*(byte *)(local_68 + 0x4078) & 1) == 0)) {
        ClearActiveID();
      }
      else if ((*(byte *)(local_68 + 0x5e60) & 1) != 0) {
        local_a8 = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                             (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                              local_9c);
        if (((1.0 <= local_a8) && (0.0 < local_c8)) || ((local_a8 <= 0.0 && (local_c8 < 0.0)))) {
          local_a2 = 0;
          *(undefined4 *)(local_68 + 0x5e5c) = 0;
        }
        else {
          local_a2 = 1;
          local_cc = local_a8;
          local_a8 = (float)ImSaturate(local_a8 + local_c8);
          local_d8 = ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double>
                               (local_30,local_a8,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (((local_76 & 1) != 0) && ((local_54 >> 6 & 1) == 0)) {
            local_d8 = ImGui::RoundScalarWithFormatT<unsigned_long_long>(local_50,local_30,local_d8)
            ;
          }
          local_dc = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                               (local_30,local_d8,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (local_c8 <= 0.0) {
            fVar5 = ImMax<float>(local_dc - local_cc,local_c8);
            *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) - fVar5;
          }
          else {
            fVar5 = ImMin<float>(local_dc - local_cc,local_c8);
            *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) - fVar5;
          }
        }
        *(undefined1 *)(local_68 + 0x5e60) = 0;
      }
    }
    if (((local_a2 & 1) != 0) &&
       (((*(uint *)(local_68 + 0x499c) >> 7 & 1) != 0 || ((local_54 >> 0x15 & 1) != 0)))) {
      local_a2 = 0;
    }
    if ((local_a2 & 1) != 0) {
      local_e8 = ImGui::ScaleValueFromRatioT<unsigned_long_long,long_long,double>
                           (local_30,local_a8,local_40,local_48,(bool)(local_75 & 1),local_98,
                            local_9c);
      if (((local_76 & 1) != 0) && ((local_54 >> 6 & 1) == 0)) {
        local_e8 = ImGui::RoundScalarWithFormatT<unsigned_long_long>(local_50,local_30,local_e8);
      }
      if (*local_38 != local_e8) {
        *local_38 = local_e8;
        local_a1 = 1;
      }
    }
  }
  if (1.0 <= local_84) {
    local_fc = ImGui::ScaleRatioFromValueT<unsigned_long_long,long_long,double>
                         (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                          local_9c);
    if (local_74 == 1) {
      local_fc = 1.0 - local_fc;
    }
    local_100 = ImLerp<float>(local_90,local_94,local_fc);
    if (local_74 == 0) {
      ImRect::ImRect((ImRect *)&local_110,local_100 - local_88 * 0.5,local_28->field1_0x4 + 2.0,
                     local_100 + local_88 * 0.5,local_28[1].field1_0x4 - 2.0);
      *(undefined8 *)(local_60 + 8) = uStack_108;
      *(undefined8 *)local_60 = local_110;
    }
    else {
      ImRect::ImRect((ImRect *)&local_120,local_28->field0_0x0 + 2.0,local_100 - local_88 * 0.5,
                     local_28[1].field0_0x0 - 2.0,local_100 + local_88 * 0.5);
      *(undefined8 *)(local_60 + 8) = uStack_118;
      *(undefined8 *)local_60 = local_120;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_f8,local_28,local_28);
    *(undefined8 *)(local_60 + 8) = uStack_f0;
    *(undefined8 *)local_60 = local_f8;
  }
  return (bool)(local_a1 & 1);
}


// ===== ImGui::SliderBehaviorT<float,float,float> @ 000a18c0 =====

/* bool ImGui::SliderBehaviorT<float, float, float>(ImRect const&, unsigned int, int, float*, float,
   float, char const*, int, ImRect*) */

bool ImGui::SliderBehaviorT<float,float,float>
               (ImRect *param_1,uint param_2,int param_3,float *param_4,float param_5,float param_6,
               char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int local_13c;
  float local_130;
  float local_12c;
  int local_120;
  float local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  int local_bc;
  byte local_b6;
  byte local_b5;
  float local_b4;
  undefined1 local_ad;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  byte local_9a;
  byte local_99;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  byte local_6e;
  byte local_6d;
  uint local_6c;
  undefined *local_68;
  long local_60;
  ImRect *local_58;
  uint local_4c;
  char *local_48;
  float local_40;
  float local_3c;
  float *local_38;
  int local_30;
  uint local_2c;
  ImVec2 *local_28;
  
  local_60 = _GImGui;
  local_68 = &DAT_000038f0 + _GImGui;
  local_6c = (uint)((param_8 & 0x100000U) != 0);
  local_6d = (param_8 & 0x20U) != 0;
  local_6e = param_3 == 8 || param_3 == 9;
  if (param_6 <= param_5) {
    local_110 = param_5 - param_6;
  }
  else {
    local_110 = param_6 - param_5;
  }
  local_74 = local_110;
  local_78 = 0x40000000;
  local_58 = param_9;
  local_4c = param_8;
  local_48 = param_7;
  local_40 = param_6;
  local_3c = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = (ImVec2 *)param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 8));
  fVar6 = (float)ImVec2::operator[]((ulong)local_28);
  local_7c = (fVar5 - fVar6) - 4.0;
  local_80 = *(float *)(local_68 + 0x7c);
  if (((local_6e & 1) == 0) && (0.0 <= local_74)) {
    local_80 = ImMax<float>(local_7c / (local_74 + 1.0),*(float *)(local_68 + 0x7c));
  }
  local_80 = ImMin<float>(local_80,local_7c);
  local_84 = local_7c - local_80;
  fVar5 = (float)ImVec2::operator[]((ulong)local_28);
  local_88 = fVar5 + 2.0 + local_80 * 0.5;
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 1));
  local_8c = (fVar5 - 2.0) - local_80 * 0.5;
  local_90 = 0.0;
  local_94 = 0.0;
  if ((local_6d & 1) != 0) {
    if ((local_6e & 1) == 0) {
      local_120 = 1;
    }
    else {
      local_120 = ImParseFormatPrecision(local_48,3);
    }
    local_98 = local_120;
    local_90 = (float)ImPow(0.1,(float)local_120);
    fVar5 = *(float *)(local_68 + 0x84);
    local_94 = ImMax<float>(local_84,1.0);
    local_94 = (fVar5 * 0.5) / local_94;
  }
  local_99 = 0;
  if (*(uint *)(local_60 + 0x406c) == local_2c) {
    local_9a = 0;
    local_a0 = 0.0;
    if (*(int *)(local_60 + 0x4090) == 1) {
      if ((*(byte *)(local_60 + 0xe50) & 1) == 0) {
        ClearActiveID();
      }
      else {
        pfVar3 = (float *)ImVec2::operator[](local_60 + 0xe48);
        local_a4 = *pfVar3;
        if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
          local_a8 = ImGui::ScaleRatioFromValueT<float,float,float>
                               (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (local_6c == 1) {
            local_a8 = 1.0 - local_a8;
          }
          local_ac = ImLerp<float>(local_88,local_8c,local_a8);
          bVar2 = (local_ac - local_80 * 0.5) - 1.0 <= local_a4;
          bVar1 = local_a4 <= local_ac + local_80 * 0.5 + 1.0;
          local_ad = bVar2 && bVar1;
          if ((bVar2 && bVar1) && ((local_6e & 1) != 0)) {
            local_12c = local_a4 - local_ac;
          }
          else {
            local_12c = 0.0;
          }
          *(float *)(local_60 + 0x5e58) = local_12c;
        }
        if (0.0 < local_84) {
          local_a0 = (float)ImSaturate(((local_a4 - *(float *)(local_60 + 0x5e58)) - local_88) /
                                       local_84);
        }
        if (local_6c == 1) {
          local_a0 = 1.0 - local_a0;
        }
        local_9a = 1;
      }
    }
    else if ((*(int *)(local_60 + 0x4090) == 2) || (*(int *)(local_60 + 0x4090) == 3)) {
      if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
        *(undefined4 *)(local_60 + 0x5e5c) = 0;
        *(undefined1 *)(local_60 + 0x5e60) = 0;
      }
      if (local_6c == 0) {
        local_130 = (float)GetNavTweakPressedAmount(0);
      }
      else {
        local_130 = (float)GetNavTweakPressedAmount(local_6c);
        local_130 = -local_130;
      }
      local_b4 = local_130;
      if (local_130 != 0.0) {
        uVar4 = 0x281;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          uVar4 = 0x1000;
        }
        local_b5 = IsKeyDown(uVar4);
        uVar4 = 0x282;
        if (*(int *)(local_60 + 0x4b3c) != 3) {
          uVar4 = 0x2000;
        }
        local_b6 = IsKeyDown(uVar4);
        if ((local_6e & 1) == 0) {
          local_13c = 0;
        }
        else {
          local_13c = ImParseFormatPrecision(local_48,3);
        }
        local_bc = local_13c;
        if (local_13c < 1) {
          if ((((-100.0 <= local_74) && (local_74 <= 100.0)) && (local_74 != 0.0)) ||
             ((local_b5 & 1) != 0)) {
            fVar5 = -1.0;
            if (0.0 <= local_b4) {
              fVar5 = 1.0;
            }
            local_b4 = fVar5 / local_74;
          }
          else {
            local_b4 = local_b4 / 100.0;
          }
        }
        else {
          local_b4 = local_b4 / 100.0;
          if ((local_b5 & 1) != 0) {
            local_b4 = local_b4 / 10.0;
          }
        }
        if ((local_b6 & 1) != 0) {
          local_b4 = local_b4 * 10.0;
        }
        *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) + local_b4;
        *(undefined1 *)(local_60 + 0x5e60) = 1;
      }
      local_c0 = *(float *)(local_60 + 0x5e5c);
      if ((*(uint *)(&DAT_00004b20 + local_60) == local_2c) &&
         ((*(byte *)(local_60 + 0x4078) & 1) == 0)) {
        ClearActiveID();
      }
      else if ((*(byte *)(local_60 + 0x5e60) & 1) != 0) {
        local_a0 = ImGui::ScaleRatioFromValueT<float,float,float>
                             (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                              local_94);
        if (((1.0 <= local_a0) && (0.0 < local_c0)) || ((local_a0 <= 0.0 && (local_c0 < 0.0)))) {
          local_9a = 0;
          *(undefined4 *)(local_60 + 0x5e5c) = 0;
        }
        else {
          local_9a = 1;
          local_c4 = local_a0;
          local_a0 = (float)ImSaturate(local_a0 + local_c0);
          local_c8 = ImGui::ScaleValueFromRatioT<float,float,float>
                               (local_30,local_a0,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (((local_6e & 1) != 0) && ((local_4c >> 6 & 1) == 0)) {
            local_c8 = ImGui::RoundScalarWithFormatT<float>(local_48,local_30,local_c8);
          }
          local_cc = ImGui::ScaleRatioFromValueT<float,float,float>
                               (local_30,local_c8,local_3c,local_40,(bool)(local_6d & 1),local_90,
                                local_94);
          if (local_c0 <= 0.0) {
            fVar5 = ImMax<float>(local_cc - local_c4,local_c0);
            *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) - fVar5;
          }
          else {
            fVar5 = ImMin<float>(local_cc - local_c4,local_c0);
            *(float *)(local_60 + 0x5e5c) = *(float *)(local_60 + 0x5e5c) - fVar5;
          }
        }
        *(undefined1 *)(local_60 + 0x5e60) = 0;
      }
    }
    if (((local_9a & 1) != 0) &&
       (((*(uint *)(local_60 + 0x499c) >> 7 & 1) != 0 || ((local_4c >> 0x15 & 1) != 0)))) {
      local_9a = 0;
    }
    if ((local_9a & 1) != 0) {
      local_d0 = ImGui::ScaleValueFromRatioT<float,float,float>
                           (local_30,local_a0,local_3c,local_40,(bool)(local_6d & 1),local_90,
                            local_94);
      if (((local_6e & 1) != 0) && ((local_4c >> 6 & 1) == 0)) {
        local_d0 = ImGui::RoundScalarWithFormatT<float>(local_48,local_30,local_d0);
      }
      if (*local_38 != local_d0) {
        *local_38 = local_d0;
        local_99 = 1;
      }
    }
  }
  if (1.0 <= local_7c) {
    local_e4 = ImGui::ScaleRatioFromValueT<float,float,float>
                         (local_30,*local_38,local_3c,local_40,(bool)(local_6d & 1),local_90,
                          local_94);
    if (local_6c == 1) {
      local_e4 = 1.0 - local_e4;
    }
    local_e8 = ImLerp<float>(local_88,local_8c,local_e4);
    if (local_6c == 0) {
      ImRect::ImRect((ImRect *)&local_f8,local_e8 - local_80 * 0.5,local_28->field1_0x4 + 2.0,
                     local_e8 + local_80 * 0.5,local_28[1].field1_0x4 - 2.0);
      *(undefined8 *)(local_58 + 8) = uStack_f0;
      *(undefined8 *)local_58 = local_f8;
    }
    else {
      ImRect::ImRect((ImRect *)&local_108,local_28->field0_0x0 + 2.0,local_e8 - local_80 * 0.5,
                     local_28[1].field0_0x0 - 2.0,local_e8 + local_80 * 0.5);
      *(undefined8 *)(local_58 + 8) = uStack_100;
      *(undefined8 *)local_58 = local_108;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_e0,local_28,local_28);
    *(undefined8 *)(local_58 + 8) = uStack_d8;
    *(undefined8 *)local_58 = local_e0;
  }
  return (bool)(local_99 & 1);
}


// ===== ImGui::SliderBehaviorT<double,double,double> @ 000a2430 =====

/* bool ImGui::SliderBehaviorT<double, double, double>(ImRect const&, unsigned int, int, double*,
   double, double, char const*, int, ImRect*) */

bool ImGui::SliderBehaviorT<double,double,double>
               (ImRect *param_1,uint param_2,int param_3,double *param_4,double param_5,
               double param_6,char *param_7,int param_8,ImRect *param_9)

{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  int local_15c;
  float local_150;
  float local_14c;
  int local_140;
  double local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  double local_e8;
  float local_dc;
  double local_d8;
  float local_cc;
  float local_c8;
  int local_c4;
  byte local_be;
  byte local_bd;
  float local_bc;
  undefined1 local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  byte local_a2;
  byte local_a1;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  byte local_76;
  byte local_75;
  uint local_74;
  undefined *local_70;
  long local_68;
  ImRect *local_60;
  uint local_54;
  char *local_50;
  double local_48;
  double local_40;
  double *local_38;
  int local_30;
  uint local_2c;
  ImVec2 *local_28;
  
  local_68 = _GImGui;
  local_70 = &DAT_000038f0 + _GImGui;
  local_74 = (uint)((param_8 & 0x100000U) != 0);
  local_75 = (param_8 & 0x20U) != 0;
  local_76 = param_3 == 8 || param_3 == 9;
  if (param_6 <= param_5) {
    local_130 = param_5 - param_6;
  }
  else {
    local_130 = param_6 - param_5;
  }
  local_7c = (float)local_130;
  local_80 = 0x40000000;
  local_60 = param_9;
  local_54 = param_8;
  local_50 = param_7;
  local_48 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = (ImVec2 *)param_1;
  fVar5 = (float)ImVec2::operator[]((ulong)(param_1 + 8));
  fVar6 = (float)ImVec2::operator[]((ulong)local_28);
  local_84 = (fVar5 - fVar6) - 4.0;
  local_88 = *(float *)(local_70 + 0x7c);
  if (((local_76 & 1) == 0) && (0.0 <= local_7c)) {
    local_88 = ImMax<float>(local_84 / (local_7c + 1.0),*(float *)(local_70 + 0x7c));
  }
  local_88 = ImMin<float>(local_88,local_84);
  local_8c = local_84 - local_88;
  fVar5 = (float)ImVec2::operator[]((ulong)local_28);
  local_90 = fVar5 + 2.0 + local_88 * 0.5;
  fVar5 = (float)ImVec2::operator[]((ulong)(local_28 + 1));
  local_94 = (fVar5 - 2.0) - local_88 * 0.5;
  local_98 = 0.0;
  local_9c = 0.0;
  if ((local_75 & 1) != 0) {
    if ((local_76 & 1) == 0) {
      local_140 = 1;
    }
    else {
      local_140 = ImParseFormatPrecision(local_50,3);
    }
    local_a0 = local_140;
    local_98 = (float)ImPow(0.1,(float)local_140);
    fVar5 = *(float *)(local_70 + 0x84);
    local_9c = ImMax<float>(local_8c,1.0);
    local_9c = (fVar5 * 0.5) / local_9c;
  }
  local_a1 = 0;
  if (*(uint *)(local_68 + 0x406c) == local_2c) {
    local_a2 = 0;
    local_a8 = 0.0;
    if (*(int *)(local_68 + 0x4090) == 1) {
      if ((*(byte *)(local_68 + 0xe50) & 1) == 0) {
        ClearActiveID();
      }
      else {
        pfVar3 = (float *)ImVec2::operator[](local_68 + 0xe48);
        local_ac = *pfVar3;
        if ((*(byte *)(local_68 + 0x4078) & 1) != 0) {
          local_b0 = ImGui::ScaleRatioFromValueT<double,double,double>
                               (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (local_74 == 1) {
            local_b0 = 1.0 - local_b0;
          }
          local_b4 = ImLerp<float>(local_90,local_94,local_b0);
          bVar2 = (local_b4 - local_88 * 0.5) - 1.0 <= local_ac;
          bVar1 = local_ac <= local_b4 + local_88 * 0.5 + 1.0;
          local_b5 = bVar2 && bVar1;
          if ((bVar2 && bVar1) && ((local_76 & 1) != 0)) {
            local_14c = local_ac - local_b4;
          }
          else {
            local_14c = 0.0;
          }
          *(float *)(local_68 + 0x5e58) = local_14c;
        }
        if (0.0 < local_8c) {
          local_a8 = (float)ImSaturate(((local_ac - *(float *)(local_68 + 0x5e58)) - local_90) /
                                       local_8c);
        }
        if (local_74 == 1) {
          local_a8 = 1.0 - local_a8;
        }
        local_a2 = 1;
      }
    }
    else if ((*(int *)(local_68 + 0x4090) == 2) || (*(int *)(local_68 + 0x4090) == 3)) {
      if ((*(byte *)(local_68 + 0x4078) & 1) != 0) {
        *(undefined4 *)(local_68 + 0x5e5c) = 0;
        *(undefined1 *)(local_68 + 0x5e60) = 0;
      }
      if (local_74 == 0) {
        local_150 = (float)GetNavTweakPressedAmount(0);
      }
      else {
        local_150 = (float)GetNavTweakPressedAmount(local_74);
        local_150 = -local_150;
      }
      local_bc = local_150;
      if (local_150 != 0.0) {
        uVar4 = 0x281;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          uVar4 = 0x1000;
        }
        local_bd = IsKeyDown(uVar4);
        uVar4 = 0x282;
        if (*(int *)(local_68 + 0x4b3c) != 3) {
          uVar4 = 0x2000;
        }
        local_be = IsKeyDown(uVar4);
        if ((local_76 & 1) == 0) {
          local_15c = 0;
        }
        else {
          local_15c = ImParseFormatPrecision(local_50,3);
        }
        local_c4 = local_15c;
        if (local_15c < 1) {
          if ((((-100.0 <= local_7c) && (local_7c <= 100.0)) && (local_7c != 0.0)) ||
             ((local_bd & 1) != 0)) {
            fVar5 = -1.0;
            if (0.0 <= local_bc) {
              fVar5 = 1.0;
            }
            local_bc = fVar5 / local_7c;
          }
          else {
            local_bc = local_bc / 100.0;
          }
        }
        else {
          local_bc = local_bc / 100.0;
          if ((local_bd & 1) != 0) {
            local_bc = local_bc / 10.0;
          }
        }
        if ((local_be & 1) != 0) {
          local_bc = local_bc * 10.0;
        }
        *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) + local_bc;
        *(undefined1 *)(local_68 + 0x5e60) = 1;
      }
      local_c8 = *(float *)(local_68 + 0x5e5c);
      if ((*(uint *)(&DAT_00004b20 + local_68) == local_2c) &&
         ((*(byte *)(local_68 + 0x4078) & 1) == 0)) {
        ClearActiveID();
      }
      else if ((*(byte *)(local_68 + 0x5e60) & 1) != 0) {
        local_a8 = ImGui::ScaleRatioFromValueT<double,double,double>
                             (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                              local_9c);
        if (((1.0 <= local_a8) && (0.0 < local_c8)) || ((local_a8 <= 0.0 && (local_c8 < 0.0)))) {
          local_a2 = 0;
          *(undefined4 *)(local_68 + 0x5e5c) = 0;
        }
        else {
          local_a2 = 1;
          local_cc = local_a8;
          local_a8 = (float)ImSaturate(local_a8 + local_c8);
          local_d8 = ImGui::ScaleValueFromRatioT<double,double,double>
                               (local_30,local_a8,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (((local_76 & 1) != 0) && ((local_54 >> 6 & 1) == 0)) {
            local_d8 = ImGui::RoundScalarWithFormatT<double>(local_50,local_30,local_d8);
          }
          local_dc = ImGui::ScaleRatioFromValueT<double,double,double>
                               (local_30,local_d8,local_40,local_48,(bool)(local_75 & 1),local_98,
                                local_9c);
          if (local_c8 <= 0.0) {
            fVar5 = ImMax<float>(local_dc - local_cc,local_c8);
            *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) - fVar5;
          }
          else {
            fVar5 = ImMin<float>(local_dc - local_cc,local_c8);
            *(float *)(local_68 + 0x5e5c) = *(float *)(local_68 + 0x5e5c) - fVar5;
          }
        }
        *(undefined1 *)(local_68 + 0x5e60) = 0;
      }
    }
    if (((local_a2 & 1) != 0) &&
       (((*(uint *)(local_68 + 0x499c) >> 7 & 1) != 0 || ((local_54 >> 0x15 & 1) != 0)))) {
      local_a2 = 0;
    }
    if ((local_a2 & 1) != 0) {
      local_e8 = ImGui::ScaleValueFromRatioT<double,double,double>
                           (local_30,local_a8,local_40,local_48,(bool)(local_75 & 1),local_98,
                            local_9c);
      if (((local_76 & 1) != 0) && ((local_54 >> 6 & 1) == 0)) {
        local_e8 = ImGui::RoundScalarWithFormatT<double>(local_50,local_30,local_e8);
      }
      if (*local_38 != local_e8) {
        *local_38 = local_e8;
        local_a1 = 1;
      }
    }
  }
  if (1.0 <= local_84) {
    local_fc = ImGui::ScaleRatioFromValueT<double,double,double>
                         (local_30,*local_38,local_40,local_48,(bool)(local_75 & 1),local_98,
                          local_9c);
    if (local_74 == 1) {
      local_fc = 1.0 - local_fc;
    }
    local_100 = ImLerp<float>(local_90,local_94,local_fc);
    if (local_74 == 0) {
      ImRect::ImRect((ImRect *)&local_110,local_100 - local_88 * 0.5,local_28->field1_0x4 + 2.0,
                     local_100 + local_88 * 0.5,local_28[1].field1_0x4 - 2.0);
      *(undefined8 *)(local_60 + 8) = uStack_108;
      *(undefined8 *)local_60 = local_110;
    }
    else {
      ImRect::ImRect((ImRect *)&local_120,local_28->field0_0x0 + 2.0,local_100 - local_88 * 0.5,
                     local_28[1].field0_0x0 - 2.0,local_100 + local_88 * 0.5);
      *(undefined8 *)(local_60 + 8) = uStack_118;
      *(undefined8 *)local_60 = local_120;
    }
  }
  else {
    ImRect::ImRect((ImRect *)&local_f8,local_28,local_28);
    *(undefined8 *)(local_60 + 8) = uStack_f0;
    *(undefined8 *)local_60 = local_f8;
  }
  return (bool)(local_a1 & 1);
}


