// ===== ImGui::SliderScalar @ 000a2fa4 =====

/* ImGui::SliderScalar(char const*, int, void*, void const*, void const*, char const*, int) */

byte ImGui::SliderScalar(char *param_1,int param_2,void *param_3,void *param_4,void *param_5,
                        char *param_6,int param_7)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  ImVec2 IVar3;
  ImVec2 IVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined1 uVar10;
  ImDrawList *this;
  float in_s1;
  float fVar12;
  int local_20c;
  void *local_208;
  void *local_1f8;
  float local_194;
  ImVec2 local_160;
  ImVec2 IStack_158;
  char *local_150;
  byte local_141;
  ImVec2 local_140;
  ImVec2 local_138 [3];
  uint local_11c;
  undefined1 local_116;
  byte local_115;
  byte local_114;
  byte local_113;
  byte local_112;
  byte local_111;
  ImVec2 IStack_110;
  ImVec2 local_108;
  ImRect aIStack_100 [16];
  ImVec2 IStack_f0;
  ImVec2 local_e8;
  ImVec2 local_e0;
  ImVec2 local_d8;
  float local_d0;
  float local_c8;
  uint local_c4;
  undefined *local_c0;
  long local_b8;
  ImGuiWindow *local_b0;
  uint local_a4;
  char *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  int local_7c;
  ImGui *local_78;
  byte local_69;
  char acStack_68 [64];
  long local_28;
  char *pcVar11;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a4 = param_7;
  local_a0 = param_6;
  local_98 = param_5;
  local_90 = param_4;
  local_88 = param_3;
  local_7c = param_2;
  local_78 = (ImGui *)param_1;
  local_b0 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_b0[0xc3] & 1) == 0) {
    local_b8 = _GImGui;
    local_c0 = &DAT_000038f0 + _GImGui;
    local_c4 = ImGuiWindow::GetID(local_b0,(char *)local_78,(char *)0x0);
    local_c8 = (float)CalcItemWidth();
    local_d0 = (float)CalcTextSize((char *)local_78,(char *)0x0,true,-1.0);
    pIVar1 = (ImVec2 *)(local_b0 + 0x110);
    pIVar2 = (ImVec2 *)(local_b0 + 0x110);
    in_s1 = in_s1 + *(float *)(local_c0 + 0x40) * 2.0;
    ImVec2::ImVec2(&IStack_f0,local_c8,in_s1);
    local_e8.field0_0x0 = (float)operator+(pIVar2,&IStack_f0);
    local_e8.field1_0x4 = in_s1;
    ImRect::ImRect((ImRect *)&local_e0,pIVar1,&local_e8);
    if (local_d0 <= 0.0) {
      local_194 = 0.0;
    }
    else {
      local_194 = *(float *)(local_c0 + 0x54) + local_d0;
    }
    fVar12 = 0.0;
    ImVec2::ImVec2(&IStack_110,local_194,0.0);
    local_108.field0_0x0 = (float)operator+(&local_d8,&IStack_110);
    local_108.field1_0x4 = fVar12;
    ImRect::ImRect(aIStack_100,&local_e0,&local_108);
    local_111 = (local_a4 & 0x80) == 0;
    ImGui::ItemSize(aIStack_100,*(float *)(local_c0 + 0x40));
    iVar7 = 0x400;
    if ((local_111 & 1) == 0) {
      iVar7 = 0;
    }
    uVar8 = ItemAdd(aIStack_100,local_c4,(ImRect *)&local_e0,iVar7);
    if ((uVar8 & 1) == 0) {
      local_69 = 0;
    }
    else {
      if (local_a0 == (char *)0x0) {
        lVar9 = DataTypeGetInfo(local_7c);
        local_a0 = *(char **)(lVar9 + 0x10);
      }
      local_112 = ItemHoverable((ImRect *)&local_e0,local_c4,*(int *)(local_b8 + 0x499c));
      bVar5 = 0;
      if ((local_111 & 1) != 0) {
        bVar5 = ImGui::TempInputIsActive(local_c4);
      }
      local_113 = bVar5 & 1;
      if ((bVar5 & 1) == 0) {
        bVar5 = 0;
        if ((local_112 & 1) != 0) {
          bVar5 = IsMouseClicked(0,local_c4,0);
        }
        local_114 = bVar5 & 1;
        local_115 = true;
        if ((bVar5 & 1) == 0) {
          local_115 = *(uint *)(&DAT_00004b18 + local_b8) == local_c4;
        }
        if (((bool)local_115 != false) && ((bVar5 & 1) != 0)) {
          SetKeyOwner(0x28f,local_c4,0);
        }
        if ((((local_115 & 1) != 0) && ((local_111 & 1) != 0)) &&
           ((((local_114 & 1) != 0 && ((*(byte *)(local_b8 + 0xe64) & 1) != 0)) ||
            ((*(uint *)(&DAT_00004b18 + local_b8) == local_c4 &&
             ((*(uint *)(local_b8 + 0x4b24) & 1) != 0)))))) {
          local_113 = 1;
        }
        if (((local_115 & 1) != 0) && ((local_113 & 1) == 0)) {
          SetActiveID(local_c4,local_b0);
          SetFocusID(local_c4,local_b0);
          FocusWindow(local_b0,0);
          *(uint *)(local_b8 + 0x4958) = *(uint *)(local_b8 + 0x4958) | 3;
        }
      }
      if ((local_113 & 1) == 0) {
        if (*(uint *)(local_b8 + 0x406c) == local_c4) {
          local_20c = 9;
        }
        else {
          local_20c = 8;
          if ((local_112 & 1) == 0) {
            local_20c = 7;
          }
        }
        local_11c = GetColorU32(local_20c,1.0);
        RenderNavHighlight((ImRect *)&local_e0,local_c4,1);
        IVar3.field1_0x4 = local_e0.field1_0x4;
        IVar3.field0_0x0 = local_e0.field0_0x0;
        IVar4.field1_0x4 = local_d8.field1_0x4;
        IVar4.field0_0x0 = local_d8.field0_0x0;
        RenderFrame(IVar3,IVar4,local_11c,true,*(float *)(&DAT_00003934 + local_b8));
        ImRect::ImRect((ImRect *)&local_140);
        local_141 = SliderBehavior((ImRect *)&local_e0,local_c4,local_7c,local_88,local_90,local_98,
                                   local_a0,local_a4,(ImRect *)&local_140);
        if ((local_141 & 1) != 0) {
          MarkItemEdited(local_c4);
        }
        if (local_140.field0_0x0 < local_138[0].field0_0x0) {
          this = *(ImDrawList **)(local_b0 + 0x2a8);
          iVar7 = 0x14;
          if (*(uint *)(local_b8 + 0x406c) != local_c4) {
            iVar7 = 0x13;
          }
          uVar6 = GetColorU32(iVar7,1.0);
          ImDrawList::AddRectFilled(this,&local_140,local_138,uVar6,*(float *)(local_c0 + 0x80),0);
        }
        iVar7 = DataTypeFormatString(acStack_68,0x40,local_7c,local_88,local_a0);
        local_150 = acStack_68 + iVar7;
        if ((*(byte *)(local_b8 + 0x5fc8) & 1) != 0) {
          LogSetNextTextDecoration("{","}");
        }
        pcVar11 = local_150;
        ImVec2::ImVec2(&IStack_158,0.5,0.5);
        RenderTextClipped(&local_e0,&local_d8,acStack_68,pcVar11,(ImVec2 *)0x0,&IStack_158,
                          (ImRect *)0x0);
        uVar10 = SUB81(pcVar11,0);
        if (0.0 < local_d0) {
          ImVec2::ImVec2(&local_160,local_d8.field0_0x0 + *(float *)(local_c0 + 0x54),
                         local_e0.field1_0x4 + *(float *)(local_c0 + 0x40));
          RenderText(local_78,local_160,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),
                     (bool)uVar10);
        }
        local_69 = local_141 & 1;
      }
      else {
        local_116 = (local_a4 & 0x10) != 0;
        if ((bool)local_116) {
          local_208 = local_98;
          local_1f8 = local_90;
        }
        else {
          local_1f8 = (void *)0x0;
          local_208 = (void *)0x0;
        }
        local_69 = TempInputScalar((ImRect *)&local_e0,local_c4,(char *)local_78,local_7c,local_88,
                                   local_a0,local_1f8,local_208);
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


// ===== ImGui::SliderScalarN @ 000a3748 =====

/* ImGui::SliderScalarN(char const*, int, void*, int, void const*, void const*, char const*, int) */

bool ImGui::SliderScalarN
               (char *param_1,int param_2,void *param_3,int param_4,void *param_5,void *param_6,
               char *param_7,int param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  void *pvVar5;
  float fVar6;
  int local_7c;
  void *local_30;
  bool local_11;
  
  pvVar5 = (void *)(ulong)(uint)param_4;
  lVar3 = ImGui::GetCurrentWindow();
  lVar1 = _GImGui;
  if ((*(byte *)(lVar3 + 0xc3) & 1) == 0) {
    local_11 = false;
    BeginGroup();
    PushID(param_1);
    fVar6 = (float)CalcItemWidth();
    PushMultiItemsWidths(param_4,fVar6);
    lVar3 = *(long *)(&GDataTypeInfo + (long)param_2 * 0x20);
    local_30 = param_3;
    for (local_7c = 0; iVar2 = (int)pvVar5, local_7c < param_4; local_7c = local_7c + 1) {
      PushID(local_7c);
      if (0 < local_7c) {
        SameLine(0.0,*(float *)(&DAT_00003944 + lVar1));
      }
      pvVar5 = param_5;
      iVar2 = SliderScalar("",param_2,local_30,param_5,param_6,param_7,param_8);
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


// ===== ImGui::SliderFloat @ 000a3914 =====

/* ImGui::SliderFloat(char const*, float*, float, float, char const*, int) */

void ImGui::SliderFloat(char *param_1,float *param_2,float param_3,float param_4,char *param_5,
                       int param_6)

{
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalar(param_1,8,param_2,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderFloat2 @ 000a3968 =====

/* ImGui::SliderFloat2(char const*, float*, float, float, char const*, int) */

void ImGui::SliderFloat2(char *param_1,float *param_2,float param_3,float param_4,char *param_5,
                        int param_6)

{
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalarN(param_1,8,param_2,2,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderFloat3 @ 000a39bc =====

/* ImGui::SliderFloat3(char const*, float*, float, float, char const*, int) */

void ImGui::SliderFloat3(char *param_1,float *param_2,float param_3,float param_4,char *param_5,
                        int param_6)

{
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalarN(param_1,8,param_2,3,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderFloat4 @ 000a3a10 =====

/* ImGui::SliderFloat4(char const*, float*, float, float, char const*, int) */

void ImGui::SliderFloat4(char *param_1,float *param_2,float param_3,float param_4,char *param_5,
                        int param_6)

{
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalarN(param_1,8,param_2,4,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderAngle @ 000a3a64 =====

/* ImGui::SliderAngle(char const*, float*, float, float, char const*, int) */

byte ImGui::SliderAngle(char *param_1,float *param_2,float param_3,float param_4,char *param_5,
                       int param_6)

{
  byte bVar1;
  float local_38;
  int local_34;
  char *local_30;
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  local_30 = param_5;
  if (param_5 == (char *)0x0) {
    local_30 = "%.0f deg";
  }
  local_38 = (*param_2 * 360.0) / 6.2831855;
  local_34 = param_6;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  bVar1 = SliderFloat(param_1,&local_38,param_3,param_4,local_30,param_6);
  *local_20 = (local_38 * 6.2831855) / 360.0;
  return bVar1 & 1;
}


// ===== ImGui::SliderInt @ 000a3b24 =====

/* ImGui::SliderInt(char const*, int*, int, int, char const*, int) */

void ImGui::SliderInt(char *param_1,int *param_2,int param_3,int param_4,char *param_5,int param_6)

{
  int local_28;
  int local_24;
  int *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalar(param_1,4,param_2,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderInt2 @ 000a3b7c =====

/* ImGui::SliderInt2(char const*, int*, int, int, char const*, int) */

void ImGui::SliderInt2(char *param_1,int *param_2,int param_3,int param_4,char *param_5,int param_6)

{
  int local_28;
  int local_24;
  int *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalarN(param_1,4,param_2,2,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderInt3 @ 000a3bd8 =====

/* ImGui::SliderInt3(char const*, int*, int, int, char const*, int) */

void ImGui::SliderInt3(char *param_1,int *param_2,int param_3,int param_4,char *param_5,int param_6)

{
  int local_28;
  int local_24;
  int *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalarN(param_1,4,param_2,3,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::SliderInt4 @ 000a3c34 =====

/* ImGui::SliderInt4(char const*, int*, int, int, char const*, int) */

void ImGui::SliderInt4(char *param_1,int *param_2,int param_3,int param_4,char *param_5,int param_6)

{
  int local_28;
  int local_24;
  int *local_20;
  char *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  SliderScalarN(param_1,4,param_2,4,&local_24,&local_28,param_5,param_6);
  return;
}


// ===== ImGui::VSliderScalar @ 000a3c90 =====

/* ImGui::VSliderScalar(char const*, ImVec2 const&, int, void*, void const*, void const*, char
   const*, int) */

byte ImGui::VSliderScalar
               (char *param_1,ImVec2 *param_2,int param_3,void *param_4,void *param_5,void *param_6,
               char *param_7,int param_8)

{
  ImVec2 *pIVar1;
  ImVec2 IVar2;
  ImVec2 IVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined1 uVar9;
  ImDrawList *this;
  float fVar11;
  int local_1a8;
  float local_184;
  ImVec2 local_160;
  ImVec2 IStack_158;
  ImVec2 IStack_150;
  char *local_148;
  byte local_139;
  ImVec2 IStack_138;
  ImVec2 aIStack_130 [3];
  uint local_114;
  byte local_10e;
  byte local_10d;
  ImVec2 IStack_10c;
  ImVec2 local_104;
  ImRect aIStack_fc [16];
  ImVec2 local_ec;
  ImVec2 local_e4;
  ImVec2 local_dc;
  float local_d4;
  uint local_cc;
  undefined *local_c8;
  long local_c0;
  ImGuiWindow *local_b8;
  uint local_ac;
  char *local_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  int local_84;
  ImVec2 *local_80;
  ImGui *local_78;
  byte local_69;
  char acStack_68 [64];
  long local_28;
  char *pcVar10;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_ac = param_8;
  local_a8 = param_7;
  local_a0 = param_6;
  local_98 = param_5;
  local_90 = param_4;
  local_84 = param_3;
  local_80 = param_2;
  local_78 = (ImGui *)param_1;
  local_b8 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_b8[0xc3] & 1) == 0) {
    local_c0 = _GImGui;
    local_c8 = &DAT_000038f0 + _GImGui;
    local_cc = ImGuiWindow::GetID(local_b8,(char *)local_78,(char *)0x0);
    local_d4 = (float)CalcTextSize((char *)local_78,(char *)0x0,true,-1.0);
    pIVar1 = (ImVec2 *)(local_b8 + 0x110);
    local_ec.field0_0x0 = (float)operator+((ImVec2 *)(local_b8 + 0x110),local_80);
    ImRect::ImRect((ImRect *)&local_e4,pIVar1,&local_ec);
    if (local_d4 <= 0.0) {
      local_184 = 0.0;
    }
    else {
      local_184 = *(float *)(local_c8 + 0x54) + local_d4;
    }
    fVar11 = 0.0;
    ImVec2::ImVec2(&IStack_10c,local_184,0.0);
    local_104.field0_0x0 = (float)operator+(&local_dc,&IStack_10c);
    local_104.field1_0x4 = fVar11;
    ImRect::ImRect(aIStack_fc,&local_e4,&local_104);
    ImGui::ItemSize(aIStack_fc,*(float *)(local_c8 + 0x40));
    uVar7 = ItemAdd((ImRect *)&local_e4,local_cc,(ImRect *)0x0,0);
    if ((uVar7 & 1) == 0) {
      local_69 = 0;
    }
    else {
      if (local_a8 == (char *)0x0) {
        lVar8 = DataTypeGetInfo(local_84);
        local_a8 = *(char **)(lVar8 + 0x10);
      }
      local_10d = ItemHoverable((ImRect *)&local_e4,local_cc,*(int *)(local_c0 + 0x499c));
      bVar4 = 0;
      if ((local_10d & 1) != 0) {
        bVar4 = IsMouseClicked(0,local_cc,0);
      }
      local_10e = bVar4 & 1;
      if (((bVar4 & 1) != 0) || (*(uint *)(&DAT_00004b18 + local_c0) == local_cc)) {
        if ((bVar4 & 1) != 0) {
          SetKeyOwner(0x28f,local_cc,0);
        }
        SetActiveID(local_cc,local_b8);
        SetFocusID(local_cc,local_b8);
        FocusWindow(local_b8,0);
        *(uint *)(local_c0 + 0x4958) = *(uint *)(local_c0 + 0x4958) | 0xc;
      }
      if (*(uint *)(local_c0 + 0x406c) == local_cc) {
        local_1a8 = 9;
      }
      else {
        local_1a8 = 8;
        if ((local_10d & 1) == 0) {
          local_1a8 = 7;
        }
      }
      local_114 = GetColorU32(local_1a8,1.0);
      RenderNavHighlight((ImRect *)&local_e4,local_cc,1);
      IVar2.field1_0x4 = local_e4.field1_0x4;
      IVar2.field0_0x0 = local_e4.field0_0x0;
      IVar3.field1_0x4 = local_dc.field1_0x4;
      IVar3.field0_0x0 = local_dc.field0_0x0;
      RenderFrame(IVar2,IVar3,local_114,true,*(float *)(&DAT_00003934 + local_c0));
      ImRect::ImRect((ImRect *)&IStack_138);
      local_139 = SliderBehavior((ImRect *)&local_e4,local_cc,local_84,local_90,local_98,local_a0,
                                 local_a8,local_ac | 0x100000,(ImRect *)&IStack_138);
      if ((local_139 & 1) != 0) {
        MarkItemEdited(local_cc);
      }
      if (IStack_138.field1_0x4 < aIStack_130[0].field1_0x4) {
        this = *(ImDrawList **)(local_b8 + 0x2a8);
        iVar6 = 0x14;
        if (*(uint *)(local_c0 + 0x406c) != local_cc) {
          iVar6 = 0x13;
        }
        uVar5 = GetColorU32(iVar6,1.0);
        ImDrawList::AddRectFilled(this,&IStack_138,aIStack_130,uVar5,*(float *)(local_c8 + 0x80),0);
      }
      iVar6 = DataTypeFormatString(acStack_68,0x40,local_84,local_90,local_a8);
      local_148 = acStack_68 + iVar6;
      ImVec2::ImVec2(&IStack_150,local_e4.field0_0x0,
                     local_e4.field1_0x4 + *(float *)(local_c8 + 0x40));
      pcVar10 = local_148;
      ImVec2::ImVec2(&IStack_158,0.5,0.0);
      RenderTextClipped(&IStack_150,&local_dc,acStack_68,pcVar10,(ImVec2 *)0x0,&IStack_158,
                        (ImRect *)0x0);
      uVar9 = SUB81(pcVar10,0);
      if (0.0 < local_d4) {
        ImVec2::ImVec2(&local_160,local_dc.field0_0x0 + *(float *)(local_c8 + 0x54),
                       local_e4.field1_0x4 + *(float *)(local_c8 + 0x40));
        RenderText(local_78,local_160,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar9
                  );
      }
      local_69 = local_139 & 1;
    }
  }
  else {
    local_69 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_69;
}


// ===== ImGui::VSliderFloat @ 000a4214 =====

/* ImGui::VSliderFloat(char const*, ImVec2 const&, float*, float, float, char const*, int) */

void ImGui::VSliderFloat(char *param_1,ImVec2 *param_2,float *param_3,float param_4,float param_5,
                        char *param_6,int param_7)

{
  float local_30;
  float local_2c;
  float *local_28;
  ImVec2 *local_20;
  char *local_18;
  
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  VSliderScalar(param_1,param_2,8,param_3,&local_2c,&local_30,param_6,param_7);
  return;
}


// ===== ImGui::VSliderInt @ 000a4270 =====

/* ImGui::VSliderInt(char const*, ImVec2 const&, int*, int, int, char const*, int) */

void ImGui::VSliderInt(char *param_1,ImVec2 *param_2,int *param_3,int param_4,int param_5,
                      char *param_6,int param_7)

{
  int local_30;
  int local_2c;
  int *local_28;
  ImVec2 *local_20;
  char *local_18;
  
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  VSliderScalar(param_1,param_2,4,param_3,&local_2c,&local_30,param_6,param_7);
  return;
}


// ===== ImParseFormatFindStart @ 000a42d0 =====

/* ImParseFormatFindStart(char const*) */

char * ImParseFormatFindStart(char *param_1)

{
  char cVar1;
  char *local_10;
  
  for (local_10 = param_1;
      (cVar1 = *local_10, cVar1 != '\0' && ((cVar1 != '%' || (local_10[1] == '%'))));
      local_10 = local_10 + 1) {
    if (cVar1 == '%') {
      local_10 = local_10 + 1;
    }
  }
  return local_10;
}


// ===== ImParseFormatFindEnd @ 000a4370 =====

/* ImParseFormatFindEnd(char const*) */

char * ImParseFormatFindEnd(char *param_1)

{
  char cVar1;
  char *local_10;
  char *local_8;
  
  local_10 = param_1;
  local_8 = param_1;
  if (*param_1 == '%') {
    for (; cVar1 = *local_10, cVar1 != '\0'; local_10 = local_10 + 1) {
      if ((('@' < cVar1) && (cVar1 < '[')) &&
         ((1 << (ulong)((int)cVar1 - 0x41U & 0x1f) & 0x900U) == 0)) {
        return local_10 + 1;
      }
      if ((('`' < cVar1) && (cVar1 < '{')) &&
         ((1 << (ulong)((int)cVar1 - 0x61U & 0x1f) & 0x2480a80U) == 0)) {
        return local_10 + 1;
      }
    }
    local_8 = local_10;
  }
  return local_8;
}


// ===== ImParseFormatTrimDecorations @ 000a4494 =====

/* ImParseFormatTrimDecorations(char const*, char*, unsigned long) */

char * ImParseFormatTrimDecorations(char *param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  ulong uVar2;
  char *local_18;
  
  local_18 = (char *)ImParseFormatFindStart(param_1);
  if (*local_18 == '%') {
    pcVar1 = (char *)ImParseFormatFindEnd(local_18);
    if (*pcVar1 != '\0') {
      uVar2 = ImMin<unsigned_long>((ulong)(pcVar1 + (1 - (long)local_18)),param_3);
      ImStrncpy(param_2,local_18,uVar2);
      local_18 = param_2;
    }
  }
  else {
    local_18 = "";
  }
  return local_18;
}


// ===== ImMin<unsigned_long> @ 000a4558 =====

/* unsigned long ImMin<unsigned long>(unsigned long, unsigned long) */

ulong ImMin<unsigned_long>(ulong param_1,ulong param_2)

{
  ulong local_18;
  
  local_18 = param_2;
  if (param_1 < param_2) {
    local_18 = param_1;
  }
  return local_18;
}


// ===== ImParseFormatSanitizeForPrinting @ 000a459c =====

/* ImParseFormatSanitizeForPrinting(char const*, char*, unsigned long) */

void ImParseFormatSanitizeForPrinting(char *param_1,char *param_2,ulong param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *local_20;
  char *local_18;
  
  pcVar3 = (char *)ImParseFormatFindEnd(param_1);
  local_20 = param_2;
  local_18 = param_1;
  if (pcVar3 + (1 - (long)param_1) < param_3) {
    while (local_18 < pcVar3) {
      pcVar1 = local_18 + 1;
      cVar2 = *local_18;
      local_18 = pcVar1;
      if (((cVar2 != '\'') && (cVar2 != '$')) && (cVar2 != '_')) {
        *local_20 = cVar2;
        local_20 = local_20 + 1;
      }
    }
    *local_20 = '\0';
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ImParseFormatSanitizeForPrinting","imgui_widgets.cpp",0xcee,
                "(size_t)(fmt_end - fmt_in + 1) < fmt_out_size");
}


// ===== ImParseFormatPrecision @ 000a4690 =====

/* ImParseFormatPrecision(char const*, int) */

int ImParseFormatPrecision(char *param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  int local_30;
  int local_28;
  int local_24;
  char *local_20;
  int local_14;
  
  local_24 = param_2;
  local_20 = param_1;
  local_20 = (char *)ImParseFormatFindStart(param_1);
  if (*local_20 == '%') {
    do {
      pcVar2 = local_20;
      local_20 = pcVar2 + 1;
      bVar1 = false;
      if ('/' < *local_20) {
        bVar1 = *local_20 < ':';
      }
    } while (bVar1);
    local_28 = 0x7fffffff;
    if ((*local_20 == '.') &&
       ((local_20 = ImAtoi<int>(pcVar2 + 2,&local_28), local_28 < 0 || (99 < local_28)))) {
      local_28 = local_24;
    }
    if ((*local_20 == 'e') || (*local_20 == 'E')) {
      local_28 = -1;
    }
    if (((*local_20 == 'g') || (*local_20 == 'G')) && (local_28 == 0x7fffffff)) {
      local_28 = -1;
    }
    if (local_28 == 0x7fffffff) {
      local_30 = local_24;
    }
    else {
      local_30 = local_28;
    }
    local_14 = local_30;
  }
  else {
    local_14 = local_24;
  }
  return local_14;
}


// ===== ImAtoi<int> @ 000a4850 =====

/* char const* ImAtoi<int>(char const*, int*) */

char * ImAtoi<int>(char *param_1,int *param_2)

{
  bool bVar1;
  int local_20;
  int local_18;
  char *local_8;
  
  local_8 = param_1;
  if (*param_1 == '-') {
    local_8 = param_1 + 1;
  }
  if (*local_8 == '+') {
    local_8 = local_8 + 1;
  }
  local_18 = 0;
  while( true ) {
    bVar1 = false;
    if ('/' < *local_8) {
      bVar1 = *local_8 < ':';
    }
    if (!bVar1) break;
    local_18 = local_18 * 10 + *local_8 + -0x30;
    local_8 = local_8 + 1;
  }
  if (*param_1 == '-') {
    local_20 = -local_18;
  }
  else {
    local_20 = local_18;
  }
  *param_2 = local_20;
  return local_8;
}


// ===== ImGui::TempInputText @ 000a4968 =====

/* ImGui::TempInputText(ImRect const&, unsigned int, char const*, char*, int, int) */

byte ImGui::TempInputText
               (ImRect *param_1,uint param_2,char *param_3,char *param_4,int param_5,int param_6)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  ImVec2 local_4c;
  byte local_42;
  byte local_41;
  long local_40;
  uint local_38;
  int local_34;
  char *local_30;
  char *local_28;
  uint local_1c;
  ImRect *local_18;
  
  local_40 = _GImGui;
  local_41 = *(uint *)(&DAT_00005de8 + _GImGui) != param_2;
  local_38 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  if ((bool)local_41) {
    ClearActiveID();
  }
  pcVar3 = local_28;
  pcVar2 = local_30;
  iVar1 = local_34;
  *(undefined8 *)(*(long *)(local_40 + 0x4008) + 0x110) = *(undefined8 *)local_18;
  local_4c.field0_0x0 = (float)ImRect::GetSize();
  local_42 = InputTextEx(pcVar3,(char *)0x0,pcVar2,iVar1,&local_4c,local_38 | 0x10000000,
                         (_func_int_ImGuiInputTextCallbackData_ptr *)0x0,(void *)0x0);
  if ((local_41 & 1) != 0) {
    if (*(uint *)(local_40 + 0x406c) != local_1c) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TempInputText","imgui_widgets.cpp",0xd42,"g.ActiveId == id");
    }
    *(undefined4 *)(&DAT_00005de8 + local_40) = *(undefined4 *)(local_40 + 0x406c);
  }
  return local_42 & 1;
}


// ===== ImGui::InputTextEx @ 000a4ab0 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::InputTextEx(char const*, char const*, char*, int, ImVec2 const&, int, int
   (*)(ImGuiInputTextCallbackData*), void*) */

byte ImGui::InputTextEx(char *param_1,char *param_2,char *param_3,int param_4,ImVec2 *param_5,
                       int param_6,_func_int_ImGuiInputTextCallbackData_ptr *param_7,void *param_8)

{
  ImVec2 *pIVar1;
  ImGuiContext IVar2;
  ushort uVar3;
  ImVec2 IVar4;
  ushort *puVar5;
  char *pcVar6;
  ImGuiWindow *pIVar7;
  ImGuiContext *pIVar8;
  char *pcVar9;
  bool bVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  ImGui *pIVar16;
  size_t sVar17;
  ulong uVar18;
  ushort *puVar19;
  undefined1 uVar20;
  _func_int_ImGuiInputTextCallbackData_ptr *p_Var21;
  ushort **ppuVar22;
  ImDrawList *pIVar23;
  ImFont *pIVar24;
  long lVar25;
  float extraout_s0;
  float fVar26;
  float fVar27;
  float in_s1;
  float fVar28;
  ImVec4 *local_920;
  uint local_8c8;
  ImVec4 *local_8a8;
  char *local_7e0;
  undefined4 local_7a0;
  undefined4 local_798;
  char *local_790;
  char *local_778;
  int local_75c;
  int local_710;
  int local_70c;
  uint local_6fc;
  uint local_6ec;
  uint local_6ac;
  uint local_69c;
  byte local_684;
  byte local_680;
  byte local_674;
  byte local_66c;
  byte local_664;
  byte local_634;
  byte local_630;
  byte local_624;
  byte local_620;
  float local_5e0;
  uint local_5dc;
  char *local_5d0;
  float local_598;
  float local_52c;
  float local_51c;
  ImVec2 local_4ec;
  ImVec2 IStack_4e4;
  uint local_4dc;
  ImVec2 local_4d8;
  ImVec2 local_4d0;
  ImVec2 local_4c8;
  ImRect aIStack_4c0 [16];
  ImVec2 aIStack_4b0 [2];
  ImVec2 local_4a0;
  ImVec2 local_498;
  float local_490;
  float local_48c;
  byte local_485;
  ImVec2 local_484;
  uint local_47c;
  ImRect aIStack_478 [16];
  ImRect aIStack_468 [16];
  ImVec2 IStack_458;
  ImVec2 local_450;
  ImVec2 IStack_448;
  ImVec2 local_440;
  ImVec2 IStack_438;
  ImVec2 IStack_430;
  float local_428;
  ushort *local_420;
  ImVec2 local_414;
  ImVec2 local_40c;
  float local_404;
  float local_400;
  uint local_3fc;
  ushort *local_3f8;
  ushort *local_3f0;
  ImVec2 local_3e4;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  ImVec2 local_3d0;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  undefined4 local_3bc;
  ushort *local_3b8;
  int local_3b0;
  uint local_3ac;
  ImVec2 local_3a8;
  ImVec2 local_3a0;
  ushort *local_398;
  char *local_390;
  char *local_388;
  undefined4 local_37c;
  ImVec2 local_378;
  ImVec2 local_370;
  ImVec4 IStack_368;
  ImVec2 local_358;
  ImVec2 local_350;
  ImGuiContext *local_348;
  undefined4 local_340;
  uint local_33c;
  void *local_338;
  char *local_328;
  int local_320;
  int local_31c;
  byte local_305;
  int local_304;
  int local_300;
  int local_2fc;
  ushort *local_2f8;
  char *local_2f0;
  ImGuiContext *local_2e8;
  int local_2e0;
  uint local_2dc;
  void *local_2d8;
  undefined4 local_2cc;
  char *local_2c8;
  int local_2c0;
  int local_2bc;
  byte local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  int local_2a4;
  undefined1 local_29d;
  int local_290 [2];
  ushort *local_288;
  ushort uStack_27e;
  int local_27c;
  char *local_278;
  uint local_26c;
  char *local_268;
  int local_25c;
  ushort *local_258;
  int local_24c;
  char *local_248;
  char *local_240;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  undefined1 local_223;
  byte local_222;
  byte local_221;
  byte local_220;
  byte local_21f;
  byte local_21e;
  byte local_21d;
  byte local_21c;
  byte local_21b;
  byte local_21a;
  byte local_219;
  undefined4 local_218;
  byte local_212;
  byte local_211;
  uint local_210;
  int local_20c;
  byte local_205;
  uint local_204;
  int local_200;
  byte local_1f9;
  int local_1f8;
  byte local_1f2;
  char local_1f1;
  int local_1f0;
  float local_1ec;
  float local_1e8;
  int local_1e4;
  ImGuiContext *local_1e0;
  long local_1d8;
  byte local_1ca;
  byte local_1c9;
  char *local_1c8;
  byte local_1bd;
  byte local_1bc;
  bool local_1bb;
  byte local_1ba;
  byte local_1b9;
  char *local_1b8;
  byte local_1a9;
  int local_1a8;
  byte local_1a3;
  byte local_1a2;
  byte local_1a1;
  float local_1a0;
  byte local_19a;
  byte local_199;
  byte local_198;
  byte local_197;
  byte local_196;
  byte local_195;
  byte local_194;
  byte local_193;
  byte local_192;
  byte local_191;
  ImGuiContext *local_190;
  byte local_181;
  ImVec2 local_180;
  byte local_175;
  ImVec2 IStack_174;
  undefined4 local_16c;
  undefined8 local_168;
  ImGuiLastItemData aIStack_15c [4];
  undefined4 local_158;
  uint local_154;
  float local_110;
  float fStack_10c;
  ImGuiWindow *local_108;
  ImVec2 local_100;
  ImRect aIStack_f8 [16];
  ImVec2 local_e8;
  ImVec2 local_e0;
  float local_d8;
  float fStack_d4;
  ImVec2 IStack_d0;
  float local_c8;
  float fStack_c4;
  ImVec2 local_c0;
  float local_b8;
  float local_b4;
  uint local_b0;
  byte local_aa;
  undefined1 local_a9;
  ImGuiContext *local_a8;
  ImGuiContext *local_a0;
  ImGuiContext *local_98;
  ImGuiWindow *local_90;
  void *local_88;
  _func_int_ImGuiInputTextCallbackData_ptr *local_80;
  uint local_74;
  ImVec2 *local_70;
  int local_64;
  char *local_60;
  char *local_58;
  ImGui *local_50;
  byte local_41;
  int local_40;
  int iStack_3c;
  ushort *local_38;
  ushort *local_30;
  long local_28;
  
  p_Var21 = (_func_int_ImGuiInputTextCallbackData_ptr *)(ulong)(uint)param_4;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_88 = param_8;
  local_80 = param_7;
  local_74 = param_6;
  local_70 = param_5;
  local_64 = param_4;
  local_60 = param_3;
  local_58 = param_2;
  local_50 = (ImGui *)param_1;
  local_90 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_90[0xc3] & 1) != 0) {
    local_41 = 0;
    goto LAB_000a99c0;
  }
  if (local_60 == (char *)0x0 || local_64 < 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0xfef,"buf != __null && buf_size >= 0");
  }
  if ((local_74 >> 7 & 1) != 0 && (local_74 & 0x4000000) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0xff0,
                  "!((flags & ImGuiInputTextFlags_CallbackHistory) && (flags & ImGuiInputTextFlags_Multiline))"
                 );
  }
  if ((local_74 >> 6 & 1) != 0 && (local_74 & 0x400) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0xff1,
                  "!((flags & ImGuiInputTextFlags_CallbackCompletion) && (flags & ImGuiInputTextFlags_AllowTabInput))"
                 );
  }
  local_98 = _GImGui;
  local_a0 = _GImGui + 8;
  local_a8 = _GImGui + 0x38f0;
  local_a9 = 0;
  local_aa = (local_74 & 0x4000000) != 0;
  if ((bool)local_aa) {
    BeginGroup();
  }
  local_b0 = ImGuiWindow::GetID(local_90,(char *)local_50,(char *)0x0);
  local_b8 = (float)CalcTextSize((char *)local_50,(char *)0x0,true,-1.0);
  fStack_c4 = (*local_70).field1_0x4;
  local_c8 = (*local_70).field0_0x0;
  local_b4 = in_s1;
  pIVar16 = (ImGui *)CalcItemWidth();
  if ((local_aa & 1) == 0) {
    local_51c = local_b4;
  }
  else {
    local_51c = *(float *)(local_98 + 0x3d40) * 8.0;
  }
  IVar4.field1_0x4 = fStack_c4;
  IVar4.field0_0x0 = local_c8;
  local_c0.field0_0x0 =
       (float)CalcItemSize(pIVar16,IVar4,extraout_s0,local_51c + *(float *)(local_a8 + 0x40) * 2.0);
  if (local_b8 <= 0.0) {
    local_52c = 0.0;
  }
  else {
    local_52c = *(float *)(local_a8 + 0x54) + local_b8;
  }
  local_c0.field1_0x4 = fStack_c4;
  ImVec2::ImVec2(&IStack_d0,local_c0.field0_0x0 + local_52c,fStack_c4);
  pIVar1 = (ImVec2 *)(local_90 + 0x110);
  fVar26 = (float)operator+((ImVec2 *)(local_90 + 0x110),&local_c0);
  local_e8.field0_0x0 = fVar26;
  ImRect::ImRect((ImRect *)&local_e0,pIVar1,&local_e8);
  local_100.field0_0x0 = (float)operator+(&local_e0,&IStack_d0);
  local_100.field1_0x4 = fVar26;
  ImRect::ImRect(aIStack_f8,&local_e0,&local_100);
  local_108 = local_90;
  fStack_10c = local_c0.field1_0x4;
  local_110 = local_c0.field0_0x0;
  ImGuiLastItemData::ImGuiLastItemData(aIStack_15c);
  if ((local_aa & 1) == 0) {
    ImGui::ItemSize(aIStack_f8,*(float *)(local_a8 + 0x40));
    if ((local_74 >> 0x1c & 1) == 0) {
      p_Var21 = (_func_int_ImGuiInputTextCallbackData_ptr *)0x0;
      uVar12 = ItemAdd(aIStack_f8,local_b0,(ImRect *)&local_e0,0x400);
      if ((uVar12 & 1) == 0) {
        local_41 = 0;
        goto LAB_000a99c0;
      }
    }
  }
  else {
    local_168 = *(undefined8 *)(local_90 + 0x110);
    ImGui::ItemSize(aIStack_f8,*(float *)(local_a8 + 0x40));
    uVar12 = ItemAdd(aIStack_f8,local_b0,(ImRect *)&local_e0,0x400);
    if ((uVar12 & 1) == 0) {
      EndGroup();
      local_41 = 0;
      goto LAB_000a99c0;
    }
    _memcpy(aIStack_15c,local_98 + 0x4998,0x4c);
    *(undefined8 *)(local_90 + 0x110) = local_168;
    if (((*(uint *)(local_98 + 0x4b18) == local_b0) &&
        ((*(uint *)(local_98 + 0x4b24) >> 3 & 1) != 0)) && ((local_74 >> 10 & 1) != 0)) {
      *(undefined4 *)(local_98 + 0x4b18) = 0;
    }
    local_16c = *(undefined4 *)(local_98 + 0x4b18);
    if (*(uint *)(local_98 + 0x406c) == local_b0) {
      *(undefined4 *)(local_98 + 0x4b18) = 0;
    }
    PushStyleColor(3,(ImVec4 *)(local_a8 + 0x154));
    PushStyleVar(7,*(float *)(local_a8 + 0x44));
    PushStyleVar(8,*(float *)(local_a8 + 0x48));
    fVar26 = 0.0;
    ImVec2::ImVec2(&IStack_174,0.0,0.0);
    PushStyleVar(2,&IStack_174);
    pIVar16 = local_50;
    uVar12 = local_b0;
    local_180.field0_0x0 = (float)ImRect::GetSize();
    p_Var21 = (_func_int_ImGuiInputTextCallbackData_ptr *)((long)&MACH_HEADER.magic + 1);
    local_180.field1_0x4 = fVar26;
    local_175 = BeginChildEx((char *)pIVar16,uVar12,&local_180,1,4);
    *(undefined4 *)(local_98 + 0x4b18) = local_16c;
    PopStyleVar(3);
    PopStyleColor(1);
    if ((local_175 & 1) == 0) {
      EndChild();
      EndGroup();
      local_41 = 0;
      goto LAB_000a99c0;
    }
    local_108 = *(ImGuiWindow **)(local_98 + 0x4008);
    *(ushort *)(local_108 + 0x16e) =
         *(ushort *)(local_108 + 0x16e) |
         (ushort)(1 << (ulong)(*(uint *)(local_108 + 0x168) & 0x1f));
    operator+=((ImVec2 *)(local_108 + 0x110),(ImVec2 *)(local_a8 + 0x3c));
    local_110 = local_110 - *(float *)(local_108 + 0xb4);
  }
  local_181 = ItemHoverable((ImRect *)&local_e0,local_b0,*(int *)(local_98 + 0x499c));
  if ((local_181 & 1) != 0) {
    *(undefined4 *)(local_98 + 0x4eb8) = 1;
  }
  local_190 = (ImGuiContext *)ImGui::GetInputTextState(local_b0);
  if ((*(uint *)(local_98 + 0x499c) >> 7 & 1) != 0) {
    local_74 = local_74 | 0x4000;
  }
  local_191 = (local_74 & 0x4000) != 0;
  local_192 = (local_74 & 0x8000) != 0;
  local_193 = (local_74 & 0x10000) == 0;
  local_194 = (local_74 & 0x40000) != 0;
  if (((bool)local_194) && (local_80 == (_func_int_ImGuiInputTextCallbackData_ptr *)0x0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1046,"callback != __null");
  }
  local_195 = false;
  if (((*(uint *)(local_98 + 0x406c) != local_b0) &&
      (local_195 = false, *(uint *)(local_98 + 0x4b18) == local_b0)) &&
     (local_195 = true, (*(uint *)(local_98 + 0x4b24) & 1) == 0)) {
    local_195 = *(int *)(local_98 + 0x4b3c) == 2;
  }
  IVar2 = (ImGuiContext)0x0;
  if ((local_181 & 1) != 0) {
    IVar2 = local_a0[0x3860];
  }
  local_196 = (byte)IVar2 & 1;
  local_197 = false;
  if ((((local_aa & 1) != 0) && (local_197 = false, local_190 != (ImGuiContext *)0x0)) &&
     (local_197 = false, *(int *)(local_98 + 0x406c) == 0)) {
    iVar14 = *(int *)(local_98 + 0x4098);
    iVar13 = GetWindowScrollbarID(local_108,1);
    local_197 = iVar14 == iVar13;
  }
  local_198 = false;
  if (((local_aa & 1) != 0) && (local_198 = false, local_190 != (ImGuiContext *)0x0)) {
    iVar14 = *(int *)(local_98 + 0x406c);
    iVar13 = GetWindowScrollbarID(local_108,1);
    local_198 = iVar14 == iVar13;
  }
  local_199 = 0;
  local_19a = 0;
  if ((local_aa & 1) == 0) {
    local_598 = 3.4028235e+38;
  }
  else {
    local_598 = *(float *)(local_108 + 0x90);
  }
  local_1a0 = local_598;
  local_1a1 = false;
  if (local_190 != (ImGuiContext *)0x0) {
    local_1a1 = local_190[0x6b] != (ImGuiContext)((local_aa ^ 1) & 1);
  }
  bVar11 = 1;
  if (((local_196 & 1) == 0) && (bVar11 = 1, (local_197 & 1) == 0)) {
    bVar11 = local_195;
  }
  local_1a2 = bVar11 & 1;
  local_1a3 = true;
  if ((bVar11 & 1) == 0) {
    local_1a3 = local_198;
  }
  if ((((bool)local_1a3 != false) && (*(uint *)(local_98 + 0x406c) != local_b0)) ||
     ((bool)local_1a1 != false)) {
    local_190 = local_98 + 0x4ec8;
    ImGuiInputTextState::CursorAnimReset();
    InputTextDeactivateHook(*(uint *)(local_190 + 8));
    sVar17 = _strlen(local_60);
    local_1a8 = (int)sVar17;
    ImVector<char>::resize((int)local_190 + 0x38);
    _memcpy(*(void **)(local_190 + 0x40),local_60,(long)(local_1a8 + 1));
    bVar11 = 0;
    if (*(uint *)(local_190 + 8) == local_b0) {
      bVar11 = local_1a1 ^ 1;
    }
    local_1a9 = bVar11 & 1;
    if (((bVar11 & 1) != 0) &&
       ((*(int *)(local_190 + 0x10) != local_1a8 ||
        ((((byte)local_190[0x48] & 1) != 0 &&
         (iVar14 = _strncmp(*(char **)(local_190 + 0x30),local_60,(long)local_1a8), iVar14 != 0)))))
       ) {
      local_1a9 = 0;
    }
    local_1b8 = (char *)0x0;
    *(uint *)(local_190 + 8) = local_b0;
    ImVector<unsigned_short>::resize((int)local_190 + 0x18);
    ImVector<char>::resize((int)local_190 + 0x28);
    local_190[0x48] = (ImGuiContext)0x0;
    p_Var21 = (_func_int_ImGuiInputTextCallbackData_ptr *)0x0;
    uVar15 = ImTextStrFromUtf8(*(ushort **)(local_190 + 0x20),local_64,local_60,(char *)0x0,
                               &local_1b8);
    *(undefined4 *)(local_190 + 0xc) = uVar15;
    *(int *)(local_190 + 0x10) = (int)local_1b8 - (int)local_60;
    if ((local_1a9 & 1) == 0) {
      *(undefined4 *)(local_190 + 0x50) = 0;
      ImStb::stb_textedit_initialize_state
                ((STB_TexteditState *)(local_190 + 0x54),(local_aa ^ 1) & 1);
    }
    else {
      ImGuiInputTextState::CursorClamp();
    }
    if ((local_aa & 1) == 0) {
      if ((local_74 >> 4 & 1) != 0) {
        local_19a = 1;
      }
      if (((local_195 & 1) != 0) &&
         (((local_1a9 & 1) == 0 || ((*(uint *)(local_98 + 0x4b24) >> 2 & 1) == 0)))) {
        local_19a = 1;
      }
      if (((local_196 & 1) != 0) && (((byte)local_a0[0xe5c] & 1) != 0)) {
        local_19a = 1;
      }
    }
    if ((local_74 >> 0xd & 1) != 0) {
      local_190[0x60] = (ImGuiContext)0x1;
    }
  }
  local_1b9 = (byte)local_a0[0x51] & 1;
  if ((*(uint *)(local_98 + 0x406c) != local_b0) && ((local_1a2 & 1) != 0)) {
    bVar10 = false;
    if (local_190 != (ImGuiContext *)0x0) {
      bVar10 = *(uint *)(local_190 + 8) == local_b0;
    }
    if (!bVar10) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1090,"state && state->ID == id");
    }
    SetActiveID(local_b0,local_90);
    SetFocusID(local_b0,local_90);
    FocusWindow(local_90,0);
  }
  if (*(uint *)(local_98 + 0x406c) == local_b0) {
    if ((local_196 & 1) != 0) {
      SetKeyOwner(0x28f,local_b0,0);
    }
    *(uint *)(local_98 + 0x4958) = *(uint *)(local_98 + 0x4958) | 3;
    if (((local_aa & 1) != 0) || ((local_74 >> 7 & 1) != 0)) {
      *(uint *)(local_98 + 0x4958) = *(uint *)(local_98 + 0x4958) | 0xc;
    }
    SetKeyOwner(0x207,local_b0,0);
    SetKeyOwner(0x208,local_b0,0);
    if ((local_aa & 1) != 0) {
      SetKeyOwner(0x205,local_b0,0);
      SetKeyOwner(0x206,local_b0,0);
    }
    if ((local_1b9 & 1) != 0) {
      SetKeyOwner(0x4000,local_b0,0);
    }
    if ((local_74 & 0x440) != 0) {
      SetShortcutRouting(0x200,local_b0,0);
    }
  }
  if ((*(uint *)(local_98 + 0x406c) == local_b0) && (local_190 == (ImGuiContext *)0x0)) {
    ClearActiveID();
  }
  if ((((*(uint *)(local_98 + 0x406c) == local_b0) && (((byte)local_a0[0x3860] & 1) != 0)) &&
      ((local_1a3 & 1) == 0)) && ((local_1a2 & 1) == 0)) {
    local_199 = 1;
  }
  local_1ba = 1;
  if ((*(uint *)(local_98 + 0x406c) != local_b0) &&
     (local_1ba = 0, local_190 != (ImGuiContext *)0x0)) {
    local_1ba = local_198;
  }
  local_1ba = local_1ba & 1;
  bVar11 = 0;
  if ((local_190 != (ImGuiContext *)0x0) &&
     ((uVar18 = ImGuiInputTextState::HasSelection(), (uVar18 & 1) != 0 ||
      (bVar11 = 0, (local_19a & 1) != 0)))) {
    bVar11 = local_1ba;
  }
  local_1bb = (bool)(bVar11 & 1);
  local_1bc = 0;
  local_1bd = 0;
  if ((((local_191 & 1) != 0) && (local_190 != (ImGuiContext *)0x0)) &&
     (((local_1ba & 1) != 0 || ((bVar11 & 1) != 0)))) {
    local_1c8 = (char *)0x0;
    ImVector<unsigned_short>::resize((int)local_190 + 0x18);
    p_Var21 = (_func_int_ImGuiInputTextCallbackData_ptr *)0x0;
    uVar15 = ImTextStrFromUtf8(*(ushort **)(local_190 + 0x20),*(int *)(local_190 + 0x18),local_60,
                               (char *)0x0,&local_1c8);
    *(undefined4 *)(local_190 + 0xc) = uVar15;
    *(int *)(local_190 + 0x10) = (int)local_1c8 - (int)local_60;
    ImGuiInputTextState::CursorClamp();
    bVar11 = ImGuiInputTextState::HasSelection();
    local_1bb = (local_1bb & 1U & bVar11) != 0;
  }
  if (((((local_1ba & 1) != 0) || (local_1bb != false)) ||
      (IVar2 = (ImGuiContext)0x0, *(uint *)(local_98 + 0x406c) == local_b0)) &&
     ((IVar2 = (ImGuiContext)0x0, (local_191 & 1) == 0 &&
      (IVar2 = (ImGuiContext)0x0, local_190 != (ImGuiContext *)0x0)))) {
    IVar2 = local_190[0x48];
  }
  local_1c9 = (byte)IVar2 & 1;
  local_1ca = false;
  if (local_58 != (char *)0x0) {
    if (((byte)IVar2 & 1) == 0) {
      local_5d0 = local_60;
    }
    else {
      local_5d0 = *(char **)(local_190 + 0x30);
    }
    local_1ca = *local_5d0 == '\0';
  }
  if (((local_192 & 1) != 0) && ((bool)local_1ca == false)) {
    local_1d8 = ImFont::FindGlyph(*(ImFont **)(local_98 + 0x3d38),0x2a);
    local_1e0 = local_98 + 0x5d70;
    *(undefined4 *)(local_98 + 0x5d84) = *(undefined4 *)(*(long *)(local_98 + 0x3d38) + 0x14);
    *(undefined4 *)(local_98 + 0x5dd4) = *(undefined4 *)(*(long *)(local_98 + 0x3d38) + 100);
    *(undefined4 *)(local_98 + 0x5dd8) = *(undefined4 *)(*(long *)(local_98 + 0x3d38) + 0x68);
    *(undefined4 *)(local_98 + 0x5ddc) = *(undefined4 *)(*(long *)(local_98 + 0x3d38) + 0x6c);
    *(undefined8 *)(local_98 + 0x5db0) = *(undefined8 *)(*(long *)(local_98 + 0x3d38) + 0x40);
    *(long *)(local_98 + 0x5da8) = local_1d8;
    *(undefined4 *)(local_98 + 0x5d80) = *(undefined4 *)(local_1d8 + 4);
    uVar18 = ImVector<ImFontGlyph>::empty();
    local_5dc = 0;
    if ((uVar18 & 1) != 0) {
      uVar18 = ImVector<float>::empty();
      local_5dc = 0;
      if ((uVar18 & 1) != 0) {
        local_5dc = ImVector<unsigned_short>::empty();
      }
    }
    if ((local_5dc & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x10d4,
                    "password_font->Glyphs.empty() && password_font->IndexAdvanceX.empty() && password_font->IndexLookup.empty()"
                   );
    }
    PushFont((ImFont *)local_1e0);
  }
  local_1e4 = 0;
  if (*(uint *)(local_98 + 0x406c) == local_b0) {
    if (local_190 == (ImGuiContext *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x10dc,"state != __null");
    }
    local_1e4 = *(int *)(local_190 + 0x10);
    *(ImGuiInputTextState *)(local_190 + 0xe86) = (ImGuiInputTextState)0x0;
    *(int *)(local_190 + 0x4c) = local_64;
    *(uint *)(local_190 + 0xe88) = local_74;
    local_98[0x4079] = (ImGuiContext)(((byte)local_a0[0xe48] ^ 1) & 1);
    local_1e8 = ((*(float *)(local_a0 + 0xe40) - local_e0.field0_0x0) - *(float *)(local_a8 + 0x3c))
                + *(float *)(local_190 + 0x50);
    if ((local_aa & 1) == 0) {
      local_5e0 = *(float *)(local_98 + 0x3d40) * 0.5;
    }
    else {
      local_5e0 = *(float *)(local_a0 + 0xe44) - *(float *)(local_108 + 0x114);
    }
    local_1ec = local_5e0;
    if ((local_19a & 1) == 0) {
      if ((((local_181 & 1) == 0) || (*(ushort *)(local_a0 + 0x386a) < 2)) ||
         (((byte)local_a0[0xe5d] & 1) != 0)) {
        if ((((byte)local_a0[0x3860] & 1) == 0) ||
           (((byte)*(ImGuiInputTextState *)(local_190 + 0xe85) & 1) != 0)) {
          if (((((byte)local_a0[0xe48] & 1) != 0) &&
              (((byte)*(ImGuiInputTextState *)(local_190 + 0xe85) & 1) == 0)) &&
             ((*(float *)(local_a0 + 0xe0) != 0.0 || (*(float *)(local_a0 + 0xe4) != 0.0)))) {
            ImStb::stb_textedit_drag
                      ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54),
                       local_1e8,local_5e0);
            ImGuiInputTextState::CursorAnimReset();
            *(ImGuiInputTextState *)(local_190 + 0xe84) = (ImGuiInputTextState)0x1;
          }
        }
        else if ((local_181 & 1) != 0) {
          if (((byte)local_a0[0xe5d] & 1) == 0) {
            ImStb::stb_textedit_click
                      ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54),
                       local_1e8,local_5e0);
          }
          else {
            ImStb::stb_textedit_drag
                      ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54),
                       local_1e8,local_5e0);
          }
          ImGuiInputTextState::CursorAnimReset();
        }
      }
      else {
        ImStb::stb_textedit_click
                  ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54),
                   local_1e8,local_5e0);
        local_1f0 = *(ushort *)(local_a0 + 0x386a) - 2;
        if (local_1f0 % 2 == 0) {
          local_1f1 = true;
          if (*(int *)(local_190 + 0x54) != 0) {
            iVar14 = ImStb::STB_TEXTEDIT_GETCHAR
                               ((ImGuiInputTextState *)local_190,*(int *)(local_190 + 0x54) + -1);
            local_1f1 = iVar14 == 10;
          }
          if ((*(int *)(local_190 + 0x58) != *(int *)(local_190 + 0x5c)) ||
             ((bool)local_1f1 == false)) {
            ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,0x20000c);
          }
          if (*(int *)(local_190 + 0x58) == *(int *)(local_190 + 0x5c)) {
            ImStb::stb_textedit_prep_selection_at_cursor((STB_TexteditState *)(local_190 + 0x54));
          }
          uVar15 = ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC
                             ((ImGuiInputTextState *)local_190,*(int *)(local_190 + 0x54));
          *(undefined4 *)(local_190 + 0x54) = uVar15;
          *(undefined4 *)(local_190 + 0x5c) = *(undefined4 *)(local_190 + 0x54);
          ImStb::stb_textedit_clamp
                    ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54));
        }
        else {
          iVar14 = ImStb::STB_TEXTEDIT_GETCHAR
                             ((ImGuiInputTextState *)local_190,*(int *)(local_190 + 0x54));
          local_1f2 = iVar14 == 10;
          ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,0x200004);
          ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,0x600005);
          ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,0x600001);
          if (((local_1f2 & 1) == 0) && ((local_aa & 1) != 0)) {
            ImSwap<int>((int *)(local_190 + 0x58),(int *)(local_190 + 0x5c));
            *(undefined4 *)(local_190 + 0x54) = *(undefined4 *)(local_190 + 0x5c);
          }
          *(ImGuiInputTextState *)(local_190 + 0xe84) = (ImGuiInputTextState)0x0;
        }
        ImGuiInputTextState::CursorAnimReset();
      }
    }
    else {
      ImGuiInputTextState::SelectAll();
      *(ImGuiInputTextState *)(local_190 + 0xe85) = (ImGuiInputTextState)0x1;
    }
    if ((((byte)*(ImGuiInputTextState *)(local_190 + 0xe85) & 1) != 0) &&
       (((byte)local_a0[0xe48] & 1) == 0)) {
      *(ImGuiInputTextState *)(local_190 + 0xe85) = (ImGuiInputTextState)0x0;
    }
    if ((((local_74 >> 10 & 1) != 0) && (uVar12 = Shortcut(0x200,local_b0,1), (uVar12 & 1) != 0)) &&
       ((local_191 & 1) == 0)) {
      local_1f8 = 9;
      p_Var21 = local_80;
      uVar12 = InputTextFilterCharacter(local_98,&local_1f8,local_74,local_80,local_88,2);
      if ((uVar12 & 1) != 0) {
        ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,local_1f8);
      }
    }
    if (((((byte)local_a0[0xe5c] & 1) == 0) ||
        (IVar2 = (ImGuiContext)0x1, ((byte)local_a0[0xe5e] & 1) != 0)) &&
       (IVar2 = (ImGuiContext)0x0, (local_1b9 & 1) != 0)) {
      IVar2 = local_a0[0xe5f];
    }
    local_1f9 = (byte)IVar2 & 1;
    if (0 < (int)*(uint *)(local_a0 + 0x38d8)) {
      if (((((byte)IVar2 & 1) == 0) && ((local_191 & 1) == 0)) && ((local_195 & 1) == 0)) {
        for (local_200 = 0; local_200 < (int)*(uint *)(local_a0 + 0x38d8); local_200 = local_200 + 1
            ) {
          puVar19 = (ushort *)ImVector<unsigned_short>::operator[]((int)local_a0 + 0x38d8);
          local_204 = (uint)*puVar19;
          if ((local_204 != 9) &&
             (p_Var21 = local_80,
             uVar12 = InputTextFilterCharacter(local_98,&local_204,local_74,local_80,local_88,2),
             (uVar12 & 1) != 0)) {
            ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,local_204);
          }
        }
      }
      ImVector<unsigned_short>::resize((int)local_a0 + 0x38d8);
    }
  }
  uVar20 = SUB81(p_Var21,0);
  local_205 = 0;
  if (((*(uint *)(local_98 + 0x406c) == local_b0) && (((byte)local_98[0x4078] & 1) == 0)) &&
     ((local_199 & 1) == 0)) {
    if (local_190 == (ImGuiContext *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1148,"state != __null");
    }
    local_20c = ImMax<int>((int)((fStack_10c - *(float *)(local_a8 + 0x40)) /
                                *(float *)(local_98 + 0x3d40)),1);
    *(int *)(local_190 + 100) = local_20c;
    local_210 = 0x400000;
    if (((byte)local_a0[0xe5d] & 1) == 0) {
      local_210 = 0;
    }
    if ((local_1b9 & 1) == 0) {
      IVar2 = local_a0[0xe5c];
    }
    else {
      IVar2 = local_a0[0xe5e];
    }
    local_211 = (byte)IVar2 & 1;
    local_212 = 0;
    if ((((local_1b9 & 1) != 0) && (local_212 = 0, ((byte)local_a0[0xe5f] & 1) != 0)) &&
       (local_212 = 0, ((byte)local_a0[0xe5c] & 1) == 0)) {
      local_212 = (byte)local_a0[0xe5e] ^ 1;
    }
    local_212 = local_212 & 1;
    local_218 = 1;
    uVar12 = Shortcut(0xa39,local_b0,1);
    if ((uVar12 & 1) == 0) {
      uVar12 = Shortcut(0x220a,local_b0,1);
      local_620 = 0;
      if ((uVar12 & 1) != 0) goto LAB_000a696c;
    }
    else {
LAB_000a696c:
      local_620 = 0;
      if (((local_191 & 1) == 0) && (local_620 = 0, (local_192 & 1) == 0)) {
        local_624 = 1;
        if ((local_aa & 1) != 0) {
          local_624 = ImGuiInputTextState::HasSelection();
        }
        local_620 = local_624;
      }
    }
    local_219 = local_620 & 1;
    uVar12 = Shortcut(0xa24,local_b0,0);
    if ((uVar12 & 1) == 0) {
      uVar12 = Shortcut(0x1209,local_b0,0);
      local_630 = 0;
      if ((uVar12 & 1) != 0) goto LAB_000a6a24;
    }
    else {
LAB_000a6a24:
      local_630 = 0;
      if ((local_192 & 1) == 0) {
        local_634 = 1;
        if ((local_aa & 1) != 0) {
          local_634 = ImGuiInputTextState::HasSelection();
        }
        local_630 = local_634;
      }
    }
    local_21a = local_630 & 1;
    uVar12 = Shortcut(0xa37,local_b0,1);
    if ((uVar12 & 1) == 0) {
      uVar12 = Shortcut(0x2209,local_b0,1);
      local_21b = 0;
      if ((uVar12 & 1) != 0) goto LAB_000a6ac8;
    }
    else {
LAB_000a6ac8:
      local_21b = local_191 ^ 1;
    }
    local_21b = local_21b & 1;
    uVar12 = Shortcut(0xa3b,local_b0,1);
    local_21c = 0;
    if (((uVar12 & 1) != 0) && (local_21c = 0, (local_191 & 1) == 0)) {
      local_21c = local_193;
    }
    local_21c = local_21c & 1;
    uVar12 = Shortcut(0xa3a,local_b0,1);
    if ((uVar12 & 1) == 0) {
      local_21d = 0;
      if ((local_1b9 & 1) != 0) {
        uVar12 = Shortcut(0x2a3b,local_b0,1);
        local_21d = 0;
        if ((uVar12 & 1) != 0) goto LAB_000a6ba0;
      }
    }
    else {
LAB_000a6ba0:
      local_21d = 0;
      if ((local_191 & 1) == 0) {
        local_21d = local_193;
      }
    }
    local_21d = local_21d & 1;
    local_21e = Shortcut(0xa22,local_b0,0);
    local_21f = false;
    if ((*(uint *)local_a0 >> 1 & 1) != 0) {
      local_21f = (*(uint *)(local_a0 + 4) & 1) != 0;
    }
    uVar12 = IsKeyPressed(0x20d,1);
    local_664 = 1;
    if ((uVar12 & 1) == 0) {
      local_664 = IsKeyPressed(0x273,1);
    }
    local_220 = local_664 & 1;
    local_66c = 0;
    if ((local_21f & 1) != 0) {
      uVar12 = IsKeyPressed(0x27c,0);
      local_674 = 1;
      if ((uVar12 & 1) == 0) {
        local_674 = IsKeyPressed(0x27b,0);
      }
      local_66c = local_674;
    }
    local_221 = local_66c & 1;
    uVar12 = Shortcut(0x20e,local_b0,1);
    local_680 = 1;
    if ((uVar12 & 1) == 0) {
      local_684 = 0;
      if ((local_21f & 1) != 0) {
        local_684 = Shortcut(0x27a,local_b0,1);
      }
      local_680 = local_684;
    }
    local_222 = local_680 & 1;
    uVar12 = IsKeyPressed(0x201,1);
    uVar20 = SUB81(p_Var21,0);
    if ((uVar12 & 1) == 0) {
      uVar12 = IsKeyPressed(0x202,1);
      uVar20 = SUB81(p_Var21,0);
      if ((uVar12 & 1) == 0) {
        uVar12 = IsKeyPressed(0x203,1);
        pIVar7 = local_108;
        uVar20 = SUB81(p_Var21,0);
        if (((uVar12 & 1) == 0) || ((local_aa & 1) == 0)) {
          uVar12 = IsKeyPressed(0x204,1);
          pIVar7 = local_108;
          uVar20 = SUB81(p_Var21,0);
          if (((uVar12 & 1) == 0) || ((local_aa & 1) == 0)) {
            uVar12 = IsKeyPressed(0x205,1);
            uVar20 = SUB81(p_Var21,0);
            if (((uVar12 & 1) == 0) || ((local_aa & 1) == 0)) {
              uVar12 = IsKeyPressed(0x206,1);
              uVar20 = SUB81(p_Var21,0);
              if (((uVar12 & 1) == 0) || ((local_aa & 1) == 0)) {
                uVar12 = IsKeyPressed(0x207,1);
                uVar20 = SUB81(p_Var21,0);
                if ((uVar12 & 1) == 0) {
                  uVar12 = IsKeyPressed(0x208,1);
                  uVar20 = SUB81(p_Var21,0);
                  if ((uVar12 & 1) == 0) {
                    uVar12 = IsKeyPressed(0x20a,1);
                    uVar20 = SUB81(p_Var21,0);
                    if ((((uVar12 & 1) == 0) || ((local_191 & 1) != 0)) || ((local_219 & 1) != 0)) {
                      uVar12 = IsKeyPressed(0x20b,1);
                      uVar20 = SUB81(p_Var21,0);
                      if (((uVar12 & 1) == 0) || ((local_191 & 1) != 0)) {
                        if (((local_220 & 1) == 0) && ((local_221 & 1) == 0)) {
                          if ((local_222 & 1) == 0) {
                            if (((local_21c & 1) == 0) && ((local_21d & 1) == 0)) {
                              if ((local_21e & 1) == 0) {
                                if (((local_219 & 1) == 0) && ((local_21a & 1) == 0)) {
                                  if ((local_21b & 1) != 0) {
                                    local_248 = (char *)GetClipboardText();
                                    uVar20 = SUB81(p_Var21,0);
                                    if (local_248 != (char *)0x0) {
                                      sVar17 = _strlen(local_248);
                                      local_24c = (int)sVar17;
                                      local_258 = (ushort *)MemAlloc((long)(local_24c + 1) << 1);
                                      local_25c = 0;
                                      local_268 = local_248;
                                      while (uVar20 = SUB81(p_Var21,0), *local_268 != '\0') {
                                        iVar14 = ImTextCharFromUtf8(&local_26c,local_268,(char *)0x0
                                                                   );
                                        local_268 = local_268 + iVar14;
                                        p_Var21 = local_80;
                                        uVar12 = InputTextFilterCharacter
                                                           (local_98,&local_26c,local_74,local_80,
                                                            local_88,4);
                                        if ((uVar12 & 1) != 0) {
                                          lVar25 = (long)local_25c;
                                          local_25c = local_25c + 1;
                                          local_258[lVar25] = (ushort)local_26c;
                                        }
                                      }
                                      local_258[local_25c] = 0;
                                      if (0 < local_25c) {
                                        uVar20 = (undefined1)local_25c;
                                        ImStb::stb_textedit_paste
                                                  ((ImGuiInputTextState *)local_190,
                                                   (STB_TexteditState *)(local_190 + 0x54),local_258
                                                   ,local_25c);
                                        *(ImGuiInputTextState *)(local_190 + 0xe84) =
                                             (ImGuiInputTextState)0x1;
                                      }
                                      MemFree(local_258);
                                    }
                                  }
                                }
                                else {
                                  if (*(long *)(local_a0 + 0xa8) != 0) {
                                    uVar18 = ImGuiInputTextState::HasSelection();
                                    if ((uVar18 & 1) == 0) {
                                      local_70c = 0;
                                    }
                                    else {
                                      local_70c = ImMin<int>(*(int *)(local_190 + 0x58),
                                                             *(int *)(local_190 + 0x5c));
                                    }
                                    local_22c = local_70c;
                                    uVar18 = ImGuiInputTextState::HasSelection();
                                    if ((uVar18 & 1) == 0) {
                                      local_710 = *(int *)(local_190 + 0xc);
                                    }
                                    else {
                                      local_710 = ImMax<int>(*(int *)(local_190 + 0x58),
                                                             *(int *)(local_190 + 0x5c));
                                    }
                                    local_230 = local_710;
                                    local_234 = ImTextCountUtf8BytesFromStr
                                                          ((ushort *)
                                                           (*(long *)(local_190 + 0x20) +
                                                           (long)local_22c * 2),
                                                           (ushort *)
                                                           (*(long *)(local_190 + 0x20) +
                                                           (long)local_710 * 2));
                                    local_234 = local_234 + 1;
                                    local_240 = (char *)MemAlloc((long)local_234);
                                    puVar19 = (ushort *)
                                              (*(long *)(local_190 + 0x20) + (long)local_230 * 2);
                                    ImTextStrToUtf8(local_240,local_234,
                                                    (ushort *)
                                                    (*(long *)(local_190 + 0x20) +
                                                    (long)local_22c * 2),puVar19);
                                    uVar20 = SUB81(puVar19,0);
                                    SetClipboardText(local_240);
                                    MemFree(local_240);
                                  }
                                  if ((local_219 & 1) != 0) {
                                    uVar18 = ImGuiInputTextState::HasSelection();
                                    if ((uVar18 & 1) == 0) {
                                      ImGuiInputTextState::SelectAll();
                                    }
                                    *(ImGuiInputTextState *)(local_190 + 0xe84) =
                                         (ImGuiInputTextState)0x1;
                                    ImStb::stb_textedit_cut
                                              ((ImGuiInputTextState *)local_190,
                                               (STB_TexteditState *)(local_190 + 0x54));
                                  }
                                }
                              }
                              else {
                                ImGuiInputTextState::SelectAll();
                                *(ImGuiInputTextState *)(local_190 + 0xe84) =
                                     (ImGuiInputTextState)0x1;
                              }
                            }
                            else {
                              iVar14 = 0x20000a;
                              if ((local_21c & 1) == 0) {
                                iVar14 = 0x20000b;
                              }
                              ImGuiInputTextState::OnKeyPressed
                                        ((ImGuiInputTextState *)local_190,iVar14);
                              ImGuiInputTextState::ClearSelection();
                            }
                          }
                          else if ((local_74 >> 0x14 & 1) == 0) {
                            local_205 = 1;
                            local_199 = 1;
                            local_1bb = false;
                            local_1ba = 0;
                          }
                          else if (*local_60 == '\0') {
                            local_1bb = false;
                            local_1ba = 0;
                            local_199 = 1;
                          }
                          else {
                            local_205 = 1;
                          }
                        }
                        else {
                          local_223 = (local_74 & 0x800) != 0;
                          if (((((local_aa & 1) == 0) || ((local_221 & 1) != 0)) ||
                              (((bool)local_223 && (((byte)local_a0[0xe5c] & 1) == 0)))) ||
                             ((!(bool)local_223 && (((byte)local_a0[0xe5c] & 1) != 0)))) {
                            local_1bd = 1;
                            if ((((byte)local_a0[0x54] & 1) == 0) || ((local_aa & 1) != 0)) {
                              local_199 = 1;
                            }
                            else {
                              ImGuiInputTextState::SelectAll();
                            }
                          }
                          else if ((local_191 & 1) == 0) {
                            local_228 = 10;
                            p_Var21 = local_80;
                            uVar12 = InputTextFilterCharacter
                                               (local_98,&local_228,local_74,local_80,local_88,2);
                            uVar20 = SUB81(p_Var21,0);
                            if ((uVar12 & 1) != 0) {
                              ImGuiInputTextState::OnKeyPressed
                                        ((ImGuiInputTextState *)local_190,local_228);
                            }
                          }
                        }
                      }
                      else {
                        uVar18 = ImGuiInputTextState::HasSelection();
                        if ((uVar18 & 1) == 0) {
                          if ((local_211 & 1) == 0) {
                            if (((((local_1b9 & 1) != 0) && (((byte)local_a0[0xe5f] & 1) != 0)) &&
                                (((byte)local_a0[0xe5e] & 1) == 0)) &&
                               (((byte)local_a0[0xe5c] & 1) == 0)) {
                              ImGuiInputTextState::OnKeyPressed
                                        ((ImGuiInputTextState *)local_190,0x600004);
                            }
                          }
                          else {
                            ImGuiInputTextState::OnKeyPressed
                                      ((ImGuiInputTextState *)local_190,0x60000c);
                          }
                        }
                        ImGuiInputTextState::OnKeyPressed
                                  ((ImGuiInputTextState *)local_190,local_210 | 0x200009);
                      }
                    }
                    else {
                      uVar18 = ImGuiInputTextState::HasSelection();
                      if (((uVar18 & 1) == 0) && ((local_211 & 1) != 0)) {
                        ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,0x60000d)
                        ;
                      }
                      ImGuiInputTextState::OnKeyPressed
                                ((ImGuiInputTextState *)local_190,local_210 | 0x200008);
                    }
                  }
                  else {
                    if (((byte)local_a0[0xe5c] & 1) == 0) {
                      local_6fc = local_210 | 0x200005;
                    }
                    else {
                      local_6fc = local_210 | 0x200007;
                    }
                    ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,local_6fc);
                  }
                }
                else {
                  if (((byte)local_a0[0xe5c] & 1) == 0) {
                    local_6ec = local_210 | 0x200004;
                  }
                  else {
                    local_6ec = local_210 | 0x200006;
                  }
                  ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,local_6ec);
                }
              }
              else {
                ImGuiInputTextState::OnKeyPressed
                          ((ImGuiInputTextState *)local_190,local_210 | 0x20000f);
                local_1a0 = local_1a0 + *(float *)(local_98 + 0x3d40) * (float)local_20c;
              }
            }
            else {
              ImGuiInputTextState::OnKeyPressed
                        ((ImGuiInputTextState *)local_190,local_210 | 0x20000e);
              local_1a0 = local_1a0 - *(float *)(local_98 + 0x3d40) * (float)local_20c;
            }
          }
          else if (((byte)local_a0[0xe5c] & 1) == 0) {
            uVar12 = 0x200007;
            if ((local_212 & 1) == 0) {
              uVar12 = 0x200003;
            }
            ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,uVar12 | local_210);
          }
          else {
            fVar26 = *(float *)(local_108 + 0x90);
            fVar28 = *(float *)(local_98 + 0x3d40);
            fVar27 = (float)GetScrollMaxY();
            fVar26 = ImMin<float>(fVar26 + fVar28,fVar27);
            SetScrollY(pIVar7,fVar26);
          }
        }
        else if (((byte)local_a0[0xe5c] & 1) == 0) {
          uVar12 = 0x200006;
          if ((local_212 & 1) == 0) {
            uVar12 = 0x200002;
          }
          ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,uVar12 | local_210);
        }
        else {
          fVar26 = ImMax<float>(*(float *)(local_108 + 0x90) - *(float *)(local_98 + 0x3d40),0.0);
          SetScrollY(pIVar7,fVar26);
        }
      }
      else {
        if ((local_212 & 1) == 0) {
          local_6ac = 0x20000d;
          if ((local_211 & 1) == 0) {
            local_6ac = 0x200001;
          }
        }
        else {
          local_6ac = 0x200005;
        }
        ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,local_6ac | local_210);
      }
    }
    else {
      if ((local_212 & 1) == 0) {
        local_69c = 0x20000c;
        if ((local_211 & 1) == 0) {
          local_69c = 0x200000;
        }
      }
      else {
        local_69c = 0x200004;
      }
      ImGuiInputTextState::OnKeyPressed((ImGuiInputTextState *)local_190,local_69c | local_210);
    }
    uVar18 = ImGuiInputTextState::HasSelection();
    bVar11 = 0;
    if ((uVar18 & 1) != 0) {
      bVar11 = local_1ba;
    }
    local_1bb = (local_1bb & 1U) != 0 || (bVar11 & 1) != 0;
  }
  local_278 = (char *)0x0;
  local_27c = 0;
  if (*(uint *)(local_98 + 0x406c) == local_b0) {
    if (local_190 == (ImGuiContext *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x11e8,"state != __null");
    }
    if (((local_205 & 1) != 0) && ((local_191 & 1) == 0)) {
      if ((local_74 >> 0x14 & 1) == 0) {
        iVar14 = _strcmp(local_60,*(char **)(local_190 + 0x40));
        if (iVar14 != 0) {
          local_278 = *(char **)(local_190 + 0x40);
          local_27c = *(int *)(local_190 + 0x38) + -1;
          local_1bc = 1;
          ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)local_290);
          if (0 < local_27c) {
            ImTextCountCharsFromUtf8(local_278,local_278 + local_27c);
            ImVector<unsigned_short>::resize((int)local_290);
            ImTextStrFromUtf8(local_288,local_290[0],local_278,local_278 + local_27c,(char **)0x0);
          }
          if (local_27c < 1) {
            local_75c = 0;
          }
          else {
            local_75c = local_290[0] + -1;
          }
          uVar20 = (undefined1)local_75c;
          ImStb::stb_textedit_replace
                    ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54),
                     local_288,local_75c);
          ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)local_290);
        }
      }
      else {
        if (*local_60 == '\0') {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x11ee,"buf[0] != 0");
        }
        local_278 = "";
        uVar20 = 0;
        local_27c = 0;
        local_1bc = 1;
        ImStb::stb_textedit_replace
                  ((ImGuiInputTextState *)local_190,(STB_TexteditState *)(local_190 + 0x54),
                   &uStack_27e,0);
      }
    }
    if ((local_191 & 1) == 0) {
      *(ImGuiInputTextState *)(local_190 + 0x48) = (ImGuiInputTextState)0x1;
      ImVector<char>::resize((int)local_190 + 0x28);
      uVar20 = 0;
      ImTextStrToUtf8(*(char **)(local_190 + 0x30),*(int *)(local_190 + 0x28),
                      *(ushort **)(local_190 + 0x20),(ushort *)0x0);
    }
    local_29d = true;
    if ((local_205 & 1) != 0) {
      local_29d = (local_1bd & 1) != 0 && (local_74 & 0x20) != 0;
    }
    if ((bool)local_29d != false) {
      if ((local_74 & 0x801c0) != 0) {
        if (local_80 == (_func_int_ImGuiInputTextCallbackData_ptr *)0x0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x121f,"callback != __null");
        }
        local_2a4 = 0;
        local_2a8 = 0;
        if (((local_74 >> 6 & 1) == 0) || (uVar12 = Shortcut(0x200,local_b0,0), (uVar12 & 1) == 0))
        {
          if (((local_74 >> 7 & 1) == 0) || (uVar12 = IsKeyPressed(0x203,1), (uVar12 & 1) == 0)) {
            if (((local_74 >> 7 & 1) == 0) || (uVar12 = IsKeyPressed(0x204,1), (uVar12 & 1) == 0)) {
              if (((local_74 >> 0x13 & 1) == 0) ||
                 (((byte)*(ImGuiInputTextState *)(local_190 + 0xe86) & 1) == 0)) {
                if ((local_74 >> 8 & 1) != 0) {
                  local_2a4 = 0x100;
                }
              }
              else {
                local_2a4 = 0x80000;
              }
            }
            else {
              local_2a4 = 0x80;
              local_2a8 = 0x204;
            }
          }
          else {
            local_2a4 = 0x80;
            local_2a8 = 0x203;
          }
        }
        else {
          local_2a4 = 0x40;
          local_2a8 = 0x200;
        }
        if (local_2a4 != 0) {
          ImGuiInputTextCallbackData::ImGuiInputTextCallbackData
                    ((ImGuiInputTextCallbackData *)&local_2e8);
          local_2e8 = local_98;
          local_2e0 = local_2a4;
          local_2dc = local_74;
          local_2d8 = local_88;
          if ((local_191 & 1) == 0) {
            local_778 = *(char **)(local_190 + 0x30);
          }
          else {
            local_778 = local_60;
          }
          local_2f0 = local_778;
          local_2cc = local_2a8;
          local_2c8 = local_778;
          local_2c0 = *(int *)(local_190 + 0x10);
          local_2bc = *(int *)(local_190 + 0x4c);
          local_2b8 = 0;
          local_2f8 = *(ushort **)(local_190 + 0x20);
          local_2fc = ImTextCountUtf8BytesFromStr(local_2f8,local_2f8 + *(int *)(local_190 + 0x54));
          local_2b4 = local_2fc;
          local_300 = ImTextCountUtf8BytesFromStr(local_2f8,local_2f8 + *(int *)(local_190 + 0x58));
          local_2b0 = local_300;
          local_304 = ImTextCountUtf8BytesFromStr(local_2f8,local_2f8 + *(int *)(local_190 + 0x5c));
          local_2ac = local_304;
          (*local_80)((ImGuiInputTextCallbackData *)&local_2e8);
          if ((local_191 & 1) == 0) {
            local_790 = *(char **)(local_190 + 0x30);
          }
          else {
            local_790 = local_60;
          }
          local_2f0 = local_790;
          if (local_2c8 != local_790) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1256,
                          "callback_data.Buf == callback_buf");
          }
          if (local_2bc != *(int *)(local_190 + 0x4c)) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1257,
                          "callback_data.BufSize == state->BufCapacityA");
          }
          if (local_2dc != local_74) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1258,"callback_data.Flags == flags");
          }
          local_305 = local_2b8 & 1;
          if ((local_2b4 != local_2fc) || (local_305 != 0)) {
            uVar15 = ImTextCountCharsFromUtf8(local_2c8,local_2c8 + local_2b4);
            *(undefined4 *)(local_190 + 0x54) = uVar15;
            *(ImGuiInputTextState *)(local_190 + 0xe84) = (ImGuiInputTextState)0x1;
          }
          if ((local_2b0 != local_300) || ((local_305 & 1) != 0)) {
            if (local_2b0 == local_2b4) {
              local_798 = *(undefined4 *)(local_190 + 0x54);
            }
            else {
              local_798 = ImTextCountCharsFromUtf8(local_2c8,local_2c8 + local_2b0);
            }
            *(undefined4 *)(local_190 + 0x58) = local_798;
          }
          if ((local_2ac != local_304) || ((local_305 & 1) != 0)) {
            if (local_2ac == local_2b0) {
              local_7a0 = *(undefined4 *)(local_190 + 0x58);
            }
            else {
              local_7a0 = ImTextCountCharsFromUtf8(local_2c8,local_2c8 + local_2ac);
            }
            *(undefined4 *)(local_190 + 0x5c) = local_7a0;
          }
          iVar14 = local_2c0;
          if ((local_305 & 1) != 0) {
            if ((local_191 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x125f,"!is_readonly");
            }
            sVar17 = _strlen(local_2c8);
            if (iVar14 != (int)sVar17) {
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1260,
                            "callback_data.BufTextLen == (int)strlen(callback_data.Buf)");
            }
            InputTextReconcileUndoStateAfterUserCallback
                      ((ImGuiInputTextState *)local_190,local_2c8,local_2c0);
            if ((local_1e4 < local_2c0) && ((local_194 & 1) != 0)) {
              ImVector<unsigned_short>::resize((int)local_190 + 0x18);
            }
            uVar20 = 0;
            uVar15 = ImTextStrFromUtf8(*(ushort **)(local_190 + 0x20),*(int *)(local_190 + 0x18),
                                       local_2c8,(char *)0x0,(char **)0x0);
            *(undefined4 *)(local_190 + 0xc) = uVar15;
            *(int *)(local_190 + 0x10) = local_2c0;
            ImGuiInputTextState::CursorAnimReset();
          }
        }
      }
      if (((local_191 & 1) == 0) &&
         (iVar14 = _strcmp(*(char **)(local_190 + 0x30),local_60), iVar14 != 0)) {
        local_278 = *(char **)(local_190 + 0x30);
        local_27c = *(int *)(local_190 + 0x10);
        local_1bc = 1;
      }
    }
  }
  if (*(uint *)(local_98 + 0x5d58) == local_b0) {
    if ((((*(uint *)(local_98 + 0x406c) != local_b0) &&
         (uVar12 = IsItemDeactivatedAfterEdit(), (uVar12 & 1) != 0)) && ((local_191 & 1) == 0)) &&
       (iVar14 = _strcmp(*(char **)(local_98 + 0x5d68),local_60), iVar14 != 0)) {
      local_278 = *(char **)(local_98 + 0x5d68);
      local_27c = *(int *)(local_98 + 0x5d60) + -1;
      local_1bc = 1;
    }
    *(undefined4 *)(local_98 + 0x5d58) = 0;
  }
  if (local_278 != (char *)0x0) {
    if (local_27c < 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1288,"apply_new_text_length >= 0");
    }
    if ((local_194 & 1) != 0) {
      ImGuiInputTextCallbackData::ImGuiInputTextCallbackData
                ((ImGuiInputTextCallbackData *)&local_348);
      local_348 = local_98;
      local_340 = 0x40000;
      local_33c = local_74;
      local_328 = local_60;
      local_320 = local_27c;
      local_31c = ImMax<int>(local_64,local_27c + 1);
      local_338 = local_88;
      (*local_80)((ImGuiInputTextCallbackData *)&local_348);
      local_60 = local_328;
      local_64 = local_31c;
      local_27c = ImMin<int>(local_320,local_31c + -1);
      if (local_64 < local_27c) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x1297,"apply_new_text_length <= buf_size");
      }
    }
    pcVar9 = local_60;
    pcVar6 = local_278;
    iVar14 = ImMin<int>(local_27c + 1,local_64);
    ImStrncpy(pcVar9,pcVar6,(long)iVar14);
  }
  if ((*(uint *)(local_98 + 0x406c) == local_b0) && ((local_199 & 1) != 0)) {
    ClearActiveID();
  }
  else if (*(uint *)(local_98 + 0x406c) == local_b0) {
    *(undefined4 *)(local_98 + 0x61e0) = 1;
  }
  if ((local_aa & 1) == 0) {
    RenderNavHighlight((ImRect *)&local_e0,local_b0,1);
    local_350.field1_0x4 = local_e0.field1_0x4;
    local_350.field0_0x0 = local_e0.field0_0x0;
    local_358.field1_0x4 = fStack_d4;
    local_358.field0_0x0 = local_d8;
    uVar12 = GetColorU32(7,1.0);
    RenderFrame(local_350,local_358,uVar12,true,*(float *)(local_a8 + 0x44));
  }
  fVar26 = local_e0.field1_0x4;
  ImVec4::ImVec4(&IStack_368,local_e0.field0_0x0,local_e0.field1_0x4,local_e0.field0_0x0 + local_110
                 ,local_e0.field1_0x4 + fStack_10c);
  if ((local_aa & 1) == 0) {
    local_370.field0_0x0 = (float)operator+(&local_e0,(ImVec2 *)(local_a8 + 0x3c));
    local_370.field1_0x4 = fVar26;
  }
  else {
    local_370.field1_0x4 = (float)((ulong)*(undefined8 *)(local_108 + 0x110) >> 0x20);
    local_370.field0_0x0 = (float)*(undefined8 *)(local_108 + 0x110);
  }
  uVar15 = 0;
  ImVec2::ImVec2(&local_378,0.0,0.0);
  pcVar6 = local_58;
  local_37c = 0x200000;
  if ((local_1c9 & 1) == 0) {
    local_7e0 = local_60;
  }
  else {
    local_7e0 = *(char **)(local_190 + 0x30);
  }
  local_388 = local_7e0;
  local_390 = (char *)0x0;
  if ((local_1ca & 1) != 0) {
    local_388 = local_58;
    sVar17 = _strlen(local_58);
    local_390 = pcVar6 + sVar17;
  }
  fVar26 = local_110;
  pcVar6 = local_388;
  if (((local_1ba & 1) == 0) && ((local_1bb & 1U) == 0)) {
    if ((local_aa & 1) == 0) {
      if (((local_1ca & 1) == 0) && (*(uint *)(local_98 + 0x406c) == local_b0)) {
        local_390 = local_388 + *(int *)(local_190 + 0x10);
      }
      else if ((local_1ca & 1) == 0) {
        sVar17 = _strlen(local_388);
        local_390 = pcVar6 + sVar17;
      }
    }
    else {
      iVar14 = InputTextCalcTextLenAndLineCount(local_388,&local_390);
      ImVec2::ImVec2(&local_4d8,fVar26,(float)iVar14 * *(float *)(local_98 + 0x3d40));
      local_378.field1_0x4 = local_4d8.field1_0x4;
      local_378.field0_0x0 = local_4d8.field0_0x0;
    }
    if (((local_aa & 1) != 0) || ((long)local_390 - (long)local_388 < 0x200000)) {
      local_4dc = GetColorU32((uint)((local_1ca & 1) != 0),1.0);
      if ((local_aa & 1) == 0) {
        local_920 = &IStack_368;
      }
      else {
        local_920 = (ImVec4 *)0x0;
      }
      uVar20 = (undefined1)local_4dc;
      ImDrawList::AddText(*(ImDrawList **)(local_108 + 0x2a8),*(ImFont **)(local_98 + 0x3d38),
                          *(float *)(local_98 + 0x3d40),&local_370,local_4dc,local_388,local_390,0.0
                          ,local_920);
    }
  }
  else {
    if (local_190 == (ImGuiContext *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InputTextEx","imgui_widgets.cpp",0x12c1,"state != __null");
    }
    if ((local_1ca & 1) == 0) {
      local_390 = local_388 + *(int *)(local_190 + 0x10);
    }
    local_398 = *(ushort **)(local_190 + 0x20);
    ImVec2::ImVec2(&local_3a0);
    ImVec2::ImVec2(&local_3a8);
    puVar19 = local_398;
    local_38 = (ushort *)0x0;
    local_30 = (ushort *)0x0;
    iStack_3c = -1000;
    local_40 = -1000;
    bVar10 = (local_1ba & 1) != 0;
    if (bVar10) {
      local_38 = local_398 + *(int *)(local_190 + 0x54);
      local_40 = -1;
    }
    local_3ac = (uint)bVar10;
    if ((local_1bb & 1U) != 0) {
      iVar14 = ImMin<int>(*(int *)(local_190 + 0x58),*(int *)(local_190 + 0x5c));
      local_30 = puVar19 + iVar14;
      iStack_3c = -1;
      local_3ac = local_3ac + 1;
    }
    pIVar8 = local_98;
    local_3ac = local_3ac + ((local_aa & 1) != 0);
    local_3b0 = 0;
    local_3b8 = local_398;
    while ((*local_3b8 != 0 &&
           ((*local_3b8 != 10 ||
            ((((local_3b0 = local_3b0 + 1, local_40 != -1 || (local_3b8 < local_38)) ||
              (local_3ac = local_3ac + -1, local_40 = local_3b0, 0 < (int)local_3ac)) &&
             (((iStack_3c != -1 || (local_3b8 < local_30)) ||
              (local_3ac = local_3ac + -1, iStack_3c = local_3b0, 0 < (int)local_3ac))))))))) {
      local_3b8 = local_3b8 + 1;
    }
    local_3b0 = local_3b0 + 1;
    if (local_40 == -1) {
      local_40 = local_3b0;
    }
    if (iStack_3c == -1) {
      iStack_3c = local_3b0;
    }
    puVar19 = (ushort *)ImStrbolW(local_38,local_398);
    ppuVar22 = (ushort **)0x0;
    local_3c0 = (float)InputTextCalcTextSizeW
                                 (pIVar8,puVar19,local_38,(ushort **)0x0,(ImVec2 *)0x0,false);
    pIVar8 = local_98;
    fVar26 = *(float *)(local_98 + 0x3d40);
    local_3a0.field1_0x4 = (float)local_40 * fVar26;
    local_3bc = uVar15;
    local_3a0.field0_0x0 = local_3c0;
    if (-1 < iStack_3c) {
      puVar19 = (ushort *)ImStrbolW(local_30,local_398);
      ppuVar22 = (ushort **)0x0;
      local_3c8 = (float)InputTextCalcTextSizeW
                                   (pIVar8,puVar19,local_30,(ushort **)0x0,(ImVec2 *)0x0,false);
      local_3a8.field1_0x4 = (float)iStack_3c * *(float *)(local_98 + 0x3d40);
      local_3c4 = fVar26;
      local_3a8.field0_0x0 = local_3c8;
    }
    if ((local_aa & 1) != 0) {
      ImVec2::ImVec2(&local_3d0,local_110,(float)local_3b0 * *(float *)(local_98 + 0x3d40));
      local_378.field1_0x4 = local_3d0.field1_0x4;
      local_378.field0_0x0 = local_3d0.field0_0x0;
    }
    if (((local_1ba & 1) != 0) && (((byte)*(ImGuiInputTextState *)(local_190 + 0xe84) & 1) != 0)) {
      if ((local_74 >> 0xc & 1) == 0) {
        local_3d4 = local_110 * 0.25;
        local_3d8 = local_110 - *(float *)(local_a8 + 0x3c);
        if (*(float *)(local_190 + 0x50) <= local_3a0.field0_0x0) {
          if (*(float *)(local_190 + 0x50) <= local_3a0.field0_0x0 - local_3d8) {
            *(float *)(local_190 + 0x50) =
                 (float)(int)((local_3a0.field0_0x0 - local_3d8) + local_3d4);
          }
        }
        else {
          fVar26 = ImMax<float>(0.0,local_3a0.field0_0x0 - local_3d4);
          *(float *)(local_190 + 0x50) = (float)(int)fVar26;
        }
      }
      else {
        *(undefined4 *)(local_190 + 0x50) = 0;
      }
      if ((local_aa & 1) != 0) {
        if (local_1a0 <= local_3a0.field1_0x4 - *(float *)(local_98 + 0x3d40)) {
          if (local_1a0 <= local_3a0.field1_0x4 - (fStack_10c - *(float *)(local_a8 + 0x40) * 2.0))
          {
            local_1a0 = (local_3a0.field1_0x4 - fStack_10c) + *(float *)(local_a8 + 0x40) * 2.0;
          }
        }
        else {
          local_1a0 = ImMax<float>(0.0,local_3a0.field1_0x4 - *(float *)(local_98 + 0x3d40));
        }
        local_3dc = ImMax<float>((local_378.field1_0x4 + *(float *)(local_a8 + 0x40) * 2.0) -
                                 fStack_10c,0.0);
        local_1a0 = ImClamp<float>(local_1a0,0.0,local_3dc);
        local_370.field1_0x4 = local_370.field1_0x4 + (*(float *)(local_108 + 0x90) - local_1a0);
        *(float *)(local_108 + 0x90) = local_1a0;
      }
      *(ImGuiInputTextState *)(local_190 + 0xe84) = (ImGuiInputTextState)0x0;
    }
    fVar26 = 0.0;
    ImVec2::ImVec2(&local_3e4,*(float *)(local_190 + 0x50),0.0);
    puVar19 = local_398;
    uVar20 = SUB81(ppuVar22,0);
    if ((local_1bb & 1U) != 0) {
      iVar14 = ImMin<int>(*(int *)(local_190 + 0x58),*(int *)(local_190 + 0x5c));
      puVar5 = local_398;
      local_3f0 = puVar19 + iVar14;
      iVar14 = ImMax<int>(*(int *)(local_190 + 0x58),*(int *)(local_190 + 0x5c));
      local_3f8 = puVar5 + iVar14;
      fVar26 = 1.0;
      if ((local_1ba & 1) == 0) {
        fVar26 = 0.6;
      }
      local_3fc = GetColorU32(0x2f,fVar26);
      local_404 = 0.0;
      local_400 = 0.0;
      if ((local_aa & 1) == 0) {
        local_400 = -1.0;
      }
      fVar26 = 2.0;
      if ((local_aa & 1) == 0) {
        local_404 = 2.0;
      }
      fVar27 = (float)operator+(&local_370,&local_3a8);
      local_414.field0_0x0 = fVar27;
      local_414.field1_0x4 = fVar26;
      fVar26 = (float)operator-(&local_414,&local_3e4);
      local_420 = local_3f0;
      local_40c.field0_0x0 = fVar26;
      for (local_40c.field1_0x4 = fVar27;
          (uVar20 = SUB81(ppuVar22,0), local_420 < local_3f8 &&
          (fVar26 = IStack_368.field3_0xc + *(float *)(local_98 + 0x3d40),
          local_40c.field1_0x4 <= fVar26)); local_40c.field1_0x4 = local_40c.field1_0x4 + fVar26) {
        if (IStack_368.field1_0x4 <= local_40c.field1_0x4) {
          ppuVar22 = &local_420;
          local_428 = (float)InputTextCalcTextSizeW
                                       (local_98,local_420,local_3f8,ppuVar22,(ImVec2 *)0x0,true);
          if (local_428 <= 0.0) {
            fVar26 = (float)ImFont::GetCharAdvance((ushort)*(undefined8 *)(local_98 + 0x3d38));
            local_428 = (float)(int)(fVar26 * 0.5);
          }
          fVar27 = local_400 - *(float *)(local_98 + 0x3d40);
          ImVec2::ImVec2(&IStack_448,0.0,fVar27);
          local_440.field0_0x0 = (float)operator+(&local_40c,&IStack_448);
          fVar26 = local_404;
          local_440.field1_0x4 = fVar27;
          ImVec2::ImVec2(&IStack_458,local_428,local_404);
          local_450.field0_0x0 = (float)operator+(&local_40c,&IStack_458);
          local_450.field1_0x4 = fVar26;
          ImRect::ImRect((ImRect *)&IStack_438,&local_440,&local_450);
          ImRect::ImRect(aIStack_468,&IStack_368);
          ImRect::ClipWith((ImRect *)&IStack_438);
          ImRect::ImRect(aIStack_478,&IStack_368);
          uVar18 = ImRect::Overlaps((ImRect *)&IStack_438);
          if ((uVar18 & 1) != 0) {
            ppuVar22 = (ushort **)(ulong)local_3fc;
            ImDrawList::AddRectFilled
                      (*(ImDrawList **)(local_108 + 0x2a8),&IStack_438,&IStack_430,local_3fc,0.0,0);
          }
        }
        else {
          do {
            if (local_3f8 <= local_420) break;
            puVar19 = local_420 + 1;
            uVar3 = *local_420;
            local_420 = puVar19;
          } while (uVar3 != 10);
        }
        local_40c.field0_0x0 = local_370.field0_0x0 - local_3e4.field0_0x0;
        fVar26 = *(float *)(local_98 + 0x3d40);
      }
    }
    if (((local_aa & 1) != 0) || ((long)local_390 - (long)local_388 < 0x200000)) {
      local_47c = GetColorU32((uint)((local_1ca & 1) != 0),1.0);
      pIVar23 = *(ImDrawList **)(local_108 + 0x2a8);
      pIVar24 = *(ImFont **)(local_98 + 0x3d38);
      fVar27 = *(float *)(local_98 + 0x3d40);
      local_484.field0_0x0 = (float)operator-(&local_370,&local_3e4);
      if ((local_aa & 1) == 0) {
        local_8a8 = &IStack_368;
      }
      else {
        local_8a8 = (ImVec4 *)0x0;
      }
      uVar20 = (undefined1)local_47c;
      local_484.field1_0x4 = fVar26;
      ImDrawList::AddText(pIVar23,pIVar24,fVar27,&local_484,local_47c,local_388,local_390,0.0,
                          local_8a8);
    }
    if ((local_1ba & 1) != 0) {
      local_4a0.field1_0x4 = *(float *)(local_a0 + 0x10);
      *(float *)(local_190 + 0xe80) = *(float *)(local_190 + 0xe80) + local_4a0.field1_0x4;
      local_485 = true;
      if ((((byte)local_98[0x5b] & 1) != 0) &&
         (local_485 = true, 0.0 < *(float *)(local_190 + 0xe80))) {
        fVar26 = (float)_fmodf(*(undefined4 *)(local_190 + 0xe80),0x3f99999a);
        local_4a0.field1_0x4 = 0.8;
        local_485 = fVar26 <= 0.8;
      }
      fVar26 = (float)operator+(&local_370,&local_3a0);
      local_4a0.field0_0x0 = fVar26;
      fVar27 = (float)operator-(&local_4a0,&local_3e4);
      local_498.field0_0x0 = fVar27;
      local_498.field1_0x4 = fVar26;
      local_490 = (float)ImTrunc(&local_498);
      fVar26 = (fVar27 - *(float *)(local_98 + 0x3d40)) + 0.5;
      local_48c = fVar27;
      ImRect::ImRect((ImRect *)aIStack_4b0,local_490,fVar26,local_490 + 1.0,fVar27 - 1.5);
      local_8c8 = 0;
      if ((local_485 & 1) != 0) {
        ImRect::ImRect(aIStack_4c0,&IStack_368);
        local_8c8 = ImRect::Overlaps((ImRect *)aIStack_4b0);
      }
      if ((local_8c8 & 1) != 0) {
        pIVar23 = *(ImDrawList **)(local_108 + 0x2a8);
        local_4c8.field0_0x0 = (float)ImRect::GetBL();
        local_4c8.field1_0x4 = fVar26;
        uVar12 = GetColorU32(0,1.0);
        uVar20 = (undefined1)uVar12;
        ImDrawList::AddLine(pIVar23,aIStack_4b0,&local_4c8,uVar12,1.0);
      }
      if ((local_191 & 1) == 0) {
        local_98[0x5f08] = (ImGuiContext)0x1;
        ImVec2::ImVec2(&local_4d0,local_490 - 1.0,local_48c - *(float *)(local_98 + 0x3d40));
        *(ImVec2 *)(local_98 + 0x5f0c) = local_4d0;
        *(undefined4 *)(local_98 + 0x5f14) = *(undefined4 *)(local_98 + 0x3d40);
      }
    }
  }
  if (((local_192 & 1) != 0) && ((local_1ca & 1) == 0)) {
    PopFont();
  }
  if ((local_aa & 1) != 0) {
    ImVec2::ImVec2(&IStack_4e4,local_378.field0_0x0,
                   local_378.field1_0x4 + *(float *)(local_a8 + 0x40));
    Dummy(&IStack_4e4);
    *(uint *)(local_98 + 0x497c) = *(uint *)(local_98 + 0x497c) | 0x401;
    EndChild();
    local_154 = local_154 | *(uint *)(local_98 + 0x49a0) & 0x80;
    EndGroup();
    if (*(int *)(local_98 + 0x4998) == 0) {
      *(uint *)(local_98 + 0x4998) = local_b0;
      *(undefined4 *)(local_98 + 0x499c) = local_158;
      *(uint *)(local_98 + 0x49a0) = local_154;
    }
  }
  if ((((byte)local_98[0x5fc8] & 1) != 0) && (((local_192 & 1) == 0 || ((local_1ca & 1) != 0)))) {
    LogSetNextTextDecoration("{","}");
    LogRenderedText(&local_370,local_388,local_390);
  }
  if (0.0 < local_b8) {
    ImVec2::ImVec2(&local_4ec,local_d8 + *(float *)(local_a8 + 0x54),
                   local_e0.field1_0x4 + *(float *)(local_a8 + 0x40));
    RenderText(local_50,local_4ec,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar20);
  }
  if (((local_1bc & 1) != 0) && ((local_74 >> 0x1b & 1) == 0)) {
    MarkItemEdited(local_b0);
  }
  if ((local_74 >> 5 & 1) == 0) {
    local_41 = local_1bc & 1;
  }
  else {
    local_41 = local_1bd & 1;
  }
LAB_000a99c0:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return local_41;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ImSwap<void_const*> @ 000a9a20 =====

/* void ImSwap<void const*>(void const*&, void const*&) */

void ImSwap<void_const*>(void **param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = pvVar1;
  return;
}


// ===== ImGui::InputScalar @ 000a9a5c =====

/* ImGui::InputScalar(char const*, int, void*, void const*, void const*, char const*, int) */

byte ImGui::InputScalar(char *param_1,int param_2,void *param_3,void *param_4,void *param_5,
                       char *param_6,int param_7)

{
  long lVar1;
  ulong uVar2;
  ImGui *pIVar3;
  uint uVar4;
  char *pcVar5;
  void *pvVar6;
  float fVar7;
  void *local_140;
  void *local_118;
  ImVec2 IStack_e4;
  ImVec2 IStack_dc;
  int local_d4;
  undefined8 local_d0;
  float local_c8;
  byte local_c1;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  uint local_a4;
  char *local_a0;
  void *local_98;
  void *local_90;
  void *local_88;
  int local_7c;
  ImGui *local_78;
  byte local_69;
  char acStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a4 = param_7;
  local_a0 = param_6;
  local_98 = param_5;
  local_90 = param_4;
  local_88 = param_3;
  local_7c = param_2;
  local_78 = (ImGui *)param_1;
  local_b0 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_b0 + 0xc3) & 1) == 0) {
    local_b8 = _GImGui;
    local_c0 = &DAT_000038f0 + _GImGui;
    if (local_a0 == (char *)0x0) {
      lVar1 = DataTypeGetInfo(local_7c);
      local_a0 = *(char **)(lVar1 + 0x10);
    }
    DataTypeFormatString(acStack_68,0x40,local_7c,local_88,local_a0);
    local_a4 = local_a4 | 0x8000010;
    local_c1 = 0;
    if (local_90 == (void *)0x0) {
      uVar2 = InputText((char *)local_78,acStack_68,0x40,local_a4,
                        (_func_int_ImGuiInputTextCallbackData_ptr *)0x0,(void *)0x0);
      if ((uVar2 & 1) != 0) {
        local_c1 = DataTypeApplyFromText(acStack_68,local_7c,local_88,local_a0);
      }
    }
    else {
      local_c8 = (float)GetFrameHeight();
      BeginGroup();
      PushID((char *)local_78);
      fVar7 = (float)CalcItemWidth();
      fVar7 = ImMax<float>(1.0,fVar7 - (local_c8 + *(float *)(local_c0 + 0x54)) * 2.0);
      SetNextItemWidth(fVar7);
      uVar4 = local_a4;
      uVar2 = InputText("",acStack_68,0x40,local_a4,(_func_int_ImGuiInputTextCallbackData_ptr *)0x0,
                        (void *)0x0);
      if ((uVar2 & 1) != 0) {
        pcVar5 = local_a0;
        local_c1 = DataTypeApplyFromText(acStack_68,local_7c,local_88,local_a0);
        uVar4 = (uint)pcVar5;
      }
      local_d0 = *(undefined8 *)(local_c0 + 0x3c);
      *(undefined4 *)(local_c0 + 0x3c) = *(undefined4 *)(local_c0 + 0x40);
      local_d4 = 0x2400;
      if ((local_a4 >> 0xe & 1) != 0) {
        BeginDisabled(true);
      }
      SameLine(0.0,*(float *)(local_c0 + 0x54));
      ImVec2::ImVec2(&IStack_dc,local_c8,local_c8);
      uVar2 = ButtonEx("-",&IStack_dc,local_d4);
      if ((uVar2 & 1) != 0) {
        if (((*(byte *)(local_b8 + 0xe64) & 1) == 0) || (local_98 == (void *)0x0)) {
          local_118 = local_90;
        }
        else {
          local_118 = local_98;
        }
        pvVar6 = local_88;
        DataTypeApplyOp(local_7c,0x2d,local_88,local_88,local_118);
        uVar4 = (uint)pvVar6;
        local_c1 = 1;
      }
      SameLine(0.0,*(float *)(local_c0 + 0x54));
      ImVec2::ImVec2(&IStack_e4,local_c8,local_c8);
      uVar2 = ButtonEx("+",&IStack_e4,local_d4);
      if ((uVar2 & 1) != 0) {
        if (((*(byte *)(local_b8 + 0xe64) & 1) == 0) || (local_98 == (void *)0x0)) {
          local_140 = local_90;
        }
        else {
          local_140 = local_98;
        }
        pvVar6 = local_88;
        DataTypeApplyOp(local_7c,0x2b,local_88,local_88,local_140);
        uVar4 = (uint)pvVar6;
        local_c1 = 1;
      }
      if ((local_a4 >> 0xe & 1) != 0) {
        EndDisabled();
      }
      pIVar3 = (ImGui *)FindRenderedTextEnd((char *)local_78,(char *)0x0);
      if (local_78 != pIVar3) {
        SameLine(0.0,*(float *)(local_c0 + 0x54));
        TextEx(local_78,(char *)pIVar3,(char *)0x0,uVar4);
      }
      *(undefined8 *)(local_c0 + 0x3c) = local_d0;
      PopID();
      EndGroup();
    }
    if ((local_c1 & 1) != 0) {
      MarkItemEdited(*(uint *)(local_b8 + 0x4998));
    }
    local_69 = local_c1 & 1;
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


// ===== ImGui::InputText @ 000a9e90 =====

/* ImGui::InputText(char const*, char*, unsigned long, int, int (*)(ImGuiInputTextCallbackData*),
   void*) */

void ImGui::InputText(char *param_1,char *param_2,ulong param_3,int param_4,
                     _func_int_ImGuiInputTextCallbackData_ptr *param_5,void *param_6)

{
  ImVec2 IStack_48;
  void *local_40;
  _func_int_ImGuiInputTextCallbackData_ptr *local_38;
  int local_2c;
  ulong local_28;
  char *local_20;
  char *local_18;
  
  local_40 = param_6;
  local_38 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (((uint)param_4 >> 0x1a & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputText","imgui_widgets.cpp",0xe1e,"!(flags & ImGuiInputTextFlags_Multiline)");
  }
  ImVec2::ImVec2(&IStack_48,0.0,0.0);
  InputTextEx(param_1,(char *)0x0,param_2,(int)param_3,&IStack_48,local_2c,local_38,local_40);
  return;
}


// ===== ImGui::InputScalarN @ 000a9f40 =====

/* ImGui::InputScalarN(char const*, int, void*, int, void const*, void const*, char const*, int) */

bool ImGui::InputScalarN(char *param_1,int param_2,void *param_3,int param_4,void *param_5,
                        void *param_6,char *param_7,int param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  void *pvVar5;
  float fVar6;
  int local_7c;
  void *local_30;
  bool local_11;
  
  pvVar5 = (void *)(ulong)(uint)param_4;
  lVar3 = ImGui::GetCurrentWindow();
  lVar1 = _GImGui;
  if ((*(byte *)(lVar3 + 0xc3) & 1) == 0) {
    local_11 = false;
    BeginGroup();
    PushID(param_1);
    fVar6 = (float)CalcItemWidth();
    PushMultiItemsWidths(param_4,fVar6);
    lVar3 = *(long *)(&GDataTypeInfo + (long)param_2 * 0x20);
    local_30 = param_3;
    for (local_7c = 0; iVar2 = (int)pvVar5, local_7c < param_4; local_7c = local_7c + 1) {
      PushID(local_7c);
      if (0 < local_7c) {
        SameLine(0.0,*(float *)(&DAT_00003944 + lVar1));
      }
      pvVar5 = param_5;
      iVar2 = InputScalar("",param_2,local_30,param_5,param_6,param_7,param_8);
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


// ===== ImGui::InputFloat @ 000aa10c =====

/* ImGui::InputFloat(char const*, float*, float, float, char const*, int) */

void ImGui::InputFloat(char *param_1,float *param_2,float param_3,float param_4,char *param_5,
                      int param_6)

{
  float *local_60;
  float *local_50;
  float local_28;
  float local_24;
  float *local_20;
  char *local_18;
  
  if (param_3 <= 0.0) {
    local_50 = (float *)0x0;
  }
  else {
    local_50 = &local_24;
  }
  if (param_4 <= 0.0) {
    local_60 = (float *)0x0;
  }
  else {
    local_60 = &local_28;
  }
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  InputScalar(param_1,8,param_2,local_50,local_60,param_5,param_6);
  return;
}


// ===== ImGui::InputFloat2 @ 000aa1c4 =====

/* ImGui::InputFloat2(char const*, float*, char const*, int) */

void ImGui::InputFloat2(char *param_1,float *param_2,char *param_3,int param_4)

{
  InputScalarN(param_1,8,param_2,2,(void *)0x0,(void *)0x0,param_3,param_4);
  return;
}


// ===== ImGui::InputFloat3 @ 000aa210 =====

/* ImGui::InputFloat3(char const*, float*, char const*, int) */

void ImGui::InputFloat3(char *param_1,float *param_2,char *param_3,int param_4)

{
  InputScalarN(param_1,8,param_2,3,(void *)0x0,(void *)0x0,param_3,param_4);
  return;
}


// ===== ImGui::InputFloat4 @ 000aa25c =====

/* ImGui::InputFloat4(char const*, float*, char const*, int) */

void ImGui::InputFloat4(char *param_1,float *param_2,char *param_3,int param_4)

{
  InputScalarN(param_1,8,param_2,4,(void *)0x0,(void *)0x0,param_3,param_4);
  return;
}


// ===== ImGui::InputInt @ 000aa2a8 =====

/* ImGui::InputInt(char const*, int*, int, int, int) */

void ImGui::InputInt(char *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int *local_60;
  int *local_50;
  int local_28;
  int local_24;
  int *local_20;
  char *local_18;
  
  pcVar1 = "%08X";
  if ((param_5 & 2U) == 0) {
    pcVar1 = "%d";
  }
  if (param_3 < 1) {
    local_50 = (int *)0x0;
  }
  else {
    local_50 = &local_24;
  }
  if (param_4 < 1) {
    local_60 = (int *)0x0;
  }
  else {
    local_60 = &local_28;
  }
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  InputScalar(param_1,4,param_2,local_50,local_60,pcVar1,param_5);
  return;
}


// ===== ImGui::InputInt2 @ 000aa37c =====

/* ImGui::InputInt2(char const*, int*, int) */

void ImGui::InputInt2(char *param_1,int *param_2,int param_3)

{
  InputScalarN(param_1,4,param_2,2,(void *)0x0,(void *)0x0,"%d",param_3);
  return;
}


// ===== ImGui::InputInt3 @ 000aa3c8 =====

/* ImGui::InputInt3(char const*, int*, int) */

void ImGui::InputInt3(char *param_1,int *param_2,int param_3)

{
  InputScalarN(param_1,4,param_2,3,(void *)0x0,(void *)0x0,"%d",param_3);
  return;
}


// ===== ImGui::InputInt4 @ 000aa414 =====

/* ImGui::InputInt4(char const*, int*, int) */

void ImGui::InputInt4(char *param_1,int *param_2,int param_3)

{
  InputScalarN(param_1,4,param_2,4,(void *)0x0,(void *)0x0,"%d",param_3);
  return;
}


// ===== ImGui::InputDouble @ 000aa460 =====

/* ImGui::InputDouble(char const*, double*, double, double, char const*, int) */

void ImGui::InputDouble(char *param_1,double *param_2,double param_3,double param_4,char *param_5,
                       int param_6)

{
  double *local_68;
  double *local_58;
  double local_30;
  double local_28;
  double *local_20;
  char *local_18;
  
  if (param_3 <= 0.0) {
    local_58 = (double *)0x0;
  }
  else {
    local_58 = &local_28;
  }
  if (param_4 <= 0.0) {
    local_68 = (double *)0x0;
  }
  else {
    local_68 = &local_30;
  }
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  InputScalar(param_1,9,param_2,local_58,local_68,param_5,param_6);
  return;
}


// ===== ImGui::InputTextMultiline @ 000aa518 =====

/* ImGui::InputTextMultiline(char const*, char*, unsigned long, ImVec2 const&, int, int
   (*)(ImGuiInputTextCallbackData*), void*) */

void ImGui::InputTextMultiline
               (char *param_1,char *param_2,ulong param_3,ImVec2 *param_4,int param_5,
               _func_int_ImGuiInputTextCallbackData_ptr *param_6,void *param_7)

{
  InputTextEx(param_1,(char *)0x0,param_2,(int)param_3,param_4,param_5 | 0x4000000,param_6,param_7);
  return;
}


// ===== ImGui::InputTextWithHint @ 000aa578 =====

/* ImGui::InputTextWithHint(char const*, char const*, char*, unsigned long, int, int
   (*)(ImGuiInputTextCallbackData*), void*) */

void ImGui::InputTextWithHint
               (char *param_1,char *param_2,char *param_3,ulong param_4,int param_5,
               _func_int_ImGuiInputTextCallbackData_ptr *param_6,void *param_7)

{
  ImVec2 IStack_50;
  void *local_48;
  _func_int_ImGuiInputTextCallbackData_ptr *local_40;
  int local_34;
  ulong local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  
  local_48 = param_7;
  local_40 = param_6;
  local_34 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (((uint)param_5 >> 0x1a & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputTextWithHint","imgui_widgets.cpp",0xe29,
                  "!(flags & ImGuiInputTextFlags_Multiline)");
  }
  ImVec2::ImVec2(&IStack_50,0.0,0.0);
  InputTextEx(param_1,param_2,param_3,(int)param_4,&IStack_50,local_34,local_40,local_48);
  return;
}


// ===== ImGuiInputTextState::OnKeyPressed @ 000aa634 =====

/* ImGuiInputTextState::OnKeyPressed(int) */

void __thiscall ImGuiInputTextState::OnKeyPressed(ImGuiInputTextState *this,int param_1)

{
  ImStb::stb_textedit_key(this,(STB_TexteditState *)(this + 0x54),param_1);
  this[0xe84] = (ImGuiInputTextState)0x1;
  ::ImGuiInputTextState::CursorAnimReset();
  return;
}


// ===== ImStb::stb_textedit_key @ 000aa67c =====

/* ImStb::stb_textedit_key(ImGuiInputTextState*, ImStb::STB_TexteditState*, int) */

void ImStb::stb_textedit_key(ImGuiInputTextState *param_1,STB_TexteditState *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  float fVar8;
  int local_110;
  float local_10c;
  int local_108;
  float local_104;
  int local_100;
  float local_dc;
  int local_cc;
  int local_c8;
  int local_c4;
  float local_c0 [5];
  int local_ac;
  float local_a8 [3];
  int local_9c;
  int local_94;
  float local_90;
  int local_8c;
  float local_88;
  float local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  int local_70;
  float local_6c [5];
  int local_58;
  float local_54 [3];
  int local_48;
  int local_44;
  ushort local_3a;
  int local_38;
  uint local_34;
  STB_TexteditState *local_30;
  ImGuiInputTextState *local_28;
  
  local_34 = param_3;
LAB_000aa69c:
  do {
    local_30 = param_2;
    local_28 = param_1;
    if (local_34 == 0x200000) {
      if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
        if (0 < *(int *)param_2) {
          *(int *)param_2 = *(int *)param_2 + -1;
        }
      }
      else {
        stb_textedit_move_to_first(param_2);
      }
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200001) {
      if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
        *(int *)param_2 = *(int *)param_2 + 1;
      }
      else {
        stb_textedit_move_to_last(param_1,param_2);
      }
      stb_textedit_clamp(local_28,local_30);
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200002) goto LAB_000ab094;
    if (local_34 == 0x200003) goto LAB_000aadc0;
    if (local_34 == 0x200004) {
      stb_textedit_clamp(param_1,param_2);
      stb_textedit_move_to_first(local_30);
      if (local_30[0x17] == (STB_TexteditState)0x0) {
        while( true ) {
          bVar1 = false;
          if (0 < *(int *)local_30) {
            uVar5 = STB_TEXTEDIT_GETCHAR(local_28,*(int *)local_30 + -1);
            bVar1 = uVar5 != STB_TEXTEDIT_NEWLINE;
          }
          if (!bVar1) break;
          *(int *)local_30 = *(int *)local_30 + -1;
        }
      }
      else {
        *(int *)local_30 = 0;
      }
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200005) {
      iVar6 = STB_TEXTEDIT_STRINGLEN(param_1);
      stb_textedit_clamp(local_28,local_30);
      stb_textedit_move_to_first(local_30);
      if (local_30[0x17] == (STB_TexteditState)0x0) {
        while( true ) {
          bVar1 = false;
          if (*(int *)local_30 < iVar6) {
            uVar5 = STB_TEXTEDIT_GETCHAR(local_28,*(int *)local_30);
            bVar1 = uVar5 != STB_TEXTEDIT_NEWLINE;
          }
          if (!bVar1) break;
          *(int *)local_30 = *(int *)local_30 + 1;
        }
      }
      else {
        *(int *)local_30 = iVar6;
      }
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200006) {
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)param_2 = 0;
      param_2[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200007) {
      uVar4 = STB_TEXTEDIT_STRINGLEN(param_1);
      *(undefined4 *)local_30 = uVar4;
      *(undefined4 *)(local_30 + 8) = 0;
      *(undefined4 *)(local_30 + 4) = 0;
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200008) {
LAB_000ab3b4:
      if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
        iVar6 = STB_TEXTEDIT_STRINGLEN(param_1);
        if (*(int *)local_30 < iVar6) {
          stb_textedit_delete(local_28,local_30,*(int *)local_30,1);
        }
      }
      else {
        stb_textedit_delete_selection(param_1,param_2);
      }
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x200009) {
LAB_000ab430:
      if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
        stb_textedit_clamp(param_1,param_2);
        if (0 < *(int *)local_30) {
          stb_textedit_delete(local_28,local_30,*(int *)local_30 + -1,1);
          *(int *)local_30 = *(int *)local_30 + -1;
        }
      }
      else {
        stb_textedit_delete_selection(param_1,param_2);
      }
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x20000a) {
      stb_text_undo(param_1,param_2);
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x20000b) {
      stb_text_redo(param_1,param_2);
      local_30[0x16] = (STB_TexteditState)0x0;
      return;
    }
    if (local_34 == 0x20000c) {
      if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
        stb_textedit_move_to_first(param_2);
        return;
      }
      uVar4 = STB_TEXTEDIT_MOVEWORDLEFT_IMPL(param_1,*(int *)param_2);
      *(undefined4 *)local_30 = uVar4;
      stb_textedit_clamp(local_28,local_30);
      return;
    }
    if (local_34 == 0x20000d) {
      if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
        stb_textedit_move_to_last(param_1,param_2);
        return;
      }
      uVar4 = STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(param_1,*(int *)param_2);
      *(undefined4 *)local_30 = uVar4;
      stb_textedit_clamp(local_28,local_30);
      return;
    }
    if (local_34 != 0x20000e) {
      if (local_34 != 0x20000f) {
        if (local_34 == 0x600000) {
          stb_textedit_clamp(param_1,param_2);
          stb_textedit_prep_selection_at_cursor(local_30);
          if (0 < *(int *)(local_30 + 8)) {
            *(int *)(local_30 + 8) = *(int *)(local_30 + 8) + -1;
          }
          *(undefined4 *)local_30 = *(undefined4 *)(local_30 + 8);
          local_30[0x16] = (STB_TexteditState)0x0;
          return;
        }
        if (local_34 == 0x600001) {
          stb_textedit_prep_selection_at_cursor(param_2);
          *(int *)(local_30 + 8) = *(int *)(local_30 + 8) + 1;
          stb_textedit_clamp(local_28,local_30);
          *(undefined4 *)local_30 = *(undefined4 *)(local_30 + 8);
          local_30[0x16] = (STB_TexteditState)0x0;
          return;
        }
        if (local_34 == 0x600002) goto LAB_000ab094;
        if (local_34 != 0x600003) {
          if (local_34 == 0x600004) {
            stb_textedit_clamp(param_1,param_2);
            stb_textedit_prep_selection_at_cursor(local_30);
            if (local_30[0x17] == (STB_TexteditState)0x0) {
              while( true ) {
                bVar1 = false;
                if (0 < *(int *)local_30) {
                  uVar5 = STB_TEXTEDIT_GETCHAR(local_28,*(int *)local_30 + -1);
                  bVar1 = uVar5 != STB_TEXTEDIT_NEWLINE;
                }
                if (!bVar1) break;
                *(int *)local_30 = *(int *)local_30 + -1;
              }
            }
            else {
              *(int *)local_30 = 0;
            }
            *(int *)(local_30 + 8) = *(int *)local_30;
            local_30[0x16] = (STB_TexteditState)0x0;
            return;
          }
          if (local_34 == 0x600005) {
            iVar6 = STB_TEXTEDIT_STRINGLEN(param_1);
            stb_textedit_clamp(local_28,local_30);
            stb_textedit_prep_selection_at_cursor(local_30);
            if (local_30[0x17] == (STB_TexteditState)0x0) {
              while( true ) {
                bVar1 = false;
                if (*(int *)local_30 < iVar6) {
                  uVar5 = STB_TEXTEDIT_GETCHAR(local_28,*(int *)local_30);
                  bVar1 = uVar5 != STB_TEXTEDIT_NEWLINE;
                }
                if (!bVar1) break;
                *(int *)local_30 = *(int *)local_30 + 1;
              }
            }
            else {
              *(int *)local_30 = iVar6;
            }
            *(int *)(local_30 + 8) = *(int *)local_30;
            local_30[0x16] = (STB_TexteditState)0x0;
            return;
          }
          if (local_34 == 0x600006) {
            stb_textedit_prep_selection_at_cursor(param_2);
            *(undefined4 *)(local_30 + 8) = 0;
            *(undefined4 *)local_30 = 0;
            local_30[0x16] = (STB_TexteditState)0x0;
            return;
          }
          if (local_34 == 0x600007) {
            stb_textedit_prep_selection_at_cursor(param_2);
            uVar4 = STB_TEXTEDIT_STRINGLEN(local_28);
            *(undefined4 *)(local_30 + 8) = uVar4;
            *(undefined4 *)local_30 = uVar4;
            local_30[0x16] = (STB_TexteditState)0x0;
            return;
          }
          if (local_34 == 0x600008) goto LAB_000ab3b4;
          if (local_34 == 0x600009) goto LAB_000ab430;
          if (local_34 == 0x60000c) {
            if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
              stb_textedit_prep_selection_at_cursor(param_2);
            }
            uVar4 = STB_TEXTEDIT_MOVEWORDLEFT_IMPL(local_28,*(int *)local_30);
            *(undefined4 *)local_30 = uVar4;
            *(undefined4 *)(local_30 + 8) = *(undefined4 *)local_30;
            stb_textedit_clamp(local_28,local_30);
            return;
          }
          if (local_34 == 0x60000d) {
            if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
              stb_textedit_prep_selection_at_cursor(param_2);
            }
            uVar4 = STB_TEXTEDIT_MOVEWORDRIGHT_IMPL(local_28,*(int *)local_30);
            *(undefined4 *)local_30 = uVar4;
            *(undefined4 *)(local_30 + 8) = *(undefined4 *)local_30;
            stb_textedit_clamp(local_28,local_30);
            return;
          }
          if (local_34 == 0x60000e) goto LAB_000ab094;
          if (local_34 != 0x60000f) {
            local_38 = STB_TEXTEDIT_KEYTOTEXT(local_34);
            if (local_38 < 1) {
              return;
            }
            local_3a = (ushort)local_38;
            if ((local_38 == 10) && (local_30[0x17] != (STB_TexteditState)0x0)) {
              return;
            }
            if ((local_30[0xc] != (STB_TexteditState)0x0) &&
               ((*(int *)(local_30 + 4) == *(int *)(local_30 + 8) &&
                (iVar6 = *(int *)local_30, iVar3 = STB_TEXTEDIT_STRINGLEN(local_28), iVar6 < iVar3))
               )) {
              stb_text_makeundo_replace(local_28,local_30,*(int *)local_30,1,1);
              STB_TEXTEDIT_DELETECHARS(local_28,*(int *)local_30,1);
              uVar7 = STB_TEXTEDIT_INSERTCHARS(local_28,*(int *)local_30,&local_3a,1);
              if ((uVar7 & 1) == 0) {
                return;
              }
              *(int *)local_30 = *(int *)local_30 + 1;
              local_30[0x16] = (STB_TexteditState)0x0;
              return;
            }
            stb_textedit_delete_selection(local_28,local_30);
            uVar7 = STB_TEXTEDIT_INSERTCHARS(local_28,*(int *)local_30,&local_3a,1);
            if ((uVar7 & 1) == 0) {
              return;
            }
            stb_text_makeundo_insert(local_30,*(int *)local_30,1);
            *(int *)local_30 = *(int *)local_30 + 1;
            local_30[0x16] = (STB_TexteditState)0x0;
            return;
          }
        }
      }
LAB_000aadc0:
      local_78 = (uint)((local_34 & 0x400000) != 0);
      local_7c = (uint)((local_34 & 0xffbfffff) == 0x20000f);
      if (local_7c == 0) {
        local_100 = 1;
      }
      else {
        local_100 = *(int *)(param_2 + 0x10);
      }
      local_80 = local_100;
      if ((local_7c != 0) || (param_2[0x17] == (STB_TexteditState)0x0)) {
        if (local_78 == 0) {
          if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
            stb_textedit_move_to_last(param_1,param_2);
          }
        }
        else {
          stb_textedit_prep_selection_at_cursor(param_2);
        }
        stb_textedit_clamp(local_28,local_30);
        stb_textedit_find_charpos
                  ((StbFindState *)local_54,local_28,*(int *)local_30,(uint)(byte)local_30[0x17]);
        local_74 = 0;
        while( true ) {
          if (local_80 <= local_74) {
            return;
          }
          if (local_30[0x16] == (STB_TexteditState)0x0) {
            local_104 = local_54[0];
          }
          else {
            local_104 = *(float *)(local_30 + 0x1c);
          }
          local_88 = local_104;
          local_8c = local_48 + local_44;
          if (local_44 == 0) break;
          uVar5 = STB_TEXTEDIT_GETCHAR(local_28,local_48 + local_44 + -1);
          if (uVar5 != STB_TEXTEDIT_NEWLINE) {
            return;
          }
          *(int *)local_30 = local_8c;
          STB_TEXTEDIT_LAYOUTROW((StbTexteditRow *)local_6c,local_28,*(int *)local_30);
          local_84 = local_6c[0];
          local_70 = 0;
          while (((local_70 < local_58 &&
                  (local_90 = (float)STB_TEXTEDIT_GETWIDTH(local_28,local_8c,local_70),
                  local_90 != -1.0)) && (local_84 = local_84 + local_90, local_84 <= local_88))) {
            *(int *)local_30 = *(int *)local_30 + 1;
            local_70 = local_70 + 1;
          }
          stb_textedit_clamp(local_28,local_30);
          local_30[0x16] = (STB_TexteditState)0x1;
          *(float *)(local_30 + 0x1c) = local_88;
          if (local_78 != 0) {
            *(int *)(local_30 + 8) = *(int *)local_30;
          }
          local_48 = local_48 + local_44;
          local_44 = local_58;
          local_74 = local_74 + 1;
        }
        return;
      }
      local_34 = local_34 & 0x400000 | 0x200001;
      local_7c = 0;
      goto LAB_000aa69c;
    }
LAB_000ab094:
    bVar1 = (local_34 & 0x400000) != 0;
    if ((local_34 & 0xffbfffff) == 0x20000e) {
      local_108 = *(int *)(param_2 + 0x10);
LAB_000ab124:
      if (bVar1) {
        stb_textedit_prep_selection_at_cursor(param_2);
      }
      else if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
        stb_textedit_move_to_first(param_2);
      }
      stb_textedit_clamp(local_28,local_30);
      stb_textedit_find_charpos
                ((StbFindState *)local_a8,local_28,*(int *)local_30,(uint)(byte)local_30[0x17]);
      local_c8 = 0;
      while( true ) {
        if (local_108 <= local_c8) {
          return;
        }
        if (local_30[0x16] == (STB_TexteditState)0x0) {
          local_10c = local_a8[0];
        }
        else {
          local_10c = *(float *)(local_30 + 0x1c);
        }
        if (local_94 == local_9c) break;
        *(int *)local_30 = local_94;
        STB_TEXTEDIT_LAYOUTROW((StbTexteditRow *)local_c0,local_28,*(int *)local_30);
        local_dc = local_c0[0];
        local_c4 = 0;
        while (((local_c4 < local_ac &&
                (fVar8 = (float)STB_TEXTEDIT_GETWIDTH(local_28,local_94,local_c4), fVar8 != -1.0))
               && (local_dc = local_dc + fVar8, local_dc <= local_10c))) {
          *(int *)local_30 = *(int *)local_30 + 1;
          local_c4 = local_c4 + 1;
        }
        stb_textedit_clamp(local_28,local_30);
        local_30[0x16] = (STB_TexteditState)0x1;
        *(float *)(local_30 + 0x1c) = local_10c;
        if (bVar1) {
          *(int *)(local_30 + 8) = *(int *)local_30;
        }
        if (local_94 < 1) {
          local_110 = 0;
        }
        else {
          local_110 = local_94 + -1;
        }
        local_cc = local_110;
        while( true ) {
          bVar2 = false;
          if (0 < local_cc) {
            uVar5 = STB_TEXTEDIT_GETCHAR(local_28,local_cc + -1);
            bVar2 = uVar5 != STB_TEXTEDIT_NEWLINE;
          }
          if (!bVar2) break;
          local_cc = local_cc + -1;
        }
        local_9c = local_94;
        local_94 = local_cc;
        local_c8 = local_c8 + 1;
      }
      return;
    }
    local_108 = 1;
    if (param_2[0x17] == (STB_TexteditState)0x0) goto LAB_000ab124;
    local_34 = local_34 & 0x400000 | 0x200000;
  } while( true );
}


// ===== ImGuiInputTextState::CursorAnimReset @ 000ab85c =====

/* ImGuiInputTextState::CursorAnimReset() */

void __thiscall ImGuiInputTextState::CursorAnimReset(ImGuiInputTextState *this)

{
  *(undefined4 *)(this + 0xe80) = 0xbe99999a;
  return;
}


// ===== ImGuiInputTextCallbackData::ImGuiInputTextCallbackData @ 000ab880 =====

/* ImGuiInputTextCallbackData::ImGuiInputTextCallbackData() */

ImGuiInputTextCallbackData * __thiscall
ImGuiInputTextCallbackData::ImGuiInputTextCallbackData(ImGuiInputTextCallbackData *this)

{
  _memset(this,0,0x40);
  return this;
}


// ===== ImGuiInputTextCallbackData::ImGuiInputTextCallbackData @ 000ab8b4 =====

/* ImGuiInputTextCallbackData::ImGuiInputTextCallbackData() */

ImGuiInputTextCallbackData * __thiscall
ImGuiInputTextCallbackData::ImGuiInputTextCallbackData(ImGuiInputTextCallbackData *this)

{
  ImGuiInputTextCallbackData(this);
  return this;
}


// ===== ImGuiInputTextCallbackData::DeleteChars @ 000ab8e0 =====

/* ImGuiInputTextCallbackData::DeleteChars(int, int) */

void __thiscall
ImGuiInputTextCallbackData::DeleteChars(ImGuiInputTextCallbackData *this,int param_1,int param_2)

{
  char *local_30;
  char *local_28;
  
  if (param_1 + param_2 <= *(int *)(this + 0x28)) {
    local_30 = (char *)(*(long *)(this + 0x20) + (long)param_1 + (long)param_2);
    local_28 = (char *)(*(long *)(this + 0x20) + (long)param_1);
    while( true ) {
      if (*local_30 == '\0') break;
      *local_28 = *local_30;
      local_30 = local_30 + 1;
      local_28 = local_28 + 1;
    }
    *local_28 = '\0';
    if (*(int *)(this + 0x34) < param_1 + param_2) {
      if (param_1 <= *(int *)(this + 0x34)) {
        *(int *)(this + 0x34) = param_1;
      }
    }
    else {
      *(int *)(this + 0x34) = *(int *)(this + 0x34) - param_2;
    }
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
    this[0x30] = (ImGuiInputTextCallbackData)0x1;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) - param_2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("DeleteChars","imgui_widgets.cpp",0xf0d,"pos + bytes_count <= BufTextLen");
}


// ===== ImGuiInputTextCallbackData::InsertChars @ 000aba48 =====

/* ImGuiInputTextCallbackData::InsertChars(int, char const*, char const*) */

void __thiscall
ImGuiInputTextCallbackData::InsertChars
          (ImGuiInputTextCallbackData *this,int param_1,char *param_2,char *param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  long lVar6;
  int local_5c;
  
  if (param_2 != param_3) {
    uVar1 = *(uint *)(this + 0xc);
    if (param_3 == (char *)0x0) {
      sVar5 = _strlen(param_2);
      local_5c = (int)sVar5;
    }
    else {
      local_5c = (int)param_3 - (int)param_2;
    }
    if (*(int *)(this + 0x2c) <= local_5c + *(int *)(this + 0x28)) {
      if ((uVar1 & 0x40000) == 0) {
        return;
      }
      lVar6 = *(long *)this;
      bVar3 = false;
      if (*(int *)(lVar6 + 0x4ed0) != 0) {
        bVar3 = *(int *)(lVar6 + 0x406c) == *(int *)(lVar6 + 0x4ed0);
      }
      if (!bVar3) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("InsertChars","imgui_widgets.cpp",0xf2d,
                      "edit_state->ID != 0 && g.ActiveId == edit_state->ID");
      }
      if (*(long *)(this + 0x20) != *(long *)(lVar6 + 0x4ef8)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("InsertChars","imgui_widgets.cpp",0xf2e,"Buf == edit_state->TextA.Data");
      }
      iVar2 = *(int *)(this + 0x28);
      iVar4 = ImMax<int>(0x100,local_5c);
      iVar4 = ImClamp<int>(local_5c << 2,0x20,iVar4);
      iVar2 = iVar2 + iVar4 + 1;
      ImVector<char>::reserve((int)lVar6 + 0x4ef0);
      *(undefined8 *)(this + 0x20) = *(undefined8 *)(lVar6 + 0x4ef8);
      *(int *)(lVar6 + 0x4f14) = iVar2;
      *(int *)(this + 0x2c) = iVar2;
    }
    if (*(int *)(this + 0x28) != param_1) {
      _memmove((void *)(*(long *)(this + 0x20) + (long)param_1 + (long)local_5c),
               (void *)(*(long *)(this + 0x20) + (long)param_1),
               (long)(*(int *)(this + 0x28) - param_1));
    }
    _memcpy((void *)(*(long *)(this + 0x20) + (long)param_1),param_2,(long)local_5c);
    *(undefined1 *)(*(long *)(this + 0x20) + (long)(*(int *)(this + 0x28) + local_5c)) = 0;
    if (param_1 <= *(int *)(this + 0x34)) {
      *(int *)(this + 0x34) = *(int *)(this + 0x34) + local_5c;
    }
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(this + 0x34);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(this + 0x34);
    this[0x30] = (ImGuiInputTextCallbackData)0x1;
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + local_5c;
  }
  return;
}


// ===== ImGui::InputTextDeactivateHook @ 000abd40 =====

/* ImGui::InputTextDeactivateHook(unsigned int) */

void ImGui::InputTextDeactivateHook(uint param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((param_1 != 0) && (*(uint *)(_GImGui + 0x4ed0) == param_1)) {
    *(undefined4 *)(_GImGui + 0x5d58) = *(undefined4 *)(_GImGui + 0x4ed0);
    if ((*(uint *)(lVar1 + 0x5d50) >> 0xe & 1) == 0) {
      if (*(long *)(lVar1 + 0x4ef8) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("InputTextDeactivateHook","imgui_widgets.cpp",0xfdb,"state->TextA.Data != 0");
      }
      ImVector<char>::resize((int)lVar1 + 0x5d60);
      _memcpy(*(void **)(lVar1 + 0x5d68),*(void **)(lVar1 + 0x4ef8),
              (long)(*(int *)(lVar1 + 0x4ed8) + 1));
    }
    else {
      ImVector<char>::resize((int)lVar1 + 0x5d60);
    }
  }
  return;
}


// ===== operator+= @ 000abe5c =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

ImVec2 * operator+=(ImVec2 *param_1,ImVec2 *param_2)

{
  param_1->field0_0x0 = param_1->field0_0x0 + param_2->field0_0x0;
  param_1->field1_0x4 = param_1->field1_0x4 + param_2->field1_0x4;
  return param_1;
}


// ===== ImGui::GetInputTextState @ 000abea4 =====

/* ImGui::GetInputTextState(unsigned int) */

long ImGui::GetInputTextState(uint param_1)

{
  undefined8 local_18;
  
  if ((param_1 == 0) || (*(uint *)(_GImGui + 0x4ed0) != param_1)) {
    local_18 = 0;
  }
  else {
    local_18 = _GImGui + 0x4ec8;
  }
  return local_18;
}


// ===== ImGuiInputTextState::CursorClamp @ 000abf14 =====

/* ImGuiInputTextState::CursorClamp() */

void __thiscall ImGuiInputTextState::CursorClamp(ImGuiInputTextState *this)

{
  int iVar1;
  
  iVar1 = ImMin<int>(*(int *)(this + 0x54),*(int *)(this + 0xc));
  *(int *)(this + 0x54) = iVar1;
  iVar1 = ImMin<int>(*(int *)(this + 0x58),*(int *)(this + 0xc));
  *(int *)(this + 0x58) = iVar1;
  iVar1 = ImMin<int>(*(int *)(this + 0x5c),*(int *)(this + 0xc));
  *(int *)(this + 0x5c) = iVar1;
  return;
}


// ===== ImStb::stb_textedit_initialize_state @ 000abf74 =====

/* ImStb::stb_textedit_initialize_state(ImStb::STB_TexteditState*, int) */

void ImStb::stb_textedit_initialize_state(STB_TexteditState *param_1,int param_2)

{
  stb_textedit_clear_state(param_1,param_2);
  return;
}


// ===== ImGuiInputTextState::HasSelection @ 000abfa0 =====

/* ImGuiInputTextState::HasSelection() const */

bool __thiscall ImGuiInputTextState::HasSelection(ImGuiInputTextState *this)

{
  return *(int *)(this + 0x58) != *(int *)(this + 0x5c);
}


// ===== ImVector<ImFontGlyph>::empty @ 000abfc4 =====

/* ImVector<ImFontGlyph>::empty() const */

bool __thiscall ImVector<ImFontGlyph>::empty(ImVector<ImFontGlyph> *this)

{
  return *(int *)this == 0;
}


// ===== ImVector<float>::empty @ 000abfe4 =====

/* ImVector<float>::empty() const */

bool __thiscall ImVector<float>::empty(ImVector<float> *this)

{
  return *(int *)this == 0;
}


// ===== ImGuiInputTextState::SelectAll @ 000ac004 =====

/* ImGuiInputTextState::SelectAll() */

void __thiscall ImGuiInputTextState::SelectAll(ImGuiInputTextState *this)

{
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(this + 0xc);
  this[0x6a] = (ImGuiInputTextState)0x0;
  return;
}


// ===== ImStb::stb_textedit_click @ 000ac02c =====

/* ImStb::stb_textedit_click(ImGuiInputTextState*, ImStb::STB_TexteditState*, float, float) */

void ImStb::stb_textedit_click
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  StbTexteditRow aSStack_40 [12];
  float local_34;
  float local_28;
  float local_24;
  STB_TexteditState *local_20;
  ImGuiInputTextState *local_18;
  
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (param_2[0x17] != (STB_TexteditState)0x0) {
    STB_TEXTEDIT_LAYOUTROW(aSStack_40,param_1,0);
    local_28 = local_34;
  }
  uVar1 = stb_text_locate_coord(local_18,local_24,local_28);
  *(undefined4 *)local_20 = uVar1;
  *(undefined4 *)(local_20 + 4) = *(undefined4 *)local_20;
  *(undefined4 *)(local_20 + 8) = *(undefined4 *)local_20;
  local_20[0x16] = (STB_TexteditState)0x0;
  return;
}


// ===== ImStb::STB_TEXTEDIT_GETCHAR @ 000ac0c0 =====

/* ImStb::STB_TEXTEDIT_GETCHAR(ImGuiInputTextState const*, int) */

undefined2 ImStb::STB_TEXTEDIT_GETCHAR(ImGuiInputTextState *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("STB_TEXTEDIT_GETCHAR","imgui_widgets.cpp",0xe6d,"idx <= obj->CurLenW");
  }
  puVar1 = (undefined2 *)ImVector<unsigned_short>::operator[]((int)param_1 + 0x18);
  return *puVar1;
}


// ===== ImStb::stb_textedit_prep_selection_at_cursor @ 000ac130 =====

/* ImStb::stb_textedit_prep_selection_at_cursor(ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_prep_selection_at_cursor(STB_TexteditState *param_1)

{
  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)param_1;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)param_1;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
  }
  return;
}


// ===== ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC @ 000ac18c =====

/* ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC(ImGuiInputTextState*, int) */

int ImStb::STB_TEXTEDIT_MOVEWORDRIGHT_MAC(ImGuiInputTextState *param_1,int param_2)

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
      iVar2 = is_word_boundary_from_left(param_1,local_1c);
      bVar1 = iVar2 == 0;
    }
    param_2 = local_1c;
  } while (bVar1);
  if (local_1c <= local_28) {
    local_28 = local_1c;
  }
  return local_28;
}


// ===== ImStb::stb_textedit_clamp @ 000ac24c =====

/* ImStb::stb_textedit_clamp(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

void ImStb::stb_textedit_clamp(ImGuiInputTextState *param_1,STB_TexteditState *param_2)

{
  int iVar1;
  
  iVar1 = STB_TEXTEDIT_STRINGLEN(param_1);
  if (*(int *)(param_2 + 4) != *(int *)(param_2 + 8)) {
    if (iVar1 < *(int *)(param_2 + 4)) {
      *(int *)(param_2 + 4) = iVar1;
    }
    if (iVar1 < *(int *)(param_2 + 8)) {
      *(int *)(param_2 + 8) = iVar1;
    }
    if (*(int *)(param_2 + 4) == *(int *)(param_2 + 8)) {
      *(undefined4 *)param_2 = *(undefined4 *)(param_2 + 4);
    }
  }
  if (iVar1 < *(int *)param_2) {
    *(int *)param_2 = iVar1;
  }
  return;
}


// ===== ImSwap<int> @ 000ac340 =====

/* void ImSwap<int>(int&, int&) */

void ImSwap<int>(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = *param_2;
  *param_2 = iVar1;
  return;
}


// ===== ImStb::stb_textedit_drag @ 000ac37c =====

/* ImStb::stb_textedit_drag(ImGuiInputTextState*, ImStb::STB_TexteditState*, float, float) */

void ImStb::stb_textedit_drag
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  StbTexteditRow aSStack_44 [12];
  float local_38;
  undefined4 local_2c;
  float local_28;
  float local_24;
  STB_TexteditState *local_20;
  ImGuiInputTextState *local_18;
  
  local_2c = 0;
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (param_2[0x17] != (STB_TexteditState)0x0) {
    STB_TEXTEDIT_LAYOUTROW(aSStack_44,param_1,0);
    local_28 = local_38;
  }
  if (*(int *)(local_20 + 4) == *(int *)(local_20 + 8)) {
    *(undefined4 *)(local_20 + 4) = *(undefined4 *)local_20;
  }
  uVar1 = stb_text_locate_coord(local_18,local_24,local_28);
  *(undefined4 *)(local_20 + 8) = uVar1;
  *(undefined4 *)local_20 = uVar1;
  return;
}


// ===== InputTextFilterCharacter @ 000ac42c =====

/* InputTextFilterCharacter(ImGuiContext*, unsigned int*, int, int (*)(ImGuiInputTextCallbackData*),
   void*, ImGuiInputSource) */

undefined1
InputTextFilterCharacter
          (long param_1,uint *param_2,uint param_3,code *param_4,undefined8 param_5,int param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_a8;
  undefined4 local_a0;
  uint local_9c;
  undefined8 local_98;
  ushort local_90;
  undefined8 local_68;
  uint local_5c;
  long local_58;
  undefined1 local_4a;
  char local_49;
  uint local_48;
  int local_44;
  undefined8 local_40;
  code *local_38;
  uint local_2c;
  uint *local_28;
  long local_20;
  
  local_44 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  if (param_6 != 2 && param_6 != 4) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("InputTextFilterCharacter","imgui_widgets.cpp",0xf44,
                  "input_source == ImGuiInputSource_Keyboard || input_source == ImGuiInputSource_Clipboard"
                 );
  }
  local_48 = *param_2;
  local_49 = '\x01';
  if (local_48 < 0x20) {
    bVar1 = (param_3 & 0x4000000) != 0;
    bVar2 = (param_3 & 0x400) != 0;
    local_4a = local_48 == 10 && bVar1 || local_48 == 9 && bVar2;
    if ((local_48 != 10 || !bVar1) && (local_48 != 9 || !bVar2)) {
      return 0;
    }
    local_49 = '\0';
  }
  if (param_6 != 4) {
    if (local_48 == 0x7f) {
      return 0;
    }
    if ((0xdfff < local_48) && (local_48 < 0xf900)) {
      return 0;
    }
  }
  if (0xffff < local_48) {
    return 0;
  }
  if ((local_49 != '\0') && ((param_3 & 0x2000f) != 0)) {
    local_5c = (uint)*(ushort *)(param_1 + 200);
    if (((param_3 & 0x20001) != 0) && ((local_48 == 0x2e || (local_48 == 0x2c)))) {
      local_48 = local_5c;
    }
    if ((((param_3 & 0x20003) != 0) && (0xff00 < local_48)) && (local_48 < 0xff5f)) {
      local_48 = local_48 - 0xfee0;
    }
    if (((((param_3 & 1) != 0) && ((local_48 < 0x30 || (0x39 < local_48)))) &&
        (local_48 != local_5c)) &&
       (((local_48 != 0x2d && (local_48 != 0x2b)) && ((local_48 != 0x2a && (local_48 != 0x2f)))))) {
      return 0;
    }
    if (((((param_3 >> 0x11 & 1) != 0) &&
         ((((local_48 < 0x30 || (0x39 < local_48)) && (local_48 != local_5c)) &&
          ((local_48 != 0x2d && (local_48 != 0x2b)))))) &&
        ((local_48 != 0x2a && ((local_48 != 0x2f && (local_48 != 0x65)))))) && (local_48 != 0x45)) {
      return 0;
    }
    if ((((param_3 >> 1 & 1) != 0) && ((local_48 < 0x30 || (0x39 < local_48)))) &&
       (((local_48 < 0x61 || (0x66 < local_48)) && ((local_48 < 0x41 || (0x46 < local_48)))))) {
      return 0;
    }
    if ((((param_3 >> 2 & 1) != 0) && (0x60 < local_48)) && (local_48 < 0x7b)) {
      local_48 = local_48 - 0x20;
    }
    local_58 = param_1;
    if (((param_3 >> 3 & 1) != 0) && (uVar4 = ImCharIsBlankW(local_48), (uVar4 & 1) != 0)) {
      return 0;
    }
    *local_28 = local_48;
  }
  if ((local_2c >> 9 & 1) != 0) {
    local_68 = _GImGui;
    ImGuiInputTextCallbackData::ImGuiInputTextCallbackData((ImGuiInputTextCallbackData *)&local_a8);
    local_a8 = local_68;
    local_a0 = 0x200;
    local_90 = (ushort)local_48;
    local_9c = local_2c;
    local_98 = local_40;
    iVar3 = (*local_38)((ImGuiInputTextCallbackData *)&local_a8);
    if (iVar3 != 0) {
      return 0;
    }
    *local_28 = (uint)local_90;
    if (local_90 == 0) {
      return 0;
    }
  }
  return 1;
}


// ===== ImGuiInputTextState::ClearSelection @ 000aca2c =====

/* ImGuiInputTextState::ClearSelection() */

void __thiscall ImGuiInputTextState::ClearSelection(ImGuiInputTextState *this)

{
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(this + 0x54);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(this + 0x54);
  return;
}


// ===== ImStb::stb_textedit_cut @ 000aca4c =====

/* ImStb::stb_textedit_cut(ImGuiInputTextState*, ImStb::STB_TexteditState*) */

bool ImStb::stb_textedit_cut(ImGuiInputTextState *param_1,STB_TexteditState *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  if (iVar1 != iVar2) {
    stb_textedit_delete_selection(param_1,param_2);
    param_2[0x16] = (STB_TexteditState)0x0;
  }
  return iVar1 != iVar2;
}


// ===== ImStb::stb_textedit_paste @ 000acab4 =====

/* ImStb::stb_textedit_paste(ImGuiInputTextState*, ImStb::STB_TexteditState*, unsigned short const*,
   int) */

void ImStb::stb_textedit_paste
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,ushort *param_3,int param_4)

{
  stb_textedit_paste_internal(param_1,param_2,param_3,param_4);
  return;
}


// ===== ImStb::stb_textedit_replace @ 000acaf0 =====

/* ImStb::stb_textedit_replace(ImGuiInputTextState*, ImStb::STB_TexteditState*, unsigned short
   const*, int) */

void ImStb::stb_textedit_replace
               (ImGuiInputTextState *param_1,STB_TexteditState *param_2,ushort *param_3,int param_4)

{
  ulong uVar1;
  
  stb_text_makeundo_replace(param_1,param_2,0,*(int *)(param_1 + 0xc),param_4);
  STB_TEXTEDIT_DELETECHARS(param_1,0,*(int *)(param_1 + 0xc));
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)param_2 = 0;
  if (0 < param_4) {
    uVar1 = STB_TEXTEDIT_INSERTCHARS(param_1,0,param_3,param_4);
    if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("stb_textedit_replace","imgui_widgets.cpp",0xef7,"0");
    }
    *(int *)(param_2 + 8) = param_4;
    *(int *)(param_2 + 4) = param_4;
    *(int *)param_2 = param_4;
    param_2[0x16] = (STB_TexteditState)0x0;
  }
  return;
}


// ===== InputTextReconcileUndoStateAfterUserCallback @ 000acbdc =====

/* InputTextReconcileUndoStateAfterUserCallback(ImGuiInputTextState*, char const*, int) */

void InputTextReconcileUndoStateAfterUserCallback
               (ImGuiInputTextState *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ushort *puVar6;
  int local_6c;
  int local_58;
  int local_54;
  int local_50;
  
  lVar4 = _GImGui;
  lVar5 = *(long *)(param_1 + 0x20);
  local_54 = *(int *)(param_1 + 0xc);
  local_58 = ImTextCountCharsFromUtf8(param_2,param_2 + param_3);
  ImVector<char>::reserve_discard((int)lVar4 + 0x61e8);
  puVar6 = *(ushort **)(lVar4 + 0x61f0);
  ImTextStrFromUtf8(puVar6,local_58 + 1,param_2,param_2 + param_3,(char **)0x0);
  iVar3 = ImMin<int>(local_54,local_58);
  for (local_50 = 0;
      (local_50 < iVar3 && (*(ushort *)(lVar5 + (long)local_50 * 2) == puVar6[local_50]));
      local_50 = local_50 + 1) {
  }
  if ((local_50 != local_54) || (local_50 != local_58)) {
    do {
      local_54 = local_54 + -1;
      local_58 = local_58 + -1;
      if (local_54 < local_50 || local_58 < local_50) break;
    } while (*(ushort *)(lVar5 + (long)local_54 * 2) == puVar6[local_58]);
    iVar3 = (local_58 - local_50) + 1;
    iVar1 = (local_54 - local_50) + 1;
    if (((0 < iVar3) || (0 < iVar1)) &&
       (lVar4 = ImStb::stb_text_createundo((StbUndoState *)(param_1 + 0x74),local_50,iVar1,iVar3),
       lVar4 != 0)) {
      for (local_6c = 0; local_6c < iVar1; local_6c = local_6c + 1) {
        uVar2 = ImStb::STB_TEXTEDIT_GETCHAR(param_1,local_50 + local_6c);
        *(undefined2 *)(lVar4 + (long)local_6c * 2) = uVar2;
      }
    }
  }
  return;
}


// ===== InputTextCalcTextSizeW @ 000ace98 =====

/* InputTextCalcTextSizeW(ImGuiContext*, unsigned short const*, unsigned short const*, unsigned
   short const**, ImVec2*, bool) */

float InputTextCalcTextSizeW
                (ImGuiContext *param_1,ushort *param_2,ushort *param_3,ushort **param_4,
                ImVec2 *param_5,bool param_6)

{
  ushort *puVar1;
  ImVec2 local_80;
  float local_78;
  uint local_74;
  ushort *local_70;
  float local_64;
  float local_60;
  float local_5c;
  long local_58;
  ImGuiContext *local_50;
  byte local_41;
  ImVec2 *local_40;
  ushort **local_38;
  ushort *local_30;
  ushort *local_28;
  ImGuiContext *local_20;
  ImVec2 local_18;
  
  local_58 = *(long *)(param_1 + 0x3d38);
  local_5c = *(float *)(param_1 + 0x3d40);
  local_60 = local_5c / *(float *)(local_58 + 0x14);
  local_50 = param_1;
  local_41 = param_6;
  local_40 = param_5;
  local_38 = param_4;
  local_30 = param_3;
  local_28 = param_2;
  local_20 = param_1;
  ImVec2::ImVec2(&local_18,0.0,0.0);
  local_64 = 0.0;
  local_70 = local_28;
  do {
    while( true ) {
      if (local_30 <= local_70) goto LAB_000acfd0;
      puVar1 = local_70 + 1;
      local_74 = (uint)*local_70;
      local_70 = puVar1;
      if (local_74 == 10) break;
      if (local_74 != 0xd) {
        local_78 = (float)ImFont::GetCharAdvance((ushort)local_58);
        local_78 = local_78 * local_60;
        local_64 = local_64 + local_78;
      }
    }
    local_18.field0_0x0 = ImMax<float>(local_18.field0_0x0,local_64);
    local_18.field1_0x4 = local_18.field1_0x4 + local_5c;
    local_64 = 0.0;
  } while ((local_41 & 1) == 0);
LAB_000acfd0:
  if (local_18.field0_0x0 < local_64) {
    local_18.field0_0x0 = local_64;
  }
  if (local_40 != (ImVec2 *)0x0) {
    ImVec2::ImVec2(&local_80,local_64,local_18.field1_0x4 + local_5c);
    *local_40 = local_80;
  }
  if (local_38 != (ushort **)0x0) {
    *local_38 = local_70;
  }
  return local_18.field0_0x0;
}


// ===== ImFont::GetCharAdvance @ 000ad088 =====

/* ImFont::GetCharAdvance(unsigned short) const */

undefined4 __thiscall ImFont::GetCharAdvance(ImFont *this,ushort param_1)

{
  undefined4 *puVar1;
  undefined4 local_2c;
  
  if ((int)(uint)param_1 < *(int *)this) {
    puVar1 = (undefined4 *)ImVector<float>::operator[]((int)this);
    local_2c = *puVar1;
  }
  else {
    local_2c = *(undefined4 *)(this + 0x10);
  }
  return local_2c;
}


// ===== InputTextCalcTextLenAndLineCount @ 000ad0f0 =====

/* InputTextCalcTextLenAndLineCount(char const*, char const**) */

int InputTextCalcTextLenAndLineCount(char *param_1,char **param_2)

{
  char *pcVar1;
  char cVar2;
  char *local_20;
  int local_14;
  
  local_14 = 0;
  local_20 = param_1;
  while( true ) {
    pcVar1 = local_20 + 1;
    cVar2 = *local_20;
    if (cVar2 == '\0') break;
    local_20 = pcVar1;
    if (cVar2 == '\n') {
      local_14 = local_14 + 1;
    }
  }
  if ((*local_20 != '\n') && (*local_20 != '\r')) {
    local_14 = local_14 + 1;
  }
  *param_2 = local_20;
  return local_14;
}


// ===== ImGui::DebugNodeInputTextState @ 000ad1ac =====

/* ImGui::DebugNodeInputTextState(ImGuiInputTextState*) */

void ImGui::DebugNodeInputTextState(ImGuiInputTextState *param_1)

{
  ImGuiInputTextState *pIVar1;
  ulong uVar2;
  float fVar3;
  char local_b4;
  int local_8c;
  ImVec2 IStack_88;
  ImVec2 IStack_80;
  ImGuiInputTextState *local_78;
  ImGuiInputTextState *local_70;
  undefined8 local_68;
  ImGuiInputTextState *local_60;
  char acStack_58 [64];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_68 = _GImGui;
  local_70 = param_1 + 0x54;
  local_78 = param_1 + 0x74;
  local_60 = param_1;
  Text("ID: 0x%08X, ActiveID: 0x%08X");
  DebugLocateItemOnHover(*(uint *)(local_60 + 8));
  Text("CurLenW: %d, CurLenA: %d, Cursor: %d, Selection: %d..%d");
  Text("has_preferred_x: %d (%.2f)");
  Text("undo_point: %d, redo_point: %d, undo_char_point: %d, redo_char_point: %d");
  fVar3 = (float)GetTextLineHeight();
  ImVec2::ImVec2(&IStack_80,0.0,fVar3 * 10.0);
  uVar2 = BeginChild("undopoints",&IStack_80,9,0);
  if ((uVar2 & 1) != 0) {
    ImVec2::ImVec2(&IStack_88,0.0,0.0);
    PushStyleVar(0xe,&IStack_88);
    for (local_8c = 0; pIVar1 = local_78, local_8c < 99; local_8c = local_8c + 1) {
      if (local_8c < *(short *)(local_78 + 0xdfe)) {
        local_b4 = 'u';
      }
      else {
        local_b4 = 'r';
        if (local_8c < *(short *)(local_78 + 0xe00)) {
          local_b4 = ' ';
        }
      }
      if (local_b4 == ' ') {
        BeginDisabled(true);
      }
      _memset(acStack_58,0,0x40);
      if ((local_b4 != ' ') && (*(int *)(pIVar1 + (long)local_8c * 0x10 + 0xc) != -1)) {
        ImTextStrToUtf8(acStack_58,0x40,
                        (ushort *)
                        (local_78 + (long)*(int *)(pIVar1 + (long)local_8c * 0x10 + 0xc) * 2 + 0x630
                        ),(ushort *)
                          (local_78 +
                          (long)*(int *)(pIVar1 + (long)local_8c * 0x10 + 4) * 2 +
                          (long)*(int *)(pIVar1 + (long)local_8c * 0x10 + 0xc) * 2 + 0x630));
      }
      Text("%c [%02d] where %03d, insert %03d, delete %03d, char_storage %03d \"%s\"");
      if (local_b4 == ' ') {
        EndDisabled();
      }
    }
    PopStyleVar(1);
  }
  EndChild();
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImGui::ColorEdit3 @ 000ad548 =====

/* ImGui::ColorEdit3(char const*, float*, int) */

void __thiscall ImGui::ColorEdit3(ImGui *this,char *param_1,float *param_2,int param_3)

{
  ColorEdit4(this,param_1,(float *)(ulong)((uint)param_2 | 2),param_3);
  return;
}


// ===== ImGui::ColorEdit4 @ 000ad580 =====

/* ImGui::ColorEdit4(char const*, float*, int) */

byte __thiscall ImGui::ColorEdit4(ImGui *this,char *param_1,float *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  long *plVar7;
  float *pfVar8;
  undefined8 uVar9;
  ImVec2 *this_00;
  uint uVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_258;
  float local_208;
  float local_1f8;
  uint local_1f4;
  int local_1cc;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  ImVec4 IStack_198;
  int local_188;
  uint local_184;
  undefined4 local_180;
  ImVec2 IStack_17c;
  ImVec2 IStack_174;
  ImVec2 local_16c;
  ImVec2 local_164;
  ImVec2 IStack_15c;
  ImVec4 local_154;
  ImVec2 local_144;
  float local_13c;
  long local_138;
  int local_12c;
  char *local_128;
  float local_11c;
  int local_118;
  float local_114;
  int local_110;
  float local_10c;
  float local_108;
  undefined1 local_101;
  float local_100;
  float local_fc;
  undefined8 local_f8;
  byte local_ee;
  bool local_ed;
  float local_ec;
  float local_e8;
  int local_e4;
  byte local_de;
  byte local_dd;
  uint local_dc;
  byte local_d5;
  float local_d4;
  ImGui *local_d0;
  float local_c4;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  uint local_a4;
  float *local_a0;
  ImGui *local_98;
  byte local_89;
  char local_88 [64];
  int local_48 [4];
  float local_38 [4];
  long local_28;
  
  pfVar8 = (float *)(ulong)(uint)param_3;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_a4 = (uint)param_2;
  local_a0 = (float *)param_1;
  local_98 = this;
  local_b0 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_b0 + 0xc3) & 1) == 0) {
    local_b8 = _GImGui;
    local_c0 = &DAT_000038f0 + _GImGui;
    local_c4 = (float)GetFrameHeight();
    local_d0 = (ImGui *)FindRenderedTextEnd((char *)local_98,(char *)0x0);
    local_d4 = (float)CalcItemWidth();
    ImGuiNextItemData::ClearFlags();
    BeginGroup();
    PushID((char *)local_98);
    local_d5 = *(int *)(&DAT_00005df0 + local_b8) == 0;
    if ((bool)local_d5) {
      puVar5 = (undefined4 *)ImVector<unsigned_int>::back();
      *(undefined4 *)(&DAT_00005df0 + local_b8) = *puVar5;
    }
    local_dc = local_a4;
    if ((local_a4 >> 5 & 1) != 0) {
      local_a4 = local_a4 & 0xff8fffff | 0x100008;
    }
    if ((local_a4 >> 3 & 1) == 0) {
      ColorEditOptionsPopup(local_a0,local_a4);
    }
    if ((local_a4 & 0x700000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x700000;
    }
    if ((local_a4 & 0x1800000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x1800000;
    }
    if ((local_a4 & 0x6000000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x6000000;
    }
    if ((local_a4 & 0x18000000) == 0) {
      local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0x18000000;
    }
    uVar10 = local_a4 & 0x700000;
    local_a4 = local_a4 | *(uint *)(&DAT_00005dec + local_b8) & 0xe00fffff;
    uVar6 = ImIsPowerOfTwo(uVar10);
    if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ColorEdit4","imgui_widgets.cpp",0x141b,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_DisplayMask_)");
    }
    uVar6 = ImIsPowerOfTwo(local_a4 & 0x18000000);
    if ((uVar6 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("ColorEdit4","imgui_widgets.cpp",0x141c,
                    "ImIsPowerOfTwo(flags & ImGuiColorEditFlags_InputMask_)");
    }
    local_dd = (local_a4 & 2) == 0;
    local_de = (local_a4 & 0x80000) != 0;
    local_e4 = 4;
    if (!(bool)local_dd) {
      local_e4 = 3;
    }
    if ((local_a4 >> 4 & 1) == 0) {
      local_1b4 = local_c4 + *(float *)(local_c0 + 0x54);
    }
    else {
      local_1b4 = 0.0;
    }
    local_e8 = local_1b4;
    local_ec = ImMax<float>(local_d4 - local_1b4,1.0);
    local_d4 = local_ec + local_e8;
    local_38[0] = *local_a0;
    local_38[1] = local_a0[1];
    local_38[2] = local_a0[2];
    if ((local_dd & 1) == 0) {
      local_1b8 = 1.0;
    }
    else {
      local_1b8 = local_a0[3];
    }
    local_38[3] = local_1b8;
    if (((local_a4 >> 0x1c & 1) == 0) || ((local_a4 >> 0x14 & 1) == 0)) {
      if (((local_a4 >> 0x1b & 1) != 0) && ((local_a4 >> 0x15 & 1) != 0)) {
        ColorConvertRGBtoHSV(local_38[0],local_38[1],local_38[2],local_38,local_38 + 1,local_38 + 2)
        ;
        pfVar8 = local_38 + 2;
        ColorEditRestoreHS(local_a0,local_38,local_38 + 1,pfVar8);
      }
    }
    else {
      ColorConvertHSVtoRGB(local_38[0],local_38[1],local_38[2],local_38,local_38 + 1,local_38 + 2);
    }
    iVar2 = (int)pfVar8;
    fVar12 = 0.5;
    fVar14 = 0.5;
    fVar13 = fVar14;
    if (local_38[0] < 0.0) {
      fVar13 = -0.5;
    }
    local_48[0] = (int)(fVar13 + local_38[0] * 255.0);
    fVar13 = fVar14;
    if (local_38[1] < 0.0) {
      fVar13 = -0.5;
    }
    local_48[1] = (int)(fVar13 + local_38[1] * 255.0);
    if (local_38[2] < 0.0) {
      fVar14 = -0.5;
    }
    local_48[2] = (int)(fVar14 + local_38[2] * 255.0);
    if (local_38[3] < 0.0) {
      fVar12 = -0.5;
    }
    local_48[3] = (int)(fVar12 + local_38[3] * 255.0);
    local_ed = false;
    local_ee = 0;
    local_f8 = *(undefined8 *)(local_b0 + 0x110);
    if (*(int *)(local_c0 + 0x9c) == 0) {
      local_1c4 = local_e8;
    }
    else {
      local_1c4 = 0.0;
    }
    local_fc = local_1c4;
    *(float *)(local_b0 + 0x110) = (float)local_f8 + local_1c4;
    if (((local_a4 & 0x300000) == 0) || ((local_a4 >> 5 & 1) != 0)) {
      if (((local_a4 >> 0x16 & 1) != 0) && ((local_a4 >> 5 & 1) == 0)) {
        if ((local_dd & 1) == 0) {
          ImClamp<int>(local_48[0],0,0xff);
          ImClamp<int>(local_48[1],0,0xff);
          ImClamp<int>(local_48[2],0,0xff);
          ImFormatString(local_88,0x40,"#%02X%02X%02X");
        }
        else {
          ImClamp<int>(local_48[0],0,0xff);
          ImClamp<int>(local_48[1],0,0xff);
          ImClamp<int>(local_48[2],0,0xff);
          ImClamp<int>(local_48[3],0,0xff);
          ImFormatString(local_88,0x40,"#%02X%02X%02X%02X");
        }
        SetNextItemWidth(local_ec);
        uVar9 = 4;
        uVar6 = InputText("##Text",local_88,0x40,4,(_func_int_ImGuiInputTextCallbackData_ptr *)0x0,
                          (void *)0x0);
        iVar2 = (int)uVar9;
        if ((uVar6 & 1) != 0) {
          local_ed = true;
          local_128 = local_88;
          while( true ) {
            local_1f4 = 1;
            if (*local_128 != '#') {
              local_1f4 = ImCharIsBlankA(*local_128);
            }
            iVar2 = (int)uVar9;
            if ((local_1f4 & 1) == 0) break;
            local_128 = local_128 + 1;
          }
          local_48[2] = 0;
          local_48[1] = 0;
          local_48[0] = 0;
          local_48[3] = 0xff;
          if ((local_dd & 1) == 0) {
            local_12c = _sscanf(local_128,"%02X%02X%02X");
          }
          else {
            local_12c = _sscanf(local_128,"%02X%02X%02X%02X");
          }
        }
        if ((local_a4 >> 3 & 1) == 0) {
          OpenPopupOnItemClick("context",1);
        }
      }
    }
    else {
      local_100 = local_ec - (float)(local_e4 + -1) * *(float *)(local_c0 + 0x54);
      fVar14 = (float)local_e4;
      fVar13 = local_100 / fVar14;
      pcVar1 = "M:0.000";
      if ((local_a4 & 0x1000000) == 0) {
        pcVar1 = "M:000";
      }
      local_10c = (float)CalcTextSize(pcVar1,(char *)0x0,false,-1.0);
      local_101 = (float)(int)fVar13 <= local_10c;
      if ((bool)local_101) {
        local_1cc = 0;
      }
      else {
        local_1cc = 2;
        if ((local_a4 & 0x200000) == 0) {
          local_1cc = 1;
        }
      }
      local_110 = local_1cc;
      local_114 = 0.0;
      local_108 = fVar14;
      for (local_118 = 0; iVar2 = (int)pfVar8, local_118 < local_e4; local_118 = local_118 + 1) {
        if (0 < local_118) {
          SameLine(0.0,*(float *)(local_c0 + 0x54));
        }
        local_11c = (float)(int)((local_100 * (float)(local_118 + 1)) / (float)local_e4);
        fVar13 = ImMax<float>(local_11c - local_114,1.0);
        SetNextItemWidth(fVar13);
        local_114 = local_11c;
        if ((local_a4 >> 0x18 & 1) == 0) {
          uVar10 = 0;
          if ((local_de & 1) == 0) {
            uVar10 = 0xff;
          }
          pfVar8 = (float *)(ulong)uVar10;
          iVar2 = DragInt((&ColorEdit4(char_const*,float*,int)::ids)[local_118],local_48 + local_118
                          ,1.0,0,uVar10,
                          (&ColorEdit4(char_const*,float*,int)::fmt_table_int)
                          [(long)local_110 * 4 + (long)local_118],0);
          local_ed = (local_ed & 1U) != 0 || iVar2 != 0;
        }
        else {
          fVar13 = 0.0;
          if ((local_de & 1) == 0) {
            fVar13 = 1.0;
          }
          pfVar8 = (float *)0x0;
          iVar2 = DragFloat((&ColorEdit4(char_const*,float*,int)::ids)[local_118],
                            local_38 + local_118,0.003921569,0.0,fVar13,
                            (&ColorEdit4(char_const*,float*,int)::fmt_table_float)
                            [(long)local_110 * 4 + (long)local_118],0);
          local_ed = (local_ed & 1U) != 0 || iVar2 != 0;
          local_ee = (local_ee & 1) != 0 || local_ed;
        }
        if ((local_a4 >> 3 & 1) == 0) {
          OpenPopupOnItemClick("context",1);
        }
      }
    }
    local_138 = 0;
    if ((local_a4 >> 4 & 1) == 0) {
      if (((local_a4 >> 5 & 1) == 0) && (*(int *)(local_c0 + 0x9c) != 0)) {
        local_1f8 = local_ec + *(float *)(local_c0 + 0x54);
      }
      else {
        local_1f8 = 0.0;
      }
      local_13c = local_1f8;
      ImVec2::ImVec2(&local_144,(float)local_f8 + local_1f8,local_f8._4_4_);
      *(ImVec2 *)(local_b0 + 0x110) = local_144;
      if ((local_dd & 1) == 0) {
        local_208 = 1.0;
      }
      else {
        local_208 = local_a0[3];
      }
      ImVec4::ImVec4(&local_154,*local_a0,local_a0[1],local_a0[2],local_208);
      uVar10 = local_a4;
      this_00 = &IStack_15c;
      fVar13 = 0.0;
      ImVec2::ImVec2(this_00,0.0,0.0);
      uVar6 = ColorButton("##ColorButton",&local_154,uVar10,this_00);
      iVar2 = (int)this_00;
      if (((uVar6 & 1) != 0) && ((local_a4 >> 2 & 1) == 0)) {
        *(undefined8 *)(local_b8 + 0x5e0c) = local_154._8_8_;
        *(undefined8 *)(local_b8 + 0x5e04) = local_154._0_8_;
        OpenPopup("picker",0);
        local_16c.field0_0x0 = (float)ImRect::GetBL();
        fVar14 = *(float *)(local_c0 + 0x50);
        local_16c.field1_0x4 = fVar13;
        ImVec2::ImVec2(&IStack_174,0.0,fVar14);
        local_164.field0_0x0 = (float)operator+(&local_16c,&IStack_174);
        local_164.field1_0x4 = fVar14;
        ImVec2::ImVec2(&IStack_17c,0.0,0.0);
        SetNextWindowPos(&local_164,0,&IStack_17c);
      }
      if ((local_a4 >> 3 & 1) == 0) {
        OpenPopupOnItemClick("context",1);
      }
      uVar6 = BeginPopup("picker",0);
      if ((uVar6 & 1) != 0) {
        if (*(short *)(*(long *)(local_b8 + 0x4008) + 0xcc) == 1) {
          local_138 = *(long *)(local_b8 + 0x4008);
          if (local_98 != local_d0) {
            TextEx(local_98,(char *)local_d0,(char *)0x0,iVar2);
            Spacing();
          }
          local_180 = 0x1f890002;
          local_184 = local_dc & 0x1f890002 | 0x740080;
          SetNextItemWidth(local_c4 * 12.0);
          pfVar8 = (float *)(local_b8 + 0x5e04);
          iVar3 = ColorPicker4("##picker",local_a0,local_184,pfVar8);
          iVar2 = (int)pfVar8;
          local_ed = (local_ed & 1U) != 0 || iVar3 != 0;
        }
        EndPopup();
      }
    }
    if ((local_98 != local_d0) && ((local_a4 >> 7 & 1) == 0)) {
      SameLine(0.0,*(float *)(local_c0 + 0x54));
      if ((local_a4 >> 5 & 1) == 0) {
        local_258 = local_d4 + *(float *)(local_c0 + 0x54);
      }
      else {
        local_258 = local_e8;
      }
      *(float *)(local_b0 + 0x110) = (float)local_f8 + local_258;
      TextEx(local_98,(char *)local_d0,(char *)0x0,iVar2);
    }
    if (((local_ed & 1U) != 0) && (local_138 == 0)) {
      if ((local_ee & 1) == 0) {
        for (local_188 = 0; local_188 < 4; local_188 = local_188 + 1) {
          local_38[local_188] = (float)local_48[local_188] / 255.0;
        }
      }
      if (((local_a4 >> 0x15 & 1) != 0) && ((local_a4 >> 0x1b & 1) != 0)) {
        *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                   _ConstructTransaction_abi_nqe210106_ + local_b8) = local_38[0];
        *(float *)(local_b8 + 0x5dfc) = local_38[1];
        ColorConvertHSVtoRGB(local_38[0],local_38[1],local_38[2],local_38,local_38 + 1,local_38 + 2)
        ;
        *(undefined4 *)(&DAT_00005df4 + local_b8) = *(undefined4 *)(&DAT_00005df0 + local_b8);
        ImVec4::ImVec4(&IStack_198,local_38[0],local_38[1],local_38[2],0.0);
        uVar4 = ColorConvertFloat4ToU32(&IStack_198);
        *(undefined4 *)(local_b8 + 0x5e00) = uVar4;
      }
      if (((local_a4 >> 0x14 & 1) != 0) && ((local_a4 >> 0x1c & 1) != 0)) {
        ColorConvertRGBtoHSV(local_38[0],local_38[1],local_38[2],local_38,local_38 + 1,local_38 + 2)
        ;
      }
      *local_a0 = local_38[0];
      local_a0[1] = local_38[1];
      local_a0[2] = local_38[2];
      if ((local_dd & 1) != 0) {
        local_a0[3] = local_38[3];
      }
    }
    if ((local_d5 & 1) != 0) {
      *(undefined4 *)(&DAT_00005df0 + local_b8) = 0;
    }
    PopID();
    EndGroup();
    if (((((*(uint *)(local_b8 + 0x49a0) & 1) != 0) &&
         ((*(uint *)(local_b8 + 0x499c) >> 7 & 1) == 0)) && ((local_a4 >> 9 & 1) == 0)) &&
       (uVar6 = BeginDragDropTarget(), (uVar6 & 1) != 0)) {
      plVar7 = (long *)AcceptDragDropPayload("_COL3F",0);
      if (plVar7 != (long *)0x0) {
        puVar11 = (undefined8 *)*plVar7;
        *(undefined8 *)local_a0 = *puVar11;
        local_a0[2] = *(float *)(puVar11 + 1);
        local_ed = true;
      }
      puVar11 = (undefined8 *)AcceptDragDropPayload("_COL4F",0);
      if (puVar11 != (undefined8 *)0x0) {
        _memcpy(local_a0,(void *)*puVar11,(long)local_e4 * 4);
        local_ed = true;
      }
      if ((puVar11 != (undefined8 *)0x0 || plVar7 != (long *)0x0) && ((local_a4 >> 0x1c & 1) != 0))
      {
        ColorConvertRGBtoHSV(*local_a0,local_a0[1],local_a0[2],local_a0,local_a0 + 1,local_a0 + 2);
      }
      EndDragDropTarget();
    }
    if (((local_138 != 0) && (*(int *)(local_b8 + 0x406c) != 0)) &&
       (*(long *)(local_b8 + 0x4088) == local_138)) {
      *(undefined4 *)(local_b8 + 0x4998) = *(undefined4 *)(local_b8 + 0x406c);
    }
    if (((local_ed & 1U) != 0) && (*(int *)(local_b8 + 0x4998) != 0)) {
      MarkItemEdited(*(uint *)(local_b8 + 0x4998));
    }
    local_89 = local_ed & 1;
  }
  else {
    local_89 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_89;
}


// ===== ImGuiNextItemData::ClearFlags @ 000ae700 =====

/* ImGuiNextItemData::ClearFlags() */

void __thiscall ImGuiNextItemData::ClearFlags(ImGuiNextItemData *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  return;
}


// ===== ImGui::ColorEditOptionsPopup @ 000ae71c =====

/* ImGui::ColorEditOptionsPopup(float const*, int) */

void ImGui::ColorEditOptionsPopup(float *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  int local_d4;
  ImVec2 IStack_bc;
  ImVec2 IStack_b4;
  ImVec2 IStack_ac;
  ImVec2 IStack_a4;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  ImVec2 IStack_8c;
  uint local_84;
  long local_80;
  byte local_76;
  byte local_75;
  uint local_74;
  float *local_70;
  char acStack_68 [64];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_75 = (param_2 & 0x700000U) == 0;
  local_76 = (param_2 & 0x1800000U) == 0;
  local_74 = param_2;
  local_70 = param_1;
  if ((((bool)local_75) || ((bool)local_76)) &&
     (uVar2 = BeginPopup("context",0), lVar1 = _GImGui, (uVar2 & 1) != 0)) {
    local_80 = _GImGui;
    *(short *)(_GImGui + 0x5e76) = *(short *)(_GImGui + 0x5e76) + 1;
    local_84 = *(uint *)(&DAT_00005dec + lVar1);
    if ((local_75 & 1) != 0) {
      uVar2 = RadioButton("RGB",(local_84 & 0x100000) != 0);
      if ((uVar2 & 1) != 0) {
        local_84 = local_84 & 0xff8fffff | 0x100000;
      }
      uVar2 = RadioButton("HSV",(local_84 & 0x200000) != 0);
      if ((uVar2 & 1) != 0) {
        local_84 = local_84 & 0xff8fffff | 0x200000;
      }
      uVar2 = RadioButton("Hex",(local_84 & 0x400000) != 0);
      if ((uVar2 & 1) != 0) {
        local_84 = local_84 & 0xff8fffff | 0x400000;
      }
    }
    if ((local_76 & 1) != 0) {
      if ((local_75 & 1) != 0) {
        Separator();
      }
      uVar2 = RadioButton("0..255",(local_84 & 0x800000) != 0);
      if ((uVar2 & 1) != 0) {
        local_84 = local_84 & 0xfe7fffff | 0x800000;
      }
      uVar2 = RadioButton("0.00..1.00",(local_84 & 0x1000000) != 0);
      if ((uVar2 & 1) != 0) {
        local_84 = local_84 & 0xfe7fffff | 0x1000000;
      }
    }
    if (((local_75 & 1) != 0) || ((local_76 & 1) != 0)) {
      Separator();
    }
    ImVec2::ImVec2(&IStack_8c,-1.0,0.0);
    uVar2 = Button("Copy as..",&IStack_8c);
    if ((uVar2 & 1) != 0) {
      OpenPopup("Copy",0);
    }
    uVar2 = BeginPopup("Copy",0);
    if ((uVar2 & 1) != 0) {
      fVar3 = (float)ImSaturate(*local_70);
      local_90 = (int)(fVar3 * 255.0 + 0.5);
      fVar3 = (float)ImSaturate(local_70[1]);
      local_94 = (int)(fVar3 * 255.0 + 0.5);
      fVar3 = (float)ImSaturate(local_70[2]);
      local_98 = (int)(fVar3 * 255.0 + 0.5);
      if ((local_74 >> 1 & 1) == 0) {
        fVar3 = (float)ImSaturate(local_70[3]);
        local_d4 = (int)(fVar3 * 255.0 + 0.5);
      }
      else {
        local_d4 = 0xff;
      }
      local_9c = local_d4;
      ImFormatString(acStack_68,0x40,"(%.3ff, %.3ff, %.3ff, %.3ff)");
      ImVec2::ImVec2(&IStack_a4,0.0,0.0);
      uVar2 = Selectable(acStack_68,false,0,&IStack_a4);
      if ((uVar2 & 1) != 0) {
        SetClipboardText(acStack_68);
      }
      ImFormatString(acStack_68,0x40,"(%d,%d,%d,%d)");
      ImVec2::ImVec2(&IStack_ac,0.0,0.0);
      uVar2 = Selectable(acStack_68,false,0,&IStack_ac);
      if ((uVar2 & 1) != 0) {
        SetClipboardText(acStack_68);
      }
      ImFormatString(acStack_68,0x40,"#%02X%02X%02X");
      ImVec2::ImVec2(&IStack_b4,0.0,0.0);
      uVar2 = Selectable(acStack_68,false,0,&IStack_b4);
      if ((uVar2 & 1) != 0) {
        SetClipboardText(acStack_68);
      }
      if ((local_74 >> 1 & 1) == 0) {
        ImFormatString(acStack_68,0x40,"#%02X%02X%02X%02X");
        ImVec2::ImVec2(&IStack_bc,0.0,0.0);
        uVar2 = Selectable(acStack_68,false,0,&IStack_bc);
        if ((uVar2 & 1) != 0) {
          SetClipboardText(acStack_68);
        }
      }
      EndPopup();
    }
    *(uint *)(&DAT_00005dec + local_80) = local_84;
    EndPopup();
    *(short *)(local_80 + 0x5e76) = *(short *)(local_80 + 0x5e76) + -1;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== ColorEditRestoreHS @ 000aed04 =====

/* ColorEditRestoreHS(float const*, float*, float*, float*) */

void ColorEditRestoreHS(float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ImVec4 IStack_48;
  long local_38;
  float *local_30;
  float *local_28;
  float *local_20;
  float *local_18;
  
  local_38 = _GImGui;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (*(int *)(&DAT_00005df0 + _GImGui) != 0) {
    bVar2 = true;
    if (*(int *)(&DAT_00005df4 + _GImGui) == *(int *)(&DAT_00005df0 + _GImGui)) {
      iVar1 = *(int *)(_GImGui + 0x5e00);
      ImVec4::ImVec4(&IStack_48,*param_1,param_1[1],param_1[2],0.0);
      iVar3 = ImGui::ColorConvertFloat4ToU32(&IStack_48);
      bVar2 = iVar1 != iVar3;
    }
    if (!bVar2) {
      if ((*local_28 == 0.0) ||
         ((*local_20 == 0.0 &&
          (*(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                      _ConstructTransaction_abi_nqe210106_ + local_38) == 1.0)))) {
        *local_20 = *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                               _ConstructTransaction_abi_nqe210106_ + local_38);
      }
      if (*local_30 == 0.0) {
        *local_28 = *(float *)(local_38 + 0x5dfc);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ColorEditRestoreHS","imgui_widgets.cpp",0x13e4,"g.ColorEditCurrentID != 0");
}


// ===== ImGui::ColorButton @ 000aee8c =====

/* ImGui::ColorButton(char const*, ImVec4 const&, int, ImVec2 const&) */

byte ImGui::ColorButton(char *param_1,ImVec4 *param_2,int param_3,ImVec2 *param_4)

{
  float fVar1;
  ImVec4 *pIVar2;
  ImGui *pIVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  bool *pbVar7;
  ImVec2 *pIVar8;
  ImDrawList *pIVar9;
  ImVec4 *local_1a0;
  float local_164;
  float local_14c;
  float local_144;
  ImVec2 IStack_140;
  ImVec2 local_138;
  ImVec2 local_130;
  ImVec2 local_128;
  ImVec2 local_120;
  ImVec2 local_118;
  ImVec4 local_110;
  ImVec2 IStack_f8;
  ImVec2 local_f0;
  ImVec2 local_e8;
  ImVec2 local_e0;
  float local_d8;
  float local_d4;
  ImVec2 local_d0;
  ImVec2 aIStack_c8 [2];
  float local_b8;
  float local_b4;
  ImVec4 IStack_b0;
  ImVec4 local_a0;
  byte local_83;
  bool bStack_82;
  bool local_81;
  ImVec2 local_80;
  ImVec2 local_78;
  ImVec2 IStack_70;
  ImVec2 local_68;
  float local_60;
  uint local_5c;
  long local_58;
  ImGuiWindow *local_50;
  ImVec2 *local_48;
  uint local_3c;
  ImVec4 *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_48 = param_4;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = (ImGui *)param_1;
  local_50 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_50[0xc3] & 1) == 0) {
    local_58 = _GImGui;
    local_5c = ImGuiWindow::GetID(local_50,(char *)local_30,(char *)0x0);
    local_60 = (float)GetFrameHeight();
    local_144 = local_60;
    if (local_48->field0_0x0 != 0.0) {
      local_144 = local_48->field0_0x0;
    }
    local_14c = local_60;
    if (local_48->field1_0x4 != 0.0) {
      local_14c = local_48->field1_0x4;
    }
    ImVec2::ImVec2(&local_68,local_144,local_14c);
    pIVar8 = (ImVec2 *)(local_50 + 0x110);
    local_80.field0_0x0 = (float)operator+((ImVec2 *)(local_50 + 0x110),&local_68);
    local_80.field1_0x4 = local_14c;
    ImRect::ImRect((ImRect *)&local_78,pIVar8,&local_80);
    if (local_68.field1_0x4 < local_60) {
      local_164 = 0.0;
    }
    else {
      local_164 = *(float *)(&DAT_00003930 + local_58);
    }
    ImGui::ItemSize((ImRect *)&local_78,local_164);
    uVar6 = ItemAdd((ImRect *)&local_78,local_5c,(ImRect *)0x0,0);
    if ((uVar6 & 1) == 0) {
      local_21 = 0;
    }
    else {
      pbVar7 = &bStack_82;
      local_83 = ButtonBehavior((ImRect *)&local_78,local_5c,&local_81,pbVar7,0);
      uVar4 = (uint)pbVar7;
      if ((local_3c >> 1 & 1) != 0) {
        local_3c = local_3c & 0xfff9ffff;
      }
      local_a0.field2_0x8 = local_38->field2_0x8;
      local_a0.field3_0xc = local_38->field3_0xc;
      local_a0.field0_0x0 = local_38->field0_0x0;
      local_a0.field1_0x4 = local_38->field1_0x4;
      if ((local_3c >> 0x1c & 1) != 0) {
        ColorConvertHSVtoRGB
                  (local_a0.field0_0x0,local_a0.field1_0x4,local_a0.field2_0x8,&local_a0.field0_0x0,
                   &local_a0.field1_0x4,&local_a0.field2_0x8);
      }
      ImVec4::ImVec4(&IStack_b0,local_a0.field0_0x0,local_a0.field1_0x4,local_a0.field2_0x8,1.0);
      local_b4 = ImMin<float>(local_68.field0_0x0,local_68.field1_0x4);
      local_b4 = local_b4 / 2.99;
      local_b8 = ImMin<float>(*(float *)(&DAT_00003934 + local_58),local_b4 * 0.5);
      aIStack_c8[0] = IStack_70;
      local_d0 = local_78;
      local_d4 = 0.0;
      if ((local_3c >> 10 & 1) == 0) {
        local_d4 = -0.75;
        ImRect::Expand(-0.75);
      }
      if (((local_3c >> 0x12 & 1) == 0) || (1.0 <= local_a0.field3_0xc)) {
        if ((local_3c >> 0x11 & 1) == 0) {
          local_1a0 = &IStack_b0;
        }
        else {
          local_1a0 = &local_a0;
        }
        local_110.field2_0x8 = local_1a0->field2_0x8;
        local_110.field3_0xc = local_1a0->field3_0xc;
        local_110.field0_0x0 = local_1a0->field0_0x0;
        local_110.field1_0x4 = local_1a0->field1_0x4;
        if (1.0 <= local_110.field3_0xc) {
          pIVar9 = *(ImDrawList **)(local_50 + 0x2a8);
          uVar4 = GetColorU32(&local_110);
          ImDrawList::AddRectFilled(pIVar9,&local_d0,aIStack_c8,uVar4,local_b8,0);
        }
        else {
          pIVar9 = *(ImDrawList **)(local_50 + 0x2a8);
          local_118 = local_d0;
          local_120 = aIStack_c8[0];
          uVar5 = GetColorU32(&local_110);
          fVar1 = local_b4;
          ImVec2::ImVec2(&local_128,local_d4,local_d4);
          RenderColorRectWithAlphaCheckerboard
                    (pIVar9,local_118,local_120,uVar5,fVar1,local_128,local_b8,0);
        }
      }
      else {
        local_d8 = (float)(int)((local_d0.field0_0x0 + aIStack_c8[0].field0_0x0) * 0.5 + 0.5);
        pIVar9 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&local_e0,local_d0.field0_0x0 + local_b4,local_d0.field1_0x4);
        local_e8 = aIStack_c8[0];
        uVar4 = GetColorU32(&local_a0);
        fVar1 = local_b4;
        ImVec2::ImVec2(&local_f0,-local_b4 + local_d4,local_d4);
        RenderColorRectWithAlphaCheckerboard
                  (pIVar9,local_e0,local_e8,uVar4,fVar1,local_f0,local_b8,0xa0);
        pIVar9 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&IStack_f8,local_d8,aIStack_c8[0].field1_0x4);
        uVar4 = GetColorU32(&IStack_b0);
        ImDrawList::AddRectFilled(pIVar9,&local_d0,&IStack_f8,uVar4,local_b8,0x50);
      }
      RenderNavHighlight((ImRect *)&local_78,local_5c,1);
      if ((local_3c >> 10 & 1) == 0) {
        if (*(float *)(&DAT_00003938 + local_58) <= 0.0) {
          pIVar9 = *(ImDrawList **)(local_50 + 0x2a8);
          uVar4 = GetColorU32(7,1.0);
          ImDrawList::AddRect(pIVar9,&local_78,&IStack_70,uVar4,local_b8,0,1.0);
        }
        else {
          local_130 = local_78;
          local_138 = IStack_70;
          RenderFrameBorder(local_78,IStack_70,local_b8);
        }
      }
      if (((*(uint *)(local_58 + 0x406c) == local_5c) && ((local_3c >> 9 & 1) == 0)) &&
         (uVar6 = BeginDragDropSource(0), (uVar6 & 1) != 0)) {
        if ((local_3c >> 1 & 1) == 0) {
          SetDragDropPayload("_COL4F",&local_a0,0x10,2);
        }
        else {
          SetDragDropPayload("_COL3F",&local_a0,0xc,2);
        }
        pIVar3 = local_30;
        pIVar2 = local_38;
        uVar4 = local_3c;
        pIVar8 = &IStack_140;
        ImVec2::ImVec2(pIVar8,0.0,0.0);
        ColorButton((char *)pIVar3,pIVar2,uVar4,pIVar8);
        uVar4 = (uint)pIVar8;
        SameLine(0.0,-1.0);
        TextEx((ImGui *)"Color",(char *)0x0,(char *)0x0,uVar4);
        EndDragDropSource();
      }
      if ((((local_3c >> 6 & 1) == 0) && ((local_81 & 1U) != 0)) &&
         (uVar6 = IsItemHovered(0x1000), (uVar6 & 1) != 0)) {
        ColorTooltip(local_30,(char *)local_38,(float *)(ulong)(local_3c & 0x18060002),uVar4);
      }
      local_21 = local_83 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


