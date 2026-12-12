// Decompiled pseudo-code (not the original source): Interface/ImGui/imgui.cpp

// ===== ImGui::EndFrame @ 0002a968 =====
/* ImGui::EndFrame() */

void ImGui::EndFrame(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte *pbVar10;
  bool bVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar15;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 uVar16;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar17;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 uVar18;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 uVar19;
  float fVar20;
  double dVar21;
  undefined8 uVar22;
  long *local_40;
  
  pbVar10 = _GImGui;
  uVar16 = param_2._0_4_;
  uVar18 = param_2._4_4_;
  uVar22 = param_2._8_8_;
  if ((*_GImGui & 1) == 0) {
    ___assert_rtn("EndFrame","imgui.cpp",0x1396,"g.Initialized");
  }
  if (*(int *)(_GImGui + 0x3f64) != *(int *)(_GImGui + 0x3f60)) {
    if ((_GImGui[0x3f6c] & 1) == 0) {
      ___assert_rtn("EndFrame","imgui.cpp",0x139b,
                    "g.WithinFrameScope && \"Forgot to call ImGui::NewFrame()?\"");
    }
    CallContextHooks(_GImGui,2);
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_08;
    auVar7._4_4_ = uVar18;
    auVar7._0_4_ = uVar16;
    auVar7._8_8_ = uVar22;
    ErrorCheckEndFrameSanityChecks(auVar3,auVar7,param_3,param_4);
    dVar21 = (double)CONCAT44(uVar18,uVar16);
    pbVar1 = pbVar10 + 0x5f08;
    uVar15 = extraout_s0_00;
    uVar17 = extraout_var_00;
    uVar19 = extraout_var_09;
    if (*(long *)(pbVar10 + 0xc0) != 0) {
      iVar12 = _memcmp(pbVar1,pbVar10 + 0x5f18,0x10);
      dVar21 = (double)CONCAT44(uVar18,uVar16);
      uVar15 = extraout_s0_01;
      uVar17 = extraout_var_01;
      uVar19 = extraout_var_10;
      if (iVar12 != 0) {
        if ((*(uint *)(pbVar10 + 0x600c) >> 6 & 1) != 0) {
          dVar21 = (double)*(float *)(pbVar10 + 0x5f0c);
          uVar22 = 0;
          DebugLog("[io] Calling io.SetPlatformImeDataFn(): WantVisible: %d, InputPos (%.2f,%.2f)\n"
                  );
        }
        lVar13 = GetMainViewport();
        if ((*(long *)(lVar13 + 0x28) == 0) && (*(long *)(pbVar10 + 0xe38) != 0)) {
          *(undefined8 *)(lVar13 + 0x28) = *(undefined8 *)(pbVar10 + 0xe38);
          (**(code **)(pbVar10 + 0xc0))(lVar13,pbVar1);
          *(undefined8 *)(lVar13 + 0x28) = 0;
          uVar15 = extraout_s0_02;
          uVar17 = extraout_var_02;
          uVar19 = extraout_var_11;
        }
        else {
          (**(code **)(pbVar10 + 0xc0))(lVar13,pbVar1);
          uVar15 = extraout_s0_03;
          uVar17 = extraout_var_03;
          uVar19 = extraout_var_12;
        }
      }
    }
    pbVar10[0x3f6d] = 0;
    if ((*(long *)(pbVar10 + 0x4008) != 0) &&
       ((*(byte *)(*(long *)(pbVar10 + 0x4008) + 0xc0) & 1) == 0)) {
      *(undefined1 *)(*(long *)(pbVar10 + 0x4008) + 0xbe) = 0;
    }
    auVar4._4_4_ = uVar17;
    auVar4._0_4_ = uVar15;
    auVar4._8_8_ = uVar19;
    auVar8._8_8_ = uVar22;
    auVar8._0_8_ = dVar21;
    End(auVar4,auVar8,param_3,param_4);
    NavEndFrame();
    uVar16 = extraout_s0_04;
    uVar18 = extraout_var_04;
    uVar19 = extraout_var_13;
    if ((pbVar10[0x4d20] & 1) != 0) {
      bVar2 = pbVar10[0x4d6a];
      bVar11 = false;
      if ((*(int *)(pbVar10 + 0x4d44) + 1 < *(int *)(pbVar10 + 0x3f60)) &&
         (bVar11 = true, (*(uint *)(pbVar10 + 0x4d24) >> 5 & 1) == 0)) {
        bVar11 = IsMouseDown(*(uint *)(pbVar10 + 0x4d2c));
        bVar11 = !bVar11;
        uVar16 = extraout_s0_05;
        uVar18 = extraout_var_05;
        uVar19 = extraout_var_14;
      }
      if (((bVar2 & 1) != 0) || (bVar11)) {
        ClearDragDrop();
        uVar16 = extraout_s0_06;
        uVar18 = extraout_var_06;
        uVar19 = extraout_var_15;
      }
    }
    fVar20 = SUB84(dVar21,0);
    if ((((pbVar10[0x4d20] & 1) != 0) && (*(int *)(pbVar10 + 0x4d28) < *(int *)(pbVar10 + 0x3f60)))
       && ((*(uint *)(pbVar10 + 0x4d24) & 1) == 0)) {
      pbVar10[0x4d21] = 1;
      auVar5._4_4_ = uVar18;
      auVar5._0_4_ = uVar16;
      auVar5._8_8_ = uVar19;
      auVar9._8_8_ = uVar22;
      auVar9._0_8_ = dVar21;
      SetTooltip(auVar5,auVar9,param_3,param_4,"...");
      pbVar10[0x4d21] = 0;
      uVar16 = extraout_s0_07;
      uVar18 = extraout_var_07;
      uVar19 = extraout_var_16;
    }
    pbVar10[0x3f6c] = 0;
    *(undefined4 *)(pbVar10 + 0x3f64) = *(undefined4 *)(pbVar10 + 0x3f60);
    auVar6._4_4_ = uVar18;
    auVar6._0_4_ = uVar16;
    auVar6._8_8_ = uVar19;
    UpdateMouseMovingWindowEndFrame(auVar6,fVar20,param_3,param_4);
    iVar12 = (int)pbVar10;
    ImVector<ImGuiWindow*>::resize(iVar12 + 0x3fc8);
    ImVector<ImGuiWindow*>::reserve(iVar12 + 0x3fc8);
    local_40 = (long *)ImVector<ImGuiWindow*>::begin();
    plVar14 = (long *)ImVector<ImGuiWindow*>::end();
    for (; local_40 != plVar14; local_40 = local_40 + 1) {
      lVar13 = *local_40;
      if (((*(byte *)(lVar13 + 0xbe) & 1) == 0) || ((*(uint *)(lVar13 + 0x14) >> 0x18 & 1) == 0)) {
        AddWindowToSortBuffer((ImGuiWindow **)(pbVar10 + 0x3fc8),lVar13);
      }
    }
    if (*(int *)(pbVar10 + 0x3fa8) != *(int *)(pbVar10 + 0x3fc8)) {
      ___assert_rtn("EndFrame","imgui.cpp",0x13e2,"g.Windows.Size == g.WindowsTempSortBuffer.Size");
    }
    ImVector<ImGuiWindow*>::swap((ImVector *)(pbVar10 + 0x3fa8));
    *(undefined4 *)(pbVar10 + 0xe4) = *(undefined4 *)(pbVar10 + 0x3ff8);
    *(undefined1 *)(*(long *)(pbVar10 + 0x38) + 0x18) = 0;
    *(undefined8 *)(pbVar10 + 0x3810) = *(undefined8 *)(pbVar10 + 0xe48);
    pbVar10[0x38d8] = 0;
    pbVar10[0xe5c] = 0;
    pbVar10[0xe5d] = 0;
    pbVar10[0xe5e] = 0;
    pbVar10[0xe5f] = 0;
    pbVar10[0xe58] = 0;
    pbVar10[0xe59] = 0;
    pbVar10[0xe5a] = 0;
    pbVar10[0xe5b] = 0;
    ImVector<unsigned_short>::resize(iVar12 + 0x38e0);
    CallContextHooks(pbVar10,3);
  }
  return;
}

// ===== ImGui::ErrorCheckEndFrameSanityChecks @ 0002aecc =====
/* ImGui::ErrorCheckEndFrameSanityChecks() */

void ImGui::ErrorCheckEndFrameSanityChecks
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  
  lVar2 = _GImGui;
  uVar3 = GetMergedModsFromKeys();
  if ((uVar3 == 0) || (bVar1 = false, *(uint *)(lVar2 + 0xe68) == uVar3)) {
    bVar1 = true;
  }
  if (!bVar1) {
    ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x2514,
                  "(key_mods == 0 || g.IO.KeyMods == key_mods) && \"Mismatching io.KeyCtrl/io.KeyShift/io.KeyAlt/io.KeySuper vs io.KeyMods\""
                 );
  }
  if (*(int *)(&DAT_00003fd8 + lVar2) != 1) {
    if (*(int *)(&DAT_00003fd8 + lVar2) < 2) {
      if (*(int *)(&DAT_00003fd8 + lVar2) != 1) {
        ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x2528,
                      "(g.CurrentWindowStack.Size == 1) && \"Mismatched Begin/BeginChild vs End/EndChild calls: did you call End/EndChild too much?\""
                     );
      }
    }
    else {
      auVar4 = ImVector<ImGuiWindowStackData>::back();
      if (*(int *)(&DAT_00003fd8 + lVar2) != 1) {
        ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x2521,
                      "(g.CurrentWindowStack.Size == 1) && \"Mismatched Begin/BeginChild vs End/EndChild calls: did you forget to call End/EndChild?\""
                     );
      }
      while (1 < *(int *)(&DAT_00003fd8 + lVar2)) {
        auVar4 = End(auVar4,param_2,param_3,param_4);
      }
    }
  }
  if (*(int *)(lVar2 + 0x4ab0) == 0) {
    return;
  }
  ___assert_rtn("ErrorCheckEndFrameSanityChecks","imgui.cpp",0x252c,
                "(g.GroupStack.Size == 0) && \"Missing EndGroup call!\"");
}

// ===== ImGui::GetMainViewport @ 0002b0d4 =====
/* ImGui::GetMainViewport() */

undefined8 ImGui::GetMainViewport(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)ImVector<ImGuiViewportP*>::operator[]((int)_GImGui + 0x4af8);
  return *puVar1;
}

// ===== ImGui::End @ 0002b110 =====
/* ImGui::End() */

void ImGui::End(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  long local_38;
  
  lVar1 = _GImGui;
  uVar6 = param_2._0_4_;
  lVar4 = *(long *)(_GImGui + 0x4008);
  if ((*(int *)(&DAT_00003fd8 + _GImGui) < 2) && (((&DAT_00003f6d)[_GImGui] & 1) != 0)) {
    if (*(int *)(&DAT_00003fd8 + _GImGui) < 2) {
      ___assert_rtn("End","imgui.cpp",0x1ba6,
                    "(g.CurrentWindowStack.Size > 1) && \"Calling End() too many times!\"");
    }
  }
  else {
    if (*(int *)(&DAT_00003fd8 + _GImGui) < 1) {
      ___assert_rtn("End","imgui.cpp",0x1ba9,"g.CurrentWindowStack.Size > 0");
    }
    if (((*(uint *)(lVar4 + 0x14) >> 0x18 & 1) != 0) && (((&DAT_00003f6e)[_GImGui] & 1) == 0)) {
      ___assert_rtn("End","imgui.cpp",0x1bad,
                    "(g.WithinEndChild) && \"Must call EndChild() and not End()!\"");
    }
    if (*(long *)(lVar4 + 0x1b8) != 0) {
      EndColumns(param_1,param_2,param_3,param_4);
    }
    auVar5 = PopClipRect();
    if ((*(uint *)(lVar4 + 0x14) >> 0x17 & 1) == 0) {
      auVar5 = PopFocusScope();
    }
    if ((*(uint *)(lVar4 + 0x14) >> 0x18 & 1) == 0) {
      auVar5 = LogFinish();
    }
    if ((*(byte *)(lVar4 + 0x151) & 1) != 0) {
      ErrorCheckUsingSetCursorPosToExtendParentBoundaries(auVar5,uVar6);
    }
    lVar2 = ImVector<ImGuiWindowStackData>::back();
    _memcpy((void *)(lVar1 + 0x4998),(void *)(lVar2 + 8),0x4c);
    if ((*(uint *)(lVar4 + 0x14) >> 0x1c & 1) != 0) {
      *(int *)(&DAT_00004af0 + lVar1) = *(int *)(&DAT_00004af0 + lVar1) + -1;
    }
    if ((*(uint *)(lVar4 + 0x14) >> 0x1a & 1) != 0) {
      ImVector<ImGuiPopupData>::pop_back();
    }
    lVar4 = ImVector<ImGuiWindowStackData>::back();
    ImGuiStackSizes::CompareWithContextState((ImGuiStackSizes *)(lVar4 + 0x54),lVar1);
    ImVector<ImGuiWindowStackData>::pop_back();
    if (*(int *)(&DAT_00003fd8 + lVar1) == 0) {
      local_38 = 0;
    }
    else {
      plVar3 = (long *)ImVector<ImGuiWindowStackData>::back();
      local_38 = *plVar3;
    }
    SetCurrentWindow(local_38);
  }
  return;
}

// ===== ImGui::NavEndFrame @ 0002b3c0 =====
/* ImGui::NavEndFrame() */

void ImGui::NavEndFrame(void)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = _GImGui;
  if (*(long *)(_GImGui + 0x4ce8) != 0) {
    NavUpdateWindowingOverlay();
  }
  if ((((*(long *)(&DAT_00004b08 + lVar1) != 0) && (bVar2 = NavMoveRequestButNoResultYet(), bVar2))
      && ((*(uint *)(lVar1 + 0x4b9c) & 0xf) != 0)) && ((*(uint *)(lVar1 + 0x4b9c) >> 7 & 1) == 0)) {
    NavUpdateCreateWrappingRequest();
  }
  return;
}

// ===== ImGui::IsMouseDown @ 0002b44c =====
/* ImGui::IsMouseDown(int) */

bool ImGui::IsMouseDown(uint param_1)

{
  bool bVar1;
  int iVar2;
  
  if (4 < param_1) {
    ___assert_rtn("IsMouseDown","imgui.cpp",0x212e,
                  "button >= 0 && button < ((int)(sizeof(g.IO.MouseDown) / sizeof(*(g.IO.MouseDown))))"
                 );
  }
  bVar1 = false;
  if ((*(byte *)(_GImGui + 0xe50 + (long)(int)param_1) & 1) != 0) {
    iVar2 = ImGui::MouseButtonToKey(param_1);
    bVar1 = TestKeyOwner(iVar2,0);
  }
  return bVar1;
}

// ===== ImGui::ClearDragDrop @ 0002b510 =====
/* ImGui::ClearDragDrop() */

void ImGui::ClearDragDrop(void)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined1 *)(_GImGui + 0x4d20) = 0;
  ImGuiPayload::Clear();
  *(undefined4 *)(&DAT_00004d94 + lVar1) = 0;
  *(undefined4 *)(&DAT_00004da0 + lVar1) = 0;
  *(undefined4 *)(&DAT_00004d9c + lVar1) = 0;
  *(undefined4 *)(&DAT_00004d98 + lVar1) = 0x7f7fffff;
  *(undefined4 *)(&DAT_00004da4 + lVar1) = 0xffffffff;
  ImVector<unsigned_char>::clear();
  *(undefined8 *)(&DAT_00004dc0 + lVar1) = 0;
  *(undefined8 *)(&DAT_00004dc8 + lVar1) = 0;
  return;
}

// ===== ImGui::SetTooltip @ 0002b5bc =====
/* ImGui::SetTooltip(char const*, ...) */

void ImGui::SetTooltip(undefined1 param_1_00 [16],undefined1 param_2 [16],float param_3,
                      float param_4,char *param_5,...)

{
  SetTooltipV(param_1_00,param_2,param_3,param_4,param_5,(long *)&stack0x00000000);
  return;
}

// ===== ImVector<ImGuiWindow*>::resize @ 0002b5f0 =====
/* ImVector<ImGuiWindow*>::resize(int) */

void __thiscall ImVector<ImGuiWindow*>::resize(ImVector<ImGuiWindow*> *this,int param_1)

{
  if (*(int *)(this + 4) < param_1) {
    ImVector<ImGuiWindow*>::_grow_capacity((int)this);
    ImVector<ImGuiWindow*>::reserve((int)this);
  }
  *(int *)this = param_1;
  return;
}

// ===== ImVector<ImGuiWindow*>::reserve @ 0002b654 =====
/* ImVector<ImGuiWindow*>::reserve(int) */

void __thiscall ImVector<ImGuiWindow*>::reserve(ImVector<ImGuiWindow*> *this,int param_1)

{
  void *pvVar1;
  
  if (*(int *)(this + 4) < param_1) {
    pvVar1 = (void *)ImGui::MemAlloc((long)param_1 << 3);
    if (*(long *)(this + 8) != 0) {
      _memcpy(pvVar1,*(void **)(this + 8),(long)*(int *)this << 3);
      ImGui::MemFree(*(long *)(this + 8));
    }
    *(void **)(this + 8) = pvVar1;
    *(int *)(this + 4) = param_1;
  }
  return;
}

// ===== AddWindowToSortBuffer @ 0002b6f4 =====
/* AddWindowToSortBuffer(ImVector<ImGuiWindow*>*, ImGuiWindow*) */

void AddWindowToSortBuffer(ImGuiWindow **param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  int local_28;
  
  ImVector<ImGuiWindow*>::push_back(param_1);
  if ((*(byte *)(param_2 + 0xbe) & 1) != 0) {
    iVar1 = *(int *)(param_2 + 0x1a0);
    ImQsort(*(void **)(param_2 + 0x1a8),(long)iVar1,8,(int *)ChildWindowComparer);
    for (local_28 = 0; local_28 < iVar1; local_28 = local_28 + 1) {
      plVar2 = (long *)ImVector<ImGuiWindow*>::operator[]((int)param_2 + 0x1a0);
      if ((*(byte *)(*plVar2 + 0xbe) & 1) != 0) {
        AddWindowToSortBuffer(param_1,*plVar2);
      }
    }
  }
  return;
}

// ===== ImVector<ImGuiWindow*>::swap @ 0002b7c8 =====
/* ImVector<ImGuiWindow*>::swap(ImVector<ImGuiWindow*>&) */

void __thiscall ImVector<ImGuiWindow*>::swap(ImVector<ImGuiWindow*> *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *param_1;
  *param_1 = *(undefined4 *)this;
  *(undefined4 *)this = uVar1;
  uVar1 = param_1[1];
  param_1[1] = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 2);
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = uVar2;
  return;
}

// ===== ImGui::Render @ 0002b840 =====
/* ImGui::Render() */

void ImGui::Render(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,
                  undefined1 param_4 [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte *pbVar4;
  byte bVar5;
  long *plVar6;
  int *extraout_x0;
  int *extraout_x0_00;
  undefined8 *puVar7;
  long lVar8;
  ImDrawList **ppIVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  float fVar10;
  undefined4 uVar11;
  long local_f8;
  long local_f0;
  undefined8 *local_c8;
  long *local_a0;
  float local_90;
  float fStack_8c;
  int local_84;
  long *local_70;
  long *local_50;
  long local_38 [3];
  
  pbVar4 = _GImGui;
  uVar11 = param_4._4_4_;
  fVar10 = param_4._0_4_;
  fStack_8c = param_2._0_4_;
  local_38[2] = *(long *)PTR____stack_chk_guard_000e8010;
  if ((*_GImGui & 1) == 0) {
    ___assert_rtn("Render","imgui.cpp",0x13f8,"g.Initialized");
  }
  if (*(int *)(_GImGui + 0x3f64) != *(int *)(_GImGui + 0x3f60)) {
    EndFrame(param_1,param_2,param_3,fVar10);
  }
  if (*(int *)(pbVar4 + 0x3f68) != *(int *)(pbVar4 + 0x3f60)) {
    *(undefined4 *)(pbVar4 + 0x3f68) = *(undefined4 *)(pbVar4 + 0x3f60);
    pbVar4[0xe0] = 0;
    pbVar4[0xe1] = 0;
    pbVar4[0xe2] = 0;
    pbVar4[0xe3] = 0;
    CallContextHooks(pbVar4,4);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_02;
    RenderDimmedBackgrounds(auVar1,fStack_8c,param_3,fVar10);
    local_50 = (long *)ImVector<ImGuiViewportP*>::begin();
    plVar6 = (long *)ImVector<ImGuiViewportP*>::end();
    for (; local_50 != plVar6; local_50 = local_50 + 1) {
      lVar8 = *local_50;
      InitViewportDrawData(lVar8);
      if (*(long *)(lVar8 + 0x38) != 0) {
        ppIVar9 = *(ImDrawList ***)(lVar8 + 0x88);
        auVar3._4_4_ = extraout_var_00;
        auVar3._0_4_ = extraout_s0_00;
        auVar3._8_8_ = extraout_var_03;
        GetBackgroundDrawList(auVar3,fStack_8c,lVar8);
        AddDrawListToDrawDataEx(lVar8 + 0x48,ppIVar9,extraout_x0);
      }
    }
    if ((*(long *)(pbVar4 + 0x4ce8) == 0) ||
       ((*(uint *)(*(long *)(pbVar4 + 0x4ce8) + 0x14) >> 0xd & 1) != 0)) {
      local_f0 = 0;
    }
    else {
      local_f0 = *(long *)(*(long *)(pbVar4 + 0x4ce8) + 0x388);
    }
    local_38[0] = local_f0;
    if (*(long *)(pbVar4 + 0x4ce8) == 0) {
      local_f8 = 0;
    }
    else {
      local_f8 = *(long *)(pbVar4 + 0x4cf8);
    }
    local_38[1] = local_f8;
    local_70 = (long *)ImVector<ImGuiWindow*>::begin();
    plVar6 = (long *)ImVector<ImGuiWindow*>::end();
    for (; local_70 != plVar6; local_70 = local_70 + 1) {
      lVar8 = *local_70;
      bVar5 = IsWindowActiveAndVisible(lVar8);
      if (((((bVar5 & 1) != 0) && ((*(uint *)(lVar8 + 0x14) >> 0x18 & 1) == 0)) &&
          (lVar8 != local_38[0])) && (lVar8 != local_38[1])) {
        AddRootWindowToDrawData(lVar8);
      }
    }
    for (local_84 = 0; local_84 < 2; local_84 = local_84 + 1) {
      if ((local_38[local_84] != 0) &&
         (bVar5 = IsWindowActiveAndVisible(local_38[local_84]), (bVar5 & 1) != 0)) {
        AddRootWindowToDrawData(local_38[local_84]);
      }
    }
    if (((pbVar4[0x58] & 1) != 0) && (*(int *)(pbVar4 + 0x4eb8) != -1)) {
      local_90 = (float)*(undefined8 *)(pbVar4 + 0xe48);
      fStack_8c = (float)((ulong)*(undefined8 *)(pbVar4 + 0xe48) >> 0x20);
      RenderMouseCursor(local_90,fStack_8c,(ulong)*(uint *)(pbVar4 + 0x39c4),CONCAT44(uVar11,fVar10)
                        ,*(uint *)(pbVar4 + 0x4eb8),0xffffffff,0xff000000,0x30000000);
    }
    pbVar4[0xdc] = 0;
    pbVar4[0xdd] = 0;
    pbVar4[0xde] = 0;
    pbVar4[0xdf] = 0;
    pbVar4[0xd8] = 0;
    pbVar4[0xd9] = 0;
    pbVar4[0xda] = 0;
    pbVar4[0xdb] = 0;
    local_a0 = (long *)ImVector<ImGuiViewportP*>::begin();
    plVar6 = (long *)ImVector<ImGuiViewportP*>::end();
    for (; local_a0 != plVar6; local_a0 = local_a0 + 1) {
      lVar8 = *local_a0;
      FlattenDrawDataIntoSingleLayer((long *)(lVar8 + 0x88));
      if (*(long *)(lVar8 + 0x40) != 0) {
        ppIVar9 = *(ImDrawList ***)(lVar8 + 0x88);
        auVar2._4_4_ = extraout_var_01;
        auVar2._0_4_ = extraout_s0_01;
        auVar2._8_8_ = extraout_var_04;
        GetForegroundDrawList(auVar2,fStack_8c,lVar8);
        AddDrawListToDrawDataEx(lVar8 + 0x48,ppIVar9,extraout_x0_00);
      }
      if (*(int *)(lVar8 + 0x58) != *(int *)(lVar8 + 0x4c)) {
        ___assert_rtn("Render","imgui.cpp",0x142c,
                      "draw_data->CmdLists.Size == draw_data->CmdListsCount");
      }
      local_c8 = (undefined8 *)ImVector<ImDrawList*>::begin();
      puVar7 = (undefined8 *)ImVector<ImDrawList*>::end();
      for (; local_c8 != puVar7; local_c8 = local_c8 + 1) {
        ImDrawList::_PopUnusedDrawCmd((ImDrawList *)*local_c8);
      }
      *(int *)(pbVar4 + 0xd8) = *(int *)(pbVar4 + 0xd8) + *(int *)(lVar8 + 0x54);
      *(int *)(pbVar4 + 0xdc) = *(int *)(pbVar4 + 0xdc) + *(int *)(lVar8 + 0x50);
    }
    CallContextHooks(pbVar4,5);
  }
  if (*(long *)PTR____stack_chk_guard_000e8010 - local_38[2] == 0) {
    return;
  }
  ___stack_chk_fail(*(long *)PTR____stack_chk_guard_000e8010 - local_38[2]);
}

// ===== ImGui::RenderDimmedBackgrounds @ 0002bd9c =====
/* ImGui::RenderDimmedBackgrounds() */

void ImGui::RenderDimmedBackgrounds
               (undefined1 param_1 [16],undefined4 param_2,float param_3,undefined4 param_4)

{
  float *pfVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  long lVar6;
  ImDrawList *pIVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar9;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  long local_40;
  long local_38;
  long local_30;
  byte local_22;
  undefined1 local_21;
  long local_20;
  long local_18;
  
  local_18 = _GImGui;
  local_20 = GetTopMostAndVisiblePopupModal();
  if ((0.0 < *(float *)(local_18 + 0x4d1c)) || (0.0 < *(float *)(local_18 + 0x4d04))) {
    local_21 = local_20 != 0;
    bVar2 = 0;
    if (*(long *)(local_18 + 0x4cf0) != 0) {
      bVar2 = *(byte *)(*(long *)(local_18 + 0x4cf0) + 0xbe);
    }
    local_22 = bVar2 & 1;
    if (((bool)local_21) || ((bVar2 & 1) != 0)) {
      if ((bool)local_21) {
        lVar6 = FindBottomMostVisibleWindowWithinBeginStack(local_20);
        local_30 = lVar6;
        uVar5 = GetColorU32(*(float *)(local_18 + 0x4d1c),0x34);
        auVar4._4_4_ = extraout_var;
        auVar4._0_4_ = extraout_s0;
        auVar4._8_8_ = extraout_var_01;
        RenderDimmedBackgroundBehindWindow(auVar4,param_2,param_3,param_4,lVar6,uVar5);
      }
      else if ((bVar2 & 1) != 0) {
        lVar6 = *(long *)(local_18 + 0x4cf0);
        uVar5 = GetColorU32(*(float *)(local_18 + 0x4d1c),0x33);
        auVar3._4_4_ = extraout_var_00;
        auVar3._0_4_ = extraout_s0_00;
        auVar3._8_8_ = extraout_var_02;
        RenderDimmedBackgroundBehindWindow(auVar3,param_2,param_3,param_4,lVar6,uVar5);
        local_38 = *(long *)(local_18 + 0x4cf0);
        local_40 = GetMainViewport();
        local_44 = *(float *)(&DAT_00003d40 + local_18);
        local_54 = (float)ImGuiWindow::Rect();
        local_50 = param_2;
        local_4c = param_3;
        local_48 = param_4;
        ImRect::Expand(local_44);
        fVar8 = (float)ImRect::GetWidth();
        fVar9 = *(float *)(local_40 + 0xc);
        if (fVar9 <= fVar8) {
          fVar8 = (float)ImRect::GetHeight();
          fVar9 = *(float *)(local_40 + 0x10);
          if (fVar9 <= fVar8) {
            fVar9 = 1.0;
            ImRect::Expand(-local_44 - 1.0);
          }
        }
        if (**(int **)(local_38 + 0x2a8) == 0) {
          ImDrawList::AddDrawCmd(*(ImDrawList **)(local_38 + 0x2a8));
        }
        pIVar7 = *(ImDrawList **)(local_38 + 0x2a8);
        pfVar1 = (float *)(local_40 + 4);
        local_5c = operator+((float *)(local_40 + 4),(float *)(local_40 + 0xc));
        local_58 = fVar9;
        ImDrawList::PushClipRect(pIVar7,pfVar1,&local_5c,0);
        pIVar7 = *(ImDrawList **)(local_38 + 0x2a8);
        uVar5 = GetColorU32(*(float *)(local_18 + 0x4d04),0x32);
        ImDrawList::AddRect(*(float *)(local_38 + 0x60),3.0,pIVar7,&local_54,&local_4c,uVar5,0);
        ImDrawList::PopClipRect(*(ImDrawList **)(local_38 + 0x2a8));
      }
    }
  }
  return;
}

// ===== InitViewportDrawData @ 0002c058 =====
/* InitViewportDrawData(ImGuiViewportP*) */

void InitViewportDrawData(long param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetIO();
  *(long *)(param_1 + 0x88) = param_1 + 0x58;
  *(long *)(param_1 + 0x90) = param_1 + 0x98;
  ImVector<ImDrawList*>::resize((int)*(undefined8 *)(param_1 + 0x88));
  ImVector<ImDrawList*>::resize((int)*(undefined8 *)(param_1 + 0x90));
  *(undefined1 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar1 + 0x48);
  *(long *)(param_1 + 0x80) = param_1;
  return;
}

// ===== AddRootWindowToDrawData @ 0002c12c =====
/* AddRootWindowToDrawData(ImGuiWindow*) */

void AddRootWindowToDrawData(long param_1)

{
  bool bVar1;
  
  bVar1 = GetWindowDisplayLayer(param_1);
  AddWindowToDrawData(param_1,(uint)bVar1);
  return;
}

// ===== FlattenDrawDataIntoSingleLayer @ 0002c164 =====
/* FlattenDrawDataIntoSingleLayer(ImDrawDataBuilder*) */

void FlattenDrawDataIntoSingleLayer(long *param_1)

{
  ulong uVar1;
  int *piVar2;
  int local_28;
  int local_24;
  int local_1c;
  
  local_1c = *(int *)*param_1;
  for (local_24 = 1; local_24 < 2; local_24 = local_24 + 1) {
  }
  ImVector<ImDrawList*>::resize((int)*param_1);
  for (local_28 = 1; local_28 < 2; local_28 = local_28 + 1) {
    piVar2 = (int *)param_1[local_28];
    uVar1 = ImVector<ImDrawList*>::empty();
    if ((uVar1 & 1) == 0) {
      _memcpy((void *)(*(long *)(*param_1 + 8) + (long)local_1c * 8),*(void **)(piVar2 + 2),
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
  undefined1 local_1;
  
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
  bool bVar3;
  
  lVar2 = _GImGui;
  bVar3 = IsItemDeactivated();
  bVar1 = 0;
  if (((bVar3) && (bVar1 = 1, (*(byte *)(lVar2 + 0x409d) & 1) == 0)) &&
     (bVar1 = 0, *(int *)(lVar2 + 0x406c) == 0)) {
    bVar1 = *(byte *)(lVar2 + 0x407c);
  }
  return bVar1 & 1;
}

// ===== ImGui::IsItemClicked @ 0002c574 =====
/* ImGui::IsItemClicked(int) */

byte ImGui::IsItemClicked
               (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               uint param_5)

{
  byte bVar1;
  byte bVar2;
  undefined1 extraout_q0 [16];
  
  bVar1 = IsMouseClicked(param_5,0);
  bVar2 = 0;
  if ((bVar1 & 1) != 0) {
    bVar2 = IsItemHovered(extraout_q0,param_2,param_3,param_4,0);
  }
  return bVar2 & 1;
}

// ===== ImGui::IsMouseClicked @ 0002c5c8 =====
/* ImGui::IsMouseClicked(int, bool) */

undefined1 ImGui::IsMouseClicked(uint param_1,byte param_2)

{
  undefined1 uVar1;
  
  uVar1 = IsMouseClicked(param_1,0,(uint)((param_2 & 1) != 0));
  return uVar1;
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
  
  ImVec2::ImVec2(*(float *)(this + 8) - *(float *)this,*(float *)(this + 0xc) - *(float *)(this + 4)
                 ,&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::BeginChild @ 0002c9c0 =====
/* ImGui::BeginChild(char const*, ImVec2 const&, int, int) */

byte ImGui::BeginChild(undefined1 param_1_00 [16],float param_2_00,byte *param_3,undefined8 *param_4
                      ,uint param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  ImGuiWindow *this;
  undefined1 extraout_q0 [16];
  
  this = (ImGuiWindow *)ImGui::GetCurrentWindow();
  uVar2 = ImGuiWindow::GetID(this,param_3,0);
  bVar1 = BeginChildEx(extraout_q0,param_2_00,(long)param_3,uVar2,param_4,param_5,param_6);
  return bVar1;
}

// ===== ImGui::BeginChildEx @ 0002ca14 =====
/* ImGui::BeginChildEx(char const*, unsigned int, ImVec2 const&, int, int) */

byte ImGui::BeginChildEx(undefined1 param_1_00 [16],float param_2_00,long param_3,uint param_4,
                        undefined8 *param_5,uint param_6,uint param_7)

{
  undefined1 auVar1 [16];
  float fVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 extraout_s0;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar9;
  float local_a0;
  float local_98;
  byte *local_70;
  undefined8 local_68;
  float local_5c;
  float local_58;
  ImVec2 local_54;
  float local_4c;
  float local_48;
  undefined4 local_44;
  long local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  undefined8 *local_28;
  uint local_1c;
  long local_18;
  
  uVar7 = param_1_00._0_4_;
  uVar8 = param_1_00._4_4_;
  uVar5 = param_1_00._8_8_;
  local_38 = _GImGui;
  local_40 = *(long *)(_GImGui + 0x4008);
  local_30 = param_7;
  local_2c = param_6;
  local_28 = param_5;
  local_1c = param_4;
  local_18 = param_3;
  if (param_4 == 0) {
    ___assert_rtn("BeginChildEx","imgui.cpp",0x152d,"id != 0");
  }
  local_44 = 0xff;
  if ((param_6 & 0xffffff00) != 0) {
    ___assert_rtn("BeginChildEx","imgui.cpp",0x1532,
                  "(child_flags & ~ImGuiChildFlags_SupportedMask_) == 0 && \"Illegal ImGuiChildFlags value. Did you pass ImGuiWindowFlags values instead of ImGuiChildFlags?\""
                 );
  }
  if ((param_7 >> 6 & 1) != 0) {
    ___assert_rtn("BeginChildEx","imgui.cpp",0x1533,
                  "(window_flags & ImGuiWindowFlags_AlwaysAutoResize) == 0 && \"Cannot specify ImGuiWindowFlags_AlwaysAutoResize for BeginChild(). Use ImGuiChildFlags_AlwaysAutoResize!\""
                 );
  }
  if ((param_6 >> 6 & 1) != 0) {
    if ((param_6 & 0xc) != 0) {
      ___assert_rtn("BeginChildEx","imgui.cpp",0x1536,
                    "(child_flags & (ImGuiChildFlags_ResizeX | ImGuiChildFlags_ResizeY)) == 0 && \"Cannot use ImGuiChildFlags_ResizeX or ImGuiChildFlags_ResizeY with ImGuiChildFlags_AlwaysAutoResize!\""
                   );
    }
    if ((param_6 & 0x30) == 0) {
      ___assert_rtn("BeginChildEx","imgui.cpp",0x1537,
                    "(child_flags & (ImGuiChildFlags_AutoResizeX | ImGuiChildFlags_AutoResizeY)) != 0 && \"Must use ImGuiChildFlags_AutoResizeX or ImGuiChildFlags_AutoResizeY with ImGuiChildFlags_AlwaysAutoResize!\""
                   );
    }
  }
  if ((param_7 >> 0x1e & 1) != 0) {
    local_2c = param_6 | 2;
  }
  if ((local_2c >> 4 & 1) != 0) {
    local_2c = local_2c & 0xfffffffb;
  }
  if ((local_2c >> 5 & 1) != 0) {
    local_2c = local_2c & 0xfffffff7;
  }
  local_30 = param_7 | 0x1000001 | *(uint *)(local_40 + 0x14) & 4;
  if ((local_2c & 0x70) != 0) {
    local_30 = local_30 | 0x40;
  }
  if ((local_2c & 0xc) == 0) {
    local_30 = local_30 | 0x102;
  }
  if ((local_2c >> 7 & 1) != 0) {
    PushStyleColor(3,(undefined8 *)(&UNK_00003a44 + _GImGui));
    PushStyleVar(*(undefined4 *)(&DAT_00003934 + local_38),7);
    PushStyleVar(*(undefined4 *)(&DAT_00003938 + local_38),8);
    PushStyleVar(2,(undefined8 *)(&DAT_0000392c + local_38));
    local_2c = local_2c | 3;
    local_30 = local_30 | 4;
    uVar7 = extraout_s0;
    uVar8 = extraout_var;
    uVar5 = extraout_var_00;
  }
  *(uint *)(local_38 + 0x49e8) = *(uint *)(local_38 + 0x49e8) | 0x100;
  *(uint *)(local_38 + 0x4a20) = local_2c;
  auVar1._4_4_ = uVar8;
  auVar1._0_4_ = uVar7;
  auVar1._8_8_ = uVar5;
  local_4c = GetContentRegionAvail(auVar1,param_2_00);
  local_98 = local_4c;
  if ((local_2c >> 4 & 1) != 0) {
    local_98 = 0.0;
  }
  local_a0 = param_2_00;
  if ((local_2c >> 5 & 1) != 0) {
    local_a0 = 0.0;
  }
  local_48 = param_2_00;
  ImVec2::ImVec2(local_98,local_a0,&local_54);
  uVar5 = *local_28;
  local_68._0_4_ = (float)uVar5;
  local_68._4_4_ = (float)((ulong)uVar5 >> 0x20);
  fVar9 = local_68._4_4_;
  fVar2 = (float)local_68;
  local_68 = uVar5;
  local_5c = CalcItemSize(fVar2,fVar9,local_54.field0_0x0,local_54.field1_0x4);
  local_58 = fVar9;
  SetNextWindowSize((undefined8 *)&local_5c,0);
  if (local_18 == 0) {
    ImFormatStringToTempBuffer(&local_70,(long *)0x0,"%s/%08X");
  }
  else {
    ImFormatStringToTempBuffer(&local_70,(long *)0x0,"%s/%s_%08X");
  }
  uVar7 = *(undefined4 *)(&DAT_00003920 + local_38);
  if ((local_2c & 1) == 0) {
    *(undefined4 *)(&DAT_00003920 + local_38) = 0;
  }
  bVar3 = Begin(local_70,(undefined1 *)0x0,local_30);
  *(undefined4 *)(&DAT_00003920 + local_38) = uVar7;
  if ((local_2c >> 7 & 1) != 0) {
    PopStyleVar(3);
    PopStyleColor(1);
  }
  lVar6 = *(long *)(local_38 + 0x4008);
  *(uint *)(lVar6 + 0x88) = local_1c;
  if (*(short *)(lVar6 + 0xcc) == 1) {
    *(undefined8 *)(local_40 + 0x110) = *(undefined8 *)(lVar6 + 0x28);
  }
  uVar4 = ImHashStr((byte *)"##Child",0,local_1c);
  if (*(uint *)(local_38 + 0x406c) == uVar4) {
    ClearActiveID();
  }
  if (((*(uint *)(&DAT_00004b18 + local_38) == local_1c) && ((local_30 >> 0x17 & 1) == 0)) &&
     ((*(short *)(lVar6 + 0x16c) != 0 || ((*(byte *)(lVar6 + 0x172) & 1) != 0)))) {
    FocusWindow(lVar6,0);
    NavInitWindow(lVar6,0);
    SetActiveID(uVar4,lVar6);
    *(undefined4 *)(local_38 + 0x4090) = *(undefined4 *)(local_38 + 0x4b3c);
  }
  return bVar3 & 1;
}

// ===== ImGui::BeginChild @ 0002cfd8 =====
/* ImGui::BeginChild(unsigned int, ImVec2 const&, int, int) */

byte ImGui::BeginChild(undefined1 param_1_00 [16],float param_2_00,uint param_3,undefined8 *param_4,
                      uint param_5,uint param_6)

{
  byte bVar1;
  
  bVar1 = BeginChildEx(param_1_00,param_2_00,0,param_3,param_4,param_5,param_6);
  return bVar1;
}

// ===== ImGui::GetContentRegionAvail @ 0002d018 =====
/* ImGui::GetContentRegionAvail() */

float ImGui::GetContentRegionAvail(undefined1 param_1 [16],undefined4 param_2)

{
  float fVar1;
  float local_28;
  undefined4 local_24;
  long local_20;
  
  local_20 = *(long *)(_GImGui + 0x4008);
  local_28 = (float)GetContentRegionMaxAbs();
  local_24 = param_2;
  fVar1 = operator-(&local_28,(float *)(local_20 + 0x110));
  return fVar1;
}

// ===== ImGui::CalcItemSize @ 0002d06c =====
/* ImGui::CalcItemSize(ImVec2, float, float) */

float __thiscall
ImGui::CalcItemSize(float param_1,float param_2_00,float param_3,undefined4 param_4)

{
  float fVar1;
  ImVec2 local_40;
  long local_38;
  long local_30;
  undefined4 local_28;
  float local_24;
  float local_20;
  float fStack_1c;
  
  local_30 = _GImGui;
  local_38 = *(long *)(_GImGui + 0x4008);
  local_28 = param_4;
  local_24 = param_3;
  local_20 = param_1;
  fStack_1c = param_2_00;
  ImVec2::ImVec2(&local_40);
  if ((local_20 < 0.0) || (fStack_1c < 0.0)) {
    fVar1 = (float)GetContentRegionMaxAbs();
    local_40.field1_0x4 = param_2_00;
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

void ImGui::NavInitWindow(long param_1,byte param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  ImRect aIStack_3c [19];
  byte local_29;
  long local_28;
  byte local_19;
  long local_18;
  
  lVar3 = _GImGui;
  local_28 = _GImGui;
  local_19 = param_2;
  local_18 = param_1;
  if (param_1 == *(long *)(&DAT_00004b08 + _GImGui)) {
    if ((*(uint *)(param_1 + 0x14) >> 0x10 & 1) == 0) {
      local_29 = 0;
      if ((((param_1 == *(long *)(param_1 + 0x388)) ||
           ((*(uint *)(param_1 + 0x14) >> 0x1a & 1) != 0)) || (*(int *)(param_1 + 0x3b0) == 0)) ||
         ((param_2 & 1) != 0)) {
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
        uVar2 = *(uint *)(local_28 + 0x4b40);
        uVar1 = *(undefined4 *)(local_18 + 1000);
        ImRect::ImRect(aIStack_3c);
        SetNavID(0,uVar2,uVar1,(undefined8 *)aIStack_3c);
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
  ___assert_rtn("NavInitWindow","imgui.cpp",0x2d4b,"window == g.NavWindow");
}

// ===== ImGui::EndChild @ 0002d3a8 =====
/* ImGui::EndChild() */

ulong ImGui::EndChild(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,float param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  ulong uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ImVec2 IStack_78;
  float local_70;
  undefined4 local_6c;
  ImVec2 IStack_68;
  float local_60;
  undefined4 local_5c;
  ImVec2 aIStack_58 [2];
  float local_48;
  float local_44;
  ImVec2 IStack_40;
  float afStack_38 [2];
  long local_30;
  undefined8 local_28;
  long local_20;
  long local_18;
  
  fVar6 = param_2._0_4_;
  local_18 = _GImGui;
  local_20 = *(long *)(_GImGui + 0x4008);
  if (((&DAT_00003f6e)[_GImGui] & 1) != 0) {
    ___assert_rtn("EndChild","imgui.cpp",0x1599,"g.WithinEndChild == false");
  }
  if ((*(uint *)(local_20 + 0x14) >> 0x18 & 1) != 0) {
    (&DAT_00003f6e)[_GImGui] = 1;
    local_28 = *(undefined8 *)(local_20 + 0x30);
    uVar5 = End(param_1,param_2,param_3,param_4);
    if (*(short *)(local_20 + 0xcc) == 1) {
      local_30 = *(long *)(local_18 + 0x4008);
      puVar1 = (undefined8 *)(local_30 + 0x110);
      local_48 = operator+((float *)(local_30 + 0x110),(float *)&local_28);
      local_44 = fVar6;
      ImRect::ImRect((ImRect *)&IStack_40,puVar1,(undefined8 *)&local_48);
      ItemSize(-1.0,(float *)&local_28);
      if (((*(short *)(local_20 + 0x16c) == 0) && ((*(byte *)(local_20 + 0x172) & 1) == 0)) ||
         ((*(uint *)(local_20 + 0x14) >> 0x17 & 1) != 0)) {
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_00;
        bVar4 = ItemAdd(auVar2,fVar6,param_3,param_4,(ImRect *)&IStack_40,0,(ImRect *)0x0,0);
        uVar5 = (ulong)bVar4;
        if ((*(uint *)(local_20 + 0x14) >> 0x17 & 1) != 0) {
          *(ushort *)(local_30 + 0x16e) =
               *(ushort *)(local_30 + 0x16e) | *(ushort *)(local_20 + 0x16e);
        }
      }
      else {
        auVar3._4_4_ = extraout_var;
        auVar3._0_4_ = extraout_s0;
        auVar3._8_8_ = extraout_var_00;
        ItemAdd(auVar3,fVar6,param_3,param_4,(ImRect *)&IStack_40,*(int *)(local_20 + 0x88),
                (ImRect *)0x0,0);
        uVar5 = RenderNavHighlight(&IStack_40,*(int *)(local_20 + 0x88),1);
        if ((*(short *)(local_20 + 0x16c) == 0) && (local_20 == *(long *)(&DAT_00004b08 + local_18))
           ) {
          uVar7 = 0x40000000;
          ImVec2::ImVec2(2.0,2.0,&IStack_68);
          local_60 = operator-(&IStack_40.field0_0x0,&IStack_68.field0_0x0);
          uVar8 = 0x40000000;
          local_5c = uVar7;
          ImVec2::ImVec2(2.0,2.0,&IStack_78);
          local_70 = operator+(afStack_38,&IStack_78.field0_0x0);
          local_6c = uVar8;
          ImRect::ImRect((ImRect *)aIStack_58,(undefined8 *)&local_60,(undefined8 *)&local_70);
          uVar5 = RenderNavHighlight(aIStack_58,*(int *)(&DAT_00004b10 + local_18),2);
        }
      }
      if (*(long *)(local_18 + 0x4010) == local_20) {
        *(uint *)(local_18 + 0x49a0) = *(uint *)(local_18 + 0x49a0) | 0x80;
      }
    }
    (&DAT_00003f6e)[local_18] = 0;
    *(undefined4 *)(local_18 + 0x5ff8) = 0xff7fffff;
    return uVar5;
  }
  ___assert_rtn("EndChild","imgui.cpp",0x159a,"child_window->Flags & ImGuiWindowFlags_ChildWindow");
}

// ===== ImGui::ItemSize @ 0002d6a0 =====
/* ImGui::ItemSize(ImVec2 const&, float) */

void ImGui::ItemSize(float param_1,float *param_2)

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
    if (param_1 < 0.0) {
      local_40 = 0.0;
    }
    else {
      local_40 = ImMax<float>(0.0,*(float *)(lVar2 + 0x148) - param_1);
    }
    if ((*(byte *)(lVar2 + 0x150) & 1) == 0) {
      local_44 = *(float *)(lVar2 + 0x114);
    }
    else {
      local_44 = *(float *)(lVar2 + 0x11c);
    }
    fVar3 = ImMax<float>(*(float *)(lVar2 + 0x13c),
                         (*(float *)(lVar2 + 0x114) - local_44) + param_2[1] + local_40);
    *(float *)(lVar2 + 0x118) = *(float *)(lVar2 + 0x110) + *param_2;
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
    fVar3 = ImMax<float>(*(float *)(lVar2 + 0x148),param_1);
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

undefined1
ImGui::ItemAdd(undefined1 param_1_00 [16],float param_2_00,float param_3_00,undefined4 param_4_00,
              ImRect *param_5,int param_6,ImRect *param_7,uint param_8)

{
  undefined1 auVar1 [16];
  long lVar2;
  byte bVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  ImRect *local_58;
  undefined1 local_11;
  
  lVar2 = _GImGui;
  lVar5 = *(long *)(_GImGui + 0x4008);
  *(int *)(_GImGui + 0x4998) = param_6;
  uVar6 = *(undefined8 *)param_5;
  *(undefined8 *)(lVar2 + 0x49ac) = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(lVar2 + 0x49a4) = uVar6;
  local_58 = param_5;
  if (param_7 != (ImRect *)0x0) {
    local_58 = param_7;
  }
  uVar6 = *(undefined8 *)local_58;
  *(undefined8 *)(lVar2 + 0x49bc) = *(undefined8 *)(local_58 + 8);
  *(undefined8 *)(lVar2 + 0x49b4) = uVar6;
  *(uint *)(lVar2 + 0x499c) = *(uint *)(lVar2 + 0x496c) | *(uint *)(lVar2 + 0x497c) | param_8;
  *(undefined4 *)(lVar2 + 0x49a0) = 0;
  if ((((param_6 != 0) && (auVar1 = KeepAliveID(param_6), (*(uint *)(lVar2 + 0x499c) >> 3 & 1) == 0)
       ) && ((*(ushort *)(lVar5 + 0x16e) =
                   *(ushort *)(lVar5 + 0x16e) |
                   (ushort)(1 << (ulong)(*(uint *)(lVar5 + 0x168) & 0x1f)),
             *(int *)(&DAT_00004b10 + lVar2) == param_6 || ((*(byte *)(lVar2 + 0x4b54) & 1) != 0))))
     && ((*(long *)(*(long *)(&DAT_00004b08 + lVar2) + 0x3a0) == *(long *)(lVar5 + 0x3a0) &&
         ((lVar5 == *(long *)(&DAT_00004b08 + lVar2) ||
          (((*(uint *)(lVar5 + 0x14) | *(uint *)(*(long *)(&DAT_00004b08 + lVar2) + 0x14)) >> 0x17 &
           1) != 0)))))) {
    NavProcessItem(auVar1,param_2_00,param_3_00,param_4_00);
  }
  *(undefined4 *)(lVar2 + 0x4978) = 0;
  *(undefined4 *)(lVar2 + 0x497c) = 0;
  bVar3 = ImRect::Overlaps(param_5);
  if (((bVar3 & 1) == 0) &&
     (((param_6 == 0 ||
       (((param_6 != *(int *)(lVar2 + 0x406c) && (param_6 != *(int *)(lVar2 + 0x4098))) &&
        (param_6 != *(int *)(&DAT_00004b10 + lVar2))))) && ((*(byte *)(lVar2 + 0x5fc8) & 1) == 0))))
  {
    local_11 = 0;
  }
  else {
    if (param_6 != 0) {
      if (param_6 == *(int *)(lVar2 + 0x4970)) {
        DebugLocateItemResolveWithLastItem();
      }
      if (param_6 == *(int *)(lVar5 + 0x10)) {
        ___assert_rtn("ItemAdd","imgui.cpp",0x2648,
                      "id != window->ID && \"Cannot have an empty ID at the root of a window. If you need an empty label, use ## and read the FAQ about how the ID Stack works!\""
                     );
      }
    }
    if ((bVar3 & 1) != 0) {
      *(uint *)(lVar2 + 0x49a0) = *(uint *)(lVar2 + 0x49a0) | 0x100;
    }
    bVar4 = IsMouseHoveringRect((undefined8 *)param_5,(undefined8 *)(param_5 + 8),1);
    if (bVar4) {
      *(uint *)(lVar2 + 0x49a0) = *(uint *)(lVar2 + 0x49a0) | 1;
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

void ImGui::FindWindowByName(byte *param_1)

{
  uint uVar1;
  
  uVar1 = ImHashStr(param_1,0,0);
  FindWindowByID(uVar1);
  return;
}

// ===== ImGui::CalcWindowNextAutoFitSize @ 0002dcf8 =====
/* ImGui::CalcWindowNextAutoFitSize(ImGuiWindow*) */

float ImGui::CalcWindowNextAutoFitSize(undefined1 param_1_00 [16],float param_2,long param_3)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float local_38;
  float local_34;
  ImVec2 IStack_30;
  ImVec2 IStack_28;
  long local_20;
  
  local_20 = param_3;
  ImVec2::ImVec2(&IStack_28);
  ImVec2::ImVec2(&IStack_30);
  CalcWindowContentSizes(local_20,&IStack_28.field0_0x0,&IStack_30.field0_0x0);
  local_38 = CalcWindowAutoFitSize(local_20,&IStack_30.field0_0x0);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = local_38;
  auVar1._8_8_ = extraout_var_00;
  local_34 = param_2;
  fVar2 = CalcWindowSizeAfterConstraint(auVar1,param_2,local_20,(undefined8 *)&local_38);
  return fVar2;
}

// ===== CalcWindowContentSizes @ 0002dd6c =====
/* CalcWindowContentSizes(ImGuiWindow*, ImVec2*, ImVec2*) */

void CalcWindowContentSizes(long param_1,float *param_2,float *param_3)

{
  bool bVar1;
  float fVar2;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  bVar1 = false;
  if ((((*(byte *)(param_1 + 0xc1) & 1) == 0) || ('\0' < *(char *)(param_1 + 0xdc))) ||
     ('\0' < *(char *)(param_1 + 0xdd))) {
    if ((((*(byte *)(param_1 + 0xc5) & 1) != 0) && (*(char *)(param_1 + 0xe5) == '\0')) &&
       ('\0' < *(char *)(param_1 + 0xe4))) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)param_3 = *(undefined8 *)(param_1 + 0x48);
  }
  else {
    if (*(float *)(param_1 + 0x50) == 0.0) {
      local_30 = (float)(int)(*(float *)(param_1 + 0x128) - *(float *)(param_1 + 0x120));
    }
    else {
      local_30 = *(float *)(param_1 + 0x50);
    }
    *param_2 = local_30;
    if (*(float *)(param_1 + 0x54) == 0.0) {
      local_34 = (float)(int)(*(float *)(param_1 + 300) - *(float *)(param_1 + 0x124));
    }
    else {
      local_34 = *(float *)(param_1 + 0x54);
    }
    param_2[1] = local_34;
    if (*(float *)(param_1 + 0x50) == 0.0) {
      fVar2 = ImMax<float>(*(float *)(param_1 + 0x128),*(float *)(param_1 + 0x130));
      local_38 = (float)(int)(fVar2 - *(float *)(param_1 + 0x120));
    }
    else {
      local_38 = *(float *)(param_1 + 0x50);
    }
    *param_3 = local_38;
    if (*(float *)(param_1 + 0x54) == 0.0) {
      fVar2 = ImMax<float>(*(float *)(param_1 + 300),*(float *)(param_1 + 0x134));
      local_3c = (float)(int)(fVar2 - *(float *)(param_1 + 0x124));
    }
    else {
      local_3c = *(float *)(param_1 + 0x54);
    }
    param_3[1] = local_3c;
  }
  return;
}

// ===== CalcWindowAutoFitSize @ 0002dfb8 =====
/* CalcWindowAutoFitSize(ImGuiWindow*, ImVec2 const&) */

float CalcWindowAutoFitSize(long param_1,float *param_2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  bool bVar3;
  long lVar4;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar5;
  float fVar6;
  float local_78;
  float local_74;
  ImVec2 local_70;
  float local_68;
  float local_64;
  ImVec2 IStack_60;
  float local_58;
  float local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined *local_38;
  long local_30;
  float *local_28;
  long local_20;
  undefined8 local_18;
  
  local_30 = _GImGui;
  local_38 = &DAT_000038f0 + _GImGui;
  local_3c = (*(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x70)) - *(float *)(param_1 + 0xb4);
  fVar5 = *(float *)(param_1 + 0xb8);
  local_40 = (*(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x74)) - fVar5;
  local_28 = param_2;
  local_20 = param_1;
  local_48 = operator*(2.0,(float *)(param_1 + 0x58));
  local_44 = fVar5;
  local_58 = operator+(local_28,&local_48);
  fVar6 = local_40;
  local_54 = fVar5;
  ImVec2::ImVec2(local_3c,local_40,&IStack_60);
  local_50 = operator+(&local_58,&IStack_60.field0_0x0);
  local_18._0_4_ = local_50;
  if ((*(uint *)(local_20 + 0x14) >> 0x19 & 1) == 0) {
    fStack_4c = fVar6;
    local_68 = CalcWindowMinSize(local_20);
    local_64 = fVar6;
    if ((*(uint *)(local_20 + 0x14) >> 0x18 & 1) == 0) {
      lVar4 = ImGui::GetMainViewport();
      local_78 = operator*(2.0,(float *)(local_38 + 0xcc));
      local_74 = fVar6;
      local_70.field0_0x0 = operator-((float *)(lVar4 + 0x1c),&local_78);
      local_70.field1_0x4 = fVar6;
    }
    else {
      ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_70);
    }
    fVar6 = local_70.field1_0x4;
    fVar5 = ImClamp(local_70.field0_0x0,local_70.field1_0x4,&local_50,&local_68);
    local_18 = CONCAT44(fVar6,fVar5);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = fVar5;
    auVar1._8_8_ = extraout_var_00;
    fVar5 = CalcWindowSizeAfterConstraint(auVar1,fVar6,local_20,&local_18);
    if (((*local_28 <= (fVar5 - local_48) - local_3c) ||
        ((*(uint *)(local_20 + 0x14) >> 3 & 1) != 0)) ||
       (bVar2 = true, (*(uint *)(local_20 + 0x14) >> 0xb & 1) == 0)) {
      bVar2 = (*(uint *)(local_20 + 0x14) & 0x8000) != 0;
    }
    if ((local_28[1] <= (fVar6 - local_44) - local_40) ||
       (bVar3 = true, (*(uint *)(local_20 + 0x14) >> 3 & 1) != 0)) {
      bVar3 = (*(uint *)(local_20 + 0x14) & 0x4000) != 0;
    }
    if (bVar2) {
      local_18 = local_18 & 0xffffffff;
    }
    if (bVar3) {
      local_18._0_4_ = (float)local_18 + *(float *)(local_38 + 0x74);
    }
  }
  return (float)local_18;
}

// ===== CalcWindowSizeAfterConstraint @ 0002e290 =====
/* CalcWindowSizeAfterConstraint(ImGuiWindow*, ImVec2 const&) */

float CalcWindowSizeAfterConstraint
                (undefined1 param_1_00 [16],float param_2_00,long param_3,undefined8 *param_4)

{
  float fVar1;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  long local_30;
  undefined8 *local_28;
  long local_20;
  
  local_30 = _GImGui;
  local_38 = *param_4;
  local_28 = param_4;
  local_20 = param_3;
  if ((*(uint *)(_GImGui + 0x49e8) >> 4 & 1) != 0) {
    uStack_48 = *(undefined8 *)(_GImGui + 0x4a30);
    local_50 = *(undefined8 *)(_GImGui + 0x4a28);
    if (((float)local_50 < 0.0) || ((float)uStack_48 < 0.0)) {
      local_7c = *(float *)(param_3 + 0x38);
    }
    else {
      param_2_00 = (float)local_50;
      local_7c = ImClamp<float>((float)local_38,(float)local_50,(float)uStack_48);
    }
    local_38 = CONCAT44(local_38._4_4_,local_7c);
    if ((local_50._4_4_ < 0.0) || (uStack_48._4_4_ < 0.0)) {
      local_80 = *(float *)(local_20 + 0x3c);
    }
    else {
      param_2_00 = local_50._4_4_;
      local_80 = ImClamp<float>(local_38._4_4_,local_50._4_4_,uStack_48._4_4_);
    }
    local_38 = CONCAT44(local_80,(float)local_38);
    if (*(long *)(local_30 + 19000) != 0) {
      ImGuiSizeCallbackData::ImGuiSizeCallbackData((ImGuiSizeCallbackData *)&local_70);
      local_70 = *(undefined8 *)(local_30 + 0x4a40);
      local_68 = *(undefined8 *)(local_20 + 0x28);
      local_60 = *(undefined8 *)(local_20 + 0x38);
      local_58 = local_38;
      (**(code **)(local_30 + 19000))((ImGuiSizeCallbackData *)&local_70);
      local_38 = local_58;
    }
    local_38 = CONCAT44((float)(int)local_38._4_4_,(float)(int)(float)local_38);
  }
  local_78 = CalcWindowMinSize(local_20);
  local_74 = param_2_00;
  fVar1 = ImMax((float *)&local_38,&local_78);
  return fVar1;
}

// ===== ImGui::GetWindowResizeCornerID @ 0002e440 =====
/* ImGui::GetWindowResizeCornerID(ImGuiWindow*, int) */

uint ImGui::GetWindowResizeCornerID(long param_1,uint param_2)

{
  uint uVar1;
  uint local_1c;
  long local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  if (3 < param_2) {
    ___assert_rtn("GetWindowResizeCornerID","imgui.cpp",0x16dc,"n >= 0 && n < 4");
  }
  uVar1 = ImHashStr((byte *)"#RESIZE",0,*(uint *)(param_1 + 0x10));
  uVar1 = ImHashData((byte *)&local_1c,4,uVar1);
  return uVar1;
}

// ===== ImGui::GetWindowResizeBorderID @ 0002e4f4 =====
/* ImGui::GetWindowResizeBorderID(ImGuiWindow*, int) */

uint ImGui::GetWindowResizeBorderID(long param_1,uint param_2)

{
  uint uVar1;
  int local_20;
  uint local_1c;
  long local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  if (3 < param_2) {
    ___assert_rtn("GetWindowResizeBorderID","imgui.cpp",0x16e6,"dir >= 0 && dir < 4");
  }
  local_20 = param_2 + 4;
  uVar1 = ImHashStr((byte *)"#RESIZE",0,*(uint *)(param_1 + 0x10));
  uVar1 = ImHashData((byte *)&local_20,4,uVar1);
  return uVar1;
}

// ===== ImGui::UpdateWindowParentAndRootLinks @ 0002e5c0 =====
/* ImGui::UpdateWindowParentAndRootLinks(ImGuiWindow*, int, ImGuiWindow*) */

void ImGui::UpdateWindowParentAndRootLinks(long param_1,uint param_2,long param_3)

{
  *(long *)(param_1 + 0x378) = param_3;
  *(long *)(param_1 + 0x3a0) = param_1;
  *(long *)(param_1 + 0x398) = param_1;
  *(long *)(param_1 + 0x390) = param_1;
  *(long *)(param_1 + 0x388) = param_1;
  if (((param_3 != 0) && ((param_2 >> 0x18 & 1) != 0)) && ((param_2 >> 0x19 & 1) == 0)) {
    *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(param_3 + 0x388);
  }
  if ((param_3 != 0) && ((param_2 >> 0x1a & 1) != 0)) {
    *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(param_3 + 0x390);
  }
  if (((param_3 != 0) && ((param_2 >> 0x1b & 1) == 0)) && ((param_2 & 0x5000000) != 0)) {
    *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_3 + 0x398);
  }
  while( true ) {
    if ((*(uint *)(*(long *)(param_1 + 0x3a0) + 0x14) >> 0x17 & 1) == 0) {
      return;
    }
    if (*(long *)(*(long *)(param_1 + 0x3a0) + 0x378) == 0) break;
    *(undefined8 *)(param_1 + 0x3a0) = *(undefined8 *)(*(long *)(param_1 + 0x3a0) + 0x378);
  }
  ___assert_rtn("UpdateWindowParentAndRootLinks","imgui.cpp",0x18ac,
                "window->RootWindowForNav->ParentWindow != __null");
}

// ===== ImGui::FindBlockingModal @ 0002e720 =====
/* ImGui::FindBlockingModal(ImGuiWindow*) */

long ImGui::FindBlockingModal(long param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long local_38;
  
  if (0 < *(int *)(_GImGui + 0x4ac0)) {
    local_38 = ImVector<ImGuiPopupData>::begin();
    lVar2 = ImVector<ImGuiPopupData>::end();
    for (; local_38 != lVar2; local_38 = local_38 + 0x38) {
      lVar3 = *(long *)(local_38 + 8);
      if (((lVar3 != 0) && ((*(uint *)(lVar3 + 0x14) >> 0x1b & 1) != 0)) &&
         (((*(byte *)(lVar3 + 0xbe) & 1) != 0 || ((*(byte *)(lVar3 + 0xbf) & 1) != 0)))) {
        if (param_1 == 0) {
          return lVar3;
        }
        bVar1 = IsWindowWithinBeginStackOf(param_1,lVar3);
        if ((bVar1 & 1) == 0) {
          return lVar3;
        }
      }
    }
  }
  return 0;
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

ImGuiWindow * CreateNewWindow(byte *param_1,uint param_2)

{
  long lVar1;
  undefined4 uVar2;
  ImGuiWindow *this;
  int *local_50;
  
  lVar1 = _GImGui;
  ImGui::MemAlloc(0x3f8);
  this = operator_new();
  ImGuiWindow::ImGuiWindow(this,lVar1,param_1);
  *(uint *)(this + 0x14) = param_2;
  ImGuiStorage::SetVoidPtr((ImGuiStorage *)(&UNK_00003fe8 + lVar1),*(uint *)(this + 0x10),this);
  local_50 = (int *)0x0;
  if (((param_2 >> 8 & 1) == 0) &&
     (local_50 = ImGui::FindWindowSettingsByWindow((long)this), local_50 != (int *)0x0)) {
    uVar2 = ImChunkStream<ImGuiWindowSettings>::offset_from_ptr
                      ((ImGuiWindowSettings *)(lVar1 + 0x5f50));
    *(undefined4 *)(this + 0x2a4) = uVar2;
  }
  InitOrLoadWindowSettings((long)this,(long)local_50);
  if ((param_2 >> 0xd & 1) == 0) {
    ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)(&DAT_00003fa8 + lVar1));
  }
  else {
    ImVector<ImGuiWindow*>::push_front((ImGuiWindow **)(&DAT_00003fa8 + lVar1));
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x38;
}

// ===== SetWindowConditionAllowFlags @ 0002ea80 =====
/* SetWindowConditionAllowFlags(ImGuiWindow*, int, bool) */

void SetWindowConditionAllowFlags(long param_1,uint param_2,byte param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_3 & 1) == 0) {
    local_14 = (int)(char)*(undefined4 *)(param_1 + 0xe8) & (param_2 ^ 0xffffffff);
  }
  else {
    local_14 = param_2 | (int)(char)*(undefined4 *)(param_1 + 0xe8);
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xffffff00 | local_14 & 0xff;
  if ((param_3 & 1) == 0) {
    local_18 = (*(int *)(param_1 + 0xe8) << 0x10) >> 0x18 & (param_2 ^ 0xffffffff);
  }
  else {
    local_18 = param_2 | (*(int *)(param_1 + 0xe8) << 0x10) >> 0x18;
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xffff00ff | (local_18 & 0xff) << 8;
  if ((param_3 & 1) == 0) {
    local_1c = (*(int *)(param_1 + 0xe8) << 8) >> 0x18 & (param_2 ^ 0xffffffff);
  }
  else {
    local_1c = param_2 | (*(int *)(param_1 + 0xe8) << 8) >> 0x18;
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xff00ffff | (local_1c & 0xff) << 0x10;
  return;
}

// ===== UpdateWindowInFocusOrderList @ 0002ebc4 =====
/* UpdateWindowInFocusOrderList(ImGuiWindow*, bool, int) */

void UpdateWindowInFocusOrderList(long param_1,byte param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  long *plVar6;
  int local_30;
  
  lVar3 = _GImGui;
  bVar2 = false;
  if ((param_3 >> 0x18 & 1) != 0) {
    bVar2 = (param_3 >> 0x1a & 1) == 0 || (param_3 & 0x10000000) != 0;
  }
  bVar4 = bVar2 != (bool)(*(byte *)(param_1 + 199) & 1);
  if ((((param_2 & 1) == 0) && (!bVar4)) || (bVar2 != false)) {
    if ((((param_2 & 1) == 0) && (bVar4)) && (bVar2 != false)) {
      iVar1 = (int)_GImGui;
      plVar6 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
      if (*plVar6 != param_1) {
        ___assert_rtn("UpdateWindowInFocusOrderList","imgui.cpp",0x15e6,
                      "g.WindowsFocusOrder[window->FocusOrder] == window");
      }
      local_30 = (int)*(short *)(param_1 + 0xd4);
      while (local_30 = local_30 + 1, local_30 < *(int *)(&DAT_00003fb8 + lVar3)) {
        plVar6 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fb8);
        *(short *)(*plVar6 + 0xd4) = *(short *)(*plVar6 + 0xd4) + -1;
      }
      ImVector<ImGuiWindow*>::erase((ImGuiWindow **)(&DAT_00003fb8 + lVar3));
      *(undefined2 *)(param_1 + 0xd4) = 0xffff;
    }
  }
  else {
    uVar5 = ImVector<ImGuiWindow*>::contains((ImGuiWindow **)(&DAT_00003fb8 + _GImGui));
    if ((uVar5 & 1) != 0) {
      ___assert_rtn("UpdateWindowInFocusOrderList","imgui.cpp",0x15e0,
                    "!g.WindowsFocusOrder.contains(window)");
    }
    ImVector<ImGuiWindow*>::push_back((ImGuiWindow **)(&DAT_00003fb8 + lVar3));
    *(short *)(param_1 + 0xd4) = (short)*(undefined4 *)(&DAT_00003fb8 + lVar3) + -1;
  }
  *(bool *)(param_1 + 199) = bVar2;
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

void __thiscall ImGuiStackSizes::SetToContextState(ImGuiStackSizes *this,long param_1)

{
  *(short *)this = (short)*(undefined4 *)(*(long *)(param_1 + 0x4008) + 0x100);
  *(short *)(this + 2) = (short)*(undefined4 *)(param_1 + 0x4a60);
  *(short *)(this + 4) = (short)*(undefined4 *)(param_1 + 0x4a70);
  *(short *)(this + 6) = (short)*(undefined4 *)(param_1 + 0x4a80);
  *(short *)(this + 8) = (short)*(undefined4 *)(param_1 + 0x4a90);
  *(short *)(this + 10) = (short)*(undefined4 *)(param_1 + 0x4ab0);
  *(short *)(this + 0xc) = (short)*(undefined4 *)(param_1 + 0x4aa0);
  *(short *)(this + 0xe) = (short)*(undefined4 *)(&DAT_00004ad0 + param_1);
  *(undefined2 *)(this + 0x10) = *(undefined2 *)(param_1 + 0x5e74);
  return;
}

// ===== ImVector<ImGuiWindowStackData>::push_back @ 0002ef98 =====
/* ImVector<ImGuiWindowStackData>::push_back(ImGuiWindowStackData const&) */

void __thiscall
ImVector<ImGuiWindowStackData>::push_back(ImVector<ImGuiWindowStackData> *this,void *param_1)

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

void ImGui::PushFocusScope(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  ImVector<unsigned_int>::push_back((uint *)(_GImGui + 0x4a90));
  *(undefined4 *)(lVar1 + 0x4968) = param_1;
  return;
}

// ===== ImVector<ImGuiPopupData>::push_back @ 0002f074 =====
/* ImVector<ImGuiPopupData>::push_back(ImGuiPopupData const&) */

void __thiscall ImVector<ImGuiPopupData>::push_back(ImVector<ImGuiPopupData> *this,void *param_1)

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

void ImGui::SetWindowSize(long param_1,float *param_2,uint param_3)

{
  bool bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  float local_30;
  float fStack_2c;
  
  if ((param_3 == 0) || ((param_3 & (*(int *)(param_1 + 0xe8) << 0x10) >> 0x18) != 0)) {
    bVar1 = true;
    if (param_3 != 0) {
      bVar1 = ImIsPowerOfTwo(param_3);
    }
    if (bVar1 == false) {
      ___assert_rtn("SetWindowSize","imgui.cpp",0x1db9,"cond == 0 || ImIsPowerOfTwo(cond)");
    }
    *(uint *)(param_1 + 0xe8) =
         *(uint *)(param_1 + 0xe8) & 0xffff00ff |
         ((*(int *)(param_1 + 0xe8) << 0x10) >> 0x18 & 0xf1U) << 8;
    if ((((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) || ((*(byte *)(param_1 + 0xc4) & 1) != 0))
       || ((*(uint *)(param_1 + 0x18) >> 6 & 1) != 0)) {
      uVar2 = 2;
      if (0.0 < *param_2) {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0xdc) = uVar2;
    }
    if ((((*(uint *)(param_1 + 0x14) >> 0x18 & 1) == 0) || ((*(byte *)(param_1 + 0xc4) & 1) != 0))
       || ((*(uint *)(param_1 + 0x18) >> 6 & 1) != 0)) {
      uVar2 = 2;
      if (0.0 < param_2[1]) {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0xdd) = uVar2;
    }
    uVar3 = *(undefined8 *)(param_1 + 0x38);
    if (0.0 < *param_2) {
      *(float *)(param_1 + 0x38) = (float)(int)*param_2;
    }
    else {
      *(undefined1 *)(param_1 + 0xde) = 0;
    }
    if (0.0 < param_2[1]) {
      *(float *)(param_1 + 0x3c) = (float)(int)param_2[1];
    }
    else {
      *(undefined1 *)(param_1 + 0xde) = 0;
    }
    local_30 = (float)uVar3;
    if ((local_30 != *(float *)(param_1 + 0x38)) ||
       (fStack_2c = (float)((ulong)uVar3 >> 0x20), fStack_2c != *(float *)(param_1 + 0x3c))) {
      MarkIniSettingsDirty(param_1);
    }
  }
  return;
}

// ===== ImGui::SetWindowCollapsed @ 0002f338 =====
/* ImGui::SetWindowCollapsed(ImGuiWindow*, bool, int) */

void ImGui::SetWindowCollapsed(long param_1,byte param_2,uint param_3)

{
  if ((param_3 == 0) || ((param_3 & (*(int *)(param_1 + 0xe8) << 8) >> 0x18) != 0)) {
    *(uint *)(param_1 + 0xe8) =
         *(uint *)(param_1 + 0xe8) & 0xff00ffff |
         ((*(int *)(param_1 + 0xe8) << 8) >> 0x18 & 0xf1U) << 0x10;
    *(byte *)(param_1 + 0xc1) = param_2 & 1;
  }
  return;
}

// ===== ImGui::SetWindowViewport @ 0002f3b8 =====
/* ImGui::SetWindowViewport(ImGuiWindow*, ImGuiViewportP*) */

void ImGui::SetWindowViewport(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x20) = param_2;
  return;
}

// ===== SetCurrentWindow @ 0002f3d8 =====
/* SetCurrentWindow(ImGuiWindow*) */

void SetCurrentWindow(long param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 local_28;
  
  lVar1 = _GImGui;
  *(long *)(_GImGui + 0x4008) = param_1;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c0) == -1)) {
    local_28 = 0;
  }
  else {
    local_28 = ImPool<ImGuiTable>::GetByIndex((int)lVar1 + 0x4e08);
  }
  *(undefined8 *)(&DAT_00004de8 + lVar1) = local_28;
  if (param_1 != 0) {
    uVar2 = ImGuiWindow::CalcFontSize();
    *(undefined4 *)(&DAT_00003d58 + lVar1) = uVar2;
    *(undefined4 *)(&DAT_00003d40 + lVar1) = uVar2;
    ImGui::NavUpdateCurrentWindowIsScrollPushableX();
  }
  return;
}

// ===== ImGui::MarkIniSettingsDirty @ 0002f490 =====
/* ImGui::MarkIniSettingsDirty(ImGuiWindow*) */

void ImGui::MarkIniSettingsDirty(long param_1)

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
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}

// ===== ImVector<ImGuiWindow*>::push_back @ 0002f648 =====
/* ImVector<ImGuiWindow*>::push_back(ImGuiWindow* const&) */

void __thiscall ImVector<ImGuiWindow*>::push_back(ImVector<ImGuiWindow*> *this,undefined8 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiWindow*>::_grow_capacity((int)this);
    ImVector<ImGuiWindow*>::reserve((int)this);
  }
  *(undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== operator* @ 0002f6c8 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2 const&, ImVec2 const&) */

float operator*(float *param_1,float *param_2)

{
  ImVec2 local_18;
  
  ImVec2::ImVec2(*param_1 * *param_2,param_1[1] * param_2[1],&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::FindBestWindowPosForPopup @ 0002f720 =====
/* ImGui::FindBestWindowPosForPopup(ImGuiWindow*) */

float ImGui::FindBestWindowPosForPopup
                (undefined1 param_1_00 [16],float param_2,undefined4 param_3,float param_4,
                long param_5)

{
  float *pfVar1;
  float *pfVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long *plVar7;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar10;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0 [2];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  ImRect aIStack_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70 [3];
  float local_54;
  long local_50;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  long local_38;
  long local_30;
  float local_28;
  
  local_38 = _GImGui;
  local_30 = param_5;
  local_48 = GetPopupAllowedExtentRect(param_1_00,param_2,param_3,param_4,param_5);
  local_44 = param_2;
  local_40 = param_3;
  local_3c = param_4;
  if ((*(uint *)(local_30 + 0x14) >> 0x1c & 1) == 0) {
    if ((*(uint *)(local_30 + 0x14) >> 0x1a & 1) == 0) {
      if ((*(uint *)(local_30 + 0x14) >> 0x19 & 1) == 0) {
        ___assert_rtn("FindBestWindowPosForPopup","imgui.cpp",0x2b2f,"0");
      }
      if (*(long *)(local_38 + 0x4008) != local_30) {
        ___assert_rtn("FindBestWindowPosForPopup","imgui.cpp",0x2b23,"g.CurrentWindow == window");
      }
      local_a4 = *(float *)(&DAT_000039c4 + local_38);
      local_ac = NavCalcPreferredRefPos(ZEXT416((uint)local_a4),param_2,param_3,param_4);
      local_a8 = param_2;
      local_bc = operator*(local_a4,(float *)&TOOLTIP_DEFAULT_OFFSET);
      local_b8 = param_2;
      local_b4 = operator+(&local_ac,&local_bc);
      local_b0 = param_2;
      ImRect::ImRect((ImRect *)local_d0);
      if ((((*(byte *)(local_38 + 0x4b52) & 1) == 0) && ((*(byte *)(local_38 + 0x4b53) & 1) != 0))
         && ((*(uint *)(local_38 + 8) >> 2 & 1) == 0)) {
        fVar10 = local_a8 - 8.0;
        ImRect::ImRect(local_ac - 16.0,fVar10,local_ac + 16.0,local_a8 + 8.0,(ImRect *)&local_e0);
        uVar8 = (undefined4)local_e0;
        uVar9 = (undefined4)((ulong)local_e0 >> 0x20);
        local_d0[0] = local_e0;
      }
      else {
        fVar10 = local_a8 - 8.0;
        ImRect::ImRect(local_ac - 16.0,fVar10,local_ac + local_a4 * 24.0,local_a8 + local_a4 * 24.0,
                       (ImRect *)&local_f0);
        uVar8 = (undefined4)local_f0;
        uVar9 = (undefined4)((ulong)local_f0 >> 0x20);
        local_d0[0] = local_f0;
        uStack_d8 = uStack_e8;
      }
      auVar4._4_4_ = uVar9;
      auVar4._0_4_ = uVar8;
      auVar4._8_8_ = uStack_d8;
      local_28 = FindBestWindowPosForPopupEx
                           (auVar4,fVar10,&local_b4,(float *)(local_30 + 0x30),
                            (int *)(local_30 + 0xe0),(ImRect *)&local_48,(float *)local_d0,2);
    }
    else {
      pfVar1 = (float *)(local_30 + 0x28);
      pfVar2 = (float *)(local_30 + 0x30);
      piVar3 = (int *)(local_30 + 0xe0);
      ImRect::ImRect(aIStack_a0,(undefined8 *)(local_30 + 0x28),(undefined8 *)(local_30 + 0x28));
      auVar5._4_4_ = extraout_var;
      auVar5._0_4_ = extraout_s0;
      auVar5._8_8_ = extraout_var_00;
      local_28 = FindBestWindowPosForPopupEx
                           (auVar5,param_2,pfVar1,pfVar2,piVar3,(ImRect *)&local_48,
                            (float *)aIStack_a0,0);
    }
  }
  else {
    if (*(long *)(local_38 + 0x4008) != local_30) {
      ___assert_rtn("FindBestWindowPosForPopup","imgui.cpp",0x2b10,"g.CurrentWindow == window");
    }
    plVar7 = (long *)ImVector<ImGuiWindowStackData>::operator[]((int)local_38 + 0x3fd8);
    local_50 = *plVar7;
    local_54 = *(float *)(&DAT_00003944 + local_38);
    ImRect::ImRect((ImRect *)local_70);
    if ((*(byte *)(local_50 + 0x173) & 1) == 0) {
      fVar10 = -3.4028235e+38;
      ImRect::ImRect(*(float *)(local_50 + 0x28) + local_54,-3.4028235e+38,
                     ((*(float *)(local_50 + 0x28) + *(float *)(local_50 + 0x30)) - local_54) -
                     *(float *)(local_50 + 0xb4),3.4028235e+38,(ImRect *)&local_90);
      uVar8 = (undefined4)local_90;
      uVar9 = (undefined4)((ulong)local_90 >> 0x20);
      local_70[0] = local_90;
      uStack_78 = uStack_88;
    }
    else {
      fVar10 = *(float *)(local_50 + 0x24c);
      ImRect::ImRect(-3.4028235e+38,fVar10,3.4028235e+38,*(float *)(local_50 + 0x254),
                     (ImRect *)&local_80);
      uVar8 = (undefined4)local_80;
      uVar9 = (undefined4)((ulong)local_80 >> 0x20);
      local_70[0] = local_80;
    }
    auVar6._4_4_ = uVar9;
    auVar6._0_4_ = uVar8;
    auVar6._8_8_ = uStack_78;
    local_28 = FindBestWindowPosForPopupEx
                         (auVar6,fVar10,(float *)(local_30 + 0x28),(float *)(local_30 + 0x30),
                          (int *)(local_30 + 0xe0),(ImRect *)&local_48,(float *)local_70,0);
  }
  return local_28;
}

// ===== ImGuiViewportP::GetWorkRect @ 0002faf4 =====
/* ImGuiViewportP::GetWorkRect() const */

undefined4 __thiscall ImGuiViewportP::GetWorkRect(ImGuiViewportP *this)

{
  undefined4 local_20 [4];
  
  ImRect::ImRect(*(float *)(this + 0x14),*(float *)(this + 0x18),
                 *(float *)(this + 0x14) + *(float *)(this + 0x1c),
                 *(float *)(this + 0x18) + *(float *)(this + 0x20),(ImRect *)local_20);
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

void ClampWindowPos(undefined1 param_1_00 [16],undefined4 param_2_00,long param_3,float *param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float local_48;
  float fStack_44;
  float local_40;
  undefined4 local_3c;
  undefined8 local_30;
  long local_28;
  float *local_20;
  long local_18;
  
  local_28 = _GImGui;
  local_30 = *(undefined8 *)(param_3 + 0x30);
  local_20 = param_4;
  local_18 = param_3;
  if (((*(byte *)(_GImGui + 0x5f) & 1) != 0) && ((*(uint *)(param_3 + 0x14) & 1) == 0)) {
    uVar2 = ImGuiWindow::TitleBarHeight();
    local_30 = CONCAT44(uVar2,(float)local_30);
  }
  pfVar1 = (float *)(local_18 + 0x28);
  local_40 = operator-(local_20,(float *)&local_30);
  local_48 = (float)*(undefined8 *)(local_20 + 2);
  fStack_44 = (float)((ulong)*(undefined8 *)(local_20 + 2) >> 0x20);
  local_3c = param_2_00;
  fVar3 = ImClamp(local_48,fStack_44,pfVar1,&local_40);
  *(ulong *)(local_18 + 0x28) = CONCAT44(fStack_44,fVar3);
  return;
}

// ===== ImGui::UpdateWindowManualResize @ 0002fc48 =====
/* ImGui::UpdateWindowManualResize(ImGuiWindow*, ImVec2 const&, int*, int*, int, unsigned int*,
   ImRect const&) */

uint ImGui::UpdateWindowManualResize
               (ImGuiWindow *param_1,undefined8 *param_2,uint *param_3,uint *param_4,int param_5,
               uint *param_6,undefined8 *param_7)

{
  ImGuiWindow *pIVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ImVec2 IVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  float fVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  float extraout_s0_04;
  float fVar20;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar21;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 uVar22;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  ulong uVar23;
  float fVar24;
  float fVar25;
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
  float local_238;
  float local_234;
  float local_230;
  float fStack_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  float fStack_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined4 local_1fc;
  float local_1f8;
  float fStack_1f4;
  float local_1f0;
  float fStack_1ec;
  ImVec2 local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1cc;
  undefined4 uStack_1c8;
  ImVec2 local_1c4;
  ImVec2 IStack_1bc;
  byte local_1b1;
  undefined8 local_1b0;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  byte local_185;
  float local_184;
  undefined4 local_180;
  uint local_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  byte local_166;
  byte local_165;
  uint local_164;
  undefined1 *local_160;
  uint local_158;
  uint local_154;
  ImVec2 local_150;
  float local_148;
  float fStack_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined8 local_120;
  ImVec2 local_118;
  ImVec2 IStack_110;
  float local_108;
  float fStack_104;
  uint local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  byte local_ca;
  byte local_c9;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  float *local_b8;
  uint local_ac;
  ImVec2 local_a8;
  ImVec2 local_9c;
  byte local_91;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_7c;
  float local_78;
  float local_74;
  uint local_70;
  uint local_6c;
  long local_68;
  undefined8 *local_60;
  uint *local_58;
  int local_4c;
  uint *local_48;
  uint *local_40;
  undefined8 *local_38;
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
      fVar25 = *(float *)(param_1 + 0x60) + 1.0;
      fVar24 = 0.2;
      local_60 = param_7;
      local_58 = param_6;
      local_4c = param_5;
      local_48 = param_4;
      local_40 = param_3;
      local_38 = param_2;
      local_30 = param_1;
      fVar19 = ImMax<float>(*(float *)(&DAT_00003d40 + _GImGui) * 1.35,
                            fVar25 + *(float *)(&DAT_00003d40 + _GImGui) * 0.2);
      local_74 = (float)(int)fVar19;
      local_78 = (float)(int)(local_74 * 0.75);
      local_7c = 4.0;
      if ((*(byte *)(local_68 + 0x5e) & 1) == 0) {
        local_7c = 0.0;
      }
      uStack_88 = local_60[1];
      local_90 = *local_60;
      local_91 = false;
      if ((*(byte *)(local_68 + 0x5f) & 1) != 0) {
        local_91 = (*(uint *)(local_30 + 0x14) & 1) == 0;
      }
      if ((bool)local_91 != false) {
        fVar19 = (float)ImGuiWindow::TitleBarHeight();
        local_90 = CONCAT44(local_90._4_4_ - fVar19,(float)local_90);
      }
      ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_9c);
      uVar23 = 0x7f7fffff;
      ImVec2::ImVec2(3.4028235e+38,3.4028235e+38,&local_a8);
      *(undefined4 *)(local_30 + 0x168) = 1;
      PushID((byte *)"#RESIZE");
      for (local_ac = 0; uVar21 = (undefined4)uVar23, (int)local_ac < local_4c;
          local_ac = local_ac + 1) {
        local_b8 = (float *)(&resize_grip_def + (long)(int)local_ac * 0x18);
        pIVar1 = local_30 + 0x28;
        local_c8 = operator+((float *)(local_30 + 0x28),(float *)(local_30 + 0x30));
        local_c4 = uVar21;
        local_c0 = ImLerp((float *)pIVar1,&local_c8,local_b8);
        local_bc = uVar21;
        local_ec = operator*(local_7c,local_b8 + 2);
        local_e8 = uVar21;
        local_e4 = operator-(&local_c0,&local_ec);
        local_e0 = uVar21;
        local_fc = operator*(local_78,local_b8 + 2);
        local_f8 = uVar21;
        local_f4 = operator+(&local_c0,&local_fc);
        local_f0 = uVar21;
        ImRect::ImRect((ImRect *)&local_dc,(undefined8 *)&local_e4,(undefined8 *)&local_f4);
        if (local_d4 < local_dc) {
          ImSwap<float>(&local_dc,&local_d4);
        }
        uVar23 = (ulong)(uint)local_d0;
        if (local_d0 < local_d8) {
          ImSwap<float>(&local_d8,&local_d0);
        }
        local_100 = ImGuiWindow::GetID(local_30,local_ac);
        auVar7._4_4_ = extraout_var;
        auVar7._0_4_ = extraout_s0;
        auVar7._8_8_ = extraout_var_08;
        ItemAdd(auVar7,(float)uVar23,fVar24,fVar25,(ImRect *)&local_dc,local_100,(ImRect *)0x0,8);
        auVar8._4_4_ = extraout_var_00;
        auVar8._0_4_ = extraout_s0_00;
        auVar8._8_8_ = extraout_var_09;
        ButtonBehavior(auVar8,(float)uVar23,fVar24,fVar25,&local_dc,local_100,&local_c9,&local_ca,
                       0x40800);
        if (((local_c9 & 1) != 0) || ((local_ca & 1) != 0)) {
          uVar21 = 5;
          if ((local_ac & 1) == 0) {
            uVar21 = 6;
          }
          *(undefined4 *)(local_68 + 0x4eb8) = uVar21;
        }
        if (((local_ca & 1) == 0) || (((&DAT_0000386d)[local_68] & 1) == 0)) {
          if ((local_ca & 1) != 0) {
            if (*local_b8 == 1.0) {
              local_28c = (float)local_90;
            }
            else {
              local_28c = -3.4028235e+38;
            }
            if ((local_b8[1] == 1.0) || ((local_b8[1] == 0.0 && ((local_91 & 1) != 0)))) {
              local_294 = local_90._4_4_;
            }
            else {
              local_294 = -3.4028235e+38;
            }
            ImVec2::ImVec2(local_28c,local_294,&IStack_110);
            if (*local_b8 == 0.0) {
              local_298 = (float)uStack_88;
            }
            else {
              local_298 = 3.4028235e+38;
            }
            if (local_b8[1] == 0.0) {
              local_2a0 = uStack_88._4_4_;
            }
            else {
              local_2a0 = 3.4028235e+38;
            }
            ImVec2::ImVec2(local_298,local_2a0,&local_118);
            local_128 = operator-((float *)(local_68 + 0xe48),(float *)(local_68 + 0x4080));
            local_124 = local_2a0;
            local_138 = operator*(local_7c,local_b8 + 2);
            local_134 = local_2a0;
            local_140 = operator*(-local_78,local_b8 + 2);
            local_13c = local_2a0;
            local_130 = ImLerp(&local_138,&local_140,local_b8);
            local_12c = local_2a0;
            fVar19 = operator+(&local_128,&local_130);
            local_120 = CONCAT44(local_2a0,fVar19);
            local_150 = local_118;
            IVar11 = local_150;
            local_150.field0_0x0 = local_118.field0_0x0;
            fVar19 = local_150.field0_0x0;
            local_150.field1_0x4 = local_118.field1_0x4;
            fVar20 = local_150.field1_0x4;
            uVar23 = (ulong)(uint)local_150.field1_0x4;
            local_150 = IVar11;
            local_148 = ImClamp(fVar19,fVar20,(float *)&local_120,&IStack_110.field0_0x0);
            fStack_144 = (float)uVar23;
            local_120 = CONCAT44(fStack_144,local_148);
            auVar9._4_4_ = extraout_var_02;
            auVar9._0_4_ = local_148;
            auVar9._8_8_ = extraout_var_11;
            CalcResizePosSizeFromAnyCorner
                      (auVar9,fStack_144,(long)local_30,(float *)&local_120,local_b8,
                       &local_9c.field0_0x0,&local_a8);
          }
        }
        else {
          auVar10._4_4_ = extraout_var_01;
          auVar10._0_4_ = extraout_s0_01;
          auVar10._8_8_ = extraout_var_10;
          local_108 = CalcWindowSizeAfterConstraint(auVar10,(float)uVar23,(long)local_30,local_38);
          fStack_104 = (float)uVar23;
          local_a8.field1_0x4 = fStack_104;
          local_a8.field0_0x0 = local_108;
          local_70 = 3;
          ClearActiveID();
        }
        if (((local_ac == 0) || ((local_ca & 1) != 0)) || ((local_c9 & 1) != 0)) {
          if ((local_ca & 1) == 0) {
            local_2bc = 0x1f;
            if ((local_c9 & 1) == 0) {
              local_2bc = 0x1e;
            }
          }
          else {
            local_2bc = 0x20;
          }
          uVar13 = GetColorU32(1.0,local_2bc);
          local_58[(int)local_ac] = uVar13;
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
        uVar13 = 8;
        if ((*(uint *)(local_30 + 0x18) & 8) == 0) {
          uVar13 = 0;
        }
        local_154 = local_154 | uVar13;
      }
      for (local_158 = 0; fVar19 = (float)uVar23, (int)local_158 < 4; local_158 = local_158 + 1) {
        if ((local_154 & 1 << (ulong)(local_158 & 0x1f)) != 0) {
          local_160 = &resize_border_def + (long)(int)local_158 * 0x1c;
          local_164 = (uint)(1 < local_158);
          uVar23 = 0x40800000;
          local_178 = GetResizeBorderRect(local_78,4.0,fVar24,fVar25,local_30,local_158);
          uStack_174 = (undefined4)uVar23;
          fStack_170 = fVar24;
          fStack_16c = fVar25;
          local_17c = ImGuiWindow::GetID(local_30,local_158 + 4);
          auVar3._4_4_ = extraout_var_03;
          auVar3._0_4_ = extraout_s0_02;
          auVar3._8_8_ = extraout_var_12;
          ItemAdd(auVar3,(float)uVar23,fVar24,fVar25,(ImRect *)&local_178,local_17c,(ImRect *)0x0,8)
          ;
          auVar4._4_4_ = extraout_var_04;
          auVar4._0_4_ = extraout_s0_03;
          auVar4._8_8_ = extraout_var_13;
          ButtonBehavior(auVar4,(float)uVar23,fVar24,fVar25,(float *)&local_178,local_17c,&local_165
                         ,&local_166,0x40800);
          fVar19 = extraout_s0_04;
          uVar21 = extraout_var_05;
          uVar22 = extraout_var_14;
          if ((local_165 & 1) != 0) {
            fVar19 = *(float *)(local_68 + 0x4064);
            uVar21 = 0;
            uVar22 = 0;
            uVar23 = 0x3d23d70a;
            if (fVar19 <= 0.04) {
              local_165 = 0;
            }
          }
          fVar20 = (float)uVar23;
          if (((local_165 & 1) != 0) || ((local_166 & 1) != 0)) {
            uVar17 = 4;
            if (local_164 != 0) {
              uVar17 = 3;
            }
            *(undefined4 *)(local_68 + 0x4eb8) = uVar17;
          }
          if (((local_166 & 1) == 0) || (((&DAT_0000386d)[local_68] & 1) == 0)) {
            if ((local_166 & 1) != 0) {
              bVar12 = 0;
              if ((*(long *)(local_68 + 0x4028) != 0) &&
                 (bVar12 = 0, *(int *)(local_68 + 0x403c) == *(int *)(&DAT_00003f60 + local_68))) {
                bVar12 = IsWindowChildOf((long)local_30,*(long *)(local_68 + 0x4028),0);
              }
              local_185 = bVar12 & 1;
              if (((*(byte *)(local_68 + 0x4078) & 1) != 0) || ((bVar12 & 1) != 0)) {
                *(ulong *)(local_68 + 0x5e4c) = CONCAT44(fStack_16c,fStack_170);
                *(ulong *)(local_68 + 0x5e44) = CONCAT44(uStack_174,local_178);
                *(undefined1 *)(local_68 + 0x5e54) = 0;
              }
              if (((*(uint *)(local_30 + 0x14) >> 0x18 & 1) != 0) &&
                 (iVar14 = _memcmp((void *)(local_68 + 0x5e44),&local_178,0x10), iVar14 != 0)) {
                *(undefined1 *)(local_68 + 0x5e54) = 1;
              }
              pIVar1 = local_30 + 0x28;
              local_1a0 = ImMin((float *)(local_160 + 8),(float *)(local_160 + 0x10));
              local_19c = fVar20;
              local_198 = operator*(&local_1a0,(float *)(local_30 + 0x30));
              local_194 = fVar20;
              local_190 = operator+((float *)pIVar1,&local_198);
              local_18c = fVar20;
              fVar19 = (float)ImVec2::operator[]((ulong)&local_190);
              pfVar16 = (float *)ImVec2::operator[](local_68 + 0xe8);
              local_1a4 = fVar19 + *pfVar16;
              pfVar16 = (float *)ImVec2::operator[](local_68 + 0xe48);
              fVar19 = *pfVar16;
              pfVar16 = (float *)ImVec2::operator[](local_68 + 0x4080);
              fVar20 = (fVar19 - *pfVar16) + 4.0;
              local_1b0 = *(undefined8 *)(local_30 + 0x28);
              local_1a8 = fVar20;
              pfVar16 = (float *)ImVec2::operator[]((ulong)&local_1b0);
              fVar19 = local_1a4;
              *pfVar16 = fVar20;
              local_1b1 = 0;
              if ((*(byte *)(local_68 + 0x5e54) & 1) != 0) {
                pfVar16 = (float *)ImVec2::operator[]((ulong)&local_1b0);
                *pfVar16 = fVar19;
                pfVar16 = (float *)ImVec2::operator[](local_68 + 0xe8);
                if ((*pfVar16 == 0.0) ||
                   (pfVar16 = (float *)ImVec2::operator[](local_68 + 0xe8),
                   0.0 < *pfVar16 == local_1a8 < local_1a4)) {
                  local_1b1 = 1;
                }
              }
              if (local_158 == 1) {
                local_2f0 = (float)local_90;
              }
              else {
                local_2f0 = -3.4028235e+38;
              }
              if ((local_158 == 3) || ((local_158 == 2 && ((local_91 & 1) != 0)))) {
                local_2f8 = local_90._4_4_;
              }
              else {
                local_2f8 = -3.4028235e+38;
              }
              ImVec2::ImVec2(local_2f0,local_2f8,&IStack_1bc);
              if (local_158 == 0) {
                local_2fc = (float)uStack_88;
              }
              else {
                local_2fc = 3.4028235e+38;
              }
              if (local_158 == 2) {
                local_304 = uStack_88._4_4_;
              }
              else {
                local_304 = 3.4028235e+38;
              }
              ImVec2::ImVec2(local_2fc,local_304,&local_1c4);
              local_1d8 = local_1c4.field0_0x0;
              fStack_1d4 = local_1c4.field1_0x4;
              uVar23 = (ulong)(uint)fStack_1d4;
              local_1cc = ImClamp(local_1d8,fStack_1d4,(float *)&local_1b0,&IStack_1bc.field0_0x0);
              uStack_1c8 = (undefined4)uVar23;
              local_1b0 = CONCAT44(uStack_1c8,local_1cc);
              if ((local_6c >> 0x18 & 1) != 0) {
                if (((local_6c & 0x8800) == 0) || ((local_6c >> 3 & 1) != 0)) {
                  uVar23 = (ulong)(uint)*(float *)(*(long *)(local_30 + 0x378) + 0x218);
                  fVar24 = *(float *)(*(long *)(local_30 + 0x378) + 0x220);
                  fVar19 = ImClamp<float>(local_1cc,*(float *)(*(long *)(local_30 + 0x378) + 0x218),
                                          fVar24);
                  local_1b0 = CONCAT44(local_1b0._4_4_,fVar19);
                }
                if ((local_6c >> 3 & 1) != 0) {
                  uVar23 = (ulong)(uint)*(float *)(*(long *)(local_30 + 0x378) + 0x21c);
                  fVar24 = *(float *)(*(long *)(local_30 + 0x378) + 0x224);
                  fVar19 = ImClamp<float>(local_1b0._4_4_,
                                          *(float *)(*(long *)(local_30 + 0x378) + 0x21c),fVar24);
                  local_1b0 = CONCAT44(fVar19,(float)local_1b0);
                }
              }
              pIVar1 = local_30;
              if ((local_1b1 & 1) == 0) {
                local_1e0 = ImMin((float *)(local_160 + 8),(float *)(local_160 + 0x10));
                local_1dc = (float)uVar23;
                auVar5._4_4_ = extraout_var_06;
                auVar5._0_4_ = local_1e0;
                auVar5._8_8_ = extraout_var_15;
                CalcResizePosSizeFromAnyCorner
                          (auVar5,local_1dc,(long)pIVar1,(float *)&local_1b0,&local_1e0,
                           &local_9c.field0_0x0,&local_a8);
              }
            }
          }
          else {
            if ((local_158 == 1) || (local_158 == 3)) {
              auVar6._4_4_ = uVar21;
              auVar6._0_4_ = fVar19;
              auVar6._8_8_ = uVar22;
              local_184 = CalcWindowSizeAfterConstraint(auVar6,fVar20,(long)local_30,local_38);
              local_180 = (undefined4)uVar23;
              puVar15 = (undefined4 *)ImVec2::operator[]((ulong)&local_184);
              uVar21 = *puVar15;
              puVar15 = (undefined4 *)ImVec2::operator[]((ulong)&local_a8);
              *puVar15 = uVar21;
              local_70 = local_70 | 1 << (ulong)(local_164 & 0x1f);
              local_166 = 0;
              local_165 = 0;
            }
            ClearActiveID();
          }
          if ((local_165 & 1) != 0) {
            *local_40 = local_158;
          }
          if ((local_166 & 1) != 0) {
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
          local_1f0 = GetKeyMagnitude2d(0x201,0x202,0x203,0x204);
          local_1e8.field1_0x4 = fVar19;
          local_1e8.field0_0x0 = local_1f0;
          fStack_1ec = fVar19;
        }
        if (*(int *)(local_68 + 0x4b3c) == 3) {
          local_1f8 = GetKeyMagnitude2d(0x27d,0x27e,0x27f,0x280);
          local_1e8.field1_0x4 = fVar19;
          local_1e8.field0_0x0 = local_1f8;
          fStack_1f4 = fVar19;
        }
        if ((local_1e8.field0_0x0 != 0.0) || (local_1e8.field1_0x4 != 0.0)) {
          local_1fc = 0x44160000;
          fVar20 = *(float *)(local_68 + 0x18);
          fVar19 = ImMin<float>(*(float *)(local_68 + 0x50),*(float *)(local_68 + 0x54));
          local_200 = fVar20 * 600.0 * fVar19;
          local_208 = operator*(local_200,&local_1e8.field0_0x0);
          local_204 = fVar19;
          operator+=((float *)(local_68 + 0x4d14),&local_208);
          pfVar16 = (float *)(local_68 + 0x4d14);
          local_220 = operator-((float *)&local_90,(float *)(local_30 + 0x28));
          local_21c = fVar19;
          local_218 = operator-(&local_220,(float *)(local_30 + 0x30));
          local_214 = fVar19;
          local_210 = ImMax(pfVar16,&local_218);
          *(ulong *)(local_68 + 0x4d14) = CONCAT44(fVar19,local_210);
          *(undefined1 *)(local_68 + 0x4d08) = 0;
          *(undefined1 *)(local_68 + 0x4b53) = 1;
          fStack_20c = fVar19;
          uVar13 = GetColorU32(1.0,0x20);
          *local_58 = uVar13;
          local_228 = ImTrunc((float *)(local_68 + 0x4d14));
          pIVar1 = local_30;
          local_224 = fVar19;
          if ((local_228 != 0.0) || (fVar19 != 0.0)) {
            local_238 = operator+((float *)(local_30 + 0x38),&local_228);
            auVar2._4_4_ = extraout_var_07;
            auVar2._0_4_ = local_238;
            auVar2._8_8_ = extraout_var_16;
            local_234 = fVar19;
            local_230 = CalcWindowSizeAfterConstraint
                                  (auVar2,fVar19,(long)pIVar1,(undefined8 *)&local_238);
            local_a8.field1_0x4 = fVar19;
            local_a8.field0_0x0 = local_230;
            fStack_22c = fVar19;
            operator-=((float *)(local_68 + 0x4d14),&local_228);
          }
        }
      }
      uVar22 = *(undefined8 *)(local_30 + 0x28);
      uVar18 = *(undefined8 *)(local_30 + 0x38);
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
         (fVar19 = *(float *)(local_30 + 0x28), fVar20 = ImTrunc(local_9c.field0_0x0),
         fVar19 != fVar20)) {
        fVar19 = ImTrunc(local_9c.field0_0x0);
        *(float *)(local_30 + 0x28) = fVar19;
      }
      if ((local_9c.field1_0x4 != 3.4028235e+38) &&
         (fVar19 = *(float *)(local_30 + 0x2c), fVar20 = ImTrunc(local_9c.field1_0x4),
         fVar19 != fVar20)) {
        fVar19 = ImTrunc(local_9c.field1_0x4);
        *(float *)(local_30 + 0x2c) = fVar19;
      }
      local_240 = (float)uVar22;
      if ((((local_240 != *(float *)(local_30 + 0x28)) ||
           (fStack_23c = (float)((ulong)uVar22 >> 0x20), fStack_23c != *(float *)(local_30 + 0x2c)))
          || (local_248 = (float)uVar18, local_248 != *(float *)(local_30 + 0x38))) ||
         (fStack_244 = (float)((ulong)uVar18 >> 0x20), fStack_244 != *(float *)(local_30 + 0x3c))) {
        MarkIniSettingsDirty((long)local_30);
      }
      if (*local_48 != 0xffffffff) {
        uVar17 = 0x40800000;
        uVar21 = GetResizeBorderRect(local_78,4.0,fVar24,fVar25,local_30,*local_48);
        *(ulong *)(local_68 + 0x5e4c) = CONCAT44(fVar25,fVar24);
        *(ulong *)(local_68 + 0x5e44) = CONCAT44(uVar17,uVar21);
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
  
  ImRect::ImRect(*(float *)(this + 0x28),*(float *)(this + 0x2c),
                 *(float *)(this + 0x28) + *(float *)(this + 0x30),
                 *(float *)(this + 0x2c) + *(float *)(this + 0x34),(ImRect *)local_20);
  return local_20[0];
}

// ===== ImRect::ClipWithFull @ 00030fa8 =====
/* ImRect::ClipWithFull(ImRect const&) */

void __thiscall ImRect::ClipWithFull(ImRect *this,float *param_1)

{
  float fVar1;
  float local_40;
  float fStack_3c;
  float local_30;
  float fStack_2c;
  
  local_30 = (float)*(undefined8 *)(param_1 + 2);
  fStack_2c = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
  fVar1 = ImClamp(local_30,fStack_2c,(float *)this,param_1);
  *(ulong *)this = CONCAT44(fStack_2c,fVar1);
  local_40 = (float)*(undefined8 *)(param_1 + 2);
  fStack_3c = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
  fVar1 = ImClamp(local_40,fStack_3c,(float *)(this + 8),param_1);
  *(ulong *)(this + 8) = CONCAT44(fStack_3c,fVar1);
  return;
}

// ===== CalcNextScrollFromScrollTargetAndClamp @ 00031034 =====
/* CalcNextScrollFromScrollTargetAndClamp(ImGuiWindow*) */

undefined4 CalcNextScrollFromScrollTargetAndClamp(long param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_34;
  int local_2c;
  ImVec2 IStack_28;
  long local_20;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(param_1 + 0x8c);
  local_20 = param_1;
  ImVec2::ImVec2(*(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x78) +
                 *(float *)(param_1 + 0x70),
                 *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x7c) +
                 *(float *)(param_1 + 0x74),&IStack_28);
  for (local_2c = 0; local_2c < 2; local_2c = local_2c + 1) {
    pfVar1 = (float *)ImVec2::operator[](local_20 + 0x9c);
    if (*pfVar1 < 3.4028235e+38) {
      pfVar1 = (float *)ImVec2::operator[](local_20 + 0xa4);
      fVar2 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[](local_20 + 0x9c);
      local_34 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[](local_20 + 0xac);
      if (0.0 < *pfVar1) {
        pfVar1 = (float *)ImVec2::operator[](local_20 + 0x94);
        fVar3 = *pfVar1;
        pfVar1 = (float *)ImVec2::operator[](local_20 + 0x38);
        fVar4 = *pfVar1;
        pfVar1 = (float *)ImVec2::operator[]((ulong)&IStack_28);
        fVar5 = *pfVar1;
        pfVar1 = (float *)ImVec2::operator[](local_20 + 0xac);
        local_34 = CalcScrollEdgeSnap(local_34,0.0,(fVar3 + fVar4) - fVar5,*pfVar1,fVar2);
      }
      pfVar1 = (float *)ImVec2::operator[](local_20 + 0x38);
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
    if (((*(byte *)(local_20 + 0xc1) & 1) == 0) && ((*(byte *)(local_20 + 0xc3) & 1) == 0)) {
      pfVar1 = (float *)ImVec2::operator[]((ulong)&local_18);
      fVar2 = *pfVar1;
      pfVar1 = (float *)ImVec2::operator[](local_20 + 0x94);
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x38;
}

// ===== ImVector<ImDrawCmd>::back @ 000313b0 =====
/* ImVector<ImDrawCmd>::back() */

long __thiscall ImVector<ImDrawCmd>::back(ImVector<ImDrawCmd> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 0x38;
}

// ===== ImGui::RenderWindowDecorations @ 00031420 =====
/* ImGui::RenderWindowDecorations(ImGuiWindow*, ImRect const&, bool, bool, int, unsigned int const*,
   float) */

void ImGui::RenderWindowDecorations
               (float param_1,undefined1 param_2_00 [16],ulong param_3_00,float param_4_00,
               long param_5,float *param_6,byte param_7,byte param_8,int param_9,long param_10)

{
  float *pfVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  int iVar8;
  uint uVar9;
  ImDrawList *pIVar10;
  ImVec2 *pIVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 uVar15;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 uVar16;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined4 uVar17;
  float fVar18;
  float local_1bc;
  ImVec2 IStack_150;
  ImVec2 IStack_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  ImVec2 IStack_130;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float *local_108;
  uint local_100;
  uint local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  ImVec2 IStack_e8;
  float local_e0;
  float local_dc;
  ImVec2 IStack_d8;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  uint local_a8;
  float local_a4;
  float local_a0;
  ImVec2 IStack_9c;
  float local_94;
  float local_90;
  float local_8c;
  undefined1 local_85;
  uint local_84;
  undefined8 local_80;
  undefined8 local_78;
  uint local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  uint local_5c;
  undefined *local_58;
  long local_50;
  float local_44;
  long local_40;
  int local_38;
  byte local_32;
  byte local_31;
  float *local_30;
  long local_28;
  
  lVar7 = _GImGui;
  fVar14 = param_2_00._0_4_;
  uVar17 = param_2_00._4_4_;
  uVar12 = param_2_00._8_8_;
  local_50 = _GImGui;
  local_58 = &DAT_000038f0 + _GImGui;
  local_5c = *(uint *)(param_5 + 0x14);
  local_44 = param_1;
  local_40 = param_10;
  local_38 = param_9;
  local_32 = param_8;
  local_31 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  if (*(short *)(param_5 + 0xcc) == 0) {
    *(undefined1 *)(param_5 + 0xc3) = 0;
    local_60 = *(float *)(param_5 + 0x60);
    fVar13 = *(float *)(param_5 + 100);
    uVar15 = 0;
    uVar16 = 0;
    local_64 = fVar13;
    if ((*(byte *)(param_5 + 0xc1) & 1) == 0) {
      if ((local_5c >> 7 & 1) == 0) {
        iVar8 = GetWindowBgColorIdx(param_5);
        uVar9 = GetColorU32(1.0,iVar8);
        local_8c = 1.0;
        local_85 = (*(uint *)(local_50 + 0x49e8) >> 6 & 1) != 0;
        local_84 = uVar9;
        if ((bool)local_85) {
          local_8c = *(float *)(local_50 + 0x4a48);
          fVar14 = ImSaturate(local_8c);
          param_3_00 = 0x3f000000;
          local_84 = uVar9 & 0xffffff | (int)(fVar14 * 255.0 + 0.5) << 0x18;
        }
        pIVar10 = *(ImDrawList **)(local_28 + 0x2a8);
        pfVar1 = (float *)(local_28 + 0x28);
        ImGuiWindow::TitleBarHeight();
        fVar14 = extraout_s0;
        uVar17 = extraout_var;
        uVar12 = extraout_var_06;
        ImVec2::ImVec2(0.0,extraout_s0,&IStack_9c);
        local_94 = operator+(pfVar1,&IStack_9c.field0_0x0);
        local_90 = fVar14;
        local_a4 = operator+((float *)(local_28 + 0x28),(float *)(local_28 + 0x30));
        uVar9 = 0;
        if ((local_5c & 1) == 0) {
          uVar9 = 0xc0;
        }
        local_a0 = fVar14;
        ImDrawList::AddRectFilled(local_60,pIVar10,&local_94,&local_a4,local_84,uVar9);
        fVar13 = extraout_s0_00;
        uVar15 = extraout_var_00;
        uVar16 = extraout_var_07;
      }
      if ((local_5c & 1) == 0) {
        iVar8 = 0xb;
        if ((local_31 & 1) == 0) {
          iVar8 = 10;
        }
        local_a8 = GetColorU32(1.0,iVar8);
        ImDrawList::AddRectFilled
                  (local_60,*(ImDrawList **)(local_28 + 0x2a8),local_30,local_30 + 2,local_a8,0x30);
        fVar13 = extraout_s0_01;
        uVar15 = extraout_var_01;
        uVar16 = extraout_var_08;
      }
      fVar18 = (float)param_3_00;
      if ((local_5c >> 10 & 1) != 0) {
        local_b8 = ImGuiWindow::MenuBarRect();
        local_b4 = fVar14;
        local_b0 = fVar18;
        local_ac = param_4_00;
        local_c8 = ImGuiWindow::Rect();
        local_c4 = fVar14;
        local_c0 = fVar18;
        local_bc = param_4_00;
        ImRect::ClipWith((ImRect *)&local_b8);
        pIVar10 = *(ImDrawList **)(local_28 + 0x2a8);
        uVar15 = 0;
        ImVec2::ImVec2(local_64,0.0,&IStack_d8);
        local_d0 = operator+((float *)&local_b8,&IStack_d8.field0_0x0);
        param_3_00 = (ulong)(uint)local_d0;
        fVar14 = 0.0;
        uVar17 = 0;
        uVar12 = 0;
        local_cc = uVar15;
        ImVec2::ImVec2(local_64,0.0,&IStack_e8);
        local_e0 = operator-(&local_b0,&IStack_e8.field0_0x0);
        local_dc = fVar14;
        uVar9 = GetColorU32(1.0,0xd);
        if ((local_5c & 1) == 0) {
          local_1bc = 0.0;
        }
        else {
          local_1bc = local_60;
        }
        ImDrawList::AddRectFilled(local_1bc,pIVar10,&local_d0,&local_e0,uVar9,0x30);
        uVar15 = 0;
        uVar16 = 0;
        fVar13 = *(float *)(local_58 + 0x48);
        if (0.0 < *(float *)(local_58 + 0x48)) {
          uVar15 = 0;
          uVar16 = 0;
          param_3_00 = (ulong)(uint)*(float *)(local_28 + 0x34);
          fVar14 = *(float *)(local_28 + 0x2c) + *(float *)(local_28 + 0x34);
          uVar17 = 0;
          uVar12 = 0;
          fVar13 = local_ac;
          if (local_ac < fVar14) {
            pIVar10 = *(ImDrawList **)(local_28 + 0x2a8);
            local_f0 = (float)ImRect::GetBL();
            local_ec = fVar14;
            local_f8 = (float)ImRect::GetBR();
            local_f4 = fVar14;
            uVar9 = GetColorU32(1.0,5);
            ImDrawList::AddLine(*(float *)(local_58 + 0x48),pIVar10,&local_f0,&local_f8,uVar9);
            fVar13 = extraout_s0_02;
            uVar15 = extraout_var_02;
            uVar16 = extraout_var_09;
          }
        }
      }
      if ((*(byte *)(local_28 + 0xbc) & 1) != 0) {
        auVar3._4_4_ = uVar15;
        auVar3._0_4_ = fVar13;
        auVar3._8_8_ = uVar16;
        Scrollbar(auVar3,fVar14,(float)param_3_00,param_4_00,0);
        fVar13 = extraout_s0_03;
        uVar15 = extraout_var_03;
        uVar16 = extraout_var_10;
      }
      if ((*(byte *)(local_28 + 0xbd) & 1) != 0) {
        auVar4._4_4_ = uVar15;
        auVar4._0_4_ = fVar13;
        auVar4._8_8_ = uVar16;
        Scrollbar(auVar4,fVar14,(float)param_3_00,param_4_00,1);
        fVar13 = extraout_s0_04;
        uVar15 = extraout_var_04;
        uVar16 = extraout_var_11;
      }
      fVar18 = (float)param_3_00;
      if (((local_32 & 1) != 0) && ((local_5c >> 1 & 1) == 0)) {
        for (local_fc = 0; fVar18 = (float)param_3_00, (int)local_fc < local_38;
            local_fc = local_fc + 1) {
          local_100 = *(uint *)(local_40 + (long)(int)local_fc * 4);
          if ((local_100 & 0xff000000) != 0) {
            local_108 = (float *)(&resize_grip_def + (long)(int)local_fc * 0x18);
            pfVar1 = (float *)(local_28 + 0x28);
            local_118 = operator+((float *)(local_28 + 0x28),(float *)(local_28 + 0x30));
            local_114 = fVar14;
            local_110 = ImLerp(pfVar1,&local_118,local_108);
            pIVar11 = *(ImVec2 **)(local_28 + 0x2a8);
            pfVar1 = local_108 + 2;
            local_10c = fVar14;
            if ((local_fc & 1) == 0) {
              fVar14 = local_64;
              ImVec2::ImVec2(local_44,local_64,&IStack_130);
            }
            else {
              fVar14 = local_44;
              ImVec2::ImVec2(local_64,local_44,&IStack_130);
            }
            local_128 = operator*(pfVar1,&IStack_130.field0_0x0);
            local_124 = fVar14;
            local_120 = operator+(&local_110,&local_128);
            local_11c = fVar14;
            ImDrawList::PathLineTo(pIVar11);
            pIVar11 = *(ImVec2 **)(local_28 + 0x2a8);
            pfVar1 = local_108 + 2;
            if ((local_fc & 1) == 0) {
              fVar14 = local_44;
              ImVec2::ImVec2(local_64,local_44,&IStack_148);
            }
            else {
              fVar14 = local_64;
              ImVec2::ImVec2(local_44,local_64,&IStack_148);
            }
            local_140 = operator*(pfVar1,&IStack_148.field0_0x0);
            local_13c = fVar14;
            local_138 = operator+(&local_110,&local_140);
            local_134 = fVar14;
            ImDrawList::PathLineTo(pIVar11);
            pIVar10 = *(ImDrawList **)(local_28 + 0x2a8);
            param_3_00 = (ulong)(uint)(local_60 + local_64);
            fVar14 = local_10c + (local_60 + local_64) * local_108[3];
            uVar17 = 0;
            uVar12 = 0;
            param_4_00 = local_10c;
            ImVec2::ImVec2(local_110 + (local_60 + local_64) * local_108[2],fVar14,&IStack_150);
            ImDrawList::PathArcToFast
                      (local_60,pIVar10,&IStack_150.field0_0x0,(int)local_108[4],(int)local_108[5]);
            ImDrawList::PathFillConvex((uint)*(undefined8 *)(local_28 + 0x2a8));
            fVar13 = extraout_s0_05;
            uVar15 = extraout_var_05;
            uVar16 = extraout_var_12;
          }
        }
      }
      if ((local_32 & 1) != 0) {
        auVar5._4_4_ = uVar15;
        auVar5._0_4_ = fVar13;
        auVar5._8_8_ = uVar16;
        auVar6._4_4_ = uVar17;
        auVar6._0_4_ = fVar14;
        auVar6._8_8_ = uVar12;
        RenderWindowOuterBorders(auVar5,auVar6,fVar18,param_4_00,local_28);
      }
    }
    else {
      local_68 = *(undefined4 *)(&DAT_00003938 + lVar7);
      *(undefined4 *)(&DAT_00003938 + lVar7) = *(undefined4 *)(param_5 + 100);
      bVar2 = 0;
      if ((param_7 & 1) != 0) {
        bVar2 = *(byte *)(lVar7 + 0x4b52) ^ 1;
      }
      iVar8 = 0xb;
      if ((bVar2 & 1) == 0) {
        iVar8 = 0xc;
      }
      local_6c = GetColorU32(1.0,iVar8);
      uVar12 = *(undefined8 *)local_30;
      uVar16 = *(undefined8 *)(local_30 + 2);
      local_78._0_4_ = (float)uVar12;
      local_78._4_4_ = (undefined4)((ulong)uVar12 >> 0x20);
      uVar15 = local_78._4_4_;
      local_80._0_4_ = (float)uVar16;
      local_80._4_4_ = (undefined4)((ulong)uVar16 >> 0x20);
      uVar17 = local_80._4_4_;
      fVar14 = (float)local_80;
      local_80 = uVar16;
      fVar13 = (float)local_78;
      local_78 = uVar12;
      RenderFrame(fVar13,uVar15,fVar14,uVar17,local_60,local_6c,1);
      *(undefined4 *)(&DAT_00003938 + local_50) = local_68;
    }
    return;
  }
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
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],float param_3_00,
               float param_4_00,ImGuiWindow *param_5,float *param_6,byte *param_7,
               undefined1 *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  bool bVar7;
  uint uVar8;
  ImGui *this;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar9;
  float fVar10;
  float extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  float local_f0;
  ImVec2 local_dc;
  ImRect aIStack_d4 [8];
  float local_cc;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  ImVec2 IStack_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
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
  undefined1 *local_40;
  byte *local_38;
  float *local_30;
  ImGuiWindow *local_28;
  
  lVar6 = _GImGui;
  fVar11 = param_2_00._0_4_;
  uVar12 = param_2_00._4_4_;
  uVar13 = param_2_00._8_8_;
  local_48 = _GImGui;
  local_50 = &DAT_000038f0 + _GImGui;
  local_54 = *(uint *)(param_5 + 0x14);
  local_55 = param_8 != (undefined1 *)0x0;
  local_56 = false;
  if ((local_54 >> 5 & 1) == 0) {
    local_56 = *(int *)(&DAT_00003918 + _GImGui) != -1;
  }
  local_5c = *(undefined4 *)(_GImGui + 0x496c);
  *(uint *)(_GImGui + 0x496c) = *(uint *)(_GImGui + 0x496c) | 0x10;
  *(undefined4 *)(param_5 + 0x168) = 1;
  local_60 = *(float *)(&DAT_0000392c + lVar6);
  local_64 = *(float *)(&DAT_0000392c + lVar6);
  local_68 = *(float *)(&DAT_00003d40 + lVar6);
  local_40 = param_8;
  local_38 = param_7;
  local_30 = param_6;
  local_28 = param_5;
  ImVec2::ImVec2(&local_70);
  ImVec2::ImVec2(&local_78);
  if ((local_55 & 1) != 0) {
    param_3_00 = *(float *)(local_50 + 0x40);
    ImVec2::ImVec2((local_30[2] - local_64) - local_68,local_30[1] + param_3_00,&local_80);
    local_70 = local_80;
    fVar11 = local_68 + *(float *)(local_50 + 0x54);
    uVar12 = 0;
    uVar13 = 0;
    local_64 = local_64 + fVar11;
  }
  if (((local_56 & 1) != 0) && (*(int *)(local_50 + 0x28) == 1)) {
    param_3_00 = *(float *)(local_50 + 0x40);
    ImVec2::ImVec2((local_30[2] - local_64) - local_68,local_30[1] + param_3_00,&local_88);
    local_78 = local_88;
    fVar11 = local_68 + *(float *)(local_50 + 0x54);
    uVar12 = 0;
    uVar13 = 0;
    local_64 = local_64 + fVar11;
  }
  if (((local_56 & 1) != 0) && (*(int *)(local_50 + 0x28) == 0)) {
    param_3_00 = *(float *)(local_50 + 0x40);
    ImVec2::ImVec2(*local_30 + local_60,local_30[1] + param_3_00,&local_90);
    local_78 = local_90;
    fVar11 = local_68 + *(float *)(local_50 + 0x54);
    uVar12 = 0;
    uVar13 = 0;
    local_60 = local_60 + fVar11;
  }
  if ((local_56 & 1) != 0) {
    uVar8 = ImGuiWindow::GetID(local_28,(byte *)"#COLLAPSE",0);
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_03;
    auVar4._4_4_ = uVar12;
    auVar4._0_4_ = fVar11;
    auVar4._8_8_ = uVar13;
    bVar7 = CollapseButton(auVar1,auVar4,param_3_00,param_4_00,uVar8,&local_78.field0_0x0);
    if (bVar7) {
      local_28[0xc2] = (ImGuiWindow)0x1;
    }
  }
  if ((local_55 & 1) != 0) {
    uVar8 = ImGuiWindow::GetID(local_28,(byte *)"#CLOSE",0);
    auVar2._4_4_ = extraout_var_00;
    auVar2._0_4_ = extraout_s0_00;
    auVar2._8_8_ = extraout_var_04;
    auVar5._4_4_ = uVar12;
    auVar5._0_4_ = fVar11;
    auVar5._8_8_ = uVar13;
    bVar7 = CloseButton(auVar2,auVar5,param_3_00,param_4_00,uVar8,&local_70.field0_0x0);
    if (bVar7) {
      *local_40 = 0;
    }
  }
  *(undefined4 *)(local_28 + 0x168) = 0;
  *(undefined4 *)(local_48 + 0x496c) = local_5c;
  if ((local_54 >> 0x12 & 1) == 0) {
    local_f0 = 0.0;
  }
  else {
    fVar11 = 0.8;
    local_f0 = local_68 * 0.8;
  }
  local_94 = local_f0;
  local_a4 = CalcTextSize(-1.0,local_38,(byte *)0x0,1);
  uVar12 = 0;
  local_a0 = fVar11;
  ImVec2::ImVec2(local_94,0.0,&IStack_ac);
  local_9c = operator+(&local_a4,&IStack_ac.field0_0x0);
  if (*(float *)(local_50 + 0x3c) < local_60) {
    local_60 = local_60 + *(float *)(&DAT_00003944 + local_48);
  }
  if (*(float *)(local_50 + 0x3c) < local_64) {
    local_64 = local_64 + *(float *)(&DAT_00003944 + local_48);
  }
  local_98 = uVar12;
  if ((0.0 < *(float *)(local_50 + 0x20)) && (*(float *)(local_50 + 0x20) < 1.0)) {
    local_b0 = ImSaturate(1.0 - ABS(*(float *)(local_50 + 0x20) - 0.5) * 2.0);
    fVar11 = ImMax<float>(local_60,local_64);
    fVar9 = (float)ImRect::GetWidth();
    local_b4 = ImMin<float>(fVar11,((fVar9 - local_60) - local_64) - local_9c);
    local_60 = ImMax<float>(local_60,local_b4 * local_b0);
    local_64 = ImMax<float>(local_64,local_b4 * local_b0);
  }
  ImRect::ImRect(*local_30 + local_60,local_30[1],local_30[2] - local_64,local_30[3],
                 (ImRect *)&local_c4);
  fVar9 = local_c0;
  fVar11 = local_c4;
  fVar10 = ImMin<float>(local_bc + *(float *)(&DAT_00003944 + local_48),local_30[2]);
  ImRect::ImRect(fVar11,fVar9,fVar10,local_b8,aIStack_d4);
  fVar11 = extraout_s0_01;
  uVar12 = extraout_var_01;
  uVar13 = extraout_var_05;
  if ((local_54 >> 0x12 & 1) != 0) {
    ImVec2::ImVec2(&local_dc);
    fVar11 = local_c4;
    fVar9 = (float)ImRect::GetWidth();
    fVar11 = ImClamp<float>(fVar11 + *(float *)(local_50 + 0x20) * (fVar9 - local_9c) + local_9c,
                            local_c4,local_bc);
    fVar10 = (local_c0 + local_b8) * 0.5;
    uVar12 = 0;
    uVar13 = 0;
    fVar9 = local_c4;
    local_dc.field0_0x0 = fVar11;
    local_dc.field1_0x4 = fVar10;
    if (local_c4 < fVar11) {
      this = *(ImGui **)(local_28 + 0x2a8);
      uVar8 = GetColorU32(1.0,0);
      RenderBullet(fVar11,fVar10,this,uVar8);
      fVar9 = local_dc.field0_0x0 - (float)(int)(local_94 * 0.5);
      fVar11 = ImMin<float>(local_cc,fVar9);
      uVar12 = extraout_var_02;
      uVar13 = extraout_var_06;
      local_cc = fVar11;
    }
  }
  auVar3._4_4_ = uVar12;
  auVar3._0_4_ = fVar11;
  auVar3._8_8_ = uVar13;
  RenderTextClipped(auVar3,fVar9,&local_c4,&local_bc,local_38,(char *)0x0,(undefined8 *)&local_9c,
                    (float *)(local_50 + 0x20),(float *)aIStack_d4);
  return;
}

// ===== ImGui::DebugLocateItemResolveWithLastItem @ 0003222c =====
/* ImGui::DebugLocateItemResolveWithLastItem() */

void ImGui::DebugLocateItemResolveWithLastItem(void)

{
  code *pcVar1;
  undefined8 uVar2;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  ImVec2 IStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ImDrawList *local_70;
  undefined1 auStack_64 [12];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_18;
  
  local_18 = _GImGui;
  if ((*(byte *)(_GImGui + 0x603e) & 1) != 0) {
    pcVar1 = (code *)SoftwareBreakpoint(0xf000,0x32260);
    (*pcVar1)();
  }
  _memcpy(auStack_64,(void *)(_GImGui + 0x4998),0x4c);
  *(undefined4 *)(local_18 + 0x4970) = 0;
  local_70 = (ImDrawList *)ImGui::GetForegroundDrawList(*(ImGuiWindow **)(local_18 + 0x4008));
  uStack_78 = uStack_50;
  local_80 = local_58;
  ImRect::Expand(3.0);
  uVar2 = *(undefined8 *)(local_18 + 0xe48);
  local_88._0_4_ = (float)uVar2;
  if ((float)local_80 <= (float)local_88) {
    if ((float)local_88 <= (float)uStack_78) {
      local_a0 = (float)local_88;
    }
    else {
      local_a0 = (float)uStack_78;
    }
    local_9c = local_a0;
  }
  else {
    local_9c = (float)local_80;
  }
  local_88._4_4_ = (float)((ulong)uVar2 >> 0x20);
  if (local_80._4_4_ <= local_88._4_4_) {
    if (local_88._4_4_ <= uStack_78._4_4_) {
      local_ac = local_88._4_4_;
    }
    else {
      local_ac = uStack_78._4_4_;
    }
    local_a8 = local_ac;
  }
  else {
    local_a8 = local_80._4_4_;
  }
  local_88 = uVar2;
  ImVec2::ImVec2(local_9c,local_a8,&IStack_90);
  ImDrawList::AddRect(0.0,1.0,local_70,(float *)&local_80,(float *)&uStack_78,0xff00ff00,0);
  ImDrawList::AddLine(1.0,local_70,(float *)&local_88,&IStack_90.field0_0x0,0xff00ff00);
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
  undefined8 uVar4;
  
  lVar2 = _GImGui;
  if ((*(byte *)(_GImGui + 0x5fc8) & 1) != 0) {
    LogText("\n");
    iVar1 = *(int *)(lVar2 + 0x5fcc);
    if (iVar1 == 0) {
      ___assert_rtn("LogFinish","imgui.cpp",0x3367,"0");
    }
    if (iVar1 == 1) {
      _fflush(*(FILE **)(lVar2 + 0x5fd0));
    }
    else if (iVar1 == 2) {
      ImFileClose(*(FILE **)(lVar2 + 0x5fd0));
    }
    else if (((iVar1 != 3) && (iVar1 == 4)) && (uVar3 = ImGuiTextBuffer::empty(), (uVar3 & 1) == 0))
    {
      uVar4 = ImGuiTextBuffer::begin();
      SetClipboardText(uVar4);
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

void ImGui::ErrorCheckUsingSetCursorPosToExtendParentBoundaries
               (undefined1 param_1 [16],undefined4 param_2)

{
  long lVar1;
  float fVar2;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  if ((*(byte *)(lVar1 + 0x151) & 1) == 0) {
    ___assert_rtn("ErrorCheckUsingSetCursorPosToExtendParentBoundaries","imgui.cpp",0x24ce,
                  "window->DC.IsSetPos");
  }
  *(undefined1 *)(lVar1 + 0x151) = 0;
  fVar2 = ImMax((float *)(lVar1 + 0x128),(float *)(lVar1 + 0x110));
  *(ulong *)(lVar1 + 0x128) = CONCAT44(param_2,fVar2);
  return;
}

// ===== ImVector<ImGuiPopupData>::pop_back @ 000326a0 =====
/* ImVector<ImGuiPopupData>::pop_back() */

void __thiscall ImVector<ImGuiPopupData>::pop_back(ImVector<ImGuiPopupData> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImGuiStackSizes::CompareWithContextState @ 00032708 =====
/* ImGuiStackSizes::CompareWithContextState(ImGuiContext*) */

void __thiscall ImGuiStackSizes::CompareWithContextState(ImGuiStackSizes *this,long param_1)

{
  if ((int)*(short *)this != *(int *)(*(long *)(param_1 + 0x4008) + 0x100)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25a8,
                  "SizeOfIDStack == window->IDStack.Size && \"PushID/PopID or TreeNode/TreePop Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 10) != *(int *)(param_1 + 0x4ab0)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25ac,
                  "SizeOfGroupStack == g.GroupStack.Size && \"BeginGroup/EndGroup Mismatch!\"");
  }
  if ((int)*(short *)(this + 0xe) != *(int *)(&DAT_00004ad0 + param_1)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25ad,
                  "SizeOfBeginPopupStack == g.BeginPopupStack.Size && \"BeginPopup/EndPopup or BeginMenu/EndMenu Mismatch!\""
                 );
  }
  if (*(short *)(this + 0x10) != *(short *)(param_1 + 0x5e74)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25ae,
                  "SizeOfDisabledStack == g.DisabledStackSize && \"BeginDisabled/EndDisabled Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 0xc) < *(int *)(param_1 + 0x4aa0)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25af,
                  "SizeOfItemFlagsStack >= g.ItemFlagsStack.Size && \"PushItemFlag/PopItemFlag Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 2) < *(int *)(param_1 + 0x4a60)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b0,
                  "SizeOfColorStack >= g.ColorStack.Size && \"PushStyleColor/PopStyleColor Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 4) < *(int *)(param_1 + 0x4a70)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b1,
                  "SizeOfStyleVarStack >= g.StyleVarStack.Size && \"PushStyleVar/PopStyleVar Mismatch!\""
                 );
  }
  if ((int)*(short *)(this + 6) < *(int *)(param_1 + 0x4a80)) {
    ___assert_rtn("CompareWithContextState","imgui.cpp",0x25b2,
                  "SizeOfFontStack >= g.FontStack.Size && \"PushFont/PopFont Mismatch!\"");
  }
  if ((int)*(short *)(this + 8) != *(int *)(param_1 + 0x4a90)) {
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
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImGui::BringWindowToFocusFront @ 00032b28 =====
/* ImGui::BringWindowToFocusFront(ImGuiWindow*) */

void ImGui::BringWindowToFocusFront(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int local_2c;
  
  lVar3 = _GImGui;
  if (param_1 != *(long *)(param_1 + 0x388)) {
    ___assert_rtn("BringWindowToFocusFront","imgui.cpp",0x1bcb,"window == window->RootWindow");
  }
  local_2c = (int)*(short *)(param_1 + 0xd4);
  iVar2 = (int)_GImGui;
  plVar4 = (long *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
  if (*plVar4 == param_1) {
    plVar4 = (long *)ImVector<ImGuiWindow*>::back();
    if (*plVar4 != param_1) {
      iVar1 = *(int *)(&DAT_00003fb8 + lVar3);
      for (; local_2c < iVar1 + -1; local_2c = local_2c + 1) {
        puVar5 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        uVar6 = *puVar5;
        puVar5 = (undefined8 *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        *puVar5 = uVar6;
        plVar4 = (long *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        *(short *)(*plVar4 + 0xd4) = *(short *)(*plVar4 + 0xd4) + -1;
        plVar4 = (long *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
        if (*(short *)(*plVar4 + 0xd4) != local_2c) {
          ___assert_rtn("BringWindowToFocusFront","imgui.cpp",0x1bd7,
                        "g.WindowsFocusOrder[n]->FocusOrder == n");
        }
      }
      plVar4 = (long *)ImVector<ImGuiWindow*>::operator[](iVar2 + 0x3fb8);
      *plVar4 = param_1;
      *(short *)(param_1 + 0xd4) = (short)(iVar1 + -1);
    }
    return;
  }
  ___assert_rtn("BringWindowToFocusFront","imgui.cpp",0x1bce,
                "g.WindowsFocusOrder[cur_order] == window");
}

// ===== ImVector<ImGuiWindow*>::back @ 00032d3c =====
/* ImVector<ImGuiWindow*>::back() */

long __thiscall ImVector<ImGuiWindow*>::back(ImVector<ImGuiWindow*> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 8;
}

// ===== ImGui::BringWindowToDisplayFront @ 00032da8 =====
/* ImGui::BringWindowToDisplayFront(ImGuiWindow*) */

void ImGui::BringWindowToDisplayFront(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  int local_2c;
  
  lVar2 = _GImGui;
  plVar3 = (long *)ImVector<ImGuiWindow*>::back();
  if ((*plVar3 != param_1) && (*(long *)(*plVar3 + 0x388) != param_1)) {
    for (local_2c = *(int *)(&DAT_00003fa8 + lVar2) + -2; -1 < local_2c; local_2c = local_2c + -1) {
      iVar1 = (int)lVar2;
      plVar3 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
      if (*plVar3 == param_1) {
        pvVar4 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        pvVar5 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        _memmove(pvVar4,pvVar5,(long)((*(int *)(&DAT_00003fa8 + lVar2) - local_2c) + -1) << 3);
        plVar3 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        *plVar3 = param_1;
        return;
      }
    }
  }
  return;
}

// ===== ImGui::BringWindowToDisplayBack @ 00032f04 =====
/* ImGui::BringWindowToDisplayBack(ImGuiWindow*) */

void ImGui::BringWindowToDisplayBack(long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  int local_24;
  
  lVar2 = _GImGui;
  iVar1 = (int)_GImGui;
  plVar3 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
  if (*plVar3 != param_1) {
    for (local_24 = 0; local_24 < *(int *)(&DAT_00003fa8 + lVar2); local_24 = local_24 + 1) {
      plVar3 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
      if (*plVar3 == param_1) {
        pvVar4 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        pvVar5 = (void *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        _memmove(pvVar4,pvVar5,(long)local_24 << 3);
        plVar3 = (long *)ImVector<ImGuiWindow*>::operator[](iVar1 + 0x3fa8);
        *plVar3 = param_1;
        return;
      }
    }
  }
  return;
}

// ===== ImGui::BringWindowToDisplayBehind @ 00033024 =====
/* ImGui::BringWindowToDisplayBehind(ImGuiWindow*, ImGuiWindow*) */

void ImGui::BringWindowToDisplayBehind(long param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  lVar1 = _GImGui;
  if (param_1 == 0 || param_2 == 0) {
    ___assert_rtn("BringWindowToDisplayBehind","imgui.cpp",0x1bfc,
                  "window != __null && behind_window != __null");
  }
  uVar5 = *(undefined8 *)(param_1 + 0x388);
  iVar2 = FindWindowDisplayIndex();
  iVar3 = FindWindowDisplayIndex();
  if (iVar2 < iVar3) {
    _memmove((void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)iVar2 * 8),
             (void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)(iVar2 + 1) * 8),
             (long)((iVar3 - iVar2) + -1) << 3);
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fa8);
    *puVar4 = uVar5;
  }
  else {
    _memmove((void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)(iVar3 + 1) * 8),
             (void *)(*(long *)(&DAT_00003fb0 + lVar1) + (long)iVar3 * 8),(long)(iVar2 - iVar3) << 3
            );
    puVar4 = (undefined8 *)ImVector<ImGuiWindow*>::operator[]((int)lVar1 + 0x3fa8);
    *puVar4 = uVar5;
  }
  return;
}

// ===== ImVector<ImGuiWindow*>::index_from_ptr @ 000331e4 =====
/* ImVector<ImGuiWindow*>::index_from_ptr(ImGuiWindow* const*) const */

long __thiscall ImVector<ImGuiWindow*>::index_from_ptr(ImVector<ImGuiWindow*> *this,ulong param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (*(ulong *)(this + 8) <= param_1) {
    bVar1 = param_1 < (ulong)(*(long *)(this + 8) + (long)*(int *)this * 8);
  }
  if (bVar1) {
    return (long)(param_1 - *(long *)(this + 8)) / 8;
  }
  ___assert_rtn("index_from_ptr","imgui.h",0x7a7,"it >= Data && it < Data + Size");
}

// ===== ImVector<ImGuiWindow*>::find @ 000332a0 =====
/* ImVector<ImGuiWindow*>::find(ImGuiWindow* const&) */

long * __thiscall ImVector<ImGuiWindow*>::find(ImVector<ImGuiWindow*> *this,long *param_1)

{
  long *local_18;
  
  for (local_18 = *(long **)(this + 8);
      (local_18 < (long *)(*(long *)(this + 8) + (long)*(int *)this * 8) && (*local_18 != *param_1))
      ; local_18 = local_18 + 1) {
  }
  return local_18;
}

// ===== ImGui::NavRestoreLastChildNavWindow @ 00033320 =====
/* ImGui::NavRestoreLastChildNavWindow(ImGuiWindow*) */

long ImGui::NavRestoreLastChildNavWindow(long param_1)

{
  long local_8;
  
  local_8 = param_1;
  if ((*(long *)(param_1 + 0x3a8) != 0) && ((*(byte *)(*(long *)(param_1 + 0x3a8) + 0xbf) & 1) != 0)
     ) {
    local_8 = *(long *)(param_1 + 0x3a8);
  }
  return local_8;
}

// ===== ImGui::SetNavWindow @ 00033374 =====
/* ImGui::SetNavWindow(ImGuiWindow*) */

void ImGui::SetNavWindow(long param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  if (*(long *)(&DAT_00004b08 + _GImGui) != param_1) {
    if ((*(uint *)(_GImGui + 0x600c) >> 1 & 1) != 0) {
      DebugLog("[focus] SetNavWindow(\"%s\")\n");
    }
    *(long *)(&DAT_00004b08 + lVar1) = param_1;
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

int ImGui::FindWindowFocusIndex(long param_1)

{
  short sVar1;
  long *plVar2;
  
  sVar1 = *(short *)(param_1 + 0xd4);
  if (*(long *)(param_1 + 0x388) != param_1) {
    ___assert_rtn("FindWindowFocusIndex","imgui.cpp",0x3031,"window->RootWindow == window");
  }
  plVar2 = (long *)ImVector<ImGuiWindow*>::operator[]((int)_GImGui + 0x3fb8);
  if (*plVar2 != param_1) {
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

void ImGui::PushFont(long param_1)

{
  long lVar1;
  undefined8 local_18;
  
  lVar1 = _GImGui;
  local_18 = param_1;
  if (param_1 == 0) {
    local_18 = ImGui::GetDefaultFont();
  }
  SetCurrentFont(local_18);
  ImVector<ImFont*>::push_back((ImFont **)(lVar1 + 0x4a80));
  ImDrawList::PushTextureID
            (*(ImDrawList **)(*(long *)(lVar1 + 0x4008) + 0x2a8),
             *(undefined8 *)(*(long *)(local_18 + 0x40) + 8));
  return;
}

// ===== ImVector<ImFont*>::push_back @ 00033608 =====
/* ImVector<ImFont*>::push_back(ImFont* const&) */

void __thiscall ImVector<ImFont*>::push_back(ImVector<ImFont*> *this,undefined8 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImFont*>::_grow_capacity((int)this);
    ImVector<ImFont*>::reserve((int)this);
  }
  *(undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 8) = *param_1;
  *(int *)this = *(int *)this + 1;
  return;
}

// ===== ImGui::PopFont @ 00033688 =====
/* ImGui::PopFont() */

void ImGui::PopFont(void)

{
  ulong uVar1;
  long *plVar2;
  undefined8 local_28;
  
  ImDrawList::PopTextureID(*(ImDrawList **)(*(long *)(_GImGui + 0x4008) + 0x2a8));
  ImVector<ImFont*>::pop_back();
  uVar1 = ImVector<ImFont*>::empty();
  if ((uVar1 & 1) == 0) {
    plVar2 = (long *)ImVector<ImFont*>::back();
    local_28 = *plVar2;
  }
  else {
    local_28 = ImGui::GetDefaultFont();
  }
  SetCurrentFont(local_28);
  return;
}

// ===== ImVector<ImFont*>::pop_back @ 00033718 =====
/* ImVector<ImFont*>::pop_back() */

void __thiscall ImVector<ImFont*>::pop_back(ImVector<ImFont*> *this)

{
  if (*(int *)this < 1) {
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
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 8;
}

// ===== ImGui::PushItemFlag @ 0003380c =====
/* ImGui::PushItemFlag(int, bool) */

void ImGui::PushItemFlag(uint param_1,byte param_2)

{
  long lVar1;
  uint *puVar2;
  uint local_24;
  
  lVar1 = _GImGui;
  local_24 = *(uint *)(_GImGui + 0x496c);
  puVar2 = (uint *)ImVector<int>::back();
  if (local_24 != *puVar2) {
    ___assert_rtn("PushItemFlag","imgui.cpp",0x1c95,"item_flags == g.ItemFlagsStack.back()");
  }
  if ((param_2 & 1) == 0) {
    local_24 = local_24 & (param_1 ^ 0xffffffff);
  }
  else {
    local_24 = local_24 | param_1;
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
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImGui::BeginDisabled @ 00033a58 =====
/* ImGui::BeginDisabled(bool) */

void ImGui::BeginDisabled(byte param_1)

{
  long lVar1;
  bool bVar2;
  
  lVar1 = _GImGui;
  bVar2 = (*(uint *)(_GImGui + 0x496c) & 4) == 0;
  if ((bVar2) && ((param_1 & 1) != 0)) {
    *(undefined4 *)(_GImGui + 0x5e70) = *(undefined4 *)(&DAT_000038f0 + _GImGui);
    *(float *)(&DAT_000038f0 + lVar1) =
         *(float *)(&DAT_000038f0 + lVar1) * *(float *)(&DAT_000038f4 + lVar1);
  }
  if ((!bVar2) || ((param_1 & 1) != 0)) {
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

void ImGui::PushTabStop(byte param_1)

{
  PushItemFlag(1,(param_1 ^ 1) & 1);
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

void ImGui::PushButtonRepeat(byte param_1)

{
  PushItemFlag(2,param_1 & 1);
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

void ImGui::PushTextWrapPos(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindow();
  ImVector<float>::push_back((float *)(lVar1 + 0x1e8));
  *(undefined4 *)(lVar1 + 0x1d0) = param_1;
  return;
}

// ===== ImVector<float>::push_back @ 00033d14 =====
/* ImVector<float>::push_back(float const&) */

void __thiscall ImVector<float>::push_back(ImVector<float> *this,undefined4 *param_1)

{
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<float>::_grow_capacity((int)this);
    ImVector<float>::reserve((int)this);
  }
  *(undefined4 *)(*(long *)(this + 8) + (long)*(int *)this * 4) = *param_1;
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
    ___assert_rtn("back","imgui.h",0x78e,"Size > 0");
  }
  return *(long *)(this + 8) + (long)(*(int *)this + -1) * 4;
}

// ===== ImVector<float>::pop_back @ 00033e44 =====
/* ImVector<float>::pop_back() */

void __thiscall ImVector<float>::pop_back(ImVector<float> *this)

{
  if (*(int *)this < 1) {
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImGui::IsWindowChildOf @ 00033eac =====
/* ImGui::IsWindowChildOf(ImGuiWindow*, ImGuiWindow*, bool) */

undefined1 ImGui::IsWindowChildOf(long param_1,long param_2,byte param_3)

{
  long lVar1;
  long local_20;
  undefined1 local_11;
  
  lVar1 = GetCombinedRootWindow(param_1,param_3 & 1);
  local_20 = param_1;
  if (lVar1 == param_2) {
    local_11 = 1;
  }
  else {
    for (; local_20 != 0; local_20 = *(long *)(local_20 + 0x378)) {
      if (local_20 == param_2) {
        return 1;
      }
      if (local_20 == lVar1) {
        return 0;
      }
    }
    local_11 = 0;
  }
  return local_11;
}

// ===== GetCombinedRootWindow @ 00033f98 =====
/* GetCombinedRootWindow(ImGuiWindow*, bool) */

long GetCombinedRootWindow(long param_1,byte param_2)

{
  undefined8 local_18;
  undefined8 local_8;
  
  local_18 = 0;
  local_8 = param_1;
  while (local_18 != local_8) {
    local_18 = local_8;
    local_8 = *(long *)(local_8 + 0x388);
    if ((param_2 & 1) != 0) {
      local_8 = *(long *)(local_8 + 0x390);
    }
  }
  return local_8;
}

// ===== ImGui::IsWindowHovered @ 00034000 =====
/* ImGui::IsWindowHovered(int) */

undefined1 ImGui::IsWindowHovered(uint param_1)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  long lVar4;
  byte local_32;
  long local_30;
  uint local_18;
  undefined1 local_11;
  
  lVar1 = _GImGui;
  if ((param_1 & 0xffffcf50) != 0) {
    ___assert_rtn("IsWindowHovered","imgui.cpp",0x1d2e,
                  "(flags & ~ImGuiHoveredFlags_AllowedMaskForIsWindowHovered) == 0 && \"Invalid flags for IsWindowHovered()!\""
                 );
  }
  lVar4 = *(long *)(_GImGui + 0x4010);
  local_30 = *(long *)(_GImGui + 0x4008);
  if (lVar4 == 0) {
    local_11 = 0;
  }
  else {
    if ((param_1 >> 2 & 1) == 0) {
      if (local_30 == 0) {
        ___assert_rtn("IsWindowHovered","imgui.cpp",0x1d38,"cur_window");
      }
      bVar2 = (param_1 & 8) == 0;
      if ((param_1 >> 1 & 1) != 0) {
        local_30 = GetCombinedRootWindow(local_30,bVar2);
      }
      if ((param_1 & 1) == 0) {
        local_32 = lVar4 == local_30;
      }
      else {
        local_32 = IsWindowChildOf(lVar4,local_30,bVar2);
      }
      if ((local_32 & 1) == 0) {
        return 0;
      }
    }
    bVar3 = IsWindowContentHoverable(lVar4,param_1);
    if ((bVar3 & 1) == 0) {
      local_11 = 0;
    }
    else if (((((param_1 >> 7 & 1) == 0) && (*(int *)(lVar1 + 0x406c) != 0)) &&
             ((*(byte *)(lVar1 + 0x4079) & 1) == 0)) &&
            (*(int *)(lVar1 + 0x406c) != *(int *)(lVar4 + 0x84))) {
      local_11 = 0;
    }
    else {
      local_18 = param_1;
      if ((param_1 >> 0xc & 1) != 0) {
        local_18 = ApplyHoverFlagsForTooltip(param_1,*(uint *)(&DAT_00003d30 + lVar1));
      }
      if (((local_18 >> 0xd & 1) == 0) || (*(int *)(lVar1 + 0x4eb4) == *(int *)(lVar4 + 0x10))) {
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

bool ImGui::IsWindowFocused(uint param_1)

{
  bool bVar1;
  byte bVar2;
  long lVar3;
  long local_30;
  bool local_11;
  
  lVar3 = *(long *)(&DAT_00004b08 + _GImGui);
  local_30 = *(long *)(_GImGui + 0x4008);
  if (lVar3 == 0) {
    local_11 = false;
  }
  else if ((param_1 >> 2 & 1) == 0) {
    if (local_30 == 0) {
      ___assert_rtn("IsWindowFocused","imgui.cpp",0x1d64,"cur_window");
    }
    bVar1 = (param_1 & 8) == 0;
    if ((param_1 >> 1 & 1) != 0) {
      local_30 = GetCombinedRootWindow(local_30,bVar1);
    }
    if ((param_1 & 1) == 0) {
      local_11 = lVar3 == local_30;
    }
    else {
      bVar2 = IsWindowChildOf(lVar3,local_30,bVar1);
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

bool ImGui::IsWindowNavFocusable(long param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(byte *)(param_1 + 0xbf) & 1) != 0) &&
     (bVar1 = false, param_1 == *(long *)(param_1 + 0x388))) {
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

bool ImIsPowerOfTwo(uint param_1)

{
  return param_1 != 0 && (param_1 & param_1 - 1) == 0;
}

// ===== operator+= @ 00034508 =====
/* TEMPNAMEPLACEHOLDERVALUE(ImVec2&, ImVec2 const&) */

float * operator+=(float *param_1,float *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  return param_1;
}

// ===== ImGui::SetWindowPos @ 00034550 =====
/* ImGui::SetWindowPos(ImVec2 const&, int) */

void ImGui::SetWindowPos(float *param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = ImGui::GetCurrentWindowRead();
  SetWindowPos(lVar1,param_1,param_2);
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

void ImGui::SetWindowPos(byte *param_1,float *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = FindWindowByName(param_1);
  if (lVar1 != 0) {
    SetWindowPos(lVar1,param_2,param_3);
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

void ImGui::SetWindowSize(float *param_1,uint param_2)

{
  SetWindowSize(*(long *)(_GImGui + 0x4008),param_1,param_2);
  return;
}

// ===== ImGui::SetWindowSize @ 00034664 =====
/* ImGui::SetWindowSize(char const*, ImVec2 const&, int) */

void ImGui::SetWindowSize(byte *param_1,float *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = FindWindowByName(param_1);
  if (lVar1 != 0) {
    SetWindowSize(lVar1,param_2,param_3);
  }
  return;
}

// ===== ImGui::SetWindowHitTestHole @ 000346b4 =====
/* ImGui::SetWindowHitTestHole(ImGuiWindow*, ImVec2 const&, ImVec2 const&) */

void ImGui::SetWindowHitTestHole
               (undefined1 param_1_00 [16],undefined4 param_2_00,long param_3,float *param_4,
               float *param_5)

{
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float *local_28;
  float *local_20;
  long local_18;
  
  local_28 = param_5;
  local_20 = param_4;
  local_18 = param_3;
  if (*(short *)(param_3 + 0x268) != 0) {
    ___assert_rtn("SetWindowHitTestHole","imgui.cpp",0x1de8,"window->HitTestHoleSize.x == 0");
  }
  ImVec2ih::ImVec2ih((ImVec2ih *)&local_2c,param_5);
  *(undefined4 *)(local_18 + 0x268) = local_2c;
  local_38 = operator-(local_20,(float *)(local_18 + 0x28));
  local_34 = param_2_00;
  ImVec2ih::ImVec2ih((ImVec2ih *)&local_30,&local_38);
  *(undefined4 *)(local_18 + 0x26c) = local_30;
  return;
}

// ===== ImVec2ih::ImVec2ih @ 00034754 =====
/* ImVec2ih::ImVec2ih(ImVec2 const&) */

ImVec2ih * __thiscall ImVec2ih::ImVec2ih(ImVec2ih *this,float *param_1)

{
  ImVec2ih(this,param_1);
  return this;
}

// ===== ImGui::SetWindowHiddenAndSkipItemsForCurrentFrame @ 00034788 =====
/* ImGui::SetWindowHiddenAndSkipItemsForCurrentFrame(ImGuiWindow*) */

void ImGui::SetWindowHiddenAndSkipItemsForCurrentFrame(long param_1)

{
  *(undefined1 *)(param_1 + 0xc3) = 1;
  *(undefined1 *)(param_1 + 0xc5) = 1;
  *(undefined1 *)(param_1 + 0xe4) = 1;
  return;
}

// ===== ImGui::SetWindowCollapsed @ 000347b4 =====
/* ImGui::SetWindowCollapsed(bool, int) */

void ImGui::SetWindowCollapsed(byte param_1,uint param_2)

{
  SetWindowCollapsed(*(long *)(_GImGui + 0x4008),param_1 & 1,param_2);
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

void ImGui::SetWindowCollapsed(byte *param_1,byte param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = FindWindowByName(param_1);
  if (lVar1 != 0) {
    SetWindowCollapsed(lVar1,param_2 & 1,param_3);
  }
  return;
}

// ===== ImGui::SetWindowFocus @ 0003489c =====
/* ImGui::SetWindowFocus() */

void ImGui::SetWindowFocus(void)

{
  FocusWindow(*(long *)(_GImGui + 0x4008),0);
  return;
}

// ===== ImGui::SetWindowFocus @ 000348c0 =====
/* ImGui::SetWindowFocus(char const*) */

void ImGui::SetWindowFocus(byte *param_1)

{
  long lVar1;
  
  if (param_1 == (byte *)0x0) {
    FocusWindow(0,0);
  }
  else {
    lVar1 = FindWindowByName(param_1);
    if (lVar1 != 0) {
      FocusWindow(lVar1,0);
    }
  }
  return;
}

// ===== ImGui::SetNextWindowPos @ 00034924 =====
/* ImGui::SetNextWindowPos(ImVec2 const&, int, ImVec2 const&) */

void ImGui::SetNextWindowPos(undefined8 *param_1,uint param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  uint local_38;
  
  lVar1 = _GImGui;
  bVar2 = true;
  if (param_2 != 0) {
    bVar2 = ImIsPowerOfTwo(param_2);
  }
  if (bVar2 != false) {
    *(uint *)(lVar1 + 0x49e8) = *(uint *)(lVar1 + 0x49e8) | 1;
    *(undefined8 *)(lVar1 + 0x49f8) = *param_1;
    *(undefined8 *)(lVar1 + 0x4a00) = *param_3;
    local_38 = param_2;
    if (param_2 == 0) {
      local_38 = 1;
    }
    *(uint *)(lVar1 + 0x49ec) = local_38;
    return;
  }
  ___assert_rtn("SetNextWindowPos","imgui.cpp",0x1e1f,"cond == 0 || ImIsPowerOfTwo(cond)");
}

// ===== ImGui::SetNextWindowSizeConstraints @ 00034a18 =====
/* ImGui::SetNextWindowSizeConstraints(ImVec2 const&, ImVec2 const&, void
   (*)(ImGuiSizeCallbackData*), void*) */

void ImGui::SetNextWindowSizeConstraints
               (undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
  local_38 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x10;
  local_30 = param_4;
  local_28 = param_3;
  local_20 = param_2;
  local_18 = param_1;
  ImRect::ImRect((ImRect *)&local_48,param_1,param_2);
  *(undefined8 *)(local_38 + 0x4a30) = uStack_40;
  *(undefined8 *)(local_38 + 0x4a28) = local_48;
  *(undefined8 *)(local_38 + 19000) = local_28;
  *(undefined8 *)(local_38 + 0x4a40) = local_30;
  return;
}

// ===== ImGui::SetNextWindowContentSize @ 00034a9c =====
/* ImGui::SetNextWindowContentSize(ImVec2 const&) */

void ImGui::SetNextWindowContentSize(undefined1 param_1_00 [16],undefined4 param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 4;
  fVar2 = ImTrunc(param_3);
  *(ulong *)(lVar1 + 0x4a10) = CONCAT44(param_2,fVar2);
  return;
}

// ===== ImGui::SetNextWindowScroll @ 00034af8 =====
/* ImGui::SetNextWindowScroll(ImVec2 const&) */

void ImGui::SetNextWindowScroll(undefined8 *param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x80;
  *(undefined8 *)(lVar1 + 0x4a18) = *param_1;
  return;
}

// ===== ImGui::SetNextWindowCollapsed @ 00034b3c =====
/* ImGui::SetNextWindowCollapsed(bool, int) */

void ImGui::SetNextWindowCollapsed(byte param_1,uint param_2)

{
  long lVar1;
  bool bVar2;
  uint local_28;
  
  lVar1 = _GImGui;
  bVar2 = true;
  if (param_2 != 0) {
    bVar2 = ImIsPowerOfTwo(param_2);
  }
  if (bVar2 != false) {
    *(uint *)(lVar1 + 0x49e8) = *(uint *)(lVar1 + 0x49e8) | 8;
    *(byte *)(lVar1 + 0x4a24) = param_1 & 1;
    local_28 = param_2;
    if (param_2 == 0) {
      local_28 = 1;
    }
    *(uint *)(lVar1 + 0x49f4) = local_28;
    return;
  }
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

void ImGui::SetNextWindowBgAlpha(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(uint *)(_GImGui + 0x49e8) = *(uint *)(_GImGui + 0x49e8) | 0x40;
  *(undefined4 *)(lVar1 + 0x4a48) = param_1;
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
    ___assert_rtn("pop_back","imgui.h",0x79b,"Size > 0");
  }
  *(int *)this = *(int *)this + -1;
  return;
}

// ===== ImGui::FocusItem @ 00034df0 =====
/* ImGui::FocusItem() */

void ImGui::FocusItem(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,
                     undefined4 param_4)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar1 = _GImGui;
  lVar3 = *(long *)(_GImGui + 0x4008);
  if ((*(uint *)(_GImGui + 0x600c) >> 1 & 1) != 0) {
    param_1 = DebugLog("FocusItem(0x%08x) in window \"%s\"\n");
  }
  if (((*(byte *)(lVar1 + 0x4d20) & 1) == 0) && (*(long *)(lVar1 + 0x4020) == 0)) {
    uVar2 = 0x21;
    if ((*(byte *)(lVar3 + 0xc4) & 1) == 0) {
      uVar2 = 3;
    }
    SetNavWindow(lVar3);
    auVar4 = NavMoveRequestSubmit(0xffffffff,2,0x6600,uVar2);
    NavMoveRequestResolveWithLastItem(auVar4,param_2,param_3,param_4,(undefined8 *)(lVar1 + 0x4be0))
    ;
  }
  else if ((*(uint *)(lVar1 + 0x600c) >> 1 & 1) != 0) {
    DebugLog("FocusItem() ignored while DragDropActive!\n",param_1);
  }
  return;
}

// ===== ImGui::NavMoveRequestSubmit @ 00034f20 =====
/* ImGui::NavMoveRequestSubmit(int, int, int, int) */

void ImGui::NavMoveRequestSubmit
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 local_2c;
  uint local_1c;
  
  lVar1 = _GImGui;
  if (*(long *)(&DAT_00004b08 + _GImGui) == 0) {
    ___assert_rtn("NavMoveRequestSubmit","imgui.cpp",0x2cc2,"g.NavWindow != __null");
  }
  local_1c = param_3;
  if ((param_3 >> 10 & 1) != 0) {
    local_1c = param_3 | 0x10;
  }
  *(undefined1 *)(_GImGui + 0x4b99) = 1;
  *(undefined1 *)(lVar1 + 0x4b98) = 1;
  *(undefined4 *)(lVar1 + 0x4ba8) = param_1;
  *(undefined4 *)(lVar1 + 0x4bac) = param_1;
  *(undefined4 *)(lVar1 + 0x4bb0) = param_2;
  *(uint *)(lVar1 + 0x4b9c) = local_1c;
  *(undefined4 *)(lVar1 + 0x4ba0) = param_4;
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

void ImGui::NavMoveRequestResolveWithLastItem
               (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 *param_5)

{
  *(undefined1 *)(_GImGui + 0x4b99) = 0;
  NavApplyItemToResult(param_1_00,param_2,param_3,param_4,param_5);
  NavUpdateAnyRequestFlag();
  return;
}

// ===== ImGui::ActivateItemByID @ 000350f8 =====
/* ImGui::ActivateItemByID(unsigned int) */

void ImGui::ActivateItemByID(undefined4 param_1)

{
  long lVar1;
  
  lVar1 = _GImGui;
  *(undefined4 *)(_GImGui + 0x4b34) = param_1;
  *(undefined4 *)(lVar1 + 0x4b38) = 0;
  return;
}

// ===== ImGui::SetKeyboardFocusHere @ 00035134 =====
/* ImGui::SetKeyboardFocusHere(int) */

void ImGui::SetKeyboardFocusHere
               (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar2 = _GImGui;
  lVar4 = *(long *)(_GImGui + 0x4008);
  if (-2 < param_5) {
    if ((*(uint *)(_GImGui + 0x600c) >> 1 & 1) != 0) {
      param_1_00 = DebugLog("SetKeyboardFocusHere(%d) in window \"%s\"\n");
    }
    if (((*(byte *)(lVar2 + 0x4d20) & 1) == 0) && (*(long *)(lVar2 + 0x4020) == 0)) {
      SetNavWindow(lVar4);
      uVar1 = 0x21;
      if ((*(byte *)(lVar4 + 0xc4) & 1) == 0) {
        uVar1 = 3;
      }
      uVar3 = 2;
      if (-1 < param_5) {
        uVar3 = 3;
      }
      auVar5 = NavMoveRequestSubmit(0xffffffff,uVar3,0x5600,uVar1);
      if (param_5 == -1) {
        NavMoveRequestResolveWithLastItem
                  (auVar5,param_2,param_3,param_4,(undefined8 *)(lVar2 + 0x4be0));
      }
      else {
        *(undefined4 *)(lVar2 + 0x4bd8) = 1;
        *(int *)(lVar2 + 0x4bdc) = param_5 + 1;
      }
    }
    else if ((*(uint *)(lVar2 + 0x600c) >> 1 & 1) != 0) {
      DebugLog("SetKeyboardFocusHere() ignored while DragDropActive!\n",param_1_00);
    }
    return;
  }
  ___assert_rtn("SetKeyboardFocusHere","imgui.cpp",0x1eaf,"offset >= -1");
}

// ===== ImGui::SetItemDefaultFocus @ 000352d8 =====
/* ImGui::SetItemDefaultFocus() */

void ImGui::SetItemDefaultFocus
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  lVar1 = _GImGui;
  lVar3 = *(long *)(_GImGui + 0x4008);
  if (((((*(byte *)(lVar3 + 0xc4) & 1) != 0) &&
       (*(long *)(&DAT_00004b08 + _GImGui) == *(long *)(lVar3 + 0x3a0))) &&
      (((*(byte *)(_GImGui + 0x4b55) & 1) != 0 || (*(int *)(_GImGui + 0x4b60) != 0)))) &&
     (*(int *)(_GImGui + 0x4b40) == *(int *)(lVar3 + 0x168))) {
    *(undefined1 *)(_GImGui + 0x4b55) = 0;
    NavApplyItemToResult(param_1,param_2,param_3,param_4,(undefined8 *)(lVar1 + 0x4b58));
    NavUpdateAnyRequestFlag();
    uVar2 = ImRect::Contains((ImRect *)(lVar3 + 0x248));
    if ((uVar2 & 1) == 0) {
      ScrollToRectEx(lVar3,(float *)(lVar1 + 0x49a4),0);
    }
  }
  return;
}

// ===== ImGui::NavApplyItemToResult @ 000353f4 =====
/* ImGui::NavApplyItemToResult(ImGuiNavItemData*) */

void ImGui::NavApplyItemToResult
               (undefined1 param_1_00 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined8 *param_5)

{
  long lVar1;
  ImGuiWindow *pIVar2;
  undefined4 uVar3;
  
  lVar1 = _GImGui;
  pIVar2 = *(ImGuiWindow **)(_GImGui + 0x4008);
  *param_5 = pIVar2;
  *(undefined4 *)(param_5 + 1) = *(undefined4 *)(lVar1 + 0x4998);
  *(undefined4 *)((long)param_5 + 0xc) = *(undefined4 *)(lVar1 + 0x4968);
  *(undefined4 *)(param_5 + 4) = *(undefined4 *)(lVar1 + 0x499c);
  uVar3 = ImGui::WindowRectAbsToRel(pIVar2,(ImRect *)(lVar1 + 0x49b4));
  param_5[3] = CONCAT44(param_4,param_3);
  param_5[2] = CONCAT44(param_2,uVar3);
  if ((*(uint *)(param_5 + 4) >> 0xb & 1) != 0) {
    if (*(long *)(lVar1 + 0x4988) == -1) {
      ___assert_rtn("NavApplyItemToResult","imgui.cpp",0x2c20,
                    "g.NextItemData.SelectionUserData != ((ImGuiSelectionUserData)-1)");
    }
    param_5[5] = *(undefined8 *)(lVar1 + 0x4988);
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
    ___assert_rtn("NavUpdateAnyRequestFlag","imgui.cpp",0x2d44,"g.NavWindow != __null");
  }
  return;
}

// ===== ImGui::ScrollToRectEx @ 000355d0 =====
/* ImGui::ScrollToRectEx(ImGuiWindow*, ImRect const&, int) */

float ImGui::ScrollToRectEx(long param_1,float *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  ImRect aIStack_a0 [16];
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  uint local_7c;
  ImVec2 IStack_78;
  float local_70;
  undefined4 local_6c;
  ImVec2 IStack_68;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  long local_48;
  uint local_3c;
  float *local_38;
  long local_30;
  float local_28;
  float local_24;
  
  local_48 = _GImGui;
  uVar7 = 0x3f800000;
  local_3c = param_3;
  local_38 = param_2;
  local_30 = param_1;
  ImVec2::ImVec2(1.0,1.0,&IStack_68);
  local_60 = operator-((float *)(param_1 + 0x208),&IStack_68.field0_0x0);
  lVar3 = local_30;
  uVar8 = 0x3f800000;
  local_5c = uVar7;
  ImVec2::ImVec2(1.0,1.0,&IStack_78);
  local_70 = operator+((float *)(lVar3 + 0x210),&IStack_78.field0_0x0);
  local_6c = uVar8;
  ImRect::ImRect((ImRect *)&local_58,(undefined8 *)&local_60,(undefined8 *)&local_70);
  local_58 = ImMin<float>(local_58 + *(float *)(local_30 + 0x78),local_50);
  local_54 = ImMin<float>(local_54 + *(float *)(local_30 + 0x7c),local_4c);
  bVar1 = true;
  if ((local_3c & 0x15) != 0) {
    bVar1 = ImIsPowerOfTwo(local_3c & 0x15);
  }
  if (bVar1 == false) {
    ___assert_rtn("ScrollToRectEx","imgui.cpp",0x2803,
                  "(flags & ImGuiScrollFlags_MaskX_) == 0 || ImIsPowerOfTwo(flags & ImGuiScrollFlags_MaskX_)"
                 );
  }
  bVar1 = true;
  if ((local_3c & 0x2a) != 0) {
    bVar1 = ImIsPowerOfTwo(local_3c & 0x2a);
  }
  if (bVar1 == false) {
    ___assert_rtn("ScrollToRectEx","imgui.cpp",0x2804,
                  "(flags & ImGuiScrollFlags_MaskY_) == 0 || ImIsPowerOfTwo(flags & ImGuiScrollFlags_MaskY_)"
                 );
  }
  local_7c = local_3c;
  if (((local_3c & 0x15) == 0) && ((*(byte *)(local_30 + 0xbc) & 1) != 0)) {
    local_3c = local_3c | 1;
  }
  if ((local_3c & 0x2a) == 0) {
    uVar2 = 0x20;
    if ((*(byte *)(local_30 + 0xc4) & 1) == 0) {
      uVar2 = 2;
    }
    local_3c = local_3c | uVar2;
  }
  local_7d = false;
  if (local_58 <= *local_38) {
    local_7d = local_38[2] <= local_50;
  }
  local_7e = false;
  if (local_54 <= local_38[1]) {
    local_7e = local_38[3] <= local_4c;
  }
  fVar4 = (float)ImRect::GetWidth();
  fVar5 = *(float *)(&DAT_0000393c + local_48);
  fVar6 = (float)ImRect::GetWidth();
  local_7f = true;
  if ((fVar6 < fVar4 + fVar5 * 2.0) && (local_7f = true, *(char *)(local_30 + 0xdc) < '\x01')) {
    local_7f = (*(uint *)(local_30 + 0x14) & 0x40) != 0;
  }
  fVar4 = (float)ImRect::GetHeight();
  fVar5 = *(float *)(&DAT_00003940 + local_48);
  fVar6 = (float)ImRect::GetHeight();
  lVar3 = local_30;
  local_80 = true;
  if ((fVar6 < fVar4 + fVar5 * 2.0) && (local_80 = true, *(char *)(local_30 + 0xdd) < '\x01')) {
    local_80 = (*(uint *)(local_30 + 0x14) & 0x40) != 0;
  }
  if (((local_3c & 1) == 0) || ((local_7d & 1) != 0)) {
    if ((((local_3c >> 2 & 1) != 0) && ((local_7d & 1) == 0)) ||
       (local_50 = fVar6, (local_3c >> 4 & 1) != 0)) {
      if ((local_7f & 1) == 0) {
        local_50 = 0.0;
        SetScrollFromPosX(*local_38 - *(float *)(local_30 + 0x28),0.0,local_30);
      }
      else {
        fVar4 = ImTrunc((*local_38 + local_38[2]) * 0.5);
        local_50 = 0.5;
        SetScrollFromPosX(fVar4 - *(float *)(local_30 + 0x28),0.5,lVar3);
      }
    }
  }
  else if ((*local_38 < local_58) || ((local_7f & 1) == 0)) {
    local_50 = 0.0;
    SetScrollFromPosX((*local_38 - *(float *)(&DAT_0000393c + local_48)) -
                      *(float *)(local_30 + 0x28),0.0,local_30);
  }
  else if (local_50 <= local_38[2]) {
    local_50 = 1.0;
    SetScrollFromPosX((local_38[2] + *(float *)(&DAT_0000393c + local_48)) -
                      *(float *)(local_30 + 0x28),1.0,local_30);
  }
  lVar3 = local_30;
  if (((local_3c >> 1 & 1) == 0) || ((local_7e & 1) != 0)) {
    if ((((local_3c >> 3 & 1) != 0) && ((local_7e & 1) == 0)) ||
       (fVar4 = local_50, (local_3c >> 5 & 1) != 0)) {
      if ((local_80 & 1) == 0) {
        fVar4 = 0.0;
        SetScrollFromPosY(local_38[1] - *(float *)(local_30 + 0x2c),0.0,local_30);
      }
      else {
        fVar5 = ImTrunc((local_38[1] + local_38[3]) * 0.5);
        fVar4 = 0.5;
        SetScrollFromPosY(fVar5 - *(float *)(local_30 + 0x2c),0.5,lVar3);
      }
    }
  }
  else if ((local_38[1] < local_54) || ((local_80 & 1) == 0)) {
    fVar4 = 0.0;
    SetScrollFromPosY((local_38[1] - *(float *)(&DAT_00003940 + local_48)) -
                      *(float *)(local_30 + 0x2c),0.0,local_30);
  }
  else {
    fVar4 = local_4c;
    if (local_4c <= local_38[3]) {
      fVar4 = 1.0;
      SetScrollFromPosY((local_38[3] + *(float *)(&DAT_00003940 + local_48)) -
                        *(float *)(local_30 + 0x2c),1.0,local_30);
    }
  }
  local_88 = (float)CalcNextScrollFromScrollTargetAndClamp(local_30);
  local_84 = fVar4;
  local_28 = operator-(&local_88,(float *)(local_30 + 0x8c));
  if (((local_3c >> 6 & 1) == 0) && ((*(uint *)(local_30 + 0x14) >> 0x18 & 1) != 0)) {
    if ((local_7c & 0x14) != 0) {
      local_7c = local_7c & 0xffffffea | 1;
    }
    if ((local_7c & 0x28) != 0) {
      local_7c = local_7c & 0xffffffd5 | 2;
    }
    lVar3 = *(long *)(local_30 + 0x378);
    local_24 = fVar4;
    local_a8 = operator-(local_38,&local_28);
    local_a4 = fVar4;
    local_b0 = operator-(local_38 + 2,&local_28);
    local_ac = fVar4;
    ImRect::ImRect(aIStack_a0,(undefined8 *)&local_a8,(undefined8 *)&local_b0);
    local_90 = ScrollToRectEx(lVar3,(float *)aIStack_a0,local_7c);
    local_8c = fVar4;
    operator+=(&local_28,&local_90);
  }
  return local_28;
}

// ===== ImGui::SetStateStorage @ 00035d90 =====
/* ImGui::SetStateStorage(ImGuiStorage*) */

void ImGui::SetStateStorage(long param_1)

{
  undefined8 local_18;
  
  local_18 = param_1;
  if (param_1 == 0) {
    local_18 = *(long *)(_GImGui + 0x4008) + 0x280;
  }
  *(long *)(*(long *)(_GImGui + 0x4008) + 0x1b0) = local_18;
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

void ImGui::PushID(byte *param_1)

{
  ImGuiWindow *this;
  
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  ImGuiWindow::GetID(this,param_1,0);
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  return;
}

// ===== ImGui::PushID @ 00035e60 =====
/* ImGui::PushID(char const*, char const*) */

void ImGui::PushID(byte *param_1,long param_2)

{
  ImGuiWindow *this;
  
  this = *(ImGuiWindow **)(_GImGui + 0x4008);
  ImGuiWindow::GetID(this,param_1,param_2);
  ImVector<unsigned_int>::push_back((uint *)(this + 0x100));
  return;
}

// ===== ImGui::PushID @ 00035ebc =====
/* ImGui::PushID(void const*) */

void ImGui::PushID(char *param_1)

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
    DebugHookIdInfo((int *)(ulong)param_1,0xd,(char *)0x0,0);
  }
  ImVector<unsigned_int>::push_back((uint *)(lVar1 + 0x100));
  return;
}

// ===== ImGui::GetIDWithSeed @ 00035fdc =====
/* ImGui::GetIDWithSeed(char const*, char const*, unsigned int) */

uint ImGui::GetIDWithSeed(byte *param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined8 local_40;
  
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = param_2 - (long)param_1;
  }
  uVar1 = ImHashStr(param_1,local_40,param_3);
  if (*(uint *)(_GImGui + 0x4054) == uVar1) {
    DebugHookIdInfo((int *)(ulong)uVar1,0xb,(char *)param_1,param_2);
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
  uVar1 = ImHashData((byte *)&local_14,4,param_2);
  if (*(uint *)(_GImGui + 0x4054) == uVar1) {
    DebugHookIdInfo((int *)(ulong)uVar1,4,(char *)(long)local_14,0);
  }
  return uVar1;
}

// ===== ImGui::PopID @ 00036108 =====
/* ImGui::PopID() */

void ImGui::PopID(void)

{
  if (*(int *)(*(long *)(_GImGui + 0x4008) + 0x100) < 2) {
    ___assert_rtn("PopID","imgui.cpp",0x1f2c,"window->IDStack.Size > 1");
  }
  ImVector<unsigned_int>::pop_back();
  return;
}

// ===== ImGui::GetID @ 00036174 =====
/* ImGui::GetID(char const*) */

uint ImGui::GetID(byte *param_1)

{
  uint uVar1;
  
  uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,0);
  return uVar1;
}

// ===== ImGui::GetID @ 000361b0 =====
/* ImGui::GetID(char const*, char const*) */

uint ImGui::GetID(byte *param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1,param_2);
  return uVar1;
}

// ===== ImGui::GetID @ 000361f0 =====
/* ImGui::GetID(void const*) */

uint ImGui::GetID(char *param_1)

{
  uint uVar1;
  
  uVar1 = ImGuiWindow::GetID(*(ImGuiWindow **)(_GImGui + 0x4008),param_1);
  return uVar1;
}

// ===== ImGui::IsRectVisible @ 00036228 =====
/* ImGui::IsRectVisible(ImVec2 const&) */

void ImGui::IsRectVisible(undefined1 param_1_00 [16],undefined4 param_2,float *param_3)

{
  long lVar1;
  float local_38;
  undefined4 local_34;
  ImRect aIStack_30 [16];
  long local_20;
  float *local_18;
  
  lVar1 = *(long *)(_GImGui + 0x4008);
  local_20 = lVar1;
  local_18 = param_3;
  local_38 = operator+((float *)(lVar1 + 0x110),param_3);
  local_34 = param_2;
  ImRect::ImRect(aIStack_30,(undefined8 *)(lVar1 + 0x110),(undefined8 *)&local_38);
  ImRect::Overlaps((ImRect *)(lVar1 + 0x248));
  return;
}

// ===== ImGui::IsRectVisible @ 000362a4 =====
/* ImGui::IsRectVisible(ImVec2 const&, ImVec2 const&) */

void ImGui::IsRectVisible(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  ImRect aIStack_38 [16];
  long local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  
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
  ___assert_rtn("GetKeyIndex","imgui.cpp",0x1fa5,"IsNamedKey(key)");
}

// ===== ImGui::GetKeyData @ 00036454 =====
/* ImGui::GetKeyData(ImGuiKey) */

void ImGui::GetKeyData(uint param_1)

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

char * ImGui::GetKeyChordName(uint param_1,char *param_2,int param_3)

{
  uint local_14;
  
  local_14 = param_1;
  if ((param_1 >> 0xb & 1) != 0) {
    local_14 = ImGui::ConvertShortcutMod(param_1);
  }
  GetKeyName(local_14 & 0xffff07ff);
  ImFormatString(param_2,(long)param_3,"%s%s%s%s%s");
  return param_2;
}

// ===== ImGui::ConvertShortcutMod @ 00036710 =====
/* ImGui::ConvertShortcutMod(int) */

uint ImGui::ConvertShortcutMod(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0x8000;
  if ((*(byte *)(_GImGui + 0x59) & 1) == 0) {
    uVar1 = 0x1000;
  }
  return param_1 & 0xfffff7ff | uVar1;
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

void ImGui::GetTypematicRepeatRate(uint param_1,float *param_2,float *param_3)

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

uint ImGui::GetKeyPressedAmount(float param_1,float param_2,undefined4 param_3)

{
  long lVar1;
  byte *pbVar2;
  uint local_14;
  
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
  ImVec2::ImVec2(fVar2 - fVar4,fVar3 - *(float *)(lVar1 + 0xc),&local_18);
  return local_18.field0_0x0;
}

// ===== ImGui::GetShortcutRoutingData @ 00036ad8 =====
/* ImGui::GetShortcutRoutingData(int) */

short * ImGui::GetShortcutRoutingData(uint param_1)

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
  if ((param_1 >> 0xb & 1) != 0) {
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
    ___assert_rtn("operator[]","imgui.h",0x785,"i >= 0 && i < Size");
  }
  return *(long *)(this + 8) + (long)param_1 * 0x10;
}

// ===== ImVector<ImGuiKeyRoutingData>::push_back @ 00036d3c =====
/* ImVector<ImGuiKeyRoutingData>::push_back(ImGuiKeyRoutingData const&) */

void __thiscall
ImVector<ImGuiKeyRoutingData>::push_back(ImVector<ImGuiKeyRoutingData> *this,undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)this == *(int *)(this + 4)) {
    ImVector<ImGuiKeyRoutingData>::_grow_capacity((int)this);
    ImVector<ImGuiKeyRoutingData>::reserve((int)this);
  }
  uVar2 = *param_1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)this * 0x10);
  puVar1[1] = param_1[1];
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

bool ImGui::SetShortcutRouting(uint param_1,int param_2,uint param_3)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  uint local_20;
  bool local_11;
  
  lVar1 = _GImGui;
  if ((param_3 & 0xf000) == 0) {
    local_20 = param_3 | 0x8000;
  }
  else {
    bVar3 = ImIsPowerOfTwo(param_3 & 0xf000);
    local_20 = param_3;
    if (!bVar3) {
      ___assert_rtn("SetShortcutRouting","imgui.cpp",0x20b5,
                    "ImIsPowerOfTwo(flags & ImGuiInputFlags_RouteMask_)");
    }
  }
  if (*(uint *)(lVar1 + 0x4960) != param_1) {
    if (((local_20 >> 0x11 & 1) == 0) || (*(long *)(&DAT_00004b08 + lVar1) != 0)) {
      if ((local_20 >> 0x10 & 1) == 0) {
        iVar4 = CalcRoutingScore(*(long *)(lVar1 + 0x4008),param_2,local_20);
        if (iVar4 == 0xff) {
          local_11 = false;
        }
        else {
          psVar6 = GetShortcutRoutingData(param_1);
          iVar5 = GetRoutingIdFromOwnerId(param_2);
          if (iVar4 < (int)(uint)*(byte *)(psVar6 + 2)) {
            *(int *)(psVar6 + 6) = iVar5;
            *(char *)(psVar6 + 2) = (char)iVar4;
          }
          local_11 = *(int *)(psVar6 + 4) == iVar5;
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
  pcVar2 = (code *)SoftwareBreakpoint(0xf000,0x36e88);
  (*pcVar2)();
}

// ===== CalcRoutingScore @ 00036f9c =====
/* CalcRoutingScore(ImGuiWindow*, unsigned int, int) */

int CalcRoutingScore(long param_1,int param_2,uint param_3)

{
  long local_48;
  int local_3c;
  long local_38;
  int local_14;
  
  if ((param_3 >> 0xc & 1) == 0) {
    if ((param_3 >> 0xe & 1) == 0) {
      if ((param_3 >> 0xd & 1) == 0) {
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
    local_38 = *(long *)(&DAT_00004b08 + _GImGui);
    if ((param_2 == 0) || (*(int *)(_GImGui + 0x406c) != param_2)) {
      if ((local_38 == 0) || (*(long *)(local_38 + 0x388) != *(long *)(param_1 + 0x388))) {
        local_14 = 0xff;
      }
      else {
        local_3c = 3;
        while (local_38 != 0) {
          if (local_38 == param_1) {
            if (local_3c < 0xff) {
              return local_3c;
            }
            ___assert_rtn("CalcRoutingScore","imgui.cpp",0x2098,"next_score < 255");
          }
          if (*(long *)(local_38 + 0x388) == local_38) {
            local_48 = 0;
          }
          else {
            local_48 = *(long *)(local_38 + 0x378);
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

int GetRoutingIdFromOwnerId(int param_1)

{
  undefined4 local_14;
  
  if ((param_1 == -1) || (local_14 = param_1, param_1 == 0)) {
    local_14 = *(int *)(_GImGui + 0x4968);
  }
  return local_14;
}

// ===== ImGui::TestShortcutRouting @ 000371ac =====
/* ImGui::TestShortcutRouting(int, unsigned int) */

bool ImGui::TestShortcutRouting(uint param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = GetRoutingIdFromOwnerId(param_2);
  psVar2 = GetShortcutRoutingData(param_1);
  return *(int *)(psVar2 + 4) == iVar1;
}

// ===== ImGui::IsKeyDown @ 000371f8 =====
/* ImGui::IsKeyDown(ImGuiKey) */

undefined1 ImGui::IsKeyDown(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = IsKeyDown(param_1,0);
  return uVar1;
}

// ===== ImGui::IsKeyDown @ 00037220 =====
/* ImGui::IsKeyDown(ImGuiKey, unsigned int) */

undefined1 ImGui::IsKeyDown(int param_1,int param_2)

{
  bool bVar1;
  byte *pbVar2;
  undefined1 local_11;
  
  pbVar2 = (byte *)ImGui::GetKeyData(param_1);
  if ((*pbVar2 & 1) == 0) {
    local_11 = 0;
  }
  else {
    bVar1 = TestKeyOwner(param_1,param_2);
    if (bVar1) {
      local_11 = 1;
    }
    else {
      local_11 = 0;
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

undefined1 ImGui::IsKeyPressed(int param_1,byte param_2)

{
  undefined1 uVar1;
  
  uVar1 = IsKeyPressed(param_1,0,(uint)((param_2 & 1) != 0));
  return uVar1;
}

