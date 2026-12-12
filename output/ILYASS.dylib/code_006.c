// ===== ImGui::ShowDebugLogWindow @ 00046784 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::ShowDebugLogWindow(bool*) */

void ImGui::ShowDebugLogWindow(bool *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  ImVec2 IStack_ec;
  ImVec2 local_e4;
  ImVec2 IStack_dc;
  ImVec2 local_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  uint local_ac;
  char *local_a8;
  ImVec2 local_a0;
  undefined8 uStack_98;
  char *local_90;
  char *local_88;
  int local_80;
  ImGuiListClipper aIStack_70 [8];
  int local_68;
  int local_64;
  undefined4 local_44;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  long local_30;
  bool *local_28;
  
  local_30 = _GImGui;
  local_28 = param_1;
  if ((*(uint *)(_GImGui + 0x49e8) >> 1 & 1) == 0) {
    fVar6 = (float)GetFontSize();
    ImVec2::ImVec2(&IStack_38,0.0,fVar6 * 12.0);
    SetNextWindowSize(&IStack_38,4);
  }
  uVar3 = Begin("Dear ImGui Debug Log",local_28,0);
  if (((uVar3 & 1) == 0) || (lVar4 = ImGui::GetCurrentWindow(), 1 < *(short *)(lVar4 + 0xcc))) {
    End();
  }
  else {
    CheckboxFlags("All",(int *)(local_30 + 0x600c),0x7f);
    ShowDebugLogFlag("ActiveId",1);
    ShowDebugLogFlag("Clipper",0x10);
    ShowDebugLogFlag("Focus",2);
    ShowDebugLogFlag("IO",0x40);
    ShowDebugLogFlag("Nav",8);
    ShowDebugLogFlag("Popup",4);
    uVar3 = SmallButton("Clear");
    if ((uVar3 & 1) != 0) {
      ImGuiTextBuffer::clear();
      ImGuiTextIndex::clear();
    }
    SameLine(0.0,-1.0);
    uVar3 = SmallButton("Copy");
    if ((uVar3 & 1) != 0) {
      pcVar5 = (char *)ImGuiTextBuffer::c_str();
      SetClipboardText(pcVar5);
    }
    uVar3 = 0;
    ImVec2::ImVec2(&IStack_40,0.0,0.0);
    BeginChild("##log",&IStack_40,1,0xc000);
    local_44 = *(undefined4 *)(local_30 + 0x600c);
    *(uint *)(local_30 + 0x600c) = *(uint *)(local_30 + 0x600c) & 0xffffffef;
    ImGuiListClipper::ImGuiListClipper(aIStack_70);
    iVar1 = ImGuiTextIndex::size();
    ImGuiListClipper::Begin(aIStack_70,iVar1,-1.0);
    while (uVar2 = ImGuiListClipper::Step(aIStack_70), (uVar2 & 1) != 0) {
      for (local_80 = local_68; local_80 < local_64; local_80 = local_80 + 1) {
        pcVar5 = (char *)(local_30 + 0x6020);
        iVar1 = ImGuiTextBuffer::c_str();
        local_88 = (char *)ImGuiTextIndex::get_line_begin(pcVar5,iVar1);
        pcVar5 = (char *)(local_30 + 0x6020);
        iVar1 = ImGuiTextBuffer::c_str();
        local_90 = (char *)ImGuiTextIndex::get_line_end(pcVar5,iVar1);
        TextUnformatted(local_88,local_90);
        uStack_98 = *(undefined8 *)(local_30 + 0x49ac);
        local_a0 = *(ImVec2 *)(local_30 + 0x49a4);
        uVar2 = IsItemHovered(0);
        if ((uVar2 & 1) != 0) {
          for (local_a8 = local_88; local_a8 <= local_90 + -10; local_a8 = local_a8 + 1) {
            local_ac = 0;
            if ((*local_a8 == '0') && ((local_a8[1] == 'x' || (local_a8[1] == 'X')))) {
              iVar1 = _sscanf(local_a8 + 2,"%X");
              uVar8 = (undefined4)uVar3;
              if (iVar1 == 1) {
                fVar6 = (float)CalcTextSize(local_88,local_a8,false,-1.0);
                local_b4 = fVar6;
                local_b0 = uVar8;
                local_bc = (float)CalcTextSize(local_a8,local_a8 + 10,false,-1.0);
                fVar7 = 0.0;
                local_b8 = fVar6;
                ImVec2::ImVec2(&IStack_dc,local_b4,0.0);
                local_d4.field0_0x0 = (float)operator+(&local_a0,&IStack_dc);
                fVar6 = local_b8;
                local_d4.field1_0x4 = fVar7;
                ImVec2::ImVec2(&IStack_ec,local_b4 + local_bc,local_b8);
                local_e4.field0_0x0 = (float)operator+(&local_a0,&IStack_ec);
                uVar3 = (ulong)(uint)local_e4.field0_0x0;
                local_e4.field1_0x4 = fVar6;
                ImRect::ImRect((ImRect *)&local_cc,&local_d4,&local_e4);
                *(undefined8 *)(local_30 + 0x49ac) = uStack_c4;
                *(undefined8 *)(local_30 + 0x49a4) = local_cc;
                uVar2 = IsMouseHoveringRect((ImVec2 *)(local_30 + 0x49a4),
                                            (ImVec2 *)(local_30 + 0x49ac),true);
                if ((uVar2 & 1) != 0) {
                  DebugLocateItemOnHover(local_ac);
                }
                local_a8 = local_a8 + 10;
              }
            }
          }
        }
      }
    }
    *(undefined4 *)(local_30 + 0x600c) = local_44;
    fVar6 = (float)GetScrollY();
    fVar7 = (float)GetScrollMaxY();
    if (fVar7 <= fVar6) {
      SetScrollHereY(1.0);
    }
    EndChild();
    End();
    ImGuiListClipper::~ImGuiListClipper(aIStack_70);
  }
  return;
}


// ===== ImGui::ShowIDStackToolWindow @ 00046d90 =====

/* ImGui::ShowIDStackToolWindow(bool*) */

void ImGui::ShowIDStackToolWindow(bool *param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  uint local_1bc;
  int local_198;
  ImVec2 IStack_188;
  int local_180;
  int local_17c;
  char *local_178;
  char *local_170;
  ImVec4 IStack_164;
  float local_154;
  undefined4 local_150;
  undefined4 local_14c;
  ImGuiIDStackTool *local_148;
  ImVec2 IStack_140;
  long local_138;
  bool *local_130;
  char acStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_138 = _GImGui;
  local_130 = param_1;
  if ((*(uint *)(_GImGui + 0x49e8) >> 1 & 1) == 0) {
    fVar4 = (float)GetFontSize();
    ImVec2::ImVec2(&IStack_140,0.0,fVar4 * 8.0);
    SetNextWindowSize(&IStack_140,4);
  }
  uVar2 = Begin("Dear ImGui ID Stack Tool",local_130,0);
  if (((uVar2 & 1) == 0) || (lVar3 = ImGui::GetCurrentWindow(), 1 < *(short *)(lVar3 + 0xcc))) {
    End();
  }
  else {
    local_148 = (ImGuiIDStackTool *)(local_138 + 0x6078);
    local_14c = *(undefined4 *)(ValidatePointer + local_138 + 4);
    local_150 = *(undefined4 *)(local_138 + 0x406c);
    Text("HoveredId: 0x%08X, ActiveId:  0x%08X");
    SameLine(0.0,-1.0);
    MetricsHelpMarker(
                     "Hover an item with the mouse to display elements of the ID Stack leading to the item\'s final ID.\nEach level of the stack correspond to a PushID() call.\nAll levels of the stack are hashed together to make the final ID of a widget (ID displayed at the bottom level of the stack).\nRead FAQ entry about the ID stack for details."
                     );
    local_154 = (float)*(double *)(&DAT_00003f58 + local_138) - *(float *)(local_148 + 0x24);
    Checkbox("Ctrl+C: copy path to clipboard",(bool *)(local_148 + 0x20));
    SameLine(0.0,-1.0);
    if (((local_154 < 0.0) || (0.75 <= local_154)) ||
       (fVar4 = (float)_fmodf(local_154,0x3e800000), 0.125 <= fVar4)) {
      ImVec4::ImVec4(&IStack_164);
    }
    else {
      ImVec4::ImVec4(&IStack_164,1.0,1.0,0.3,1.0);
    }
    TextColored(&IStack_164,"*COPIED*");
    if (((((byte)local_148[0x20] & 1) != 0) && (uVar2 = IsKeyDown(0x1000), (uVar2 & 1) != 0)) &&
       (uVar2 = IsKeyPressed(0x224,1), (uVar2 & 1) != 0)) {
      *(float *)(local_148 + 0x24) = (float)*(double *)(&DAT_00003f58 + local_138);
      local_170 = *(char **)(local_138 + 0x61f0);
      local_178 = local_170 + *(int *)(local_138 + 0x61e8);
      for (local_17c = 0; local_17c < *(int *)(local_148 + 0x10) && local_170 + 3 < local_178;
          local_17c = local_17c + 1) {
        *local_170 = '/';
        local_170 = local_170 + 1;
        StackToolFormatLevelInfo(local_148,local_17c,false,acStack_128,0x100);
        local_180 = 0;
        while (acStack_128[local_180] != '\0' && local_170 + 2 < local_178) {
          if (acStack_128[local_180] == '/') {
            *local_170 = '\\';
            local_170 = local_170 + 1;
          }
          *local_170 = acStack_128[local_180];
          local_180 = local_180 + 1;
          local_170 = local_170 + 1;
        }
      }
      *local_170 = '\0';
      SetClipboardText(*(char **)(local_138 + 0x61f0));
    }
    *(undefined4 *)local_148 = *(undefined4 *)(&DAT_00003f60 + local_138);
    local_1bc = 0;
    if (0 < *(int *)(local_148 + 0x10)) {
      ImVec2::ImVec2(&IStack_188,0.0,0.0);
      local_1bc = BeginTable("##table",3,0x780,&IStack_188,0.0);
    }
    if ((local_1bc & 1) != 0) {
      fVar4 = (float)CalcTextSize("0xDDDDDDDD",(char *)0x0,false,-1.0);
      TableSetupColumn("Seed",0x10,fVar4,0);
      TableSetupColumn("PushID",8,0.0,0);
      TableSetupColumn("Result",0x10,fVar4,0);
      TableHeadersRow();
      for (local_198 = 0; local_198 < *(int *)(local_148 + 0x10); local_198 = local_198 + 1) {
        ImVector<ImGuiStackLevelInfo>::operator[]((int)local_148 + 0x10);
        TableNextColumn();
        if (0 < local_198) {
          ImVector<ImGuiStackLevelInfo>::operator[]((int)local_148 + 0x10);
        }
        Text("0x%08X");
        TableNextColumn();
        StackToolFormatLevelInfo
                  (local_148,local_198,true,*(char **)(local_138 + 0x61f0),
                   (long)*(int *)(local_138 + 0x61e8));
        TextUnformatted(*(char **)(local_138 + 0x61f0),(char *)0x0);
        TableNextColumn();
        Text("0x%08X");
        if (local_198 == *(int *)(local_148 + 0x10) + -1) {
          uVar1 = GetColorU32(0x18,1.0);
          TableSetBgColor(3,uVar1,-1);
        }
      }
      EndTable();
    }
    End();
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== ImGui::DebugBreakClearData @ 000473a8 =====

/* ImGui::DebugBreakClearData() */

void ImGui::DebugBreakClearData(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined4 *)(std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_ + _GImGui + 4) =
       0;
  *(undefined4 *)(lVar1 + 0x4df0) = 0;
  *(undefined4 *)(lVar1 + 0x4960) = 0;
  return;
}


// ===== MetricsHelpMarker @ 000473e8 =====

/* MetricsHelpMarker(char const*) */

void MetricsHelpMarker(char *param_1)

{
  ulong uVar1;
  float fVar2;
  
  ImGui::TextDisabled("(?)");
  uVar1 = ImGui::BeginItemTooltip();
  if ((uVar1 & 1) != 0) {
    fVar2 = (float)ImGui::GetFontSize();
    ImGui::PushTextWrapPos(fVar2 * 35.0);
    ImGui::TextUnformatted(param_1,(char *)0x0);
    ImGui::PopTextWrapPos();
    ImGui::EndTooltip();
  }
  return;
}


// ===== ImGui::DebugStartItemPicker @ 00047448 =====

/* ImGui::DebugStartItemPicker() */

void ImGui::DebugStartItemPicker(void)

{
  *(undefined1 *)(_GImGui + 0x6045) = 1;
  return;
}


// ===== ImGui::ShowMetricsWindow(bool*)::Funcs::GetWindowRect @ 00047474 =====

/* GetWindowRect(ImGuiWindow*, int) */

undefined4 ImGui::ShowMetricsWindow(bool*)::Funcs::GetWindowRect(ImGuiWindow *param_1,int param_2)

{
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  ImVec2 local_44;
  ImVec2 local_3c;
  ImVec2 local_34;
  int local_2c;
  ImGuiWindow *local_28;
  undefined4 local_20 [4];
  
  local_2c = param_2;
  local_28 = param_1;
  if (param_2 == 0) {
    local_20[0] = ImGuiWindow::Rect();
  }
  else if (param_2 == 1) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x1f8);
  }
  else if (param_2 == 2) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x208);
  }
  else if (param_2 == 3) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x218);
  }
  else if (param_2 == 4) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x228);
  }
  else if (param_2 == 5) {
    local_3c.field0_0x0 = (float)operator-((ImVec2 *)(param_1 + 0x208),(ImVec2 *)(param_1 + 0x8c));
    local_34.field0_0x0 = (float)operator+(&local_3c,(ImVec2 *)(local_28 + 0x58));
    local_44.field0_0x0 = (float)operator+(&local_34,(ImVec2 *)(local_28 + 0x40));
    ImRect::ImRect((ImRect *)local_20,&local_34,&local_44);
  }
  else if (param_2 == 6) {
    local_54.field0_0x0 = (float)operator-((ImVec2 *)(param_1 + 0x208),(ImVec2 *)(param_1 + 0x8c));
    local_4c.field0_0x0 = (float)operator+(&local_54,(ImVec2 *)(local_28 + 0x58));
    local_5c.field0_0x0 = (float)operator+(&local_4c,(ImVec2 *)(local_28 + 0x48));
    ImRect::ImRect((ImRect *)local_20,&local_4c,&local_5c);
  }
  else {
    if (param_2 != 7) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("GetWindowRect","imgui.cpp",0x3702,"0");
    }
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 600);
  }
  return local_20[0];
}


// ===== ImPool<ImGuiTable>::GetMapSize @ 000476a4 =====

/* ImPool<ImGuiTable>::GetMapSize() const */

undefined4 __thiscall ImPool<ImGuiTable>::GetMapSize(ImPool<ImGuiTable> *this)

{
  return *(undefined4 *)(this + 0x10);
}


// ===== ImPool<ImGuiTable>::TryGetMapData @ 000476bc =====

/* ImPool<ImGuiTable>::TryGetMapData(int) */

undefined8 ImPool<ImGuiTable>::TryGetMapData(int param_1)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[](param_1 + 0x10);
  if (*(int *)(lVar1 + 8) == -1) {
    local_18 = 0;
  }
  else {
    local_18 = ImPool<ImGuiTable>::GetByIndex(param_1);
  }
  return local_18;
}


// ===== ImGui::ShowMetricsWindow(bool*)::Funcs::GetTableRect @ 00047728 =====

/* GetTableRect(ImGuiTable*, int, int) */

undefined4
ImGui::ShowMetricsWindow(bool*)::Funcs::GetTableRect(ImGuiTable *param_1,int param_2,int param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 local_20 [4];
  
  lVar2 = ImGui::TableGetInstanceData(param_1,(int)*(short *)(param_1 + 0x78));
  if (param_2 == 0) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0xf0);
  }
  else if (param_2 == 1) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x100);
  }
  else if (param_2 == 2) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x110);
  }
  else if (param_2 == 3) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x160);
  }
  else if (param_2 == 4) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x120);
  }
  else if (param_2 == 5) {
    local_20[0] = (undefined4)*(undefined8 *)(param_1 + 0x130);
  }
  else {
    iVar1 = (int)param_1;
    if (param_2 == 6) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect((ImRect *)local_20,*(float *)(lVar3 + 8),*(float *)(param_1 + 0x124),
                     *(float *)(lVar3 + 0xc),*(float *)(param_1 + 0x124) + *(float *)(lVar2 + 4));
    }
    else if (param_2 == 7) {
      lVar2 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect((ImRect *)local_20,*(float *)(lVar2 + 0x34),*(float *)(param_1 + 0x114),
                     *(float *)(lVar2 + 0x38),*(float *)(param_1 + 0x11c));
    }
    else if (param_2 == 8) {
      lVar2 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      local_20[0] = (undefined4)*(undefined8 *)(lVar2 + 0x20);
    }
    else if (param_2 == 9) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect((ImRect *)local_20,*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124),
                     *(float *)(lVar3 + 0x48),*(float *)(param_1 + 0x124) + *(float *)(lVar2 + 8));
    }
    else if (param_2 == 10) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect((ImRect *)local_20,*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124),
                     *(float *)(lVar3 + 0x4c),*(float *)(param_1 + 0x124) + *(float *)(lVar2 + 8));
    }
    else if (param_2 == 0xb) {
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect((ImRect *)local_20,*(float *)(lVar3 + 0x34),*(float *)(param_1 + 0x124),
                     *(float *)(lVar3 + 0x40),*(float *)(param_1 + 0x124) + *(float *)(lVar2 + 0xc))
      ;
    }
    else {
      if (param_2 != 0xc) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("GetTableRect","imgui.cpp",0x36f4,"0");
      }
      lVar3 = ImSpan<ImGuiTableColumn>::operator[](iVar1 + 0x18);
      ImRect::ImRect((ImRect *)local_20,*(float *)(lVar3 + 0x34),
                     *(float *)(param_1 + 0x124) + *(float *)(lVar2 + 0xc),*(float *)(lVar3 + 0x44),
                     *(float *)(param_1 + 300));
    }
  }
  return local_20[0];
}


// ===== ImGui::DebugNodeWindowsList @ 00047acc =====

/* ImGui::DebugNodeWindowsList(ImVector<ImGuiWindow*>*, char const*) */

void ImGui::DebugNodeWindowsList(ImVector *param_1,char *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  int local_24;
  
  uVar1 = TreeNode(param_2,"%s (%d)");
  if ((uVar1 & 1) != 0) {
    local_24 = *(int *)param_1;
    while (local_24 = local_24 + -1, -1 < local_24) {
      puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)param_1);
      PushID((void *)*puVar2);
      puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)param_1);
      DebugNodeWindow((ImGuiWindow *)*puVar2,"Window");
      PopID();
    }
    TreePop();
  }
  return;
}


// ===== ImGui::ShowMetricsWindow(bool*)::Func::WindowComparerByBeginOrder @ 00047b90 =====

/* WindowComparerByBeginOrder(void const*, void const*) */

int ImGui::ShowMetricsWindow(bool*)::Func::WindowComparerByBeginOrder(void *param_1,void *param_2)

{
  return (int)*(short *)(*(long *)param_1 + 0xd2) - (int)*(short *)(*(long *)param_2 + 0xd2);
}


// ===== ImGui::DebugNodeWindowsListByBeginStackParent @ 00047bc0 =====

/* ImGui::DebugNodeWindowsListByBeginStackParent(ImGuiWindow**, int, ImGuiWindow*) */

void ImGui::DebugNodeWindowsListByBeginStackParent
               (ImGuiWindow **param_1,int param_2,ImGuiWindow *param_3)

{
  ImGuiWindow *pIVar1;
  int local_4c;
  char acStack_2c [20];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  for (local_4c = 0; local_4c < param_2; local_4c = local_4c + 1) {
    pIVar1 = param_1[local_4c];
    if (*(ImGuiWindow **)(pIVar1 + 0x380) == param_3) {
      ImFormatString(acStack_2c,0x14,"[%04d] Window");
      DebugNodeWindow(pIVar1,acStack_2c);
      Indent(0.0);
      DebugNodeWindowsListByBeginStackParent
                (param_1 + (long)local_4c + 1,(param_2 - local_4c) + -1,pIVar1);
      Unindent(0.0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImGui::DebugNodeDrawList @ 00047ce4 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::DebugNodeDrawList(ImGuiWindow*, ImGuiViewportP*, ImDrawList const*, char const*) */

void ImGui::DebugNodeDrawList
               (ImGuiWindow *param_1,ImGuiViewportP *param_2,ImDrawList *param_3,char *param_4)

{
  ImVec2 *pIVar1;
  undefined4 uVar2;
  ImDrawCmd *pIVar3;
  ImDrawList *pIVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ImDrawList *pIVar8;
  float fVar9;
  uint local_394;
  ImVec2 *local_378;
  uint local_35c;
  ImVec2 *local_340;
  long local_338;
  ImVec2 IStack_290;
  ImVec2 *local_288;
  int local_27c;
  char *local_278;
  ImVec2 *local_270;
  uint local_264;
  int local_260;
  ImGuiListClipper aIStack_250 [8];
  int local_248;
  int local_244;
  ImVec2 IStack_224;
  int local_21c;
  uint local_218;
  float local_214;
  long local_210;
  long local_208;
  byte local_1f9;
  ImDrawCmd *local_1f8;
  ImVec2 local_1f0;
  ImDrawList *local_1e8;
  ImVec4 IStack_1e0;
  byte local_1cd;
  int local_1cc;
  long local_1c8;
  long local_1c0;
  char *local_1b8;
  ImDrawList *local_1b0;
  ImGuiViewportP *local_1a8;
  ImGuiWindow *local_1a0;
  ImVec2 aIStack_198 [6];
  ImVec2 aIStack_168 [37];
  char acStack_3c [20];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_1c0 = _GImGui;
  local_1c8 = _GImGui + 0x6060;
  local_1cc = *(int *)param_3;
  local_1b8 = param_4;
  local_1b0 = param_3;
  local_1a8 = param_2;
  local_1a0 = param_1;
  if (((0 < local_1cc) && (lVar7 = ImVector<ImDrawCmd>::back(), *(int *)(lVar7 + 0x20) == 0)) &&
     (lVar7 = ImVector<ImDrawCmd>::back(), *(long *)(lVar7 + 0x28) == 0)) {
    local_1cc = local_1cc + -1;
  }
  local_1cd = TreeNode(local_1b0,"%s: \'%s\' %d vtx, %d indices, %d cmds");
  pIVar4 = local_1b0;
  pIVar8 = (ImDrawList *)GetWindowDrawList();
  if (pIVar4 == pIVar8) {
    SameLine(0.0,-1.0);
    ImVec4::ImVec4(&IStack_1e0,1.0,0.4,0.4,1.0);
    TextColored(&IStack_1e0,"CURRENTLY APPENDING");
    if ((local_1cd & 1) != 0) {
      TreePop();
    }
  }
  else {
    local_1e8 = (ImDrawList *)ImGui::GetForegroundDrawList(local_1a0);
    if (((local_1a0 != (ImGuiWindow *)0x0) &&
        (uVar5 = IsItemHovered(0), pIVar4 = local_1e8, (uVar5 & 1) != 0)) &&
       (local_1e8 != (ImDrawList *)0x0)) {
      pIVar1 = (ImVec2 *)(local_1a0 + 0x28);
      local_1f0.field0_0x0 =
           (float)operator+((ImVec2 *)(local_1a0 + 0x28),(ImVec2 *)(local_1a0 + 0x30));
      ImDrawList::AddRect(pIVar4,pIVar1,&local_1f0,0xff00ffff,0.0,0,1.0);
    }
    if ((local_1cd & 1) != 0) {
      if ((local_1a0 != (ImGuiWindow *)0x0) && (((byte)local_1a0[0xbf] & 1) == 0)) {
        TextDisabled("Warning: owning Window is inactive. This DrawList is not being rendered!");
      }
      for (local_1f8 = *(ImDrawCmd **)(local_1b0 + 8);
          local_1f8 < (ImDrawCmd *)(*(long *)(local_1b0 + 8) + (long)local_1cc * 0x38);
          local_1f8 = local_1f8 + 0x38) {
        if (*(long *)(local_1f8 + 0x28) == 0) {
          FormatTextureIDForDebugDisplay(acStack_3c,0x14,*(void **)(local_1f8 + 0x10));
          ImFormatString((char *)(aIStack_198 + 6),300,
                         "DrawCmd:%5d tris, Tex %s, ClipRect (%4.0f,%4.0f)-(%4.0f,%4.0f)");
          pIVar3 = local_1f8;
          lVar7 = ImVector<ImDrawCmd>::begin();
          local_1f9 = TreeNode((void *)(((long)pIVar3 - lVar7) / 0x38),"%s");
          uVar5 = IsItemHovered(0);
          if (((uVar5 & 1) != 0) &&
             ((((*(byte *)(local_1c8 + 5) & 1) != 0 || ((*(byte *)(local_1c8 + 6) & 1) != 0)) &&
              (local_1e8 != (ImDrawList *)0x0)))) {
            DebugNodeDrawCmdShowMeshAndBoundingBox
                      (local_1e8,local_1b0,local_1f8,(bool)(*(byte *)(local_1c8 + 5) & 1),
                       (bool)(*(byte *)(local_1c8 + 6) & 1));
          }
          if ((local_1f9 & 1) != 0) {
            if (*(int *)(local_1b0 + 0x10) < 1) {
              local_338 = 0;
            }
            else {
              local_338 = *(long *)(local_1b0 + 0x18);
            }
            local_208 = local_338;
            local_210 = *(long *)(local_1b0 + 0x28) + (ulong)*(uint *)(local_1f8 + 0x18) * 0x14;
            local_214 = 0.0;
            local_218 = *(uint *)(local_1f8 + 0x1c);
            while (local_218 < (uint)(*(int *)(local_1f8 + 0x1c) + *(int *)(local_1f8 + 0x20))) {
              local_340 = aIStack_198 + 3;
              do {
                ImVec2::ImVec2(local_340);
                local_340 = local_340 + 1;
              } while (local_340 != aIStack_198 + 6);
              for (local_21c = 0; local_21c < 3; local_21c = local_21c + 1) {
                if (local_208 == 0) {
                  local_35c = local_218;
                }
                else {
                  local_35c = (uint)*(ushort *)(local_208 + (ulong)local_218 * 2);
                }
                aIStack_198[(long)local_21c + 3] = *(ImVec2 *)(local_210 + (ulong)local_35c * 0x14);
                local_218 = local_218 + 1;
              }
              fVar9 = (float)ImTriangleArea(aIStack_198 + 3,aIStack_198 + 4,aIStack_198 + 5);
              local_214 = local_214 + fVar9;
            }
            ImFormatString((char *)(aIStack_198 + 6),300,
                           "Mesh: ElemCount: %d, VtxOffset: +%d, IdxOffset: +%d, Area: ~%0.f px");
            ImVec2::ImVec2(&IStack_224,0.0,0.0);
            Selectable((char *)(aIStack_198 + 6),false,0,&IStack_224);
            uVar5 = IsItemHovered(0);
            if (((uVar5 & 1) != 0) && (local_1e8 != (ImDrawList *)0x0)) {
              DebugNodeDrawCmdShowMeshAndBoundingBox(local_1e8,local_1b0,local_1f8,true,false);
            }
            ImGuiListClipper::ImGuiListClipper(aIStack_250);
            ImGuiListClipper::Begin(aIStack_250,*(uint *)(local_1f8 + 0x20) / 3,-1.0);
            while (uVar5 = ImGuiListClipper::Step(aIStack_250), (uVar5 & 1) != 0) {
              local_260 = local_248;
              local_264 = *(int *)(local_1f8 + 0x1c) + local_248 * 3;
              for (; local_260 < local_244; local_260 = local_260 + 1) {
                local_270 = aIStack_198 + 6;
                local_278 = acStack_3c;
                local_378 = aIStack_198;
                do {
                  ImVec2::ImVec2(local_378);
                  local_378 = local_378 + 1;
                } while (local_378 != aIStack_198 + 3);
                for (local_27c = 0; local_27c < 3; local_27c = local_27c + 1) {
                  if (local_208 == 0) {
                    local_394 = local_264;
                  }
                  else {
                    local_394 = (uint)*(ushort *)(local_208 + (long)(int)local_264 * 2);
                  }
                  local_288 = (ImVec2 *)(local_210 + (long)(int)local_394 * 0x14);
                  aIStack_198[local_27c] = *local_288;
                  iVar6 = ImFormatString((char *)local_270,(long)local_278 - (long)local_270,
                                         "%s %04d: pos (%8.2f,%8.2f), uv (%.6f,%.6f), col %08X\n");
                  local_270 = (ImVec2 *)((long)&local_270->field0_0x0 + (long)iVar6);
                  local_264 = local_264 + 1;
                }
                ImVec2::ImVec2(&IStack_290,0.0,0.0);
                Selectable((char *)(aIStack_198 + 6),false,0,&IStack_290);
                if ((local_1e8 != (ImDrawList *)0x0) && (uVar5 = IsItemHovered(0), (uVar5 & 1) != 0)
                   ) {
                  uVar2 = *(undefined4 *)(local_1e8 + 0x30);
                  *(uint *)(local_1e8 + 0x30) = *(uint *)(local_1e8 + 0x30) & 0xfffffffe;
                  ImDrawList::AddPolyline(local_1e8,aIStack_198,3,0xff00ffff,1,1.0);
                  *(undefined4 *)(local_1e8 + 0x30) = uVar2;
                }
              }
            }
            TreePop();
            ImGuiListClipper::~ImGuiListClipper(aIStack_250);
          }
        }
        else {
          BulletText("Callback %p, user_data %p");
        }
      }
      TreePop();
    }
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== RenderViewportsThumbnails @ 00048810 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* RenderViewportsThumbnails() */

void RenderViewportsThumbnails(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ImVec2 local_f8;
  ImVec2 local_f0;
  ImVec2 local_e8;
  ImVec2 local_e0;
  ImVec2 local_d8;
  ImVec2 local_d0;
  ImVec2 local_c8;
  ImRect aIStack_c0 [16];
  ImGuiViewportP *local_b0;
  long *local_a8;
  long *local_a0;
  undefined *local_98;
  ImVec2 local_90;
  ImVec2 local_88;
  ImVec2 local_80;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined *local_50;
  ImVec2 aIStack_44 [2];
  float local_34;
  long local_30;
  long local_28;
  
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  local_34 = 0.125;
  fVar1 = 3.4028235e+38;
  uVar2 = 0xff7fffff;
  uVar3 = 0xff7fffff;
  ImRect::ImRect((ImRect *)aIStack_44,3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38);
  local_50 = &DAT_00004af8 + local_28;
  local_58 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
  local_60 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
  for (; local_58 != local_60; local_58 = local_58 + 1) {
    local_68 = *local_58;
    local_78 = ImGuiViewportP::GetMainRect();
    local_70 = (undefined4)uVar3;
    local_74 = fVar1;
    local_6c = uVar2;
    ImRect::Add((ImRect *)aIStack_44);
  }
  local_80 = *(ImVec2 *)(local_30 + 0x110);
  local_90.field0_0x0 = (float)operator*(aIStack_44,local_34);
  local_90.field1_0x4 = fVar1;
  local_88.field0_0x0 = (float)operator-(&local_80,&local_90);
  local_98 = &DAT_00004af8 + local_28;
  local_88.field1_0x4 = fVar1;
  local_a0 = (long *)ImVector<ImGuiViewportP*>::begin();
  local_a8 = (long *)ImVector<ImGuiViewportP*>::end();
  for (; local_a0 != local_a8; local_a0 = local_a0 + 1) {
    local_b0 = (ImGuiViewportP *)*local_a0;
    local_d0.field0_0x0 = (float)operator*((ImVec2 *)(local_b0 + 4),local_34);
    local_d0.field1_0x4 = fVar1;
    local_c8.field0_0x0 = (float)operator+(&local_88,&local_d0);
    local_c8.field1_0x4 = fVar1;
    local_e8.field0_0x0 = (float)operator+((ImVec2 *)(local_b0 + 4),(ImVec2 *)(local_b0 + 0xc));
    local_e8.field1_0x4 = fVar1;
    local_e0.field0_0x0 = (float)operator*(&local_e8,local_34);
    local_e0.field1_0x4 = fVar1;
    local_d8.field0_0x0 = (float)operator+(&local_88,&local_e0);
    local_d8.field1_0x4 = fVar1;
    ImRect::ImRect(aIStack_c0,&local_c8,&local_d8);
    ImGui::DebugRenderViewportThumbnail(*(ImDrawList **)(local_30 + 0x2a8),local_b0,aIStack_c0);
  }
  local_f8.field0_0x0 = (float)ImRect::GetSize();
  local_f8.field1_0x4 = fVar1;
  local_f0.field0_0x0 = (float)operator*(&local_f8,local_34);
  local_f0.field1_0x4 = fVar1;
  ImGui::Dummy(&local_f0);
  return;
}


// ===== ImGui::DebugNodeViewport @ 00048a60 =====

/* ImGui::DebugNodeViewport(ImGuiViewportP*) */

void ImGui::DebugNodeViewport(ImGuiViewportP *param_1)

{
  char *pcVar1;
  ulong uVar2;
  double local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  undefined1 *local_48;
  ImDrawList *local_40;
  undefined8 *local_38;
  undefined8 *local_30;
  ImGuiViewportP *local_28;
  uint local_1c;
  ImGuiViewportP *local_18;
  
  local_18 = param_1;
  SetNextItemOpen(true,2);
  local_90 = 0.0;
  uVar2 = TreeNode("viewport0","Viewport #%d");
  if ((uVar2 & 1) != 0) {
    local_1c = *(uint *)local_18;
    local_90 = (double)*(float *)(local_18 + 4);
    local_88 = (char *)(double)*(float *)(local_18 + 8);
    local_80 = (char *)(double)*(float *)(local_18 + 0xc);
    local_78 = (char *)(double)*(float *)(local_18 + 0x10);
    local_70 = (double)*(float *)(local_18 + 0xa8);
    local_68 = (double)*(float *)(local_18 + 0xac);
    local_60 = (double)*(float *)(local_18 + 0xb0);
    local_58 = (double)*(float *)(local_18 + 0xb4);
    local_48 = (undefined1 *)&local_90;
    BulletText(
              "Main Pos: (%.0f,%.0f), Size: (%.0f,%.0f)\nWorkArea Offset Left: %.0f Top: %.0f, Right: %.0f, Bottom: %.0f"
              );
    local_90 = (double)(ulong)*(uint *)local_18;
    pcVar1 = "";
    local_88 = " IsPlatformWindow";
    if ((local_1c & 1) == 0) {
      local_88 = pcVar1;
    }
    local_80 = " IsPlatformMonitor";
    if ((local_1c & 2) == 0) {
      local_80 = pcVar1;
    }
    local_78 = " OwnedByApp";
    if ((local_1c & 4) == 0) {
      local_78 = pcVar1;
    }
    BulletText("Flags: 0x%04X =%s%s%s");
    local_28 = local_18 + 0x58;
    local_30 = (undefined8 *)ImVector<ImDrawList*>::begin();
    local_38 = (undefined8 *)ImVector<ImDrawList*>::end();
    for (; local_30 != local_38; local_30 = local_30 + 1) {
      local_40 = (ImDrawList *)*local_30;
      DebugNodeDrawList((ImGuiWindow *)0x0,local_18,local_40,"DrawList");
    }
    TreePop();
  }
  return;
}


// ===== ImPool<ImGuiTabBar>::GetAliveCount @ 00048c3c =====

/* ImPool<ImGuiTabBar>::GetAliveCount() const */

undefined4 __thiscall ImPool<ImGuiTabBar>::GetAliveCount(ImPool<ImGuiTabBar> *this)

{
  return *(undefined4 *)(this + 0x24);
}


// ===== ImPool<ImGuiTabBar>::GetMapSize @ 00048c54 =====

/* ImPool<ImGuiTabBar>::GetMapSize() const */

undefined4 __thiscall ImPool<ImGuiTabBar>::GetMapSize(ImPool<ImGuiTabBar> *this)

{
  return *(undefined4 *)(this + 0x10);
}


// ===== ImPool<ImGuiTabBar>::TryGetMapData @ 00048c6c =====

/* ImPool<ImGuiTabBar>::TryGetMapData(int) */

undefined8 ImPool<ImGuiTabBar>::TryGetMapData(int param_1)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = ImVector<ImGuiStorage::ImGuiStoragePair>::operator[](param_1 + 0x10);
  if (*(int *)(lVar1 + 8) == -1) {
    local_18 = 0;
  }
  else {
    local_18 = ImPool<ImGuiTabBar>::GetByIndex(param_1);
  }
  return local_18;
}


// ===== ImGui::DebugNodeTabBar @ 00048cd8 =====

/* ImGui::DebugNodeTabBar(ImGuiTabBar*, char const*) */

void ImGui::DebugNodeTabBar(ImGuiTabBar *param_1,char *param_2)

{
  char *pcVar1;
  ImDrawList *pIVar2;
  int iVar3;
  int iVar4;
  ImVec4 *pIVar5;
  ulong uVar6;
  ImGuiTabItem *pIVar7;
  int local_18c;
  ImVec2 IStack_188;
  ImVec2 IStack_180;
  ImVec2 IStack_178;
  ImVec2 IStack_170;
  ImDrawList *local_168;
  byte local_159;
  ImGuiTabItem *local_158;
  int local_150;
  byte local_149;
  long *local_148;
  char *local_140;
  char *local_138;
  ImGuiTabBar *local_130;
  char acStack_128 [256];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_140 = acStack_128;
  local_148 = &local_28;
  iVar4 = *(int *)(param_1 + 0x28);
  local_138 = param_2;
  local_130 = param_1;
  iVar3 = GetFrameCount();
  local_149 = iVar3 + -2 <= iVar4;
  iVar4 = ImFormatString(local_140,(long)local_148 - (long)local_140,"%s 0x%08X (%d tabs)%s  {");
  local_140 = local_140 + iVar4;
  for (local_150 = 0; iVar4 = local_150, iVar3 = ImMin<int>(*(int *)local_130,3), iVar4 < iVar3;
      local_150 = local_150 + 1) {
    local_158 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_130);
    pcVar1 = local_140;
    uVar6 = (long)local_148 - (long)local_140;
    TabBarGetTabName(local_130,local_158);
    iVar4 = ImFormatString(pcVar1,uVar6,"%s\'%s\'");
    local_140 = local_140 + iVar4;
  }
  pcVar1 = " ... }";
  if (*(int *)local_130 < 4) {
    pcVar1 = " } ";
  }
  iVar4 = ImFormatString(local_140,(long)local_148 - (long)local_140,pcVar1);
  local_140 = local_140 + iVar4;
  if ((local_149 & 1) == 0) {
    pIVar5 = (ImVec4 *)GetStyleColorVec4(1);
    PushStyleColor(0,pIVar5);
  }
  local_159 = TreeNode(local_138,"%s");
  if ((local_149 & 1) == 0) {
    PopStyleColor(1);
  }
  if (((local_149 & 1) != 0) && (uVar6 = IsItemHovered(0), (uVar6 & 1) != 0)) {
    local_168 = (ImDrawList *)GetForegroundDrawList();
    ImDrawList::AddRect(local_168,(ImVec2 *)(local_130 + 0x2c),(ImVec2 *)(local_130 + 0x34),
                        0xff00ffff,0.0,0,1.0);
    pIVar2 = local_168;
    ImVec2::ImVec2(&IStack_170,*(float *)(local_130 + 0x5c),*(float *)(local_130 + 0x30));
    ImVec2::ImVec2(&IStack_178,*(float *)(local_130 + 0x5c),*(float *)(local_130 + 0x38));
    ImDrawList::AddLine(pIVar2,&IStack_170,&IStack_178,0xff00ff00,1.0);
    pIVar2 = local_168;
    ImVec2::ImVec2(&IStack_180,*(float *)(local_130 + 0x60),*(float *)(local_130 + 0x30));
    ImVec2::ImVec2(&IStack_188,*(float *)(local_130 + 0x60),*(float *)(local_130 + 0x38));
    ImDrawList::AddLine(pIVar2,&IStack_180,&IStack_188,0xff00ff00,1.0);
  }
  if ((local_159 & 1) != 0) {
    for (local_18c = 0; local_18c < *(int *)local_130; local_18c = local_18c + 1) {
      pIVar7 = (ImGuiTabItem *)ImVector<ImGuiTabItem>::operator[]((int)local_130);
      PushID(pIVar7);
      uVar6 = SmallButton("<");
      if ((uVar6 & 1) != 0) {
        TabBarQueueReorder(local_130,pIVar7,-1);
      }
      SameLine(0.0,2.0);
      uVar6 = SmallButton(">");
      if ((uVar6 & 1) != 0) {
        TabBarQueueReorder(local_130,pIVar7,1);
      }
      SameLine(0.0,-1.0);
      TabBarGetTabName(local_130,pIVar7);
      Text("%02d%c Tab 0x%08X \'%s\' Offset: %.2f, Width: %.2f/%.2f");
      PopID();
    }
    TreePop();
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return;
}


// ===== ImPool<ImGuiTable>::GetAliveCount @ 000491c4 =====

/* ImPool<ImGuiTable>::GetAliveCount() const */

undefined4 __thiscall ImPool<ImGuiTable>::GetAliveCount(ImPool<ImGuiTable> *this)

{
  return *(undefined4 *)(this + 0x24);
}


// ===== ImChunkStream<ImGuiWindowSettings>::size @ 000491dc =====

/* ImChunkStream<ImGuiWindowSettings>::size() const */

undefined4 __thiscall
ImChunkStream<ImGuiWindowSettings>::size(ImChunkStream<ImGuiWindowSettings> *this)

{
  return *(undefined4 *)this;
}


// ===== ImGui::DebugNodeWindowSettings @ 000491f4 =====

/* ImGui::DebugNodeWindowSettings(ImGuiWindowSettings*) */

void ImGui::DebugNodeWindowSettings(ImGuiWindowSettings *param_1)

{
  if (((byte)param_1[0xf] & 1) != 0) {
    BeginDisabled(true);
  }
  ImGuiWindowSettings::GetName();
  Text("0x%08X \"%s\" Pos (%d,%d) Size (%d,%d) Collapsed=%d");
  if (((byte)param_1[0xf] & 1) != 0) {
    EndDisabled();
  }
  return;
}


// ===== ImChunkStream<ImGuiTableSettings>::size @ 000492c8 =====

/* ImChunkStream<ImGuiTableSettings>::size() const */

undefined4 __thiscall
ImChunkStream<ImGuiTableSettings>::size(ImChunkStream<ImGuiTableSettings> *this)

{
  return *(undefined4 *)this;
}


// ===== ImChunkStream<ImGuiTableSettings>::begin @ 000492e0 =====

/* ImChunkStream<ImGuiTableSettings>::begin() */

long __thiscall ImChunkStream<ImGuiTableSettings>::begin(ImChunkStream<ImGuiTableSettings> *this)

{
  long local_8;
  
  if (*(long *)(this + 8) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = *(long *)(this + 8) + 4;
  }
  return local_8;
}


// ===== ImChunkStream<ImGuiTableSettings>::next_chunk @ 00049330 =====

/* ImChunkStream<ImGuiTableSettings>::next_chunk(ImGuiTableSettings*) */

ImGuiTableSettings * __thiscall
ImChunkStream<ImGuiTableSettings>::next_chunk
          (ImChunkStream<ImGuiTableSettings> *this,ImGuiTableSettings *param_1)

{
  bool bVar1;
  int iVar2;
  ImGuiTableSettings *pIVar3;
  long lVar4;
  ImGuiTableSettings *local_18;
  
  pIVar3 = (ImGuiTableSettings *)ImChunkStream<ImGuiTableSettings>::begin();
  bVar1 = false;
  if (pIVar3 <= param_1) {
    pIVar3 = (ImGuiTableSettings *)ImChunkStream<ImGuiTableSettings>::end();
    bVar1 = param_1 < pIVar3;
  }
  if (bVar1) {
    iVar2 = ImChunkStream<ImGuiTableSettings>::chunk_size((ImGuiTableSettings *)this);
    local_18 = param_1 + iVar2;
    lVar4 = ImChunkStream<ImGuiTableSettings>::end();
    if (local_18 == (ImGuiTableSettings *)(lVar4 + 4U)) {
      local_18 = (ImGuiTableSettings *)0x0;
    }
    else {
      pIVar3 = (ImGuiTableSettings *)ImChunkStream<ImGuiTableSettings>::end();
      if (pIVar3 <= local_18) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("next_chunk","imgui_internal.h",0x2c8,"p < end()");
      }
    }
    return local_18;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("next_chunk","imgui_internal.h",0x2c8,"p >= begin() && p < end()");
}


// ===== ImGui::ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe @ 00049480 =====

/* IsLegacyNativeDupe(ImGuiKey) */

bool ImGui::ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(int param_1)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = false;
  if ((-1 < param_1) && (bVar1 = false, param_1 < 0x200)) {
    lVar2 = GetIO();
    bVar1 = *(int *)(lVar2 + 0xe8 + (long)param_1 * 4) != -1;
  }
  return bVar1;
}


// ===== ImVector<unsigned_short>::operator[] @ 000494f0 =====

/* ImVector<unsigned short>::operator[](int) */

long __thiscall ImVector<unsigned_short>::operator[](ImVector<unsigned_short> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 2;
}


// ===== GetMouseSourceName @ 00049588 =====

/* GetMouseSourceName(ImGuiMouseSource) */

char * GetMouseSourceName(uint param_1)

{
  long lVar1;
  char *local_30 [3];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_30[1] = "TouchScreen";
  local_30[0] = "Mouse";
  local_30[2] = "Pen";
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetMouseSourceName","imgui.cpp",0x237f,
                  "((int)(sizeof(mouse_source_names) / sizeof(*(mouse_source_names)))) == ImGuiMouseSource_COUNT && source >= 0 && source < ImGuiMouseSource_COUNT"
                 );
  }
  lVar1 = *(long *)PTR____stack_chk_guard_000e8010 - *(long *)PTR____stack_chk_guard_000e8010;
  if (lVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(lVar1);
  }
  return local_30[(int)param_1];
}


// ===== ImGui::DebugLocateItemOnHover @ 00049658 =====

/* ImGui::DebugLocateItemOnHover(unsigned int) */

void ImGui::DebugLocateItemOnHover(uint param_1)

{
  ImVec2 *pIVar1;
  ulong uVar2;
  ImDrawList *this;
  float fVar3;
  float fVar4;
  ImVec2 IStack_40;
  ImVec2 local_38;
  ImVec2 IStack_30;
  ImVec2 local_28;
  long local_20;
  uint local_14;
  
  if ((param_1 != 0) && (local_14 = param_1, uVar2 = IsItemHovered(0xa0), (uVar2 & 1) != 0)) {
    local_20 = _GImGui;
    DebugLocateItem(local_14);
    this = (ImDrawList *)ImGui::GetForegroundDrawList(*(ImGuiWindow **)(local_20 + 0x4008));
    pIVar1 = (ImVec2 *)(local_20 + 0x49a4);
    fVar3 = 3.0;
    ImVec2::ImVec2(&IStack_30,3.0,3.0);
    local_28.field0_0x0 = (float)operator-(pIVar1,&IStack_30);
    fVar4 = 3.0;
    pIVar1 = (ImVec2 *)(local_20 + 0x49ac);
    local_28.field1_0x4 = fVar3;
    ImVec2::ImVec2(&IStack_40,3.0,3.0);
    local_38.field0_0x0 = (float)operator+(pIVar1,&IStack_40);
    local_38.field1_0x4 = fVar4;
    ImDrawList::AddRect(this,&local_28,&local_38,0xff00ff00,0.0,0,1.0);
    if (((*(byte *)(local_20 + 0x78) & 1) != 0) && (1.0 < *(float *)(local_20 + 0x4ebc))) {
      DebugBreakButtonTooltip(false,"in ItemAdd()");
      uVar2 = IsKeyChordPressed(*(int *)(local_20 + 0x6040));
      if ((uVar2 & 1) != 0) {
        *(undefined1 *)(local_20 + 0x603e) = 1;
      }
    }
  }
  return;
}


// ===== ImGui::DebugBreakButton @ 000497d0 =====

/* ImGui::DebugBreakButton(char const*, char const*) */

byte ImGui::DebugBreakButton(char *param_1,char *param_2)

{
  ImVec2 *pIVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  int iVar5;
  float in_s1;
  float fVar6;
  ImVec4 local_b0;
  ImVec4 local_a0;
  byte local_86;
  byte local_85;
  ImVec2 local_84;
  ImVec2 local_7c;
  ImVec2 local_74;
  ImVec2 IStack_6c;
  ImVec2 IStack_64;
  ImVec2 local_5c;
  ImVec2 local_54;
  uint local_4c;
  long local_48;
  ImGuiWindow *local_40;
  char *local_38;
  char *local_30;
  byte local_21;
  
  local_38 = param_2;
  local_30 = param_1;
  local_40 = (ImGuiWindow *)ImGui::GetCurrentWindow();
  if (((byte)local_40[0xc3] & 1) == 0) {
    local_48 = _GImGui;
    local_4c = ImGuiWindow::GetID(local_40,local_30,(char *)0x0);
    local_54.field0_0x0 = (float)CalcTextSize(local_30,(char *)0x0,true,-1.0);
    pIVar1 = (ImVec2 *)(local_40 + 0x110);
    fVar6 = *(float *)(local_40 + 0x148);
    local_54.field1_0x4 = in_s1;
    ImVec2::ImVec2(&IStack_64,0.0,fVar6);
    local_5c.field0_0x0 = (float)operator+(pIVar1,&IStack_64);
    local_5c.field1_0x4 = fVar6;
    ImVec2::ImVec2(&IStack_6c,local_54.field0_0x0 + *(float *)(&DAT_0000392c + local_48) * 2.0,
                   local_54.field1_0x4);
    local_84.field0_0x0 = (float)operator+(&local_5c,&IStack_6c);
    ImRect::ImRect((ImRect *)&local_7c,&local_5c,&local_84);
    ItemSize(&IStack_6c,0.0);
    uVar3 = ItemAdd((ImRect *)&local_7c,local_4c,(ImRect *)0x0,0);
    if ((uVar3 & 1) == 0) {
      local_21 = 0;
    }
    else {
      local_85 = ItemHoverable((ImRect *)&local_7c,local_4c,*(int *)(local_48 + 0x496c));
      local_86 = false;
      if ((local_85 & 1) != 0) {
        uVar3 = IsKeyChordPressed(*(int *)(local_48 + 0x6040));
        local_86 = true;
        if ((uVar3 & 1) == 0) {
          uVar3 = IsMouseClicked(0,false);
          local_86 = true;
          if ((uVar3 & 1) == 0) {
            local_86 = *(uint *)(&DAT_00004b18 + local_48) == local_4c;
          }
        }
      }
      DebugBreakButtonTooltip(false,local_38);
      iVar5 = 0x16;
      if ((local_85 & 1) == 0) {
        iVar5 = 0x15;
      }
      puVar4 = (undefined8 *)GetStyleColorVec4(iVar5);
      local_a0._8_8_ = puVar4[1];
      local_a0._0_8_ = *puVar4;
      ImVec4::ImVec4(&local_b0);
      ColorConvertRGBtoHSV
                (local_a0.field0_0x0,local_a0.field1_0x4,local_a0.field2_0x8,&local_b0.field0_0x0,
                 &local_b0.field1_0x4,&local_b0.field2_0x8);
      ColorConvertHSVtoRGB
                (local_b0.field0_0x0 + 0.2,local_b0.field1_0x4,local_b0.field2_0x8,
                 &local_a0.field0_0x0,&local_a0.field1_0x4,&local_a0.field2_0x8);
      RenderNavHighlight((ImRect *)&local_7c,local_4c,1);
      uVar2 = GetColorU32(&local_a0);
      RenderFrame(local_7c,local_74,uVar2,true,*(float *)(&DAT_00003934 + local_48));
      RenderTextClipped(&local_7c,&local_74,local_30,(char *)0x0,&local_54,
                        (ImVec2 *)(&UNK_00003990 + local_48),(ImRect *)&local_7c);
      local_21 = local_86 & 1;
    }
  }
  else {
    local_21 = 0;
  }
  return local_21;
}


// ===== GetInputSourceName @ 00049b0c =====

/* GetInputSourceName(ImGuiInputSource) */

undefined8 GetInputSourceName(uint param_1)

{
  undefined8 auStack_40 [5];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  _memcpy(auStack_40,&PTR_s_None_000ea090,0x28);
  if (4 < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetInputSourceName","imgui.cpp",0x2379,
                  "((int)(sizeof(input_source_names) / sizeof(*(input_source_names)))) == ImGuiInputSource_COUNT && source >= 0 && source < ImGuiInputSource_COUNT"
                 );
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return auStack_40[param_1];
}


// ===== ImGui::GetForegroundDrawList @ 00049bdc =====

/* ImGui::GetForegroundDrawList(ImGuiWindow*) */

void ImGui::GetForegroundDrawList(ImGuiWindow *param_1)

{
  GetForegroundDrawList();
  return;
}


// ===== ImGui::DebugBreakButtonTooltip @ 00049bfc =====

/* ImGui::DebugBreakButtonTooltip(bool, char const*) */

void ImGui::DebugBreakButtonTooltip(bool param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  
  uVar2 = BeginItemTooltip();
  if ((uVar2 & 1) != 0) {
    Text("To call IM_DEBUG_BREAK() %s:");
    Separator();
    pcVar1 = "- Press \'Pause/Break\' on keyboard.";
    if (!param_1) {
      pcVar1 = 
      "- Press \'Pause/Break\' on keyboard.\n- or Click (may alter focus/active id).\n- or navigate using keyboard and press space."
      ;
    }
    TextUnformatted(pcVar1,(char *)0x0);
    Separator();
    TextUnformatted("Choose one way that doesn\'t interfere with what you are trying to debug!\nYou need a debugger attached or this will crash!"
                    ,(char *)0x0);
    EndTooltip();
  }
  return;
}


// ===== ImGui::DebugNodeColumns @ 00049c90 =====

/* ImGui::DebugNodeColumns(ImGuiOldColumns*) */

void ImGui::DebugNodeColumns(ImGuiOldColumns *param_1)

{
  ulong uVar1;
  float *pfVar2;
  float *local_28;
  
  uVar1 = TreeNode((void *)(ulong)*(uint *)param_1,"Columns Id: 0x%08X, Count: %d, Flags: 0x%04X");
  if ((uVar1 & 1) != 0) {
    BulletText("Width: %.1f (MinX: %.1f, MaxX: %.1f)");
    local_28 = (float *)ImVector<ImGuiOldColumnData>::begin();
    pfVar2 = (float *)ImVector<ImGuiOldColumnData>::end();
    for (; local_28 != pfVar2; local_28 = local_28 + 7) {
      ImVector<ImGuiOldColumnData>::index_from_ptr((ImGuiOldColumnData *)(param_1 + 0x60));
      GetColumnOffsetFromNorm(param_1,*local_28);
      BulletText("Column %02d: OffsetNorm %.3f (= %.1f px)");
    }
    TreePop();
  }
  return;
}


// ===== ImVector<ImGuiOldColumnData>::begin @ 00049e0c =====

/* ImVector<ImGuiOldColumnData>::begin() */

undefined8 __thiscall ImVector<ImGuiOldColumnData>::begin(ImVector<ImGuiOldColumnData> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiOldColumnData>::end @ 00049e24 =====

/* ImVector<ImGuiOldColumnData>::end() */

long __thiscall ImVector<ImGuiOldColumnData>::end(ImVector<ImGuiOldColumnData> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x1c;
}


// ===== ImVector<ImGuiOldColumnData>::index_from_ptr @ 00049e4c =====

/* ImVector<ImGuiOldColumnData>::index_from_ptr(ImGuiOldColumnData const*) const */

long __thiscall
ImVector<ImGuiOldColumnData>::index_from_ptr
          (ImVector<ImGuiOldColumnData> *this,ImGuiOldColumnData *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiOldColumnData **)(this + 8) <= param_1) {
    bVar1 = param_1 < (ImGuiOldColumnData *)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  }
  if (bVar1) {
    return ((long)param_1 - *(long *)(this + 8)) / 0x1c;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("index_from_ptr","imgui.h",0x7a7,"it >= Data && it < Data + Size");
}


// ===== ImVector<ImDrawCmd>::back @ 00049f10 =====

/* ImVector<ImDrawCmd>::back() const */

long __thiscall ImVector<ImDrawCmd>::back(ImVector<ImDrawCmd> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78f,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}


// ===== FormatTextureIDForDebugDisplay @ 00049f80 =====

/* FormatTextureIDForDebugDisplay(char*, int, void*) */

void FormatTextureIDForDebugDisplay(char *param_1,int param_2,void *param_3)

{
  ImFormatString(param_1,(long)param_2,"0x%p");
  return;
}


// ===== ImVector<ImDrawCmd>::begin @ 00049fc4 =====

/* ImVector<ImDrawCmd>::begin() const */

undefined8 __thiscall ImVector<ImDrawCmd>::begin(ImVector<ImDrawCmd> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox @ 00049fdc =====

/* ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox(ImDrawList*, ImDrawList const*, ImDrawCmd const*,
   bool, bool) */

void ImGui::DebugNodeDrawCmdShowMeshAndBoundingBox
               (ImDrawList *param_1,ImDrawList *param_2,ImDrawCmd *param_3,bool param_4,bool param_5
               )

{
  bool bVar1;
  ImDrawList *pIVar2;
  float fVar3;
  float fVar4;
  uint local_ec;
  ImVec2 *local_d0;
  long local_c8;
  ImVec2 local_bc;
  ImVec2 local_b4;
  ImVec2 local_ac;
  ImVec2 local_a4;
  int local_9c;
  long local_98;
  long local_90;
  uint local_88;
  uint local_84;
  undefined4 local_80;
  ImVec2 IStack_7c;
  ImVec2 IStack_74;
  ImVec2 IStack_6c;
  ImVec2 IStack_64;
  byte local_5a;
  byte local_59;
  ImDrawCmd *local_58;
  ImDrawList *local_50;
  ImDrawList *local_48;
  ImVec2 aIStack_40 [4];
  
  aIStack_40[3] = *(ImVec2 *)PTR____stack_chk_guard_000e8010;
  bVar1 = true;
  if (!param_4) {
    bVar1 = param_5;
  }
  local_5a = param_5;
  local_59 = param_4;
  local_58 = param_3;
  local_50 = param_2;
  local_48 = param_1;
  if (bVar1 == false) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugNodeDrawCmdShowMeshAndBoundingBox","imgui.cpp",0x399a,
                  "show_mesh || show_aabb");
  }
  ImRect::ImRect((ImRect *)&IStack_6c,(ImVec4 *)param_3);
  fVar3 = 3.4028235e+38;
  ImRect::ImRect((ImRect *)&IStack_7c,3.4028235e+38,3.4028235e+38,-3.4028235e+38,-3.4028235e+38);
  local_80 = *(undefined4 *)(local_48 + 0x30);
  *(uint *)(local_48 + 0x30) = *(uint *)(local_48 + 0x30) & 0xfffffffe;
  local_84 = *(uint *)(local_58 + 0x1c);
  local_88 = *(int *)(local_58 + 0x1c) + *(int *)(local_58 + 0x20);
  while (pIVar2 = local_48, local_84 < local_88) {
    if (*(int *)(local_50 + 0x10) < 1) {
      local_c8 = 0;
    }
    else {
      local_c8 = *(long *)(local_50 + 0x18);
    }
    local_90 = local_c8;
    local_98 = *(long *)(local_50 + 0x28) + (ulong)*(uint *)(local_58 + 0x18) * 0x14;
    local_d0 = aIStack_40;
    do {
      ImVec2::ImVec2(local_d0);
      local_d0 = local_d0 + 1;
    } while (local_d0 != aIStack_40 + 3);
    for (local_9c = 0; local_9c < 3; local_9c = local_9c + 1) {
      if (local_90 == 0) {
        local_ec = local_84;
      }
      else {
        local_ec = (uint)*(ushort *)(local_90 + (ulong)local_84 * 2);
      }
      aIStack_40[local_9c] = *(ImVec2 *)(local_98 + (ulong)local_ec * 0x14);
      ImRect::Add(&IStack_7c);
      local_84 = local_84 + 1;
    }
    if ((local_59 & 1) != 0) {
      ImDrawList::AddPolyline(local_48,aIStack_40,3,0xff00ffff,1,1.0);
    }
  }
  if ((local_5a & 1) != 0) {
    local_a4.field0_0x0 = (float)ImTrunc(&IStack_6c);
    local_a4.field1_0x4 = fVar3;
    local_ac.field0_0x0 = (float)ImTrunc(&IStack_64);
    fVar4 = 1.0;
    local_ac.field1_0x4 = fVar3;
    ImDrawList::AddRect(pIVar2,&local_a4,&local_ac,0xffff00ff,0.0,0,1.0);
    pIVar2 = local_48;
    local_b4.field0_0x0 = (float)ImTrunc(&IStack_7c);
    local_b4.field1_0x4 = fVar4;
    local_bc.field0_0x0 = (float)ImTrunc(&IStack_74);
    local_bc.field1_0x4 = fVar4;
    ImDrawList::AddRect(pIVar2,&local_b4,&local_bc,0xffffff00,0.0,0,1.0);
  }
  *(undefined4 *)(local_48 + 0x30) = local_80;
  if (*(long *)PTR____stack_chk_guard_000e8010 - (long)aIStack_40[3] == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - (long)aIStack_40[3]);
}


// ===== ImTriangleArea @ 0004a350 =====

/* ImTriangleArea(ImVec2 const&, ImVec2 const&, ImVec2 const&) */

float ImTriangleArea(ImVec2 *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  return ABS(param_2->field0_0x0 * (param_3->field1_0x4 - param_1->field1_0x4) +
             (param_2->field1_0x4 - param_3->field1_0x4) * param_1->field0_0x0 +
             (param_1->field1_0x4 - param_2->field1_0x4) * param_3->field0_0x0) * 0.5;
}


// ===== ImRect::Add @ 0004a3d4 =====

/* ImRect::Add(ImVec2 const&) */

void __thiscall ImRect::Add(ImRect *this,ImVec2 *param_1)

{
  if (param_1->field0_0x0 < *(float *)this) {
    *(float *)this = param_1->field0_0x0;
  }
  if (param_1->field1_0x4 < *(float *)(this + 4)) {
    *(float *)(this + 4) = param_1->field1_0x4;
  }
  if (*(float *)(this + 8) < param_1->field0_0x0) {
    *(float *)(this + 8) = param_1->field0_0x0;
  }
  if (*(float *)(this + 0xc) < param_1->field1_0x4) {
    *(float *)(this + 0xc) = param_1->field1_0x4;
  }
  return;
}


// ===== ImGui::DebugNodeFontGlyph @ 0004a4ac =====

/* ImGui::DebugNodeFontGlyph(ImFont*, ImFontGlyph const*) */

void ImGui::DebugNodeFontGlyph(ImFont *param_1,ImFontGlyph *param_2)

{
  Text("Codepoint: U+%04X");
  Separator();
  Text("Visible: %d");
  Text("AdvanceX: %.1f");
  Text("Pos: (%.2f,%.2f)->(%.2f,%.2f)");
  Text("UV: (%.3f,%.3f)->(%.3f,%.3f)");
  return;
}


// ===== ImGui::DebugNodeStorage @ 0004a5dc =====

/* ImGui::DebugNodeStorage(ImGuiStorage*, char const*) */

void ImGui::DebugNodeStorage(ImGuiStorage *param_1,char *param_2)

{
  ulong uVar1;
  long lVar2;
  long local_30;
  
  ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes();
  uVar1 = TreeNode(param_2,"%s: %d entries, %d bytes");
  if ((uVar1 & 1) != 0) {
    local_30 = ImVector<ImGuiStorage::ImGuiStoragePair>::begin();
    lVar2 = ImVector<ImGuiStorage::ImGuiStoragePair>::end();
    for (; local_30 != lVar2; local_30 = local_30 + 0x10) {
      BulletText("Key 0x%08X Value { i: %d }");
    }
    TreePop();
  }
  return;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes @ 0004a6e4 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes() const */

int __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::size_in_bytes
          (ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  return *(int *)this << 4;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::begin @ 0004a700 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::begin() */

undefined8 __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::begin(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiTabItem>::operator[] @ 0004a718 =====

/* ImVector<ImGuiTabItem>::operator[](int) */

long __thiscall ImVector<ImGuiTabItem>::operator[](ImVector<ImGuiTabItem> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x2c;
}


// ===== ImGui::DebugNodeWindow @ 0004a7b8 =====

/* ImGui::DebugNodeWindow(ImGuiWindow*, char const*) */

void ImGui::DebugNodeWindow(ImGuiWindow *param_1,char *param_2)

{
  char *pcVar1;
  ImVec4 *pIVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char *local_160;
  char *local_158;
  char *local_150;
  char *local_148;
  char *local_140;
  char *local_138;
  char *local_130;
  char *local_128;
  char *local_120;
  char *local_118;
  char *local_108;
  uint local_100;
  float local_fc;
  double local_f8;
  float local_ec;
  char *local_e8;
  uint local_dc;
  undefined1 *local_d8;
  undefined1 *local_d0;
  char *local_c8;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  ImDrawList *local_b0;
  ImVec2 *local_a8;
  ImGuiOldColumns *local_a0;
  ImGuiOldColumns *local_98;
  ImGuiOldColumns *local_90;
  ImGuiWindow *local_88;
  uint local_7c;
  ImGuiWindow *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  uint local_54;
  uint local_50;
  ImVec2 local_4c;
  byte local_41;
  uint local_40;
  byte local_39;
  long local_38;
  char *local_30;
  ImGuiWindow *local_28;
  
  local_30 = param_2;
  local_28 = param_1;
  if (param_1 == (ImGuiWindow *)0x0) {
    local_160 = param_2;
    BulletText("%s: NULL");
  }
  else {
    local_38 = _GImGui;
    local_39 = (byte)param_1[0xbf] & 1;
    local_40 = (uint)(param_1 == *(ImGuiWindow **)(&DAT_00004b08 + _GImGui));
    if (local_39 == 0) {
      pIVar2 = (ImVec4 *)GetStyleColorVec4(1);
      PushStyleColor(0,pIVar2);
    }
    local_158 = *(char **)(local_28 + 8);
    local_150 = "";
    if ((local_39 & 1) == 0) {
      local_150 = " *Inactive*";
    }
    local_160 = local_30;
    local_41 = TreeNodeEx(local_30,local_40,"%s \'%s\'%s");
    if ((local_39 & 1) == 0) {
      PopStyleColor(1);
    }
    uVar3 = IsItemHovered(0);
    if (((uVar3 & 1) != 0) && ((local_39 & 1) != 0)) {
      local_b0 = (ImDrawList *)ImGui::GetForegroundDrawList(local_28);
      local_a8 = (ImVec2 *)(local_28 + 0x28);
      local_4c.field0_0x0 =
           (float)operator+((ImVec2 *)(local_28 + 0x28),(ImVec2 *)(local_28 + 0x30));
      ImDrawList::AddRect(local_b0,local_a8,&local_4c,0xff00ffff,0.0,0,1.0);
    }
    if ((local_41 & 1) != 0) {
      if (((byte)local_28[0x3f4] & 1) != 0) {
        TextDisabled("Note: some memory buffers have been compacted/freed.");
      }
      if (((*(byte *)(local_38 + 0x78) & 1) != 0) &&
         (uVar3 = DebugBreakButton("**DebugBreak**","in Begin()"), (uVar3 & 1) != 0)) {
        *(undefined4 *)
         (std::vector<ESPBox,std::allocator<ESPBox>>::vector_abi_nqe210106_ + local_38 + 4) =
             *(undefined4 *)(local_28 + 0x10);
      }
      local_50 = *(uint *)(local_28 + 0x14);
      DebugNodeDrawList(local_28,*(ImGuiViewportP **)(local_28 + 0x20),
                        *(ImDrawList **)(local_28 + 0x2a8),"DrawList");
      local_160 = (char *)(double)*(float *)(local_28 + 0x28);
      local_158 = (char *)(double)*(float *)(local_28 + 0x2c);
      local_150 = (char *)(double)*(float *)(local_28 + 0x30);
      local_148 = (char *)(double)*(float *)(local_28 + 0x34);
      local_140 = (char *)(double)*(float *)(local_28 + 0x40);
      local_138 = (char *)(double)*(float *)(local_28 + 0x44);
      local_130 = (char *)(double)*(float *)(local_28 + 0x48);
      local_128 = (char *)(double)*(float *)(local_28 + 0x4c);
      local_d8 = (undefined1 *)&local_160;
      BulletText("Pos: (%.1f,%.1f), Size: (%.1f,%.1f), ContentSize (%.1f,%.1f) Ideal (%.1f,%.1f)");
      local_160 = (char *)(ulong)local_50;
      pcVar1 = "";
      local_c8 = "";
      local_158 = "Child ";
      if ((local_50 & 0x1000000) == 0) {
        local_158 = pcVar1;
      }
      local_150 = "Tooltip ";
      if ((local_50 & 0x2000000) == 0) {
        local_150 = pcVar1;
      }
      local_148 = "Popup ";
      if ((local_50 & 0x4000000) == 0) {
        local_148 = pcVar1;
      }
      local_140 = "Modal ";
      if ((local_50 & 0x8000000) == 0) {
        local_140 = pcVar1;
      }
      local_138 = "ChildMenu ";
      if ((local_50 & 0x10000000) == 0) {
        local_138 = pcVar1;
      }
      local_130 = "NoSavedSettings ";
      if ((local_50 & 0x100) == 0) {
        local_130 = pcVar1;
      }
      local_128 = "NoMouseInputs";
      if ((local_50 & 0x200) == 0) {
        local_128 = pcVar1;
      }
      local_120 = "NoNavInputs";
      if ((local_50 & 0x10000) == 0) {
        local_120 = pcVar1;
      }
      local_118 = "AlwaysAutoResize";
      if ((local_50 & 0x40) == 0) {
        local_118 = pcVar1;
      }
      local_d0 = (undefined1 *)&local_160;
      BulletText("Flags: 0x%08X (%s%s%s%s%s%s%s%s%s..)",(ulong)(local_50 & 0x40));
      local_160 = (char *)(double)*(float *)(local_28 + 0x8c);
      local_158 = (char *)(double)*(float *)(local_28 + 0x94);
      local_150 = (char *)(double)*(float *)(local_28 + 0x90);
      local_148 = (char *)(double)*(float *)(local_28 + 0x98);
      local_140 = "X";
      if (((byte)local_28[0xbc] & 1) == 0) {
        local_140 = local_c8;
      }
      local_138 = "Y";
      if (((byte)local_28[0xbd] & 1) == 0) {
        local_138 = local_c8;
      }
      BulletText("Scroll: (%.2f/%.2f,%.2f/%.2f) Scrollbar:%s%s");
      local_bc = (uint)(byte)local_28[0xbe];
      local_b8 = (uint)(byte)local_28[0xbf];
      local_b4 = (uint)(byte)local_28[0xc0];
      if ((((byte)local_28[0xbe] & 1) == 0) && (((byte)local_28[0xbf] & 1) == 0)) {
        local_dc = 0xffffffff;
      }
      else {
        local_dc = (uint)*(short *)(local_28 + 0xd2);
      }
      local_148 = (char *)(ulong)local_dc;
      local_160 = (char *)((ulong)local_bc & 1);
      local_158 = (char *)((ulong)local_b8 & 1);
      local_150 = (char *)((ulong)local_b4 & 1);
      BulletText("Active: %d/%d, WriteAccessed: %d, BeginOrderWithinContext: %d");
      local_150 = (char *)(long)(char)local_28[0xe4];
      local_148 = (char *)(long)(char)local_28[0xe5];
      local_160 = (char *)((ulong)(byte)local_28[0xc4] & 1);
      local_158 = (char *)((ulong)(byte)local_28[0xc5] & 1);
      local_140 = (char *)((ulong)(byte)local_28[0xc3] & 1);
      BulletText("Appearing: %d, Hidden: %d (CanSkip %d Cannot %d), SkipItems: %d");
      for (local_54 = 0; (int)local_54 < 2; local_54 = local_54 + 1) {
        uVar5 = *(undefined8 *)(local_28 + (long)(int)local_54 * 0x10 + 0x3b8 + 8);
        uVar4 = *(undefined8 *)(local_28 + (long)(int)local_54 * 0x10 + 0x3b8);
        local_70._0_4_ = (float)uVar4;
        uStack_68._4_4_ = (float)((ulong)uVar5 >> 0x20);
        local_70._4_4_ = (float)((ulong)uVar4 >> 0x20);
        local_70 = uVar4;
        uStack_68 = uVar5;
        if (((float)local_70 < uStack_68._4_4_) || (local_70._4_4_ < uStack_68._4_4_)) {
          local_160 = (char *)(ulong)local_54;
          local_158 = (char *)(ulong)*(uint *)(local_28 + (long)(int)local_54 * 4 + 0x3b0);
          local_150 = (char *)(double)(float)local_70;
          local_148 = (char *)(double)local_70._4_4_;
          uStack_68._0_4_ = (float)uVar5;
          local_140 = (char *)(double)(float)uStack_68;
          local_138 = (char *)(double)uStack_68._4_4_;
          BulletText("NavLastIds[%d]: 0x%08X at +(%.1f,%.1f)(%.1f,%.1f)");
        }
        else {
          local_160 = (char *)(ulong)local_54;
          local_158 = (char *)(ulong)*(uint *)(local_28 + (long)(int)local_54 * 4 + 0x3b0);
          BulletText("NavLastIds[%d]: 0x%08X");
        }
        DebugLocateItemOnHover(*(uint *)(local_28 + (long)(int)local_54 * 4 + 0x3b0));
      }
      local_78 = local_28 + 0x3d8;
      for (local_7c = 0; (int)local_7c < 2; local_7c = local_7c + 1) {
        local_160 = (char *)(ulong)local_7c;
        if (*(float *)(local_78 + (long)(int)local_7c * 8) == 3.4028235e+38) {
          local_ec = -99999.0;
        }
        else {
          local_ec = *(float *)(local_78 + (long)(int)local_7c * 8);
        }
        local_158 = (char *)(double)local_ec;
        if (*(float *)(local_78 + (long)(int)local_7c * 8 + 4) == 3.4028235e+38) {
          local_fc = -99999.0;
        }
        else {
          local_fc = *(float *)(local_78 + (long)(int)local_7c * 8 + 4);
        }
        local_150 = (char *)(double)local_fc;
        local_f8 = (double)local_158;
        local_e8 = local_160;
        BulletText("NavPreferredScoringPosRel[%d] = {%.1f,%.1f)");
      }
      local_100 = (uint)*(short *)(local_28 + 0x16c);
      if (*(long *)(local_28 + 0x3a8) == 0) {
        local_108 = "NULL";
      }
      else {
        local_108 = *(char **)(*(long *)(local_28 + 0x3a8) + 8);
      }
      local_160 = (char *)(ulong)local_100;
      local_158 = local_108;
      BulletText("NavLayersActiveMask: %X, NavLastChildNavWindow: %s");
      if (*(ImGuiWindow **)(local_28 + 0x388) != local_28) {
        DebugNodeWindow(*(ImGuiWindow **)(local_28 + 0x388),"RootWindow");
      }
      if (*(long *)(local_28 + 0x378) != 0) {
        DebugNodeWindow(*(ImGuiWindow **)(local_28 + 0x378),"ParentWindow");
      }
      if (0 < *(int *)(local_28 + 0x1a0)) {
        DebugNodeWindowsList((ImVector *)(local_28 + 0x1a0),"ChildWindows");
      }
      if (0 < *(int *)(local_28 + 0x290)) {
        local_160 = (char *)(ulong)*(uint *)(local_28 + 0x290);
        uVar3 = TreeNode("Columns","Columns sets (%d)");
        if ((uVar3 & 1) != 0) {
          local_88 = local_28 + 0x290;
          local_90 = (ImGuiOldColumns *)ImVector<ImGuiOldColumns>::begin();
          local_98 = (ImGuiOldColumns *)ImVector<ImGuiOldColumns>::end();
          for (; local_90 != local_98; local_90 = local_90 + 0x88) {
            local_a0 = local_90;
            DebugNodeColumns(local_90);
          }
          TreePop();
        }
      }
      DebugNodeStorage((ImGuiStorage *)(local_28 + 0x280),"Storage");
      TreePop();
    }
  }
  return;
}


// ===== ImVector<ImGuiOldColumns>::begin @ 0004b0f0 =====

/* ImVector<ImGuiOldColumns>::begin() */

undefined8 __thiscall ImVector<ImGuiOldColumns>::begin(ImVector<ImGuiOldColumns> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiOldColumns>::end @ 0004b108 =====

/* ImVector<ImGuiOldColumns>::end() */

long __thiscall ImVector<ImGuiOldColumns>::end(ImVector<ImGuiOldColumns> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x88;
}


// ===== ImGui::DebugLogV @ 0004b130 =====

/* ImGui::DebugLogV(char const*, char*) */

ulong ImGui::DebugLogV(char *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ulong uVar6;
  
  lVar1 = _GImGui;
  iVar2 = ImGuiTextBuffer::size();
  ImGuiTextBuffer::appendf((ImGuiTextBuffer *)(lVar1 + 0x6010),"[%05d] ");
  ImGuiTextBuffer::appendfv((ImGuiTextBuffer *)(lVar1 + 0x6010),param_1,param_2);
  pcVar5 = (char *)ImGuiTextBuffer::c_str();
  iVar3 = ImGuiTextBuffer::size();
  uVar6 = ImGuiTextIndex::append((ImGuiTextIndex *)(lVar1 + 0x6020),pcVar5,iVar2,iVar3);
  if ((*(uint *)(lVar1 + 0x600c) >> 0x14 & 1) != 0) {
    ImGuiTextBuffer::begin();
    uVar4 = _printf("%s");
    uVar6 = (ulong)uVar4;
  }
  return uVar6;
}


// ===== ShowDebugLogFlag @ 0004b248 =====

/* ShowDebugLogFlag(char const*, int) */

void ShowDebugLogFlag(char *param_1,int param_2)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  ImVec2 IStack_30;
  long local_28;
  uint local_1c;
  char *local_18;
  
  local_28 = _GImGui;
  local_1c = param_2;
  local_18 = param_1;
  fVar2 = (float)ImGui::GetFrameHeight();
  fVar5 = *(float *)(&DAT_00003944 + local_28);
  fVar3 = (float)ImGui::CalcTextSize(local_18,(char *)0x0,false,-1.0);
  fVar4 = (float)ImGui::GetFrameHeight();
  ImVec2::ImVec2(&IStack_30,fVar2 + fVar5 + fVar3,fVar4);
  SameLineOrWrap(&IStack_30);
  uVar1 = ImGui::CheckboxFlags(local_18,(int *)(local_28 + 0x600c),local_1c);
  if ((((uVar1 & 1) != 0) && ((*(byte *)(local_28 + 0xe65) & 1) != 0)) &&
     ((*(uint *)(local_28 + 0x600c) & local_1c) != 0)) {
    *(undefined1 *)(local_28 + 0x603c) = 2;
    *(uint *)(local_28 + 0x6038) = *(uint *)(local_28 + 0x6038) | local_1c;
  }
  ImGui::SetItemTooltip
            ("Hold SHIFT when clicking to enable for 2 frames only (useful for spammy log entries)")
  ;
  return;
}


// ===== ImGuiTextIndex::size @ 0004b368 =====

/* ImGuiTextIndex::size() */

undefined4 __thiscall ImGuiTextIndex::size(ImGuiTextIndex *this)

{
  return *(undefined4 *)this;
}


// ===== ImGuiTextIndex::get_line_begin @ 0004b380 =====

/* ImGuiTextIndex::get_line_begin(char const*, int) */

long ImGuiTextIndex::get_line_begin(char *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)ImVector<int>::operator[]((int)param_1);
  return (ulong)(uint)param_2 + (long)*piVar1;
}


// ===== ImGuiTextIndex::get_line_end @ 0004b3c4 =====

/* ImGuiTextIndex::get_line_end(char const*, int) */

char * __thiscall ImGuiTextIndex::get_line_end(ImGuiTextIndex *this,char *param_1,int param_2)

{
  int *piVar1;
  int local_3c;
  
  if (param_2 + 1 < *(int *)this) {
    piVar1 = (int *)ImVector<int>::operator[]((int)this);
    local_3c = *piVar1 + -1;
  }
  else {
    local_3c = *(int *)(this + 0x10);
  }
  return param_1 + local_3c;
}


// ===== ImGui::DebugDrawCursorPos @ 0004b44c =====

/* ImGui::DebugDrawCursorPos(unsigned int) */

void ImGui::DebugDrawCursorPos(uint param_1)

{
  float fVar1;
  undefined8 uVar2;
  ImDrawList *pIVar3;
  float fVar4;
  ImVec2 IStack_50;
  ImVec2 IStack_48;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  undefined8 local_30;
  long local_28;
  long local_20;
  uint local_14;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  uVar2 = *(undefined8 *)(local_28 + 0x110);
  pIVar3 = *(ImDrawList **)(local_28 + 0x2a8);
  local_30._0_4_ = (float)uVar2;
  local_30._4_4_ = (float)((ulong)uVar2 >> 0x20);
  fVar4 = local_30._4_4_ - 3.0;
  fVar1 = (float)local_30;
  local_30 = uVar2;
  local_14 = param_1;
  ImVec2::ImVec2(&IStack_38,fVar1,fVar4);
  ImVec2::ImVec2(&IStack_40,(float)local_30,local_30._4_4_ + 4.0);
  ImDrawList::AddLine(pIVar3,&IStack_38,&IStack_40,local_14,1.0);
  pIVar3 = *(ImDrawList **)(local_28 + 0x2a8);
  ImVec2::ImVec2(&IStack_48,(float)local_30 - 3.0,local_30._4_4_);
  ImVec2::ImVec2(&IStack_50,(float)local_30 + 4.0,local_30._4_4_);
  ImDrawList::AddLine(pIVar3,&IStack_48,&IStack_50,local_14,1.0);
  return;
}


// ===== ImGui::DebugDrawLineExtents @ 0004b550 =====

/* ImGui::DebugDrawLineExtents(unsigned int) */

void ImGui::DebugDrawLineExtents(uint param_1)

{
  ImDrawList *pIVar1;
  float local_70;
  float local_68;
  ImVec2 IStack_64;
  ImVec2 IStack_5c;
  ImVec2 IStack_54;
  ImVec2 IStack_4c;
  ImVec2 IStack_44;
  ImVec2 IStack_3c;
  float local_34;
  float local_30;
  float local_2c;
  long local_28;
  long local_20;
  uint local_14;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  local_2c = *(float *)(local_28 + 0x110);
  if ((*(byte *)(local_28 + 0x150) & 1) == 0) {
    local_68 = *(float *)(local_28 + 0x114);
  }
  else {
    local_68 = *(float *)(local_28 + 0x11c);
  }
  local_30 = local_68;
  if ((*(byte *)(local_28 + 0x150) & 1) == 0) {
    local_70 = *(float *)(local_28 + 0x13c);
  }
  else {
    local_70 = *(float *)(local_28 + 0x144);
  }
  local_34 = local_68 + local_70;
  pIVar1 = *(ImDrawList **)(local_28 + 0x2a8);
  local_14 = param_1;
  ImVec2::ImVec2(&IStack_3c,local_2c - 5.0,local_68);
  ImVec2::ImVec2(&IStack_44,local_2c + 5.0,local_30);
  ImDrawList::AddLine(pIVar1,&IStack_3c,&IStack_44,local_14,1.0);
  pIVar1 = *(ImDrawList **)(local_28 + 0x2a8);
  ImVec2::ImVec2(&IStack_4c,local_2c - 0.5,local_30);
  ImVec2::ImVec2(&IStack_54,local_2c - 0.5,local_34);
  ImDrawList::AddLine(pIVar1,&IStack_4c,&IStack_54,local_14,1.0);
  pIVar1 = *(ImDrawList **)(local_28 + 0x2a8);
  ImVec2::ImVec2(&IStack_5c,local_2c - 5.0,local_34);
  ImVec2::ImVec2(&IStack_64,local_2c + 5.0,local_34);
  ImDrawList::AddLine(pIVar1,&IStack_5c,&IStack_64,local_14,1.0);
  return;
}


// ===== ImGui::DebugDrawItemRect @ 0004b730 =====

/* ImGui::DebugDrawItemRect(unsigned int) */

void ImGui::DebugDrawItemRect(uint param_1)

{
  long lVar1;
  ImDrawList *this;
  
  lVar1 = _GImGui;
  this = (ImDrawList *)ImGui::GetForegroundDrawList(*(ImGuiWindow **)(_GImGui + 0x4008));
  ImDrawList::AddRect(this,(ImVec2 *)(lVar1 + 0x49a4),(ImVec2 *)(lVar1 + 0x49ac),param_1,0.0,0,1.0);
  return;
}


// ===== ImGui::DebugLocateItem @ 0004b798 =====

/* ImGui::DebugLocateItem(unsigned int) */

void ImGui::DebugLocateItem(uint param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x4970) = param_1;
  *(undefined1 *)(lVar1 + 0x603d) = 2;
  *(undefined1 *)(lVar1 + 0x603e) = 0;
  return;
}


// ===== ImVector<ImGuiStackLevelInfo>::resize @ 0004b7e8 =====

/* ImVector<ImGuiStackLevelInfo>::resize(int, ImGuiStackLevelInfo const&) */

void __thiscall
ImVector<ImGuiStackLevelInfo>::resize
          (ImVector<ImGuiStackLevelInfo> *this,int param_1,ImGuiStackLevelInfo *param_2)

{
  int local_2c;
  
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiStackLevelInfo>::_grow_capacity((int)this);
    ImVector<ImGuiStackLevelInfo>::reserve((int)this);
  }
  if (*(int *)this < param_1) {
    for (local_2c = *(int *)this; local_2c < param_1; local_2c = local_2c + 1) {
      _memcpy((void *)(*(long *)(this + 8) + (long)local_2c * 0x40),param_2,0x40);
    }
  }
  *(int *)this = param_1;
  return;
}


// ===== ImGuiStackLevelInfo::ImGuiStackLevelInfo @ 0004b8c0 =====

/* ImGuiStackLevelInfo::ImGuiStackLevelInfo() */

ImGuiStackLevelInfo * __thiscall ImGuiStackLevelInfo::ImGuiStackLevelInfo(ImGuiStackLevelInfo *this)

{
  ImGuiStackLevelInfo(this);
  return this;
}


// ===== ImVector<unsigned_int>::operator[] @ 0004b8ec =====

/* ImVector<unsigned int>::operator[](int) */

long __thiscall ImVector<unsigned_int>::operator[](ImVector<unsigned_int> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 4;
}


// ===== ImVector<ImGuiStackLevelInfo>::operator[] @ 0004b984 =====

/* ImVector<ImGuiStackLevelInfo>::operator[](int) */

long __thiscall
ImVector<ImGuiStackLevelInfo>::operator[](ImVector<ImGuiStackLevelInfo> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x40;
}


// ===== StackToolFormatLevelInfo @ 0004ba1c =====

/* StackToolFormatLevelInfo(ImGuiIDStackTool*, int, bool, char*, unsigned long) */

undefined4
StackToolFormatLevelInfo
          (ImGuiIDStackTool *param_1,int param_2,bool param_3,char *param_4,ulong param_5)

{
  char *pcVar1;
  bool bVar2;
  uint *puVar3;
  long local_50;
  undefined4 local_14;
  
  puVar3 = (uint *)ImVector<ImGuiStackLevelInfo>::operator[]((int)param_1 + 0x10);
  if ((*(char *)((long)puVar3 + 7) == '\0') && (param_2 == 0)) {
    local_50 = ImGui::FindWindowByID(*puVar3);
  }
  else {
    local_50 = 0;
  }
  if (local_50 == 0) {
    if ((*(byte *)((long)puVar3 + 5) & 1) == 0) {
      if (*(int *)(param_1 + 4) < *(int *)(param_1 + 0x10)) {
        *param_4 = '\0';
        local_14 = 0;
      }
      else {
        local_14 = ImFormatString(param_4,param_5,"???",
                                  (ulong)(uint)(*(int *)(param_1 + 4) - *(int *)(param_1 + 0x10)));
      }
    }
    else {
      bVar2 = false;
      if (param_3) {
        bVar2 = *(char *)((long)puVar3 + 6) == '\v';
      }
      pcVar1 = "\"%s\"";
      if (!bVar2) {
        pcVar1 = "%s";
      }
      local_14 = ImFormatString(param_4,param_5,pcVar1);
    }
  }
  else {
    pcVar1 = "\"%s\" [window]";
    if (!param_3) {
      pcVar1 = "%s";
    }
    local_14 = ImFormatString(param_4,param_5,pcVar1);
  }
  return local_14;
}


// ===== ImVec4::ImVec4 @ 0004bbcc =====

/* ImVec4::ImVec4() */

void __thiscall ImVec4::ImVec4(ImVec4 *this)

{
  this->field0_0x0 = 0.0;
  this->field1_0x4 = 0.0;
  this->field2_0x8 = 0.0;
  this->field3_0xc = 0.0;
  return;
}


// ===== ImGuiInputEvent::ImGuiInputEvent @ 0004bbf4 =====

/* ImGuiInputEvent::ImGuiInputEvent() */

void __thiscall ImGuiInputEvent::ImGuiInputEvent(ImGuiInputEvent *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 0004bc18 =====

/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, int) */

void __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(ImGuiStoragePair *this,uint param_1,int param_2)

{
  *(uint *)this = param_1;
  *(int *)(this + 8) = param_2;
  return;
}


// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 0004bc44 =====

/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, float) */

void __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(ImGuiStoragePair *this,uint param_1,float param_2)

{
  *(uint *)this = param_1;
  *(float *)(this + 8) = param_2;
  return;
}


// ===== ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair @ 0004bc70 =====

/* ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(unsigned int, void*) */

void __thiscall
ImGuiStorage::ImGuiStoragePair::ImGuiStoragePair(ImGuiStoragePair *this,uint param_1,void *param_2)

{
  *(uint *)this = param_1;
  *(void **)(this + 8) = param_2;
  return;
}


// ===== ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange @ 0004bc9c =====

/* ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange(char const*, char const*) */

void __thiscall
ImGuiTextFilter::ImGuiTextRange::ImGuiTextRange(ImGuiTextRange *this,char *param_1,char *param_2)

{
  *(char **)this = param_1;
  *(char **)(this + 8) = param_2;
  return;
}


// ===== ImGuiListClipperData::ImGuiListClipperData @ 0004bcc8 =====

/* ImGuiListClipperData::ImGuiListClipperData() */

ImGuiListClipperData * __thiscall
ImGuiListClipperData::ImGuiListClipperData(ImGuiListClipperData *this)

{
  ImVector<ImGuiListClipperRange>::ImVector((ImVector<ImGuiListClipperRange> *)(this + 0x18));
  _memset(this,0,0x28);
  return this;
}


// ===== ImVector<ImGuiListClipperRange>::ImVector @ 0004bd08 =====

/* ImVector<ImGuiListClipperRange>::ImVector() */

ImVector<ImGuiListClipperRange> * __thiscall
ImVector<ImGuiListClipperRange>::ImVector(ImVector<ImGuiListClipperRange> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiListClipperRange>::ImVector @ 0004bd34 =====

/* ImVector<ImGuiListClipperRange>::ImVector() */

void __thiscall ImVector<ImGuiListClipperRange>::ImVector(ImVector<ImGuiListClipperRange> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiListClipperData::~ImGuiListClipperData @ 0004bd54 =====

/* ImGuiListClipperData::~ImGuiListClipperData() */

ImGuiListClipperData * __thiscall
ImGuiListClipperData::~ImGuiListClipperData(ImGuiListClipperData *this)

{
  ImVector<ImGuiListClipperRange>::~ImVector((ImVector<ImGuiListClipperRange> *)(this + 0x18));
  return this;
}


// ===== ImVector<ImGuiListClipperRange>::~ImVector @ 0004bd84 =====

/* ImVector<ImGuiListClipperRange>::~ImVector() */

ImVector<ImGuiListClipperRange> * __thiscall
ImVector<ImGuiListClipperRange>::~ImVector(ImVector<ImGuiListClipperRange> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiListClipperRange>::~ImVector @ 0004bdb0 =====

/* ImVector<ImGuiListClipperRange>::~ImVector() */

ImVector<ImGuiListClipperRange> * __thiscall
ImVector<ImGuiListClipperRange>::~ImVector(ImVector<ImGuiListClipperRange> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiListClipperRange>::resize @ 0004be04 =====

/* ImVector<ImGuiListClipperRange>::resize(int) */

void __thiscall
ImVector<ImGuiListClipperRange>::resize(ImVector<ImGuiListClipperRange> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiListClipperRange>::_grow_capacity((int)this);
    ImVector<ImGuiListClipperRange>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImGuiListClipperRange>::reserve @ 0004be68 =====

/* ImVector<ImGuiListClipperRange>::reserve(int) */

void __thiscall
ImVector<ImGuiListClipperRange>::reserve(ImVector<ImGuiListClipperRange> *this,int param_1)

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


// ===== ImVector<ImGuiListClipperRange>::_grow_capacity @ 0004bf10 =====

/* ImVector<ImGuiListClipperRange>::_grow_capacity(int) const */

int __thiscall
ImVector<ImGuiListClipperRange>::_grow_capacity(ImVector<ImGuiListClipperRange> *this,int param_1)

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


// ===== ImGuiListClipper_SeekCursorAndSetupPrevLine @ 0004bf9c =====

/* ImGuiListClipper_SeekCursorAndSetupPrevLine(float, float) */

void ImGuiListClipper_SeekCursorAndSetupPrevLine(float param_1,float param_2)

{
  long lVar1;
  long lVar2;
  ImGuiTable *pIVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = _GImGui;
  lVar2 = *(long *)(_GImGui + 0x4008);
  fVar5 = *(float *)(lVar2 + 0x114);
  *(float *)(lVar2 + 0x114) = param_1;
  fVar4 = ImMax<float>(*(float *)(lVar2 + 300),param_1 - *(float *)(&DAT_00003940 + lVar1));
  *(float *)(lVar2 + 300) = fVar4;
  *(float *)(lVar2 + 0x11c) = *(float *)(lVar2 + 0x114) - param_2;
  *(float *)(lVar2 + 0x144) = param_2 - *(float *)(&DAT_00003940 + lVar1);
  if (*(long *)(lVar2 + 0x1b8) != 0) {
    *(undefined4 *)(*(long *)(lVar2 + 0x1b8) + 0x1c) = *(undefined4 *)(lVar2 + 0x114);
  }
  pIVar3 = *(ImGuiTable **)(&DAT_00004de8 + lVar1);
  if (pIVar3 != (ImGuiTable *)0x0) {
    if (((byte)pIVar3[0x237] & 1) != 0) {
      ImGui::TableEndRow(pIVar3);
    }
    *(undefined4 *)(pIVar3 + 0x80) = *(undefined4 *)(lVar2 + 0x114);
    *(int *)(pIVar3 + 0x98) = *(int *)(pIVar3 + 0x98) + (int)((param_1 - fVar5) / param_2 + 0.5);
  }
  return;
}


// ===== GetSkipItemForListClipping @ 0004c0ec =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* GetSkipItemForListClipping() */

byte GetSkipItemForListClipping(void)

{
  byte bVar1;
  
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    bVar1 = *(byte *)(*(long *)(_GImGui + 0x4008) + 0xc3);
  }
  else {
    bVar1 = *(byte *)(*(long *)(&DAT_00004de8 + _GImGui) + 0x249);
  }
  return bVar1 & 1;
}


// ===== ImVector<ImGuiListClipperRange>::push_front @ 0004c144 =====

/* ImVector<ImGuiListClipperRange>::push_front(ImGuiListClipperRange const&) */

void ImVector<ImGuiListClipperRange>::push_front(ImGuiListClipperRange *param_1)

{
  if (*(int *)param_1 == 0) {
    ImVector<ImGuiListClipperRange>::push_back(param_1);
  }
  else {
    ImVector<ImGuiListClipperRange>::insert(param_1,*(ImGuiListClipperRange **)(param_1 + 8));
  }
  return;
}


// ===== ImVector<ImGuiListClipperRange>::operator[] @ 0004c19c =====

/* ImVector<ImGuiListClipperRange>::operator[](int) */

long __thiscall
ImVector<ImGuiListClipperRange>::operator[](ImVector<ImGuiListClipperRange> *this,int param_1)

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


// ===== ImIsFloatAboveGuaranteedIntegerPrecision @ 0004c23c =====

/* ImIsFloatAboveGuaranteedIntegerPrecision(float) */

bool ImIsFloatAboveGuaranteedIntegerPrecision(float param_1)

{
  return param_1 <= -16777216.0 || 16777216.0 <= param_1;
}


// ===== ImGuiListClipperRange::FromPositions @ 0004c290 =====

/* ImGuiListClipperRange::FromPositions(float, float, int, int) */

undefined8 ImGuiListClipperRange::FromPositions(float param_1,float param_2,int param_3,int param_4)

{
  if (*(long *)PTR____stack_chk_guard_000e8010 - *(long *)PTR____stack_chk_guard_000e8010 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 -
                      *(long *)PTR____stack_chk_guard_000e8010);
  }
  return CONCAT44((int)param_2,(int)param_1);
}


// ===== ImVector<ImGuiListClipperRange>::begin @ 0004c340 =====

/* ImVector<ImGuiListClipperRange>::begin() */

undefined8 __thiscall ImVector<ImGuiListClipperRange>::begin(ImVector<ImGuiListClipperRange> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiListClipperRange>::end @ 0004c358 =====

/* ImVector<ImGuiListClipperRange>::end() */

long __thiscall ImVector<ImGuiListClipperRange>::end(ImVector<ImGuiListClipperRange> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0xc;
}


// ===== ImClamp<int> @ 0004c380 =====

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


// ===== ImGuiListClipper_SortAndFuseRanges @ 0004c3f4 =====

/* ImGuiListClipper_SortAndFuseRanges(ImVector<ImGuiListClipperRange>&, int) */

void ImGuiListClipper_SortAndFuseRanges(ImVector *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ImGuiListClipperRange *pIVar6;
  ImGuiListClipperRange *pIVar7;
  long lVar8;
  int local_28;
  int local_24;
  int local_20;
  
  if (1 < *(int *)param_1 - param_2) {
    local_20 = *(int *)param_1 - param_2;
    while( true ) {
      local_20 = local_20 + -1;
      iVar3 = (int)param_1;
      local_24 = param_2;
      if (local_20 < 1) break;
      for (; local_24 < local_20 + param_2; local_24 = local_24 + 1) {
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar2 = *piVar5;
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        if (*piVar5 < iVar2) {
          pIVar6 = (ImGuiListClipperRange *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
          pIVar7 = (ImGuiListClipperRange *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
          ImSwap<ImGuiListClipperRange>(pIVar6,pIVar7);
        }
      }
    }
    while (iVar2 = param_2, local_28 = iVar2 + 1, local_28 < *(int *)param_1) {
      lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
      bVar1 = 0;
      if ((*(byte *)(lVar8 + 8) & 1) == 0) {
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        bVar1 = *(byte *)(lVar8 + 8) ^ 1;
      }
      if ((bVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ImGuiListClipper_SortAndFuseRanges","imgui.cpp",0xab9,
                      "!ranges[i].PosToIndexConvert && !ranges[i - 1].PosToIndexConvert");
      }
      lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
      iVar4 = *(int *)(lVar8 + 4);
      piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
      param_2 = local_28;
      if (*piVar5 <= iVar4) {
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = *piVar5;
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = ImMin<int>(iVar4,*piVar5);
        piVar5 = (int *)ImVector<ImGuiListClipperRange>::operator[](iVar3);
        *piVar5 = iVar4;
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = *(int *)(lVar8 + 4);
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        iVar4 = ImMax<int>(iVar4,*(int *)(lVar8 + 4));
        lVar8 = ImVector<ImGuiListClipperRange>::operator[](iVar3);
        *(int *)(lVar8 + 4) = iVar4;
        ImVector<ImGuiListClipperRange>::erase((ImGuiListClipperRange *)param_1);
        param_2 = iVar2;
      }
    }
  }
  return;
}


// ===== ImVector<ImGuiListClipperRange>::insert @ 0004c6d4 =====

/* ImVector<ImGuiListClipperRange>::insert(ImGuiListClipperRange const*, ImGuiListClipperRange
   const&) */

long __thiscall
ImVector<ImGuiListClipperRange>::insert
          (ImVector<ImGuiListClipperRange> *this,ImGuiListClipperRange *param_1,
          ImGuiListClipperRange *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long lVar3;
  
  bVar1 = false;
  if (*(ImGuiListClipperRange **)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ImGuiListClipperRange *)(*(long *)(this + 8) + (long)*(int *)this * 0xc);
  }
  if (bVar1) {
    lVar3 = ((long)param_1 - *(long *)(this + 8)) / 0xc;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImGuiListClipperRange>::_grow_capacity((int)this);
      ImVector<ImGuiListClipperRange>::reserve((int)this);
    }
    if (lVar3 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar3 * 0xc + 0xc),
               (void *)(*(long *)(this + 8) + lVar3 * 0xc),(*(int *)this - lVar3) * 0xc);
    }
    puVar2 = (undefined8 *)(*(long *)(this + 8) + lVar3 * 0xc);
    *puVar2 = *(undefined8 *)param_2;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 8);
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar3 * 0xc;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}


// ===== ImSwap<ImGuiListClipperRange> @ 0004c870 =====

/* void ImSwap<ImGuiListClipperRange>(ImGuiListClipperRange&, ImGuiListClipperRange&) */

void ImSwap<ImGuiListClipperRange>(ImGuiListClipperRange *param_1,ImGuiListClipperRange *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)param_1 = *(undefined8 *)param_2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined8 *)param_2 = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar1;
  return;
}


// ===== ImVector<ImGuiListClipperRange>::erase @ 0004c8c4 =====

/* ImVector<ImGuiListClipperRange>::erase(ImGuiListClipperRange const*) */

long __thiscall
ImVector<ImGuiListClipperRange>::erase
          (ImVector<ImGuiListClipperRange> *this,ImGuiListClipperRange *param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ImGuiListClipperRange **)(this + 8) <= param_1) {
    bVar2 = param_1 < (ImGuiListClipperRange *)(*(long *)(this + 8) + (long)*(int *)this * 0xc);
  }
  if (bVar2) {
    lVar1 = ((long)param_1 - *(long *)(this + 8)) / 0xc;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0xc),
             (void *)(*(long *)(this + 8) + lVar1 * 0xc + 0xc),((*(int *)this - lVar1) + -1) * 0xc);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0xc;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}


// ===== ImGuiColorMod::ImGuiColorMod @ 0004c9e8 =====

/* ImGuiColorMod::ImGuiColorMod() */

ImGuiColorMod * __thiscall ImGuiColorMod::ImGuiColorMod(ImGuiColorMod *this)

{
  ImVec4::ImVec4((ImVec4 *)(this + 4));
  return this;
}


// ===== ImGuiStyleMod::ImGuiStyleMod @ 0004ca18 =====

/* ImGuiStyleMod::ImGuiStyleMod(int, float) */

void __thiscall ImGuiStyleMod::ImGuiStyleMod(ImGuiStyleMod *this,int param_1,float param_2)

{
  *(int *)this = param_1;
  *(float *)(this + 4) = param_2;
  return;
}


// ===== ImGuiStyleMod::ImGuiStyleMod @ 0004ca44 =====

/* ImGuiStyleMod::ImGuiStyleMod(int, ImVec2) */

void __thiscall ImGuiStyleMod::ImGuiStyleMod(ImGuiStyleMod *this,int param_1,ImVec2 param_2)

{
  *(int *)this = param_1;
  *(float *)(this + 4) = param_2.field0_0x0;
  *(float *)(this + 8) = param_2.field1_0x4;
  return;
}


// ===== ImMin @ 0004ca7c =====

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


// ===== ImRect::ImRect @ 0004cb34 =====

/* ImRect::ImRect(ImVec2 const&, ImVec2 const&) */

void __thiscall ImRect::ImRect(ImRect *this,ImVec2 *param_1,ImVec2 *param_2)

{
  *(ImVec2 *)this = *param_1;
  *(ImVec2 *)(this + 8) = *param_2;
  return;
}


// ===== MallocWrapper @ 0004cb68 =====

/* MallocWrapper(unsigned long, void*) */

void MallocWrapper(ulong param_1,void *param_2)

{
  _malloc(param_1);
  return;
}


// ===== FreeWrapper @ 0004cb90 =====

/* FreeWrapper(void*, void*) */

void FreeWrapper(void *param_1,void *param_2)

{
  _free(param_1);
  return;
}


// ===== ImGuiContext::ImGuiContext @ 0004cbb8 =====

/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0004d328 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* ImGuiContext::ImGuiContext(ImFontAtlas*) */

ImGuiContext * __thiscall ImGuiContext::ImGuiContext(ImGuiContext *this,ImFontAtlas *param_1)

{
  undefined8 uVar1;
  ImFontAtlas *local_1f8;
  ImGuiKeyOwnerData *local_c8;
  ImVec2 local_74;
  ImVec2 local_6c;
  ImVec2 local_64;
  undefined1 local_59;
  undefined8 local_58;
  ImFontAtlas *local_50;
  ImFontAtlas *local_38;
  ImGuiContext *local_30;
  ImGuiContext *local_28;
  
  local_38 = param_1;
  local_30 = this;
  local_28 = this;
  ImGuiIO::ImGuiIO((ImGuiIO *)(this + 8));
  ImGuiStyle::ImGuiStyle((ImGuiStyle *)(this + 0x38f0));
  ImDrawListSharedData::ImDrawListSharedData((ImDrawListSharedData *)(this + 0x3d48));
  ImVector<ImGuiInputEvent>::ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f80));
  ImVector<ImGuiInputEvent>::ImVector((ImVector<ImGuiInputEvent> *)(this + 0x3f90));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fa8));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fb8));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x3fc8));
  ImVector<ImGuiWindowStackData>::ImVector((ImVector<ImGuiWindowStackData> *)(this + 0x3fd8));
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x3fe8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x3ffc));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4030));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4044));
  ImVec2::ImVec2((ImVec2 *)(this + 0x404c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4080));
  local_c8 = (ImGuiKeyOwnerData *)(this + 0x40c8);
  do {
    ImGuiKeyOwnerData::ImGuiKeyOwnerData(local_c8);
    local_c8 = local_c8 + 0xc;
  } while (local_c8 != (ImGuiKeyOwnerData *)(this + 0x4800));
  ImGuiKeyRoutingTable::ImGuiKeyRoutingTable((ImGuiKeyRoutingTable *)(this + 0x4800));
  ImGuiNextItemData::ImGuiNextItemData((ImGuiNextItemData *)(this + 0x4978));
  ImGuiLastItemData::ImGuiLastItemData((ImGuiLastItemData *)(this + 0x4998));
  ImGuiNextWindowData::ImGuiNextWindowData((ImGuiNextWindowData *)(this + 0x49e8));
  ImVector<ImGuiColorMod>::ImVector((ImVector<ImGuiColorMod> *)(this + 0x4a60));
  ImVector<ImGuiStyleMod>::ImVector((ImVector<ImGuiStyleMod> *)(this + 0x4a70));
  ImVector<ImFont*>::ImVector((ImVector<ImFont*> *)(this + 0x4a80));
  ImVector<unsigned_int>::ImVector((ImVector<unsigned_int> *)(this + 0x4a90));
  ImVector<int>::ImVector((ImVector<int> *)(this + 0x4aa0));
  ImVector<ImGuiGroupData>::ImVector((ImVector<ImGuiGroupData> *)(this + 0x4ab0));
  ImVector<ImGuiPopupData>::ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ac0));
  ImVector<ImGuiPopupData>::ImVector((ImVector<ImGuiPopupData> *)(this + 0x4ad0));
  ImVector<ImGuiNavTreeNodeData>::ImVector((ImVector<ImGuiNavTreeNodeData> *)(this + 0x4ae0));
  ImVector<ImGuiViewportP*>::ImVector((ImVector<ImGuiViewportP*> *)(this + 0x4af8));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4b58));
  ImRect::ImRect((ImRect *)(this + 0x4bb4));
  ImRect::ImRect((ImRect *)(this + 0x4bc4));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4be0));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4c20));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4c60));
  ImGuiNavItemData::ImGuiNavItemData((ImGuiNavItemData *)(this + 0x4ca0));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4d0c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4d14));
  ImGuiPayload::ImGuiPayload((ImGuiPayload *)(this + 0x4d30));
  ImRect::ImRect((ImRect *)(this + 0x4d70));
  ImRect::ImRect((ImRect *)(this + 0x4d80));
  ImVector<unsigned_char>::ImVector((ImVector<unsigned_char> *)(this + 0x4db0));
  ImVector<ImGuiListClipperData>::ImVector((ImVector<ImGuiListClipperData> *)(this + 0x4dd8));
  ImVector<ImGuiTableTempData>::ImVector((ImVector<ImGuiTableTempData> *)(this + 0x4df8));
  ImPool<ImGuiTable>::ImPool((ImPool<ImGuiTable> *)(this + 0x4e08));
  ImVector<float>::ImVector((ImVector<float> *)(this + 0x4e30));
  ImVector<ImDrawChannel>::ImVector((ImVector<ImDrawChannel> *)(this + 0x4e40));
  ImPool<ImGuiTabBar>::ImPool((ImPool<ImGuiTabBar> *)(this + 0x4e58));
  ImVector<ImGuiPtrOrIndex>::ImVector((ImVector<ImGuiPtrOrIndex> *)(this + 0x4e80));
  ImVector<ImGuiShrinkWidthItem>::ImVector((ImVector<ImGuiShrinkWidthItem> *)(this + 0x4e90));
  ImVec2::ImVec2((ImVec2 *)(this + 0x4ec0));
  ImGuiInputTextState::ImGuiInputTextState((ImGuiInputTextState *)(this + 0x4ec8));
  ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState
            ((ImGuiInputTextDeactivatedState *)(this + 0x5d58));
  ImFont::ImFont((ImFont *)(this + 0x5d70));
  ImVec4::ImVec4((ImVec4 *)(this + 0x5e04));
  ImGuiComboPreviewData::ImGuiComboPreviewData((ImGuiComboPreviewData *)(this + 0x5e14));
  ImRect::ImRect((ImRect *)(this + 0x5e44));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x5e80));
  ImVector<unsigned_int>::ImVector((ImVector<unsigned_int> *)(this + 0x5e90));
  ImGuiTypingSelectState::ImGuiTypingSelectState((ImGuiTypingSelectState *)(this + 0x5ea0));
  ImGuiPlatformImeData::ImGuiPlatformImeData((ImGuiPlatformImeData *)(this + 0x5f08));
  ImGuiPlatformImeData::ImGuiPlatformImeData((ImGuiPlatformImeData *)(this + 0x5f18));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5f30));
  ImVector<ImGuiSettingsHandler>::ImVector((ImVector<ImGuiSettingsHandler> *)(this + 0x5f40));
  ImChunkStream<ImGuiWindowSettings>::ImChunkStream
            ((ImChunkStream<ImGuiWindowSettings> *)(this + 0x5f50));
  ImChunkStream<ImGuiTableSettings>::ImChunkStream
            ((ImChunkStream<ImGuiTableSettings> *)(this + 0x5f60));
  ImVector<ImGuiContextHook>::ImVector((ImVector<ImGuiContextHook> *)(this + 0x5f70));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x5fd8));
  ImGuiTextBuffer::ImGuiTextBuffer((ImGuiTextBuffer *)(this + 0x6010));
  ImGuiTextIndex::ImGuiTextIndex((ImGuiTextIndex *)(this + 0x6020));
  ImVec4::ImVec4((ImVec4 *)(this + 0x6050));
  ImGuiMetricsConfig::ImGuiMetricsConfig((ImGuiMetricsConfig *)(this + 0x6060));
  ImGuiIDStackTool::ImGuiIDStackTool((ImGuiIDStackTool *)(this + 0x6078));
  ImGuiDebugAllocInfo::ImGuiDebugAllocInfo((ImGuiDebugAllocInfo *)(this + 0x60a0));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x61e8));
  *(ImGuiContext **)(this + 0xe40) = this;
  *(ImGuiContext **)(this + 0x4ec8) = this;
  *this = (ImGuiContext)0x0;
  this[1] = (ImGuiContext)(local_38 == (ImFontAtlas *)0x0);
  *(undefined8 *)(this + 0x3d38) = 0;
  *(undefined4 *)(this + 0x3d44) = 0;
  *(undefined4 *)(this + 0x3d40) = 0;
  local_59 = 0;
  if (local_38 == (ImFontAtlas *)0x0) {
    uVar1 = ImGui::MemAlloc(0x4a0);
    local_1f8 = operator_new(uVar1,uVar1);
    local_59 = 1;
    local_58 = uVar1;
    local_50 = local_1f8;
    ImFontAtlas::ImFontAtlas(local_1f8);
  }
  else {
    local_1f8 = local_38;
  }
  *(ImFontAtlas **)(this + 0x38) = local_1f8;
  *(undefined8 *)(this + 0x3f58) = 0;
  *(undefined4 *)(this + 0x3f60) = 0;
  *(undefined4 *)(this + 0x3f68) = 0xffffffff;
  *(undefined4 *)(this + 0x3f64) = 0xffffffff;
  this[0x3f6e] = (ImGuiContext)0x0;
  this[0x3f6d] = (ImGuiContext)0x0;
  this[0x3f6c] = (ImGuiContext)0x0;
  this[0x3f6f] = (ImGuiContext)0x0;
  this[0x3f70] = (ImGuiContext)0x0;
  *(undefined8 *)(this + 0x3f78) = 0;
  *(undefined4 *)(this + 0x3fa0) = 0;
  *(undefined4 *)(this + 0x3fa4) = 1;
  *(undefined4 *)(this + 0x3ff8) = 0;
  *(undefined8 *)(this + 0x4008) = 0;
  *(undefined8 *)(this + 0x4010) = 0;
  *(undefined8 *)(this + 0x4018) = 0;
  *(undefined8 *)(this + 0x4020) = 0;
  *(undefined8 *)(this + 0x4028) = 0;
  *(undefined4 *)(this + 0x403c) = 0xffffffff;
  *(undefined4 *)(this + 0x4038) = 0xffffffff;
  *(undefined4 *)(this + 0x4040) = 0;
  *(undefined4 *)(this + 0x4054) = 0;
  *(undefined4 *)(this + 0x405c) = 0;
  *(undefined4 *)(this + 0x4058) = 0;
  this[0x4060] = (ImGuiContext)0x0;
  this[0x4061] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4068) = 0;
  *(undefined4 *)(this + 0x4064) = 0;
  *(undefined4 *)(this + 0x406c) = 0;
  *(undefined4 *)(this + 0x4070) = 0;
  *(undefined4 *)(this + 0x4074) = 0;
  this[0x4078] = (ImGuiContext)0x0;
  this[0x4079] = (ImGuiContext)0x0;
  this[0x407a] = (ImGuiContext)0x0;
  this[0x407b] = (ImGuiContext)0x0;
  this[0x407c] = (ImGuiContext)0x0;
  this[0x407d] = (ImGuiContext)0x0;
  ImVec2::ImVec2(&local_64,-1.0,-1.0);
  *(ImVec2 *)(this + 0x4080) = local_64;
  *(undefined8 *)(this + 0x4088) = 0;
  *(undefined4 *)(this + 0x4090) = 0;
  *(undefined4 *)(this + 0x4094) = 0xffffffff;
  *(undefined4 *)(this + 0x4098) = 0;
  this[0x409c] = (ImGuiContext)0x0;
  this[0x409d] = (ImGuiContext)0x0;
  *(undefined8 *)(this + 0x40a0) = 0;
  *(undefined4 *)(this + 0x40a8) = 0;
  *(undefined4 *)(this + 0x40ac) = 0;
  *(undefined8 *)(this + 0x40b8) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x40b0) = 0xbff0000000000000;
  *(undefined8 *)(this + 0x40c0) = 0xbff0000000000000;
  *(undefined4 *)(this + 0x4958) = 0;
  this[0x495c] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4964) = 0;
  *(undefined4 *)(this + 0x4968) = 0;
  *(undefined4 *)(this + 0x496c) = 0;
  this[0x4a58] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4af0) = 0;
  *(undefined8 *)(this + 0x4b08) = 0;
  *(undefined4 *)(this + 0x4b20) = 0;
  *(undefined4 *)(this + 0x4b1c) = 0;
  *(undefined4 *)(this + 0x4b18) = 0;
  *(undefined4 *)(this + 0x4b14) = 0;
  *(undefined4 *)(this + 0x4b10) = 0;
  *(undefined4 *)(this + 0x4b34) = 0;
  *(undefined4 *)(this + 0x4b2c) = 0;
  *(undefined4 *)(this + 0x4b28) = 0;
  *(undefined4 *)(this + 0x4b38) = 0;
  *(undefined4 *)(this + 0x4b24) = 0;
  *(undefined4 *)(this + 0x4b30) = 0;
  *(undefined4 *)(this + 0x4b3c) = 2;
  *(undefined4 *)(this + 0x4b40) = 0;
  *(undefined8 *)(this + 0x4b48) = 0xffffffffffffffff;
  this[0x4b50] = (ImGuiContext)0x0;
  this[0x4b51] = (ImGuiContext)0x0;
  this[0x4b52] = (ImGuiContext)0x1;
  this[0x4b53] = (ImGuiContext)0x0;
  this[0x4b54] = (ImGuiContext)0x0;
  this[0x4b55] = (ImGuiContext)0x0;
  this[0x4b56] = (ImGuiContext)0x0;
  this[0x4b98] = (ImGuiContext)0x0;
  this[0x4b99] = (ImGuiContext)0x0;
  this[0x4b9a] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4b9c) = 0;
  *(undefined4 *)(this + 0x4ba0) = 0;
  *(undefined4 *)(this + 0x4ba4) = 0;
  *(undefined4 *)(this + 0x4bb0) = 0xffffffff;
  *(undefined4 *)(this + 0x4bac) = 0xffffffff;
  *(undefined4 *)(this + 0x4ba8) = 0xffffffff;
  *(undefined4 *)(this + 0x4bd4) = 0;
  *(undefined4 *)(this + 0x4bd8) = 0;
  *(undefined4 *)(this + 0x4bdc) = 0;
  *(undefined4 *)(this + 0x4ce0) = 0x1200;
  *(undefined4 *)(this + 0x4ce4) = 0x3200;
  *(undefined8 *)(this + 0x4cf8) = 0;
  *(undefined8 *)(this + 0x4cf0) = 0;
  *(undefined8 *)(this + 0x4ce8) = 0;
  *(undefined4 *)(this + 0x4d04) = 0;
  *(undefined4 *)(this + 0x4d00) = 0;
  this[0x4d08] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4d1c) = 0;
  this[0x4d22] = (ImGuiContext)0x0;
  this[0x4d21] = (ImGuiContext)0x0;
  this[0x4d20] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x4d24) = 0;
  *(undefined4 *)(this + 0x4d28) = 0xffffffff;
  *(undefined4 *)(this + 0x4d2c) = 0xffffffff;
  *(undefined4 *)(this + 0x4d90) = 0;
  *(undefined4 *)(this + 0x4d94) = 0;
  *(undefined4 *)(this + 0x4d98) = 0;
  *(undefined4 *)(this + 0x4d9c) = 0;
  *(undefined4 *)(this + 0x4da0) = 0;
  *(undefined4 *)(this + 0x4da4) = 0xffffffff;
  *(undefined4 *)(this + 0x4da8) = 0;
  *(undefined8 *)(this + 0x4dc0) = 0;
  *(undefined8 *)(this + 0x4dc8) = 0;
  *(undefined4 *)(this + 0x4dd0) = 0;
  *(undefined8 *)(this + 0x4de8) = 0;
  *(undefined4 *)(this + 0x4df4) = 0;
  *(undefined8 *)(this + 0x4e50) = 0;
  *(undefined4 *)(this + 0x4eb4) = 0;
  *(undefined4 *)(this + 0x4eb0) = 0;
  *(undefined4 *)(this + 0x4ea4) = 0;
  *(undefined4 *)(this + 0x4ea0) = 0;
  *(undefined4 *)(this + 0x4eac) = 0;
  *(undefined4 *)(this + 0x4ea8) = 0;
  *(undefined4 *)(this + 0x4eb8) = 0;
  *(undefined4 *)(this + 0x4ebc) = 0;
  *(undefined4 *)(this + 0x5de8) = 0;
  *(undefined4 *)(this + 0x5dec) = 0xa900000;
  *(undefined4 *)(this + 0x5df4) = 0;
  *(undefined4 *)(this + 0x5df0) = 0;
  *(undefined4 *)(this + 0x5dfc) = 0;
  *(undefined4 *)(this + 0x5df8) = 0;
  *(undefined4 *)(this + 0x5e00) = 0;
  this[0x5e54] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5e58) = 0;
  *(undefined4 *)(this + 0x5e5c) = 0;
  this[0x5e60] = (ImGuiContext)0x0;
  this[0x5e61] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5e64) = 0;
  *(undefined4 *)(this + 0x5e68) = 0x3c23d70a;
  *(undefined4 *)(this + 0x5e6c) = 0;
  *(undefined4 *)(this + 0x5e70) = 0;
  *(undefined2 *)(this + 0x5e74) = 0;
  *(undefined2 *)(this + 0x5e76) = 0;
  *(undefined2 *)(this + 0x5e78) = 0;
  ImVec2::ImVec2(&local_6c,0.0,0.0);
  *(ImVec2 *)(this + 0x5f0c) = local_6c;
  ImVec2::ImVec2(&local_74,-1.0,-1.0);
  *(ImVec2 *)(this + 0x5f1c) = local_74;
  this[0x5f28] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5f2c) = 0;
  *(undefined4 *)(this + 0x5f80) = 0;
  _memset(this + 0x5f88,0,0x40);
  this[0x5fc8] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x5fcc) = 0;
  *(undefined8 *)(this + 0x5ff0) = 0;
  *(undefined8 *)(this + 0x5fe8) = 0;
  *(undefined8 *)(this + 0x5fd0) = 0;
  *(undefined4 *)(this + 0x5ff8) = 0x7f7fffff;
  this[0x5ffc] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x6000) = 0;
  *(undefined4 *)(this + 0x6008) = 2;
  *(undefined4 *)(this + 0x6004) = 2;
  *(undefined4 *)(this + 0x600c) = 0x100000;
  *(undefined4 *)(this + 0x4970) = 0;
  *(undefined4 *)(this + 0x6038) = 0;
  this[0x603c] = (ImGuiContext)0x0;
  this[0x603d] = (ImGuiContext)0x0;
  this[0x6044] = (ImGuiContext)0xff;
  this[0x6045] = (ImGuiContext)0x0;
  this[0x6046] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x6048) = 0;
  *(undefined4 *)(this + 0x604c) = 0;
  *(undefined4 *)(this + 0x4a5c) = 0x35;
  *(undefined4 *)(this + 0x4004) = 0;
  *(undefined4 *)(this + 0x4df0) = 0;
  this[0x603e] = (ImGuiContext)0x0;
  *(undefined4 *)(this + 0x6040) = 0x263;
  *(undefined4 *)(this + 0x4960) = 0;
  _memset(this + 0x60dc,0,0xf0);
  *(undefined4 *)(this + 0x61d0) = 0;
  *(undefined4 *)(this + 0x61cc) = 0;
  *(undefined4 *)(this + 0x61d4) = 0;
  *(undefined4 *)(this + 0x61e0) = 0xffffffff;
  *(undefined4 *)(this + 0x61dc) = 0xffffffff;
  *(undefined4 *)(this + 0x61d8) = 0xffffffff;
  return local_28;
}


// ===== ImVector<ImGuiInputEvent>::ImVector @ 0004e038 =====

/* ImVector<ImGuiInputEvent>::ImVector() */

ImVector<ImGuiInputEvent> * __thiscall
ImVector<ImGuiInputEvent>::ImVector(ImVector<ImGuiInputEvent> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiWindow*>::ImVector @ 0004e064 =====

/* ImVector<ImGuiWindow*>::ImVector() */

ImVector<ImGuiWindow*> * __thiscall ImVector<ImGuiWindow*>::ImVector(ImVector<ImGuiWindow*> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiWindowStackData>::ImVector @ 0004e090 =====

/* ImVector<ImGuiWindowStackData>::ImVector() */

ImVector<ImGuiWindowStackData> * __thiscall
ImVector<ImGuiWindowStackData>::ImVector(ImVector<ImGuiWindowStackData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiKeyOwnerData::ImGuiKeyOwnerData @ 0004e0bc =====

/* ImGuiKeyOwnerData::ImGuiKeyOwnerData() */

ImGuiKeyOwnerData * __thiscall ImGuiKeyOwnerData::ImGuiKeyOwnerData(ImGuiKeyOwnerData *this)

{
  ImGuiKeyOwnerData(this);
  return this;
}


// ===== ImGuiKeyRoutingTable::ImGuiKeyRoutingTable @ 0004e0e8 =====

/* ImGuiKeyRoutingTable::ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ImGuiKeyRoutingTable(this);
  return this;
}


// ===== ImGuiNextItemData::ImGuiNextItemData @ 0004e114 =====

/* ImGuiNextItemData::ImGuiNextItemData() */

ImGuiNextItemData * __thiscall ImGuiNextItemData::ImGuiNextItemData(ImGuiNextItemData *this)

{
  ImGuiNextItemData(this);
  return this;
}


// ===== ImGuiLastItemData::ImGuiLastItemData @ 0004e140 =====

/* ImGuiLastItemData::ImGuiLastItemData() */

ImGuiLastItemData * __thiscall ImGuiLastItemData::ImGuiLastItemData(ImGuiLastItemData *this)

{
  ImGuiLastItemData(this);
  return this;
}


// ===== ImGuiNextWindowData::ImGuiNextWindowData @ 0004e16c =====

/* ImGuiNextWindowData::ImGuiNextWindowData() */

ImGuiNextWindowData * __thiscall ImGuiNextWindowData::ImGuiNextWindowData(ImGuiNextWindowData *this)

{
  ImGuiNextWindowData(this);
  return this;
}


// ===== ImVector<ImGuiColorMod>::ImVector @ 0004e198 =====

/* ImVector<ImGuiColorMod>::ImVector() */

ImVector<ImGuiColorMod> * __thiscall
ImVector<ImGuiColorMod>::ImVector(ImVector<ImGuiColorMod> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiStyleMod>::ImVector @ 0004e1c4 =====

/* ImVector<ImGuiStyleMod>::ImVector() */

ImVector<ImGuiStyleMod> * __thiscall
ImVector<ImGuiStyleMod>::ImVector(ImVector<ImGuiStyleMod> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImFont*>::ImVector @ 0004e1f0 =====

/* ImVector<ImFont*>::ImVector() */

ImVector<ImFont*> * __thiscall ImVector<ImFont*>::ImVector(ImVector<ImFont*> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<int>::ImVector @ 0004e21c =====

/* ImVector<int>::ImVector() */

ImVector<int> * __thiscall ImVector<int>::ImVector(ImVector<int> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiGroupData>::ImVector @ 0004e248 =====

/* ImVector<ImGuiGroupData>::ImVector() */

ImVector<ImGuiGroupData> * __thiscall
ImVector<ImGuiGroupData>::ImVector(ImVector<ImGuiGroupData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiPopupData>::ImVector @ 0004e274 =====

/* ImVector<ImGuiPopupData>::ImVector() */

ImVector<ImGuiPopupData> * __thiscall
ImVector<ImGuiPopupData>::ImVector(ImVector<ImGuiPopupData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiNavTreeNodeData>::ImVector @ 0004e2a0 =====

/* ImVector<ImGuiNavTreeNodeData>::ImVector() */

ImVector<ImGuiNavTreeNodeData> * __thiscall
ImVector<ImGuiNavTreeNodeData>::ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiViewportP*>::ImVector @ 0004e2cc =====

/* ImVector<ImGuiViewportP*>::ImVector() */

ImVector<ImGuiViewportP*> * __thiscall
ImVector<ImGuiViewportP*>::ImVector(ImVector<ImGuiViewportP*> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiNavItemData::ImGuiNavItemData @ 0004e2f8 =====

/* ImGuiNavItemData::ImGuiNavItemData() */

ImGuiNavItemData * __thiscall ImGuiNavItemData::ImGuiNavItemData(ImGuiNavItemData *this)

{
  ImGuiNavItemData(this);
  return this;
}


// ===== ImGuiPayload::ImGuiPayload @ 0004e324 =====

/* ImGuiPayload::ImGuiPayload() */

ImGuiPayload * __thiscall ImGuiPayload::ImGuiPayload(ImGuiPayload *this)

{
  ImGuiPayload(this);
  return this;
}


// ===== ImVector<unsigned_char>::ImVector @ 0004e350 =====

/* ImVector<unsigned char>::ImVector() */

ImVector<unsigned_char> * __thiscall
ImVector<unsigned_char>::ImVector(ImVector<unsigned_char> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiListClipperData>::ImVector @ 0004e37c =====

/* ImVector<ImGuiListClipperData>::ImVector() */

ImVector<ImGuiListClipperData> * __thiscall
ImVector<ImGuiListClipperData>::ImVector(ImVector<ImGuiListClipperData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTableTempData>::ImVector @ 0004e3a8 =====

/* ImVector<ImGuiTableTempData>::ImVector() */

ImVector<ImGuiTableTempData> * __thiscall
ImVector<ImGuiTableTempData>::ImVector(ImVector<ImGuiTableTempData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImPool<ImGuiTable>::ImPool @ 0004e3d4 =====

/* ImPool<ImGuiTable>::ImPool() */

ImPool<ImGuiTable> * __thiscall ImPool<ImGuiTable>::ImPool(ImPool<ImGuiTable> *this)

{
  ImPool(this);
  return this;
}


// ===== ImVector<float>::ImVector @ 0004e400 =====

/* ImVector<float>::ImVector() */

ImVector<float> * __thiscall ImVector<float>::ImVector(ImVector<float> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImDrawChannel>::ImVector @ 0004e42c =====

/* ImVector<ImDrawChannel>::ImVector() */

ImVector<ImDrawChannel> * __thiscall
ImVector<ImDrawChannel>::ImVector(ImVector<ImDrawChannel> *this)

{
  ImVector(this);
  return this;
}


// ===== ImPool<ImGuiTabBar>::ImPool @ 0004e458 =====

/* ImPool<ImGuiTabBar>::ImPool() */

ImPool<ImGuiTabBar> * __thiscall ImPool<ImGuiTabBar>::ImPool(ImPool<ImGuiTabBar> *this)

{
  ImPool(this);
  return this;
}


// ===== ImVector<ImGuiPtrOrIndex>::ImVector @ 0004e484 =====

/* ImVector<ImGuiPtrOrIndex>::ImVector() */

ImVector<ImGuiPtrOrIndex> * __thiscall
ImVector<ImGuiPtrOrIndex>::ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiShrinkWidthItem>::ImVector @ 0004e4b0 =====

/* ImVector<ImGuiShrinkWidthItem>::ImVector() */

ImVector<ImGuiShrinkWidthItem> * __thiscall
ImVector<ImGuiShrinkWidthItem>::ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiInputTextState::ImGuiInputTextState @ 0004e4dc =====

/* ImGuiInputTextState::ImGuiInputTextState() */

ImGuiInputTextState * __thiscall ImGuiInputTextState::ImGuiInputTextState(ImGuiInputTextState *this)

{
  ImGuiInputTextState(this);
  return this;
}


// ===== ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState @ 0004e508 =====

/* ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState() */

ImGuiInputTextDeactivatedState * __thiscall
ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState(ImGuiInputTextDeactivatedState *this)

{
  ImGuiInputTextDeactivatedState(this);
  return this;
}


// ===== ImGuiComboPreviewData::ImGuiComboPreviewData @ 0004e534 =====

/* ImGuiComboPreviewData::ImGuiComboPreviewData() */

ImGuiComboPreviewData * __thiscall
ImGuiComboPreviewData::ImGuiComboPreviewData(ImGuiComboPreviewData *this)

{
  ImGuiComboPreviewData(this);
  return this;
}


// ===== ImVector<char>::ImVector @ 0004e560 =====

/* ImVector<char>::ImVector() */

ImVector<char> * __thiscall ImVector<char>::ImVector(ImVector<char> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiTypingSelectState::ImGuiTypingSelectState @ 0004e58c =====

/* ImGuiTypingSelectState::ImGuiTypingSelectState() */

ImGuiTypingSelectState * __thiscall
ImGuiTypingSelectState::ImGuiTypingSelectState(ImGuiTypingSelectState *this)

{
  ImGuiTypingSelectState(this);
  return this;
}


// ===== ImGuiPlatformImeData::ImGuiPlatformImeData @ 0004e5b8 =====

/* ImGuiPlatformImeData::ImGuiPlatformImeData() */

ImGuiPlatformImeData * __thiscall
ImGuiPlatformImeData::ImGuiPlatformImeData(ImGuiPlatformImeData *this)

{
  ImGuiPlatformImeData(this);
  return this;
}


// ===== ImGuiTextBuffer::ImGuiTextBuffer @ 0004e5e4 =====

/* ImGuiTextBuffer::ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ImGuiTextBuffer(this);
  return this;
}


// ===== ImVector<ImGuiSettingsHandler>::ImVector @ 0004e610 =====

/* ImVector<ImGuiSettingsHandler>::ImVector() */

ImVector<ImGuiSettingsHandler> * __thiscall
ImVector<ImGuiSettingsHandler>::ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  ImVector(this);
  return this;
}


// ===== ImChunkStream<ImGuiWindowSettings>::ImChunkStream @ 0004e63c =====

/* ImChunkStream<ImGuiWindowSettings>::ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ImChunkStream(this);
  return this;
}


// ===== ImChunkStream<ImGuiTableSettings>::ImChunkStream @ 0004e668 =====

/* ImChunkStream<ImGuiTableSettings>::ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ImChunkStream(this);
  return this;
}


// ===== ImVector<ImGuiContextHook>::ImVector @ 0004e694 =====

/* ImVector<ImGuiContextHook>::ImVector() */

ImVector<ImGuiContextHook> * __thiscall
ImVector<ImGuiContextHook>::ImVector(ImVector<ImGuiContextHook> *this)

{
  ImVector(this);
  return this;
}


// ===== ImGuiTextIndex::ImGuiTextIndex @ 0004e6c0 =====

/* ImGuiTextIndex::ImGuiTextIndex() */

ImGuiTextIndex * __thiscall ImGuiTextIndex::ImGuiTextIndex(ImGuiTextIndex *this)

{
  ImGuiTextIndex(this);
  return this;
}


// ===== ImGuiMetricsConfig::ImGuiMetricsConfig @ 0004e6ec =====

/* ImGuiMetricsConfig::ImGuiMetricsConfig() */

ImGuiMetricsConfig * __thiscall ImGuiMetricsConfig::ImGuiMetricsConfig(ImGuiMetricsConfig *this)

{
  ImGuiMetricsConfig(this);
  return this;
}


// ===== ImGuiIDStackTool::ImGuiIDStackTool @ 0004e718 =====

/* ImGuiIDStackTool::ImGuiIDStackTool() */

ImGuiIDStackTool * __thiscall ImGuiIDStackTool::ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ImGuiIDStackTool(this);
  return this;
}


// ===== ImGuiDebugAllocInfo::ImGuiDebugAllocInfo @ 0004e744 =====

/* ImGuiDebugAllocInfo::ImGuiDebugAllocInfo() */

ImGuiDebugAllocInfo * __thiscall ImGuiDebugAllocInfo::ImGuiDebugAllocInfo(ImGuiDebugAllocInfo *this)

{
  ImGuiDebugAllocInfo(this);
  return this;
}


// ===== ImVector<char>::~ImVector @ 0004e770 =====

/* ImVector<char>::~ImVector() */

ImVector<char> * __thiscall ImVector<char>::~ImVector(ImVector<char> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImGuiIDStackTool::~ImGuiIDStackTool @ 0004e79c =====

/* ImGuiIDStackTool::~ImGuiIDStackTool() */

ImGuiIDStackTool * __thiscall ImGuiIDStackTool::~ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ~ImGuiIDStackTool(this);
  return this;
}


// ===== ImGuiTextIndex::~ImGuiTextIndex @ 0004e7c8 =====

/* ImGuiTextIndex::~ImGuiTextIndex() */

ImGuiTextIndex * __thiscall ImGuiTextIndex::~ImGuiTextIndex(ImGuiTextIndex *this)

{
  ~ImGuiTextIndex(this);
  return this;
}


// ===== ImGuiTextBuffer::~ImGuiTextBuffer @ 0004e7f4 =====

/* ImGuiTextBuffer::~ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::~ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ~ImGuiTextBuffer(this);
  return this;
}


// ===== ImVector<ImGuiContextHook>::~ImVector @ 0004e820 =====

/* ImVector<ImGuiContextHook>::~ImVector() */

ImVector<ImGuiContextHook> * __thiscall
ImVector<ImGuiContextHook>::~ImVector(ImVector<ImGuiContextHook> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImChunkStream<ImGuiTableSettings>::~ImChunkStream @ 0004e84c =====

/* ImChunkStream<ImGuiTableSettings>::~ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::~ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ~ImChunkStream(this);
  return this;
}


// ===== ImChunkStream<ImGuiWindowSettings>::~ImChunkStream @ 0004e878 =====

/* ImChunkStream<ImGuiWindowSettings>::~ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::~ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ~ImChunkStream(this);
  return this;
}


// ===== ImVector<ImGuiSettingsHandler>::~ImVector @ 0004e8a4 =====

/* ImVector<ImGuiSettingsHandler>::~ImVector() */

ImVector<ImGuiSettingsHandler> * __thiscall
ImVector<ImGuiSettingsHandler>::~ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState @ 0004e8d0 =====

/* ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState() */

ImGuiInputTextDeactivatedState * __thiscall
ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState
          (ImGuiInputTextDeactivatedState *this)

{
  ~ImGuiInputTextDeactivatedState(this);
  return this;
}


// ===== ImGuiInputTextState::~ImGuiInputTextState @ 0004e8fc =====

/* ImGuiInputTextState::~ImGuiInputTextState() */

ImGuiInputTextState * __thiscall
ImGuiInputTextState::~ImGuiInputTextState(ImGuiInputTextState *this)

{
  ~ImGuiInputTextState(this);
  return this;
}


// ===== ImVector<ImGuiShrinkWidthItem>::~ImVector @ 0004e928 =====

/* ImVector<ImGuiShrinkWidthItem>::~ImVector() */

ImVector<ImGuiShrinkWidthItem> * __thiscall
ImVector<ImGuiShrinkWidthItem>::~ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiPtrOrIndex>::~ImVector @ 0004e954 =====

/* ImVector<ImGuiPtrOrIndex>::~ImVector() */

ImVector<ImGuiPtrOrIndex> * __thiscall
ImVector<ImGuiPtrOrIndex>::~ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImPool<ImGuiTabBar>::~ImPool @ 0004e980 =====

/* ImPool<ImGuiTabBar>::~ImPool() */

ImPool<ImGuiTabBar> * __thiscall ImPool<ImGuiTabBar>::~ImPool(ImPool<ImGuiTabBar> *this)

{
  ~ImPool(this);
  return this;
}


// ===== ImVector<ImDrawChannel>::~ImVector @ 0004e9ac =====

/* ImVector<ImDrawChannel>::~ImVector() */

ImVector<ImDrawChannel> * __thiscall
ImVector<ImDrawChannel>::~ImVector(ImVector<ImDrawChannel> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<float>::~ImVector @ 0004e9d8 =====

/* ImVector<float>::~ImVector() */

ImVector<float> * __thiscall ImVector<float>::~ImVector(ImVector<float> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImPool<ImGuiTable>::~ImPool @ 0004ea04 =====

/* ImPool<ImGuiTable>::~ImPool() */

ImPool<ImGuiTable> * __thiscall ImPool<ImGuiTable>::~ImPool(ImPool<ImGuiTable> *this)

{
  ~ImPool(this);
  return this;
}


// ===== ImVector<ImGuiTableTempData>::~ImVector @ 0004ea30 =====

/* ImVector<ImGuiTableTempData>::~ImVector() */

ImVector<ImGuiTableTempData> * __thiscall
ImVector<ImGuiTableTempData>::~ImVector(ImVector<ImGuiTableTempData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiListClipperData>::~ImVector @ 0004ea5c =====

/* ImVector<ImGuiListClipperData>::~ImVector() */

ImVector<ImGuiListClipperData> * __thiscall
ImVector<ImGuiListClipperData>::~ImVector(ImVector<ImGuiListClipperData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<unsigned_char>::~ImVector @ 0004ea88 =====

/* ImVector<unsigned char>::~ImVector() */

ImVector<unsigned_char> * __thiscall
ImVector<unsigned_char>::~ImVector(ImVector<unsigned_char> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiViewportP*>::~ImVector @ 0004eab4 =====

/* ImVector<ImGuiViewportP*>::~ImVector() */

ImVector<ImGuiViewportP*> * __thiscall
ImVector<ImGuiViewportP*>::~ImVector(ImVector<ImGuiViewportP*> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiNavTreeNodeData>::~ImVector @ 0004eae0 =====

/* ImVector<ImGuiNavTreeNodeData>::~ImVector() */

ImVector<ImGuiNavTreeNodeData> * __thiscall
ImVector<ImGuiNavTreeNodeData>::~ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiPopupData>::~ImVector @ 0004eb0c =====

/* ImVector<ImGuiPopupData>::~ImVector() */

ImVector<ImGuiPopupData> * __thiscall
ImVector<ImGuiPopupData>::~ImVector(ImVector<ImGuiPopupData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiGroupData>::~ImVector @ 0004eb38 =====

/* ImVector<ImGuiGroupData>::~ImVector() */

ImVector<ImGuiGroupData> * __thiscall
ImVector<ImGuiGroupData>::~ImVector(ImVector<ImGuiGroupData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<int>::~ImVector @ 0004eb64 =====

/* ImVector<int>::~ImVector() */

ImVector<int> * __thiscall ImVector<int>::~ImVector(ImVector<int> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImFont*>::~ImVector @ 0004eb90 =====

/* ImVector<ImFont*>::~ImVector() */

ImVector<ImFont*> * __thiscall ImVector<ImFont*>::~ImVector(ImVector<ImFont*> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiStyleMod>::~ImVector @ 0004ebbc =====

/* ImVector<ImGuiStyleMod>::~ImVector() */

ImVector<ImGuiStyleMod> * __thiscall
ImVector<ImGuiStyleMod>::~ImVector(ImVector<ImGuiStyleMod> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiColorMod>::~ImVector @ 0004ebe8 =====

/* ImVector<ImGuiColorMod>::~ImVector() */

ImVector<ImGuiColorMod> * __thiscall
ImVector<ImGuiColorMod>::~ImVector(ImVector<ImGuiColorMod> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable @ 0004ec14 =====

/* ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ~ImGuiKeyRoutingTable(this);
  return this;
}


// ===== ImVector<ImGuiWindowStackData>::~ImVector @ 0004ec40 =====

/* ImVector<ImGuiWindowStackData>::~ImVector() */

ImVector<ImGuiWindowStackData> * __thiscall
ImVector<ImGuiWindowStackData>::~ImVector(ImVector<ImGuiWindowStackData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiWindow*>::~ImVector @ 0004ec6c =====

/* ImVector<ImGuiWindow*>::~ImVector() */

ImVector<ImGuiWindow*> * __thiscall ImVector<ImGuiWindow*>::~ImVector(ImVector<ImGuiWindow*> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiInputEvent>::~ImVector @ 0004ec98 =====

/* ImVector<ImGuiInputEvent>::~ImVector() */

ImVector<ImGuiInputEvent> * __thiscall
ImVector<ImGuiInputEvent>::~ImVector(ImVector<ImGuiInputEvent> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImDrawListSharedData::~ImDrawListSharedData @ 0004ecc4 =====

/* ImDrawListSharedData::~ImDrawListSharedData() */

ImDrawListSharedData * __thiscall
ImDrawListSharedData::~ImDrawListSharedData(ImDrawListSharedData *this)

{
  ~ImDrawListSharedData(this);
  return this;
}


// ===== ImGuiIO::~ImGuiIO @ 0004ecf0 =====

/* ImGuiIO::~ImGuiIO() */

ImGuiIO * __thiscall ImGuiIO::~ImGuiIO(ImGuiIO *this)

{
  ~ImGuiIO(this);
  return this;
}


// ===== ImVector<ImGuiInputEvent>::ImVector @ 0004ed1c =====

/* ImVector<ImGuiInputEvent>::ImVector() */

void __thiscall ImVector<ImGuiInputEvent>::ImVector(ImVector<ImGuiInputEvent> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiWindow*>::ImVector @ 0004ed3c =====

/* ImVector<ImGuiWindow*>::ImVector() */

void __thiscall ImVector<ImGuiWindow*>::ImVector(ImVector<ImGuiWindow*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiWindowStackData>::ImVector @ 0004ed5c =====

/* ImVector<ImGuiWindowStackData>::ImVector() */

void __thiscall ImVector<ImGuiWindowStackData>::ImVector(ImVector<ImGuiWindowStackData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiKeyOwnerData::ImGuiKeyOwnerData @ 0004ed7c =====

/* ImGuiKeyOwnerData::ImGuiKeyOwnerData() */

void __thiscall ImGuiKeyOwnerData::ImGuiKeyOwnerData(ImGuiKeyOwnerData *this)

{
  *(undefined4 *)(this + 4) = 0xffffffff;
  *(undefined4 *)this = 0xffffffff;
  this[9] = (ImGuiKeyOwnerData)0x0;
  this[8] = (ImGuiKeyOwnerData)0x0;
  return;
}


// ===== ImGuiKeyRoutingTable::ImGuiKeyRoutingTable @ 0004eda4 =====

/* ImGuiKeyRoutingTable::ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ImVector<ImGuiKeyRoutingData>::ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x138));
  ImVector<ImGuiKeyRoutingData>::ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x148));
  ::ImGuiKeyRoutingTable::Clear();
  return this;
}


// ===== ImVector<ImGuiKeyRoutingData>::ImVector @ 0004ee34 =====

/* ImVector<ImGuiKeyRoutingData>::ImVector() */

ImVector<ImGuiKeyRoutingData> * __thiscall
ImVector<ImGuiKeyRoutingData>::ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiKeyRoutingData>::~ImVector @ 0004ee60 =====

/* ImVector<ImGuiKeyRoutingData>::~ImVector() */

ImVector<ImGuiKeyRoutingData> * __thiscall
ImVector<ImGuiKeyRoutingData>::~ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiKeyRoutingData>::ImVector @ 0004ee8c =====

/* ImVector<ImGuiKeyRoutingData>::ImVector() */

void __thiscall ImVector<ImGuiKeyRoutingData>::ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiKeyRoutingData>::~ImVector @ 0004eeac =====

/* ImVector<ImGuiKeyRoutingData>::~ImVector() */

ImVector<ImGuiKeyRoutingData> * __thiscall
ImVector<ImGuiKeyRoutingData>::~ImVector(ImVector<ImGuiKeyRoutingData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiNextItemData::ImGuiNextItemData @ 0004ef00 =====

/* ImGuiNextItemData::ImGuiNextItemData() */

void __thiscall ImGuiNextItemData::ImGuiNextItemData(ImGuiNextItemData *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  return;
}


// ===== ImGuiLastItemData::ImGuiLastItemData @ 0004ef28 =====

/* ImGuiLastItemData::ImGuiLastItemData() */

ImGuiLastItemData * __thiscall ImGuiLastItemData::ImGuiLastItemData(ImGuiLastItemData *this)

{
  ImRect::ImRect((ImRect *)(this + 0xc));
  ImRect::ImRect((ImRect *)(this + 0x1c));
  ImRect::ImRect((ImRect *)(this + 0x2c));
  ImRect::ImRect((ImRect *)(this + 0x3c));
  _memset(this,0,0x4c);
  return this;
}


// ===== ImGuiNextWindowData::ImGuiNextWindowData @ 0004ef8c =====

/* ImGuiNextWindowData::ImGuiNextWindowData() */

ImGuiNextWindowData * __thiscall ImGuiNextWindowData::ImGuiNextWindowData(ImGuiNextWindowData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  ImRect::ImRect((ImRect *)(this + 0x40));
  ImVec2::ImVec2((ImVec2 *)(this + 100));
  _memset(this,0,0x70);
  return this;
}


// ===== ImVector<ImGuiColorMod>::ImVector @ 0004f014 =====

/* ImVector<ImGuiColorMod>::ImVector() */

void __thiscall ImVector<ImGuiColorMod>::ImVector(ImVector<ImGuiColorMod> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiStyleMod>::ImVector @ 0004f034 =====

/* ImVector<ImGuiStyleMod>::ImVector() */

void __thiscall ImVector<ImGuiStyleMod>::ImVector(ImVector<ImGuiStyleMod> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImFont*>::ImVector @ 0004f054 =====

/* ImVector<ImFont*>::ImVector() */

void __thiscall ImVector<ImFont*>::ImVector(ImVector<ImFont*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<int>::ImVector @ 0004f074 =====

/* ImVector<int>::ImVector() */

void __thiscall ImVector<int>::ImVector(ImVector<int> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiGroupData>::ImVector @ 0004f094 =====

/* ImVector<ImGuiGroupData>::ImVector() */

void __thiscall ImVector<ImGuiGroupData>::ImVector(ImVector<ImGuiGroupData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiPopupData>::ImVector @ 0004f0b4 =====

/* ImVector<ImGuiPopupData>::ImVector() */

void __thiscall ImVector<ImGuiPopupData>::ImVector(ImVector<ImGuiPopupData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiNavTreeNodeData>::ImVector @ 0004f0d4 =====

/* ImVector<ImGuiNavTreeNodeData>::ImVector() */

void __thiscall ImVector<ImGuiNavTreeNodeData>::ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiViewportP*>::ImVector @ 0004f0f4 =====

/* ImVector<ImGuiViewportP*>::ImVector() */

void __thiscall ImVector<ImGuiViewportP*>::ImVector(ImVector<ImGuiViewportP*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiNavItemData::ImGuiNavItemData @ 0004f114 =====

/* ImGuiNavItemData::ImGuiNavItemData() */

ImGuiNavItemData * __thiscall ImGuiNavItemData::ImGuiNavItemData(ImGuiNavItemData *this)

{
  ImRect::ImRect((ImRect *)(this + 0x10));
  ::ImGuiNavItemData::Clear();
  return this;
}


// ===== ImGuiPayload::ImGuiPayload @ 0004f14c =====

/* ImGuiPayload::ImGuiPayload() */

ImGuiPayload * __thiscall ImGuiPayload::ImGuiPayload(ImGuiPayload *this)

{
  ::ImGuiPayload::Clear();
  return this;
}


// ===== ImVector<unsigned_char>::ImVector @ 0004f178 =====

/* ImVector<unsigned char>::ImVector() */

void __thiscall ImVector<unsigned_char>::ImVector(ImVector<unsigned_char> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiListClipperData>::ImVector @ 0004f198 =====

/* ImVector<ImGuiListClipperData>::ImVector() */

void __thiscall ImVector<ImGuiListClipperData>::ImVector(ImVector<ImGuiListClipperData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiTableTempData>::ImVector @ 0004f1b8 =====

/* ImVector<ImGuiTableTempData>::ImVector() */

void __thiscall ImVector<ImGuiTableTempData>::ImVector(ImVector<ImGuiTableTempData> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImPool<ImGuiTable>::ImPool @ 0004f1d8 =====

/* ImPool<ImGuiTable>::ImPool() */

void __thiscall ImPool<ImGuiTable>::ImPool(ImPool<ImGuiTable> *this)

{
  ImVector<ImGuiTable>::ImVector((ImVector<ImGuiTable> *)this);
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x10));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// ===== ImVector<ImGuiTable>::ImVector @ 0004f240 =====

/* ImVector<ImGuiTable>::ImVector() */

ImVector<ImGuiTable> * __thiscall ImVector<ImGuiTable>::ImVector(ImVector<ImGuiTable> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTable>::~ImVector @ 0004f26c =====

/* ImVector<ImGuiTable>::~ImVector() */

ImVector<ImGuiTable> * __thiscall ImVector<ImGuiTable>::~ImVector(ImVector<ImGuiTable> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTable>::ImVector @ 0004f298 =====

/* ImVector<ImGuiTable>::ImVector() */

void __thiscall ImVector<ImGuiTable>::ImVector(ImVector<ImGuiTable> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiTable>::~ImVector @ 0004f2b8 =====

/* ImVector<ImGuiTable>::~ImVector() */

ImVector<ImGuiTable> * __thiscall ImVector<ImGuiTable>::~ImVector(ImVector<ImGuiTable> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<float>::ImVector @ 0004f30c =====

/* ImVector<float>::ImVector() */

void __thiscall ImVector<float>::ImVector(ImVector<float> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImDrawChannel>::ImVector @ 0004f32c =====

/* ImVector<ImDrawChannel>::ImVector() */

void __thiscall ImVector<ImDrawChannel>::ImVector(ImVector<ImDrawChannel> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImPool<ImGuiTabBar>::ImPool @ 0004f34c =====

/* ImPool<ImGuiTabBar>::ImPool() */

void __thiscall ImPool<ImGuiTabBar>::ImPool(ImPool<ImGuiTabBar> *this)

{
  ImVector<ImGuiTabBar>::ImVector((ImVector<ImGuiTabBar> *)this);
  ImGuiStorage::ImGuiStorage((ImGuiStorage *)(this + 0x10));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return;
}


// ===== ImVector<ImGuiTabBar>::ImVector @ 0004f3b4 =====

/* ImVector<ImGuiTabBar>::ImVector() */

ImVector<ImGuiTabBar> * __thiscall ImVector<ImGuiTabBar>::ImVector(ImVector<ImGuiTabBar> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTabBar>::~ImVector @ 0004f3e0 =====

/* ImVector<ImGuiTabBar>::~ImVector() */

ImVector<ImGuiTabBar> * __thiscall ImVector<ImGuiTabBar>::~ImVector(ImVector<ImGuiTabBar> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiTabBar>::ImVector @ 0004f40c =====

/* ImVector<ImGuiTabBar>::ImVector() */

void __thiscall ImVector<ImGuiTabBar>::ImVector(ImVector<ImGuiTabBar> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiTabBar>::~ImVector @ 0004f42c =====

/* ImVector<ImGuiTabBar>::~ImVector() */

ImVector<ImGuiTabBar> * __thiscall ImVector<ImGuiTabBar>::~ImVector(ImVector<ImGuiTabBar> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiPtrOrIndex>::ImVector @ 0004f480 =====

/* ImVector<ImGuiPtrOrIndex>::ImVector() */

void __thiscall ImVector<ImGuiPtrOrIndex>::ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImGuiShrinkWidthItem>::ImVector @ 0004f4a0 =====

/* ImVector<ImGuiShrinkWidthItem>::ImVector() */

void __thiscall ImVector<ImGuiShrinkWidthItem>::ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiInputTextState::ImGuiInputTextState @ 0004f4c0 =====

/* ImGuiInputTextState::ImGuiInputTextState() */

ImGuiInputTextState * __thiscall ImGuiInputTextState::ImGuiInputTextState(ImGuiInputTextState *this)

{
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x18));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x28));
  ImVector<char>::ImVector((ImVector<char> *)(this + 0x38));
  _bzero(this,0xe90);
  return this;
}


// ===== ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState @ 0004f560 =====

/* ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState() */

void __thiscall
ImGuiInputTextDeactivatedState::ImGuiInputTextDeactivatedState(ImGuiInputTextDeactivatedState *this)

{
  ImVector<char>::ImVector((ImVector<char> *)(this + 8));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ===== ImGuiComboPreviewData::ImGuiComboPreviewData @ 0004f59c =====

/* ImGuiComboPreviewData::ImGuiComboPreviewData() */

ImGuiComboPreviewData * __thiscall
ImGuiComboPreviewData::ImGuiComboPreviewData(ImGuiComboPreviewData *this)

{
  ImRect::ImRect((ImRect *)this);
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  _memset(this,0,0x30);
  return this;
}


// ===== ImVector<char>::ImVector @ 0004f5fc =====

/* ImVector<char>::ImVector() */

void __thiscall ImVector<char>::ImVector(ImVector<char> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiTypingSelectState::ImGuiTypingSelectState @ 0004f61c =====

/* ImGuiTypingSelectState::ImGuiTypingSelectState() */

ImGuiTypingSelectState * __thiscall
ImGuiTypingSelectState::ImGuiTypingSelectState(ImGuiTypingSelectState *this)

{
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  this[100] = (ImGuiTypingSelectState)0x0;
  _memset(this,0,0x68);
  return this;
}


// ===== ImGuiPlatformImeData::ImGuiPlatformImeData @ 0004f660 =====

/* ImGuiPlatformImeData::ImGuiPlatformImeData() */

void __thiscall ImGuiPlatformImeData::ImGuiPlatformImeData(ImGuiPlatformImeData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 4));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiTextBuffer::ImGuiTextBuffer @ 0004f698 =====

/* ImGuiTextBuffer::ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ImVector<char>::ImVector((ImVector<char> *)this);
  return this;
}


// ===== ImVector<ImGuiSettingsHandler>::ImVector @ 0004f6c4 =====

/* ImVector<ImGuiSettingsHandler>::ImVector() */

void __thiscall ImVector<ImGuiSettingsHandler>::ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImChunkStream<ImGuiWindowSettings>::ImChunkStream @ 0004f6e4 =====

/* ImChunkStream<ImGuiWindowSettings>::ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ImVector<char>::ImVector((ImVector<char> *)this);
  return this;
}


// ===== ImChunkStream<ImGuiTableSettings>::ImChunkStream @ 0004f710 =====

/* ImChunkStream<ImGuiTableSettings>::ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ImVector<char>::ImVector((ImVector<char> *)this);
  return this;
}


// ===== ImVector<ImGuiContextHook>::ImVector @ 0004f73c =====

/* ImVector<ImGuiContextHook>::ImVector() */

void __thiscall ImVector<ImGuiContextHook>::ImVector(ImVector<ImGuiContextHook> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiTextIndex::ImGuiTextIndex @ 0004f75c =====

/* ImGuiTextIndex::ImGuiTextIndex() */

void __thiscall ImGuiTextIndex::ImGuiTextIndex(ImGuiTextIndex *this)

{
  ImVector<int>::ImVector((ImVector<int> *)this);
  *(undefined4 *)(this + 0x10) = 0;
  return;
}


// ===== ImGuiMetricsConfig::ImGuiMetricsConfig @ 0004f78c =====

/* ImGuiMetricsConfig::ImGuiMetricsConfig() */

void __thiscall ImGuiMetricsConfig::ImGuiMetricsConfig(ImGuiMetricsConfig *this)

{
  *this = (ImGuiMetricsConfig)0x0;
  this[1] = (ImGuiMetricsConfig)0x0;
  this[2] = (ImGuiMetricsConfig)0x0;
  this[3] = (ImGuiMetricsConfig)0x0;
  this[4] = (ImGuiMetricsConfig)0x0;
  this[5] = (ImGuiMetricsConfig)0x1;
  this[6] = (ImGuiMetricsConfig)0x1;
  this[7] = (ImGuiMetricsConfig)0x0;
  this[8] = (ImGuiMetricsConfig)0x0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  return;
}


// ===== ImGuiIDStackTool::ImGuiIDStackTool @ 0004f7d4 =====

/* ImGuiIDStackTool::ImGuiIDStackTool() */

void __thiscall ImGuiIDStackTool::ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ImVector<ImGuiStackLevelInfo>::ImVector((ImVector<ImGuiStackLevelInfo> *)(this + 0x10));
  _memset(this,0,0x28);
  *(undefined4 *)(this + 0x24) = 0xff7fffff;
  return;
}


// ===== ImVector<ImGuiStackLevelInfo>::ImVector @ 0004f820 =====

/* ImVector<ImGuiStackLevelInfo>::ImVector() */

ImVector<ImGuiStackLevelInfo> * __thiscall
ImVector<ImGuiStackLevelInfo>::ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiStackLevelInfo>::ImVector @ 0004f84c =====

/* ImVector<ImGuiStackLevelInfo>::ImVector() */

void __thiscall ImVector<ImGuiStackLevelInfo>::ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImGuiDebugAllocInfo::ImGuiDebugAllocInfo @ 0004f86c =====

/* ImGuiDebugAllocInfo::ImGuiDebugAllocInfo() */

ImGuiDebugAllocInfo * __thiscall ImGuiDebugAllocInfo::ImGuiDebugAllocInfo(ImGuiDebugAllocInfo *this)

{
  _memset(this,0,0x3c);
  return this;
}


// ===== ImVector<char>::~ImVector @ 0004f8a0 =====

/* ImVector<char>::~ImVector() */

ImVector<char> * __thiscall ImVector<char>::~ImVector(ImVector<char> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiIDStackTool::~ImGuiIDStackTool @ 0004f8f4 =====

/* ImGuiIDStackTool::~ImGuiIDStackTool() */

ImGuiIDStackTool * __thiscall ImGuiIDStackTool::~ImGuiIDStackTool(ImGuiIDStackTool *this)

{
  ImVector<ImGuiStackLevelInfo>::~ImVector((ImVector<ImGuiStackLevelInfo> *)(this + 0x10));
  return this;
}


// ===== ImVector<ImGuiStackLevelInfo>::~ImVector @ 0004f924 =====

/* ImVector<ImGuiStackLevelInfo>::~ImVector() */

ImVector<ImGuiStackLevelInfo> * __thiscall
ImVector<ImGuiStackLevelInfo>::~ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiStackLevelInfo>::~ImVector @ 0004f950 =====

/* ImVector<ImGuiStackLevelInfo>::~ImVector() */

ImVector<ImGuiStackLevelInfo> * __thiscall
ImVector<ImGuiStackLevelInfo>::~ImVector(ImVector<ImGuiStackLevelInfo> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiTextIndex::~ImGuiTextIndex @ 0004f9a4 =====

/* ImGuiTextIndex::~ImGuiTextIndex() */

ImGuiTextIndex * __thiscall ImGuiTextIndex::~ImGuiTextIndex(ImGuiTextIndex *this)

{
  ImVector<int>::~ImVector((ImVector<int> *)this);
  return this;
}


// ===== ImGuiTextBuffer::~ImGuiTextBuffer @ 0004f9d0 =====

/* ImGuiTextBuffer::~ImGuiTextBuffer() */

ImGuiTextBuffer * __thiscall ImGuiTextBuffer::~ImGuiTextBuffer(ImGuiTextBuffer *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)this);
  return this;
}


// ===== ImVector<ImGuiContextHook>::~ImVector @ 0004f9fc =====

/* ImVector<ImGuiContextHook>::~ImVector() */

ImVector<ImGuiContextHook> * __thiscall
ImVector<ImGuiContextHook>::~ImVector(ImVector<ImGuiContextHook> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImChunkStream<ImGuiTableSettings>::~ImChunkStream @ 0004fa50 =====

/* ImChunkStream<ImGuiTableSettings>::~ImChunkStream() */

ImChunkStream<ImGuiTableSettings> * __thiscall
ImChunkStream<ImGuiTableSettings>::~ImChunkStream(ImChunkStream<ImGuiTableSettings> *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)this);
  return this;
}


// ===== ImChunkStream<ImGuiWindowSettings>::~ImChunkStream @ 0004fa7c =====

/* ImChunkStream<ImGuiWindowSettings>::~ImChunkStream() */

ImChunkStream<ImGuiWindowSettings> * __thiscall
ImChunkStream<ImGuiWindowSettings>::~ImChunkStream(ImChunkStream<ImGuiWindowSettings> *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)this);
  return this;
}


// ===== ImVector<ImGuiSettingsHandler>::~ImVector @ 0004faa8 =====

/* ImVector<ImGuiSettingsHandler>::~ImVector() */

ImVector<ImGuiSettingsHandler> * __thiscall
ImVector<ImGuiSettingsHandler>::~ImVector(ImVector<ImGuiSettingsHandler> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState @ 0004fafc =====

/* ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState() */

ImGuiInputTextDeactivatedState * __thiscall
ImGuiInputTextDeactivatedState::~ImGuiInputTextDeactivatedState
          (ImGuiInputTextDeactivatedState *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)(this + 8));
  return this;
}


// ===== ImGuiInputTextState::~ImGuiInputTextState @ 0004fb2c =====

/* ImGuiInputTextState::~ImGuiInputTextState() */

ImGuiInputTextState * __thiscall
ImGuiInputTextState::~ImGuiInputTextState(ImGuiInputTextState *this)

{
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x38));
  ImVector<char>::~ImVector((ImVector<char> *)(this + 0x28));
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x18));
  return this;
}


// ===== ImVector<ImGuiShrinkWidthItem>::~ImVector @ 0004fb74 =====

/* ImVector<ImGuiShrinkWidthItem>::~ImVector() */

ImVector<ImGuiShrinkWidthItem> * __thiscall
ImVector<ImGuiShrinkWidthItem>::~ImVector(ImVector<ImGuiShrinkWidthItem> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiPtrOrIndex>::~ImVector @ 0004fbc8 =====

/* ImVector<ImGuiPtrOrIndex>::~ImVector() */

ImVector<ImGuiPtrOrIndex> * __thiscall
ImVector<ImGuiPtrOrIndex>::~ImVector(ImVector<ImGuiPtrOrIndex> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImPool<ImGuiTabBar>::~ImPool @ 0004fc1c =====

/* ImPool<ImGuiTabBar>::~ImPool() */

ImPool<ImGuiTabBar> * __thiscall ImPool<ImGuiTabBar>::~ImPool(ImPool<ImGuiTabBar> *this)

{
  ImPool<ImGuiTabBar>::Clear();
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x10));
  ImVector<ImGuiTabBar>::~ImVector((ImVector<ImGuiTabBar> *)this);
  return this;
}


// ===== ImVector<ImDrawChannel>::~ImVector @ 0004fc64 =====

/* ImVector<ImDrawChannel>::~ImVector() */

ImVector<ImDrawChannel> * __thiscall
ImVector<ImDrawChannel>::~ImVector(ImVector<ImDrawChannel> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<float>::~ImVector @ 0004fcb8 =====

/* ImVector<float>::~ImVector() */

ImVector<float> * __thiscall ImVector<float>::~ImVector(ImVector<float> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImPool<ImGuiTable>::~ImPool @ 0004fd0c =====

/* ImPool<ImGuiTable>::~ImPool() */

ImPool<ImGuiTable> * __thiscall ImPool<ImGuiTable>::~ImPool(ImPool<ImGuiTable> *this)

{
  ImPool<ImGuiTable>::Clear();
  ImGuiStorage::~ImGuiStorage((ImGuiStorage *)(this + 0x10));
  ImVector<ImGuiTable>::~ImVector((ImVector<ImGuiTable> *)this);
  return this;
}


// ===== ImVector<ImGuiTableTempData>::~ImVector @ 0004fd54 =====

/* ImVector<ImGuiTableTempData>::~ImVector() */

ImVector<ImGuiTableTempData> * __thiscall
ImVector<ImGuiTableTempData>::~ImVector(ImVector<ImGuiTableTempData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiListClipperData>::~ImVector @ 0004fda8 =====

/* ImVector<ImGuiListClipperData>::~ImVector() */

ImVector<ImGuiListClipperData> * __thiscall
ImVector<ImGuiListClipperData>::~ImVector(ImVector<ImGuiListClipperData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<unsigned_char>::~ImVector @ 0004fdfc =====

/* ImVector<unsigned char>::~ImVector() */

ImVector<unsigned_char> * __thiscall
ImVector<unsigned_char>::~ImVector(ImVector<unsigned_char> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiViewportP*>::~ImVector @ 0004fe50 =====

/* ImVector<ImGuiViewportP*>::~ImVector() */

ImVector<ImGuiViewportP*> * __thiscall
ImVector<ImGuiViewportP*>::~ImVector(ImVector<ImGuiViewportP*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiNavTreeNodeData>::~ImVector @ 0004fea4 =====

/* ImVector<ImGuiNavTreeNodeData>::~ImVector() */

ImVector<ImGuiNavTreeNodeData> * __thiscall
ImVector<ImGuiNavTreeNodeData>::~ImVector(ImVector<ImGuiNavTreeNodeData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiPopupData>::~ImVector @ 0004fef8 =====

/* ImVector<ImGuiPopupData>::~ImVector() */

ImVector<ImGuiPopupData> * __thiscall
ImVector<ImGuiPopupData>::~ImVector(ImVector<ImGuiPopupData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiGroupData>::~ImVector @ 0004ff4c =====

/* ImVector<ImGuiGroupData>::~ImVector() */

ImVector<ImGuiGroupData> * __thiscall
ImVector<ImGuiGroupData>::~ImVector(ImVector<ImGuiGroupData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<int>::~ImVector @ 0004ffa0 =====

/* ImVector<int>::~ImVector() */

ImVector<int> * __thiscall ImVector<int>::~ImVector(ImVector<int> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImFont*>::~ImVector @ 0004fff4 =====

/* ImVector<ImFont*>::~ImVector() */

ImVector<ImFont*> * __thiscall ImVector<ImFont*>::~ImVector(ImVector<ImFont*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiStyleMod>::~ImVector @ 00050048 =====

/* ImVector<ImGuiStyleMod>::~ImVector() */

ImVector<ImGuiStyleMod> * __thiscall
ImVector<ImGuiStyleMod>::~ImVector(ImVector<ImGuiStyleMod> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiColorMod>::~ImVector @ 0005009c =====

/* ImVector<ImGuiColorMod>::~ImVector() */

ImVector<ImGuiColorMod> * __thiscall
ImVector<ImGuiColorMod>::~ImVector(ImVector<ImGuiColorMod> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable @ 000500f0 =====

/* ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable() */

ImGuiKeyRoutingTable * __thiscall
ImGuiKeyRoutingTable::~ImGuiKeyRoutingTable(ImGuiKeyRoutingTable *this)

{
  ImVector<ImGuiKeyRoutingData>::~ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x148));
  ImVector<ImGuiKeyRoutingData>::~ImVector((ImVector<ImGuiKeyRoutingData> *)(this + 0x138));
  return this;
}


// ===== ImVector<ImGuiWindowStackData>::~ImVector @ 0005012c =====

/* ImVector<ImGuiWindowStackData>::~ImVector() */

ImVector<ImGuiWindowStackData> * __thiscall
ImVector<ImGuiWindowStackData>::~ImVector(ImVector<ImGuiWindowStackData> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiWindow*>::~ImVector @ 00050180 =====

/* ImVector<ImGuiWindow*>::~ImVector() */

ImVector<ImGuiWindow*> * __thiscall ImVector<ImGuiWindow*>::~ImVector(ImVector<ImGuiWindow*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImGuiInputEvent>::~ImVector @ 000501d4 =====

/* ImVector<ImGuiInputEvent>::~ImVector() */

ImVector<ImGuiInputEvent> * __thiscall
ImVector<ImGuiInputEvent>::~ImVector(ImVector<ImGuiInputEvent> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImDrawListSharedData::~ImDrawListSharedData @ 00050228 =====

/* ImDrawListSharedData::~ImDrawListSharedData() */

ImDrawListSharedData * __thiscall
ImDrawListSharedData::~ImDrawListSharedData(ImDrawListSharedData *this)

{
  ImVector<ImVec2>::~ImVector((ImVector<ImVec2> *)(this + 0x30));
  return this;
}


// ===== ImVector<ImVec2>::~ImVector @ 00050258 =====

/* ImVector<ImVec2>::~ImVector() */

ImVector<ImVec2> * __thiscall ImVector<ImVec2>::~ImVector(ImVector<ImVec2> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImVec2>::~ImVector @ 00050284 =====

/* ImVector<ImVec2>::~ImVector() */

ImVector<ImVec2> * __thiscall ImVector<ImVec2>::~ImVector(ImVector<ImVec2> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiIO::~ImGuiIO @ 000502d8 =====

/* ImGuiIO::~ImGuiIO() */

ImGuiIO * __thiscall ImGuiIO::~ImGuiIO(ImGuiIO *this)

{
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x38d8));
  return this;
}


// ===== ImGuiSettingsHandler::ImGuiSettingsHandler @ 0005030c =====

/* ImGuiSettingsHandler::ImGuiSettingsHandler() */

ImGuiSettingsHandler * __thiscall
ImGuiSettingsHandler::ImGuiSettingsHandler(ImGuiSettingsHandler *this)

{
  _memset(this,0,0x48);
  return this;
}


// ===== ImGuiViewportP::ImGuiViewportP @ 00050340 =====

/* ImGuiViewportP::ImGuiViewportP() */

void __thiscall ImGuiViewportP::ImGuiViewportP(ImGuiViewportP *this)

{
  ImGuiViewport::ImGuiViewport((ImGuiViewport *)this);
  ImDrawData::ImDrawData((ImDrawData *)(this + 0x48));
  ImDrawDataBuilder::ImDrawDataBuilder((ImDrawDataBuilder *)(this + 0x88));
  ImVec2::ImVec2((ImVec2 *)(this + 0xa8));
  ImVec2::ImVec2((ImVec2 *)(this + 0xb0));
  ImVec2::ImVec2((ImVec2 *)(this + 0xb8));
  ImVec2::ImVec2((ImVec2 *)(this + 0xc0));
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  return;
}


// ===== ImGuiViewport::ImGuiViewport @ 00050420 =====

/* ImGuiViewport::ImGuiViewport() */

ImGuiViewport * __thiscall ImGuiViewport::ImGuiViewport(ImGuiViewport *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 4));
  ImVec2::ImVec2((ImVec2 *)(this + 0xc));
  ImVec2::ImVec2((ImVec2 *)(this + 0x14));
  ImVec2::ImVec2((ImVec2 *)(this + 0x1c));
  _memset(this,0,0x30);
  return this;
}


// ===== ImDrawData::ImDrawData @ 00050484 =====

/* ImDrawData::ImDrawData() */

ImDrawData * __thiscall ImDrawData::ImDrawData(ImDrawData *this)

{
  ImDrawData(this);
  return this;
}


// ===== ImDrawDataBuilder::ImDrawDataBuilder @ 000504b0 =====

/* ImDrawDataBuilder::ImDrawDataBuilder() */

ImDrawDataBuilder * __thiscall ImDrawDataBuilder::ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ImDrawDataBuilder(this);
  return this;
}


// ===== ImDrawDataBuilder::~ImDrawDataBuilder @ 000504dc =====

/* ImDrawDataBuilder::~ImDrawDataBuilder() */

ImDrawDataBuilder * __thiscall ImDrawDataBuilder::~ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ~ImDrawDataBuilder(this);
  return this;
}


// ===== ImDrawData::~ImDrawData @ 00050508 =====

/* ImDrawData::~ImDrawData() */

ImDrawData * __thiscall ImDrawData::~ImDrawData(ImDrawData *this)

{
  ~ImDrawData(this);
  return this;
}


// ===== ImDrawData::ImDrawData @ 00050534 =====

/* ImDrawData::ImDrawData() */

ImDrawData * __thiscall ImDrawData::ImDrawData(ImDrawData *this)

{
  ImVector<ImDrawList*>::ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  Clear(this);
  return this;
}


// ===== ImVector<ImDrawList*>::ImVector @ 000505c4 =====

/* ImVector<ImDrawList*>::ImVector() */

ImVector<ImDrawList*> * __thiscall ImVector<ImDrawList*>::ImVector(ImVector<ImDrawList*> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImDrawList*>::~ImVector @ 000505f0 =====

/* ImVector<ImDrawList*>::~ImVector() */

ImVector<ImDrawList*> * __thiscall ImVector<ImDrawList*>::~ImVector(ImVector<ImDrawList*> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImDrawList*>::ImVector @ 0005061c =====

/* ImVector<ImDrawList*>::ImVector() */

void __thiscall ImVector<ImDrawList*>::ImVector(ImVector<ImDrawList*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImDrawList*>::~ImVector @ 0005063c =====

/* ImVector<ImDrawList*>::~ImVector() */

ImVector<ImDrawList*> * __thiscall ImVector<ImDrawList*>::~ImVector(ImVector<ImDrawList*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImDrawDataBuilder::ImDrawDataBuilder @ 00050690 =====

/* ImDrawDataBuilder::ImDrawDataBuilder() */

void __thiscall ImDrawDataBuilder::ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ImVector<ImDrawList*>::ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ===== ImDrawDataBuilder::~ImDrawDataBuilder @ 000506cc =====

/* ImDrawDataBuilder::~ImDrawDataBuilder() */

ImDrawDataBuilder * __thiscall ImDrawDataBuilder::~ImDrawDataBuilder(ImDrawDataBuilder *this)

{
  ImVector<ImDrawList*>::~ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  return this;
}


// ===== ImDrawData::~ImDrawData @ 000506fc =====

/* ImDrawData::~ImDrawData() */

ImDrawData * __thiscall ImDrawData::~ImDrawData(ImDrawData *this)

{
  ImVector<ImDrawList*>::~ImVector((ImVector<ImDrawList*> *)(this + 0x10));
  return this;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::clear @ 0005072c =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::clear() */

void __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::clear(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<ImGuiKeyRoutingData>::clear @ 0005077c =====

/* ImVector<ImGuiKeyRoutingData>::clear() */

void __thiscall ImVector<ImGuiKeyRoutingData>::clear(ImVector<ImGuiKeyRoutingData> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImVector<unsigned_short>::clear @ 000507cc =====

/* ImVector<unsigned short>::clear() */

void __thiscall ImVector<unsigned_short>::clear(ImVector<unsigned_short> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGuiWindowTempData::ImGuiWindowTempData @ 0005081c =====

/* ImGuiWindowTempData::ImGuiWindowTempData() */

ImGuiWindowTempData * __thiscall ImGuiWindowTempData::ImGuiWindowTempData(ImGuiWindowTempData *this)

{
  ImVec2::ImVec2((ImVec2 *)this);
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  ImVec2::ImVec2((ImVec2 *)(this + 0x20));
  ImVec2::ImVec2((ImVec2 *)(this + 0x28));
  ImVec2::ImVec2((ImVec2 *)(this + 0x30));
  ImVec1::ImVec1((ImVec1 *)(this + 0x44));
  ImVec1::ImVec1((ImVec1 *)(this + 0x48));
  ImVec1::ImVec1((ImVec1 *)(this + 0x4c));
  ImVec2::ImVec2((ImVec2 *)(this + 0x50));
  ImVec2::ImVec2((ImVec2 *)(this + 100));
  ImGuiMenuColumns::ImGuiMenuColumns((ImGuiMenuColumns *)(this + 0x6c));
  ImVector<ImGuiWindow*>::ImVector((ImVector<ImGuiWindow*> *)(this + 0x90));
  ImVector<float>::ImVector((ImVector<float> *)(this + 200));
  ImVector<float>::ImVector((ImVector<float> *)(this + 0xd8));
  return this;
}


// ===== ImVec1::ImVec1 @ 00050948 =====

/* ImVec1::ImVec1() */

ImVec1 * __thiscall ImVec1::ImVec1(ImVec1 *this)

{
  ImVec1(this);
  return this;
}


// ===== ImGuiMenuColumns::ImGuiMenuColumns @ 00050974 =====

/* ImGuiMenuColumns::ImGuiMenuColumns() */

ImGuiMenuColumns * __thiscall ImGuiMenuColumns::ImGuiMenuColumns(ImGuiMenuColumns *this)

{
  ImGuiMenuColumns(this);
  return this;
}


// ===== ImVec1::ImVec1 @ 000509a0 =====

/* ImVec1::ImVec1() */

void __thiscall ImVec1::ImVec1(ImVec1 *this)

{
  *(undefined4 *)this = 0;
  return;
}


// ===== ImGuiMenuColumns::ImGuiMenuColumns @ 000509bc =====

/* ImGuiMenuColumns::ImGuiMenuColumns() */

void __thiscall ImGuiMenuColumns::ImGuiMenuColumns(ImGuiMenuColumns *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// ===== ImRect::ImRect @ 000509e0 =====

/* ImRect::ImRect() */

ImRect * __thiscall ImRect::ImRect(ImRect *this)

{
  ImVec2::ImVec2((ImVec2 *)this,0.0,0.0);
  ImVec2::ImVec2((ImVec2 *)(this + 8),0.0,0.0);
  return this;
}


// ===== ImVec2ih::ImVec2ih @ 00050a2c =====

/* ImVec2ih::ImVec2ih() */

void __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this)

{
  *(undefined2 *)this = 0;
  *(undefined2 *)(this + 2) = 0;
  return;
}


// ===== ImGuiStorage::ImGuiStorage @ 00050a48 =====

/* ImGuiStorage::ImGuiStorage() */

ImGuiStorage * __thiscall ImGuiStorage::ImGuiStorage(ImGuiStorage *this)

{
  ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector
            ((ImVector<ImGuiStorage::ImGuiStoragePair> *)this);
  return this;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector @ 00050a74 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector() */

ImVector<ImGuiStorage::ImGuiStoragePair> * __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector @ 00050aa0 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector() */

void __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImDrawList::ImDrawList @ 00050ac0 =====

/* ImDrawList::ImDrawList(ImDrawListSharedData*) */

void __thiscall ImDrawList::ImDrawList(ImDrawList *this,ImDrawListSharedData *param_1)

{
  ImVector<ImDrawCmd>::ImVector((ImVector<ImDrawCmd> *)this);
  ImVector<unsigned_short>::ImVector((ImVector<unsigned_short> *)(this + 0x10));
  ImVector<ImDrawVert>::ImVector((ImVector<ImDrawVert> *)(this + 0x20));
  ImVector<ImVec4>::ImVector((ImVector<ImVec4> *)(this + 0x58));
  ImVector<void*>::ImVector((ImVector<void*> *)(this + 0x68));
  ImVector<ImVec2>::ImVector((ImVector<ImVec2> *)(this + 0x78));
  ImDrawCmdHeader::ImDrawCmdHeader((ImDrawCmdHeader *)(this + 0x88));
  ImDrawListSplitter::ImDrawListSplitter((ImDrawListSplitter *)(this + 0xa8));
  _memset(this,0,200);
  *(ImDrawListSharedData **)(this + 0x38) = param_1;
  return;
}


// ===== ImVector<ImDrawCmd>::ImVector @ 00050c3c =====

/* ImVector<ImDrawCmd>::ImVector() */

ImVector<ImDrawCmd> * __thiscall ImVector<ImDrawCmd>::ImVector(ImVector<ImDrawCmd> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImDrawVert>::ImVector @ 00050c68 =====

/* ImVector<ImDrawVert>::ImVector() */

ImVector<ImDrawVert> * __thiscall ImVector<ImDrawVert>::ImVector(ImVector<ImDrawVert> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImVec4>::ImVector @ 00050c94 =====

/* ImVector<ImVec4>::ImVector() */

ImVector<ImVec4> * __thiscall ImVector<ImVec4>::ImVector(ImVector<ImVec4> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<void*>::ImVector @ 00050cc0 =====

/* ImVector<void*>::ImVector() */

ImVector<void*> * __thiscall ImVector<void*>::ImVector(ImVector<void*> *this)

{
  ImVector(this);
  return this;
}


// ===== ImVector<ImVec2>::ImVector @ 00050cec =====

/* ImVector<ImVec2>::ImVector() */

ImVector<ImVec2> * __thiscall ImVector<ImVec2>::ImVector(ImVector<ImVec2> *this)

{
  ImVector(this);
  return this;
}


// ===== ImDrawCmdHeader::ImDrawCmdHeader @ 00050d18 =====

/* ImDrawCmdHeader::ImDrawCmdHeader() */

ImDrawCmdHeader * __thiscall ImDrawCmdHeader::ImDrawCmdHeader(ImDrawCmdHeader *this)

{
  ImDrawCmdHeader(this);
  return this;
}


// ===== ImDrawListSplitter::ImDrawListSplitter @ 00050d44 =====

/* ImDrawListSplitter::ImDrawListSplitter() */

ImDrawListSplitter * __thiscall ImDrawListSplitter::ImDrawListSplitter(ImDrawListSplitter *this)

{
  ImDrawListSplitter(this);
  return this;
}


// ===== ImVector<void*>::~ImVector @ 00050d70 =====

/* ImVector<void*>::~ImVector() */

ImVector<void*> * __thiscall ImVector<void*>::~ImVector(ImVector<void*> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImVec4>::~ImVector @ 00050d9c =====

/* ImVector<ImVec4>::~ImVector() */

ImVector<ImVec4> * __thiscall ImVector<ImVec4>::~ImVector(ImVector<ImVec4> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImDrawVert>::~ImVector @ 00050dc8 =====

/* ImVector<ImDrawVert>::~ImVector() */

ImVector<ImDrawVert> * __thiscall ImVector<ImDrawVert>::~ImVector(ImVector<ImDrawVert> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImDrawCmd>::~ImVector @ 00050df4 =====

/* ImVector<ImDrawCmd>::~ImVector() */

ImVector<ImDrawCmd> * __thiscall ImVector<ImDrawCmd>::~ImVector(ImVector<ImDrawCmd> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImDrawCmd>::ImVector @ 00050e20 =====

/* ImVector<ImDrawCmd>::ImVector() */

void __thiscall ImVector<ImDrawCmd>::ImVector(ImVector<ImDrawCmd> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImDrawVert>::ImVector @ 00050e40 =====

/* ImVector<ImDrawVert>::ImVector() */

void __thiscall ImVector<ImDrawVert>::ImVector(ImVector<ImDrawVert> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImVec4>::ImVector @ 00050e60 =====

/* ImVector<ImVec4>::ImVector() */

void __thiscall ImVector<ImVec4>::ImVector(ImVector<ImVec4> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<void*>::ImVector @ 00050e80 =====

/* ImVector<void*>::ImVector() */

void __thiscall ImVector<void*>::ImVector(ImVector<void*> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImVector<ImVec2>::ImVector @ 00050ea0 =====

/* ImVector<ImVec2>::ImVector() */

void __thiscall ImVector<ImVec2>::ImVector(ImVector<ImVec2> *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// ===== ImDrawCmdHeader::ImDrawCmdHeader @ 00050ec0 =====

/* ImDrawCmdHeader::ImDrawCmdHeader() */

ImDrawCmdHeader * __thiscall ImDrawCmdHeader::ImDrawCmdHeader(ImDrawCmdHeader *this)

{
  ImVec4::ImVec4((ImVec4 *)this);
  return this;
}


// ===== ImDrawListSplitter::ImDrawListSplitter @ 00050eec =====

/* ImDrawListSplitter::ImDrawListSplitter() */

void __thiscall ImDrawListSplitter::ImDrawListSplitter(ImDrawListSplitter *this)

{
  ImVector<ImDrawChannel>::ImVector((ImVector<ImDrawChannel> *)(this + 8));
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// ===== ImVector<void*>::~ImVector @ 00050f28 =====

/* ImVector<void*>::~ImVector() */

ImVector<void*> * __thiscall ImVector<void*>::~ImVector(ImVector<void*> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImVec4>::~ImVector @ 00050f7c =====

/* ImVector<ImVec4>::~ImVector() */

ImVector<ImVec4> * __thiscall ImVector<ImVec4>::~ImVector(ImVector<ImVec4> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImDrawVert>::~ImVector @ 00050fd0 =====

/* ImVector<ImDrawVert>::~ImVector() */

ImVector<ImDrawVert> * __thiscall ImVector<ImDrawVert>::~ImVector(ImVector<ImDrawVert> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImVector<ImDrawCmd>::~ImVector @ 00051024 =====

/* ImVector<ImDrawCmd>::~ImVector() */

ImVector<ImDrawCmd> * __thiscall ImVector<ImDrawCmd>::~ImVector(ImVector<ImDrawCmd> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImDrawList::~ImDrawList @ 00051078 =====

/* ImDrawList::~ImDrawList() */

ImDrawList * __thiscall ImDrawList::~ImDrawList(ImDrawList *this)

{
  _ClearFreeMemory(this);
  ImDrawListSplitter::~ImDrawListSplitter((ImDrawListSplitter *)(this + 0xa8));
  ImVector<ImVec2>::~ImVector((ImVector<ImVec2> *)(this + 0x78));
  ImVector<void*>::~ImVector((ImVector<void*> *)(this + 0x68));
  ImVector<ImVec4>::~ImVector((ImVector<ImVec4> *)(this + 0x58));
  ImVector<ImDrawVert>::~ImVector((ImVector<ImDrawVert> *)(this + 0x20));
  ImVector<unsigned_short>::~ImVector((ImVector<unsigned_short> *)(this + 0x10));
  ImVector<ImDrawCmd>::~ImVector((ImVector<ImDrawCmd> *)this);
  return this;
}


// ===== ImDrawListSplitter::~ImDrawListSplitter @ 000510fc =====

/* ImDrawListSplitter::~ImDrawListSplitter() */

ImDrawListSplitter * __thiscall ImDrawListSplitter::~ImDrawListSplitter(ImDrawListSplitter *this)

{
  ~ImDrawListSplitter(this);
  return this;
}


// ===== ImDrawListSplitter::~ImDrawListSplitter @ 00051128 =====

/* ImDrawListSplitter::~ImDrawListSplitter() */

ImDrawListSplitter * __thiscall ImDrawListSplitter::~ImDrawListSplitter(ImDrawListSplitter *this)

{
  ClearFreeMemory(this);
  ImVector<ImDrawChannel>::~ImVector((ImVector<ImDrawChannel> *)(this + 8));
  return this;
}


// ===== ImGuiStorage::~ImGuiStorage @ 00051168 =====

/* ImGuiStorage::~ImGuiStorage() */

ImGuiStorage * __thiscall ImGuiStorage::~ImGuiStorage(ImGuiStorage *this)

{
  ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector
            ((ImVector<ImGuiStorage::ImGuiStoragePair> *)this);
  return this;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector @ 00051194 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector() */

ImVector<ImGuiStorage::ImGuiStoragePair> * __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  ~ImVector(this);
  return this;
}


// ===== ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector @ 000511c0 =====

/* ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector() */

ImVector<ImGuiStorage::ImGuiStoragePair> * __thiscall
ImVector<ImGuiStorage::ImGuiStoragePair>::~ImVector(ImVector<ImGuiStorage::ImGuiStoragePair> *this)

{
  if (*(long *)(this + 8) != 0) {
    ImGui::MemFree(*(void **)(this + 8));
  }
  return this;
}


// ===== ImGuiWindowTempData::~ImGuiWindowTempData @ 00051214 =====

/* ImGuiWindowTempData::~ImGuiWindowTempData() */

ImGuiWindowTempData * __thiscall
ImGuiWindowTempData::~ImGuiWindowTempData(ImGuiWindowTempData *this)

{
  ImVector<float>::~ImVector((ImVector<float> *)(this + 0xd8));
  ImVector<float>::~ImVector((ImVector<float> *)(this + 200));
  ImVector<ImGuiWindow*>::~ImVector((ImVector<ImGuiWindow*> *)(this + 0x90));
  return this;
}


// ===== ImVector<ImFont*>::operator[] @ 0005125c =====

/* ImVector<ImFont*>::operator[](int) */

long __thiscall ImVector<ImFont*>::operator[](ImVector<ImFont*> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 8;
}


// ===== ImRect::ImRect @ 000512f4 =====

/* ImRect::ImRect(float, float, float, float) */

ImRect * __thiscall
ImRect::ImRect(ImRect *this,float param_1,float param_2,float param_3,float param_4)

{
  ImVec2::ImVec2((ImVec2 *)this,param_1,param_2);
  ImVec2::ImVec2((ImVec2 *)(this + 8),param_3,param_4);
  return this;
}


// ===== ImRect::ImRect @ 0005134c =====

/* ImRect::ImRect(ImVec4 const&) */

ImRect * __thiscall ImRect::ImRect(ImRect *this,ImVec4 *param_1)

{
  ImVec2::ImVec2((ImVec2 *)this,param_1->field0_0x0,param_1->field1_0x4);
  ImVec2::ImVec2((ImVec2 *)(this + 8),param_1->field2_0x8,param_1->field3_0xc);
  return this;
}


// ===== ChildWindowComparer @ 000513a8 =====

/* ChildWindowComparer(void const*, void const*) */

int ChildWindowComparer(void *param_1,void *param_2)

{
  long lVar1;
  long lVar2;
  int local_4;
  
  lVar1 = *(long *)param_1;
  lVar2 = *(long *)param_2;
  local_4 = (*(uint *)(lVar1 + 0x14) & 0x4000000) - (*(uint *)(lVar2 + 0x14) & 0x4000000);
  if ((local_4 == 0) &&
     (local_4 = (*(uint *)(lVar1 + 0x14) & 0x2000000) - (*(uint *)(lVar2 + 0x14) & 0x2000000),
     local_4 == 0)) {
    local_4 = (int)*(short *)(lVar1 + 0xd0) - (int)*(short *)(lVar2 + 0xd0);
  }
  return local_4;
}


// ===== ImGui::RenderDimmedBackgroundBehindWindow @ 00051464 =====

/* ImGui::RenderDimmedBackgroundBehindWindow(ImGuiWindow*, unsigned int) */

void ImGui::RenderDimmedBackgroundBehindWindow(ImGuiWindow *param_1,uint param_2)

{
  ImDrawList *this;
  void *pvVar1;
  float fVar2;
  float fVar3;
  undefined1 auStack_98 [32];
  int local_78;
  ImVec2 IStack_60;
  ImVec2 local_58;
  ImVec2 IStack_50;
  ImVec2 local_48;
  ImDrawList *local_40;
  ImVec2 local_38;
  ImVec2 local_30;
  undefined8 local_28;
  uint local_1c;
  ImGuiWindow *local_18;
  
  if ((param_2 & 0xff000000) != 0) {
    local_1c = param_2;
    local_18 = param_1;
    local_28 = GetMainViewport();
    local_38.field0_0x0 = (float)ImGuiViewportP::GetMainRect();
    local_40 = *(ImDrawList **)(*(long *)(local_18 + 0x388) + 0x2a8);
    if (*(int *)local_40 == 0) {
      ImDrawList::AddDrawCmd(local_40);
    }
    this = local_40;
    fVar2 = 1.0;
    ImVec2::ImVec2(&IStack_50,1.0,1.0);
    local_48.field0_0x0 = (float)operator-(&local_38,&IStack_50);
    fVar3 = 1.0;
    local_48.field1_0x4 = fVar2;
    ImVec2::ImVec2(&IStack_60,1.0,1.0);
    local_58.field0_0x0 = (float)operator+(&local_30,&IStack_60);
    local_58.field1_0x4 = fVar3;
    ImDrawList::PushClipRect(this,&local_48,&local_58,false);
    ImDrawList::AddRectFilled(local_40,&local_38,&local_30,local_1c,0.0,0);
    pvVar1 = (void *)ImVector<ImDrawCmd>::back();
    _memcpy(auStack_98,pvVar1,0x38);
    if (local_78 != 6) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("RenderDimmedBackgroundBehindWindow","imgui.cpp",0x1353,"cmd.ElemCount == 6");
    }
    ImVector<ImDrawCmd>::pop_back();
    ImVector<ImDrawCmd>::push_front((ImDrawCmd *)local_40);
    ImDrawList::AddDrawCmd(local_40);
    ImDrawList::PopClipRect(local_40);
  }
  return;
}


// ===== ImVector<ImDrawCmd>::pop_back @ 0005160c =====

/* ImVector<ImDrawCmd>::pop_back() */

void __thiscall ImVector<ImDrawCmd>::pop_back(ImVector<ImDrawCmd> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImVector<ImDrawCmd>::push_front @ 00051674 =====

/* ImVector<ImDrawCmd>::push_front(ImDrawCmd const&) */

void ImVector<ImDrawCmd>::push_front(ImDrawCmd *param_1)

{
  if (*(int *)param_1 == 0) {
    ImVector<ImDrawCmd>::push_back(param_1);
  }
  else {
    ImVector<ImDrawCmd>::insert(param_1,*(ImDrawCmd **)(param_1 + 8));
  }
  return;
}


// ===== ImVector<ImDrawCmd>::push_back @ 000516cc =====

/* ImVector<ImDrawCmd>::push_back(ImDrawCmd const&) */

void __thiscall ImVector<ImDrawCmd>::push_back(ImVector<ImDrawCmd> *this,ImDrawCmd *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImDrawCmd>::_grow_capacity((int)this);
    ImVector<ImDrawCmd>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x38),param_1,0x38);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImVector<ImDrawCmd>::insert @ 0005175c =====

/* ImVector<ImDrawCmd>::insert(ImDrawCmd const*, ImDrawCmd const&) */

long __thiscall
ImVector<ImDrawCmd>::insert(ImVector<ImDrawCmd> *this,ImDrawCmd *param_1,ImDrawCmd *param_2)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = false;
  if (*(ImDrawCmd **)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ImDrawCmd *)(*(long *)(this + 8) + (long)*(int *)this * 0x38);
  }
  if (bVar1) {
    lVar2 = ((long)param_1 - *(long *)(this + 8)) / 0x38;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImDrawCmd>::_grow_capacity((int)this);
      ImVector<ImDrawCmd>::reserve((int)this);
    }
    if (lVar2 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar2 * 0x38 + 0x38),
               (void *)(*(long *)(this + 8) + lVar2 * 0x38),(*(int *)this - lVar2) * 0x38);
    }
    _memcpy((void *)(*(long *)(this + 8) + lVar2 * 0x38),param_2,0x38);
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar2 * 0x38;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}


// ===== ImVector<ImDrawCmd>::reserve @ 000518fc =====

/* ImVector<ImDrawCmd>::reserve(int) */

void __thiscall ImVector<ImDrawCmd>::reserve(ImVector<ImDrawCmd> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 * 0x38);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this * 0x38);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImDrawCmd>::_grow_capacity @ 000519a4 =====

/* ImVector<ImDrawCmd>::_grow_capacity(int) const */

int __thiscall ImVector<ImDrawCmd>::_grow_capacity(ImVector<ImDrawCmd> *this,int param_1)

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


// ===== ImVector<ImDrawList*>::resize @ 00051a30 =====

/* ImVector<ImDrawList*>::resize(int) */

void __thiscall ImVector<ImDrawList*>::resize(ImVector<ImDrawList*> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImDrawList*>::_grow_capacity((int)this);
    ImVector<ImDrawList*>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImVector<ImDrawList*>::reserve @ 00051a94 =====

/* ImVector<ImDrawList*>::reserve(int) */

void __thiscall ImVector<ImDrawList*>::reserve(ImVector<ImDrawList*> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 3);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 3);
      ImGui::MemFree(*(void **)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}


// ===== ImVector<ImDrawList*>::_grow_capacity @ 00051b34 =====

/* ImVector<ImDrawList*>::_grow_capacity(int) const */

int __thiscall ImVector<ImDrawList*>::_grow_capacity(ImVector<ImDrawList*> *this,int param_1)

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


// ===== AddWindowToDrawData @ 00051bc0 =====

/* AddWindowToDrawData(ImGuiWindow*, int) */

void AddWindowToDrawData(ImGuiWindow *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  ImGuiWindow *pIVar6;
  undefined8 *local_40;
  
  lVar1 = _GImGui;
  plVar2 = (long *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  lVar5 = *plVar2;
  *(int *)(lVar1 + 0xe0) = *(int *)(lVar1 + 0xe0) + 1;
  if (1 < *(int *)(*(long *)(param_1 + 0x2a8) + 0xac)) {
    ImDrawList::ChannelsMerge();
  }
  ImGui::AddDrawListToDrawDataEx
            ((ImDrawData *)(lVar5 + 0x48),*(ImVector **)(lVar5 + 0x88 + (long)param_2 * 8),
             *(ImDrawList **)(param_1 + 0x2a8));
  local_40 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
  puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::end();
  for (; local_40 != puVar3; local_40 = local_40 + 1) {
    pIVar6 = (ImGuiWindow *)*local_40;
    uVar4 = IsWindowActiveAndVisible(pIVar6);
    if ((uVar4 & 1) != 0) {
      AddWindowToDrawData(pIVar6,param_2);
    }
  }
  return;
}


// ===== ImDrawList::ChannelsMerge @ 00051ce0 =====

/* ImDrawList::ChannelsMerge() */

void __thiscall ImDrawList::ChannelsMerge(ImDrawList *this)

{
  ImDrawListSplitter::Merge((ImDrawListSplitter *)(this + 0xa8),this);
  return;
}


// ===== ImVector<ImDrawList*>::empty @ 00051d0c =====

/* ImVector<ImDrawList*>::empty() const */

bool __thiscall ImVector<ImDrawList*>::empty(ImVector<ImDrawList*> *this)

{
  return *(int *)this == 0;
}


// ===== CalcWindowMinSize @ 00051d2c =====

/* CalcWindowMinSize(ImGuiWindow*) */

float CalcWindowMinSize(ImGuiWindow *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_40;
  float local_3c;
  float local_34;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  ImVec2::ImVec2(&local_18);
  if ((*(uint *)(param_1 + 0x14) & 0x15000000) == 0) {
    if ((*(uint *)(param_1 + 0x14) >> 6 & 1) == 0) {
      local_3c = *(float *)(&DAT_00003908 + lVar1);
    }
    else {
      local_3c = 4.0;
    }
    local_18.field0_0x0 = local_3c;
    if ((*(uint *)(param_1 + 0x14) >> 6 & 1) == 0) {
      local_40 = *(float *)(&DAT_0000390c + lVar1);
    }
    else {
      local_40 = 4.0;
    }
    local_18.field1_0x4 = local_40;
    fVar2 = (float)ImGuiWindow::TitleBarHeight();
    fVar3 = (float)ImGuiWindow::MenuBarHeight();
    fVar4 = ImMax<float>(0.0,*(float *)(&DAT_00003900 + lVar1) - 1.0);
    ImMax<float>(local_40,fVar2 + fVar3 + fVar4);
  }
  else {
    if ((*(uint *)(param_1 + 0x18) >> 2 & 1) == 0) {
      local_34 = 4.0;
    }
    else {
      local_34 = *(float *)(&DAT_00003908 + lVar1);
    }
    local_18.field0_0x0 = local_34;
  }
  return local_18.field0_0x0;
}


// ===== ImClamp<float> @ 00051eb8 =====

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


// ===== ImGuiSizeCallbackData::ImGuiSizeCallbackData @ 00051f2c =====

/* ImGuiSizeCallbackData::ImGuiSizeCallbackData() */

ImGuiSizeCallbackData * __thiscall
ImGuiSizeCallbackData::ImGuiSizeCallbackData(ImGuiSizeCallbackData *this)

{
  ImGuiSizeCallbackData(this);
  return this;
}


// ===== ImGuiSizeCallbackData::ImGuiSizeCallbackData @ 00051f58 =====

/* ImGuiSizeCallbackData::ImGuiSizeCallbackData() */

ImGuiSizeCallbackData * __thiscall
ImGuiSizeCallbackData::ImGuiSizeCallbackData(ImGuiSizeCallbackData *this)

{
  ImVec2::ImVec2((ImVec2 *)(this + 8));
  ImVec2::ImVec2((ImVec2 *)(this + 0x10));
  ImVec2::ImVec2((ImVec2 *)(this + 0x18));
  return this;
}


// ===== ImChunkStream<ImGuiWindowSettings>::offset_from_ptr @ 00051fa0 =====

/* ImChunkStream<ImGuiWindowSettings>::offset_from_ptr(ImGuiWindowSettings const*) */

long __thiscall
ImChunkStream<ImGuiWindowSettings>::offset_from_ptr
          (ImChunkStream<ImGuiWindowSettings> *this,ImGuiWindowSettings *param_1)

{
  bool bVar1;
  ImGuiWindowSettings *pIVar2;
  
  pIVar2 = (ImGuiWindowSettings *)ImChunkStream<ImGuiWindowSettings>::begin();
  bVar1 = false;
  if (pIVar2 <= param_1) {
    pIVar2 = (ImGuiWindowSettings *)ImChunkStream<ImGuiWindowSettings>::end();
    bVar1 = param_1 < pIVar2;
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("offset_from_ptr","imgui_internal.h",0x2cb,"p >= begin() && p < end()");
  }
  return (long)param_1 - *(long *)(this + 8);
}


// ===== ImVector<ImGuiWindow*>::push_front @ 0005205c =====

/* ImVector<ImGuiWindow*>::push_front(ImGuiWindow* const&) */

void ImVector<ImGuiWindow*>::push_front(ImGuiWindow **param_1)

{
  if (*(int *)param_1 == 0) {
    ImVector<ImGuiWindow*>::push_back(param_1);
  }
  else {
    ImVector<ImGuiWindow*>::insert(param_1,(ImGuiWindow **)param_1[1]);
  }
  return;
}


// ===== ImChunkStream<ImGuiWindowSettings>::end @ 000520b4 =====

/* ImChunkStream<ImGuiWindowSettings>::end() */

long __thiscall ImChunkStream<ImGuiWindowSettings>::end(ImChunkStream<ImGuiWindowSettings> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this;
}


// ===== ImVector<ImGuiWindow*>::insert @ 000520d4 =====

/* ImVector<ImGuiWindow*>::insert(ImGuiWindow* const*, ImGuiWindow* const&) */

long __thiscall
ImVector<ImGuiWindow*>::insert
          (ImVector<ImGuiWindow*> *this,ImGuiWindow **param_1,ImGuiWindow **param_2)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = false;
  if (*(ImGuiWindow ***)(this + 8) <= param_1) {
    bVar1 = param_1 <= (ImGuiWindow **)(*(long *)(this + 8) + (long)*(int *)this * 8);
  }
  if (bVar1) {
    lVar2 = ((long)param_1 - *(long *)(this + 8)) / 8;
    if (*(int *)this == *(int *)(this + 4)) {
      ImVector<ImGuiWindow*>::_grow_capacity((int)this);
      ImVector<ImGuiWindow*>::reserve((int)this);
    }
    if (lVar2 < *(int *)this) {
      _memmove((void *)(*(long *)(this + 8) + lVar2 * 8 + 8),
               (void *)(*(long *)(this + 8) + lVar2 * 8),(*(int *)this - lVar2) * 8);
    }
    *(ImGuiWindow **)(*(long *)(this + 8) + lVar2 * 8) = *param_2;
    *(int *)this = *(int *)this + 1;
    return *(long *)(this + 8) + lVar2 * 8;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("insert","imgui.h",0x7a0,"it >= Data && it <= Data + Size");
}


// ===== ImVector<ImGuiWindow*>::_grow_capacity @ 00052240 =====

/* ImVector<ImGuiWindow*>::_grow_capacity(int) const */

int __thiscall ImVector<ImGuiWindow*>::_grow_capacity(ImVector<ImGuiWindow*> *this,int param_1)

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


// ===== ImVector<ImGuiWindow*>::contains @ 000522cc =====

/* ImVector<ImGuiWindow*>::contains(ImGuiWindow* const&) const */

undefined1 __thiscall
ImVector<ImGuiWindow*>::contains(ImVector<ImGuiWindow*> *this,ImGuiWindow **param_1)

{
  ImGuiWindow *pIVar1;
  undefined8 *local_20;
  
  local_20 = *(undefined8 **)(this + 8);
  do {
    if ((undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) <= local_20) {
      return 0;
    }
    pIVar1 = (ImGuiWindow *)*local_20;
    local_20 = local_20 + 1;
  } while (pIVar1 != *param_1);
  return 1;
}


// ===== ImVector<ImGuiWindow*>::erase @ 0005236c =====

/* ImVector<ImGuiWindow*>::erase(ImGuiWindow* const*) */

long __thiscall ImVector<ImGuiWindow*>::erase(ImVector<ImGuiWindow*> *this,ImGuiWindow **param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ImGuiWindow ***)(this + 8) <= param_1) {
    bVar2 = param_1 < (ImGuiWindow **)(*(long *)(this + 8) + (long)*(int *)this * 8);
  }
  if (bVar2) {
    lVar1 = ((long)param_1 - *(long *)(this + 8)) / 8;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 8),(void *)(*(long *)(this + 8) + lVar1 * 8 + 8)
             ,((*(int *)this - lVar1) + -1) * 8);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 8;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}


// ===== ImGuiWindowStackData::ImGuiWindowStackData @ 00052470 =====

/* ImGuiWindowStackData::ImGuiWindowStackData() */

ImGuiWindowStackData * __thiscall
ImGuiWindowStackData::ImGuiWindowStackData(ImGuiWindowStackData *this)

{
  ImGuiLastItemData::ImGuiLastItemData((ImGuiLastItemData *)(this + 8));
  ImGuiStackSizes::ImGuiStackSizes((ImGuiStackSizes *)(this + 0x54));
  return this;
}


// ===== ImGuiStackSizes::ImGuiStackSizes @ 000524ac =====

/* ImGuiStackSizes::ImGuiStackSizes() */

ImGuiStackSizes * __thiscall ImGuiStackSizes::ImGuiStackSizes(ImGuiStackSizes *this)

{
  ImGuiStackSizes(this);
  return this;
}


// ===== ImGuiStackSizes::ImGuiStackSizes @ 000524d8 =====

/* ImGuiStackSizes::ImGuiStackSizes() */

void __thiscall ImGuiStackSizes::ImGuiStackSizes(ImGuiStackSizes *this)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  return;
}


// ===== ImLerp @ 000524f8 =====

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


// ===== CalcResizePosSizeFromAnyCorner @ 0005257c =====

/* CalcResizePosSizeFromAnyCorner(ImGuiWindow*, ImVec2 const&, ImVec2 const&, ImVec2*, ImVec2*) */

void CalcResizePosSizeFromAnyCorner
               (ImGuiWindow *param_1,ImVec2 *param_2,ImVec2 *param_3,ImVec2 *param_4,ImVec2 *param_5
               )

{
  ImVec2 IVar1;
  ImVec2 IVar2;
  float fVar3;
  float in_s1;
  ImVec2 local_58;
  ImVec2 local_50;
  ImVec2 local_48;
  ImVec2 local_40;
  ImVec2 *local_38;
  ImVec2 *local_30;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImGuiWindow *local_18;
  
  local_38 = param_5;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  local_40.field0_0x0 = (float)ImLerp(param_2,(ImVec2 *)(param_1 + 0x28),param_3);
  local_40.field1_0x4 = in_s1;
  local_50.field0_0x0 = (float)operator+((ImVec2 *)(local_18 + 0x28),(ImVec2 *)(local_18 + 0x30));
  local_48.field0_0x0 = (float)ImLerp(&local_50,local_20,local_28);
  local_58.field0_0x0 = (float)operator-(&local_48,&local_40);
  local_58.field1_0x4 = in_s1;
  fVar3 = (float)CalcWindowSizeAfterConstraint(local_18,&local_58);
  IVar2.field1_0x4 = local_40.field1_0x4;
  IVar2.field0_0x0 = local_40.field0_0x0;
  *local_30 = IVar2;
  if (local_28->field0_0x0 == 0.0) {
    local_30->field0_0x0 = local_30->field0_0x0 - (fVar3 - local_58.field0_0x0);
  }
  if (local_28->field1_0x4 == 0.0) {
    local_30->field1_0x4 = local_30->field1_0x4 - (in_s1 - local_58.field1_0x4);
  }
  IVar1.field1_0x4 = in_s1;
  IVar1.field0_0x0 = fVar3;
  *local_38 = IVar1;
  return;
}


// ===== GetResizeBorderRect @ 000526a8 =====

/* GetResizeBorderRect(ImGuiWindow*, int, float, float) */

undefined4 GetResizeBorderRect(ImGuiWindow *param_1,int param_2,float param_3,float param_4)

{
  float in_s2;
  float in_s3;
  ImVec2 IStack_4c;
  float local_44;
  float local_40;
  ImVec2 local_3c;
  float local_34;
  float local_30;
  int local_2c;
  ImGuiWindow *local_28;
  undefined4 local_20 [4];
  
  local_34 = param_4;
  local_30 = param_3;
  local_2c = param_2;
  local_28 = param_1;
  local_44 = (float)ImGuiWindow::Rect();
  local_40 = param_4;
  local_3c.field0_0x0 = in_s2;
  local_3c.field1_0x4 = in_s3;
  if (local_34 == 0.0) {
    ImVec2::ImVec2(&IStack_4c,1.0,1.0);
    operator-=(&local_3c,&IStack_4c);
  }
  if (local_2c == 0) {
    ImRect::ImRect((ImRect *)local_20,local_44 - local_34,local_40 + local_30,local_44 + local_34,
                   local_3c.field1_0x4 - local_30);
  }
  else if (local_2c == 1) {
    ImRect::ImRect((ImRect *)local_20,local_3c.field0_0x0 - local_34,local_40 + local_30,
                   local_3c.field0_0x0 + local_34,local_3c.field1_0x4 - local_30);
  }
  else if (local_2c == 2) {
    ImRect::ImRect((ImRect *)local_20,local_44 + local_30,local_40 - local_34,
                   local_3c.field0_0x0 - local_30,local_40 + local_34);
  }
  else {
    if (local_2c != 3) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("GetResizeBorderRect","imgui.cpp",0x16d5,"0");
    }
    ImRect::ImRect((ImRect *)local_20,local_44 + local_30,local_3c.field1_0x4 - local_34,
                   local_3c.field0_0x0 - local_30,local_3c.field1_0x4 + local_34);
  }
  return local_20[0];
}


// ===== ImVec2::operator[] @ 0005287c =====

/* ImVec2::operator[](unsigned long) const */

float __thiscall ImVec2::operator[](ImVec2 *this,ulong param_1)

{
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x10b,"idx == 0 || idx == 1");
  }
  return (&this->field0_0x0)[param_1];
}


// ===== operator-= @ 00052908 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

ImVec2 * operator-=(ImVec2 *param_1,ImVec2 *param_2)

{
  param_1->field0_0x0 = param_1->field0_0x0 - param_2->field0_0x0;
  param_1->field1_0x4 = param_1->field1_0x4 - param_2->field1_0x4;
  return param_1;
}


// ===== GetWindowBgColorIdx @ 00052950 =====

/* GetWindowBgColorIdx(ImGuiWindow*) */

undefined4 GetWindowBgColorIdx(ImGuiWindow *param_1)

{
  undefined4 local_4;
  
  if ((*(uint *)(param_1 + 0x14) & 0x6000000) == 0) {
    if ((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) {
      local_4 = 2;
    }
    else {
      local_4 = 3;
    }
  }
  else {
    local_4 = 4;
  }
  return local_4;
}


// ===== ImGuiWindow::MenuBarRect @ 000529ac =====

/* ImGuiWindow::MenuBarRect() const */

undefined4 __thiscall ImGuiWindow::MenuBarRect(ImGuiWindow *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_20 [4];
  
  fVar1 = *(float *)(this + 0x2c);
  fVar2 = (float)::ImGuiWindow::TitleBarHeight();
  fVar3 = *(float *)(this + 0x28);
  fVar4 = *(float *)(this + 0x28);
  fVar6 = *(float *)(this + 0x38);
  fVar5 = (float)::ImGuiWindow::MenuBarHeight();
  ImRect::ImRect((ImRect *)local_20,fVar3,fVar1 + fVar2,fVar4 + fVar6,fVar1 + fVar2 + fVar5);
  return local_20[0];
}


// ===== ImRect::GetBL @ 00052a4c =====

/* ImRect::GetBL() const */

float __thiscall ImRect::GetBL(ImRect *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,*(float *)this,*(float *)(this + 0xc));
  return local_18.field0_0x0;
}


// ===== ImRect::GetBR @ 00052a84 =====

/* ImRect::GetBR() const */

undefined4 __thiscall ImRect::GetBR(ImRect *this)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(this + 8);
  return local_8;
}


