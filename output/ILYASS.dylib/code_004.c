// ===== ImGui::Render @ 0002b840 =====

/* ImGui::Render() */

void ImGui::Render(void)

{
  byte *pbVar1;
  undefined8 *puVar2;
  ImDrawList *pIVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ImGuiViewportP *pIVar6;
  ImVector *pIVar7;
  ImGuiWindow *pIVar8;
  ImGuiViewport *pIVar9;
  ImGuiWindow *local_f8;
  ImGuiWindow *local_f0;
  undefined8 *local_c8;
  undefined8 *local_a0;
  int local_84;
  undefined8 *local_70;
  undefined8 *local_50;
  ImGuiWindow *local_38 [2];
  long local_28;
  
  pbVar1 = _GImGui;
  local_28 = *(long *)PTR____stack_chk_guard_000e8010;
  if ((*_GImGui & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("Render","imgui.cpp",0x13f8,"g.Initialized");
  }
  if (*(int *)(_GImGui + 0x3f64) != *(int *)(_GImGui + 0x3f60)) {
    EndFrame();
  }
  if (*(int *)(pbVar1 + 0x3f68) != *(int *)(pbVar1 + 0x3f60)) {
    *(undefined4 *)(pbVar1 + 0x3f68) = *(undefined4 *)(pbVar1 + 0x3f60);
    pbVar1[0xe0] = 0;
    pbVar1[0xe1] = 0;
    pbVar1[0xe2] = 0;
    pbVar1[0xe3] = 0;
    CallContextHooks(pbVar1,4);
    RenderDimmedBackgrounds();
    local_50 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
    puVar2 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
    for (; local_50 != puVar2; local_50 = local_50 + 1) {
      pIVar6 = (ImGuiViewportP *)*local_50;
      InitViewportDrawData(pIVar6);
      if (*(long *)(pIVar6 + 0x38) != 0) {
        pIVar7 = *(ImVector **)(pIVar6 + 0x88);
        pIVar3 = (ImDrawList *)GetBackgroundDrawList((ImGuiViewport *)pIVar6);
        AddDrawListToDrawDataEx((ImDrawData *)(pIVar6 + 0x48),pIVar7,pIVar3);
      }
    }
    if ((*(long *)(pbVar1 + 0x4ce8) == 0) ||
       ((*(uint *)(*(long *)(pbVar1 + 0x4ce8) + 0x14) >> 0xd & 1) != 0)) {
      local_f0 = (ImGuiWindow *)0x0;
    }
    else {
      local_f0 = *(ImGuiWindow **)(*(long *)(pbVar1 + 0x4ce8) + 0x388);
    }
    local_38[0] = local_f0;
    if (*(long *)(pbVar1 + 0x4ce8) == 0) {
      local_f8 = (ImGuiWindow *)0x0;
    }
    else {
      local_f8 = *(ImGuiWindow **)(pbVar1 + 0x4cf8);
    }
    local_38[1] = local_f8;
    local_70 = (undefined8 *)ImVector<ImGuiWindow*>::begin();
    puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::end();
    for (; local_70 != puVar2; local_70 = local_70 + 1) {
      pIVar8 = (ImGuiWindow *)*local_70;
      uVar4 = IsWindowActiveAndVisible(pIVar8);
      if (((((uVar4 & 1) != 0) && ((*(uint *)(pIVar8 + 0x14) >> 0x18 & 1) == 0)) &&
          (pIVar8 != local_38[0])) && (pIVar8 != local_38[1])) {
        AddRootWindowToDrawData(pIVar8);
      }
    }
    for (local_84 = 0; local_84 < 2; local_84 = local_84 + 1) {
      if ((local_38[local_84] != (ImGuiWindow *)0x0) &&
         (uVar4 = IsWindowActiveAndVisible(local_38[local_84]), (uVar4 & 1) != 0)) {
        AddRootWindowToDrawData(local_38[local_84]);
      }
    }
    if (((pbVar1[0x58] & 1) != 0) && (*(int *)(pbVar1 + 0x4eb8) != -1)) {
      RenderMouseCursor(*(ImVec2 *)(pbVar1 + 0xe48),*(float *)(pbVar1 + 0x39c4),
                        *(int *)(pbVar1 + 0x4eb8),0xffffffff,0xff000000,0x30000000);
    }
    pbVar1[0xdc] = 0;
    pbVar1[0xdd] = 0;
    pbVar1[0xde] = 0;
    pbVar1[0xdf] = 0;
    pbVar1[0xd8] = 0;
    pbVar1[0xd9] = 0;
    pbVar1[0xda] = 0;
    pbVar1[0xdb] = 0;
    local_a0 = (undefined8 *)ImVector<ImGuiViewportP*>::begin();
    puVar2 = (undefined8 *)ImVector<ImGuiViewportP*>::end();
    for (; local_a0 != puVar2; local_a0 = local_a0 + 1) {
      pIVar9 = (ImGuiViewport *)*local_a0;
      FlattenDrawDataIntoSingleLayer((ImDrawDataBuilder *)(pIVar9 + 0x88));
      if (*(long *)(pIVar9 + 0x40) != 0) {
        pIVar7 = *(ImVector **)(pIVar9 + 0x88);
        pIVar3 = (ImDrawList *)GetForegroundDrawList(pIVar9);
        AddDrawListToDrawDataEx((ImDrawData *)(pIVar9 + 0x48),pIVar7,pIVar3);
      }
      if (*(int *)(pIVar9 + 0x58) != *(int *)(pIVar9 + 0x4c)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("Render","imgui.cpp",0x142c,
                      "draw_data->CmdLists.Size == draw_data->CmdListsCount");
      }
      local_c8 = (undefined8 *)ImVector<ImDrawList*>::begin();
      puVar5 = (undefined8 *)ImVector<ImDrawList*>::end();
      for (; local_c8 != puVar5; local_c8 = local_c8 + 1) {
        ImDrawList::_PopUnusedDrawCmd((ImDrawList *)*local_c8);
      }
      *(int *)(pbVar1 + 0xd8) = *(int *)(pbVar1 + 0xd8) + *(int *)(pIVar9 + 0x54);
      *(int *)(pbVar1 + 0xdc) = *(int *)(pbVar1 + 0xdc) + *(int *)(pIVar9 + 0x50);
    }
    CallContextHooks(0,pbVar1,5);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_28 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_28);
}


// ===== ImGui::RenderDimmedBackgrounds @ 0002bd9c =====

/* ImGui::RenderDimmedBackgrounds() */

void ImGui::RenderDimmedBackgrounds(void)

{
  ImVec2 *pIVar1;
  byte bVar2;
  uint uVar3;
  ImGuiWindow *pIVar4;
  ImDrawList *pIVar5;
  float fVar6;
  float fVar7;
  ImVec2 local_5c;
  ImVec2 local_54;
  ImVec2 local_4c;
  float local_44;
  long local_40;
  long local_38;
  ImGuiWindow *local_30;
  byte local_22;
  undefined1 local_21;
  ImGuiWindow *local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = (ImGuiWindow *)GetTopMostAndVisiblePopupModal();
  if ((0.0 < *(float *)(local_18 + 0x4d1c)) || (0.0 < *(float *)(local_18 + 0x4d04))) {
    local_21 = local_20 != (ImGuiWindow *)0x0;
    bVar2 = 0;
    if (*(long *)(local_18 + 0x4cf0) != 0) {
      bVar2 = *(byte *)(*(long *)(local_18 + 0x4cf0) + 0xbe);
    }
    local_22 = bVar2 & 1;
    if (((bool)local_21) || ((bVar2 & 1) != 0)) {
      if ((bool)local_21) {
        pIVar4 = (ImGuiWindow *)FindBottomMostVisibleWindowWithinBeginStack(local_20);
        local_30 = pIVar4;
        uVar3 = GetColorU32(0x34,*(float *)(local_18 + 0x4d1c));
        RenderDimmedBackgroundBehindWindow(pIVar4,uVar3);
      }
      else if ((bVar2 & 1) != 0) {
        pIVar4 = *(ImGuiWindow **)(local_18 + 0x4cf0);
        uVar3 = GetColorU32(0x33,*(float *)(local_18 + 0x4d1c));
        RenderDimmedBackgroundBehindWindow(pIVar4,uVar3);
        local_38 = *(long *)(local_18 + 0x4cf0);
        local_40 = GetMainViewport();
        local_44 = *(float *)(&DAT_00003d40 + local_18);
        local_54.field0_0x0 = (float)ImGuiWindow::Rect();
        ImRect::Expand(local_44);
        fVar6 = (float)ImRect::GetWidth();
        fVar7 = *(float *)(local_40 + 0xc);
        if (fVar7 <= fVar6) {
          fVar6 = (float)ImRect::GetHeight();
          fVar7 = *(float *)(local_40 + 0x10);
          if (fVar7 <= fVar6) {
            fVar7 = 1.0;
            ImRect::Expand(-local_44 - 1.0);
          }
        }
        if (**(int **)(local_38 + 0x2a8) == 0) {
          ImDrawList::AddDrawCmd(*(ImDrawList **)(local_38 + 0x2a8));
        }
        pIVar5 = *(ImDrawList **)(local_38 + 0x2a8);
        pIVar1 = (ImVec2 *)(local_40 + 4);
        local_5c.field0_0x0 = (float)operator+((ImVec2 *)(local_40 + 4),(ImVec2 *)(local_40 + 0xc));
        local_5c.field1_0x4 = fVar7;
        ImDrawList::PushClipRect(pIVar5,pIVar1,&local_5c,false);
        pIVar5 = *(ImDrawList **)(local_38 + 0x2a8);
        uVar3 = GetColorU32(0x32,*(float *)(local_18 + 0x4d04));
        ImDrawList::AddRect(pIVar5,&local_54,&local_4c,uVar3,*(float *)(local_38 + 0x60),0,3.0);
        ImDrawList::PopClipRect(*(ImDrawList **)(local_38 + 0x2a8));
      }
    }
  }
  return;
}


// ===== InitViewportDrawData @ 0002c058 =====

/* InitViewportDrawData(ImGuiViewportP*) */

void InitViewportDrawData(ImGuiViewportP *param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetIO();
  *(ImGuiViewportP **)(param_1 + 0x88) = param_1 + 0x58;
  *(ImGuiViewportP **)(param_1 + 0x90) = param_1 + 0x98;
  ImVector<ImDrawList*>::resize((int)*(undefined8 *)(param_1 + 0x88));
  ImVector<ImDrawList*>::resize((int)*(undefined8 *)(param_1 + 0x90));
  param_1[0x48] = (ImGuiViewportP)0x1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar1 + 0x48);
  *(ImGuiViewportP **)(param_1 + 0x80) = param_1;
  return;
}


// ===== AddRootWindowToDrawData @ 0002c12c =====

/* AddRootWindowToDrawData(ImGuiWindow*) */

void AddRootWindowToDrawData(ImGuiWindow *param_1)

{
  int iVar1;
  
  iVar1 = GetWindowDisplayLayer(param_1);
  AddWindowToDrawData(param_1,iVar1);
  return;
}


// ===== FlattenDrawDataIntoSingleLayer @ 0002c164 =====

/* FlattenDrawDataIntoSingleLayer(ImDrawDataBuilder*) */

void FlattenDrawDataIntoSingleLayer(ImDrawDataBuilder *param_1)

{
  ulong uVar1;
  int *piVar2;
  int local_28;
  int local_24;
  int local_1c;
  
  local_1c = **(int **)param_1;
  for (local_24 = 1; local_24 < 2; local_24 = local_24 + 1) {
  }
  ImVector<ImDrawList*>::resize((int)*(undefined8 *)param_1);
  for (local_28 = 1; local_28 < 2; local_28 = local_28 + 1) {
    piVar2 = *(int **)(param_1 + (long)local_28 * 8);
    uVar1 = ImVector<ImDrawList*>::empty();
    if ((uVar1 & 1) == 0) {
      _memcpy((void *)(*(long *)(*(long *)param_1 + 8) + (long)local_1c * 8),*(void **)(piVar2 + 2),
              (long)*piVar2 << 3);
      local_1c = local_1c + *piVar2;
      ImVector<ImDrawList*>::resize((int)piVar2);
    }
  }
  return;
}


// ===== ImVector<ImDrawList*>::begin @ 0002c294 =====

/* ImVector<ImDrawList*>::begin() */

undefined8 __thiscall ImVector<ImDrawList*>::begin(ImVector<ImDrawList*> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImDrawList*>::end @ 0002c2ac =====

/* ImVector<ImDrawList*>::end() */

long __thiscall ImVector<ImDrawList*>::end(ImVector<ImDrawList*> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 8;
}


// ===== ImGui::IsItemActive @ 0002c2cc =====

/* ImGui::IsItemActive() */

bool ImGui::IsItemActive(void)

{
  bool local_1;
  
  if (*(int *)(_GImGui + 0x406c) == 0) {
    local_1 = false;
  }
  else {
    local_1 = *(int *)(_GImGui + 0x406c) == *(int *)(_GImGui + 0x4998);
  }
  return local_1;
}


// ===== ImGui::IsItemActivated @ 0002c340 =====

/* ImGui::IsItemActivated() */

undefined1 ImGui::IsItemActivated(void)

{
  undefined1 local_1;
  
  if (((*(int *)(_GImGui + 0x406c) == 0) ||
      (*(int *)(_GImGui + 0x406c) != *(int *)(_GImGui + 0x4998))) ||
     (*(int *)(_GImGui + 0x4098) == *(int *)(_GImGui + 0x4998))) {
    local_1 = 0;
  }
  else {
    local_1 = 1;
  }
  return local_1;
}


// ===== ImGui::IsItemDeactivated @ 0002c3e8 =====

/* ImGui::IsItemDeactivated() */

bool ImGui::IsItemDeactivated(void)

{
  bool local_1;
  
  if ((*(uint *)(_GImGui + 0x49a0) >> 5 & 1) == 0) {
    local_1 = false;
    if ((*(int *)(_GImGui + 0x4098) == *(int *)(_GImGui + 0x4998)) &&
       (local_1 = false, *(int *)(_GImGui + 0x4098) != 0)) {
      local_1 = *(int *)(_GImGui + 0x406c) != *(int *)(_GImGui + 0x4998);
    }
  }
  else {
    local_1 = (*(uint *)(_GImGui + 0x49a0) & 0x40) != 0;
  }
  return local_1;
}


// ===== ImGui::IsItemDeactivatedAfterEdit @ 0002c4c8 =====

/* ImGui::IsItemDeactivatedAfterEdit() */

byte ImGui::IsItemDeactivatedAfterEdit(void)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = _GImGui;
  uVar3 = IsItemDeactivated();
  bVar1 = 0;
  if ((((uVar3 & 1) != 0) && (bVar1 = 1, (*(byte *)(lVar2 + 0x409d) & 1) == 0)) &&
     (bVar1 = 0, *(int *)(lVar2 + 0x406c) == 0)) {
    bVar1 = *(byte *)(lVar2 + 0x407c);
  }
  return bVar1 & 1;
}


// ===== ImGui::IsItemClicked @ 0002c574 =====

/* ImGui::IsItemClicked(int) */

uint ImGui::IsItemClicked(int param_1)

{
  ulong uVar1;
  undefined4 local_18;
  
  uVar1 = IsMouseClicked(param_1,false);
  local_18 = 0;
  if ((uVar1 & 1) != 0) {
    local_18 = IsItemHovered(0);
  }
  return local_18 & 1;
}


// ===== ImGui::IsMouseClicked @ 0002c5c8 =====

/* ImGui::IsMouseClicked(int, bool) */

void ImGui::IsMouseClicked(int param_1,bool param_2)

{
  IsMouseClicked(param_1,0,(uint)param_2);
  return;
}


// ===== ImGui::IsItemToggledOpen @ 0002c604 =====

/* ImGui::IsItemToggledOpen() */

bool ImGui::IsItemToggledOpen(void)

{
  return (*(uint *)(_GImGui + 0x49a0) & 0x10) != 0;
}


// ===== ImGui::IsItemToggledSelection @ 0002c638 =====

/* ImGui::IsItemToggledSelection() */

bool ImGui::IsItemToggledSelection(void)

{
  return (*(uint *)(_GImGui + 0x49a0) & 8) != 0;
}


// ===== ImGui::IsAnyItemHovered @ 0002c66c =====

/* ImGui::IsAnyItemHovered() */

bool ImGui::IsAnyItemHovered(void)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(int *)(ValidatePointer + _GImGui) == 0) {
    bVar1 = *(int *)(_GImGui + 0x405c) != 0;
  }
  return bVar1;
}


// ===== ImGui::IsAnyItemActive @ 0002c6c4 =====

/* ImGui::IsAnyItemActive() */

bool ImGui::IsAnyItemActive(void)

{
  return *(int *)(_GImGui + 0x406c) != 0;
}


// ===== ImGui::IsAnyItemFocused @ 0002c6f0 =====

/* ImGui::IsAnyItemFocused() */

byte ImGui::IsAnyItemFocused(void)

{
  byte bVar1;
  
  bVar1 = 0;
  if (*(int *)(&DAT_00004b10 + _GImGui) != 0) {
    bVar1 = *(byte *)(_GImGui + 0x4b52) ^ 1;
  }
  return bVar1 & 1;
}


// ===== ImGui::IsItemVisible @ 0002c748 =====

/* ImGui::IsItemVisible() */

bool ImGui::IsItemVisible(void)

{
  return (*(uint *)(_GImGui + 0x49a0) & 0x100) != 0;
}


// ===== ImGui::IsItemEdited @ 0002c778 =====

/* ImGui::IsItemEdited() */

bool ImGui::IsItemEdited(void)

{
  return (*(uint *)(_GImGui + 0x49a0) & 4) != 0;
}


// ===== ImGui::SetNextItemAllowOverlap @ 0002c7a8 =====

/* ImGui::SetNextItemAllowOverlap() */

void ImGui::SetNextItemAllowOverlap(void)

{
  *(uint *)(_GImGui + 0x497c) = *(uint *)(_GImGui + 0x497c) | 0x200;
  return;
}


// ===== ImGui::SetItemAllowOverlap @ 0002c7d8 =====

/* ImGui::SetItemAllowOverlap() */

void ImGui::SetItemAllowOverlap(void)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = _GImGui;
  piVar1 = (int *)(_GImGui + 0x4998);
  if (*(int *)(ValidatePointer + _GImGui) == *piVar1) {
    *(undefined1 *)(_GImGui + 0x4060) = 1;
  }
  if (*(int *)(lVar2 + 0x406c) == *piVar1) {
    *(undefined1 *)(lVar2 + 0x4079) = 1;
  }
  return;
}


// ===== ImGui::NavMoveRequestCancel @ 0002c868 =====

/* ImGui::NavMoveRequestCancel() */

void ImGui::NavMoveRequestCancel(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined1 *)(_GImGui + 0x4b99) = 0;
  *(undefined1 *)(lVar1 + 0x4b98) = 0;
  NavUpdateAnyRequestFlag();
  return;
}


// ===== ImGui::GetItemID @ 0002c8b0 =====

/* ImGui::GetItemID() */

undefined4 ImGui::GetItemID(void)

{
  return *(undefined4 *)(_GImGui + 0x4998);
}


// ===== ImGui::GetItemRectMin @ 0002c8d4 =====

/* ImGui::GetItemRectMin() */

undefined4 ImGui::GetItemRectMin(void)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(_GImGui + 0x49a4);
  return local_8;
}


// ===== ImGui::GetItemRectMax @ 0002c904 =====

/* ImGui::GetItemRectMax() */

undefined4 ImGui::GetItemRectMax(void)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(_GImGui + 0x49ac);
  return local_8;
}


// ===== ImGui::GetItemRectSize @ 0002c934 =====

/* ImGui::GetItemRectSize() */

undefined4 ImGui::GetItemRectSize(void)

{
  undefined4 uVar1;
  
  uVar1 = ImRect::GetSize();
  return uVar1;
}


// ===== ImRect::GetSize @ 0002c978 =====

/* ImRect::GetSize() const */

float __thiscall ImRect::GetSize(ImRect *this)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,*(float *)(this + 8) - *(float *)this,
                 *(float *)(this + 0xc) - *(float *)(this + 4));
  return local_18.field0_0x0;
}


// ===== ImGui::BeginChild @ 0002c9c0 =====

/* ImGui::BeginChild(char const*, ImVec2 const&, int, int) */

void ImGui::BeginChild(char *param_1,ImVec2 *param_2,int param_3,int param_4)

{
  uint uVar1;
  ImGuiWindow *this;
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  uVar1 = ImGuiWindow::GetID(this,param_1,(char *)0x0);
  BeginChildEx(param_1,uVar1,param_2,param_3,param_4);
  return;
}


// ===== ImGui::BeginChildEx @ 0002ca14 =====

/* ImGui::BeginChildEx(char const*, unsigned int, ImVec2 const&, int, int) */

byte ImGui::BeginChildEx(char *param_1,uint param_2,ImVec2 *param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  ImGui *this;
  ImGuiWindow *pIVar3;
  undefined4 uVar4;
  float in_s1;
  float fVar5;
  float local_a0;
  float local_98;
  char *local_70;
  ImVec2 local_68;
  ImVec2 local_5c;
  ImVec2 local_54;
  float local_4c;
  undefined4 local_44;
  long local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  ImVec2 *local_28;
  uint local_1c;
  char *local_18;
  
  local_38 = _GImGui;
  local_40 = *(long *)(_GImGui + 0x4008);
  local_30 = param_5;
  local_2c = param_4;
  local_28 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BeginChildEx","imgui.cpp",0x152d,"id != 0");
  }
  local_44 = 0xff;
  if ((param_4 & 0xffffff00U) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BeginChildEx","imgui.cpp",0x1532,
                  "(child_flags & ~ImGuiChildFlags_SupportedMask_) == 0 && \"Illegal ImGuiChildFlags value. Did you pass ImGuiWindowFlags values instead of ImGuiChildFlags?\""
                 );
  }
  if (((uint)param_5 >> 6 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BeginChildEx","imgui.cpp",0x1533,
                  "(window_flags & ImGuiWindowFlags_AlwaysAutoResize) == 0 && \"Cannot specify ImGuiWindowFlags_AlwaysAutoResize for BeginChild(). Use ImGuiChildFlags_AlwaysAutoResize!\""
                 );
  }
  if (((uint)param_4 >> 6 & 1) != 0) {
    if ((param_4 & 0xcU) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginChildEx","imgui.cpp",0x1536,
                    "(child_flags & (ImGuiChildFlags_ResizeX | ImGuiChildFlags_ResizeY)) == 0 && \"Cannot use ImGuiChildFlags_ResizeX or ImGuiChildFlags_ResizeY with ImGuiChildFlags_AlwaysAutoResize!\""
                   );
    }
    if ((param_4 & 0x30U) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("BeginChildEx","imgui.cpp",0x1537,
                    "(child_flags & (ImGuiChildFlags_AutoResizeX | ImGuiChildFlags_AutoResizeY)) != 0 && \"Must use ImGuiChildFlags_AutoResizeX or ImGuiChildFlags_AutoResizeY with ImGuiChildFlags_AlwaysAutoResize!\""
                   );
    }
  }
  if (((uint)param_5 >> 0x1e & 1) != 0) {
    local_2c = param_4 | 2;
  }
  if ((local_2c >> 4 & 1) != 0) {
    local_2c = local_2c & 0xfffffffb;
  }
  if ((local_2c >> 5 & 1) != 0) {
    local_2c = local_2c & 0xfffffff7;
  }
  local_30 = param_5 | 0x1000001U | *(uint *)(local_40 + 0x14) & 4;
  if ((local_2c & 0x70) != 0) {
    local_30 = local_30 | 0x40;
  }
  if ((local_2c & 0xc) == 0) {
    local_30 = local_30 | 0x102;
  }
  if ((local_2c >> 7 & 1) != 0) {
    PushStyleColor(3,(ImVec4 *)(&UNK_00003a44 + _GImGui));
    PushStyleVar(7,*(float *)(&DAT_00003934 + local_38));
    PushStyleVar(8,*(float *)(&DAT_00003938 + local_38));
    PushStyleVar(2,(ImVec2 *)(&DAT_0000392c + local_38));
    local_2c = local_2c | 3;
    local_30 = local_30 | 4;
  }
  *(uint *)(local_38 + 0x49e8) = *(uint *)(local_38 + 0x49e8) | 0x100;
  *(uint *)(local_38 + 0x4a20) = local_2c;
  local_4c = (float)GetContentRegionAvail();
  local_98 = local_4c;
  if ((local_2c >> 4 & 1) != 0) {
    local_98 = 0.0;
  }
  local_a0 = in_s1;
  if ((local_2c >> 5 & 1) != 0) {
    local_a0 = 0.0;
  }
  this = (ImGui *)ImVec2::ImVec2(&local_54,local_98,local_a0);
  local_68 = *local_28;
  fVar5 = local_68.field1_0x4;
  local_5c.field0_0x0 = (float)CalcItemSize(this,local_68,local_54.field0_0x0,local_54.field1_0x4);
  local_5c.field1_0x4 = fVar5;
  SetNextWindowSize(&local_5c,0);
  if (local_18 == (char *)0x0) {
    ImFormatStringToTempBuffer(&local_70,(char **)0x0,"%s/%08X");
  }
  else {
    ImFormatStringToTempBuffer(&local_70,(char **)0x0,"%s/%s_%08X");
  }
  uVar4 = *(undefined4 *)(&DAT_00003920 + local_38);
  if ((local_2c & 1) == 0) {
    *(undefined4 *)(&DAT_00003920 + local_38) = 0;
  }
  bVar1 = Begin(local_70,(bool *)0x0,local_30);
  *(undefined4 *)(&DAT_00003920 + local_38) = uVar4;
  if ((local_2c >> 7 & 1) != 0) {
    PopStyleVar(3);
    PopStyleColor(1);
  }
  pIVar3 = *(ImGuiWindow **)(local_38 + 0x4008);
  *(uint *)(pIVar3 + 0x88) = local_1c;
  if (*(short *)(pIVar3 + 0xcc) == 1) {
    *(undefined8 *)(local_40 + 0x110) = *(undefined8 *)(pIVar3 + 0x28);
  }
  uVar2 = ImHashStr("##Child",0,local_1c);
  if (*(uint *)(local_38 + 0x406c) == uVar2) {
    ClearActiveID();
  }
  if (((*(uint *)(&DAT_00004b18 + local_38) == local_1c) && ((local_30 >> 0x17 & 1) == 0)) &&
     ((*(short *)(pIVar3 + 0x16c) != 0 || (((byte)pIVar3[0x172] & 1) != 0)))) {
    FocusWindow(pIVar3,0);
    NavInitWindow(pIVar3,false);
    SetActiveID(uVar2,pIVar3);
    *(undefined4 *)(local_38 + 0x4090) = *(undefined4 *)(local_38 + 0x4b3c);
  }
  return bVar1 & 1;
}


// ===== ImGui::BeginChild @ 0002cfd8 =====

/* ImGui::BeginChild(unsigned int, ImVec2 const&, int, int) */

void ImGui::BeginChild(uint param_1,ImVec2 *param_2,int param_3,int param_4)

{
  BeginChildEx((char *)0x0,param_1,param_2,param_3,param_4);
  return;
}


// ===== ImGui::GetContentRegionAvail @ 0002d018 =====

/* ImGui::GetContentRegionAvail() */

undefined4 ImGui::GetContentRegionAvail(void)

{
  undefined4 uVar1;
  ImVec2 local_28;
  long local_20;
  
  local_20 = *(long *)(_GImGui + 0x4008);
  local_28.field0_0x0 = (float)GetContentRegionMaxAbs();
  uVar1 = operator-(&local_28,(ImVec2 *)(local_20 + 0x110));
  return uVar1;
}


// ===== ImGui::CalcItemSize @ 0002d06c =====

/* ImGui::CalcItemSize(ImVec2, float, float) */

float __thiscall ImGui::CalcItemSize(ImGui *this,ImVec2 param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  ImVec2 local_40;
  long local_38;
  long local_30;
  float local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  
  fVar2 = param_1.field1_0x4;
  local_20 = param_1.field0_0x0;
  local_30 = _GImGui;
  local_38 = *(long *)(_GImGui + 0x4008);
  local_28 = param_3;
  local_24 = param_2;
  fStack_1c = fVar2;
  ImVec2::ImVec2(&local_40);
  if ((local_20 < 0.0) || (fStack_1c < 0.0)) {
    fVar1 = (float)GetContentRegionMaxAbs();
    local_40.field1_0x4 = fVar2;
    local_40.field0_0x0 = fVar1;
  }
  if (local_20 == 0.0) {
    local_20 = local_24;
  }
  else if (local_20 < 0.0) {
    local_20 = ImMax<float>(4.0,(local_40.field0_0x0 - *(float *)(local_38 + 0x110)) + local_20);
  }
  if ((fStack_1c != 0.0) && (fStack_1c < 0.0)) {
    ImMax<float>(4.0,(local_40.field1_0x4 - *(float *)(local_38 + 0x114)) + fStack_1c);
  }
  return local_20;
}


// ===== ImGui::NavInitWindow @ 0002d1ac =====

/* ImGui::NavInitWindow(ImGuiWindow*, bool) */

void ImGui::NavInitWindow(ImGuiWindow *param_1,bool param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ImRect aIStack_3c [19];
  byte local_29;
  long local_28;
  undefined1 local_19;
  ImGuiWindow *local_18;
  
  lVar3 = _GImGui;
  local_28 = _GImGui;
  local_19 = param_2;
  local_18 = param_1;
  if (param_1 == *(ImGuiWindow **)(&DAT_00004b08 + _GImGui)) {
    if ((*(uint *)(param_1 + 0x14) >> 0x10 & 1) == 0) {
      local_29 = 0;
      if ((((param_1 == *(ImGuiWindow **)(param_1 + 0x388)) ||
           ((*(uint *)(param_1 + 0x14) >> 0x1a & 1) != 0)) || (*(int *)(param_1 + 0x3b0) == 0)) ||
         (param_2)) {
        local_29 = 1;
      }
      if ((*(uint *)(_GImGui + 0x600c) >> 3 & 1) != 0) {
        DebugLog(
                "[nav] NavInitRequest: from NavInitWindow(), init_for_nav=%d, window=\"%s\", layer=%d\n"
                );
      }
      if ((local_29 & 1) == 0) {
        *(undefined4 *)(&DAT_00004b10 + local_28) = *(undefined4 *)(local_18 + 0x3b0);
        *(undefined4 *)(&DAT_00004b14 + local_28) = *(undefined4 *)(local_18 + 1000);
      }
      else {
        uVar2 = *(undefined4 *)(local_28 + 0x4b40);
        uVar1 = *(undefined4 *)(local_18 + 1000);
        ImRect::ImRect(aIStack_3c);
        SetNavID(0,uVar2,uVar1,aIStack_3c);
        *(undefined1 *)(local_28 + 0x4b55) = 1;
        *(undefined1 *)(local_28 + 0x4b56) = 0;
        *(undefined4 *)(local_28 + 0x4b60) = 0;
        NavUpdateAnyRequestFlag();
      }
    }
    else {
      *(undefined4 *)(&DAT_00004b10 + _GImGui) = 0;
      *(undefined4 *)(&DAT_00004b14 + lVar3) = *(undefined4 *)(param_1 + 1000);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("NavInitWindow","imgui.cpp",0x2d4b,"window == g.NavWindow");
}


// ===== ImGui::EndChild @ 0002d3a8 =====

/* ImGui::EndChild() */

void ImGui::EndChild(void)

{
  ImVec2 *pIVar1;
  float fVar2;
  float fVar3;
  ImVec2 IStack_78;
  ImVec2 local_70;
  ImVec2 IStack_68;
  ImVec2 local_60;
  ImRect aIStack_58 [16];
  ImVec2 local_48;
  ImVec2 IStack_40;
  ImVec2 IStack_38;
  long local_30;
  ImVec2 local_28;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = *(long *)(_GImGui + 0x4008);
  if (((&DAT_00003f6e)[_GImGui] & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndChild","imgui.cpp",0x1599,"g.WithinEndChild == false");
  }
  if ((*(uint *)(local_20 + 0x14) >> 0x18 & 1) != 0) {
    (&DAT_00003f6e)[_GImGui] = 1;
    local_28 = *(ImVec2 *)(local_20 + 0x30);
    End();
    if (*(short *)(local_20 + 0xcc) == 1) {
      local_30 = *(long *)(local_18 + 0x4008);
      pIVar1 = (ImVec2 *)(local_30 + 0x110);
      local_48.field0_0x0 = (float)operator+((ImVec2 *)(local_30 + 0x110),&local_28);
      ImRect::ImRect((ImRect *)&IStack_40,pIVar1,&local_48);
      ItemSize(&local_28,-1.0);
      if (((*(short *)(local_20 + 0x16c) == 0) && ((*(byte *)(local_20 + 0x172) & 1) == 0)) ||
         ((*(uint *)(local_20 + 0x14) >> 0x17 & 1) != 0)) {
        ItemAdd((ImRect *)&IStack_40,0,(ImRect *)0x0,0);
        if ((*(uint *)(local_20 + 0x14) >> 0x17 & 1) != 0) {
          *(ushort *)(local_30 + 0x16e) =
               *(ushort *)(local_30 + 0x16e) | *(ushort *)(local_20 + 0x16e);
        }
      }
      else {
        ItemAdd((ImRect *)&IStack_40,*(uint *)(local_20 + 0x88),(ImRect *)0x0,0);
        RenderNavHighlight((ImRect *)&IStack_40,*(uint *)(local_20 + 0x88),1);
        if ((*(short *)(local_20 + 0x16c) == 0) && (local_20 == *(long *)(&DAT_00004b08 + local_18))
           ) {
          fVar2 = 2.0;
          ImVec2::ImVec2(&IStack_68,2.0,2.0);
          local_60.field0_0x0 = (float)operator-(&IStack_40,&IStack_68);
          fVar3 = 2.0;
          local_60.field1_0x4 = fVar2;
          ImVec2::ImVec2(&IStack_78,2.0,2.0);
          local_70.field0_0x0 = (float)operator+(&IStack_38,&IStack_78);
          local_70.field1_0x4 = fVar3;
          ImRect::ImRect(aIStack_58,&local_60,&local_70);
          RenderNavHighlight(aIStack_58,*(uint *)(&DAT_00004b10 + local_18),2);
        }
      }
      if (*(long *)(local_18 + 0x4010) == local_20) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x80;
      }
    }
    (&DAT_00003f6e)[local_18] = 0;
    *(undefined4 *)(local_18 + 0x5ff8) = 0xff7fffff;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("EndChild","imgui.cpp",0x159a,"child_window->Flags & ImGuiWindowFlags_ChildWindow");
}


// ===== ImGui::ItemSize @ 0002d6a0 =====

/* ImGui::ItemSize(ImVec2 const&, float) */

void ImGui::ItemSize(ImVec2 *param_1,float param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float local_44;
  float local_40;
  
  lVar1 = _GImGui;
  lVar2 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar2 + 0xc3) & 1) == 0) {
    if (param_2 < 0.0) {
      local_40 = 0.0;
    }
    else {
      local_40 = ImMax<float>(0.0,*(float *)(lVar2 + 0x148) - param_2);
    }
    if ((*(byte *)(lVar2 + 0x150) & 1) == 0) {
      local_44 = *(float *)(lVar2 + 0x114);
    }
    else {
      local_44 = *(float *)(lVar2 + 0x11c);
    }
    fVar3 = ImMax<float>(*(float *)(lVar2 + 0x13c),
                         (*(float *)(lVar2 + 0x114) - local_44) + param_1->field1_0x4 + local_40);
    *(float *)(lVar2 + 0x118) = *(float *)(lVar2 + 0x110) + param_1->field0_0x0;
    *(float *)(lVar2 + 0x11c) = local_44;
    *(float *)(lVar2 + 0x110) =
         (float)(int)(*(float *)(lVar2 + 0x28) + *(float *)(lVar2 + 0x154) +
                     *(float *)(lVar2 + 0x158));
    *(float *)(lVar2 + 0x114) = (float)(int)(local_44 + fVar3 + *(float *)(&DAT_00003940 + lVar1));
    fVar4 = ImMax<float>(*(float *)(lVar2 + 0x128),*(float *)(lVar2 + 0x118));
    *(float *)(lVar2 + 0x128) = fVar4;
    fVar4 = ImMax<float>(*(float *)(lVar2 + 300),
                         *(float *)(lVar2 + 0x114) - *(float *)(&DAT_00003940 + lVar1));
    *(float *)(lVar2 + 300) = fVar4;
    *(float *)(lVar2 + 0x144) = fVar3;
    *(undefined4 *)(lVar2 + 0x13c) = 0;
    fVar3 = ImMax<float>(*(float *)(lVar2 + 0x148),param_2);
    *(float *)(lVar2 + 0x14c) = fVar3;
    *(undefined4 *)(lVar2 + 0x148) = 0;
    *(undefined1 *)(lVar2 + 0x151) = 0;
    *(undefined1 *)(lVar2 + 0x150) = 0;
    if (*(int *)(lVar2 + 0x1c4) == 0) {
      SameLine(0.0,-1.0);
    }
  }
  return;
}


// ===== ImGui::ItemAdd @ 0002d8d4 =====

/* ImGui::ItemAdd(ImRect const&, unsigned int, ImRect const*, int) */

undefined1 ImGui::ItemAdd(ImRect *param_1,uint param_2,ImRect *param_3,int param_4)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  ImRect *local_58;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  lVar4 = *(long *)(_GImGui + 0x4008);
  *(uint *)(_GImGui + 0x4998) = param_2;
  uVar5 = *(undefined8 *)param_1;
  *(undefined8 *)(lVar1 + 0x49ac) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(lVar1 + 0x49a4) = uVar5;
  local_58 = param_1;
  if (param_3 != (ImRect *)0x0) {
    local_58 = param_3;
  }
  uVar5 = *(undefined8 *)local_58;
  *(undefined8 *)(lVar1 + 0x49bc) = *(undefined8 *)(local_58 + 8);
  *(undefined8 *)(lVar1 + 0x49b4) = uVar5;
  *(uint *)(lVar1 + 0x499c) = *(uint *)(lVar1 + 0x496c) | *(uint *)(lVar1 + 0x497c) | param_4;
  *(undefined4 *)(lVar1 + 0x49a0) = 0;
  if ((((param_2 != 0) && (KeepAliveID(param_2), (*(uint *)(lVar1 + 0x499c) >> 3 & 1) == 0)) &&
      ((*(ushort *)(lVar4 + 0x16e) =
             *(ushort *)(lVar4 + 0x16e) | (ushort)(1 << (ulong)(*(uint *)(lVar4 + 0x168) & 0x1f)),
       *(uint *)(&DAT_00004b10 + lVar1) == param_2 || ((*(byte *)(lVar1 + 0x4b54) & 1) != 0)))) &&
     ((*(long *)(*(long *)(&DAT_00004b08 + lVar1) + 0x3a0) == *(long *)(lVar4 + 0x3a0) &&
      ((lVar4 == *(long *)(&DAT_00004b08 + lVar1) ||
       (((*(uint *)(lVar4 + 0x14) | *(uint *)(*(long *)(&DAT_00004b08 + lVar1) + 0x14)) >> 0x17 & 1)
        != 0)))))) {
    NavProcessItem();
  }
  *(undefined4 *)(lVar1 + 0x4978) = 0;
  *(undefined4 *)(lVar1 + 0x497c) = 0;
  bVar2 = ImRect::Overlaps(param_1);
  if (((bVar2 & 1) == 0) &&
     (((param_2 == 0 ||
       (((param_2 != *(uint *)(lVar1 + 0x406c) && (param_2 != *(uint *)(lVar1 + 0x4098))) &&
        (param_2 != *(uint *)(&DAT_00004b10 + lVar1))))) && ((*(byte *)(lVar1 + 0x5fc8) & 1) == 0)))
     ) {
    local_11 = 0;
  }
  else {
    if (param_2 != 0) {
      if (param_2 == *(uint *)(lVar1 + 0x4970)) {
        DebugLocateItemResolveWithLastItem();
      }
      if (param_2 == *(uint *)(lVar4 + 0x10)) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("ItemAdd","imgui.cpp",0x2648,
                      "id != window->ID && \"Cannot have an empty ID at the root of a window. If you need an empty label, use ## and read the FAQ about how the ID Stack works!\""
                     );
      }
    }
    if ((bVar2 & 1) != 0) {
      *(uint *)(lVar1 + 0x49a0) = *(uint *)(lVar1 + 0x49a0) | 0x100;
    }
    uVar3 = IsMouseHoveringRect((ImVec2 *)param_1,(ImVec2 *)(param_1 + 8),true);
    if ((uVar3 & 1) != 0) {
      *(uint *)(lVar1 + 0x49a0) = *(uint *)(lVar1 + 0x49a0) | 1;
    }
    local_11 = 1;
  }
  return local_11;
}


// ===== ImGui::FindWindowByID @ 0002dc84 =====

/* ImGui::FindWindowByID(unsigned int) */

void ImGui::FindWindowByID(uint param_1)

{
  ImGuiStorage::GetVoidPtr((ImGuiStorage *)(&UNK_00003fe8 + _GImGui),param_1);
  return;
}


// ===== ImGui::FindWindowByName @ 0002dcc0 =====

/* ImGui::FindWindowByName(char const*) */

void ImGui::FindWindowByName(char *param_1)

{
  uint uVar1;
  
  uVar1 = ImHashStr(param_1,0,0);
  FindWindowByID(uVar1);
  return;
}


// ===== ImGui::CalcWindowNextAutoFitSize @ 0002dcf8 =====

/* ImGui::CalcWindowNextAutoFitSize(ImGuiWindow*) */

undefined4 ImGui::CalcWindowNextAutoFitSize(ImGuiWindow *param_1)

{
  undefined4 uVar1;
  ImVec2 local_38;
  ImVec2 IStack_30;
  ImVec2 IStack_28;
  ImGuiWindow *local_20;
  
  local_20 = param_1;
  ImVec2::ImVec2(&IStack_28);
  ImVec2::ImVec2(&IStack_30);
  CalcWindowContentSizes(local_20,&IStack_28,&IStack_30);
  local_38.field0_0x0 = (float)CalcWindowAutoFitSize(local_20,&IStack_30);
  uVar1 = CalcWindowSizeAfterConstraint(local_20,&local_38);
  return uVar1;
}


// ===== CalcWindowContentSizes @ 0002dd6c =====

/* CalcWindowContentSizes(ImGuiWindow*, ImVec2*, ImVec2*) */

void CalcWindowContentSizes(ImGuiWindow *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  bool bVar1;
  float fVar2;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  bVar1 = false;
  if (((((byte)param_1[0xc1] & 1) == 0) || ('\0' < (char)param_1[0xdc])) ||
     ('\0' < (char)param_1[0xdd])) {
    if (((((byte)param_1[0xc5] & 1) != 0) && (param_1[0xe5] == (ImGuiWindow)0x0)) &&
       ('\0' < (char)param_1[0xe4])) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    *param_2 = *(ImVec2 *)(param_1 + 0x40);
    *param_3 = *(ImVec2 *)(param_1 + 0x48);
  }
  else {
    if (*(float *)(param_1 + 0x50) == 0.0) {
      local_30 = (float)(int)(*(float *)(param_1 + 0x128) - *(float *)(param_1 + 0x120));
    }
    else {
      local_30 = *(float *)(param_1 + 0x50);
    }
    param_2->field0_0x0 = local_30;
    if (*(float *)(param_1 + 0x54) == 0.0) {
      local_34 = (float)(int)(*(float *)(param_1 + 300) - *(float *)(param_1 + 0x124));
    }
    else {
      local_34 = *(float *)(param_1 + 0x54);
    }
    param_2->field1_0x4 = local_34;
    if (*(float *)(param_1 + 0x50) == 0.0) {
      fVar2 = ImMax<float>(*(float *)(param_1 + 0x128),*(float *)(param_1 + 0x130));
      local_38 = (float)(int)(fVar2 - *(float *)(param_1 + 0x120));
    }
    else {
      local_38 = *(float *)(param_1 + 0x50);
    }
    param_3->field0_0x0 = local_38;
    if (*(float *)(param_1 + 0x54) == 0.0) {
      fVar2 = ImMax<float>(*(float *)(param_1 + 300),*(float *)(param_1 + 0x134));
      local_3c = (float)(int)(fVar2 - *(float *)(param_1 + 0x124));
    }
    else {
      local_3c = *(float *)(param_1 + 0x54);
    }
    param_3->field1_0x4 = local_3c;
  }
  return;
}


// ===== CalcWindowAutoFitSize @ 0002dfb8 =====

/* CalcWindowAutoFitSize(ImGuiWindow*, ImVec2 const&) */

float CalcWindowAutoFitSize(ImGuiWindow *param_1,ImVec2 *param_2)

{
  ImVec2 IVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  ImVec2 local_78;
  ImVec2 local_70;
  ImVec2 local_68;
  ImVec2 IStack_60;
  ImVec2 local_58;
  ImVec2 local_50;
  ImVec2 local_48;
  float local_40;
  float local_3c;
  undefined *local_38;
  long local_30;
  ImVec2 *local_28;
  ImGuiWindow *local_20;
  ImVec2 local_18;
  
  local_30 = _GImGui;
  local_38 = &DAT_000038f0 + _GImGui;
  local_3c = (*(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70)) - *(float *)(param_1 + 0xb4);
  fVar5 = *(float *)(param_1 + 0xb8);
  local_40 = (*(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74)) - fVar5;
  local_28 = param_2;
  local_20 = param_1;
  local_48.field0_0x0 = (float)operator*((ImVec2 *)(param_1 + 0x58),2.0);
  local_48.field1_0x4 = fVar5;
  local_58.field0_0x0 = (float)operator+(local_28,&local_48);
  fVar6 = local_40;
  local_58.field1_0x4 = fVar5;
  ImVec2::ImVec2(&IStack_60,local_3c,local_40);
  local_50.field0_0x0 = (float)operator+(&local_58,&IStack_60);
  local_18.field0_0x0 = local_50.field0_0x0;
  if ((*(uint *)(local_20 + 0x14) >> 0x19 & 1) == 0) {
    local_50.field1_0x4 = fVar6;
    local_68.field0_0x0 = (float)CalcWindowMinSize(local_20);
    local_68.field1_0x4 = fVar6;
    if ((*(uint *)(local_20 + 0x14) >> 0x18 & 1) == 0) {
      lVar4 = ImGui::GetMainViewport();
      local_78.field0_0x0 = (float)operator*((ImVec2 *)(local_38 + 0xcc),2.0);
      local_78.field1_0x4 = fVar6;
      local_70.field0_0x0 = (float)operator-((ImVec2 *)(lVar4 + 0x1c),&local_78);
      local_70.field1_0x4 = fVar6;
    }
    else {
      ImVec2::ImVec2(&local_70,3.4028235e+38,3.4028235e+38);
    }
    IVar1.field1_0x4 = local_70.field1_0x4;
    IVar1.field0_0x0 = local_70.field0_0x0;
    fVar6 = local_70.field1_0x4;
    local_18.field0_0x0 = (float)ImClamp(&local_50,&local_68,IVar1);
    local_18.field1_0x4 = fVar6;
    fVar5 = (float)CalcWindowSizeAfterConstraint(local_20,&local_18);
    if (((local_28->field0_0x0 <= (fVar5 - local_48.field0_0x0) - local_3c) ||
        ((*(uint *)(local_20 + 0x14) >> 3 & 1) != 0)) ||
       (bVar2 = true, (*(uint *)(local_20 + 0x14) >> 0xb & 1) == 0)) {
      bVar2 = (*(uint *)(local_20 + 0x14) & 0x8000) != 0;
    }
    if ((local_28->field1_0x4 <= (fVar6 - local_48.field1_0x4) - local_40) ||
       (bVar3 = true, (*(uint *)(local_20 + 0x14) >> 3 & 1) != 0)) {
      bVar3 = (*(uint *)(local_20 + 0x14) & 0x4000) != 0;
    }
    if (bVar2) {
      local_18 = (ImVec2)((ulong)local_18 & 0xffffffff);
    }
    if (bVar3) {
      local_18.field0_0x0 = local_18.field0_0x0 + *(float *)(local_38 + 0x74);
    }
  }
  return local_18.field0_0x0;
}


// ===== CalcWindowSizeAfterConstraint @ 0002e290 =====

/* CalcWindowSizeAfterConstraint(ImGuiWindow*, ImVec2 const&) */

undefined4 CalcWindowSizeAfterConstraint(ImGuiWindow *param_1,ImVec2 *param_2)

{
  undefined4 uVar1;
  float in_s1;
  float local_80;
  float local_7c;
  ImVec2 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ImVec2 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ImVec2 local_38;
  long local_30;
  ImVec2 *local_28;
  ImGuiWindow *local_20;
  
  local_30 = _GImGui;
  local_38 = *param_2;
  local_28 = param_2;
  local_20 = param_1;
  if ((*(uint *)(_GImGui + 0x49e8) >> 4 & 1) != 0) {
    uStack_48 = *(undefined8 *)(_GImGui + 0x4a30);
    local_50 = *(undefined8 *)(_GImGui + 0x4a28);
    if (((float)local_50 < 0.0) || ((float)uStack_48 < 0.0)) {
      local_7c = *(float *)(param_1 + 0x38);
    }
    else {
      in_s1 = (float)local_50;
      local_7c = ImClamp<float>(local_38.field0_0x0,(float)local_50,(float)uStack_48);
    }
    local_38.field0_0x0 = local_7c;
    if ((local_50._4_4_ < 0.0) || (uStack_48._4_4_ < 0.0)) {
      local_80 = *(float *)(local_20 + 0x3c);
    }
    else {
      in_s1 = local_50._4_4_;
      local_80 = ImClamp<float>(local_38.field1_0x4,local_50._4_4_,uStack_48._4_4_);
    }
    local_38.field1_0x4 = local_80;
    if (*(long *)(local_30 + 19000) != 0) {
      ImGuiSizeCallbackData::ImGuiSizeCallbackData((ImGuiSizeCallbackData *)&local_70);
      local_70 = *(undefined8 *)(local_30 + 0x4a40);
      local_68 = *(undefined8 *)(local_20 + 0x28);
      local_60 = *(undefined8 *)(local_20 + 0x38);
      local_58 = local_38;
      (**(code **)(local_30 + 19000))((ImGuiSizeCallbackData *)&local_70);
      local_38 = local_58;
    }
    local_38.field1_0x4 = (float)(int)local_38.field1_0x4;
    local_38.field0_0x0 = (float)(int)local_38.field0_0x0;
  }
  local_78.field0_0x0 = (float)CalcWindowMinSize(local_20);
  local_78.field1_0x4 = in_s1;
  uVar1 = ImMax(&local_38,&local_78);
  return uVar1;
}


// ===== ImGui::GetWindowResizeCornerID @ 0002e440 =====

/* ImGui::GetWindowResizeCornerID(ImGuiWindow*, int) */

undefined4 ImGui::GetWindowResizeCornerID(ImGuiWindow *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_1c;
  ImGuiWindow *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  if (3 < (uint)param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetWindowResizeCornerID","imgui.cpp",0x16dc,"n >= 0 && n < 4");
  }
  uVar1 = ImHashStr("#RESIZE",0,*(uint *)(param_1 + 0x10));
  uVar2 = ImHashData(&local_1c,4,uVar1);
  return uVar2;
}


// ===== ImGui::GetWindowResizeBorderID @ 0002e4f4 =====

/* ImGui::GetWindowResizeBorderID(ImGuiWindow*, int) */

undefined4 ImGui::GetWindowResizeBorderID(ImGuiWindow *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c;
  ImGuiWindow *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  if (3 < (uint)param_2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetWindowResizeBorderID","imgui.cpp",0x16e6,"dir >= 0 && dir < 4");
  }
  local_20 = param_2 + 4;
  uVar1 = ImHashStr("#RESIZE",0,*(uint *)(param_1 + 0x10));
  uVar2 = ImHashData(&local_20,4,uVar1);
  return uVar2;
}


// ===== ImGui::UpdateWindowParentAndRootLinks @ 0002e5c0 =====

/* ImGui::UpdateWindowParentAndRootLinks(ImGuiWindow*, int, ImGuiWindow*) */

void ImGui::UpdateWindowParentAndRootLinks(ImGuiWindow *param_1,int param_2,ImGuiWindow *param_3)

{
  *(ImGuiWindow **)(param_1 + 0x378) = param_3;
  *(ImGuiWindow **)(param_1 + 0x3a0) = param_1;
  *(ImGuiWindow **)(param_1 + 0x398) = param_1;
  *(ImGuiWindow **)(param_1 + 0x390) = param_1;
  *(ImGuiWindow **)(param_1 + 0x388) = param_1;
  if (((param_3 != (ImGuiWindow *)0x0) && (((uint)param_2 >> 0x18 & 1) != 0)) &&
     (((uint)param_2 >> 0x19 & 1) == 0)) {
    *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(param_3 + 0x388);
  }
  if ((param_3 != (ImGuiWindow *)0x0) && (((uint)param_2 >> 0x1a & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(param_3 + 0x390);
  }
  if (((param_3 != (ImGuiWindow *)0x0) && (((uint)param_2 >> 0x1b & 1) == 0)) &&
     ((param_2 & 0x5000000U) != 0)) {
    *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_3 + 0x398);
  }
  while( true ) {
    if ((*(uint *)(*(long *)(param_1 + 0x3a0) + 0x14) >> 0x17 & 1) == 0) {
      return;
    }
    if (*(long *)(*(long *)(param_1 + 0x3a0) + 0x378) == 0) break;
    *(undefined8 *)(param_1 + 0x3a0) = *(undefined8 *)(*(long *)(param_1 + 0x3a0) + 0x378);
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("UpdateWindowParentAndRootLinks","imgui.cpp",0x18ac,
                "window->RootWindowForNav->ParentWindow != __null");
}


// ===== ImGui::FindBlockingModal @ 0002e720 =====

/* ImGui::FindBlockingModal(ImGuiWindow*) */

ImGuiWindow * ImGui::FindBlockingModal(ImGuiWindow *param_1)

{
  long lVar1;
  ulong uVar2;
  ImGuiWindow *pIVar3;
  long local_38;
  
  if (0 < *(int *)(_GImGui + 0x4ac0)) {
    local_38 = ImVector<ImGuiPopupData>::begin();
    lVar1 = ImVector<ImGuiPopupData>::end();
    for (; local_38 != lVar1; local_38 = local_38 + 0x38) {
      pIVar3 = *(ImGuiWindow **)(local_38 + 8);
      if (((pIVar3 != (ImGuiWindow *)0x0) && ((*(uint *)(pIVar3 + 0x14) >> 0x1b & 1) != 0)) &&
         ((((byte)pIVar3[0xbe] & 1) != 0 || (((byte)pIVar3[0xbf] & 1) != 0)))) {
        if (param_1 == (ImGuiWindow *)0x0) {
          return pIVar3;
        }
        uVar2 = IsWindowWithinBeginStackOf(param_1,pIVar3);
        if ((uVar2 & 1) == 0) {
          return pIVar3;
        }
      }
    }
  }
  return (ImGuiWindow *)0x0;
}


// ===== ImVector<ImGuiPopupData>::begin @ 0002e858 =====

/* ImVector<ImGuiPopupData>::begin() */

undefined8 __thiscall ImVector<ImGuiPopupData>::begin(ImVector<ImGuiPopupData> *this)

{
  return *(undefined8 *)(this + 8);
}


// ===== ImVector<ImGuiPopupData>::end @ 0002e870 =====

/* ImVector<ImGuiPopupData>::end() */

long __thiscall ImVector<ImGuiPopupData>::end(ImVector<ImGuiPopupData> *this)

{
  return *(long *)(this + 8) + (long)*(int *)this * 0x38;
}


// ===== CreateNewWindow @ 0002e898 =====

/* CreateNewWindow(char const*, int) */

ImGuiWindow * CreateNewWindow(char *param_1,int param_2)

{
  ImGuiContext *pIVar1;
  undefined4 uVar2;
  ImGuiWindow *this;
  ImGuiWindowSettings *local_50;
  
  pIVar1 = _GImGui;
  ImGui::MemAlloc(0x3f8);
  this = operator_new();
  ImGuiWindow::ImGuiWindow(this,pIVar1,param_1);
  *(int *)(this + 0x14) = param_2;
  ImGuiStorage::SetVoidPtr((ImGuiStorage *)(pIVar1 + 0x3fe8),*(uint *)(this + 0x10),this);
  local_50 = (ImGuiWindowSettings *)0x0;
  if ((((uint)param_2 >> 8 & 1) == 0) &&
     (local_50 = (ImGuiWindowSettings *)ImGui::FindWindowSettingsByWindow(this),
     local_50 != (ImGuiWindowSettings *)0x0)) {
    uVar2 = ImChunkStream<ImGuiWindowSettings>::offset_from_ptr
                      ((ImGuiWindowSettings *)(pIVar1 + 0x5f50));
    *(undefined4 *)(this + 0x2a4) = uVar2;
  }
  InitOrLoadWindowSettings(this,local_50);
  if (((uint)param_2 >> 0xd & 1) == 0) {
    ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)(pIVar1 + 0x3fa8));
  }
  else {
    ImVector<ImGuiWindow*>::push_front((ImGuiWindow **)(pIVar1 + 0x3fa8));
  }
  return this;
}


// ===== ImVector<ImGuiPopupData>::operator[] @ 0002e9e0 =====

/* ImVector<ImGuiPopupData>::operator[](int) */

long __thiscall ImVector<ImGuiPopupData>::operator[](ImVector<ImGuiPopupData> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x38;
}


// ===== SetWindowConditionAllowFlags @ 0002ea80 =====

/* SetWindowConditionAllowFlags(ImGuiWindow*, int, bool) */

void SetWindowConditionAllowFlags(ImGuiWindow *param_1,int param_2,bool param_3)

{
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if (param_3) {
    local_14 = param_2 | (char)*(undefined4 *)(param_1 + 0xe8);
  }
  else {
    local_14 = (int)(char)*(undefined4 *)(param_1 + 0xe8) & (param_2 ^ 0xffffffffU);
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xffffff00 | local_14 & 0xff;
  if (param_3) {
    local_18 = param_2 | (*(int *)(param_1 + 0xe8) << 0x10) >> 0x18;
  }
  else {
    local_18 = (*(int *)(param_1 + 0xe8) << 0x10) >> 0x18 & (param_2 ^ 0xffffffffU);
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xffff00ff | (local_18 & 0xff) << 8;
  if (param_3) {
    local_1c = param_2 | (*(int *)(param_1 + 0xe8) << 8) >> 0x18;
  }
  else {
    local_1c = (*(int *)(param_1 + 0xe8) << 8) >> 0x18 & (param_2 ^ 0xffffffffU);
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xff00ffff | (local_1c & 0xff) << 0x10;
  return;
}


// ===== UpdateWindowInFocusOrderList @ 0002ebc4 =====

/* UpdateWindowInFocusOrderList(ImGuiWindow*, bool, int) */

void UpdateWindowInFocusOrderList(ImGuiWindow *param_1,bool param_2,int param_3)

{
  int iVar1;
  ImGuiWindow IVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  int local_30;
  
  lVar3 = _GImGui;
  IVar2 = (ImGuiWindow)0x0;
  if (((uint)param_3 >> 0x18 & 1) != 0) {
    IVar2 = (ImGuiWindow)(((uint)param_3 >> 0x1a & 1) == 0 || (param_3 & 0x10000000U) != 0);
  }
  bVar4 = IVar2 != (ImGuiWindow)((byte)param_1[199] & 1);
  if (((param_2) || (bVar4)) && (IVar2 == (ImGuiWindow)0x0)) {
    uVar5 = ImVector<ImGuiWindow*>::contains((ImGuiWindow **)(&DAT_00003fb8 + _GImGui));
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("UpdateWindowInFocusOrderList","imgui.cpp",0x15e0,
                    "!g.WindowsFocusOrder.contains(window)");
    }
    ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)(&DAT_00003fb8 + lVar3));
    *(short *)(param_1 + 0xd4) = (short)*(undefined4 *)(&DAT_00003fb8 + lVar3) + -1;
  }
  else if (((!param_2) && (bVar4)) && (IVar2 != (ImGuiWindow)0x0)) {
    iVar1 = (int)_GImGui;
    puVar6 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
    if ((ImGuiWindow *)*puVar6 != param_1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("UpdateWindowInFocusOrderList","imgui.cpp",0x15e6,
                    "g.WindowsFocusOrder[window->FocusOrder] == window");
    }
    local_30 = (int)*(short *)(param_1 + 0xd4);
    while (local_30 = local_30 + 1, local_30 < *(int *)(&DAT_00003fb8 + lVar3)) {
      plVar7 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
      *(short *)(*plVar7 + 0xd4) = *(short *)(*plVar7 + 0xd4) + -1;
    }
    ImVector<ImGuiWindow*>::erase((ImGuiWindow **)(&DAT_00003fb8 + lVar3));
    *(undefined2 *)(param_1 + 0xd4) = 0xffff;
  }
  param_1[199] = IVar2;
  return;
}


// ===== ImVector<ImGuiWindowStackData>::empty @ 0002ee20 =====

/* ImVector<ImGuiWindowStackData>::empty() const */

bool __thiscall ImVector<ImGuiWindowStackData>::empty(ImVector<ImGuiWindowStackData> *this)

{
  return *(int *)this == 0;
}


// ===== ImVector<ImGuiWindowStackData>::back @ 0002ee40 =====

/* ImVector<ImGuiWindowStackData>::back() */

long __thiscall ImVector<ImGuiWindowStackData>::back(ImVector<ImGuiWindowStackData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x68;
}


// ===== ImGuiWindowStackData::ImGuiWindowStackData @ 0002eeb0 =====

/* ImGuiWindowStackData::ImGuiWindowStackData() */

ImGuiWindowStackData * __thiscall
ImGuiWindowStackData::ImGuiWindowStackData(ImGuiWindowStackData *this)

{
  ImGuiWindowStackData(this);
  return this;
}


// ===== ImGuiStackSizes::SetToContextState @ 0002eedc =====

/* ImGuiStackSizes::SetToContextState(ImGuiContext*) */

void __thiscall ImGuiStackSizes::SetToContextState(ImGuiStackSizes *this,ImGuiContext *param_1)

{
  *(short *)this = (short)*(undefined4 *)(*(long *)(param_1 + 0x4008) + 0x100);
  *(short *)(this + 2) = (short)*(undefined4 *)(param_1 + 0x4a60);
  *(short *)(this + 4) = (short)*(undefined4 *)(param_1 + 0x4a70);
  *(short *)(this + 6) = (short)*(undefined4 *)(param_1 + 0x4a80);
  *(short *)(this + 8) = (short)*(undefined4 *)(param_1 + 0x4a90);
  *(short *)(this + 10) = (short)*(undefined4 *)(param_1 + 0x4ab0);
  *(short *)(this + 0xc) = (short)*(undefined4 *)(param_1 + 0x4aa0);
  *(short *)(this + 0xe) = (short)*(undefined4 *)(param_1 + 0x4ad0);
  *(undefined2 *)(this + 0x10) = *(undefined2 *)(param_1 + 0x5e74);
  return;
}


// ===== ImVector<ImGuiWindowStackData>::push_back @ 0002ef98 =====

/* ImVector<ImGuiWindowStackData>::push_back(ImGuiWindowStackData const&) */

void __thiscall
ImVector<ImGuiWindowStackData>::push_back
          (ImVector<ImGuiWindowStackData> *this,ImGuiWindowStackData *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiWindowStackData>::_grow_capacity((int)this);
    ImVector<ImGuiWindowStackData>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x68),param_1,0x68);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::PushFocusScope @ 0002f028 =====

/* ImGui::PushFocusScope(unsigned int) */

void ImGui::PushFocusScope(uint param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  ImVector<unsigned_int>::push_back((uint *)(_GImGui + 0x4a90));
  *(uint *)(lVar1 + 0x4968) = param_1;
  return;
}


// ===== ImVector<ImGuiPopupData>::push_back @ 0002f074 =====

/* ImVector<ImGuiPopupData>::push_back(ImGuiPopupData const&) */

void __thiscall
ImVector<ImGuiPopupData>::push_back(ImVector<ImGuiPopupData> *this,ImGuiPopupData *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiPopupData>::_grow_capacity((int)this);
    ImVector<ImGuiPopupData>::reserve((int)this);
  }
  _memcpy((void *)(*(long *)(this + 8) + (long)*(int *)this * 0x38),param_1,0x38);
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::SetWindowSize @ 0002f104 =====

/* ImGui::SetWindowSize(ImGuiWindow*, ImVec2 const&, int) */

void ImGui::SetWindowSize(ImGuiWindow *param_1,ImVec2 *param_2,int param_3)

{
  ImGuiWindow IVar1;
  undefined8 uVar2;
  uint local_34;
  float local_30;
  float fStack_2c;
  
  if ((param_3 == 0) || ((param_3 & (*(int *)(param_1 + 0xe8) << 0x10) >> 0x18) != 0)) {
    local_34 = 1;
    if (param_3 != 0) {
      local_34 = ImIsPowerOfTwo(param_3);
    }
    if ((local_34 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetWindowSize","imgui.cpp",0x1db9,"cond == 0 || ImIsPowerOfTwo(cond)");
    }
    *(uint *)(param_1 + 0xe8) =
         *(uint *)(param_1 + 0xe8) & 0xffff00ff |
         ((*(int *)(param_1 + 0xe8) << 0x10) >> 0x18 & 0xf1U) << 8;
    if ((((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) || (((byte)param_1[0xc4] & 1) != 0)) ||
       ((*(uint *)(param_1 + 0x18) >> 6 & 1) != 0)) {
      IVar1 = (ImGuiWindow)0x2;
      if (0.0 < param_2->field0_0x0) {
        IVar1 = (ImGuiWindow)0x0;
      }
      param_1[0xdc] = IVar1;
    }
    if ((((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) || (((byte)param_1[0xc4] & 1) != 0)) ||
       ((*(uint *)(param_1 + 0x18) >> 6 & 1) != 0)) {
      IVar1 = (ImGuiWindow)0x2;
      if (0.0 < param_2->field1_0x4) {
        IVar1 = (ImGuiWindow)0x0;
      }
      param_1[0xdd] = IVar1;
    }
    uVar2 = *(undefined8 *)(param_1 + 0x38);
    if (0.0 < param_2->field0_0x0) {
      *(float *)(param_1 + 0x38) = (float)(int)param_2->field0_0x0;
    }
    else {
      param_1[0xde] = (ImGuiWindow)0x0;
    }
    if (0.0 < param_2->field1_0x4) {
      *(float *)(param_1 + 0x3c) = (float)(int)param_2->field1_0x4;
    }
    else {
      param_1[0xde] = (ImGuiWindow)0x0;
    }
    local_30 = (float)uVar2;
    if ((local_30 != *(float *)(param_1 + 0x38)) ||
       (fStack_2c = (float)((ulong)uVar2 >> 0x20), fStack_2c != *(float *)(param_1 + 0x3c))) {
      MarkIniSettingsDirty(param_1);
    }
  }
  return;
}


// ===== ImGui::SetWindowCollapsed @ 0002f338 =====

/* ImGui::SetWindowCollapsed(ImGuiWindow*, bool, int) */

void ImGui::SetWindowCollapsed(ImGuiWindow *param_1,bool param_2,int param_3)

{
  if ((param_3 == 0) || ((param_3 & (*(int *)(param_1 + 0xe8) << 8) >> 0x18) != 0)) {
    *(uint *)(param_1 + 0xe8) =
         *(uint *)(param_1 + 0xe8) & 0xff00ffff |
         ((*(int *)(param_1 + 0xe8) << 8) >> 0x18 & 0xf1U) << 0x10;
    param_1[0xc1] = (ImGuiWindow)param_2;
  }
  return;
}


// ===== ImGui::SetWindowViewport @ 0002f3b8 =====

/* ImGui::SetWindowViewport(ImGuiWindow*, ImGuiViewportP*) */

void ImGui::SetWindowViewport(ImGuiWindow *param_1,ImGuiViewportP *param_2)

{
  *(ImGuiViewportP **)(param_1 + 0x20) = param_2;
  return;
}


// ===== SetCurrentWindow @ 0002f3d8 =====

/* SetCurrentWindow(ImGuiWindow*) */

void SetCurrentWindow(ImGuiWindow *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_28;
  
  lVar1 = _GImGui;
  *(ImGuiWindow **)(_GImGui + 0x4008) = param_1;
  if ((param_1 == (ImGuiWindow *)0x0) || (*(int *)(param_1 + 0x1c0) == -1)) {
    local_28 = 0;
  }
  else {
    local_28 = ImPool<ImGuiTable>::GetByIndex((int)lVar1 + 0x4e08);
  }
  *(undefined8 *)(&DAT_00004de8 + lVar1) = local_28;
  if (param_1 != (ImGuiWindow *)0x0) {
    uVar2 = ImGuiWindow::CalcFontSize();
    *(undefined4 *)(&DAT_00003d58 + lVar1) = uVar2;
    *(undefined4 *)(&DAT_00003d40 + lVar1) = uVar2;
    ImGui::NavUpdateCurrentWindowIsScrollPushableX();
  }
  return;
}


// ===== ImGui::MarkIniSettingsDirty @ 0002f490 =====

/* ImGui::MarkIniSettingsDirty(ImGuiWindow*) */

void ImGui::MarkIniSettingsDirty(ImGuiWindow *param_1)

{
  if (((*(uint *)(param_1 + 0x14) >> 8 & 1) == 0) && (*(float *)(_GImGui + 0x5f2c) <= 0.0)) {
    *(undefined4 *)(_GImGui + 0x5f2c) = *(undefined4 *)(_GImGui + 0x1c);
  }
  return;
}


// ===== ImGuiWindow::TitleBarHeight @ 0002f4f0 =====

/* ImGuiWindow::TitleBarHeight() const */

float __thiscall ImGuiWindow::TitleBarHeight(ImGuiWindow *this)

{
  long lVar1;
  float local_2c;
  
  lVar1 = *(long *)this;
  if ((*(uint *)(this + 0x14) & 1) == 0) {
    local_2c = (float)::ImGuiWindow::CalcFontSize();
    local_2c = local_2c + *(float *)(&DAT_00003930 + lVar1) * 2.0;
  }
  else {
    local_2c = 0.0;
  }
  return local_2c;
}


// ===== ImGuiWindow::MenuBarHeight @ 0002f55c =====

/* ImGuiWindow::MenuBarHeight() const */

float __thiscall ImGuiWindow::MenuBarHeight(ImGuiWindow *this)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float local_2c;
  
  lVar1 = *(long *)this;
  if ((*(uint *)(this + 0x14) >> 10 & 1) == 0) {
    local_2c = 0.0;
  }
  else {
    fVar2 = *(float *)(this + 0x178);
    fVar3 = (float)::ImGuiWindow::CalcFontSize();
    local_2c = fVar2 + fVar3 + *(float *)(&DAT_00003930 + lVar1) * 2.0;
  }
  return local_2c;
}


// ===== ImVector<ImGuiPopupData>::back @ 0002f5d8 =====

/* ImVector<ImGuiPopupData>::back() */

long __thiscall ImVector<ImGuiPopupData>::back(ImVector<ImGuiPopupData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}


// ===== ImVector<ImGuiWindow*>::push_back @ 0002f648 =====

/* ImVector<ImGuiWindow*>::push_back(ImGuiWindow* const&) */

void __thiscall
ImVector<ImGuiWindow*>::push_back(ImVector<ImGuiWindow*> *this,ImGuiWindow **param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiWindow*>::_grow_capacity((int)this);
    ImVector<ImGuiWindow*>::reserve((int)this);
  }
  *(ImGuiWindow **)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== operator* @ 0002f6c8 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator*(ImVec2 *param_1,ImVec2 *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(&local_18,param_1->field0_0x0 * param_2->field0_0x0,
                 param_1->field1_0x4 * param_2->field1_0x4);
  return local_18.field0_0x0;
}


// ===== ImGui::FindBestWindowPosForPopup @ 0002f720 =====

/* ImGui::FindBestWindowPosForPopup(ImGuiWindow*) */

undefined4 ImGui::FindBestWindowPosForPopup(ImGuiWindow *param_1)

{
  ImGuiWindow *pIVar1;
  ImGuiWindow *pIVar2;
  ImGuiWindow *pIVar3;
  long *plVar4;
  float in_s1;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ImVec2 local_bc;
  undefined4 local_b4 [2];
  ImVec2 local_ac;
  float local_a4;
  ImRect aIStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  float local_54;
  long local_50;
  undefined4 local_48 [4];
  long local_38;
  ImGuiWindow *local_30;
  undefined4 local_28;
  
  local_38 = _GImGui;
  local_30 = param_1;
  local_48[0] = GetPopupAllowedExtentRect(param_1);
  if ((*(uint *)(local_30 + 0x14) >> 0x1c & 1) == 0) {
    if ((*(uint *)(local_30 + 0x14) >> 0x1a & 1) == 0) {
      if ((*(uint *)(local_30 + 0x14) >> 0x19 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("FindBestWindowPosForPopup","imgui.cpp",0x2b2f,"0");
      }
      if (*(ImGuiWindow **)(local_38 + 0x4008) != local_30) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("FindBestWindowPosForPopup","imgui.cpp",0x2b23,"g.CurrentWindow == window");
      }
      local_a4 = *(float *)(&DAT_000039c4 + local_38);
      local_ac.field0_0x0 = (float)NavCalcPreferredRefPos();
      local_ac.field1_0x4 = in_s1;
      local_bc.field0_0x0 = (float)operator*((ImVec2 *)&TOOLTIP_DEFAULT_OFFSET,local_a4);
      local_b4[0] = operator+(&local_ac,&local_bc);
      ImRect::ImRect((ImRect *)&local_d0);
      if ((((*(byte *)(local_38 + 0x4b52) & 1) == 0) && ((*(byte *)(local_38 + 0x4b53) & 1) != 0))
         && ((*(uint *)(local_38 + 8) >> 2 & 1) == 0)) {
        ImRect::ImRect((ImRect *)&local_e0,local_ac.field0_0x0 - 16.0,local_ac.field1_0x4 - 8.0,
                       local_ac.field0_0x0 + 16.0,local_ac.field1_0x4 + 8.0);
        uStack_c8 = uStack_d8;
        local_d0 = local_e0;
      }
      else {
        ImRect::ImRect((ImRect *)&local_f0,local_ac.field0_0x0 - 16.0,local_ac.field1_0x4 - 8.0,
                       local_ac.field0_0x0 + local_a4 * 24.0,local_ac.field1_0x4 + local_a4 * 24.0);
        uStack_c8 = uStack_e8;
        local_d0 = local_f0;
      }
      local_28 = FindBestWindowPosForPopupEx
                           (local_b4,local_30 + 0x30,local_30 + 0xe0,local_48,&local_d0,2);
    }
    else {
      pIVar1 = local_30 + 0x28;
      pIVar2 = local_30 + 0x30;
      pIVar3 = local_30 + 0xe0;
      ImRect::ImRect(aIStack_a0,(ImVec2 *)(local_30 + 0x28),(ImVec2 *)(local_30 + 0x28));
      local_28 = FindBestWindowPosForPopupEx(pIVar1,pIVar2,pIVar3,local_48,aIStack_a0,0);
    }
  }
  else {
    if (*(ImGuiWindow **)(local_38 + 0x4008) != local_30) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("FindBestWindowPosForPopup","imgui.cpp",0x2b10,"g.CurrentWindow == window");
    }
    plVar4 = (long *)ImVector<ImGuiWindowStackData>::operator[]((int)local_38 + 0x3fd8);
    local_50 = *plVar4;
    local_54 = *(float *)(&DAT_00003944 + local_38);
    ImRect::ImRect((ImRect *)&local_70);
    if ((*(byte *)(local_50 + 0x173) & 1) == 0) {
      ImRect::ImRect((ImRect *)&local_90,*(float *)(local_50 + 0x28) + local_54,-3.4028235e+38,
                     ((*(float *)(local_50 + 0x28) + *(float *)(local_50 + 0x30)) - local_54) -
                     *(float *)(local_50 + 0xb4),3.4028235e+38);
      uStack_68 = uStack_88;
      local_70 = local_90;
    }
    else {
      ImRect::ImRect((ImRect *)&local_80,-3.4028235e+38,*(float *)(local_50 + 0x24c),3.4028235e+38,
                     *(float *)(local_50 + 0x254));
      uStack_68 = uStack_78;
      local_70 = local_80;
    }
    local_28 = FindBestWindowPosForPopupEx
                         (local_30 + 0x28,local_30 + 0x30,local_30 + 0xe0,local_48,&local_70,0);
  }
  return local_28;
}


// ===== ImGuiViewportP::GetWorkRect @ 0002faf4 =====

/* ImGuiViewportP::GetWorkRect() const */

undefined4 __thiscall ImGuiViewportP::GetWorkRect(ImGuiViewportP *this)

{
  undefined4 local_20 [4];
  
  ImRect::ImRect((ImRect *)local_20,*(float *)(this + 0x14),*(float *)(this + 0x18),
                 *(float *)(this + 0x14) + *(float *)(this + 0x1c),
                 *(float *)(this + 0x18) + *(float *)(this + 0x20));
  return local_20[0];
}


// ===== ImRect::GetWidth @ 0002fb4c =====

/* ImRect::GetWidth() const */

float __thiscall ImRect::GetWidth(ImRect *this)

{
  return *(float *)(this + 8) - *(float *)this;
}


// ===== ImRect::GetHeight @ 0002fb6c =====

/* ImRect::GetHeight() const */

float __thiscall ImRect::GetHeight(ImRect *this)

{
  return *(float *)(this + 0xc) - *(float *)(this + 4);
}


// ===== ClampWindowPos @ 0002fb8c =====

/* ClampWindowPos(ImGuiWindow*, ImRect const&) */

void ClampWindowPos(ImGuiWindow *param_1,ImRect *param_2)

{
  ImVec2 *pIVar1;
  float fVar2;
  undefined4 uVar3;
  ImVec2 local_40 [2];
  ImVec2 local_30;
  long local_28;
  ImVec2 *local_20;
  ImGuiWindow *local_18;
  
  local_28 = _GImGui;
  local_30 = *(ImVec2 *)(param_1 + 0x30);
  local_20 = (ImVec2 *)param_2;
  local_18 = param_1;
  if (((*(byte *)(_GImGui + 0x5f) & 1) != 0) && ((*(uint *)(param_1 + 0x14) & 1) == 0)) {
    fVar2 = (float)ImGuiWindow::TitleBarHeight();
    local_30.field1_0x4 = fVar2;
  }
  pIVar1 = (ImVec2 *)(local_18 + 0x28);
  local_40[0].field0_0x0 = (float)operator-(local_20,&local_30);
  fVar2 = local_20[1].field1_0x4;
  uVar3 = ImClamp(pIVar1,local_40,local_20[1]);
  *(ulong *)(local_18 + 0x28) = CONCAT44(fVar2,uVar3);
  return;
}


// ===== ImGui::UpdateWindowManualResize @ 0002fc48 =====

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* ImGui::UpdateWindowManualResize(ImGuiWindow*, ImVec2 const&, int*, int*, int, unsigned int*,
   ImRect const&) */

uint ImGui::UpdateWindowManualResize
               (ImGuiWindow *param_1,ImVec2 *param_2,int *param_3,int *param_4,int param_5,
               uint *param_6,ImRect *param_7)

{
  ImVec2 *pIVar1;
  ImGuiWindow *pIVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float local_304;
  float local_2fc;
  float local_2f8;
  float local_2f0;
  int local_2bc;
  float local_2a0;
  float local_298;
  float local_294;
  float local_28c;
  float local_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  ImVec2 local_238;
  float local_230;
  float fStack_22c;
  ImVec2 local_228;
  ImVec2 local_220;
  ImVec2 local_218;
  undefined4 local_210;
  float fStack_20c;
  ImVec2 local_208;
  float local_200;
  undefined4 local_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  ImVec2 local_1e8;
  ImVec2 local_1e0 [2];
  float local_1cc;
  float fStack_1c8;
  ImVec2 local_1c4;
  ImVec2 IStack_1bc;
  byte local_1b1;
  ImVec2 local_1b0;
  float local_1a8;
  float local_1a4;
  ImVec2 local_1a0;
  ImVec2 local_198;
  undefined4 local_190;
  float local_18c;
  byte local_185;
  undefined4 local_184;
  undefined4 local_180;
  uint local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  bool local_166;
  bool local_165;
  uint local_164;
  undefined1 *local_160;
  uint local_158;
  uint local_154;
  ImVec2 local_150;
  float local_148;
  float fStack_144;
  ImVec2 local_140;
  ImVec2 local_138;
  ImVec2 local_130;
  ImVec2 local_128;
  ImVec2 local_120;
  ImVec2 local_118;
  ImVec2 IStack_110;
  float local_108;
  float fStack_104;
  uint local_100;
  ImVec2 local_fc;
  ImVec2 local_f4;
  ImVec2 local_ec;
  ImVec2 local_e4;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  bool local_ca;
  bool local_c9;
  ImVec2 local_c8;
  ImVec2 local_c0;
  ImVec2 *local_b8;
  uint local_ac;
  ImVec2 local_a8;
  ImVec2 local_9c;
  byte local_91;
  ImVec2 local_90;
  ImVec2 IStack_88;
  float local_7c;
  float local_78;
  float local_74;
  uint local_70;
  uint local_6c;
  long local_68;
  ImVec2 *local_60;
  uint *local_58;
  int local_4c;
  uint *local_48;
  uint *local_40;
  ImVec2 *local_38;
  ImGuiWindow *local_30;
  uint local_24;
  
  local_68 = _GImGui;
  local_6c = *(uint *)(param_1 + 0x14);
  if (((((local_6c >> 1 & 1) == 0) && ((local_6c >> 6 & 1) == 0)) && ((char)param_1[0xdc] < '\x01'))
     && ((char)param_1[0xdd] < '\x01')) {
    if (((byte)param_1[0xbf] & 1) == 0) {
      local_24 = 0;
    }
    else {
      local_70 = 0;
      fVar16 = *(float *)(param_1 + 0x60) + 1.0;
      fVar15 = 0.2;
      local_60 = (ImVec2 *)param_7;
      local_58 = param_6;
      local_4c = param_5;
      local_48 = (uint *)param_4;
      local_40 = (uint *)param_3;
      local_38 = param_2;
      local_30 = param_1;
      fVar10 = ImMax<float>(*(float *)(&DAT_00003d40 + _GImGui) * 1.35,
                            fVar16 + *(float *)(&DAT_00003d40 + _GImGui) * 0.2);
      local_74 = (float)(int)fVar10;
      local_78 = (float)(int)(local_74 * 0.75);
      local_7c = 4.0;
      if ((*(byte *)(local_68 + 0x5e) & 1) == 0) {
        local_7c = 0.0;
      }
      IStack_88 = local_60[1];
      local_90 = *local_60;
      local_91 = false;
      if ((*(byte *)(local_68 + 0x5f) & 1) != 0) {
        local_91 = (*(uint *)(local_30 + 0x14) & 1) == 0;
      }
      if ((bool)local_91 != false) {
        fVar10 = (float)ImGuiWindow::TitleBarHeight();
        local_90.field1_0x4 = local_90.field1_0x4 - fVar10;
      }
      ImVec2::ImVec2(&local_9c,3.4028235e+38,3.4028235e+38);
      uVar14 = 0x7f7fffff;
      ImVec2::ImVec2(&local_a8,3.4028235e+38,3.4028235e+38);
      *(undefined4 *)(local_30 + 0x168) = 1;
      PushID("#RESIZE");
      for (local_ac = 0; fVar10 = (float)uVar14, (int)local_ac < local_4c; local_ac = local_ac + 1)
      {
        local_b8 = (ImVec2 *)(&resize_grip_def + (long)(int)local_ac * 0x18);
        pIVar1 = (ImVec2 *)(local_30 + 0x28);
        local_c8.field0_0x0 =
             (float)operator+((ImVec2 *)(local_30 + 0x28),(ImVec2 *)(local_30 + 0x30));
        local_c8.field1_0x4 = fVar10;
        local_c0.field0_0x0 = (float)ImLerp(pIVar1,&local_c8,local_b8);
        local_c0.field1_0x4 = fVar10;
        local_ec.field0_0x0 = (float)operator*(local_b8 + 1,local_7c);
        local_ec.field1_0x4 = fVar10;
        local_e4.field0_0x0 = (float)operator-(&local_c0,&local_ec);
        local_e4.field1_0x4 = fVar10;
        local_fc.field0_0x0 = (float)operator*(local_b8 + 1,local_78);
        local_fc.field1_0x4 = fVar10;
        local_f4.field0_0x0 = (float)operator+(&local_c0,&local_fc);
        local_f4.field1_0x4 = fVar10;
        ImRect::ImRect((ImRect *)&local_dc,&local_e4,&local_f4);
        if (local_d4 < local_dc) {
          ImSwap<float>(&local_dc,&local_d4);
        }
        uVar14 = (ulong)(uint)local_d0;
        if (local_d0 < local_d8) {
          ImSwap<float>(&local_d8,&local_d0);
        }
        local_100 = ImGuiWindow::GetID(local_30,local_ac);
        ItemAdd((ImRect *)&local_dc,local_100,(ImRect *)0x0,8);
        ButtonBehavior((ImRect *)&local_dc,local_100,&local_c9,&local_ca,0x40800);
        if (((local_c9 & 1U) != 0) || ((local_ca & 1U) != 0)) {
          uVar11 = 5;
          if ((local_ac & 1) == 0) {
            uVar11 = 6;
          }
          *(undefined4 *)(local_68 + 0x4eb8) = uVar11;
        }
        if (((local_ca & 1U) == 0) || (((&DAT_0000386d)[local_68] & 1) == 0)) {
          if ((local_ca & 1U) != 0) {
            if (local_b8->field0_0x0 == 1.0) {
              local_28c = local_90.field0_0x0;
            }
            else {
              local_28c = -3.4028235e+38;
            }
            if ((local_b8->field1_0x4 == 1.0) ||
               ((local_b8->field1_0x4 == 0.0 && ((local_91 & 1) != 0)))) {
              local_294 = local_90.field1_0x4;
            }
            else {
              local_294 = -3.4028235e+38;
            }
            ImVec2::ImVec2(&IStack_110,local_28c,local_294);
            if (local_b8->field0_0x0 == 0.0) {
              local_298 = IStack_88.field0_0x0;
            }
            else {
              local_298 = 3.4028235e+38;
            }
            if (local_b8->field1_0x4 == 0.0) {
              local_2a0 = IStack_88.field1_0x4;
            }
            else {
              local_2a0 = 3.4028235e+38;
            }
            ImVec2::ImVec2(&local_118,local_298,local_2a0);
            local_128.field0_0x0 =
                 (float)operator-((ImVec2 *)(local_68 + 0xe48),(ImVec2 *)(local_68 + 0x4080));
            local_128.field1_0x4 = local_2a0;
            local_138.field0_0x0 = (float)operator*(local_b8 + 1,local_7c);
            local_138.field1_0x4 = local_2a0;
            local_140.field0_0x0 = (float)operator*(local_b8 + 1,-local_78);
            local_140.field1_0x4 = local_2a0;
            local_130.field0_0x0 = (float)ImLerp(&local_138,&local_140,local_b8);
            local_130.field1_0x4 = local_2a0;
            local_120.field0_0x0 = (float)operator+(&local_128,&local_130);
            local_120.field1_0x4 = local_2a0;
            local_150 = local_118;
            uVar14 = (ulong)local_118 >> 0x20;
            local_148 = (float)ImClamp(&local_120,&IStack_110,local_118);
            fStack_144 = (float)uVar14;
            local_120.field1_0x4 = fStack_144;
            local_120.field0_0x0 = local_148;
            CalcResizePosSizeFromAnyCorner(local_30,&local_120,local_b8,&local_9c,&local_a8);
          }
        }
        else {
          local_108 = (float)CalcWindowSizeAfterConstraint(local_30,local_38);
          fStack_104 = (float)uVar14;
          local_a8.field1_0x4 = fStack_104;
          local_a8.field0_0x0 = local_108;
          local_70 = 3;
          ClearActiveID();
        }
        if (((local_ac == 0) || ((local_ca & 1U) != 0)) || ((local_c9 & 1U) != 0)) {
          if ((local_ca & 1U) == 0) {
            local_2bc = 0x1f;
            if ((local_c9 & 1U) == 0) {
              local_2bc = 0x1e;
            }
          }
          else {
            local_2bc = 0x20;
          }
          uVar4 = GetColorU32(local_2bc,1.0);
          local_58[(int)local_ac] = uVar4;
        }
      }
      if ((*(uint *)(local_30 + 0x14) >> 0x18 & 1) == 0) {
        local_154 = 0xf;
        if ((*(byte *)(local_68 + 0x5e) & 1) == 0) {
          local_154 = 0;
        }
      }
      else {
        local_154 = 2;
        if ((*(uint *)(local_30 + 0x18) & 4) == 0) {
          local_154 = 0;
        }
        uVar4 = 8;
        if ((*(uint *)(local_30 + 0x18) & 8) == 0) {
          uVar4 = 0;
        }
        local_154 = local_154 | uVar4;
      }
      for (local_158 = 0; fVar10 = (float)uVar14, (int)local_158 < 4; local_158 = local_158 + 1) {
        if ((local_154 & 1 << (ulong)(local_158 & 0x1f)) != 0) {
          local_160 = &resize_border_def + (long)(int)local_158 * 0x1c;
          local_164 = (uint)(1 < local_158);
          uVar14 = 0x40800000;
          local_178 = GetResizeBorderRect(local_30,local_158,local_78,4.0);
          uStack_174 = (undefined4)uVar14;
          fStack_170 = fVar15;
          fStack_16c = fVar16;
          local_17c = ImGuiWindow::GetID(local_30,local_158 + 4);
          ItemAdd((ImRect *)&local_178,local_17c,(ImRect *)0x0,8);
          ButtonBehavior((ImRect *)&local_178,local_17c,&local_165,&local_166,0x40800);
          if (((local_165 & 1U) != 0) &&
             (uVar14 = 0x3d23d70a, *(float *)(local_68 + 0x4064) <= 0.04)) {
            local_165 = false;
          }
          fVar10 = (float)uVar14;
          if (((local_165 & 1U) != 0) || ((local_166 & 1U) != 0)) {
            uVar11 = 4;
            if (local_164 != 0) {
              uVar11 = 3;
            }
            *(undefined4 *)(local_68 + 0x4eb8) = uVar11;
          }
          if (((local_166 & 1U) == 0) || (((&DAT_0000386d)[local_68] & 1) == 0)) {
            if ((local_166 & 1U) != 0) {
              bVar3 = 0;
              if ((*(long *)(local_68 + 0x4028) != 0) &&
                 (bVar3 = 0, *(int *)(local_68 + 0x403c) == *(int *)(&DAT_00003f60 + local_68))) {
                bVar3 = IsWindowChildOf(local_30,*(ImGuiWindow **)(local_68 + 0x4028),false);
              }
              local_185 = bVar3 & 1;
              if (((*(byte *)(local_68 + 0x4078) & 1) != 0) || ((bVar3 & 1) != 0)) {
                *(ulong *)(local_68 + 0x5e4c) = CONCAT44(fStack_16c,fStack_170);
                *(ulong *)(local_68 + 0x5e44) = CONCAT44(uStack_174,local_178);
                *(undefined1 *)(local_68 + 0x5e54) = 0;
              }
              if (((*(uint *)(local_30 + 0x14) >> 0x18 & 1) != 0) &&
                 (iVar5 = _memcmp((void *)(local_68 + 0x5e44),&local_178,0x10), iVar5 != 0)) {
                *(undefined1 *)(local_68 + 0x5e54) = 1;
              }
              pIVar1 = (ImVec2 *)(local_30 + 0x28);
              local_1a0.field0_0x0 =
                   (float)ImMin((ImVec2 *)(local_160 + 8),(ImVec2 *)(local_160 + 0x10));
              local_1a0.field1_0x4 = fVar10;
              local_198.field0_0x0 = (float)operator*(&local_1a0,(ImVec2 *)(local_30 + 0x30));
              local_198.field1_0x4 = fVar10;
              local_190 = operator+(pIVar1,&local_198);
              local_18c = fVar10;
              fVar10 = (float)ImVec2::operator[]((ulong)&local_190);
              pfVar7 = (float *)ImVec2::operator[](local_68 + 0xe8);
              local_1a4 = fVar10 + *pfVar7;
              pfVar7 = (float *)ImVec2::operator[](local_68 + 0xe48);
              fVar10 = *pfVar7;
              pfVar7 = (float *)ImVec2::operator[](local_68 + 0x4080);
              fVar12 = (fVar10 - *pfVar7) + 4.0;
              local_1b0 = *(ImVec2 *)(local_30 + 0x28);
              local_1a8 = fVar12;
              pfVar7 = (float *)ImVec2::operator[]((ulong)&local_1b0);
              fVar10 = local_1a4;
              *pfVar7 = fVar12;
              local_1b1 = 0;
              if ((*(byte *)(local_68 + 0x5e54) & 1) != 0) {
                pfVar7 = (float *)ImVec2::operator[]((ulong)&local_1b0);
                *pfVar7 = fVar10;
                pfVar7 = (float *)ImVec2::operator[](local_68 + 0xe8);
                if ((*pfVar7 == 0.0) ||
                   (pfVar7 = (float *)ImVec2::operator[](local_68 + 0xe8),
                   0.0 < *pfVar7 == local_1a8 < local_1a4)) {
                  local_1b1 = 1;
                }
              }
              if (local_158 == 1) {
                local_2f0 = local_90.field0_0x0;
              }
              else {
                local_2f0 = -3.4028235e+38;
              }
              if ((local_158 == 3) || ((local_158 == 2 && ((local_91 & 1) != 0)))) {
                local_2f8 = local_90.field1_0x4;
              }
              else {
                local_2f8 = -3.4028235e+38;
              }
              ImVec2::ImVec2(&IStack_1bc,local_2f0,local_2f8);
              if (local_158 == 0) {
                local_2fc = IStack_88.field0_0x0;
              }
              else {
                local_2fc = 3.4028235e+38;
              }
              if (local_158 == 2) {
                local_304 = IStack_88.field1_0x4;
              }
              else {
                local_304 = 3.4028235e+38;
              }
              ImVec2::ImVec2(&local_1c4,local_2fc,local_304);
              uVar14 = (ulong)local_1c4 >> 0x20;
              local_1cc = (float)ImClamp(&local_1b0,&IStack_1bc,local_1c4);
              fStack_1c8 = (float)uVar14;
              local_1b0.field1_0x4 = fStack_1c8;
              local_1b0.field0_0x0 = local_1cc;
              if ((local_6c >> 0x18 & 1) != 0) {
                if (((local_6c & 0x8800) == 0) || ((local_6c >> 3 & 1) != 0)) {
                  uVar14 = (ulong)(uint)*(float *)(*(long *)(local_30 + 0x378) + 0x218);
                  fVar15 = *(float *)(*(long *)(local_30 + 0x378) + 0x220);
                  fVar10 = ImClamp<float>(local_1cc,*(float *)(*(long *)(local_30 + 0x378) + 0x218),
                                          fVar15);
                  local_1b0.field0_0x0 = fVar10;
                }
                if ((local_6c >> 3 & 1) != 0) {
                  uVar14 = (ulong)(uint)*(float *)(*(long *)(local_30 + 0x378) + 0x21c);
                  fVar15 = *(float *)(*(long *)(local_30 + 0x378) + 0x224);
                  fVar10 = ImClamp<float>(local_1b0.field1_0x4,
                                          *(float *)(*(long *)(local_30 + 0x378) + 0x21c),fVar15);
                  local_1b0.field1_0x4 = fVar10;
                }
              }
              pIVar2 = local_30;
              if ((local_1b1 & 1) == 0) {
                local_1e0[0].field0_0x0 =
                     (float)ImMin((ImVec2 *)(local_160 + 8),(ImVec2 *)(local_160 + 0x10));
                local_1e0[0].field1_0x4 = (float)uVar14;
                CalcResizePosSizeFromAnyCorner(pIVar2,&local_1b0,local_1e0,&local_9c,&local_a8);
              }
            }
          }
          else {
            if ((local_158 == 1) || (local_158 == 3)) {
              local_184 = CalcWindowSizeAfterConstraint(local_30,local_38);
              local_180 = (undefined4)uVar14;
              puVar6 = (undefined4 *)ImVec2::operator[]((ulong)&local_184);
              uVar11 = *puVar6;
              puVar6 = (undefined4 *)ImVec2::operator[]((ulong)&local_a8);
              *puVar6 = uVar11;
              local_70 = local_70 | 1 << (ulong)(local_164 & 0x1f);
              local_166 = false;
              local_165 = false;
            }
            ClearActiveID();
          }
          if ((local_165 & 1U) != 0) {
            *local_40 = local_158;
          }
          if ((local_166 & 1U) != 0) {
            *local_48 = local_158;
          }
        }
      }
      PopID();
      *(undefined4 *)(local_30 + 0x168) = 0;
      if ((*(long *)(local_68 + 0x4ce8) != 0) &&
         (*(ImGuiWindow **)(*(long *)(local_68 + 0x4ce8) + 0x388) == local_30)) {
        ImVec2::ImVec2(&local_1e8);
        if ((*(int *)(local_68 + 0x4b3c) == 2) && ((*(byte *)(local_68 + 0xe65) & 1) != 0)) {
          local_1f0 = (float)GetKeyMagnitude2d(0x201,0x202,0x203,0x204);
          local_1e8.field1_0x4 = fVar10;
          local_1e8.field0_0x0 = local_1f0;
          fStack_1ec = fVar10;
        }
        if (*(int *)(local_68 + 0x4b3c) == 3) {
          local_1f8 = (float)GetKeyMagnitude2d(0,0x27d,0x27e,0x27f,0x280);
          local_1e8.field1_0x4 = fVar10;
          local_1e8.field0_0x0 = local_1f8;
          fStack_1f4 = fVar10;
        }
        if ((local_1e8.field0_0x0 != 0.0) || (local_1e8.field1_0x4 != 0.0)) {
          local_1fc = 0x44160000;
          fVar12 = *(float *)(local_68 + 0x18);
          fVar10 = ImMin<float>(*(float *)(local_68 + 0x50),*(float *)(local_68 + 0x54));
          local_200 = fVar12 * 600.0 * fVar10;
          local_208.field0_0x0 = (float)operator*(&local_1e8,local_200);
          local_208.field1_0x4 = fVar10;
          operator+=((ImVec2 *)(local_68 + 0x4d14),&local_208);
          pIVar1 = (ImVec2 *)(local_68 + 0x4d14);
          local_220.field0_0x0 = (float)operator-(&local_90,(ImVec2 *)(local_30 + 0x28));
          local_220.field1_0x4 = fVar10;
          local_218.field0_0x0 = (float)operator-(&local_220,(ImVec2 *)(local_30 + 0x30));
          local_218.field1_0x4 = fVar10;
          local_210 = ImMax(pIVar1,&local_218);
          *(ulong *)(local_68 + 0x4d14) = CONCAT44(fVar10,local_210);
          *(undefined1 *)(local_68 + 0x4d08) = 0;
          *(undefined1 *)(local_68 + 0x4b53) = 1;
          fStack_20c = fVar10;
          uVar4 = GetColorU32(0x20,1.0);
          *local_58 = uVar4;
          local_228.field0_0x0 = (float)ImTrunc((ImVec2 *)(local_68 + 0x4d14));
          pIVar2 = local_30;
          local_228.field1_0x4 = fVar10;
          if ((local_228.field0_0x0 != 0.0) || (fVar10 != 0.0)) {
            local_238.field0_0x0 = (float)operator+((ImVec2 *)(local_30 + 0x38),&local_228);
            local_238.field1_0x4 = fVar10;
            local_230 = (float)CalcWindowSizeAfterConstraint(pIVar2,&local_238);
            local_a8.field1_0x4 = fVar10;
            local_a8.field0_0x0 = local_230;
            fStack_22c = fVar10;
            operator-=((ImVec2 *)(local_68 + 0x4d14),&local_228);
          }
        }
      }
      uVar8 = *(undefined8 *)(local_30 + 0x28);
      uVar9 = *(undefined8 *)(local_30 + 0x38);
      if ((local_a8.field0_0x0 != 3.4028235e+38) &&
         ((*(float *)(local_30 + 0x30) != local_a8.field0_0x0 ||
          (*(float *)(local_30 + 0x38) != local_a8.field0_0x0)))) {
        *(float *)(local_30 + 0x38) = local_a8.field0_0x0;
        *(float *)(local_30 + 0x30) = local_a8.field0_0x0;
      }
      if ((local_a8.field1_0x4 != 3.4028235e+38) &&
         ((*(float *)(local_30 + 0x34) != local_a8.field1_0x4 ||
          (*(float *)(local_30 + 0x3c) != local_a8.field1_0x4)))) {
        *(float *)(local_30 + 0x3c) = local_a8.field1_0x4;
        *(float *)(local_30 + 0x34) = local_a8.field1_0x4;
      }
      if ((local_9c.field0_0x0 != 3.4028235e+38) &&
         (fVar10 = *(float *)(local_30 + 0x28), fVar12 = (float)ImTrunc(local_9c.field0_0x0),
         fVar10 != fVar12)) {
        uVar11 = ImTrunc(local_9c.field0_0x0);
        *(undefined4 *)(local_30 + 0x28) = uVar11;
      }
      if ((local_9c.field1_0x4 != 3.4028235e+38) &&
         (fVar10 = *(float *)(local_30 + 0x2c), fVar12 = (float)ImTrunc(local_9c.field1_0x4),
         fVar10 != fVar12)) {
        uVar11 = ImTrunc(local_9c.field1_0x4);
        *(undefined4 *)(local_30 + 0x2c) = uVar11;
      }
      local_240 = (float)uVar8;
      if ((((local_240 != *(float *)(local_30 + 0x28)) ||
           (fStack_23c = (float)((ulong)uVar8 >> 0x20), fStack_23c != *(float *)(local_30 + 0x2c)))
          || (local_248 = (float)uVar9, local_248 != *(float *)(local_30 + 0x38))) ||
         (fStack_244 = (float)((ulong)uVar9 >> 0x20), fStack_244 != *(float *)(local_30 + 0x3c))) {
        MarkIniSettingsDirty(local_30);
      }
      if (*local_48 != 0xffffffff) {
        uVar13 = 0x40800000;
        uVar11 = GetResizeBorderRect(local_30,*local_48,local_78,4.0);
        *(ulong *)(local_68 + 0x5e4c) = CONCAT44(fVar16,fVar15);
        *(ulong *)(local_68 + 0x5e44) = CONCAT44(uVar13,uVar11);
      }
      local_24 = local_70;
    }
  }
  else {
    local_24 = 0;
  }
  return local_24;
}


// ===== ImGuiWindow::Rect @ 00030f50 =====

/* ImGuiWindow::Rect() const */

undefined4 __thiscall ImGuiWindow::Rect(ImGuiWindow *this)

{
  undefined4 local_20 [4];
  
  ImRect::ImRect((ImRect *)local_20,*(float *)(this + 0x28),*(float *)(this + 0x2c),
                 *(float *)(this + 0x28) + *(float *)(this + 0x30),
                 *(float *)(this + 0x2c) + *(float *)(this + 0x34));
  return local_20[0];
}


// ===== ImRect::ClipWithFull @ 00030fa8 =====

/* ImRect::ClipWithFull(ImRect const&) */

void __thiscall ImRect::ClipWithFull(ImRect *this,ImRect *param_1)

{
  undefined4 uVar1;
  float fVar2;
  
  fVar2 = (*(ImVec2 *)(param_1 + 8)).field1_0x4;
  uVar1 = ImClamp((ImVec2 *)this,(ImVec2 *)param_1,*(ImVec2 *)(param_1 + 8));
  *(ulong *)this = CONCAT44(fVar2,uVar1);
  fVar2 = (*(ImVec2 *)(param_1 + 8)).field1_0x4;
  uVar1 = ImClamp((ImVec2 *)(this + 8),(ImVec2 *)param_1,*(ImVec2 *)(param_1 + 8));
  *(ulong *)(this + 8) = CONCAT44(fVar2,uVar1);
  return;
}


// ===== CalcNextScrollFromScrollTargetAndClamp @ 00031034 =====

/* CalcNextScrollFromScrollTargetAndClamp(ImGuiWindow*) */

undefined4 CalcNextScrollFromScrollTargetAndClamp(ImGuiWindow *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_34;
  int local_2c;
  ImVec2 IStack_28;
  ImGuiWindow *local_20;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(param_1 + 0x8c);
  local_20 = param_1;
  ImVec2::ImVec2(&IStack_28,
                 *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x78) +
                 *(float *)(param_1 + 0x70),
                 *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x7c) +
                 *(float *)(param_1 + 0x74));
  for (local_2c = 0; local_2c < 2; local_2c = local_2c + 1) {
    pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0x9c));
    if (*pfVar1 < 3.4028235e+38) {
      pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0xa4));
      fVar2 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0x9c));
      local_34 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0xac));
      if (0.0 < *pfVar1) {
        pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0x94));
        fVar3 = *pfVar1;
        pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0x38));
        fVar4 = *pfVar1;
        pfVar1 = (float *)ImVec2::operator[]((ulong)&IStack_28);
        fVar5 = *pfVar1;
        pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0xac));
        local_34 = (float)CalcScrollEdgeSnap(local_34,0.0,(fVar3 + fVar4) - fVar5,*pfVar1,fVar2);
      }
      pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0x38));
      fVar3 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[]((ulong)&IStack_28);
      fVar4 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[]((ulong)&local_18);
      *pfVar1 = local_34 - (fVar3 - fVar4) * fVar2;
    }
    pfVar1 = (float *)ImVec2::operator[]((ulong)&local_18);
    fVar2 = ImMax<float>(*pfVar1,0.0);
    pfVar1 = (float *)ImVec2::operator[]((ulong)&local_18);
    *pfVar1 = (float)(int)(fVar2 + 0.5);
    if ((((byte)local_20[0xc1] & 1) == 0) && (((byte)local_20[0xc3] & 1) == 0)) {
      pfVar1 = (float *)ImVec2::operator[]((ulong)&local_18);
      fVar2 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[]((ulong)(local_20 + 0x94));
      fVar2 = ImMin<float>(fVar2,*pfVar1);
      pfVar1 = (float *)ImVec2::operator[]((ulong)&local_18);
      *pfVar1 = fVar2;
    }
  }
  return (undefined4)local_18;
}


// ===== ImVector<ImDrawCmd>::operator[] @ 00031310 =====

/* ImVector<ImDrawCmd>::operator[](int) */

long __thiscall ImVector<ImDrawCmd>::operator[](ImVector<ImDrawCmd> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x38;
}


// ===== ImVector<ImDrawCmd>::back @ 000313b0 =====

/* ImVector<ImDrawCmd>::back() */

long __thiscall ImVector<ImDrawCmd>::back(ImVector<ImDrawCmd> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}


// ===== ImGui::RenderWindowDecorations @ 00031420 =====

/* ImGui::RenderWindowDecorations(ImGuiWindow*, ImRect const&, bool, bool, int, unsigned int const*,
   float) */

void ImGui::RenderWindowDecorations
               (ImGuiWindow *param_1,ImRect *param_2,bool param_3,bool param_4,int param_5,
               uint *param_6,float param_7)

{
  ImVec2 *pIVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ImDrawList *pIVar6;
  ImVec2 *pIVar7;
  float fVar8;
  ulong in_d1;
  float in_s2;
  float in_s3;
  float local_1bc;
  ImVec2 IStack_150;
  ImVec2 IStack_148;
  ImVec2 local_140;
  undefined4 local_138;
  float local_134;
  ImVec2 IStack_130;
  ImVec2 local_128;
  undefined4 local_120;
  float local_11c;
  ImVec2 local_118;
  ImVec2 local_110;
  ImVec2 *local_108;
  uint local_100;
  uint local_fc;
  ImVec2 local_f8;
  ImVec2 local_f0;
  ImVec2 IStack_e8;
  ImVec2 local_e0;
  ImVec2 IStack_d8;
  ImVec2 local_d0;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  ImVec2 local_b8;
  ImVec2 local_b0;
  uint local_a8;
  ImVec2 local_a4;
  ImVec2 IStack_9c;
  ImVec2 local_94;
  float local_8c;
  undefined1 local_85;
  uint local_84;
  ImVec2 local_80;
  ImVec2 local_78;
  uint local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  uint local_5c;
  undefined *local_58;
  long local_50;
  float local_44;
  uint *local_40;
  int local_38;
  byte local_32;
  byte local_31;
  ImVec2 *local_30;
  ImGuiWindow *local_28;
  
  lVar3 = _GImGui;
  local_50 = _GImGui;
  local_58 = &DAT_000038f0 + _GImGui;
  local_5c = *(uint *)(param_1 + 0x14);
  local_44 = param_7;
  local_40 = param_6;
  local_38 = param_5;
  local_32 = param_4;
  local_31 = param_3;
  local_30 = (ImVec2 *)param_2;
  local_28 = param_1;
  if (*(short *)(param_1 + 0xcc) == 0) {
    param_1[0xc3] = (ImGuiWindow)0x0;
    local_60 = *(float *)(param_1 + 0x60);
    local_64 = *(float *)(param_1 + 100);
    if (((byte)param_1[0xc1] & 1) == 0) {
      if ((local_5c >> 7 & 1) == 0) {
        iVar4 = GetWindowBgColorIdx(param_1);
        uVar5 = GetColorU32(iVar4,1.0);
        local_8c = 1.0;
        local_85 = (*(uint *)(local_50 + 0x49e8) >> 6 & 1) != 0;
        local_84 = uVar5;
        if ((bool)local_85) {
          local_8c = *(float *)(local_50 + 0x4a48);
          fVar8 = (float)ImSaturate(local_8c);
          in_s2 = 0.5;
          local_84 = uVar5 & 0xffffff | (int)(fVar8 * 255.0 + 0.5) << 0x18;
        }
        pIVar6 = *(ImDrawList **)(local_28 + 0x2a8);
        pIVar1 = (ImVec2 *)(local_28 + 0x28);
        in_d1 = ImGuiWindow::TitleBarHeight();
        ImVec2::ImVec2(&IStack_9c,0.0,(float)in_d1);
        local_94.field0_0x0 = (float)operator+(pIVar1,&IStack_9c);
        local_94.field1_0x4 = (float)in_d1;
        local_a4.field0_0x0 =
             (float)operator+((ImVec2 *)(local_28 + 0x28),(ImVec2 *)(local_28 + 0x30));
        local_a4.field1_0x4 = (float)in_d1;
        iVar4 = 0;
        if ((local_5c & 1) == 0) {
          iVar4 = 0xc0;
        }
        ImDrawList::AddRectFilled(pIVar6,&local_94,&local_a4,local_84,local_60,iVar4);
      }
      if ((local_5c & 1) == 0) {
        iVar4 = 0xb;
        if ((local_31 & 1) == 0) {
          iVar4 = 10;
        }
        local_a8 = GetColorU32(iVar4,1.0);
        ImDrawList::AddRectFilled
                  (*(ImDrawList **)(local_28 + 0x2a8),local_30,local_30 + 1,local_a8,local_60,0x30);
      }
      fVar8 = (float)in_d1;
      if ((local_5c >> 10 & 1) != 0) {
        local_b8.field0_0x0 = (float)ImGuiWindow::MenuBarRect();
        local_b8.field1_0x4 = fVar8;
        local_b0.field0_0x0 = in_s2;
        local_b0.field1_0x4 = in_s3;
        local_c8 = ImGuiWindow::Rect();
        local_c4 = fVar8;
        local_c0 = in_s2;
        ImRect::ClipWith((ImRect *)&local_b8);
        pIVar6 = *(ImDrawList **)(local_28 + 0x2a8);
        fVar8 = 0.0;
        ImVec2::ImVec2(&IStack_d8,local_64,0.0);
        local_d0.field0_0x0 = (float)operator+(&local_b8,&IStack_d8);
        in_d1 = 0;
        local_d0.field1_0x4 = fVar8;
        ImVec2::ImVec2(&IStack_e8,local_64,0.0);
        local_e0.field0_0x0 = (float)operator-(&local_b0,&IStack_e8);
        local_e0.field1_0x4 = (float)in_d1;
        uVar5 = GetColorU32(0xd,1.0);
        if ((local_5c & 1) == 0) {
          local_1bc = 0.0;
        }
        else {
          local_1bc = local_60;
        }
        ImDrawList::AddRectFilled(pIVar6,&local_d0,&local_e0,uVar5,local_1bc,0x30);
        if ((0.0 < *(float *)(local_58 + 0x48)) &&
           (in_d1 = (ulong)(uint)(*(float *)(local_28 + 0x2c) + *(float *)(local_28 + 0x34)),
           local_b0.field1_0x4 < *(float *)(local_28 + 0x2c) + *(float *)(local_28 + 0x34))) {
          pIVar6 = *(ImDrawList **)(local_28 + 0x2a8);
          local_f0.field0_0x0 = (float)ImRect::GetBL();
          local_f0.field1_0x4 = (float)in_d1;
          local_f8.field0_0x0 = (float)ImRect::GetBR();
          local_f8.field1_0x4 = (float)in_d1;
          uVar5 = GetColorU32(5,1.0);
          ImDrawList::AddLine(pIVar6,&local_f0,&local_f8,uVar5,*(float *)(local_58 + 0x48));
        }
      }
      if (((byte)local_28[0xbc] & 1) != 0) {
        Scrollbar(0);
      }
      if (((byte)local_28[0xbd] & 1) != 0) {
        Scrollbar(1);
      }
      if (((local_32 & 1) != 0) && ((local_5c >> 1 & 1) == 0)) {
        for (local_fc = 0; fVar8 = (float)in_d1, (int)local_fc < local_38; local_fc = local_fc + 1)
        {
          local_100 = local_40[(int)local_fc];
          if ((local_100 & 0xff000000) != 0) {
            local_108 = (ImVec2 *)(&resize_grip_def + (long)(int)local_fc * 0x18);
            pIVar1 = (ImVec2 *)(local_28 + 0x28);
            local_118.field0_0x0 =
                 (float)operator+((ImVec2 *)(local_28 + 0x28),(ImVec2 *)(local_28 + 0x30));
            local_118.field1_0x4 = fVar8;
            local_110.field0_0x0 = (float)ImLerp(pIVar1,&local_118,local_108);
            pIVar7 = *(ImVec2 **)(local_28 + 0x2a8);
            pIVar1 = local_108 + 1;
            local_110.field1_0x4 = fVar8;
            if ((local_fc & 1) == 0) {
              fVar8 = local_64;
              ImVec2::ImVec2(&IStack_130,local_44,local_64);
            }
            else {
              fVar8 = local_44;
              ImVec2::ImVec2(&IStack_130,local_64,local_44);
            }
            local_128.field0_0x0 = (float)operator*(pIVar1,&IStack_130);
            local_128.field1_0x4 = fVar8;
            local_120 = operator+(&local_110,&local_128);
            local_11c = fVar8;
            ImDrawList::PathLineTo(pIVar7);
            pIVar7 = *(ImVec2 **)(local_28 + 0x2a8);
            pIVar1 = local_108 + 1;
            if ((local_fc & 1) == 0) {
              fVar8 = local_44;
              ImVec2::ImVec2(&IStack_148,local_64,local_44);
            }
            else {
              fVar8 = local_64;
              ImVec2::ImVec2(&IStack_148,local_44,local_64);
            }
            local_140.field0_0x0 = (float)operator*(pIVar1,&IStack_148);
            local_140.field1_0x4 = fVar8;
            local_138 = operator+(&local_110,&local_140);
            local_134 = fVar8;
            ImDrawList::PathLineTo(pIVar7);
            pIVar6 = *(ImDrawList **)(local_28 + 0x2a8);
            fVar8 = local_110.field1_0x4 + (local_60 + local_64) * local_108[1].field1_0x4;
            in_d1 = (ulong)(uint)fVar8;
            ImVec2::ImVec2(&IStack_150,
                           local_110.field0_0x0 + (local_60 + local_64) * local_108[1].field0_0x0,
                           fVar8);
            ImDrawList::PathArcToFast
                      (pIVar6,&IStack_150,local_60,(int)local_108[2].field0_0x0,
                       (int)local_108[2].field1_0x4);
            ImDrawList::PathFillConvex((uint)*(undefined8 *)(local_28 + 0x2a8));
          }
        }
      }
      if ((local_32 & 1) != 0) {
        RenderWindowOuterBorders(local_28);
      }
    }
    else {
      local_68 = *(undefined4 *)(&DAT_00003938 + lVar3);
      *(undefined4 *)(&DAT_00003938 + lVar3) = *(undefined4 *)(param_1 + 100);
      bVar2 = 0;
      if (param_3) {
        bVar2 = *(byte *)(lVar3 + 0x4b52) ^ 1;
      }
      iVar4 = 0xb;
      if ((bVar2 & 1) == 0) {
        iVar4 = 0xc;
      }
      local_6c = GetColorU32(iVar4,1.0);
      local_78 = *local_30;
      local_80 = local_30[1];
      RenderFrame(local_78,local_80,local_6c,true,local_60);
      *(undefined4 *)(&DAT_00003938 + local_50) = local_68;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("RenderWindowDecorations","imgui.cpp",0x17f7,"window->BeginCount == 0");
}


// ===== ImVector<float>::resize @ 00031ba0 =====

/* ImVector<float>::resize(int) */

void __thiscall ImVector<float>::resize(ImVector<float> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<float>::_grow_capacity((int)this);
    ImVector<float>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}


// ===== ImGui::RenderWindowTitleBarContents @ 00031c04 =====

/* ImGui::RenderWindowTitleBarContents(ImGuiWindow*, ImRect const&, char const*, bool*) */

void ImGui::RenderWindowTitleBarContents
               (ImGuiWindow *param_1,ImRect *param_2,char *param_3,bool *param_4)

{
  ImVec2 IVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  ImDrawList *pIVar5;
  ImGui *this;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_s1;
  float local_f0;
  ImVec2 local_dc;
  ImRect aIStack_d4 [8];
  float local_cc;
  ImVec2 local_c4;
  ImVec2 local_bc;
  float local_b4;
  float local_b0;
  ImVec2 IStack_ac;
  ImVec2 local_a4;
  ImVec2 local_9c;
  float local_94;
  ImVec2 local_90;
  ImVec2 local_88;
  ImVec2 local_80;
  ImVec2 local_78;
  ImVec2 local_70;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  byte local_56;
  byte local_55;
  uint local_54;
  undefined *local_50;
  long local_48;
  bool *local_40;
  char *local_38;
  ImRect *local_30;
  ImGuiWindow *local_28;
  
  lVar2 = _GImGui;
  local_48 = _GImGui;
  local_50 = &DAT_000038f0 + _GImGui;
  local_54 = *(uint *)(param_1 + 0x14);
  local_55 = param_4 != (bool *)0x0;
  local_56 = false;
  if ((local_54 >> 5 & 1) == 0) {
    local_56 = *(int *)(&DAT_00003918 + _GImGui) != -1;
  }
  local_5c = *(undefined4 *)(_GImGui + 0x496c);
  *(uint *)(_GImGui + 0x496c) = *(uint *)(_GImGui + 0x496c) | 0x10;
  *(undefined4 *)(param_1 + 0x168) = 1;
  local_60 = *(float *)(&DAT_0000392c + lVar2);
  local_64 = *(float *)(&DAT_0000392c + lVar2);
  local_68 = *(float *)(&DAT_00003d40 + lVar2);
  local_40 = param_4;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  ImVec2::ImVec2(&local_70);
  ImVec2::ImVec2(&local_78);
  if ((local_55 & 1) != 0) {
    ImVec2::ImVec2(&local_80,(*(float *)(local_30 + 8) - local_64) - local_68,
                   *(float *)(local_30 + 4) + *(float *)(local_50 + 0x40));
    local_70 = local_80;
    in_s1 = local_68 + *(float *)(local_50 + 0x54);
    local_64 = local_64 + in_s1;
  }
  if (((local_56 & 1) != 0) && (*(int *)(local_50 + 0x28) == 1)) {
    ImVec2::ImVec2(&local_88,(*(float *)(local_30 + 8) - local_64) - local_68,
                   *(float *)(local_30 + 4) + *(float *)(local_50 + 0x40));
    local_78 = local_88;
    in_s1 = local_68 + *(float *)(local_50 + 0x54);
    local_64 = local_64 + in_s1;
  }
  if (((local_56 & 1) != 0) && (*(int *)(local_50 + 0x28) == 0)) {
    ImVec2::ImVec2(&local_90,*(float *)local_30 + local_60,
                   *(float *)(local_30 + 4) + *(float *)(local_50 + 0x40));
    local_78 = local_90;
    in_s1 = local_68 + *(float *)(local_50 + 0x54);
    local_60 = local_60 + in_s1;
  }
  if ((local_56 & 1) != 0) {
    uVar3 = ImGuiWindow::GetID(local_28,"#COLLAPSE",(char *)0x0);
    uVar4 = CollapseButton(uVar3,&local_78);
    if ((uVar4 & 1) != 0) {
      local_28[0xc2] = (ImGuiWindow)0x1;
    }
  }
  if ((local_55 & 1) != 0) {
    uVar3 = ImGuiWindow::GetID(local_28,"#CLOSE",(char *)0x0);
    uVar4 = CloseButton(uVar3,&local_70);
    if ((uVar4 & 1) != 0) {
      *local_40 = false;
    }
  }
  *(undefined4 *)(local_28 + 0x168) = 0;
  *(undefined4 *)(local_48 + 0x496c) = local_5c;
  if ((local_54 >> 0x12 & 1) == 0) {
    local_f0 = 0.0;
  }
  else {
    in_s1 = 0.8;
    local_f0 = local_68 * 0.8;
  }
  local_94 = local_f0;
  uVar3 = 1;
  local_a4.field0_0x0 = (float)CalcTextSize(local_38,(char *)0x0,true,-1.0);
  fVar6 = 0.0;
  local_a4.field1_0x4 = in_s1;
  ImVec2::ImVec2(&IStack_ac,local_94,0.0);
  local_9c.field0_0x0 = (float)operator+(&local_a4,&IStack_ac);
  if (*(float *)(local_50 + 0x3c) < local_60) {
    local_60 = local_60 + *(float *)(&DAT_00003944 + local_48);
  }
  if (*(float *)(local_50 + 0x3c) < local_64) {
    local_64 = local_64 + *(float *)(&DAT_00003944 + local_48);
  }
  local_9c.field1_0x4 = fVar6;
  if ((0.0 < *(float *)(local_50 + 0x20)) && (*(float *)(local_50 + 0x20) < 1.0)) {
    local_b0 = (float)ImSaturate(1.0 - ABS(*(float *)(local_50 + 0x20) - 0.5) * 2.0);
    fVar6 = ImMax<float>(local_60,local_64);
    fVar7 = (float)ImRect::GetWidth();
    local_b4 = ImMin<float>(fVar6,((fVar7 - local_60) - local_64) - local_9c.field0_0x0);
    local_60 = ImMax<float>(local_60,local_b4 * local_b0);
    local_64 = ImMax<float>(local_64,local_b4 * local_b0);
  }
  ImRect::ImRect((ImRect *)&local_c4,*(float *)local_30 + local_60,*(float *)(local_30 + 4),
                 *(float *)(local_30 + 8) - local_64,*(float *)(local_30 + 0xc));
  fVar7 = local_c4.field1_0x4;
  fVar6 = local_c4.field0_0x0;
  fVar8 = ImMin<float>(local_bc.field0_0x0 + *(float *)(&DAT_00003944 + local_48),
                       *(float *)(local_30 + 8));
  ImRect::ImRect(aIStack_d4,fVar6,fVar7,fVar8,local_bc.field1_0x4);
  if ((local_54 >> 0x12 & 1) != 0) {
    ImVec2::ImVec2(&local_dc);
    fVar6 = local_c4.field0_0x0;
    fVar7 = (float)ImRect::GetWidth();
    local_dc.field0_0x0 =
         ImClamp<float>(fVar6 + *(float *)(local_50 + 0x20) * (fVar7 - local_9c.field0_0x0) +
                        local_9c.field0_0x0,local_c4.field0_0x0,local_bc.field0_0x0);
    local_dc.field1_0x4 = (local_c4.field1_0x4 + local_bc.field1_0x4) * 0.5;
    if (local_c4.field0_0x0 < local_dc.field0_0x0) {
      this = *(ImGui **)(local_28 + 0x2a8);
      IVar1.field1_0x4 = local_dc.field1_0x4;
      IVar1.field0_0x0 = local_dc.field0_0x0;
      pIVar5 = (ImDrawList *)GetColorU32(0,1.0);
      RenderBullet(this,pIVar5,IVar1,uVar3);
      local_cc = ImMin<float>(local_cc,local_dc.field0_0x0 - (float)(int)(local_94 * 0.5));
    }
  }
  RenderTextClipped(&local_c4,&local_bc,local_38,(char *)0x0,&local_9c,(ImVec2 *)(local_50 + 0x20),
                    aIStack_d4);
  return;
}


// ===== ImGui::DebugLocateItemResolveWithLastItem @ 0003222c =====

/* ImGui::DebugLocateItemResolveWithLastItem() */

void ImGui::DebugLocateItemResolveWithLastItem(void)

{
  code *pcVar1;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  ImVec2 IStack_90;
  ImVec2 local_88;
  ImVec2 local_80;
  ImVec2 IStack_78;
  ImDrawList *local_70;
  undefined1 auStack_64 [12];
  ImVec2 local_58;
  ImVec2 IStack_50;
  long local_18;
  
  local_18 = _GImGui;
  if ((*(byte *)(_GImGui + 0x603e) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0xf000,0x32260);
    (*pcVar1)();
  }
  _memcpy(auStack_64,(void *)(_GImGui + 0x4998),0x4c);
  *(undefined4 *)(local_18 + 0x4970) = 0;
  local_70 = (ImDrawList *)ImGui::GetForegroundDrawList(*(ImGuiWindow **)(local_18 + 0x4008));
  IStack_78 = IStack_50;
  local_80 = local_58;
  ImRect::Expand(3.0);
  local_88 = *(ImVec2 *)(local_18 + 0xe48);
  if (local_80.field0_0x0 <= local_88.field0_0x0) {
    if (local_88.field0_0x0 <= IStack_78.field0_0x0) {
      local_a0 = local_88.field0_0x0;
    }
    else {
      local_a0 = IStack_78.field0_0x0;
    }
    local_9c = local_a0;
  }
  else {
    local_9c = local_80.field0_0x0;
  }
  if (local_80.field1_0x4 <= local_88.field1_0x4) {
    if (local_88.field1_0x4 <= IStack_78.field1_0x4) {
      local_ac = local_88.field1_0x4;
    }
    else {
      local_ac = IStack_78.field1_0x4;
    }
    local_a8 = local_ac;
  }
  else {
    local_a8 = local_80.field1_0x4;
  }
  ImVec2::ImVec2(&IStack_90,local_9c,local_a8);
  ImDrawList::AddRect(local_70,&local_80,&IStack_78,0xff00ff00,0.0,0,1.0);
  ImDrawList::AddLine(local_70,&local_88,&IStack_90,0xff00ff00,1.0);
  return;
}


// ===== ImGuiNextWindowData::ClearFlags @ 000323dc =====

/* ImGuiNextWindowData::ClearFlags() */

void __thiscall ImGuiNextWindowData::ClearFlags(ImGuiNextWindowData *this)

{
  *(undefined4 *)this = 0;
  return;
}


// ===== ImGui::PopFocusScope @ 000323f4 =====

/* ImGui::PopFocusScope() */

void ImGui::PopFocusScope(void)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  
  lVar1 = _GImGui;
  if (*(int *)(_GImGui + 0x4a90) < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("PopFocusScope","imgui.cpp",0x1e8a,"g.FocusScopeStack.Size > 0");
  }
  ImVector<unsigned_int>::pop_back();
  if (*(int *)(lVar1 + 0x4a90) == 0) {
    local_24 = 0;
  }
  else {
    puVar2 = (undefined4 *)ImVector<unsigned_int>::back();
    local_24 = *puVar2;
  }
  *(undefined4 *)(lVar1 + 0x4968) = local_24;
  return;
}


// ===== ImGui::LogFinish @ 000324b4 =====

/* ImGui::LogFinish() */

void ImGui::LogFinish(void)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  
  lVar2 = _GImGui;
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) != 0) {
    LogText("\n");
    iVar1 = *(int *)(lVar2 + 0x5fcc);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("LogFinish","imgui.cpp",0x3367,"0");
    }
    if (iVar1 == 1) {
      _fflush(*(FILE **)(lVar2 + 0x5fd0));
    }
    else if (iVar1 == 2) {
      ImFileClose(*(__sFILE **)(lVar2 + 0x5fd0));
    }
    else if (((iVar1 != 3) && (iVar1 == 4)) && (uVar3 = ImGuiTextBuffer::empty(), (uVar3 & 1) == 0))
    {
      pcVar4 = (char *)ImGuiTextBuffer::begin();
      SetClipboardText(pcVar4);
    }
    *(undefined1 *)(lVar2 + 0x5fc8) = 0;
    *(undefined4 *)(lVar2 + 0x5fcc) = 0;
    *(undefined8 *)(lVar2 + 0x5fd0) = 0;
    ImGuiTextBuffer::clear();
  }
  return;
}


// ===== ImGui::ErrorCheckUsingSetCursorPosToExtendParentBoundaries @ 0003260c =====

/* ImGui::ErrorCheckUsingSetCursorPosToExtendParentBoundaries() */

void ImGui::ErrorCheckUsingSetCursorPosToExtendParentBoundaries(void)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar1 + 0x151) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ErrorCheckUsingSetCursorPosToExtendParentBoundaries","imgui.cpp",0x24ce,
                  "window->DC.IsSetPos");
  }
  *(undefined1 *)(lVar1 + 0x151) = 0;
  uVar2 = ImMax((ImVec2 *)(lVar1 + 0x128),(ImVec2 *)(lVar1 + 0x110));
  *(ulong *)(lVar1 + 0x128) = CONCAT44(in_s1,uVar2);
  return;
}


// ===== ImVector<ImGuiPopupData>::pop_back @ 000326a0 =====

/* ImVector<ImGuiPopupData>::pop_back() */

void __thiscall ImVector<ImGuiPopupData>::pop_back(ImVector<ImGuiPopupData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGuiStackSizes::CompareWithContextState @ 00032708 =====

/* ImGuiStackSizes::CompareWithContextState(ImGuiContext*) */

void __thiscall
ImGuiStackSizes::CompareWithContextState(ImGuiStackSizes *this,ImGuiContext *param_1)

{
  if ((int)*(short *)this != *(int *)(*(long *)(param_1 + 0x4008) + 0x100)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25a8,
                  "SizeOfIDStack == window->IDStack.Size && \"PushID/PopID or TreeNode/TreePop Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 10) != *(int *)(param_1 + 0x4ab0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25ac,
                  "SizeOfGroupStack == g.GroupStack.Size && \"BeginGroup/EndGroup Mismatch!\"");
  }
  if ((int)*(short *)(this + 0xe) != *(int *)(param_1 + 0x4ad0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25ad,
                  "SizeOfBeginPopupStack == g.BeginPopupStack.Size && \"BeginPopup/EndPopup or BeginMenu/EndMenu Mismatch!\""
                 );
  }
  if (*(short *)(this + 0x10) != *(short *)(param_1 + 0x5e74)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25ae,
                  "SizeOfDisabledStack == g.DisabledStackSize && \"BeginDisabled/EndDisabled Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 0xc) < *(int *)(param_1 + 0x4aa0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25af,
                  "SizeOfItemFlagsStack >= g.ItemFlagsStack.Size && \"PushItemFlag/PopItemFlag Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 2) < *(int *)(param_1 + 0x4a60)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b0,
                  "SizeOfColorStack >= g.ColorStack.Size && \"PushStyleColor/PopStyleColor Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 4) < *(int *)(param_1 + 0x4a70)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b1,
                  "SizeOfStyleVarStack >= g.StyleVarStack.Size && \"PushStyleVar/PopStyleVar Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 6) < *(int *)(param_1 + 0x4a80)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b2,
                  "SizeOfFontStack >= g.FontStack.Size && \"PushFont/PopFont Mismatch!\"");
  }
  if ((int)*(short *)(this + 8) != *(int *)(param_1 + 0x4a90)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b3,
                  "SizeOfFocusScopeStack == g.FocusScopeStack.Size && \"PushFocusScope/PopFocusScope Mismatch!\""
                 );
  }
  return;
}


// ===== ImVector<ImGuiWindowStackData>::pop_back @ 00032ac0 =====

/* ImVector<ImGuiWindowStackData>::pop_back() */

void __thiscall ImVector<ImGuiWindowStackData>::pop_back(ImVector<ImGuiWindowStackData> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::BringWindowToFocusFront @ 00032b28 =====

/* ImGui::BringWindowToFocusFront(ImGuiWindow*) */

void ImGui::BringWindowToFocusFront(ImGuiWindow *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  int local_2c;
  
  lVar3 = _GImGui;
  if (param_1 != *(ImGuiWindow **)(param_1 + 0x388)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BringWindowToFocusFront","imgui.cpp",0x1bcb,"window == window->RootWindow");
  }
  local_2c = (int)*(short *)(param_1 + 0xd4);
  iVar2 = (int)_GImGui;
  puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
  if ((ImGuiWindow *)*puVar4 == param_1) {
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::back();
    if ((ImGuiWindow *)*puVar4 != param_1) {
      iVar1 = *(int *)(&DAT_00003fb8 + lVar3);
      for (; local_2c < iVar1 + -1; local_2c = local_2c + 1) {
        puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        uVar6 = *puVar4;
        puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        *puVar4 = uVar6;
        plVar5 = (long *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        *(short *)(*plVar5 + 0xd4) = *(short *)(*plVar5 + 0xd4) + -1;
        plVar5 = (long *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        if (*(short *)(*plVar5 + 0xd4) != local_2c) {
                    /* WARNING: Subroutine does not return */
          ___assert_rtn("BringWindowToFocusFront","imgui.cpp",0x1bd7,
                        "g.WindowsFocusOrder[n]->FocusOrder == n");
        }
      }
      puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
      *puVar4 = param_1;
      *(short *)(param_1 + 0xd4) = (short)(iVar1 + -1);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("BringWindowToFocusFront","imgui.cpp",0x1bce,
                "g.WindowsFocusOrder[cur_order] == window");
}


// ===== ImVector<ImGuiWindow*>::back @ 00032d3c =====

/* ImVector<ImGuiWindow*>::back() */

long __thiscall ImVector<ImGuiWindow*>::back(ImVector<ImGuiWindow*> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 8;
}


// ===== ImGui::BringWindowToDisplayFront @ 00032da8 =====

/* ImGui::BringWindowToDisplayFront(ImGuiWindow*) */

void ImGui::BringWindowToDisplayFront(ImGuiWindow *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  int local_2c;
  
  lVar2 = _GImGui;
  puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::back();
  if (((ImGuiWindow *)*puVar3 != param_1) &&
     (*(ImGuiWindow **)((ImGuiWindow *)*puVar3 + 0x388) != param_1)) {
    for (local_2c = *(int *)(&DAT_00003fa8 + lVar2) + -2; -1 < local_2c; local_2c = local_2c + -1) {
      iVar1 = (int)lVar2;
      puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
      if ((ImGuiWindow *)*puVar3 == param_1) {
        pvVar4 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        pvVar5 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        _memmove(pvVar4,pvVar5,(long)((*(int *)(&DAT_00003fa8 + lVar2) - local_2c) + -1) << 3);
        puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        *puVar3 = param_1;
        return;
      }
    }
  }
  return;
}


// ===== ImGui::BringWindowToDisplayBack @ 00032f04 =====

/* ImGui::BringWindowToDisplayBack(ImGuiWindow*) */

void ImGui::BringWindowToDisplayBack(ImGuiWindow *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  int local_24;
  
  lVar2 = _GImGui;
  iVar1 = (int)_GImGui;
  puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
  if ((ImGuiWindow *)*puVar3 != param_1) {
    for (local_24 = 0; local_24 < *(int *)(&DAT_00003fa8 + lVar2); local_24 = local_24 + 1) {
      puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
      if ((ImGuiWindow *)*puVar3 == param_1) {
        pvVar4 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        pvVar5 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        _memmove(pvVar4,pvVar5,(long)local_24 << 3);
        puVar3 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        *puVar3 = param_1;
        return;
      }
    }
  }
  return;
}


// ===== ImGui::BringWindowToDisplayBehind @ 00033024 =====

/* ImGui::BringWindowToDisplayBehind(ImGuiWindow*, ImGuiWindow*) */

void ImGui::BringWindowToDisplayBehind(ImGuiWindow *param_1,ImGuiWindow *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  ImGuiWindow *pIVar5;
  ImGuiWindow *pIVar6;
  
  lVar1 = _GImGui;
  if (param_1 == (ImGuiWindow *)0x0 || param_2 == (ImGuiWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("BringWindowToDisplayBehind","imgui.cpp",0x1bfc,
                  "window != __null && behind_window != __null");
  }
  pIVar5 = *(ImGuiWindow **)(param_1 + 0x388);
  pIVar6 = *(ImGuiWindow **)(param_2 + 0x388);
  iVar2 = FindWindowDisplayIndex(pIVar5);
  iVar3 = FindWindowDisplayIndex(pIVar6);
  if (iVar2 < iVar3) {
    _memmove((void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)iVar2 * 8),
             (void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)(iVar2 + 1) * 8),
             (long)((iVar3 - iVar2) + -1) << 3);
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fa8);
    *puVar4 = pIVar5;
  }
  else {
    _memmove((void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)(iVar3 + 1) * 8),
             (void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)iVar3 * 8),(long)(iVar2 - iVar3) << 3
            );
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fa8);
    *puVar4 = pIVar5;
  }
  return;
}


// ===== ImVector<ImGuiWindow*>::index_from_ptr @ 000331e4 =====

/* ImVector<ImGuiWindow*>::index_from_ptr(ImGuiWindow* const*) const */

long __thiscall
ImVector<ImGuiWindow*>::index_from_ptr(ImVector<ImGuiWindow*> *this,ImGuiWindow **param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ImGuiWindow ***)(this + 8) <= param_1) {
    bVar1 = param_1 < (ImGuiWindow **)(*(long *)(this + 8) + (long)*(int *)this * 8);
  }
  if (bVar1) {
    return ((long)param_1 - *(long *)(this + 8)) / 8;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("index_from_ptr","imgui.h",0x7a7,"it >= Data && it < Data + Size");
}


// ===== ImVector<ImGuiWindow*>::find @ 000332a0 =====

/* ImVector<ImGuiWindow*>::find(ImGuiWindow* const&) */

undefined8 * __thiscall
ImVector<ImGuiWindow*>::find(ImVector<ImGuiWindow*> *this,ImGuiWindow **param_1)

{
  undefined8 *local_18;
  
  for (local_18 = *(undefined8 **)(this + 8);
      (local_18 < (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) &&
      ((ImGuiWindow *)*local_18 != *param_1)); local_18 = local_18 + 1) {
  }
  return local_18;
}


// ===== ImGui::NavRestoreLastChildNavWindow @ 00033320 =====

/* ImGui::NavRestoreLastChildNavWindow(ImGuiWindow*) */

ImGuiWindow * ImGui::NavRestoreLastChildNavWindow(ImGuiWindow *param_1)

{
  ImGuiWindow *local_8;
  
  local_8 = param_1;
  if ((*(long *)(param_1 + 0x3a8) != 0) && ((*(byte *)(*(long *)(param_1 + 0x3a8) + 0xbf) & 1) != 0)
     ) {
    local_8 = *(ImGuiWindow **)(param_1 + 0x3a8);
  }
  return local_8;
}


// ===== ImGui::SetNavWindow @ 00033374 =====

/* ImGui::SetNavWindow(ImGuiWindow*) */

void ImGui::SetNavWindow(ImGuiWindow *param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if (*(ImGuiWindow **)(&DAT_00004b08 + _GImGui) != param_1) {
    if ((*(uint *)(_GImGui + 0x600c) >> 1 & 1) != 0) {
      DebugLog("[focus] SetNavWindow(\"%s\")\n");
    }
    *(ImGuiWindow **)(&DAT_00004b08 + lVar1) = param_1;
    *(undefined8 *)(lVar1 + 0x4b48) = 0xffffffffffffffff;
  }
  *(undefined1 *)(lVar1 + 0x4b99) = 0;
  *(undefined1 *)(lVar1 + 0x4b98) = 0;
  *(undefined1 *)(lVar1 + 0x4b55) = 0;
  NavUpdateAnyRequestFlag();
  return;
}


// ===== ImGui::FindWindowFocusIndex @ 00033468 =====

/* ImGui::FindWindowFocusIndex(ImGuiWindow*) */

int ImGui::FindWindowFocusIndex(ImGuiWindow *param_1)

{
  short sVar1;
  undefined8 *puVar2;
  
  sVar1 = *(short *)(param_1 + 0xd4);
  if (*(ImGuiWindow **)(param_1 + 0x388) != param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("FindWindowFocusIndex","imgui.cpp",0x3031,"window->RootWindow == window");
  }
  puVar2 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)_GImGui + 0x3fb8);
  if ((ImGuiWindow *)*puVar2 != param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("FindWindowFocusIndex","imgui.cpp",0x3032,"g.WindowsFocusOrder[order] == window");
  }
  return (int)sVar1;
}


// ===== ImGuiWindow::CalcFontSize @ 00033528 =====

/* ImGuiWindow::CalcFontSize() const */

float __thiscall ImGuiWindow::CalcFontSize(ImGuiWindow *this)

{
  float local_14;
  
  local_14 = *(float *)(&DAT_00003d44 + *(long *)this) * *(float *)(this + 0x2a0);
  if (*(long *)(this + 0x378) != 0) {
    local_14 = local_14 * *(float *)(*(long *)(this + 0x378) + 0x2a0);
  }
  return local_14;
}


// ===== ImGui::PushFont @ 00033588 =====

/* ImGui::PushFont(ImFont*) */

void ImGui::PushFont(ImFont *param_1)

{
  long lVar1;
  ImFont *local_18;
  
  lVar1 = _GImGui;
  local_18 = param_1;
  if (param_1 == (ImFont *)0x0) {
    local_18 = (ImFont *)ImGui::GetDefaultFont();
  }
  SetCurrentFont(local_18);
  ImVector<ImFont*>::push_back((ImFont **)(lVar1 + 0x4a80));
  ImDrawList::PushTextureID
            (*(ImDrawList **)(*(long *)(lVar1 + 0x4008) + 0x2a8),
             *(void **)(*(long *)(local_18 + 0x40) + 8));
  return;
}


// ===== ImVector<ImFont*>::push_back @ 00033608 =====

/* ImVector<ImFont*>::push_back(ImFont* const&) */

void __thiscall ImVector<ImFont*>::push_back(ImVector<ImFont*> *this,ImFont **param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImFont*>::_grow_capacity((int)this);
    ImVector<ImFont*>::reserve((int)this);
  }
  *(ImFont **)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::PopFont @ 00033688 =====

/* ImGui::PopFont() */

void ImGui::PopFont(void)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 local_28;
  
  ImDrawList::PopTextureID(*(ImDrawList **)(*(long *)(_GImGui + 0x4008) + 0x2a8));
  ImVector<ImFont*>::pop_back();
  uVar1 = ImVector<ImFont*>::empty();
  if ((uVar1 & 1) == 0) {
    puVar2 = (undefined8 *)ImVector<ImFont*>::back();
    local_28 = (ImFont *)*puVar2;
  }
  else {
    local_28 = (ImFont *)ImGui::GetDefaultFont();
  }
  SetCurrentFont(local_28);
  return;
}


// ===== ImVector<ImFont*>::pop_back @ 00033718 =====

/* ImVector<ImFont*>::pop_back() */

void __thiscall ImVector<ImFont*>::pop_back(ImVector<ImFont*> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImVector<ImFont*>::empty @ 00033780 =====

/* ImVector<ImFont*>::empty() const */

bool __thiscall ImVector<ImFont*>::empty(ImVector<ImFont*> *this)

{
  return *(int *)this == 0;
}


// ===== ImVector<ImFont*>::back @ 000337a0 =====

/* ImVector<ImFont*>::back() */

long __thiscall ImVector<ImFont*>::back(ImVector<ImFont*> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 8;
}


// ===== ImGui::PushItemFlag @ 0003380c =====

/* ImGui::PushItemFlag(int, bool) */

void ImGui::PushItemFlag(int param_1,bool param_2)

{
  long lVar1;
  uint *puVar2;
  uint local_24;
  
  lVar1 = _GImGui;
  local_24 = *(uint *)(_GImGui + 0x496c);
  puVar2 = (uint *)ImVector<int>::back();
  if (local_24 != *puVar2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("PushItemFlag","imgui.cpp",0x1c95,"item_flags == g.ItemFlagsStack.back()");
  }
  if (param_2) {
    local_24 = local_24 | param_1;
  }
  else {
    local_24 = local_24 & (param_1 ^ 0xffffffffU);
  }
  *(uint *)(lVar1 + 0x496c) = local_24;
  ImVector<int>::push_back((int *)(lVar1 + 0x4aa0));
  return;
}


// ===== ImVector<int>::back @ 000338f0 =====

/* ImVector<int>::back() */

long __thiscall ImVector<int>::back(ImVector<int> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 4;
}


// ===== ImGui::PopItemFlag @ 0003395c =====

/* ImGui::PopItemFlag() */

void ImGui::PopItemFlag(void)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = _GImGui;
  if (*(int *)(_GImGui + 0x4aa0) < 2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("PopItemFlag","imgui.cpp",0x1ca1,"g.ItemFlagsStack.Size > 1");
  }
  ImVector<int>::pop_back();
  puVar2 = (undefined4 *)ImVector<int>::back();
  *(undefined4 *)(lVar1 + 0x496c) = *puVar2;
  return;
}


// ===== ImVector<int>::pop_back @ 000339f0 =====

/* ImVector<int>::pop_back() */

void __thiscall ImVector<int>::pop_back(ImVector<int> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::BeginDisabled @ 00033a58 =====

/* ImGui::BeginDisabled(bool) */

void ImGui::BeginDisabled(bool param_1)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = _GImGui;
  bVar2 = (*(uint *)(_GImGui + 0x496c) & 4) == 0;
  if ((bVar2) && (param_1)) {
    *(undefined4 *)(_GImGui + 0x5e70) = *(undefined4 *)(&DAT_000038f0 + _GImGui);
    *(float *)(&DAT_000038f0 + lVar1) =
         *(float *)(&DAT_000038f0 + lVar1) * *(float *)(&DAT_000038f4 + lVar1);
  }
  if ((!bVar2) || (param_1)) {
    *(uint *)(lVar1 + 0x496c) = *(uint *)(lVar1 + 0x496c) | 4;
  }
  ImVector<int>::push_back((int *)(lVar1 + 0x4aa0));
  *(short *)(lVar1 + 0x5e74) = *(short *)(lVar1 + 0x5e74) + 1;
  return;
}


// ===== ImGui::EndDisabled @ 00033b48 =====

/* ImGui::EndDisabled() */

void ImGui::EndDisabled(void)

{
  uint uVar1;
  long lVar2;
  undefined4 *puVar3;
  
  lVar2 = _GImGui;
  if (*(short *)(_GImGui + 0x5e74) < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("EndDisabled","imgui.cpp",0x1cbe,"g.DisabledStackSize > 0");
  }
  *(short *)(_GImGui + 0x5e74) = *(short *)(_GImGui + 0x5e74) + -1;
  uVar1 = *(uint *)(lVar2 + 0x496c);
  ImVector<int>::pop_back();
  puVar3 = (undefined4 *)ImVector<int>::back();
  *(undefined4 *)(lVar2 + 0x496c) = *puVar3;
  if (((uVar1 & 4) != 0) && ((*(uint *)(lVar2 + 0x496c) >> 2 & 1) == 0)) {
    *(undefined4 *)(&DAT_000038f0 + lVar2) = *(undefined4 *)(lVar2 + 0x5e70);
  }
  return;
}


// ===== ImGui::PushTabStop @ 00033c4c =====

/* ImGui::PushTabStop(bool) */

void ImGui::PushTabStop(bool param_1)

{
  PushItemFlag(1,!param_1);
  return;
}


// ===== ImGui::PopTabStop @ 00033c7c =====

/* ImGui::PopTabStop() */

void ImGui::PopTabStop(void)

{
  PopItemFlag();
  return;
}


// ===== ImGui::PushButtonRepeat @ 00033c90 =====

/* ImGui::PushButtonRepeat(bool) */

void ImGui::PushButtonRepeat(bool param_1)

{
  PushItemFlag(2,param_1);
  return;
}


// ===== ImGui::PopButtonRepeat @ 00033cbc =====

/* ImGui::PopButtonRepeat() */

void ImGui::PopButtonRepeat(void)

{
  PopItemFlag();
  return;
}


// ===== ImGui::PushTextWrapPos @ 00033cd0 =====

/* ImGui::PushTextWrapPos(float) */

void ImGui::PushTextWrapPos(float param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  ImVector<float>::push_back((float *)(lVar1 + 0x1e8));
  *(float *)(lVar1 + 0x1d0) = param_1;
  return;
}


// ===== ImVector<float>::push_back @ 00033d14 =====

/* ImVector<float>::push_back(float const&) */

void __thiscall ImVector<float>::push_back(ImVector<float> *this,float *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<float>::_grow_capacity((int)this);
    ImVector<float>::reserve((int)this);
  }
  *(float *)(*(long *)(this + 8) + (long)*(int *)this * 4) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGui::PopTextWrapPos @ 00033d94 =====

/* ImGui::PopTextWrapPos() */

void ImGui::PopTextWrapPos(void)

{
  long lVar1;
  undefined4 *puVar2;
  
  lVar1 = ImGui::GetCurrentWindow();
  puVar2 = (undefined4 *)ImVector<float>::back();
  *(undefined4 *)(lVar1 + 0x1d0) = *puVar2;
  ImVector<float>::pop_back();
  return;
}


// ===== ImVector<float>::back @ 00033dd8 =====

/* ImVector<float>::back() */

long __thiscall ImVector<float>::back(ImVector<float> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 4;
}


// ===== ImVector<float>::pop_back @ 00033e44 =====

/* ImVector<float>::pop_back() */

void __thiscall ImVector<float>::pop_back(ImVector<float> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::IsWindowChildOf @ 00033eac =====

/* ImGui::IsWindowChildOf(ImGuiWindow*, ImGuiWindow*, bool) */

undefined1 ImGui::IsWindowChildOf(ImGuiWindow *param_1,ImGuiWindow *param_2,bool param_3)

{
  ImGuiWindow *pIVar1;
  ImGuiWindow *local_20;
  undefined1 local_11;
  
  pIVar1 = (ImGuiWindow *)GetCombinedRootWindow(param_1,param_3);
  local_20 = param_1;
  if (pIVar1 == param_2) {
    local_11 = 1;
  }
  else {
    for (; local_20 != (ImGuiWindow *)0x0; local_20 = *(ImGuiWindow **)(local_20 + 0x378)) {
      if (local_20 == param_2) {
        return 1;
      }
      if (local_20 == pIVar1) {
        return 0;
      }
    }
    local_11 = 0;
  }
  return local_11;
}


// ===== GetCombinedRootWindow @ 00033f98 =====

/* GetCombinedRootWindow(ImGuiWindow*, bool) */

ImGuiWindow * GetCombinedRootWindow(ImGuiWindow *param_1,bool param_2)

{
  ImGuiWindow *local_18;
  ImGuiWindow *local_8;
  
  local_18 = (ImGuiWindow *)0x0;
  local_8 = param_1;
  while (local_18 != local_8) {
    local_18 = local_8;
    local_8 = *(ImGuiWindow **)(local_8 + 0x388);
    if (param_2) {
      local_8 = *(ImGuiWindow **)(local_8 + 0x390);
    }
  }
  return local_8;
}


// ===== ImGui::IsWindowHovered @ 00034000 =====

/* ImGui::IsWindowHovered(int) */

undefined1 ImGui::IsWindowHovered(int param_1)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ImGuiWindow *pIVar4;
  byte local_32;
  ImGuiWindow *local_30;
  uint local_18;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  if ((param_1 & 0xffffcf50U) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsWindowHovered","imgui.cpp",0x1d2e,
                  "(flags & ~ImGuiHoveredFlags_AllowedMaskForIsWindowHovered) == 0 && \"Invalid flags for IsWindowHovered()!\""
                 );
  }
  pIVar4 = *(ImGuiWindow **)(_GImGui + 0x4010);
  local_30 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (pIVar4 == (ImGuiWindow *)0x0) {
    local_11 = 0;
  }
  else {
    if (((uint)param_1 >> 2 & 1) == 0) {
      if (local_30 == (ImGuiWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("IsWindowHovered","imgui.cpp",0x1d38,"cur_window");
      }
      bVar2 = (param_1 & 8U) == 0;
      if (((uint)param_1 >> 1 & 1) != 0) {
        local_30 = (ImGuiWindow *)GetCombinedRootWindow(local_30,bVar2);
      }
      if ((param_1 & 1U) == 0) {
        local_32 = pIVar4 == local_30;
      }
      else {
        local_32 = IsWindowChildOf(pIVar4,local_30,bVar2);
      }
      if ((local_32 & 1) == 0) {
        return 0;
      }
    }
    uVar3 = IsWindowContentHoverable(pIVar4,param_1);
    if ((uVar3 & 1) == 0) {
      local_11 = 0;
    }
    else if ((((((uint)param_1 >> 7 & 1) == 0) && (*(int *)(lVar1 + 0x406c) != 0)) &&
             ((*(byte *)(lVar1 + 0x4079) & 1) == 0)) &&
            (*(int *)(lVar1 + 0x406c) != *(int *)(pIVar4 + 0x84))) {
      local_11 = 0;
    }
    else {
      local_18 = param_1;
      if (((uint)param_1 >> 0xc & 1) != 0) {
        local_18 = ApplyHoverFlagsForTooltip(param_1,*(int *)(&DAT_00003d30 + lVar1));
      }
      if (((local_18 >> 0xd & 1) == 0) || (*(int *)(lVar1 + 0x4eb4) == *(int *)(pIVar4 + 0x10))) {
        local_11 = 1;
      }
      else {
        local_11 = 0;
      }
    }
  }
  return local_11;
}


// ===== ImGui::IsWindowFocused @ 000342a4 =====

/* ImGui::IsWindowFocused(int) */

bool ImGui::IsWindowFocused(int param_1)

{
  bool bVar1;
  byte bVar2;
  ImGuiWindow *pIVar3;
  ImGuiWindow *local_30;
  bool local_11;
  
  pIVar3 = *(ImGuiWindow **)(&DAT_00004b08 + _GImGui);
  local_30 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (pIVar3 == (ImGuiWindow *)0x0) {
    local_11 = false;
  }
  else if (((uint)param_1 >> 2 & 1) == 0) {
    if (local_30 == (ImGuiWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("IsWindowFocused","imgui.cpp",0x1d64,"cur_window");
    }
    bVar1 = (param_1 & 8U) == 0;
    if (((uint)param_1 >> 1 & 1) != 0) {
      local_30 = (ImGuiWindow *)GetCombinedRootWindow(local_30,bVar1);
    }
    if ((param_1 & 1U) == 0) {
      local_11 = pIVar3 == local_30;
    }
    else {
      bVar2 = IsWindowChildOf(pIVar3,local_30,bVar1);
      local_11 = (bool)(bVar2 & 1);
    }
  }
  else {
    local_11 = true;
  }
  return local_11;
}


// ===== ImGui::IsWindowNavFocusable @ 000343d8 =====

/* ImGui::IsWindowNavFocusable(ImGuiWindow*) */

bool ImGui::IsWindowNavFocusable(ImGuiWindow *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((((byte)param_1[0xbf] & 1) != 0) &&
     (bVar1 = false, param_1 == *(ImGuiWindow **)(param_1 + 0x388))) {
    bVar1 = (*(uint *)(param_1 + 0x14) & 0x20000) == 0;
  }
  return bVar1;
}


// ===== ImGui::GetWindowWidth @ 00034440 =====

/* ImGui::GetWindowWidth() */

undefined4 ImGui::GetWindowWidth(void)

{
  return *(undefined4 *)(*(long *)(_GImGui + 0x4008) + 0x30);
}


// ===== ImGui::GetWindowHeight @ 00034464 =====

/* ImGui::GetWindowHeight() */

undefined4 ImGui::GetWindowHeight(void)

{
  return *(undefined4 *)(*(long *)(_GImGui + 0x4008) + 0x34);
}


// ===== ImGui::GetWindowPos @ 00034488 =====

/* ImGui::GetWindowPos() */

undefined4 ImGui::GetWindowPos(void)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(*(long *)(_GImGui + 0x4008) + 0x28);
  return local_8;
}


// ===== ImIsPowerOfTwo @ 000344c0 =====

/* ImIsPowerOfTwo(int) */

bool ImIsPowerOfTwo(int param_1)

{
  return param_1 != 0 && (param_1 & param_1 - 1U) == 0;
}


// ===== operator+= @ 00034508 =====

/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

ImVec2 * operator+=(ImVec2 *param_1,ImVec2 *param_2)

{
  param_1->field0_0x0 = param_1->field0_0x0 + param_2->field0_0x0;
  param_1->field1_0x4 = param_1->field1_0x4 + param_2->field1_0x4;
  return param_1;
}


// ===== ImGui::SetWindowPos @ 00034550 =====

/* ImGui::SetWindowPos(ImVec2 const&, int) */

void ImGui::SetWindowPos(ImVec2 *param_1,int param_2)

{
  ImGuiWindow *pIVar1;
  
  pIVar1 = (ImGuiWindow *)ImGui::GetCurrentWindowRead();
  SetWindowPos(pIVar1,param_1,param_2);
  return;
}


// ===== ImGui::GetCurrentWindowRead @ 00034588 =====

/* ImGui::GetCurrentWindowRead() */

undefined8 ImGui::GetCurrentWindowRead(void)

{
  return *(undefined8 *)(_GImGui + 0x4008);
}


// ===== ImGui::SetWindowPos @ 000345a8 =====

/* ImGui::SetWindowPos(char const*, ImVec2 const&, int) */

void ImGui::SetWindowPos(char *param_1,ImVec2 *param_2,int param_3)

{
  ImGuiWindow *pIVar1;
  
  pIVar1 = (ImGuiWindow *)FindWindowByName(param_1);
  if (pIVar1 != (ImGuiWindow *)0x0) {
    SetWindowPos(pIVar1,param_2,param_3);
  }
  return;
}


// ===== ImGui::GetWindowSize @ 000345f8 =====

/* ImGui::GetWindowSize() */

undefined4 ImGui::GetWindowSize(void)

{
  long lVar1;
  undefined4 local_18;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  local_18 = (undefined4)*(undefined8 *)(lVar1 + 0x30);
  return local_18;
}


// ===== ImGui::SetWindowSize @ 0003462c =====

/* ImGui::SetWindowSize(ImVec2 const&, int) */

void ImGui::SetWindowSize(ImVec2 *param_1,int param_2)

{
  SetWindowSize(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,param_2);
  return;
}


// ===== ImGui::SetWindowSize @ 00034664 =====

/* ImGui::SetWindowSize(char const*, ImVec2 const&, int) */

void ImGui::SetWindowSize(char *param_1,ImVec2 *param_2,int param_3)

{
  ImGuiWindow *pIVar1;
  
  pIVar1 = (ImGuiWindow *)FindWindowByName(param_1);
  if (pIVar1 != (ImGuiWindow *)0x0) {
    SetWindowSize(pIVar1,param_2,param_3);
  }
  return;
}


// ===== ImGui::SetWindowHitTestHole @ 000346b4 =====

/* ImGui::SetWindowHitTestHole(ImGuiWindow*, ImVec2 const&, ImVec2 const&) */

void ImGui::SetWindowHitTestHole(ImGuiWindow *param_1,ImVec2 *param_2,ImVec2 *param_3)

{
  ImVec2 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ImVec2 *local_28;
  ImVec2 *local_20;
  ImGuiWindow *local_18;
  
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  if (*(short *)(param_1 + 0x268) != 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetWindowHitTestHole","imgui.cpp",0x1de8,"window->HitTestHoleSize.x == 0");
  }
  ImVec2ih::ImVec2ih((ImVec2ih *)&local_2c,param_3);
  *(undefined4 *)(local_18 + 0x268) = local_2c;
  local_38.field0_0x0 = (float)operator-(local_20,(ImVec2 *)(local_18 + 0x28));
  ImVec2ih::ImVec2ih((ImVec2ih *)&local_30,&local_38);
  *(undefined4 *)(local_18 + 0x26c) = local_30;
  return;
}


// ===== ImVec2ih::ImVec2ih @ 00034754 =====

/* ImVec2ih::ImVec2ih(ImVec2 const&) */

ImVec2ih * __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,ImVec2 *param_1)

{
  ImVec2ih(this,param_1);
  return this;
}


// ===== ImGui::SetWindowHiddenAndSkipItemsForCurrentFrame @ 00034788 =====

/* ImGui::SetWindowHiddenAndSkipItemsForCurrentFrame(ImGuiWindow*) */

void ImGui::SetWindowHiddenAndSkipItemsForCurrentFrame(ImGuiWindow *param_1)

{
  param_1[0xc3] = (ImGuiWindow)0x1;
  param_1[0xc5] = (ImGuiWindow)0x1;
  param_1[0xe4] = (ImGuiWindow)0x1;
  return;
}


// ===== ImGui::SetWindowCollapsed @ 000347b4 =====

/* ImGui::SetWindowCollapsed(bool, int) */

void ImGui::SetWindowCollapsed(bool param_1,int param_2)

{
  SetWindowCollapsed(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,param_2);
  return;
}


// ===== ImGui::IsWindowCollapsed @ 000347f0 =====

/* ImGui::IsWindowCollapsed() */

byte ImGui::IsWindowCollapsed(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  return *(byte *)(lVar1 + 0xc1) & 1;
}


// ===== ImGui::IsWindowAppearing @ 0003481c =====

/* ImGui::IsWindowAppearing() */

byte ImGui::IsWindowAppearing(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  return *(byte *)(lVar1 + 0xc4) & 1;
}


// ===== ImGui::SetWindowCollapsed @ 00034848 =====

/* ImGui::SetWindowCollapsed(char const*, bool, int) */

void ImGui::SetWindowCollapsed(char *param_1,bool param_2,int param_3)

{
  ImGuiWindow *pIVar1;
  
  pIVar1 = (ImGuiWindow *)FindWindowByName(param_1);
  if (pIVar1 != (ImGuiWindow *)0x0) {
    SetWindowCollapsed(pIVar1,param_2,param_3);
  }
  return;
}


// ===== ImGui::SetWindowFocus @ 0003489c =====

/* ImGui::SetWindowFocus() */

void ImGui::SetWindowFocus(void)

{
  FocusWindow(*(ImGuiWindow **)(_GImGui + 0x4008),0);
  return;
}


// ===== ImGui::SetWindowFocus @ 000348c0 =====

/* ImGui::SetWindowFocus(char const*) */

void ImGui::SetWindowFocus(char *param_1)

{
  ImGuiWindow *pIVar1;
  
  if (param_1 == (char *)0x0) {
    FocusWindow((ImGuiWindow *)0x0,0);
  }
  else {
    pIVar1 = (ImGuiWindow *)FindWindowByName(param_1);
    if (pIVar1 != (ImGuiWindow *)0x0) {
      FocusWindow(pIVar1,0);
    }
  }
  return;
}


// ===== ImGui::SetNextWindowPos @ 00034924 =====

/* ImGui::SetNextWindowPos(ImVec2 const&, int, ImVec2 const&) */

void ImGui::SetNextWindowPos(ImVec2 *param_1,int param_2,ImVec2 *param_3)

{
  long lVar1;
  int local_38;
  uint local_34;
  
  lVar1 = _GImGui;
  local_34 = 1;
  if (param_2 != 0) {
    local_34 = ImIsPowerOfTwo(param_2);
  }
  if ((local_34 & 1) != 0) {
    *(uint *)(lVar1 + 0x49e8) = *(uint *)(lVar1 + 0x49e8) | 1;
    *(ImVec2 *)(lVar1 + 0x49f8) = *param_1;
    *(ImVec2 *)(lVar1 + 0x4a00) = *param_3;
    local_38 = param_2;
    if (param_2 == 0) {
      local_38 = 1;
    }
    *(int *)(lVar1 + 0x49ec) = local_38;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("SetNextWindowPos","imgui.cpp",0x1e1f,"cond == 0 || ImIsPowerOfTwo(cond)");
}


// ===== ImGui::SetNextWindowSizeConstraints @ 00034a18 =====

/* ImGui::SetNextWindowSizeConstraints(ImVec2 const&, ImVec2 const&, void
   (*)(ImGuiSizeCallbackData*), void*) */

void ImGui::SetNextWindowSizeConstraints
               (ImVec2 *param_1,ImVec2 *param_2,_func_void_ImGuiSizeCallbackData_ptr *param_3,
               void *param_4)

{
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  void *local_30;
  _func_void_ImGuiSizeCallbackData_ptr *local_28;
  ImVec2 *local_20;
  ImVec2 *local_18;
  
  local_38 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x10;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  ImRect::ImRect((ImRect *)&local_48,param_1,param_2);
  *(undefined8 *)(local_38 + 0x4a30) = uStack_40;
  *(undefined8 *)(local_38 + 0x4a28) = local_48;
  *(_func_void_ImGuiSizeCallbackData_ptr **)(local_38 + 19000) = local_28;
  *(void **)(local_38 + 0x4a40) = local_30;
  return;
}


// ===== ImGui::SetNextWindowContentSize @ 00034a9c =====

/* ImGui::SetNextWindowContentSize(ImVec2 const&) */

void ImGui::SetNextWindowContentSize(ImVec2 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 in_s1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 4;
  uVar2 = ImTrunc(param_1);
  *(ulong *)(lVar1 + 0x4a10) = CONCAT44(in_s1,uVar2);
  return;
}


// ===== ImGui::SetNextWindowScroll @ 00034af8 =====

/* ImGui::SetNextWindowScroll(ImVec2 const&) */

void ImGui::SetNextWindowScroll(ImVec2 *param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x80;
  *(ImVec2 *)(lVar1 + 0x4a18) = *param_1;
  return;
}


// ===== ImGui::SetNextWindowCollapsed @ 00034b3c =====

/* ImGui::SetNextWindowCollapsed(bool, int) */

void ImGui::SetNextWindowCollapsed(bool param_1,int param_2)

{
  long lVar1;
  int local_28;
  uint local_24;
  
  lVar1 = _GImGui;
  local_24 = 1;
  if (param_2 != 0) {
    local_24 = ImIsPowerOfTwo(param_2);
  }
  if ((local_24 & 1) != 0) {
    *(uint *)(lVar1 + 0x49e8) = *(uint *)(lVar1 + 0x49e8) | 8;
    *(bool *)(lVar1 + 0x4a24) = param_1;
    local_28 = param_2;
    if (param_2 == 0) {
      local_28 = 1;
    }
    *(int *)(lVar1 + 0x49f4) = local_28;
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("SetNextWindowCollapsed","imgui.cpp",0x1e4f,"cond == 0 || ImIsPowerOfTwo(cond)");
}


// ===== ImGui::SetNextWindowFocus @ 00034c20 =====

/* ImGui::SetNextWindowFocus() */

void ImGui::SetNextWindowFocus(void)

{
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x20;
  return;
}


// ===== ImGui::SetNextWindowBgAlpha @ 00034c50 =====

/* ImGui::SetNextWindowBgAlpha(float) */

void ImGui::SetNextWindowBgAlpha(float param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x40;
  *(float *)(lVar1 + 0x4a48) = param_1;
  return;
}


// ===== ImGui::GetWindowDrawList @ 00034c94 =====

/* ImGui::GetWindowDrawList() */

undefined8 ImGui::GetWindowDrawList(void)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  return *(undefined8 *)(lVar1 + 0x2a8);
}


// ===== ImGui::GetFont @ 00034cbc =====

/* ImGui::GetFont() */

undefined8 ImGui::GetFont(void)

{
  return *(undefined8 *)(&DAT_00003d38 + _GImGui);
}


// ===== ImGui::GetFontSize @ 00034ccc =====

/* ImGui::GetFontSize() */

undefined4 ImGui::GetFontSize(void)

{
  return *(undefined4 *)(&DAT_00003d40 + _GImGui);
}


// ===== ImGui::GetFontTexUvWhitePixel @ 00034cdc =====

/* ImGui::GetFontTexUvWhitePixel() */

undefined4 ImGui::GetFontTexUvWhitePixel(void)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(&DAT_00003d48 + _GImGui);
  return local_8;
}


// ===== ImGui::SetWindowFontScale @ 00034d00 =====

/* ImGui::SetWindowFontScale(float) */

void ImGui::SetWindowFontScale(float param_1)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar1 = _GImGui;
  if (param_1 <= 0.0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetWindowFontScale","imgui.cpp",0x1e79,"scale > 0.0f");
  }
  lVar2 = ImGui::GetCurrentWindow();
  *(float *)(lVar2 + 0x2a0) = param_1;
  uVar3 = ImGuiWindow::CalcFontSize();
  *(undefined4 *)(&DAT_00003d58 + lVar1) = uVar3;
  *(undefined4 *)(&DAT_00003d40 + lVar1) = uVar3;
  return;
}


// ===== ImVector<unsigned_int>::pop_back @ 00034d88 =====

/* ImVector<unsigned int>::pop_back() */

void __thiscall ImVector<unsigned_int>::pop_back(ImVector<unsigned_int> *this)

{
  if (*(int *)this < 1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}


// ===== ImGui::FocusItem @ 00034df0 =====

/* ImGui::FocusItem() */

void ImGui::FocusItem(void)

{
  long lVar1;
  int iVar2;
  ImGuiWindow *pIVar3;
  
  lVar1 = _GImGui;
  pIVar3 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if ((*(uint *)(_GImGui + 0x600c) >> 1 & 1) != 0) {
    DebugLog("FocusItem(0x%08x) in window \"%s\"\n");
  }
  if (((*(byte *)(lVar1 + 0x4d20) & 1) == 0) && (*(long *)(lVar1 + 0x4020) == 0)) {
    iVar2 = 0x21;
    if (((byte)pIVar3[0xc4] & 1) == 0) {
      iVar2 = 3;
    }
    SetNavWindow(pIVar3);
    NavMoveRequestSubmit(-1,2,0x6600,iVar2);
    NavMoveRequestResolveWithLastItem((ImGuiNavItemData *)(lVar1 + 0x4be0));
  }
  else if ((*(uint *)(lVar1 + 0x600c) >> 1 & 1) != 0) {
    DebugLog("FocusItem() ignored while DragDropActive!\n");
  }
  return;
}


// ===== ImGui::NavMoveRequestSubmit @ 00034f20 =====

/* ImGui::NavMoveRequestSubmit(int, int, int, int) */

void ImGui::NavMoveRequestSubmit(int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  undefined4 local_2c;
  uint local_1c;
  
  lVar1 = _GImGui;
  if (*(long *)(&DAT_00004b08 + _GImGui) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NavMoveRequestSubmit","imgui.cpp",0x2cc2,"g.NavWindow != __null");
  }
  local_1c = param_3;
  if (((uint)param_3 >> 10 & 1) != 0) {
    local_1c = param_3 | 0x10;
  }
  *(undefined1 *)(_GImGui + 0x4b99) = 1;
  *(undefined1 *)(lVar1 + 0x4b98) = 1;
  *(int *)(lVar1 + 0x4ba8) = param_1;
  *(int *)(lVar1 + 0x4bac) = param_1;
  *(int *)(lVar1 + 0x4bb0) = param_2;
  *(uint *)(lVar1 + 0x4b9c) = local_1c;
  *(int *)(lVar1 + 0x4ba0) = param_4;
  *(undefined1 *)(lVar1 + 0x4b9a) = 0;
  if ((local_1c >> 9 & 1) == 0) {
    local_2c = *(undefined4 *)(lVar1 + 0xe68);
  }
  else {
    local_2c = 0;
  }
  *(undefined4 *)(lVar1 + 0x4ba4) = local_2c;
  ImGuiNavItemData::Clear();
  ImGuiNavItemData::Clear();
  ImGuiNavItemData::Clear();
  *(undefined4 *)(lVar1 + 0x4bdc) = 0;
  ImGuiNavItemData::Clear();
  NavUpdateAnyRequestFlag();
  return;
}


// ===== ImGui::NavMoveRequestResolveWithLastItem @ 000350b4 =====

/* ImGui::NavMoveRequestResolveWithLastItem(ImGuiNavItemData*) */

void ImGui::NavMoveRequestResolveWithLastItem(ImGuiNavItemData *param_1)

{
  *(undefined1 *)(_GImGui + 0x4b99) = 0;
  NavApplyItemToResult(param_1);
  NavUpdateAnyRequestFlag();
  return;
}


// ===== ImGui::ActivateItemByID @ 000350f8 =====

/* ImGui::ActivateItemByID(unsigned int) */

void ImGui::ActivateItemByID(uint param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x4b34) = param_1;
  *(undefined4 *)(lVar1 + 0x4b38) = 0;
  return;
}


// ===== ImGui::SetKeyboardFocusHere @ 00035134 =====

/* ImGui::SetKeyboardFocusHere(int) */

void ImGui::SetKeyboardFocusHere(int param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ImGuiWindow *pIVar4;
  
  lVar2 = _GImGui;
  pIVar4 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if (-2 < param_1) {
    if ((*(uint *)(_GImGui + 0x600c) >> 1 & 1) != 0) {
      DebugLog("SetKeyboardFocusHere(%d) in window \"%s\"\n");
    }
    if (((*(byte *)(lVar2 + 0x4d20) & 1) == 0) && (*(long *)(lVar2 + 0x4020) == 0)) {
      SetNavWindow(pIVar4);
      iVar1 = 0x21;
      if (((byte)pIVar4[0xc4] & 1) == 0) {
        iVar1 = 3;
      }
      iVar3 = 2;
      if (-1 < param_1) {
        iVar3 = 3;
      }
      NavMoveRequestSubmit(-1,iVar3,0x5600,iVar1);
      if (param_1 == -1) {
        NavMoveRequestResolveWithLastItem((ImGuiNavItemData *)(lVar2 + 0x4be0));
      }
      else {
        *(undefined4 *)(lVar2 + 0x4bd8) = 1;
        *(int *)(lVar2 + 0x4bdc) = param_1 + 1;
      }
    }
    else if ((*(uint *)(lVar2 + 0x600c) >> 1 & 1) != 0) {
      DebugLog("SetKeyboardFocusHere() ignored while DragDropActive!\n");
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("SetKeyboardFocusHere","imgui.cpp",0x1eaf,"offset >= -1");
}


// ===== ImGui::SetItemDefaultFocus @ 000352d8 =====

/* ImGui::SetItemDefaultFocus() */

void ImGui::SetItemDefaultFocus(void)

{
  long lVar1;
  ulong uVar2;
  ImGuiWindow *pIVar3;
  
  lVar1 = _GImGui;
  pIVar3 = *(ImGuiWindow **)(_GImGui + 0x4008);
  if ((((((byte)pIVar3[0xc4] & 1) != 0) &&
       (*(long *)(&DAT_00004b08 + _GImGui) == *(long *)(pIVar3 + 0x3a0))) &&
      (((*(byte *)(_GImGui + 0x4b55) & 1) != 0 || (*(int *)(_GImGui + 0x4b60) != 0)))) &&
     (*(int *)(_GImGui + 0x4b40) == *(int *)(pIVar3 + 0x168))) {
    *(undefined1 *)(_GImGui + 0x4b55) = 0;
    NavApplyItemToResult((ImGuiNavItemData *)(lVar1 + 0x4b58));
    NavUpdateAnyRequestFlag();
    uVar2 = ImRect::Contains((ImRect *)(pIVar3 + 0x248));
    if ((uVar2 & 1) == 0) {
      ScrollToRectEx(pIVar3,(ImRect *)(lVar1 + 0x49a4),0);
    }
  }
  return;
}


// ===== ImGui::NavApplyItemToResult @ 000353f4 =====

/* ImGui::NavApplyItemToResult(ImGuiNavItemData*) */

void ImGui::NavApplyItemToResult(ImGuiNavItemData *param_1)

{
  long lVar1;
  ImGuiWindow *pIVar2;
  undefined4 uVar3;
  undefined4 in_s1;
  undefined4 in_s2;
  undefined4 in_s3;
  
  lVar1 = _GImGui;
  pIVar2 = *(ImGuiWindow **)(_GImGui + 0x4008);
  *(ImGuiWindow **)param_1 = pIVar2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar1 + 0x4998);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(lVar1 + 0x4968);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(lVar1 + 0x499c);
  uVar3 = ImGui::WindowRectAbsToRel(pIVar2,(ImRect *)(lVar1 + 0x49b4));
  *(ulong *)(param_1 + 0x18) = CONCAT44(in_s3,in_s2);
  *(ulong *)(param_1 + 0x10) = CONCAT44(in_s1,uVar3);
  if ((*(uint *)(param_1 + 0x20) >> 0xb & 1) != 0) {
    if (*(long *)(lVar1 + 0x4988) == -1) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("NavApplyItemToResult","imgui.cpp",0x2c20,
                    "g.NextItemData.SelectionUserData != ((ImGuiSelectionUserData)-1)");
    }
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(lVar1 + 0x4988);
  }
  return;
}


// ===== ImGui::NavUpdateAnyRequestFlag @ 000354fc =====

/* ImGui::NavUpdateAnyRequestFlag() */

void ImGui::NavUpdateAnyRequestFlag(void)

{
  long lVar1;
  undefined1 local_1c;
  
  lVar1 = _GImGui;
  local_1c = 1;
  if (((*(byte *)(_GImGui + 0x4b99) & 1) == 0) &&
     (local_1c = 1, (*(byte *)(_GImGui + 0x4b55) & 1) == 0)) {
    local_1c = 0;
  }
  *(undefined1 *)(_GImGui + 0x4b54) = local_1c;
  if (((*(byte *)(lVar1 + 0x4b54) & 1) != 0) && (*(long *)(&DAT_00004b08 + lVar1) == 0)) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("NavUpdateAnyRequestFlag","imgui.cpp",0x2d44,"g.NavWindow != __null");
  }
  return;
}


// ===== ImGui::ScrollToRectEx @ 000355d0 =====

/* ImGui::ScrollToRectEx(ImGuiWindow*, ImRect const&, int) */

float ImGui::ScrollToRectEx(ImGuiWindow *param_1,ImRect *param_2,int param_3)

{
  uint uVar1;
  ImGuiWindow *pIVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint local_ec;
  uint local_b4;
  ImVec2 local_b0;
  ImVec2 local_a8;
  ImRect aIStack_a0 [16];
  ImVec2 local_90;
  ImVec2 local_88;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  uint local_7c;
  ImVec2 IStack_78;
  ImVec2 local_70;
  ImVec2 IStack_68;
  ImVec2 local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  long local_48;
  uint local_3c;
  ImVec2 *local_38;
  ImGuiWindow *local_30;
  ImVec2 local_28;
  
  local_48 = _GImGui;
  fVar3 = 1.0;
  local_3c = param_3;
  local_38 = (ImVec2 *)param_2;
  local_30 = param_1;
  ImVec2::ImVec2(&IStack_68,1.0,1.0);
  local_60.field0_0x0 = (float)operator-((ImVec2 *)(param_1 + 0x208),&IStack_68);
  pIVar2 = local_30;
  fVar5 = 1.0;
  local_60.field1_0x4 = fVar3;
  ImVec2::ImVec2(&IStack_78,1.0,1.0);
  local_70.field0_0x0 = (float)operator+((ImVec2 *)(pIVar2 + 0x210),&IStack_78);
  local_70.field1_0x4 = fVar5;
  ImRect::ImRect((ImRect *)&local_58,&local_60,&local_70);
  local_58 = ImMin<float>(local_58 + *(float *)(local_30 + 0x78),local_50);
  local_54 = ImMin<float>(local_54 + *(float *)(local_30 + 0x7c),local_4c);
  local_b4 = 1;
  if ((local_3c & 0x15) != 0) {
    local_b4 = ImIsPowerOfTwo(local_3c & 0x15);
  }
  if ((local_b4 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ScrollToRectEx","imgui.cpp",0x2803,
                  "(flags & ImGuiScrollFlags_MaskX_) == 0 || ImIsPowerOfTwo(flags & ImGuiScrollFlags_MaskX_)"
                 );
  }
  local_ec = 1;
  if ((local_3c & 0x2a) != 0) {
    local_ec = ImIsPowerOfTwo(local_3c & 0x2a);
  }
  if ((local_ec & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ScrollToRectEx","imgui.cpp",0x2804,
                  "(flags & ImGuiScrollFlags_MaskY_) == 0 || ImIsPowerOfTwo(flags & ImGuiScrollFlags_MaskY_)"
                 );
  }
  local_7c = local_3c;
  if (((local_3c & 0x15) == 0) && (((byte)local_30[0xbc] & 1) != 0)) {
    local_3c = local_3c | 1;
  }
  if ((local_3c & 0x2a) == 0) {
    uVar1 = 0x20;
    if (((byte)local_30[0xc4] & 1) == 0) {
      uVar1 = 2;
    }
    local_3c = local_3c | uVar1;
  }
  local_7d = false;
  if (local_58 <= local_38->field0_0x0) {
    local_7d = local_38[1].field0_0x0 <= local_50;
  }
  local_7e = false;
  if (local_54 <= local_38->field1_0x4) {
    local_7e = local_38[1].field1_0x4 <= local_4c;
  }
  fVar3 = (float)ImRect::GetWidth();
  fVar5 = *(float *)(&DAT_0000393c + local_48);
  fVar4 = (float)ImRect::GetWidth();
  local_7f = true;
  if ((fVar4 < fVar3 + fVar5 * 2.0) && (local_7f = true, (char)local_30[0xdc] < '\x01')) {
    local_7f = (*(uint *)(local_30 + 0x14) & 0x40) != 0;
  }
  fVar3 = (float)ImRect::GetHeight();
  fVar5 = *(float *)(&DAT_00003940 + local_48);
  fVar4 = (float)ImRect::GetHeight();
  pIVar2 = local_30;
  local_80 = true;
  if ((fVar4 < fVar3 + fVar5 * 2.0) && (local_80 = true, (char)local_30[0xdd] < '\x01')) {
    local_80 = (*(uint *)(local_30 + 0x14) & 0x40) != 0;
  }
  if (((local_3c & 1) == 0) || ((local_7d & 1) != 0)) {
    if ((((local_3c >> 2 & 1) != 0) && ((local_7d & 1) == 0)) ||
       (local_50 = fVar4, (local_3c >> 4 & 1) != 0)) {
      if ((local_7f & 1) == 0) {
        local_50 = 0.0;
        SetScrollFromPosX(local_30,local_38->field0_0x0 - *(float *)(local_30 + 0x28),0.0);
      }
      else {
        fVar3 = (float)ImTrunc((local_38->field0_0x0 + local_38[1].field0_0x0) * 0.5);
        local_50 = 0.5;
        SetScrollFromPosX(pIVar2,fVar3 - *(float *)(local_30 + 0x28),0.5);
      }
    }
  }
  else if ((local_38->field0_0x0 < local_58) || ((local_7f & 1) == 0)) {
    local_50 = 0.0;
    SetScrollFromPosX(local_30,(local_38->field0_0x0 - *(float *)(&DAT_0000393c + local_48)) -
                               *(float *)(local_30 + 0x28),0.0);
  }
  else if (local_50 <= local_38[1].field0_0x0) {
    local_50 = 1.0;
    SetScrollFromPosX(local_30,(local_38[1].field0_0x0 + *(float *)(&DAT_0000393c + local_48)) -
                               *(float *)(local_30 + 0x28),1.0);
  }
  pIVar2 = local_30;
  if (((local_3c >> 1 & 1) == 0) || ((local_7e & 1) != 0)) {
    if ((((local_3c >> 3 & 1) != 0) && ((local_7e & 1) == 0)) ||
       (fVar3 = local_50, (local_3c >> 5 & 1) != 0)) {
      if ((local_80 & 1) == 0) {
        fVar3 = 0.0;
        SetScrollFromPosY(local_30,local_38->field1_0x4 - *(float *)(local_30 + 0x2c),0.0);
      }
      else {
        fVar5 = (float)ImTrunc((local_38->field1_0x4 + local_38[1].field1_0x4) * 0.5);
        fVar3 = 0.5;
        SetScrollFromPosY(pIVar2,fVar5 - *(float *)(local_30 + 0x2c),0.5);
      }
    }
  }
  else if ((local_38->field1_0x4 < local_54) || ((local_80 & 1) == 0)) {
    fVar3 = 0.0;
    SetScrollFromPosY(local_30,(local_38->field1_0x4 - *(float *)(&DAT_00003940 + local_48)) -
                               *(float *)(local_30 + 0x2c),0.0);
  }
  else {
    fVar3 = local_4c;
    if (local_4c <= local_38[1].field1_0x4) {
      fVar3 = 1.0;
      SetScrollFromPosY(local_30,(local_38[1].field1_0x4 + *(float *)(&DAT_00003940 + local_48)) -
                                 *(float *)(local_30 + 0x2c),1.0);
    }
  }
  local_88.field0_0x0 = (float)CalcNextScrollFromScrollTargetAndClamp(local_30);
  local_88.field1_0x4 = fVar3;
  local_28.field0_0x0 = (float)operator-(&local_88,(ImVec2 *)(local_30 + 0x8c));
  if (((local_3c >> 6 & 1) == 0) && ((*(uint *)(local_30 + 0x14) >> 0x18 & 1) != 0)) {
    if ((local_7c & 0x14) != 0) {
      local_7c = local_7c & 0xffffffea | 1;
    }
    if ((local_7c & 0x28) != 0) {
      local_7c = local_7c & 0xffffffd5 | 2;
    }
    pIVar2 = *(ImGuiWindow **)(local_30 + 0x378);
    local_28.field1_0x4 = fVar3;
    local_a8.field0_0x0 = (float)operator-(local_38,&local_28);
    local_a8.field1_0x4 = fVar3;
    local_b0.field0_0x0 = (float)operator-(local_38 + 1,&local_28);
    local_b0.field1_0x4 = fVar3;
    ImRect::ImRect(aIStack_a0,&local_a8,&local_b0);
    local_90.field0_0x0 = (float)ScrollToRectEx(pIVar2,aIStack_a0,local_7c);
    local_90.field1_0x4 = fVar3;
    operator+=(&local_28,&local_90);
  }
  return local_28.field0_0x0;
}


// ===== ImGui::SetStateStorage @ 00035d90 =====

/* ImGui::SetStateStorage(ImGuiStorage*) */

void ImGui::SetStateStorage(ImGuiStorage *param_1)

{
  undefined8 local_18;
  
  local_18 = param_1;
  if (param_1 == (ImGuiStorage *)0x0) {
    local_18 = (ImGuiStorage *)(*(long *)(_GImGui + 0x4008) + 0x280);
  }
  *(ImGuiStorage **)(*(long *)(_GImGui + 0x4008) + 0x1b0) = local_18;
  return;
}


// ===== ImGui::GetStateStorage @ 00035de4 =====

/* ImGui::GetStateStorage() */

undefined8 ImGui::GetStateStorage(void)

{
  return *(undefined8 *)(*(long *)(_GImGui + 0x4008) + 0x1b0);
}


// ===== ImGui::PushID @ 00035e08 =====

/* ImGui::PushID(char const*) */

void ImGui::PushID(char *param_1)

{
  ImGuiWindow *this;
  
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  ImGuiWindow::GetID(this,param_1,(char *)0x0);
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  return;
}


// ===== ImGui::PushID @ 00035e60 =====

/* ImGui::PushID(char const*, char const*) */

void ImGui::PushID(char *param_1,char *param_2)

{
  ImGuiWindow *this;
  
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  ImGuiWindow::GetID(this,param_1,param_2);
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  return;
}


// ===== ImGui::PushID @ 00035ebc =====

/* ImGui::PushID(void const*) */

void ImGui::PushID(void *param_1)

{
  ImGuiWindow *this;
  
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  ImGuiWindow::GetID(this,param_1);
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  return;
}


// ===== ImGui::PushID @ 00035f10 =====

/* ImGui::PushID(int) */

void ImGui::PushID(int param_1)

{
  ImGuiWindow *this;
  
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  ImGuiWindow::GetID(this,param_1);
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  return;
}


// ===== ImGui::PushOverrideID @ 00035f64 =====

/* ImGui::PushOverrideID(unsigned int) */

void ImGui::PushOverrideID(uint param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if (*(uint *)(_GImGui + 0x4054) == param_1) {
    DebugHookIdInfo(param_1,0xd,(void *)0x0,(void *)0x0);
  }
  ImVector<unsigned_int>::push_back((uint *)(lVar1 + 0x100));
  return;
}


// ===== ImGui::GetIDWithSeed @ 00035fdc =====

/* ImGui::GetIDWithSeed(char const*, char const*, unsigned int) */

uint ImGui::GetIDWithSeed(char *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  undefined8 local_40;
  
  if (param_2 == (char *)0x0) {
    local_40 = 0;
  }
  else {
    local_40 = (long)param_2 - (long)param_1;
  }
  uVar1 = ImHashStr(param_1,local_40,param_3);
  if (*(uint *)(_GImGui + 0x4054) == uVar1) {
    DebugHookIdInfo(uVar1,0xb,param_1,param_2);
  }
  return uVar1;
}


// ===== ImGui::GetIDWithSeed @ 0003608c =====

/* ImGui::GetIDWithSeed(int, unsigned int) */

uint ImGui::GetIDWithSeed(int param_1,uint param_2)

{
  uint uVar1;
  int local_14;
  
  local_14 = param_1;
  uVar1 = ImHashData(&local_14,4,param_2);
  if (*(uint *)(_GImGui + 0x4054) == uVar1) {
    DebugHookIdInfo(uVar1,4,(void *)(long)local_14,(void *)0x0);
  }
  return uVar1;
}


// ===== ImGui::PopID @ 00036108 =====

/* ImGui::PopID() */

void ImGui::PopID(void)

{
  if (*(int *)(*(long *)(_GImGui + 0x4008) + 0x100) < 2) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("PopID","imgui.cpp",0x1f2c,"window->IDStack.Size > 1");
  }
  ImVector<unsigned_int>::pop_back();
  return;
}


// ===== ImGui::GetID @ 00036174 =====

/* ImGui::GetID(char const*) */

void ImGui::GetID(char *param_1)

{
  ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,(char *)0x0);
  return;
}


// ===== ImGui::GetID @ 000361b0 =====

/* ImGui::GetID(char const*, char const*) */

void ImGui::GetID(char *param_1,char *param_2)

{
  ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,param_2);
  return;
}


// ===== ImGui::GetID @ 000361f0 =====

/* ImGui::GetID(void const*) */

void ImGui::GetID(void *param_1)

{
  ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1);
  return;
}


// ===== ImGui::IsRectVisible @ 00036228 =====

/* ImGui::IsRectVisible(ImVec2 const&) */

void ImGui::IsRectVisible(ImVec2 *param_1)

{
  long lVar1;
  ImVec2 local_38;
  ImRect aIStack_30 [16];
  long local_20;
  ImVec2 *local_18;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  local_20 = lVar1;
  local_18 = param_1;
  local_38.field0_0x0 = (float)operator+((ImVec2 *)(lVar1 + 0x110),param_1);
  ImRect::ImRect(aIStack_30,(ImVec2 *)(lVar1 + 0x110),&local_38);
  ImRect::Overlaps((ImRect *)(lVar1 + 0x248));
  return;
}


// ===== ImGui::IsRectVisible @ 000362a4 =====

/* ImGui::IsRectVisible(ImVec2 const&, ImVec2 const&) */

void ImGui::IsRectVisible(ImVec2 *param_1,ImVec2 *param_2)

{
  long lVar1;
  ImRect aIStack_38 [16];
  long local_28;
  ImVec2 *local_20;
  ImVec2 *local_18;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  local_28 = lVar1;
  local_20 = param_2;
  local_18 = param_1;
  ImRect::ImRect(aIStack_38,param_1,param_2);
  ImRect::Overlaps((ImRect *)(lVar1 + 0x248));
  return;
}


// ===== ImGui::ConvertSingleModFlagToKey @ 00036300 =====

/* ImGui::ConvertSingleModFlagToKey(ImGuiContext*, ImGuiKey) */

int ImGui::ConvertSingleModFlagToKey(long param_1,int param_2)

{
  int local_4;
  
  if (param_2 == 0x1000) {
    local_4 = 0x296;
  }
  else if (param_2 == 0x2000) {
    local_4 = 0x297;
  }
  else if (param_2 == 0x4000) {
    local_4 = 0x298;
  }
  else if (param_2 == 0x8000) {
    local_4 = 0x299;
  }
  else {
    local_4 = param_2;
    if ((param_2 == 0x800) && (local_4 = 0x299, (*(byte *)(param_1 + 0x59) & 1) == 0)) {
      local_4 = 0x296;
    }
  }
  return local_4;
}


// ===== ImGui::GetKeyIndex @ 000363d0 =====

/* ImGui::GetKeyIndex(ImGuiKey) */

long ImGui::GetKeyIndex(undefined4 param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = _GImGui;
  uVar2 = ImGui::IsNamedKey(param_1);
  if ((uVar2 & 1) != 0) {
    lVar3 = ImGui::GetKeyData(param_1);
    return (lVar3 - (lVar1 + 0xe6c)) / 0x10;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("GetKeyIndex","imgui.cpp",0x1fa5,"IsNamedKey(key)");
}


// ===== ImGui::GetKeyData @ 00036454 =====

/* ImGui::GetKeyData(ImGuiKey) */

void ImGui::GetKeyData(undefined4 param_1)

{
  GetKeyData(_GImGui,param_1);
  return;
}


// ===== ImGui::GetKeyName @ 00036488 =====

/* ImGui::GetKeyName(ImGuiKey) */

char * ImGui::GetKeyName(uint param_1)

{
  long lVar1;
  ulong uVar2;
  uint local_1c;
  char *local_18;
  
  lVar1 = _GImGui;
  uVar2 = ImGui::IsLegacyKey(param_1);
  local_1c = param_1;
  if ((uVar2 & 1) != 0) {
    if (*(int *)(lVar1 + 0xf0 + (long)(int)param_1 * 4) == -1) {
      return "N/A";
    }
    uVar2 = ImGui::IsNamedKey(*(undefined4 *)(lVar1 + 0xf0 + (long)(int)param_1 * 4));
    if ((uVar2 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("GetKeyName","imgui.cpp",0x1fd0,"IsNamedKey((ImGuiKey)g.IO.KeyMap[key])");
    }
    local_1c = *(uint *)(lVar1 + 0xf0 + (long)(int)param_1 * 4);
  }
  if (local_1c == 0) {
    local_18 = "None";
  }
  else {
    if ((local_1c & 0xf800) != 0) {
      local_1c = ImGui::ConvertSingleModFlagToKey(lVar1,local_1c);
    }
    uVar2 = ImGui::IsNamedKey(local_1c);
    if ((uVar2 & 1) == 0) {
      local_18 = "Unknown";
    }
    else {
      local_18 = (&GKeyNames)[(int)(local_1c - 0x200)];
    }
  }
  return local_18;
}


// ===== ImGui::GetKeyChordName @ 000365c4 =====

/* ImGui::GetKeyChordName(int, char*, int) */

char * ImGui::GetKeyChordName(int param_1,char *param_2,int param_3)

{
  uint local_14;
  
  local_14 = param_1;
  if (((uint)param_1 >> 0xb & 1) != 0) {
    local_14 = ImGui::ConvertShortcutMod(param_1);
  }
  GetKeyName(local_14 & 0xffff07ff);
  ImFormatString(param_2,(long)param_3,"%s%s%s%s%s");
  return param_2;
}


// ===== ImGui::ConvertShortcutMod @ 00036710 =====

/* ImGui::ConvertShortcutMod(int) */

uint ImGui::ConvertShortcutMod(int param_1)

{
  uint uVar1;
  
  uVar1 = 0x8000;
  if ((*(byte *)(_GImGui + 0x59) & 1) == 0) {
    uVar1 = 0x1000;
  }
  return param_1 & 0xfffff7ffU | uVar1;
}


// ===== ImGui::CalcTypematicRepeatAmount @ 00036754 =====

/* ImGui::CalcTypematicRepeatAmount(float, float, float, float) */

uint ImGui::CalcTypematicRepeatAmount(float param_1,float param_2,float param_3,float param_4)

{
  int local_2c;
  int local_28;
  uint local_24;
  uint local_4;
  
  if (param_2 == 0.0) {
    local_4 = 1;
  }
  else if (param_1 < param_2) {
    if (0.0 < param_4) {
      if (param_3 <= param_1) {
        local_28 = (int)((param_1 - param_3) / param_4);
      }
      else {
        local_28 = -1;
      }
      if (param_3 <= param_2) {
        local_2c = (int)((param_2 - param_3) / param_4);
      }
      else {
        local_2c = -1;
      }
      local_4 = local_2c - local_28;
    }
    else {
      local_24 = 0;
      if (param_1 < param_3) {
        local_24 = (uint)(param_3 <= param_2);
      }
      local_4 = local_24;
    }
  }
  else {
    local_4 = 0;
  }
  return local_4;
}


// ===== ImGui::GetTypematicRepeatRate @ 000368ac =====

/* ImGui::GetTypematicRepeatRate(int, float*, float*) */

void ImGui::GetTypematicRepeatRate(int param_1,float *param_2,float *param_3)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = _GImGui;
  uVar1 = param_1 & 0xe;
  if (uVar1 != 2) {
    if (uVar1 == 4) {
      *param_2 = *(float *)(_GImGui + 0x70) * 0.72;
      *param_3 = *(float *)(lVar2 + 0x74) * 0.8;
      return;
    }
    if (uVar1 == 8) {
      *param_2 = *(float *)(_GImGui + 0x70) * 0.72;
      *param_3 = *(float *)(lVar2 + 0x74) * 0.3;
      return;
    }
  }
  *param_2 = *(float *)(_GImGui + 0x70) * 1.0;
  *param_3 = *(float *)(lVar2 + 0x74) * 1.0;
  return;
}


// ===== ImGui::GetKeyPressedAmount @ 000369c4 =====

/* ImGui::GetKeyPressedAmount(ImGuiKey, float, float) */

undefined4 ImGui::GetKeyPressedAmount(float param_1,float param_2,undefined4 param_3)

{
  long lVar1;
  byte *pbVar2;
  undefined4 local_14;
  
  lVar1 = _GImGui;
  pbVar2 = (byte *)ImGui::GetKeyData(param_3);
  if ((*pbVar2 & 1) == 0) {
    local_14 = 0;
  }
  else {
    local_14 = CalcTypematicRepeatAmount
                         (*(float *)(pbVar2 + 4) - *(float *)(lVar1 + 0x18),*(float *)(pbVar2 + 4),
                          param_1,param_2);
  }
  return local_14;
}


// ===== ImGui::GetKeyMagnitude2d @ 00036a50 =====

/* ImGui::GetKeyMagnitude2d(ImGuiKey, ImGuiKey, ImGuiKey, ImGuiKey) */

float ImGui::GetKeyMagnitude2d
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ImVec2 local_18;
  
  lVar1 = ImGui::GetKeyData(param_2);
  fVar2 = *(float *)(lVar1 + 0xc);
  lVar1 = ImGui::GetKeyData(param_1);
  fVar4 = *(float *)(lVar1 + 0xc);
  lVar1 = ImGui::GetKeyData(param_4);
  fVar3 = *(float *)(lVar1 + 0xc);
  lVar1 = ImGui::GetKeyData(param_3);
  ImVec2::ImVec2(&local_18,fVar2 - fVar4,fVar3 - *(float *)(lVar1 + 0xc));
  return local_18.field0_0x0;
}


// ===== ImGui::GetShortcutRoutingData @ 00036ad8 =====

/* ImGui::GetShortcutRoutingData(int) */

short * ImGui::GetShortcutRoutingData(int param_1)

{
  ImGuiKeyRoutingData *pIVar1;
  ulong uVar2;
  short *psVar3;
  ImGuiKeyRoutingData aIStack_54 [16];
  undefined2 local_44;
  short local_42;
  uint local_40;
  uint local_3c;
  short *local_38;
  long local_30;
  long local_28;
  uint local_1c;
  
  local_28 = _GImGui;
  local_30 = _GImGui + 0x4800;
  local_1c = param_1;
  if (((uint)param_1 >> 0xb & 1) != 0) {
    local_1c = ImGui::ConvertShortcutMod(param_1);
  }
  local_3c = local_1c & 0xffff07ff;
  local_40 = local_1c & 0xf800;
  if (local_3c == 0) {
    local_3c = ImGui::ConvertSingleModFlagToKey(local_28,local_40);
  }
  uVar2 = ImGui::IsNamedKey(local_3c);
  if ((uVar2 & 1) != 0) {
    local_42 = *(short *)(local_30 + (long)(int)(local_3c - 0x200) * 2);
    while( true ) {
      if (local_42 == -1) {
        local_44 = (undefined2)*(undefined4 *)(local_30 + 0x138);
        pIVar1 = (ImGuiKeyRoutingData *)(local_30 + 0x138);
        ImGuiKeyRoutingData::ImGuiKeyRoutingData(aIStack_54);
        ImVector<ImGuiKeyRoutingData>::push_back(pIVar1);
        psVar3 = (short *)ImVector<ImGuiKeyRoutingData>::operator[]((int)local_30 + 0x138);
        psVar3[1] = (short)local_40;
        *psVar3 = *(short *)(local_30 + (long)(int)(local_3c - 0x200) * 2);
        *(undefined2 *)(local_30 + (long)(int)(local_3c - 0x200) * 2) = local_44;
        return psVar3;
      }
      local_38 = (short *)ImVector<ImGuiKeyRoutingData>::operator[]((int)local_30 + 0x138);
      if ((ushort)local_38[1] == local_40) break;
      local_42 = *local_38;
    }
    return local_38;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("GetShortcutRoutingData","imgui.cpp",0x2061,"IsNamedKey(key)");
}


// ===== ImVector<ImGuiKeyRoutingData>::operator[] @ 00036ca4 =====

/* ImVector<ImGuiKeyRoutingData>::operator[](int) */

long __thiscall
ImVector<ImGuiKeyRoutingData>::operator[](ImVector<ImGuiKeyRoutingData> *this,int param_1)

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
  return *(long *)(this + 8) + (long)param_1 * 0x10;
}


// ===== ImVector<ImGuiKeyRoutingData>::push_back @ 00036d3c =====

/* ImVector<ImGuiKeyRoutingData>::push_back(ImGuiKeyRoutingData const&) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::push_back
          (ImVector<ImGuiKeyRoutingData> *this,ImGuiKeyRoutingData *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiKeyRoutingData>::_grow_capacity((int)this);
    ImVector<ImGuiKeyRoutingData>::reserve((int)this);
  }
  uVar2 = *(undefined8 *)param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = *(undefined8 *)(param_1 + 8);
  *puVar1 = uVar2;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== ImGuiKeyRoutingData::ImGuiKeyRoutingData @ 00036dbc =====

/* ImGuiKeyRoutingData::ImGuiKeyRoutingData() */

ImGuiKeyRoutingData * __thiscall ImGuiKeyRoutingData::ImGuiKeyRoutingData(ImGuiKeyRoutingData *this)

{
  ImGuiKeyRoutingData(this);
  return this;
}


// ===== ImGui::SetShortcutRouting @ 00036de8 =====

/* ImGui::SetShortcutRouting(int, unsigned int, int) */

bool ImGui::SetShortcutRouting(int param_1,uint param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint local_20;
  bool local_11;
  
  lVar5 = _GImGui;
  if ((param_3 & 0xf000U) == 0) {
    local_20 = param_3 | 0x8000;
  }
  else {
    uVar4 = ImIsPowerOfTwo(param_3 & 0xf000);
    local_20 = param_3;
    if ((uVar4 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
      ___assert_rtn("SetShortcutRouting","imgui.cpp",0x20b5,
                    "ImIsPowerOfTwo(flags & ImGuiInputFlags_RouteMask_)");
    }
  }
  if (*(int *)(lVar5 + 0x4960) != param_1) {
    if (((local_20 >> 0x11 & 1) == 0) || (*(long *)(&DAT_00004b08 + lVar5) != 0)) {
      if ((local_20 >> 0x10 & 1) == 0) {
        iVar2 = CalcRoutingScore(*(ImGuiWindow **)(lVar5 + 0x4008),param_2,local_20);
        if (iVar2 == 0xff) {
          local_11 = false;
        }
        else {
          lVar5 = GetShortcutRoutingData(param_1);
          iVar3 = GetRoutingIdFromOwnerId(param_2);
          if (iVar2 < (int)(uint)*(byte *)(lVar5 + 4)) {
            *(int *)(lVar5 + 0xc) = iVar3;
            *(char *)(lVar5 + 4) = (char)iVar2;
          }
          local_11 = *(int *)(lVar5 + 8) == iVar3;
        }
      }
      else {
        local_11 = true;
      }
    }
    else {
      local_11 = false;
    }
    return local_11;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(0xf000,0x36e88);
  (*pcVar1)();
}


// ===== CalcRoutingScore @ 00036f9c =====

/* CalcRoutingScore(ImGuiWindow*, unsigned int, int) */

int CalcRoutingScore(ImGuiWindow *param_1,uint param_2,int param_3)

{
  ImGuiWindow *local_48;
  int local_3c;
  ImGuiWindow *local_38;
  int local_14;
  
  if (((uint)param_3 >> 0xc & 1) == 0) {
    if (((uint)param_3 >> 0xe & 1) == 0) {
      if (((uint)param_3 >> 0xd & 1) == 0) {
        local_14 = 0;
      }
      else {
        local_14 = 0xfe;
      }
    }
    else {
      local_14 = 2;
    }
  }
  else {
    local_38 = *(ImGuiWindow **)(&DAT_00004b08 + _GImGui);
    if ((param_2 == 0) || (*(uint *)(_GImGui + 0x406c) != param_2)) {
      if ((local_38 == (ImGuiWindow *)0x0) ||
         (*(long *)(local_38 + 0x388) != *(long *)(param_1 + 0x388))) {
        local_14 = 0xff;
      }
      else {
        local_3c = 3;
        while (local_38 != (ImGuiWindow *)0x0) {
          if (local_38 == param_1) {
            if (local_3c < 0xff) {
              return local_3c;
            }
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("CalcRoutingScore","imgui.cpp",0x2098,"next_score < 255");
          }
          if (*(ImGuiWindow **)(local_38 + 0x388) == local_38) {
            local_48 = (ImGuiWindow *)0x0;
          }
          else {
            local_48 = *(ImGuiWindow **)(local_38 + 0x378);
          }
          local_3c = local_3c + 1;
          local_38 = local_48;
        }
        local_14 = 0xff;
      }
    }
    else {
      local_14 = 1;
    }
  }
  return local_14;
}


// ===== GetRoutingIdFromOwnerId @ 00037150 =====

/* GetRoutingIdFromOwnerId(unsigned int) */

uint GetRoutingIdFromOwnerId(uint param_1)

{
  undefined4 local_14;
  
  if ((param_1 == 0xffffffff) || (local_14 = param_1, param_1 == 0)) {
    local_14 = *(uint *)(_GImGui + 0x4968);
  }
  return local_14;
}


// ===== ImGui::TestShortcutRouting @ 000371ac =====

/* ImGui::TestShortcutRouting(int, unsigned int) */

bool ImGui::TestShortcutRouting(int param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = GetRoutingIdFromOwnerId(param_2);
  lVar2 = GetShortcutRoutingData(param_1);
  return *(int *)(lVar2 + 8) == iVar1;
}


// ===== ImGui::IsKeyDown @ 000371f8 =====

/* ImGui::IsKeyDown(ImGuiKey) */

void ImGui::IsKeyDown(undefined4 param_1)

{
  IsKeyDown(param_1,0);
  return;
}


// ===== ImGui::IsKeyDown @ 00037220 =====

/* ImGui::IsKeyDown(ImGuiKey, unsigned int) */

undefined1 ImGui::IsKeyDown(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined1 local_11;
  
  pbVar1 = (byte *)ImGui::GetKeyData(param_1);
  if ((*pbVar1 & 1) == 0) {
    local_11 = 0;
  }
  else {
    uVar2 = TestKeyOwner(param_1,param_2);
    if ((uVar2 & 1) == 0) {
      local_11 = 0;
    }
    else {
      local_11 = 1;
    }
  }
  return local_11;
}


// ===== ImGui::TestKeyOwner @ 000372b4 =====

/* ImGui::TestKeyOwner(ImGuiKey, unsigned int) */

bool ImGui::TestKeyOwner(int param_1,int param_2)

{
  ulong uVar1;
  int *piVar2;
  uint uVar3;
  bool local_11;
  
  uVar1 = ImGui::IsNamedKeyOrModKey(param_1);
  if ((uVar1 & 1) == 0) {
    local_11 = true;
  }
  else {
    uVar3 = (uint)*(byte *)(_GImGui + 0x495c);
    if (((((*(byte *)(_GImGui + 0x495c) & 1) == 0) ||
         (uVar3 = 0, param_2 == *(int *)(_GImGui + 0x406c))) || (uVar3 = 0, param_2 == 0)) ||
       ((uVar3 = param_1 - 0x200, param_1 < 0x200 || (uVar3 = param_1 - 0x277, 0x276 < param_1)))) {
      piVar2 = (int *)ImGui::GetKeyOwnerData(uVar3,_GImGui,param_1);
      if (param_2 == 0) {
        local_11 = (*(byte *)(piVar2 + 2) & 1) == 0;
      }
      else {
        if (*piVar2 != param_2) {
          if ((*(byte *)(piVar2 + 2) & 1) != 0) {
            return false;
          }
          if (*piVar2 != -1) {
            return false;
          }
        }
        local_11 = true;
      }
    }
    else {
      local_11 = false;
    }
  }
  return local_11;
}


// ===== ImGui::IsKeyPressed @ 00037438 =====

/* ImGui::IsKeyPressed(ImGuiKey, bool) */

void ImGui::IsKeyPressed(undefined4 param_1,byte param_2)

{
  IsKeyPressed(param_2 & 1,param_1,0,(param_2 & 1) != 0);
  return;
}


// ===== ImGui::IsKeyPressed @ 00037474 =====

/* ImGui::IsKeyPressed(ImGuiKey, unsigned int, int) */

undefined1 ImGui::IsKeyPressed(undefined4 param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  double dVar4;
  float local_38;
  float local_34;
  bool local_2d;
  float local_2c;
  byte *local_28;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_11;
  
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  local_28 = (byte *)ImGui::GetKeyData(param_1);
  if ((*local_28 & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_2c = *(float *)(local_28 + 4);
    if (0.0 <= local_2c) {
      if ((local_20 & 0xffffff00) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("IsKeyPressed","imgui.cpp",0x20fd,
                      "(flags & ~ImGuiInputFlags_SupportedByIsKeyPressed) == 0");
      }
      if ((local_20 & 0xfe) != 0) {
        local_20 = local_20 | 1;
      }
      local_2d = local_2c == 0.0;
      if ((!local_2d) && ((local_20 & 1) != 0)) {
        GetTypematicRepeatRate(local_20,&local_34,&local_38);
        bVar1 = false;
        if (local_34 < local_2c) {
          iVar2 = GetKeyPressedAmount(local_34,local_38,local_18);
          bVar1 = 0 < iVar2;
        }
        local_2d = bVar1;
        if ((local_2d != false) && ((local_20 & 0xf0) != 0)) {
          dVar4 = (*(double *)(&DAT_00003f58 + _GImGui) - (double)local_2c) + 9.999999747378752e-06;
          if (((local_20 >> 5 & 1) != 0) && (dVar4 < *(double *)(_GImGui + 0x40b0))) {
            local_2d = false;
          }
          if (((local_20 >> 6 & 1) != 0) && (dVar4 < *(double *)(_GImGui + 0x40b8))) {
            local_2d = false;
          }
          if (((local_20 >> 7 & 1) != 0) && (dVar4 < *(double *)(_GImGui + 0x40c0))) {
            local_2d = false;
          }
        }
      }
      if (local_2d == false) {
        local_11 = 0;
      }
      else {
        uVar3 = TestKeyOwner(local_18,local_1c);
        if ((uVar3 & 1) == 0) {
          local_11 = 0;
        }
        else {
          local_11 = 1;
        }
      }
    }
    else {
      local_11 = 0;
    }
  }
  return local_11;
}


// ===== ImGui::IsKeyReleased @ 0003770c =====

/* ImGui::IsKeyReleased(ImGuiKey) */

void ImGui::IsKeyReleased(undefined4 param_1)

{
  IsKeyReleased(param_1,0);
  return;
}


// ===== ImGui::IsKeyReleased @ 00037734 =====

/* ImGui::IsKeyReleased(ImGuiKey, unsigned int) */

undefined1 ImGui::IsKeyReleased(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  ulong uVar2;
  undefined1 local_11;
  
  pbVar1 = (byte *)ImGui::GetKeyData(param_1);
  if ((*(float *)(pbVar1 + 8) < 0.0) || ((*pbVar1 & 1) != 0)) {
    local_11 = 0;
  }
  else {
    uVar2 = TestKeyOwner(param_1,param_2);
    if ((uVar2 & 1) == 0) {
      local_11 = 0;
    }
    else {
      local_11 = 1;
    }
  }
  return local_11;
}


// ===== ImGui::MouseButtonToKey @ 000377dc =====

/* ImGui::MouseButtonToKey(int) */

int ImGui::MouseButtonToKey(int param_1)

{
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("MouseButtonToKey","imgui_internal.h",0xc3d,
                  "button >= 0 && button < ImGuiMouseButton_COUNT");
  }
  return param_1 + 0x28f;
}


// ===== ImGui::IsMouseDown @ 00037858 =====

/* ImGui::IsMouseDown(int, unsigned int) */

uint ImGui::IsMouseDown(int param_1,uint param_2)

{
  undefined8 uVar1;
  uint local_28;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseDown","imgui.cpp",0x2135,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_28 = 0;
  if ((*(byte *)(_GImGui + 0xe50 + (long)param_1) & 1) != 0) {
    uVar1 = ImGui::MouseButtonToKey(param_1);
    local_28 = TestKeyOwner(uVar1,param_2);
  }
  return local_28 & 1;
}


// ===== ImGui::IsMouseClicked @ 00037920 =====

/* ImGui::IsMouseClicked(int, unsigned int, int) */

undefined1 ImGui::IsMouseClicked(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  float fVar5;
  undefined1 local_11;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseClicked","imgui.cpp",0x2141,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  if ((*(byte *)(_GImGui + 0xe50 + (long)param_1) & 1) == 0) {
    local_11 = 0;
  }
  else {
    fVar5 = *(float *)(&UNK_00003898 + (long)param_1 * 4 + _GImGui);
    if (0.0 <= fVar5) {
      if ((param_3 & 0xfffffffeU) != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("IsMouseClicked","imgui.cpp",0x2147,
                      "(flags & ~ImGuiInputFlags_SupportedByIsMouseClicked) == 0");
      }
      bVar1 = true;
      if (((fVar5 != 0.0) && (bVar1 = false, (param_3 & 1U) != 0)) &&
         (bVar1 = false, *(float *)(_GImGui + 0x70) < fVar5)) {
        iVar2 = CalcTypematicRepeatAmount
                          (fVar5 - *(float *)(_GImGui + 0x18),fVar5,*(float *)(_GImGui + 0x70),
                           *(float *)(_GImGui + 0x74));
        bVar1 = 0 < iVar2;
      }
      if (bVar1) {
        uVar3 = ImGui::MouseButtonToKey(param_1);
        uVar4 = TestKeyOwner(uVar3,param_2);
        if ((uVar4 & 1) == 0) {
          local_11 = 0;
        }
        else {
          local_11 = 1;
        }
      }
      else {
        local_11 = 0;
      }
    }
    else {
      local_11 = 0;
    }
  }
  return local_11;
}


// ===== ImGui::IsMouseReleased @ 00037b60 =====

/* ImGui::IsMouseReleased(int) */

uint ImGui::IsMouseReleased(int param_1)

{
  undefined8 uVar1;
  uint local_28;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseReleased","imgui.cpp",0x2157,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_28 = 0;
  if (((&DAT_00003886)[param_1 + _GImGui] & 1) != 0) {
    uVar1 = ImGui::MouseButtonToKey(param_1);
    local_28 = TestKeyOwner(uVar1,0);
  }
  return local_28 & 1;
}


// ===== ImGui::IsMouseReleased @ 00037c28 =====

/* ImGui::IsMouseReleased(int, unsigned int) */

uint ImGui::IsMouseReleased(int param_1,uint param_2)

{
  undefined8 uVar1;
  uint local_28;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseReleased","imgui.cpp",0x215e,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_28 = 0;
  if (((&DAT_00003886)[param_1 + _GImGui] & 1) != 0) {
    uVar1 = ImGui::MouseButtonToKey(param_1);
    local_28 = TestKeyOwner(uVar1,param_2);
  }
  return local_28 & 1;
}


// ===== ImGui::IsMouseDoubleClicked @ 00037cf4 =====

/* ImGui::IsMouseDoubleClicked(int) */

uint ImGui::IsMouseDoubleClicked(int param_1)

{
  undefined8 uVar1;
  uint local_28;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseDoubleClicked","imgui.cpp",0x2165,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_28 = 0;
  if (*(short *)(&DAT_00003872 + (long)param_1 * 2 + _GImGui) == 2) {
    uVar1 = ImGui::MouseButtonToKey(param_1);
    local_28 = TestKeyOwner(uVar1,0);
  }
  return local_28 & 1;
}


// ===== ImGui::IsMouseDoubleClicked @ 00037dbc =====

/* ImGui::IsMouseDoubleClicked(int, unsigned int) */

uint ImGui::IsMouseDoubleClicked(int param_1,uint param_2)

{
  undefined8 uVar1;
  uint local_28;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseDoubleClicked","imgui.cpp",0x216c,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_28 = 0;
  if (*(short *)(&DAT_00003872 + (long)param_1 * 2 + _GImGui) == 2) {
    uVar1 = ImGui::MouseButtonToKey(param_1);
    local_28 = TestKeyOwner(uVar1,param_2);
  }
  return local_28 & 1;
}


// ===== ImGui::GetMouseClickedCount @ 00037e88 =====

/* ImGui::GetMouseClickedCount(int) */

undefined2 ImGui::GetMouseClickedCount(int param_1)

{
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetMouseClickedCount","imgui.cpp",0x2173,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  return *(undefined2 *)(&DAT_00003872 + (long)param_1 * 2 + _GImGui);
}


// ===== ImRect::ContainsWithPad @ 00037f1c =====

/* ImRect::ContainsWithPad(ImVec2 const&, ImVec2 const&) const */

bool __thiscall ImRect::ContainsWithPad(ImRect *this,ImVec2 *param_1,ImVec2 *param_2)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(float *)this - param_2->field0_0x0 <= param_1->field0_0x0) &&
      (bVar1 = false, *(float *)(this + 4) - param_2->field1_0x4 <= param_1->field1_0x4)) &&
     (bVar1 = false, param_1->field0_0x0 < *(float *)(this + 8) + param_2->field0_0x0)) {
    bVar1 = param_1->field1_0x4 < *(float *)(this + 0xc) + param_2->field1_0x4;
  }
  return bVar1;
}


// ===== ImGui::IsMouseDragPastThreshold @ 00037ffc =====

/* ImGui::IsMouseDragPastThreshold(int, float) */

bool ImGui::IsMouseDragPastThreshold(int param_1,float param_2)

{
  float local_18;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseDragPastThreshold","imgui.cpp",0x218e,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  local_18 = param_2;
  if (param_2 < 0.0) {
    local_18 = *(float *)(_GImGui + 0x6c);
  }
  return local_18 * local_18 <= *(float *)(&UNK_000038c0 + (long)param_1 * 4 + _GImGui);
}


// ===== ImGui::IsMouseDragging @ 000380c8 =====

/* ImGui::IsMouseDragging(int, float) */

byte ImGui::IsMouseDragging(int param_1,float param_2)

{
  byte local_11;
  
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("IsMouseDragging","imgui.cpp",0x2197,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  if ((*(byte *)(_GImGui + 0xe50 + (long)param_1) & 1) == 0) {
    local_11 = 0;
  }
  else {
    local_11 = IsMouseDragPastThreshold(param_1,param_2);
    local_11 = local_11 & 1;
  }
  return local_11;
}


// ===== ImGui::GetMousePos @ 0003819c =====

/* ImGui::GetMousePos() */

undefined4 ImGui::GetMousePos(void)

{
  undefined4 local_8;
  
  local_8 = (undefined4)*(undefined8 *)(_GImGui + 0xe48);
  return local_8;
}


// ===== ImGui::TeleportMousePos @ 000381c8 =====

/* ImGui::TeleportMousePos(ImVec2 const&) */

void ImGui::TeleportMousePos(ImVec2 *param_1)

{
  long lVar1;
  ImVec2 local_28;
  long local_20;
  ImVec2 *local_18;
  
  lVar1 = _GImGui;
  local_20 = _GImGui;
  *(ImVec2 *)(&DAT_00003810 + _GImGui) = *param_1;
  *(undefined8 *)(lVar1 + 0xe48) = *(undefined8 *)(&DAT_00003810 + lVar1);
  local_18 = param_1;
  ImVec2::ImVec2(&local_28,0.0,0.0);
  *(ImVec2 *)(local_20 + 0xe8) = local_28;
  *(undefined1 *)(local_20 + 0xcd) = 1;
  return;
}


// ===== ImGui::GetMousePosOnOpeningCurrentPopup @ 00038234 =====

/* ImGui::GetMousePosOnOpeningCurrentPopup() */

undefined4 ImGui::GetMousePosOnOpeningCurrentPopup(void)

{
  long lVar1;
  undefined4 local_18;
  
  if (*(int *)(&DAT_00004ad0 + _GImGui) < 1) {
    local_18 = (undefined4)*(undefined8 *)(_GImGui + 0xe48);
  }
  else {
    lVar1 = ImVector<ImGuiPopupData>::operator[]((int)_GImGui + 0x4ac0);
    local_18 = (undefined4)*(undefined8 *)(lVar1 + 0x2c);
  }
  return local_18;
}


// ===== ImGui::IsAnyMouseDown @ 000382b4 =====

/* ImGui::IsAnyMouseDown() */

undefined1 ImGui::IsAnyMouseDown(void)

{
  int local_14;
  
  local_14 = 0;
  while( true ) {
    if (4 < local_14) {
      return 0;
    }
    if ((*(byte *)(_GImGui + 0xe50 + (long)local_14) & 1) != 0) break;
    local_14 = local_14 + 1;
  }
  return 1;
}


// ===== ImGui::GetMouseDragDelta @ 00038344 =====

/* ImGui::GetMouseDragDelta(int, float) */

float ImGui::GetMouseDragDelta(int param_1,float param_2)

{
  long lVar1;
  ulong uVar2;
  float local_20;
  ImVec2 local_18;
  
  lVar1 = _GImGui;
  if ((uint)param_1 < 5) {
    local_20 = param_2;
    if (param_2 < 0.0) {
      local_20 = *(float *)(_GImGui + 0x6c);
    }
    if (((((*(byte *)(_GImGui + 0xe50 + (long)param_1) & 1) == 0) &&
         (((&DAT_00003886)[param_1 + _GImGui] & 1) == 0)) ||
        (*(float *)(&UNK_000038c0 + (long)param_1 * 4 + _GImGui) < local_20 * local_20)) ||
       ((uVar2 = IsMousePosValid((ImVec2 *)(_GImGui + 0xe48)), (uVar2 & 1) == 0 ||
        (uVar2 = IsMousePosValid((ImVec2 *)(&UNK_00003818 + (long)param_1 * 8 + lVar1)),
        (uVar2 & 1) == 0)))) {
      ImVec2::ImVec2(&local_18,0.0,0.0);
    }
    else {
      local_18.field0_0x0 =
           (float)operator-((ImVec2 *)(lVar1 + 0xe48),
                            (ImVec2 *)(&UNK_00003818 + (long)param_1 * 8 + lVar1));
    }
    return local_18.field0_0x0;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("GetMouseDragDelta","imgui.cpp",0x21d2,
                "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
               );
}


// ===== ImGui::ResetMouseDragDelta @ 000384d4 =====

/* ImGui::ResetMouseDragDelta(int) */

void ImGui::ResetMouseDragDelta(int param_1)

{
  if (4 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("ResetMouseDragDelta","imgui.cpp",0x21df,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  *(undefined8 *)(&UNK_00003818 + (long)param_1 * 8 + _GImGui) = *(undefined8 *)(_GImGui + 0xe48);
  return;
}


// ===== ImGui::GetMouseCursor @ 00038570 =====

/* ImGui::GetMouseCursor() */

undefined4 ImGui::GetMouseCursor(void)

{
  return *(undefined4 *)(_GImGui + 0x4eb8);
}


// ===== ImGui::SetMouseCursor @ 00038594 =====

/* ImGui::SetMouseCursor(int) */

void ImGui::SetMouseCursor(int param_1)

{
  *(int *)(_GImGui + 0x4eb8) = param_1;
  return;
}


// ===== ImGui::SetNextFrameWantCaptureKeyboard @ 000385c0 =====

/* ImGui::SetNextFrameWantCaptureKeyboard(bool) */

void ImGui::SetNextFrameWantCaptureKeyboard(bool param_1)

{
  *(uint *)(_GImGui + 0x61dc) = (uint)param_1;
  return;
}


// ===== ImGui::SetNextFrameWantCaptureMouse @ 000385fc =====

/* ImGui::SetNextFrameWantCaptureMouse(bool) */

void ImGui::SetNextFrameWantCaptureMouse(bool param_1)

{
  *(uint *)(_GImGui + 0x61d8) = (uint)param_1;
  return;
}


// ===== ImBitArray<666,0>::ImBitArray @ 00038638 =====

/* ImBitArray<666, 0>::ImBitArray() */

ImBitArray<666,0> * __thiscall ImBitArray<666,0>::ImBitArray(ImBitArray<666,0> *this)

{
  ImBitArray(this);
  return this;
}


// ===== ImVector<ImGuiInputEvent>::operator[] @ 00038664 =====

/* ImVector<ImGuiInputEvent>::operator[](int) */

long __thiscall ImVector<ImGuiInputEvent>::operator[](ImVector<ImGuiInputEvent> *this,int param_1)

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


// ===== ImBitArray<666,0>::TestBit @ 00038704 =====

/* ImBitArray<666, 0>::TestBit(int) const */

bool __thiscall ImBitArray<666,0>::TestBit(ImBitArray<666,0> *this,int param_1)

{
  if (0x299 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("TestBit","imgui_internal.h",0x24e,"n >= 0 && n < BITCOUNT");
  }
  return (*(uint *)(this + (long)(param_1 >> 5) * 4) & 1 << (ulong)(param_1 & 0x1f)) != 0;
}


// ===== ImBitArray<666,0>::SetBit @ 000387b8 =====

/* ImBitArray<666, 0>::SetBit(int) */

void __thiscall ImBitArray<666,0>::SetBit(ImBitArray<666,0> *this,int param_1)

{
  if (0x299 < (uint)param_1) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("SetBit","imgui_internal.h",0x24f,"n >= 0 && n < BITCOUNT");
  }
  ImBitArraySetBit((uint *)this,param_1);
  return;
}


// ===== ImVector<unsigned_short>::push_back @ 00038850 =====

/* ImVector<unsigned short>::push_back(unsigned short const&) */

void __thiscall ImVector<unsigned_short>::push_back(ImVector<unsigned_short> *this,ushort *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<unsigned_short>::_grow_capacity((int)this);
    ImVector<unsigned_short>::reserve((int)this);
  }
  *(ushort *)(*(long *)(this + 8) + (long)*(int *)this * 2) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}


// ===== DebugPrintInputEvent @ 000388d4 =====

/* DebugPrintInputEvent(char const*, ImGuiInputEvent const*) */

void DebugPrintInputEvent(char *param_1,ImGuiInputEvent *param_2)

{
  if (*(int *)param_2 == 1) {
    if ((*(float *)(param_2 + 0xc) == -3.4028235e+38) &&
       (*(float *)(param_2 + 0x10) == -3.4028235e+38)) {
      if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
        ImGui::DebugLog("[io] %s: MousePos (-FLT_MAX, -FLT_MAX)\n");
      }
    }
    else if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      GetMouseSourceName(*(undefined4 *)(param_2 + 0x14));
      ImGui::DebugLog("[io] %s: MousePos (%.1f, %.1f) (%s)\n");
    }
  }
  else if (*(int *)param_2 == 3) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      GetMouseSourceName(*(undefined4 *)(param_2 + 0x14));
      ImGui::DebugLog("[io] %s: MouseButton %d %s (%s)\n");
    }
  }
  else if (*(int *)param_2 == 2) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      GetMouseSourceName(*(undefined4 *)(param_2 + 0x14));
      ImGui::DebugLog("[io] %s: MouseWheel (%.3f, %.3f) (%s)\n");
    }
  }
  else if (*(int *)param_2 == 4) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      ImGui::GetKeyName(*(undefined4 *)(param_2 + 0xc));
      ImGui::DebugLog("[io] %s: Key \"%s\" %s\n");
    }
  }
  else if (*(int *)param_2 == 5) {
    if ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0) {
      ImGui::DebugLog("[io] %s: Text: %c (U+%08X)\n");
    }
  }
  else if ((*(int *)param_2 == 6) && ((*(uint *)(_GImGui + 0x600c) >> 6 & 1) != 0)) {
    ImGui::DebugLog("[io] %s: AppFocused %d\n");
  }
  return;
}


// ===== ImVector<ImGuiInputEvent>::erase @ 00038cb0 =====

/* ImVector<ImGuiInputEvent>::erase(ImGuiInputEvent const*, ImGuiInputEvent const*) */

long __thiscall
ImVector<ImGuiInputEvent>::erase
          (ImVector<ImGuiInputEvent> *this,ImGuiInputEvent *param_1,ImGuiInputEvent *param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  bVar1 = false;
  if (((*(ImGuiInputEvent **)(this + 8) <= param_1) &&
      (bVar1 = false, param_1 < (ImGuiInputEvent *)(*(long *)(this + 8) + (long)*(int *)this * 0x1c)
      )) && (bVar1 = false, param_1 <= param_2)) {
    bVar1 = param_2 <= (ImGuiInputEvent *)(*(long *)(this + 8) + (long)*(int *)this * 0x1c);
  }
  if (bVar1) {
    lVar2 = ((long)param_2 - (long)param_1) / 0x1c;
    lVar3 = ((long)param_1 - *(long *)(this + 8)) / 0x1c;
    _memmove((void *)(*(long *)(this + 8) + lVar3 * 0x1c),
             (void *)(*(long *)(this + 8) + lVar3 * 0x1c + lVar2 * 0x1c),
             ((*(int *)this - lVar3) - lVar2) * 0x1c);
    *(int *)this = *(int *)this - (int)lVar2;
    return *(long *)(this + 8) + lVar3 * 0x1c;
  }
                    /* WARNING: Subroutine does not return */
  ___assert_rtn("erase","imgui.h",0x79e,
                "it >= Data && it < Data + Size && it_last >= it && it_last <= Data + Size");
}


// ===== ImGui::GetKeyOwner @ 00038e4c =====

/* ImGui::GetKeyOwner(ImGuiKey) */

int ImGui::GetKeyOwner(int param_1)

{
  long lVar1;
  ulong uVar2;
  int *piVar3;
  int local_14;
  
  uVar2 = ImGui::IsNamedKeyOrModKey(param_1);
  lVar1 = _GImGui;
  if ((uVar2 & 1) == 0) {
    local_14 = -1;
  }
  else {
    piVar3 = (int *)ImGui::GetKeyOwnerData(_GImGui,param_1);
    local_14 = *piVar3;
    if (((((*(byte *)(lVar1 + 0x495c) & 1) != 0) && (local_14 != *(int *)(lVar1 + 0x406c))) &&
        (local_14 != 0)) && ((0x1ff < param_1 && (param_1 < 0x277)))) {
      local_14 = -1;
    }
  }
  return local_14;
}


// ===== ImGui::GetKeyOwnerData @ 00038f2c =====

/* ImGui::GetKeyOwnerData(ImGuiContext*, ImGuiKey) */

long ImGui::GetKeyOwnerData(long param_1,uint param_2)

{
  ulong uVar1;
  uint local_1c;
  
  local_1c = param_2;
  if ((param_2 & 0xf800) != 0) {
    local_1c = ImGui::ConvertSingleModFlagToKey(param_1,param_2);
  }
  uVar1 = ImGui::IsNamedKey(local_1c);
  if ((uVar1 & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("GetKeyOwnerData","imgui_internal.h",0xc57,"IsNamedKey(key)");
  }
  return param_1 + 0x40c8 + (long)(int)(local_1c - 0x200) * 0xc;
}


