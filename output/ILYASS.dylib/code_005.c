// ===== ImGui::SetKeyOwnersForKeyChord @ 00038fc0 =====

/* ImGui::SetKeyOwnersForKeyChord(int, unsigned int, int) */

void ImGui::SetKeyOwnersForKeyChord(int param_1,uint param_2,int param_3)

{
  if (((uint)param_1 >> 0xc & 1) != 0) {
    SetKeyOwner(0x1000,param_2,param_3);
  }
  if (((uint)param_1 >> 0xd & 1) != 0) {
    SetKeyOwner(0x2000,param_2,param_3);
  }
  if (((uint)param_1 >> 0xe & 1) != 0) {
    SetKeyOwner(0x4000,param_2,param_3);
  }
  if (((uint)param_1 >> 0xf & 1) != 0) {
    SetKeyOwner(0x8000,param_2,param_3);
  }
  if (((uint)param_1 >> 0xb & 1) != 0) {
    SetKeyOwner(0x800,param_2,param_3);
  }
  if ((param_1 & 0xffff07ffU) != 0) {
    SetKeyOwner(param_1 & 0xffff07ff,param_2,param_3);
  }
  return;
}


// ===== ImGui::SetItemKeyOwner @ 000390ac =====

/* ImGui::SetItemKeyOwner(ImGuiKey, int) */

void ImGui::SetItemKeyOwner(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint local_18;
  
  iVar1 = *(int *)(_GImGui + 0x4998);
  if ((iVar1 != 0) &&
     ((*(int *)(ValidatePointer + _GImGui) == iVar1 || (*(int *)(_GImGui + 0x406c) == iVar1)))) {
    local_18 = param_2;
    if ((param_2 & 0x300) == 0) {
      local_18 = param_2 | 0x300;
    }
    if (((*(int *)(ValidatePointer + _GImGui) == iVar1) && ((local_18 >> 8 & 1) != 0)) ||
       ((*(int *)(_GImGui + 0x406c) == iVar1 && ((local_18 >> 9 & 1) != 0)))) {
      if ((local_18 & 0xfffff0ff) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("SetItemKeyOwner","imgui.cpp",0x246d,
                      "(flags & ~ImGuiInputFlags_SupportedBySetItemKeyOwner) == 0");
      }
      SetKeyOwner(param_1,iVar1,local_18 & 0xfffffcff);
    }
  }
  return;
}


// ===== ImGui::IsKeyChordPressed @ 000391ec =====

/* ImGui::IsKeyChordPressed(int) */

void ImGui::IsKeyChordPressed(int param_1)

{
  IsKeyChordPressed(param_1,0,0);
  return;
}


// ===== ImGui::IsKeyChordPressed @ 00039218 =====

/* ImGui::IsKeyChordPressed(int, unsigned int, int) */

undefined1 ImGui::IsKeyChordPressed(int param_1,uint param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  uint local_30;
  undefined1 local_20;
  uint local_18;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  local_18 = param_1;
  if (((uint)param_1 >> 0xb & 1) != 0) {
    local_18 = ImGui::ConvertShortcutMod(param_1);
  }
  if (*(uint *)(lVar1 + 0xe68) == (local_18 & 0xf800)) {
    local_30 = local_18 & 0xffff07ff;
    if (local_30 == 0) {
      local_30 = ImGui::ConvertSingleModFlagToKey(lVar1,local_18 & 0xf800);
    }
    local_20 = (undefined1)param_3;
    uVar2 = IsKeyPressed(local_30,param_2,local_20);
    if ((uVar2 & 1) == 0) {
      local_11 = 0;
    }
    else {
      local_11 = 1;
    }
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::Shortcut @ 00039310 =====

/* ImGui::Shortcut(int, unsigned int, int) */

undefined1 ImGui::Shortcut(int param_1,uint param_2,int param_3)

{
  ulong uVar1;
  uint local_20;
  undefined1 local_11;
  
  local_20 = param_3;
  if ((param_3 & 0xf000U) == 0) {
    local_20 = param_3 | 0x1000;
  }
  uVar1 = SetShortcutRouting(param_1,param_2,local_20);
  if ((uVar1 & 1) == 0) {
    local_11 = 0;
  }
  else {
    if ((local_20 & 0xf0) == 0) {
      local_20 = local_20 | 0x20;
    }
    uVar1 = IsKeyChordPressed(param_1,param_2,local_20);
    if ((uVar1 & 1) == 0) {
      local_11 = 0;
    }
    else {
      if ((local_20 & 0xfffc0f00) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("Shortcut","imgui.cpp",0x249d,
                      "(flags & ~ImGuiInputFlags_SupportedByShortcut) == 0");
      }
      local_11 = 1;
    }
  }
  return local_11;
}


// ===== ImGui::DebugCheckVersionAndDataLayout @ 00039424 =====

/* ImGui::DebugCheckVersionAndDataLayout(char const*, unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long) */

byte ImGui::DebugCheckVersionAndDataLayout
               (char *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
               ulong param_7)

{
  int iVar1;
  byte local_49;
  
  local_49 = 0;
  iVar1 = _strcmp(param_1,"1.90.1");
  if (iVar1 != 0) {
    local_49 = 1;
    iVar1 = _strcmp(param_1,"1.90.1");
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b1,
                    "strcmp(version, \"1.90.1\") == 0 && \"Mismatched version string!\"");
    }
  }
  if (((undefined *)param_2 != &DAT_000038e8) &&
     (local_49 = 1, (undefined *)param_2 != &DAT_000038e8)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b2,
                  "sz_io == sizeof(ImGuiIO) && \"Mismatched struct layout!\"");
  }
  if ((param_3 != 0x448) && (local_49 = 1, param_3 != 0x448)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b3,
                  "sz_style == sizeof(ImGuiStyle) && \"Mismatched struct layout!\"");
  }
  if ((param_4 != 8) && (local_49 = 1, param_4 != 8)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b4,
                  "sz_vec2 == sizeof(ImVec2) && \"Mismatched struct layout!\"");
  }
  if ((param_5 != 0x10) && (local_49 = 1, param_5 != 0x10)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b5,
                  "sz_vec4 == sizeof(ImVec4) && \"Mismatched struct layout!\"");
  }
  if ((param_6 != 0x14) && (local_49 = 1, param_6 != 0x14)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b6,
                  "sz_vert == sizeof(ImDrawVert) && \"Mismatched struct layout!\"");
  }
  if ((param_7 != 2) && (local_49 = 1, param_7 != 2)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("DebugCheckVersionAndDataLayout","imgui.cpp",0x24b7,
                  "sz_idx == sizeof(ImDrawIdx) && \"Mismatched struct layout!\"");
  }
  return local_49 ^ 1;
}


// ===== ImGui::ErrorCheckEndFrameRecover @ 00039790 =====

/* ImGui::ErrorCheckEndFrameRecover(void (*)(void*, char const*, ...), void*) */

void __thiscall
ImGui::ErrorCheckEndFrameRecover
          (ImGui *this,_func_void_void_ptr_char_ptr____ *param_1,void *param_2)

{
  long lVar1;
  
  lVar1 = _GImGui;
  while( true ) {
    if (*(int *)(&DAT_00003fd8 + lVar1) < 1) {
      return;
    }
    ErrorCheckEndWindowRecover((_func_void_void_ptr_char_ptr____ *)this,param_1);
    if (*(int *)(&DAT_00003fd8 + lVar1) == 1) break;
    if ((*(uint *)(*(long *)(lVar1 + 0x4008) + 0x14) >> 0x18 & 1) == 0) {
      if (this != (ImGui *)0x0) {
        (*(code *)this)(param_1,"Recovered from missing End() for \'%s\'");
      }
      End();
    }
    else {
      if (this != (ImGui *)0x0) {
        (*(code *)this)(param_1,"Recovered from missing EndChild() for \'%s\'");
      }
      EndChild();
    }
  }
  if ((*(byte *)(*(long *)(lVar1 + 0x4008) + 0xc6) & 1) != 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ErrorCheckEndFrameRecover","imgui.cpp",0x253e,"window->IsFallbackWindow");
}


// ===== ImGui::ErrorCheckEndWindowRecover @ 000398c4 =====

/* ImGui::ErrorCheckEndWindowRecover(void (*)(void*, char const*, ...), void*) */

void ImGui::ErrorCheckEndWindowRecover(_func_void_void_ptr_char_ptr____ *param_1,void *param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  int *piVar4;
  undefined8 in_x2;
  long lVar5;
  
  lVar1 = _GImGui;
  while( true ) {
    bVar2 = false;
    if ((*(long *)(&DAT_00004de8 + lVar1) != 0) &&
       (bVar2 = true,
       *(long *)(*(long *)(&DAT_00004de8 + lVar1) + 0x180) != *(long *)(lVar1 + 0x4008))) {
      bVar2 = *(long *)(*(long *)(&DAT_00004de8 + lVar1) + 0x188) == *(long *)(lVar1 + 0x4008);
    }
    if (!bVar2) break;
    if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
      (*param_1)(param_2,"Recovered from missing EndTable() in \'%s\'",(char)in_x2);
    }
    EndTable();
  }
  lVar5 = *(long *)(lVar1 + 0x4008);
  lVar3 = ImVector<ImGuiWindowStackData>::back();
  if (lVar5 != 0) {
    while (*(long *)(lVar1 + 0x4e50) != 0) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing EndTabBar() in \'%s\'",(char)in_x2);
      }
      EndTabBar();
    }
    while (0 < *(int *)(lVar5 + 0x198)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing TreePop() in \'%s\'",(char)in_x2);
      }
      TreePop();
    }
    while ((int)*(short *)(lVar3 + 0x5e) < *(int *)(lVar1 + 0x4ab0)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing EndGroup() in \'%s\'",(char)in_x2);
      }
      EndGroup();
    }
    while (1 < *(int *)(lVar5 + 0x100)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing PopID() in \'%s\'",(char)in_x2);
      }
      PopID();
    }
    while (*(short *)(lVar3 + 100) < *(short *)(lVar1 + 0x5e74)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing EndDisabled() in \'%s\'",(char)in_x2);
      }
      EndDisabled();
    }
    while ((int)*(short *)(lVar3 + 0x56) < *(int *)(lVar1 + 0x4a60)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        piVar4 = (int *)ImVector<ImGuiColorMod>::back();
        GetStyleColorName(*piVar4);
        (*param_1)(param_2,"Recovered from missing PopStyleColor() in \'%s\' for ImGuiCol_%s",
                   (char)in_x2);
      }
      PopStyleColor(1);
    }
    while ((int)*(short *)(lVar3 + 0x60) < *(int *)(lVar1 + 0x4aa0)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing PopItemFlag() in \'%s\'",(char)in_x2);
      }
      PopItemFlag();
    }
    while ((int)*(short *)(lVar3 + 0x58) < *(int *)(lVar1 + 0x4a70)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing PopStyleVar() in \'%s\'",(char)in_x2);
      }
      PopStyleVar(1);
    }
    while ((int)*(short *)(lVar3 + 0x5a) < *(int *)(lVar1 + 0x4a80)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing PopFont() in \'%s\'",(char)in_x2);
      }
      PopFont();
    }
    while (*(short *)(lVar3 + 0x5c) + 1 < *(int *)(lVar1 + 0x4a90)) {
      if (param_1 != (_func_void_void_ptr_char_ptr____ *)0x0) {
        (*param_1)(param_2,"Recovered from missing PopFocusScope() in \'%s\'",(char)in_x2);
      }
      PopFocusScope();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("ErrorCheckEndWindowRecover","imgui.cpp",0x255a,"window != __null");
}


// ===== ImGui::EndGroup @ 00039de4 =====

/* ImGui::EndGroup() */

void ImGui::EndGroup(void)

{
  ImVec2 *pIVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  undefined4 in_s1;
  float fVar6;
  ImVec2 local_50;
  undefined4 local_48;
  ImVec2 local_40;
  ImVec2 local_38;
  ImVec2 IStack_30;
  int *local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(long *)(_GImGui + 0x4008);
  if (*(int *)(_GImGui + 0x4ab0) < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndGroup","imgui.cpp",0x2783,"g.GroupStack.Size > 0");
  }
  local_28 = (int *)ImVector<ImGuiGroupData>::back();
  if (*local_28 == *(int *)(local_20 + 0x10)) {
    if ((*(byte *)(local_20 + 0x151) & 1) != 0) {
      ErrorCheckUsingSetCursorPosToExtendParentBoundaries();
    }
    pIVar1 = (ImVec2 *)(local_28 + 1);
    local_40.field0_0x0 = (float)ImMax((ImVec2 *)(local_20 + 0x128),(ImVec2 *)(local_28 + 1));
    ImRect::ImRect((ImRect *)&local_38,pIVar1,&local_40);
    *(undefined8 *)(local_20 + 0x110) = *(undefined8 *)(local_28 + 1);
    *(undefined8 *)(local_20 + 0x118) = *(undefined8 *)(local_28 + 5);
    local_48 = ImMax((ImVec2 *)(local_28 + 3),(ImVec2 *)(local_20 + 0x128));
    *(ulong *)(local_20 + 0x128) = CONCAT44(in_s1,local_48);
    *(int *)(local_20 + 0x154) = local_28[7];
    *(int *)(local_20 + 0x15c) = local_28[8];
    *(undefined8 *)(local_20 + 0x138) = *(undefined8 *)(local_28 + 9);
    *(int *)(local_20 + 0x148) = local_28[0xb];
    *(byte *)(local_20 + 0x150) = *(byte *)((long)local_28 + 0x36) & 1;
    if ((*(byte *)(local_18 + 0x5fc8) & 1) != 0) {
      *(undefined4 *)(local_18 + 0x5ff8) = 0xff7fffff;
    }
    if ((*(byte *)((long)local_28 + 0x37) & 1) == 0) {
      ImVector<ImGuiGroupData>::pop_back();
    }
    else {
      fVar6 = (float)local_28[0xb];
      fVar5 = ImMax<float>(*(float *)(local_20 + 0x14c),fVar6);
      *(float *)(local_20 + 0x148) = fVar5;
      local_50.field0_0x0 = (float)ImRect::GetSize();
      local_50.field1_0x4 = fVar6;
      ItemSize(&local_50,-1.0);
      ItemAdd((ImRect *)&local_38,0,(ImRect *)0x0,1);
      bVar2 = false;
      if ((local_28[0xc] != *(int *)(local_18 + 0x406c)) &&
         (bVar2 = false, *(int *)(local_18 + 0x4070) == *(int *)(local_18 + 0x406c))) {
        bVar2 = *(int *)(local_18 + 0x406c) != 0;
      }
      bVar3 = false;
      if ((*(byte *)(local_28 + 0xd) & 1) == 0) {
        bVar3 = (*(byte *)(local_18 + 0x409c) & 1) == 1;
      }
      if (bVar2) {
        *(undefined4 *)(local_18 + 0x4998) = *(undefined4 *)(local_18 + 0x406c);
      }
      else if (bVar3) {
        *(undefined4 *)(local_18 + 0x4998) = *(undefined4 *)(local_18 + 0x4098);
      }
      *(ImVec2 *)(local_18 + 0x49ac) = IStack_30;
      *(ImVec2 *)(local_18 + 0x49a4) = local_38;
      bVar4 = false;
      if ((*(byte *)((long)local_28 + 0x35) & 1) == 0) {
        bVar4 = *(int *)(ValidatePointer + local_18) != 0;
      }
      if (bVar4) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x80;
      }
      if ((bVar2) && ((*(byte *)(local_18 + 0x407d) & 1) != 0)) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 4;
      }
      *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x20;
      if ((bVar3) && (*(int *)(local_18 + 0x406c) != *(int *)(local_18 + 0x4098))) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x40;
      }
      ImVector<ImGuiGroupData>::pop_back();
      if ((*(byte *)(local_18 + 0x4a58) & 1) != 0) {
        ImDrawList::AddRect(*(ImDrawList **)(local_20 + 0x2a8),&local_38,&IStack_30,0xffff00ff,0.0,0
                            ,1.0);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("EndGroup","imgui.cpp",0x2786,"group_data.WindowID == window->ID");
}


// ===== ImGui::SameLine @ 0003a2c8 =====

/* ImGui::SameLine(float, float) */

void ImGui::SameLine(float param_1,float param_2)

{
  long lVar1;
  float local_8;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar1 + 0xc3) & 1) == 0) {
    local_8 = param_2;
    if (param_1 == 0.0) {
      if (param_2 < 0.0) {
        local_8 = *(float *)(&DAT_0000393c + _GImGui);
      }
      *(float *)(lVar1 + 0x110) = *(float *)(lVar1 + 0x118) + local_8;
      *(undefined4 *)(lVar1 + 0x114) = *(undefined4 *)(lVar1 + 0x11c);
    }
    else {
      if (param_2 < 0.0) {
        local_8 = 0.0;
      }
      *(float *)(lVar1 + 0x110) =
           (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x8c)) + param_1 + local_8 +
           *(float *)(lVar1 + 0x15c) + *(float *)(lVar1 + 0x158);
      *(undefined4 *)(lVar1 + 0x114) = *(undefined4 *)(lVar1 + 0x11c);
    }
    *(undefined8 *)(lVar1 + 0x138) = *(undefined8 *)(lVar1 + 0x140);
    *(undefined4 *)(lVar1 + 0x148) = *(undefined4 *)(lVar1 + 0x14c);
    *(undefined1 *)(lVar1 + 0x150) = 1;
  }
  return;
}


// ===== ImGui::NavProcessItem @ 0003a408 =====

/* ImGui::NavProcessItem() */

void ImGui::NavProcessItem(void)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float in_s1;
  float in_s2;
  undefined4 in_s3;
  ImGuiNavItemData *local_70;
  undefined8 local_40;
  undefined8 uStack_38;
  uint local_28;
  uint local_24;
  ImGuiWindow *local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_24 = *(uint *)(_GImGui + 0x4998);
  local_28 = *(uint *)(_GImGui + 0x499c);
  if (((byte)local_20[0x170] & 1) == 0) {
    fVar4 = ImClamp<float>(*(float *)(_GImGui + 0x49b4),*(float *)(local_20 + 0x248),
                           *(float *)(local_20 + 0x250));
    *(float *)(local_18 + 0x49b4) = fVar4;
    in_s1 = *(float *)(local_20 + 0x248);
    in_s2 = *(float *)(local_20 + 0x250);
    fVar4 = ImClamp<float>(*(float *)(local_18 + 0x49bc),in_s1,in_s2);
    *(float *)(local_18 + 0x49bc) = fVar4;
  }
  uStack_38 = *(undefined8 *)(local_18 + 0x49bc);
  local_40 = *(undefined8 *)(local_18 + 0x49b4);
  if ((((*(byte *)(local_18 + 0x4b55) & 1) != 0) &&
      (*(int *)(local_18 + 0x4b40) == *(int *)(local_20 + 0x168))) && ((local_28 >> 2 & 1) == 0)) {
    bVar2 = (local_28 & 0x10) == 0;
    if ((bVar2) || (*(int *)(local_18 + 0x4b60) == 0)) {
      NavApplyItemToResult((ImGuiNavItemData *)(local_18 + 0x4b58));
    }
    if (bVar2) {
      *(undefined1 *)(local_18 + 0x4b55) = 0;
      NavUpdateAnyRequestFlag();
    }
  }
  if (((*(byte *)(local_18 + 0x4b99) & 1) != 0) && ((local_28 >> 2 & 1) == 0)) {
    if ((*(uint *)(local_18 + 0x4b9c) & 0x400) == 0) {
      if ((*(uint *)(&DAT_00004b10 + local_18) != local_24) ||
         ((*(uint *)(local_18 + 0x4b9c) >> 4 & 1) != 0)) {
        if (local_20 == *(ImGuiWindow **)(&DAT_00004b08 + local_18)) {
          local_70 = (ImGuiNavItemData *)(local_18 + 0x4be0);
        }
        else {
          local_70 = (ImGuiNavItemData *)(local_18 + 0x4c60);
        }
        uVar3 = NavScoreItem(local_70);
        if ((uVar3 & 1) != 0) {
          NavApplyItemToResult(local_70);
        }
        if (((*(uint *)(local_18 + 0x4b9c) >> 5 & 1) != 0) &&
           (uVar3 = ImRect::Overlaps((ImRect *)(local_20 + 0x248)), (uVar3 & 1) != 0)) {
          fVar4 = ImClamp<float>(uStack_38._4_4_,*(float *)(local_20 + 0x24c),
                                 *(float *)(local_20 + 0x254));
          fVar5 = ImClamp<float>(local_40._4_4_,*(float *)(local_20 + 0x24c),
                                 *(float *)(local_20 + 0x254));
          in_s2 = 0.7;
          in_s1 = (uStack_38._4_4_ - local_40._4_4_) * 0.7;
          if ((in_s1 <= fVar4 - fVar5) &&
             (uVar3 = NavScoreItem((ImGuiNavItemData *)(local_18 + 0x4c20)), (uVar3 & 1) != 0)) {
            NavApplyItemToResult((ImGuiNavItemData *)(local_18 + 0x4c20));
          }
        }
      }
    }
    else {
      NavProcessItemForTabbingRequest(local_24,local_28,*(int *)(local_18 + 0x4b9c));
    }
  }
  if (*(uint *)(&DAT_00004b10 + local_18) == local_24) {
    if (*(ImGuiWindow **)(&DAT_00004b08 + local_18) != local_20) {
      SetNavWindow(local_20);
    }
    *(undefined4 *)(local_18 + 0x4b40) = *(undefined4 *)(local_20 + 0x168);
    *(undefined4 *)(&DAT_00004b14 + local_18) = *(undefined4 *)(local_18 + 0x4968);
    *(undefined1 *)(local_18 + 0x4b50) = 1;
    if ((*(uint *)(local_18 + 0x499c) >> 0xb & 1) != 0) {
      if (*(long *)(local_18 + 0x4988) == -1) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("NavProcessItem","imgui.cpp",0x2c71,
                      "g.NextItemData.SelectionUserData != ((ImGuiSelectionUserData)-1)");
      }
      *(undefined8 *)(local_18 + 0x4b48) = *(undefined8 *)(local_18 + 0x4988);
    }
    uVar6 = ImGui::WindowRectAbsToRel(local_20,(ImRect *)&local_40);
    uVar1 = *(uint *)(local_20 + 0x168);
    *(ulong *)(local_20 + (ulong)uVar1 * 0x10 + 0x3b8 + 8) = CONCAT44(in_s3,in_s2);
    *(ulong *)(local_20 + (ulong)uVar1 * 0x10 + 0x3b8) = CONCAT44(in_s1,uVar6);
  }
  return;
}


// ===== ImGui::GetCursorScreenPos @ 0003a880 =====

/* ImGui::GetCursorScreenPos() */

undefined4 ImGui::GetCursorScreenPos(void)

{
  long lVar1;
  undefined4 local_18;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  local_18 = (undefined4)*(undefined8 *)(lVar1 + 0x110);
  return local_18;
}


// ===== ImGui::SetCursorScreenPos @ 0003a8b4 =====

/* ImGui::SetCursorScreenPos(ImVec2 const&) */

void ImGui::SetCursorScreenPos(ImVec2 *param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  *(ImVec2 *)(lVar1 + 0x110) = *param_1;
  *(undefined1 *)(lVar1 + 0x151) = 1;
  return;
}


// ===== ImGui::GetCursorPos @ 0003a8f4 =====

/* ImGui::GetCursorPos() */

undefined4 ImGui::GetCursorPos(void)

{
  undefined4 uVar1;
  ImVec2 local_28;
  long local_20;
  
  local_20 = ImGui::GetCurrentWindowRead();
  local_28.field0_0x0 = (float)operator-((ImVec2 *)(local_20 + 0x110),(ImVec2 *)(local_20 + 0x28));
  uVar1 = operator+(&local_28,(ImVec2 *)(local_20 + 0x8c));
  return uVar1;
}


// ===== ImGui::GetCursorPosX @ 0003a950 =====

/* ImGui::GetCursorPosX() */

float ImGui::GetCursorPosX(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  return (*(float *)(lVar1 + 0x110) - *(float *)(lVar1 + 0x28)) + *(float *)(lVar1 + 0x8c);
}


// ===== ImGui::GetCursorPosY @ 0003a990 =====

/* ImGui::GetCursorPosY() */

float ImGui::GetCursorPosY(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  return (*(float *)(lVar1 + 0x114) - *(float *)(lVar1 + 0x2c)) + *(float *)(lVar1 + 0x90);
}


// ===== ImGui::SetCursorPos @ 0003a9d0 =====

/* ImGui::SetCursorPos(ImVec2 const&) */

void ImGui::SetCursorPos(ImVec2 *param_1)

{
  undefined4 uVar1;
  undefined4 in_s1;
  ImVec2 local_30 [2];
  long local_20;
  ImVec2 *local_18;
  
  local_18 = param_1;
  local_20 = ImGui::GetCurrentWindow();
  local_30[0].field0_0x0 = (float)operator-((ImVec2 *)(local_20 + 0x28),(ImVec2 *)(local_20 + 0x8c))
  ;
  uVar1 = operator+(local_30,local_18);
  *(ulong *)(local_20 + 0x110) = CONCAT44(in_s1,uVar1);
  *(undefined1 *)(local_20 + 0x151) = 1;
  return;
}


// ===== ImGui::SetCursorPosX @ 0003aa3c =====

/* ImGui::SetCursorPosX(float) */

void ImGui::SetCursorPosX(float param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  *(float *)(lVar1 + 0x110) = (*(float *)(lVar1 + 0x28) - *(float *)(lVar1 + 0x8c)) + param_1;
  *(undefined1 *)(lVar1 + 0x151) = 1;
  return;
}


// ===== ImGui::SetCursorPosY @ 0003aa90 =====

/* ImGui::SetCursorPosY(float) */

void ImGui::SetCursorPosY(float param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  *(float *)(lVar1 + 0x114) = (*(float *)(lVar1 + 0x2c) - *(float *)(lVar1 + 0x90)) + param_1;
  *(undefined1 *)(lVar1 + 0x151) = 1;
  return;
}


// ===== ImGui::GetCursorStartPos @ 0003aae4 =====

/* ImGui::GetCursorStartPos() */

undefined4 ImGui::GetCursorStartPos(void)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  uVar2 = operator-((ImVec2 *)(lVar1 + 0x120),(ImVec2 *)(lVar1 + 0x28));
  return uVar2;
}


// ===== ImGui::Indent @ 0003ab28 =====

/* ImGui::Indent(float) */

void ImGui::Indent(float param_1)

{
  long lVar1;
  long lVar2;
  float local_2c;
  
  lVar1 = _GImGui;
  lVar2 = ImGui::GetCurrentWindow();
  local_2c = param_1;
  if (param_1 == 0.0) {
    local_2c = *(float *)(&DAT_0000395c + lVar1);
  }
  *(float *)(lVar2 + 0x154) = *(float *)(lVar2 + 0x154) + local_2c;
  *(float *)(lVar2 + 0x110) =
       *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x154) + *(float *)(lVar2 + 0x158);
  return;
}


// ===== ImGui::Unindent @ 0003abc0 =====

/* ImGui::Unindent(float) */

void ImGui::Unindent(float param_1)

{
  long lVar1;
  long lVar2;
  float local_2c;
  
  lVar1 = _GImGui;
  lVar2 = ImGui::GetCurrentWindow();
  local_2c = param_1;
  if (param_1 == 0.0) {
    local_2c = *(float *)(&DAT_0000395c + lVar1);
  }
  *(float *)(lVar2 + 0x154) = *(float *)(lVar2 + 0x154) - local_2c;
  *(float *)(lVar2 + 0x110) =
       *(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x154) + *(float *)(lVar2 + 0x158);
  return;
}


// ===== ImGui::PushItemWidth @ 0003ac58 =====

/* ImGui::PushItemWidth(float) */

void ImGui::PushItemWidth(float param_1)

{
  long lVar1;
  long lVar2;
  float local_2c;
  
  lVar1 = _GImGui;
  lVar2 = *(long *)(_GImGui + 0x4008);
  ImVector<float>::push_back((float *)(lVar2 + 0x1d8));
  local_2c = param_1;
  if (param_1 == 0.0) {
    local_2c = *(float *)(lVar2 + 0x278);
  }
  *(float *)(lVar2 + 0x1cc) = local_2c;
  *(uint *)(lVar1 + 0x4978) = *(uint *)(lVar1 + 0x4978) & 0xfffffffe;
  return;
}


// ===== ImGui::PushMultiItemsWidths @ 0003acf0 =====

/* ImGui::PushMultiItemsWidths(int, float) */

void ImGui::PushMultiItemsWidths(int param_1,float param_2)

{
  uint *puVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  int local_3c;
  float local_38;
  
  lVar2 = _GImGui;
  lVar3 = *(long *)(_GImGui + 0x4008);
  if (param_1 < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("PushMultiItemsWidths","imgui.cpp",0x26dc,"components > 0");
  }
  ImVector<float>::push_back((float *)(lVar3 + 0x1d8));
  fVar4 = param_2 - (float)(param_1 + -1) * *(float *)(&DAT_00003944 + lVar2);
  local_38 = fVar4;
  local_3c = param_1;
  while (local_3c = local_3c + -1, 0 < local_3c) {
    fVar5 = (float)(int)((fVar4 * (float)local_3c) / (float)param_1);
    ImMax<float>(local_38 - fVar5,1.0);
    ImVector<float>::push_back((float *)(lVar3 + 0x1d8));
    local_38 = fVar5;
  }
  fVar4 = ImMax<float>(local_38,1.0);
  *(float *)(lVar3 + 0x1cc) = fVar4;
  puVar1 = (uint *)(lVar2 + 0x4978);
  *puVar1 = *puVar1 & 0xfffffffe;
  return;
}


// ===== ImGui::PopItemWidth @ 0003ae68 =====

/* ImGui::PopItemWidth() */

void ImGui::PopItemWidth(void)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = ImGui::GetCurrentWindow();
  puVar2 = (undefined4 *)ImVector<float>::back();
  *(undefined4 *)(lVar1 + 0x1cc) = *puVar2;
  ImVector<float>::pop_back();
  return;
}


// ===== ImGui::CalcItemWidth @ 0003aeac =====

/* ImGui::CalcItemWidth() */

float ImGui::CalcItemWidth(void)

{
  long lVar1;
  float fVar2;
  float local_24;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if ((*(uint *)(_GImGui + 0x4978) & 1) == 0) {
    local_24 = *(float *)(lVar1 + 0x1cc);
  }
  else {
    local_24 = *(float *)(_GImGui + 0x4980);
  }
  if (local_24 < 0.0) {
    fVar2 = (float)GetContentRegionMaxAbs();
    local_24 = ImMax<float>(1.0,(fVar2 - *(float *)(lVar1 + 0x110)) + local_24);
  }
  return (float)(int)local_24;
}


// ===== ImGui::GetContentRegionMaxAbs @ 0003af78 =====

/* ImGui::GetContentRegionMaxAbs() */

undefined4 ImGui::GetContentRegionMaxAbs(void)

{
  long lVar1;
  undefined8 *local_20;
  undefined4 local_8;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if ((*(long *)(lVar1 + 0x1b8) == 0) && (*(long *)(&DAT_00004de8 + _GImGui) == 0)) {
    local_20 = (undefined8 *)(lVar1 + 0x260);
  }
  else {
    local_20 = (undefined8 *)(lVar1 + 0x230);
  }
  local_8 = (undefined4)*local_20;
  return local_8;
}


// ===== ImGui::GetTextLineHeight @ 0003aff0 =====

/* ImGui::GetTextLineHeight() */

undefined4 ImGui::GetTextLineHeight(void)

{
  return *(undefined4 *)(&DAT_00003d40 + _GImGui);
}


// ===== ImGui::GetTextLineHeightWithSpacing @ 0003b010 =====

/* ImGui::GetTextLineHeightWithSpacing() */

float ImGui::GetTextLineHeightWithSpacing(void)

{
  return *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003940 + _GImGui);
}


// ===== ImGui::GetFrameHeight @ 0003b03c =====

/* ImGui::GetFrameHeight() */

float ImGui::GetFrameHeight(void)

{
  return *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003930 + _GImGui) * 2.0;
}


// ===== ImGui::GetFrameHeightWithSpacing @ 0003b06c =====

/* ImGui::GetFrameHeightWithSpacing() */

float ImGui::GetFrameHeightWithSpacing(void)

{
  return *(float *)(&DAT_00003d40 + _GImGui) + *(float *)(&DAT_00003930 + _GImGui) * 2.0 +
         *(float *)(&DAT_00003940 + _GImGui);
}


// ===== ImGui::GetContentRegionMax @ 0003b0a8 =====

/* ImGui::GetContentRegionMax() */

undefined4 ImGui::GetContentRegionMax(void)

{
  undefined4 uVar1;
  ImVec2 *local_38;
  ImVec2 local_30;
  long local_28;
  long local_20;
  
  local_20 = _GImGui;
  local_28 = *(long *)(_GImGui + 0x4008);
  if ((*(long *)(local_28 + 0x1b8) == 0) && (*(long *)(&DAT_00004de8 + _GImGui) == 0)) {
    local_38 = (ImVec2 *)(local_28 + 0x260);
  }
  else {
    local_38 = (ImVec2 *)(local_28 + 0x230);
  }
  local_30 = *local_38;
  uVar1 = operator-(&local_30,(ImVec2 *)(local_28 + 0x28));
  return uVar1;
}


// ===== ImGui::GetWindowContentRegionMin @ 0003b144 =====

/* ImGui::GetWindowContentRegionMin() */

undefined4 ImGui::GetWindowContentRegionMin(void)

{
  undefined4 uVar1;
  
  uVar1 = operator-((ImVec2 *)(*(long *)(_GImGui + 0x4008) + 600),
                    (ImVec2 *)(*(long *)(_GImGui + 0x4008) + 0x28));
  return uVar1;
}


// ===== ImGui::GetWindowContentRegionMax @ 0003b190 =====

/* ImGui::GetWindowContentRegionMax() */

undefined4 ImGui::GetWindowContentRegionMax(void)

{
  undefined4 uVar1;
  
  uVar1 = operator-((ImVec2 *)(*(long *)(_GImGui + 0x4008) + 0x260),
                    (ImVec2 *)(*(long *)(_GImGui + 0x4008) + 0x28));
  return uVar1;
}


// ===== ImGui::BeginGroup @ 0003b1dc =====

/* ImGui::BeginGroup() */

void ImGui::BeginGroup(void)

{
  ImVec2 local_30;
  undefined4 *local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(long *)(_GImGui + 0x4008);
  ImVector<ImGuiGroupData>::resize((int)_GImGui + 0x4ab0);
  local_28 = (undefined4 *)ImVector<ImGuiGroupData>::back();
  *local_28 = *(undefined4 *)(local_20 + 0x10);
  *(undefined8 *)(local_28 + 1) = *(undefined8 *)(local_20 + 0x110);
  *(undefined8 *)(local_28 + 5) = *(undefined8 *)(local_20 + 0x118);
  *(undefined8 *)(local_28 + 3) = *(undefined8 *)(local_20 + 0x128);
  local_28[7] = *(undefined4 *)(local_20 + 0x154);
  local_28[8] = *(undefined4 *)(local_20 + 0x15c);
  *(undefined8 *)(local_28 + 9) = *(undefined8 *)(local_20 + 0x138);
  local_28[0xb] = *(undefined4 *)(local_20 + 0x148);
  local_28[0xc] = *(undefined4 *)(local_18 + 0x4070);
  *(bool *)((long)local_28 + 0x35) = *(int *)(ValidatePointer + local_18) != 0;
  *(byte *)((long)local_28 + 0x36) = *(byte *)(local_20 + 0x150) & 1;
  *(byte *)(local_28 + 0xd) = *(byte *)(local_18 + 0x409c) & 1;
  *(undefined1 *)((long)local_28 + 0x37) = 1;
  *(float *)(local_20 + 0x15c) =
       (*(float *)(local_20 + 0x110) - *(float *)(local_20 + 0x28)) - *(float *)(local_20 + 0x158);
  *(undefined4 *)(local_20 + 0x154) = *(undefined4 *)(local_20 + 0x15c);
  *(undefined8 *)(local_20 + 0x128) = *(undefined8 *)(local_20 + 0x110);
  ImVec2::ImVec2(&local_30,0.0,0.0);
  *(ImVec2 *)(local_20 + 0x138) = local_30;
  if ((*(byte *)(local_18 + 0x5fc8) & 1) != 0) {
    *(undefined4 *)(local_18 + 0x5ff8) = 0xff7fffff;
  }
  return;
}


// ===== ImVector<ImGuiGroupData>::back @ 0003b3cc =====

/* ImVector<ImGuiGroupData>::back() */

long __thiscall ImVector<ImGuiGroupData>::back(ImVector<ImGuiGroupData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}


// ===== ImVector<ImGuiGroupData>::pop_back @ 0003b43c =====

/* ImVector<ImGuiGroupData>::pop_back() */

void __thiscall ImVector<ImGuiGroupData>::pop_back(ImVector<ImGuiGroupData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::ScrollToItem @ 0003b4a4 =====

/* ImGui::ScrollToItem(int) */

void ImGui::ScrollToItem(int param_1)

{
  ScrollToRectEx(*(ImGuiWindow **)(_GImGui + 0x4008),(ImRect *)(_GImGui + 0x49b4),param_1);
  return;
}


// ===== ImGui::ScrollToRect @ 0003b4f8 =====

/* ImGui::ScrollToRect(ImGuiWindow*, ImRect const&, int) */

void ImGui::ScrollToRect(ImGuiWindow *param_1,ImRect *param_2,int param_3)

{
  ScrollToRectEx(param_1,param_2,param_3);
  return;
}


// ===== ImGui::SetScrollFromPosX @ 0003b534 =====

/* ImGui::SetScrollFromPosX(ImGuiWindow*, float, float) */

void ImGui::SetScrollFromPosX(ImGuiWindow *param_1,float param_2,float param_3)

{
  if (param_3 < 0.0 || 1.0 < param_3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetScrollFromPosX","imgui.cpp",0x287f,
                  "center_x_ratio >= 0.0f && center_x_ratio <= 1.0f");
  }
  *(float *)(param_1 + 0x9c) =
       (float)(int)(((param_2 - *(float *)(param_1 + 0x68)) - *(float *)(param_1 + 0x78)) +
                   *(float *)(param_1 + 0x8c));
  *(float *)(param_1 + 0xa4) = param_3;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}


// ===== ImGui::SetScrollFromPosY @ 0003b608 =====

/* ImGui::SetScrollFromPosY(ImGuiWindow*, float, float) */

void ImGui::SetScrollFromPosY(ImGuiWindow *param_1,float param_2,float param_3)

{
  if (param_3 < 0.0 || 1.0 < param_3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetScrollFromPosY","imgui.cpp",0x2887,
                  "center_y_ratio >= 0.0f && center_y_ratio <= 1.0f");
  }
  *(float *)(param_1 + 0xa0) =
       (float)(int)(((param_2 - *(float *)(param_1 + 0x6c)) - *(float *)(param_1 + 0x7c)) +
                   *(float *)(param_1 + 0x90));
  *(float *)(param_1 + 0xa8) = param_3;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}


// ===== ImGui::GetScrollX @ 0003b6dc =====

/* ImGui::GetScrollX() */

undefined4 ImGui::GetScrollX(void)

{
  return *(undefined4 *)(*(long *)(_GImGui + 0x4008) + 0x8c);
}


// ===== ImGui::GetScrollY @ 0003b700 =====

/* ImGui::GetScrollY() */

undefined4 ImGui::GetScrollY(void)

{
  return *(undefined4 *)(*(long *)(_GImGui + 0x4008) + 0x90);
}


// ===== ImGui::GetScrollMaxX @ 0003b724 =====

/* ImGui::GetScrollMaxX() */

undefined4 ImGui::GetScrollMaxX(void)

{
  return *(undefined4 *)(*(long *)(_GImGui + 0x4008) + 0x94);
}


// ===== ImGui::GetScrollMaxY @ 0003b748 =====

/* ImGui::GetScrollMaxY() */

undefined4 ImGui::GetScrollMaxY(void)

{
  return *(undefined4 *)(*(long *)(_GImGui + 0x4008) + 0x98);
}


// ===== ImGui::SetScrollX @ 0003b76c =====

/* ImGui::SetScrollX(ImGuiWindow*, float) */

void ImGui::SetScrollX(ImGuiWindow *param_1,float param_2)

{
  *(float *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  return;
}


// ===== ImGui::SetScrollY @ 0003b7a0 =====

/* ImGui::SetScrollY(ImGuiWindow*, float) */

void ImGui::SetScrollY(ImGuiWindow *param_1,float param_2)

{
  *(float *)(param_1 + 0xa0) = param_2;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}


// ===== ImGui::SetScrollX @ 0003b7d4 =====

/* ImGui::SetScrollX(float) */

void ImGui::SetScrollX(float param_1)

{
  SetScrollX(*(ImGuiWindow **)(_GImGui + 0x4008),param_1);
  return;
}


// ===== ImGui::SetScrollY @ 0003b80c =====

/* ImGui::SetScrollY(float) */

void ImGui::SetScrollY(float param_1)

{
  SetScrollY(*(ImGuiWindow **)(_GImGui + 0x4008),param_1);
  return;
}


// ===== ImGui::SetScrollFromPosX @ 0003b844 =====

/* ImGui::SetScrollFromPosX(float, float) */

void ImGui::SetScrollFromPosX(float param_1,float param_2)

{
  SetScrollFromPosX(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,param_2);
  return;
}


// ===== ImGui::SetScrollFromPosY @ 0003b884 =====

/* ImGui::SetScrollFromPosY(float, float) */

void ImGui::SetScrollFromPosY(float param_1,float param_2)

{
  SetScrollFromPosY(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,param_2);
  return;
}


// ===== ImGui::SetScrollHereX @ 0003b8c4 =====

/* ImGui::SetScrollHereX(float) */

void ImGui::SetScrollHereX(float param_1)

{
  long lVar1;
  ImGuiWindow *pIVar2;
  float fVar3;
  float fVar4;
  
  lVar1 = _GImGui;
  pIVar2 = *(ImGuiWindow **)(_GImGui + 0x4008);
  fVar3 = ImMax<float>(*(float *)(pIVar2 + 0x58),*(float *)(&DAT_0000393c + _GImGui));
  fVar4 = ImLerp<float>(*(float *)(lVar1 + 0x49a4) - fVar3,*(float *)(lVar1 + 0x49ac) + fVar3,
                        param_1);
  SetScrollFromPosX(pIVar2,fVar4 - *(float *)(pIVar2 + 0x28),param_1);
  fVar3 = ImMax<float>(0.0,*(float *)(pIVar2 + 0x58) - fVar3);
  *(float *)(pIVar2 + 0xac) = fVar3;
  return;
}


// ===== ImLerp<float> @ 0003b980 =====

/* float ImLerp<float>(float, float, float) */

float ImLerp<float>(float param_1,float param_2,float param_3)

{
  return param_1 + param_3 * (param_2 - param_1);
}


// ===== ImGui::SetScrollHereY @ 0003b9b0 =====

/* ImGui::SetScrollHereY(float) */

void ImGui::SetScrollHereY(float param_1)

{
  ImGuiWindow *pIVar1;
  float fVar2;
  float fVar3;
  
  pIVar1 = *(ImGuiWindow **)(_GImGui + 0x4008);
  fVar2 = ImMax<float>(*(float *)(pIVar1 + 0x5c),*(float *)(&DAT_00003940 + _GImGui));
  fVar3 = ImLerp<float>(*(float *)(pIVar1 + 0x11c) - fVar2,
                        *(float *)(pIVar1 + 0x11c) + *(float *)(pIVar1 + 0x144) + fVar2,param_1);
  SetScrollFromPosY(pIVar1,fVar3 - *(float *)(pIVar1 + 0x2c),param_1);
  fVar2 = ImMax<float>(0.0,*(float *)(pIVar1 + 0x5c) - fVar2);
  *(float *)(pIVar1 + 0xb0) = fVar2;
  return;
}


// ===== ImGui::BeginTooltip @ 0003ba70 =====

/* ImGui::BeginTooltip() */

void ImGui::BeginTooltip(void)

{
  BeginTooltipEx(0,0);
  return;
}


// ===== ImGui::BeginTooltipEx @ 0003ba8c =====

/* ImGui::BeginTooltipEx(int, int) */

undefined8 ImGui::BeginTooltipEx(int param_1,int param_2)

{
  ImVec2 *pIVar1;
  ImGuiWindow *pIVar2;
  ImVec2 IStack_50;
  ImVec2 local_48;
  ImVec2 local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  char acStack_28 [16];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  local_38 = _GImGui;
  local_30 = param_2;
  local_2c = param_1;
  if (((*(byte *)(_GImGui + 0x4d21) & 1) != 0) || ((*(byte *)(_GImGui + 0x4d22) & 1) != 0)) {
    pIVar1 = (ImVec2 *)(_GImGui + 0xe48);
    local_48.field0_0x0 =
         (float)operator*((ImVec2 *)&TOOLTIP_DEFAULT_OFFSET,*(float *)(&DAT_000039c4 + _GImGui));
    local_40.field0_0x0 = (float)operator+(pIVar1,&local_48);
    ImVec2::ImVec2(&IStack_50,0.0,0.0);
    SetNextWindowPos(&local_40,0,&IStack_50);
    SetNextWindowBgAlpha(*(float *)(&DAT_00003a20 + local_38) * 0.6);
    local_2c = local_2c | 2;
  }
  ImFormatString(acStack_28,0x10,"##Tooltip_%02d");
  if ((((local_2c >> 1 & 1) != 0) &&
      (pIVar2 = (ImGuiWindow *)FindWindowByName(acStack_28), pIVar2 != (ImGuiWindow *)0x0)) &&
     (((byte)pIVar2[0xbe] & 1) != 0)) {
    SetWindowHiddenAndSkipItemsForCurrentFrame(pIVar2);
    *(short *)(local_38 + 0x5e78) = *(short *)(local_38 + 0x5e78) + 1;
    ImFormatString(acStack_28,0x10,"##Tooltip_%02d");
  }
  Begin(acStack_28,(bool *)0x0,local_30 | 0x2030347);
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 == 0) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
}


// ===== ImGui::BeginItemTooltip @ 0003bc88 =====

/* ImGui::BeginItemTooltip() */

byte ImGui::BeginItemTooltip(void)

{
  ulong uVar1;
  byte local_11;
  
  uVar1 = IsItemHovered(0x1000);
  if ((uVar1 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_11 = BeginTooltipEx(0,0);
    local_11 = local_11 & 1;
  }
  return local_11;
}


// ===== ImGui::EndTooltip @ 0003bce4 =====

/* ImGui::EndTooltip() */

void ImGui::EndTooltip(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  if ((*(uint *)(lVar1 + 0x14) >> 0x19 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndTooltip","imgui.cpp",0x28ec,
                  "GetCurrentWindowRead()->Flags & ImGuiWindowFlags_Tooltip");
  }
  End();
  return;
}


// ===== ImGui::SetTooltipV @ 0003bd2c =====

/* ImGui::SetTooltipV(char const*, char*) */

void ImGui::SetTooltipV(char *param_1,char *param_2)

{
  ulong uVar1;
  
  uVar1 = BeginTooltipEx(2,0);
  if ((uVar1 & 1) != 0) {
    TextV(param_1,param_2);
    EndTooltip();
  }
  return;
}


// ===== ImGui::SetItemTooltip @ 0003bd78 =====

/* ImGui::SetItemTooltip(char const*, ...) */

void ImGui::SetItemTooltip(char *param_1,...)

{
  ulong uVar1;
  
  uVar1 = IsItemHovered(0x1000);
  if ((uVar1 & 1) != 0) {
    SetTooltipV(param_1,&stack0x00000000);
  }
  return;
}


// ===== ImGui::SetItemTooltipV @ 0003bdc0 =====

/* ImGui::SetItemTooltipV(char const*, char*) */

void ImGui::SetItemTooltipV(char *param_1,char *param_2)

{
  ulong uVar1;
  
  uVar1 = IsItemHovered(0x1000);
  if ((uVar1 & 1) != 0) {
    SetTooltipV(param_1,param_2);
  }
  return;
}


// ===== ImGui::IsPopupOpen @ 0003be00 =====

/* ImGui::IsPopupOpen(char const*, int) */

void ImGui::IsPopupOpen(char *param_1,int param_2)

{
  uint local_30;
  
  if (((uint)param_2 >> 7 & 1) == 0) {
    local_30 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,(char *)0x0);
  }
  else {
    local_30 = 0;
  }
  if ((((uint)param_2 >> 8 & 1) != 0) && (local_30 != 0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsPopupOpen","imgui.cpp",0x293b,
                  "0 && \"Cannot use IsPopupOpen() with a string id and ImGuiPopupFlags_AnyPopupLevel.\""
                 );
  }
  IsPopupOpen(local_30,param_2);
  return;
}


// ===== ImGui::GetTopMostAndVisiblePopupModal @ 0003beac =====

/* ImGui::GetTopMostAndVisiblePopupModal() */

ImGuiWindow * ImGui::GetTopMostAndVisiblePopupModal(void)

{
  long lVar1;
  ulong uVar2;
  ImGuiWindow *pIVar3;
  int local_24;
  
  lVar1 = _GImGui;
  local_24 = *(int *)(_GImGui + 0x4ac0);
  do {
    local_24 = local_24 + -1;
    if (local_24 < 0) {
      return (ImGuiWindow *)0x0;
    }
    pIVar3 = *(ImGuiWindow **)(*(long *)(&DAT_00004ac8 + lVar1) + (long)local_24 * 0x38 + 8);
  } while (((pIVar3 == (ImGuiWindow *)0x0) || ((*(uint *)(pIVar3 + 0x14) >> 0x1b & 1) == 0)) ||
          (uVar2 = IsWindowActiveAndVisible(pIVar3), (uVar2 & 1) == 0));
  return pIVar3;
}


// ===== ImGui::OpenPopup @ 0003bf70 =====

/* ImGui::OpenPopup(char const*, int) */

void ImGui::OpenPopup(char *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  
  lVar1 = _GImGui;
  uVar2 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,(char *)0x0);
  if ((*(uint *)(lVar1 + 0x600c) >> 2 & 1) != 0) {
    DebugLog("[popup] OpenPopup(\"%s\" -> 0x%08X)\n");
  }
  OpenPopupEx(uVar2,param_2);
  return;
}


// ===== ImGui::OpenPopupEx @ 0003c000 =====

/* ImGui::OpenPopupEx(unsigned int, int) */

void ImGui::OpenPopupEx(uint param_1,int param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 in_s1;
  undefined8 *local_80;
  uint local_68 [2];
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_3c;
  int local_2c;
  undefined8 local_28;
  long local_20;
  int local_18;
  uint local_14;
  
  local_20 = _GImGui;
  local_28 = *(undefined8 *)(_GImGui + 0x4008);
  local_2c = *(int *)(&DAT_00004ad0 + _GImGui);
  local_18 = param_2;
  local_14 = param_1;
  if ((((uint)param_2 >> 5 & 1) == 0) || (uVar1 = IsPopupOpen(0,0x80), (uVar1 & 1) == 0)) {
    ImGuiPopupData::ImGuiPopupData((ImGuiPopupData *)local_68);
    local_68[0] = local_14;
    local_60 = 0;
    local_58 = *(undefined8 *)(&DAT_00004b08 + local_20);
    local_4c = *(undefined4 *)(&DAT_00003f60 + local_20);
    puVar2 = (undefined4 *)ImVector<unsigned_int>::back();
    local_48 = *puVar2;
    uVar5 = NavCalcPreferredRefPos();
    local_44 = CONCAT44(in_s1,uVar5);
    uVar1 = IsMousePosValid((ImVec2 *)(local_20 + 0xe48));
    if ((uVar1 & 1) == 0) {
      local_80 = &local_44;
    }
    else {
      local_80 = (undefined8 *)(local_20 + 0xe48);
    }
    local_3c = *local_80;
    if ((*(uint *)(local_20 + 0x600c) >> 2 & 1) != 0) {
      DebugLog("[popup] OpenPopupEx(0x%08X)\n");
    }
    if (*(int *)(local_20 + 0x4ac0) < local_2c + 1) {
      ImVector<ImGuiPopupData>::push_back((ImGuiPopupData *)(local_20 + 0x4ac0));
    }
    else {
      puVar3 = (uint *)ImVector<ImGuiPopupData>::operator[]((int)local_20 + 0x4ac0);
      if ((*puVar3 == local_14) &&
         (lVar4 = ImVector<ImGuiPopupData>::operator[]((int)local_20 + 0x4ac0), uVar5 = local_4c,
         *(int *)(lVar4 + 0x1c) == *(int *)(&DAT_00003f60 + local_20) + -1)) {
        lVar4 = ImVector<ImGuiPopupData>::operator[]((int)local_20 + 0x4ac0);
        *(undefined4 *)(lVar4 + 0x1c) = uVar5;
      }
      else {
        ClosePopupToLevel(local_2c,false);
        ImVector<ImGuiPopupData>::push_back((ImGuiPopupData *)(local_20 + 0x4ac0));
      }
    }
  }
  return;
}


// ===== ImGui::OpenPopup @ 0003c22c =====

/* ImGui::OpenPopup(unsigned int, int) */

void ImGui::OpenPopup(uint param_1,int param_2)

{
  OpenPopupEx(param_1,param_2);
  return;
}


// ===== ImGuiPopupData::ImGuiPopupData @ 0003c258 =====

/* ImGuiPopupData::ImGuiPopupData() */

ImGuiPopupData * __thiscall ImGuiPopupData::ImGuiPopupData(ImGuiPopupData *this)

{
  ImGuiPopupData(this);
  return this;
}


// ===== ImGui::NavCalcPreferredRefPos @ 0003c284 =====

/* ImGui::NavCalcPreferredRefPos() */

float ImGui::NavCalcPreferredRefPos(void)

{
  ImVec2 *pIVar1;
  ImVec2 IVar2;
  ulong uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_s3;
  undefined8 *local_78;
  ImVec2 local_68;
  long local_60;
  ImVec2 IStack_58;
  undefined4 local_50;
  float local_4c;
  ImVec2 local_48;
  ImVec2 local_40;
  float local_34;
  undefined8 local_30;
  ImGuiWindow *local_28;
  long local_20;
  ImVec2 local_18;
  
  local_20 = _GImGui;
  local_28 = *(ImGuiWindow **)(&DAT_00004b08 + _GImGui);
  if ((((*(byte *)(_GImGui + 0x4b52) & 1) == 0) && ((*(byte *)(_GImGui + 0x4b53) & 1) != 0)) &&
     (local_28 != (ImGuiWindow *)0x0)) {
    local_40.field0_0x0 =
         (float)ImGui::WindowRectRelToAbs
                          (local_28,(ImRect *)
                                    (local_28 + (ulong)*(uint *)(_GImGui + 0x4b40) * 0x10 + 0x3b8));
    local_34 = in_s3;
    if ((*(int *)(local_28 + 0x270) != *(int *)(&DAT_00003f60 + local_20)) &&
       ((*(float *)(local_28 + 0x9c) != 3.4028235e+38 ||
        (*(float *)(local_28 + 0xa0) != 3.4028235e+38)))) {
      fVar8 = 3.4028235e+38;
      local_48.field0_0x0 = (float)CalcNextScrollFromScrollTargetAndClamp(local_28);
      local_48.field1_0x4 = fVar8;
      local_50 = operator-((ImVec2 *)(local_28 + 0x8c),&local_48);
      local_4c = fVar8;
      ImRect::Translate(&local_40);
    }
    fVar8 = local_40.field0_0x0;
    fVar5 = *(float *)(&DAT_0000392c + local_20);
    fVar6 = (float)ImRect::GetWidth();
    fVar5 = ImMin<float>(fVar5 * 4.0,fVar6);
    fVar6 = *(float *)(&DAT_00003930 + local_20);
    fVar7 = (float)ImRect::GetHeight();
    fVar6 = ImMin<float>(fVar6,fVar7);
    fVar6 = local_34 - fVar6;
    ImVec2::ImVec2(&IStack_58,fVar8 + fVar5,fVar6);
    local_60 = GetMainViewport();
    pIVar1 = (ImVec2 *)(local_60 + 4);
    fVar8 = (float)operator+((ImVec2 *)(local_60 + 4),(ImVec2 *)(local_60 + 0xc));
    IVar2.field1_0x4 = fVar6;
    IVar2.field0_0x0 = fVar8;
    local_68.field0_0x0 = (float)ImClamp(&IStack_58,pIVar1,IVar2);
    local_68.field1_0x4 = fVar6;
    local_18.field0_0x0 = (float)ImTrunc(&local_68);
  }
  else {
    uVar3 = IsMousePosValid((ImVec2 *)(_GImGui + 0xe48));
    if ((uVar3 & 1) == 0) {
      local_78 = (undefined8 *)(local_20 + 0x4ec0);
    }
    else {
      local_78 = (undefined8 *)(local_20 + 0xe48);
    }
    uVar4 = *local_78;
    local_30._0_4_ = (float)uVar4;
    fVar5 = (float)local_30 + 1.0;
    local_30._4_4_ = (float)((ulong)uVar4 >> 0x20);
    fVar8 = local_30._4_4_;
    local_30 = uVar4;
    ImVec2::ImVec2(&local_18,fVar5,fVar8);
  }
  return local_18.field0_0x0;
}


// ===== ImGui::ClosePopupToLevel @ 0003c4fc =====

/* ImGui::ClosePopupToLevel(int, bool) */

void ImGui::ClosePopupToLevel(int param_1,bool param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ImGuiWindow *pIVar5;
  ImGuiWindow *local_50;
  
  lVar3 = _GImGui;
  if ((*(uint *)(_GImGui + 0x600c) >> 2 & 1) != 0) {
    DebugLog("[popup] ClosePopupToLevel(%d), restore_focus_to_window_under_popup=%d\n");
  }
  bVar1 = false;
  if (-1 < param_1) {
    bVar1 = param_1 < *(int *)(lVar3 + 0x4ac0);
  }
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ClosePopupToLevel","imgui.cpp",0x29d6,
                  "remaining >= 0 && remaining < g.OpenPopupStack.Size");
  }
  iVar2 = (int)lVar3;
  lVar4 = ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
  pIVar5 = *(ImGuiWindow **)(lVar4 + 8);
  lVar4 = ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
  local_50 = *(ImGuiWindow **)(lVar4 + 0x10);
  ImVector<ImGuiPopupData>::resize(iVar2 + 0x4ac0);
  if (param_2) {
    if ((pIVar5 != (ImGuiWindow *)0x0) && ((*(uint *)(pIVar5 + 0x14) >> 0x1c & 1) != 0)) {
      local_50 = *(ImGuiWindow **)(pIVar5 + 0x378);
    }
    if (((local_50 == (ImGuiWindow *)0x0) || (((byte)local_50[0xbf] & 1) != 0)) ||
       (pIVar5 == (ImGuiWindow *)0x0)) {
      FocusWindow(local_50,(uint)(*(int *)(lVar3 + 0x4b40) == 0));
    }
    else {
      FocusTopMostWindowUnderOne(pIVar5,(ImGuiWindow *)0x0,(ImGuiViewport *)0x0,1);
    }
  }
  return;
}


// ===== ImGui::ClosePopupsExceptModals @ 0003c6d8 =====

/* ImGui::ClosePopupsExceptModals() */

void ImGui::ClosePopupsExceptModals(void)

{
  long lVar1;
  long lVar2;
  int local_1c;
  
  lVar1 = _GImGui;
  for (local_1c = *(int *)(_GImGui + 0x4ac0); 0 < local_1c; local_1c = local_1c + -1) {
    lVar2 = ImVector<ImGuiPopupData>::operator[]((int)lVar1 + 0x4ac0);
    if ((*(long *)(lVar2 + 8) == 0) || ((*(uint *)(*(long *)(lVar2 + 8) + 0x14) >> 0x1b & 1) != 0))
    break;
  }
  if (local_1c < *(int *)(lVar1 + 0x4ac0)) {
    ClosePopupToLevel(local_1c,true);
  }
  return;
}


// ===== ImGui::CloseCurrentPopup @ 0003c7a4 =====

/* ImGui::CloseCurrentPopup() */

void ImGui::CloseCurrentPopup(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  int local_1c;
  
  lVar4 = _GImGui;
  local_1c = *(int *)(&DAT_00004ad0 + _GImGui) + -1;
  if ((-1 < local_1c) && (local_1c < *(int *)(_GImGui + 0x4ac0))) {
    iVar2 = (int)_GImGui;
    piVar5 = (int *)ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ad0);
    iVar1 = *piVar5;
    piVar5 = (int *)ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
    if (iVar1 == *piVar5) {
      for (; 0 < local_1c; local_1c = local_1c + -1) {
        lVar6 = ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
        lVar7 = *(long *)(lVar6 + 8);
        lVar6 = ImVector<ImGuiPopupData>::operator[](iVar2 + 0x4ac0);
        bVar3 = false;
        if ((((lVar7 != 0) && ((*(uint *)(lVar7 + 0x14) >> 0x1c & 1) != 0)) &&
            (*(long *)(lVar6 + 8) != 0)) &&
           ((*(uint *)(*(long *)(lVar6 + 8) + 0x14) >> 10 & 1) == 0)) {
          bVar3 = true;
        }
        if (!bVar3) break;
      }
      if ((*(uint *)(lVar4 + 0x600c) >> 2 & 1) != 0) {
        DebugLog("[popup] CloseCurrentPopup %d -> %d\n");
      }
      ClosePopupToLevel(local_1c,true);
      if (*(long *)(&DAT_00004b08 + lVar4) != 0) {
        *(undefined1 *)(*(long *)(&DAT_00004b08 + lVar4) + 0x171) = 1;
      }
    }
  }
  return;
}


// ===== ImGui::BeginPopupEx @ 0003c994 =====

/* ImGui::BeginPopupEx(unsigned int, int) */

byte ImGui::BeginPopupEx(uint param_1,int param_2)

{
  ulong uVar1;
  byte local_2d;
  char acStack_2c [20];
  long local_18;
  
  local_18 = *(long *)PTR____stack_chk_guard_000e8010;
  uVar1 = IsPopupOpen(param_1,0);
  if ((uVar1 & 1) == 0) {
    ImGuiNextWindowData::ClearFlags();
    local_2d = 0;
  }
  else {
    if (((uint)param_2 >> 0x1c & 1) == 0) {
      ImFormatString(acStack_2c,0x14,"##Popup_%08x");
    }
    else {
      ImFormatString(acStack_2c,0x14,"##Menu_%02d");
    }
    local_2d = Begin(acStack_2c,(bool *)0x0,param_2 | 0x4000000);
    if ((local_2d & 1) == 0) {
      EndPopup();
    }
    local_2d = local_2d & 1;
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_18);
  }
  return local_2d;
}


// ===== ImGui::EndPopup @ 0003cadc =====

/* ImGui::EndPopup() */

void ImGui::EndPopup(void)

{
  long lVar1;
  ImGuiWindow *pIVar2;
  
  lVar1 = _GImGui;
  pIVar2 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if ((*(uint *)(pIVar2 + 0x14) >> 0x1a & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndPopup","imgui.cpp",0x2a55,"window->Flags & ImGuiWindowFlags_Popup");
  }
  if (*(int *)(&DAT_00004ad0 + _GImGui) < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndPopup","imgui.cpp",0x2a56,"g.BeginPopupStack.Size > 0");
  }
  if (*(ImGuiWindow **)(&DAT_00004b08 + _GImGui) == pIVar2) {
    NavMoveRequestTryWrapping(pIVar2,2);
  }
  if (((&DAT_00003f6e)[lVar1] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndPopup","imgui.cpp",0x2a5d,"g.WithinEndChild == false");
  }
  if ((*(uint *)(pIVar2 + 0x14) >> 0x18 & 1) != 0) {
    (&DAT_00003f6e)[lVar1] = 1;
  }
  End();
  (&DAT_00003f6e)[lVar1] = 0;
  return;
}


// ===== ImGui::BeginPopup @ 0003cc1c =====

/* ImGui::BeginPopup(char const*, int) */

byte ImGui::BeginPopup(char *param_1,int param_2)

{
  uint uVar1;
  byte local_11;
  
  if (*(int *)(&DAT_00004ad0 + _GImGui) < *(int *)(_GImGui + 0x4ac0)) {
    uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,(char *)0x0);
    local_11 = BeginPopupEx(uVar1,param_2 | 0x141);
    local_11 = local_11 & 1;
  }
  else {
    ImGuiNextWindowData::ClearFlags();
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::BeginPopupModal @ 0003ccd8 =====

/* ImGui::BeginPopupModal(char const*, bool*, int) */

byte ImGui::BeginPopupModal(char *param_1,bool *param_2,int param_3)

{
  ulong uVar1;
  ImVec2 IStack_60;
  ImVec2 local_58;
  undefined8 local_50;
  uint local_44;
  ImGuiWindow *local_40;
  long local_38;
  uint local_2c;
  bool *local_28;
  char *local_20;
  byte local_11;
  
  local_38 = _GImGui;
  local_40 = *(ImGuiWindow **)(_GImGui + 0x4008);
  local_2c = param_3;
  local_28 = param_2;
  local_20 = param_1;
  local_44 = ImGuiWindow::GetID(local_40,param_1,(char *)0x0);
  uVar1 = IsPopupOpen(local_44,0);
  if ((uVar1 & 1) == 0) {
    ImGuiNextWindowData::ClearFlags();
    if ((local_28 != (bool *)0x0) && ((*local_28 & 1U) != 0)) {
      *local_28 = false;
    }
    local_11 = 0;
  }
  else {
    if ((*(uint *)(local_38 + 0x49e8) & 1) == 0) {
      local_50 = GetMainViewport();
      local_58.field0_0x0 = (float)ImGuiViewport::GetCenter();
      ImVec2::ImVec2(&IStack_60,0.5,0.5);
      SetNextWindowPos(&local_58,4,&IStack_60);
    }
    local_2c = local_2c | 0xc000020;
    local_11 = Begin(local_20,local_28,local_2c);
    if (((local_11 & 1) == 0) || ((local_28 != (bool *)0x0 && ((*local_28 & 1U) == 0)))) {
      EndPopup();
      if ((local_11 & 1) != 0) {
        ClosePopupToLevel(*(int *)(&DAT_00004ad0 + local_38),true);
      }
      local_11 = 0;
    }
    else {
      local_11 = local_11 & 1;
    }
  }
  return local_11;
}


// ===== ImGuiViewport::GetCenter @ 0003ce90 =====

/* ImGuiViewport::GetCenter() const */

float __thiscall ImGuiViewport::GetCenter(ImGuiViewport *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,*(float *)(this + 4) + *(float *)(this + 0xc) * 0.5,
                 *(float *)(this + 8) + *(float *)(this + 0x10) * 0.5);
  return local_18.field0_0x0;
}


// ===== ImGui::NavMoveRequestTryWrapping @ 0003cedc =====

/* ImGui::NavMoveRequestTryWrapping(ImGuiWindow*, int) */

void ImGui::NavMoveRequestTryWrapping(ImGuiWindow *param_1,int param_2)

{
  if ((param_2 & 0xfU) == 0 || (param_2 & 0xfffffff0U) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NavMoveRequestTryWrapping","imgui.cpp",0x2d05,
                  "(wrap_flags & ImGuiNavMoveFlags_WrapMask_ ) != 0 && (wrap_flags & ~ImGuiNavMoveFlags_WrapMask_) == 0"
                 );
  }
  if (((*(ImGuiWindow **)(&DAT_00004b08 + _GImGui) == param_1) &&
      ((*(byte *)(_GImGui + 0x4b99) & 1) != 0)) && (*(int *)(_GImGui + 0x4b40) == 0)) {
    *(uint *)(_GImGui + 0x4b9c) = *(uint *)(_GImGui + 0x4b9c) & 0xfffffff0 | param_2;
  }
  return;
}


// ===== ImGui::OpenPopupOnItemClick @ 0003cfd0 =====

/* ImGui::OpenPopupOnItemClick(char const*, int) */

void ImGui::OpenPopupOnItemClick(char *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  ImGuiWindow *this;
  uint local_3c;
  
  lVar1 = _GImGui;
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  uVar2 = IsMouseReleased(param_2 & 0x1f);
  if (((uVar2 & 1) != 0) && (uVar2 = IsItemHovered(0x20), (uVar2 & 1) != 0)) {
    if (param_1 == (char *)0x0) {
      local_3c = *(uint *)(lVar1 + 0x4998);
    }
    else {
      local_3c = ImGuiWindow::GetID(this,param_1,(char *)0x0);
    }
    if (local_3c == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("OpenPopupOnItemClick","imgui.cpp",0x2a6e,"id != 0");
    }
    OpenPopupEx(local_3c,param_2);
  }
  return;
}


// ===== ImGui::BeginPopupContextItem @ 0003d0b4 =====

/* ImGui::BeginPopupContextItem(char const*, int) */

byte ImGui::BeginPopupContextItem(char *param_1,int param_2)

{
  ulong uVar1;
  uint local_44;
  byte local_11;
  
  if (((byte)(*(ImGuiWindow **)(_GImGui + 0x4008))[0xc3] & 1) == 0) {
    if (param_1 == (char *)0x0) {
      local_44 = *(uint *)(_GImGui + 0x4998);
    }
    else {
      local_44 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,(char *)0x0);
    }
    if (local_44 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginPopupContextItem","imgui.cpp",0x2a8a,"id != 0");
    }
    uVar1 = IsMouseReleased(param_2 & 0x1f);
    if (((uVar1 & 1) != 0) && (uVar1 = IsItemHovered(0x20), (uVar1 & 1) != 0)) {
      OpenPopupEx(local_44,param_2);
    }
    local_11 = BeginPopupEx(local_44,0x141);
    local_11 = local_11 & 1;
  }
  else {
    local_11 = 0;
  }
  return local_11;
}


// ===== ImGui::BeginPopupContextWindow @ 0003d1dc =====

/* ImGui::BeginPopupContextWindow(char const*, int) */

void ImGui::BeginPopupContextWindow(char *param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  char *local_18;
  
  local_18 = param_1;
  if (param_1 == (char *)0x0) {
    local_18 = "window_context";
  }
  uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),local_18,(char *)0x0);
  uVar2 = IsMouseReleased(param_2 & 0x1f);
  if ((((uVar2 & 1) != 0) && (uVar2 = IsWindowHovered(0x20), (uVar2 & 1) != 0)) &&
     ((((uint)param_2 >> 6 & 1) == 0 || (uVar2 = IsAnyItemHovered(), (uVar2 & 1) == 0)))) {
    OpenPopupEx(uVar1,param_2);
  }
  BeginPopupEx(uVar1,0x141);
  return;
}


// ===== ImGui::BeginPopupContextVoid @ 0003d2a8 =====

/* ImGui::BeginPopupContextVoid(char const*, int) */

void ImGui::BeginPopupContextVoid(char *param_1,int param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  char *local_18;
  
  local_18 = param_1;
  if (param_1 == (char *)0x0) {
    local_18 = "void_context";
  }
  uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),local_18,(char *)0x0);
  uVar2 = IsMouseReleased(param_2 & 0x1f);
  if ((((uVar2 & 1) != 0) && (uVar2 = IsWindowHovered(4), (uVar2 & 1) == 0)) &&
     (lVar3 = GetTopMostPopupModal(), lVar3 == 0)) {
    OpenPopupEx(uVar1,param_2);
  }
  BeginPopupEx(uVar1,0x141);
  return;
}


// ===== ImGui::FindBestWindowPosForPopupEx @ 0003d368 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::FindBestWindowPosForPopupEx(ImVec2 const&, ImVec2 const&, int*, ImRect const&, ImRect
   const&, ImGuiPopupPositionPolicy) */

float ImGui::FindBestWindowPosForPopupEx
                (undefined1 param_1_00 [16],float param_2_00,ImVec2 *param_1,ImVec2 *param_2,
                int *param_3,ImVec2 *param_4,float *param_5,int param_8)

{
  ImVec2 IVar1;
  ImVec2 *pIVar2;
  ulong uVar3;
  float fVar4;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_13c;
  float local_138;
  float local_130;
  int local_12c;
  int local_10c;
  ImVec2 IStack_ec;
  float local_e4;
  float local_e0;
  int local_dc;
  int local_d8;
  ImVec2 local_d4;
  ImRect aIStack_cc [16];
  ImVec2 local_bc;
  ImVec2 local_b4;
  ImVec2 local_ac;
  ImVec2 local_a4;
  int local_9c;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  float *local_80;
  ImVec2 *local_78;
  int *local_70;
  ImVec2 *local_68;
  ImVec2 *local_60;
  ImVec2 local_58;
  int local_50 [10];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_84 = param_8;
  local_80 = param_5;
  local_78 = param_4;
  local_70 = param_3;
  local_68 = param_2;
  local_60 = param_1;
  local_94 = (float)operator-(param_4 + 1,param_2);
  IVar1.field1_0x4 = param_2_00;
  IVar1.field0_0x0 = local_94;
  local_90 = param_2_00;
  local_8c = (float)ImClamp(param_1,param_4,IVar1);
  local_88 = param_2_00;
  if (local_84 == 1) {
    local_50[6] = 0;
    local_50[7] = 2;
    local_50[4] = 3;
    local_50[5] = 1;
    local_98 = 0;
    if (*local_70 != -1) {
      local_98 = -1;
    }
    for (; local_98 < 4; local_98 = local_98 + 1) {
      if (local_98 == -1) {
        local_10c = *local_70;
      }
      else {
        local_10c = local_50[(long)local_98 + 4];
      }
      local_9c = local_10c;
      if ((local_98 == -1) || (local_10c != *local_70)) {
        ImVec2::ImVec2(&local_58);
        if (local_9c == 3) {
          param_2_00 = local_80[3];
          ImVec2::ImVec2(&local_a4,*local_80,param_2_00);
          local_58.field1_0x4 = local_a4.field1_0x4;
          local_58.field0_0x0 = local_a4.field0_0x0;
        }
        if (local_9c == 1) {
          param_2_00 = local_80[1] - local_68->field1_0x4;
          ImVec2::ImVec2(&local_ac,*local_80,param_2_00);
          local_58.field1_0x4 = local_ac.field1_0x4;
          local_58.field0_0x0 = local_ac.field0_0x0;
        }
        if (local_9c == 0) {
          param_2_00 = local_80[3];
          ImVec2::ImVec2(&local_b4,local_80[2] - local_68->field0_0x0,param_2_00);
          local_58.field1_0x4 = local_b4.field1_0x4;
          local_58.field0_0x0 = local_b4.field0_0x0;
        }
        if (local_9c == 2) {
          param_2_00 = local_80[1] - local_68->field1_0x4;
          ImVec2::ImVec2(&local_bc,local_80[2] - local_68->field0_0x0,param_2_00);
          local_58.field1_0x4 = local_bc.field1_0x4;
          local_58.field0_0x0 = local_bc.field0_0x0;
        }
        pIVar2 = local_78;
        local_d4.field0_0x0 = (float)operator+(&local_58,local_68);
        local_d4.field1_0x4 = param_2_00;
        ImRect::ImRect(aIStack_cc,&local_58,&local_d4);
        uVar3 = ImRect::Contains((ImRect *)pIVar2);
        if ((uVar3 & 1) != 0) {
          *local_70 = local_9c;
          goto LAB_0003da78;
        }
      }
    }
  }
  pIVar2 = local_60;
  if ((local_84 == 2) || (local_84 == 0)) {
    local_50[2] = 2;
    local_50[3] = 0;
    local_50[0] = 1;
    local_50[1] = 3;
    local_d8 = 0;
    if (*local_70 != -1) {
      local_d8 = -1;
    }
    for (; local_d8 < 4; local_d8 = local_d8 + 1) {
      if (local_d8 == -1) {
        local_12c = *local_70;
      }
      else {
        local_12c = local_50[local_d8];
      }
      local_dc = local_12c;
      if ((local_d8 == -1) || (local_12c != *local_70)) {
        if (local_12c == 0) {
          local_130 = *local_80;
        }
        else {
          local_130 = local_78[1].field0_0x0;
        }
        if (local_12c == 1) {
          local_138 = local_80[2];
        }
        else {
          local_138 = local_78->field0_0x0;
        }
        local_e0 = local_130 - local_138;
        if (local_12c == 2) {
          local_13c = local_80[1];
        }
        else {
          local_13c = local_78[1].field1_0x4;
        }
        if (local_12c == 3) {
          local_144 = local_80[3];
        }
        else {
          local_144 = local_78->field1_0x4;
        }
        local_e4 = local_13c - local_144;
        if (((local_68->field0_0x0 <= local_e0) || ((local_12c != 0 && (local_12c != 1)))) &&
           ((local_68->field1_0x4 <= local_e4 || ((local_12c != 2 && (local_12c != 3)))))) {
          ImVec2::ImVec2(&local_58);
          if (local_dc == 0) {
            local_148 = *local_80 - local_68->field0_0x0;
          }
          else {
            if (local_dc == 1) {
              local_14c = local_80[2];
            }
            else {
              local_14c = local_8c;
            }
            local_148 = local_14c;
          }
          local_58.field0_0x0 = local_148;
          if (local_dc == 2) {
            local_150 = local_80[1] - local_68->field1_0x4;
          }
          else {
            if (local_dc == 3) {
              local_154 = local_80[3];
            }
            else {
              local_154 = local_88;
            }
            local_150 = local_154;
          }
          local_58.field1_0x4 = local_150;
          local_58.field0_0x0 = ImMax<float>(local_148,local_78->field0_0x0);
          local_58.field1_0x4 = ImMax<float>(local_58.field1_0x4,local_78->field1_0x4);
          *local_70 = local_dc;
          goto LAB_0003da78;
        }
      }
    }
  }
  *local_70 = -1;
  if (local_84 == 2) {
    fVar4 = 2.0;
    ImVec2::ImVec2(&IStack_ec,2.0,2.0);
    local_58.field0_0x0 = (float)operator+(pIVar2,&IStack_ec);
    local_58.field1_0x4 = fVar4;
  }
  else {
    local_58.field1_0x4 = (*local_60).field1_0x4;
    local_58.field0_0x0 = (*local_60).field0_0x0;
    fVar4 = ImMin<float>(local_58.field0_0x0 + local_68->field0_0x0,local_78[1].field0_0x0);
    local_58.field0_0x0 = ImMax<float>(fVar4 - local_68->field0_0x0,local_78->field0_0x0);
    fVar4 = ImMin<float>(local_58.field1_0x4 + local_68->field1_0x4,local_78[1].field1_0x4);
    local_58.field1_0x4 = ImMax<float>(fVar4 - local_68->field1_0x4,local_78->field1_0x4);
  }
LAB_0003da78:
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
  }
  return local_58.field0_0x0;
}


// ===== ImClamp @ 0003dac0 =====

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


// ===== ImGui::GetPopupAllowedExtentRect @ 0003dbe0 =====

/* ImGui::GetPopupAllowedExtentRect(ImGuiWindow*) */

float ImGui::GetPopupAllowedExtentRect(ImGuiWindow *param_1)

{
  float fVar1;
  float local_4c;
  float local_44;
  ImVec2 IStack_40;
  undefined8 local_38;
  long local_30;
  ImGuiWindow *local_28;
  ImVec2 local_20 [2];
  
  local_30 = _GImGui;
  local_28 = param_1;
  GetMainViewport();
  local_20[0].field0_0x0 = (float)ImGuiViewportP::GetMainRect();
  local_38 = *(undefined8 *)(&DAT_000039bc + local_30);
  fVar1 = (float)ImRect::GetWidth();
  if (fVar1 <= (float)local_38 * 2.0) {
    local_44 = 0.0;
  }
  else {
    local_44 = -(float)local_38;
  }
  fVar1 = (float)ImRect::GetHeight();
  if (fVar1 <= local_38._4_4_ * 2.0) {
    local_4c = 0.0;
  }
  else {
    local_4c = -local_38._4_4_;
  }
  ImVec2::ImVec2(&IStack_40,local_44,local_4c);
  ImRect::Expand(local_20);
  return local_20[0].field0_0x0;
}


// ===== ImVector<ImGuiWindowStackData>::operator[] @ 0003dce0 =====

/* ImVector<ImGuiWindowStackData>::operator[](int) */

long __thiscall
ImVector<ImGuiWindowStackData>::operator[](ImVector<ImGuiWindowStackData> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x68;
}


// ===== ImGui::NavClearPreferredPosForAxis @ 0003dd80 =====

/* ImGui::NavClearPreferredPosForAxis(ImGuiAxis) */

void ImGui::NavClearPreferredPosForAxis(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)
           ImVec2::operator[](*(long *)(*(long *)(&DAT_00004b08 + _GImGui) + 0x3a0) + 0x3d8 +
                              (ulong)*(uint *)(_GImGui + 0x4b40) * 8);
  *puVar1 = 0x7f7fffff;
  return;
}


// ===== ImVec2::operator[] @ 0003dddc =====

/* ImVec2::operator[](unsigned long) */

float * __thiscall ImVec2::operator[](ImVec2 *this,ulong param_1)

{
  if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("operator[]","imgui.h",0x10a,"idx == 0 || idx == 1");
  }
  return &this->field0_0x0 + param_1;
}


// ===== ImGui::SetNavID @ 0003de68 =====

/* ImGui::SetNavID(unsigned int, ImGuiNavLayer, unsigned int, ImRect const&) */

void ImGui::SetNavID(undefined4 param_1,uint param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = _GImGui;
  if (*(long *)(&DAT_00004b08 + _GImGui) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetNavID","imgui.cpp",0x2b51,"g.NavWindow != __null");
  }
  if (1 < param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetNavID","imgui.cpp",0x2b52,
                  "nav_layer == ImGuiNavLayer_Main || nav_layer == ImGuiNavLayer_Menu");
  }
  *(undefined4 *)(&DAT_00004b10 + _GImGui) = param_1;
  *(uint *)(lVar2 + 0x4b40) = param_2;
  *(undefined4 *)(&DAT_00004b14 + lVar2) = param_3;
  *(undefined4 *)(*(long *)(&DAT_00004b08 + lVar2) + 0x3b0 + (ulong)param_2 * 4) = param_1;
  uVar3 = *param_4;
  puVar1 = (undefined8 *)(*(long *)(&DAT_00004b08 + lVar2) + 0x3b8 + (ulong)param_2 * 0x10);
  puVar1[1] = param_4[1];
  *puVar1 = uVar3;
  NavClearPreferredPosForAxis(0);
  NavClearPreferredPosForAxis(1);
  return;
}


// ===== ImGui::SetFocusID @ 0003df9c =====

/* ImGui::SetFocusID(unsigned int, ImGuiWindow*) */

void ImGui::SetFocusID(uint param_1,ImGuiWindow *param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  lVar2 = _GImGui;
  if (param_1 != 0) {
    if (*(ImGuiWindow **)(&DAT_00004b08 + _GImGui) != param_2) {
      SetNavWindow(param_2);
    }
    uVar1 = *(uint *)(param_2 + 0x168);
    *(uint *)(&DAT_00004b10 + lVar2) = param_1;
    *(uint *)(lVar2 + 0x4b40) = uVar1;
    *(undefined4 *)(&DAT_00004b14 + lVar2) = *(undefined4 *)(lVar2 + 0x4968);
    *(uint *)(param_2 + (ulong)uVar1 * 4 + 0x3b0) = param_1;
    if (*(uint *)(lVar2 + 0x4998) == param_1) {
      uVar3 = ImGui::WindowRectAbsToRel(param_2,(ImRect *)(lVar2 + 0x49b4));
      *(ulong *)(param_2 + (ulong)uVar1 * 0x10 + 0x3b8 + 8) = CONCAT44(in_s3,in_s2);
      *(ulong *)(param_2 + (ulong)uVar1 * 0x10 + 0x3b8) = CONCAT44(in_s1,uVar3);
    }
    if ((*(int *)(lVar2 + 0x4090) == 2) || (*(int *)(lVar2 + 0x4090) == 3)) {
      *(undefined1 *)(lVar2 + 0x4b53) = 1;
    }
    else {
      *(undefined1 *)(lVar2 + 0x4b52) = 1;
    }
    NavClearPreferredPosForAxis(0);
    NavClearPreferredPosForAxis(1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("SetFocusID","imgui.cpp",0x2b61,"id != 0");
}


// ===== ImGui::NavUpdateCurrentWindowIsScrollPushableX @ 0003e13c =====

/* ImGui::NavUpdateCurrentWindowIsScrollPushableX() */

void ImGui::NavUpdateCurrentWindowIsScrollPushableX(void)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(long *)(&DAT_00004de8 + _GImGui) == 0) {
    bVar1 = *(long *)(*(long *)(_GImGui + 0x4008) + 0x1b8) == 0;
  }
  *(bool *)(*(long *)(_GImGui + 0x4008) + 0x170) = bVar1;
  return;
}


// ===== ImGui::NavMoveRequestButNoResultYet @ 0003e1a0 =====

/* ImGui::NavMoveRequestButNoResultYet() */

bool ImGui::NavMoveRequestButNoResultYet(void)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(byte *)(_GImGui + 0x4b99) & 1) != 0) && (bVar1 = false, *(int *)(_GImGui + 0x4be8) == 0))
  {
    bVar1 = *(int *)(_GImGui + 0x4c68) == 0;
  }
  return bVar1;
}


// ===== ImGuiNavItemData::Clear @ 0003e220 =====

/* ImGuiNavItemData::Clear() */

void __thiscall ImGuiNavItemData::Clear(ImGuiNavItemData *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x38) = 0x7f7fffff;
  *(undefined4 *)(this + 0x34) = 0x7f7fffff;
  *(undefined4 *)(this + 0x30) = 0x7f7fffff;
  return;
}


// ===== ImGui::NavMoveRequestResolveWithPastTreeNode @ 0003e260 =====

/* ImGui::NavMoveRequestResolveWithPastTreeNode(ImGuiNavItemData*, ImGuiNavTreeNodeData*) */

void ImGui::NavMoveRequestResolveWithPastTreeNode
               (ImGuiNavItemData *param_1,ImGuiNavTreeNodeData *param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _GImGui;
  *(undefined1 *)(_GImGui + 0x4b99) = 0;
  *(undefined4 *)(lVar1 + 0x4998) = *(undefined4 *)param_2;
  *(uint *)(lVar1 + 0x499c) = *(uint *)(param_2 + 4) & 0xfffff7ff;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(lVar1 + 0x49bc) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(lVar1 + 0x49b4) = uVar2;
  NavApplyItemToResult(param_1);
  NavClearPreferredPosForAxis(1);
  NavUpdateAnyRequestFlag();
  return;
}


// ===== ImGui::NavMoveRequestForward @ 0003e2f0 =====

/* ImGui::NavMoveRequestForward(int, int, int, int) */

void ImGui::NavMoveRequestForward(int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4b9a) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NavMoveRequestForward","imgui.cpp",0x2cf7,"g.NavMoveForwardToNextFrame == false")
    ;
  }
  NavMoveRequestCancel();
  *(undefined1 *)(lVar1 + 0x4b9a) = 1;
  *(int *)(lVar1 + 0x4ba8) = param_1;
  *(int *)(lVar1 + 0x4bb0) = param_2;
  *(uint *)(lVar1 + 0x4b9c) = param_3 | 0x80;
  *(int *)(lVar1 + 0x4ba0) = param_4;
  return;
}


// ===== ImGui::NavRestoreHighlightAfterMove @ 0003e3bc =====

/* ImGui::NavRestoreHighlightAfterMove() */

void ImGui::NavRestoreHighlightAfterMove(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined1 *)(_GImGui + 0x4b52) = 0;
  *(undefined1 *)(lVar1 + 0x4b51) = 1;
  *(undefined1 *)(lVar1 + 0x4b53) = 1;
  return;
}


// ===== ImGui::GetNavTweakPressedAmount @ 0003e408 =====

/* ImGui::GetNavTweakPressedAmount(ImGuiAxis) */

float ImGui::GetNavTweakPressedAmount(int param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  long local_20;
  int local_14;
  
  local_20 = _GImGui;
  local_14 = param_1;
  GetTypematicRepeatRate(8,&local_24,&local_28);
  if (*(int *)(local_20 + 0x4b3c) == 3) {
    local_2c = 0x27d;
    if (local_14 != 0) {
      local_2c = 0x27f;
    }
    local_30 = 0x27e;
    if (local_14 != 0) {
      local_30 = 0x280;
    }
  }
  else {
    local_2c = 0x201;
    if (local_14 != 0) {
      local_2c = 0x203;
    }
    local_30 = 0x202;
    if (local_14 != 0) {
      local_30 = 0x204;
    }
  }
  iVar1 = GetKeyPressedAmount(local_24,local_28,local_30);
  iVar2 = GetKeyPressedAmount(local_24,local_28,local_2c);
  local_34 = (float)iVar1 - (float)iVar2;
  if (((local_34 != 0.0) && (uVar3 = IsKeyDown(local_2c), (uVar3 & 1) != 0)) &&
     (uVar3 = IsKeyDown(local_30), (uVar3 & 1) != 0)) {
    local_34 = 0.0;
  }
  return local_34;
}


// ===== ImGui::NavInitRequestApplyResult @ 0003e538 =====

/* ImGui::NavInitRequestApplyResult() */

void ImGui::NavInitRequestApplyResult(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if (*(long *)(&DAT_00004b08 + _GImGui) != 0) {
    if (*(int *)(&DAT_00004b10 + _GImGui) != *(int *)(_GImGui + 0x4b60)) {
      *(undefined4 *)(_GImGui + 0x4b28) = *(undefined4 *)(_GImGui + 0x4b60);
      *(undefined4 *)(lVar1 + 0x4b2c) = *(undefined4 *)(lVar1 + 0x4b64);
      *(undefined4 *)(lVar1 + 0x4b30) = 0;
    }
    if ((*(uint *)(lVar1 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavInitRequest: ApplyResult: NavID 0x%08X in Layer %d Window \"%s\"\n");
    }
    SetNavID(*(undefined4 *)(lVar1 + 0x4b60),*(undefined4 *)(lVar1 + 0x4b40),
             *(undefined4 *)(lVar1 + 0x4b64),lVar1 + 0x4b68);
    *(undefined1 *)(lVar1 + 0x4b50) = 1;
    if (*(long *)(lVar1 + 0x4b80) != -1) {
      *(undefined8 *)(lVar1 + 0x4b48) = *(undefined8 *)(lVar1 + 0x4b80);
    }
    if ((*(byte *)(lVar1 + 0x4b56) & 1) != 0) {
      NavRestoreHighlightAfterMove();
    }
  }
  return;
}


// ===== ImGui::NavMoveRequestApplyResult @ 0003e6c4 =====

/* ImGui::NavMoveRequestApplyResult() */

void ImGui::NavMoveRequestApplyResult(void)

{
  long lVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float in_s1;
  float local_6c;
  long *local_60;
  long *local_58;
  undefined4 local_50;
  float local_4c;
  undefined8 local_48;
  float local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  uint local_24;
  long *local_20;
  long local_18;
  
  lVar1 = _GImGui;
  local_18 = _GImGui;
  if (*(int *)(_GImGui + 0x4be8) == 0) {
    if (*(int *)(_GImGui + 0x4c68) == 0) {
      local_60 = (long *)0x0;
    }
    else {
      local_60 = (long *)(_GImGui + 0x4c60);
    }
    local_58 = local_60;
  }
  else {
    local_58 = (long *)(_GImGui + 0x4be0);
  }
  local_20 = local_58;
  if (((((*(uint *)(_GImGui + 0x4b9c) >> 10 & 1) != 0) && (local_58 == (long *)0x0)) &&
      ((*(int *)(_GImGui + 0x4bdc) == 1 || (*(int *)(_GImGui + 0x4bd8) == 0)))) &&
     (*(int *)(_GImGui + 0x4ca8) != 0)) {
    local_20 = (long *)(_GImGui + 0x4ca0);
  }
  bVar2 = true;
  if (*(int *)(_GImGui + 0x4ba8) != 2) {
    bVar2 = *(int *)(_GImGui + 0x4ba8) == 3;
  }
  local_24 = (uint)bVar2;
  if (local_20 == (long *)0x0) {
    if ((*(uint *)(_GImGui + 0x4b9c) >> 10 & 1) != 0) {
      *(uint *)(_GImGui + 0x4b9c) = *(uint *)(_GImGui + 0x4b9c) | 0x4000;
    }
    if ((*(int *)(&DAT_00004b10 + lVar1) != 0) && ((*(uint *)(lVar1 + 0x4b9c) >> 0xe & 1) == 0)) {
      NavRestoreHighlightAfterMove();
    }
    NavClearPreferredPosForAxis(local_24);
    if ((*(uint *)(local_18 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavMoveSubmitted but not led to a result!\n");
    }
  }
  else {
    if ((((*(uint *)(_GImGui + 0x4b9c) >> 5 & 1) != 0) && (*(int *)(_GImGui + 0x4c28) != 0)) &&
       (*(int *)(_GImGui + 0x4c28) != *(int *)(&DAT_00004b10 + _GImGui))) {
      local_20 = (long *)(_GImGui + 0x4c20);
    }
    if ((((local_20 != (long *)(_GImGui + 0x4c60)) && (*(int *)(_GImGui + 0x4c68) != 0)) &&
        (*(long *)(*(long *)(_GImGui + 0x4c60) + 0x378) == *(long *)(&DAT_00004b08 + _GImGui))) &&
       ((in_s1 = *(float *)(local_20 + 6), *(float *)(_GImGui + 0x4c90) < in_s1 ||
        ((in_s1 = *(float *)(local_20 + 6), *(float *)(_GImGui + 0x4c90) == in_s1 &&
         (in_s1 = *(float *)((long)local_20 + 0x34), *(float *)(_GImGui + 0x4c94) < in_s1)))))) {
      local_20 = (long *)(_GImGui + 0x4c60);
    }
    bVar2 = false;
    if (*(long *)(&DAT_00004b08 + _GImGui) != 0) {
      bVar2 = *local_20 != 0;
    }
    if (!bVar2) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NavMoveRequestApplyResult","imgui.cpp",0x2f21,"g.NavWindow && result->Window");
    }
    if (*(int *)(_GImGui + 0x4b40) == 0) {
      local_34 = ImGui::WindowRectRelToAbs((ImGuiWindow *)*local_20,(ImRect *)(local_20 + 2));
      local_30 = in_s1;
      local_3c = ScrollToRectEx((ImGuiWindow *)*local_20,(ImRect *)&local_34,
                                *(int *)(local_18 + 0x4ba0));
      local_38 = in_s1;
      if ((*(uint *)(local_18 + 0x4b9c) >> 6 & 1) != 0) {
        if (*(int *)(local_18 + 0x4ba8) == 2) {
          local_6c = *(float *)(*local_20 + 0x98);
        }
        else {
          local_6c = 0.0;
        }
        local_40 = local_6c;
        SetScrollY((ImGuiWindow *)*local_20,local_6c);
      }
    }
    if (*(long *)(&DAT_00004b08 + local_18) != *local_20) {
      if ((*(uint *)(local_18 + 0x600c) >> 1 & 1) != 0) {
        DebugLog("[focus] NavMoveRequest: SetNavWindow(\"%s\")\n");
      }
      *(long *)(&DAT_00004b08 + local_18) = *local_20;
      *(undefined8 *)(local_18 + 0x4b48) = 0xffffffffffffffff;
    }
    if (*(int *)(local_18 + 0x406c) != (int)local_20[1]) {
      ClearActiveID();
    }
    if (((*(int *)(&DAT_00004b10 + local_18) != (int)local_20[1]) ||
        ((*(uint *)(local_18 + 0x4b9c) >> 0xb & 1) != 0)) &&
       ((*(uint *)(local_18 + 0x4b9c) >> 0xd & 1) == 0)) {
      *(int *)(local_18 + 0x4b28) = (int)local_20[1];
      *(undefined4 *)(local_18 + 0x4b2c) = *(undefined4 *)((long)local_20 + 0xc);
      *(undefined4 *)(local_18 + 0x4b30) = *(undefined4 *)(local_18 + 0x4ba4);
    }
    if ((*(uint *)(local_18 + 0x600c) >> 3 & 1) != 0) {
      DebugLog("[nav] NavMoveRequest: result NavID 0x%08X in Layer %d Window \"%s\"\n");
    }
    local_48 = *(undefined8 *)
                (*(long *)(*(long *)(&DAT_00004b08 + local_18) + 0x3a0) + 0x3d8 +
                (ulong)*(uint *)(local_18 + 0x4b40) * 8);
    SetNavID((int)local_20[1],*(undefined4 *)(local_18 + 0x4b40),
             *(undefined4 *)((long)local_20 + 0xc),local_20 + 2);
    if (local_20[5] != -1) {
      *(long *)(local_18 + 0x4b48) = local_20[5];
    }
    if ((*(uint *)(local_18 + 0x4b9c) >> 10 & 1) == 0) {
      local_50 = ImRect::GetCenter();
      local_4c = in_s1;
      puVar3 = (undefined4 *)ImVec2::operator[]((ulong)&local_50);
      uVar4 = *puVar3;
      puVar3 = (undefined4 *)ImVec2::operator[]((ulong)&local_48);
      *puVar3 = uVar4;
      *(undefined8 *)
       (*(long *)(*(long *)(&DAT_00004b08 + local_18) + 0x3a0) + 0x3d8 +
       (ulong)*(uint *)(local_18 + 0x4b40) * 8) = local_48;
    }
    if (((*(uint *)(local_18 + 0x4b9c) >> 10 & 1) != 0) &&
       ((*(uint *)(local_20 + 4) >> 10 & 1) == 0)) {
      *(uint *)(local_18 + 0x4b9c) = *(uint *)(local_18 + 0x4b9c) & 0xffffefff;
    }
    if ((*(uint *)(local_18 + 0x4b9c) >> 0xc & 1) != 0) {
      *(int *)(local_18 + 0x4b34) = (int)local_20[1];
      *(undefined4 *)(local_18 + 0x4b38) = 0;
      if ((*(uint *)(local_18 + 0x4b9c) >> 10 & 1) != 0) {
        *(uint *)(local_18 + 0x4b38) = *(uint *)(local_18 + 0x4b38) | 0xd;
      }
    }
    if ((*(uint *)(local_18 + 0x4b9c) >> 0xe & 1) == 0) {
      NavRestoreHighlightAfterMove();
    }
  }
  return;
}


// ===== ImGui::WindowRectRelToAbs @ 0003ee8c =====

/* ImGui::WindowRectRelToAbs(ImGuiWindow*, ImRect const&) */

undefined4 ImGui::WindowRectRelToAbs(ImGuiWindow *param_1,ImRect *param_2)

{
  float local_38;
  float fStack_34;
  undefined4 local_20 [4];
  
  local_38 = (float)*(undefined8 *)(param_1 + 0x120);
  fStack_34 = (float)((ulong)*(undefined8 *)(param_1 + 0x120) >> 0x20);
  ImRect::ImRect((ImRect *)local_20,*(float *)param_2 + local_38,*(float *)(param_2 + 4) + fStack_34
                 ,*(float *)(param_2 + 8) + local_38,*(float *)(param_2 + 0xc) + fStack_34);
  return local_20[0];
}


// ===== ImRect::GetCenter @ 0003ef10 =====

/* ImRect::GetCenter() const */

float __thiscall ImRect::GetCenter(ImRect *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,(*(float *)this + *(float *)(this + 8)) * 0.5,
                 (*(float *)(this + 4) + *(float *)(this + 0xc)) * 0.5);
  return local_18.field0_0x0;
}


// ===== ImGui::IsDragDropActive @ 0003ef64 =====

/* ImGui::IsDragDropActive() */

byte ImGui::IsDragDropActive(void)

{
  return *(byte *)(_GImGui + 0x4d20) & 1;
}


// ===== ImGuiPayload::Clear @ 0003ef90 =====

/* ImGuiPayload::Clear() */

void __thiscall ImGuiPayload::Clear(ImGuiPayload *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  _memset(this + 0x18,0,0x21);
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  this[0x3a] = (ImGuiPayload)0x0;
  this[0x39] = (ImGuiPayload)0x0;
  return;
}


// ===== ImVector<unsigned_char>::clear @ 0003efe8 =====

/* ImVector<unsigned char>::clear() */

void __thiscall ImVector<unsigned_char>::clear(ImVector<unsigned_char> *this)

{
  if (*(long *)(this + 8) != 0) {
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)this = 0;
    ImGui::MemFree(*(void **)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ===== ImGui::BeginTooltipHidden @ 0003f038 =====

/* ImGui::BeginTooltipHidden() */

byte ImGui::BeginTooltipHidden(void)

{
  long lVar1;
  byte bVar2;
  
  lVar1 = _GImGui;
  bVar2 = Begin("##Tooltip_Hidden",(bool *)0x0,0x2030347);
  SetWindowHiddenAndSkipItemsForCurrentFrame(*(ImGuiWindow **)(lVar1 + 0x4008));
  return bVar2 & 1;
}


// ===== ImGui::BeginDragDropSource @ 0003f08c =====

/* ImGui::BeginDragDropSource(int) */

undefined1 ImGui::BeginDragDropSource(int param_1)

{
  long lVar1;
  byte bVar2;
  undefined4 *puVar3;
  ImRect *pIVar4;
  byte local_49;
  undefined4 local_38;
  uint local_34;
  byte local_2d;
  int local_2c;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  pIVar4 = *(ImRect **)(_GImGui + 0x4008);
  local_2c = 0;
  local_38 = 0;
  if (((uint)param_1 >> 4 & 1) == 0) {
    local_34 = *(uint *)(_GImGui + 0x4998);
    if (local_34 == 0) {
      if (((*(byte *)(_GImGui + 0xe50) & 1) == 0) || (((byte)pIVar4[0xc3] & 1) != 0)) {
        return 0;
      }
      if (((*(uint *)(_GImGui + 0x49a0) & 1) == 0) &&
         ((*(int *)(_GImGui + 0x406c) == 0 || (*(ImRect **)(_GImGui + 0x4088) != pIVar4)))) {
        return 0;
      }
      if (((uint)param_1 >> 3 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("BeginDragDropSource","imgui.cpp",0x318a,"0");
      }
      local_34 = ImGuiWindow::GetIDFromRectangle(pIVar4);
      *(uint *)(lVar1 + 0x4998) = local_34;
      KeepAliveID(local_34);
      bVar2 = ItemHoverable((ImRect *)(lVar1 + 0x49a4),local_34,*(int *)(lVar1 + 0x499c));
      if (((bVar2 & 1) != 0) && (((&DAT_00003868)[lVar1] & 1) != 0)) {
        SetActiveID(local_34,(ImGuiWindow *)pIVar4);
        FocusWindow((ImGuiWindow *)pIVar4,0);
      }
      if (*(uint *)(lVar1 + 0x406c) == local_34) {
        *(byte *)(lVar1 + 0x4079) = bVar2 & 1;
      }
    }
    else {
      if (*(uint *)(_GImGui + 0x406c) != local_34) {
        return 0;
      }
      if (*(int *)(_GImGui + 0x4094) != -1) {
        local_2c = *(int *)(_GImGui + 0x4094);
      }
      if (((*(byte *)(_GImGui + 0xe50 + (long)local_2c) & 1) == 0) ||
         (((byte)pIVar4[0xc3] & 1) != 0)) {
        return 0;
      }
      *(undefined1 *)(_GImGui + 0x4079) = 0;
    }
    if (*(uint *)(lVar1 + 0x406c) != local_34) {
      return 0;
    }
    puVar3 = (undefined4 *)ImVector<unsigned_int>::back();
    local_38 = *puVar3;
    local_2d = IsMouseDragging(local_2c,-1.0);
    SetActiveIdUsingAllKeyboardKeys();
  }
  else {
    local_34 = ImHashStr("#SourceExtern",0,0);
    local_2d = 1;
  }
  if ((local_2d & 1) == 0) {
    local_11 = 0;
  }
  else {
    if ((*(byte *)(lVar1 + 0x4d20) & 1) == 0) {
      if (local_34 == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("BeginDragDropSource","imgui.cpp",0x31b1,"source_id != 0");
      }
      ClearDragDrop();
      *(uint *)(lVar1 + 0x4d3c) = local_34;
      *(undefined4 *)(lVar1 + 0x4d40) = local_38;
      *(undefined1 *)(lVar1 + 0x4d20) = 1;
      *(int *)(lVar1 + 0x4d24) = param_1;
      *(int *)(lVar1 + 0x4d2c) = local_2c;
      if (*(int *)(lVar1 + 0x4d3c) == *(int *)(lVar1 + 0x406c)) {
        *(undefined1 *)(lVar1 + 0x407a) = 1;
      }
    }
    *(undefined4 *)(lVar1 + 0x4d28) = *(undefined4 *)(&DAT_00003f60 + lVar1);
    *(undefined1 *)(lVar1 + 0x4d21) = 1;
    if ((param_1 & 1U) == 0) {
      if ((*(int *)(&DAT_00004da0 + lVar1) == 0) ||
         ((*(uint *)(&DAT_00004d94 + lVar1) >> 0xc & 1) == 0)) {
        local_49 = BeginTooltip();
      }
      else {
        local_49 = BeginTooltipHidden();
      }
      if ((local_49 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("BeginDragDropSource","imgui.cpp",0x31c8,"ret");
      }
    }
    if ((((uint)param_1 >> 1 & 1) == 0) && (((uint)param_1 >> 4 & 1) == 0)) {
      *(uint *)(lVar1 + 0x49a0) = *(uint *)(lVar1 + 0x49a0) & 0xfffffffe;
    }
    local_11 = 1;
  }
  return local_11;
}


// ===== ImGui::EndDragDropSource @ 0003f5c8 =====

/* ImGui::EndDragDropSource() */

void ImGui::EndDragDropSource(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndDragDropSource","imgui.cpp",0x31d7,"g.DragDropActive");
  }
  if ((*(byte *)(_GImGui + 0x4d21) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndDragDropSource","imgui.cpp",0x31d8,
                  "g.DragDropWithinSource && \"Not after a BeginDragDropSource()?\"");
  }
  if ((*(uint *)(_GImGui + 0x4d24) & 1) == 0) {
    EndTooltip();
  }
  if (*(int *)(lVar1 + 0x4d44) == -1) {
    ClearDragDrop();
  }
  *(undefined1 *)(lVar1 + 0x4d21) = 0;
  return;
}


// ===== ImGui::SetDragDropPayload @ 0003f6d4 =====

/* ImGui::SetDragDropPayload(char const*, void const*, unsigned long, int) */

bool ImGui::SetDragDropPayload(char *param_1,void *param_2,ulong param_3,int param_4)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  size_t sVar4;
  int local_2c;
  
  lVar2 = _GImGui;
  puVar1 = (undefined8 *)(_GImGui + 0x4d30);
  local_2c = param_4;
  if (param_4 == 0) {
    local_2c = 1;
  }
  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31eb,"type != __null");
  }
  sVar4 = _strlen(param_1);
  if (0x20 < sVar4) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ec,
                  "strlen(type) < ((int)(sizeof(payload.DataType) / sizeof(*(payload.DataType)))) && \"Payload type can be at most 32 characters long\""
                 );
  }
  if ((param_2 == (void *)0x0) || (bVar3 = true, param_3 == 0)) {
    bVar3 = param_2 == (void *)0x0 && param_3 == 0;
  }
  if (!bVar3) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ed,
                  "(data != __null && data_size > 0) || (data == __null && data_size == 0)");
  }
  if (local_2c != 1 && local_2c != 2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ee,
                  "cond == ImGuiCond_Always || cond == ImGuiCond_Once");
  }
  if (*(int *)(lVar2 + 0x4d3c) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetDragDropPayload","imgui.cpp",0x31ef,"payload.SourceId != 0");
  }
  if ((local_2c == 1) || (*(int *)(lVar2 + 0x4d44) == -1)) {
    ImStrncpy((char *)(lVar2 + 0x4d48),param_1,0x21);
    ImVector<unsigned_char>::resize((int)lVar2 + 0x4db0);
    if (param_3 < 0x11) {
      if (param_3 == 0) {
        *puVar1 = 0;
      }
      else {
        *(undefined8 *)(&DAT_00004dc0 + lVar2) = 0;
        *(undefined8 *)(&DAT_00004dc8 + lVar2) = 0;
        *puVar1 = &DAT_00004dc0 + lVar2;
        _memcpy((void *)*puVar1,param_2,param_3);
      }
    }
    else {
      ImVector<unsigned_char>::resize((int)lVar2 + 0x4db0);
      *puVar1 = *(undefined8 *)(&DAT_00004db8 + lVar2);
      _memcpy((void *)*puVar1,param_2,param_3);
    }
    *(int *)(lVar2 + 0x4d38) = (int)param_3;
  }
  *(undefined4 *)(lVar2 + 0x4d44) = *(undefined4 *)(&DAT_00003f60 + lVar2);
  bVar3 = true;
  if (*(int *)(&DAT_00004da4 + lVar2) != *(int *)(&DAT_00003f60 + lVar2)) {
    bVar3 = *(int *)(&DAT_00004da4 + lVar2) == *(int *)(&DAT_00003f60 + lVar2) + -1;
  }
  return bVar3;
}


// ===== ImVector<unsigned_char>::resize @ 0003fa3c =====

/* ImVector<unsigned char>::resize(int) */

void __thiscall ImVector<unsigned_char>::resize(ImVector<unsigned_char> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<unsigned_char>::_grow_capacity((int)this);
    ImVector<unsigned_char>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImGui::BeginDragDropTargetCustom @ 0003faa0 =====

/* ImGui::BeginDragDropTargetCustom(ImRect const&, unsigned int) */

undefined1 ImGui::BeginDragDropTargetCustom(ImRect *param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
    local_11 = 0;
  }
  else {
    lVar3 = *(long *)(_GImGui + 0x4008);
    if ((*(long *)(_GImGui + 0x4018) == 0) ||
       (*(long *)(lVar3 + 0x388) != *(long *)(*(long *)(_GImGui + 0x4018) + 0x388))) {
      local_11 = 0;
    }
    else {
      if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("BeginDragDropTargetCustom","imgui.cpp",0x321a,"id != 0");
      }
      uVar2 = IsMouseHoveringRect((ImVec2 *)param_1,(ImVec2 *)(param_1 + 8),true);
      if (((uVar2 & 1) == 0) || (param_2 == *(uint *)(lVar1 + 0x4d3c))) {
        local_11 = 0;
      }
      else if ((*(byte *)(lVar3 + 0xc3) & 1) == 0) {
        if ((*(byte *)(lVar1 + 0x4d22) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("BeginDragDropTargetCustom","imgui.cpp",0x3220,
                        "g.DragDropWithinTarget == false");
        }
        uVar4 = *(undefined8 *)param_1;
        *(undefined8 *)(lVar1 + 0x4d78) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(lVar1 + 0x4d70) = uVar4;
        uVar4 = *(undefined8 *)(lVar3 + 0x248);
        *(undefined8 *)(lVar1 + 0x4d88) = *(undefined8 *)(lVar3 + 0x250);
        *(undefined8 *)(lVar1 + 0x4d80) = uVar4;
        *(uint *)(&DAT_00004d90 + lVar1) = param_2;
        *(undefined1 *)(lVar1 + 0x4d22) = 1;
        local_11 = 1;
      }
      else {
        local_11 = 0;
      }
    }
  }
  return local_11;
}


// ===== ImGui::BeginDragDropTarget @ 0003fc94 =====

/* ImGui::BeginDragDropTarget() */

undefined1 ImGui::BeginDragDropTarget(void)

{
  long lVar1;
  undefined8 uVar2;
  ImRect *local_50;
  undefined8 *local_48;
  uint local_3c;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_50 = *(ImRect **)(_GImGui + 0x4008);
    if ((*(uint *)(_GImGui + 0x49a0) & 1) == 0) {
      local_11 = 0;
    }
    else if (((*(long *)(_GImGui + 0x4018) == 0) ||
             (*(long *)(local_50 + 0x388) != *(long *)(*(long *)(_GImGui + 0x4018) + 0x388))) ||
            (((byte)local_50[0xc3] & 1) != 0)) {
      local_11 = 0;
    }
    else {
      if ((*(uint *)(_GImGui + 0x49a0) >> 1 & 1) == 0) {
        local_48 = (undefined8 *)(_GImGui + 0x49a4);
      }
      else {
        local_48 = (undefined8 *)(_GImGui + 0x49c4);
      }
      local_3c = *(uint *)(_GImGui + 0x4998);
      if (local_3c == 0) {
        local_3c = ImGuiWindow::GetIDFromRectangle(local_50);
        KeepAliveID(local_3c);
      }
      if (*(uint *)(lVar1 + 0x4d3c) == local_3c) {
        local_11 = 0;
      }
      else {
        if ((*(byte *)(lVar1 + 0x4d22) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("BeginDragDropTarget","imgui.cpp",0x3243,"g.DragDropWithinTarget == false");
        }
        uVar2 = *local_48;
        *(undefined8 *)(lVar1 + 0x4d78) = local_48[1];
        *(undefined8 *)(lVar1 + 0x4d70) = uVar2;
        if ((*(uint *)(lVar1 + 0x49a0) >> 9 & 1) == 0) {
          local_50 = local_50 + 0x248;
        }
        else {
          local_50 = (ImRect *)(lVar1 + 0x49d4);
        }
        uVar2 = *(undefined8 *)local_50;
        *(undefined8 *)(lVar1 + 0x4d88) = *(undefined8 *)(local_50 + 8);
        *(undefined8 *)(lVar1 + 0x4d80) = uVar2;
        *(uint *)(&DAT_00004d90 + lVar1) = local_3c;
        *(undefined1 *)(lVar1 + 0x4d22) = 1;
        local_11 = 1;
      }
    }
  }
  return local_11;
}


// ===== ImGui::IsDragDropPayloadBeingAccepted @ 0003ff00 =====

/* ImGui::IsDragDropPayloadBeingAccepted() */

bool ImGui::IsDragDropPayloadBeingAccepted(void)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) != 0) {
    bVar1 = *(int *)(&DAT_00004da0 + _GImGui) != 0;
  }
  return bVar1;
}


// ===== ImGui::AcceptDragDropPayload @ 0003ff5c =====

/* ImGui::AcceptDragDropPayload(char const*, int) */

char * ImGui::AcceptDragDropPayload(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  byte local_64;
  undefined8 local_50;
  undefined8 uStack_48;
  byte local_39;
  char *local_38;
  long local_30;
  uint local_24;
  char *local_20;
  char *local_18;
  
  local_30 = _GImGui;
  local_38 = (char *)(_GImGui + 0x4d30);
  local_24 = param_2;
  local_20 = param_1;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AcceptDragDropPayload","imgui.cpp",0x3255,"g.DragDropActive");
  }
  if (*(int *)(_GImGui + 0x4d44) == -1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("AcceptDragDropPayload","imgui.cpp",0x3256,"payload.DataFrameCount != -1");
  }
  if ((param_1 == (char *)0x0) || (uVar4 = ImGuiPayload::IsDataType(local_38), (uVar4 & 1) != 0)) {
    local_39 = *(int *)(&DAT_00004da0 + local_30) == *(int *)(&DAT_00004d90 + local_30);
    uStack_48 = *(undefined8 *)(local_30 + 0x4d78);
    local_50 = *(undefined8 *)(local_30 + 0x4d70);
    fVar5 = (float)ImRect::GetWidth();
    fVar6 = (float)ImRect::GetHeight();
    if (fVar5 * fVar6 <= *(float *)(&DAT_00004d98 + local_30)) {
      *(uint *)(&DAT_00004d94 + local_30) = local_24;
      *(undefined4 *)(&DAT_00004d9c + local_30) = *(undefined4 *)(&DAT_00004d90 + local_30);
      *(float *)(&DAT_00004d98 + local_30) = fVar5 * fVar6;
      local_38[0x39] = local_39 & 1;
      uVar1 = *(uint *)(local_30 + 0x4d24) & 0x800;
      uVar2 = local_24 | uVar1;
      uVar3 = local_24 & 0x800;
      local_24 = uVar2;
      if ((uVar3 == 0 && uVar1 == 0) && ((local_38[0x39] & 1U) != 0)) {
        RenderDragDropTargetRect((ImRect *)&local_50,(ImRect *)(local_30 + 0x4d80));
      }
      *(undefined4 *)(&DAT_00004da4 + local_30) = *(undefined4 *)(&DAT_00003f60 + local_30);
      local_64 = 0;
      if ((local_39 & 1) != 0) {
        local_64 = IsMouseDown(*(int *)(local_30 + 0x4d2c));
        local_64 = local_64 ^ 1;
      }
      local_38[0x3a] = local_64 & 1;
      if (((local_38[0x3a] & 1U) == 0) && ((local_24 >> 10 & 1) == 0)) {
        local_18 = (char *)0x0;
      }
      else {
        local_18 = local_38;
      }
    }
    else {
      local_18 = (char *)0x0;
    }
  }
  else {
    local_18 = (char *)0x0;
  }
  return local_18;
}


// ===== ImGuiPayload::IsDataType @ 000401d4 =====

/* ImGuiPayload::IsDataType(char const*) const */

bool __thiscall ImGuiPayload::IsDataType(ImGuiPayload *this,char *param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  if (*(int *)(this + 0x14) != -1) {
    iVar2 = _strcmp(param_1,(char *)(this + 0x18));
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}


// ===== ImGui::RenderDragDropTargetRect @ 0004023c =====

/* ImGui::RenderDragDropTargetRect(ImRect const&, ImRect const&) */

void ImGui::RenderDragDropTargetRect(ImRect *param_1,ImRect *param_2)

{
  byte bVar1;
  uint uVar2;
  ImDrawList *this;
  ImVec2 local_40;
  ImVec2 IStack_38;
  long local_30;
  long local_28;
  ImRect *local_20;
  ImRect *local_18;
  
  local_28 = _GImGui;
  local_30 = *(long *)(_GImGui + 0x4008);
  IStack_38 = *(ImVec2 *)(param_1 + 8);
  local_40 = *(ImVec2 *)param_1;
  local_20 = param_2;
  local_18 = param_1;
  ImRect::ClipWith((ImRect *)&local_40);
  ImRect::Expand(3.5);
  bVar1 = ImRect::Contains((ImRect *)(local_30 + 0x248));
  bVar1 = (bVar1 ^ 1) & 1;
  if (bVar1 != 0) {
    ImDrawList::PushClipRectFullScreen(*(ImDrawList **)(local_30 + 0x2a8));
  }
  this = *(ImDrawList **)(local_30 + 0x2a8);
  uVar2 = GetColorU32(0x30,1.0);
  ImDrawList::AddRect(this,&local_40,&IStack_38,uVar2,0.0,0,2.0);
  if (bVar1 != 0) {
    ImDrawList::PopClipRect(*(ImDrawList **)(local_30 + 0x2a8));
  }
  return;
}


// ===== ImRect::Expand @ 0004033c =====

/* ImRect::Expand(float) */

void __thiscall ImRect::Expand(ImRect *this,float param_1)

{
  *(float *)this = *(float *)this - param_1;
  *(float *)(this + 4) = *(float *)(this + 4) - param_1;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1;
  return;
}


// ===== ImGui::GetDragDropPayload @ 00040394 =====

/* ImGui::GetDragDropPayload() */

long ImGui::GetDragDropPayload(void)

{
  undefined8 local_10;
  
  if (((*(byte *)(_GImGui + 0x4d20) & 1) == 0) || (*(int *)(_GImGui + 0x4d44) == -1)) {
    local_10 = 0;
  }
  else {
    local_10 = _GImGui + 0x4d30;
  }
  return local_10;
}


// ===== ImGui::EndDragDropTarget @ 00040404 =====

/* ImGui::EndDragDropTarget() */

void ImGui::EndDragDropTarget(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x4d20) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndDragDropTarget","imgui.cpp",0x328f,"g.DragDropActive");
  }
  if ((*(byte *)(_GImGui + 0x4d22) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndDragDropTarget","imgui.cpp",0x3290,"g.DragDropWithinTarget");
  }
  *(undefined1 *)(_GImGui + 0x4d22) = 0;
  if ((*(byte *)(lVar1 + 0x4d6a) & 1) != 0) {
    ClearDragDrop();
  }
  return;
}


// ===== ImGui::LogText @ 000404d0 =====

/* ImGui::LogText(char const*, ...) */

void ImGui::LogText(char *param_1,...)

{
  if (((byte)_GImGui[0x5fc8] & 1) != 0) {
    ::LogTextV(_GImGui,param_1,&stack0x00000000);
  }
  return;
}


// ===== LogTextV @ 00040534 =====

/* LogTextV(ImGuiContext&, char const*, char*) */

void LogTextV(ImGuiContext *param_1,char *param_2,char *param_3)

{
  int iVar1;
  void *pvVar2;
  
  if (*(long *)(param_1 + 0x5fd0) == 0) {
    ImGuiTextBuffer::appendfv((ImGuiTextBuffer *)(param_1 + 0x5fd8),param_2,param_3);
  }
  else {
    ImVector<char>::resize((int)param_1 + 0x5fd8);
    ImGuiTextBuffer::appendfv((ImGuiTextBuffer *)(param_1 + 0x5fd8),param_2,param_3);
    pvVar2 = (void *)ImGuiTextBuffer::c_str();
    iVar1 = ImGuiTextBuffer::size();
    ImFileWrite(pvVar2,1,(long)iVar1,*(__sFILE **)(param_1 + 0x5fd0));
  }
  return;
}


// ===== ImGui::LogTextV @ 000405fc =====

/* ImGui::LogTextV(char const*, char*) */

void ImGui::LogTextV(char *param_1,char *param_2)

{
  if (((byte)_GImGui[0x5fc8] & 1) != 0) {
    ::LogTextV(_GImGui,param_1,param_2);
  }
  return;
}


// ===== ImGui::LogBegin @ 00040658 =====

/* ImGui::LogBegin(ImGuiLogType, int) */

void ImGui::LogBegin(undefined4 param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int local_2c;
  
  lVar1 = _GImGui;
  lVar3 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("LogBegin","imgui.cpp",0x3305,"g.LogEnabled == false");
  }
  if (*(long *)(_GImGui + 0x5fd0) == 0) {
    uVar2 = ImGuiTextBuffer::empty();
    if ((uVar2 & 1) != 0) {
      *(undefined1 *)(lVar1 + 0x5fc8) = 1;
      *(undefined4 *)(lVar1 + 0x5fcc) = param_1;
      *(undefined8 *)(lVar1 + 0x5ff0) = 0;
      *(undefined8 *)(lVar1 + 0x5fe8) = 0;
      *(undefined4 *)(lVar1 + 0x6000) = *(undefined4 *)(lVar3 + 0x198);
      local_2c = param_2;
      if (param_2 < 0) {
        local_2c = *(int *)(lVar1 + 0x6008);
      }
      *(int *)(lVar1 + 0x6004) = local_2c;
      *(undefined4 *)(lVar1 + 0x5ff8) = 0x7f7fffff;
      *(undefined1 *)(lVar1 + 0x5ffc) = 1;
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("LogBegin","imgui.cpp",0x3307,"g.LogBuffer.empty()");
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("LogBegin","imgui.cpp",0x3306,"g.LogFile == __null");
}


// ===== ImGuiTextBuffer::empty @ 000407e8 =====

/* ImGuiTextBuffer::empty() const */

bool __thiscall ImGuiTextBuffer::empty(ImGuiTextBuffer *this)

{
  return *(int *)this < 2;
}


// ===== ImGui::LogSetNextTextDecoration @ 00040808 =====

/* ImGui::LogSetNextTextDecoration(char const*, char const*) */

void ImGui::LogSetNextTextDecoration(char *param_1,char *param_2)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(char **)(_GImGui + 0x5fe8) = param_1;
  *(char **)(lVar1 + 0x5ff0) = param_2;
  return;
}


// ===== ImGui::LogToTTY @ 00040840 =====

/* ImGui::LogToTTY(int) */

void ImGui::LogToTTY(int param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) == 0) {
    LogBegin(1,param_1);
    *(undefined8 *)(lVar1 + 0x5fd0) = *(undefined8 *)PTR____stdoutp_000e86f8;
  }
  return;
}


// ===== ImGui::LogToFile @ 000408a8 =====

/* ImGui::LogToFile(int, char const*) */

void ImGui::LogToFile(int param_1,char *param_2)

{
  long lVar1;
  long lVar2;
  char *local_20;
  
  lVar1 = _GImGui;
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) == 0) {
    local_20 = param_2;
    if (param_2 == (char *)0x0) {
      local_20 = *(char **)(_GImGui + 0x28);
    }
    if ((local_20 != (char *)0x0) && (*local_20 != '\0')) {
      lVar2 = ImFileOpen(local_20,"ab");
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("LogToFile","imgui.cpp",0x3336,"0");
      }
      LogBegin(2,param_1);
      *(long *)(lVar1 + 0x5fd0) = lVar2;
    }
  }
  return;
}


// ===== ImGui::LogToClipboard @ 00040988 =====

/* ImGui::LogToClipboard(int) */

void ImGui::LogToClipboard(int param_1)

{
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) == 0) {
    LogBegin(4,param_1);
  }
  return;
}


// ===== ImGui::LogToBuffer @ 000409dc =====

/* ImGui::LogToBuffer(int) */

void ImGui::LogToBuffer(int param_1)

{
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) == 0) {
    LogBegin(3,param_1);
  }
  return;
}


// ===== ImGuiTextBuffer::begin @ 00040a30 =====

/* ImGuiTextBuffer::begin() const */

undefined ** __thiscall ImGuiTextBuffer::begin(ImGuiTextBuffer *this)

{
  undefined **local_28;
  
  if (*(long *)(this + 8) == 0) {
    local_28 = &EmptyString;
  }
  else {
    local_28 = (undefined **)ImVector<char>::front();
  }
  return local_28;
}


// ===== ImGui::LogButtons @ 00040a84 =====

/* ImGui::LogButtons() */

void ImGui::LogButtons(void)

{
  ImVec2 IStack_3c;
  byte local_31;
  ImVec2 IStack_30;
  byte local_25;
  ImVec2 IStack_24;
  byte local_19;
  long local_18;
  
  local_18 = _GImGui;
  PushID("LogButtons");
  ImVec2::ImVec2(&IStack_24,0.0,0.0);
  local_19 = Button("Log To TTY",&IStack_24);
  SameLine(0.0,-1.0);
  ImVec2::ImVec2(&IStack_30,0.0,0.0);
  local_25 = Button("Log To File",&IStack_30);
  SameLine(0.0,-1.0);
  ImVec2::ImVec2(&IStack_3c,0.0,0.0);
  local_31 = Button("Log To Clipboard",&IStack_3c);
  SameLine(0.0,-1.0);
  PushTabStop(false);
  SetNextItemWidth(80.0);
  SliderInt("Default Depth",(int *)(local_18 + 0x6008),0,9,(char *)0x0,0);
  PopTabStop();
  PopID();
  if ((local_19 & 1) != 0) {
    LogToTTY(-1);
  }
  if ((local_25 & 1) != 0) {
    LogToFile(-1,(char *)0x0);
  }
  if ((local_31 & 1) != 0) {
    LogToClipboard(-1);
  }
  return;
}


// ===== ImGui::MarkIniSettingsDirty @ 00040bf0 =====

/* ImGui::MarkIniSettingsDirty() */

void ImGui::MarkIniSettingsDirty(void)

{
  if (*(float *)(_GImGui + 0x5f2c) <= 0.0) {
    *(undefined4 *)(_GImGui + 0x5f2c) = *(undefined4 *)(_GImGui + 0x1c);
  }
  return;
}


// ===== ImGui::FindSettingsHandler @ 00040c38 =====

/* ImGui::FindSettingsHandler(char const*) */

long ImGui::FindSettingsHandler(char *param_1)

{
  int iVar1;
  long lVar2;
  long local_40;
  
  iVar1 = ImHashStr(param_1,0,0);
  local_40 = ImVector<ImGuiSettingsHandler>::begin();
  lVar2 = ImVector<ImGuiSettingsHandler>::end();
  while( true ) {
    if (local_40 == lVar2) {
      return 0;
    }
    if (*(int *)(local_40 + 8) == iVar1) break;
    local_40 = local_40 + 0x48;
  }
  return local_40;
}


// ===== ImVector<ImGuiSettingsHandler>::push_back @ 00040d00 =====

/* ImVector<ImGuiSettingsHandler>::push_back(ImGuiSettingsHandler const&) */

void __thiscall
ImVector<ImGuiSettingsHandler>::push_back
          (ImVector<ImGuiSettingsHandler> *this,ImGuiSettingsHandler *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiSettingsHandler>::_grow_capacity((int)this);
    ImVector<ImGuiSettingsHandler>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x48),param_1,0x48);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::RemoveSettingsHandler @ 00040d90 =====

/* ImGui::RemoveSettingsHandler(char const*) */

void ImGui::RemoveSettingsHandler(char *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = _GImGui;
  lVar2 = FindSettingsHandler(param_1);
  if (lVar2 != 0) {
    ImVector<ImGuiSettingsHandler>::erase((ImGuiSettingsHandler *)(lVar1 + 0x5f40));
  }
  return;
}


// ===== ImVector<ImGuiSettingsHandler>::erase @ 00040de8 =====

/* ImVector<ImGuiSettingsHandler>::erase(ImGuiSettingsHandler const*) */

long __thiscall
ImVector<ImGuiSettingsHandler>::erase
          (ImVector<ImGuiSettingsHandler> *this,ImGuiSettingsHandler *param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(ImGuiSettingsHandler **)(this + 8) <= param_1) {
    bVar2 = param_1 < (ImGuiSettingsHandler *)(*(long *)(this + 8) + (long)*(int *)this * 0x48);
  }
  if (bVar2) {
    lVar1 = ((long)param_1 - *(long *)(this + 8)) / 0x48;
    _memmove((void *)(*(long *)(this + 8) + lVar1 * 0x48),
             (void *)(*(long *)(this + 8) + lVar1 * 0x48 + 0x48),
             ((*(int *)this - lVar1) + -1) * 0x48);
    *(int *)this = *(int *)this + -1;
    return *(long *)(this + 8) + lVar1 * 0x48;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("erase","imgui.h",0x79d,"it >= Data && it < Data + Size");
}


// ===== ImVector<ImGuiSettingsHandler>::begin @ 00040f0c =====

/* ImVector<ImGuiSettingsHandler>::begin() */

undefined8 __thiscall ImVector<ImGuiSettingsHandler>::begin(ImVector<ImGuiSettingsHandler> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiSettingsHandler>::end @ 00040f24 =====

/* ImVector<ImGuiSettingsHandler>::end() */

long __thiscall ImVector<ImGuiSettingsHandler>::end(ImVector<ImGuiSettingsHandler> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x48;
}


// ===== ImGui::ClearIniSettings @ 00040f4c =====

/* ImGui::ClearIniSettings() */

void ImGui::ClearIniSettings(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 local_28;
  
  uVar1 = _GImGui;
  ImGuiTextBuffer::clear();
  local_28 = ImVector<ImGuiSettingsHandler>::begin();
  lVar2 = ImVector<ImGuiSettingsHandler>::end();
  for (; local_28 != lVar2; local_28 = local_28 + 0x48) {
    if (*(long *)(local_28 + 0x10) != 0) {
      (**(code **)(local_28 + 0x10))(uVar1,local_28);
    }
  }
  return;
}


// ===== ImGui::LoadIniSettingsFromDisk @ 00041004 =====

/* ImGui::LoadIniSettingsFromDisk(char const*) */

void ImGui::LoadIniSettingsFromDisk(char *param_1)

{
  char *pcVar1;
  ulong local_20;
  char *local_18;
  
  local_20 = 0;
  local_18 = param_1;
  pcVar1 = (char *)ImFileLoadToMemory(param_1,"rb",&local_20,0);
  if (pcVar1 != (char *)0x0) {
    if (local_20 != 0) {
      LoadIniSettingsFromMemory(pcVar1,local_20);
    }
    MemFree(pcVar1);
  }
  return;
}


// ===== ImGui::LoadIniSettingsFromMemory @ 0004107c =====

/* ImGui::LoadIniSettingsFromMemory(char const*, unsigned long) */

void ImGui::LoadIniSettingsFromMemory(char *param_1,ulong param_2)

{
  char *pcVar1;
  byte *pbVar2;
  bool bVar3;
  long lVar4;
  undefined1 *puVar5;
  char *pcVar6;
  long local_d0;
  long local_a8;
  char *local_78;
  char *local_70;
  long local_68;
  long local_60;
  long local_48;
  size_t local_20;
  
  pbVar2 = _GImGui;
  if ((*_GImGui & 1) != 0) {
    local_20 = param_2;
    if (param_2 == 0) {
      local_20 = _strlen(param_1);
    }
    ImVector<char>::resize((int)pbVar2 + 0x5f30);
    pcVar6 = *(char **)(pbVar2 + 0x5f38);
    pcVar1 = pcVar6 + local_20;
    _memcpy(pcVar6,param_1,local_20);
    *pcVar1 = '\0';
    local_48 = ImVector<ImGuiSettingsHandler>::begin();
    lVar4 = ImVector<ImGuiSettingsHandler>::end();
    for (; local_48 != lVar4; local_48 = local_48 + 0x48) {
      if (*(long *)(local_48 + 0x18) != 0) {
        (**(code **)(local_48 + 0x18))(pbVar2,local_48);
      }
    }
    local_60 = 0;
    local_68 = 0;
    local_78 = pcVar6;
    while (local_78 < pcVar1) {
      while( true ) {
        bVar3 = true;
        if (*local_78 != '\n') {
          bVar3 = *local_78 == '\r';
        }
        if (!bVar3) break;
        local_78 = local_78 + 1;
      }
      local_70 = local_78;
      while( true ) {
        bVar3 = false;
        if ((local_70 < pcVar1) && (bVar3 = false, *local_70 != '\n')) {
          bVar3 = *local_70 != '\r';
        }
        if (!bVar3) break;
        local_70 = local_70 + 1;
      }
      *local_70 = '\0';
      if (*local_78 != ';') {
        if (((*local_78 == '[') && (local_78 < local_70)) && (local_70[-1] == ']')) {
          local_70[-1] = '\0';
          puVar5 = (undefined1 *)ImStrchrRange(local_78 + 1,local_70 + -1,']');
          if ((puVar5 != (undefined1 *)0x0) &&
             (lVar4 = ImStrchrRange(puVar5 + 1,local_70 + -1,'['), lVar4 != 0)) {
            *puVar5 = 0;
            local_68 = FindSettingsHandler(local_78 + 1);
            if (local_68 == 0) {
              local_d0 = 0;
            }
            else {
              local_d0 = (**(code **)(local_68 + 0x20))(pbVar2,local_68,lVar4 + 1);
            }
            local_60 = local_d0;
          }
        }
        else if ((local_68 != 0) && (local_60 != 0)) {
          (**(code **)(local_68 + 0x28))(pbVar2,local_68,local_60,local_78);
        }
      }
      local_78 = local_70 + 1;
    }
    pbVar2[0x5f28] = 1;
    _memcpy(pcVar6,param_1,local_20);
    local_a8 = ImVector<ImGuiSettingsHandler>::begin();
    lVar4 = ImVector<ImGuiSettingsHandler>::end();
    for (; local_a8 != lVar4; local_a8 = local_a8 + 0x48) {
      if (*(long *)(local_a8 + 0x30) != 0) {
        (**(code **)(local_a8 + 0x30))(pbVar2,local_a8);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("LoadIniSettingsFromMemory","imgui.cpp",0x33ff,"g.Initialized");
}


// ===== ImGui::SaveIniSettingsToMemory @ 00041508 =====

/* ImGui::SaveIniSettingsToMemory(unsigned long*) */

void ImGui::SaveIniSettingsToMemory(ulong *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_38;
  
  lVar1 = _GImGui;
  *(undefined4 *)(_GImGui + 0x5f2c) = 0;
  ImVector<char>::resize((int)lVar1 + 0x5f30);
  ImVector<char>::push_back((char *)(lVar1 + 0x5f30));
  local_38 = ImVector<ImGuiSettingsHandler>::begin();
  lVar3 = ImVector<ImGuiSettingsHandler>::end();
  for (; local_38 != lVar3; local_38 = local_38 + 0x48) {
    (**(code **)(local_38 + 0x38))(lVar1,local_38,lVar1 + 0x5f30);
  }
  if (param_1 != (ulong *)0x0) {
    iVar2 = ImGuiTextBuffer::size();
    *param_1 = (long)iVar2;
  }
  ImGuiTextBuffer::c_str();
  return;
}


// ===== ImVector<char>::push_back @ 0004162c =====

/* ImVector<char>::push_back(char const&) */

void __thiscall ImVector<char>::push_back(ImVector<char> *this,char *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<char>::_grow_capacity((int)this);
    ImVector<char>::reserve((int)this);
  }
  *(char *)(*(long *)(this + 8) + (long)*(int *)this) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiTextBuffer::size @ 000416b0 =====

/* ImGuiTextBuffer::size() const */

int __thiscall ImGuiTextBuffer::size(ImGuiTextBuffer *this)

{
  undefined4 local_14;
  
  if (*(int *)this == 0) {
    local_14 = 0;
  }
  else {
    local_14 = *(int *)this + -1;
  }
  return local_14;
}


// ===== ImGuiTextBuffer::c_str @ 000416f8 =====

/* ImGuiTextBuffer::c_str() const */

undefined ** __thiscall ImGuiTextBuffer::c_str(ImGuiTextBuffer *this)

{
  undefined **local_18;
  
  if (*(long *)(this + 8) == 0) {
    local_18 = &EmptyString;
  }
  else {
    local_18 = *(undefined ***)(this + 8);
  }
  return local_18;
}


// ===== ImGui::CreateNewWindowSettings @ 00041740 =====

/* ImGui::CreateNewWindowSettings(char const*) */

undefined4 * ImGui::CreateNewWindowSettings(char *param_1)

{
  long lVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 *puVar5;
  ImGuiWindowSettings *this;
  void *pvVar6;
  char *local_18;
  
  lVar1 = _GImGui;
  local_18 = param_1;
  if (((*(byte *)(_GImGui + 0x7c) & 1) == 0) &&
     (pcVar3 = (char *)__Z6strstrB9nqe210106Ua9enable_ifIXLb1EEEPKcS0_(param_1,"###"),
     local_18 = param_1, pcVar3 != (char *)0x0)) {
    local_18 = pcVar3;
  }
  sVar4 = _strlen(local_18);
  puVar5 = (undefined4 *)ImChunkStream<ImGuiWindowSettings>::alloc_chunk(lVar1 + 0x5f50);
  this = operator_new();
  ImGuiWindowSettings::ImGuiWindowSettings(this);
  uVar2 = ImHashStr(local_18,sVar4,0);
  *puVar5 = uVar2;
  pvVar6 = (void *)ImGuiWindowSettings::GetName();
  _memcpy(pvVar6,local_18,sVar4 + 1);
  return puVar5;
}


// ===== ImChunkStream<ImGuiWindowSettings>::alloc_chunk @ 00041860 =====

/* ImChunkStream<ImGuiWindowSettings>::alloc_chunk(unsigned long) */

long __thiscall
ImChunkStream<ImGuiWindowSettings>::alloc_chunk
          (ImChunkStream<ImGuiWindowSettings> *this,ulong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  ImVector<char>::resize((int)this);
  *(uint *)(*(long *)(this + 8) + (long)iVar1) = (int)param_1 + 7U & 0xfffffffc;
  return *(long *)(this + 8) + (long)iVar1 + 4;
}


// ===== ImGuiWindowSettings::ImGuiWindowSettings @ 000418e8 =====

/* ImGuiWindowSettings::ImGuiWindowSettings() */

ImGuiWindowSettings * __thiscall ImGuiWindowSettings::ImGuiWindowSettings(ImGuiWindowSettings *this)

{
  ImGuiWindowSettings(this);
  return this;
}


// ===== ImGuiWindowSettings::GetName @ 00041914 =====

/* ImGuiWindowSettings::GetName() */

ImGuiWindowSettings * __thiscall ImGuiWindowSettings::GetName(ImGuiWindowSettings *this)

{
  return this + 0x10;
}


// ===== ImGui::FindWindowSettingsByID @ 0004192c =====

/* ImGui::FindWindowSettingsByID(unsigned int) */

uint * ImGui::FindWindowSettingsByID(uint param_1)

{
  long lVar1;
  uint *local_30;
  
  lVar1 = _GImGui;
  local_30 = (uint *)ImChunkStream<ImGuiWindowSettings>::begin();
  while( true ) {
    if (local_30 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if ((*local_30 == param_1) && ((*(byte *)((long)local_30 + 0xf) & 1) == 0)) break;
    local_30 = (uint *)ImChunkStream<ImGuiWindowSettings>::next_chunk
                                 ((ImGuiWindowSettings *)(lVar1 + 0x5f50));
  }
  return local_30;
}


// ===== ImChunkStream<ImGuiWindowSettings>::begin @ 000419d8 =====

/* ImChunkStream<ImGuiWindowSettings>::begin() */

long __thiscall ImChunkStream<ImGuiWindowSettings>::begin(ImChunkStream<ImGuiWindowSettings> *this)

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


// ===== ImChunkStream<ImGuiWindowSettings>::next_chunk @ 00041a28 =====

/* ImChunkStream<ImGuiWindowSettings>::next_chunk(ImGuiWindowSettings*) */

ImGuiWindowSettings * __thiscall
ImChunkStream<ImGuiWindowSettings>::next_chunk
          (ImChunkStream<ImGuiWindowSettings> *this,ImGuiWindowSettings *param_1)

{
  bool bVar1;
  int iVar2;
  ImGuiWindowSettings *pIVar3;
  long lVar4;
  ImGuiWindowSettings *local_18;
  
  pIVar3 = (ImGuiWindowSettings *)ImChunkStream<ImGuiWindowSettings>::begin();
  bVar1 = false;
  if (pIVar3 <= param_1) {
    pIVar3 = (ImGuiWindowSettings *)ImChunkStream<ImGuiWindowSettings>::end();
    bVar1 = param_1 < pIVar3;
  }
  if (bVar1) {
    iVar2 = ImChunkStream<ImGuiWindowSettings>::chunk_size((ImGuiWindowSettings *)this);
    local_18 = param_1 + iVar2;
    lVar4 = ImChunkStream<ImGuiWindowSettings>::end();
    if (local_18 == (ImGuiWindowSettings *)(lVar4 + 4U)) {
      local_18 = (ImGuiWindowSettings *)0x0;
    }
    else {
      pIVar3 = (ImGuiWindowSettings *)ImChunkStream<ImGuiWindowSettings>::end();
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


// ===== ImGui::FindWindowSettingsByWindow @ 00041b78 =====

/* ImGui::FindWindowSettingsByWindow(ImGuiWindow*) */

undefined8 ImGui::FindWindowSettingsByWindow(ImGuiWindow *param_1)

{
  undefined8 local_18;
  
  if (*(int *)(param_1 + 0x2a4) == -1) {
    local_18 = FindWindowSettingsByID(*(uint *)(param_1 + 0x10));
  }
  else {
    local_18 = ImChunkStream<ImGuiWindowSettings>::ptr_from_offset((int)_GImGui + 0x5f50);
  }
  return local_18;
}


// ===== ImChunkStream<ImGuiWindowSettings>::ptr_from_offset @ 00041bec =====

/* ImChunkStream<ImGuiWindowSettings>::ptr_from_offset(int) */

long __thiscall
ImChunkStream<ImGuiWindowSettings>::ptr_from_offset
          (ImChunkStream<ImGuiWindowSettings> *this,int param_1)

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


// ===== ImGui::ClearWindowSettings @ 00041c88 =====

/* ImGui::ClearWindowSettings(char const*) */

void ImGui::ClearWindowSettings(char *param_1)

{
  uint uVar1;
  ImGuiWindow *pIVar2;
  long local_30;
  
  pIVar2 = (ImGuiWindow *)FindWindowByName(param_1);
  if (pIVar2 == (ImGuiWindow *)0x0) {
    uVar1 = ImHashStr(param_1,0,0);
    local_30 = FindWindowSettingsByID(uVar1);
  }
  else {
    *(uint *)(pIVar2 + 0x14) = *(uint *)(pIVar2 + 0x14) | 0x100;
    InitOrLoadWindowSettings(pIVar2,(ImGuiWindowSettings *)0x0);
    local_30 = FindWindowSettingsByWindow(pIVar2);
  }
  if (local_30 != 0) {
    *(undefined1 *)(local_30 + 0xf) = 1;
  }
  return;
}


// ===== InitOrLoadWindowSettings @ 00041d38 =====

/* InitOrLoadWindowSettings(ImGuiWindow*, ImGuiWindowSettings*) */

void InitOrLoadWindowSettings(ImGuiWindow *param_1,ImGuiWindowSettings *param_2)

{
  ImGuiWindow IVar1;
  long lVar2;
  undefined4 uVar3;
  ImVec2 local_40;
  ImVec2 IStack_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  ImGuiWindowSettings *local_20;
  ImGuiWindow *local_18;
  
  local_20 = param_2;
  local_18 = param_1;
  lVar2 = ImGui::GetMainViewport();
  uVar3 = 0x42700000;
  local_28 = lVar2;
  ImVec2::ImVec2(&IStack_38,60.0,60.0);
  local_30 = operator+((ImVec2 *)(lVar2 + 4),&IStack_38);
  *(ulong *)(local_18 + 0x28) = CONCAT44(uVar3,local_30);
  uStack_2c = uVar3;
  ImVec2::ImVec2(&local_40,0.0,0.0);
  *(ImVec2 *)(local_18 + 0x38) = local_40;
  *(undefined8 *)(local_18 + 0x30) = *(undefined8 *)(local_18 + 0x38);
  *(uint *)(local_18 + 0xe8) = *(uint *)(local_18 + 0xe8) & 0xff00ffff | 0xf0000;
  *(uint *)(local_18 + 0xe8) = *(uint *)(local_18 + 0xe8) & 0xffff00ff | 0xf00;
  *(uint *)(local_18 + 0xe8) = *(uint *)(local_18 + 0xe8) & 0xffffff00 | 0xf;
  if (local_20 != (ImGuiWindowSettings *)0x0) {
    SetWindowConditionAllowFlags(local_18,4,false);
    ApplyWindowSettings(local_18,local_20);
  }
  *(undefined8 *)(local_18 + 0x130) = *(undefined8 *)(local_18 + 0x28);
  *(undefined8 *)(local_18 + 0x128) = *(undefined8 *)(local_18 + 0x130);
  *(undefined8 *)(local_18 + 0x120) = *(undefined8 *)(local_18 + 0x128);
  if ((*(uint *)(local_18 + 0x14) >> 6 & 1) == 0) {
    if (*(float *)(local_18 + 0x30) <= 0.0) {
      local_18[0xdc] = (ImGuiWindow)0x2;
    }
    if (*(float *)(local_18 + 0x34) <= 0.0) {
      local_18[0xdd] = (ImGuiWindow)0x2;
    }
    IVar1 = (ImGuiWindow)0x1;
    if ((char)local_18[0xdc] < '\x01') {
      IVar1 = (ImGuiWindow)('\0' < (char)local_18[0xdd]);
    }
    local_18[0xde] = IVar1;
  }
  else {
    local_18[0xdd] = (ImGuiWindow)0x2;
    local_18[0xdc] = (ImGuiWindow)0x2;
    local_18[0xde] = (ImGuiWindow)0x0;
  }
  return;
}


// ===== ImGui::DebugRenderViewportThumbnail @ 00041f20 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::DebugRenderViewportThumbnail(ImDrawList*, ImGuiViewportP*, ImRect const&) */

void ImGui::DebugRenderViewportThumbnail
               (ImDrawList *param_1,ImGuiViewportP *param_2,ImRect *param_3)

{
  ImVec2 *pIVar1;
  ImVec2 *pIVar2;
  bool bVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  ImDrawList *pIVar7;
  ImFont *pIVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float in_s2;
  ImVec2 IStack_148;
  ImVec2 IStack_140;
  ImVec2 local_138;
  ImVec2 local_130;
  ImVec2 local_128;
  ImVec2 local_120;
  ImVec2 local_118;
  ImVec2 local_110;
  ImVec2 local_108;
  ImVec2 local_100;
  ImVec2 IStack_f8;
  ImVec2 local_f0;
  ImVec2 local_e8;
  ImVec2 local_e0;
  ImVec2 local_d8;
  ImVec2 local_d0;
  ImVec2 local_c8;
  ImVec2 local_c0;
  ImVec2 IStack_b8;
  ImVec2 local_b0;
  ImVec2 IStack_a8;
  ImVec2 local_a0;
  ImVec2 IStack_98;
  long local_90;
  long *local_88;
  long *local_80;
  undefined *local_78;
  float local_6c;
  ImVec2 local_68;
  ImVec2 local_60;
  ImVec2 local_58;
  ImVec2 local_50;
  long local_48;
  long local_40;
  ImVec2 *local_38;
  ImGuiViewportP *local_30;
  ImDrawList *local_28;
  
  local_40 = _GImGui;
  local_48 = *(long *)(_GImGui + 0x4008);
  local_38 = (ImVec2 *)param_3;
  local_30 = param_2;
  local_28 = param_1;
  local_58.field0_0x0 = (float)ImRect::GetSize();
  local_50.field0_0x0 = (float)operator/(&local_58,(ImVec2 *)(local_30 + 0xc));
  pIVar2 = local_38;
  local_68.field0_0x0 = (float)operator*((ImVec2 *)(local_30 + 4),&local_50);
  local_60.field0_0x0 = (float)operator-(pIVar2,&local_68);
  pIVar2 = local_38;
  local_6c = 1.0;
  pIVar7 = *(ImDrawList **)(local_48 + 0x2a8);
  fVar11 = 0.4;
  uVar4 = GetColorU32(5,0.4);
  ImDrawList::AddRectFilled(pIVar7,pIVar2,pIVar2 + 1,uVar4,0.0,0);
  local_78 = &DAT_00003fa8 + local_40;
  local_80 = (long *)ImVector<ImGuiWindow*>::begin();
  local_88 = (long *)ImVector<ImGuiWindow*>::end();
  for (; pIVar7 = local_28, pIVar2 = local_38, local_80 != local_88; local_80 = local_80 + 1) {
    local_90 = *local_80;
    if (((*(byte *)(local_90 + 0xbf) & 1) != 0) && ((*(uint *)(local_90 + 0x14) >> 0x18 & 1) == 0))
    {
      local_a0.field0_0x0 = (float)ImGuiWindow::Rect();
      local_a0.field1_0x4 = fVar11;
      local_b0.field0_0x0 = (float)ImGuiWindow::TitleBarRect();
      local_b0.field1_0x4 = fVar11;
      IStack_a8.field0_0x0 = in_s2;
      local_d8.field0_0x0 = (float)operator*(&local_a0,&local_50);
      local_d8.field1_0x4 = fVar11;
      local_d0.field0_0x0 = (float)operator+(&local_60,&local_d8);
      local_d0.field1_0x4 = fVar11;
      local_c8.field0_0x0 = (float)ImTrunc(&local_d0);
      local_c8.field1_0x4 = fVar11;
      local_f0.field0_0x0 = (float)operator*(&IStack_98,&local_50);
      local_f0.field1_0x4 = fVar11;
      local_e8.field0_0x0 = (float)operator+(&local_60,&local_f0);
      local_e8.field1_0x4 = fVar11;
      local_e0.field0_0x0 = (float)ImTrunc(&local_e8);
      local_e0.field1_0x4 = fVar11;
      ImRect::ImRect((ImRect *)&local_c0,&local_c8,&local_e0);
      IStack_98 = IStack_b8;
      local_a0 = local_c0;
      local_118.field0_0x0 = (float)operator*(&local_b0,&local_50);
      local_118.field1_0x4 = fVar11;
      local_110.field0_0x0 = (float)operator+(&local_60,&local_118);
      local_110.field1_0x4 = fVar11;
      local_108.field0_0x0 = (float)ImTrunc(&local_110);
      fVar10 = local_b0.field1_0x4;
      local_108.field1_0x4 = fVar11;
      ImVec2::ImVec2(&IStack_140,IStack_a8.field0_0x0,local_b0.field1_0x4);
      local_138.field0_0x0 = (float)operator*(&IStack_140,&local_50);
      local_138.field1_0x4 = fVar10;
      local_130.field0_0x0 = (float)operator+(&local_60,&local_138);
      local_130.field1_0x4 = fVar10;
      local_128.field0_0x0 = (float)ImTrunc(&local_130);
      fVar11 = 5.0;
      local_128.field1_0x4 = fVar10;
      ImVec2::ImVec2(&IStack_148,0.0,5.0);
      local_120.field0_0x0 = (float)operator+(&local_128,&IStack_148);
      local_120.field1_0x4 = fVar11;
      ImRect::ImRect((ImRect *)&local_100,&local_108,&local_120);
      IStack_a8 = IStack_f8;
      local_b0 = local_100;
      ImRect::ClipWithFull((ImRect *)&local_a0);
      ImRect::ClipWithFull((ImRect *)&local_b0);
      bVar3 = false;
      if (*(long *)(&DAT_00004b08 + local_40) != 0) {
        bVar3 = *(long *)(local_90 + 0x398) ==
                *(long *)(*(long *)(&DAT_00004b08 + local_40) + 0x398);
      }
      pIVar7 = *(ImDrawList **)(local_48 + 0x2a8);
      uVar4 = GetColorU32(2,local_6c);
      ImDrawList::AddRectFilled(pIVar7,&local_a0,&IStack_98,uVar4,0.0,0);
      pIVar7 = *(ImDrawList **)(local_48 + 0x2a8);
      iVar6 = 0xb;
      if (!bVar3) {
        iVar6 = 10;
      }
      uVar4 = GetColorU32(iVar6,local_6c);
      ImDrawList::AddRectFilled(pIVar7,&local_b0,&IStack_a8,uVar4,0.0,0);
      pIVar7 = *(ImDrawList **)(local_48 + 0x2a8);
      uVar4 = GetColorU32(5,local_6c);
      ImDrawList::AddRect(pIVar7,&local_a0,&IStack_98,uVar4,0.0,0,1.0);
      pIVar7 = *(ImDrawList **)(local_48 + 0x2a8);
      pIVar8 = *(ImFont **)(&DAT_00003d38 + local_40);
      fVar10 = *(float *)(&DAT_00003d40 + local_40);
      uVar4 = GetColorU32(0,local_6c);
      pcVar9 = *(char **)(local_90 + 8);
      pcVar5 = (char *)FindRenderedTextEnd(*(char **)(local_90 + 8),(char *)0x0);
      fVar11 = 0.0;
      ImDrawList::AddText(pIVar7,pIVar8,fVar10 * 1.0,&local_b0,uVar4,pcVar9,pcVar5,0.0,(ImVec4 *)0x0
                         );
    }
  }
  pIVar1 = local_38 + 1;
  uVar4 = GetColorU32(5,local_6c);
  ImDrawList::AddRect(pIVar7,pIVar2,pIVar1,uVar4,0.0,0,1.0);
  return;
}


// ===== operator/ @ 000424e4 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator/(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 / param_2->field0_0x0,
                 param_1->field1_0x4 / param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGui::DebugRenderKeyboardPreview @ 0004253c =====

/* ImGui::DebugRenderKeyboardPreview(ImDrawList*) */

void ImGui::DebugRenderKeyboardPreview(ImDrawList *param_1)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  ImVec2 IStack_248;
  ImVec2 IStack_240;
  ImVec2 local_238;
  ImVec2 local_230;
  ImVec2 local_228;
  int *local_220;
  int local_214;
  ImVec2 local_210;
  ImVec2 local_208;
  ImVec2 IStack_200;
  ImVec2 local_1f8;
  float local_1f0;
  ImVec2 local_1ec;
  ImVec2 IStack_1e4;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  ImVec2 IStack_1d0;
  float local_1c8;
  float local_1c4;
  ImVec2 IStack_1c0;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  ImVec2 IStack_1ac;
  ImVec2 local_1a4;
  float local_19c;
  ImDrawList *local_198;
  int aiStack_190 [90];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_198 = param_1;
  local_19c = (float)GetFontSize();
  local_19c = local_19c / 13.0;
  fVar3 = 35.0;
  ImVec2::ImVec2(&IStack_1ac,35.0,35.0);
  local_1a4.field0_0x0 = (float)operator*(&IStack_1ac,local_19c);
  local_1b0 = local_19c * 3.0;
  fVar2 = 25.0;
  local_1a4.field1_0x4 = fVar3;
  ImVec2::ImVec2(&IStack_1c0,25.0,25.0);
  local_1b8 = (float)operator*(&IStack_1c0,local_19c);
  fVar3 = 3.0;
  local_1b4 = fVar2;
  ImVec2::ImVec2(&IStack_1d0,5.0,3.0);
  local_1c8 = (float)operator*(&IStack_1d0,local_19c);
  local_1d4 = local_19c * 2.0;
  fVar2 = 4.0;
  local_1c4 = fVar3;
  ImVec2::ImVec2(&IStack_1e4,7.0,4.0);
  local_1dc = (float)operator*(&IStack_1e4,local_19c);
  local_1d8 = fVar2;
  ImVec2::ImVec2(&local_1ec,local_1a4.field0_0x0 - 1.0,local_1a4.field1_0x4 - 1.0);
  local_1f0 = local_19c * 9.0;
  fVar3 = local_19c;
  local_1f8.field0_0x0 = (float)GetCursorScreenPos();
  local_1f8.field1_0x4 = fVar3;
  ImVec2::ImVec2(&IStack_200,
                 local_1f8.field0_0x0 + local_1ec.field0_0x0 * 3.0 + local_1f0 * 2.0 + 10.0,
                 fVar3 + local_1ec.field1_0x4 * 3.0 + 10.0);
  fVar3 = local_1f8.field1_0x4;
  ImVec2::ImVec2(&local_208,(local_1f8.field0_0x0 + 5.0) - local_1ec.field0_0x0,local_1f8.field1_0x4
                );
  _memcpy(aiStack_190,&DAT_000e9e68,0x168);
  local_210.field0_0x0 = (float)operator-(&IStack_200,&local_1f8);
  local_210.field1_0x4 = fVar3;
  Dummy(&local_210);
  uVar1 = IsItemVisible();
  if ((uVar1 & 1) != 0) {
    ImDrawList::PushClipRect(local_198,&local_1f8,&IStack_200,true);
    for (local_214 = 0; local_214 < 0xf; local_214 = local_214 + 1) {
      local_220 = aiStack_190 + (long)local_214 * 6;
      fVar3 = local_208.field1_0x4 + local_1ec.field1_0x4 * (float)*local_220;
      ImVec2::ImVec2(&local_228,
                     local_208.field0_0x0 +
                     local_1ec.field0_0x0 * (float)aiStack_190[(long)local_214 * 6 + 1] +
                     local_1f0 * (float)*local_220,fVar3);
      local_230.field0_0x0 = (float)operator+(&local_228,&local_1a4);
      local_230.field1_0x4 = fVar3;
      ImDrawList::AddRectFilled(local_198,&local_228,&local_230,0xffcccccc,local_1b0,0);
      ImDrawList::AddRect(local_198,&local_228,&local_230,0xff181818,local_1b0,0,1.0);
      ImVec2::ImVec2(&local_238,local_228.field0_0x0 + local_1c8,local_228.field1_0x4 + local_1c4);
      ImVec2::ImVec2(&IStack_240,local_238.field0_0x0 + local_1b8,local_238.field1_0x4 + local_1b4);
      ImDrawList::AddRect(local_198,&local_238,&IStack_240,0xffc1c1c1,local_1d4,0,2.0);
      ImDrawList::AddRectFilled(local_198,&local_238,&IStack_240,0xfffcfcfc,local_1d4,0);
      ImVec2::ImVec2(&IStack_248,local_228.field0_0x0 + local_1dc,local_228.field1_0x4 + local_1d8);
      ImDrawList::AddText(local_198,&IStack_248,0xff404040,*(char **)(local_220 + 2),(char *)0x0);
      uVar1 = IsKeyDown(local_220[4]);
      if ((uVar1 & 1) != 0) {
        ImDrawList::AddRectFilled(local_198,&local_228,&local_230,0x800000ff,local_1b0,0);
      }
    }
    ImDrawList::PopClipRect(local_198);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ImGui::DebugTextEncoding @ 0004297c =====

/* ImGui::DebugTextEncoding(char const*) */

void ImGui::DebugTextEncoding(char *param_1)

{
  int iVar1;
  ulong uVar2;
  ImFont *this;
  long lVar3;
  char *local_50;
  int local_34;
  uint local_2c;
  char *local_28;
  ImVec2 IStack_20;
  char *local_18;
  
  local_18 = param_1;
  Text("Text: \"%s\"");
  ImVec2::ImVec2(&IStack_20,0.0,0.0);
  uVar2 = BeginTable("##DebugTextEncoding",4,0x27c1,&IStack_20,0.0);
  if ((uVar2 & 1) != 0) {
    TableSetupColumn("Offset",0,0.0,0);
    TableSetupColumn("UTF-8",0,0.0,0);
    TableSetupColumn("Glyph",0,0.0,0);
    TableSetupColumn("Codepoint",0,0.0,0);
    TableHeadersRow();
    for (local_28 = local_18; *local_28 != '\0'; local_28 = local_28 + iVar1) {
      iVar1 = ImTextCharFromUtf8(&local_2c,local_28,(char *)0x0);
      TableNextColumn();
      Text("%d");
      TableNextColumn();
      for (local_34 = 0; local_34 < iVar1; local_34 = local_34 + 1) {
        if (0 < local_34) {
          SameLine(0.0,-1.0);
        }
        Text("0x%02X");
      }
      TableNextColumn();
      this = (ImFont *)GetFont();
      lVar3 = ImFont::FindGlyphNoFallback(this,(ushort)local_2c);
      if (lVar3 == 0) {
        if (local_2c == 0xfffd) {
          local_50 = "[invalid]";
        }
        else {
          local_50 = "[missing]";
        }
        TextUnformatted(local_50,(char *)0x0);
      }
      else {
        TextUnformatted(local_28,local_28 + iVar1);
      }
      TableNextColumn();
      Text("U+%04X");
    }
    EndTable();
  }
  return;
}


// ===== ImGui::DebugFlashStyleColor @ 00042bd8 =====

/* ImGui::DebugFlashStyleColor(int) */

void ImGui::DebugFlashStyleColor(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _GImGui;
  DebugFlashStyleColorStop();
  *(undefined4 *)
   (std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink_abi_nqe210106_ + lVar1) =
       0x3f000000;
  *(int *)(lVar1 + 0x4a5c) = param_1;
  uVar2 = *(undefined8 *)(&DAT_000039d4 + (long)param_1 * 0x10 + lVar1);
  *(undefined8 *)(lVar1 + 0x6058) =
       *(undefined8 *)((long)(&DAT_000039d4 + (long)param_1 * 0x10 + lVar1) + 8);
  *(undefined8 *)(lVar1 + 0x6050) = uVar2;
  return;
}


// ===== DebugFlashStyleColorStop @ 00042c40 =====

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* DebugFlashStyleColorStop() */

void DebugFlashStyleColorStop(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar2 = _GImGui;
  if (*(int *)(_GImGui + 0x4a5c) != 0x35) {
    uVar3 = *(undefined8 *)
             (std::vector<ESPBox,std::allocator<ESPBox>>::__annotate_shrink_abi_nqe210106_ +
             _GImGui + 4);
    lVar1 = (long)*(int *)(_GImGui + 0x4a5c) * 0x10 + _GImGui;
    *(undefined8 *)((long)(&DAT_000039d4 + lVar1) + 8) = *(undefined8 *)(_GImGui + 0x6058);
    *(undefined8 *)(&DAT_000039d4 + lVar1) = uVar3;
  }
  *(undefined4 *)(lVar2 + 0x4a5c) = 0x35;
  return;
}


// ===== ImGui::ShowFontAtlas @ 00042ca8 =====

/* ImGui::ShowFontAtlas(ImFontAtlas*) */

void ImGui::ShowFontAtlas(ImFontAtlas *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ImVec2 IStack_88;
  ImVec2 IStack_80;
  ImVec2 IStack_78;
  ImVec4 local_70;
  ImVec4 local_60;
  long local_48;
  long local_40;
  ImFont *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  ImFontAtlas *local_20;
  ImFontAtlas *local_18;
  
  local_20 = param_1 + 0x58;
  local_18 = param_1;
  local_28 = (undefined8 *)ImVector<ImFont*>::begin();
  local_30 = (undefined8 *)ImVector<ImFont*>::end();
  for (; local_28 != local_30; local_28 = local_28 + 1) {
    local_38 = (ImFont *)*local_28;
    PushID(local_38);
    DebugNodeFont(local_38);
    PopID();
  }
  uVar1 = TreeNode("Font Atlas","Font Atlas (%dx%d pixels)");
  if ((uVar1 & 1) != 0) {
    local_40 = _GImGui;
    local_48 = _GImGui + 0x6060;
    Checkbox("Tint with Text Color",(bool *)(_GImGui + 0x6068));
    if ((*(byte *)(local_48 + 8) & 1) == 0) {
      ImVec4::ImVec4(&local_60,1.0,1.0,1.0,1.0);
    }
    else {
      puVar2 = (undefined8 *)GetStyleColorVec4(0);
      local_60._8_8_ = puVar2[1];
      local_60._0_8_ = *puVar2;
    }
    puVar2 = (undefined8 *)GetStyleColorVec4(5);
    local_70._8_8_ = puVar2[1];
    local_70._0_8_ = *puVar2;
    pvVar3 = *(void **)(local_18 + 8);
    ImVec2::ImVec2(&IStack_78,(float)*(int *)(local_18 + 0x40),(float)*(int *)(local_18 + 0x44));
    ImVec2::ImVec2(&IStack_80,0.0,0.0);
    ImVec2::ImVec2(&IStack_88,1.0,1.0);
    Image(pvVar3,&IStack_78,&IStack_80,&IStack_88,&local_60,&local_70);
    TreePop();
  }
  return;
}


// ===== ImVector<ImFont*>::begin @ 00042e74 =====

/* ImVector<ImFont*>::begin() */

undefined8 __thiscall ImVector<ImFont*>::begin(ImVector<ImFont*> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImFont*>::end @ 00042e8c =====

/* ImVector<ImFont*>::end() */

long __thiscall ImVector<ImFont*>::end(ImVector<ImFont*> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 8;
}


// ===== ImGui::DebugNodeFont @ 00042eac =====

/* ImGui::DebugNodeFont(ImFont*) */

void ImGui::DebugNodeFont(ImFont *param_1)

{
  ImFont *pIVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  float fVar6;
  ImVec2 IStack_90;
  ImFontGlyph *local_88;
  ImVec2 IStack_7c;
  ImVec2 local_74;
  uint local_6c;
  float local_68;
  float local_64;
  uint local_60;
  int local_5c;
  uint local_58;
  float local_54;
  float local_50;
  uint local_4c;
  ImDrawList *local_48;
  long local_40;
  int local_38;
  int local_34;
  char acStack_2e [5];
  byte local_29;
  ImFont *local_28;
  
  local_28 = param_1;
  local_29 = TreeNode(param_1,"Font: \"%s\"\n%.2f px, %d glyphs, %d file(s)");
  SameLine(0.0,-1.0);
  uVar2 = SmallButton("Set as default");
  pIVar1 = local_28;
  if ((uVar2 & 1) != 0) {
    lVar3 = GetIO();
    *(ImFont **)(lVar3 + 0x40) = pIVar1;
  }
  if ((local_29 & 1) != 0) {
    PushFont(local_28);
    Text("The quick brown fox jumps over the lazy dog");
    PopFont();
    fVar6 = (float)GetFontSize();
    SetNextItemWidth(fVar6 * 8.0);
    DragFloat("Font scale",(float *)(local_28 + 100),0.005,0.3,2.0,"%.1f",0);
    SameLine(0.0,-1.0);
    MetricsHelpMarker(
                     "Note than the default embedded font is NOT meant to be scaled.\n\nFont are currently rendered into bitmaps at a given size at the time of building the atlas. You may oversample them to get some flexibility with scaling. You can also render at multiple sizes and select which one to use at runtime.\n\n(Glimmer of hope: the atlas system will be rewritten in the future to make scaling more flexible.)"
                     );
    Text("Ascent: %f, Descent: %f, Height: %f");
    ImTextCharToUtf8(acStack_2e,(uint)*(ushort *)(local_28 + 0x52));
    Text("Fallback character: \'%s\' (U+%04X)");
    ImTextCharToUtf8(acStack_2e,(uint)*(ushort *)(local_28 + 0x54));
    Text("Ellipsis character: \'%s\' (U+%04X)");
    local_34 = (int)SQRT((float)*(int *)(local_28 + 0x70));
    Text("Texture Area: about %d px ~%dx%d px");
    for (local_38 = 0; local_38 < *(short *)(local_28 + 0x50); local_38 = local_38 + 1) {
      if ((*(long *)(local_28 + 0x48) != 0) &&
         (local_40 = *(long *)(local_28 + 0x48) + (long)local_38 * 0x90, local_40 != 0)) {
        BulletText("Input %d: \'%s\', Oversample: (%d,%d), PixelSnapH: %d, Offset: (%.1f,%.1f)");
      }
    }
    uVar2 = TreeNode("Glyphs","Glyphs (%d)");
    if ((uVar2 & 1) != 0) {
      local_48 = (ImDrawList *)GetWindowDrawList();
      local_4c = GetColorU32(0,1.0);
      uVar2 = 0x3f800000;
      local_50 = *(float *)(local_28 + 0x14) * 1.0;
      lVar3 = GetStyle();
      local_54 = *(float *)(lVar3 + 0x50);
      for (local_58 = 0; local_58 < 0x10000; local_58 = local_58 + 0x100) {
        if (((local_58 & 0xfff) == 0) &&
           (uVar4 = ImFont::IsGlyphRangeUnused(local_28,local_58,local_58 + 0xfff), (uVar4 & 1) != 0
           )) {
          local_58 = local_58 + 0xf00;
        }
        else {
          local_5c = 0;
          for (local_60 = 0; local_60 < 0x100; local_60 = local_60 + 1) {
            lVar3 = ImFont::FindGlyphNoFallback(local_28,(short)local_58 + (short)local_60);
            if (lVar3 != 0) {
              local_5c = local_5c + 1;
            }
          }
          if (0 < local_5c) {
            uVar4 = TreeNode((void *)(ulong)local_58,"U+%04X..U+%04X (%d %s)");
            fVar6 = (float)uVar2;
            if ((uVar4 & 1) != 0) {
              local_68 = (float)GetCursorScreenPos();
              local_64 = fVar6;
              for (local_6c = 0; local_6c < 0x100; local_6c = local_6c + 1) {
                ImVec2::ImVec2(&local_74,local_68 + (local_50 + local_54) * (float)(local_6c % 0x10)
                               ,local_64 + (local_50 + local_54) * (float)(local_6c / 0x10));
                ImVec2::ImVec2(&IStack_7c,local_74.field0_0x0 + local_50,
                               local_74.field1_0x4 + local_50);
                local_88 = (ImFontGlyph *)
                           ImFont::FindGlyphNoFallback(local_28,(short)local_58 + (short)local_6c);
                uVar5 = 0x64ffffff;
                if (local_88 == (ImFontGlyph *)0x0) {
                  uVar5 = 0x32ffffff;
                }
                ImDrawList::AddRect(local_48,&local_74,&IStack_7c,uVar5,0.0,0,1.0);
                if (local_88 != (ImFontGlyph *)0x0) {
                  ImFont::RenderChar(local_28,local_48,local_50,&local_74,local_4c,
                                     (short)local_58 + (short)local_6c);
                  uVar2 = IsMouseHoveringRect(&local_74,&IStack_7c,true);
                  if (((uVar2 & 1) != 0) && (uVar2 = BeginTooltip(), (uVar2 & 1) != 0)) {
                    DebugNodeFontGlyph(local_28,local_88);
                    EndTooltip();
                  }
                }
              }
              fVar6 = (local_50 + local_54) * 16.0;
              uVar2 = (ulong)(uint)fVar6;
              ImVec2::ImVec2(&IStack_90,(local_50 + local_54) * 16.0,fVar6);
              Dummy(&IStack_90);
              TreePop();
            }
          }
        }
      }
      TreePop();
    }
    TreePop();
  }
  return;
}


// ===== ImGui::ShowMetricsWindow @ 00043580 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::ShowMetricsWindow(bool*) */

void ImGui::ShowMetricsWindow(bool *param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ushort *puVar5;
  ImDrawList *pIVar6;
  char *in_x3;
  float fVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined8 uVar10;
  float fVar11;
  char *in_d2;
  float fVar12;
  char *in_d3;
  char *local_880;
  char *local_878;
  char *local_870;
  char *local_868;
  char *local_860;
  char *local_858;
  char *local_850;
  char *local_848;
  int local_834;
  ImVec2 *local_830;
  ImVec2 *local_828;
  ImDrawList *local_820;
  ImVec2 *local_818;
  char *local_810;
  char *local_808;
  undefined *local_800;
  char *local_7f8;
  long local_7f0;
  float local_7e4;
  char *local_7e0;
  float local_7d4;
  char *local_7d0;
  ulong local_7c8;
  double local_7c0;
  uint local_7b4;
  long local_7b0;
  char *local_7a8;
  char *local_7a0;
  char *local_798;
  char *local_790;
  float local_784;
  ImVec2 *local_780;
  char *local_778;
  char *local_770;
  double local_768;
  float local_75c;
  ImVec2 *local_758;
  char *local_750;
  char *local_748;
  double local_740;
  char *local_738;
  float local_72c;
  float local_728;
  uint local_724;
  char *local_720;
  char *local_718;
  char *local_710;
  float local_708;
  float local_704;
  long local_700;
  char *local_6f8;
  ulong local_6f0;
  ImVec2 *local_6e8;
  int local_6e0;
  int local_6dc;
  char *local_6d8;
  char *local_6d0;
  char *local_6c8;
  char *local_6c0;
  char *local_6b8;
  uint local_6ac;
  char *local_6a8;
  uint local_69c;
  char *local_698;
  char *local_690;
  undefined **local_688;
  float local_680;
  float local_67c;
  ImVec2 *local_678;
  ImVec2 *local_670;
  float local_664;
  ImVec2 *local_660;
  ImVec2 *local_658;
  ImDrawList *local_650;
  ImVec2 *local_648;
  ImVec2 *local_640;
  char *local_638;
  char *local_630;
  char *local_628;
  char *local_620;
  char *local_618;
  char *local_610;
  ImVec2 *local_608;
  int local_5fc;
  ImVec2 *local_5f8;
  ImVec2 *local_5f0;
  float local_5e4;
  ImVec2 *local_5e0;
  ImVec2 *local_5d8;
  ImDrawList *local_5d0;
  ImVec2 *local_5c8;
  ImVec2 *local_5c0;
  char *local_5b8;
  char *local_5b0;
  char *local_5a8;
  char *local_5a0;
  char *local_598;
  undefined1 *local_590;
  char *local_588;
  ImVec2 *local_580;
  int local_574;
  ImVec2 *local_570;
  ImVec2 *local_568;
  float local_55c;
  ImVec2 *local_558;
  ImVec2 *local_550;
  ImDrawList *local_548;
  ImVec2 *local_540;
  int local_534;
  float *local_530;
  char *local_528;
  char *local_520;
  char *local_518;
  char *local_510;
  char *local_508;
  float local_4fc;
  float local_4f8;
  uint local_4f4;
  char *local_4f0;
  float local_4e4;
  long *local_4e0;
  ImVec2 local_4d4;
  ImVec2 local_4cc;
  float local_4c4;
  uint local_4c0;
  ImVec2 local_4bc;
  ImVec2 local_4b4;
  int local_4ac;
  ImDrawList *local_4a8;
  ImGuiTable *local_4a0;
  int local_498;
  ImVec2 IStack_494;
  ImVec2 local_48c;
  float local_484;
  ImVec2 local_480;
  ImVec2 local_478;
  ImDrawList *local_470;
  ImGuiWindow *local_468;
  undefined8 *local_460;
  undefined8 *local_458;
  long local_450;
  uint local_444;
  short local_432;
  uint local_424;
  ImVec2 aIStack_420 [2];
  int local_410;
  ImVec2 IStack_40c;
  uint local_404;
  uint local_400;
  uint local_3fc;
  int local_3f8;
  ushort local_3f2;
  int local_3f0;
  uint local_3ec;
  uint local_3e8;
  uint local_3e4;
  int local_3d8;
  int local_3d4;
  ImVec2 aIStack_3c8 [9];
  int local_37c;
  int local_36c;
  uint local_2bc;
  ImVec2 IStack_290;
  ImVec2 local_288;
  ImVec2 IStack_280;
  ImVec2 local_278;
  ImVec2 IStack_270;
  ImVec2 local_268;
  float local_260;
  float local_25c;
  ImVec2 IStack_258;
  ImVec2 local_250;
  ImVec2 IStack_248;
  ImVec2 local_240;
  ImVec2 IStack_238;
  ImVec2 local_230;
  float local_228;
  float local_224;
  uint local_220;
  int local_21c;
  ImVec2 IStack_218;
  ImVec2 local_210;
  ImVec2 IStack_208;
  ImVec2 local_200 [2];
  int local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  int local_1dc;
  float local_1d8;
  undefined4 local_1d4;
  bool *local_1d0;
  long local_1c8;
  long local_1c0;
  bool *local_1b8;
  char acStack_1b0 [32];
  char acStack_190 [64];
  char acStack_150 [128];
  char *apcStack_d0 [13];
  char *apcStack_68 [8];
  long local_28;
  
  local_4e0 = &local_450;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  local_1c0 = _GImGui;
  local_1c8 = _GImGui + 8;
  local_1d0 = (bool *)(_GImGui + 0x6060);
  local_1b8 = param_1;
  if ((*local_1d0 & 1U) != 0) {
    ShowDebugLogWindow(local_1d0);
  }
  if ((*(byte *)(local_4e0[0x50] + 1) & 1) != 0) {
    ShowIDStackToolWindow((bool *)(local_4e0[0x50] + 1));
  }
  uVar3 = Begin("Dear ImGui Metrics/Debugger",(bool *)local_4e0[0x53],0);
  if (((uVar3 & 1) == 0) || (lVar4 = ImGui::GetCurrentWindow(), 1 < *(short *)(lVar4 + 0xcc))) {
    End();
  }
  else {
    DebugBreakClearData();
    local_880 = (char *)GetVersion();
    Text("Dear ImGui %s");
    pcVar9 = (char *)(double)(1000.0 / *(float *)(local_4e0[0x51] + 0xcc));
    local_878 = (char *)(double)*(float *)(local_4e0[0x51] + 0xcc);
    local_880 = pcVar9;
    Text("Application average %.3f ms/frame (%.1f FPS)");
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x51] + 0xd0);
    local_878 = (char *)(ulong)*(uint *)(local_4e0[0x51] + 0xd4);
    local_870 = (char *)(ulong)(uint)(*(int *)(local_4e0[0x51] + 0xd4) / 3);
    Text("%d vertices, %d indices (%d triangles)");
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x51] + 0xd8);
    local_878 = (char *)(ulong)(uint)(*(int *)(local_4e0[0x52] + 0x60a0) -
                                     *(int *)(local_4e0[0x52] + 0x60a4));
    Text("%d visible windows, %d current allocations");
    Separator();
    _memcpy(apcStack_68,&PTR_s_OuterRect_000e9fd0,0x40);
    _memcpy(apcStack_d0,&PTR_s_OuterRect_000ea010,0x68);
    if (*(int *)(local_4e0[0x50] + 0xc) < 0) {
      *(undefined4 *)(local_4e0[0x50] + 0xc) = 4;
    }
    if (*(int *)(local_4e0[0x50] + 0x10) < 0) {
      *(undefined4 *)(local_4e0[0x50] + 0x10) = 2;
    }
    uVar3 = TreeNode("Tools");
    uVar8 = SUB84(pcVar9,0);
    if ((uVar3 & 1) != 0) {
      local_4f0 = (char *)0x0;
      local_4f4 = 0;
      local_4e4 = -1.0;
      local_1d8 = (float)CalcTextSize("(?)",(char *)0x0,false,-1.0);
      local_1d4 = uVar8;
      SeparatorTextEx((ImGui *)(ulong)local_4f4,0xd3ce7,local_4f0,in_x3,
                      local_1d8 + *(float *)(&DAT_000039ac + local_4e0[0x52]));
      SameLine(0.0,local_4e4);
      MetricsHelpMarker(
                       "Will call the IM_DEBUG_BREAK() macro to break in debugger.\nWarning: If you don\'t have a debugger attached, this will probably crash."
                       );
      uVar3 = Checkbox("Show Item Picker",(bool *)(local_4e0[0x52] + 0x6045));
      if (((uVar3 & 1) != 0) && ((*(byte *)(local_4e0[0x52] + 0x6045) & 1) != 0)) {
        ImGui::DebugStartItemPicker();
      }
      Checkbox("Show \"Debug Break\" buttons in other sections",(bool *)(local_4e0[0x52] + 0x78));
      SeparatorText("Visualize");
      Checkbox("Show Debug Log",(bool *)local_4e0[0x50]);
      local_4fc = 0.0;
      local_4f8 = -1.0;
      SameLine(0.0,-1.0);
      MetricsHelpMarker("You can also call ImGui::ShowDebugLogWindow() from your code.");
      Checkbox("Show ID Stack Tool",(bool *)(local_4e0[0x50] + 1));
      SameLine(local_4fc,local_4f8);
      MetricsHelpMarker("You can also call ImGui::ShowIDStackToolWindow() from your code.");
      Checkbox("Show windows begin order",(bool *)(local_4e0[0x50] + 3));
      Checkbox("Show windows rectangles",(bool *)(local_4e0[0x50] + 2));
      SameLine(local_4fc,local_4f8);
      fVar7 = (float)GetFontSize();
      pcVar9 = (char *)0x41400000;
      SetNextItemWidth(fVar7 * 12.0);
      iVar2 = Combo("##show_windows_rect_type",(int *)(local_4e0[0x50] + 0xc),apcStack_68,8,8);
      *(bool *)(local_4e0[0x50] + 2) = (*(byte *)(local_4e0[0x50] + 2) & 1) != 0 || iVar2 != 0;
      if (((*(byte *)(local_4e0[0x50] + 2) & 1) != 0) &&
         (*(long *)(&DAT_00004b08 + local_4e0[0x52]) != 0)) {
        local_880 = *(char **)(*(long *)(&DAT_00004b08 + local_4e0[0x52]) + 8);
        BulletText("\'%s\':");
        Indent(0.0);
        local_1dc = 0;
        while( true ) {
          fVar12 = SUB84(in_d3,0);
          fVar11 = SUB84(in_d2,0);
          fVar7 = SUB84(pcVar9,0);
          if (7 < local_1dc) break;
          local_1ec = (float)ShowMetricsWindow(bool*)::Funcs::GetWindowRect
                                       (*(ImGuiWindow **)(&DAT_00004b08 + local_4e0[0x52]),local_1dc
                                       );
          local_530 = &local_1ec;
          local_528 = (char *)(double)local_1ec;
          local_520 = (char *)(double)fVar7;
          local_518 = (char *)(double)fVar11;
          local_510 = (char *)(double)fVar12;
          local_1e8 = fVar7;
          local_1e4 = fVar11;
          local_1e0 = fVar12;
          fVar7 = (float)ImRect::GetWidth();
          local_508 = (char *)(double)fVar7;
          fVar7 = (float)ImRect::GetHeight();
          local_858 = (char *)(double)fVar7;
          local_850 = apcStack_68[local_1dc];
          local_880 = local_528;
          local_878 = local_520;
          local_870 = local_518;
          local_868 = local_510;
          local_860 = local_508;
          pcVar9 = local_508;
          in_d2 = local_510;
          in_d3 = local_518;
          Text("(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) %s");
          local_1dc = local_1dc + 1;
        }
        Unindent(0.0);
      }
      Checkbox("Show tables rectangles",(bool *)(local_4e0[0x50] + 4));
      SameLine(0.0,-1.0);
      fVar7 = (float)GetFontSize();
      uVar10 = 0x41400000;
      SetNextItemWidth(fVar7 * 12.0);
      iVar2 = Combo("##show_table_rects_type",(int *)(local_4e0[0x50] + 0x10),apcStack_d0,0xd,0xd);
      *(bool *)(local_4e0[0x50] + 4) = (*(byte *)(local_4e0[0x50] + 4) & 1) != 0 || iVar2 != 0;
      if (((*(byte *)(local_4e0[0x50] + 4) & 1) != 0) &&
         (*(long *)(&DAT_00004b08 + local_4e0[0x52]) != 0)) {
        local_1f0 = 0;
        while( true ) {
          local_534 = local_1f0;
          iVar2 = ImPool<ImGuiTable>::GetMapSize();
          if (iVar2 <= local_534) break;
          lVar4 = ImPool<ImGuiTable>::TryGetMapData((int)local_4e0[0x52] + 0x4e08);
          local_4e0[0x4b] = lVar4;
          if (((local_4e0[0x4b] != 0) &&
              (*(int *)(&DAT_00003f60 + local_4e0[0x52]) + -1 <= *(int *)(local_4e0[0x4b] + 0x68)))
             && ((*(long *)(local_4e0[0x4b] + 0x180) == *(long *)(&DAT_00004b08 + local_4e0[0x52])
                 || (*(long *)(local_4e0[0x4b] + 0x188) ==
                     *(long *)(&DAT_00004b08 + local_4e0[0x52]))))) {
            local_880 = (char *)(ulong)*(uint *)local_4e0[0x4b];
            local_878 = (char *)(ulong)*(uint *)(local_4e0[0x4b] + 0x6c);
            local_870 = *(char **)(*(long *)(local_4e0[0x4b] + 0x180) + 8);
            BulletText("Table 0x%08X (%d columns, in \'%s\')");
            uVar3 = IsItemHovered(0);
            if ((uVar3 & 1) != 0) {
              local_548 = (ImDrawList *)GetForegroundDrawList();
              local_570 = (ImVec2 *)(local_4e0[0x4b] + 0xf0);
              local_568 = &IStack_208;
              fVar11 = 1.0;
              local_55c = 1.0;
              ImVec2::ImVec2(local_568,1.0,1.0);
              in_d2 = (char *)operator-(local_570,local_568);
              local_540 = local_200;
              local_200[0].field0_0x0 = SUB84(in_d2,0);
              local_558 = (ImVec2 *)(local_4e0[0x4b] + 0xf8);
              local_550 = &IStack_218;
              fVar7 = local_55c;
              local_200[0].field1_0x4 = fVar11;
              ImVec2::ImVec2(local_550,local_55c,local_55c);
              local_210.field0_0x0 = (float)operator+(local_558,local_550);
              uVar10 = 0x40000000;
              local_210.field1_0x4 = fVar7;
              ImDrawList::AddRect(local_548,local_540,&local_210,0xff00ffff,0.0,0,2.0);
            }
            Indent(0.0);
            local_21c = 0;
            while( true ) {
              fVar12 = SUB84(in_d3,0);
              fVar11 = SUB84(in_d2,0);
              fVar7 = (float)uVar10;
              if (0xc < local_21c) break;
              if (local_21c < 6) {
                local_268.field0_0x0 =
                     (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                      ((ImGuiTable *)local_4e0[0x4b],local_21c,-1);
                local_640 = &local_268;
                local_638 = (char *)(double)local_268.field0_0x0;
                local_630 = (char *)(double)fVar7;
                local_628 = (char *)(double)fVar11;
                local_620 = (char *)(double)fVar12;
                local_268.field1_0x4 = fVar7;
                local_260 = fVar11;
                local_25c = fVar12;
                fVar7 = (float)ImRect::GetWidth();
                local_618 = (char *)(double)fVar7;
                fVar7 = (float)ImRect::GetHeight();
                local_858 = (char *)(double)fVar7;
                local_850 = apcStack_d0[local_21c];
                local_880 = local_638;
                local_878 = local_630;
                local_870 = local_628;
                local_868 = local_620;
                local_860 = local_618;
                local_610 = acStack_150;
                in_d2 = local_620;
                in_d3 = local_628;
                ImFormatString(local_610,0x80,"(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) %s");
                local_608 = &IStack_270;
                uVar10 = 0;
                ImVec2::ImVec2(local_608,0.0,0.0);
                local_5fc = 0;
                Selectable(local_610,false,0,local_608);
                uVar3 = IsItemHovered(local_5fc);
                if ((uVar3 & 1) != 0) {
                  local_650 = (ImDrawList *)GetForegroundDrawList();
                  local_678 = &IStack_280;
                  fVar11 = 1.0;
                  local_664 = 1.0;
                  ImVec2::ImVec2(local_678,1.0,1.0);
                  local_670 = &local_268;
                  in_d2 = (char *)operator-(local_670,local_678);
                  local_648 = &local_278;
                  local_278.field0_0x0 = SUB84(in_d2,0);
                  local_660 = local_670 + 1;
                  local_658 = &IStack_290;
                  fVar7 = local_664;
                  local_278.field1_0x4 = fVar11;
                  ImVec2::ImVec2(local_658,local_664,local_664);
                  local_288.field0_0x0 = (float)operator+(local_660,local_658);
                  uVar10 = 0x40000000;
                  local_288.field1_0x4 = fVar7;
                  ImDrawList::AddRect(local_650,local_648,&local_288,0xff00ffff,0.0,0,2.0);
                }
              }
              else if ((local_21c == 6) || (local_21c == 8)) {
                local_220 = 0;
                while( true ) {
                  fVar12 = SUB84(in_d3,0);
                  fVar11 = SUB84(in_d2,0);
                  fVar7 = (float)uVar10;
                  if (*(int *)(local_4e0[0x4b] + 0x6c) <= (int)local_220) break;
                  local_230.field0_0x0 =
                       (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                        ((ImGuiTable *)local_4e0[0x4b],local_21c,local_220);
                  local_5c0 = &local_230;
                  local_5b8 = (char *)(double)local_230.field0_0x0;
                  local_5b0 = (char *)(double)fVar7;
                  local_5a8 = (char *)(double)fVar11;
                  local_5a0 = (char *)(double)fVar12;
                  local_230.field1_0x4 = fVar7;
                  local_228 = fVar11;
                  local_224 = fVar12;
                  fVar7 = (float)ImRect::GetWidth();
                  local_598 = (char *)(double)fVar7;
                  fVar7 = (float)ImRect::GetHeight();
                  local_858 = (char *)(double)fVar7;
                  local_850 = (char *)(ulong)local_220;
                  local_848 = apcStack_d0[local_21c];
                  local_880 = local_5b8;
                  local_878 = local_5b0;
                  local_870 = local_5a8;
                  local_868 = local_5a0;
                  local_860 = local_598;
                  local_588 = acStack_150;
                  in_d2 = local_5a0;
                  in_d3 = local_5a8;
                  local_590 = (undefined1 *)&local_880;
                  ImFormatString(local_588,0x80,
                                 "(%6.1f,%6.1f) (%6.1f,%6.1f) Size (%6.1f,%6.1f) Col %d %s");
                  local_580 = &IStack_238;
                  uVar10 = 0;
                  ImVec2::ImVec2(local_580,0.0,0.0);
                  local_574 = 0;
                  Selectable(local_588,false,0,local_580);
                  uVar3 = IsItemHovered(local_574);
                  if ((uVar3 & 1) != 0) {
                    local_5d0 = (ImDrawList *)GetForegroundDrawList();
                    local_5f8 = &IStack_248;
                    fVar11 = 1.0;
                    local_5e4 = 1.0;
                    ImVec2::ImVec2(local_5f8,1.0,1.0);
                    local_5f0 = &local_230;
                    in_d2 = (char *)operator-(local_5f0,local_5f8);
                    local_5c8 = &local_240;
                    local_240.field0_0x0 = SUB84(in_d2,0);
                    local_5e0 = local_5f0 + 1;
                    local_5d8 = &IStack_258;
                    fVar7 = local_5e4;
                    local_240.field1_0x4 = fVar11;
                    ImVec2::ImVec2(local_5d8,local_5e4,local_5e4);
                    local_250.field0_0x0 = (float)operator+(local_5e0,local_5d8);
                    uVar10 = 0x40000000;
                    local_250.field1_0x4 = fVar7;
                    ImDrawList::AddRect(local_5d0,local_5c8,&local_250,0xff00ffff,0.0,0,2.0);
                  }
                  local_220 = local_220 + 1;
                }
              }
              local_21c = local_21c + 1;
            }
            Unindent(0.0);
          }
          local_1f0 = local_1f0 + 1;
        }
      }
      Checkbox("Show groups rectangles",(bool *)(local_4e0[0x52] + 0x4a58));
      SeparatorText("Validate");
      Checkbox("Debug Begin/BeginChild return value",(bool *)(local_4e0[0x51] + 0x72));
      local_680 = 0.0;
      local_67c = -1.0;
      SameLine(0.0,-1.0);
      MetricsHelpMarker(
                       "Some calls to Begin()/BeginChild() will return false.\n\nWill cycle through window depths then repeat. Windows should be flickering while running."
                       );
      Checkbox("UTF-8 Encoding viewer",(bool *)(local_4e0[0x50] + 7));
      pcVar9 = (char *)(ulong)(uint)local_67c;
      SameLine(local_680,local_67c);
      MetricsHelpMarker(
                       "You can also call ImGui::DebugTextEncoding() from your code with a given string to test that your UTF-8 encoding settings are correct."
                       );
      if ((*(byte *)(local_4e0[0x50] + 7) & 1) != 0) {
        SetNextItemWidth(-1.1754944e-38);
        local_688 = &PTR_s_setUsage__000ed000;
        InputText("##DebugTextEncodingBuf",&ShowMetricsWindow(bool*)::buf,0x40,0,
                  (_func_int_ImGuiInputTextCallbackData_ptr *)0x0,(void *)0x0);
        if (*(char *)(local_688 + 0x134) != '\0') {
          DebugTextEncoding(&ShowMetricsWindow(bool*)::buf);
        }
      }
      TreePop();
    }
    local_880 = (char *)(ulong)*(uint *)(&DAT_00003fa8 + local_4e0[0x52]);
    uVar3 = TreeNode("Windows","Windows (%d)");
    if ((uVar3 & 1) != 0) {
      DebugNodeWindowsList((ImVector *)(&DAT_00003fa8 + local_4e0[0x52]),"By display order");
      DebugNodeWindowsList
                ((ImVector *)(&DAT_00003fb8 + local_4e0[0x52]),"By focus order (root windows)");
      uVar3 = TreeNode("By submission order (begin stack)");
      if ((uVar3 & 1) != 0) {
        local_4e0[0x37] = (long)(&DAT_00003fc8 + local_4e0[0x52]);
        ImVector<ImGuiWindow*>::resize((int)local_4e0[0x37]);
        local_4e0[0x36] = (long)(&DAT_00003fa8 + local_4e0[0x52]);
        lVar4 = ImVector<ImGuiWindow*>::begin();
        local_4e0[0x35] = lVar4;
        lVar4 = ImVector<ImGuiWindow*>::end();
        local_4e0[0x34] = lVar4;
        while (local_4e0[0x35] != local_4e0[0x34]) {
          local_4e0[0x33] = *(long *)local_4e0[0x35];
          if (*(int *)(&DAT_00003f60 + local_4e0[0x52]) <= *(int *)(local_4e0[0x33] + 0x270) + 1) {
            ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)local_4e0[0x37]);
          }
          local_4e0[0x35] = local_4e0[0x35] + 8;
        }
        ImQsort(*(void **)(local_4e0[0x37] + 8),(long)*(int *)local_4e0[0x37],8,
                ShowMetricsWindow(bool*)::Func::WindowComparerByBeginOrder);
        DebugNodeWindowsListByBeginStackParent
                  (*(ImGuiWindow ***)(local_4e0[0x37] + 8),*(int *)local_4e0[0x37],
                   (ImGuiWindow *)0x0);
        TreePop();
      }
      TreePop();
    }
    local_2bc = 0;
    local_4e0[0x31] = (long)(&DAT_00004af8 + local_4e0[0x52]);
    lVar4 = ImVector<ImGuiViewportP*>::begin();
    local_4e0[0x30] = lVar4;
    lVar4 = ImVector<ImGuiViewportP*>::end();
    local_4e0[0x2f] = lVar4;
    while (local_4e0[0x30] != local_4e0[0x2f]) {
      local_4e0[0x2e] = *(long *)local_4e0[0x30];
      local_2bc = local_2bc + *(int *)(local_4e0[0x2e] + 0x58);
      local_4e0[0x30] = local_4e0[0x30] + 8;
    }
    local_880 = (char *)(ulong)local_2bc;
    uVar3 = TreeNode("DrawLists","DrawLists (%d)");
    if ((uVar3 & 1) != 0) {
      Checkbox("Show ImDrawCmd mesh when hovering",(bool *)(local_4e0[0x50] + 5));
      Checkbox("Show ImDrawCmd bounding boxes when hovering",(bool *)(local_4e0[0x50] + 6));
      local_4e0[0x2d] = (long)(&DAT_00004af8 + local_4e0[0x52]);
      lVar4 = ImVector<ImGuiViewportP*>::begin();
      local_4e0[0x2c] = lVar4;
      lVar4 = ImVector<ImGuiViewportP*>::end();
      local_4e0[0x2b] = lVar4;
      while (local_4e0[0x2c] != local_4e0[0x2b]) {
        local_4e0[0x2a] = *(long *)local_4e0[0x2c];
        local_4e0[0x29] = local_4e0[0x2a] + 0x58;
        lVar4 = ImVector<ImDrawList*>::begin();
        local_4e0[0x28] = lVar4;
        lVar4 = ImVector<ImDrawList*>::end();
        local_4e0[0x27] = lVar4;
        while (local_4e0[0x28] != local_4e0[0x27]) {
          local_4e0[0x26] = *(long *)local_4e0[0x28];
          DebugNodeDrawList((ImGuiWindow *)0x0,(ImGuiViewportP *)local_4e0[0x2a],
                            (ImDrawList *)local_4e0[0x26],"DrawList");
          local_4e0[0x28] = local_4e0[0x28] + 8;
        }
        local_4e0[0x2c] = local_4e0[0x2c] + 8;
      }
      TreePop();
    }
    local_880 = (char *)(ulong)*(uint *)(&DAT_00004af8 + local_4e0[0x52]);
    uVar3 = TreeNode("Viewports","Viewports (%d)");
    if ((uVar3 & 1) != 0) {
      fVar7 = (float)GetTreeNodeToLabelSpacing();
      Indent(fVar7);
      RenderViewportsThumbnails();
      fVar7 = (float)GetTreeNodeToLabelSpacing();
      Unindent(fVar7);
      local_4e0[0x25] = (long)(&DAT_00004af8 + local_4e0[0x52]);
      lVar4 = ImVector<ImGuiViewportP*>::begin();
      local_4e0[0x24] = lVar4;
      lVar4 = ImVector<ImGuiViewportP*>::end();
      local_4e0[0x23] = lVar4;
      while (local_4e0[0x24] != local_4e0[0x23]) {
        local_4e0[0x22] = *(long *)local_4e0[0x24];
        DebugNodeViewport((ImGuiViewportP *)local_4e0[0x22]);
        local_4e0[0x24] = local_4e0[0x24] + 8;
      }
      TreePop();
    }
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4ac0);
    uVar3 = TreeNode("Popups","Popups (%d)");
    if ((uVar3 & 1) != 0) {
      local_4e0[0x21] = local_4e0[0x52] + 0x4ac0;
      lVar4 = ImVector<ImGuiPopupData>::begin();
      local_4e0[0x20] = lVar4;
      lVar4 = ImVector<ImGuiPopupData>::end();
      local_4e0[0x1f] = lVar4;
      while (local_4e0[0x20] != local_4e0[0x1f]) {
        local_4e0[0x1e] = local_4e0[0x20];
        local_4e0[0x1d] = *(long *)(local_4e0[0x1e] + 8);
        local_880 = (char *)(ulong)*(uint *)local_4e0[0x1e];
        if (local_4e0[0x1d] == 0) {
          local_698 = "NULL";
        }
        else {
          local_698 = *(char **)(local_4e0[0x1d] + 8);
        }
        local_6a8 = local_698;
        local_69c = 0;
        if (local_4e0[0x1d] != 0) {
          local_69c = (uint)((*(uint *)(local_4e0[0x1d] + 0x14) & 0x1000000) != 0);
        }
        local_870 = "Child;";
        if (local_69c == 0) {
          local_870 = "";
        }
        local_6ac = 0;
        if (local_4e0[0x1d] != 0) {
          local_6ac = (uint)((*(uint *)(local_4e0[0x1d] + 0x14) & 0x10000000) != 0);
        }
        local_868 = "Menu;";
        if (local_6ac == 0) {
          local_868 = "";
        }
        if (*(long *)(local_4e0[0x1e] + 0x10) == 0) {
          local_6c8 = "NULL";
        }
        else {
          local_6c8 = *(char **)(*(long *)(local_4e0[0x1e] + 0x10) + 8);
        }
        local_6d0 = local_6c8;
        if ((local_4e0[0x1d] == 0) || (*(long *)(local_4e0[0x1d] + 0x378) == 0)) {
          local_6d8 = "NULL";
        }
        else {
          local_6d8 = *(char **)(*(long *)(local_4e0[0x1d] + 0x378) + 8);
        }
        local_878 = local_698;
        local_860 = local_6c8;
        local_858 = local_6d8;
        local_6c0 = local_868;
        local_6b8 = local_870;
        local_690 = local_880;
        BulletText(
                  "PopupID: %08x, Window: \'%s\' (%s%s), BackupNavWindow \'%s\', ParentWindow \'%s\'"
                  );
        local_4e0[0x20] = local_4e0[0x20] + 0x38;
      }
      TreePop();
    }
    local_880 = (char *)ImPool<ImGuiTabBar>::GetAliveCount();
    uVar3 = TreeNode("TabBars","Tab Bars (%d)");
    if ((uVar3 & 1) != 0) {
      local_36c = 0;
      while( true ) {
        local_6dc = local_36c;
        iVar2 = ImPool<ImGuiTabBar>::GetMapSize();
        if (iVar2 <= local_6dc) break;
        lVar4 = ImPool<ImGuiTabBar>::TryGetMapData((int)local_4e0[0x52] + 0x4e58);
        local_4e0[0x1b] = lVar4;
        if (local_4e0[0x1b] != 0) {
          PushID((void *)local_4e0[0x1b]);
          DebugNodeTabBar((ImGuiTabBar *)local_4e0[0x1b],"TabBar");
          PopID();
        }
        local_36c = local_36c + 1;
      }
      TreePop();
    }
    local_880 = (char *)ImPool<ImGuiTable>::GetAliveCount();
    uVar3 = TreeNode("Tables","Tables (%d)");
    if ((uVar3 & 1) != 0) {
      local_37c = 0;
      while( true ) {
        local_6e0 = local_37c;
        iVar2 = ImPool<ImGuiTable>::GetMapSize();
        if (iVar2 <= local_6e0) break;
        lVar4 = ImPool<ImGuiTable>::TryGetMapData((int)local_4e0[0x52] + 0x4e08);
        local_4e0[0x19] = lVar4;
        if (local_4e0[0x19] != 0) {
          DebugNodeTable((ImGuiTable *)local_4e0[0x19]);
        }
        local_37c = local_37c + 1;
      }
      TreePop();
    }
    local_4e0[0x18] = *(long *)(local_4e0[0x52] + 0x38);
    local_880 = (char *)(ulong)*(uint *)(local_4e0[0x18] + 0x58);
    uVar3 = TreeNode("Fonts","Fonts (%d)");
    if ((uVar3 & 1) != 0) {
      ShowFontAtlas((ImFontAtlas *)local_4e0[0x18]);
      TreePop();
    }
    uVar3 = TreeNode("InputText");
    if ((uVar3 & 1) != 0) {
      DebugNodeInputTextState((ImGuiInputTextState *)(local_4e0[0x52] + 0x4ec8));
      TreePop();
    }
    local_880 = (char *)(ulong)(*(char *)(local_4e0[0x52] + 0x5eb8) != '\0');
    uVar3 = TreeNode("TypingSelect","TypingSelect (%d)");
    if ((uVar3 & 1) != 0) {
      DebugNodeTypingSelectState((ImGuiTypingSelectState *)(local_4e0[0x52] + 0x5ea0));
      TreePop();
    }
    uVar3 = TreeNode("Settings");
    if ((uVar3 & 1) != 0) {
      uVar3 = SmallButton("Clear");
      if ((uVar3 & 1) != 0) {
        ClearIniSettings();
      }
      SameLine(0.0,-1.0);
      uVar3 = SmallButton("Save to memory");
      if ((uVar3 & 1) != 0) {
        SaveIniSettingsToMemory((ulong *)0x0);
      }
      SameLine(0.0,-1.0);
      uVar3 = SmallButton("Save to disk");
      if ((uVar3 & 1) != 0) {
        SaveIniSettingsToDisk(*(char **)(local_4e0[0x52] + 0x20));
      }
      pcVar9 = (char *)0xbf800000;
      SameLine(0.0,-1.0);
      if (*(long *)(local_4e0[0x52] + 0x20) == 0) {
        TextUnformatted("<NULL>",(char *)0x0);
      }
      else {
        local_880 = *(char **)(local_4e0[0x52] + 0x20);
        Text("\"%s\"");
      }
      Checkbox("io.ConfigDebugIniSettings",(bool *)(local_4e0[0x51] + 0x74));
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x5f2c);
      Text("SettingsDirtyTimer %.2f");
      local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x5f40);
      uVar3 = TreeNode("SettingsHandlers","Settings handlers: (%d)");
      if ((uVar3 & 1) != 0) {
        local_4e0[0x17] = local_4e0[0x52] + 0x5f40;
        lVar4 = ImVector<ImGuiSettingsHandler>::begin();
        local_4e0[0x16] = lVar4;
        lVar4 = ImVector<ImGuiSettingsHandler>::end();
        local_4e0[0x15] = lVar4;
        while (local_4e0[0x16] != local_4e0[0x15]) {
          local_4e0[0x14] = local_4e0[0x16];
          local_880 = *(char **)local_4e0[0x14];
          BulletText("\"%s\"");
          local_4e0[0x16] = local_4e0[0x16] + 0x48;
        }
        TreePop();
      }
      local_880 = (char *)ImChunkStream<ImGuiWindowSettings>::size();
      uVar3 = TreeNode("SettingsWindows","Settings packed data: Windows: %d bytes");
      if ((uVar3 & 1) != 0) {
        lVar4 = ImChunkStream<ImGuiWindowSettings>::begin();
        local_4e0[0x13] = lVar4;
        while (local_4e0[0x13] != 0) {
          DebugNodeWindowSettings((ImGuiWindowSettings *)local_4e0[0x13]);
          lVar4 = ImChunkStream<ImGuiWindowSettings>::next_chunk
                            ((ImGuiWindowSettings *)(local_4e0[0x52] + 0x5f50));
          local_4e0[0x13] = lVar4;
        }
        TreePop();
      }
      local_880 = (char *)ImChunkStream<ImGuiTableSettings>::size();
      uVar3 = TreeNode("SettingsTables","Settings packed data: Tables: %d bytes");
      if ((uVar3 & 1) != 0) {
        lVar4 = ImChunkStream<ImGuiTableSettings>::begin();
        local_4e0[0x12] = lVar4;
        while (local_4e0[0x12] != 0) {
          DebugNodeTableSettings((ImGuiTableSettings *)local_4e0[0x12]);
          lVar4 = ImChunkStream<ImGuiTableSettings>::next_chunk
                            ((ImGuiTableSettings *)(local_4e0[0x52] + 0x5f60));
          local_4e0[0x12] = lVar4;
        }
        TreePop();
      }
      local_880 = (char *)ImGuiTextBuffer::size();
      uVar3 = TreeNode("SettingsIniData","Settings unpacked data (.ini): %d bytes");
      if ((uVar3 & 1) != 0) {
        local_700 = 0x5f30;
        local_6f8 = (char *)ImGuiTextBuffer::c_str();
        local_6f0 = (ulong)*(int *)(local_4e0[0x52] + local_700);
        fVar7 = (float)GetTextLineHeight();
        pcVar9 = (char *)(ulong)(uint)(fVar7 * 20.0);
        local_6e8 = aIStack_3c8;
        ImVec2::ImVec2(local_6e8,-1.1754944e-38,fVar7 * 20.0);
        InputTextMultiline("##Ini",local_6f8,local_6f0,local_6e8,0x4000,
                           (_func_int_ImGuiInputTextCallbackData_ptr *)0x0,(void *)0x0);
        TreePop();
      }
      TreePop();
    }
    uVar3 = TreeNode("Memory allocations");
    if ((uVar3 & 1) != 0) {
      local_4e0[0x10] = local_4e0[0x52] + 0x60a0;
      local_880 = (char *)(ulong)(uint)(*(int *)local_4e0[0x10] - *(int *)(local_4e0[0x10] + 4));
      Text("%d current allocations");
      Text("Recent frames with allocations:");
      local_3d4 = 6;
      for (local_3d8 = 5; -1 < local_3d8; local_3d8 = local_3d8 + -1) {
        iVar2 = (*(short *)(local_4e0[0x10] + 8) - local_3d8) + local_3d4;
        iVar1 = 0;
        if (local_3d4 != 0) {
          iVar1 = iVar2 / local_3d4;
        }
        local_4e0[0xe] = local_4e0[0x10] + 0xc + (long)(iVar2 - iVar1 * local_3d4) * 8;
        local_880 = (char *)(ulong)*(uint *)local_4e0[0xe];
        local_878 = (char *)(ulong)(uint)((int)*(short *)(local_4e0[0xe] + 4) -
                                         (int)*(short *)(local_4e0[0xe] + 6));
        local_870 = (char *)(long)*(short *)(local_4e0[0xe] + 4);
        local_868 = (char *)(long)*(short *)(local_4e0[0xe] + 6);
        local_860 = " (most recent)";
        if (local_3d8 != 0) {
          local_860 = "";
        }
        BulletText("Frame %06d: %+3d ( %2d malloc, %2d free )%s");
      }
      TreePop();
    }
    uVar3 = TreeNode("Inputs");
    if ((uVar3 & 1) != 0) {
      Text("KEYBOARD/GAMEPAD/MOUSE KEYS");
      Indent(0.0);
      Text("Keys down:");
      for (local_3e4 = 0; (int)local_3e4 < 0x29a; local_3e4 = local_3e4 + 1) {
        uVar3 = ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(local_3e4);
        if (((uVar3 & 1) == 0) && (uVar3 = IsKeyDown(local_3e4), (uVar3 & 1) != 0)) {
          local_708 = 0.0;
          local_704 = -1.0;
          SameLine(0.0,-1.0);
          uVar3 = ImGui::IsNamedKey(local_3e4);
          local_710 = "\"%s\"";
          if ((uVar3 & 1) == 0) {
            local_710 = "\"%s\" %d";
          }
          local_880 = (char *)GetKeyName(local_3e4);
          local_878 = (char *)(ulong)local_3e4;
          Text(local_710);
          SameLine(local_708,local_704);
          lVar4 = ImGui::GetKeyData(local_3e4);
          local_880 = (char *)(double)*(float *)(lVar4 + 4);
          Text("(%.02f)");
        }
      }
      Text("Keys pressed:",(ulong)(local_3e4 - 0x29a));
      for (local_3e8 = 0; (int)local_3e8 < 0x29a; local_3e8 = local_3e8 + 1) {
        uVar3 = ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(local_3e8);
        if (((uVar3 & 1) == 0) && (uVar3 = IsKeyPressed(local_3e8,1), (uVar3 & 1) != 0)) {
          SameLine(0.0,-1.0);
          uVar3 = ImGui::IsNamedKey(local_3e8);
          local_718 = "\"%s\"";
          if ((uVar3 & 1) == 0) {
            local_718 = "\"%s\" %d";
          }
          local_880 = (char *)GetKeyName(local_3e8);
          local_878 = (char *)(ulong)local_3e8;
          Text(local_718);
        }
      }
      Text("Keys released:",(ulong)(local_3e8 - 0x29a));
      for (local_3ec = 0; (int)local_3ec < 0x29a; local_3ec = local_3ec + 1) {
        uVar3 = ShowMetricsWindow(bool*)::funcs::IsLegacyNativeDupe(local_3ec - 0x29a,local_3ec);
        if (((uVar3 & 1) == 0) && (uVar3 = IsKeyReleased(local_3ec), (uVar3 & 1) != 0)) {
          SameLine(0.0,-1.0);
          uVar3 = ImGui::IsNamedKey(local_3ec);
          local_720 = "\"%s\"";
          if ((uVar3 & 1) == 0) {
            local_720 = "\"%s\" %d";
          }
          local_880 = (char *)GetKeyName(local_3ec);
          local_878 = (char *)(ulong)local_3ec;
          Text(local_720);
        }
      }
      pcVar9 = "";
      local_880 = "CTRL ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5c) & 1) == 0) {
        local_880 = pcVar9;
      }
      local_878 = "SHIFT ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5d) & 1) == 0) {
        local_878 = pcVar9;
      }
      local_870 = "ALT ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5e) & 1) == 0) {
        local_870 = pcVar9;
      }
      local_868 = "SUPER ";
      if ((*(byte *)(local_4e0[0x51] + 0xe5f) & 1) == 0) {
        local_868 = pcVar9;
      }
      Text("Keys mods: %s%s%s%s");
      Text("Chars queue:");
      for (local_3f0 = 0; local_3f0 < *(int *)(&DAT_000038d8 + local_4e0[0x51]);
          local_3f0 = local_3f0 + 1) {
        puVar5 = (ushort *)ImVector<unsigned_short>::operator[]((int)local_4e0[0x51] + 0x38d8);
        local_3f2 = *puVar5;
        SameLine(0.0,-1.0);
        if ((local_3f2 < 0x21) || (0xff < local_3f2)) {
          local_724 = 0x3f;
        }
        else {
          local_724 = (uint)local_3f2;
        }
        local_878 = (char *)(ulong)local_3f2;
        local_880 = (char *)(long)(char)local_724;
        Text("\'%c\' (0x%04X)");
      }
      pIVar6 = (ImDrawList *)GetWindowDrawList();
      DebugRenderKeyboardPreview(pIVar6);
      local_728 = 0.0;
      Unindent(0.0);
      Text("MOUSE STATE");
      Indent(local_728);
      uVar3 = IsMousePosValid((ImVec2 *)0x0);
      if ((uVar3 & 1) == 0) {
        Text("Mouse pos: <INVALID>");
      }
      else {
        local_880 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe40);
        local_878 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe44);
        Text("Mouse pos: (%g, %g)");
      }
      local_880 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe0);
      local_878 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe4);
      Text("Mouse delta: (%g, %g)");
      local_3f8 = 5;
      Text("Mouse down:");
      for (local_3fc = 0; (int)local_3fc < local_3f8; local_3fc = local_3fc + 1) {
        uVar3 = IsMouseDown(local_3fc);
        if ((uVar3 & 1) != 0) {
          SameLine(0.0,-1.0);
          local_880 = (char *)(ulong)local_3fc;
          local_878 = (char *)(double)*(float *)(&UNK_00003890 +
                                                (long)(int)local_3fc * 4 + local_4e0[0x51]);
          Text("b%d (%.02f secs)");
        }
      }
      Text("Mouse clicked:",(ulong)(local_3fc - local_3f8));
      for (local_400 = 0; (int)local_400 < local_3f8; local_400 = local_400 + 1) {
        uVar3 = IsMouseClicked(local_400,false);
        if ((uVar3 & 1) != 0) {
          SameLine(0.0,-1.0);
          local_880 = (char *)(ulong)local_400;
          local_878 = (char *)(ulong)*(ushort *)
                                      (&UNK_0000386a + (long)(int)local_400 * 2 + local_4e0[0x51]);
          Text("b%d (%d)");
        }
      }
      Text("Mouse released:",(ulong)(local_400 - local_3f8));
      for (local_404 = 0; (int)local_404 < local_3f8; local_404 = local_404 + 1) {
        uVar3 = IsMouseReleased(local_404);
        if ((uVar3 & 1) != 0) {
          SameLine(0.0,-1.0);
          local_880 = (char *)(ulong)local_404;
          Text("b%d");
        }
      }
      local_880 = (char *)(double)*(float *)(local_4e0[0x51] + 0xe50);
      Text("Mouse wheel: %.1f");
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4ebc);
      Text("MouseStationaryTimer: %.2f");
      local_880 = (char *)GetMouseSourceName(*(undefined4 *)(local_4e0[0x51] + 0xe58));
      Text("Mouse source: %s");
      local_880 = (char *)(double)*(float *)(&UNK_000038cc + local_4e0[0x51]);
      Text("Pen Pressure: %.1f");
      local_72c = 0.0;
      Unindent(0.0);
      Text("MOUSE WHEELING");
      Indent(local_72c);
      if (*(long *)(local_4e0[0x52] + 0x4028) == 0) {
        local_738 = "NULL";
      }
      else {
        local_738 = *(char **)(*(long *)(local_4e0[0x52] + 0x4028) + 8);
      }
      local_880 = local_738;
      Text("WheelingWindow: \'%s\'");
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4040);
      Text("WheelingWindowReleaseTimer: %.2f");
      local_880 = (char *)(double)*(float *)(local_4e0[0x52] + 0x404c);
      local_878 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4050);
      if (*(float *)(local_4e0[0x52] + 0x404c) <= *(float *)(local_4e0[0x52] + 0x4050)) {
        local_750 = "Y";
        if (*(float *)(local_4e0[0x52] + 0x4050) <= *(float *)(local_4e0[0x52] + 0x404c)) {
          local_750 = "<none>";
        }
      }
      else {
        local_750 = "X";
      }
      local_870 = local_750;
      local_748 = local_880;
      local_740 = (double)local_878;
      Text("WheelingAxisAvg[] = { %.3f, %.3f }, Main Axis: %s");
      local_75c = 0.0;
      Unindent(0.0);
      Text("KEY OWNERS");
      Indent(local_75c);
      fVar7 = (float)GetTextLineHeightWithSpacing();
      local_758 = &IStack_40c;
      ImVec2::ImVec2(local_758,-1.1754944e-38,fVar7 * 8.0);
      uVar3 = BeginChild("##owners",local_758,0x88,0x100);
      if ((uVar3 & 1) != 0) {
        for (local_410 = 0x200; local_410 < 0x29a; local_410 = local_410 + 1) {
          lVar4 = ImGui::GetKeyOwnerData(local_4e0[0x52],local_410);
          local_4e0[7] = lVar4;
          if (*(int *)local_4e0[7] + 1 != 0) {
            local_880 = (char *)GetKeyName(*(int *)local_4e0[7] + 1,local_410);
            local_878 = (char *)(ulong)*(uint *)local_4e0[7];
            if ((*(byte *)(local_4e0[7] + 9) & 1) == 0) {
              local_778 = " LockThisFrame";
              if ((*(byte *)(local_4e0[7] + 8) & 1) == 0) {
                local_778 = "";
              }
            }
            else {
              local_778 = " LockUntilRelease";
            }
            local_870 = local_778;
            local_770 = local_880;
            local_768 = (double)local_878;
            Text("%s: 0x%08X%s");
            DebugLocateItemOnHover(*(uint *)local_4e0[7]);
          }
        }
      }
      EndChild();
      local_784 = 0.0;
      Unindent(0.0);
      Text("SHORTCUT ROUTING");
      SameLine(local_784,-1.0);
      MetricsHelpMarker("Declared shortcut routes automatically set key owner when mods matches.");
      Indent(local_784);
      fVar7 = (float)GetTextLineHeightWithSpacing();
      pcVar9 = (char *)(ulong)(uint)(fVar7 * 8.0);
      local_780 = aIStack_420;
      ImVec2::ImVec2(local_780,-1.1754944e-38,fVar7 * 8.0);
      uVar3 = BeginChild("##routes",local_780,0x88,0x100);
      if ((uVar3 & 1) != 0) {
        for (local_424 = 0x200; (int)local_424 < 0x29a; local_424 = local_424 + 1) {
          local_4e0[4] = local_4e0[0x52] + 0x4800;
          local_432 = *(short *)(local_4e0[4] + (long)(int)(local_424 - 0x200) * 2);
          while (local_432 != -1) {
            lVar4 = ImVector<ImGuiKeyRoutingData>::operator[]((int)local_4e0[4] + 0x138);
            local_4e0[2] = lVar4;
            local_444 = local_424 | *(ushort *)(local_4e0[2] + 2);
            local_880 = (char *)GetKeyChordName(local_444,acStack_190,0x40);
            local_878 = (char *)(ulong)*(uint *)(local_4e0[2] + 8);
            Text("%s: 0x%08X");
            DebugLocateItemOnHover(*(uint *)(local_4e0[2] + 8));
            if ((*(byte *)(local_4e0[0x52] + 0x78) & 1) != 0) {
              pcVar9 = (char *)0xbf800000;
              SameLine(0.0,-1.0);
              uVar3 = DebugBreakButton("**DebugBreak**","in SetShortcutRouting() for this KeyChord")
              ;
              if ((uVar3 & 1) != 0) {
                *(uint *)(local_4e0[0x52] + 0x4960) = local_444;
              }
            }
            local_432 = *(short *)local_4e0[2];
          }
        }
      }
      EndChild();
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4958);
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x495c) & 1);
      Text("(ActiveIdUsing: AllKeyboardKeys: %d, NavDirMask: 0x%X)");
      Unindent(0.0);
      TreePop();
    }
    uVar3 = TreeNode("Internal state");
    if ((uVar3 & 1) != 0) {
      Text("WINDOWING");
      Indent(0.0);
      if (*(long *)(local_4e0[0x52] + 0x4010) == 0) {
        local_790 = "NULL";
      }
      else {
        local_790 = *(char **)(*(long *)(local_4e0[0x52] + 0x4010) + 8);
      }
      local_880 = local_790;
      Text("HoveredWindow: \'%s\'");
      if (*(long *)(local_4e0[0x52] + 0x4010) == 0) {
        local_798 = "NULL";
      }
      else {
        local_798 = *(char **)(*(long *)(*(long *)(local_4e0[0x52] + 0x4010) + 0x388) + 8);
      }
      local_880 = local_798;
      Text("HoveredWindow->Root: \'%s\'");
      if (*(long *)(local_4e0[0x52] + 0x4018) == 0) {
        local_7a0 = "NULL";
      }
      else {
        local_7a0 = *(char **)(*(long *)(local_4e0[0x52] + 0x4018) + 8);
      }
      local_880 = local_7a0;
      Text("HoveredWindowUnderMovingWindow: \'%s\'");
      if (*(long *)(local_4e0[0x52] + 0x4020) == 0) {
        local_7a8 = "NULL";
      }
      else {
        local_7a8 = *(char **)(*(long *)(local_4e0[0x52] + 0x4020) + 8);
      }
      local_880 = local_7a8;
      Text("MovingWindow: \'%s\'");
      local_7d4 = 0.0;
      Unindent(0.0);
      Text("ITEMS");
      Indent(local_7d4);
      local_7b0 = 0x406c;
      local_7d0 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x406c);
      local_7c8 = (ulong)*(uint *)(local_4e0[0x52] + 0x4098);
      local_7c0 = (double)*(float *)(local_4e0[0x52] + 0x4074);
      local_7b4 = (uint)*(byte *)(local_4e0[0x52] + 0x4079);
      local_860 = (char *)GetInputSourceName(*(undefined4 *)(local_4e0[0x52] + 0x4090));
      local_880 = local_7d0;
      local_878 = (char *)local_7c8;
      local_870 = (char *)local_7c0;
      local_868 = (char *)((ulong)local_7b4 & 1);
      Text("ActiveId: 0x%08X/0x%08X (%.2f sec), AllowOverlap: %d, Source: %s");
      DebugLocateItemOnHover(*(uint *)(local_4e0[0x52] + local_7b0));
      if (*(long *)(local_4e0[0x52] + 0x4088) == 0) {
        local_7e0 = "NULL";
      }
      else {
        local_7e0 = *(char **)(*(long *)(local_4e0[0x52] + 0x4088) + 8);
      }
      local_880 = local_7e0;
      Text("ActiveIdWindow: \'%s\'");
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4958);
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x495c) & 1);
      Text("ActiveIdUsing: AllKeyboardKeys: %d, NavDirMask: %X");
      local_880 = (char *)(ulong)*(uint *)(ValidatePointer + local_4e0[0x52] + 4);
      local_878 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4064);
      local_870 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4060) & 1);
      Text("HoveredId: 0x%08X (%.2f sec), AllowOverlap: %d");
      local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4ea0);
      pcVar9 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4ea8);
      local_870 = (char *)(double)*(float *)(local_4e0[0x52] + 0x4eac);
      local_878 = pcVar9;
      Text("HoverItemDelayId: 0x%08X, Timer: %.2f, ClearTimer: %.2f");
      local_7f0 = 0x4d30;
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4d3c);
      local_870 = (char *)(local_4e0[0x52] + 0x4d48);
      local_868 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4d38);
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4d20) & 1);
      Text("DragDrop: %d, SourceId = 0x%08X, Payload \"%s\" (%d bytes)");
      DebugLocateItemOnHover(*(uint *)(local_4e0[0x52] + local_7f0 + 0xc));
      local_7e4 = 0.0;
      Unindent(0.0);
      Text("NAV,FOCUS");
      Indent(local_7e4);
      if (*(long *)(&DAT_00004b08 + local_4e0[0x52]) == 0) {
        local_7f8 = "NULL";
      }
      else {
        local_7f8 = *(char **)(*(long *)(&DAT_00004b08 + local_4e0[0x52]) + 8);
      }
      local_880 = local_7f8;
      Text("NavWindow: \'%s\'");
      local_800 = &DAT_00004b10;
      local_880 = (char *)(ulong)*(uint *)(&DAT_00004b10 + local_4e0[0x52]);
      local_878 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4b40);
      Text("NavId: 0x%08X, NavLayer: %d");
      DebugLocateItemOnHover(*(uint *)(local_800 + local_4e0[0x52]));
      local_880 = (char *)GetInputSourceName(*(undefined4 *)(local_4e0[0x52] + 0x4b3c));
      Text("NavInputSource: %s");
      local_880 = *(char **)(local_4e0[0x52] + 0x4b48);
      local_878 = *(char **)(local_4e0[0x52] + 0x4b48);
      Text("NavLastValidSelectionUserData = %lld (0x%llX)");
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0xcf) & 1);
      local_878 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0xd0) & 1);
      Text("NavActive: %d, NavVisible: %d");
      local_880 = (char *)(ulong)*(uint *)(&DAT_00004b18 + local_4e0[0x52]);
      local_878 = (char *)(ulong)*(uint *)(&DAT_00004b1c + local_4e0[0x52]);
      local_870 = (char *)(ulong)*(uint *)(&DAT_00004b20 + local_4e0[0x52]);
      Text("NavActivateId/DownId/PressedId: %08X/%08X/%08X");
      local_880 = (char *)(ulong)*(uint *)(local_4e0[0x52] + 0x4b24);
      Text("NavActivateFlags: %04X");
      local_880 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4b52) & 1);
      local_878 = (char *)((ulong)*(byte *)(local_4e0[0x52] + 0x4b53) & 1);
      Text("NavDisableHighlight: %d, NavDisableMouseHover: %d");
      local_880 = (char *)(ulong)*(uint *)(&DAT_00004b14 + local_4e0[0x52]);
      Text("NavFocusScopeId = 0x%08X");
      if (*(long *)(local_4e0[0x52] + 0x4ce8) == 0) {
        local_808 = "NULL";
      }
      else {
        local_808 = *(char **)(*(long *)(local_4e0[0x52] + 0x4ce8) + 8);
      }
      local_880 = local_808;
      Text("NavWindowingTarget: \'%s\'");
      Unindent(0.0);
      TreePop();
    }
    if (((*(byte *)(local_4e0[0x50] + 2) & 1) != 0) || ((*(byte *)(local_4e0[0x50] + 3) & 1) != 0))
    {
      *local_4e0 = (long)(&DAT_00003fa8 + local_4e0[0x52]);
      local_458 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
      local_460 = (undefined8 *)ImVector<ImGuiWindow*>::end();
      for (; local_458 != local_460; local_458 = local_458 + 1) {
        local_468 = (ImGuiWindow *)*local_458;
        if (((byte)local_468[0xbf] & 1) != 0) {
          local_470 = (ImDrawList *)ImGui::GetForegroundDrawList(local_468);
          fVar7 = SUB84(pcVar9,0);
          if ((*(byte *)(local_4e0[0x50] + 2) & 1) != 0) {
            local_480.field0_0x0 =
                 (float)ShowMetricsWindow(bool*)::Funcs::GetWindowRect
                                  (local_468,*(int *)(local_4e0[0x50] + 0xc));
            local_478.field0_0x0 = SUB84(in_d2,0);
            local_478.field1_0x4 = SUB84(in_d3,0);
            pcVar9 = (char *)0x3f800000;
            local_480.field1_0x4 = fVar7;
            ImDrawList::AddRect(local_470,&local_480,&local_478,0xff8000ff,0.0,0,1.0);
          }
          if (((*(byte *)(local_4e0[0x50] + 3) & 1) != 0) &&
             ((*(uint *)(local_468 + 0x14) >> 0x18 & 1) == 0)) {
            local_880 = (char *)(long)*(short *)(local_468 + 0xd2);
            local_810 = acStack_1b0;
            ImFormatString(local_810,0x20,"%d");
            local_484 = (float)GetFontSize();
            local_820 = local_470;
            local_818 = (ImVec2 *)(local_468 + 0x28);
            local_830 = (ImVec2 *)(local_468 + 0x28);
            pcVar9 = (char *)(ulong)(uint)local_484;
            local_828 = &IStack_494;
            ImVec2::ImVec2(local_828,local_484,local_484);
            local_48c.field0_0x0 = (float)operator+(local_830,local_828);
            local_48c.field1_0x4 = SUB84(pcVar9,0);
            ImDrawList::AddRectFilled(local_820,local_818,&local_48c,0xff6464c8,0.0,0);
            ImDrawList::AddText(local_470,(ImVec2 *)(local_468 + 0x28),0xffffffff,local_810,
                                (char *)0x0);
          }
        }
      }
    }
    if ((*(byte *)(local_4e0[0x50] + 4) & 1) != 0) {
      local_498 = 0;
      while( true ) {
        local_834 = local_498;
        iVar2 = ImPool<ImGuiTable>::GetMapSize();
        if (iVar2 <= local_834) break;
        local_4a0 = (ImGuiTable *)ImPool<ImGuiTable>::TryGetMapData((int)local_4e0[0x52] + 0x4e08);
        if ((local_4a0 != (ImGuiTable *)0x0) &&
           (*(int *)(&DAT_00003f60 + local_4e0[0x52]) + -1 <= *(int *)(local_4a0 + 0x68))) {
          local_4a8 = (ImDrawList *)
                      ImGui::GetForegroundDrawList(*(ImGuiWindow **)(local_4a0 + 0x180));
          fVar7 = SUB84(pcVar9,0);
          if (*(int *)(local_4e0[0x50] + 0x10) < 6) {
            local_4d4.field0_0x0 =
                 (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                  (local_4a0,*(int *)(local_4e0[0x50] + 0x10),-1);
            local_4cc.field0_0x0 = SUB84(in_d2,0);
            local_4cc.field1_0x4 = SUB84(in_d3,0);
            pcVar9 = (char *)0x3f800000;
            local_4d4.field1_0x4 = fVar7;
            ImDrawList::AddRect(local_4a8,&local_4d4,&local_4cc,0xff8000ff,0.0,0,1.0);
          }
          else {
            for (local_4ac = 0; fVar7 = SUB84(pcVar9,0), local_4ac < *(int *)(local_4a0 + 0x6c);
                local_4ac = local_4ac + 1) {
              local_4bc.field0_0x0 =
                   (float)ShowMetricsWindow(bool*)::Funcs::GetTableRect
                                    (local_4a0,*(int *)(local_4e0[0x50] + 0x10),local_4ac);
              local_4b4.field0_0x0 = SUB84(in_d2,0);
              local_4b4.field1_0x4 = SUB84(in_d3,0);
              local_4c0 = 0xff80ffff;
              if (*(short *)(local_4a0 + 0x20a) != local_4ac) {
                local_4c0 = 0xff8000ff;
              }
              local_4c4 = 3.0;
              if (*(short *)(local_4a0 + 0x20a) != local_4ac) {
                local_4c4 = 1.0;
              }
              pcVar9 = (char *)(ulong)(uint)local_4c4;
              local_4bc.field1_0x4 = fVar7;
              ImDrawList::AddRect(local_4a8,&local_4bc,&local_4b4,local_4c0,0.0,0,local_4c4);
            }
          }
        }
        local_498 = local_498 + 1;
      }
    }
    End();
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


