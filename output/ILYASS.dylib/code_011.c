// ===== ImGui::TableHeader @ 00087418 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::TableHeader(char const*) */

void ImGui::TableHeader(char *param_1)

{
  float fVar1;
  uint uVar2;
  ulong uVar3;
  ImDrawList *pIVar4;
  int iVar5;
  bool *pbVar6;
  ImGui *this;
  float fVar7;
  float fVar8;
  float in_s1;
  undefined4 uVar9;
  float in_s2;
  float in_s3;
  uint *local_158;
  uint *local_150;
  int local_148;
  float local_120;
  ImVec2 IStack_f8;
  int local_f0;
  ImVec2 local_ec;
  ImVec2 local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  uint *local_d0;
  uint *local_c8;
  uint local_c0;
  byte local_bc;
  bool local_bb;
  bool local_ba;
  byte local_b9;
  ImVec2 IStack_b8;
  ImRect aIStack_b0 [16];
  uint local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  byte local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  ImVec2 local_68;
  ImVec2 local_60;
  char *local_58;
  ImGuiTableColumn *local_50;
  int local_44;
  ImGuiTable *local_40;
  ImGuiWindow *local_38;
  long local_30;
  char *local_28;
  
  local_30 = _GImGui;
  local_38 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (((byte)local_38[0xc3] & 1) == 0) {
    local_40 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
    local_28 = param_1;
    if (local_40 == (ImGuiTable *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableHeader","imgui_tables.cpp",0xbcb,
                    "table != __null && \"Need to call TableHeader() after BeginTable()!\"");
    }
    if (*(int *)(local_40 + 0x74) == -1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableHeader","imgui_tables.cpp",0xbcc,"table->CurrentColumn != -1");
    }
    local_44 = *(int *)(local_40 + 0x74);
    local_50 = (ImGuiTableColumn *)ImSpan<ImGuiTableColumn>::operator[]((int)local_40 + 0x18);
    if (local_28 == (char *)0x0) {
      local_28 = "";
    }
    local_58 = (char *)FindRenderedTextEnd(local_28,(char *)0x0);
    local_60.field0_0x0 = (float)CalcTextSize(local_28,local_58,true,-1.0);
    local_68 = *(ImVec2 *)(local_38 + 0x110);
    local_60.field1_0x4 = in_s1;
    local_78 = (float)TableGetCellBgRect(local_40,local_44);
    local_74 = in_s1;
    local_70 = in_s2;
    local_6c = in_s3;
    local_7c = ImMax<float>(local_60.field1_0x4,
                            *(float *)(local_40 + 0x84) - *(float *)(local_40 + 0x88) * 2.0);
    local_80 = 0.0;
    local_84 = 0.0;
    local_85 = 0;
    local_8c = 0;
    local_90 = 0x3f266666;
    if (((*(uint *)(local_40 + 4) >> 3 & 1) != 0) && ((*(uint *)local_50 >> 9 & 1) == 0)) {
      uVar9 = 0x3f266666;
      local_80 = (float)ImTrunc(*(float *)(&DAT_0000392c + local_30) +
                                *(float *)(&DAT_00003d40 + local_30) * 0.65);
      if (*(short *)(local_50 + 0x5a) != -1) {
        local_85 = 1;
      }
      if (0 < *(short *)(local_50 + 0x5a)) {
        ImFormatString((char *)&local_8c,4,"%d");
        fVar7 = *(float *)(&DAT_00003944 + local_30);
        local_98 = (float)CalcTextSize((char *)&local_8c,(char *)0x0,false,-1.0);
        local_84 = fVar7 + local_98;
        local_94 = uVar9;
      }
    }
    local_9c = local_68.field0_0x0 + local_60.field0_0x0 + local_84 + local_80;
    fVar7 = *(float *)(local_50 + 0x48);
    if ((local_85 & 1) == 0) {
      local_120 = ImMin<float>(local_9c,local_70);
    }
    else {
      local_120 = local_70;
    }
    fVar7 = ImMax<float>(fVar7,local_120);
    *(float *)(local_50 + 0x48) = fVar7;
    fVar7 = ImMax<float>(*(float *)(local_50 + 0x4c),local_9c);
    *(float *)(local_50 + 0x4c) = fVar7;
    local_a0 = ImGuiWindow::GetID(local_38,local_28,(char *)0x0);
    fVar1 = local_70;
    fVar7 = local_78;
    fVar8 = ImMax<float>(local_6c,local_74 + local_7c + *(float *)(&DAT_00003950 + local_30) * 2.0);
    ImRect::ImRect(aIStack_b0,fVar7,local_74,fVar1,fVar8);
    ImVec2::ImVec2(&IStack_b8,0.0,local_7c);
    ItemSize(&IStack_b8,-1.0);
    uVar3 = ItemAdd(aIStack_b0,local_a0,(ImRect *)0x0,0);
    if ((uVar3 & 1) != 0) {
      local_b9 = *(short *)(local_40 + 0x20e) == local_44;
      pbVar6 = &local_bb;
      local_bc = ButtonBehavior(aIStack_b0,local_a0,&local_ba,pbVar6,0x1000);
      iVar5 = (int)pbVar6;
      if ((((local_bb & 1U) == 0) && ((local_ba & 1U) == 0)) && ((local_b9 & 1) == 0)) {
        if ((*(uint *)(local_40 + 0x94) & 1) == 0) {
          uVar2 = GetColorU32(0x2a,1.0);
          TableSetBgColor(3,uVar2,*(int *)(local_40 + 0x74));
        }
      }
      else {
        if ((local_bb & 1U) == 0) {
          local_148 = 0x19;
          if ((local_ba & 1U) == 0) {
            local_148 = 0x18;
          }
        }
        else {
          local_148 = 0x1a;
        }
        local_c0 = GetColorU32(local_148,1.0);
        TableSetBgColor(3,local_c0,*(int *)(local_40 + 0x74));
      }
      RenderNavHighlight(aIStack_b0,local_a0,10);
      if ((local_bb & 1U) != 0) {
        *(short *)(local_40 + 0x216) = (short)local_44;
      }
      *(float *)(local_38 + 0x114) =
           *(float *)(local_38 + 0x114) - *(float *)(&DAT_00003940 + local_30) * 0.5;
      if ((((local_bb & 1U) != 0) && ((*(uint *)(local_40 + 4) >> 1 & 1) != 0)) &&
         ((uVar3 = IsMouseDragging(0,-1.0), (uVar3 & 1) != 0 &&
          ((*(byte *)(local_30 + 0x4d20) & 1) == 0)))) {
        *(short *)(local_40 + 0x218) = (short)local_44;
        *(undefined2 *)(local_40 + 0x7a) = *(undefined2 *)(local_40 + 0x78);
        if ((*(float *)(local_30 + 0xe8) < 0.0) && (*(float *)(local_30 + 0xe48) < local_78)) {
          if (*(short *)(local_50 + 0x56) == -1) {
            local_150 = (uint *)0x0;
          }
          else {
            local_150 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_40 + 0x18);
          }
          local_c8 = local_150;
          if (((local_150 != (uint *)0x0) && (((*(uint *)local_50 | *local_150) >> 6 & 1) == 0)) &&
             (*(short *)(local_50 + 0x54) < *(short *)(local_40 + 0x22a) ==
              (short)local_150[0x15] < *(short *)(local_40 + 0x22a))) {
            *(undefined2 *)(local_40 + 0x21a) = 0xffff;
          }
        }
        if ((0.0 < *(float *)(local_30 + 0xe8)) && (local_70 < *(float *)(local_30 + 0xe48))) {
          if (*(short *)(local_50 + 0x58) == -1) {
            local_158 = (uint *)0x0;
          }
          else {
            local_158 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_40 + 0x18);
          }
          local_d0 = local_158;
          if (((local_158 != (uint *)0x0) && (((*(uint *)local_50 | *local_158) >> 6 & 1) == 0)) &&
             (*(short *)(local_50 + 0x54) < *(short *)(local_40 + 0x22a) ==
              (short)local_158[0x15] < *(short *)(local_40 + 0x22a))) {
            *(undefined2 *)(local_40 + 0x21a) = 1;
          }
        }
      }
      local_d4 = ImMax<float>((local_70 - local_80) - local_84,local_68.field0_0x0);
      if (((*(uint *)(local_40 + 4) >> 3 & 1) != 0) && ((*(uint *)local_50 >> 9 & 1) == 0)) {
        if (*(short *)(local_50 + 0x5a) != -1) {
          local_d8 = ImMax<float>(local_78,(local_70 - local_80) - local_84);
          local_dc = local_68.field1_0x4;
          if (0 < *(short *)(local_50 + 0x5a)) {
            uVar2 = GetColorU32(0,0.7);
            PushStyleColor(0,uVar2);
            ImVec2::ImVec2(&local_e4,local_d8 + *(float *)(&DAT_00003944 + local_30),local_dc);
            RenderText((ImGui *)&local_8c,local_e4,(char *)0x0,
                       (char *)((long)&MACH_HEADER.magic + 1),SUB41(iVar5,0));
            PopStyleColor(1);
            local_d8 = local_d8 + local_84;
          }
          this = *(ImGui **)(local_38 + 0x2a8);
          ImVec2::ImVec2(&local_ec,local_d8,local_dc);
          pIVar4 = (ImDrawList *)GetColorU32(0,1.0);
          uVar2 = 2;
          if (((byte)local_50[0x6d] & 3) != 1) {
            uVar2 = 3;
          }
          RenderArrow(this,pIVar4,local_ec,uVar2,iVar5,0.65);
        }
        if (((local_bc & 1) != 0) && (*(short *)(local_40 + 0x218) != local_44)) {
          local_f0 = TableGetColumnNextSortDirection(local_50);
          TableSetColumnSortDirection(local_44,local_f0,(bool)(*(byte *)(local_30 + 0xe65) & 1));
        }
      }
      pIVar4 = *(ImDrawList **)(local_38 + 0x2a8);
      ImVec2::ImVec2(&IStack_f8,local_d4,
                     local_68.field1_0x4 + local_7c + *(float *)(&DAT_00003930 + local_30));
      RenderTextEllipsis(pIVar4,&local_68,&IStack_f8,local_d4,local_d4,local_28,local_58,&local_60);
      if (((local_d4 - local_68.field0_0x0 < local_60.field0_0x0) && ((local_ba & 1U) != 0)) &&
         (*(int *)(local_30 + 0x406c) == 0)) {
        SetItemTooltip("%.*s");
      }
      uVar3 = IsMouseReleased(1);
      if (((uVar3 & 1) != 0) && (uVar3 = IsItemHovered(0), (uVar3 & 1) != 0)) {
        TableOpenContextMenu(local_44);
      }
    }
  }
  return;
}


// ===== ImGui::TableAngledHeadersRow @ 00087f48 =====

/* ImGui::TableAngledHeadersRow() */

void ImGui::TableAngledHeadersRow(void)

{
  TableAngledHeadersRowEx(*(float *)(&DAT_00003988 + _GImGui),0.0);
  return;
}


// ===== ImGui::TableAngledHeadersRowEx @ 00087f80 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::TableAngledHeadersRowEx(float, float) */

void ImGui::TableAngledHeadersRowEx(float param_1,float param_2)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  ImVec2 *this;
  uint uVar3;
  long lVar4;
  short *psVar5;
  float fVar6;
  float fVar7;
  float local_28c;
  float local_27c;
  ImVec2 *local_1f0;
  float local_1b4;
  float local_1a4;
  float local_19c;
  float local_198;
  ImVec2 local_184;
  ImVec2 IStack_17c;
  ImVec2 local_174;
  ImVec2 local_16c;
  float local_164;
  ImVec2 local_160;
  float local_158;
  ImVec2 IStack_154;
  ImVec2 local_14c;
  ImVec2 IStack_144;
  ImVec2 local_13c;
  ImVec2 IStack_134;
  ImVec2 local_12c;
  float local_124;
  char *local_120;
  float local_118;
  float local_110;
  ImVec2 local_108;
  ImVec2 local_100;
  uint *local_f8;
  int local_ec;
  uint local_e8;
  int local_e4;
  float local_e0;
  int local_dc;
  long local_d8;
  uint local_cc;
  ImRect aIStack_c8 [12];
  float local_bc;
  ImVec2 IStack_b8;
  float local_b0;
  ImVec2 local_ac;
  ImVec2 IStack_a4;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  ImVec2 IStack_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  byte local_71;
  ImVec2 *local_70;
  long local_68;
  ImGuiTable *local_60;
  long local_58;
  float local_50;
  float local_4c;
  ImVec2 local_48;
  ImVec2 local_40;
  ImVec2 local_38;
  ImVec2 local_30;
  ImVec2 local_28;
  
  local_28 = *(ImVec2 *)PTR____stack_chk_guard_000e8010;
  local_58 = _GImGui;
  local_60 = *(ImGuiTable **)(&DAT_00004de8 + _GImGui);
  local_68 = *(long *)(_GImGui + 0x4008);
  local_70 = *(ImVec2 **)(local_68 + 0x2a8);
  local_50 = param_2;
  local_4c = param_1;
  if (local_60 == (ImGuiTable *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableAngledHeadersRowEx","imgui_tables.cpp",0xc5e,
                  "table != __null && \"Need to call TableHeadersRow() after BeginTable()!\"");
  }
  if (*(int *)(local_60 + 0x70) != -1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableAngledHeadersRowEx","imgui_tables.cpp",0xc5f,
                  "table->CurrentRow == -1 && \"Must be first row\"");
  }
  if (param_2 == 0.0) {
    local_50 = (float)TableGetHeaderAngledMaxLabelWidth();
  }
  local_71 = local_4c < 0.0;
  local_4c = local_4c - 1.5707964;
  local_78 = (float)_cosf(local_4c);
  local_7c = (float)_sinf(local_4c);
  if ((local_71 & 1) == 0) {
    local_198 = local_78;
  }
  else {
    local_198 = (float)_cosf(local_4c + 3.1415927);
  }
  local_80 = local_198;
  if ((local_71 & 1) == 0) {
    local_19c = local_7c;
  }
  else {
    local_19c = (float)_sinf(local_4c + 3.1415927);
  }
  local_84 = local_19c;
  ImVec2::ImVec2(&IStack_8c,local_78,local_7c);
  local_90 = *(float *)(&DAT_00003d40 + local_58) + *(float *)(local_60 + 0x88) * 2.0;
  local_1a4 = local_90;
  if ((local_71 & 1) == 0) {
    local_1a4 = -local_90;
  }
  ImVec2::ImVec2(&IStack_a4,local_50,local_1a4);
  fVar6 = local_7c;
  local_9c = ImRotate(&IStack_a4,local_78,local_7c);
  local_94 = ABS(fVar6);
  fVar7 = -local_7c;
  local_98 = fVar6;
  local_ac.field0_0x0 = (float)operator*(&IStack_8c,local_94 / fVar7);
  *(float *)(local_60 + 0xe8) = local_94;
  if (local_7c == 0.0) {
    local_1b4 = 0.0;
  }
  else {
    local_1b4 = local_78 / local_7c;
  }
  *(float *)(local_60 + 0xec) = local_1b4;
  local_ac.field1_0x4 = fVar7;
  TableNextRow(1,local_94);
  TableNextColumn();
  ImDrawListSplitter::SetCurrentChannel
            (*(ImDrawListSplitter **)(local_60 + 0x1a0),(ImDrawList *)local_70,0);
  fVar6 = *(float *)(local_60 + 0x130);
  local_b0 = fVar6;
  if (0 < *(short *)(local_60 + 0x22c)) {
    lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_60 + 0x18);
    local_b0 = ImMax<float>(fVar6,*(float *)(lVar4 + 0xc));
  }
  TableSetBgColor(1,0,-1);
  PushClipRect((ImVec2 *)(local_60 + 0x130),(ImVec2 *)(local_60 + 0x138),false);
  this = local_70;
  pIVar1 = (ImVec2 *)(local_60 + 0x130);
  pIVar2 = (ImVec2 *)(local_60 + 0x138);
  uVar3 = GetColorU32(0x2a,0.25);
  ImDrawList::AddRectFilled((ImDrawList *)this,pIVar1,pIVar2,uVar3,0.0,0);
  ImVec2::ImVec2(&IStack_b8,local_b0,*(float *)(local_60 + 0x134));
  PushClipRect(&IStack_b8,(ImVec2 *)(local_60 + 0x138),true);
  ImRect::ImRect(aIStack_c8,*(float *)(local_60 + 0x110),*(float *)(local_60 + 0x134),
                 *(float *)(local_60 + 0x118),*(float *)(local_68 + 0x114) + local_94);
  local_cc = GetID("##AngledHeaders");
  ButtonBehavior(aIStack_c8,local_cc,(bool *)0x0,(bool *)0x0,0);
  KeepAliveID(local_cc);
  local_d8 = ImGui::TableGetInstanceData(local_60,(int)*(short *)(local_60 + 0x78));
  local_dc = (int)*(short *)(local_60 + 0x20e);
  if ((((local_dc == -1) && (*(short *)(local_60 + 0x20a) != -1)) &&
      (*(int *)(local_d8 + 0x10) == 0)) &&
     ((*(short *)(local_60 + 0x20c) == -1 &&
      (((*(int *)(local_58 + 0x406c) == 0 || (*(uint *)(local_58 + 0x406c) == local_cc)) ||
       ((((byte)local_60[0x245] & 1) != 0 || ((*(byte *)(local_58 + 0x4d20) & 1) != 0)))))))) {
    local_dc = (int)*(short *)(local_60 + 0x20a);
  }
  local_e0 = 0.0;
  for (local_e4 = 0; local_e4 < 2; local_e4 = local_e4 + 1) {
    for (local_e8 = 0; (int)local_e8 < *(int *)(local_60 + 0x6c); local_e8 = local_e8 + 1) {
      if ((*(uint *)(*(long *)(local_60 + 0x48) + (long)((int)local_e8 >> 5) * 4) &
          1 << (ulong)(local_e8 & 0x1f)) != 0) {
        psVar5 = (short *)ImSpan<short>::operator[]((int)local_60 + 0x28);
        local_ec = (int)*psVar5;
        local_f8 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_60 + 0x18);
        if ((*local_f8 >> 0x12 & 1) != 0) {
          local_1f0 = &local_48;
          do {
            ImVec2::ImVec2(local_1f0);
            local_1f0 = local_1f0 + 1;
          } while (local_1f0 != &local_28);
          ImVec2::ImVec2(&local_100,(float)local_f8[3],local_bc);
          local_48 = local_100;
          fVar6 = local_bc;
          ImVec2::ImVec2(&local_108,(float)local_f8[2],local_bc);
          local_40 = local_108;
          local_110 = (float)operator+(&local_40,&local_ac);
          local_38.field1_0x4 = fVar6;
          local_38.field0_0x0 = local_110;
          local_118 = (float)operator+(&local_48,&local_ac);
          pIVar1 = local_70;
          if (local_e4 == 0) {
            local_30.field0_0x0 = local_118;
            GetColorU32(0x2a,1.0);
            ImDrawList::AddQuadFilled(pIVar1,&local_48,&local_40,&local_38,(uint)&local_30);
            pIVar1 = local_70;
            if (local_ec == local_dc) {
              GetColorU32(0x18,1.0);
              ImDrawList::AddQuadFilled(pIVar1,&local_48,&local_40,&local_38,(uint)&local_30);
            }
            local_e0 = ImMax<float>(local_e0,local_30.field0_0x0);
            local_120 = (char *)TableGetColumnName(local_60,local_ec);
            local_124 = local_50 - *(float *)(local_60 + 0x88) * local_7c;
            pIVar1 = (ImVec2 *)(local_68 + 0x248);
            pIVar2 = (ImVec2 *)(local_68 + 0x248);
            if ((local_71 & 1) == 0) {
              local_27c = *(float *)(local_60 + 0xc0);
            }
            else {
              local_27c = 0.0;
            }
            fVar6 = local_90 + *(float *)(local_60 + 0x88);
            ImVec2::ImVec2(&IStack_144,local_124 + local_27c,fVar6);
            local_13c.field0_0x0 = (float)operator+(pIVar2,&IStack_144);
            local_13c.field1_0x4 = fVar6;
            ImRect::ImRect((ImRect *)&IStack_134,pIVar1,&local_13c);
            local_14c.field0_0x0 = (float)CalcTextSize(local_120,(char *)0x0,true,-1.0);
            local_14c.field1_0x4 = fVar6;
            if ((local_71 & 1) == 0) {
              local_28c = *(float *)(local_60 + 0xc0);
            }
            else {
              local_28c = ImMax<float>(0.0,(local_50 - local_14c.field0_0x0) -
                                           *(float *)(local_60 + 0xc0));
            }
            fVar6 = *(float *)(local_60 + 0x88);
            ImVec2::ImVec2(&IStack_154,local_28c,fVar6);
            pIVar1 = local_70;
            local_158 = local_70[6].field1_0x4;
            local_160.field0_0x0 = (float)operator+(&IStack_134,&IStack_154);
            local_160.field1_0x4 = fVar6;
            RenderTextEllipsis((ImDrawList *)pIVar1,&local_160,&local_12c,local_12c.field0_0x0,
                               local_12c.field0_0x0,local_120,(char *)0x0,&local_14c);
            local_164 = local_70[6].field1_0x4;
            local_16c.field0_0x0 = (float)ImRect::GetBL();
            fVar6 = local_bc;
            ImVec2::ImVec2(&IStack_17c,(float)local_f8[0xd],local_bc);
            if ((local_71 & 1) == 0) {
              fVar6 = 0.0;
              ImVec2::ImVec2(&local_184,local_90,0.0);
            }
            else {
              local_184.field0_0x0 = (float)operator*(&IStack_8c,local_124);
            }
            local_174.field0_0x0 = (float)operator+(&IStack_17c,&local_184);
            local_174.field1_0x4 = fVar6;
            ShadeVertsTransformPos
                      ((ImDrawList *)local_70,(int)local_158,(int)local_164,&local_16c,local_80,
                       local_84,&local_174);
          }
          pIVar1 = local_70;
          if (local_e4 == 1) {
            uVar3 = TableGetColumnBorderCol(local_60,local_e8,local_ec);
            ImDrawList::AddLine((ImDrawList *)pIVar1,&local_48,&local_30,uVar3,1.0);
          }
        }
      }
    }
  }
  PopClipRect();
  PopClipRect();
  fVar6 = local_e0;
  lVar4 = ImSpan<ImGuiTableColumn>::operator[]((int)local_60 + 0x18);
  fVar6 = ImMax<float>(0.0,fVar6 - *(float *)(lVar4 + 0xc));
  *(float *)(*(long *)(local_60 + 0x10) + 8) = fVar6;
  if (*(long *)PTR____stack_chk_guard_000e8010 - (long)local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - (long)local_28);
}


// ===== ImRotate @ 00088ae4 =====

/* ImRotate(ImVec2 const&, float, float) */

float ImRotate(ImVec2 *param_1,float param_2,float param_3)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2 - param_1->field1_0x4 * param_3,
                 param_1->field1_0x4 * param_2 + param_3 * param_1->field0_0x0);
  return local_18.field0_0x0;
}


// ===== operator* @ 00088b58 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(ImVec2 *param_1,float param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2,param_1->field1_0x4 * param_2);
  return local_18.field0_0x0;
}


// ===== ImGui::TableSettingsCreate @ 00088ba8 =====

/* ImGui::TableSettingsCreate(unsigned int, int) */

ImGuiTableSettings * ImGui::TableSettingsCreate(uint param_1,int param_2)

{
  long lVar1;
  ImGuiTableSettings *pIVar2;
  
  lVar1 = _GImGui;
  TableSettingsCalcChunkSize(param_2);
  pIVar2 = (ImGuiTableSettings *)ImChunkStream<ImGuiTableSettings>::alloc_chunk(lVar1 + 0x5f60);
  TableSettingsInit(pIVar2,param_1,param_2,param_2);
  return pIVar2;
}


// ===== ImChunkStream<ImGuiTableSettings>::alloc_chunk @ 00088c18 =====

/* ImChunkStream<ImGuiTableSettings>::alloc_chunk(unsigned long) */

long __thiscall
ImChunkStream<ImGuiTableSettings>::alloc_chunk
          (ImChunkStream<ImGuiTableSettings> *this,ulong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  ImVector<char>::resize((int)this);
  *(uint *)(*(long *)(this + 8) + (long)iVar1) = (int)param_1 + 7U & 0xfffffffc;
  return *(long *)(this + 8) + (long)iVar1 + 4;
}


// ===== TableSettingsCalcChunkSize @ 00088ca0 =====

/* TableSettingsCalcChunkSize(int) */

long TableSettingsCalcChunkSize(int param_1)

{
  return (long)param_1 * 0x10 + 0x14;
}


// ===== TableSettingsInit @ 00088cbc =====

/* TableSettingsInit(ImGuiTableSettings*, unsigned int, int, int) */

void TableSettingsInit(ImGuiTableSettings *param_1,uint param_2,int param_3,int param_4)

{
  ImGuiTableSettings *this;
  ImGuiTableColumnSettings *this_00;
  int local_44;
  
  this = operator_new();
  ImGuiTableSettings::ImGuiTableSettings(this);
  ImGuiTableSettings::GetColumnSettings();
  for (local_44 = 0; local_44 < param_4; local_44 = local_44 + 1) {
    this_00 = operator_new(local_44 - param_4);
    ImGuiTableColumnSettings::ImGuiTableColumnSettings(this_00);
  }
  *(uint *)param_1 = param_2;
  *(short *)(param_1 + 0xc) = (short)param_3;
  *(short *)(param_1 + 0xe) = (short)param_4;
  param_1[0x10] = (ImGuiTableSettings)0x1;
  return;
}


// ===== ImGui::TableSettingsFindByID @ 00088ddc =====

/* ImGui::TableSettingsFindByID(unsigned int) */

uint * ImGui::TableSettingsFindByID(uint param_1)

{
  long lVar1;
  uint *local_30;
  
  lVar1 = _GImGui;
  local_30 = (uint *)ImChunkStream<ImGuiTableSettings>::begin();
  while( true ) {
    if (local_30 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (*local_30 == param_1) break;
    local_30 = (uint *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                 ((ImGuiTableSettings *)(lVar1 + 0x5f60));
  }
  return local_30;
}


// ===== ImGui::TableGetBoundSettings @ 00088e7c =====

/* ImGui::TableGetBoundSettings(ImGuiTable*) */

int * ImGui::TableGetBoundSettings(ImGuiTable *param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 100) != -1) {
    piVar1 = (int *)ImChunkStream<ImGuiTableSettings>::ptr_from_offset((int)_GImGui + 0x5f60);
    if (*piVar1 != *(int *)param_1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("TableGetBoundSettings","imgui_tables.cpp",0xd8f,"settings->ID == table->ID");
    }
    if (*(int *)(param_1 + 0x6c) <= (int)*(short *)((long)piVar1 + 0xe)) {
      return piVar1;
    }
    *piVar1 = 0;
  }
  return (int *)0x0;
}


// ===== ImChunkStream<ImGuiTableSettings>::ptr_from_offset @ 00088f58 =====

/* ImChunkStream<ImGuiTableSettings>::ptr_from_offset(int) */

long __thiscall
ImChunkStream<ImGuiTableSettings>::ptr_from_offset
          (ImChunkStream<ImGuiTableSettings> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (3 < param_1) {
    bVar1 = param_1 < *(int *)this;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ptr_from_offset","imgui_internal.h",0x2cc,"off >= 4 && off < Buf.Size");
  }
  return *(long *)(this + 8) + (long)param_1;
}


// ===== ImChunkStream<ImGuiTableSettings>::offset_from_ptr @ 00088ff4 =====

/* ImChunkStream<ImGuiTableSettings>::offset_from_ptr(ImGuiTableSettings const*) */

long __thiscall
ImChunkStream<ImGuiTableSettings>::offset_from_ptr
          (ImChunkStream<ImGuiTableSettings> *this,ImGuiTableSettings *param_1)

{
  bool bVar1;
  ImGuiTableSettings *pIVar2;
  
  pIVar2 = (ImGuiTableSettings *)ImChunkStream<ImGuiTableSettings>::begin();
  bVar1 = false;
  if (pIVar2 <= param_1) {
    pIVar2 = (ImGuiTableSettings *)ImChunkStream<ImGuiTableSettings>::end();
    bVar1 = param_1 < pIVar2;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("offset_from_ptr","imgui_internal.h",0x2cb,"p >= begin() && p < end()");
  }
  return (long)param_1 - *(long *)(this + 8);
}


// ===== ImGuiTableSettings::GetColumnSettings @ 000890b0 =====

/* ImGuiTableSettings::GetColumnSettings() */

ImGuiTableSettings * __thiscall ImGuiTableSettings::GetColumnSettings(ImGuiTableSettings *this)

{
  return this + 0x14;
}


// ===== ImGui::TableSettingsAddSettingsHandler @ 000890c8 =====

/* ImGui::TableSettingsAddSettingsHandler() */

void ImGui::TableSettingsAddSettingsHandler(void)

{
  char *local_58;
  undefined4 local_50;
  code *local_48;
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  
  ImGuiSettingsHandler::ImGuiSettingsHandler((ImGuiSettingsHandler *)&local_58);
  local_58 = "Table";
  local_50 = ImHashStr("Table",0,0);
  local_48 = TableSettingsHandler_ClearAll;
  local_38 = TableSettingsHandler_ReadOpen;
  local_30 = TableSettingsHandler_ReadLine;
  local_28 = TableSettingsHandler_ApplyAll;
  local_20 = TableSettingsHandler_WriteAll;
  AddSettingsHandler((ImGuiSettingsHandler *)&local_58);
  return;
}


// ===== TableSettingsHandler_ClearAll @ 00089154 =====

/* TableSettingsHandler_ClearAll(ImGuiContext*, ImGuiSettingsHandler*) */

void TableSettingsHandler_ClearAll(ImGuiContext *param_1,ImGuiSettingsHandler *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 local_2c;
  
  local_2c = 0;
  while( true ) {
    iVar1 = ImPool<ImGuiTable>::GetMapSize();
    if (local_2c == iVar1) break;
    lVar2 = ImPool<ImGuiTable>::TryGetMapData((int)param_1 + 0x4e08);
    if (lVar2 != 0) {
      *(undefined4 *)(lVar2 + 100) = 0xffffffff;
    }
    local_2c = local_2c + 1;
  }
  ImChunkStream<ImGuiTableSettings>::clear();
  return;
}


// ===== TableSettingsHandler_ReadOpen @ 00089204 =====

/* TableSettingsHandler_ReadOpen(ImGuiContext*, ImGuiSettingsHandler*, char const*) */

ImGuiTableSettings *
TableSettingsHandler_ReadOpen(ImGuiContext *param_1,ImGuiSettingsHandler *param_2,char *param_3)

{
  int iVar1;
  ImGuiTableSettings *pIVar2;
  ImGuiTableSettings *local_18;
  
  iVar1 = _sscanf(param_3,"0x%08X,%d");
  if (iVar1 < 2) {
    local_18 = (ImGuiTableSettings *)0x0;
  }
  else {
    pIVar2 = (ImGuiTableSettings *)ImGui::TableSettingsFindByID(0);
    if (pIVar2 != (ImGuiTableSettings *)0x0) {
      if (-1 < *(short *)(pIVar2 + 0xe)) {
        TableSettingsInit(pIVar2,0,0,(int)*(short *)(pIVar2 + 0xe));
        return pIVar2;
      }
      *(undefined4 *)pIVar2 = 0;
    }
    local_18 = (ImGuiTableSettings *)ImGui::TableSettingsCreate(0,0);
  }
  return local_18;
}


// ===== TableSettingsHandler_ReadLine @ 000892e0 =====

/* TableSettingsHandler_ReadLine(ImGuiContext*, ImGuiSettingsHandler*, void*, char const*) */

void TableSettingsHandler_ReadLine
               (ImGuiContext *param_1,ImGuiSettingsHandler *param_2,void *param_3,char *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *local_30;
  
  iVar1 = _sscanf(param_4,"RefScale=%f");
  if (iVar1 == 1) {
    *(undefined4 *)((long)param_3 + 8) = 0;
  }
  else {
    iVar1 = _sscanf(param_4,"Column %d%n");
    if ((iVar1 == 1) && (0 < *(short *)((long)param_3 + 0xc))) {
      local_30 = (char *)ImStrSkipBlank(param_4);
      puVar2 = (undefined4 *)ImGuiTableSettings::GetColumnSettings();
      *(undefined2 *)(puVar2 + 2) = 0;
      iVar1 = _sscanf(local_30,"UserID=0x%08X%n");
      if (iVar1 == 1) {
        local_30 = (char *)ImStrSkipBlank(local_30);
        puVar2[1] = 0;
      }
      iVar1 = _sscanf(local_30,"Width=%d%n");
      if (iVar1 == 1) {
        local_30 = (char *)ImStrSkipBlank(local_30);
        *puVar2 = 0;
        *(byte *)((long)puVar2 + 0xe) = *(byte *)((long)puVar2 + 0xe) & 0xf7;
        *(uint *)((long)param_3 + 4) = *(uint *)((long)param_3 + 4) | 1;
      }
      iVar1 = _sscanf(local_30,"Weight=%f%n");
      if (iVar1 == 1) {
        local_30 = (char *)ImStrSkipBlank(local_30);
        *puVar2 = 0;
        *(byte *)((long)puVar2 + 0xe) = *(byte *)((long)puVar2 + 0xe) & 0xf7 | 8;
        *(uint *)((long)param_3 + 4) = *(uint *)((long)param_3 + 4) | 1;
      }
      iVar1 = _sscanf(local_30,"Visible=%d%n");
      if (iVar1 == 1) {
        local_30 = (char *)ImStrSkipBlank(local_30);
        *(byte *)((long)puVar2 + 0xe) = *(byte *)((long)puVar2 + 0xe) & 0xfb;
        *(uint *)((long)param_3 + 4) = *(uint *)((long)param_3 + 4) | 4;
      }
      iVar1 = _sscanf(local_30,"Order=%d%n");
      if (iVar1 == 1) {
        local_30 = (char *)ImStrSkipBlank(local_30);
        *(undefined2 *)((long)puVar2 + 10) = 0;
        *(uint *)((long)param_3 + 4) = *(uint *)((long)param_3 + 4) | 2;
      }
      iVar1 = _sscanf(local_30,"Sort=%d%c%n");
      if (iVar1 == 2) {
        ImStrSkipBlank(local_30);
        *(undefined2 *)(puVar2 + 3) = 0;
        *(byte *)((long)puVar2 + 0xe) = *(byte *)((long)puVar2 + 0xe) & 0xfc | 1;
        *(uint *)((long)param_3 + 4) = *(uint *)((long)param_3 + 4) | 8;
      }
    }
  }
  return;
}


// ===== TableSettingsHandler_ApplyAll @ 000896b0 =====

/* TableSettingsHandler_ApplyAll(ImGuiContext*, ImGuiSettingsHandler*) */

void TableSettingsHandler_ApplyAll(ImGuiContext *param_1,ImGuiSettingsHandler *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 local_2c;
  
  local_2c = 0;
  while( true ) {
    iVar1 = ImPool<ImGuiTable>::GetMapSize();
    if (local_2c == iVar1) break;
    lVar2 = ImPool<ImGuiTable>::TryGetMapData((int)param_1 + 0x4e08);
    if (lVar2 != 0) {
      *(undefined1 *)(lVar2 + 0x23d) = 1;
      *(undefined4 *)(lVar2 + 100) = 0xffffffff;
    }
    local_2c = local_2c + 1;
  }
  return;
}


// ===== TableSettingsHandler_WriteAll @ 0008975c =====

/* TableSettingsHandler_WriteAll(ImGuiContext*, ImGuiSettingsHandler*, ImGuiTextBuffer*) */

void TableSettingsHandler_WriteAll
               (ImGuiContext *param_1,ImGuiSettingsHandler *param_2,ImGuiTextBuffer *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int local_4c;
  long local_48;
  int *local_38;
  
  local_38 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
  while (local_38 != (int *)0x0) {
    if (*local_38 != 0) {
      bVar1 = (local_38[1] & 1U) != 0;
      bVar2 = (local_38[1] & 4U) != 0;
      bVar3 = (local_38[1] & 2U) != 0;
      bVar4 = (local_38[1] & 8U) != 0;
      if ((((bVar1) || (bVar2)) || (bVar3)) || (bVar4)) {
        ImGuiTextBuffer::size();
        ImGuiTextBuffer::reserve((int)param_3);
        ImGuiTextBuffer::appendf(param_3,"[%s][0x%08X,%d]\n");
        if ((float)local_38[2] != 0.0) {
          ImGuiTextBuffer::appendf(param_3,"RefScale=%g\n");
        }
        local_48 = ImGuiTableSettings::GetColumnSettings();
        for (local_4c = 0; local_4c < (short)local_38[3]; local_4c = local_4c + 1) {
          bVar5 = true;
          if (((*(int *)(local_48 + 4) == 0) && (bVar5 = true, !bVar1)) &&
             ((bVar5 = true, !bVar2 && ((bVar5 = true, !bVar3 && (bVar5 = false, bVar4)))))) {
            bVar5 = *(short *)(local_48 + 0xc) != -1;
          }
          if (bVar5) {
            ImGuiTextBuffer::appendf(param_3,"Column %-2d");
            if (*(int *)(local_48 + 4) != 0) {
              ImGuiTextBuffer::appendf(param_3," UserID=%08X");
            }
            if ((bVar1) && ((*(byte *)(local_48 + 0xe) >> 3 & 1) != 0)) {
              ImGuiTextBuffer::appendf(param_3," Weight=%.4f");
            }
            if ((bVar1) && ((*(byte *)(local_48 + 0xe) >> 3 & 1) == 0)) {
              ImGuiTextBuffer::appendf(param_3," Width=%d");
            }
            if (bVar2) {
              ImGuiTextBuffer::appendf(param_3," Visible=%d");
            }
            if (bVar3) {
              ImGuiTextBuffer::appendf(param_3," Order=%d");
            }
            if ((bVar4) && (*(short *)(local_48 + 0xc) != -1)) {
              ImGuiTextBuffer::appendf(param_3," Sort=%d%c");
            }
            ImGuiTextBuffer::append(param_3,"\n",(char *)0x0);
          }
          local_48 = local_48 + 0x10;
        }
        ImGuiTextBuffer::append(param_3,"\n",(char *)0x0);
      }
    }
    local_38 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                ((ImGuiTableSettings *)(param_1 + 0x5f60));
  }
  return;
}


// ===== ImGui::TableRemove @ 00089bf0 =====

/* ImGui::TableRemove(ImGuiTable*) */

void ImGui::TableRemove(ImGuiTable *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = _GImGui;
  ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(_GImGui + 0x4e08));
  ImPool<ImGuiTable>::Remove((int)lVar1 + 0x4e08,(ImGuiTable *)(ulong)*(uint *)param_1);
  puVar2 = (undefined4 *)ImVector<float>::operator[]((int)lVar1 + 0x4e30);
  *puVar2 = 0xbf800000;
  return;
}


// ===== ImPool<ImGuiTable>::Remove @ 00089c70 =====

/* ImPool<ImGuiTable>::Remove(unsigned int, ImGuiTable const*) */

void ImPool<ImGuiTable>::Remove(uint param_1,ImGuiTable *param_2)

{
  ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(ulong)param_1);
  ImPool<ImGuiTable>::Remove(param_1,(int)param_2);
  return;
}


// ===== ImGui::TableGcCompactTransientBuffers @ 00089cbc =====

/* ImGui::TableGcCompactTransientBuffers(ImGuiTable*) */

void ImGui::TableGcCompactTransientBuffers(ImGuiTable *param_1)

{
  long lVar1;
  long lVar2;
  undefined4 *puVar3;
  int local_24;
  
  lVar1 = _GImGui;
  if (((byte)param_1[0x248] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TableGcCompactTransientBuffers","imgui_tables.cpp",0xea9,
                  "table->MemoryCompacted == false");
  }
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  ImVector<ImGuiTableColumnSortSpecs>::clear();
  param_1[0x239] = (ImGuiTable)0x1;
  ImGuiTextBuffer::clear();
  param_1[0x248] = (ImGuiTable)0x1;
  for (local_24 = 0; local_24 < *(int *)(param_1 + 0x6c); local_24 = local_24 + 1) {
    lVar2 = ImSpan<ImGuiTableColumn>::operator[]((int)param_1 + 0x18);
    *(undefined2 *)(lVar2 + 0x50) = 0xffff;
  }
  ImPool<ImGuiTable>::GetIndex((ImGuiTable *)(lVar1 + 0x4e08));
  puVar3 = (undefined4 *)ImVector<float>::operator[]((int)lVar1 + 0x4e30);
  *puVar3 = 0xbf800000;
  return;
}


// ===== ImVector<ImGuiTableColumnSortSpecs>::clear @ 00089ddc =====

/* ImVector<ImGuiTableColumnSortSpecs>::clear() */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::clear(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGui::TableGcCompactTransientBuffers @ 00089e2c =====

/* ImGui::TableGcCompactTransientBuffers(ImGuiTableTempData*) */

void ImGui::TableGcCompactTransientBuffers(ImGuiTableTempData *param_1)

{
  ImDrawListSplitter::ClearFreeMemory((ImDrawListSplitter *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 4) = 0xbf800000;
  return;
}


// ===== ImGui::TableGcCompactSettings @ 00089e60 =====

/* ImGui::TableGcCompactSettings() */

void ImGui::TableGcCompactSettings(void)

{
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  int *local_50;
  ImChunkStream<ImGuiTableSettings> aIStack_38 [16];
  int *local_28;
  int local_1c;
  long local_18;
  
  local_18 = _GImGui;
  local_1c = 0;
  local_28 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
  while (local_28 != (int *)0x0) {
    if (*local_28 != 0) {
      iVar1 = TableSettingsCalcChunkSize((int)(short)local_28[3]);
      local_1c = local_1c + iVar1;
    }
    local_28 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                ((ImGuiTableSettings *)(local_18 + 0x5f60));
  }
  if (local_1c != *(int *)(local_18 + 0x5f60)) {
    ImChunkStream<ImGuiTableSettings>::ImChunkStream(aIStack_38);
    ImVector<char>::reserve((int)aIStack_38);
    local_50 = (int *)ImChunkStream<ImGuiTableSettings>::begin();
    while (local_50 != (int *)0x0) {
      if (*local_50 != 0) {
        TableSettingsCalcChunkSize((int)(short)local_50[3]);
        pvVar2 = (void *)ImChunkStream<ImGuiTableSettings>::alloc_chunk((ulong)aIStack_38);
        sVar3 = TableSettingsCalcChunkSize((int)(short)local_50[3]);
        _memcpy(pvVar2,local_50,sVar3);
      }
      local_50 = (int *)ImChunkStream<ImGuiTableSettings>::next_chunk
                                  ((ImGuiTableSettings *)(local_18 + 0x5f60));
    }
    ImChunkStream<ImGuiTableSettings>::swap((ImChunkStream *)(local_18 + 0x5f60));
    ImChunkStream<ImGuiTableSettings>::~ImChunkStream(aIStack_38);
  }
  return;
}


// ===== ImChunkStream<ImGuiTableSettings>::swap @ 0008a044 =====

/* ImChunkStream<ImGuiTableSettings>::swap(ImChunkStream<ImGuiTableSettings>&) */

void __thiscall
ImChunkStream<ImGuiTableSettings>::swap
          (ImChunkStream<ImGuiTableSettings> *this,ImChunkStream *param_1)

{
  ImVector<char>::swap((ImVector *)param_1);
  return;
}


// ===== ImGui::DebugNodeTable @ 0008a070 =====

/* ImGui::DebugNodeTable(ImGuiTable*) */

void ImGui::DebugNodeTable(ImGuiTable *param_1)

{
  char *pcVar1;
  ImVec4 *pIVar2;
  ulong uVar3;
  ImDrawList *pIVar4;
  uint *puVar5;
  long lVar6;
  float fVar7;
  float in_s1;
  double local_500;
  double local_4f8;
  double local_4f0;
  char *local_4e8;
  double local_4e0;
  char *local_4d8;
  ulong local_4d0;
  ulong local_4c8;
  ulong local_4c0;
  ulong local_4b8;
  ulong local_4b0;
  ulong local_4a8;
  ulong local_4a0;
  double local_498;
  double local_490;
  double local_488;
  double local_480;
  double local_478;
  double local_470;
  double local_468;
  double local_460;
  double local_458;
  double local_450;
  double local_448;
  double local_440;
  double local_438;
  double local_430;
  double local_428;
  ulong local_420;
  char *local_418;
  ulong local_410;
  ulong local_408;
  char *local_400;
  char *local_3f8;
  char *local_3f0;
  ImVec2 *local_3e0;
  undefined1 *local_3d8;
  char *local_3d0;
  ImVec2 *local_3c8;
  int local_3bc;
  char *local_3b8;
  double local_3b0;
  double local_3a8;
  double local_3a0;
  double local_398;
  double local_390;
  double local_388;
  double local_380;
  double local_378;
  double local_370;
  double local_368;
  double local_360;
  uint local_358;
  float local_354;
  double local_350;
  uint local_344;
  double local_340;
  char *local_338;
  double local_330;
  char *local_328;
  uint local_31c;
  uint local_318;
  uint local_314;
  uint local_310;
  uint local_30c;
  uint local_308;
  uint local_304;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  ImDrawList *local_2c0;
  ImVec2 *local_2b8;
  ImGuiTableSettings *local_2b0;
  ImVec2 aIStack_2a8 [2];
  ImVec2 IStack_298;
  double local_290;
  uint *local_288;
  uint local_27c;
  int local_278;
  float local_274;
  long local_270;
  uint local_264;
  byte local_25d;
  ImVec2 local_25c;
  ImVec2 local_254;
  byte local_24a;
  byte local_249;
  long local_248;
  ImGuiTable *local_240;
  char acStack_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_000e8010;
  local_248 = _GImGui;
  local_249 = *(int *)(&DAT_00003f60 + _GImGui) + -2 <= *(int *)(param_1 + 0x68);
  local_240 = param_1;
  if (!(bool)local_249) {
    pIVar2 = (ImVec4 *)GetStyleColorVec4(1);
    PushStyleColor(0,pIVar2);
  }
  local_500 = (double)(ulong)*(uint *)local_240;
  local_4f8 = (double)(ulong)*(uint *)(local_240 + 0x6c);
  local_4f0 = *(double *)(*(long *)(local_240 + 0x180) + 8);
  local_4e8 = "";
  if ((local_249 & 1) == 0) {
    local_4e8 = " *Inactive*";
  }
  local_24a = TreeNode(local_240,"Table 0x%08X (%d columns, in \'%s\')%s");
  if ((local_249 & 1) == 0) {
    PopStyleColor(1);
  }
  uVar3 = IsItemHovered(0);
  if ((uVar3 & 1) != 0) {
    pIVar4 = (ImDrawList *)GetForegroundDrawList();
    in_s1 = 1.0;
    ImDrawList::AddRect(pIVar4,(ImVec2 *)(local_240 + 0xf0),(ImVec2 *)(local_240 + 0xf8),0xff00ffff,
                        0.0,0,1.0);
  }
  uVar3 = IsItemVisible();
  if (((uVar3 & 1) != 0) && (*(short *)(local_240 + 0x20a) != -1)) {
    local_2c0 = (ImDrawList *)GetForegroundDrawList();
    local_254.field0_0x0 = (float)GetItemRectMin();
    local_2b8 = &local_254;
    local_254.field1_0x4 = in_s1;
    local_25c.field0_0x0 = (float)GetItemRectMax();
    local_25c.field1_0x4 = in_s1;
    ImDrawList::AddRect(local_2c0,local_2b8,&local_25c,0xff00ffff,0.0,0,1.0);
  }
  if ((local_24a & 1) != 0) {
    if (0 < *(short *)(local_240 + 0x78)) {
      local_500 = (double)(ulong)((int)*(short *)(local_240 + 0x78) + 1);
      Text("** %d instances of same table! Some data below will refer to last instance.");
    }
    if ((*(byte *)(local_248 + 0x78) & 1) != 0) {
      uVar3 = DebugBreakButton("**DebugBreak**","in BeginTable()");
      if ((uVar3 & 1) != 0) {
        *(uint *)(local_248 + 0x4df0) = *(uint *)local_240;
      }
      SameLine(0.0,-1.0);
    }
    local_25d = SmallButton("Clear settings");
    local_2e0 = (double)*(float *)(local_240 + 0xf0);
    local_2d8 = (double)*(float *)(local_240 + 0xf4);
    fVar7 = (float)ImRect::GetWidth();
    local_2d0 = (double)fVar7;
    fVar7 = (float)ImRect::GetHeight();
    local_2c8 = (double)fVar7;
    local_4e0 = (double)DebugNodeTableGetSizingPolicyDesc(*(uint *)(local_240 + 4));
    local_500 = local_2e0;
    local_4f8 = local_2d8;
    local_4f0 = local_2d0;
    local_4e8 = (char *)local_2c8;
    BulletText("OuterRect: Pos: (%.1f,%.1f) Size: (%.1f,%.1f) Sizing: \'%s\'");
    local_500 = (double)*(float *)(local_240 + 0xd0);
    local_4f8 = (double)*(float *)(local_240 + 0xd4);
    local_4f0 = (double)*(float *)(local_240 + 0xcc);
    local_4e8 = " (auto)";
    if (*(float *)(local_240 + 0xcc) != 0.0) {
      local_4e8 = "";
    }
    BulletText("ColumnsGivenWidth: %.1f, ColumnsAutoFitWidth: %.1f, InnerWidth: %.1f%s");
    local_500 = (double)*(float *)(local_240 + 0xc0);
    local_4f8 = (double)*(float *)(local_240 + 0xc4);
    local_4f0 = (double)*(float *)(local_240 + 200);
    local_4e8 = (char *)(double)*(float *)(local_240 + 0xbc);
    BulletText("CellPaddingX: %.1f, CellSpacingX: %.1f/%.1f, OuterPaddingX: %.1f");
    local_500 = (double)(long)*(short *)(local_240 + 0x20a);
    local_4f8 = (double)(long)*(short *)(local_240 + 0x20c);
    BulletText("HoveredColumnBody: %d, HoveredColumnBorder: %d");
    local_500 = (double)(long)*(short *)(local_240 + 0x212);
    local_4f8 = (double)(long)*(short *)(local_240 + 0x218);
    local_4f0 = (double)(long)*(short *)(local_240 + 0x216);
    BulletText("ResizedColumn: %d, ReorderColumn: %d, HeldHeaderColumn: %d");
    for (local_264 = 0; (int)local_264 < *(short *)(local_240 + 0x78) + 1; local_264 = local_264 + 1
        ) {
      local_270 = ImGui::TableGetInstanceData(local_240,local_264);
      local_500 = (double)(ulong)local_264;
      local_4f8 = (double)(ulong)*(uint *)(local_270 + 0x10);
      local_4f0 = (double)*(float *)(local_270 + 4);
      BulletText("Instance %d: HoveredRow: %d, LastOuterHeight: %.2f");
    }
    local_274 = 0.0;
    for (local_278 = 0; local_278 < *(int *)(local_240 + 0x6c); local_278 = local_278 + 1) {
      puVar5 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_240 + 0x18);
      if ((*puVar5 >> 3 & 1) != 0) {
        lVar6 = ImSpan<ImGuiTableColumn>::operator[]((int)local_240 + 0x18);
        local_274 = local_274 + *(float *)(lVar6 + 0x18);
      }
    }
    for (local_27c = 0; (int)local_27c < *(int *)(local_240 + 0x6c); local_27c = local_27c + 1) {
      local_288 = (uint *)ImSpan<ImGuiTableColumn>::operator[]((int)local_240 + 0x18);
      local_4f0 = (double)TableGetColumnName(local_240,local_27c);
      local_500 = (double)(ulong)local_27c;
      local_344 = (uint)*(short *)((long)local_288 + 0x52);
      local_4e8 = (char *)(double)((float)local_288[2] - *(float *)(local_240 + 0x110));
      local_4e0 = (double)((float)local_288[3] - *(float *)(local_240 + 0x110));
      local_4d8 = " (Frozen)";
      if ((int)*(short *)(local_240 + 0x22a) <= (int)local_27c) {
        local_4d8 = "";
      }
      local_31c = (uint)*(byte *)((long)local_288 + 0x62);
      local_318 = (uint)*(byte *)((long)local_288 + 0x65);
      local_314 = (uint)*(byte *)((long)local_288 + 0x66);
      local_310 = (uint)*(byte *)((long)local_288 + 0x67);
      local_30c = (uint)(byte)local_288[0x1a];
      local_308 = (uint)*(ushort *)((long)local_288 + 0x5e);
      local_304 = (uint)(ushort)local_288[0x18];
      local_498 = (double)(float)local_288[1];
      local_490 = (double)(float)local_288[4];
      local_488 = (double)(float)local_288[5];
      local_480 = (double)(float)local_288[6];
      if ((float)local_288[6] <= 0.0) {
        local_354 = 0.0;
      }
      else {
        local_354 = ((float)local_288[6] / local_274) * 100.0;
      }
      local_478 = (double)local_354;
      local_470 = (double)(float)local_288[2];
      local_468 = (double)(float)local_288[3];
      local_460 = (double)((float)local_288[3] - (float)local_288[2]);
      local_458 = (double)(float)local_288[8];
      local_450 = (double)(float)local_288[10];
      local_448 = (double)((float)local_288[10] - (float)local_288[8]);
      local_440 = (double)((float)local_288[0x10] - (float)local_288[0xd]);
      local_438 = (double)((float)local_288[0x11] - (float)local_288[0xd]);
      local_430 = (double)((float)local_288[0x12] - (float)local_288[0xd]);
      local_428 = (double)((float)local_288[0x13] - (float)local_288[0xd]);
      local_358 = (uint)*(short *)((long)local_288 + 0x5a);
      if ((*(byte *)((long)local_288 + 0x6d) & 3) == 1) {
        local_3b8 = " (Asc)";
      }
      else {
        local_3b8 = " (Des)";
        if ((*(byte *)((long)local_288 + 0x6d) & 3) != 2) {
          local_3b8 = "";
        }
      }
      local_420 = (ulong)local_358;
      local_4a0 = (ulong)local_304;
      local_4a8 = (ulong)local_308;
      local_4f8 = (double)(ulong)local_344;
      local_410 = (ulong)local_288[0xc];
      local_408 = (ulong)*local_288;
      local_3bc = 0;
      pcVar1 = "";
      local_400 = "WidthStretch ";
      if ((*local_288 & 8) == 0) {
        local_400 = pcVar1;
      }
      local_3f8 = "WidthFixed ";
      if ((*local_288 & 0x10) == 0) {
        local_3f8 = pcVar1;
      }
      local_3f0 = "NoResize ";
      if ((*local_288 & 0x20) == 0) {
        local_3f0 = pcVar1;
      }
      local_4d0 = (ulong)local_31c & 1;
      local_4c8 = (ulong)local_318 & 1;
      local_4c0 = (ulong)local_314 & 1;
      local_4b8 = (ulong)local_310 & 1;
      local_4b0 = (ulong)local_30c & 1;
      local_418 = local_3b8;
      local_3d0 = acStack_238;
      local_3d8 = (undefined1 *)&local_500;
      local_3b0 = local_478;
      local_3a8 = local_470;
      local_3a0 = local_468;
      local_398 = local_460;
      local_390 = local_458;
      local_388 = local_450;
      local_380 = local_448;
      local_378 = local_440;
      local_370 = local_438;
      local_368 = local_430;
      local_360 = local_428;
      local_350 = local_500;
      local_340 = local_4f0;
      local_338 = local_4e8;
      local_330 = local_4e0;
      local_328 = local_4d8;
      local_300 = local_498;
      local_2f8 = local_490;
      local_2f0 = local_488;
      local_2e8 = local_480;
      local_290 = local_4f0;
      ImFormatString(local_3d0,0x200,
                     "Column %d order %d \'%s\': offset %+.2f to %+.2f%s\nEnabled: %d, VisibleX/Y: %d/%d, RequestOutput: %d, SkipItems: %d, DrawChannels: %d,%d\nWidthGiven: %.1f, Request/Auto: %.1f/%.1f, StretchWeight: %.3f (%.1f%%)\nMinX: %.1f, MaxX: %.1f (%+.1f), ClipRect: %.1f to %.1f (+%.1f)\nContentWidth: %.1f,%.1f, HeadersUsed/Ideal %.1f/%.1f\nSort: %d%s, UserID: 0x%08X, Flags: 0x%04X: %s%s%s.."
                    );
      Bullet();
      local_3c8 = &IStack_298;
      ImVec2::ImVec2(local_3c8,0.0,0.0);
      Selectable(local_3d0,(bool)((byte)local_3bc & 1),local_3bc,local_3c8);
      uVar3 = IsItemHovered(local_3bc);
      if ((uVar3 & 1) != 0) {
        local_3e0 = aIStack_2a8;
        ImRect::ImRect((ImRect *)local_3e0,(float)local_288[2],*(float *)(local_240 + 0xf4),
                       (float)local_288[3],*(float *)(local_240 + 0xfc));
        pIVar4 = (ImDrawList *)GetForegroundDrawList();
        ImDrawList::AddRect(pIVar4,local_3e0,local_3e0 + 1,0xff00ffff,0.0,0,1.0);
      }
    }
    local_2b0 = (ImGuiTableSettings *)TableGetBoundSettings(local_240);
    if (local_2b0 != (ImGuiTableSettings *)0x0) {
      DebugNodeTableSettings(local_2b0);
    }
    if ((local_25d & 1) != 0) {
      local_240[0x240] = (ImGuiTable)0x1;
    }
    TreePop();
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_38 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_38);
  }
  return;
}


// ===== DebugNodeTableGetSizingPolicyDesc @ 0008ab34 =====

/* DebugNodeTableGetSizingPolicyDesc(int) */

char * DebugNodeTableGetSizingPolicyDesc(int param_1)

{
  uint uVar1;
  char *local_8;
  
  uVar1 = param_1 & 0xe000;
  if (uVar1 == 0x2000) {
    local_8 = "FixedFit";
  }
  else if (uVar1 == 0x4000) {
    local_8 = "FixedSame";
  }
  else if (uVar1 == 0x6000) {
    local_8 = "StretchProp";
  }
  else if (uVar1 == 0x8000) {
    local_8 = "StretchSame";
  }
  else {
    local_8 = "N/A";
  }
  return local_8;
}


// ===== ImGui::DebugNodeTableSettings @ 0008abe4 =====

/* ImGui::DebugNodeTableSettings(ImGuiTableSettings*) */

void ImGui::DebugNodeTableSettings(ImGuiTableSettings *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong local_b0;
  ulong local_a8;
  ulong local_a0;
  char *local_98;
  ulong local_90;
  char *local_88;
  double local_80;
  ulong local_78;
  undefined1 *local_70;
  char *local_68;
  char *local_60;
  uint local_54;
  char *local_50;
  char *local_48;
  ulong local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  float *local_28;
  uint local_1c;
  ImGuiTableSettings *local_18;
  
  local_b0 = (ulong)*(uint *)param_1;
  local_a8 = (ulong)*(short *)(param_1 + 0xc);
  local_18 = param_1;
  uVar1 = TreeNode((void *)(ulong)*(uint *)param_1,"Settings 0x%08X (%d columns)");
  if ((uVar1 & 1) != 0) {
    local_b0 = (ulong)*(uint *)(local_18 + 4);
    BulletText("SaveFlags: 0x%08X");
    local_b0 = (ulong)*(short *)(local_18 + 0xc);
    local_a8 = (ulong)*(short *)(local_18 + 0xe);
    BulletText("ColumnsCount: %d (max %d)");
    for (local_1c = 0; (int)local_1c < (int)*(short *)(local_18 + 0xc); local_1c = local_1c + 1) {
      lVar2 = ImGuiTableSettings::GetColumnSettings();
      local_28 = (float *)(lVar2 + (long)(int)local_1c * 0x10);
      if (*(short *)(local_28 + 3) == -1) {
        local_30 = 0;
      }
      else {
        local_30 = *(byte *)((long)local_28 + 0xe) & 3;
      }
      local_2c = local_30;
      local_b0 = (ulong)local_1c;
      local_38 = (uint)*(short *)((long)local_28 + 10);
      local_34 = (uint)*(short *)(local_28 + 3);
      if (local_30 == 1) {
        local_48 = "Asc";
      }
      else {
        if (local_30 == 2) {
          local_50 = "Des";
        }
        else {
          local_50 = "---";
        }
        local_48 = local_50;
      }
      local_60 = local_48;
      local_54 = *(byte *)((long)local_28 + 0xe) >> 2 & 1;
      if ((*(byte *)((long)local_28 + 0xe) >> 3 & 1) == 0) {
        local_68 = "Width ";
      }
      else {
        local_68 = "Weight";
      }
      local_90 = (ulong)local_54;
      local_a0 = (ulong)local_34;
      local_a8 = (ulong)local_38;
      local_80 = (double)*local_28;
      local_78 = (ulong)(uint)local_28[1];
      local_98 = local_48;
      local_88 = local_68;
      local_70 = (undefined1 *)&local_b0;
      local_40 = local_b0;
      BulletText("Column %d Order %d SortOrder %d %s Vis %d %s %7.3f UserID 0x%08X");
    }
    TreePop();
  }
  return;
}


// ===== ImGui::GetColumnIndex @ 0008ae54 =====

/* ImGui::GetColumnIndex() */

undefined4 ImGui::GetColumnIndex(void)

{
  long lVar1;
  undefined4 local_1c;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if (*(long *)(lVar1 + 0x1b8) == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(*(long *)(lVar1 + 0x1b8) + 0xc);
  }
  return local_1c;
}


// ===== ImGui::GetColumnsCount @ 0008aea8 =====

/* ImGui::GetColumnsCount() */

undefined4 ImGui::GetColumnsCount(void)

{
  long lVar1;
  undefined4 local_1c;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if (*(long *)(lVar1 + 0x1b8) == 0) {
    local_1c = 1;
  }
  else {
    local_1c = *(undefined4 *)(*(long *)(lVar1 + 0x1b8) + 0x10);
  }
  return local_1c;
}


// ===== ImGui::GetColumnOffsetFromNorm @ 0008aefc =====

/* ImGui::GetColumnOffsetFromNorm(ImGuiOldColumns const*, float) */

float ImGui::GetColumnOffsetFromNorm(ImGuiOldColumns *param_1,float param_2)

{
  return param_2 * (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x14));
}


// ===== ImGui::GetColumnNormFromOffset @ 0008af2c =====

/* ImGui::GetColumnNormFromOffset(ImGuiOldColumns const*, float) */

float ImGui::GetColumnNormFromOffset(ImGuiOldColumns *param_1,float param_2)

{
  return param_2 / (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x14));
}


// ===== ImGui::GetColumnOffset @ 0008af5c =====

/* ImGui::GetColumnOffset(int) */

float ImGui::GetColumnOffset(int param_1)

{
  long lVar1;
  float *pfVar2;
  int local_18;
  float local_14;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  lVar1 = *(long *)(lVar1 + 0x1b8);
  if (lVar1 == 0) {
    local_14 = 0.0;
  }
  else {
    local_18 = param_1;
    if (param_1 < 0) {
      local_18 = *(int *)(lVar1 + 0xc);
    }
    if (*(int *)(lVar1 + 0x60) <= local_18) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("GetColumnOffset","imgui_tables.cpp",0xf99,
                    "column_index < columns->Columns.Size");
    }
    pfVar2 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)lVar1 + 0x60);
    local_14 = ImLerp<float>(*(float *)(lVar1 + 0x14),*(float *)(lVar1 + 0x18),*pfVar2);
  }
  return local_14;
}


// ===== ImVector<ImGuiOldColumnData>::operator[] @ 0008b040 =====

/* ImVector<ImGuiOldColumnData>::operator[](int) */

long __thiscall
ImVector<ImGuiOldColumnData>::operator[](ImVector<ImGuiOldColumnData> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x1c;
}


// ===== ImLerp<float> @ 0008b0e0 =====

/* float ImLerp<float>(float, float, float) */

float ImLerp<float>(float param_1,float param_2,float param_3)

{
  return param_1 + param_3 * (param_2 - param_1);
}


// ===== ImGui::GetColumnWidth @ 0008b110 =====

/* ImGui::GetColumnWidth(int) */

undefined4 ImGui::GetColumnWidth(int param_1)

{
  float *pfVar1;
  ImGuiOldColumns *pIVar2;
  float fVar3;
  undefined4 local_14;
  
  pIVar2 = *(ImGuiOldColumns **)(*(long *)(_GImGui + 0x4008) + 0x1b8);
  if (pIVar2 == (ImGuiOldColumns *)0x0) {
    local_14 = GetContentRegionAvail();
  }
  else {
    pfVar1 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)pIVar2 + 0x60);
    fVar3 = *pfVar1;
    pfVar1 = (float *)ImVector<ImGuiOldColumnData>::operator[]((int)pIVar2 + 0x60);
    local_14 = GetColumnOffsetFromNorm(pIVar2,fVar3 - *pfVar1);
  }
  return local_14;
}


// ===== ImGui::SetColumnOffset @ 0008b1ec =====

/* ImGui::SetColumnOffset(int, float) */

void ImGui::SetColumnOffset(int param_1,float param_2)

{
  bool bVar1;
  long lVar2;
  undefined4 *puVar3;
  ImGuiOldColumns *pIVar4;
  undefined4 uVar5;
  float fVar6;
  float local_40;
  float local_18;
  int local_14;
  
  lVar2 = _GImGui;
  pIVar4 = *(ImGuiOldColumns **)(*(long *)(_GImGui + 0x4008) + 0x1b8);
  if (pIVar4 == (ImGuiOldColumns *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColumnOffset","imgui_tables.cpp",0xfbf,"columns != __null");
  }
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = *(int *)(pIVar4 + 0xc);
  }
  if (*(int *)(pIVar4 + 0x60) <= local_14) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColumnOffset","imgui_tables.cpp",0xfc3,"column_index < columns->Columns.Size")
    ;
  }
  bVar1 = false;
  if ((*(uint *)(pIVar4 + 4) >> 2 & 1) == 0) {
    bVar1 = local_14 < *(int *)(pIVar4 + 0x10) + -1;
  }
  if (bVar1) {
    local_40 = (float)GetColumnWidthEx(pIVar4,local_14,(bool)((byte)pIVar4[9] & 1));
  }
  else {
    local_40 = 0.0;
  }
  local_18 = param_2;
  if ((*(uint *)(pIVar4 + 4) >> 3 & 1) == 0) {
    local_18 = ImMin<float>(param_2,*(float *)(pIVar4 + 0x18) -
                                    (float)(*(int *)(pIVar4 + 0x10) - local_14) *
                                    *(float *)(&DAT_00003960 + lVar2));
  }
  uVar5 = GetColumnNormFromOffset(pIVar4,local_18 - *(float *)(pIVar4 + 0x14));
  puVar3 = (undefined4 *)ImVector<ImGuiOldColumnData>::operator[]((int)pIVar4 + 0x60);
  *puVar3 = uVar5;
  if (bVar1) {
    fVar6 = ImMax<float>(*(float *)(&DAT_00003960 + lVar2),local_40);
    SetColumnOffset(local_14 + 1,local_18 + fVar6);
  }
  return;
}


// ===== GetColumnWidthEx @ 0008b408 =====

/* GetColumnWidthEx(ImGuiOldColumns*, int, bool) */

void GetColumnWidthEx(ImGuiOldColumns *param_1,int param_2,bool param_3)

{
  int iVar1;
  long lVar2;
  float *pfVar3;
  float local_24;
  
  iVar1 = (int)param_1;
  if (param_3) {
    lVar2 = ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = *(float *)(lVar2 + 4);
    lVar2 = ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = local_24 - *(float *)(lVar2 + 4);
  }
  else {
    pfVar3 = (float *)ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = *pfVar3;
    pfVar3 = (float *)ImVector<ImGuiOldColumnData>::operator[](iVar1 + 0x60);
    local_24 = local_24 - *pfVar3;
  }
  ImGui::GetColumnOffsetFromNorm(param_1,local_24);
  return;
}


// ===== ImGui::SetColumnWidth @ 0008b4e0 =====

/* ImGui::SetColumnWidth(int, float) */

void ImGui::SetColumnWidth(int param_1,float param_2)

{
  long lVar1;
  float fVar2;
  int local_14;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if (*(long *)(lVar1 + 0x1b8) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetColumnWidth","imgui_tables.cpp",0xfd4,"columns != __null");
  }
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = *(int *)(*(long *)(lVar1 + 0x1b8) + 0xc);
  }
  fVar2 = (float)GetColumnOffset(local_14);
  SetColumnOffset(local_14 + 1,fVar2 + param_2);
  return;
}


// ===== ImGui::PushColumnClipRect @ 0008b584 =====

/* ImGui::PushColumnClipRect(int) */

void ImGui::PushColumnClipRect(int param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  lVar1 = ImVector<ImGuiOldColumnData>::operator[]((int)*(undefined8 *)(lVar1 + 0x1b8) + 0x60);
  PushClipRect((ImVec2 *)(lVar1 + 0xc),(ImVec2 *)(lVar1 + 0x14),false);
  return;
}


// ===== ImGui::PushColumnsBackground @ 0008b600 =====

/* ImGui::PushColumnsBackground() */

void ImGui::PushColumnsBackground(void)

{
  ImGuiWindow *pIVar1;
  long lVar2;
  undefined8 uVar3;
  
  pIVar1 = (ImGuiWindow *)ImGui::GetCurrentWindowRead();
  lVar2 = *(long *)(pIVar1 + 0x1b8);
  if (*(int *)(lVar2 + 0x10) != 1) {
    uVar3 = *(undefined8 *)(pIVar1 + 0x248);
    *(undefined8 *)(lVar2 + 0x44) = *(undefined8 *)(pIVar1 + 0x250);
    *(undefined8 *)(lVar2 + 0x3c) = uVar3;
    SetWindowClipRectBeforeSetChannel(pIVar1,(ImRect *)(lVar2 + 0x2c));
    ImDrawListSplitter::SetCurrentChannel
              ((ImDrawListSplitter *)(lVar2 + 0x70),*(ImDrawList **)(pIVar1 + 0x2a8),0);
  }
  return;
}


// ===== ImGui::PopColumnsBackground @ 0008b684 =====

/* ImGui::PopColumnsBackground() */

void ImGui::PopColumnsBackground(void)

{
  ImGuiWindow *pIVar1;
  long lVar2;
  
  pIVar1 = (ImGuiWindow *)ImGui::GetCurrentWindowRead();
  lVar2 = *(long *)(pIVar1 + 0x1b8);
  if (*(int *)(lVar2 + 0x10) != 1) {
    SetWindowClipRectBeforeSetChannel(pIVar1,(ImRect *)(lVar2 + 0x3c));
    ImDrawListSplitter::SetCurrentChannel
              ((ImDrawListSplitter *)(lVar2 + 0x70),*(ImDrawList **)(pIVar1 + 0x2a8),
               *(int *)(lVar2 + 0xc) + 1);
  }
  return;
}


// ===== ImGui::FindOrCreateColumns @ 0008b6fc =====

/* ImGui::FindOrCreateColumns(ImGuiWindow*, unsigned int) */

uint * ImGui::FindOrCreateColumns(ImGuiWindow *param_1,uint param_2)

{
  ImGuiOldColumns *pIVar1;
  uint *puVar2;
  ImGuiOldColumns aIStack_b0 [136];
  int local_28;
  uint local_24;
  ImGuiWindow *local_20;
  
  local_28 = 0;
  local_24 = param_2;
  local_20 = param_1;
  while( true ) {
    if (*(int *)(local_20 + 0x290) <= local_28) {
      pIVar1 = (ImGuiOldColumns *)(local_20 + 0x290);
      ImGuiOldColumns::ImGuiOldColumns(aIStack_b0);
      ImVector<ImGuiOldColumns>::push_back(pIVar1);
      ImGuiOldColumns::~ImGuiOldColumns(aIStack_b0);
      puVar2 = (uint *)ImVector<ImGuiOldColumns>::back();
      *puVar2 = local_24;
      return puVar2;
    }
    puVar2 = (uint *)ImVector<ImGuiOldColumns>::operator[]((int)local_20 + 0x290);
    if (*puVar2 == local_24) break;
    local_28 = local_28 + 1;
  }
  puVar2 = (uint *)ImVector<ImGuiOldColumns>::operator[]((int)local_20 + 0x290);
  return puVar2;
}


// ===== ImVector<ImGuiOldColumns>::operator[] @ 0008b808 =====

/* ImVector<ImGuiOldColumns>::operator[](int) */

long __thiscall ImVector<ImGuiOldColumns>::operator[](ImVector<ImGuiOldColumns> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x88;
}


// ===== ImVector<ImGuiOldColumns>::push_back @ 0008b8a8 =====

/* ImVector<ImGuiOldColumns>::push_back(ImGuiOldColumns const&) */

void __thiscall
ImVector<ImGuiOldColumns>::push_back(ImVector<ImGuiOldColumns> *this,ImGuiOldColumns *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiOldColumns>::_grow_capacity((int)this);
    ImVector<ImGuiOldColumns>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x88),param_1,0x88);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiOldColumns::ImGuiOldColumns @ 0008b938 =====

/* ImGuiOldColumns::ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::ImGuiOldColumns(ImGuiOldColumns *this)

{
  ImGuiOldColumns(this);
  return this;
}


// ===== ImVector<ImGuiOldColumns>::back @ 0008b964 =====

/* ImVector<ImGuiOldColumns>::back() */

long __thiscall ImVector<ImGuiOldColumns>::back(ImVector<ImGuiOldColumns> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x88;
}


// ===== ImGui::GetColumnsID @ 0008b9d4 =====

/* ImGui::GetColumnsID(char const*, int) */

undefined4 ImGui::GetColumnsID(char *param_1,int param_2)

{
  undefined4 uVar1;
  ImGuiWindow *this;
  char *local_40;
  int local_30;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  local_30 = param_2;
  if (param_1 != (char *)0x0) {
    local_30 = 0;
  }
  PushID(local_30 + 0x11223347);
  local_40 = param_1;
  if (param_1 == (char *)0x0) {
    local_40 = "columns";
  }
  uVar1 = ImGuiWindow::GetID(this,local_40,(char *)0x0);
  PopID();
  return uVar1;
}


// ===== ImGui::BeginColumns @ 0008ba80 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::BeginColumns(char const*, int, int) */

void ImGui::BeginColumns(char *param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float local_84;
  long local_80;
  int local_74;
  float local_70 [7];
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint *local_40;
  uint local_34;
  ImGuiWindow *local_30;
  long local_28;
  uint local_20;
  uint local_1c;
  char *local_18;
  
  local_28 = _GImGui;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_30 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if ((int)local_1c < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BeginColumns","imgui_tables.cpp",0x101f,"columns_count >= 1");
  }
  if (*(long *)(local_30 + 0x1b8) == 0) {
    local_34 = GetColumnsID(local_18,local_1c);
    local_40 = (uint *)FindOrCreateColumns(local_30,local_34);
    if (*local_40 == local_34) {
      local_40[3] = 0;
      local_40[4] = local_1c;
      local_40[1] = local_20;
      *(uint **)(local_30 + 0x1b8) = local_40;
      local_30[0x170] = (ImGuiWindow)0x0;
      local_40[9] = *(uint *)(local_30 + 0x114);
      local_40[10] = *(uint *)(local_30 + 0x128);
      uVar4 = *(undefined8 *)(local_30 + 0x248);
      *(undefined8 *)(local_40 + 0xd) = *(undefined8 *)(local_30 + 0x250);
      *(undefined8 *)(local_40 + 0xb) = uVar4;
      uVar4 = *(undefined8 *)(local_30 + 0x238);
      *(undefined8 *)(local_40 + 0x15) = *(undefined8 *)(local_30 + 0x240);
      *(undefined8 *)(local_40 + 0x13) = uVar4;
      *(undefined8 *)(local_30 + 0x240) = *(undefined8 *)(local_30 + 0x230);
      *(undefined8 *)(local_30 + 0x238) = *(undefined8 *)(local_30 + 0x228);
      local_44 = *(float *)(&DAT_0000393c + local_28);
      fVar1 = ImMax<float>(*(float *)(local_30 + 0x58) * 0.5,*(float *)(local_30 + 100));
      local_48 = (float)ImTrunc(fVar1);
      fVar1 = *(float *)(local_30 + 0x230) + local_44;
      local_4c = ImMax<float>(local_44 - *(float *)(local_30 + 0x58),0.0);
      local_4c = fVar1 - local_4c;
      local_50 = *(float *)(local_30 + 0x230) + local_48;
      fVar1 = *(float *)(local_30 + 0x154) - local_44;
      fVar2 = ImMax<float>(local_44 - *(float *)(local_30 + 0x58),0.0);
      local_40[5] = (uint)(fVar1 + fVar2);
      fVar1 = ImMin<float>(local_4c,local_50);
      fVar1 = ImMax<float>(fVar1 - *(float *)(local_30 + 0x28),(float)local_40[5] + 1.0);
      local_40[6] = (uint)fVar1;
      uVar3 = *(uint *)(local_30 + 0x114);
      local_40[8] = uVar3;
      local_40[7] = uVar3;
      if ((local_40[0x18] != 0) && (local_40[0x18] != local_1c + 1)) {
        ImVector<ImGuiOldColumnData>::resize((int)local_40 + 0x60);
      }
      *(bool *)(local_40 + 2) = local_40[0x18] == 0;
      if (local_40[0x18] == 0) {
        ImVector<ImGuiOldColumnData>::reserve((int)local_40 + 0x60);
        for (local_54 = 0; local_54 < (int)(local_1c + 1); local_54 = local_54 + 1) {
          ImGuiOldColumnData::ImGuiOldColumnData((ImGuiOldColumnData *)local_70);
          local_70[0] = (float)local_54 / (float)(int)local_1c;
          ImVector<ImGuiOldColumnData>::push_back((ImGuiOldColumnData *)(local_40 + 0x18));
        }
      }
      for (local_74 = 0; local_74 < (int)local_1c; local_74 = local_74 + 1) {
        local_80 = ImVector<ImGuiOldColumnData>::operator[]((int)local_40 + 0x60);
        fVar1 = *(float *)(local_30 + 0x28);
        fVar2 = (float)GetColumnOffset(local_74);
        local_84 = (float)(int)(fVar1 + fVar2 + 0.5);
        fVar1 = *(float *)(local_30 + 0x28);
        fVar2 = (float)GetColumnOffset(local_74 + 1);
        local_88 = (float)(int)(((fVar1 + fVar2) - 1.0) + 0.5);
        ImRect::ImRect((ImRect *)&local_98,local_84,-3.4028235e+38,local_88,3.4028235e+38);
        *(undefined8 *)(local_80 + 0x14) = uStack_90;
        *(undefined8 *)(local_80 + 0xc) = local_98;
        ImRect::ClipWithFull((ImRect *)(local_80 + 0xc));
      }
      if (1 < (int)local_40[4]) {
        ImDrawListSplitter::Split
                  ((ImDrawListSplitter *)(local_40 + 0x1c),*(ImDrawList **)(local_30 + 0x2a8),
                   local_40[4] + 1);
        ImDrawListSplitter::SetCurrentChannel
                  ((ImDrawListSplitter *)(local_40 + 0x1c),*(ImDrawList **)(local_30 + 0x2a8),1);
        PushColumnClipRect(0);
      }
      fVar1 = (float)GetColumnOffset(local_40[3]);
      fVar2 = (float)GetColumnOffset(local_40[3] + 1);
      PushItemWidth((fVar2 - fVar1) * 0.65);
      fVar1 = ImMax<float>(local_44 - *(float *)(local_30 + 0x58),0.0);
      *(float *)(local_30 + 0x158) = fVar1;
      *(float *)(local_30 + 0x110) =
           (float)(int)(*(float *)(local_30 + 0x28) + *(float *)(local_30 + 0x154) +
                       *(float *)(local_30 + 0x158));
      *(float *)(local_30 + 0x230) = (*(float *)(local_30 + 0x28) + fVar2) - local_44;
      *(undefined4 *)(local_30 + 0x234) = *(undefined4 *)(local_30 + 0x264);
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BeginColumns","imgui_tables.cpp",0x1025,"columns->ID == id");
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("BeginColumns","imgui_tables.cpp",0x1020,"window->DC.CurrentColumns == __null");
}


// ===== ImVector<ImGuiOldColumnData>::resize @ 0008c040 =====

/* ImVector<ImGuiOldColumnData>::resize(int) */

void __thiscall ImVector<ImGuiOldColumnData>::resize(ImVector<ImGuiOldColumnData> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiOldColumnData>::_grow_capacity((int)this);
    ImVector<ImGuiOldColumnData>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiOldColumnData>::reserve @ 0008c0a4 =====

/* ImVector<ImGuiOldColumnData>::reserve(int) */

void __thiscall
ImVector<ImGuiOldColumnData>::reserve(ImVector<ImGuiOldColumnData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x1c);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x1c);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImGuiOldColumnData::ImGuiOldColumnData @ 0008c14c =====

/* ImGuiOldColumnData::ImGuiOldColumnData() */

ImGuiOldColumnData * __thiscall ImGuiOldColumnData::ImGuiOldColumnData(ImGuiOldColumnData *this)

{
  ImGuiOldColumnData(this);
  return this;
}


// ===== ImVector<ImGuiOldColumnData>::push_back @ 0008c178 =====

/* ImVector<ImGuiOldColumnData>::push_back(ImGuiOldColumnData const&) */

void __thiscall
ImVector<ImGuiOldColumnData>::push_back
          (ImVector<ImGuiOldColumnData> *this,ImGuiOldColumnData *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiOldColumnData>::_grow_capacity((int)this);
    ImVector<ImGuiOldColumnData>::reserve((int)this);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  uVar2 = *(undefined8 *)param_1;
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  uVar2 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)((long)puVar1 + 0x14) = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)((long)puVar1 + 0xc) = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::NextColumn @ 0008c20c =====

/* ImGui::NextColumn() */

void ImGui::NextColumn(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  ImVec2 local_3c;
  float local_34;
  long local_30;
  long local_28;
  long local_20;
  ImGuiWindow *local_18;
  
  local_18 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if ((((byte)local_18[0xc3] & 1) == 0) && (*(long *)(local_18 + 0x1b8) != 0)) {
    local_20 = _GImGui;
    local_28 = *(long *)(local_18 + 0x1b8);
    if (*(int *)(local_28 + 0x10) == 1) {
      *(float *)(local_18 + 0x110) =
           (float)(int)(*(float *)(local_18 + 0x28) + *(float *)(local_18 + 0x154) +
                       *(float *)(local_18 + 0x158));
      if (*(int *)(local_28 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("NextColumn","imgui_tables.cpp",0x1075,"columns->Current == 0");
      }
    }
    else {
      iVar1 = *(int *)(local_28 + 0xc) + 1;
      *(int *)(local_28 + 0xc) = iVar1;
      if (iVar1 == *(int *)(local_28 + 0x10)) {
        *(undefined4 *)(local_28 + 0xc) = 0;
      }
      PopItemWidth();
      local_30 = ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
      SetWindowClipRectBeforeSetChannel(local_18,(ImRect *)(local_30 + 0xc));
      ImDrawListSplitter::SetCurrentChannel
                ((ImDrawListSplitter *)(local_28 + 0x70),*(ImDrawList **)(local_18 + 0x2a8),
                 *(int *)(local_28 + 0xc) + 1);
      local_34 = *(float *)(&DAT_0000393c + local_20);
      fVar2 = ImMax<float>(*(float *)(local_28 + 0x20),*(float *)(local_18 + 0x114));
      *(float *)(local_28 + 0x20) = fVar2;
      if (*(int *)(local_28 + 0xc) < 1) {
        fVar2 = ImMax<float>(local_34 - *(float *)(local_18 + 0x58),0.0);
        *(float *)(local_18 + 0x158) = fVar2;
        local_18[0x150] = (ImGuiWindow)0x0;
        *(undefined4 *)(local_28 + 0x1c) = *(undefined4 *)(local_28 + 0x20);
      }
      else {
        fVar2 = (float)GetColumnOffset(*(int *)(local_28 + 0xc));
        *(float *)(local_18 + 0x158) = (fVar2 - *(float *)(local_18 + 0x154)) + local_34;
      }
      *(float *)(local_18 + 0x110) =
           (float)(int)(*(float *)(local_18 + 0x28) + *(float *)(local_18 + 0x154) +
                       *(float *)(local_18 + 0x158));
      *(undefined4 *)(local_18 + 0x114) = *(undefined4 *)(local_28 + 0x1c);
      ImVec2::ImVec2(&local_3c,0.0,0.0);
      *(ImVec2 *)(local_18 + 0x138) = local_3c;
      *(undefined4 *)(local_18 + 0x148) = 0;
      fVar2 = (float)GetColumnOffset(*(int *)(local_28 + 0xc));
      fVar3 = (float)GetColumnOffset(*(int *)(local_28 + 0xc) + 1);
      PushItemWidth((fVar3 - fVar2) * 0.65);
      *(float *)(local_18 + 0x230) = (*(float *)(local_18 + 0x28) + fVar3) - local_34;
    }
  }
  return;
}


// ===== ImGui::EndColumns @ 0008c4e4 =====

/* ImGui::EndColumns() */

void ImGui::EndColumns(void)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  ImDrawList *this;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_bc;
  int local_94;
  ImVec2 IStack_90;
  ImVec2 IStack_88;
  float local_80;
  uint local_7c;
  bool local_76;
  bool local_75;
  ImVec2 IStack_74;
  ImVec2 IStack_6c;
  ImRect aIStack_64 [16];
  undefined4 local_54;
  uint local_50;
  float local_4c;
  long local_48;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  byte local_2d;
  uint local_2c;
  ImGuiOldColumns *local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = ImGui::GetCurrentWindow();
  local_28 = *(ImGuiOldColumns **)(local_20 + 0x1b8);
  if (local_28 != (ImGuiOldColumns *)0x0) {
    PopItemWidth();
    if (1 < *(int *)(local_28 + 0x10)) {
      PopClipRect();
      ImDrawListSplitter::Merge
                ((ImDrawListSplitter *)(local_28 + 0x70),*(ImDrawList **)(local_20 + 0x2a8));
    }
    local_2c = *(uint *)(local_28 + 4);
    fVar4 = ImMax<float>(*(float *)(local_28 + 0x20),*(float *)(local_20 + 0x114));
    *(float *)(local_28 + 0x20) = fVar4;
    *(int *)(local_20 + 0x114) = *(int *)(local_28 + 0x20);
    if ((local_2c >> 4 & 1) == 0) {
      *(int *)(local_20 + 0x128) = *(int *)(local_28 + 0x28);
    }
    local_2d = 0;
    if (((local_2c & 1) == 0) && ((*(byte *)(local_20 + 0xc3) & 1) == 0)) {
      local_34 = ImMax<float>(*(float *)(local_28 + 0x24),*(float *)(local_20 + 0x24c));
      local_38 = ImMin<float>(*(float *)(local_20 + 0x114),*(float *)(local_20 + 0x254));
      local_3c = -1;
      for (local_40 = 1; local_40 < *(int *)(local_28 + 0x10); local_40 = local_40 + 1) {
        local_48 = ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
        fVar4 = *(float *)(local_20 + 0x28);
        local_4c = (float)GetColumnOffset(local_40);
        local_4c = fVar4 + local_4c;
        local_50 = *(int *)local_28 + local_40;
        local_54 = 0x40800000;
        ImVec2::ImVec2(&IStack_6c,local_4c - 4.0,local_34);
        ImVec2::ImVec2(&IStack_74,local_4c + 4.0,local_38);
        ImRect::ImRect(aIStack_64,&IStack_6c,&IStack_74);
        uVar1 = ItemAdd(aIStack_64,local_50,(ImRect *)0x0,8);
        if ((uVar1 & 1) != 0) {
          local_75 = false;
          local_76 = false;
          if ((local_2c >> 1 & 1) == 0) {
            ButtonBehavior(aIStack_64,local_50,&local_75,&local_76,0);
            if (((local_75 & 1U) != 0) || ((local_76 & 1U) != 0)) {
              *(undefined4 *)(local_18 + 0x4eb8) = 4;
            }
            if (((local_76 & 1U) != 0) && ((*(uint *)(local_48 + 8) >> 1 & 1) == 0)) {
              local_3c = local_40;
            }
          }
          if ((local_76 & 1U) == 0) {
            local_bc = 0x1c;
            if ((local_75 & 1U) == 0) {
              local_bc = 0x1b;
            }
          }
          else {
            local_bc = 0x1d;
          }
          local_7c = GetColorU32(local_bc,1.0);
          local_80 = (float)(int)local_4c;
          this = *(ImDrawList **)(local_20 + 0x2a8);
          ImVec2::ImVec2(&IStack_88,local_80,local_34 + 1.0);
          ImVec2::ImVec2(&IStack_90,local_80,local_38);
          ImDrawList::AddLine(this,&IStack_88,&IStack_90,local_7c,1.0);
        }
      }
      if (local_3c != -1) {
        if (((byte)local_28[9] & 1) == 0) {
          for (local_94 = 0; local_94 < *(int *)(local_28 + 0x10) + 1; local_94 = local_94 + 1) {
            puVar2 = (undefined4 *)ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
            uVar5 = *puVar2;
            lVar3 = ImVector<ImGuiOldColumnData>::operator[]((int)local_28 + 0x60);
            *(undefined4 *)(lVar3 + 4) = uVar5;
          }
        }
        local_2d = 1;
        local_28[9] = (ImGuiOldColumns)0x1;
        fVar4 = (float)GetDraggedColumnOffset(local_28,local_3c);
        SetColumnOffset(local_3c,fVar4);
      }
    }
    local_28[9] = (ImGuiOldColumns)(local_2d & 1);
    *(undefined8 *)(local_20 + 0x230) = *(undefined8 *)(local_20 + 0x240);
    *(undefined8 *)(local_20 + 0x228) = *(undefined8 *)(local_20 + 0x238);
    uVar6 = *(undefined8 *)(local_28 + 0x4c);
    *(undefined8 *)(local_20 + 0x240) = *(undefined8 *)(local_28 + 0x54);
    *(undefined8 *)(local_20 + 0x238) = uVar6;
    *(undefined8 *)(local_20 + 0x1b8) = 0;
    *(undefined4 *)(local_20 + 0x158) = 0;
    *(float *)(local_20 + 0x110) =
         (float)(int)(*(float *)(local_20 + 0x28) + *(float *)(local_20 + 0x154) +
                     *(float *)(local_20 + 0x158));
    NavUpdateCurrentWindowIsScrollPushableX();
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("EndColumns","imgui_tables.cpp",0x10a6,"columns != __null");
}


// ===== GetDraggedColumnOffset @ 0008c9a4 =====

/* GetDraggedColumnOffset(ImGuiOldColumns*, int) */

float GetDraggedColumnOffset(ImGuiOldColumns *param_1,int param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_34;
  
  lVar1 = _GImGui;
  if (param_2 < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetDraggedColumnOffset","imgui_tables.cpp",0xf85,"column_index > 0");
  }
  if (*(int *)(_GImGui + 0x406c) != *(int *)param_1 + param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetDraggedColumnOffset","imgui_tables.cpp",0xf86,
                  "g.ActiveId == columns->ID + ImGuiID(column_index)");
  }
  fVar2 = *(float *)(_GImGui + 0xe48);
  fVar4 = *(float *)(_GImGui + 0x4080);
  fVar5 = *(float *)(*(long *)(_GImGui + 0x4008) + 0x28);
  fVar3 = (float)ImGui::GetColumnOffset(param_2 + -1);
  local_34 = ImMax<float>(((fVar2 - fVar4) + 4.0) - fVar5,fVar3 + *(float *)(&DAT_00003960 + lVar1))
  ;
  if ((*(uint *)(param_1 + 4) >> 2 & 1) != 0) {
    fVar2 = (float)ImGui::GetColumnOffset(param_2 + 1);
    local_34 = ImMin<float>(local_34,fVar2 - *(float *)(&DAT_00003960 + lVar1));
  }
  return local_34;
}


// ===== ImGui::Columns @ 0008cb08 =====

/* ImGui::Columns(int, char const*, bool) */

void ImGui::Columns(int param_1,char *param_2,bool param_3)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  if (0 < param_1) {
    lVar1 = *(long *)(lVar1 + 0x1b8);
    if (((lVar1 == 0) || (*(int *)(lVar1 + 0x10) != param_1)) ||
       (*(uint *)(lVar1 + 4) != (uint)!param_3)) {
      if (lVar1 != 0) {
        EndColumns();
      }
      if (param_1 != 1) {
        BeginColumns(param_2,param_1,(uint)!param_3);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("Columns","imgui_tables.cpp",0x10f0,"columns_count >= 1");
}


// ===== ImGuiTableTempData::ImGuiTableTempData @ 0008cc00 =====

/* ImGuiTableTempData::ImGuiTableTempData() */

void __thiscall ImGuiTableTempData::ImGuiTableTempData(ImGuiTableTempData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0xc));
  ImDrawListSplitter::ImDrawListSplitter((ImDrawListSplitter *)(this + 0x18));
  ImRect::ImRect((ImRect *)(this + 0x30));
  ImRect::ImRect((ImRect *)(this + 0x40));
  ImVec2::ImVec2((ImVec2 *)(this + 0x50));
  ImVec2::ImVec2((ImVec2 *)(this + 0x58));
  ImVec2::ImVec2((ImVec2 *)(this + 0x60));
  ImVec1::ImVec1((ImVec1 *)(this + 0x68));
  _memset(this,0,0x78);
  *(undefined4 *)(this + 4) = 0xbf800000;
  return;
}


// ===== ImGuiTableInstanceData::ImGuiTableInstanceData @ 0008ccd8 =====

/* ImGuiTableInstanceData::ImGuiTableInstanceData() */

void __thiscall ImGuiTableInstanceData::ImGuiTableInstanceData(ImGuiTableInstanceData *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}


// ===== ImMax @ 0008cd0c =====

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


// ===== ImMin @ 0008cdc4 =====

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


// ===== ImClamp @ 0008ce7c =====

/* ImClamp(ImVec2 const&, ImVec2 const&, ImVec2) */

float ImClamp(ImVec2 *param_1,ImVec2 *param_2,ImVec2 param_3)

{
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  ImVec2 local_18;
  
  local_44 = param_3.field1_0x4;
  local_38 = param_3.field0_0x0;
  if (param_2->field0_0x0 <= param_1->field0_0x0) {
    if (param_1->field0_0x0 <= local_38) {
      local_38 = param_1->field0_0x0;
    }
    local_34 = local_38;
  }
  else {
    local_34 = param_2->field0_0x0;
  }
  if (param_2->field1_0x4 <= param_1->field1_0x4) {
    if (param_1->field1_0x4 <= local_44) {
      local_44 = param_1->field1_0x4;
    }
    local_40 = local_44;
  }
  else {
    local_40 = param_2->field1_0x4;
  }
  ImVec2::ImVec2(&local_18,local_34,local_40);
  return local_18.field0_0x0;
}


// ===== ImGuiTableColumn::ImGuiTableColumn @ 0008cf9c =====

/* ImGuiTableColumn::ImGuiTableColumn() */

void __thiscall ImGuiTableColumn::ImGuiTableColumn(ImGuiTableColumn *this)

{
  ImRect::ImRect((ImRect *)(this + 0x20));
  _memset(this,0,0x70);
  *(undefined4 *)(this + 0x10) = 0xbf800000;
  *(undefined4 *)(this + 0x18) = 0xbf800000;
  *(undefined2 *)(this + 0x50) = 0xffff;
  *(undefined2 *)(this + 0x54) = 0xffff;
  *(undefined2 *)(this + 0x52) = 0xffff;
  *(undefined2 *)(this + 0x58) = 0xffff;
  *(undefined2 *)(this + 0x56) = 0xffff;
  *(undefined2 *)(this + 0x5a) = 0xffff;
  this[0x6d] = (ImGuiTableColumn)((byte)this[0x6d] & 0xfc);
  *(undefined2 *)(this + 0x60) = 0xff;
  *(undefined2 *)(this + 0x5e) = 0xff;
  *(undefined2 *)(this + 0x5c) = 0xff;
  return;
}


// ===== ImIsPowerOfTwo @ 0008d02c =====

/* ImIsPowerOfTwo(int) */

bool ImIsPowerOfTwo(int param_1)

{
  return param_1 != 0 && (param_1 & param_1 - 1U) == 0;
}


// ===== ImSpan<ImGuiTableColumn>::index_from_ptr @ 0008d074 =====

/* ImSpan<ImGuiTableColumn>::index_from_ptr(ImGuiTableColumn const*) const */

long __thiscall
ImSpan<ImGuiTableColumn>::index_from_ptr(ImSpan<ImGuiTableColumn> *this,ImGuiTableColumn *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiTableColumn **)this <= param_1) {
    bVar1 = param_1 < *(ImGuiTableColumn **)(this + 8);
  }
  if (bVar1) {
    return ((long)param_1 - *(long *)this) / 0x70;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("index_from_ptr","imgui_internal.h",0x27c,"it >= Data && it < DataEnd");
}


// ===== ImGui::TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup @ 0008d128 =====

/* MergeGroup() */

void __thiscall ImGui::TableMergeDrawChannels(ImGuiTable*)::MergeGroup::MergeGroup(MergeGroup *this)

{
  ImRect::ImRect((ImRect *)this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// ===== ImGuiTableSettings::ImGuiTableSettings @ 0008d15c =====

/* ImGuiTableSettings::ImGuiTableSettings() */

ImGuiTableSettings * __thiscall ImGuiTableSettings::ImGuiTableSettings(ImGuiTableSettings *this)

{
  ImGuiTableSettings(this);
  return this;
}


// ===== ImGuiTableColumnSettings::ImGuiTableColumnSettings @ 0008d188 =====

/* ImGuiTableColumnSettings::ImGuiTableColumnSettings() */

ImGuiTableColumnSettings * __thiscall
ImGuiTableColumnSettings::ImGuiTableColumnSettings(ImGuiTableColumnSettings *this)

{
  ImGuiTableColumnSettings(this);
  return this;
}


// ===== ImGuiTableSettings::ImGuiTableSettings @ 0008d1b4 =====

/* ImGuiTableSettings::ImGuiTableSettings() */

void __thiscall ImGuiTableSettings::ImGuiTableSettings(ImGuiTableSettings *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// ===== ImGuiTableColumnSettings::ImGuiTableColumnSettings @ 0008d1d4 =====

/* ImGuiTableColumnSettings::ImGuiTableColumnSettings() */

void __thiscall ImGuiTableColumnSettings::ImGuiTableColumnSettings(ImGuiTableColumnSettings *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined2 *)(this + 8) = 0xffff;
  *(undefined2 *)(this + 0xc) = 0xffff;
  *(undefined2 *)(this + 10) = 0xffff;
  this[0xe] = (ImGuiTableColumnSettings)((byte)this[0xe] & 0xfc);
  this[0xe] = (ImGuiTableColumnSettings)((byte)this[0xe] & 0xfb | 4);
  this[0xe] = (ImGuiTableColumnSettings)((byte)this[0xe] & 0xf7);
  return;
}


// ===== ImChunkStream<ImGuiTableSettings>::clear @ 0008d238 =====

/* ImChunkStream<ImGuiTableSettings>::clear() */

void ImChunkStream<ImGuiTableSettings>::clear(void)

{
  ImVector<char>::clear();
  return;
}


// ===== ImGuiOldColumns::ImGuiOldColumns @ 0008d25c =====

/* ImGuiOldColumns::ImGuiOldColumns() */

ImGuiOldColumns * __thiscall ImGuiOldColumns::ImGuiOldColumns(ImGuiOldColumns *this)

{
  ImRect::ImRect((ImRect *)(this + 0x2c));
  ImRect::ImRect((ImRect *)(this + 0x3c));
  ImRect::ImRect((ImRect *)(this + 0x4c));
  ImVector<ImGuiOldColumnData>::ImVector((ImVector<ImGuiOldColumnData> *)(this + 0x60));
  ImDrawListSplitter::ImDrawListSplitter((ImDrawListSplitter *)(this + 0x70));
  _memset(this,0,0x88);
  return this;
}


// ===== ImVector<ImGuiOldColumnData>::ImVector @ 0008d2f4 =====

/* ImVector<ImGuiOldColumnData>::ImVector() */

ImVector<ImGuiOldColumnData> * __thiscall
ImVector<ImGuiOldColumnData>::ImVector(ImVector<ImGuiOldColumnData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiOldColumnData>::ImVector @ 0008d320 =====

/* ImVector<ImGuiOldColumnData>::ImVector() */

void __thiscall ImVector<ImGuiOldColumnData>::ImVector(ImVector<ImGuiOldColumnData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiOldColumnData::ImGuiOldColumnData @ 0008d340 =====

/* ImGuiOldColumnData::ImGuiOldColumnData() */

void __thiscall ImGuiOldColumnData::ImGuiOldColumnData(ImGuiOldColumnData *this)

{
  ImRect::ImRect((ImRect *)(this + 0xc));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// ===== ImPool<ImGuiTable>::Add @ 0008d380 =====

/* ImPool<ImGuiTable>::Add() */

void __thiscall ImPool<ImGuiTable>::Add(ImPool<ImGuiTable> *this)

{
  int iVar1;
  undefined4 *puVar2;
  ImGuiTable *this_00;
  
  iVar1 = (int)this;
  if (*(int *)(this + 0x20) == *(int *)this) {
    ImVector<ImGuiTable>::resize(iVar1);
    *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  }
  else {
    puVar2 = (undefined4 *)ImVector<ImGuiTable>::operator[](iVar1);
    *(undefined4 *)(this + 0x20) = *puVar2;
  }
  ImVector<ImGuiTable>::operator[](iVar1);
  this_00 = operator_new();
  ImGuiTable::ImGuiTable(this_00);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + 1;
  ImVector<ImGuiTable>::operator[](iVar1);
  return;
}


// ===== ImVector<ImGuiTable>::resize @ 0008d468 =====

/* ImVector<ImGuiTable>::resize(int) */

void __thiscall ImVector<ImGuiTable>::resize(ImVector<ImGuiTable> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiTable>::_grow_capacity((int)this);
    ImVector<ImGuiTable>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImGuiTable::ImGuiTable @ 0008d4cc =====

/* ImGuiTable::ImGuiTable() */

ImGuiTable * __thiscall ImGuiTable::ImGuiTable(ImGuiTable *this)

{
  ImGuiTable(this);
  return this;
}


// ===== ImVector<ImGuiTable>::reserve @ 0008d4f8 =====

/* ImVector<ImGuiTable>::reserve(int) */

void __thiscall ImVector<ImGuiTable>::reserve(ImVector<ImGuiTable> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x250);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x250);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiTable>::_grow_capacity @ 0008d5a0 =====

/* ImVector<ImGuiTable>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiTable>::_grow_capacity(ImVector<ImGuiTable> *this,int param_1)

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


// ===== ImGuiTable::ImGuiTable @ 0008d62c =====

/* ImGuiTable::ImGuiTable() */

void __thiscall ImGuiTable::ImGuiTable(ImGuiTable *this)

{
  ImSpan<ImGuiTableColumn>::ImSpan((ImSpan<ImGuiTableColumn> *)(this + 0x18));
  ImSpan<short>::ImSpan((ImSpan<short> *)(this + 0x28));
  ImSpan<ImGuiTableCellData>::ImSpan((ImSpan<ImGuiTableCellData> *)(this + 0x38));
  ImRect::ImRect((ImRect *)(this + 0xf0));
  ImRect::ImRect((ImRect *)(this + 0x100));
  ImRect::ImRect((ImRect *)(this + 0x110));
  ImRect::ImRect((ImRect *)(this + 0x120));
  ImRect::ImRect((ImRect *)(this + 0x130));
  ImRect::ImRect((ImRect *)(this + 0x140));
  ImRect::ImRect((ImRect *)(this + 0x150));
  ImRect::ImRect((ImRect *)(this + 0x160));
  ImRect::ImRect((ImRect *)(this + 0x170));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 400));
  ImGuiTableInstanceData::ImGuiTableInstanceData((ImGuiTableInstanceData *)(this + 0x1a8));
  ImVector<ImGuiTableInstanceData>::ImVector((ImVector<ImGuiTableInstanceData> *)(this + 0x1c0));
  ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs((ImGuiTableColumnSortSpecs *)(this + 0x1d0));
  ImVector<ImGuiTableColumnSortSpecs>::ImVector
            ((ImVector<ImGuiTableColumnSortSpecs> *)(this + 0x1e0));
  ImGuiTableSortSpecs::ImGuiTableSortSpecs((ImGuiTableSortSpecs *)(this + 0x1f0));
  _bzero(this,0x250);
  *(undefined4 *)(this + 0x68) = 0xffffffff;
  return;
}


// ===== ImSpan<ImGuiTableColumn>::ImSpan @ 0008d7b8 =====

/* ImSpan<ImGuiTableColumn>::ImSpan() */

ImSpan<ImGuiTableColumn> * __thiscall
ImSpan<ImGuiTableColumn>::ImSpan(ImSpan<ImGuiTableColumn> *this)

{
  ImSpan(this);
  return this;
}


// ===== ImSpan<short>::ImSpan @ 0008d7e4 =====

/* ImSpan<short>::ImSpan() */

ImSpan<short> * __thiscall ImSpan<short>::ImSpan(ImSpan<short> *this)

{
  ImSpan(this);
  return this;
}


// ===== ImSpan<ImGuiTableCellData>::ImSpan @ 0008d810 =====

/* ImSpan<ImGuiTableCellData>::ImSpan() */

ImSpan<ImGuiTableCellData> * __thiscall
ImSpan<ImGuiTableCellData>::ImSpan(ImSpan<ImGuiTableCellData> *this)

{
  ImSpan(this);
  return this;
}


// ===== ImVector<ImGuiTableInstanceData>::ImVector @ 0008d83c =====

/* ImVector<ImGuiTableInstanceData>::ImVector() */

ImVector<ImGuiTableInstanceData> * __thiscall
ImVector<ImGuiTableInstanceData>::ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs @ 0008d868 =====

/* ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs() */

ImGuiTableColumnSortSpecs * __thiscall
ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs(ImGuiTableColumnSortSpecs *this)

{
  ImGuiTableColumnSortSpecs(this);
  return this;
}


// ===== ImVector<ImGuiTableColumnSortSpecs>::ImVector @ 0008d894 =====

/* ImVector<ImGuiTableColumnSortSpecs>::ImVector() */

ImVector<ImGuiTableColumnSortSpecs> * __thiscall
ImVector<ImGuiTableColumnSortSpecs>::ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiTableSortSpecs::ImGuiTableSortSpecs @ 0008d8c0 =====

/* ImGuiTableSortSpecs::ImGuiTableSortSpecs() */

ImGuiTableSortSpecs * __thiscall ImGuiTableSortSpecs::ImGuiTableSortSpecs(ImGuiTableSortSpecs *this)

{
  ImGuiTableSortSpecs(this);
  return this;
}


// ===== ImSpan<ImGuiTableColumn>::ImSpan @ 0008d8ec =====

/* ImSpan<ImGuiTableColumn>::ImSpan() */

void __thiscall ImSpan<ImGuiTableColumn>::ImSpan(ImSpan<ImGuiTableColumn> *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}


// ===== ImSpan<short>::ImSpan @ 0008d908 =====

/* ImSpan<short>::ImSpan() */

void __thiscall ImSpan<short>::ImSpan(ImSpan<short> *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}


// ===== ImSpan<ImGuiTableCellData>::ImSpan @ 0008d924 =====

/* ImSpan<ImGuiTableCellData>::ImSpan() */

void __thiscall ImSpan<ImGuiTableCellData>::ImSpan(ImSpan<ImGuiTableCellData> *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}


// ===== ImVector<ImGuiTableInstanceData>::ImVector @ 0008d940 =====

/* ImVector<ImGuiTableInstanceData>::ImVector() */

void __thiscall ImVector<ImGuiTableInstanceData>::ImVector(ImVector<ImGuiTableInstanceData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs @ 0008d960 =====

/* ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs() */

void __thiscall
ImGuiTableColumnSortSpecs::ImGuiTableColumnSortSpecs(ImGuiTableColumnSortSpecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiTableColumnSortSpecs>::ImVector @ 0008d97c =====

/* ImVector<ImGuiTableColumnSortSpecs>::ImVector() */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::ImVector(ImVector<ImGuiTableColumnSortSpecs> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiTableSortSpecs::ImGuiTableSortSpecs @ 0008d99c =====

/* ImGuiTableSortSpecs::ImGuiTableSortSpecs() */

void __thiscall ImGuiTableSortSpecs::ImGuiTableSortSpecs(ImGuiTableSortSpecs *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiTableTempData>::reserve @ 0008d9b8 =====

/* ImVector<ImGuiTableTempData>::reserve(int) */

void __thiscall
ImVector<ImGuiTableTempData>::reserve(ImVector<ImGuiTableTempData> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x78);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x78);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiTableTempData>::_grow_capacity @ 0008da60 =====

/* ImVector<ImGuiTableTempData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTableTempData>::_grow_capacity(ImVector<ImGuiTableTempData> *this,int param_1)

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


// ===== ImVector<ImGuiTableInstanceData>::reserve @ 0008daec =====

/* ImVector<ImGuiTableInstanceData>::reserve(int) */

void __thiscall
ImVector<ImGuiTableInstanceData>::reserve(ImVector<ImGuiTableInstanceData> *this,int param_1)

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


// ===== ImVector<ImGuiTableInstanceData>::_grow_capacity @ 0008db94 =====

/* ImVector<ImGuiTableInstanceData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTableInstanceData>::_grow_capacity(ImVector<ImGuiTableInstanceData> *this,int param_1)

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


// ===== ImSpanAllocator<6>::ImSpanAllocator @ 0008dc20 =====

/* ImSpanAllocator<6>::ImSpanAllocator() */

ImSpanAllocator<6> * __thiscall ImSpanAllocator<6>::ImSpanAllocator(ImSpanAllocator<6> *this)

{
  _memset(this,0,0x40);
  return this;
}


// ===== ImSpan<ImGuiTableColumn>::set @ 0008dc54 =====

/* ImSpan<ImGuiTableColumn>::set(ImGuiTableColumn*, ImGuiTableColumn*) */

void __thiscall
ImSpan<ImGuiTableColumn>::set
          (ImSpan<ImGuiTableColumn> *this,ImGuiTableColumn *param_1,ImGuiTableColumn *param_2)

{
  *(ImGuiTableColumn **)this = param_1;
  *(ImGuiTableColumn **)(this + 8) = param_2;
  return;
}


// ===== ImSpanAllocator<6>::GetSpanPtrEnd @ 0008dc80 =====

/* ImSpanAllocator<6>::GetSpanPtrEnd(int) */

long __thiscall ImSpanAllocator<6>::GetSpanPtrEnd(ImSpanAllocator<6> *this,int param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((-1 < param_1) && (bVar1 = false, param_1 < 6)) {
    bVar1 = *(int *)(this + 0xc) == 6;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetSpanPtrEnd","imgui_internal.h",0x290,
                  "n >= 0 && n < CHUNKS && CurrIdx == CHUNKS");
  }
  return *(long *)this + (long)*(int *)(this + (long)param_1 * 4 + 0x10) +
         (long)*(int *)(this + (long)param_1 * 4 + 0x28);
}


// ===== ImSpan<short>::set @ 0008dd44 =====

/* ImSpan<short>::set(short*, short*) */

void __thiscall ImSpan<short>::set(ImSpan<short> *this,short *param_1,short *param_2)

{
  *(short **)this = param_1;
  *(short **)(this + 8) = param_2;
  return;
}


// ===== ImSpan<ImGuiTableCellData>::set @ 0008dd70 =====

/* ImSpan<ImGuiTableCellData>::set(ImGuiTableCellData*, ImGuiTableCellData*) */

void __thiscall
ImSpan<ImGuiTableCellData>::set
          (ImSpan<ImGuiTableCellData> *this,ImGuiTableCellData *param_1,ImGuiTableCellData *param_2)

{
  *(ImGuiTableCellData **)this = param_1;
  *(ImGuiTableCellData **)(this + 8) = param_2;
  return;
}


// ===== ImVector<ImGuiTableColumnSortSpecs>::reserve @ 0008dd9c =====

/* ImVector<ImGuiTableColumnSortSpecs>::reserve(int) */

void __thiscall
ImVector<ImGuiTableColumnSortSpecs>::reserve(ImVector<ImGuiTableColumnSortSpecs> *this,int param_1)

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


// ===== ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity @ 0008de44 =====

/* ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiTableColumnSortSpecs>::_grow_capacity
          (ImVector<ImGuiTableColumnSortSpecs> *this,int param_1)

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


// ===== ImPool<ImGuiTable>::Remove @ 0008ded0 =====

/* ImPool<ImGuiTable>::Remove(unsigned int, int) */

void __thiscall ImPool<ImGuiTable>::Remove(ImPool<ImGuiTable> *this,uint param_1,int param_2)

{
  undefined4 uVar1;
  ImGuiTable *this_00;
  undefined4 *puVar2;
  
  this_00 = (ImGuiTable *)ImVector<ImGuiTable>::operator[]((int)this);
  ImGuiTable::~ImGuiTable(this_00);
  uVar1 = *(undefined4 *)(this + 0x20);
  puVar2 = (undefined4 *)ImVector<ImGuiTable>::operator[]((int)this);
  *puVar2 = uVar1;
  *(int *)(this + 0x20) = param_2;
  ImGuiStorage::SetInt((ImGuiStorage *)(this + 0x10),param_1,-1);
  *(int *)(this + 0x24) = *(int *)(this + 0x24) + -1;
  return;
}


// ===== ImVector<char>::swap @ 0008df50 =====

/* ImVector<char>::swap(ImVector<char>&) */

void __thiscall ImVector<char>::swap(ImVector<char> *this,ImVector *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = uVar2;
  return;
}


// ===== ImVector<ImGuiOldColumns>::reserve @ 0008dfc8 =====

/* ImVector<ImGuiOldColumns>::reserve(int) */

void __thiscall ImVector<ImGuiOldColumns>::reserve(ImVector<ImGuiOldColumns> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x88);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x88);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImGuiOldColumns>::_grow_capacity @ 0008e070 =====

/* ImVector<ImGuiOldColumns>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiOldColumns>::_grow_capacity(ImVector<ImGuiOldColumns> *this,int param_1)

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


// ===== ImVector<ImGuiOldColumnData>::_grow_capacity @ 0008e0fc =====

/* ImVector<ImGuiOldColumnData>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiOldColumnData>::_grow_capacity(ImVector<ImGuiOldColumnData> *this,int param_1)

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


// ===== ImGui::TextEx @ 0008e188 =====

/* ImGui::TextEx(char const*, char const*, int) */

void __thiscall ImGui::TextEx(ImGui *this,char *param_1,char *param_2,int param_3)

{
  float fVar1;
  ImGui *pIVar2;
  size_t sVar3;
  ulong uVar4;
  ulong uVar5;
  char *pcVar6;
  float fVar7;
  float fVar8;
  float local_144;
  ImVec2 local_138;
  ImRect aIStack_130 [16];
  undefined4 local_120;
  float local_11c;
  float local_118;
  float local_114;
  ImGui *local_110;
  int local_104;
  ImVec2 local_100;
  float local_f8;
  float local_f4;
  ImGui *local_f0;
  ImVec2 IStack_e8;
  ImVec2 local_e0;
  ImRect aIStack_d8 [4];
  float local_d4;
  float local_cc;
  float local_c8;
  float local_c4;
  ImGui *local_c0;
  int local_b8;
  int local_b4;
  ImVec2 local_b0;
  ImVec2 local_a4;
  float local_9c;
  ImGui *local_98;
  ImVec2 local_90;
  ImVec2 local_84;
  ImVec2 local_7c [2];
  ImVec2 local_6c;
  float local_64;
  undefined1 local_5d;
  float local_5c;
  ImVec2 local_58;
  ImGui *local_50;
  long local_48;
  long local_40;
  uint local_34;
  ImGui *local_30;
  ImGui *local_28;
  
  uVar4 = (ulong)(uint)param_3;
  local_34 = (uint)param_2;
  local_30 = (ImGui *)param_1;
  local_28 = this;
  local_40 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_40 + 0xc3) & 1) == 0) {
    local_48 = _GImGui;
    if (local_28 == local_30) {
      local_30 = (ImGui *)0xd0589;
      local_28 = (ImGui *)0xd0589;
    }
    pIVar2 = local_28;
    local_50 = local_28;
    if (local_30 == (ImGui *)0x0) {
      sVar3 = _strlen((char *)local_28);
      local_30 = pIVar2 + sVar3;
    }
    fVar8 = *(float *)(local_40 + 0x114) + *(float *)(local_40 + 0x148);
    ImVec2::ImVec2(&local_58,*(float *)(local_40 + 0x110),fVar8);
    local_5c = *(float *)(local_40 + 0x1d0);
    local_5d = 0.0 <= local_5c;
    if (((long)local_30 - (long)local_28 < 0x7d1) || ((bool)local_5d)) {
      if ((bool)local_5d) {
        local_144 = (float)CalcWrapWidthForPos((ImVec2 *)(local_40 + 0x110),local_5c);
      }
      else {
        local_144 = 0.0;
      }
      local_64 = local_144;
      local_6c.field0_0x0 = (float)CalcTextSize((char *)local_50,(char *)local_30,false,local_144);
      local_6c.field1_0x4 = fVar8;
      local_84.field0_0x0 = (float)operator+(&local_58,&local_6c);
      local_84.field1_0x4 = fVar8;
      ImRect::ImRect((ImRect *)local_7c,&local_58,&local_84);
      ItemSize(&local_6c,0.0);
      pcVar6 = (char *)0x0;
      uVar4 = ItemAdd((ImRect *)local_7c,0,(ImRect *)0x0,0);
      if ((uVar4 & 1) != 0) {
        local_90 = local_7c[0];
        RenderTextWrapped(local_50,local_7c[0],(char *)local_30,pcVar6,local_64);
      }
    }
    else {
      local_98 = local_28;
      local_9c = (float)GetTextLineHeight();
      fVar8 = 0.0;
      ImVec2::ImVec2(&local_a4,0.0,0.0);
      local_b0.field1_0x4 = local_58.field1_0x4;
      local_b0.field0_0x0 = local_58.field0_0x0;
      if (((*(byte *)(local_48 + 0x5fc8) & 1) == 0) &&
         (local_b4 = (int)((*(float *)(local_40 + 0x24c) - local_58.field1_0x4) / local_9c),
         fVar8 = local_9c, 0 < local_b4)) {
        local_b8 = 0;
        while (local_98 < local_30 && local_b8 < local_b4) {
          local_c0 = (ImGui *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                        (local_98,10,(long)local_30 - (long)local_98);
          fVar1 = local_a4.field0_0x0;
          if (local_c0 == (ImGui *)0x0) {
            local_c0 = local_30;
          }
          fVar7 = fVar8;
          if ((local_34 & 1) == 0) {
            fVar7 = (float)CalcTextSize((char *)local_98,(char *)local_c0,false,-1.0);
            local_c8 = fVar7;
            local_c4 = fVar8;
            local_a4.field0_0x0 = ImMax<float>(fVar1,fVar7);
          }
          local_b8 = local_b8 + 1;
          fVar8 = fVar7;
          local_98 = local_c0 + 1;
        }
        local_b0.field1_0x4 = local_b0.field1_0x4 + local_9c * (float)local_b8;
        fVar8 = local_9c;
      }
      if (local_98 < local_30) {
        fVar8 = local_9c;
        ImVec2::ImVec2(&IStack_e8,3.4028235e+38,local_9c);
        local_e0.field0_0x0 = (float)operator+(&local_b0,&IStack_e8);
        local_e0.field1_0x4 = fVar8;
        ImRect::ImRect(aIStack_d8,&local_b0,&local_e0);
        while ((local_98 < local_30 && (uVar5 = IsClippedEx(aIStack_d8,0), (uVar5 & 1) == 0))) {
          local_f0 = (ImGui *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                        (local_98,10,(long)local_30 - (long)local_98);
          fVar1 = local_a4.field0_0x0;
          if (local_f0 == (ImGui *)0x0) {
            local_f0 = local_30;
          }
          local_f8 = (float)CalcTextSize((char *)local_98,(char *)local_f0,false,-1.0);
          local_f4 = fVar8;
          local_a4.field0_0x0 = ImMax<float>(fVar1,local_f8);
          local_100 = local_b0;
          RenderText(local_98,local_b0,(char *)local_f0,(char *)0x0,SUB81(uVar4,0));
          local_98 = local_f0 + 1;
          local_d4 = local_d4 + local_9c;
          local_cc = local_cc + local_9c;
          local_b0.field1_0x4 = local_b0.field1_0x4 + local_9c;
          fVar8 = local_9c;
        }
        local_104 = 0;
        while (local_98 < local_30) {
          local_110 = (ImGui *)__Z6memchrB9nqe210106Ua9enable_ifIXLb1EEEPKvim
                                         (local_98,10,(long)local_30 - (long)local_98);
          fVar1 = local_a4.field0_0x0;
          if (local_110 == (ImGui *)0x0) {
            local_110 = local_30;
          }
          fVar7 = fVar8;
          if ((local_34 & 1) == 0) {
            fVar7 = (float)CalcTextSize((char *)local_98,(char *)local_110,false,-1.0);
            local_118 = fVar7;
            local_114 = fVar8;
            local_a4.field0_0x0 = ImMax<float>(fVar1,fVar7);
          }
          local_104 = local_104 + 1;
          fVar8 = fVar7;
          local_98 = local_110 + 1;
        }
        local_b0.field1_0x4 = local_b0.field1_0x4 + local_9c * (float)local_104;
        fVar8 = local_9c;
      }
      local_120 = operator-(&local_b0,&local_58);
      local_11c = fVar8;
      local_a4.field1_0x4 = fVar8;
      local_138.field0_0x0 = (float)operator+(&local_58,&local_a4);
      local_138.field1_0x4 = fVar8;
      ImRect::ImRect(aIStack_130,&local_58,&local_138);
      ItemSize(&local_a4,0.0);
      ItemAdd(aIStack_130,0,(ImRect *)0x0,0);
    }
  }
  return;
}


// ===== operator+ @ 0008e794 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator+(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 + param_2->field0_0x0,
                 param_1->field1_0x4 + param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImMax<float> @ 0008e7ec =====

/* float ImMax<float>(float, float) */

float ImMax<float>(float param_1,float param_2)

{
  float local_c;
  
  local_c = param_2;
  if (param_2 <= param_1) {
    local_c = param_1;
  }
  return local_c;
}


// ===== operator- @ 0008e830 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator-(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 - param_2->field0_0x0,
                 param_1->field1_0x4 - param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGui::TextUnformatted @ 0008e888 =====

/* ImGui::TextUnformatted(char const*, char const*) */

void ImGui::TextUnformatted(char *param_1,char *param_2)

{
  int in_w3;
  
  TextEx((ImGui *)param_1,param_2,(char *)((long)&MACH_HEADER.magic + 1),in_w3);
  return;
}


// ===== ImGui::Text @ 0008e8b8 =====

/* ImGui::Text(char const*, ...) */

void ImGui::Text(char *param_1,...)

{
  TextV(param_1,&stack0x00000000);
  return;
}


// ===== ImGui::TextV @ 0008e8ec =====

/* ImGui::TextV(char const*, char*) */

void ImGui::TextV(char *param_1,char *param_2)

{
  char *pcVar1;
  char *local_38;
  ImGui *local_30;
  long local_28;
  char *local_20;
  char *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  local_28 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_28 + 0xc3) & 1) == 0) {
    pcVar1 = local_20;
    ImFormatStringToTempBufferV((char **)&local_30,&local_38,local_18,local_20);
    TextEx(local_30,local_38,(char *)((long)&MACH_HEADER.magic + 1),(int)pcVar1);
  }
  return;
}


// ===== ImGui::TextColored @ 0008e950 =====

/* ImGui::TextColored(ImVec4 const&, char const*, ...) */

void ImGui::TextColored(ImVec4 *param_1,char *param_2,...)

{
  TextColoredV(param_1,param_2,&stack0x00000000);
  return;
}


// ===== ImGui::TextColoredV @ 0008e98c =====

/* ImGui::TextColoredV(ImVec4 const&, char const*, char*) */

void ImGui::TextColoredV(ImVec4 *param_1,char *param_2,char *param_3)

{
  PushStyleColor(0,param_1);
  TextV(param_2,param_3);
  PopStyleColor(1);
  return;
}


// ===== ImGui::TextDisabled @ 0008e9d0 =====

/* ImGui::TextDisabled(char const*, ...) */

void ImGui::TextDisabled(char *param_1,...)

{
  TextDisabledV(param_1,&stack0x00000000);
  return;
}


// ===== ImGui::TextDisabledV @ 0008ea04 =====

/* ImGui::TextDisabledV(char const*, char*) */

void ImGui::TextDisabledV(char *param_1,char *param_2)

{
  PushStyleColor(0,(ImVec4 *)(&UNK_000039e4 + _GImGui));
  TextV(param_1,param_2);
  PopStyleColor(1);
  return;
}


// ===== ImGui::TextWrapped @ 0008ea5c =====

/* ImGui::TextWrapped(char const*, ...) */

void ImGui::TextWrapped(char *param_1,...)

{
  TextWrappedV(param_1,&stack0x00000000);
  return;
}


// ===== ImGui::TextWrappedV @ 0008ea90 =====

/* ImGui::TextWrappedV(char const*, char*) */

void ImGui::TextWrappedV(char *param_1,char *param_2)

{
  bool bVar1;
  
  bVar1 = *(float *)(*(long *)(_GImGui + 0x4008) + 0x1d0) < 0.0;
  if (bVar1) {
    PushTextWrapPos(0.0);
  }
  TextV(param_1,param_2);
  if (bVar1) {
    PopTextWrapPos();
  }
  return;
}


// ===== ImGui::LabelText @ 0008eb10 =====

/* ImGui::LabelText(char const*, char const*, ...) */

void ImGui::LabelText(char *param_1,char *param_2,...)

{
  LabelTextV(param_1,param_2,&stack0x00000000);
  return;
}


// ===== ImGui::LabelTextV @ 0008eb4c =====

/* ImGui::LabelTextV(char const*, char const*, char*) */

void ImGui::LabelTextV(char *param_1,char *param_2,char *param_3)

{
  ulong uVar1;
  undefined1 uVar2;
  float in_s1;
  float fVar3;
  float local_fc;
  ImVec2 local_d8;
  ImVec2 IStack_d0;
  ImVec2 local_c8;
  ImVec2 IStack_c0;
  ImVec2 local_b8;
  ImRect aIStack_b0 [16];
  ImVec2 IStack_a0;
  ImVec2 local_98;
  ImVec2 IStack_90;
  ImVec2 local_88;
  ImVec2 local_80;
  float local_78;
  float local_74;
  ImVec2 local_70;
  char *local_68;
  char *local_60;
  float local_54;
  undefined *local_50;
  long local_48;
  long local_40;
  char *local_38;
  char *local_30;
  ImGui *local_28;
  
  local_38 = param_3;
  local_30 = param_2;
  local_28 = (ImGui *)param_1;
  local_40 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_40 + 0xc3) & 1) == 0) {
    local_48 = _GImGui;
    local_50 = &DAT_000038f0 + _GImGui;
    local_54 = (float)CalcItemWidth();
    ImFormatStringToTempBufferV(&local_60,&local_68,local_30,local_38);
    local_70.field0_0x0 = (float)CalcTextSize(local_60,local_68,false,-1.0);
    local_70.field1_0x4 = in_s1;
    local_78 = (float)CalcTextSize((char *)local_28,(char *)0x0,true,-1.0);
    local_80 = *(ImVec2 *)(local_40 + 0x110);
    fVar3 = local_70.field1_0x4 + *(float *)(local_50 + 0x40) * 2.0;
    local_74 = in_s1;
    ImVec2::ImVec2(&IStack_a0,local_54,fVar3);
    local_98.field0_0x0 = (float)operator+(&local_80,&IStack_a0);
    local_98.field1_0x4 = fVar3;
    ImRect::ImRect((ImRect *)&IStack_90,&local_80,&local_98);
    if (local_78 <= 0.0) {
      local_fc = 0.0;
    }
    else {
      local_fc = *(float *)(local_50 + 0x54) + local_78;
    }
    local_fc = local_54 + local_fc;
    fVar3 = ImMax<float>(local_70.field1_0x4,local_74);
    fVar3 = fVar3 + *(float *)(local_50 + 0x40) * 2.0;
    ImVec2::ImVec2(&IStack_c0,local_fc,fVar3);
    local_b8.field0_0x0 = (float)operator+(&local_80,&IStack_c0);
    local_b8.field1_0x4 = fVar3;
    ImRect::ImRect(aIStack_b0,&local_80,&local_b8);
    ImGui::ItemSize(aIStack_b0,*(float *)(local_50 + 0x40));
    uVar1 = ItemAdd(aIStack_b0,0,(ImRect *)0x0,0);
    if ((uVar1 & 1) != 0) {
      local_c8.field0_0x0 = (float)operator+(&IStack_90,(ImVec2 *)(local_50 + 0x3c));
      local_c8.field1_0x4 = fVar3;
      ImVec2::ImVec2(&IStack_d0,0.0,0.0);
      RenderTextClipped(&local_c8,&local_88,local_60,local_68,&local_70,&IStack_d0,(ImRect *)0x0);
      uVar2 = SUB81(local_68,0);
      if (0.0 < local_78) {
        ImVec2::ImVec2(&local_d8,local_88.field0_0x0 + *(float *)(local_50 + 0x54),
                       IStack_90.field1_0x4 + *(float *)(local_50 + 0x40));
        RenderText(local_28,local_d8,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar2)
        ;
      }
    }
  }
  return;
}


// ===== ImGui::BulletText @ 0008ee20 =====

/* ImGui::BulletText(char const*, ...) */

void ImGui::BulletText(char *param_1,...)

{
  BulletTextV(param_1,&stack0x00000000);
  return;
}


// ===== ImGui::BulletTextV @ 0008ee54 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::BulletTextV(char const*, char*) */

void ImGui::BulletTextV(char *param_1,char *param_2)

{
  ImVec2 IVar1;
  ImVec2 IVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  ImGui *this;
  float in_s1;
  float fVar6;
  float local_b0;
  ImVec2 IStack_9c;
  float local_94;
  float local_90;
  ImVec2 IStack_8c;
  float local_84;
  float local_80;
  uint local_7c;
  ImVec2 local_78;
  ImVec2 aIStack_70 [2];
  ImVec2 local_60;
  ImVec2 IStack_58;
  float local_50;
  char *local_48;
  ImGui *local_40;
  undefined *local_38;
  long local_30;
  long local_28;
  char *local_20;
  char *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  local_28 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_28 + 0xc3) & 1) == 0) {
    local_30 = _GImGui;
    local_38 = &DAT_000038f0 + _GImGui;
    ImFormatStringToTempBufferV((char **)&local_40,&local_48,local_18,local_20);
    local_50 = (float)CalcTextSize((char *)local_40,local_48,false,-1.0);
    if (local_50 <= 0.0) {
      local_b0 = 0.0;
    }
    else {
      local_b0 = local_50 + *(float *)(local_38 + 0x3c) * 2.0;
    }
    ImVec2::ImVec2(&IStack_58,*(float *)(&DAT_00003d40 + local_30) + local_b0,in_s1);
    fVar6 = *(float *)(local_28 + 0x148);
    local_60.field1_0x4 = (float)((ulong)*(undefined8 *)(local_28 + 0x110) >> 0x20);
    local_60.field0_0x0 = (float)*(undefined8 *)(local_28 + 0x110);
    local_60.field1_0x4 = local_60.field1_0x4 + fVar6;
    ItemSize(&IStack_58,0.0);
    local_78.field0_0x0 = (float)operator+(&local_60,&IStack_58);
    local_78.field1_0x4 = fVar6;
    ImRect::ImRect((ImRect *)aIStack_70,&local_60,&local_78);
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = ItemAdd((ImRect *)aIStack_70,0,(ImRect *)0x0,0);
    if ((uVar3 & 1) != 0) {
      local_7c = GetColorU32(0,1.0);
      this = *(ImGui **)(local_28 + 0x2a8);
      fVar6 = *(float *)(&DAT_00003d40 + local_30) * 0.5;
      ImVec2::ImVec2(&IStack_8c,
                     *(float *)(local_38 + 0x3c) + *(float *)(&DAT_00003d40 + local_30) * 0.5,fVar6)
      ;
      local_84 = (float)operator+(aIStack_70,&IStack_8c);
      IVar2.field1_0x4 = fVar6;
      IVar2.field0_0x0 = local_84;
      local_80 = fVar6;
      RenderBullet(this,(ImDrawList *)(ulong)local_7c,IVar2,uVar4);
      fVar6 = 0.0;
      ImVec2::ImVec2(&IStack_9c,
                     *(float *)(&DAT_00003d40 + local_30) + *(float *)(local_38 + 0x3c) * 2.0,0.0);
      local_94 = (float)operator+(aIStack_70,&IStack_9c);
      IVar1.field1_0x4 = fVar6;
      IVar1.field0_0x0 = local_94;
      local_90 = fVar6;
      RenderText(local_40,IVar1,local_48,(char *)0x0,(bool)uVar5);
    }
  }
  return;
}


// ===== ImGui::ButtonBehavior @ 0008f0a4 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::ButtonBehavior(ImRect const&, unsigned int, bool*, bool*, int) */

bool ImGui::ButtonBehavior(ImRect *param_1,uint param_2,bool *param_3,bool *param_4,int param_5)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  ImGuiWindow *pIVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  float in_s1;
  uint local_bc;
  uint local_b4;
  bool local_8d;
  uint local_6c;
  uint local_68;
  uint local_64;
  byte local_5b;
  uint local_4c;
  uint local_34;
  
  lVar3 = _GImGui;
  pIVar8 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  local_34 = param_5;
  if ((param_5 & 7U) == 0) {
    local_34 = param_5 | 1;
  }
  if ((local_34 & 0x3f0) == 0) {
    local_34 = local_34 | 0x20;
  }
  if (*(uint *)(lVar3 + 0x4998) == param_2) {
    local_b4 = *(uint *)(lVar3 + 0x499c);
  }
  else {
    local_b4 = *(uint *)(lVar3 + 0x496c);
  }
  local_4c = local_b4;
  if ((local_34 >> 0xc & 1) != 0) {
    local_4c = local_b4 | 0x200;
  }
  if ((local_34 >> 10 & 1) != 0) {
    local_4c = local_4c | 2;
  }
  uVar13 = *(undefined8 *)(lVar3 + 0x4010);
  bVar5 = false;
  if (((local_34 >> 0xb & 1) != 0) && (bVar5 = false, *(long *)(lVar3 + 0x4010) != 0)) {
    bVar5 = *(ImGuiWindow **)(*(long *)(lVar3 + 0x4010) + 0x388) == pIVar8;
  }
  if (bVar5) {
    *(ImGuiWindow **)(lVar3 + 0x4010) = pIVar8;
  }
  bVar2 = false;
  local_5b = ItemHoverable(param_1,param_2,local_4c);
  if (((((*(byte *)(lVar3 + 0x4d20) & 1) != 0) && ((local_34 >> 9 & 1) != 0)) &&
      ((*(uint *)(lVar3 + 0x4d24) >> 2 & 1) == 0)) &&
     (uVar9 = IsItemHovered(0x80), (uVar9 & 1) != 0)) {
    local_5b = 1;
    SetHoveredID(param_2);
    in_s1 = 0.7;
    if ((*(float *)(lVar3 + 0x4064) - *(float *)(lVar3 + 0x18) <= 0.7) &&
       (in_s1 = 0.7, 0.7 <= *(float *)(lVar3 + 0x4064))) {
      bVar2 = true;
      *(uint *)(&DAT_00004da8 + lVar3) = param_2;
      FocusWindow(pIVar8,0);
    }
  }
  if (bVar5) {
    *(undefined8 *)(lVar3 + 0x4010) = uVar13;
  }
  local_bc = param_2;
  if ((local_34 >> 0x15 & 1) != 0) {
    local_bc = 0;
  }
  if ((local_5b & 1) != 0) {
    local_64 = 0xffffffff;
    local_68 = 0xffffffff;
    for (local_6c = 0; (int)local_6c < 3; local_6c = local_6c + 1) {
      if ((local_34 & 1 << (ulong)(local_6c & 0x1f)) != 0) {
        uVar9 = IsMouseClicked(local_6c,local_bc,0);
        if (((uVar9 & 1) != 0) && (local_64 == 0xffffffff)) {
          local_64 = local_6c;
        }
        uVar9 = IsMouseReleased(local_6c,local_bc);
        if (((uVar9 & 1) != 0) && (local_68 == 0xffffffff)) {
          local_68 = local_6c;
        }
      }
    }
    if (((local_34 >> 0x10 & 1) == 0) ||
       ((((*(byte *)(lVar3 + 0xe64) & 1) == 0 && ((*(byte *)(lVar3 + 0xe65) & 1) == 0)) &&
        ((*(byte *)(lVar3 + 0xe66) & 1) == 0)))) {
      if ((local_64 != 0xffffffff) && (*(uint *)(lVar3 + 0x406c) != param_2)) {
        if ((local_34 >> 0x14 & 1) == 0) {
          uVar13 = ImGui::MouseButtonToKey(local_64);
          SetKeyOwner(uVar13,param_2,0);
        }
        if ((local_34 & 0x60) != 0) {
          SetActiveID(param_2,pIVar8);
          *(uint *)(lVar3 + 0x4094) = local_64;
          if ((local_34 >> 0x12 & 1) == 0) {
            SetFocusID(param_2,pIVar8);
          }
          FocusWindow(pIVar8,0);
        }
        if (((local_34 >> 4 & 1) != 0) ||
           (((local_34 >> 8 & 1) != 0 &&
            (*(short *)(&DAT_00003872 + (long)(int)local_64 * 2 + lVar3) == 2)))) {
          bVar2 = true;
          if ((local_34 >> 0x11 & 1) == 0) {
            SetActiveID(param_2,pIVar8);
          }
          else {
            ClearActiveID();
          }
          if ((local_34 >> 0x12 & 1) == 0) {
            SetFocusID(param_2,pIVar8);
          }
          *(uint *)(lVar3 + 0x4094) = local_64;
          FocusWindow(pIVar8,0);
        }
      }
      if (((local_34 >> 7 & 1) != 0) && (local_68 != 0xffffffff)) {
        bVar5 = false;
        if ((local_4c >> 1 & 1) != 0) {
          in_s1 = *(float *)(lVar3 + 0x70);
          bVar5 = in_s1 <= *(float *)(&UNK_000038ac + (long)(int)local_68 * 4 + lVar3);
        }
        if (!bVar5) {
          bVar2 = true;
        }
        if ((local_34 >> 0x12 & 1) == 0) {
          SetFocusID(param_2,pIVar8);
        }
        ClearActiveID();
      }
      if ((((*(uint *)(lVar3 + 0x406c) == param_2) && ((local_4c >> 1 & 1) != 0)) &&
          (0.0 < *(float *)(&UNK_00003898 + (long)*(int *)(lVar3 + 0x4094) * 4 + lVar3))) &&
         (uVar9 = IsMouseClicked(*(int *)(lVar3 + 0x4094),local_bc,1), (uVar9 & 1) != 0)) {
        bVar2 = true;
      }
    }
    if (bVar2 != false) {
      *(undefined1 *)(lVar3 + 0x4b52) = 1;
    }
  }
  if (((((*(uint *)(&DAT_00004b10 + lVar3) == param_2) && ((*(byte *)(lVar3 + 0x4b52) & 1) == 0)) &&
       ((*(byte *)(lVar3 + 0x4b53) & 1) != 0)) &&
      (((*(int *)(lVar3 + 0x406c) == 0 || (*(uint *)(lVar3 + 0x406c) == param_2)) ||
       (*(int *)(lVar3 + 0x406c) == *(int *)(pIVar8 + 0x84))))) && ((local_34 >> 0x13 & 1) == 0)) {
    local_5b = 1;
  }
  if (*(uint *)(&DAT_00004b1c + lVar3) == param_2) {
    uVar1 = *(uint *)(&DAT_00004b18 + lVar3);
    bVar5 = *(uint *)(&DAT_00004b20 + lVar3) == param_2;
    if ((!bVar5) && ((local_4c >> 1 & 1) != 0)) {
      lVar10 = ImGui::GetKeyData(0x20c);
      lVar11 = ImGui::GetKeyData(0x20d);
      lVar12 = ImGui::GetKeyData(0x27c);
      fVar14 = ImMax<float>(*(float *)(lVar10 + 4),*(float *)(lVar11 + 4));
      in_s1 = ImMax<float>(fVar14,*(float *)(lVar12 + 4));
      iVar7 = CalcTypematicRepeatAmount
                        (in_s1 - *(float *)(lVar3 + 0x18),in_s1,*(float *)(lVar3 + 0x70),
                         *(float *)(lVar3 + 0x74));
      bVar5 = 0 < iVar7;
    }
    if ((uVar1 == param_2) || (bVar5)) {
      bVar2 = true;
      SetActiveID(param_2,pIVar8);
      *(undefined4 *)(lVar3 + 0x4090) = *(undefined4 *)(lVar3 + 0x4b3c);
      if ((local_34 >> 0x12 & 1) == 0) {
        SetFocusID(param_2,pIVar8);
      }
    }
  }
  local_8d = false;
  if (*(uint *)(lVar3 + 0x406c) == param_2) {
    if (*(int *)(lVar3 + 0x4090) == 1) {
      if ((*(byte *)(lVar3 + 0x4078) & 1) != 0) {
        uVar15 = operator-((ImVec2 *)(lVar3 + 0xe48),(ImVec2 *)param_1);
        *(ulong *)(lVar3 + 0x4080) = CONCAT44(in_s1,uVar15);
      }
      iVar7 = *(int *)(lVar3 + 0x4094);
      if (iVar7 == -1) {
        ClearActiveID();
      }
      else {
        uVar9 = IsMouseDown(iVar7,local_bc);
        if ((uVar9 & 1) == 0) {
          if ((((local_5b & 1) != 0 && (local_34 & 0x20) != 0) || ((local_34 & 0x40) != 0)) &&
             ((*(byte *)(lVar3 + 0x4d20) & 1) == 0)) {
            bVar5 = false;
            if (((local_34 >> 8 & 1) != 0) &&
               (bVar5 = false, ((&DAT_00003886)[iVar7 + lVar3] & 1) != 0)) {
              bVar5 = *(short *)(&UNK_0000387c + (long)iVar7 * 2 + lVar3) == 2;
            }
            bVar4 = false;
            if ((local_4c >> 1 & 1) != 0) {
              bVar4 = *(float *)(lVar3 + 0x70) <=
                      *(float *)(&UNK_000038ac + (long)iVar7 * 4 + lVar3);
            }
            uVar13 = ImGui::MouseButtonToKey(iVar7);
            bVar6 = TestKeyOwner(uVar13,local_bc);
            if (((!bVar5) && (!bVar4)) && ((bVar6 & 1) != 0)) {
              bVar2 = true;
            }
          }
          ClearActiveID();
        }
        else {
          local_8d = true;
        }
      }
      if ((local_34 >> 0x12 & 1) == 0) {
        *(undefined1 *)(lVar3 + 0x4b52) = 1;
      }
    }
    else if (((*(int *)(lVar3 + 0x4090) == 2) || (*(int *)(lVar3 + 0x4090) == 3)) &&
            (*(uint *)(&DAT_00004b1c + lVar3) != param_2)) {
      ClearActiveID();
    }
    if (bVar2) {
      *(undefined1 *)(lVar3 + 0x407b) = 1;
    }
  }
  if (param_3 != (bool *)0x0) {
    *param_3 = (bool)(local_5b & 1);
  }
  if (param_4 != (bool *)0x0) {
    *param_4 = local_8d;
  }
  return bVar2;
}


// ===== ImGui::ButtonEx @ 0008fcc0 =====

/* ImGui::ButtonEx(char const*, ImVec2 const&, int) */

byte ImGui::ButtonEx(char *param_1,ImVec2 *param_2,int param_3)

{
  ImGui *this;
  ulong uVar1;
  float extraout_s0;
  float in_s1;
  float fVar2;
  int local_d4;
  ImVec2 local_b0;
  ImVec2 local_a8;
  ImVec2 local_a0;
  ImVec2 local_98;
  uint local_90;
  byte local_8b;
  bool local_8a;
  bool local_89;
  ImVec2 local_88;
  ImVec2 local_80;
  ImVec2 local_78;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 local_60;
  ImVec2 local_54;
  uint local_4c;
  undefined *local_48;
  long local_40;
  ImGuiWindow *local_38;
  uint local_2c;
  ImVec2 *local_28;
  char *local_20;
  byte local_11;
  
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_38 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_38[0xc3] & 1) == 0) {
    local_40 = _GImGui;
    local_48 = &DAT_000038f0 + _GImGui;
    local_4c = ImGuiWindow::GetID(local_38,local_20,(char *)0x0);
    this = (ImGui *)CalcTextSize(local_20,(char *)0x0,true,-1.0);
    local_60 = *(ImVec2 *)(local_38 + 0x110);
    if (((local_2c >> 0xf & 1) != 0) && (*(float *)(local_48 + 0x40) < *(float *)(local_38 + 0x148))
       ) {
      local_60.field1_0x4 =
           local_60.field1_0x4 + (*(float *)(local_38 + 0x148) - *(float *)(local_48 + 0x40));
    }
    local_70 = *local_28;
    fVar2 = local_70.field1_0x4;
    local_54.field0_0x0 = extraout_s0;
    local_68.field0_0x0 =
         (float)CalcItemSize(this,local_70,extraout_s0 + *(float *)(local_48 + 0x3c) * 2.0,
                             in_s1 + *(float *)(local_48 + 0x40) * 2.0);
    local_68.field1_0x4 = fVar2;
    local_88.field0_0x0 = (float)operator+(&local_60,&local_68);
    local_88.field1_0x4 = fVar2;
    ImRect::ImRect((ImRect *)&local_80,&local_60,&local_88);
    ItemSize(&local_68,*(float *)(local_48 + 0x40));
    uVar1 = ItemAdd((ImRect *)&local_80,local_4c,(ImRect *)0x0,0);
    if ((uVar1 & 1) == 0) {
      local_11 = 0;
    }
    else {
      local_8b = ButtonBehavior((ImRect *)&local_80,local_4c,&local_89,&local_8a,local_2c);
      if (((local_8a & 1U) == 0) || ((local_89 & 1U) == 0)) {
        local_d4 = 0x16;
        if ((local_89 & 1U) == 0) {
          local_d4 = 0x15;
        }
      }
      else {
        local_d4 = 0x17;
      }
      local_90 = GetColorU32(local_d4,1.0);
      RenderNavHighlight((ImRect *)&local_80,local_4c,1);
      local_98 = local_80;
      local_a0 = local_78;
      fVar2 = local_80.field1_0x4;
      RenderFrame(local_80,local_78,local_90,true,*(float *)(local_48 + 0x44));
      if ((*(byte *)(local_40 + 0x5fc8) & 1) != 0) {
        LogSetNextTextDecoration("[","]");
      }
      local_a8.field0_0x0 = (float)operator+(&local_80,(ImVec2 *)(local_48 + 0x3c));
      local_a8.field1_0x4 = fVar2;
      local_b0.field0_0x0 = (float)operator-(&local_78,(ImVec2 *)(local_48 + 0x3c));
      local_b0.field1_0x4 = fVar2;
      RenderTextClipped(&local_a8,&local_b0,local_20,(char *)0x0,&local_54,
                        (ImVec2 *)(local_48 + 0xa0),(ImRect *)&local_80);
      local_11 = local_8b & 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::Button @ 0008ffe0 =====

/* ImGui::Button(char const*, ImVec2 const&) */

void ImGui::Button(char *param_1,ImVec2 *param_2)

{
  ButtonEx(param_1,param_2,0);
  return;
}


// ===== ImGui::SmallButton @ 00090010 =====

/* ImGui::SmallButton(char const*) */

byte ImGui::SmallButton(char *param_1)

{
  byte bVar1;
  ImVec2 IStack_30;
  undefined4 local_24;
  long local_20;
  char *local_18;
  
  local_20 = _GImGui;
  local_24 = *(undefined4 *)(&DAT_00003930 + _GImGui);
  *(undefined4 *)(&DAT_00003930 + _GImGui) = 0;
  local_18 = param_1;
  ImVec2::ImVec2(&IStack_30,0.0,0.0);
  bVar1 = ButtonEx(param_1,&IStack_30,0x8000);
  *(undefined4 *)(&DAT_00003930 + local_20) = local_24;
  return bVar1 & 1;
}


// ===== ImGui::InvisibleButton @ 00090094 =====

/* ImGui::InvisibleButton(char const*, ImVec2 const&, int) */

byte ImGui::InvisibleButton(char *param_1,ImVec2 *param_2,int param_3)

{
  ImVec2 *pIVar1;
  bool bVar2;
  ImGui *this;
  ulong uVar3;
  float fVar4;
  bool bStack_72;
  bool bStack_71;
  ImVec2 local_70;
  ImRect aIStack_68 [16];
  ImVec2 local_58;
  ImVec2 local_4c;
  uint local_44;
  ImGuiWindow *local_40;
  undefined8 local_38;
  int local_2c;
  ImVec2 *local_28;
  char *local_20;
  byte local_11;
  
  local_38 = _GImGui;
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    bVar2 = false;
    if (local_28->field0_0x0 != 0.0) {
      bVar2 = local_28->field1_0x4 != 0.0;
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("InvisibleButton","imgui_widgets.cpp",0x2ed,
                    "size_arg.x != 0.0f && size_arg.y != 0.0f");
    }
    this = (ImGui *)ImGuiWindow::GetID(local_40,local_20,(char *)0x0);
    local_44 = (uint)this;
    local_58 = *local_28;
    fVar4 = local_58.field1_0x4;
    local_4c.field0_0x0 = (float)CalcItemSize(this,local_58,0.0,0.0);
    pIVar1 = (ImVec2 *)(local_40 + 0x110);
    local_4c.field1_0x4 = fVar4;
    local_70.field0_0x0 = (float)operator+((ImVec2 *)(local_40 + 0x110),&local_4c);
    local_70.field1_0x4 = fVar4;
    ImRect::ImRect(aIStack_68,pIVar1,&local_70);
    ItemSize(&local_4c,-1.0);
    uVar3 = ItemAdd(aIStack_68,local_44,(ImRect *)0x0,0);
    if ((uVar3 & 1) == 0) {
      local_11 = 0;
    }
    else {
      local_11 = ButtonBehavior(aIStack_68,local_44,&bStack_71,&bStack_72,local_2c);
      local_11 = local_11 & 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::ArrowButtonEx @ 00090248 =====

/* ImGui::ArrowButtonEx(char const*, int, ImVec2, int) */

byte __thiscall
ImGui::ArrowButtonEx(ImGui *this,char *param_1,int param_2,ImVec2 param_3,int param_4)

{
  ImVec2 *pIVar1;
  ImVec2 IVar2;
  ulong uVar3;
  int iVar4;
  bool *pbVar5;
  ImGui *this_00;
  float fVar6;
  float fVar7;
  int local_a0;
  float local_9c;
  ImVec2 IStack_90;
  float local_88;
  float local_84;
  ImVec2 local_80;
  ImVec2 local_78;
  uint local_6c;
  uint local_68;
  byte local_63;
  bool local_62;
  bool local_61;
  float local_60;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  uint local_44;
  ImGuiWindow *local_40;
  long local_38;
  int local_30;
  uint local_2c;
  ImGui *local_28;
  ImVec2 local_1c;
  byte local_11;
  
  fVar6 = param_3.field1_0x4;
  local_1c.field0_0x0 = param_3.field0_0x0;
  local_2c = (uint)param_1;
  local_38 = _GImGui;
  local_30 = param_2;
  local_28 = this;
  local_1c.field1_0x4 = fVar6;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_44 = ImGuiWindow::GetID(local_40,(char *)local_28,(char *)0x0);
    pIVar1 = (ImVec2 *)(local_40 + 0x110);
    local_5c.field0_0x0 = (float)operator+((ImVec2 *)(local_40 + 0x110),&local_1c);
    local_5c.field1_0x4 = fVar6;
    ImRect::ImRect((ImRect *)&local_54,pIVar1,&local_5c);
    local_60 = (float)GetFrameHeight();
    if (local_1c.field1_0x4 < local_60) {
      local_9c = -1.0;
    }
    else {
      local_9c = *(float *)(&DAT_00003930 + local_38);
    }
    ItemSize(&local_1c,local_9c);
    uVar3 = ItemAdd((ImRect *)&local_54,local_44,(ImRect *)0x0,0);
    if ((uVar3 & 1) == 0) {
      local_11 = 0;
    }
    else {
      pbVar5 = &local_62;
      local_63 = ButtonBehavior((ImRect *)&local_54,local_44,&local_61,pbVar5,local_30);
      iVar4 = (int)pbVar5;
      if (((local_62 & 1U) == 0) || ((local_61 & 1U) == 0)) {
        local_a0 = 0x16;
        if ((local_61 & 1U) == 0) {
          local_a0 = 0x15;
        }
      }
      else {
        local_a0 = 0x17;
      }
      local_68 = GetColorU32(local_a0,1.0);
      local_6c = GetColorU32(0,1.0);
      RenderNavHighlight((ImRect *)&local_54,local_44,1);
      local_78 = local_54;
      local_80 = local_4c;
      RenderFrame(local_54,local_4c,local_68,true,*(float *)(&DAT_00003934 + local_38));
      this_00 = *(ImGui **)(local_40 + 0x2a8);
      fVar6 = ImMax<float>(0.0,(local_1c.field0_0x0 - *(float *)(&DAT_00003d40 + local_38)) * 0.5);
      fVar7 = ImMax<float>(0.0,(local_1c.field1_0x4 - *(float *)(&DAT_00003d40 + local_38)) * 0.5);
      ImVec2::ImVec2(&IStack_90,fVar6,fVar7);
      local_88 = (float)operator+(&local_54,&IStack_90);
      IVar2.field1_0x4 = fVar7;
      IVar2.field0_0x0 = local_88;
      local_84 = fVar7;
      RenderArrow(this_00,(ImDrawList *)(ulong)local_6c,IVar2,local_2c,iVar4,1.0);
      local_11 = local_63 & 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::ArrowButton @ 00090500 =====

/* ImGui::ArrowButton(char const*, int) */

void ImGui::ArrowButton(char *param_1,int param_2)

{
  uint uVar1;
  ImGui *this;
  int in_w3;
  ImVec2 local_28;
  float local_20;
  uint local_1c;
  ImGui *local_18;
  
  local_1c = param_2;
  local_18 = (ImGui *)param_1;
  local_20 = (float)GetFrameHeight();
  this = local_18;
  uVar1 = local_1c;
  ImVec2::ImVec2(&local_28,local_20,local_20);
  ArrowButtonEx(this,(char *)(ulong)uVar1,0,local_28,in_w3);
  return;
}


// ===== ImGui::CloseButton @ 00090560 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::CloseButton(unsigned int, ImVec2 const&) */

byte ImGui::CloseButton(uint param_1,ImVec2 *param_2)

{
  byte bVar1;
  int iVar2;
  ImDrawList *pIVar3;
  float fVar4;
  float fVar5;
  ImVec2 IStack_ec;
  ImVec2 local_e4;
  ImVec2 IStack_dc;
  ImVec2 local_d4;
  ImVec2 IStack_cc;
  ImVec2 local_c4;
  ImVec2 IStack_bc;
  ImVec2 local_b4;
  ImVec2 IStack_ac;
  uint local_a4;
  float local_a0;
  ImVec2 local_9c;
  uint local_94;
  byte local_90;
  bool local_8f;
  bool local_8e;
  byte local_8d;
  ImVec2 local_8c;
  ImVec2 local_84;
  undefined4 local_7c;
  float local_78;
  float local_74;
  ImVec2 local_70 [2];
  ImVec2 IStack_60;
  ImVec2 local_58;
  ImRect local_50 [16];
  long local_40;
  long local_38;
  ImVec2 *local_30;
  uint local_28;
  byte local_21;
  
  local_38 = _GImGui;
  local_40 = *(long *)(_GImGui + 0x4008);
  fVar4 = *(float *)(&DAT_00003d40 + _GImGui);
  local_30 = param_2;
  local_28 = param_1;
  ImVec2::ImVec2(&IStack_60,*(float *)(&DAT_00003d40 + _GImGui),fVar4);
  local_58.field0_0x0 = (float)operator+(param_2,&IStack_60);
  local_58.field1_0x4 = fVar4;
  ImRect::ImRect(local_50,param_2,&local_58);
  fVar4 = (float)ImRect::GetArea();
  local_74 = (float)ImRect::GetArea();
  local_74 = fVar4 / local_74;
  fVar4 = 1.5;
  if (local_74 < 1.5) {
    fVar4 = 1.5;
    local_8c.field0_0x0 = (float)ImRect::GetSize();
    local_8c.field1_0x4 = fVar4;
    local_84.field0_0x0 = (float)operator*(&local_8c,-0.25);
    local_84.field1_0x4 = fVar4;
    local_7c = ImTrunc(&local_84);
    local_78 = fVar4;
    ImRect::Expand(local_70);
  }
  bVar1 = ItemAdd((ImRect *)local_70,local_28,(ImRect *)0x0,0);
  local_8d = (bVar1 ^ 1) & 1;
  local_90 = ButtonBehavior((ImRect *)local_70,local_28,&local_8e,&local_8f,0);
  if ((local_8d & 1) == 0) {
    iVar2 = 0x17;
    if ((local_8f & 1U) == 0) {
      iVar2 = 0x16;
    }
    local_94 = GetColorU32(iVar2,1.0);
    local_9c.field0_0x0 = (float)ImRect::GetCenter();
    local_9c.field1_0x4 = fVar4;
    if ((local_8e & 1U) != 0) {
      pIVar3 = *(ImDrawList **)(local_40 + 0x2a8);
      fVar4 = ImMax<float>(2.0,*(float *)(&DAT_00003d40 + local_38) * 0.5 + 1.0);
      ImDrawList::AddCircleFilled(pIVar3,&local_9c,fVar4,local_94,0);
    }
    local_a0 = *(float *)(&DAT_00003d40 + local_38) * 0.5 * 0.7071 + -1.0;
    local_a4 = GetColorU32(0,1.0);
    ImVec2::ImVec2(&IStack_ac,0.5,0.5);
    operator-=(&local_9c,&IStack_ac);
    pIVar3 = *(ImDrawList **)(local_40 + 0x2a8);
    fVar4 = local_a0;
    ImVec2::ImVec2(&IStack_bc,local_a0,local_a0);
    local_b4.field0_0x0 = (float)operator+(&local_9c,&IStack_bc);
    fVar5 = -local_a0;
    local_b4.field1_0x4 = fVar4;
    ImVec2::ImVec2(&IStack_cc,-local_a0,fVar5);
    local_c4.field0_0x0 = (float)operator+(&local_9c,&IStack_cc);
    local_c4.field1_0x4 = fVar5;
    ImDrawList::AddLine(pIVar3,&local_b4,&local_c4,local_a4,1.0);
    pIVar3 = *(ImDrawList **)(local_40 + 0x2a8);
    fVar5 = -local_a0;
    ImVec2::ImVec2(&IStack_dc,local_a0,fVar5);
    local_d4.field0_0x0 = (float)operator+(&local_9c,&IStack_dc);
    fVar4 = local_a0;
    local_d4.field1_0x4 = fVar5;
    ImVec2::ImVec2(&IStack_ec,-local_a0,local_a0);
    local_e4.field0_0x0 = (float)operator+(&local_9c,&IStack_ec);
    local_e4.field1_0x4 = fVar4;
    ImDrawList::AddLine(pIVar3,&local_d4,&local_e4,local_a4,1.0);
  }
  local_21 = local_90 & 1;
  return local_21;
}


// ===== ImRect::GetArea @ 0009091c =====

/* ImRect::GetArea() const */

float __thiscall ImRect::GetArea(ImRect *this)

{
  return (*(float *)(this + 8) - *(float *)this) * (*(float *)(this + 0xc) - *(float *)(this + 4));
}


// ===== ImTrunc @ 0009094c =====

/* ImTrunc(ImVec2 const&) */

float ImTrunc(ImVec2 *param_1)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,(float)(int)param_1->field0_0x0,(float)(int)param_1->field1_0x4);
  return local_18.field0_0x0;
}


// ===== operator* @ 00090998 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, float) */

float operator*(ImVec2 *param_1,float param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2,param_1->field1_0x4 * param_2);
  return local_18.field0_0x0;
}


// ===== operator-= @ 000909e8 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

ImVec2 * operator-=(ImVec2 *param_1,ImVec2 *param_2)

{
  param_1->field0_0x0 = param_1->field0_0x0 - param_2->field0_0x0;
  param_1->field1_0x4 = param_1->field1_0x4 - param_2->field1_0x4;
  return param_1;
}


// ===== ImGui::CollapseButton @ 00090a30 =====

/* ImGui::CollapseButton(unsigned int, ImVec2 const&) */

byte ImGui::CollapseButton(uint param_1,ImVec2 *param_2)

{
  byte bVar1;
  ulong uVar2;
  int iVar3;
  bool *pbVar4;
  uint uVar5;
  ImDrawList *this;
  float fVar6;
  float fVar7;
  int local_ac;
  ImVec2 IStack_74;
  ImVec2 local_6c;
  ImVec2 local_64;
  uint local_5c;
  uint local_58;
  byte local_54;
  bool local_53;
  bool local_52;
  byte local_51;
  ImVec2 IStack_50;
  ImVec2 local_48;
  ImVec2 local_40 [2];
  ImGuiWindow *local_30;
  long local_28;
  ImVec2 *local_20;
  uint local_18;
  byte local_11;
  
  local_28 = _GImGui;
  local_30 = *(ImGuiWindow **)(_GImGui + 0x4008);
  fVar6 = *(float *)(&DAT_00003d40 + _GImGui);
  local_20 = param_2;
  local_18 = param_1;
  ImVec2::ImVec2(&IStack_50,*(float *)(&DAT_00003d40 + _GImGui),fVar6);
  local_48.field0_0x0 = (float)operator+(param_2,&IStack_50);
  local_48.field1_0x4 = fVar6;
  ImRect::ImRect((ImRect *)local_40,param_2,&local_48);
  bVar1 = ItemAdd((ImRect *)local_40,local_18,(ImRect *)0x0,0);
  local_51 = (bVar1 ^ 1) & 1;
  pbVar4 = &local_53;
  local_54 = ButtonBehavior((ImRect *)local_40,local_18,&local_52,pbVar4,0);
  iVar3 = (int)pbVar4;
  if ((local_51 & 1) == 0) {
    if (((local_53 & 1U) == 0) || ((local_52 & 1U) == 0)) {
      local_ac = 0x16;
      if ((local_52 & 1U) == 0) {
        local_ac = 0x15;
      }
    }
    else {
      local_ac = 0x17;
    }
    local_58 = GetColorU32(local_ac,1.0);
    local_5c = GetColorU32(0,1.0);
    if (((local_52 & 1U) != 0) || ((local_53 & 1U) != 0)) {
      this = *(ImDrawList **)(local_30 + 0x2a8);
      local_6c.field0_0x0 = (float)ImRect::GetCenter();
      fVar7 = -0.5;
      local_6c.field1_0x4 = fVar6;
      ImVec2::ImVec2(&IStack_74,0.0,-0.5);
      local_64.field0_0x0 = (float)operator+(&local_6c,&IStack_74);
      iVar3 = 0;
      local_64.field1_0x4 = fVar7;
      ImDrawList::AddCircleFilled
                (this,&local_64,*(float *)(&DAT_00003d40 + local_28) * 0.5 + 1.0,local_58,0);
    }
    uVar5 = 3;
    if (((byte)local_30[0xc1] & 1) != 0) {
      uVar5 = 1;
    }
    RenderArrow(*(ImGui **)(local_30 + 0x2a8),(ImDrawList *)(ulong)local_5c,local_40[0],uVar5,iVar3,
                1.0);
    uVar2 = IsItemActive();
    if (((uVar2 & 1) != 0) && (uVar2 = IsMouseDragging(0,-1.0), (uVar2 & 1) != 0)) {
      StartMouseMovingWindow(local_30);
    }
  }
  local_11 = local_54 & 1;
  return local_11;
}


// ===== ImGui::GetWindowScrollbarID @ 00090ca4 =====

/* ImGui::GetWindowScrollbarID(ImGuiWindow*, ImGuiAxis) */

void ImGui::GetWindowScrollbarID(ImGuiWindow *param_1,int param_2)

{
  char *local_30;
  
  if (param_2 == 0) {
    local_30 = "#SCROLLX";
  }
  else {
    local_30 = "#SCROLLY";
  }
  ImGuiWindow::GetID(param_1,local_30,(char *)0x0);
  return;
}


// ===== ImGui::GetWindowScrollbarRect @ 00090d08 =====

/* ImGui::GetWindowScrollbarRect(ImGuiWindow*, ImGuiAxis) */

undefined4
ImGui::GetWindowScrollbarRect
          (undefined1 param_1_00 [16],float param_2,float param_3,float param_4,long param_1,
          int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 local_20 [4];
  
  fVar2 = (float)ImGuiWindow::Rect();
  uVar6 = *(undefined8 *)(param_1 + 0x210);
  uVar5 = *(undefined8 *)(param_1 + 0x208);
  fVar3 = *(float *)(param_1 + 100);
  pfVar1 = (float *)ImVec2::operator[](param_1 + 0xb4);
  fVar4 = *pfVar1;
  if (fVar4 <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetWindowScrollbarRect","imgui_widgets.cpp",0x36c,"scrollbar_size > 0.0f");
  }
  if (param_6 == 0) {
    local_50 = (float)uVar5;
    fVar2 = ImMax<float>(param_2,(param_4 - fVar3) - fVar4);
    fStack_48 = (float)uVar6;
    ImRect::ImRect((ImRect *)local_20,local_50,fVar2,fStack_48 - fVar3,param_4 - fVar3);
  }
  else {
    fVar2 = ImMax<float>(fVar2,(param_3 - fVar3) - fVar4);
    fStack_4c = (float)((ulong)uVar5 >> 0x20);
    fStack_44 = (float)((ulong)uVar6 >> 0x20);
    ImRect::ImRect((ImRect *)local_20,fVar2,fStack_4c,param_3 - fVar3,fStack_44 - fVar3);
  }
  return local_20[0];
}


// ===== ImGui::Scrollbar @ 00090e64 =====

/* ImGui::Scrollbar(ImGuiAxis) */

void ImGui::Scrollbar(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,
                     undefined4 param_4,int param_5)

{
  float *pfVar1;
  float fVar2;
  long local_50;
  float local_48;
  float local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  long local_28;
  long local_20;
  int local_14;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  local_14 = param_5;
  local_2c = GetWindowScrollbarID(local_28,param_5);
  local_3c = GetWindowScrollbarRect(local_28,local_14);
  local_40 = 0x100;
  if (local_14 == 0) {
    local_40 = 0x140;
    if ((*(byte *)(local_28 + 0xbd) & 1) == 0) {
      local_40 = 0x1c0;
    }
  }
  else {
    if (((*(uint *)(local_28 + 0x14) & 1) != 0) && ((*(uint *)(local_28 + 0x14) >> 10 & 1) == 0)) {
      local_40 = 0x120;
    }
    if ((*(byte *)(local_28 + 0xbc) & 1) == 0) {
      local_40 = local_40 | 0x80;
    }
  }
  local_38 = param_2;
  local_34 = param_3;
  local_30 = param_4;
  pfVar1 = (float *)ImVec2::operator[](local_28 + 0x210);
  fVar2 = *pfVar1;
  pfVar1 = (float *)ImVec2::operator[](local_28 + 0x208);
  local_44 = fVar2 - *pfVar1;
  pfVar1 = (float *)ImVec2::operator[](local_28 + 0x40);
  fVar2 = *pfVar1;
  pfVar1 = (float *)ImVec2::operator[](local_28 + 0x58);
  local_48 = fVar2 + *pfVar1 * 2.0;
  pfVar1 = (float *)ImVec2::operator[](local_28 + 0x8c);
  local_50 = (long)*pfVar1;
  ScrollbarEx(&local_3c,local_2c,local_14,&local_50,(long)local_44,(long)local_48,local_40);
  fVar2 = (float)local_50;
  pfVar1 = (float *)ImVec2::operator[](local_28 + 0x8c);
  *pfVar1 = fVar2;
  return;
}


// ===== ImGui::ScrollbarEx @ 00091040 =====

/* ImGui::ScrollbarEx(ImRect const&, unsigned int, ImGuiAxis, long long*, long long, long long, int)
    */

byte ImGui::ScrollbarEx(ImVec2 *param_1,uint param_2,int param_3,long *param_4,longlong param_5,
                       longlong param_6,int param_7)

{
  bool bVar1;
  longlong lVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int local_178;
  float local_158;
  ImVec2 local_130;
  ImVec2 IStack_128;
  ImVec2 local_120;
  ImVec2 IStack_118;
  ImVec2 local_110;
  ImVec2 aIStack_108 [2];
  uint local_f4;
  uint local_f0;
  float local_ec;
  bool local_e5;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  longlong local_d0;
  bool local_c2;
  bool local_c1;
  float local_c0;
  float local_bc;
  longlong local_b8;
  float local_ac;
  ImVec2 IStack_a8;
  ImVec2 local_a0;
  ImVec2 IStack_98;
  byte local_81;
  undefined *local_80;
  float local_74;
  float local_70;
  float local_6c;
  long local_68;
  long local_60;
  int local_54;
  longlong local_50;
  longlong local_48;
  long *local_40;
  int local_38;
  uint local_34;
  ImVec2 *local_30;
  byte local_21;
  
  local_60 = _GImGui;
  local_68 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(local_68 + 0xc3) & 1) == 0) {
    local_54 = param_7;
    local_50 = param_6;
    local_48 = param_5;
    local_40 = param_4;
    local_38 = param_3;
    local_34 = param_2;
    local_30 = param_1;
    local_6c = (float)ImRect::GetWidth();
    local_70 = (float)ImRect::GetHeight();
    if ((local_6c <= 0.0) || (local_70 <= 0.0)) {
      local_21 = 0;
    }
    else {
      local_74 = 1.0;
      if ((local_38 == 1) &&
         (local_70 <
          *(float *)(&DAT_00003d40 + local_60) + *(float *)(&DAT_00003930 + local_60) * 2.0)) {
        local_74 = (float)ImSaturate((local_70 - *(float *)(&DAT_00003d40 + local_60)) /
                                     (*(float *)(&DAT_00003930 + local_60) * 2.0));
      }
      if (0.0 < local_74) {
        local_80 = &DAT_000038f0 + local_60;
        local_81 = 1.0 <= local_74;
        IStack_98 = local_30[1];
        local_a0 = *local_30;
        fVar4 = ImClamp<float>((float)(int)((local_6c - 2.0) * 0.5),0.0,3.0);
        fVar5 = ImClamp<float>((float)(int)((local_70 - 2.0) * 0.5),0.0,3.0);
        ImVec2::ImVec2(&IStack_a8,-fVar4,-fVar5);
        ImRect::Expand(&local_a0);
        if (local_38 == 0) {
          local_158 = (float)ImRect::GetWidth();
        }
        else {
          local_158 = (float)ImRect::GetHeight();
        }
        local_ac = local_158;
        lVar2 = ImMax<long_long>(local_50,local_48);
        if ((float)lVar2 <= 0.0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("ScrollbarEx","imgui_widgets.cpp",0x3b4,
                        "ImMax(size_contents_v, size_avail_v) > 0.0f");
        }
        lVar2 = ImMax<long_long>(local_50,local_48);
        local_b8 = ImMax<long_long>(lVar2,1);
        local_bc = ImClamp<float>(local_ac * ((float)local_48 / (float)local_b8),
                                  *(float *)(local_80 + 0x7c),local_ac);
        local_c0 = local_bc / local_ac;
        local_c1 = false;
        local_c2 = false;
        ItemAdd((ImRect *)local_30,local_34,(ImRect *)0x0,8);
        ButtonBehavior((ImRect *)&local_a0,local_34,&local_c2,&local_c1,0x40000);
        local_d0 = ImMax<long_long>(1,local_50 - local_48);
        local_d4 = (float)ImSaturate((float)*local_40 / (float)local_d0);
        local_d8 = (local_d4 * (local_ac - local_bc)) / local_ac;
        if ((((local_c1 & 1U) != 0) && ((local_81 & 1) != 0)) && (local_c0 < 1.0)) {
          pfVar3 = (float *)ImVec2::operator[]((ulong)&local_a0);
          local_dc = *pfVar3;
          pfVar3 = (float *)ImVec2::operator[](local_60 + 0xe48);
          local_e0 = *pfVar3;
          local_e4 = (float)ImSaturate((local_e0 - local_dc) / local_ac);
          SetHoveredID(local_34);
          local_e5 = false;
          if ((*(byte *)(local_60 + 0x4078) & 1) != 0) {
            bVar1 = local_d8 + local_c0 < local_e4;
            local_e5 = local_e4 < local_d8 || bVar1;
            if (local_e4 < local_d8 || bVar1) {
              *(undefined4 *)
               (std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                ~_ConstructTransaction_abi_nqe210106_ + local_60 + 4) = 0;
            }
            else {
              *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                         ~_ConstructTransaction_abi_nqe210106_ + local_60 + 4) =
                   (local_e4 - local_d8) - local_c0 * 0.5;
            }
          }
          local_ec = (float)ImSaturate(((local_e4 -
                                        *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::
                                                   _ConstructTransaction::
                                                   ~_ConstructTransaction_abi_nqe210106_ +
                                                  local_60 + 4)) - local_c0 * 0.5) /
                                       (1.0 - local_c0));
          *local_40 = (long)(local_ec * (float)local_d0);
          local_d4 = (float)ImSaturate((float)*local_40 / (float)local_d0);
          local_d8 = (local_d4 * (local_ac - local_bc)) / local_ac;
          if ((local_e5 & 1U) != 0) {
            *(float *)(std::vector<ESPBox,std::allocator<ESPBox>>::_ConstructTransaction::
                       ~_ConstructTransaction_abi_nqe210106_ + local_60 + 4) =
                 (local_e4 - local_d8) - local_c0 * 0.5;
          }
        }
        local_f0 = GetColorU32(0xe,1.0);
        if ((local_c1 & 1U) == 0) {
          local_178 = 0x10;
          if ((local_c2 & 1U) == 0) {
            local_178 = 0xf;
          }
        }
        else {
          local_178 = 0x11;
        }
        local_f4 = GetColorU32(local_178,local_74);
        ImDrawList::AddRectFilled
                  (*(ImDrawList **)(local_68 + 0x2a8),local_30,local_30 + 1,local_f0,
                   *(float *)(local_68 + 0x60),local_54);
        ImRect::ImRect((ImRect *)&local_110);
        fVar4 = local_a0.field0_0x0;
        if (local_38 == 0) {
          fVar5 = ImLerp<float>(local_a0.field0_0x0,IStack_98.field0_0x0,local_d8);
          fVar4 = local_a0.field1_0x4;
          fVar6 = ImLerp<float>(local_a0.field0_0x0,IStack_98.field0_0x0,local_d8);
          ImRect::ImRect((ImRect *)&local_120,fVar5,fVar4,fVar6 + local_bc,IStack_98.field1_0x4);
          aIStack_108[0] = IStack_118;
          local_110 = local_120;
        }
        else {
          fVar6 = ImLerp<float>(local_a0.field1_0x4,IStack_98.field1_0x4,local_d8);
          fVar5 = IStack_98.field0_0x0;
          fVar7 = ImLerp<float>(local_a0.field1_0x4,IStack_98.field1_0x4,local_d8);
          ImRect::ImRect((ImRect *)&local_130,fVar4,fVar6,fVar5,fVar7 + local_bc);
          aIStack_108[0] = IStack_128;
          local_110 = local_130;
        }
        ImDrawList::AddRectFilled
                  (*(ImDrawList **)(local_68 + 0x2a8),&local_110,aIStack_108,local_f4,
                   *(float *)(local_80 + 0x78),0);
        local_21 = local_c1 & 1;
      }
      else {
        local_21 = 0;
      }
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImSaturate @ 00091770 =====

/* ImSaturate(float) */

float ImSaturate(float param_1)

{
  float local_c;
  float local_8;
  
  if (0.0 <= param_1) {
    local_c = param_1;
    if (1.0 < param_1) {
      local_c = 1.0;
    }
    local_8 = local_c;
  }
  else {
    local_8 = 0.0;
  }
  return local_8;
}


// ===== ImClamp<float> @ 000917d8 =====

/* float ImClamp<float>(float, float, float) */

float ImClamp<float>(float param_1,float param_2,float param_3)

{
  float local_14;
  float local_10;
  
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


// ===== ImMax<long_long> @ 0009184c =====

/* long long ImMax<long long>(long long, long long) */

longlong ImMax<long_long>(longlong param_1,longlong param_2)

{
  longlong local_18;
  
  local_18 = param_2;
  if (param_2 <= param_1) {
    local_18 = param_1;
  }
  return local_18;
}


// ===== ImLerp<float> @ 00091890 =====

/* float ImLerp<float>(float, float, float) */

float ImLerp<float>(float param_1,float param_2,float param_3)

{
  return param_1 + param_3 * (param_2 - param_1);
}


// ===== ImGui::Image @ 000918c0 =====

/* ImGui::Image(void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec4 const&, ImVec4 const&) */

void ImGui::Image(void *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,ImVec4 *param_5,
                 ImVec4 *param_6)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  ImDrawList *pIVar6;
  float fVar7;
  ImVec2 local_9c;
  ImVec2 local_94;
  ImVec2 local_8c;
  ImVec2 local_84;
  ImVec2 local_7c;
  ImVec2 IStack_74;
  ImVec2 IStack_6c;
  ImVec2 IStack_64;
  float local_5c;
  long local_58;
  ImVec4 *local_50;
  ImVec4 *local_48;
  ImVec2 *local_40;
  ImVec2 *local_38;
  ImVec2 *local_30;
  void *local_28;
  
  local_50 = param_6;
  local_48 = param_5;
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_58 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_58 + 0xc3) & 1) == 0) {
    fVar7 = 1.0;
    if (local_50->field3_0xc <= 0.0) {
      fVar7 = 0.0;
    }
    local_5c = fVar7;
    ImVec2::ImVec2(&IStack_64,fVar7,fVar7);
    pIVar1 = (ImVec2 *)(local_58 + 0x110);
    local_84.field0_0x0 = (float)operator+((ImVec2 *)(local_58 + 0x110),local_30);
    local_84.field1_0x4 = fVar7;
    local_8c.field0_0x0 = (float)operator*(&IStack_64,2.0);
    local_8c.field1_0x4 = fVar7;
    local_7c.field0_0x0 = (float)operator+(&local_84,&local_8c);
    local_7c.field1_0x4 = fVar7;
    ImRect::ImRect((ImRect *)&IStack_74,pIVar1,&local_7c);
    ImGui::ItemSize((ImRect *)&IStack_74,-1.0);
    uVar5 = ItemAdd((ImRect *)&IStack_74,0,(ImRect *)0x0,0);
    if ((uVar5 & 1) != 0) {
      if (0.0 < local_5c) {
        pIVar6 = *(ImDrawList **)(local_58 + 0x2a8);
        uVar4 = GetColorU32(local_50);
        fVar7 = local_5c;
        ImDrawList::AddRect(pIVar6,&IStack_74,&IStack_6c,uVar4,0.0,0,local_5c);
      }
      pvVar3 = local_28;
      pIVar6 = *(ImDrawList **)(local_58 + 0x2a8);
      local_94.field0_0x0 = (float)operator+(&IStack_74,&IStack_64);
      local_94.field1_0x4 = fVar7;
      local_9c.field0_0x0 = (float)operator-(&IStack_6c,&IStack_64);
      pIVar2 = local_38;
      pIVar1 = local_40;
      local_9c.field1_0x4 = fVar7;
      uVar4 = GetColorU32(local_48);
      ImDrawList::AddImage(pIVar6,pvVar3,&local_94,&local_9c,pIVar2,pIVar1,uVar4);
    }
  }
  return;
}


// ===== ImGui::ImageButtonEx @ 00091ac4 =====

/* ImGui::ImageButtonEx(unsigned int, void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec4
   const&, ImVec4 const&, int) */

byte ImGui::ImageButtonEx
               (uint param_1,void *param_2,ImVec2 *param_3,ImVec2 *param_4,ImVec2 *param_5,
               ImVec4 *param_6,ImVec4 *param_7,int param_8)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  void *pvVar3;
  uint uVar4;
  ulong uVar5;
  ImDrawList *pIVar6;
  float fVar7;
  float fVar8;
  int local_fc;
  ImVec2 local_d8;
  ImVec2 local_d0;
  ImVec2 local_c8;
  ImVec2 local_c0;
  ImVec2 local_b8;
  ImVec2 local_b0;
  uint local_a8;
  byte local_a3;
  bool local_a2;
  bool local_a1;
  ImVec2 local_a0;
  ImVec2 local_98;
  ImVec2 local_90;
  ImVec2 local_88;
  ImVec2 local_80;
  ImVec2 local_78;
  long local_70;
  long local_68;
  int local_5c;
  ImVec4 *local_58;
  ImVec4 *local_50;
  ImVec2 *local_48;
  ImVec2 *local_40;
  ImVec2 *local_38;
  void *local_30;
  uint local_28;
  byte local_21;
  
  local_68 = _GImGui;
  local_5c = param_8;
  local_58 = param_7;
  local_50 = param_6;
  local_48 = param_5;
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_70 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_70 + 0xc3) & 1) == 0) {
    local_78 = *(ImVec2 *)(&DAT_0000392c + local_68);
    pIVar1 = (ImVec2 *)(local_70 + 0x110);
    local_98.field0_0x0 = (float)operator+((ImVec2 *)(local_70 + 0x110),local_38);
    local_a0.field0_0x0 = (float)operator*(&local_78,2.0);
    local_90.field0_0x0 = (float)operator+(&local_98,&local_a0);
    ImRect::ImRect((ImRect *)&local_88,pIVar1,&local_90);
    ImGui::ItemSize((ImRect *)&local_88,-1.0);
    uVar5 = ItemAdd((ImRect *)&local_88,local_28,(ImRect *)0x0,0);
    if ((uVar5 & 1) == 0) {
      local_21 = 0;
    }
    else {
      local_a3 = ButtonBehavior((ImRect *)&local_88,local_28,&local_a1,&local_a2,local_5c);
      if (((local_a2 & 1U) == 0) || ((local_a1 & 1U) == 0)) {
        local_fc = 0x16;
        if ((local_a1 & 1U) == 0) {
          local_fc = 0x15;
        }
      }
      else {
        local_fc = 0x17;
      }
      local_a8 = GetColorU32(local_fc,1.0);
      RenderNavHighlight((ImRect *)&local_88,local_28,1);
      uVar4 = local_a8;
      local_b0 = local_88;
      local_b8 = local_80;
      fVar7 = ImMin<float>(local_78.field0_0x0,local_78.field1_0x4);
      fVar7 = ImClamp<float>(fVar7,0.0,*(float *)(&DAT_00003934 + local_68));
      fVar8 = local_b0.field1_0x4;
      RenderFrame(local_b0,local_b8,uVar4,true,fVar7);
      if (0.0 < local_50->field3_0xc) {
        pIVar6 = *(ImDrawList **)(local_70 + 0x2a8);
        local_c0.field0_0x0 = (float)operator+(&local_88,&local_78);
        local_c0.field1_0x4 = fVar8;
        local_c8.field0_0x0 = (float)operator-(&local_80,&local_78);
        local_c8.field1_0x4 = fVar8;
        uVar4 = GetColorU32(local_50);
        ImDrawList::AddRectFilled(pIVar6,&local_c0,&local_c8,uVar4,0.0,0);
      }
      pvVar3 = local_30;
      pIVar6 = *(ImDrawList **)(local_70 + 0x2a8);
      local_d0.field0_0x0 = (float)operator+(&local_88,&local_78);
      local_d0.field1_0x4 = fVar8;
      local_d8.field0_0x0 = (float)operator-(&local_80,&local_78);
      pIVar2 = local_40;
      pIVar1 = local_48;
      local_d8.field1_0x4 = fVar8;
      uVar4 = GetColorU32(local_58);
      ImDrawList::AddImage(pIVar6,pvVar3,&local_d0,&local_d8,pIVar2,pIVar1,uVar4);
      local_21 = local_a3 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImMin<float> @ 00091e10 =====

/* float ImMin<float>(float, float) */

float ImMin<float>(float param_1,float param_2)

{
  float local_c;
  
  local_c = param_2;
  if (param_1 < param_2) {
    local_c = param_1;
  }
  return local_c;
}


// ===== ImGui::ImageButton @ 00091e54 =====

/* ImGui::ImageButton(char const*, void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, ImVec4
   const&, ImVec4 const&) */

byte ImGui::ImageButton(char *param_1,void *param_2,ImVec2 *param_3,ImVec2 *param_4,ImVec2 *param_5,
                       ImVec4 *param_6,ImVec4 *param_7)

{
  uint uVar1;
  byte local_11;
  
  if (((byte)(*(ImGuiWindow **)(_GImGui + 0x4008))[0xc3] & 1) == 0) {
    uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,(char *)0x0);
    local_11 = ImageButtonEx(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,0);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::ImageButton @ 00091f0c =====

/* ImGui::ImageButton(void*, ImVec2 const&, ImVec2 const&, ImVec2 const&, int, ImVec4 const&, ImVec4
   const&) */

byte ImGui::ImageButton(void *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,int param_5,
                       ImVec4 *param_6,ImVec4 *param_7)

{
  ImVec2 IStack_6c;
  uint local_64;
  ImGuiWindow *local_60;
  long local_58;
  ImVec4 *local_50;
  ImVec4 *local_48;
  int local_3c;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  void *local_20;
  byte local_11;
  
  local_58 = _GImGui;
  local_60 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (((byte)local_60[0xc3] & 1) == 0) {
    local_50 = param_7;
    local_48 = param_6;
    local_3c = param_5;
    local_38 = param_4;
    local_30 = param_3;
    local_28 = param_2;
    local_20 = param_1;
    PushID(param_1);
    local_64 = ImGuiWindow::GetID(local_60,"#image",(char *)0x0);
    PopID();
    if (-1 < local_3c) {
      ImVec2::ImVec2(&IStack_6c,(float)local_3c,(float)local_3c);
      PushStyleVar(0xb,&IStack_6c);
    }
    local_11 = ImageButtonEx(local_64,local_20,local_28,local_30,local_38,local_48,local_50,0);
    if (-1 < local_3c) {
      PopStyleVar(1);
    }
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::Checkbox @ 00092038 =====

/* ImGui::Checkbox(char const*, bool*) */

byte ImGui::Checkbox(char *param_1,bool *param_2)

{
  ImVec2 IVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 uVar5;
  bool *pbVar6;
  ImDrawList *this;
  ImGui *this_00;
  float fVar7;
  float in_s1;
  float fVar8;
  char *local_1a0;
  char *local_198;
  int local_14c;
  float local_11c;
  ImVec2 local_fc;
  ImVec2 IStack_f4;
  float local_ec;
  float local_e8;
  float local_e4;
  ImVec2 local_e0;
  ImVec2 local_d8;
  ImVec2 IStack_d0;
  byte local_c5;
  uint local_c4;
  ImVec2 local_c0;
  ImVec2 local_b8;
  ImVec2 IStack_ac;
  ImVec2 local_a4;
  ImVec2 local_9c;
  ImVec2 local_94;
  byte local_8b;
  bool local_8a;
  bool local_89;
  ImVec2 IStack_88;
  ImVec2 local_80;
  ImRect aIStack_78 [16];
  ImVec2 local_68;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  undefined *local_50;
  long local_48;
  ImGuiWindow *local_40;
  bool *local_38;
  ImGui *local_30;
  byte local_21;
  
  local_38 = param_2;
  local_30 = (ImGui *)param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_48 = _GImGui;
    local_50 = &DAT_000038f0 + _GImGui;
    local_54 = ImGuiWindow::GetID(local_40,(char *)local_30,(char *)0x0);
    local_5c = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
    local_58 = in_s1;
    local_60 = (float)GetFrameHeight();
    local_68 = *(ImVec2 *)(local_40 + 0x110);
    if (local_5c <= 0.0) {
      local_11c = 0.0;
    }
    else {
      local_11c = *(float *)(local_50 + 0x54) + local_5c;
    }
    fVar8 = local_58 + *(float *)(local_50 + 0x40) * 2.0;
    ImVec2::ImVec2(&IStack_88,local_60 + local_11c,fVar8);
    local_80.field0_0x0 = (float)operator+(&local_68,&IStack_88);
    local_80.field1_0x4 = fVar8;
    ImRect::ImRect(aIStack_78,&local_68,&local_80);
    ImGui::ItemSize(aIStack_78,*(float *)(local_50 + 0x40));
    uVar3 = ItemAdd(aIStack_78,local_54,(ImRect *)0x0,0);
    if ((uVar3 & 1) == 0) {
      local_21 = 0;
    }
    else {
      pbVar6 = &local_8a;
      local_8b = ButtonBehavior(aIStack_78,local_54,&local_89,pbVar6,0);
      uVar5 = SUB81(pbVar6,0);
      if ((local_8b & 1) != 0) {
        *local_38 = (bool)((*local_38 ^ 1U) & 1);
        MarkItemEdited(local_54);
      }
      fVar8 = local_60;
      ImVec2::ImVec2(&IStack_ac,local_60,local_60);
      local_a4.field0_0x0 = (float)operator+(&local_68,&IStack_ac);
      local_a4.field1_0x4 = fVar8;
      ImRect::ImRect((ImRect *)&local_9c,&local_68,&local_a4);
      uVar4 = 1;
      RenderNavHighlight(aIStack_78,local_54,1);
      local_b8.field1_0x4 = local_9c.field1_0x4;
      local_b8.field0_0x0 = local_9c.field0_0x0;
      local_c0.field1_0x4 = local_94.field1_0x4;
      local_c0.field0_0x0 = local_94.field0_0x0;
      if (((local_8a & 1U) == 0) || ((local_89 & 1U) == 0)) {
        local_14c = 8;
        if ((local_89 & 1U) == 0) {
          local_14c = 7;
        }
      }
      else {
        local_14c = 9;
      }
      uVar2 = GetColorU32(local_14c,1.0);
      RenderFrame(local_b8,local_c0,uVar2,true,*(float *)(local_50 + 0x44));
      local_c4 = GetColorU32(0x12,1.0);
      local_c5 = (*(uint *)(local_48 + 0x499c) & 0x40) != 0;
      if ((bool)local_c5) {
        fVar8 = ImMax<float>(1.0,(float)(int)(local_60 / 3.6));
        fVar7 = ImMax<float>(1.0,(float)(int)(local_60 / 3.6));
        ImVec2::ImVec2(&IStack_d0,fVar8,fVar7);
        this = *(ImDrawList **)(local_40 + 0x2a8);
        local_d8.field0_0x0 = (float)operator+(&local_9c,&IStack_d0);
        local_d8.field1_0x4 = fVar7;
        local_e0.field0_0x0 = (float)operator-(&local_94,&IStack_d0);
        uVar5 = (undefined1)local_c4;
        local_e0.field1_0x4 = fVar7;
        ImDrawList::AddRectFilled(this,&local_d8,&local_e0,local_c4,*(float *)(local_50 + 0x44),0);
      }
      else if ((*local_38 & 1U) != 0) {
        fVar8 = ImMax<float>(1.0,(float)(int)(local_60 / 6.0));
        this_00 = *(ImGui **)(local_40 + 0x2a8);
        local_e4 = fVar8;
        ImVec2::ImVec2(&IStack_f4,fVar8,fVar8);
        local_ec = (float)operator+(&local_9c,&IStack_f4);
        IVar1.field1_0x4 = fVar8;
        IVar1.field0_0x0 = local_ec;
        local_e8 = fVar8;
        RenderCheckMark(this_00,(ImDrawList *)(ulong)local_c4,IVar1,uVar4,local_60 - local_e4 * 2.0)
        ;
      }
      ImVec2::ImVec2(&local_fc,local_94.field0_0x0 + *(float *)(local_50 + 0x54),
                     local_9c.field1_0x4 + *(float *)(local_50 + 0x40));
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        if ((local_c5 & 1) == 0) {
          if ((*local_38 & 1U) == 0) {
            local_1a0 = "[ ]";
          }
          else {
            local_1a0 = "[x]";
          }
          local_198 = local_1a0;
        }
        else {
          local_198 = "[~]";
        }
        LogRenderedText(&local_fc,local_198,(char *)0x0);
      }
      if (0.0 < local_5c) {
        RenderText(local_30,local_fc,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar5)
        ;
      }
      local_21 = local_8b & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::CheckboxFlags @ 00092584 =====

/* ImGui::CheckboxFlags(char const*, int*, int) */

bool ImGui::CheckboxFlags(char *param_1,int *param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = ImGui::CheckboxFlagsT<int>(param_1,param_2,param_3);
  return bVar1;
}


// ===== ImGui::CheckboxFlagsT<int> @ 000925b8 =====

/* bool ImGui::CheckboxFlagsT<int>(char const*, int*, int) */

bool ImGui::CheckboxFlagsT<int>(char *param_1,int *param_2,int param_3)

{
  byte local_27;
  bool local_25;
  uint local_24;
  uint *local_20;
  char *local_18;
  
  local_25 = (*param_2 & param_3) == param_3;
  local_24 = param_3;
  local_20 = (uint *)param_2;
  local_18 = param_1;
  if ((local_25) || ((*param_2 & param_3) == 0)) {
    local_27 = Checkbox(param_1,&local_25);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_27 = Checkbox(param_1,&local_25);
  }
  if ((local_27 & 1) != 0) {
    if ((local_25 & 1U) == 0) {
      *local_20 = *local_20 & (local_24 ^ 0xffffffff);
    }
    else {
      *local_20 = *local_20 | local_24;
    }
  }
  return (bool)(local_27 & 1);
}


// ===== ImGui::CheckboxFlags @ 000926d0 =====

/* ImGui::CheckboxFlags(char const*, unsigned int*, unsigned int) */

bool ImGui::CheckboxFlags(char *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  
  bVar1 = ImGui::CheckboxFlagsT<unsigned_int>(param_1,param_2,param_3);
  return bVar1;
}


// ===== ImGui::CheckboxFlagsT<unsigned_int> @ 00092704 =====

/* bool ImGui::CheckboxFlagsT<unsigned int>(char const*, unsigned int*, unsigned int) */

bool ImGui::CheckboxFlagsT<unsigned_int>(char *param_1,uint *param_2,uint param_3)

{
  byte local_27;
  bool local_25;
  uint local_24;
  uint *local_20;
  char *local_18;
  
  local_25 = (*param_2 & param_3) == param_3;
  local_24 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if ((local_25) || ((*param_2 & param_3) == 0)) {
    local_27 = Checkbox(param_1,&local_25);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_27 = Checkbox(param_1,&local_25);
  }
  if ((local_27 & 1) != 0) {
    if ((local_25 & 1U) == 0) {
      *local_20 = *local_20 & (local_24 ^ 0xffffffff);
    }
    else {
      *local_20 = *local_20 | local_24;
    }
  }
  return (bool)(local_27 & 1);
}


// ===== ImGui::CheckboxFlags @ 0009281c =====

/* ImGui::CheckboxFlags(char const*, long long*, long long) */

bool ImGui::CheckboxFlags(char *param_1,longlong *param_2,longlong param_3)

{
  bool bVar1;
  
  bVar1 = ImGui::CheckboxFlagsT<long_long>(param_1,param_2,param_3);
  return bVar1;
}


// ===== ImGui::CheckboxFlagsT<long_long> @ 00092850 =====

/* bool ImGui::CheckboxFlagsT<long long>(char const*, long long*, long long) */

bool ImGui::CheckboxFlagsT<long_long>(char *param_1,longlong *param_2,longlong param_3)

{
  byte local_2b;
  bool local_29;
  ulong local_28;
  ulong *local_20;
  char *local_18;
  
  local_29 = (*param_2 & param_3) == param_3;
  local_28 = param_3;
  local_20 = (ulong *)param_2;
  local_18 = param_1;
  if ((local_29) || ((*param_2 & param_3) == 0)) {
    local_2b = Checkbox(param_1,&local_29);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_2b = Checkbox(param_1,&local_29);
  }
  if ((local_2b & 1) != 0) {
    if ((local_29 & 1U) == 0) {
      *local_20 = *local_20 & (local_28 ^ 0xffffffffffffffff);
    }
    else {
      *local_20 = *local_20 | local_28;
    }
  }
  return (bool)(local_2b & 1);
}


// ===== ImGui::CheckboxFlags @ 00092968 =====

/* ImGui::CheckboxFlags(char const*, unsigned long long*, unsigned long long) */

bool ImGui::CheckboxFlags(char *param_1,ulonglong *param_2,ulonglong param_3)

{
  bool bVar1;
  
  bVar1 = ImGui::CheckboxFlagsT<unsigned_long_long>(param_1,param_2,param_3);
  return bVar1;
}


// ===== ImGui::CheckboxFlagsT<unsigned_long_long> @ 0009299c =====

/* bool ImGui::CheckboxFlagsT<unsigned long long>(char const*, unsigned long long*, unsigned long
   long) */

bool ImGui::CheckboxFlagsT<unsigned_long_long>(char *param_1,ulonglong *param_2,ulonglong param_3)

{
  byte local_2b;
  bool local_29;
  ulonglong local_28;
  ulonglong *local_20;
  char *local_18;
  
  local_29 = (*param_2 & param_3) == param_3;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if ((local_29) || ((*param_2 & param_3) == 0)) {
    local_2b = Checkbox(param_1,&local_29);
  }
  else {
    *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x40;
    local_2b = Checkbox(param_1,&local_29);
  }
  if ((local_2b & 1) != 0) {
    if ((local_29 & 1U) == 0) {
      *local_20 = *local_20 & (local_28 ^ 0xffffffffffffffff);
    }
    else {
      *local_20 = *local_20 | local_28;
    }
  }
  return (bool)(local_2b & 1);
}


// ===== ImGui::RadioButton @ 00092ab4 =====

/* ImGui::RadioButton(char const*, bool) */

byte ImGui::RadioButton(char *param_1,bool param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined1 uVar3;
  ImDrawList *pIVar4;
  float fVar5;
  float fVar6;
  float in_s1;
  char *local_190;
  int local_134;
  float local_104;
  ImVec2 local_d8;
  ImVec2 IStack_d0;
  ImVec2 local_c8;
  float local_c0;
  int local_bc;
  byte local_b7;
  bool local_b6;
  bool local_b5;
  float local_b4;
  ImVec2 local_b0;
  ImVec2 IStack_a8;
  ImVec2 local_a0;
  ImRect aIStack_98 [16];
  ImVec2 IStack_88;
  ImVec2 local_80;
  ImRect aIStack_78 [4];
  float local_74;
  float local_70;
  ImVec2 local_68;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  undefined *local_50;
  long local_48;
  ImGuiWindow *local_40;
  byte local_31;
  ImGui *local_30;
  byte local_21;
  
  local_31 = param_2;
  local_30 = (ImGui *)param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_48 = _GImGui;
    local_50 = &DAT_000038f0 + _GImGui;
    local_54 = ImGuiWindow::GetID(local_40,(char *)local_30,(char *)0x0);
    local_5c = (float)CalcTextSize((char *)local_30,(char *)0x0,true,-1.0);
    local_58 = in_s1;
    fVar5 = (float)GetFrameHeight();
    local_68 = *(ImVec2 *)(local_40 + 0x110);
    local_60 = fVar5;
    ImVec2::ImVec2(&IStack_88,fVar5,fVar5);
    local_80.field0_0x0 = (float)operator+(&local_68,&IStack_88);
    local_80.field1_0x4 = fVar5;
    ImRect::ImRect(aIStack_78,&local_68,&local_80);
    if (local_5c <= 0.0) {
      local_104 = 0.0;
    }
    else {
      local_104 = *(float *)(local_50 + 0x54) + local_5c;
    }
    fVar5 = local_58 + *(float *)(local_50 + 0x40) * 2.0;
    ImVec2::ImVec2(&IStack_a8,local_60 + local_104,fVar5);
    local_a0.field0_0x0 = (float)operator+(&local_68,&IStack_a8);
    local_a0.field1_0x4 = fVar5;
    ImRect::ImRect(aIStack_98,&local_68,&local_a0);
    ImGui::ItemSize(aIStack_98,*(float *)(local_50 + 0x40));
    uVar2 = ItemAdd(aIStack_98,local_54,(ImRect *)0x0,0);
    if ((uVar2 & 1) == 0) {
      local_21 = 0;
    }
    else {
      fVar6 = (float)ImRect::GetCenter();
      local_b0.field0_0x0 = (float)(int)(fVar6 + 0.5);
      local_b0.field1_0x4 = (float)(int)(fVar5 + 0.5);
      local_b4 = (local_60 - 1.0) * 0.5;
      local_b7 = ButtonBehavior(aIStack_98,local_54,&local_b5,&local_b6,0);
      if ((local_b7 & 1) != 0) {
        MarkItemEdited(local_54);
      }
      RenderNavHighlight(aIStack_98,local_54,1);
      local_bc = ImDrawList::_CalcCircleAutoSegmentCount
                           (*(ImDrawList **)(local_40 + 0x2a8),local_b4);
      fVar5 = local_b4;
      pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
      if (((local_b6 & 1U) == 0) || ((local_b5 & 1U) == 0)) {
        local_134 = 8;
        if ((local_b5 & 1U) == 0) {
          local_134 = 7;
        }
      }
      else {
        local_134 = 9;
      }
      uVar1 = GetColorU32(local_134,1.0);
      uVar3 = (undefined1)local_bc;
      ImDrawList::AddCircleFilled(pIVar4,&local_b0,fVar5,uVar1,local_bc);
      if ((local_31 & 1) != 0) {
        local_c0 = ImMax<float>(1.0,(float)(int)(local_60 / 6.0));
        pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
        fVar5 = local_b4 - local_c0;
        uVar1 = GetColorU32(0x12,1.0);
        uVar3 = 0;
        ImDrawList::AddCircleFilled(pIVar4,&local_b0,fVar5,uVar1,0);
      }
      if (0.0 < *(float *)(local_50 + 0x48)) {
        pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
        fVar6 = 1.0;
        ImVec2::ImVec2(&IStack_d0,1.0,1.0);
        local_c8.field0_0x0 = (float)operator+(&local_b0,&IStack_d0);
        fVar5 = local_b4;
        local_c8.field1_0x4 = fVar6;
        uVar1 = GetColorU32(6,1.0);
        ImDrawList::AddCircle(pIVar4,&local_c8,fVar5,uVar1,local_bc,*(float *)(local_50 + 0x48));
        fVar5 = local_b4;
        pIVar4 = *(ImDrawList **)(local_40 + 0x2a8);
        uVar1 = GetColorU32(5,1.0);
        uVar3 = (undefined1)local_bc;
        ImDrawList::AddCircle(pIVar4,&local_b0,fVar5,uVar1,local_bc,*(float *)(local_50 + 0x48));
      }
      ImVec2::ImVec2(&local_d8,local_70 + *(float *)(local_50 + 0x54),
                     local_74 + *(float *)(local_50 + 0x40));
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        if ((local_31 & 1) == 0) {
          local_190 = "( )";
        }
        else {
          local_190 = "(x)";
        }
        LogRenderedText(&local_d8,local_190,(char *)0x0);
      }
      if (0.0 < local_5c) {
        RenderText(local_30,local_d8,(char *)0x0,(char *)((long)&MACH_HEADER.magic + 1),(bool)uVar3)
        ;
      }
      local_21 = local_b7 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== ImGui::RadioButton @ 00092fcc =====

/* ImGui::RadioButton(char const*, int*, int) */

byte ImGui::RadioButton(char *param_1,int *param_2,int param_3)

{
  byte bVar1;
  
  bVar1 = RadioButton(param_1,*param_2 == param_3);
  if ((bVar1 & 1) != 0) {
    *param_2 = param_3;
  }
  return bVar1 & 1;
}


// ===== ImGui::ProgressBar @ 00093034 =====

/* ImGui::ProgressBar(float, ImVec2 const&, char const*) */

void ImGui::ProgressBar(float param_1,ImVec2 *param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  ImGui *this;
  ulong uVar3;
  ImDrawList *pIVar4;
  float extraout_s0;
  float fVar5;
  ImVec2 IStack_e0;
  ImVec2 IStack_d8;
  ImVec2 local_d0;
  ImVec2 local_c8;
  ImVec2 IStack_c0;
  ImVec2 local_b8;
  ImVec2 local_b0;
  ImVec2 local_a8;
  ImVec2 local_a0;
  ImVec2 local_98;
  ImVec2 local_90;
  ImVec2 local_88;
  ImVec2 local_80;
  undefined *local_78;
  long local_70;
  long local_68;
  char *local_60;
  ImVec2 *local_58;
  float local_4c;
  char acStack_48 [32];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_60 = param_3;
  local_58 = param_2;
  local_4c = param_1;
  local_68 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_68 + 0xc3) & 1) == 0) {
    local_70 = _GImGui;
    local_78 = &DAT_000038f0 + _GImGui;
    local_80 = *(ImVec2 *)(local_68 + 0x110);
    local_90 = *local_58;
    this = (ImGui *)CalcItemWidth();
    fVar5 = local_90.field1_0x4;
    local_88.field0_0x0 =
         (float)CalcItemSize(this,local_90,extraout_s0,
                             *(float *)(&DAT_00003d40 + local_70) +
                             *(float *)(local_78 + 0x40) * 2.0);
    local_88.field1_0x4 = fVar5;
    local_a8.field0_0x0 = (float)operator+(&local_80,&local_88);
    local_a8.field1_0x4 = fVar5;
    ImRect::ImRect((ImRect *)&local_a0,&local_80,&local_a8);
    ItemSize(&local_88,*(float *)(local_78 + 0x40));
    uVar3 = ItemAdd((ImRect *)&local_a0,0,(ImRect *)0x0,0);
    if ((uVar3 & 1) != 0) {
      local_4c = (float)ImSaturate(local_4c);
      local_b0.field1_0x4 = local_a0.field1_0x4;
      local_b0.field0_0x0 = local_a0.field0_0x0;
      local_b8.field1_0x4 = local_98.field1_0x4;
      local_b8.field0_0x0 = local_98.field0_0x0;
      uVar2 = GetColorU32(7,1.0);
      RenderFrame(local_b0,local_b8,uVar2,true,*(float *)(local_78 + 0x44));
      ImVec2::ImVec2(&IStack_c0,-*(float *)(local_78 + 0x48),-*(float *)(local_78 + 0x48));
      ImRect::Expand(&local_a0);
      fVar5 = ImLerp<float>(local_a0.field0_0x0,local_98.field0_0x0,local_4c);
      ImVec2::ImVec2(&local_c8,fVar5,local_98.field1_0x4);
      pIVar4 = *(ImDrawList **)(local_68 + 0x2a8);
      uVar2 = GetColorU32(0x28,1.0);
      fVar5 = local_4c;
      RenderRectFilledRangeH
                (pIVar4,(ImRect *)&local_a0,uVar2,0.0,local_4c,*(float *)(local_78 + 0x44));
      if (local_60 == (char *)0x0) {
        fVar5 = 100.0;
        ImFormatString(acStack_48,0x20,"%.0f%%");
        local_60 = acStack_48;
      }
      local_d0.field0_0x0 = (float)CalcTextSize(local_60,(char *)0x0,false,-1.0);
      local_d0.field1_0x4 = fVar5;
      if (0.0 < local_d0.field0_0x0) {
        fVar5 = ImClamp<float>(local_c8.field0_0x0 + *(float *)(local_78 + 0x4c),local_a0.field0_0x0
                               ,(local_98.field0_0x0 - local_d0.field0_0x0) -
                                *(float *)(local_78 + 0x54));
        ImVec2::ImVec2(&IStack_d8,fVar5,local_a0.field1_0x4);
        pcVar1 = local_60;
        ImVec2::ImVec2(&IStack_e0,0.0,0.5);
        RenderTextClipped(&IStack_d8,&local_98,pcVar1,(char *)0x0,&local_d0,&IStack_e0,
                          (ImRect *)&local_a0);
      }
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== ImGui::Bullet @ 0009337c =====

/* ImGui::Bullet() */

void ImGui::Bullet(void)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  ImVec2 IVar3;
  ulong uVar4;
  uint uVar5;
  ImGui *this;
  float fVar6;
  ImVec2 IStack_60;
  float local_58;
  float local_54;
  uint local_50;
  ImVec2 IStack_4c;
  ImVec2 local_44;
  ImVec2 aIStack_3c [2];
  float local_2c;
  undefined *local_28;
  long local_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_18 + 0xc3) & 1) == 0) {
    local_20 = _GImGui;
    local_28 = &DAT_000038f0 + _GImGui;
    fVar6 = ImMin<float>(*(float *)(local_18 + 0x13c),
                         *(float *)(&DAT_00003d40 + _GImGui) +
                         *(float *)(&DAT_00003930 + _GImGui) * 2.0);
    fVar6 = ImMax<float>(fVar6,*(float *)(&DAT_00003d40 + local_20));
    pIVar1 = (ImVec2 *)(local_18 + 0x110);
    pIVar2 = (ImVec2 *)(local_18 + 0x110);
    local_2c = fVar6;
    ImVec2::ImVec2(&IStack_4c,*(float *)(&DAT_00003d40 + local_20),fVar6);
    local_44.field0_0x0 = (float)operator+(pIVar2,&IStack_4c);
    local_44.field1_0x4 = fVar6;
    ImRect::ImRect((ImRect *)aIStack_3c,pIVar1,&local_44);
    ImGui::ItemSize((ImRect *)aIStack_3c,-1.0);
    uVar5 = 0;
    uVar4 = ItemAdd((ImRect *)aIStack_3c,0,(ImRect *)0x0,0);
    if ((uVar4 & 1) == 0) {
      SameLine(0.0,*(float *)(local_28 + 0x3c) * 2.0);
    }
    else {
      local_50 = GetColorU32(0,1.0);
      this = *(ImGui **)(local_18 + 0x2a8);
      fVar6 = local_2c * 0.5;
      ImVec2::ImVec2(&IStack_60,
                     *(float *)(local_28 + 0x3c) + *(float *)(&DAT_00003d40 + local_20) * 0.5,fVar6)
      ;
      local_58 = (float)operator+(aIStack_3c,&IStack_60);
      IVar3.field1_0x4 = fVar6;
      IVar3.field0_0x0 = local_58;
      local_54 = fVar6;
      RenderBullet(this,(ImDrawList *)(ulong)local_50,IVar3,uVar5);
      SameLine(0.0,*(float *)(local_28 + 0x3c) * 2.0);
    }
  }
  return;
}


// ===== ImGui::Spacing @ 0009352c =====

/* ImGui::Spacing() */

void ImGui::Spacing(void)

{
  ImVec2 IStack_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_18 + 0xc3) & 1) == 0) {
    ImVec2::ImVec2(&IStack_20,0.0,0.0);
    ItemSize(&IStack_20,-1.0);
  }
  return;
}


// ===== ImGui::Dummy @ 00093584 =====

/* ImGui::Dummy(ImVec2 const&) */

void ImGui::Dummy(ImVec2 *param_1)

{
  ImVec2 *pIVar1;
  ImVec2 local_38;
  ImRect aIStack_30 [16];
  long local_20;
  ImVec2 *local_18;
  
  local_18 = param_1;
  local_20 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_20 + 0xc3) & 1) == 0) {
    pIVar1 = (ImVec2 *)(local_20 + 0x110);
    local_38.field0_0x0 = (float)operator+((ImVec2 *)(local_20 + 0x110),local_18);
    ImRect::ImRect(aIStack_30,pIVar1,&local_38);
    ItemSize(local_18,-1.0);
    ItemAdd(aIStack_30,0,(ImRect *)0x0,0);
  }
  return;
}


// ===== ImGui::NewLine @ 00093618 =====

/* ImGui::NewLine() */

void ImGui::NewLine(void)

{
  long lVar1;
  ImVec2 IStack_34;
  ImVec2 IStack_2c;
  undefined4 local_24;
  long local_20;
  long local_18;
  
  local_18 = ImGui::GetCurrentWindow();
  lVar1 = _GImGui;
  if ((*(byte *)(local_18 + 0xc3) & 1) == 0) {
    local_20 = _GImGui;
    local_24 = *(undefined4 *)(local_18 + 0x1c4);
    *(undefined4 *)(local_18 + 0x1c4) = 1;
    *(undefined1 *)(local_18 + 0x150) = 0;
    if (*(float *)(local_18 + 0x13c) <= 0.0) {
      ImVec2::ImVec2(&IStack_34,0.0,*(float *)(&DAT_00003d40 + lVar1));
      ItemSize(&IStack_34,-1.0);
    }
    else {
      ImVec2::ImVec2(&IStack_2c,0.0,0.0);
      ItemSize(&IStack_2c,-1.0);
    }
    *(undefined4 *)(local_18 + 0x1c4) = local_24;
  }
  return;
}


// ===== ImGui::AlignTextToFramePadding @ 000936ec =====

/* ImGui::AlignTextToFramePadding() */

void ImGui::AlignTextToFramePadding(void)

{
  long lVar1;
  long lVar2;
  float fVar3;
  
  lVar2 = ImGui::GetCurrentWindow();
  lVar1 = _GImGui;
  if ((*(byte *)(lVar2 + 0xc3) & 1) == 0) {
    fVar3 = ImMax<float>(*(float *)(lVar2 + 0x13c),
                         *(float *)(&DAT_00003d40 + _GImGui) +
                         *(float *)(&DAT_00003930 + _GImGui) * 2.0);
    *(float *)(lVar2 + 0x13c) = fVar3;
    fVar3 = ImMax<float>(*(float *)(lVar2 + 0x148),*(float *)(&DAT_00003930 + lVar1));
    *(float *)(lVar2 + 0x148) = fVar3;
  }
  return;
}


// ===== ImGui::SeparatorEx @ 0009377c =====

/* ImGui::SeparatorEx(int, float) */

void ImGui::SeparatorEx(int param_1,float param_2)

{
  uint uVar1;
  ulong uVar2;
  ImDrawList *pIVar3;
  float local_ec;
  long local_e8;
  ImVec2 IStack_a4;
  ImVec2 IStack_9c;
  ImVec2 IStack_94;
  ImVec2 IStack_8c;
  ImVec2 IStack_84;
  float local_7c;
  long local_78;
  float local_70;
  float local_6c;
  ImVec2 IStack_68;
  ImVec2 IStack_60;
  ImVec2 IStack_58;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  float local_40;
  float local_3c;
  long local_38;
  long local_30;
  float local_28;
  uint local_24;
  
  local_28 = param_2;
  local_24 = param_1;
  local_30 = ImGui::GetCurrentWindow();
  if ((*(byte *)(local_30 + 0xc3) & 1) == 0) {
    local_38 = _GImGui;
    uVar2 = ImIsPowerOfTwo(local_24 & 3);
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SeparatorEx","imgui_widgets.cpp",0x572,
                    "ImIsPowerOfTwo(flags & (ImGuiSeparatorFlags_Horizontal | ImGuiSeparatorFlags_Vertical))"
                   );
    }
    if (local_28 <= 0.0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SeparatorEx","imgui_widgets.cpp",0x573,"thickness > 0.0f");
    }
    if ((local_24 >> 1 & 1) == 0) {
      if ((local_24 & 1) != 0) {
        local_6c = *(float *)(local_30 + 0x110);
        local_70 = *(float *)(local_30 + 0x230);
        if ((local_24 >> 2 & 1) == 0) {
          local_e8 = 0;
        }
        else {
          local_e8 = *(long *)(local_30 + 0x1b8);
        }
        local_78 = local_e8;
        if (local_e8 != 0) {
          local_6c = *(float *)(local_30 + 0x28) + *(float *)(local_30 + 0x154);
          local_70 = *(float *)(local_30 + 0x28) + *(float *)(local_30 + 0x30);
          PushColumnsBackground();
        }
        if (local_28 == 1.0) {
          local_ec = 0.0;
        }
        else {
          local_ec = local_28;
        }
        local_7c = local_ec;
        ImVec2::ImVec2(&IStack_94,local_6c,*(float *)(local_30 + 0x114));
        ImVec2::ImVec2(&IStack_9c,local_70,*(float *)(local_30 + 0x114) + local_28);
        ImRect::ImRect((ImRect *)&IStack_8c,&IStack_94,&IStack_9c);
        ImVec2::ImVec2(&IStack_a4,0.0,local_7c);
        ItemSize(&IStack_a4,-1.0);
        uVar2 = ItemAdd((ImRect *)&IStack_8c,0,(ImRect *)0x0,0);
        if ((uVar2 & 1) != 0) {
          pIVar3 = *(ImDrawList **)(local_30 + 0x2a8);
          uVar1 = GetColorU32(0x1b,1.0);
          ImDrawList::AddRectFilled(pIVar3,&IStack_8c,&IStack_84,uVar1,0.0,0);
          if ((*(byte *)(local_38 + 0x5fc8) & 1) != 0) {
            LogRenderedText(&IStack_8c,"--------------------------------\n",(char *)0x0);
          }
        }
        if (local_78 != 0) {
          PopColumnsBackground();
          *(undefined4 *)(local_78 + 0x1c) = *(undefined4 *)(local_30 + 0x114);
        }
      }
    }
    else {
      local_3c = *(float *)(local_30 + 0x114);
      local_40 = *(float *)(local_30 + 0x114) + *(float *)(local_30 + 0x13c);
      ImVec2::ImVec2(&IStack_58,*(float *)(local_30 + 0x110),local_3c);
      ImVec2::ImVec2(&IStack_60,*(float *)(local_30 + 0x110) + local_28,local_40);
      ImRect::ImRect((ImRect *)&IStack_50,&IStack_58,&IStack_60);
      ImVec2::ImVec2(&IStack_68,local_28,0.0);
      ItemSize(&IStack_68,-1.0);
      uVar2 = ItemAdd((ImRect *)&IStack_50,0,(ImRect *)0x0,0);
      if ((uVar2 & 1) != 0) {
        pIVar3 = *(ImDrawList **)(local_30 + 0x2a8);
        uVar1 = GetColorU32(0x1b,1.0);
        ImDrawList::AddRectFilled(pIVar3,&IStack_50,&IStack_48,uVar1,0.0,0);
        if ((*(byte *)(local_38 + 0x5fc8) & 1) != 0) {
          LogText(" |");
        }
      }
    }
  }
  return;
}


// ===== ImIsPowerOfTwo @ 00093b60 =====

/* ImIsPowerOfTwo(int) */

bool ImIsPowerOfTwo(int param_1)

{
  return param_1 != 0 && (param_1 & param_1 - 1U) == 0;
}


// ===== ImGui::Separator @ 00093ba8 =====

/* ImGui::Separator() */

void ImGui::Separator(void)

{
  long lVar1;
  undefined4 local_24;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar1 + 0xc3) & 1) == 0) {
    local_24 = 2;
    if (*(int *)(lVar1 + 0x1c4) != 0) {
      local_24 = 1;
    }
    if (*(long *)(lVar1 + 0x1b8) != 0) {
      local_24 = local_24 | 4;
    }
    SeparatorEx(local_24,1.0);
  }
  return;
}


// ===== ImGui::SeparatorTextEx @ 00093c38 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::SeparatorTextEx(unsigned int, char const*, char const*, float) */

void __thiscall
ImGui::SeparatorTextEx(ImGui *this,uint param_1,char *param_2,char *param_3,float param_4)

{
  ulong uVar1;
  ImDrawList *pIVar2;
  float fVar3;
  float fVar4;
  float in_s1;
  float fVar5;
  ImVec2 IStack_f4;
  ImVec2 IStack_ec;
  ImVec2 IStack_e4;
  ImVec2 IStack_dc;
  ImVec2 IStack_d4;
  ImVec2 IStack_cc;
  ImVec2 IStack_c4;
  float local_bc;
  float local_b8;
  uint local_b4;
  ImVec2 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  ImVec2 IStack_94;
  ImRect aIStack_8c [4];
  float local_88;
  float local_84;
  float local_80;
  ImVec2 IStack_7c;
  float local_74;
  float local_70;
  float fStack_6c;
  ImVec2 local_68;
  ImVec2 local_60;
  undefined *local_58;
  long local_50;
  long local_48;
  float local_3c;
  char *local_38;
  char *local_30;
  uint local_24;
  
  local_30 = (char *)(ulong)param_1;
  local_24 = (uint)this;
  local_48 = _GImGui;
  local_50 = *(long *)(_GImGui + 0x4008);
  local_58 = &DAT_000038f0 + _GImGui;
  local_3c = param_4;
  local_38 = param_2;
  local_60.field0_0x0 = (float)CalcTextSize(local_30,param_2,false,-1.0);
  local_68.field1_0x4 = (float)((ulong)*(undefined8 *)(local_50 + 0x110) >> 0x20);
  local_68.field0_0x0 = (float)*(undefined8 *)(local_50 + 0x110);
  fStack_6c = (float)((ulong)*(undefined8 *)(local_58 + 0xbc) >> 0x20);
  local_70 = (float)*(undefined8 *)(local_58 + 0xbc);
  local_74 = *(float *)(local_58 + 0xb0);
  fVar5 = local_60.field0_0x0 + local_3c;
  fVar4 = local_70 * 2.0;
  local_60.field1_0x4 = in_s1;
  fVar3 = ImMax<float>(in_s1 + fStack_6c * 2.0,local_74);
  ImVec2::ImVec2(&IStack_7c,fVar5 + fVar4,fVar3);
  ImVec2::ImVec2(&IStack_94,*(float *)(local_50 + 0x230),local_68.field1_0x4 + IStack_7c.field1_0x4)
  ;
  ImRect::ImRect(aIStack_8c,&local_68,&IStack_94);
  fVar4 = (float)ImRect::GetHeight();
  local_98 = (float)ImTrunc(*(float *)(local_58 + 0xb8) * (fVar4 - local_60.field1_0x4) + 0.99999);
  ItemSize(&IStack_7c,local_98);
  uVar1 = ItemAdd(aIStack_8c,local_24,(ImRect *)0x0,0);
  if ((uVar1 & 1) != 0) {
    local_9c = local_68.field0_0x0;
    local_a0 = local_84;
    local_a4 = (float)ImTrunc((local_88 + local_80) * 0.5 + 0.99999);
    local_a8 = ImMax<float>(0.0,(local_a0 - local_9c) - local_70 * 2.0);
    fVar4 = ImMax<float>(0.0,((local_a8 - local_60.field0_0x0) - local_3c) *
                             *(float *)(local_58 + 0xb4));
    ImVec2::ImVec2(&local_b0,local_68.field0_0x0 + local_70 + fVar4,local_68.field1_0x4 + local_98);
    *(float *)(local_50 + 0x118) = local_b0.field0_0x0 + local_60.field0_0x0;
    local_b4 = GetColorU32(0x1b,1.0);
    if (local_60.field0_0x0 <= 0.0) {
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        LogText("---");
      }
      if (0.0 < local_74) {
        pIVar2 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&IStack_ec,local_9c,local_a4);
        ImVec2::ImVec2(&IStack_f4,local_a0,local_a4);
        ImDrawList::AddLine(pIVar2,&IStack_ec,&IStack_f4,local_b4,local_74);
      }
    }
    else {
      local_b8 = local_b0.field0_0x0 - *(float *)(local_58 + 0x4c);
      local_bc = local_b0.field0_0x0 + local_60.field0_0x0 + local_3c + *(float *)(local_58 + 0x4c);
      if ((local_9c < local_b8) && (0.0 < local_74)) {
        pIVar2 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&IStack_c4,local_9c,local_a4);
        ImVec2::ImVec2(&IStack_cc,local_b8,local_a4);
        ImDrawList::AddLine(pIVar2,&IStack_c4,&IStack_cc,local_b4,local_74);
      }
      if ((local_bc < local_a0) && (0.0 < local_74)) {
        pIVar2 = *(ImDrawList **)(local_50 + 0x2a8);
        ImVec2::ImVec2(&IStack_d4,local_bc,local_a4);
        ImVec2::ImVec2(&IStack_dc,local_a0,local_a4);
        ImDrawList::AddLine(pIVar2,&IStack_d4,&IStack_dc,local_b4,local_74);
      }
      if ((*(byte *)(local_48 + 0x5fc8) & 1) != 0) {
        LogSetNextTextDecoration("---",(char *)0x0);
      }
      pIVar2 = *(ImDrawList **)(local_50 + 0x2a8);
      ImVec2::ImVec2(&IStack_e4,local_84,local_80 + *(float *)(local_58 + 0x50));
      RenderTextEllipsis(pIVar2,&local_b0,&IStack_e4,local_84,local_84,local_30,local_38,&local_60);
    }
  }
  return;
}


// ===== ImTrunc @ 00094110 =====

/* ImTrunc(float) */

float ImTrunc(float param_1)

{
  return (float)(int)param_1;
}


// ===== ImGui::SeparatorText @ 0009412c =====

/* ImGui::SeparatorText(char const*) */

void ImGui::SeparatorText(char *param_1)

{
  long lVar1;
  char *pcVar2;
  char *in_x3;
  
  lVar1 = ImGui::GetCurrentWindow();
  if ((*(byte *)(lVar1 + 0xc3) & 1) == 0) {
    pcVar2 = (char *)FindRenderedTextEnd(param_1,(char *)0x0);
    SeparatorTextEx((ImGui *)0x0,(uint)param_1,pcVar2,in_x3,0.0);
  }
  return;
}


